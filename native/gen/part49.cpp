#include "game.hpp"
// profile 7928
Value f61(Value sh3_6883) { Globals& G = *now_; 
if (truthy(get(sh3_6883, NM(176), SITE(457)))) {
return get(sh3_6883, NM(176), SITE(458));
}
Value o_6884 = ({ const Value t548 = G.LEVELS_254; ({ const Value t549[] = {Value(function(w62, "", 1, {sh3_6883}, 2))}; invoke(t548, NM(41), SITE(459), t549, uint32_t(1)); }); });
{ try {
(void)({ const Value t551 = o_6884; set(sh3_6883, NM(176), t551, SITE(460)); t551; });
}
 catch (Thrown& t550) { (void)t550; 
} }
return o_6884;
}
// function 7930
Value w62(const Call& c) { (void)c;   const Value sh3_6883 = c.fn->held_()[0];  Value u_6885 = c[0]; 
double w_6886 = 0.016;
double y_6887 = Jmax(0.012, num(u_6885));
{ double i_6888 = 0.0;
for (; ({ double t553 = i_6888; less(Value(t553), lengthOf(sh3_6883, SITE(461)), 0); }); (i_6888 = (i_6888 + 1.0))) {
{
const Value t554 = listOf(element(sh3_6883, i_6888)); Value a2_6889 = element(t554, 0.0); Value b_6890 = element(t554, 1.0); const Value t556 = listOf(element(sh3_6883, ({ double t555 = (i_6888 + 1.0); Jmod(t555, num(lengthOf(sh3_6883, SITE(462)))); }))); Value p_6891 = element(t556, 0.0); Value q2_6892 = element(t556, 1.0);
if (({ bool t557 = less(b_6890, Value(y_6887), 2); (t557 == less(q2_6892, Value(y_6887), 2)); })) {
continue;
}
(void)(w_6886 = ({ double t560 = w_6886; Jmax(t560, std::fabs(num(add(a2_6889, Value(({ double t559 = ({ double t558 = (num(p_6891) - num(a2_6889)); (t558 * (y_6887 - num(b_6890))); }); (t559 / (num(q2_6892) - num(b_6890))); })))))); }));
}
} }
return Value(w_6886);
}
// function 8111
Value w77(const Call& c) { Globals& G = *now_; (void)c;   const Value sh3_6983 = c.fn->held_()[0]; const Value all6_6987 = c.fn->held_()[1]; const Value name_6982 = c.fn->held_()[2]; const Value kind3_6985 = c.fn->held_()[3];  Value l_7003 = c[0]; 
return Value((f75(l_7003, sh3_6983, all6_6987, name_6982, kind3_6985) || less(({ const Value t807[] = {l_7003}; call(G.round_267, undefined, t807, uint32_t(1)); }), Value(0.034), 0)));
}
// narrow 10604
Value f190(Value P14_8033, double a2_8034, double w_8035, double h4_8036, Value q2_8037, double i_8038, Value m3_8039) { 
double R3_8040 = Jmin((w_8035 * 0.85), 8.0);
(void)({ const Value t2530 = P14_8033; ({ const Value t2531[] = {Value(a2_8034), Value((-2.0)), Value(w_8035), Value((h4_8036 + 2.0)), q2_8037}; invoke(t2530, NM(212), SITE(1666), t2531, uint32_t(5)); }); });
double k_8042 = double(i32((num(f191(1.0, i_8038)) * 3.0)) | i32(0.0));
if ((k_8042 == 0.0)) {
(void)({ const Value t2532 = P14_8033; ({ const Value t2533[] = {Value(a2_8034), Value((h4_8036 - 0.1)), Value(w_8035), Value(0.1), Value(R3_8040), q2_8037, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t2532, NM(221), SITE(1667), t2533, uint32_t(8)); }); });
} else {
if ((k_8042 == 1.0)) {
{
(void)({ const Value t2534 = P14_8033; ({ const Value t2535[] = {listed({listed({Value(a2_8034), Value(h4_8036)}), listed({Value(a2_8034), Value((h4_8036 + (R3_8040 * 0.3)))}), listed({Value((a2_8034 + (w_8035 * 0.16))), Value((h4_8036 + (R3_8040 * 0.3)))}), listed({Value((a2_8034 + (w_8035 * 0.16))), Value((h4_8036 + (R3_8040 * 0.66)))}), listed({Value((a2_8034 + (w_8035 * 0.34))), Value((h4_8036 + (R3_8040 * 0.66)))}), listed({Value((a2_8034 + (w_8035 * 0.34))), Value((h4_8036 + R3_8040))}), listed({Value((a2_8034 + (w_8035 * 0.66))), Value((h4_8036 + R3_8040))}), listed({Value((a2_8034 + (w_8035 * 0.66))), Value((h4_8036 + (R3_8040 * 0.66)))}), listed({Value((a2_8034 + (w_8035 * 0.84))), Value((h4_8036 + (R3_8040 * 0.66)))}), listed({Value((a2_8034 + (w_8035 * 0.84))), Value((h4_8036 + (R3_8040 * 0.3)))}), listed({Value((a2_8034 + w_8035)), Value((h4_8036 + (R3_8040 * 0.3)))}), listed({Value((a2_8034 + w_8035)), Value(h4_8036)})}), q2_8037}; invoke(t2534, NM(211), SITE(1668), t2535, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2536 = P14_8033; ({ const Value t2537[] = {listed({listed({Value((a2_8034 - 0.2)), Value((h4_8036 - 0.1))}), listed({Value((a2_8034 + (w_8035 * 0.12))), Value((h4_8036 + (R3_8040 * 0.9)))}), listed({Value((a2_8034 + (w_8035 * 0.88))), Value((h4_8036 + (R3_8040 * 0.9)))}), listed({Value(((a2_8034 + w_8035) + 0.2)), Value((h4_8036 - 0.1))})}), ({ const Value t2538 = P14_8033; ({ const Value t2539[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2538, NM(217), SITE(1669), t2539, uint32_t(1)); }); })}; invoke(t2536, NM(211), SITE(1670), t2537, uint32_t(2)); }); });
if (less(m3_8039, Value(1.2), 1)) {
{ double e_8047 = 0.0; double l_8048 = ((w_8035 > 9.5) ? 3.0 : 2.0);
for (; (e_8047 < l_8048); (e_8047 = (e_8047 + 1.0))) {
{
double u_8049 = ((a2_8034 + ((w_8035 * (e_8047 + 1.0)) / (l_8048 + 1.0))) - 0.85);
(void)({ const Value t2541 = P14_8033; ({ const Value t2542[] = {Value(u_8049), Value((h4_8036 + 1.0)), Value(1.7), Value(2.1), q2_8037}; invoke(t2541, NM(212), SITE(1671), t2542, uint32_t(5)); }); });
(void)({ const Value t2543 = P14_8033; ({ const Value t2544[] = {listed({listed({Value((u_8049 - 0.2)), Value((h4_8036 + 3.1))}), listed({Value((u_8049 + 0.2)), Value((h4_8036 + 3.7))}), listed({Value((u_8049 + 1.5)), Value((h4_8036 + 3.7))}), listed({Value((u_8049 + 1.9)), Value((h4_8036 + 3.1))})}), ({ const Value t2545 = P14_8033; ({ const Value t2546[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2545, NM(217), SITE(1672), t2546, uint32_t(1)); }); })}; invoke(t2543, NM(211), SITE(1673), t2544, uint32_t(2)); }); });
(void)({ const Value t2547 = P14_8033; ({ const Value t2548[] = {Value((u_8049 + 0.4)), Value((h4_8036 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_8038 * 5.0) + e_8047)), (less(m3_8039, Value(3.0), 1) ? made(SHAPE(27), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2547, NM(222), SITE(1674), t2548, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_8042 < 2.0) && less(m3_8039, Value(1.2), 1))) {
{
(void)({ const Value t2549 = P14_8033; ({ const Value t2550[] = {Value(((a2_8034 + (w_8035 / 2.0)) - 0.5)), Value((h4_8036 + (R3_8040 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_8038 * 5.0) + 9.0)), (less(m3_8039, Value(3.0), 1) ? made(SHAPE(27), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2549, NM(222), SITE(1675), t2550, uint32_t(10)); }); });
if ((w_8035 > 7.5)) {
(void)({ const Value t2551 = P14_8033; ({ const Value t2552[] = {Value(((a2_8034 + (w_8035 * 0.27)) - 0.4)), Value((h4_8036 + 0.55)), Value(2.0), Value(1.0), Value((w_8035 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_8038 * 5.0) + 11.0)), (less(m3_8039, Value(3.0), 1) ? made(SHAPE(27), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2551, NM(222), SITE(1676), t2552, uint32_t(10)); }); });
}
}
}
double fl_8043 = Jmax(3.0, Jround(((h4_8036 - 3.4) / 3.0))); double n3_8044 = Jmax(2.0, Jround((w_8035 / 2.6))); double up6_8045 = ((h4_8036 - 4.4) / (fl_8043 - 1.0));
(void)({ const Value t2553 = P14_8033; ({ const Value t2554[] = {Value((a2_8034 + (w_8035 * 0.14))), Value(4.5), Value(n3_8044), Value((fl_8043 - 1.0)), Value((((w_8035 * 0.74) / (n3_8044 - 0.28)) * 0.98)), Value(up6_8045), Value((((w_8035 * 0.74) / n3_8044) * 0.52)), Value(1.7), Value(((i_8038 * 7.0) + 3.0)), (less(m3_8039, Value(3.0), 1) ? made(SHAPE(27), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2553, NM(222), SITE(1677), t2554, uint32_t(10)); }); });
return undefined;
}
// X 11270
Value f205(double a2_8182, Value x_8159, Value m3_8161) { 
return add(x_8159, Value((a2_8182 * num(m3_8161))));
}
// rise 12889
double f221(double X_8331, double A3_8322, Value g_8289, Value B12_8323, Value sd_8324) { Globals& G = *now_; 
return ({ double t3291 = ({ Value t3287 = ({ const Value t3285[] = {Value(X_8331), Value(A3_8322), add(get(g_8289, NM(64), SITE(2154)), Value(10.0))}; call(G.ease_28, undefined, t3285, uint32_t(3)); }); (num(t3287) * (1.0 - num(({ const Value t3286[] = {Value(X_8331), Value((num(get(g_8289, NM(65), SITE(2155))) - 10.0)), B12_8323}; call(G.ease_28, undefined, t3286, uint32_t(3)); })))); }); (t3291 * ({ double t3290 = (12.0 + (3.4 * num(({ const Value t3288[] = {sd_8324, Value(850.0), Value((X_8331 / 60.0))}; call(G.noise_30, undefined, t3288, uint32_t(3)); })))); (t3290 + (1.1 * num(({ const Value t3289[] = {sd_8324, Value(851.0), Value((X_8331 / 13.0))}; call(G.noise_30, undefined, t3289, uint32_t(3)); })))); })); });
}
// hut2 14764
Value f236(Value K_8453, Value x_8454, Value y_8455, Value m3_8456, Value o_8457) { Globals& G = *now_; 
if (truthy(({ const Value t3517 = ({ const Value t3512 = get(({ Value t3510 = get(K_8453, NM(351), SITE(2233)); element(t3510, get(K_8453, NM(352), SITE(2234))); }), NM(353), SITE(2235)); truthy(t3512) ? t3512 : get(({ Value t3511 = get(K_8453, NM(351), SITE(2236)); element(t3511, get(K_8453, NM(354), SITE(2237))); }), NM(353), SITE(2238)); }); !truthy(t3517) ? t3517 : Value((({ Value t3516 = ({ const Value t3513[] = {get(get(K_8453, NM(101), SITE(2239)), NM(86), SITE(2240)), get(o_8457, NM(90), SITE(2241))}; call(G.pit_469, undefined, t3513, uint32_t(2)); }); (num(t3516) * num(({ const Value t3514 = get(K_8453, NM(101), SITE(2242)); ({ const Value t3515[] = {get(o_8457, NM(90), SITE(2243)), Value(function(w237, "", 1, {}, 2))}; invoke(t3514, NM(274), SITE(2244), t3515, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t3518 = K_8453; needObject(t3518); Value c2_8458 = get(t3518, NM(110), SITE(2245)); Value css11_8459 = get(t3518, NM(198), SITE(2246)); Value mixc14_8460 = get(t3518, NM(199), SITE(2247)); Value L2_8461 = get(t3518, NM(154), SITE(2248)); Value sd_8462 = get(get(K_8453, NM(101), SITE(2249)), NM(86), SITE(2250)); Value type_8464 = get(({ const Value t3519 = get(K_8453, NM(101), SITE(2251)); ({ const Value t3520[] = {get(o_8457, NM(90), SITE(2252)), Value(12.0)}; invoke(t3519, NM(6), SITE(2253), t3520, uint32_t(2)); }); }), NM(355), SITE(2254));
if ((equal(type_8464, TX(143)) && (less(({ const Value t3521 = get(K_8453, NM(63), SITE(2255)); ({ const Value t3522[] = {get(o_8457, NM(90), SITE(2256)), get(o_8457, NM(88), SITE(2257))}; invoke(t3521, NM(6), SITE(2258), t3522, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_8457, NM(88), SITE(2259)), Value(150.0), 1) && less(({ const Value t3523 = get(K_8453, NM(63), SITE(2260)); ({ const Value t3524[] = {get(o_8457, NM(90), SITE(2261))}; invoke(t3523, NM(17), SITE(2262), t3524, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_8465 = ({ const Value t3525 = element(G.FARM_487, type_8464); !t3525.none() ? t3525 : Value(0.0); });
if (less(f238(1.0, sd_8462, o_8457), Value(0.14), 0)) {
(void)(k_8465 = ({ Value t3526 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t3526, k_8465); }));
}
Value dim10_8466 = Value(function(w239, "dim10", 1, {css11_8459, mixc14_8460, K_8453, o_8457, L2_8461}, 2)); Value X_8468 = Value(function(w241, "X", 1, {x_8454, m3_8456}, 2)); Value Yb_8469 = Value(function(w242, "Yb", 1, {y_8455, m3_8456}, 2)); Value ink_8470 = ({ const Value t3527[] = {({ const Value t3528[] = {get(K_8453, NM(204), SITE(2263)), get(L2_8461, NM(246), SITE(2264)), ({ const Value t3529 = K_8453; ({ const Value t3530[] = {get(o_8457, NM(88), SITE(2265))}; invoke(t3529, NM(264), SITE(2266), t3530, uint32_t(1)); }); })}; call(mixc14_8460, undefined, t3528, uint32_t(3)); }), Value((less(get(o_8457, NM(88), SITE(2267)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css11_8459, undefined, t3527, uint32_t(2)); });
(void)({ const Value t3531 = ink_8470; set(c2_8458, NM(140), t3531, SITE(2268)); t3531; });
(void)({ const double t3532 = 0.7; set(c2_8458, NM(144), Value(t3532), SITE(2269)); t3532; });
Value walls2_8472 = Value(array()); double w_8475 = (9.0 + (5.0 * num(f238(2.0, sd_8462, o_8457)))); Value TI_8476 = ({ Value t3533 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t3533, double(i32((num(f238(3.0, sd_8462, o_8457)) * 3.0)) | i32(0.0))); });
double W8_8477 = w_8475;
if (equal(k_8465, Value(0.0))) {
{
if (less(f238(4.0, sd_8462, o_8457), Value(0.5), 0)) {
(void)({ double t3535 = (W8_8477 = (w_8475 + 4.0)); Value t3536 = ({ Value t3534 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t3534, double(i32((num(f238(5.0, sd_8462, o_8457)) * 3.0)) | i32(0.0))); }); f244(0.0, t3535, 5.0, 4.6, t3536, TI_8476, (less(f238(6.0, sd_8462, o_8457), Value(0.5), 0) ? 2.4 : 0.0), walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
} else {
(void)f245(0.0, w_8475, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_8476, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455);
}
if (truthy(get(o_8457, NM(356), SITE(2270)))) {
(void)({ double t3537 = (W8_8477 + 3.0); f244(t3537, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_8476, MISSING, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
}
}
} else {
if (equal(k_8465, Value(1.0))) {
{
(void)f245(0.0, w_8475, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_8476, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455);
if (less(m3_8456, Value(0.9), 1)) {
{
(void)({ const Value t3538 = c2_8458; invoke(t3538, NM(141), SITE(2271), nullptr, uint32_t(0)); });
for (Walk t3539(listed({Value(2.8), Value(5.4)})); t3539.next();) { Value b_8500 = t3539.now();
{
(void)({ const Value t3540 = c2_8458; ({ const Value t3541[] = {f241(Value(0.0), x_8454, m3_8456), Value(f242(b_8500, y_8455, m3_8456))}; invoke(t3540, NM(148), SITE(2272), t3541, uint32_t(2)); }); });
(void)({ const Value t3542 = c2_8458; ({ const Value t3543[] = {f241(Value(w_8475), x_8454, m3_8456), Value(f242(b_8500, y_8455, m3_8456))}; invoke(t3542, NM(147), SITE(2273), t3543, uint32_t(2)); }); });
}
}
{ double e_8501 = 0.0;
for (; (e_8501 <= 4.0); (e_8501 = (e_8501 + 1.0))) {
{
(void)({ const Value t3545 = c2_8458; ({ const Value t3546[] = {f241(Value(((w_8475 * e_8501) / 4.0)), x_8454, m3_8456), Value(f242(Value(2.8), y_8455, m3_8456))}; invoke(t3545, NM(148), SITE(2274), t3546, uint32_t(2)); }); });
(void)({ const Value t3547 = c2_8458; ({ const Value t3548[] = {f241(Value(((w_8475 * e_8501) / 4.0)), x_8454, m3_8456), Value(f242(Value(5.4), y_8455, m3_8456))}; invoke(t3547, NM(147), SITE(2275), t3548, uint32_t(2)); }); });
}
} }
(void)({ const Value t3549 = f239(listed({Value(92.0), Value(62.0), Value(48.0)}), css11_8459, mixc14_8460, K_8453, o_8457, L2_8461); set(c2_8458, NM(140), t3549, SITE(2276)); t3549; });
(void)({ const double t3550 = 0.8; set(c2_8458, NM(144), Value(t3550), SITE(2277)); t3550; });
(void)({ const Value t3551 = c2_8458; invoke(t3551, NM(145), SITE(2278), nullptr, uint32_t(0)); });
(void)({ const Value t3552 = ink_8470; set(c2_8458, NM(140), t3552, SITE(2279)); t3552; });
}
}
if (truthy(get(o_8457, NM(356), SITE(2280)))) {
(void)f244((w_8475 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_8476, 1.0, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455);
}
}
} else {
if (equal(k_8465, Value(2.0))) {
{
(void)({ Value t3553 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W8_8477 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f243(t3553, f239(listed({Value(92.0), Value(68.0), Value(52.0)}), css11_8459, mixc14_8460, K_8453, o_8457, L2_8461), c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
(void)({ Value t3554 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f243(t3554, f239(listed({Value(206.0), Value(200.0), Value(186.0)}), css11_8459, mixc14_8460, K_8453, o_8457, L2_8461), c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
(void)({ Value t3555 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f243(t3555, f240(listed({Value(104.0), Value(86.0), Value(76.0)}), K_8453, dim10_8466, css11_8459, mixc14_8460, o_8457, L2_8461), c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
}
} else {
if (equal(k_8465, Value(3.0))) {
{
(void)({ double t3556 = (W8_8477 = (w_8475 + 7.0)); Value t3557 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t3558 = (less(f238(4.0, sd_8462, o_8457), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_8476); f244(0.0, t3556, 2.9, 6.2, t3557, t3558, (less(f238(5.0, sd_8462, o_8457), Value(0.6), 0) ? 3.0 : 0.0), walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
if (truthy(get(o_8457, NM(356), SITE(2281)))) {
(void)({ double t3559 = (W8_8477 + 4.0); Value t3560 = listed({Value(140.0), Value(80.0), Value(64.0)}); f244(t3559, 17.0, 3.4, 6.6, t3560, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
}
}
} else {
if (equal(k_8465, Value(4.0))) {
{
(void)({ Value t3561 = listed({Value(218.0), Value(210.0), Value(192.0)}); f245(0.0, (w_8475 * 0.9), 6.4, 5.0, t3561, G.SLATE_278, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
if (truthy(get(o_8457, NM(356), SITE(2282)))) {
(void)({ Value t3562 = listed({Value(200.0), Value(188.0), Value(166.0)}); f244(w_8475, 10.0, 5.0, 4.0, t3562, G.SLATE_278, 1.0, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
}
}
} else {
if (equal(k_8465, Value(5.0))) {
{
(void)({ double t3563 = (W8_8477 = (w_8475 + 3.0)); Value t3564 = listed({Value(226.0), Value(220.0), Value(204.0)}); f245(0.0, t3563, 5.8, 3.0, t3564, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
(void)({ Value t3565 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W8_8477 / 2.0)), Value(8.4)}), listed({Value(W8_8477), Value(5.8)}), listed({Value(W8_8477), Value(3.2)})}); f243(t3565, f239(listed({Value(106.0), Value(78.0), Value(56.0)}), css11_8459, mixc14_8460, K_8453, o_8457, L2_8461), c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
if (truthy(get(o_8457, NM(356), SITE(2283)))) {
{
(void)({ double t3566 = W8_8477; Value t3567 = listed({Value(112.0), Value(82.0), Value(60.0)}); f244(t3566, 15.0, 5.0, 3.4, t3567, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
}
}
}
} else {
if (equal(k_8465, Value(6.0))) {
{
double n3_8502 = (truthy(get(o_8457, NM(356), SITE(2284))) ? 4.0 : 2.0);
{ double e_8503 = 0.0;
for (; (e_8503 < n3_8502); (e_8503 = (e_8503 + 1.0))) {
(void)({ double t3571 = (e_8503 * 9.4); f244(t3571, 8.6, 5.4, 3.6, ({ Value t3570 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t3570, Jmod(double(i32(({ double t3569 = (num(f238(4.0, sd_8462, o_8457)) * 3.0); (t3569 + e_8503); })) | i32(0.0)), 3.0)); }), TI_8476, 0.6, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
} }
(void)(W8_8477 = (n3_8502 * 9.4));
}
} else {
if (equal(k_8465, Value(7.0))) {
{
(void)f245(0.0, w_8475, 5.4, 5.4, ({ Value t3572 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t3572, double(i32((num(f238(5.0, sd_8462, o_8457)) * 3.0)) | i32(0.0))); }), TI_8476, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455);
if (truthy(get(o_8457, NM(356), SITE(2285)))) {
(void)f244((w_8475 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_8476, MISSING, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455);
}
}
} else {
if (equal(k_8465, Value(8.0))) {
{
(void)({ double t3573 = (W8_8477 = (w_8475 + 3.0)); Value t3574 = listed({Value(150.0), Value(132.0), Value(112.0)}); f244(0.0, t3573, 5.4, 5.0, t3574, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
(void)({ Value t3575 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W8_8477), Value(2.6)}), listed({Value(W8_8477), Value(0.0)})}); f243(t3575, f239(listed({Value(214.0), Value(206.0), Value(188.0)}), css11_8459, mixc14_8460, K_8453, o_8457, L2_8461), c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
}
} else {
{
(void)({ double t3576 = (W8_8477 = (w_8475 + 3.0)); Value t3577 = listed({Value(228.0), Value(226.0), Value(218.0)}); f244(0.0, t3576, 6.4, 3.6, t3577, (less(f238(4.0, sd_8462, o_8457), Value(0.5), 0) ? TI_8476 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
(void)({ Value t3578 = listed({listed({Value((W8_8477 * 0.34)), Value(0.0)}), listed({Value((W8_8477 * 0.34)), Value(7.4)}), listed({Value((W8_8477 * 0.5)), Value(9.6)}), listed({Value((W8_8477 * 0.66)), Value(7.4)}), listed({Value((W8_8477 * 0.66)), Value(0.0)})}); f243(t3578, f239(listed({Value(234.0), Value(233.0), Value(228.0)}), css11_8459, mixc14_8460, K_8453, o_8457, L2_8461), c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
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
if (equal(k_8465, Value(2.0))) {
(void)({ const Value t3579 = walls2_8472; ({ const Value t3580[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t3579, NM(5), SITE(2286), t3580, uint32_t(1)); }); });
}
if (less(m3_8456, Value(0.6), 1)) {
(void)({ const Value t3581[] = {c2_8458, walls2_8472, X_8468, Yb_8469, m3_8456, dim10_8466, Value(!equal(k_8465, Value(6.0)))}; call(G.panes_488, undefined, t3581, uint32_t(7)); });
}
if (less(get(o_8457, NM(190), SITE(2287)), Value(0.01), 1)) {
{
Value s2_8504 = ({ const Value t3582[] = {Value((1.5 * num(m3_8456))), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t3582, uint32_t(3)); });
(void)({ const Value t3584 = ({ const Value t3583[] = {G.WARM3_275, get(o_8457, NM(190), SITE(2288))}; call(css11_8459, undefined, t3583, uint32_t(2)); }); set(c2_8458, NM(49), t3584, SITE(2289)); t3584; });
(void)({ const Value t3585 = c2_8458; ({ const Value t3586[] = {f241(Value((W8_8477 * 0.2)), x_8454, m3_8456), Value(f242(Value(2.6), y_8455, m3_8456)), s2_8504, Value((num(s2_8504) * 1.1))}; invoke(t3585, NM(243), SITE(2290), t3586, uint32_t(4)); }); });
if (less(f238(8.0, sd_8462, o_8457), Value(0.6), 0)) {
(void)({ const Value t3587 = c2_8458; ({ const Value t3588[] = {f241(Value((W8_8477 * 0.62)), x_8454, m3_8456), Value(f242(Value(2.6), y_8455, m3_8456)), s2_8504, Value((num(s2_8504) * 1.1))}; invoke(t3587, NM(243), SITE(2291), t3588, uint32_t(4)); }); });
}
if (less(f238(9.0, sd_8462, o_8457), Value(0.3), 0)) {
(void)({ const Value t3589 = c2_8458; ({ const Value t3590[] = {f241(Value((W8_8477 * 0.4)), x_8454, m3_8456), Value(f242(Value(5.0), y_8455, m3_8456)), s2_8504, s2_8504}; invoke(t3589, NM(243), SITE(2292), t3590, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w236(const Call& c) { (void)c;  return Value(f236(c[0], c[1], c[2], c[3], c[4])); }
// r 15054
Value f260(Value n3_8644, Value sd_8606, Box* g_8610, Box* e_8619) { Globals& G = *now_; 
return ({ const Value t3978[] = {sd_8606, add(Value(1745.0), n3_8644), ({ double t3979 = (num(g_8610->v) * 9.0); add(Value(t3979), e_8619->v); })}; call(G.hash_29, undefined, t3978, uint32_t(3)); });
}
Value w260(const Call& c) { (void)c; const Value sd_8606 = c.fn->held_()[0]; Box* g_8610 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_8619 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f260(c[0], sd_8606, g_8610, e_8619)); }
// function 16918
Value w351(const Call& c) { (void)c;   Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_9107 = c[0]; 
return f325(c2_9107, TX(168), REG_8661);
}
// function 16936
Value w364(const Call& c) { (void)c;   const Value j_9130 = c.fn->held_()[0]; const Value key7_9131 = c.fn->held_()[1]; Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t4859 = ({ Value t4856; t4856 = ({ const Value t4858 = f360(j_9130, key7_9131, listed({f359(Value((num(j_9130) - 1.0)), key7_9131, seed2_8658, REG_8661, journeys9_8668, JOURNEYS_8662), ({ double t4857 = (num(j_9130) - 1.0); f360(Value(t4857), key7_9131, listed({f359(Value((num(j_9130) - 2.0)), key7_9131, seed2_8658, REG_8661, journeys9_8668, JOURNEYS_8662)}), seed2_8658, REG_8661, journeys9_8668, JOURNEYS_8662); })}), seed2_8658, REG_8661, journeys9_8668, JOURNEYS_8662); if (t4858.none()) goto L4855; get(t4858, NM(92), SITE(3087)); }); L4855: t4856; }); !t4859.none() ? t4859 : Value((-1.0)); });
}
// driver 19029
Value f463(Value o_9761, Value k_9762, Value T4_9763, Value rnd5_9764) { Globals& G = *now_; 
Value c2_9765 = ({ const Value t6161 = ({ const Value t6160 = element(G.CAN_632, k_9762); truthy(t6160) ? t6160 : ({ Value t6159 = G.CAN_632; element(t6159, get(o_9761, NM(117), SITE(4142))); }); }); truthy(t6161) ? t6161 : get(G.CAN_632, NM(566), SITE(4143)); }); Value heavy_9766 = ({ const Value t6162 = G.HEAVY_633; ({ const Value t6163[] = {k_9762}; invoke(t6162, NM(10), SITE(4144), t6163, uint32_t(1)); }); }); Value O2_9767 = (truthy(heavy_9766) ? get(T4_9763, NM(567), SITE(4145)) : get(T4_9763, NM(459), SITE(4146))); double q2_9768 = Jmax((-2.2), num(({ const Value t6164[] = {rnd5_9764}; call(G.bell_641, undefined, t6164, uint32_t(1)); })));
(void)({ const Value t6165 = element(c2_9765, 0.0); set(o_9761, NM(568), t6165, SITE(4147)); t6165; });
(void)({ const double t6166 = (num(element(c2_9765, 1.0)) / 3.6); set(o_9761, NM(38), Value(t6166), SITE(4148)); t6166; });
(void)({ const double t6172 = (num(({ const Value t6171 = ({ const Value t6170 = ({ Value t6168; t6168 = ({ const Value t6169 = get(T4_9763, NM(569), SITE(4149)); if (t6169.none()) goto L6167; element(t6169, k_9762); }); L6167: t6168; }); truthy(t6170) ? t6170 : element(G.CAP_634, k_9762); }); truthy(t6171) ? t6171 : Value((num(element(c2_9765, 1.0)) * 0.97)); })) / 3.6); set(o_9761, NM(570), Value(t6172), SITE(4150)); t6172; });
(void)({ const Value t6173 = heavy_9766; set(o_9761, NM(567), t6173, SITE(4151)); t6173; });
(void)({ const double t6176 = ({ Value t6175 = get(o_9761, NM(570), SITE(4152)); Jmin(num(t6175), (num(({ Value t6174 = element(c2_9765, 2.0); add(t6174, Value(((num(element(c2_9765, 3.0)) * ((q2_9768 > 0.0) ? 1.12 : 0.9)) * q2_9768))); })) / 3.6)); }); set(o_9761, NM(450), Value(t6176), SITE(4153)); t6176; });
if (truthy(({ const Value t6177 = get(T4_9763, NM(571), SITE(4154)); !truthy(t6177) ? t6177 : Value(!truthy(heavy_9766)); }))) {
(void)({ const double t6180 = ({ Value t6179 = get(o_9761, NM(450), SITE(4155)); Jmax(num(t6179), ({ Value t6178 = get(o_9761, NM(570), SITE(4156)); Jmin(num(t6178), (num(get(T4_9763, NM(571), SITE(4157))) / 3.6)); })); }); set(o_9761, NM(450), Value(t6180), SITE(4158)); t6180; });
}
(void)({ const Value t6185 = ({ const Value t6181[] = {({ Value t6184 = element(O2_9767, 0.0); add(t6184, Value(({ Value t6183 = element(O2_9767, 1.0); (num(t6183) * num(({ const Value t6182[] = {rnd5_9764}; call(G.bell_641, undefined, t6182, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_9767, 2.0)}; call(G.clamp_25, undefined, t6181, uint32_t(3)); }); set(o_9761, NM(459), t6185, SITE(4159)); t6185; });
(void)({ const double t6187 = (truthy(heavy_9766) ? 1.0 : ({ double t6186 = (1.1 + Jmin(1.2, (num(get(o_9761, NM(568), SITE(4160))) / 220.0))); (t6186 + (0.3 * num(call(rnd5_9764, undefined, nullptr, uint32_t(0))))); })); set(o_9761, NM(572), Value(t6187), SITE(4161)); t6187; });
(void)({ const double t6188 = (truthy(heavy_9766) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_9764, undefined, nullptr, uint32_t(0)))))); set(o_9761, NM(573), Value(t6188), SITE(4162)); t6188; });
(void)({ const double t6189 = (truthy(heavy_9766) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_9764, undefined, nullptr, uint32_t(0)))))); set(o_9761, NM(574), Value(t6189), SITE(4163)); t6189; });
(void)({ const double t6190 = (truthy(heavy_9766) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_9764, undefined, nullptr, uint32_t(0)))))); set(o_9761, NM(275), Value(t6190), SITE(4164)); t6190; });
(void)({ const double t6191 = 4.6; set(o_9761, NM(91), Value(t6191), SITE(4165)); t6191; });
return o_9761;
}
// patch 22155
Value w484(const Call& c) { Globals& G = *now_; (void)c;     const Value t6678 = c[0]; needObject(t6678); Value Z6_10000 = get(t6678, NM(598), SITE(4556)); Value e_10001 = get(t6678, NM(599), SITE(4557)); Value f3_10002 = get(t6678, NM(166), SITE(4558)); Value dir_10003 = get(t6678, NM(96), SITE(4559)); Value hi_10004 = get(t6678, NM(600), SITE(4560)); Value reach6_10005 = get(t6678, NM(184), SITE(4561)); Value gap3_10006 = get(t6678, NM(275), SITE(4562)); Value edges2_10007 = get(t6678, NM(601), SITE(4563)); Value rough_10008 = get(t6678, NM(19), SITE(4564)); Value steps3_10009 = get(t6678, NM(602), SITE(4565)); Value warm14_10010 = get(t6678, NM(488), SITE(4566)); Value gain2_10011 = get(t6678, NM(603), SITE(4567)); 
double near13_10012 = Jmin(10.0, (num(Z6_10000) - 8.0)); Value key7_10013 = ({ const Value t6681 = ({ const Value t6679 = listed({Value((num(Z6_10000) * 2.0)), Value((num(e_10001) * 10.0)), Value((num(f3_10002) / 8.0)), dir_10003, Value((num(hi_10004) * 5.0)), reach6_10005, Value((num(gap3_10006) * 4.0)), Value((num(element(edges2_10007, 0.0)) * 2.0)), Value((num(element(edges2_10007, 1.0)) * 2.0)), Value((num(rough_10008) * 10.0)), steps3_10009, Value((num(warm14_10010) * 10.0)), Value((num(gain2_10011) * 5.0))}); ({ const Value t6680[] = {get(global(NM(39), SITE(4568)), NM(40), SITE(4569))}; invoke(t6679, NM(41), SITE(4570), t6680, uint32_t(1)); }); }); invoke(t6681, NM(42), SITE(4571), nullptr, uint32_t(0)); });
Value q2_10014 = ({ const Value t6682 = G.have_706; ({ const Value t6683[] = {key7_10013}; invoke(t6682, NM(159), SITE(4572), t6683, uint32_t(1)); }); });
if (truthy(q2_10014)) {
{
(void)({ const Value t6684 = G.have_706; ({ const Value t6685[] = {key7_10013}; invoke(t6684, NM(476), SITE(4573), t6685, uint32_t(1)); }); });
(void)({ const Value t6686 = G.have_706; ({ const Value t6687[] = {key7_10013, q2_10014}; invoke(t6686, NM(162), SITE(4574), t6687, uint32_t(2)); }); });
return q2_10014;
}
}
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return null;
}
double y02_10016 = f485(G.FAR3_704, e_10001, f3_10002, Z6_10000); double y12_10017 = f485((-near13_10012), e_10001, f3_10002, Z6_10000); double x12_10018 = ({ double t6688 = (num(reach6_10005) * num(f3_10002)); (t6688 / (num(Z6_10000) - 3.0)); }); Value cv_10019 = ({ const Value t6689 = global(NM(31), SITE(4575)); ({ const Value t6690[] = {TX(310)}; invoke(t6689, NM(604), SITE(4576), t6690, uint32_t(1)); }); });
(void)({ const double t6691 = G.NX_702; set(cv_10019, NM(51), Value(t6691), SITE(4577)); t6691; });
(void)({ const double t6692 = G.NY_703; set(cv_10019, NM(344), Value(t6692), SITE(4578)); t6692; });
Value x_10020 = ({ const Value t6693 = cv_10019; ({ const Value t6694[] = {TX(311)}; invoke(t6693, NM(605), SITE(4579), t6694, uint32_t(1)); }); }); Value im_10021 = ({ Value t6696; t6696 = ({ const Value t6697 = x_10020; const Value t6698 = get(t6697, NM(606), SITE(4580)); if (t6698.none()) goto L6695; ({ const Value t6699[] = {Value(G.NX_702), Value(G.NY_703)}; call(t6698, t6697, t6699, uint32_t(2)); }); }); L6695: t6696; });
if (!truthy(({ Value t6701; t6701 = ({ const Value t6702 = im_10021; if (t6702.none()) goto L6700; get(t6702, NM(607), SITE(4581)); }); L6700: t6701; }))) {
return null;
}
Value D9_10022 = get(im_10021, NM(607), SITE(4582)); Value tint4_10023 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_10027 = 0.0;
for (; ({ double t6704 = j_10027; (t6704 < G.NY_703); }); (j_10027 = (j_10027 + 1.0))) {
{
double y_10028 = (y02_10016 + ({ double t6705 = ((y12_10017 - y02_10016) * j_10027); (t6705 / (G.NY_703 - 1.0)); })); double z_10029 = (1.0 / ({ double t6706 = (1.0 / num(Z6_10000)); (t6706 + (y_10028 / (num(e_10001) * num(f3_10002)))); })); double u_10030 = (z_10029 - num(Z6_10000)); double side7_10031 = ({ Value t6709 = ({ const Value t6707[] = {Value((G.FAR3_704 - u_10030)), Value(0.0), Value(6.0)}; call(G.ease_28, undefined, t6707, uint32_t(3)); }); (num(t6709) * num(({ const Value t6708[] = {Value((u_10030 + near13_10012)), Value(0.0), Value(2.5)}; call(G.ease_28, undefined, t6708, uint32_t(3)); }))); }); double off3_10032 = ({ double t6710 = (num(element(edges2_10007, 0.0)) - u_10030); Jmax(t6710, (u_10030 - num(element(edges2_10007, 1.0)))); }); double k_10033 = (side7_10031 * (1.0 - ({ double t6712 = (1.0 - num(rough_10008)); (t6712 * num(({ const Value t6711[] = {Value(off3_10032), Value((-0.3)), Value(0.8)}; call(G.ease_28, undefined, t6711, uint32_t(3)); }))); })));
{ double i_10034 = 0.0;
for (; ({ double t6714 = i_10034; (t6714 < G.NX_702); }); (i_10034 = (i_10034 + 1.0))) {
{
double s2_10035 = ({ double t6715 = i_10034; (t6715 / (G.NX_702 - 1.0)); }); double X_10036 = ((x12_10018 * s2_10035) * s2_10035); double a2_10037 = ((X_10036 * z_10029) / num(f3_10002)); double b_10038 = ((-u_10030) * num(dir_10003)); double E2_10039 = ({ double t6721 = ({ double t6717 = (num(gain2_10011) * k_10033); (t6717 * (1.0 - num(({ const Value t6716[] = {Value(s2_10035), Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t6716, uint32_t(3)); })))); }); (t6721 * ({ double t6720 = ({ double t6718 = (1.0 - (0.3 * num(hi_10004))); (t6718 * f482(a2_10037, b_10038, (-0.66), gap3_10006)); }); (t6720 + ({ double t6719 = (0.8 * num(hi_10004)); (t6719 * f483(a2_10037, b_10038, (-0.66), gap3_10006)); })); })); }); double o_10040 = (({ double t6723 = ({ double t6722 = j_10027; (t6722 * G.NX_702); }); (t6723 + i_10034); }) * 4.0);
{ double n3_10041 = 0.0;
for (; (n3_10041 < 3.0); (n3_10041 = (n3_10041 + 1.0))) {
{
double G15_10042 = (1.0 + (E2_10039 * Jpow(num(element(tint4_10023, n3_10041)), ((E2_10039 > 1.0) ? 1.0 : E2_10039))));
(void)({ double t6726 = (o_10040 + n3_10041); ({ const double t6725 = (truthy(steps3_10009) ? (255.0 * (Jpow(G15_10042, (1.0 / num(steps3_10009))) - 1.0)) : (255.0 * (1.0 - (1.0 / G15_10042)))); put(D9_10022, Value(t6726), Value(t6725)); t6725; }); });
}
} }
(void)({ const double t6727 = 255.0; put(D9_10022, Value((o_10040 + 3.0)), Value(t6727)); t6727; });
}
} }
}
} }
(void)({ const Value t6728 = x_10020; ({ const Value t6729[] = {im_10021, Value(0.0), Value(0.0)}; invoke(t6728, NM(608), SITE(4583), t6729, uint32_t(3)); }); });
Value wide4_10024 = ({ const Value t6730 = global(NM(31), SITE(4584)); ({ const Value t6731[] = {TX(310)}; invoke(t6730, NM(604), SITE(4585), t6731, uint32_t(1)); }); });
(void)({ const double t6732 = 320.0; set(wide4_10024, NM(51), Value(t6732), SITE(4586)); t6732; });
(void)({ const double t6733 = G.NY_703; set(wide4_10024, NM(344), Value(t6733), SITE(4587)); t6733; });
Value w_10025 = ({ const Value t6734 = wide4_10024; ({ const Value t6735[] = {TX(311)}; invoke(t6734, NM(605), SITE(4588), t6735, uint32_t(1)); }); });
{ double i_10043 = 0.0;
for (; (i_10043 < 320.0); (i_10043 = (i_10043 + 1.0))) {
{
double s2_10044 = ({ double t6737 = std::sqrt(((i_10043 + 0.5) / 320.0)); (t6737 * (G.NX_702 - 1.0)); });
(void)({ const Value t6738 = w_10025; ({ const Value t6739[] = {cv_10019, ({ const Value t6740[] = {Value(s2_10044), Value(0.0), Value((G.NX_702 - 1.0))}; call(G.clamp_25, undefined, t6740, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_703), Value(i_10043), Value(0.0), Value(1.0), Value(G.NY_703)}; invoke(t6738, NM(164), SITE(4589), t6739, uint32_t(9)); }); });
}
} }
(void)(q2_10014 = made(SHAPE(78), {wide4_10024, Value(0.0), Value(x12_10018), Value(y02_10016), Value(y12_10017)}));
(void)({ const Value t6741 = G.have_706; ({ const Value t6742[] = {key7_10013, q2_10014}; invoke(t6741, NM(162), SITE(4590), t6742, uint32_t(2)); }); });
if (({ Value t6743 = get(G.have_706, NM(160), SITE(4591)); less(t6743, Value(G.KEEP_705), 1); })) {
(void)({ const Value t6744 = G.have_706; ({ const Value t6745[] = {get(({ const Value t6747 = ({ const Value t6746 = G.have_706; invoke(t6746, NM(421), SITE(4592), nullptr, uint32_t(0)); }); invoke(t6747, NM(474), SITE(4593), nullptr, uint32_t(0)); }), NM(475), SITE(4594))}; invoke(t6744, NM(476), SITE(4595), t6745, uint32_t(1)); }); });
}
return q2_10014;
}
// foil 22866
Value w521(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value it_10207 = c.fn->held_()[4]; const Value S37_10202 = c.fn->held_()[5]; const Value c2_10194 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7]; const Value line8_10198 = c.fn->held_()[8];   
(void)({ const Value t7326[] = {listed({listed({Value((num(x_10205) - 0.06)), Value((num(y_10206) - 0.05))}), listed({add(x_10205, Value(0.1)), Value((num(y_10206) - 0.06))}), listed({add(x_10205, Value(0.09)), add(y_10206, Value(0.07))}), listed({Value((num(x_10205) - 0.05)), add(y_10206, Value(0.08))})}), ({ const Value t7327[] = {TX(331)}; call(tint4_10197, undefined, t7327, uint32_t(1)); })}; call(area5_10200, undefined, t7326, uint32_t(2)); });
(void)({ double t7328 = (num(x_10205) - 0.035); f515(Value(t7328), Value((num(y_10206) - 0.02)), 0.1, 0.055, it_10207, Value(false), area5_10200); });
(void)({ Value t7329 = add(x_10205, Value(0.03)); f518(t7329, add(y_10206, Value(0.07)), S37_10202, tint4_10197, c2_10194, w_10195, line8_10198); });
return undefined;
}
// stinger 23126
Value w588(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7643 = listed({listed({Value((num(x_10205) - 0.05)), Value((num(y_10206) - 0.04))}), listed({add(x_10205, Value(0.06)), add(y_10206, Value(0.02))})}); f516(t7643, 0.045, ({ const Value t7642[] = {TX(65)}; call(tint4_10197, undefined, t7642, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7645 = listed({listed({add(x_10205, Value(0.06)), add(y_10206, Value(0.02))}), listed({add(x_10205, Value(0.16)), Value((num(y_10206) - 0.02))})}); f516(t7645, 0.022, ({ const Value t7644[] = {TX(408)}; call(tint4_10197, undefined, t7644, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// ring 25166
Value w665(const Call& c) { (void)c;   const bool fine_10831 = truthy(c.fn->held_()[0]); const Value al_10828 = c.fn->held_()[1]; const double edge5_10832 = num(c.fn->held_()[2]); Box* c2_10818 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_10822 = c.fn->held_()[4]; const double lw_10829 = num(c.fn->held_()[5]);   
if (!fine_10831) {
return undefined;
}
(void)({ Value t10086 = c2_10818->v; ({ const double t10085 = (num(al_10828) * edge5_10832); set(t10086, NM(163), Value(t10085), SITE(6495)); t10085; }); });
(void)({ Value t10089 = c2_10818->v; ({ const Value t10088 = ({ const Value t10087 = get(o_10822, NM(204), SITE(6496)); truthy(t10087) ? t10087 : TX(555); }); set(t10089, NM(140), t10088, SITE(6497)); t10088; }); });
(void)({ const double t10090 = (lw_10829 * 2.0); set(c2_10818->v, NM(144), Value(t10090), SITE(6498)); t10090; });
(void)({ const Value t10091 = c2_10818->v; invoke(t10091, NM(145), SITE(6499), nullptr, uint32_t(0)); });
(void)({ const Value t10092 = al_10828; set(c2_10818->v, NM(163), t10092, SITE(6500)); t10092; });
return undefined;
}
// shopBack 27341
Value f753(Value K_11541, Value i_11542) { Globals& G = *now_; 
const Value t12198 = K_11541; needObject(t12198); Value c2_11543 = get(t12198, NM(110), SITE(7789)); Value world_11544 = get(t12198, NM(101), SITE(7790)); Value css11_11545 = get(t12198, NM(198), SITE(7791)); Value mixc14_11546 = get(t12198, NM(199), SITE(7792)); Value L2_11547 = get(t12198, NM(154), SITE(7793)); Value PX_11548 = get(t12198, NM(268), SITE(7794)); Value PY_11549 = get(t12198, NM(269), SITE(7795)); Value X02_11550 = get(t12198, NM(99), SITE(7796)); Value X12_11551 = get(t12198, NM(100), SITE(7797)); Value line8_11552 = get(t12198, NM(204), SITE(7798)); Value white2_11553 = get(t12198, NM(307), SITE(7799)); double a2_11554 = Jmax((({ Value t12199 = get(i_11542, NM(64), SITE(7800)); (num(t12199) - num(get(G.STOP_553, NM(80), SITE(7801)))); }) - 30.0), num(X02_11550)); double b_11555 = Jmin(num(add(({ Value t12200 = get(i_11542, NM(64), SITE(7802)); add(t12200, get(G.STOP_553, NM(80), SITE(7803))); }), Value(30.0))), num(X12_11551));
if ((b_11555 <= a2_11554)) {
return undefined;
}
Value XS_11556 = ({ const Value t12201 = K_11541; ({ const Value t12202[] = {Value(a2_11554), Value(b_11555), Value(3.0)}; invoke(t12201, NM(345), SITE(7804), t12202, uint32_t(3)); }); }); double n3_11557 = (num(lengthOf(XS_11556, SITE(7805))) - 1.0);
Value near13_11558 = Value(function(w754, "near13", 1, {i_11542}, 2)); Value far6_11559 = Value(function(w755, "far6", 1, {i_11542}, 2));
(void)f709(K_11541, i_11542, XS_11556);
Value tar5_11561 = ({ const Value t12203[] = {({ const Value t12204 = L2_11547; ({ const Value t12205[] = {({ const Value t12209 = ({ Value t12207; t12207 = ({ const Value t12208 = get(get(get(K_11541, NM(101), SITE(7806)), NM(63), SITE(7807)), NM(501), SITE(7808)); if (t12208.none()) goto L12206; get(t12208, NM(342), SITE(7809)); }); L12206: t12207; }); truthy(t12209) ? t12209 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t12204, NM(237), SITE(7810), t12205, uint32_t(1)); }); }), get(get(K_11541, NM(154), SITE(7811)), NM(204), SITE(7812)), Value(0.08)}; call(mixc14_11546, undefined, t12203, uint32_t(3)); });
(void)({ const Value t12210 = c2_11543; invoke(t12210, NM(141), SITE(7813), nullptr, uint32_t(0)); });
(void)f756(near13_11558, undefined, n3_11557, XS_11556, c2_11543, PX_11548, PY_11549, world_11544);
(void)f756(far6_11559, Value(true), n3_11557, XS_11556, c2_11543, PX_11548, PY_11549, world_11544);
(void)({ const Value t12211 = c2_11543; invoke(t12211, NM(146), SITE(7814), nullptr, uint32_t(0)); });
(void)({ const Value t12216 = ({ const Value t12212[] = {(less(white2_11553, Value(0.3), 1) ? ({ const Value t12213[] = {tar5_11561, ({ const Value t12214 = L2_11547; ({ const Value t12215[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t12214, NM(237), SITE(7815), t12215, uint32_t(1)); }); }), Value((0.25 * num(white2_11553)))}; call(mixc14_11546, undefined, t12213, uint32_t(3)); }) : tar5_11561)}; call(css11_11545, undefined, t12212, uint32_t(1)); }); set(c2_11543, NM(49), t12216, SITE(7816)); t12216; });
(void)({ const Value t12217 = c2_11543; invoke(t12217, NM(143), SITE(7817), nullptr, uint32_t(0)); });
if (less(get(get(K_11541, NM(102), SITE(7818)), NM(468), SITE(7819)), Value(0.05), 1)) {
{
(void)({ const Value t12220 = ({ const Value t12218[] = {({ const Value t12219[] = {get(L2_11547, NM(246), SITE(7820)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc14_11546, undefined, t12219, uint32_t(3)); }), Value((0.24 * num(get(get(K_11541, NM(102), SITE(7821)), NM(468), SITE(7822)))))}; call(css11_11545, undefined, t12218, uint32_t(2)); }); set(c2_11543, NM(49), t12220, SITE(7823)); t12220; });
(void)({ const Value t12221 = c2_11543; invoke(t12221, NM(143), SITE(7824), nullptr, uint32_t(0)); });
}
}
Value mark_11562 = ({ const Value t12222[] = {get(L2_11547, NM(204), SITE(7825)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc14_11546, undefined, t12222, uint32_t(3)); });
(void)f757(Value(function(w758, "", 1, {near13_11558, i_11542}, 2)), 0.75, 1.4, c2_11543, n3_11557, XS_11556, PX_11548, PY_11549, world_11544, css11_11545, mark_11562);
(void)f757(Value(function(w759, "", 1, {far6_11559, i_11542}, 2)), 0.45, 1.0, c2_11543, n3_11557, XS_11556, PX_11548, PY_11549, world_11544, css11_11545, mark_11562);
Value slab2_11564 = Value(function(w760, "slab2", 5, {X02_11550, X12_11551, c2_11543, PX_11548, PY_11549, world_11544, css11_11545}, 2));
(void)({ double t12226 = (num(get(i_11542, NM(64), SITE(7826))) - 17.0); Value t12227 = add(get(i_11542, NM(64), SITE(7827)), Value(17.0)); f760(Value(t12226), t12227, Value(11.45), Value(23.9), ({ const Value t12223[] = {({ const Value t12224 = L2_11547; ({ const Value t12225[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t12224, NM(237), SITE(7828), t12225, uint32_t(1)); }); }), get(L2_11547, NM(63), SITE(7829)), Value(0.1)}; call(mixc14_11546, undefined, t12223, uint32_t(3)); }), undefined, X02_11550, X12_11551, c2_11543, PX_11548, PY_11549, world_11544, css11_11545); });
if (less(get(L2_11547, NM(189), SITE(7830)), Value(0.01), 1)) {
{
(void)({ double t12228 = (num(get(i_11542, NM(64), SITE(7831))) - 19.0); Value t12229 = add(get(i_11542, NM(64), SITE(7832)), Value(19.0)); Value t12230 = listed({Value(255.0), Value(226.0), Value(178.0)}); f760(Value(t12228), t12229, Value(13.9), Value(23.4), t12230, Value((0.2 * num(get(L2_11547, NM(189), SITE(7833))))), X02_11550, X12_11551, c2_11543, PX_11548, PY_11549, world_11544, css11_11545); });
(void)({ double t12231 = (num(get(i_11542, NM(64), SITE(7834))) - 19.0); Value t12232 = add(get(i_11542, NM(64), SITE(7835)), Value(19.0)); Value t12233 = listed({Value(255.0), Value(226.0), Value(178.0)}); f760(Value(t12231), t12232, Value(11.45), Value(13.9), t12233, Value((0.1 * num(get(L2_11547, NM(189), SITE(7836))))), X02_11550, X12_11551, c2_11543, PX_11548, PY_11549, world_11544, css11_11545); });
}
}
(void)({ Value t12234 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f761(K_11541, i_11542, slab2_11564, mark_11562, t12234, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_11587 = 0.0;
for (; ({ double t12236 = q2_11587; less(Value(t12236), get(G.STOP_553, NM(854), SITE(7837)), 0); }); (q2_11587 = (q2_11587 + 1.0))) {
{
Value X_11588 = ({ const Value t12237[] = {i_11542, Value(q2_11587)}; call(G.dockAt_555, undefined, t12237, uint32_t(2)); });
for (Walk t12238(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t12238.next();) { const Value t12239 = listOf(t12238.now()); Value za_11589 = element(t12239, 0.0); Value zb_11590 = element(t12239, 1.0);
(void)({ double t12240 = (num(X_11588) - 2.7); f760(Value(t12240), add(X_11588, Value(2.7)), za_11589, zb_11590, mark_11562, Value(0.55), X02_11550, X12_11551, c2_11543, PX_11548, PY_11549, world_11544, css11_11545); });
}
}
} }
return undefined;
}
Value w753(const Call& c) { (void)c;  return Value(f753(c[0], c[1])); }
// H6 27415
Value f765(Value X_11630, Value world_11621) { 
return ({ const Value t12322 = world_11621; ({ const Value t12323[] = {X_11630}; invoke(t12322, NM(344), SITE(7885), t12323, uint32_t(1)); }); });
}
// when 29023
Value w915(const Call& c) { (void)c;     Value N8_12183 = c[0]; 
return Value(less(get(N8_12183, NM(245), SITE(9044)), Value(8.0), 1));
}
// function 29304
Value w960(const Call& c) { (void)c;   const Value S37_12269 = c.fn->held_()[0];  Value a2_12274 = c[0]; Value i_12275 = c[1]; 
return ({ const Value t14856 = a2_12274; ({ const Value t14857[] = {Value((num(get(S37_12269, NM(0), SITE(9477))) - num(i_12275))), get(S37_12269, NM(88), SITE(9478)), made(SHAPE(175), {Value(0.8)})}; invoke(t14856, NM(898), SITE(9479), t14857, uint32_t(3)); }); });
}
// function 29945
Value w1072(const Call& c) { (void)c;     Value q2_12502 = c[0]; 
return Value(({ const bool t16337 = true; set(q2_12502, NM(908), Value(t16337), SITE(10435)); t16337; }));
}
// function 29965
static Sleeper g1076(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12511 = c[0]; 
Value o_12512 = ({ const Value t16394 = S37_12511; ({ const Value t16395[] = {TX(674), TX(35)}; invoke(t16394, NM(900), SITE(10475), t16395, uint32_t(2)); }); }); Value d_12513 = ({ const Value t16396 = S37_12511; ({ const Value t16397[] = {({ const Value t16398[] = {S37_12511}; call(G.breed_989, undefined, t16398, uint32_t(1)); }), o_12512, made(SHAPE(178), {Value(false)})}; invoke(t16396, NM(901), SITE(10476), t16397, uint32_t(3)); }); });
(void)({ const bool t16399 = true; set(d_12513, NM(450), Value(t16399), SITE(10477)); t16399; });
(void)({ const bool t16400 = true; set(d_12513, NM(903), Value(t16400), SITE(10478)); t16400; });
(void)({ const Value t16401 = add(get(o_12512, NM(0), SITE(10479)), Value(5.0)); set(d_12513, NM(0), t16401, SITE(10480)); t16401; });
(void)({ const double t16402 = 1.0; set(d_12513, NM(96), Value(t16402), SITE(10481)); t16402; });
(void)({ const Value t16403 = TX(459); set(o_12512, NM(438), t16403, SITE(10482)); t16403; });
(void)({ const Value t16404 = S37_12511; ({ const Value t16405[] = {TX(1043), Value((-12.0)), o_12512}; invoke(t16404, NM(882), SITE(10483), t16405, uint32_t(3)); }); });
{ Box* i_12514 = box(Value(0.0));
for (bool t16406 = false;; t16406 = true) { if (t16406) { i_12514 = box(i_12514->v); (i_12514->v = Value((num(i_12514->v) + 1.0)));
 } if (!less(i_12514->v, Value(4.0), 0)) break;
{
Value x_12515 = ({ Value t16410 = ({ Value t16407 = get(S37_12511, NM(0), SITE(10484)); add(t16407, Value((truthy(double(i32(num(i_12514->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t16410, ({ const Value t16408 = S37_12511; ({ const Value t16409[] = {Value((-1.0)), Value(1.0)}; invoke(t16408, NM(97), SITE(10485), t16409, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t16411 = S37_12511; ({ const Value t16412[] = {({ const Value t16413 = d_12513; ({ const Value t16414[] = {x_12515, Value((num(get(S37_12511, NM(88), SITE(10486))) - 0.1)), made(SHAPE(175), {Value(4.6)})}; invoke(t16413, NM(898), SITE(10487), t16414, uint32_t(3)); }); }), ({ const Value t16415 = Value(function(w1077, "", 0, {S37_12511, o_12512, x_12515, Value(reinterpret_cast<uint64_t>(i_12514), 0)}, 0)); call(t16415, undefined, nullptr, uint32_t(0)); })}; invoke(t16411, NM(240), SITE(10488), t16412, uint32_t(2)); }); })});
(void)({ const Value t16416[] = {S37_12511, d_12513}; call(G.bark_990, undefined, t16416, uint32_t(2)); });
(void)(co_await Each{({ const Value t16417 = o_12512; ({ const Value t16418[] = {TX(1030), Value(1.4)}; invoke(t16417, NM(902), SITE(10489), t16418, uint32_t(2)); }); })});
}
} }
(void)({ const double t16419 = 0.0; set(o_12512, NM(438), Value(t16419), SITE(10490)); t16419; });
(void)(co_await Each{({ const Value t16420 = o_12512; ({ const Value t16421[] = {TX(752), Value(2.0)}; invoke(t16420, NM(902), SITE(10491), t16421, uint32_t(2)); }); })});
(void)({ const double t16423 = (({ Value t16422 = get(d_12513, NM(0), SITE(10492)); less(t16422, get(o_12512, NM(0), SITE(10493)), 1); }) ? 1.0 : (-1.0)); set(o_12512, NM(96), Value(t16423), SITE(10494)); t16423; });
(void)(co_await Each{({ const Value t16424 = o_12512; ({ const Value t16425[] = {TX(779), Value(2.0), made(SHAPE(98), {TX(666)})}; invoke(t16424, NM(902), SITE(10495), t16425, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16426 = d_12513; ({ const Value t16427[] = {({ Value t16428 = get(o_12512, NM(0), SITE(10496)); add(t16428, Value((num(get(o_12512, NM(96), SITE(10497))) * 0.6))); }), Value((num(get(S37_12511, NM(88), SITE(10498))) - 0.1)), made(SHAPE(175), {Value(2.0)})}; invoke(t16426, NM(898), SITE(10499), t16427, uint32_t(3)); }); })});
(void)({ const double t16429 = 0.3; set(d_12513, NM(738), Value(t16429), SITE(10500)); t16429; });
(void)(co_await Each{({ const Value t16430 = o_12512; ({ const Value t16431[] = {TX(779), Value(3.0)}; invoke(t16430, NM(902), SITE(10501), t16431, uint32_t(2)); }); })});
(void)({ const double t16432 = 0.0; set(d_12513, NM(738), Value(t16432), SITE(10502)); t16432; });
(void)({ const bool t16434 = ({ const bool t16433 = false; set(d_12513, NM(903), Value(t16433), SITE(10503)); t16433; }); set(d_12513, NM(450), Value(t16434), SITE(10504)); t16434; });
(void)({ const bool t16435 = true; set(d_12513, NM(906), Value(t16435), SITE(10505)); t16435; });
(void)(co_await Each{({ const Value t16436 = o_12512; invoke(t16436, NM(904), SITE(10506), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1076(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1076(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30850
Value w1166(const Call& c) { (void)c;   const Value S37_12717 = c.fn->held_()[0];  Value a2_12722 = c[0]; Value i_12723 = c[1]; 
return ({ const Value t18280 = a2_12722; ({ const Value t18281[] = {({ Value t18282 = add(get(S37_12717, NM(0), SITE(11815)), Value(3.4)); add(t18282, Value((num(i_12723) * 0.8))); }), get(S37_12717, NM(88), SITE(11816))}; invoke(t18280, NM(898), SITE(11817), t18281, uint32_t(2)); }); });
}
// function 30882
Value w1170(const Call& c) { (void)c;     Value a2_12731 = c[0]; 
return ({ const Value t18342 = a2_12731; ({ const Value t18343[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t18342, NM(904), SITE(11870), t18343, uint32_t(2)); }); });
}
// function 31012
Value w1188(const Call& c) { (void)c;     Value q2_12767 = c[0]; 
return ({ const Value t18599 = q2_12767; ({ const Value t18600[] = {TX(752), Value(3.0)}; invoke(t18599, NM(902), SITE(12042), t18600, uint32_t(2)); }); });
}
// function 31364
static Sleeper g1229(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12876 = c[0]; 
Value a2_12877 = ({ const Value t19217 = S37_12876; ({ const Value t19218[] = {({ const Value t19219 = S37_12876; ({ const Value t19220[] = {TX(662), TX(679), TX(708), TX(876)}; invoke(t19219, NM(899), SITE(12400), t19220, uint32_t(4)); }); }), ({ const Value t19221 = S37_12876; ({ const Value t19222[] = {TX(35), TX(32)}; invoke(t19221, NM(899), SITE(12401), t19222, uint32_t(2)); }); })}; invoke(t19217, NM(900), SITE(12402), t19218, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19223 = a2_12877; ({ const Value t19224[] = {get(S37_12876, NM(0), SITE(12403)), get(S37_12876, NM(88), SITE(12404))}; invoke(t19223, NM(898), SITE(12405), t19224, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19225 = a2_12877; ({ const Value t19226[] = {TX(173), Value(1.6)}; invoke(t19225, NM(902), SITE(12406), t19226, uint32_t(2)); }); })});
Value b_12878 = ({ const Value t19227 = S37_12876; ({ const Value t19228[] = {TX(929), get(S37_12876, NM(0), SITE(12407)), add(get(S37_12876, NM(88), SITE(12408)), Value(0.1)), made(SHAPE(183), {({ const Value t19229 = S37_12876; ({ const Value t19230[] = {TX(1203), TX(1204), TX(1205)}; invoke(t19229, NM(899), SITE(12409), t19230, uint32_t(3)); }); })})}; invoke(t19227, NM(907), SITE(12410), t19228, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19231 = a2_12877; ({ const Value t19232[] = {TX(619), Value(3.0)}; invoke(t19231, NM(902), SITE(12411), t19232, uint32_t(2)); }); })});
Value t0_12879 = get(S37_12876, NM(104), SITE(12412)); Value T4_12880 = ({ const Value t19233 = S37_12876; ({ const Value t19234[] = {Value(35.0), Value(80.0)}; invoke(t19233, NM(97), SITE(12413), t19234, uint32_t(2)); }); });
while (less(Value((num(get(S37_12876, NM(104), SITE(12414))) - num(t0_12879))), T4_12880, 0)) {
{
(void)(co_await Each{({ const Value t19235 = a2_12877; ({ const Value t19236[] = {TX(1206), Value(8.0)}; invoke(t19235, NM(902), SITE(12415), t19236, uint32_t(2)); }); })});
if (truthy(({ const Value t19237 = S37_12876; ({ const Value t19238[] = {Value(0.6)}; invoke(t19237, NM(584), SITE(12416), t19238, uint32_t(1)); }); }))) {
(void)({ const Value t19239 = S37_12876; ({ const Value t19240[] = {TX(997), Value((-28.0)), a2_12877}; invoke(t19239, NM(882), SITE(12417), t19240, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t19241 = a2_12877; ({ const Value t19242[] = {TX(619), Value(2.0)}; invoke(t19241, NM(902), SITE(12418), t19242, uint32_t(2)); }); })});
(void)({ const Value t19243 = a2_12877; ({ const Value t19244[] = {TX(1207), Value((-24.0))}; invoke(t19243, NM(947), SITE(12419), t19244, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19245 = a2_12877; ({ const Value t19246[] = {TX(720), Value(3.3)}; invoke(t19245, NM(902), SITE(12420), t19246, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19247 = a2_12877; ({ const Value t19248[] = {TX(173), Value(1.6)}; invoke(t19247, NM(902), SITE(12421), t19248, uint32_t(2)); }); })});
(void)({ const bool t19249 = true; set(b_12878, NM(908), Value(t19249), SITE(12422)); t19249; });
(void)(co_await Each{({ const Value t19250 = a2_12877; invoke(t19250, NM(904), SITE(12423), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1229(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1229(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33880
Value w1397(const Call& c) { (void)c;   const Value S37_13394 = c.fn->held_()[0];  Value a2_13403 = c[0]; 
return ({ const Value t22488 = a2_13403; ({ const Value t22489[] = {({ const Value t22490 = S37_13394; ({ const Value t22491[] = {TX(610), TX(672), TX(459)}; invoke(t22490, NM(899), SITE(14524), t22491, uint32_t(3)); }); }), Value(3.0), made(SHAPE(98), {TX(614)})}; invoke(t22488, NM(902), SITE(14525), t22489, uint32_t(3)); }); });
}
// function 36726
Value w1465(const Call& c) { (void)c;   const Value C4_13690 = c.fn->held_()[0]; const Value c2_13681 = c.fn->held_()[1]; const Value q2_13687 = c.fn->held_()[2]; const Value o_13686 = c.fn->held_()[3];   
(void)({ const Value t23473 = get(C4_13690, NM(248), SITE(15361)); set(c2_13681, NM(140), t23473, SITE(15362)); t23473; });
(void)f1456((truthy(get(q2_13687, NM(320), SITE(15363))) ? 0.05 : 0.12), q2_13687, o_13686, c2_13681);
return undefined;
}
// pipesOf 38873
Value f1509(Value i_14238, Value d_14239) { Globals& G = *now_; 
Value out8_14240 = Value(object()); Value tips_14241 = Value(array()); Value tubes2_14242 = Value(array()); Value P14_14243 = element(G.PIPES_1134, i_14238);
for (Walk t24451(({ const Value t24457 = ({ Value t24453; t24453 = ({ const Value t24455 = ({ const Value t24454 = P14_14243; if (t24454.none()) goto L24452; get(t24454, NM(1023), SITE(16013)); }); if (t24455.none()) goto L24452; ({ const Value t24456[] = {TX(190)}; invoke(t24455, NM(45), SITE(16014), t24456, uint32_t(1)); }); }); L24452: t24453; }); truthy(t24457) ? t24457 : Value(array()); })); t24451.next();) { Value ref_14244 = t24451.now();
{
const Value t24460 = listOf(({ const Value t24458 = ref_14244; ({ const Value t24459[] = {TX(103)}; invoke(t24458, NM(45), SITE(16015), t24459, uint32_t(1)); }); })); Value k_14245 = element(t24460, 0.0); Value r_14246 = element(t24460, 1.0); const Value t24465 = listOf(({ const Value t24463 = ({ const Value t24461 = r_14246; ({ const Value t24462[] = {TX(1362)}; invoke(t24461, NM(45), SITE(16016), t24462, uint32_t(1)); }); }); ({ const Value t24464[] = {global(NM(1024), SITE(16017))}; invoke(t24463, NM(41), SITE(16018), t24464, uint32_t(1)); }); })); Value a2_14247 = element(t24465, 0.0); Value t24466 = element(t24465, 1.0); if (t24466.undef()) t24466 = a2_14247; Value b_14248 = t24466;
(void)({ const Value t24467 = construct(global(NM(433), SITE(16019)), nullptr, uint32_t(0)); put(out8_14240, k_14245, t24467); t24467; });
{ Value n3_14249 = a2_14247;
for (; less(n3_14249, b_14248, 2); (n3_14249 = Value((num(n3_14249) + 1.0)))) {
(void)({ const Value t24469 = element(out8_14240, k_14245); ({ const Value t24470[] = {n3_14249}; invoke(t24469, NM(437), SITE(16020), t24470, uint32_t(1)); }); });
} }
}
}
for (Walk t24471(({ const Value t24475 = ({ Value t24473; t24473 = ({ const Value t24474 = P14_14243; if (t24474.none()) goto L24472; get(t24474, NM(1025), SITE(16021)); }); L24472: t24473; }); truthy(t24475) ? t24475 : Value(array()); })); t24471.next();) { Value t_14250 = t24471.now();
{
Value m3_14251 = ({ const Value t24476 = t_14250; ({ const Value t24477[] = {regex(TX(1363), "")}; invoke(t24476, NM(1026), SITE(16022), t24477, uint32_t(1)); }); });
(void)({ const Value t24478 = tubes2_14242; ({ const Value t24479[] = {made(SHAPE(287), {Value(num(element(m3_14251, 1.0))), element(m3_14251, 2.0), ({ const Value t24480[] = {element(m3_14251, 3.0)}; call(G.nums_1136, undefined, t24480, uint32_t(1)); })})}; invoke(t24478, NM(5), SITE(16023), t24479, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_14239, NM(241), SITE(16024))) && !truthy(get(d_14239, NM(1027), SITE(16025)))) && !truthy(get(d_14239, NM(543), SITE(16026))))) {
(void)({ const Value t24482 = ({ const Value t24481[] = {get(d_14239, NM(1028), SITE(16027))}; call(G.split2_1135, undefined, t24481, uint32_t(1)); }); ({ const Value t24483[] = {Value(function(w1510, "", 2, {out8_14240, d_14239, tubes2_14242, tips_14241}, 2))}; invoke(t24482, NM(12), SITE(16028), t24483, uint32_t(1)); }); });
}
return made(SHAPE(288), {out8_14240, tips_14241, tubes2_14242});
}
// limb3 41770
Value f1562(Value s2_14660) { Globals& G = *now_; 
Value P14_14661 = ({ const Value t25230 = ({ const Value t25228 = s2_14660; ({ const Value t25229[] = {TX(190)}; invoke(t25228, NM(45), SITE(16503), t25229, uint32_t(1)); }); }); ({ const Value t25231[] = {G.num3_1148}; invoke(t25230, NM(41), SITE(16504), t25231, uint32_t(1)); }); }); Value n3_14662 = lengthOf(P14_14661, SITE(16505)); Value q2_14663 = Value(array()); Value p_14665 = construct(global(NM(348), SITE(16506)), nullptr, uint32_t(0));
{ double i_14670 = 0.0;
for (; ({ double t25233 = i_14670; (t25233 < (num(n3_14662) - 1.0)); }); (i_14670 = (i_14670 + 1.0))) {
{ double k_14671 = 0.0;
for (; (k_14671 < 8.0); (k_14671 = (k_14671 + 1.0))) {
{
double t_14672 = (k_14671 / 8.0); Value a2_14673 = f1563((i_14670 - 1.0), P14_14661, n3_14662); Value b_14674 = f1563(i_14670, P14_14661, n3_14662); Value c2_14675 = f1563((i_14670 + 1.0), P14_14661, n3_14662); Value d_14676 = f1563((i_14670 + 2.0), P14_14661, n3_14662);
(void)({ const Value t25235 = q2_14663; ({ const Value t25236[] = {({ const Value t25237 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t25238[] = {Value(function(w1564, "", 1, {b_14674, c2_14675, a2_14673, Value(t_14672), d_14676}, 2))}; invoke(t25237, NM(41), SITE(16507), t25238, uint32_t(1)); }); })}; invoke(t25235, NM(5), SITE(16508), t25236, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t25239 = q2_14663; ({ const Value t25240[] = {element(P14_14661, (num(n3_14662) - 1.0))}; invoke(t25239, NM(5), SITE(16509), t25240, uint32_t(1)); }); });
double e_14667 = (num(lengthOf(q2_14663, SITE(16510))) - 1.0); double H6_14668 = (M_PI / 2.0);
(void)({ const Value t25241 = q2_14663; ({ const Value t25242[] = {Value(function(w1566, "", 2, {p_14665, Value(H6_14668), q2_14663}, 2))}; invoke(t25241, NM(12), SITE(16511), t25242, uint32_t(1)); }); });
(void)({ const Value t25243 = p_14665; ({ const Value t25244[] = {element(element(q2_14663, e_14667), 0.0), element(element(q2_14663, e_14667), 1.0), element(element(q2_14663, e_14667), 2.0), Value((f1565(Value(e_14667), q2_14663) + H6_14668)), Value((f1565(Value(e_14667), q2_14663) - H6_14668)), Value(true)}; invoke(t25243, NM(158), SITE(16512), t25244, uint32_t(6)); }); });
{ double i_14685 = e_14667;
for (; (i_14685 >= 0.0); (i_14685 = (i_14685 - 1.0))) {
{
const Value t25246 = listOf(element(q2_14663, i_14685)); Value x_14686 = element(t25246, 0.0); Value y_14687 = element(t25246, 1.0); Value r_14688 = element(t25246, 2.0);
(void)({ const Value t25247 = p_14665; ({ const Value t25248[] = {add(x_14686, Value((num(r_14688) * std::cos((f1565(Value(i_14685), q2_14663) - H6_14668))))), add(y_14687, Value((num(r_14688) * std::sin((f1565(Value(i_14685), q2_14663) - H6_14668)))))}; invoke(t25247, NM(147), SITE(16513), t25248, uint32_t(2)); }); });
}
} }
(void)({ const Value t25249 = p_14665; ({ const Value t25250[] = {element(element(q2_14663, 0.0), 0.0), element(element(q2_14663, 0.0), 1.0), element(element(q2_14663, 0.0), 2.0), Value((f1565(Value(0.0), q2_14663) - H6_14668)), Value((f1565(Value(0.0), q2_14663) + H6_14668)), Value(true)}; invoke(t25249, NM(158), SITE(16514), t25250, uint32_t(6)); }); });
(void)({ const Value t25251 = p_14665; invoke(t25251, NM(146), SITE(16515), nullptr, uint32_t(0)); });
return p_14665;
}
// seg2 42414
Value f1620(double r0_14968, double r12_14969, double e_14970, Value h4_14971, double v_14972, Value ctx_14749, Value tone3_14767, Value base9_14777) { if (missing(v_14972)) v_14972 = 1.0; 
(void)({ const Value t26467 = ctx_14749; invoke(t26467, NM(141), SITE(17519), nullptr, uint32_t(0)); });
(void)({ const Value t26468 = ctx_14749; ({ const Value t26469[] = {Value(0.0), Value(0.0), Value(r12_14969), Value((-e_14970)), Value(e_14970)}; invoke(t26468, NM(158), SITE(17520), t26469, uint32_t(5)); }); });
(void)({ const Value t26470 = ctx_14749; ({ const Value t26471[] = {Value(0.0), Value(0.0), Value(r0_14968), Value((e_14970 * 0.94)), Value(((-e_14970) * 0.94)), Value(true)}; invoke(t26470, NM(158), SITE(17521), t26471, uint32_t(6)); }); });
(void)({ const Value t26472 = ctx_14749; invoke(t26472, NM(146), SITE(17522), nullptr, uint32_t(0)); });
(void)({ const Value t26474 = ({ const Value t26473[] = {h4_14971}; call(tone3_14767, undefined, t26473, uint32_t(1)); }); set(ctx_14749, NM(49), t26474, SITE(17523)); t26474; });
(void)({ const double t26475 = (num(base9_14777) * v_14972); set(ctx_14749, NM(163), Value(t26475), SITE(17524)); t26475; });
(void)({ const Value t26476 = ctx_14749; invoke(t26476, NM(143), SITE(17525), nullptr, uint32_t(0)); });
return undefined;
}
// lowFog 45493
Value f1690(Value K_15982, Value was_15983, Value z_15984) { Globals& G = *now_; 
Value H6_15985 = ({ const Value t28383 = G.heavens2_1280; ({ const Value t28384[] = {get(K_15982, NM(101), SITE(18523))}; invoke(t28383, NM(159), SITE(18524), t28384, uint32_t(1)); }); }); Value R3_15986 = ({ Value t28386; t28386 = ({ const Value t28387 = H6_15985; if (t28387.none()) goto L28385; get(t28387, NM(69), SITE(18525)); }); L28385: t28386; });
if (!truthy(R3_15986)) {
return undefined;
}
if (less(get(R3_15986, NM(278), SITE(18526)), Value(0.02), 1)) {
(void)f1692(K_15982, H6_15985, get(R3_15986, NM(278), SITE(18527)), was_15983, z_15984);
}
Value a2_15987 = get(R3_15986, NM(1128), SITE(18528));
if (((less(a2_15987, Value(0.03), 0) || less(z_15984, Value(140.0), 0)) || less(was_15983, Value(8000.0), 1))) {
return undefined;
}
const Value t28388 = K_15982; needObject(t28388); Value c2_15988 = get(t28388, NM(110), SITE(18529)); Value box10_15989 = get(t28388, NM(212), SITE(18530)); Value right_15990 = get(t28388, NM(272), SITE(18531)); Value L2_15991 = get(t28388, NM(154), SITE(18532)); Value s2_15992 = get(t28388, NM(64), SITE(18533)); Value PX_15993 = get(t28388, NM(268), SITE(18534)); Value PY_15994 = get(t28388, NM(269), SITE(18535)); Value f3_15995 = get(t28388, NM(166), SITE(18536)); Value dz_15996 = get(t28388, NM(257), SITE(18537)); Value world_15997 = get(t28388, NM(101), SITE(18538)); Value land_15998 = get(t28388, NM(63), SITE(18539)); Value time_15999 = get(t28388, NM(105), SITE(18540)); Value here3_16000 = get(t28388, NM(102), SITE(18541)); double zz_16001 = std::sqrt((num(was_15983) * num(z_15984))); double m3_16002 = (num(f3_15995) / num(add(Value(zz_16001), dz_15996))); double G15_16003 = (190.0 + (zz_16001 * 0.55)); Value b_16004 = ({ const Value t28389[] = {s2_15992, Value(zz_16001)}; call(PX_15993, undefined, t28389, uint32_t(2)); }); double lo_16005 = (std::floor((num(add(s2_15992, Value(((num(get(box10_15989, NM(0), SITE(18542))) - num(b_16004)) / m3_16002)))) / G15_16003)) - 1.0); double hi_16006 = (std::ceil((num(add(s2_15992, Value(((num(right_15990) - num(b_16004)) / m3_16002)))) / G15_16003)) + 1.0);
{ Box* i_16007 = box(Value(lo_16005));
for (bool t28390 = false;; t28390 = true) { if (t28390) { i_16007 = box(i_16007->v); (i_16007->v = Value((num(i_16007->v) + 1.0)));
 } if (!less(i_16007->v, Value(hi_16006), 2)) break;
{
Value come_16009 = ({ const Value t28391[] = {Value((({ double t28392 = (num(a2_15987) * 1.15); (t28392 - num(f1691(0.0, H6_15985, i_16007, z_15984))); }) / 0.25))}; call(G.clamp_25, undefined, t28391, uint32_t(1)); });
if (less(come_16009, Value(0.0), 2)) {
continue;
}
Value id_16010 = glue({z_15984, TX(103), i_16007->v});
Value q2_16011 = ({ const Value t28393 = get(H6_15985, NM(1188), SITE(18543)); ({ const Value t28394[] = {id_16010}; invoke(t28393, NM(159), SITE(18544), t28394, uint32_t(1)); }); });
if (({ Value t28395 = q2_16011; equal(t28395, ({ 0.0; undefined; })); })) {
{
double X_16019 = (num(({ Value t28396 = i_16007->v; add(t28396, f1691(1.0, H6_15985, i_16007, z_15984)); })) * G15_16003); double d_16020 = (50.0 + (zz_16001 * 0.16)); Value y2_16021 = ({ const Value t28397 = land_15998; ({ const Value t28398[] = {Value(X_16019), Value(zz_16001)}; invoke(t28397, NM(6), SITE(18545), t28398, uint32_t(2)); }); }); double dip2_16022 = ((num(({ Value t28403 = ({ const Value t28399 = land_15998; ({ const Value t28400[] = {Value((X_16019 - d_16020)), Value(zz_16001)}; invoke(t28399, NM(6), SITE(18546), t28400, uint32_t(2)); }); }); add(t28403, ({ const Value t28401 = land_15998; ({ const Value t28402[] = {Value((X_16019 + d_16020)), Value(zz_16001)}; invoke(t28401, NM(6), SITE(18547), t28402, uint32_t(2)); }); })); })) / 2.0) - num(y2_16021));
(void)(q2_16011 = (less(y2_16021, Value(1.5), 0) ? listed({Value(X_16019), Value(Jmax(0.0, num(y2_16021))), Value(1.0)}) : ((dip2_16022 > (0.004 * zz_16001)) ? listed({Value(X_16019), y2_16021, ({ const Value t28404[] = {Value(dip2_16022), Value((0.004 * zz_16001)), Value((0.02 * zz_16001))}; call(G.ease_28, undefined, t28404, uint32_t(3)); })}) : (((std::fabs(dip2_16022) < (0.0025 * zz_16001)) && less(f1691(5.0, H6_15985, i_16007, z_15984), Value(0.4), 0)) ? listed({Value(X_16019), y2_16021, Value(0.8)}) : null))));
if (less(get(get(H6_15985, NM(1188), SITE(18548)), NM(160), SITE(18549)), Value(700.0), 1)) {
(void)({ const Value t28405 = get(H6_15985, NM(1188), SITE(18550)); invoke(t28405, NM(161), SITE(18551), nullptr, uint32_t(0)); });
}
(void)({ const Value t28406 = get(H6_15985, NM(1188), SITE(18552)); ({ const Value t28407[] = {id_16010, q2_16011}; invoke(t28406, NM(162), SITE(18553), t28407, uint32_t(2)); }); });
}
}
if (!truthy(q2_16011)) {
continue;
}
double W8_16012 = (((150.0 + (zz_16001 * 0.42)) * num(({ const Value t28408[] = {Value(0.7), Value(1.3), f1691(2.0, H6_15985, i_16007, z_15984)}; call(G.mix_26, undefined, t28408, uint32_t(3)); }))) * m3_16002); double T4_16013 = (W8_16012 * num(({ const Value t28409[] = {Value(0.11), Value(0.17), f1691(3.0, H6_15985, i_16007, z_15984)}; call(G.mix_26, undefined, t28409, uint32_t(3)); }))); Value x_16014 = ({ const Value t28410[] = {({ Value t28412 = element(q2_16011, 0.0); add(t28412, Value((std::sin(num(({ double t28411 = (num(time_15999) * 0.02); add(Value(t28411), i_16007->v); }))) * 12.0))); }), Value(zz_16001)}; call(PX_15993, undefined, t28410, uint32_t(2)); }); Value y_16015 = add(({ const Value t28413[] = {element(q2_16011, 1.0), Value(zz_16001)}; call(PY_15994, undefined, t28413, uint32_t(2)); }), Value((T4_16013 * 0.22)));
if ((({ Value t28414 = add(x_16014, Value((W8_16012 / 2.0))); less(t28414, get(box10_15989, NM(0), SITE(18554)), 0); }) || less(Value((num(x_16014) - (W8_16012 / 2.0))), right_15990, 1))) {
continue;
}
double e_16016 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_16007->v) * 7.0)), z_15984))), 6.0)); Value k_16017 = ({ const Value t28415 = H6_15985; ({ const Value t28416[] = {Value((-e_16016)), TX(1575), Value(256.0), Value(48.0), Value(((e_16016 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(318), {L2_15991, K_15982, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t28415, NM(159), SITE(18555), t28416, uint32_t(9)); }); });
if (!truthy(k_16017)) {
continue;
}
(void)({ const double t28423 = ({ double t28422 = ({ double t28419 = ({ double t28417 = (0.82 * num(come_16009)); (t28417 * num(element(q2_16011, 2.0))); }); (t28419 * num(({ const Value t28418[] = {Value((num(time_15999) - num(get(k_16017, NM(1185), SITE(18556))))), Value(0.0), Value(1.4)}; call(G.ease_28, undefined, t28418, uint32_t(3)); }))); }); (t28422 * (1.0 - num(({ const Value t28420[] = {({ const Value t28421 = get(here3_16000, NM(1128), SITE(18557)); truthy(t28421) ? t28421 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t28420, uint32_t(3)); })))); }); set(c2_15988, NM(163), Value(t28423), SITE(18558)); t28423; });
(void)({ const Value t28424 = c2_15988; ({ const Value t28425[] = {get(k_16017, NM(653), SITE(18559)), Value((num(x_16014) - (W8_16012 / 2.0))), Value((num(y_16015) - T4_16013)), Value(W8_16012), Value(T4_16013)}; invoke(t28424, NM(164), SITE(18560), t28425, uint32_t(5)); }); });
}
} }
(void)({ const double t28426 = 1.0; set(c2_15988, NM(163), Value(t28426), SITE(18561)); t28426; });
return undefined;
}
// fromReport 46077
Value f1699(Value d_16084) { Globals& G = *now_; 
Value c2_16085 = ({ Value t28508; t28508 = ({ const Value t28509 = d_16084; if (t28509.none()) goto L28507; get(t28509, NM(1201), SITE(18627)); }); L28507: t28508; });
if (((!truthy(c2_16085) || !truthy(({ const Value t28510 = global(NM(1024), SITE(18628)); ({ const Value t28511[] = {get(c2_16085, NM(1202), SITE(18629))}; invoke(t28510, NM(1203), SITE(18630), t28511, uint32_t(1)); }); }))) || !truthy(({ const Value t28512 = global(NM(1024), SITE(18631)); ({ const Value t28513[] = {get(c2_16085, NM(1204), SITE(18632))}; invoke(t28512, NM(1203), SITE(18633), t28513, uint32_t(1)); }); })))) {
return null;
}
Value k_16086 = get(c2_16085, NM(1204), SITE(18634)); double i_16088 = (num(f1700(get(c2_16085, NM(1205), SITE(18635)))) * 4.0);
Value least_16089 = ({ const Value t28514 = element(made(SHAPE(321), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_16086); truthy(t28514) ? t28514 : Value(0.0); }); Value rain2_16090 = ({ const Value t28515[] = {Value(Jmax(num(least_16089), ((i_16088 > 0.1) ? Jpow((i_16088 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp_25, undefined, t28515, uint32_t(1)); }); Value w_16091 = f1700(get(c2_16085, NM(1228), SITE(18636))); Value see3_16092 = (truthy(({ const Value t28516 = global(NM(1024), SITE(18638)); ({ const Value t28517[] = {get(c2_16085, NM(1229), SITE(18639))}; invoke(t28516, NM(1203), SITE(18640), t28517, uint32_t(1)); }); })) ? get(c2_16085, NM(1229), SITE(18637)) : Value(20000.0));
Value fog_16093 = (((equal(k_16086, Value(45.0)) || equal(k_16086, Value(48.0))) || less(see3_16092, Value(1000.0), 0)) ? ({ const Value t28518[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_16092)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp_25, undefined, t28518, uint32_t(1)); }) : Value(((less(see3_16092, Value(5000.0), 0) && less(rain2_16090, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_16094 = (num(f1700(get(c2_16085, NM(1230), SITE(18641)))) / 100.0); double lo_16095 = (truthy(({ const Value t28519 = global(NM(1024), SITE(18643)); ({ const Value t28520[] = {get(c2_16085, NM(1231), SITE(18644))}; invoke(t28519, NM(1203), SITE(18645), t28520, uint32_t(1)); }); })) ? (num(get(c2_16085, NM(1231), SITE(18642))) / 100.0) : cc_16094); double mi_16096 = (num(f1700(get(c2_16085, NM(1232), SITE(18646)))) / 100.0); double hi_16097 = (num(f1700(get(c2_16085, NM(1233), SITE(18647)))) / 100.0); double open10_16098 = (1.0 - Jmax(lo_16095, (0.8 * mi_16096)));
return made(SHAPE(322), {Value(lo_16095), Value(mi_16096), Value(hi_16097), ({ const Value t28521[] = {Value(((1.1 * open10_16098) + 0.1))}; call(G.clamp_25, undefined, t28521, uint32_t(1)); }), ({ const Value t28522[] = {Value(((1.15 * open10_16098) + 0.08))}; call(G.clamp_25, undefined, t28522, uint32_t(1)); }), Value(cc_16094), rain2_16090, Value(((equal(k_16086, Value(96.0)) || equal(k_16086, Value(99.0))) ? 0.6 : 0.0)), fog_16093, w_16091, ({ const Value t28523[] = {Value(((num(f1700(get(c2_16085, NM(1240), SITE(18648)))) - num(w_16091)) / 10.0))}; call(G.clamp_25, undefined, t28523, uint32_t(1)); }), Value(({ Value t28524 = f1700(get(c2_16085, NM(1241), SITE(18649))); (num(t28524) * G.RAD5_1282); })), Value((less(k_16086, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_16085, NM(1202), SITE(18650)), f1700(get(d_16084, NM(1238), SITE(18651))), (less(see3_16092, Value(1000.0), 0) ? Value(0.1) : ({ const Value t28525[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_16092)))) / 2.6))}; call(G.clamp_25, undefined, t28525, uint32_t(1)); })), k_16086});
}
// f3 46099
double f1704(double h4_16109, Value world_16104, double day17_16105, double el2_16106) { Globals& G = *now_; 
return (({ Value t28542 = get(get(({ const Value t28540 = world_16104; ({ const Value t28541[] = {Value(((day17_16105 * 24.0) + h4_16109))}; invoke(t28540, NM(295), SITE(18667), t28541, uint32_t(1)); }); }), NM(230), SITE(18668)), NM(298), SITE(18669)); (num(t28542) / G.RAD5_1282); }) - el2_16106);
}
// grow3 49564
Value f1771(double i_16565, Value sd_16546, double n3_16518, Value G15_16545, Value world_16528, Value RG_16536, Value z_16519, Value z2_16520, Value land_16529, Value seaNow_16543, Value rill_16544) { Globals& G = *now_; 
double X_16566 = (num(add(Value(i_16565), ({ const Value t29554[] = {sd_16546, Value((1200.0 + n3_16518)), Value(i_16565)}; call(G.hash_29, undefined, t29554, uint32_t(3)); }))) * num(G15_16545)); const Value t29557 = listOf(({ const Value t29555 = world_16528; ({ const Value t29556[] = {Value(X_16566)}; invoke(t29555, NM(379), SITE(19150), t29556, uint32_t(1)); }); })); Value ka_16567 = element(t29557, 0.0); Value kb_16568 = element(t29557, 1.0); Value t_16569 = element(t29557, 2.0); Value R3_16570 = element(RG_16536, (less(({ const Value t29558[] = {sd_16546, Value((1220.0 + n3_16518)), Value(i_16565)}; call(G.hash_29, undefined, t29558, uint32_t(3)); }), t_16569, 0) ? kb_16568 : ka_16567));
if (truthy(({ const Value t29559 = get(R3_16570, NM(79), SITE(19151)); truthy(t29559) ? t29559 : get(R3_16570, NM(1271), SITE(19152)); }))) {
return null;
}
double u_16571 = (0.06 + (0.88 * num(({ const Value t29560[] = {sd_16546, Value((1240.0 + n3_16518)), Value(i_16565)}; call(G.hash_29, undefined, t29560, uint32_t(3)); })))); Value zz_16572 = ({ const Value t29561[] = {z_16519, z2_16520, Value(u_16571)}; call(G.mix_26, undefined, t29561, uint32_t(3)); });
if (truthy(({ const Value t29566 = ({ const Value t29562 = get(land_16529, NM(309), SITE(19153)); ({ const Value t29563[] = {Value(X_16566), zz_16572}; invoke(t29562, NM(468), SITE(19154), t29563, uint32_t(2)); }); }); truthy(t29566) ? t29566 : Value(less(({ const Value t29564 = land_16529; ({ const Value t29565[] = {Value(X_16566), zz_16572}; invoke(t29564, NM(278), SITE(19155), t29565, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_16574 = ({ const Value t29567 = land_16529; ({ const Value t29568[] = {Value(X_16566), z_16519}; invoke(t29567, NM(6), SITE(19156), t29568, uint32_t(2)); }); }); Value h22_16575 = f1772(X_16566, z2_16520, world_16528, land_16529);
if (truthy(({ const Value t29571 = ({ const Value t29569 = seaNow_16543; !truthy(t29569) ? t29569 : Value((Jmin(num(h1_16574), num(h22_16575)) < 2.0)); }); truthy(t29571) ? t29571 : ({ const Value t29570 = rill_16544; !truthy(t29570) ? t29570 : Value(less(Value(Jmin(num(h1_16574), num(h22_16575))), add(rill_16544, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_16576 = ({ const Value t29572[] = {R3_16570}; call(G.bears_1437, undefined, t29572, uint32_t(1)); }); Value r_16577 = ({ const Value t29573[] = {sd_16546, Value((1260.0 + n3_16518)), Value(i_16565)}; call(G.hash_29, undefined, t29573, uint32_t(3)); }); Value k_16578 = (less(r_16577, element(q2_16576, 0.0), 0) ? TX(1724) : (less(r_16577, ({ Value t29579 = element(q2_16576, 0.0); add(t29579, element(q2_16576, 1.0)); }), 0) ? TX(80) : (less(r_16577, ({ Value t29578 = ({ Value t29577 = element(q2_16576, 0.0); add(t29577, element(q2_16576, 1.0)); }); add(t29578, element(q2_16576, 2.0)); }), 0) ? TX(1725) : (less(r_16577, ({ Value t29576 = ({ Value t29575 = ({ Value t29574 = element(q2_16576, 0.0); add(t29574, element(q2_16576, 1.0)); }); add(t29575, element(q2_16576, 2.0)); }); add(t29576, element(q2_16576, 3.0)); }), 0) ? TX(141) : null)))); double W8_16579 = (5.0 + (15.0 * Jpow(num(({ const Value t29580[] = {sd_16546, Value((1280.0 + n3_16518)), Value(i_16565)}; call(G.hash_29, undefined, t29580, uint32_t(3)); })), 2.0))); Value e_16580 = ({ const Value t29581 = land_16529; ({ const Value t29582[] = {Value((X_16566 + W8_16579)), z_16519}; invoke(t29581, NM(6), SITE(19157), t29582, uint32_t(2)); }); }); Value e2_16581 = f1772((X_16566 + W8_16579), z2_16520, world_16528, land_16529);
return made(SHAPE(329), {Value(X_16566), Value(u_16571), zz_16572, listed({h1_16574, h22_16575}), listed({e_16580, e2_16581}), k_16578, Value(W8_16579), Value((less(({ const Value t29583[] = {sd_16546, Value(1300.0), Value(((X_16566 / 60.0) + (n3_16518 * 5.0)))}; call(G.noise_30, undefined, t29583, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t29584[] = {sd_16546, Value((1310.0 + n3_16518)), Value(i_16565)}; call(G.hash_29, undefined, t29584, uint32_t(3)); }), Value(i_16565)});
}
// function 49998
Value w1805(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16681 = c.fn->held_()[0]; const double l_16780 = num(c.fn->held_()[1]); const double n3_16776 = num(c.fn->held_()[2]);  Value X_16781 = c[0]; 
return Value(({ double t29903 = ({ Value t29902 = ({ const Value t29899[] = {({ const Value t29900 = world_16681; ({ const Value t29901[] = {X_16781}; invoke(t29900, NM(98), SITE(19438), t29901, uint32_t(1)); }); })}; call(G.base_39, undefined, t29899, uint32_t(1)); }); (num(t29902) - G.OURS_33); }); (t29903 + (G.LANE_32 * (l_16780 - n3_16776))); }));
}
// mist 51142
Value f1910(Value K_17537, double n3_17538, Value z_17539, double a2_17540, Value Y_17541, double n__17542) { Globals& G = *now_; 
if ((!truthy(({ const Value t31239 = G.ROWS3_1528; ({ const Value t31240[] = {Value(n3_17538)}; invoke(t31239, NM(10), SITE(20056), t31240, uint32_t(1)); }); })) || (a2_17540 < 0.02))) {
return undefined;
}
const Value t31241 = K_17537; needObject(t31241); Value c2_17543 = get(t31241, NM(110), SITE(20057)); Value box10_17544 = get(t31241, NM(212), SITE(20058)); Value right_17545 = get(t31241, NM(272), SITE(20059)); Value s2_17546 = get(t31241, NM(64), SITE(20060)); Value f3_17547 = get(t31241, NM(166), SITE(20061)); Value dz_17548 = get(t31241, NM(257), SITE(20062)); Value world_17549 = get(t31241, NM(101), SITE(20063)); Value L2_17550 = get(t31241, NM(154), SITE(20064)); Value css11_17551 = get(t31241, NM(198), SITE(20065)); Value mixc14_17552 = get(t31241, NM(199), SITE(20066)); double m3_17553 = (num(f3_17547) / num(add(z_17539, dz_17548))); double w_17554 = (num(right_17545) - num(get(box10_17544, NM(0), SITE(20067))));
double y02_17555 = 0.0; double lo_17556 = 0.0;
{ double i_17562 = 0.0;
for (; (i_17562 < n__17542); (i_17562 = (i_17562 + 1.0))) {
(void)(y02_17555 = ({ double t31243 = y02_17555; (t31243 + (num(element(Y_17541, i_17562)) / n__17542)); }));
} }
{ double i_17563 = 0.0;
for (; (i_17563 < n__17542); (i_17563 = (i_17563 + 1.0))) {
(void)(lo_17556 = ({ double t31246 = lo_17556; (t31246 + ((Jmax(0.0, ({ Value t31245 = element(Y_17541, i_17563); (num(t31245) - y02_17555); })) * 2.0) / n__17542)); }));
} }
(void)(y02_17555 = ({ double t31247 = y02_17555; (t31247 + lo_17556); }));
double N8_17557 = 16.0; double top2_17558 = (y02_17555 - (23.0 * (0.5 + (0.5 * m3_17553)))); double low9_17559 = (y02_17555 + 30.0); Value col_17560 = ({ const Value t31248[] = {({ const Value t31249[] = {get(L2_17550, NM(246), SITE(20068)), get(L2_17550, NM(312), SITE(20069)), Value((0.55 * (1.0 - num(({ const Value t31250[] = {get(L2_17550, NM(298), SITE(20070)), Value((-2.0)), Value(5.0)}; call(G.ease_28, undefined, t31250, uint32_t(3)); })))))}; call(mixc14_17552, undefined, t31249, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L2_17550, NM(231), SITE(20071))))))}; call(mixc14_17552, undefined, t31248, uint32_t(3)); }); Value g_17561 = ({ const Value t31251 = c2_17543; ({ const Value t31252[] = {Value(0.0), Value(top2_17558), Value(0.0), Value(low9_17559)}; invoke(t31251, NM(233), SITE(20072), t31252, uint32_t(4)); }); });
for (Walk t31253(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t31253.next();) { const Value t31254 = listOf(t31253.now()); Value u_17564 = element(t31254, 0.0); Value q2_17565 = element(t31254, 1.0);
(void)({ const Value t31255 = g_17561; ({ const Value t31256[] = {u_17564, ({ const Value t31257[] = {col_17560, Value((((0.5 * num(q2_17565)) * a2_17540) * ((n3_17538 == 4.0) ? 1.0 : ((n3_17538 == 6.0) ? 0.8 : 0.5))))}; call(css11_17551, undefined, t31257, uint32_t(2)); })}; invoke(t31255, NM(234), SITE(20073), t31256, uint32_t(2)); }); });
}
(void)({ const Value t31258 = g_17561; set(c2_17543, NM(49), t31258, SITE(20074)); t31258; });
for (Walk t31259(listed({Value(16.0), Value(10.0), Value(5.0)})); t31259.next();) { Value up6_17566 = t31259.now();
{
(void)({ const Value t31260 = c2_17543; invoke(t31260, NM(141), SITE(20075), nullptr, uint32_t(0)); });
{ double i_17568 = 0.0;
for (; (i_17568 <= N8_17557); (i_17568 = (i_17568 + 1.0))) {
{
Value X_17569 = add(s2_17546, Value(((((i_17568 / N8_17557) - 0.3) * w_17554) / m3_17553)));
(void)({ const Value t31262 = c2_17543; ({ const Value t31263[] = {({ Value t31264 = get(box10_17544, NM(0), SITE(20076)); add(t31264, Value(((w_17554 * i_17568) / N8_17557))); }), Value(({ double t31267 = y02_17555; (t31267 - ({ double t31266 = (num(up6_17566) * (0.5 + (0.5 * m3_17553))); (t31266 * (0.75 + (0.7 * num(({ const Value t31265[] = {get(world_17549, NM(86), SITE(20077)), Value((889.0 + n3_17538)), Value((num(X_17569) / (260.0 + (num(z_17539) * 0.4))))}; call(G.noise_30, undefined, t31265, uint32_t(3)); }))))); })); }))}; invoke(t31262, NM(147), SITE(20078), t31263, uint32_t(2)); }); });
}
} }
double y12_17567 = low9_17559;
(void)({ const Value t31268 = c2_17543; ({ const Value t31269[] = {right_17545, Value(y12_17567)}; invoke(t31268, NM(147), SITE(20079), t31269, uint32_t(2)); }); });
(void)({ const Value t31270 = c2_17543; ({ const Value t31271[] = {get(box10_17544, NM(0), SITE(20080)), Value(y12_17567)}; invoke(t31270, NM(147), SITE(20081), t31271, uint32_t(2)); }); });
(void)({ const Value t31272 = c2_17543; invoke(t31272, NM(143), SITE(20082), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tailGlow 51238
Value f1916(Value K_17661, double x_17662, double y_17663, double m3_17664, Value a2_17665, Value wet6_17666) { if (missing(wet6_17666)) wet6_17666 = Value(0.0); 
const Value t31400 = K_17661; needObject(t31400); Value c2_17667 = get(t31400, NM(110), SITE(20183)); Value css11_17668 = get(t31400, NM(198), SITE(20184)); Value RED18_17669 = get(t31400, NM(1314), SITE(20185)); Value glare_17670 = get(t31400, NM(1313), SITE(20186)); double A3_17671 = (num(a2_17665) * (0.1 + (0.34 * num(glare_17670)))); double R3_17672 = ((2.6 + (2.2 * num(wet6_17666))) * m3_17664);
(void)({ const Value t31401 = c2_17667; invoke(t31401, NM(54), SITE(20187), nullptr, uint32_t(0)); });
(void)({ const Value t31402 = c2_17667; ({ const Value t31403[] = {Value((x_17662 - (0.35 * R3_17672))), Value((y_17663 + (0.05 * m3_17664)))}; invoke(t31402, NM(165), SITE(20188), t31403, uint32_t(2)); }); });
(void)({ const Value t31404 = c2_17667; ({ const Value t31405[] = {Value(1.0), Value(0.2)}; invoke(t31404, NM(137), SITE(20189), t31405, uint32_t(2)); }); });
Value g_17673 = ({ const Value t31406 = c2_17667; ({ const Value t31407[] = {Value((0.3 * R3_17672)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_17672)}; invoke(t31406, NM(244), SITE(20190), t31407, uint32_t(6)); }); });
(void)({ const Value t31408 = g_17673; ({ const Value t31409[] = {Value(0.0), ({ const Value t31410[] = {RED18_17669, Value(A3_17671)}; call(css11_17668, undefined, t31410, uint32_t(2)); })}; invoke(t31408, NM(234), SITE(20191), t31409, uint32_t(2)); }); });
(void)({ const Value t31411 = g_17673; ({ const Value t31412[] = {Value(0.4), ({ const Value t31413[] = {RED18_17669, Value((A3_17671 * 0.38))}; call(css11_17668, undefined, t31413, uint32_t(2)); })}; invoke(t31411, NM(234), SITE(20192), t31412, uint32_t(2)); }); });
(void)({ const Value t31414 = g_17673; ({ const Value t31415[] = {Value(1.0), ({ const Value t31416[] = {RED18_17669, Value(0.0)}; call(css11_17668, undefined, t31416, uint32_t(2)); })}; invoke(t31414, NM(234), SITE(20193), t31415, uint32_t(2)); }); });
(void)({ const Value t31417 = g_17673; set(c2_17667, NM(49), t31417, SITE(20194)); t31417; });
(void)({ const Value t31418 = c2_17667; invoke(t31418, NM(141), SITE(20195), nullptr, uint32_t(0)); });
(void)({ const Value t31419 = c2_17667; ({ const Value t31420[] = {Value(0.0), Value(0.0), Value(R3_17672), Value(0.0), Value(7.0)}; invoke(t31419, NM(158), SITE(20196), t31420, uint32_t(5)); }); });
(void)({ const Value t31421 = c2_17667; invoke(t31421, NM(143), SITE(20197), nullptr, uint32_t(0)); });
(void)({ const Value t31422 = c2_17667; invoke(t31422, NM(61), SITE(20198), nullptr, uint32_t(0)); });
(void)({ Value t31423 = made(SHAPE(339), {c2_17667, css11_17668, Value((0.16 + (0.84 * num(get(K_17661, NM(980), SITE(20199))))))}); double t31424 = ((1.2 + (1.6 * num(get(K_17661, NM(980), SITE(20200))))) * m3_17664); f1913(t31423, Value(x_17662), (y_17663 - (0.7 * m3_17664)), t31424, RED18_17669, (num(a2_17665) * (0.35 + (0.6 * num(glare_17670))))); });
return undefined;
}
// zf 54637
Value f2063(Value X_19123, Value world_17716) { 
return add(f2197(X_19123, world_17716), Value(0.75));
}
// coastOf 52031
Value f2193(double X_19840, Box* s2_17737, Box* coasts_17825) { 
if (less(Value(X_19840), s2_17737->v, 1)) {
{
{ Value i_19841 = lengthOf(get(coasts_17825->v, NM(168), SITE(24109)), SITE(24110));
for (; truthy(({ const double t37805 = num(i_19841); i_19841 = Value((t37805 - 1.0)); t37805; })); ) {
if (less(({ Value t37806 = get(coasts_17825->v, NM(168), SITE(24111)); element(t37806, i_19841); }), Value(X_19840), 0)) {
return (less(({ Value t37808 = get(coasts_17825->v, NM(168), SITE(24113)); element(t37808, i_19841); }), s2_17737->v, 1) ? ({ Value t37807 = get(coasts_17825->v, NM(168), SITE(24112)); element(t37807, i_19841); }) : null);
}
} }
}
} else {
for (Walk t37809(get(coasts_17825->v, NM(168), SITE(24114))); t37809.next();) { Value q2_19842 = t37809.now();
if (less(q2_19842, Value(X_19840), 1)) {
return (less(q2_19842, s2_17737->v, 0) ? q2_19842 : null);
}
}
}
return null;
}
// X 55321
double f2253(Value x_20136, Box* s2_17737, Box* carX_17745, Box* dz_17727, Box* f3_17735, Value at14_20132) { 
return ({ Value t38109 = add(s2_17737->v, Value((({ double t38104 = (num(x_20136) - num(carX_17745->v)); (t38104 * num(add(Value(21.5), dz_17727->v))); }) / num(f3_17735->v)))); (num(t38109) - num(({ const Value t38108 = ({ Value t38106; t38106 = ({ const Value t38107 = at14_20132; if (t38107.none()) goto L38105; get(t38107, NM(64), SITE(24311)); }); L38105: t38106; }); truthy(t38108) ? t38108 : Value(0.0); }))); });
}
// function 55874
Value w2280(const Call& c) { (void)c;   const Value q2_20308 = c.fn->held_()[0]; const Value st4_20228 = c.fn->held_()[1]; const double past_20262 = num(c.fn->held_()[2]); const double own8_20261 = num(c.fn->held_()[3]); const double per_20255 = num(c.fn->held_()[4]);  Value o_20309 = c[0]; 
return Value((((equal(o_20309, q2_20308) || !truthy(get(get(o_20309, NM(104), SITE(24661)), NM(81), SITE(24662)))) || (({ Value t38473 = get(st4_20228, NM(64), SITE(24663)); (num(t38473) - num(get(o_20309, NM(64), SITE(24664)))); }) > past_20262)) || !(({ Value t38474 = get(o_20309, NM(64), SITE(24665)); less(t38474, get(q2_20308, NM(64), SITE(24666)), 0); }) ? f2276(o_20309, q2_20308, own8_20261, past_20262, per_20255) : f2276(q2_20308, o_20309, own8_20261, past_20262, per_20255))));
}
// foot7 61059
Value f2415(Value K2_21269, Value P15_21270, Value glow_2_21271, Value k_21232, Value W8_21230, Value H6_21231, Value tops2_21240) { Globals& G = *now_; 
if (equal(k_21232, Value(6.0))) {
for (Walk t40418(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t40418.next();) { const Value t40419 = listOf(t40418.now()); Value a2_21272 = element(t40419, 0.0); Value h4_21273 = element(t40419, 1.0);
{
double w_21274 = 0.32; double d_21275 = ((w_21274 * 0.3) * num(W8_21230));
(void)({ const Value t40420[] = {K2_21269, P15_21270, listed({listed({Value((num(W8_21230) * num(a2_21272))), Value(0.0)}), listed({Value((num(W8_21230) * num(a2_21272))), Value(((num(H6_21231) * num(h4_21273)) - d_21275))}), listed({Value((num(W8_21230) * num(add(a2_21272, Value((w_21274 * 0.2)))))), Value((num(H6_21231) * num(h4_21273)))}), listed({Value((num(W8_21230) * num(add(a2_21272, Value((w_21274 * 0.8)))))), Value((num(H6_21231) * num(h4_21273)))}), listed({Value((num(W8_21230) * num(add(a2_21272, Value(w_21274))))), Value(((num(H6_21231) * num(h4_21273)) - d_21275))}), listed({Value((num(W8_21230) * num(add(a2_21272, Value(w_21274))))), Value(0.0)})}), glow_2_21271, Value(0.42)}; call(G.LIT3_1818, undefined, t40420, uint32_t(5)); });
}
}
} else {
(void)({ const Value t40421[] = {K2_21269, P15_21270, ({ Arr* t40422 = array(3); t40422->push(listed({Value(0.0), Value(0.0)})); spread(t40422, ({ const Value t40423 = tops2_21240; ({ const Value t40424[] = {Value(function(w2416, "", 1, {W8_21230, H6_21231}, 2))}; invoke(t40423, NM(41), SITE(25847), t40424, uint32_t(1)); }); })); t40422->push(listed({W8_21230, Value(0.0)})); Value{t40422}; }), glow_2_21271, Value(0.42)}; call(G.LIT3_1818, undefined, t40421, uint32_t(5)); });
}
return undefined;
}
// function 61339
Value w2454(const Call& c) { (void)c;     Value b_21452 = c[0]; 
return listed({listed({Value(0.0), b_21452}), listed({Value(21.0), b_21452})});
}
// on13 65898
double f2492(double X_21764, Value K_21747, Value zr_21748) { 
Value w_21765 = get(K_21747, NM(101), SITE(26590)); Value c2_21766 = ({ const Value t41629 = w_21765; ({ const Value t41630[] = {Value(X_21764)}; invoke(t41629, NM(66), SITE(26591), t41630, uint32_t(1)); }); }); Value R3_21767 = ({ Value t41631 = get(K_21747, NM(351), SITE(26592)); element(t41631, get(c2_21766, NM(68), SITE(26593))); });
if (!truthy(get(R3_21767, NM(1518), SITE(26594)))) {
return 0.0;
}
if (less(get(R3_21767, NM(1518), SITE(26595)), zr_21748, 2)) {
return 1.0;
}
if (!truthy(get(R3_21767, NM(393), SITE(26596)))) {
return 0.0;
}
Value CITY2_21768 = listed({TX(15), TX(1906), TX(1890)}); double d_21769 = (truthy(({ const Value t41636 = CITY2_21768; ({ const Value t41637[] = {get(({ const Value t41638 = w_21765; ({ const Value t41639[] = {add(get(c2_21766, NM(65), SITE(26603)), Value(1.0))}; invoke(t41638, NM(66), SITE(26604), t41639, uint32_t(1)); }); }), NM(68), SITE(26605))}; invoke(t41636, NM(249), SITE(26606), t41637, uint32_t(1)); }); })) ? (num(get(c2_21766, NM(65), SITE(26597))) - X_21764) : (truthy(({ const Value t41632 = CITY2_21768; ({ const Value t41633[] = {get(({ const Value t41634 = w_21765; ({ const Value t41635[] = {Value((num(get(c2_21766, NM(78), SITE(26599))) - 1.0))}; invoke(t41634, NM(66), SITE(26600), t41635, uint32_t(1)); }); }), NM(68), SITE(26601))}; invoke(t41632, NM(249), SITE(26602), t41633, uint32_t(1)); }); })) ? (X_21764 - num(get(c2_21766, NM(78), SITE(26598)))) : 1000000000.0));
return (less(Value(d_21769), element(made(SHAPE(427), {Value(5200.0), Value(1700.0)}), zr_21748), 0) ? 1.0 : 0.0);
}
// kraalRing 66685
Value f2521(Value K_21902, Value P14_21903, Value mat5_21904, double x_21905, double r_21906, Value s2_21907) { 
Value wood4_21908 = ({ const Value t41922[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_21904, undefined, t41922, uint32_t(1)); });
return made(SHAPE(429), {Value(function(w2523, "back", 0, {Value(x_21905), Value(r_21906), s2_21907, P14_21903, wood4_21908}, 2)), Value(function(w2524, "front", 0, {Value(x_21905), Value(r_21906), s2_21907, P14_21903, wood4_21908}, 2))});
}
// function 72576
Value w2735(const Call& c) { Globals& G = *now_; (void)c;   const double i_23659 = num(c.fn->held_()[0]);  Value K2_23719 = c[0]; Value P15_23720 = c[1]; 
const Value t45782 = K2_23719; needObject(t45782); Value c3_23721 = get(t45782, NM(110), SITE(29044)); Value L3_23722 = get(t45782, NM(154), SITE(29045)); Value time_23723 = get(t45782, NM(105), SITE(29046)); double T4_23724 = ((num(time_23723) / 6.0) + i_23659); double k_23725 = Jmod((Jmod(std::floor(T4_23724), 3.0) + 3.0), 3.0); double v_23726 = (T4_23724 - std::floor(T4_23724)); Value q2_23727 = ({ Value t45783 = G.NEON3_2073; element(t45783, element(G.COLS3_2074, Jmod(double(i32(i_23659) & i32(255.0)), 7.0))); }); Value q22_23728 = ({ Value t45784 = G.NEON3_2073; element(t45784, element(G.COLS3_2074, Jmod(double(i32((i_23659 + 2.0)) & i32(255.0)), 7.0))); }); double on13_23729 = (0.4 + (0.6 * num(get(L3_23722, NM(189), SITE(29047)))));
(void)({ const Value t45785 = c3_23721; invoke(t45785, NM(54), SITE(29048), nullptr, uint32_t(0)); });
(void)({ const Value t45786 = c3_23721; invoke(t45786, NM(141), SITE(29049), nullptr, uint32_t(0)); });
(void)({ const Value t45787 = c3_23721; ({ const Value t45788[] = {({ const Value t45789 = P15_23720; ({ const Value t45790[] = {Value(0.9)}; invoke(t45789, NM(90), SITE(29050), t45790, uint32_t(1)); }); }), ({ const Value t45791 = P15_23720; ({ const Value t45792[] = {Value(18.7)}; invoke(t45791, NM(207), SITE(29051), t45792, uint32_t(1)); }); }), Value((9.8 * num(get(P15_23720, NM(200), SITE(29052))))), Value((12.4 * num(get(P15_23720, NM(200), SITE(29053)))))}; invoke(t45787, NM(235), SITE(29054), t45788, uint32_t(4)); }); });
(void)({ const Value t45793 = c3_23721; invoke(t45793, NM(262), SITE(29055), nullptr, uint32_t(0)); });
(void)({ const Value t45794 = P15_23720; ({ const Value t45795[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t45796 = K2_23719; ({ const Value t45797[] = {({ const Value t45798 = K2_23719; ({ const Value t45799[] = {G.BLACK12_2146, q2_23727, Value((0.3 * on13_23729))}; invoke(t45798, NM(199), SITE(29056), t45799, uint32_t(3)); }); })}; invoke(t45796, NM(198), SITE(29057), t45797, uint32_t(1)); }); }), Value(false)}; invoke(t45794, NM(212), SITE(29058), t45795, uint32_t(6)); }); });
if ((k_23725 == 0.0)) {
{ double e_23730 = 0.0;
for (; (e_23730 < 7.0); (e_23730 = (e_23730 + 1.0))) {
(void)({ const Value t45801 = P15_23720; ({ const Value t45802[] = {Value((1.6 + (e_23730 * 1.4))), Value((6.3 + Jmod(((v_23726 * 14.0) + (e_23730 * 5.3)), 14.0))), Value(0.8), ({ const Value t45803 = K2_23719; ({ const Value t45804[] = {(truthy(double(i32(e_23730) & i32(1.0))) ? q2_23727 : q22_23728), Value((0.8 * on13_23729))}; invoke(t45803, NM(198), SITE(29059), t45804, uint32_t(2)); }); }), Value(false)}; invoke(t45801, NM(215), SITE(29060), t45802, uint32_t(5)); }); });
} }
} else {
if ((k_23725 == 1.0)) {
{ double e_23731 = 0.0;
for (; (e_23731 < 5.0); (e_23731 = (e_23731 + 1.0))) {
(void)({ const Value t45806 = P15_23720; ({ const Value t45807[] = {listed({listed({Value((((-6.0) + (v_23726 * 8.0)) + (e_23731 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_23726 * 8.0)) + (e_23731 * 4.0))), Value(18.7)}), listed({Value(((v_23726 * 8.0) + (e_23731 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_23726 * 8.0)) + (e_23731 * 4.0))), Value(6.3)})}), ({ const Value t45808 = K2_23719; ({ const Value t45809[] = {q22_23728, Value((0.5 * on13_23729))}; invoke(t45808, NM(198), SITE(29061), t45809, uint32_t(2)); }); }), Value(false)}; invoke(t45806, NM(211), SITE(29062), t45807, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t45810 = P15_23720; ({ const Value t45811[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_23726))), null, Value(true)}; invoke(t45810, NM(215), SITE(29063), t45811, uint32_t(5)); }); });
(void)({ const Value t45812 = P15_23720; ({ const Value t45813[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_23726) - 1.0))))), ({ const Value t45814 = K2_23719; ({ const Value t45815[] = {q2_23727, Value((0.8 * on13_23729))}; invoke(t45814, NM(198), SITE(29064), t45815, uint32_t(2)); }); }), Value(false)}; invoke(t45812, NM(215), SITE(29065), t45813, uint32_t(5)); }); });
(void)({ const Value t45816 = P15_23720; ({ const Value t45817[] = {TX(1998), Value(5.8), Value(11.4), Value(2.4), ({ const Value t45818 = K2_23719; ({ const Value t45819[] = {G.WHITE13_2144, Value(on13_23729)}; invoke(t45818, NM(198), SITE(29066), t45819, uint32_t(2)); }); })}; invoke(t45816, NM(60), SITE(29067), t45817, uint32_t(5)); }); });
}
}
}
(void)({ const Value t45820 = c3_23721; invoke(t45820, NM(61), SITE(29068), nullptr, uint32_t(0)); });
(void)({ const Value t45821[] = {K2_23719, ({ const Value t45822 = P15_23720; ({ const Value t45823[] = {Value(5.8)}; invoke(t45822, NM(90), SITE(29069), t45823, uint32_t(1)); }); }), ({ const Value t45824 = P15_23720; ({ const Value t45825[] = {Value(12.4)}; invoke(t45824, NM(207), SITE(29070), t45825, uint32_t(1)); }); }), Value((11.0 * num(get(P15_23720, NM(200), SITE(29071))))), q2_23727, Value((0.3 * num(get(L3_23722, NM(189), SITE(29072)))))}; call(G.glow2_2079, undefined, t45821, uint32_t(6)); });
return undefined;
}
// function 72617
Value w2737(const Call& c) { (void)c;     Value __23738 = c[0]; Value e_23739 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_23739) * 3.3))}), listed({Value(20.0), Value((num(e_23739) * 3.3))})});
}
// snowcaps 73927
Value f2755(Value K_23877, Value n3_23878, Value z_23879, Value i0_23880, Value N8_23881, Value x02_23882, Value dx_23883, Value SP_23884, Value Y_23885) { Globals& G = *now_; 
const Value t46065 = K_23877; needObject(t46065); Value c2_23886 = get(t46065, NM(110), SITE(29236)); Value css11_23887 = get(t46065, NM(198), SITE(29237)); Value mixc14_23888 = get(t46065, NM(199), SITE(29238)); Value L2_23889 = get(t46065, NM(154), SITE(29239)); Value world_23890 = get(t46065, NM(101), SITE(29240)); double low9_23892 = ({ Value t46068 = f2756(({ Value t46066 = get(K_23877, NM(351), SITE(29241)); element(t46066, get(K_23877, NM(352), SITE(29242))); }), world_23890, K_23877); Jmin(num(t46068), num(f2756(({ Value t46067 = get(K_23877, NM(351), SITE(29243)); element(t46067, get(K_23877, NM(354), SITE(29244))); }), world_23890, K_23877))); });
if ((low9_23892 > 6000.0)) {
return undefined;
}
double m3_23893 = ({ Value t46069 = get(K_23877, NM(166), SITE(29245)); (num(t46069) / num(add(z_23879, get(K_23877, NM(257), SITE(29246))))); }); Value air_23894 = ({ const Value t46070 = K_23877; ({ const Value t46071[] = {z_23879}; invoke(t46070, NM(264), SITE(29247), t46071, uint32_t(1)); }); });
(void)({ const Value t46072 = c2_23886; invoke(t46072, NM(141), SITE(29248), nullptr, uint32_t(0)); });
bool any2_23895 = false;
{ Box* i_23897 = box(Value(1.0));
for (bool t46073 = false;; t46073 = true) { if (t46073) { i_23897 = box(i_23897->v); (i_23897->v = Value((num(i_23897->v) + 1.0)));
 } if (!less(i_23897->v, N8_23881, 0)) break;
{
double X_23898 = (num(add(i0_23880, i_23897->v)) * num(dx_23883)); Value on13_23899 = ({ const Value t46074 = world_23890; ({ const Value t46075[] = {Value(X_23898), Value(function(w2757, "", 1, {world_23890, K_23877}, 2))}; invoke(t46074, NM(274), SITE(29249), t46075, uint32_t(2)); }); }); double h4_23900 = (num(({ const Value t46076 = get(K_23877, NM(63), SITE(29250)); ({ const Value t46077[] = {Value(X_23898), z_23879}; invoke(t46076, NM(6), SITE(29251), t46077, uint32_t(2)); }); })) - low9_23892); double h1_23901 = (num(({ const Value t46078 = get(K_23877, NM(63), SITE(29252)); ({ const Value t46079[] = {Value((X_23898 - num(dx_23883))), z_23879}; invoke(t46078, NM(6), SITE(29253), t46079, uint32_t(2)); }); })) - low9_23892);
if ((((h4_23900 <= 0.0) && (h1_23901 <= 0.0)) || less(on13_23899, Value(0.3), 0))) {
continue;
}
(void)(any2_23895 = true);
double a2_23903 = Jmax(0.0, h1_23901); double b_23904 = Jmax(0.0, h4_23900);
(void)({ const Value t46080 = c2_23886; ({ const Value t46081[] = {add(x02_23882, Value(((num(i_23897->v) - 1.0) * num(SP_23884)))), element(Y_23885, (num(i_23897->v) - 1.0))}; invoke(t46080, NM(148), SITE(29254), t46081, uint32_t(2)); }); });
(void)({ const Value t46082 = c2_23886; ({ const Value t46083[] = {add(x02_23882, Value((num(i_23897->v) * num(SP_23884)))), element(Y_23885, i_23897->v)}; invoke(t46082, NM(147), SITE(29255), t46083, uint32_t(2)); }); });
(void)({ const Value t46084 = c2_23886; ({ const Value t46085[] = {add(x02_23882, Value((num(i_23897->v) * num(SP_23884)))), add(element(Y_23885, i_23897->v), Value(((b_23904 * m3_23893) * 0.7)))}; invoke(t46084, NM(147), SITE(29256), t46085, uint32_t(2)); }); });
(void)({ const Value t46086 = c2_23886; ({ const Value t46087[] = {add(x02_23882, Value(((num(i_23897->v) - 0.5) * num(SP_23884)))), Value(({ double t46089 = (num(({ Value t46088 = element(Y_23885, i_23897->v); add(t46088, element(Y_23885, (num(i_23897->v) - 1.0))); })) / 2.0); (t46089 + f2758(((a2_23903 + b_23904) / 2.0), m3_23893, world_23890, n3_23878, i0_23880, i_23897)); }))}; invoke(t46086, NM(147), SITE(29257), t46087, uint32_t(2)); }); });
(void)({ const Value t46090 = c2_23886; ({ const Value t46091[] = {add(x02_23882, Value(((num(i_23897->v) - 1.0) * num(SP_23884)))), add(element(Y_23885, (num(i_23897->v) - 1.0)), Value(((a2_23903 * m3_23893) * 0.7)))}; invoke(t46090, NM(147), SITE(29258), t46091, uint32_t(2)); }); });
(void)({ const Value t46092 = c2_23886; invoke(t46092, NM(146), SITE(29259), nullptr, uint32_t(0)); });
}
} }
if (any2_23895) {
{
(void)({ const Value t46101 = ({ const Value t46093[] = {({ const Value t46094[] = {({ const Value t46095[] = {({ const Value t46096 = L2_23889; ({ const Value t46097[] = {listed({Value(242.0), Value(244.0), Value(246.0)})}; invoke(t46096, NM(237), SITE(29260), t46097, uint32_t(1)); }); }), get(L2_23889, NM(246), SITE(29261)), Value((0.25 + (num(air_23894) * 0.35)))}; call(mixc14_23888, undefined, t46095, uint32_t(3)); }), ({ const Value t46098[] = {({ const Value t46099 = K_23877; ({ const Value t46100[] = {z_23879}; invoke(t46099, NM(256), SITE(29262), t46100, uint32_t(1)); }); }), G.WHITE14_2181, Value(0.05)}; call(mixc14_23888, undefined, t46098, uint32_t(3)); }), Value((1.0 - num(get(L2_23889, NM(231), SITE(29263)))))}; call(mixc14_23888, undefined, t46094, uint32_t(3)); }), Value(0.94)}; call(css11_23887, undefined, t46093, uint32_t(2)); }); set(c2_23886, NM(49), t46101, SITE(29264)); t46101; });
(void)({ const Value t46102 = c2_23886; invoke(t46102, NM(143), SITE(29265), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 74202
Value w2781(const Call& c) { (void)c;   const double a2_24138 = num(c.fn->held_()[0]);  Value __24140 = c[0]; Value k_24141 = c[1]; 
return listed({listed({Value(((a2_24138 + 0.3) + (num(k_24141) * 0.4))), Value(0.2)}), listed({Value(((a2_24138 + 0.3) + (num(k_24141) * 0.4))), Value(2.6)})});
}
// shophouse 76775
Value f2796(Value K_24226, Value i_24227, Value X_24228, Value m3_24229) { Globals& G = *now_; 
Value sd_24230 = get(get(K_24226, NM(101), SITE(29604)), NM(86), SITE(29605)); double G15_24231 = 4.4; double b_24232 = std::floor((num(i_24227) / 5.0)); Value P14_24235 = ({ const Value t46797[] = {K_24226, ({ const Value t46798 = K_24226; ({ const Value t46799[] = {X_24228, Value(60.0)}; invoke(t46798, NM(268), SITE(29606), t46799, uint32_t(2)); }); }), add(({ const Value t46800 = K_24226; ({ const Value t46801[] = {({ const Value t46802 = get(K_24226, NM(101), SITE(29607)); ({ const Value t46803[] = {add(X_24228, Value(2.0))}; invoke(t46802, NM(344), SITE(29608), t46803, uint32_t(1)); }); }), Value(60.0)}; invoke(t46800, NM(269), SITE(29609), t46801, uint32_t(2)); }); }), Value(2.0)), m3_24229, ({ const Value t46804 = K_24226; ({ const Value t46805[] = {get(K_24226, NM(204), SITE(29610)), Value(0.7)}; invoke(t46804, NM(198), SITE(29611), t46805, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t46797, uint32_t(5)); }); Value mat5_24236 = ({ const Value t46806[] = {K_24226}; call(G.near6_2075, undefined, t46806, uint32_t(1)); }); const Value t46807 = K_24226; needObject(t46807); Value L2_24237 = get(t46807, NM(154), SITE(29612)); double fl_24238 = (2.0 + double(i32((num(f2797(1.0, sd_24230, b_24232)) * 2.6)) | i32(0.0))); bool old3_24239 = less(f2797(2.0, sd_24230, b_24232), Value(0.5), 0); double h4_24240 = 3.4; double top2_24241 = (3.9 + ((fl_24238 - 1.0) * h4_24240)); Value wall4_24242 = ({ const Value t46808[] = {(less(f2798(1.0, sd_24230, i_24227), Value(0.8), 0) ? ({ Value t46809 = (old3_24239 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t46809, double(i32((num(f2797(3.0, sd_24230, b_24232)) * 3.0)) | i32(0.0))); }) : ({ Value t46810 = G.WASH_2118; element(t46810, double(i32((num(f2798(2.0, sd_24230, i_24227)) * 8.0)) | i32(0.0))); }))}; call(mat5_24236, undefined, t46808, uint32_t(1)); }); Value trim_24243 = ({ const Value t46811[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_24236, undefined, t46811, uint32_t(1)); }); Value t_24244 = get(K_24226, NM(82), SITE(29613)); bool open10_24245 = (less(t_24244, add(Value(5.6), f2798(3.0, sd_24230, i_24227)), 1) && less(t_24244, Value((20.4 + (2.4 * num(f2798(4.0, sd_24230, i_24227))))), 0)); Value dark4_24246 = ({ const Value t46812[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_24236, undefined, t46812, uint32_t(1)); }); bool big3_24247 = less(m3_24229, Value(5.0), 1);
(void)({ const Value t46813 = P14_24235; ({ const Value t46814[] = {Value(0.0), Value(0.0), Value(G15_24231), Value(top2_24241), wall4_24242}; invoke(t46813, NM(212), SITE(29614), t46814, uint32_t(5)); }); });
if (old3_24239) {
{
(void)({ const Value t46815 = P14_24235; ({ const Value t46816[] = {listed({listed({Value((-0.2)), Value(top2_24241)}), listed({Value(0.1), Value((top2_24241 + 1.7))}), listed({Value((G15_24231 - 0.1)), Value((top2_24241 + 1.7))}), listed({Value((G15_24231 + 0.2)), Value(top2_24241)})}), ({ const Value t46817[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_24236, undefined, t46817, uint32_t(1)); })}; invoke(t46815, NM(211), SITE(29615), t46816, uint32_t(2)); }); });
(void)({ const Value t46818 = P14_24235; ({ const Value t46819[] = {Value((-0.1)), Value((top2_24241 - 0.2)), Value((G15_24231 + 0.2)), Value(0.26), trim_24243}; invoke(t46818, NM(212), SITE(29616), t46819, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t46820 = P14_24235; ({ const Value t46821[] = {Value((-0.05)), Value((top2_24241 - 0.1)), Value((G15_24231 + 0.1)), Value(0.9), trim_24243}; invoke(t46820, NM(212), SITE(29617), t46821, uint32_t(5)); }); });
if (less(f2798(5.0, sd_24230, i_24227), Value(0.4), 0)) {
{
(void)({ const Value t46822 = P14_24235; ({ const Value t46823[] = {Value(0.7), Value((top2_24241 + 0.8)), Value(2.4), Value(2.0), wall4_24242}; invoke(t46822, NM(212), SITE(29618), t46823, uint32_t(5)); }); });
(void)({ const Value t46824 = P14_24235; ({ const Value t46825[] = {listed({listed({Value(0.3), Value((top2_24241 + 2.7))}), listed({Value(0.3), Value((top2_24241 + 2.95))}), listed({Value(3.6), Value((top2_24241 + 3.3))}), listed({Value(3.6), Value((top2_24241 + 3.05))})}), ({ const Value t46826[] = {({ Value t46827 = G.TIN2_2116; element(t46827, double(i32((num(f2798(6.0, sd_24230, i_24227)) * 5.0)) | i32(0.0))); })}; call(mat5_24236, undefined, t46826, uint32_t(1)); })}; invoke(t46824, NM(211), SITE(29619), t46825, uint32_t(2)); }); });
}
} else {
if (less(f2798(5.0, sd_24230, i_24227), Value(0.7), 0)) {
{
(void)({ const Value t46828 = P14_24235; ({ const Value t46829[] = {Value(2.9), Value((top2_24241 + 1.8)), Value(0.55), ({ const Value t46830[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_24236, undefined, t46830, uint32_t(1)); })}; invoke(t46828, NM(215), SITE(29620), t46829, uint32_t(4)); }); });
(void)({ const Value t46831 = P14_24235; ({ const Value t46832[] = {Value(2.35), Value((top2_24241 + 0.8)), Value(1.1), Value(1.0), ({ const Value t46833[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_24236, undefined, t46833, uint32_t(1)); })}; invoke(t46831, NM(212), SITE(29621), t46832, uint32_t(5)); }); });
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
for (Walk t46835(listed({Value(0.5), Value(2.5)})); t46835.next();) { Value a2_24252 = t46835.now();
{
(void)({ const Value t46836 = P14_24235; ({ const Value t46837[] = {listed({listed({a2_24252, Value((y_24251 + 0.5))}), listed({a2_24252, Value((y_24251 + 1.9))}), listed({a2_24252, Value((y_24251 + 2.5)), add(a2_24252, Value(0.7)), Value((y_24251 + 2.5))}), listed({add(a2_24252, Value(1.4)), Value((y_24251 + 2.5)), add(a2_24252, Value(1.4)), Value((y_24251 + 1.9))}), listed({add(a2_24252, Value(1.4)), Value((y_24251 + 0.5))})}), ({ const Value t46838[] = {K_24226, ({ const Value t46839[] = {i_24227, Value(f3_24250), Value(double(i32(num(a2_24252)) | i32(0.0)))}; call(G.hash_29, undefined, t46839, uint32_t(3)); })}; call(G.pane3_2077, undefined, t46838, uint32_t(2)); })}; invoke(t46836, NM(461), SITE(29622), t46837, uint32_t(2)); }); });
(void)({ const Value t46840 = P14_24235; ({ const Value t46841[] = {Value((num(a2_24252) - 0.34)), Value((y_24251 + 0.5)), Value(0.34), Value(1.5), ({ const Value t46842[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_24236, undefined, t46842, uint32_t(1)); })}; invoke(t46840, NM(212), SITE(29623), t46841, uint32_t(5)); }); });
(void)({ const Value t46843 = P14_24235; ({ const Value t46844[] = {add(a2_24252, Value(1.4)), Value((y_24251 + 0.5)), Value(0.34), Value(1.5), ({ const Value t46845[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_24236, undefined, t46845, uint32_t(1)); })}; invoke(t46843, NM(212), SITE(29624), t46844, uint32_t(5)); }); });
}
}
(void)({ const Value t46846 = P14_24235; ({ const Value t46847[] = {Value(0.0), Value((y_24251 - 0.12)), Value(G15_24231), Value(0.22), trim_24243}; invoke(t46846, NM(212), SITE(29625), t46847, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t46848 = P14_24235; ({ const Value t46849[] = {Value(0.35), Value((y_24251 + 0.1)), Value((G15_24231 - 0.7)), Value(2.5), ({ const Value t46850[] = {K_24226, ({ const Value t46851[] = {i_24227, Value(f3_24250), Value(3.0)}; call(G.hash_29, undefined, t46851, uint32_t(3)); })}; call(G.pane3_2077, undefined, t46850, uint32_t(2)); })}; invoke(t46848, NM(212), SITE(29626), t46849, uint32_t(5)); }); });
(void)({ const Value t46852 = P14_24235; ({ const Value t46853[] = {listed({listed({listed({Value(1.6), Value((y_24251 + 0.1))}), listed({Value(1.6), Value((y_24251 + 2.6))})}), listed({listed({Value(2.9), Value((y_24251 + 0.1))}), listed({Value(2.9), Value((y_24251 + 2.6))})})}), dark4_24246, Value(1.0)}; invoke(t46852, NM(213), SITE(29627), t46853, uint32_t(3)); }); });
(void)({ const Value t46854 = P14_24235; ({ const Value t46855[] = {Value((-0.02)), Value((y_24251 - 0.15)), Value((G15_24231 + 0.04)), Value(0.25), trim_24243}; invoke(t46854, NM(212), SITE(29628), t46855, uint32_t(5)); }); });
Value l_24253 = listed({listed({listed({Value(0.0), Value((y_24251 + 1.0))}), listed({Value(G15_24231), Value((y_24251 + 1.0))})})});
if (big3_24247) {
{ double e_24254 = 0.0;
for (; (e_24254 < 8.0); (e_24254 = (e_24254 + 1.0))) {
(void)({ const Value t46857 = l_24253; ({ const Value t46858[] = {listed({listed({Value((0.2 + (e_24254 * 0.57))), Value((y_24251 + 0.1))}), listed({Value((0.2 + (e_24254 * 0.57))), Value((y_24251 + 1.0))})})}; invoke(t46857, NM(5), SITE(29629), t46858, uint32_t(1)); }); });
} }
}
(void)({ const Value t46859 = P14_24235; ({ const Value t46860[] = {l_24253, (less(f2798(7.0, sd_24230, i_24227), Value(0.5), 0) ? trim_24243 : dark4_24246), Value(0.9)}; invoke(t46859, NM(213), SITE(29630), t46860, uint32_t(3)); }); });
if (less(f2798((8.0 + f3_24250), sd_24230, i_24227), Value(0.4), 0)) {
(void)({ Value t46861 = made(SHAPE(446), {K_24226, P14_24235, mat5_24236, i_24227}); f2592(t46861, 2.0, (y_24251 + 2.2), 2.4, 4.0, G.CLOTHS_2041, 0.7); });
}
}
}
if (less(f2798((14.0 + f3_24250), sd_24230, i_24227), Value(0.35), 0)) {
(void)({ const Value t46862 = P14_24235; ({ const Value t46863[] = {Value((G15_24231 - 0.95)), Value((y_24251 + 0.2)), Value(0.75), Value(0.5), ({ const Value t46864[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_24236, undefined, t46864, uint32_t(1)); })}; invoke(t46862, NM(212), SITE(29631), t46863, uint32_t(5)); }); });
}
}
} }
if (open10_24245) {
{
(void)({ const Value t46865 = P14_24235; ({ const Value t46866[] = {Value(0.2), Value(0.05), Value((G15_24231 - 0.4)), Value(2.9), ({ const Value t46867 = K_24226; ({ const Value t46868[] = {({ const Value t46869 = K_24226; ({ const Value t46870[] = {({ const Value t46871 = L2_24237; ({ const Value t46872[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t46871, NM(237), SITE(29632), t46872, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L2_24237, NM(189), SITE(29633)))))}; invoke(t46869, NM(199), SITE(29634), t46870, uint32_t(3)); }); })}; invoke(t46867, NM(198), SITE(29635), t46868, uint32_t(1)); }); })}; invoke(t46865, NM(212), SITE(29636), t46866, uint32_t(5)); }); });
double g_24255 = double(i32((num(f2798(20.0, sd_24230, i_24227)) * 3.0)) | i32(0.0));
{ double e_24256 = 0.0;
for (; (e_24256 < 5.0); (e_24256 = (e_24256 + 1.0))) {
if ((g_24255 == 0.0)) {
(void)({ const Value t46874 = P14_24235; ({ const Value t46875[] = {Value((0.4 + (e_24256 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t46876[] = {i_24227, Value(e_24256), Value(5.0)}; call(G.hash_29, undefined, t46876, uint32_t(3)); }))))), ({ const Value t46877[] = {({ Value t46878 = G.FRUITS_2251; element(t46878, Jmod(double(i32(num(add(Value((e_24256 * 3.0)), i_24227))) & i32(63.0)), 7.0)); })}; call(mat5_24236, undefined, t46877, uint32_t(1)); }), Value(false)}; invoke(t46874, NM(212), SITE(29637), t46875, uint32_t(6)); }); });
} else {
if ((g_24255 == 1.0)) {
(void)({ const Value t46879 = P14_24235; ({ const Value t46880[] = {listed({listed({listed({Value((0.5 + (e_24256 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_24256 * 0.8))), Value(2.2)})})}), ({ const Value t46881[] = {({ Value t46882 = G.CLOTHS_2041; element(t46882, Jmod(double(i32(num(add(Value((e_24256 * 2.0)), i_24227))) & i32(63.0)), 10.0)); })}; call(mat5_24236, undefined, t46881, uint32_t(1)); }), Value((0.34 * num(m3_24229)))}; invoke(t46879, NM(213), SITE(29638), t46880, uint32_t(3)); }); });
} else {
if ((e_24256 < 3.0)) {
{
(void)({ const Value t46883 = P14_24235; ({ const Value t46884[] = {Value((0.6 + (e_24256 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t46885[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_24236, undefined, t46885, uint32_t(1)); }), Value(false)}; invoke(t46883, NM(212), SITE(29639), t46884, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f2798(21.0, sd_24230, i_24227), Value(0.6), 0)) {
(void)({ const Value t46886 = K_24226; ({ const Value t46887[] = {({ Value t46888 = add(X_24228, Value(1.2)); add(t46888, Value((2.0 * num(f2798(22.0, sd_24230, i_24227))))); }), Value(60.0), ({ Obj* t46889 = object(3); copyInto(t46889, ({ const Value t46890 = K_24226; ({ const Value t46891[] = {Value(double(i32(num(i_24227)) & i32(4095.0)))}; invoke(t46890, NM(330), SITE(29640), t46891, uint32_t(1)); }); })); t46889->put(NM(95), (less(f2798(23.0, sd_24230, i_24227), Value(0.5), 0) ? TX(856) : TX(51))); t46889->put(NM(96), Value((less(f2798(24.0, sd_24230, i_24227), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t46889}; })}; invoke(t46886, NM(107), SITE(29641), t46887, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t46892 = P14_24235; ({ const Value t46893[] = {Value(0.2), Value(0.05), Value((G15_24231 - 0.4)), Value(2.9), ({ const Value t46894[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_24236, undefined, t46894, uint32_t(1)); })}; invoke(t46892, NM(212), SITE(29642), t46893, uint32_t(5)); }); });
if (big3_24247) {
(void)({ const Value t46895 = P14_24235; ({ const Value t46896[] = {({ const Value t46897 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t46898[] = {Value(function(w2799, "", 1, {Value(G15_24231)}, 2))}; invoke(t46897, NM(41), SITE(29643), t46898, uint32_t(1)); }); }), ({ const Value t46899 = K_24226; ({ const Value t46900[] = {G.BLACK10_2039, Value(0.2)}; invoke(t46899, NM(198), SITE(29644), t46900, uint32_t(2)); }); }), Value(0.6)}; invoke(t46895, NM(213), SITE(29645), t46896, uint32_t(3)); }); });
}
}
}
if (less(f2798(25.0, sd_24230, i_24227), Value(0.82), 0)) {
{
Value w_24258 = ({ Value t46901 = G.KHMER_2260; element(t46901, Jmod((Jmod((num(i_24227) * 3.0), 10.0) + 10.0), 10.0)); }); Value q22_24259 = ({ Value t46902 = G.TILE3_2252; element(t46902, double(i32((num(f2798(26.0, sd_24230, i_24227)) * 5.0)) | i32(0.0))); });
(void)({ const Value t46903 = P14_24235; ({ const Value t46904[] = {Value(0.1), Value(3.02), Value((G15_24231 - 0.2)), Value(1.24), ({ const Value t46905[] = {q22_24259}; call(mat5_24236, undefined, t46905, uint32_t(1)); })}; invoke(t46903, NM(212), SITE(29646), t46904, uint32_t(5)); }); });
(void)({ const Value t46906 = P14_24235; ({ const Value t46907[] = {element(w_24258, 0.0), Value((G15_24231 / 2.0)), Value(3.62), Value(0.56), ({ const Value t46908 = K_24226; ({ const Value t46909[] = {({ const Value t46910 = K_24226; ({ const Value t46911[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L2_24237, NM(189), SITE(29647))}; invoke(t46910, NM(199), SITE(29648), t46911, uint32_t(3)); }); }), Value(0.97)}; invoke(t46908, NM(198), SITE(29649), t46909, uint32_t(2)); }); })}; invoke(t46906, NM(60), SITE(29650), t46907, uint32_t(5)); }); });
if (less(m3_24229, Value(5.0), 1)) {
(void)({ const Value t46912 = P14_24235; ({ const Value t46913[] = {element(w_24258, 1.0), Value((G15_24231 / 2.0)), Value(3.14), Value(0.3), ({ const Value t46914 = K_24226; ({ const Value t46915[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t46914, NM(198), SITE(29651), t46915, uint32_t(2)); }); })}; invoke(t46912, NM(60), SITE(29652), t46913, uint32_t(5)); }); });
}
if ((less(f2798(27.0, sd_24230, i_24227), Value(0.4), 0) && less(get(L2_24237, NM(189), SITE(29653)), Value(0.02), 1))) {
(void)({ const Value t46916[] = {K_24226, P14_24235, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G15_24231 - 0.1)), Value(3.02)}), listed({Value((G15_24231 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t46918 = G.NEON3_2073; element(t46918, ({ Value t46917 = G.COLS3_2074; element(t46917, double(i32((num(f2798(28.0, sd_24230, i_24227)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open10_24245 ? 1.0 : 0.2))}; call(G.tube4_2080, undefined, t46916, uint32_t(6)); });
}
}
}
if (less(f2798(29.0, sd_24230, i_24227), Value(0.5), 0)) {
(void)({ const Value t46919 = P14_24235; ({ const Value t46920[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G15_24231 + 0.2)), Value(2.3)}), listed({Value((G15_24231 + 0.1)), Value(2.95)})}), ({ const Value t46921[] = {({ Value t46922 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t46922, double(i32((num(f2798(30.0, sd_24230, i_24227)) * 4.0)) | i32(0.0))); })}; call(mat5_24236, undefined, t46921, uint32_t(1)); })}; invoke(t46919, NM(211), SITE(29654), t46920, uint32_t(2)); }); });
}
if ((old3_24239 && less(f2798(31.0, sd_24230, i_24227), Value(0.3), 0))) {
(void)({ const Value t46923 = P14_24235; ({ const Value t46924[] = {({ const Value t46925[] = {Value(double(i32(num(i_24227)) & i32(255.0))), Value((G15_24231 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t46925, uint32_t(7)); }), ({ const Value t46926[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_24236, undefined, t46926, uint32_t(1)); })}; invoke(t46923, NM(211), SITE(29655), t46924, uint32_t(2)); }); });
}
return undefined;
}
// r 88200
Value f3203(double k_27404, double sd_27400, Box* e_27401) { Globals& G = *now_; 
return ({ const Value t54027[] = {Value(sd_27400), add(Value(40.0), e_27401->v), Value(k_27404)}; call(G.hash_29, undefined, t54027, uint32_t(3)); });
}
// door4 90127
Value f3280(double x_27943, double y_27944, Value P14_27919, Value dark4_27930, Value warm14_27932, Value L2_27925, Value K_27918) { Globals& G = *now_; if (missing(y_27944)) y_27944 = 0.0; 
(void)({ const Value t55226 = P14_27919; ({ const Value t55227[] = {Value((x_27943 - 1.2)), Value(y_27944), Value(2.4), Value(2.9), dark4_27930}; invoke(t55226, NM(212), SITE(34715), t55227, uint32_t(5)); }); });
(void)({ const Value t55228 = P14_27919; ({ const Value t55229[] = {Value((x_27943 - 0.8)), Value((y_27944 + 0.1)), Value(1.6), Value(2.4), warm14_27932}; invoke(t55228, NM(212), SITE(34716), t55229, uint32_t(5)); }); });
if (less(get(L2_27925, NM(189), SITE(34717)), Value(0.02), 1)) {
(void)({ const Value t55230[] = {K_27918, ({ const Value t55231 = P14_27919; ({ const Value t55232[] = {Value(x_27943)}; invoke(t55231, NM(90), SITE(34718), t55232, uint32_t(1)); }); }), ({ const Value t55233 = P14_27919; ({ const Value t55234[] = {Value((y_27944 + 1.6))}; invoke(t55233, NM(207), SITE(34719), t55234, uint32_t(1)); }); }), Value((3.4 * num(get(P14_27919, NM(200), SITE(34720))))), G.WARM20_2725, Value((0.5 * num(get(L2_27925, NM(189), SITE(34721)))))}; call(G.glow2_2079, undefined, t55230, uint32_t(6)); });
}
return undefined;
}
// function 91196
Value w3315(const Call& c) { (void)c;   const Value z_28168 = c.fn->held_()[0];  Value q2_28222 = c[0]; 
return listed({get(q2_28222, NM(64), SITE(35102)), Value((60.0 + (num(z_28168) * 0.14)))});
}
// h4 91224
Value f3319(double e_28255, Value sd_28185, Value n3_28167, Box* i_28244, Box* q2_28242, Value H_2_28246) { Globals& G = *now_; 
return ({ const Value t55872 = H_2_28246; const Value t55873 = Value(((num(q2_28242->v) * 8.0) + e_28255)); Value t55871 = element(t55872, t55873); if (t55871.none()) { t55871 = ({ const Value t55874[] = {sd_28185, Value(((3590.0 + e_28255) + (num(n3_28167) * 7.0))), ({ double t55875 = (num(i_28244->v) * 5.0); add(Value(t55875), q2_28242->v); })}; call(G.hash_29, undefined, t55874, uint32_t(3)); }); put(t55872, t55873, t55871); } t55871; });
}
// function 91350
Value w3326(const Call& c) { (void)c;   const double G15_28306 = num(c.fn->held_()[0]); const Value s2_28317 = c.fn->held_()[1];  Value p_28330 = c[0]; Value q2_28331 = c[1]; 
return Value(({ double t55959 = std::fabs(((num(add(q2_28331, Value(0.5))) * G15_28306) - num(s2_28317))); (t55959 - std::fabs(((num(add(p_28330, Value(0.5))) * G15_28306) - num(s2_28317)))); }));
}
// function 91914
Value w3377(const Call& c) { (void)c;   const Value a2_28714 = c.fn->held_()[0]; const Value w_28715 = c.fn->held_()[1]; const double g_28724 = num(c.fn->held_()[2]);  Value __28732 = c[0]; Value e_28733 = c[1]; 
return listed({listed({({ Value t56959 = add(a2_28714, Value(1.0)); add(t56959, Value(({ double t56958 = (num(e_28733) * (num(w_28715) - 2.0)); (t56958 / Jround((num(w_28715) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t56961 = add(a2_28714, Value(1.0)); add(t56961, Value(({ double t56960 = (num(e_28733) * (num(w_28715) - 2.0)); (t56960 / Jround((num(w_28715) / 3.0))); }))); }), Value((g_28724 - 1.0))})});
}
// r 92079
Value f3391(double n3_28820, Value s2_28808) { Globals& G = *now_; 
return ({ const Value t57236[] = {s2_28808, Value(n3_28820), Value(41.0)}; call(G.hash_29, undefined, t57236, uint32_t(3)); });
}
// function 92609
Value w3449(const Call& c) { (void)c;   const double x_29187 = num(c.fn->held_()[0]); const double w_29188 = num(c.fn->held_()[1]);  Value y_29196 = c[0]; 
return listed({listed({Value((x_29187 - (w_29188 * 0.165))), y_29196}), listed({Value((x_29187 + (w_29188 * 0.165))), y_29196})});
}
// gamehall 93221
Value f3496(Value K_29563, Value i_29564, Value T4_29565) { Globals& G = *now_; 
Value P14_29566 = ({ const Value t59214[] = {K_29563, T4_29565}; call(G.at6_2906, undefined, t59214, uint32_t(2)); }); const Value t59215 = K_29563; needObject(t59215); Value L2_29567 = get(t59215, NM(154), SITE(36722)); Value f3_29568 = ({ const Value t59216[] = {K_29563}; call(G.near6_2075, undefined, t59216, uint32_t(1)); }); Value s2_29569 = get(i_29564, NM(86), SITE(36723)); Value q2_29570 = ({ Value t59218 = G.BAND_2788; element(t59218, ({ const Value t59217[] = {s2_29569, Value(7.0)}; call(G.mod2_2855, undefined, t59217, uint32_t(2)); })); }); Value q22_29571 = ({ Value t59220 = G.BAND_2788; element(t59220, ({ const Value t59219[] = {add(s2_29569, Value(3.0)), Value(7.0)}; call(G.mod2_2855, undefined, t59219, uint32_t(2)); })); });
(void)({ const Value t59221 = P14_29566; ({ const Value t59222[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t59223[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_29568, undefined, t59223, uint32_t(1)); })}; invoke(t59221, NM(212), SITE(36724), t59222, uint32_t(5)); }); });
(void)({ const Value t59224 = P14_29566; ({ const Value t59225[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t59226[] = {K_29563, q2_29570, Value(0.9)}; call(G.lit4_2803, undefined, t59226, uint32_t(3)); })}; invoke(t59224, NM(212), SITE(36725), t59225, uint32_t(5)); }); });
(void)({ const Value t59227 = P14_29566; ({ const Value t59228[] = {TX(2325), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t59229 = K_29563; ({ const Value t59230[] = {G.WHITE23_2781, Value(0.97)}; invoke(t59229, NM(198), SITE(36726), t59230, uint32_t(2)); }); })}; invoke(t59227, NM(60), SITE(36727), t59228, uint32_t(5)); }); });
(void)({ const Value t59231 = P14_29566; ({ const Value t59232[] = {({ Value t59234 = listed({TX(2282), TX(2326), TX(2327)}); element(t59234, ({ const Value t59233[] = {s2_29569, Value(3.0)}; call(G.mod2_2855, undefined, t59233, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t59235 = K_29563; ({ const Value t59236[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t59235, NM(198), SITE(36728), t59236, uint32_t(2)); }); })}; invoke(t59231, NM(60), SITE(36729), t59232, uint32_t(5)); }); });
(void)({ const Value t59237 = P14_29566; ({ const Value t59238[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t59239 = K_29563; ({ const Value t59240[] = {({ const Value t59241 = K_29563; ({ const Value t59242[] = {({ const Value t59243 = L2_29567; ({ const Value t59244[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t59243, NM(237), SITE(36730), t59244, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t59245[] = {K_29563}; call(G.eve3_2801, undefined, t59245, uint32_t(1)); })))))}; invoke(t59241, NM(199), SITE(36731), t59242, uint32_t(3)); }); })}; invoke(t59239, NM(198), SITE(36732), t59240, uint32_t(1)); }); })}; invoke(t59237, NM(212), SITE(36733), t59238, uint32_t(5)); }); });
(void)({ const Value t59246 = P14_29566; ({ const Value t59247[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t59248[] = {K_29563, q22_29571, Value(0.7)}; call(G.lit4_2803, undefined, t59248, uint32_t(3)); })}; invoke(t59246, NM(212), SITE(36734), t59247, uint32_t(5)); }); });
Value l_29572 = Value(array());
{ double e_29574 = 0.0;
for (; (e_29574 <= 26.0); (e_29574 = (e_29574 + 1.0))) {
(void)({ const Value t59250 = l_29572; ({ const Value t59251[] = {listed({Value(((-19.0) + ((e_29574 * 38.0) / 26.0))), Value(11.2)})}; invoke(t59250, NM(5), SITE(36735), t59251, uint32_t(1)); }); });
} }
(void)({ const Value t59252[] = {K_29563, P14_29566, l_29572, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t59253[] = {K_29563}; call(G.eve3_2801, undefined, t59253, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2128, undefined, t59252, uint32_t(6)); });
Value l2_29573 = Value(array());
{ double e_29575 = 0.0;
for (; (e_29575 <= 14.0); (e_29575 = (e_29575 + 1.0))) {
(void)({ const Value t59255 = l2_29573; ({ const Value t59256[] = {listed({Value(((-8.0) + ((e_29575 * 16.0) / 14.0))), Value(7.0)})}; invoke(t59255, NM(5), SITE(36736), t59256, uint32_t(1)); }); });
} }
(void)({ const Value t59257[] = {K_29563, P14_29566, l2_29573, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t59258[] = {K_29563}; call(G.eve3_2801, undefined, t59258, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2128, undefined, t59257, uint32_t(6)); });
(void)({ const Value t59259[] = {K_29563, P14_29566, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_29570}; call(G.pole_2912, undefined, t59259, uint32_t(8)); });
(void)({ const Value t59260[] = {K_29563, P14_29566, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(1430), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(558), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate3_2807, undefined, t59260, uint32_t(9)); });
(void)({ const Value t59261[] = {K_29563, P14_29566, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2328), q22_29571}; call(G.plate3_2807, undefined, t59261, uint32_t(8)); });
{ double e_29576 = 0.0;
for (; (e_29576 < 5.0); (e_29576 = (e_29576 + 1.0))) {
if (less(({ const Value t59263 = T4_29565; ({ const Value t59264[] = {Value((10.0 + e_29576))}; invoke(t59263, NM(108), SITE(36737), t59264, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t59265[] = {K_29563, Value(({ double t59266 = (num(get(i_29564, NM(64), SITE(36738))) - 15.0); (t59266 + (e_29576 * 6.4)); })), Value((num(get(i_29564, NM(88), SITE(36739))) - 4.0)), ({ Value t59268 = listed({TX(2236), TX(2237), TX(1943), TX(2240), TX(2239)}); element(t59268, ({ const Value t59267[] = {add(s2_29569, Value((e_29576 * 3.0))), Value(5.0)}; call(G.mod2_2855, undefined, t59267, uint32_t(2)); })); }), Value((truthy(double(i32(e_29576) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_29569, Value(e_29576))}; call(G.park3_2909, undefined, t59265, uint32_t(6)); });
}
} }
return undefined;
}
Value w3496(const Call& c) { (void)c;  return Value(f3496(c[0], c[1], c[2])); }
// function 98797
Value w3694(const Call& c) { (void)c;   const Value c2_30990 = c.fn->held_()[0];  const Value t61943 = listOf(c[0]); Value x_31072 = element(t61943, 0.0); Value y_31073 = element(t61943, 1.0); Value i_31074 = c[1]; 
return (truthy(i_31074) ? ({ const Value t61944 = c2_30990; ({ const Value t61945[] = {x_31072, y_31073}; invoke(t61944, NM(147), SITE(38122), t61945, uint32_t(2)); }); }) : ({ const Value t61946 = c2_30990; ({ const Value t61947[] = {x_31072, y_31073}; invoke(t61946, NM(148), SITE(38123), t61947, uint32_t(2)); }); }));
}
// function 102374
Value w3851(const Call& c) { (void)c;   const Value st4_31996 = c.fn->held_()[0];  Value y_32014 = c[0]; Value i_32015 = c[1]; 
return Value((num(y_32014) - num(element(st4_31996, i_32015))));
}
// wires 103503
Value w3958(const Call& c) { (void)c;      
return null;
}
// disc 103678
Value f3972(double X_32724, Value o_32725, Value y_32726, double r_32727, Value c2_32728, Value L2_32647, Value out8_32648, Value cache2_32653, Value sc_32646, Value S03_32650) { 
{ double i_32729 = 0.0;
for (; (i_32729 < 6.0); (i_32729 = (i_32729 + 1.0))) {
{
double t_32730 = ((i_32729 * M_PI) / 3.0); double u_32731 = (t_32730 + (M_PI / 3.0));
(void)({ const Value t65125 = L2_32647; ({ const Value t65126[] = {f3973(t_32730, 1.0, X_32724, o_32725, r_32727, y_32726, out8_32648, cache2_32653, sc_32646, S03_32650), f3973(u_32731, 1.0, X_32724, o_32725, r_32727, y_32726, out8_32648, cache2_32653, sc_32646, S03_32650), f3973(u_32731, 0.02, X_32724, o_32725, r_32727, y_32726, out8_32648, cache2_32653, sc_32646, S03_32650), f3973(t_32730, 0.02, X_32724, o_32725, r_32727, y_32726, out8_32648, cache2_32653, sc_32646, S03_32650), c2_32728, Value(2.0)}; invoke(t65125, NM(1605), SITE(40447), t65126, uint32_t(6)); }); });
}
} }
return undefined;
}
// spot6 103973
Value f4018(double i_33041, Value w_33032, double gap3_33038, Value pole2_33037, Value sc_33028, Value land_33033, double z_33039, Value out8_33031) { Globals& G = *now_; 
double X_33042 = ((i_33041 + (0.15 * num(({ const Value t65530[] = {get(w_33032, NM(86), SITE(40756)), Value(640.0), Value(i_33041)}; call(G.hash_29, undefined, t65530, uint32_t(3)); })))) * gap3_33038); Value q2_33043 = ({ const Value t65531 = w_33032; ({ const Value t65532[] = {Value(X_33042)}; invoke(t65531, NM(387), SITE(40757), t65532, uint32_t(1)); }); });
if ((!truthy(q2_33043) || !equal(get(q2_33043, NM(440), SITE(40758)), pole2_33037))) {
return null;
}
Value R3_33044 = ({ const Value t65536 = ({ Value t65535 = get(get(sc_33028, NM(63), SITE(40759)), NM(351), SITE(40760)); element(t65535, get(({ const Value t65533 = w_33032; ({ const Value t65534[] = {Value(X_33042), Value(12.0)}; invoke(t65533, NM(6), SITE(40761), t65534, uint32_t(2)); }); }), NM(355), SITE(40762))); }); truthy(t65536) ? t65536 : Value(object()); }); Value h4_33045 = ({ const Value t65537 = land_33033; ({ const Value t65538[] = {Value(X_33042), Value(z_33039)}; invoke(t65537, NM(6), SITE(40763), t65538, uint32_t(2)); }); });
if (truthy(({ const Value t65551 = ({ const Value t65546 = get(({ const Value t65539 = w_33032; ({ const Value t65540[] = {Value(X_33042), Value(12.0)}; invoke(t65539, NM(6), SITE(40764), t65540, uint32_t(2)); }); }), NM(432), SITE(40765)); truthy(t65546) ? t65546 : ({ Value t65542; t65542 = ({ const Value t65543 = get(land_33033, NM(309), SITE(40766)); const Value t65544 = get(t65543, NM(468), SITE(40767)); if (t65544.none()) goto L65541; ({ const Value t65545[] = {Value(X_33042), Value(z_33039)}; call(t65544, t65543, t65545, uint32_t(2)); }); }); L65541: t65542; }); }); truthy(t65551) ? t65551 : Value(!less(h4_33045, (truthy(get(R3_33044, NM(439), SITE(40773))) ? Value((Jmax(0.0, num(({ const Value t65550 = ({ Value t65548; t65548 = ({ const Value t65549 = get(R3_33044, NM(400), SITE(40768)); if (t65549.none()) goto L65547; get(t65549, NM(401), SITE(40769)); }); L65547: t65548; }); truthy(t65550) ? t65550 : Value(0.0); }))) + 0.5)) : (truthy(get(R3_33044, NM(400), SITE(40772))) ? add(get(get(R3_33044, NM(400), SITE(40770)), NM(401), SITE(40771)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_33046 = ({ const Value t65552 = sc_33028; ({ const Value t65553[] = {Value(X_33042), out8_33031}; invoke(t65552, NM(156), SITE(40774), t65553, uint32_t(2)); }); }); double o_33047 = (30.0 - z_33039);
return made(SHAPE(603), {Value(X_33042), p_33046, Value(o_33047), ({ const Value t65554 = sc_33028; ({ const Value t65555[] = {p_33046, Value((-1.0)), Value((-o_33047)), Value(X_33042)}; invoke(t65554, NM(1147), SITE(40775), t65555, uint32_t(4)); }); })});
}
// spot6 104248
Value f4066(double X_33344, Value z_33345, Value side7_33346, Value sc_33294, Value out8_33298) { 
Value p_33347 = ({ const Value t65971 = sc_33294; ({ const Value t65972[] = {Value(X_33344), out8_33298}; invoke(t65971, NM(156), SITE(41033), t65972, uint32_t(2)); }); }); double o_33348 = (less(side7_33346, Value(0.0), 0) ? (num(z_33345) - 30.0) : (num(add(get(p_33347, NM(1647), SITE(41034)), z_33345)) - 47.5));
return made(SHAPE(612), {p_33347, Value(o_33348), ({ const Value t65973 = sc_33294; ({ const Value t65974[] = {p_33347, side7_33346, Value(o_33348), Value(X_33344)}; invoke(t65973, NM(1147), SITE(41035), t65974, uint32_t(4)); }); }), Value(function(w4067, "e", 1, {p_33347, side7_33346, Value(o_33348), out8_33298}, 2))});
}
// sy 106377
double f4099(Value y_33535, Value A3_33503) { 
return ({ Value t66271 = get(A3_33503, NM(33), SITE(41198)); (num(t66271) - (num(y_33535) * num(get(A3_33503, NM(117), SITE(41199))))); });
}
// fill 106388
Value f4103(double z0_33552, Value z1_33553, Value y_33554, double i_33555, Value D9_33518, Value high4_33502, Value S37_33501, Value A3_33503) { Globals& G = *now_; 
if (less(element(D9_33518, (i_33555 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_33556 = Jround(num(f4098(Value(z0_33552), A3_33503))); double b_33557 = Jround(num(f4098(z1_33553, A3_33503))); double row7_33558 = (num(({ const Value t66282[] = {Value(Jround(f4099(y_33554, A3_33503))), Value(0.0), Value((num(high4_33502) - 1.0))}; call(G.clamp_25, undefined, t66282, uint32_t(3)); })) * num(S37_33501));
{ double x_33559 = Jmax(0.0, a2_33556);
for (; ({ double t66284 = x_33559; (t66284 <= Jmin((num(S37_33501) - 1.0), b_33557)); }); (x_33559 = (x_33559 + 1.0))) {
{
double q2_33560 = ((row7_33558 + x_33559) * 4.0);
(void)({ const Value t66285 = element(D9_33518, i_33555); put(D9_33518, Value(q2_33560), t66285); t66285; });
(void)({ const Value t66286 = element(D9_33518, (i_33555 + 1.0)); put(D9_33518, Value((q2_33560 + 1.0)), t66286); t66286; });
(void)({ const Value t66287 = element(D9_33518, (i_33555 + 2.0)); put(D9_33518, Value((q2_33560 + 2.0)), t66287); t66287; });
(void)({ const double t66288 = 255.0; put(D9_33518, Value((q2_33560 + 3.0)), Value(t66288)); t66288; });
}
} }
return undefined;
}
// function 106647
Value w4155(const Call& c) { (void)c;     Value p_33812 = c[0]; 
return ({ const Value t66461 = ({ const Value t66459 = p_33812; ({ const Value t66460[] = {Value(function(w4156, "", 1, {}, 2))}; invoke(t66459, NM(41), SITE(41311), t66460, uint32_t(1)); }); }); ({ const Value t66462[] = {TX(25)}; invoke(t66461, NM(42), SITE(41312), t66462, uint32_t(1)); }); });
}
// function 106913
Value w4195(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_34048 = c.fn->held_()[0]; const Value len_33829 = c.fn->held_()[1]; const Value E2_33818 = c.fn->held_()[2]; const double M7_34046 = num(c.fn->held_()[3]); const Value W8_34040 = c.fn->held_()[4]; const Value TOP13_34047 = c.fn->held_()[5]; const Value O2_34039 = c.fn->held_()[6]; Box* topH_33862 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value base9_34041 = c.fn->held_()[8]; const Value roof4_34042 = c.fn->held_()[9]; const Value bay4_34043 = c.fn->held_()[10];  Value u_34092 = c[0]; 
Value z_34093 = add(back0_34048, Value((num(u_34092) * (num(len_33829) - num(back0_34048))))); const Value t67291 = listOf(f4194(z_34093, O2_34039, len_33829, topH_33862, base9_34041, roof4_34042, E2_33818, bay4_34043)); Value t_34094 = element(t67291, 0.0); Value b_34095 = element(t67291, 1.0); Value pl_34096 = ({ const Value t67292[] = {get(E2_33818, NM(424), SITE(41768)), Value((num(z_34093) / num(len_33829)))}; call(G.line4_3406, undefined, t67292, uint32_t(2)); }); double d_34097 = Jmin(3.2, ((num(t_34094) - num(b_34095)) * 0.25)); Value l_34098 = Value(array());
{ double k_34100 = 0.0;
for (; (k_34100 <= M7_34046); (k_34100 = (k_34100 + 1.0))) {
{
Value y_34101 = add(b_34095, Value((({ double t67294 = ((num(t_34094) - d_34097) - num(b_34095)); (t67294 * k_34100); }) / M7_34046)));
(void)({ const Value t67295 = l_34098; ({ const Value t67296[] = {listed({f4193((num(f4190(y_34101, E2_33818)) * num(pl_34096)), y_34101, z_34093, E2_33818), y_34101, z_34093})}; invoke(t67295, NM(5), SITE(41769), t67296, uint32_t(1)); }); });
}
} }
Value we_34099 = element(element(l_34098, M7_34046), 0.0);
for (Walk t67297(TOP13_34047); t67297.next();) { Value q2_34102 = t67297.now();
(void)({ const Value t67298 = l_34098; ({ const Value t67299[] = {listed({Value((num(we_34099) * num(q2_34102))), Value((num(t_34094) - (d_34097 * Jpow(num(q2_34102), 5.0)))), z_34093})}; invoke(t67298, NM(5), SITE(41770), t67299, uint32_t(1)); }); });
}
return l_34098;
}
// function 107026
Value w4227(const Call& c) { (void)c;   const Value skin3_34062 = c.fn->held_()[0];  Value p_34211 = c[0]; 
return Value(({ Value t67473 = get(skin3_34062, NM(38), SITE(41834)); (num(t67473) - num(element(p_34211, 1.0))); }));
}
// wide 107057
Value w4237(const Call& c) { (void)c;   const Value X__34061 = c.fn->held_()[0]; const Value skin3_34062 = c.fn->held_()[1]; const Value W8_34040 = c.fn->held_()[2]; const Value E2_33818 = c.fn->held_()[3]; const Value len_33829 = c.fn->held_()[4];  Value y_34245 = c[0]; 
return f4214(y_34245, ({ const Value t67500 = skin3_34062; ({ const Value t67501[] = {y_34245}; invoke(t67500, NM(336), SITE(41843), t67501, uint32_t(1)); }); }), W8_34040, E2_33818, len_33829);
}
// function 107176
Value w4264(const Call& c) { (void)c;     Value q2_34440 = c[0]; 
return Value((num(element(q2_34440, 1.0)) * 2.0));
}
// top 107298
Value w4289(const Call& c) { (void)c;   const Value Ol_33837 = c.fn->held_()[0]; const double h4_33828 = num(c.fn->held_()[1]); const Value len_33829 = c.fn->held_()[2];  Value z_34596 = c[0]; 
return (truthy(Ol_33837) ? f4171(z_34596, Ol_33837, len_33829) : Value(h4_33828));
}
// brush 112316
Value f4364(Value P14_34930) { Globals& G = *now_; 
double x_34931 = 82.0;
{ double i_34932 = 0.0;
for (; (i_34932 < 15.0); (i_34932 = (i_34932 + 1.0))) {
{
double a2_34933 = (((i_34932 / 14.0) - 0.5) * 2.0);
(void)({ const Value t68785 = P14_34930; ({ const Value t68786[] = {glue({TX(1625), ({ const Value t68787[] = {Value((x_34931 + (a2_34933 * 9.0)))}; call(G.N4_3410, undefined, t68787, uint32_t(1)); }), TX(2488), ({ const Value t68788[] = {Value((x_34931 + (a2_34933 * 22.0)))}; call(G.N4_3410, undefined, t68788, uint32_t(1)); }), TX(25), ({ const Value t68789[] = {Value((2.0 + ((2.0 * a2_34933) * a2_34933)))}; call(G.N4_3410, undefined, t68789, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_34932) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t68785, NM(1753), SITE(42386), t68786, uint32_t(4)); }); });
}
} }
(void)({ const Value t68790 = P14_34930; ({ const Value t68791[] = {({ const Value t68792[] = {Value(x_34931), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3414, undefined, t68792, uint32_t(4)); }), TX(2448)}; invoke(t68790, NM(76), SITE(42387), t68791, uint32_t(2)); }); });
(void)({ const Value t68793 = P14_34930; ({ const Value t68794[] = {({ const Value t68795[] = {Value(x_34931), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3414, undefined, t68795, uint32_t(4)); }), Value(0.6), TX(1414), Value(0.7)}; invoke(t68793, NM(1753), SITE(42388), t68794, uint32_t(4)); }); });
return undefined;
}
// function 130761
Value w4425(const Call& c) { Globals& G = *now_; (void)c;     Value n3_35250 = c[0]; 
return Value(Jround(num(({ const Value t69346[] = {n3_35250, Value(0.0), Value(255.0)}; call(G.clamp16_3962, undefined, t69346, uint32_t(3)); }))));
}
// function 144377
Value w4702(const Call& c) { (void)c;   const Value trip3_36517 = c.fn->held_()[0];  Value x_36548 = c[0]; 
return Value(({ Value t72301 = get(x_36548, NM(1), SITE(45107)); equal(t72301, Value(num(get(trip3_36517, NM(1841), SITE(45108))))); }));
}
// finishLadder 146329
Value f4814(Value s2_36961, Value e_36962) { Globals& G = *now_; 
if (truthy(get(e_36962, NM(2024), SITE(46735)))) {
{
(void)({ const Value t73899 = TX(2726); set(e_36962, NM(2046), t73899, SITE(46736)); t73899; });
if (truthy(get(e_36962, NM(2002), SITE(46737)))) {
(void)({ const Value t73900[] = {s2_36961, e_36962, get(e_36962, NM(2002), SITE(46738)), Value(2.0)}; call(G.gain_4524, undefined, t73900, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_36963 = (equal(get(e_36962, NM(1717), SITE(46739)), TX(3110)) || equal(get(e_36962, NM(1717), SITE(46740)), TX(3120)));
if ((!wonIt_36963 && ({ Value t73901 = get(e_36962, NM(2033), SITE(46741)); !equal(t73901, get(e_36962, NM(40), SITE(46742))); }))) {
(void)({ const Value t73902[] = {s2_36961, e_36962, get(e_36962, NM(2002), SITE(46743)), Value(10.0)}; call(G.gain_4524, undefined, t73902, uint32_t(4)); });
}
if (truthy(get(e_36962, NM(2034), SITE(46744)))) {
{
(void)({ const Value t73903 = get(e_36962, NM(2002), SITE(46745)); set(e_36962, NM(2046), t73903, SITE(46746)); t73903; });
(void)({ const Value t73904[] = {s2_36961, e_36962, get(e_36962, NM(2002), SITE(46747)), Value(5.0)}; call(G.gain_4524, undefined, t73904, uint32_t(4)); });
return undefined;
}
}
Value l_36964 = f4778(s2_36961, e_36962, (wonIt_36963 ? TX(2726) : get(e_36962, NM(2002), SITE(46748))));
while (less(lengthOf(l_36964, SITE(46749)), Value(1.0), 1)) {
{
Value next3_36965 = Value(array());
{ double j_36966 = 0.0;
for (; ({ double t73906 = j_36966; less(Value(t73906), lengthOf(l_36964, SITE(46750)), 0); }); (void)(j_36966 = (j_36966 + 2.0))) {
{
Value x_36967 = ({ Value t73907 = l_36964; element(t73907, j_36966); }); Value y_36968 = ({ Value t73908 = l_36964; element(t73908, (j_36966 + 1.0)); }); Value w_36969 = (equal(x_36967, TX(2726)) ? y_36968 : (equal(y_36968, TX(2726)) ? x_36967 : f4780(s2_36961, e_36962, x_36967, y_36968)));
(void)({ const Value t73909[] = {s2_36961, e_36962, w_36969, Value(10.0)}; call(G.gain_4524, undefined, t73909, uint32_t(4)); });
if (((equal(lengthOf(l_36964, SITE(46751)), Value(2.0)) && !equal(x_36967, TX(2726))) && !equal(y_36968, TX(2726)))) {
(void)({ const Value t73910[] = {s2_36961, e_36962, (equal(w_36969, x_36967) ? y_36968 : x_36967), Value(2.0)}; call(G.gain_4524, undefined, t73910, uint32_t(4)); });
}
(void)({ const Value t73911 = next3_36965; ({ const Value t73912[] = {w_36969}; invoke(t73911, NM(5), SITE(46752), t73912, uint32_t(1)); }); });
}
} }
(void)(l_36964 = next3_36965);
}
}
(void)({ const Value t73913 = element(l_36964, 0.0); set(e_36962, NM(2046), t73913, SITE(46753)); t73913; });
(void)({ const Value t73914[] = {s2_36961, e_36962, element(l_36964, 0.0), Value(5.0)}; call(G.gain_4524, undefined, t73914, uint32_t(4)); });
return undefined;
}
// function 146578
Value w4845(const Call& c) { (void)c;     Value __37062 = c[0]; Value k_37063 = c[1]; 
return add(TX(3400), k_37063);
}
// function 146595
Value w4871(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37047 = c.fn->held_()[0];  Value c2_37099 = c[0]; 
return ({ const Value t74458[] = {s2_37047, ({ Obj* t74459 = object(1); copyInto(t74459, c2_37099); Value{t74459}; })}; call(G.guard_4552, undefined, t74458, uint32_t(2)); });
}
// function 147617
Value w4942(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p2_37356 = c[0]; 
(void)({ const Value t75067[] = {p2_37356, made(SHAPE(800), {Value(1.0), ({ const Value t75068 = get(s2_37276, NM(2072), SITE(47651)); !t75068.none() ? t75068 : Value(3.0); })})}; call(G.pizza_1373, undefined, t75067, uint32_t(2)); });
return undefined;
}
// hang2 148140
Value f4967(Value id_37486, Value f3_37487, Value P14_37478, Value p_37484, Value X_37482, Value B12_37483, Value k_37481) { 
Value q2_37488 = element(get(P14_37478, NM(6), SITE(47851)), id_37486);
if (truthy(q2_37488)) {
(void)({ const Value t75339 = p_37484; ({ const Value t75340[] = {({ const Value t75341[] = {get(q2_37488, NM(0), SITE(47852))}; call(X_37482, undefined, t75341, uint32_t(1)); }), Value((num(B12_37483) - (num(get(q2_37488, NM(33), SITE(47853))) * num(k_37481)))), f3_37487}; invoke(t75339, NM(6), SITE(47854), t75340, uint32_t(3)); }); });
}
return undefined;
}
// function 148167
Value w4974(const Call& c) { (void)c;   const Value s2_37479 = c.fn->held_()[0];  Value p2_37498 = c[0]; 
return f4977(p2_37498, ({ const Value t75374 = get(s2_37479, NM(2076), SITE(47882)); !t75374.none() ? t75374 : Value(0.4); }));
}
// function 148877
Value w5030(const Call& c) { (void)c;     Value p2_37730 = c[0]; 
(void)({ const Value t75830 = p2_37730; ({ const Value t75831[] = {TX(3731), TX(3614), TX(3732), Value(0.006)}; invoke(t75830, NM(766), SITE(48133), t75831, uint32_t(4)); }); });
return undefined;
}
// dim10 149102
Value f5055(Value c2_37794, Value d_37788) { Globals& G = *now_; 
return ({ const Value t76043[] = {({ const Value t76044 = c2_37794; ({ const Value t76045[] = {Value(function(w5056, "", 1, {d_37788}, 2))}; invoke(t76044, NM(41), SITE(48231), t76045, uint32_t(1)); }); })}; call(G.css9_4675, undefined, t76043, uint32_t(1)); });
}
// function 150572
Value w5161(const Call& c) { (void)c;     Value p2_38175 = c[0]; 
(void)({ const Value t77234 = p2_38175; ({ const Value t77235[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1689), Value(0.0)}; invoke(t77234, NM(108), SITE(48861), t77235, uint32_t(6)); }); });
(void)({ const Value t77236 = p2_38175; ({ const Value t77237[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(3862), Value(1.0), Value(0.004)}; invoke(t77236, NM(108), SITE(48862), t77237, uint32_t(7)); }); });
(void)({ const Value t77238 = p2_38175; ({ const Value t77239[] = {TX(3989), Value(0.05), Value(0.055), Value(0.06), TX(3990)}; invoke(t77238, NM(104), SITE(48863), t77239, uint32_t(5)); }); });
(void)({ const Value t77240 = p2_38175; ({ const Value t77241[] = {TX(3991), Value(0.05), Value(0.015), Value(0.04), TX(3990)}; invoke(t77240, NM(104), SITE(48864), t77241, uint32_t(5)); }); });
return undefined;
}
// v10 151161
Value f5212(Value p_38278, Value s2_38279) { Globals& G = *now_; if (missing(s2_38279)) s2_38279 = Value(object()); 
(void)f1717(p_38278, Value(5.0), made(SHAPE(325), {Value(0.0), TX(211)}));
double a2_38280 = (-0.4175);
(void)({ const Value t77573 = p_38278; ({ const Value t77574[] = {Value((a2_38280 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4085), Value(0.0)}; invoke(t77573, NM(108), SITE(49050), t77574, uint32_t(6)); }); });
for (Walk t77575(listed({Value(1.0), Value(0.0)})); t77575.next();) { Value far6_38284 = t77575.now();
{ double q2_38285 = 0.0;
for (; (q2_38285 < 5.0); (q2_38285 = (q2_38285 + 1.0))) {
{
double x_38286 = ({ double t77577 = f5213(q2_38285, a2_38280); (t77577 + (truthy(far6_38284) ? 0.05 : 0.0)); }); double y_38287 = (truthy(far6_38284) ? 0.515 : 0.49); Value c2_38288 = (truthy(far6_38284) ? TX(4086) : TX(1643)); double h4_38289 = 0.115;
(void)({ const Value t77578 = p_38278; ({ const Value t77579[] = {glue({TX(1625), Value((x_38286 - 0.02)), TX(190), Value(y_38287), TX(1507), Value((x_38286 - 0.02)), TX(190), Value((y_38287 + (h4_38289 * 0.6))), TX(190), Value((x_38286 - 0.036)), TX(190), Value((y_38287 + h4_38289)), TX(1875), Value((x_38286 + 0.036)), TX(1507), Value((x_38286 + 0.02)), TX(190), Value((y_38287 + (h4_38289 * 0.6))), TX(190), Value((x_38286 + 0.02)), TX(190), Value(y_38287), TX(3439)}), ({ const Value t77580 = p_38278; ({ const Value t77581[] = {Value((x_38286 - 0.036)), Value(0.0), Value((x_38286 + 0.036)), Value(0.0), listed({Value(0.0), TX(1640)}), listed({Value(0.45), c2_38288}), listed({Value(1.0), TX(1661)})}; invoke(t77580, NM(201), SITE(49051), t77581, uint32_t(7)); }); }), G.INK14_4772, Value(0.005)}; invoke(t77578, NM(766), SITE(49052), t77579, uint32_t(4)); }); });
(void)({ const Value t77582 = p_38278; ({ const Value t77583[] = {Value(x_38286), Value((y_38287 + h4_38289)), Value(0.036), Value(0.009), TX(1673), G.INK14_4772, Value(0.004)}; invoke(t77582, NM(599), SITE(49053), t77583, uint32_t(7)); }); });
if ((!truthy(far6_38284) && ((q2_38285 == 1.0) || (q2_38285 == 3.0)))) {
{
(void)({ const Value t77584 = p_38278; ({ const Value t77585[] = {glue({TX(1625), Value((x_38286 - 0.031)), TX(190), Value((y_38287 + h4_38289)), TX(1507), Value((x_38286 - 0.02)), TX(190), Value(((y_38287 + h4_38289) + 0.02)), TX(190), Value((x_38286 - 0.006)), TX(190), Value(((y_38287 + h4_38289) + 0.012)), TX(1507), Value((x_38286 + 0.008)), TX(190), Value(((y_38287 + h4_38289) + 0.026)), TX(190), Value((x_38286 + 0.031)), TX(190), Value((y_38287 + h4_38289)), TX(1507), Value(x_38286), TX(190), Value(((y_38287 + h4_38289) - 0.012)), TX(190), Value((x_38286 - 0.031)), TX(190), Value((y_38287 + h4_38289)), TX(3439)}), TX(4087), Value(0.0)}; invoke(t77584, NM(766), SITE(49054), t77585, uint32_t(3)); }); });
(void)({ const Value t77586 = p_38278; ({ const Value t77587[] = {Value((x_38286 + 0.01)), Value(((y_38287 + h4_38289) + 0.008)), Value(0.005), TX(4088), Value(0.0)}; invoke(t77586, NM(94), SITE(49055), t77587, uint32_t(5)); }); });
if ((q2_38285 == 3.0)) {
{
(void)({ const Value t77588 = p_38278; ({ const Value t77589[] = {glue({TX(1625), Value(x_38286), TX(190), Value(((y_38287 + h4_38289) + 0.012)), TX(1507), Value((x_38286 - 0.006)), TX(190), Value(((y_38287 + h4_38289) + 0.05)), TX(190), Value((x_38286 - 0.024)), TX(190), Value(((y_38287 + h4_38289) + 0.062)), TX(1625), Value(x_38286), TX(190), Value(((y_38287 + h4_38289) + 0.012)), TX(1507), Value((x_38286 + 0.004)), TX(190), Value(((y_38287 + h4_38289) + 0.04)), TX(190), Value((x_38286 + 0.02)), TX(190), Value(((y_38287 + h4_38289) + 0.046))}), Value(0.0), TX(4089), Value(0.005)}; invoke(t77588, NM(766), SITE(49056), t77589, uint32_t(4)); }); });
}
}
(void)({ const Value t77590 = p_38278; ({ const Value t77591[] = {glue({TX(1625), Value((x_38286 - 0.024)), TX(190), Value(((y_38287 + h4_38289) - 0.02)), TX(4090)}), Value(0.0), TX(4087), Value(0.006)}; invoke(t77590, NM(766), SITE(49057), t77591, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t77592 = p_38278; ({ const Value t77593[] = {Value((a2_38280 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1658), Value(0.0)}; invoke(t77592, NM(108), SITE(49058), t77593, uint32_t(6)); }); });
Value R3_38282 = ({ const Value t77594[] = {Value(5.0)}; call(G.rng6_4775, undefined, t77594, uint32_t(1)); });
{ double n3_38290 = 0.0;
for (; (n3_38290 < 16.0); (n3_38290 = (n3_38290 + 1.0))) {
{
double x_38291 = ((a2_38280 + 0.06) + (num(call(R3_38282, undefined, nullptr, uint32_t(0))) * 0.66)); double y_38292 = (0.274 + (num(call(R3_38282, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t77596 = p_38278; ({ const Value t77597[] = {listed({listed({Value(x_38291), Value(y_38292)}), listed({Value(((x_38291 + 0.02) + (num(call(R3_38282, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_38292 + ((num(call(R3_38282, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1694), Value(0.0025)}; invoke(t77596, NM(168), SITE(49059), t77597, uint32_t(3)); }); });
}
} }
for (Walk t77598(listed({listed({Value(0.0), Value((a2_38280 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_38280 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_38280 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_38280 + 0.15)), Value(0.135)})})); t77598.next();) { const Value t77599 = listOf(t77598.now()); Value n3_38293 = element(t77599, 0.0); Value x_38294 = element(t77599, 1.0); Value y_38295 = element(t77599, 2.0);
(void)({ const Value t77600 = p_38278; ({ const Value t77601[] = {x_38294, y_38295, Value(function(w5214, "", 1, {n3_38293}, 2))}; invoke(t77600, NM(410), SITE(49060), t77601, uint32_t(3)); }); });
}
(void)({ const Value t77602 = p_38278; ({ const Value t77603[] = {Value((a2_38280 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1647), Value(0.0), Value(0.008)}; invoke(t77602, NM(108), SITE(49061), t77603, uint32_t(7)); }); });
(void)({ const Value t77604 = p_38278; ({ const Value t77605[] = {Value((a2_38280 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(3802), Value(0.0)}; invoke(t77604, NM(108), SITE(49062), t77605, uint32_t(6)); }); });
(void)({ const Value t77606 = p_38278; ({ const Value t77607[] = {glue({TX(1625), Value((a2_38280 + 0.31)), TX(4091), Value((a2_38280 + 0.42)), TX(4092)}), Value(0.0), TX(1647), Value(0.007)}; invoke(t77606, NM(766), SITE(49063), t77607, uint32_t(4)); }); });
if ((({ Value t77608 = get(p_38278, NM(117), SITE(49064)); (num(t77608) * num(get(G.Pen2_1335, NM(88), SITE(49065)))); }) > 190.0)) {
(void)({ const Value t77609 = p_38278; ({ const Value t77610[] = {TX(4093), Value((a2_38280 + 0.37)), Value(0.172), Value(0.034), TX(1650), TX(34), Value(600.0)}; invoke(t77609, NM(104), SITE(49066), t77610, uint32_t(7)); }); });
}
return undefined;
}
Value w5212(const Call& c) { (void)c;  return Value(f5212(c[0], c[1])); }
// function 151772
Value w5255(const Call& c) { (void)c;     Value p2_38396 = c[0]; 
(void)({ const Value t77958 = p2_38396; ({ const Value t77959[] = {TX(4114), TX(4105)}; invoke(t77958, NM(766), SITE(49210), t77959, uint32_t(2)); }); });
return undefined;
}
// view 152368
Value w5408(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38897 = c.fn->held_()[0]; const double B12_38900 = num(c.fn->held_()[1]);  Value t_38916 = c[0]; 
return listed({({ Value t78805 = get(G15_38897, NM(110), SITE(49850)); add(t78805, Value((less(t_38916, Value(B12_38900), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t78807 = ({ const Value t78806[] = {G15_38897}; call(G.close2_4820, undefined, t78806, uint32_t(1)); }); (num(t78807) * (less(t_38916, Value(B12_38900), 0) ? 1.0 : 0.88)); }))});
}
// function 152545
Value w5435(const Call& c) { Globals& G = *now_; (void)c;   const double R3_39037 = num(c.fn->held_()[0]);  Value p2_39050 = c[0]; 
return ({ const Value t79116[] = {p2_39050, made(SHAPE(922), {Value(R3_39037), null})}; call(G.hub_1347, undefined, t79116, uint32_t(2)); });
}
// function 152692
Value w5479(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39193 = c[0]; 
return ({ const Value t79343[] = {p2_39193, made(SHAPE(808), {Value(1.0)})}; call(G.silencer_1359, undefined, t79343, uint32_t(2)); });
}
// function 155413
Value w5582(const Call& c) { (void)c;   const Value c2_39649 = c.fn->held_()[0];  Value q2_39650 = c[0]; 
return Value(({ Value t80192 = get(q2_39650, NM(1), SITE(50744)); equal(t80192, get(c2_39649, NM(1), SITE(50745))); }));
}
// view 155479
Value w5598(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39700 = c.fn->held_()[0]; const Value a2_39702 = c.fn->held_()[1];  Value t_39711 = c[0]; 
return listed({({ const Value t80244[] = {Value((num(add(add(get(G15_39700, NM(514), SITE(50794)), a2_39702), Value(1.4))) / 2.0)), add(a2_39702, Value(0.25)), ({ const Value t80245[] = {t_39711, Value(1.5), Value(3.0)}; call(G.S35_4943, undefined, t80245, uint32_t(3)); })}; call(G.mix31_4940, undefined, t80244, uint32_t(3)); }), Value(1.25), ({ const Value t80246[] = {Value(1.2), Value(1.6), ({ const Value t80247[] = {t_39711, Value(1.5), Value(3.0)}; call(G.S35_4943, undefined, t80247, uint32_t(3)); })}; call(G.mix31_4940, undefined, t80246, uint32_t(3)); })});
}
// look6 161596
Value f5689() { Globals& G = *now_; 
(void)({ const Value t81164 = get(G.body2_5149, NM(43), SITE(51724)); ({ const Value t81165[] = {TX(4381), Value(!truthy(get(get(G.S36_5175, NM(1015), SITE(51725)), NM(18), SITE(51726))))}; invoke(t81164, NM(44), SITE(51727), t81165, uint32_t(2)); }); });
(void)({ const Value t81166[] = {get(G.S36_5175, NM(1015), SITE(51728))}; call(G.speedSet_75, undefined, t81166, uint32_t(1)); });
(void)({ const Value t81167 = get(G.strip3_5167, NM(2141), SITE(51729)); ({ const Value t81168[] = {made(SHAPE(1008), {get(get(G.S36_5175, NM(1015), SITE(51730)), NM(2262), SITE(51731))})}; invoke(t81167, NM(2263), SITE(51732), t81168, uint32_t(1)); }); });
(void)({ const Value t81169 = get(G.tour_5348, NM(2141), SITE(51733)); ({ const Value t81170[] = {made(SHAPE(1008), {get(get(G.S36_5175, NM(1015), SITE(51734)), NM(2262), SITE(51735))})}; invoke(t81169, NM(2263), SITE(51736), t81170, uint32_t(1)); }); });
(void)({ const Value t81171 = get(G.stage_5168, NM(2141), SITE(51737)); ({ const Value t81172[] = {made(SHAPE(1008), {get(get(G.S36_5175, NM(1015), SITE(51738)), NM(2262), SITE(51739))})}; invoke(t81171, NM(2263), SITE(51740), t81172, uint32_t(1)); }); });
(void)({ const Value t81173 = G.U_107; ({ const Value t81174[] = {get(get(G.S36_5175, NM(1015), SITE(51741)), NM(843), SITE(51742)), ({ Value t81175 = G.cars5_5153; element(t81175, get(G.S36_5175, NM(92), SITE(51743))); })}; invoke(t81173, NM(162), SITE(51744), t81174, uint32_t(2)); }); });
(void)({ Value t81177 = G.tach_5161; ({ const bool t81176 = !!truthy(get(get(G.S36_5175, NM(1015), SITE(51745)), NM(87), SITE(51746))); set(t81177, NM(87), Value(t81176), SITE(51747)); t81176; }); });
(void)({ Value t81184 = G.tach_5161; ({ const Value t81183 = ({ const Value t81182 = ({ Value t81179; t81179 = ({ const Value t81181 = ({ Value t81180 = G.EXTRA_201; element(t81180, (num(get(get(G.S36_5175, NM(1015), SITE(51748)), NM(1956), SITE(51749))) - 1.0)); }); if (t81181.none()) goto L81178; get(t81181, NM(1), SITE(51750)); }); L81178: t81179; }); truthy(t81182) ? t81182 : null; }); set(t81184, NM(539), t81183, SITE(51751)); t81183; }); });
(void)({ const Value t81185 = get(G.body2_5149, NM(43), SITE(51752)); ({ const Value t81186[] = {TX(4466), Value(!!truthy(get(get(G.S36_5175, NM(2254), SITE(51753)), NM(37), SITE(51754))))}; invoke(t81185, NM(44), SITE(51755), t81186, uint32_t(2)); }); });
(void)({ const Value t81187 = get(G.body2_5149, NM(43), SITE(51756)); ({ const Value t81188[] = {TX(668), Value(!!truthy(get(get(G.S36_5175, NM(2254), SITE(51757)), NM(183), SITE(51758))))}; invoke(t81187, NM(44), SITE(51759), t81188, uint32_t(2)); }); });
(void)({ Value t81190 = get(G.body2_5149, NM(2256), SITE(51762)); ({ const Value t81189 = get(get(G.S36_5175, NM(2254), SITE(51760)), NM(407), SITE(51761)); set(t81190, NM(407), t81189, SITE(51763)); t81189; }); });
(void)({ Value t81192 = G.mini_5163; ({ const Value t81191 = call(G.sideWant_5298, undefined, nullptr, uint32_t(0)); set(t81192, NM(2202), t81191, SITE(51764)); t81191; }); });
(void)({ const Value t81193 = get(G.body2_5149, NM(46), SITE(51765)); ({ const Value t81194[] = {TX(4467), ({ Value t81195 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t81195, get(get(G.S36_5175, NM(2254), SITE(51766)), NM(160), SITE(51767))); })}; invoke(t81193, NM(47), SITE(51768), t81194, uint32_t(2)); }); });
(void)({ const Value t81196 = get(G.body2_5149, NM(46), SITE(51769)); ({ const Value t81197[] = {TX(4468), ({ Value t81198 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t81198, get(get(G.S36_5175, NM(2254), SITE(51770)), NM(271), SITE(51771))); })}; invoke(t81196, NM(47), SITE(51772), t81197, uint32_t(2)); }); });
(void)({ Value t81200 = get(G.body2_5149, NM(2256), SITE(51775)); ({ const Value t81199 = get(get(G.S36_5175, NM(2254), SITE(51773)), NM(271), SITE(51774)); set(t81200, NM(271), t81199, SITE(51776)); t81199; }); });
(void)({ Value t81202 = get(G.body2_5149, NM(2256), SITE(51779)); ({ const Value t81201 = get(get(G.S36_5175, NM(2254), SITE(51777)), NM(160), SITE(51778)); set(t81202, NM(160), t81201, SITE(51780)); t81201; }); });
if (truthy(get(G.S36_5175, NM(910), SITE(51781)))) {
{
for (Walk t81203(listed({G.tach_5161, G.mini_5163, G.chan_5162, G.traces_5164})); t81203.next();) { Value g_40037 = t81203.now();
(void)({ const Value t81204 = g_40037; ({ const Value t81205[] = {get(G.S36_5175, NM(910), SITE(51782)), get(get(get(G.S36_5175, NM(910), SITE(51783)), NM(2018), SITE(51784)), NM(2193), SITE(51785))}; invoke(t81204, NM(2203), SITE(51786), t81205, uint32_t(2)); }); });
}
(void)({ Value t81207 = G.chan_5162; ({ const Value t81206 = (truthy(get(get(G.mini_5163, NM(64), SITE(51788)), NM(30), SITE(51789))) ? get(G.mini_5163, NM(421), SITE(51787)) : null); set(t81207, NM(2204), t81206, SITE(51790)); t81206; }); });
}
}
return undefined;
}
Value w5689(const Call& c) { (void)c;  return Value(f5689()); }
// layer 1454
Value w5885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_40845 = c[0]; 
if (truthy(({ const bool t83874 = !truthy(get(self, NM(513), SITE(54405))); t83874 ? Value(t83874) : get(self, NM(2260), SITE(54406)); }))) {
{
Value b_40846 = ({ const Value t83876 = self; Value t83875 = get(t83876, NM(513), SITE(54407)); if (!truthy(t83875)) { t83875 = ({ const Value t83877 = global(NM(31), SITE(54409)); ({ const Value t83878[] = {TX(310)}; invoke(t83877, NM(604), SITE(54410), t83878, uint32_t(1)); }); }); set(t83876, NM(513), t83875, SITE(54408)); } t83875; });
(void)({ const Value t83879 = get(get(self, NM(298), SITE(54411)), NM(51), SITE(54412)); set(b_40846, NM(51), t83879, SITE(54413)); t83879; });
(void)({ const Value t83880 = get(get(self, NM(298), SITE(54414)), NM(344), SITE(54415)); set(b_40846, NM(344), t83880, SITE(54416)); t83880; });
Value x_40847 = ({ const Value t83881 = b_40846; ({ const Value t83882[] = {TX(311), get(self, NM(768), SITE(54417))}; invoke(t83881, NM(605), SITE(54418), t83882, uint32_t(2)); }); });
(void)({ const Value t83883 = x_40847; invoke(t83883, NM(54), SITE(54419), nullptr, uint32_t(0)); });
(void)({ const Value t83884 = x_40847; ({ const Value t83885[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t83884, NM(1020), SITE(54420), t83885, uint32_t(6)); }); });
(void)({ const Value t83886 = x_40847; ({ const Value t83887[] = {Value(0.0), Value(0.0), get(b_40846, NM(51), SITE(54421)), get(b_40846, NM(344), SITE(54422))}; invoke(t83886, NM(1723), SITE(54423), t83887, uint32_t(4)); }); });
(void)({ const Value t83888 = x_40847; ({ const Value t83889[] = {get(self, NM(766), SITE(54424)), Value(0.0), Value(0.0), get(self, NM(766), SITE(54425)), Value(0.0), Value(0.0)}; invoke(t83888, NM(1020), SITE(54426), t83889, uint32_t(6)); }); });
(void)({ const Value t83890[] = {x_40847}; call(paint4_40845, undefined, t83890, uint32_t(1)); });
(void)({ const Value t83891 = x_40847; invoke(t83891, NM(61), SITE(54427), nullptr, uint32_t(0)); });
(void)({ const bool t83892 = false; set(self, NM(2260), Value(t83892), SITE(54428)); t83892; });
}
}
(void)({ const Value t83893 = get(self, NM(0), SITE(54429)); invoke(t83893, NM(54), SITE(54430), nullptr, uint32_t(0)); });
(void)({ const Value t83894 = get(self, NM(0), SITE(54431)); ({ const Value t83895[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t83894, NM(1020), SITE(54432), t83895, uint32_t(6)); }); });
(void)({ const Value t83896 = get(self, NM(0), SITE(54433)); ({ const Value t83897[] = {get(self, NM(513), SITE(54434)), Value(0.0), Value(0.0)}; invoke(t83896, NM(164), SITE(54435), t83897, uint32_t(3)); }); });
(void)({ const Value t83898 = get(self, NM(0), SITE(54436)); invoke(t83898, NM(61), SITE(54437), nullptr, uint32_t(0)); });
return undefined;
}
// function 1767
Value w5938(const Call& c) { (void)c;   const double L2_41050 = num(c.fn->held_()[0]); const Value side7_41051 = c.fn->held_()[1]; const double y02_41054 = num(c.fn->held_()[2]); const double ch2_41052 = num(c.fn->held_()[3]);  Value i_41057 = c[0]; 
return listed({(less(i_41057, Value(L2_41050), 0) ? Value(0.0) : side7_41051), Value((y02_41054 + (num((less(i_41057, Value(L2_41050), 0) ? i_41057 : Value((num(i_41057) - L2_41050)))) * ch2_41052)))});
}
// back 3087
Value w6063(const Call& c) { (void)c;   const Value LEAN4_41257 = c.fn->held_()[0];  Value p_41833 = c[0]; Value S37_41834 = c[1]; Value D9_41835 = c[2]; 
Value W8_41836 = TX(3816);
(void)({ const Value t86188 = p_41833; ({ const Value t86189[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t86190 = p_41833; ({ const Value t86191[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5175), TX(5176), TX(5056)}; invoke(t86190, NM(1043), SITE(55994), t86191, uint32_t(7)); }); }), TX(4844), Value(1.4)}; invoke(t86188, NM(250), SITE(55995), t86189, uint32_t(5)); }); });
(void)({ const Value t86192 = p_41833; ({ const Value t86193[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(1516), TX(5177), Value(1.2)}; invoke(t86192, NM(250), SITE(55996), t86193, uint32_t(5)); }); });
(void)({ const Value t86194 = p_41833; ({ const Value t86195[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(4818)}; invoke(t86194, NM(215), SITE(55997), t86195, uint32_t(4)); }); });
(void)({ const Value t86196 = p_41833; ({ const Value t86197[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t86198 = p_41833; ({ const Value t86199[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t86198, NM(1028), SITE(55998), t86199, uint32_t(3)); }); })}; invoke(t86196, NM(313), SITE(55999), t86197, uint32_t(5)); }); });
(void)({ const Value t86200 = p_41833; ({ const Value t86201[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5178)}; invoke(t86200, NM(313), SITE(56000), t86201, uint32_t(5)); }); });
(void)({ const Value t86202 = p_41833; ({ const Value t86203[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(5179), TX(5148)}; invoke(t86202, NM(661), SITE(56001), t86203, uint32_t(5)); }); });
(void)({ const Value t86204 = p_41833; ({ const Value t86205[] = {S37_41834, get(S37_41834, NM(1079), SITE(56002)), get(S37_41834, NM(260), SITE(56003)), Value(86.0), Value(7.0), TX(5180)}; invoke(t86204, NM(881), SITE(56004), t86205, uint32_t(6)); }); });
(void)({ const Value t86206 = p_41833; ({ const Value t86207[] = {S37_41834, Value(86.0), made(SHAPE(1067), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W8_41836, TX(5181), W8_41836}), TX(4847)})}; invoke(t86206, NM(2465), SITE(56005), t86207, uint32_t(3)); }); });
(void)({ const Value t86208 = p_41833; ({ const Value t86209[] = {S37_41834, Value(64.0), Value(14.0), W8_41836, made(SHAPE(1068), {LEAN4_41257, TX(4831)})}; invoke(t86208, NM(2466), SITE(56006), t86209, uint32_t(5)); }); });
(void)({ const Value t86210 = p_41833; ({ const Value t86211[] = {add(add(TX(4834), get(S37_41834, NM(2467), SITE(56007))), TX(4848)), Value(0.0), Value((-44.0)), Value(7.0), TX(5181), made(SHAPE(1071), {Value(52.0)})}; invoke(t86210, NM(570), SITE(56008), t86211, uint32_t(6)); }); });
for (Walk t86212(listed({listed({Value((-122.0)), TX(4792)}), listed({Value(122.0), TX(4791)})})); t86212.next();) { const Value t86213 = listOf(t86212.now()); Value x_41837 = element(t86213, 0.0); Value n3_41838 = element(t86213, 1.0);
{
(void)({ const Value t86214 = p_41833; ({ const Value t86215[] = {Value((num(x_41837) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5153), TX(5182), Value(0.8)}; invoke(t86214, NM(212), SITE(56009), t86215, uint32_t(8)); }); });
(void)({ const Value t86216 = p_41833; ({ const Value t86217[] = {n3_41838, x_41837, Value(60.0), Value(6.6), TX(5181), made(SHAPE(1071), {Value(28.0)})}; invoke(t86216, NM(570), SITE(56010), t86217, uint32_t(6)); }); });
{ double i_41839 = 1.0;
for (; (i_41839 < 4.0); (i_41839 = (i_41839 + 1.0))) {
(void)({ const Value t86219 = p_41833; ({ const Value t86220[] = {TX(5182), Value(1.0), Value((num(x_41837) - 9.0)), Value(((-24.0) + (i_41839 * 18.5))), Value((num(x_41837) - 6.0)), Value(((-24.0) + (i_41839 * 18.5)))}; invoke(t86219, NM(204), SITE(56011), t86220, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// max 3396
Value w6087(const Call& c) { (void)c;     Value r_42025 = c[0]; 
return Value((std::ceil(((num(r_42025) * 1.1) / 1000.0)) * 1000.0));
}
// live 3903
Value w6135(const Call& c) { (void)c; Value self = c.self;  const Value water5_41247 = c.fn->held_()[0]; const Value fuel2_41248 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value clamp51_41244 = c.fn->held_()[3]; const Value SANS3_41255 = c.fn->held_()[4]; const Value U2_41253 = c.fn->held_()[5];  Value p_42352 = c[0]; Value S37_42353 = c[1]; Value D9_42354 = c[2]; Value v_42355 = c[3]; 
Value t_42356 = get(v_42355, NM(104), SITE(56710)); Value N8_42357 = TX(5380); Value hub2_42358 = TX(3866);
(void)({ const Value t87466 = listed({({ const Value t87464[] = {t_42356}; call(water5_41247, undefined, t87464, uint32_t(1)); }), ({ const Value t87465[] = {t_42356, D9_42354}; call(fuel2_41248, undefined, t87465, uint32_t(2)); })}); ({ const Value t87467[] = {Value(function(w6136, "", 2, {p_42352, clk2_41242, clamp51_41244, N8_42357, hub2_42358, self}, 2))}; invoke(t87466, NM(12), SITE(56711), t87467, uint32_t(1)); }); });
(void)({ const Value t87473 = listed({listed({TX(5132), ({ const Value t87468 = get(v_42355, NM(81), SITE(56712)); !truthy(t87468) ? t87468 : Value(!truthy(get(t_42356, NM(2211), SITE(56713)))); })}), listed({TX(5132), ({ const Value t87471 = ({ const Value t87469 = get(v_42355, NM(81), SITE(56714)); !truthy(t87469) ? t87469 : get(t_42356, NM(2211), SITE(56715)); }); !truthy(t87471) ? t87471 : Value(less(({ const Value t87470 = get(t_42356, NM(2453), SITE(56716)); truthy(t87470) ? t87470 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t87472 = get(v_42355, NM(81), SITE(56717)); !truthy(t87472) ? t87472 : Value(!!truthy(get(t_42356, NM(2478), SITE(56718)))); })}), listed({TX(5132), Value(!!truthy(get(t_42356, NM(527), SITE(56719))))})}); ({ const Value t87474[] = {Value(function(w6137, "", 2, {p_42352}, 2))}; invoke(t87473, NM(12), SITE(56720), t87474, uint32_t(1)); }); });
(void)({ const Value t87475 = p_42352; ({ const Value t87476[] = {get(v_42355, NM(57), SITE(56721)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_42355, NM(81), SITE(56722))) ? TX(5179) : TX(5381)), ({ Obj* t87477 = object(2); copyInto(t87477, SANS3_41255); t87477->put(NM(2435), Value(12.0)); Value{t87477}; })}; invoke(t87475, NM(2464), SITE(56723), t87476, uint32_t(6)); }); });
(void)({ const Value t87478 = p_42352; ({ const Value t87479[] = {get(v_42355, NM(879), SITE(56724)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_42355, NM(81), SITE(56725))) ? TX(5179) : TX(5381)), ({ Obj* t87480 = object(2); copyInto(t87480, SANS3_41255); t87480->put(NM(2435), Value(34.0)); Value{t87480}; })}; invoke(t87478, NM(2464), SITE(56726), t87479, uint32_t(6)); }); });
for (Walk t87481(listed({listed({Value((-56.0)), ({ const Value t87483[] = {Value(((-126.0) + (252.0 * num(f5984(v_42355, f5980(D9_42354), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t87483, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t87484 = p_42352; ({ const Value t87485[] = {S37_42353, get(v_42355, NM(28), SITE(56727))}; invoke(t87484, NM(1369), SITE(56728), t87485, uint32_t(2)); }); })})})); t87481.next();) { const Value t87482 = listOf(t87481.now()); Value X_42366 = element(t87482, 0.0); Value w_42367 = element(t87482, 1.0);
{
(void)({ const Value t87486 = p_42352; ({ const Value t87487[] = {X_42366, Value((-6.0)), w_42367, TX(4866), Value(50.0), Value(3.2), N8_42357, Value(0.0)}; invoke(t87486, NM(527), SITE(56729), t87487, uint32_t(8)); }); });
(void)({ const Value t87488 = p_42352; ({ const Value t87489[] = {X_42366, Value((-6.0)), Value(7.0), hub2_42358}; invoke(t87488, NM(215), SITE(56730), t87489, uint32_t(4)); }); });
}
}
return undefined;
}
// cap 4784
Value w6169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_42546 = c[0]; Value px3_42547 = c[1]; Value py2_42548 = c[2]; Value size2_42549 = c[3]; Value color_42550 = c[4]; Value t87891 = c[5]; if (t87891.undef()) t87891 = Value(object()); Value o_42551 = t87891; 
if (({ double t87893 = (num(size2_42549) * num(get(self, NM(117), SITE(56978)))); less(Value(t87893), ({ const Value t87892 = get(o_42551, NM(80), SITE(56979)); truthy(t87892) ? t87892 : Value(7.4); }), 1); })) {
(void)({ const Value t87894 = self; ({ const Value t87895[] = {s2_42546, px3_42547, py2_42548, size2_42549, color_42550, ({ Obj* t87896 = object(2); t87896->put(NM(30), Value(500.0)); copyInto(t87896, o_42551); Value{t87896}; })}; invoke(t87894, NM(60), SITE(56980), t87895, uint32_t(6)); }); });
}
return undefined;
}
// ticks 5151
Value w6203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_42816 = c[0]; Value r_42817 = c[1]; Value t88319 = c[2]; if (t88319.undef()) t88319 = Value(object()); const Value t88320 = t88319; needObject(t88320); Value t88321 = get(t88320, NM(2475), SITE(57251)); if (t88321.undef()) t88321 = Value(10.0); Value div_42818 = t88321; Value t88322 = get(t88320, NM(528), SITE(57252)); if (t88322.undef()) t88322 = Value(5.0); Value mid6_42819 = t88322; Value t88323 = get(t88320, NM(154), SITE(57253)); if (t88323.undef()) t88323 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L2_42820 = t88323; Value t88324 = get(t88320, NM(747), SITE(57254)); if (t88324.undef()) t88324 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W8_42821 = t88324; Value t88325 = get(t88320, NM(110), SITE(57255)); if (t88325.undef()) t88325 = listed({TX(1347), TX(1347), TX(5435)}); Value c2_42822 = t88325; Value red_42823 = get(t88320, NM(1079), SITE(57256)); Value dots2_42824 = get(t88320, NM(802), SITE(57257)); Value t88326 = get(t88320, NM(80), SITE(57258)); if (t88326.undef()) t88326 = Value(0.0); Value from3_42825 = t88326; 
Value x_42826 = get(self, NM(0), SITE(57259)); double st4_42827 = (num(get(S37_42816, NM(2485), SITE(57260))) / num(div_42818));
{ double i_42828 = 0.0;
for (; ({ double t88328 = (i_42828 * st4_42827); less(Value(t88328), add(get(S37_42816, NM(260), SITE(57261)), Value(1.0)), 2); }); (i_42828 = (i_42828 + 1.0))) {
{
double v_42829 = (i_42828 * st4_42827); double b_42830 = ((Jmod(i_42828, num(div_42818)) == 0.0) ? 0.0 : ((Jmod(i_42828, num(mid6_42819)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L2_42820, b_42830)) || less(Value(v_42829), from3_42825, 0))) {
continue;
}
Value a2_42831 = ({ const Value t88329 = self; ({ const Value t88330[] = {S37_42816, Value(v_42829)}; invoke(t88329, NM(1369), SITE(57262), t88330, uint32_t(2)); }); }); double C1_42832 = std::cos(num(a2_42831)); double S110_42833 = std::sin(num(a2_42831)); Value col_42834 = (truthy(({ const Value t88331 = red_42823; !truthy(t88331) ? t88331 : Value((v_42829 >= (num(get(S37_42816, NM(1079), SITE(57263))) - 1.0))); })) ? red_42823 : element(c2_42822, b_42830));
if (truthy(({ const Value t88332 = dots2_42824; !truthy(t88332) ? t88332 : Value(b_42830); }))) {
(void)({ const Value t88333 = self; ({ const Value t88334[] = {({ Value t88335 = get(S37_42816, NM(0), SITE(57264)); add(t88335, Value((C1_42832 * num(r_42817)))); }), ({ Value t88336 = get(S37_42816, NM(33), SITE(57265)); add(t88336, Value((S110_42833 * num(r_42817)))); }), element(W8_42821, b_42830), col_42834}; invoke(t88333, NM(215), SITE(57266), t88334, uint32_t(4)); }); });
} else {
{
(void)({ const Value t88337 = col_42834; set(x_42826, NM(140), t88337, SITE(57267)); t88337; });
(void)({ const Value t88338 = element(W8_42821, b_42830); set(x_42826, NM(144), t88338, SITE(57268)); t88338; });
(void)({ const Value t88339 = x_42826; invoke(t88339, NM(141), SITE(57269), nullptr, uint32_t(0)); });
(void)({ const Value t88340 = x_42826; ({ const Value t88341[] = {({ Value t88342 = get(S37_42816, NM(0), SITE(57270)); add(t88342, Value((C1_42832 * (num(r_42817) - num(element(L2_42820, b_42830)))))); }), ({ Value t88343 = get(S37_42816, NM(33), SITE(57271)); add(t88343, Value((S110_42833 * (num(r_42817) - num(element(L2_42820, b_42830)))))); })}; invoke(t88340, NM(148), SITE(57272), t88341, uint32_t(2)); }); });
(void)({ const Value t88344 = x_42826; ({ const Value t88345[] = {({ Value t88346 = get(S37_42816, NM(0), SITE(57273)); add(t88346, Value((C1_42832 * num(r_42817)))); }), ({ Value t88347 = get(S37_42816, NM(33), SITE(57274)); add(t88347, Value((S110_42833 * num(r_42817)))); })}; invoke(t88344, NM(147), SITE(57275), t88345, uint32_t(2)); }); });
(void)({ const Value t88348 = x_42826; invoke(t88348, NM(145), SITE(57276), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// front 5976
Value w6270(const Call& c) { Globals& G = *now_; (void)c;     Value p_43195 = c[0]; Value S37_43196 = c[1]; 
Value R3_43197 = get(S37_43196, NM(1079), SITE(58079));
(void)({ const double t89637 = 0.9; set(get(p_43195, NM(0), SITE(58080)), NM(163), Value(t89637), SITE(58081)); t89637; });
(void)({ const Value t89638 = p_43195; ({ const Value t89639[] = {S37_43196, Value((num(R3_43197) * 0.54)), Value((num(R3_43197) * 0.86)), Value(81.6), Value(4.4), TX(5687)}; invoke(t89638, NM(881), SITE(58082), t89639, uint32_t(6)); }); });
(void)({ const Value t89640 = p_43195; ({ const Value t89641[] = {S37_43196, Value((num(R3_43197) * 0.86)), R3_43197, Value(81.6), Value(4.4), TX(5688)}; invoke(t89640, NM(881), SITE(58083), t89641, uint32_t(6)); }); });
Value a2_43198 = ({ const Value t89642 = p_43195; ({ const Value t89643[] = {S37_43196, R3_43197}; invoke(t89642, NM(1369), SITE(58084), t89643, uint32_t(2)); }); }); double c2_43199 = std::cos(num(a2_43198)); double s2_43200 = std::sin(num(a2_43198));
(void)({ const Value t89644 = p_43195; ({ const Value t89645[] = {TX(5689), Value(4.4), Value((c2_43199 * 64.0)), Value((s2_43200 * 64.0)), Value((c2_43199 * 84.0)), Value((s2_43200 * 84.0))}; invoke(t89644, NM(204), SITE(58085), t89645, uint32_t(6)); }); });
Value b_43201 = ({ const Value t89646[] = {Value((-149.0))}; call(G.clk_170, undefined, t89646, uint32_t(1)); }); double d_43202 = std::cos(num(b_43201)); double e_43203 = std::sin(num(b_43201));
(void)({ const Value t89647 = p_43195; ({ const Value t89648[] = {TX(5690), Value(2.6), Value((d_43202 * 78.0)), Value((e_43203 * 78.0)), Value((d_43202 * 92.0)), Value((e_43203 * 92.0))}; invoke(t89647, NM(204), SITE(58086), t89648, uint32_t(6)); }); });
(void)({ const double t89649 = 1.0; set(get(p_43195, NM(0), SITE(58087)), NM(163), Value(t89649), SITE(58088)); t89649; });
return undefined;
}
// toFro 8570
Value w6452(const Call& c) { (void)c;     Value K_44025 = c[0]; Value reach6_44026 = c[1]; Value speed_44027 = c[2]; Value t91810 = c[3]; if (t91810.undef()) t91810 = Value(0.0); Value ph_44028 = t91810; 
double T4_44029 = ((num(reach6_44026) * 2.0) / num(speed_44027)); double u_44030 = Jmod(num(add(Value((num(get(K_44025, NM(105), SITE(59656))) / T4_44029)), ph_44028)), 2.0); double go4_44031 = ((u_44030 < 1.0) ? u_44030 : (2.0 - u_44030));
return made(SHAPE(1149), {Value((((go4_44031 - 0.5) * 2.0) * num(reach6_44026))), Value(((u_44030 < 1.0) ? 1.0 : (-1.0))), Value(((go4_44031 * num(reach6_44026)) * 2.0))});
}
// Y 9514
double f6518(Value b_44277, Value y_44269, Value m3_44270) { 
return (num(y_44269) - (num(b_44277) * num(m3_44270)));
}
Value w6518(const Call& c) { (void)c; const Value y_44269 = c.fn->held_()[0]; const Value m3_44270 = c.fn->held_()[1]; return Value(f6518(c[0], y_44269, m3_44270)); }
// rib 10781
Value f6643(Value X_45002, Value col_45003, double w_45004, Value cut3_44986, double N8_44988, Value H6_44976, Value c2_44971, double z0_44974, Value B12_44973, Value K_44967) { Globals& G = *now_; 
{ double a2_45005 = 0.0;
for (; (a2_45005 < 3.0); (a2_45005 = (a2_45005 + 1.0))) {
{
Value u0_45006 = element(cut3_44986, a2_45005); Value u1_45007 = element(cut3_44986, (a2_45005 + 1.0)); double rise_45008 = ((a2_45005 == 1.0) ? 15.0 : 11.0); Value up6_45009 = Value(array()); Value lo_45010 = Value(array()); Value bars5_45011 = Value(array());
{ double e_45012 = 0.0;
for (; (e_45012 <= N8_44988); (e_45012 = (e_45012 + 1.0))) {
{
double v_45013 = (e_45012 / N8_44988); Value z_45014 = f6642(({ const Value t94132[] = {u0_45006, u1_45007, Value(v_45013)}; call(G.mix_26, undefined, t94132, uint32_t(3)); }), z0_44974, B12_44973); double h4_45015 = (((4.0 * v_45013) * (1.0 - v_45013)) * rise_45008);
(void)({ const Value t94133 = up6_45009; ({ const Value t94134[] = {f6639(X_45002, add(add(H6_44976, Value(h4_45015)), Value(1.6)), z_45014, K_44967)}; invoke(t94133, NM(5), SITE(61214), t94134, uint32_t(1)); }); });
(void)({ const Value t94135 = lo_45010; ({ const Value t94136[] = {f6639(X_45002, Value((num(add(H6_44976, Value((h4_45015 * 0.9)))) - 0.2)), z_45014, K_44967)}; invoke(t94135, NM(5), SITE(61215), t94136, uint32_t(1)); }); });
if (truthy(({ const double t94137 = e_45012; !truthy(t94137) ? Value(t94137) : Value((e_45012 < N8_44988)); }))) {
(void)({ const Value t94138 = bars5_45011; ({ const Value t94139[] = {listed({f6639(X_45002, H6_44976, z_45014, K_44967), f6639(X_45002, add(H6_44976, Value(h4_45015)), z_45014, K_44967)})}; invoke(t94138, NM(5), SITE(61216), t94139, uint32_t(1)); }); });
}
}
} }
(void)f6640(({ Arr* t94140 = array(2); spread(t94140, up6_45009); spread(t94140, ({ const Value t94141 = lo_45010; invoke(t94141, NM(187), SITE(61217), nullptr, uint32_t(0)); })); Value{t94140}; }), col_45003, undefined, c2_44971, K_44967);
(void)({ const Value t94142 = c2_44971; invoke(t94142, NM(141), SITE(61218), nullptr, uint32_t(0)); });
for (Walk t94143(bars5_45011); t94143.next();) { const Value t94144 = listOf(t94143.now()); Value s2_45016 = element(t94144, 0.0); Value t_45017 = element(t94144, 1.0);
{
(void)({ const Value t94145 = c2_44971; ({ Arr* t94146 = array(1); spread(t94146, s2_45016); const Value t94146r = invoke(t94145, NM(148), SITE(61219), t94146->a, uint32_t(t94146->n)); keep(t94146); t94146r; }); });
(void)({ const Value t94147 = c2_44971; ({ Arr* t94148 = array(1); spread(t94148, t_45017); const Value t94148r = invoke(t94147, NM(147), SITE(61220), t94148->a, uint32_t(t94148->n)); keep(t94148); t94148r; }); });
}
}
(void)({ const Value t94149 = col_45003; set(c2_44971, NM(140), t94149, SITE(61221)); t94149; });
(void)({ const double t94150 = w_45004; set(c2_44971, NM(144), Value(t94150), SITE(61222)); t94150; });
(void)({ const Value t94151 = c2_44971; invoke(t94151, NM(145), SITE(61223), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// sledge 12272
Value w6736(const Call& c) { Globals& G = *now_; (void)c;     Value K_45672 = c[0]; Value q2_45673 = c[1]; Value T4_45674 = c[2]; 
const Value t95927 = K_45672; needObject(t95927); Value c2_45675 = get(t95927, NM(110), SITE(62504)); const Value t95928 = T4_45674; needObject(t95928); Value m3_45676 = get(t95928, NM(200), SITE(62505));
{ double j_45677 = 0.0;
for (; (j_45677 < 4.0); (j_45677 = (j_45677 + 1.0))) {
{
double u_45678 = Jmod(num(({ double t95932 = (num(get(K_45672, NM(105), SITE(62506))) / 17.0); add(Value(t95932), ({ const Value t95930 = T4_45674; ({ const Value t95931[] = {Value(j_45677)}; invoke(t95930, NM(108), SITE(62507), t95931, uint32_t(1)); }); })); })), 1.0); double d_45679 = (less(({ const Value t95933 = T4_45674; ({ const Value t95934[] = {Value(9.0)}; invoke(t95933, NM(108), SITE(62508), t95934, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_45678 < 0.3)) {
{
double g_45680 = (u_45678 / 0.3); Value X_45681 = ({ Value t95936 = get(q2_45673, NM(64), SITE(62509)); add(t95936, Value((d_45679 * num(({ const Value t95935[] = {Value((-13.0)), Value(13.0), Value((g_45680 * g_45680))}; call(G.mix_26, undefined, t95935, uint32_t(3)); }))))); }); const Value t95939 = listOf(({ const Value t95937 = T4_45674; ({ const Value t95938[] = {X_45681}; invoke(t95937, NM(6), SITE(62510), t95938, uint32_t(1)); }); })); Value x_45682 = element(t95939, 0.0); Value y_45683 = element(t95939, 1.0);
(void)({ const Value t95942 = ({ const Value t95940 = T4_45674; ({ const Value t95941[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t95940, NM(143), SITE(62511), t95941, uint32_t(1)); }); }); set(c2_45675, NM(140), t95942, SITE(62512)); t95942; });
(void)({ const double t95943 = Jmax(1.0, (0.1 * num(m3_45676))); set(c2_45675, NM(144), Value(t95943), SITE(62513)); t95943; });
(void)({ const Value t95944 = c2_45675; invoke(t95944, NM(141), SITE(62514), nullptr, uint32_t(0)); });
(void)({ const Value t95945 = c2_45675; ({ const Value t95946[] = {Value((num(x_45682) - (0.6 * num(m3_45676)))), Value((num(y_45683) - (0.3 * num(m3_45676))))}; invoke(t95945, NM(148), SITE(62515), t95946, uint32_t(2)); }); });
(void)({ const Value t95947 = c2_45675; ({ const Value t95948[] = {add(x_45682, Value((0.6 * num(m3_45676)))), Value((num(y_45683) - (0.3 * num(m3_45676))))}; invoke(t95947, NM(147), SITE(62516), t95948, uint32_t(2)); }); });
(void)({ const Value t95949 = c2_45675; ({ const Value t95950[] = {Value((num(x_45682) - (0.6 * num(m3_45676)))), y_45683}; invoke(t95949, NM(148), SITE(62517), t95950, uint32_t(2)); }); });
(void)({ const Value t95951 = c2_45675; ({ const Value t95952[] = {add(x_45682, Value(((d_45679 * 0.6) * num(m3_45676)))), y_45683}; invoke(t95951, NM(147), SITE(62518), t95952, uint32_t(2)); }); });
(void)({ const Value t95953 = c2_45675; ({ const Value t95954[] = {add(x_45682, Value(((d_45679 * 0.8) * num(m3_45676)))), Value((num(y_45683) - (0.3 * num(m3_45676))))}; invoke(t95953, NM(147), SITE(62519), t95954, uint32_t(2)); }); });
(void)({ const Value t95955 = c2_45675; invoke(t95955, NM(145), SITE(62520), nullptr, uint32_t(0)); });
(void)({ const Value t95956 = K_45672; ({ const Value t95957[] = {X_45681, get(q2_45673, NM(88), SITE(62521)), ({ const Value t95958[] = {K_45672, ({ Value t95959 = get(q2_45673, NM(92), SITE(62522)); add(t95959, Value(j_45677)); }), made(SHAPE(3), {TX(856), Value(d_45679)})}; call(G.kid_438, undefined, t95958, uint32_t(3)); })}; invoke(t95956, NM(107), SITE(62523), t95957, uint32_t(3)); }); });
}
} else {
{
double g_45684 = ((u_45678 - 0.3) / 0.7); Value X_45685 = ({ Value t95961 = get(q2_45673, NM(64), SITE(62524)); add(t95961, Value((d_45679 * num(({ const Value t95960[] = {Value(13.0), Value((-13.0)), Value(g_45684)}; call(G.mix_26, undefined, t95960, uint32_t(3)); }))))); });
(void)({ const Value t95962 = K_45672; ({ const Value t95963[] = {X_45685, get(q2_45673, NM(88), SITE(62525)), ({ const Value t95964[] = {K_45672, ({ Value t95965 = get(q2_45673, NM(92), SITE(62526)); add(t95965, Value(j_45677)); }), made(SHAPE(1178), {Value((((g_45684 * 26.0) / 0.46) * M_PI)), Value((-d_45679))})}; call(G.kid_438, undefined, t95964, uint32_t(3)); })}; invoke(t95962, NM(107), SITE(62527), t95963, uint32_t(3)); }); });
const Value t95968 = listOf(({ const Value t95966 = T4_45674; ({ const Value t95967[] = {add(X_45685, Value((d_45679 * 1.3)))}; invoke(t95966, NM(6), SITE(62528), t95967, uint32_t(1)); }); })); Value x_45686 = element(t95968, 0.0); Value y_45687 = element(t95968, 1.0);
(void)({ const Value t95971 = ({ const Value t95969 = T4_45674; ({ const Value t95970[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t95969, NM(143), SITE(62529), t95970, uint32_t(1)); }); }); set(c2_45675, NM(140), t95971, SITE(62530)); t95971; });
(void)({ const double t95972 = 1.0; set(c2_45675, NM(144), Value(t95972), SITE(62531)); t95972; });
(void)({ const Value t95973 = c2_45675; invoke(t95973, NM(141), SITE(62532), nullptr, uint32_t(0)); });
(void)({ const Value t95974 = c2_45675; ({ const Value t95975[] = {Value((num(x_45686) - (0.6 * num(m3_45676)))), Value((num(y_45687) - (0.3 * num(m3_45676))))}; invoke(t95974, NM(148), SITE(62533), t95975, uint32_t(2)); }); });
(void)({ const Value t95976 = c2_45675; ({ const Value t95977[] = {add(x_45686, Value((0.6 * num(m3_45676)))), Value((num(y_45687) - (0.3 * num(m3_45676))))}; invoke(t95976, NM(147), SITE(62534), t95977, uint32_t(2)); }); });
(void)({ const Value t95978 = c2_45675; ({ const Value t95979[] = {Value((num(x_45686) - (0.6 * num(m3_45676)))), Value((num(y_45687) - 1.0))}; invoke(t95978, NM(148), SITE(62535), t95979, uint32_t(2)); }); });
(void)({ const Value t95980 = c2_45675; ({ const Value t95981[] = {add(x_45686, Value((0.6 * num(m3_45676)))), Value((num(y_45687) - 1.0))}; invoke(t95980, NM(147), SITE(62536), t95981, uint32_t(2)); }); });
(void)({ const Value t95982 = c2_45675; ({ const Value t95983[] = {Value((num(x_45686) - ((d_45679 * 0.6) * num(m3_45676)))), Value((num(y_45687) - (0.3 * num(m3_45676))))}; invoke(t95982, NM(148), SITE(62537), t95983, uint32_t(2)); }); });
(void)({ const Value t95984 = c2_45675; ({ const Value t95985[] = {Value((num(x_45686) - ((d_45679 * 1.2) * num(m3_45676)))), Value((num(y_45687) - (0.6 * num(m3_45676))))}; invoke(t95984, NM(147), SITE(62538), t95985, uint32_t(2)); }); });
(void)({ const Value t95986 = c2_45675; invoke(t95986, NM(145), SITE(62539), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 13396
Value w6791(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_46147 = c.fn->held_()[0];  const Value t97510 = listOf(c[0]); Value a2_46153 = element(t97510, 0.0); Value h4_46154 = element(t97510, 1.0); Value k_46155 = element(t97510, 2.0); 
double w_46156 = 13.0; double b_46157 = (num(h4_46154) * 0.5); Value wall4_46158 = (equal(k_46155, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t97511 = P14_46147; ({ const Value t97512[] = {add(a2_46153, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall4_46158}; invoke(t97511, NM(212), SITE(63625), t97512, uint32_t(5)); }); });
(void)({ const Value t97513 = P14_46147; ({ const Value t97514[] = {listed({listed({add(a2_46153, Value(9.0)), Value(24.0)}), listed({add(a2_46153, Value(14.0)), Value(38.0)}), listed({add(a2_46153, Value(50.0)), Value(38.0)}), listed({add(a2_46153, Value(55.0)), Value(24.0)})}), ({ const Value t97515 = P14_46147; ({ const Value t97516[] = {G.COPPER2_458}; invoke(t97515, NM(217), SITE(63626), t97516, uint32_t(1)); }); })}; invoke(t97513, NM(211), SITE(63627), t97514, uint32_t(2)); }); });
(void)({ const Value t97517 = P14_46147; ({ const Value t97518[] = {a2_46153, Value(0.0), Value(w_46156), Value(b_46157), wall4_46158}; invoke(t97517, NM(212), SITE(63628), t97518, uint32_t(5)); }); });
(void)({ const Value t97519 = P14_46147; ({ const Value t97520[] = {listed({listed({a2_46153, Value(0.0)}), listed({a2_46153, Value(b_46157)}), listed({add(a2_46153, Value(w_46156)), Value(b_46157)}), listed({add(a2_46153, Value(w_46156)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_46155) * 0.05)))}; invoke(t97519, NM(220), SITE(63629), t97520, uint32_t(3)); }); });
if (equal(k_46155, Value(2.0))) {
{
(void)({ const Value t97521 = P14_46147; ({ const Value t97522[] = {listed({listed({Value((num(a2_46153) - 1.0)), Value(b_46157)}), listed({add(a2_46153, Value(2.0)), Value((b_46157 + 8.0))}), listed({add(a2_46153, Value(2.0)), Value((b_46157 + 16.0))}), listed({a2_46153, Value((b_46157 + 18.0))}), listed({add(a2_46153, Value(3.0)), Value((b_46157 + 27.0))}), listed({add(a2_46153, Value(5.2)), Value((b_46157 + 30.0))}), listed({add(a2_46153, Value((w_46156 / 2.0))), h4_46154}), listed({add(a2_46153, Value(7.8)), Value((b_46157 + 30.0))}), listed({add(a2_46153, Value(10.0)), Value((b_46157 + 27.0))}), listed({add(a2_46153, Value(13.0)), Value((b_46157 + 18.0))}), listed({add(a2_46153, Value(11.0)), Value((b_46157 + 16.0))}), listed({add(a2_46153, Value(11.0)), Value((b_46157 + 8.0))}), listed({add(a2_46153, Value(14.0)), Value(b_46157)})}), G.COPPER2_458}; invoke(t97521, NM(211), SITE(63630), t97522, uint32_t(2)); }); });
}
} else {
if (equal(k_46155, Value(3.0))) {
{
(void)({ const Value t97523 = P14_46147; ({ const Value t97524[] = {listed({listed({Value((num(a2_46153) - 1.0)), Value(b_46157)}), listed({Value((num(a2_46153) - 1.4)), Value((b_46157 + 5.0))}), listed({add(a2_46153, Value(2.0)), Value((b_46157 + 12.0))}), listed({add(a2_46153, Value(3.6)), Value((b_46157 + 13.0))}), listed({add(a2_46153, Value(3.6)), Value((b_46157 + 20.0))}), listed({add(a2_46153, Value(2.6)), Value((b_46157 + 24.0))}), listed({add(a2_46153, Value((w_46156 / 2.0))), h4_46154}), listed({add(a2_46153, Value(10.4)), Value((b_46157 + 24.0))}), listed({add(a2_46153, Value(9.4)), Value((b_46157 + 20.0))}), listed({add(a2_46153, Value(9.4)), Value((b_46157 + 13.0))}), listed({add(a2_46153, Value(11.0)), Value((b_46157 + 12.0))}), listed({add(a2_46153, Value(14.4)), Value((b_46157 + 5.0))}), listed({add(a2_46153, Value(14.0)), Value(b_46157)})}), G.COPPER2_458}; invoke(t97523, NM(211), SITE(63631), t97524, uint32_t(2)); }); });
}
} else {
(void)({ const Value t97525 = P14_46147; ({ const Value t97526[] = {listed({listed({Value((num(a2_46153) - 0.8)), Value(b_46157)}), listed({add(a2_46153, Value((w_46156 / 2.0))), h4_46154}), listed({add(add(a2_46153, Value(w_46156)), Value(0.8)), Value(b_46157)})}), (truthy(k_46155) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_458)}; invoke(t97525, NM(211), SITE(63632), t97526, uint32_t(2)); }); });
}
}
(void)({ const Value t97527 = P14_46147; ({ const Value t97528[] = {add(a2_46153, Value((w_46156 / 2.0))), Value((b_46157 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t97527, NM(215), SITE(63633), t97528, uint32_t(5)); }); });
return undefined;
}
// mat5 14690
Value f6894(Value q2_46975, Value a2_46976, Value css11_46970, Value mixc14_46971, Value K_46968, Value z_46969, Value L2_46972, double dark4_46973) { if (missing(a2_46976)) a2_46976 = Value(1.0); 
return ({ const Value t99855[] = {({ const Value t99856[] = {({ const Value t99857 = K_46968; ({ const Value t99858[] = {z_46969, ({ const Value t99859 = L2_46972; ({ const Value t99860[] = {q2_46975}; invoke(t99859, NM(237), SITE(65007), t99860, uint32_t(1)); }); })}; invoke(t99857, NM(256), SITE(65008), t99858, uint32_t(2)); }); }), get(L2_46972, NM(63), SITE(65009)), Value(dark4_46973)}; call(mixc14_46971, undefined, t99856, uint32_t(3)); }), a2_46976}; call(css11_46970, undefined, t99855, uint32_t(2)); });
}
Value w6894(const Call& c) { (void)c; const Value css11_46970 = c.fn->held_()[0]; const Value mixc14_46971 = c.fn->held_()[1]; const Value K_46968 = c.fn->held_()[2]; const Value z_46969 = c.fn->held_()[3]; const Value L2_46972 = c.fn->held_()[4]; const double dark4_46973 = num(c.fn->held_()[5]); return Value(f6894(c[0], c[1], css11_46970, mixc14_46971, K_46968, z_46969, L2_46972, dark4_46973)); }
// busker 16135
Value w7004(const Call& c) { Globals& G = *now_; (void)c;     Value K_47472 = c[0]; Value q2_47473 = c[1]; Value T4_47474 = c[2]; 
if (!truthy(({ const Value t100965[] = {K_47472}; call(G.out_521, undefined, t100965, uint32_t(1)); }))) {
return undefined;
}
Value P14_47475 = f92(K_47472, T4_47474, undefined); double t_47476 = (num(get(K_47472, NM(105), SITE(65729))) * 5.0);
(void)({ const Value t100966[] = {K_47472, q2_47473, Value(0.0), made(SHAPE(1211), {TX(647), Value(1.0), Value(2.0), TX(6148)})}; call(G.one2_523, undefined, t100966, uint32_t(4)); });
(void)({ const Value t100967 = P14_47475; ({ const Value t100968[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t100967, NM(216), SITE(65730), t100968, uint32_t(5)); }); });
(void)({ const Value t100969 = P14_47475; ({ const Value t100970[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_47476))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t100969, NM(213), SITE(65731), t100970, uint32_t(3)); }); });
(void)({ const Value t100971 = P14_47475; ({ const Value t100972[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t100971, NM(216), SITE(65732), t100972, uint32_t(5)); }); });
{ double e_47477 = 0.0;
for (; (e_47477 < 5.0); (e_47477 = (e_47477 + 1.0))) {
(void)({ const Value t100974[] = {K_47472, q2_47473, Value((2.6 + (e_47477 * 0.85))), made(SHAPE(1208), {Value((-1.0)), ((e_47477 == 2.0) ? TX(949) : TX(51))}), Value((e_47477 + 1.0))}; call(G.one2_523, undefined, t100974, uint32_t(5)); });
} }
(void)({ const Value t100975 = K_47472; ({ const Value t100976[] = {add(get(q2_47473, NM(64), SITE(65733)), Value(2.0)), get(q2_47473, NM(88), SITE(65734)), ({ const Value t100977[] = {K_47472, add(get(q2_47473, NM(92), SITE(65735)), Value(9.0)), made(SHAPE(177), {Value((-1.0))})}; call(G.kids_284, undefined, t100977, uint32_t(3)); })}; invoke(t100975, NM(107), SITE(65736), t100976, uint32_t(3)); }); });
return undefined;
}
// function 18801
Value w7119(const Call& c) { (void)c;     Value a2_47920 = c[0]; Value b_47921 = c[1]; 
return Value(({ Value t102118 = get(a2_47920, NM(64), SITE(66520)); (num(t102118) - num(get(b_47921, NM(64), SITE(66521)))); }));
}
// in 19100
Value w7140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47965 = c[0]; Value b_47966 = c[1]; 
return add(a2_47965, Value(({ double t102223 = (num(b_47966) - num(a2_47965)); (t102223 * num(({ const Value t102222 = self; invoke(t102222, NM(1250), SITE(66659), nullptr, uint32_t(0)); }))); })));
}
// function 19875
Value w7222(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_48387 = c.fn->held_()[0]; Box* far6_48388 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_48389 = c[0]; Value i_48390 = c[1]; 
if (({ double t103354 = std::fabs((num(get(q2_48389, NM(64), SITE(67878))) - num(s2_48387))); (t103354 > std::fabs((num(get(({ Value t103353 = get(self, NM(168), SITE(67879)); element(t103353, far6_48388->v); }), NM(64), SITE(67880))) - num(s2_48387)))); })) {
(void)(far6_48388->v = i_48390);
}
return undefined;
}
// most 20300
Value w7257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48617 = c[0]; Value to_48618 = c[1]; 
Value z0_48619 = ({ const Value t103813 = self; ({ const Value t103814[] = {o_48617}; invoke(t103813, NM(88), SITE(68330), t103814, uint32_t(1)); }); }); Value h4_48620 = ({ const Value t103815[] = {o_48617}; call(G.halfOf_674, undefined, t103815, uint32_t(1)); });
for (Walk t103816(({ const Value t103817 = self; ({ const Value t103818[] = {o_48617, Value(1.0)}; invoke(t103817, NM(959), SITE(68331), t103818, uint32_t(2)); }); })); t103816.next();) { Value e_48621 = t103816.now();
if (less(get(e_48621, NM(1119), SITE(68332)), Value(1.0), 0)) {
{
if ((less(to_48618, z0_48619, 1) && ({ Value t103819 = get(e_48621, NM(75), SITE(68333)); less(t103819, Value((num(z0_48619) - 0.3)), 1); }))) {
(void)(to_48618 = Value(Jmax(num(z0_48619), ({ Value t103821 = to_48618; Jmin(num(t103821), ({ double t103820 = (num(get(e_48621, NM(75), SITE(68334))) - num(h4_48620)); (t103820 - G.TIGHT_676); })); }))));
} else {
if ((less(to_48618, z0_48619, 0) && ({ Value t103822 = get(e_48621, NM(76), SITE(68335)); less(t103822, add(z0_48619, Value(0.3)), 0); }))) {
(void)(to_48618 = Value(Jmin(num(z0_48619), ({ Value t103824 = to_48618; Jmax(num(t103824), num(({ Value t103823 = add(get(e_48621, NM(76), SITE(68336)), h4_48620); add(t103823, Value(G.TIGHT_676)); }))); }))));
}
}
}
}
}
return to_48618;
}
// function 21034
Value w7319(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_48965 = c[0]; 
return ({ const bool t104922 = !truthy(element(q2_48965, 3.0)); t104922 ? Value(t104922) : ({ const Value t104919 = q2_48965; const Value t104920 = element(t104919, Value(3.0)); ({ const Value t104921[] = {get(self, NM(919), SITE(69469))}; call(t104920, t104919, t104921, uint32_t(1)); }); }); });
}
// peak 21898
Value w7354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_49310 = c[0]; 
Value p_49311 = ({ const Value t106162 = get(self, NM(2442), SITE(71074)); ({ const Value t106163[] = {i_49310}; invoke(t106162, NM(159), SITE(71075), t106163, uint32_t(1)); }); });
if (!truthy(p_49311)) {
{
if (less(get(get(self, NM(2442), SITE(71076)), NM(160), SITE(71077)), Value(80.0), 1)) {
(void)({ const Value t106164 = get(self, NM(2442), SITE(71078)); invoke(t106164, NM(161), SITE(71079), nullptr, uint32_t(0)); });
}
(void)({ const Value t106165 = get(self, NM(2442), SITE(71080)); ({ const Value t106166[] = {i_49310, (p_49311 = ({ Value t106167 = get(self, NM(1578), SITE(71081)); Value t106168 = get(self, NM(97), SITE(71082)); Value t106169 = get(self, NM(69), SITE(71083)); f471(t106167, t106168, i_49310, t106169, get(self, NM(202), SITE(71084))); }))}; invoke(t106165, NM(162), SITE(71085), t106166, uint32_t(2)); }); });
}
}
return p_49311;
}
// work 22230
Value w7376(const Call& c) { Globals& G = *now_; (void)c;     Value t_49368 = c[0]; 
return made(SHAPE(1280), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t106234[] = {Value((num(t_49368) * 4.0))}; call(G.sin2_708, undefined, t106234, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t106235[] = {Value(((num(t_49368) * 4.0) + 0.5))}; call(G.sin2_708, undefined, t106235, uint32_t(1)); })))))}), Value(0.3)});
}
// photo 22355
Value w7440(const Call& c) { (void)c;      
return made(SHAPE(597), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// binoc 22357
Value w7442(const Call& c) { Globals& G = *now_; (void)c;     Value t_49450 = c[0]; 
return made(SHAPE(1282), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t106375[] = {Value((num(t_49450) * 0.8))}; call(G.sin2_708, undefined, t106375, uint32_t(1)); })))))});
}
// tree 22375
Value w7454(const Call& c) { Globals& G = *now_; (void)c;     Value t_49465 = c[0]; 
return made(SHAPE(1310), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t106394[] = {Value((num(t_49465) * 1.7))}; call(G.sin2_708, undefined, t106394, uint32_t(1)); }))))});
}
// constructor 26698
Value w7611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t107422 = get(G.STOP_553, NM(833), SITE(71696)); set(self, NM(832), t107422, SITE(71697)); t107422; });
(void)({ const double t107423 = 0.0; set(self, NM(576), Value(t107423), SITE(71698)); t107423; });
(void)({ const Value t107424 = TX(6226); set(self, NM(498), t107424, SITE(71699)); t107424; });
(void)({ const double t107425 = 0.0; set(self, NM(1181), Value(t107425), SITE(71700)); t107425; });
(void)({ const double t107426 = 0.0; set(self, NM(75), Value(t107426), SITE(71701)); t107426; });
return self;
}
// function 26842
Value w7632(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_50088 = c.fn->held_()[0]; const Value x12_50090 = c.fn->held_()[1];  Value p_50097 = c[0]; Value q2_50098 = c[1]; 
return Value(({ double t107555 = ({ Value t107553 = ({ Value t107551 = ({ const Value t107549[] = {Value((num(x02_50088) - num(p_50097)))}; call(G.abs5_904, undefined, t107549, uint32_t(1)); }); add(t107551, ({ const Value t107550[] = {Value((num(x12_50090) - num(p_50097)))}; call(G.abs5_904, undefined, t107550, uint32_t(1)); })); }); (num(t107553) - num(({ const Value t107552[] = {Value((num(x02_50088) - num(q2_50098)))}; call(G.abs5_904, undefined, t107552, uint32_t(1)); }))); }); (t107555 - num(({ const Value t107554[] = {Value((num(x12_50090) - num(q2_50098)))}; call(G.abs5_904, undefined, t107554, uint32_t(1)); }))); }));
}
// laneZ2 28085
Value w7729(const Call& c) { Globals& G = *now_; (void)c;     Value d_50449 = c[0]; 
return Value((30.0 - ({ Value t108980 = ({ const Value t108979[] = {d_50449}; call(G.slip_554, undefined, t108979, uint32_t(1)); }); (num(t108980) * num(get(G.STOP_553, NM(833), SITE(73134)))); })));
}
// function 28549
Value w7758(const Call& c) { (void)c;     Value q2_50551 = c[0]; 
return get(q2_50551, NM(838), SITE(73446));
}
// function 33167
Value w7849(const Call& c) { (void)c;   const Value S37_50805 = c.fn->held_()[0];  Value a2_50810 = c[0]; Value i_50811 = c[1]; 
return ({ const Value t111062 = a2_50810; ({ const Value t111063[] = {Value(({ Value t111064 = get(S37_50805, NM(0), SITE(74628)); (num(t111064) - (num(i_50811) * 0.5)); })), get(S37_50805, NM(88), SITE(74629))}; invoke(t111062, NM(898), SITE(74630), t111063, uint32_t(2)); }); });
}
// function 33224
static Sleeper g7855(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50824 = c[0]; 
Value a2_50825 = ({ const Value t111138 = S37_50824; ({ const Value t111139[] = {({ const Value t111140 = S37_50824; ({ const Value t111141[] = {TX(708), TX(662), TX(876)}; invoke(t111140, NM(899), SITE(74688), t111141, uint32_t(3)); }); }), TX(35)}; invoke(t111138, NM(900), SITE(74689), t111139, uint32_t(2)); }); });
(void)({ const Value t111142 = TX(6269); set(a2_50825, NM(129), t111142, SITE(74690)); t111142; });
Value c2_50826 = ({ const Value t111143 = S37_50824; ({ const Value t111144[] = {TX(1219), add(get(S37_50824, NM(0), SITE(74691)), Value(0.9)), get(S37_50824, NM(88), SITE(74692))}; invoke(t111143, NM(907), SITE(74693), t111144, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111145 = a2_50825; ({ const Value t111146[] = {get(S37_50824, NM(0), SITE(74694)), get(S37_50824, NM(88), SITE(74695))}; invoke(t111145, NM(898), SITE(74696), t111146, uint32_t(2)); }); })});
(void)({ const double t111147 = 1.0; set(a2_50825, NM(96), Value(t111147), SITE(74697)); t111147; });
{ double i_50827 = 0.0;
for (; (i_50827 < 6.0); (i_50827 = (i_50827 + 1.0))) {
{
(void)(co_await Each{({ const Value t111149 = a2_50825; ({ const Value t111150[] = {TX(806), ({ const Value t111151 = S37_50824; ({ const Value t111152[] = {Value(3.0), Value(7.0)}; invoke(t111151, NM(97), SITE(74698), t111152, uint32_t(2)); }); })}; invoke(t111149, NM(902), SITE(74699), t111150, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111153 = a2_50825; ({ const Value t111154[] = {({ const Value t111155 = S37_50824; ({ const Value t111156[] = {TX(50), TX(49), TX(752), TX(664)}; invoke(t111155, NM(899), SITE(74700), t111156, uint32_t(4)); }); }), ({ const Value t111157 = S37_50824; ({ const Value t111158[] = {Value(2.0), Value(5.0)}; invoke(t111157, NM(97), SITE(74701), t111158, uint32_t(2)); }); }), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t111153, NM(902), SITE(74702), t111154, uint32_t(3)); }); })});
}
} }
(void)({ const bool t111159 = true; set(c2_50826, NM(908), Value(t111159), SITE(74703)); t111159; });
(void)(co_await Each{({ const Value t111160 = a2_50825; ({ const Value t111161[] = {TX(782), Value(2.0)}; invoke(t111160, NM(902), SITE(74704), t111161, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111162 = a2_50825; ({ const Value t111163[] = {Value(1.0)}; invoke(t111162, NM(904), SITE(74705), t111163, uint32_t(1)); }); })});
co_return undefined;
}
Value w7855(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7855(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n3 35013
double f8002(double a2_51285, double b_51286, Value R3_51276) { 
return (a2_51285 + ((b_51286 - a2_51285) * num(call(R3_51276, undefined, nullptr, uint32_t(0)))));
}
// function 35154
Value w8037(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51403 = c.fn->held_()[0]; const Value P14_51405 = c.fn->held_()[1]; const Value z_51404 = c.fn->held_()[2];  Value g_51406 = c[0]; 
return ({ const bool t113255 = less(get(g_51406, NM(104), SITE(76510)), Value(0.0), 3); !t113255 ? Value(t113255) : ({ const Value t113253[] = {g_51406, add(x_51403, P14_51405), z_51404, Value(((num(({ const Value t113254[] = {g_51406}; call(G.width_873, undefined, t113254, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_1039, undefined, t113253, uint32_t(5)); }); });
}
// function 35215
Value w8051(const Call& c) { (void)c;   const Value P14_51458 = c.fn->held_()[0]; const Value a2_51457 = c.fn->held_()[1];  Value K_51459 = c[0]; 
Value X_51460 = ({ Value t113384 = get(P14_51458, NM(64), SITE(76586)); add(t113384, get(a2_51457, NM(0), SITE(76587))); }); double m3_51461 = ({ Value t113386 = get(K_51459, NM(166), SITE(76588)); (num(t113386) / num(({ Value t113385 = get(a2_51457, NM(88), SITE(76589)); add(t113385, get(K_51459, NM(257), SITE(76590))); }))); });
return listed({get(a2_51457, NM(88), SITE(76591)), Value(function(w8052, "", 0, {K_51459, a2_51457, X_51460, Value(m3_51461)}, 2))});
}
// bin 35505
Value w8105(const Call& c) { Globals& G = *now_; (void)c;     Value K_51778 = c[0]; Value a2_51779 = c[1]; Value x_51780 = c[2]; Value y_51781 = c[3]; Value m3_51782 = c[4]; Value t_51783 = c[5]; Value line8_51784 = c[6]; 
Value P14_51785 = ({ const Value t113817[] = {K_51778, a2_51779, x_51780, y_51781, m3_51782, line8_51784}; call(G.pen2_1045, undefined, t113817, uint32_t(6)); });
if (truthy(get(a2_51779, NM(925), SITE(76827)))) {
(void)({ const Value t113818 = P14_51785; ({ const Value t113819[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t113820[] = {TX(6340)}; call(t_51783, undefined, t113820, uint32_t(1)); })}; invoke(t113818, NM(212), SITE(76828), t113819, uint32_t(5)); }); });
} else {
{
(void)({ const Value t113821 = P14_51785; ({ const Value t113822[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t113823[] = {TX(6340)}; call(t_51783, undefined, t113823, uint32_t(1)); })}; invoke(t113821, NM(212), SITE(76829), t113822, uint32_t(5)); }); });
(void)({ const Value t113824 = P14_51785; ({ const Value t113825[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t113826[] = {TX(6341)}; call(t_51783, undefined, t113826, uint32_t(1)); })}; invoke(t113824, NM(212), SITE(76830), t113825, uint32_t(5)); }); });
}
}
return undefined;
}
// function 41927
Value w8300(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_52761 = c.fn->held_()[0];   
Value v_52762 = ({ const Value t116035 = ({ const Value t116033 = h4_52761; ({ const Value t116034[] = {regex(TX(1434), "gi")}; invoke(t116033, NM(1026), SITE(78336), t116034, uint32_t(1)); }); }); ({ const Value t116036[] = {Value(function(w8301, "", 1, {}, 2))}; invoke(t116035, NM(41), SITE(78337), t116036, uint32_t(1)); }); }); double t_52763 = num(({ const Value t116039 = ({ const Value t116037 = global(NM(39), SITE(78338)); ({ Arr* t116038 = array(1); spread(t116038, v_52762); const Value t116038r = invoke(t116037, NM(260), SITE(78339), t116038->a, uint32_t(t116038->n)); keep(t116038); t116038r; }); }); truthy(t116039) ? t116039 : Value(1.0); })); double sat_52764 = (1.0 - (num(({ const Value t116040 = global(NM(39), SITE(78340)); ({ Arr* t116041 = array(1); spread(t116041, v_52762); const Value t116041r = invoke(t116040, NM(259), SITE(78341), t116041->a, uint32_t(t116041->n)); keep(t116041); t116041r; }); })) / t_52763));
return ({ const Value t116042[] = {add(TX(1331), ({ const Value t116045 = ({ const Value t116043 = v_52762; ({ const Value t116044[] = {Value(function(w8302, "", 1, {Value(t_52763)}, 2))}; invoke(t116043, NM(41), SITE(78342), t116044, uint32_t(1)); }); }); ({ const Value t116046[] = {TX(26)}; invoke(t116045, NM(42), SITE(78343), t116046, uint32_t(1)); }); })), TX(259), Value((1.0 - (0.52 * sat_52764)))}; call(G.mix4_1170, undefined, t116042, uint32_t(3)); });
}
// caliper 43235
Value w8331(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_1345;
}
// tins 43275
Value w8371(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_1382;
}
// times 43314
Value w8378(const Call& c) { (void)c;     Value c2_52770 = c[0]; Value k_52771 = c[1]; 
return listed({Value((num(element(c2_52770, 0.0)) * num(k_52771))), Value((num(element(c2_52770, 1.0)) * num(k_52771))), Value((num(element(c2_52770, 2.0)) * num(k_52771)))});
}
// function 43691
Value w8461(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_53146 = c.fn->held_()[0]; const Value near13_53151 = c.fn->held_()[1]; const Value far6_53152 = c.fn->held_()[2]; const Value dirt2_53153 = c.fn->held_()[3]; const Value area5_53149 = c.fn->held_()[4]; const Value j_53145 = c.fn->held_()[5];  Value h4_53167 = c[0]; Value i_53168 = c[1]; 
Value X_53169 = add(S03_53146, Value(({ Value t116811 = ({ const Value t116810[] = {Value(0.0)}; call(h4_53167, undefined, t116810, uint32_t(1)); }); (num(t116811) * G.CELL7_1181); }))); Value o_53170 = ({ Value t116815 = listed({add(({ const Value t116812[] = {X_53169}; call(near13_53151, undefined, t116812, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t116813[] = {X_53169}; call(far6_53152, undefined, t116813, uint32_t(1)); })) - 0.6))}); element(t116815, double(i32((num(({ const Value t116814[] = {Value(1.0)}; call(h4_53167, undefined, t116814, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t116816[] = {X_53169}; call(dirt2_53153, undefined, t116816, uint32_t(1)); }))) {
{ double e_53171 = 0.0;
for (; (e_53171 < 3.0); (e_53171 = (e_53171 + 1.0))) {
(void)({ const Value t116818[] = {({ const Value t116819 = self; ({ const Value t116820[] = {add(X_53169, Value(({ double t116822 = (e_53171 - 1.0); (t116822 * (0.5 + (1.2 * num(({ const Value t116821[] = {Value(2.0)}; call(h4_53167, undefined, t116821, uint32_t(1)); }))))); }))), add(o_53170, Value(((num(({ const Value t116823 = self; ({ const Value t116824[] = {Value(210.0), add(Value((num(j_53145) * 8.0)), i_53168), Value(e_53171)}; invoke(t116823, NM(167), SITE(78667), t116824, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t116825 = self; ({ const Value t116826[] = {Value(211.0), add(Value((num(j_53145) * 8.0)), i_53168), Value(e_53171)}; invoke(t116825, NM(167), SITE(78668), t116826, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t116828 = ({ double t116827 = (num(j_53145) * 64.0); (t116827 + (num(i_53168) * 4.0)); }); (t116828 + e_53171); }))}; invoke(t116819, NM(1743), SITE(78669), t116820, uint32_t(5)); }); }), Value((truthy(double(i32(e_53171) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(190), {Value(0.3)})}; call(area5_53149, undefined, t116818, uint32_t(3)); });
} }
}
return undefined;
}
// heavenOf 45307
Value w8573(const Call& c) { Globals& G = *now_; (void)c;     Value w_54005 = c[0]; 
Value h4_54006 = ({ const Value t118208 = G.heavens2_1280; ({ const Value t118209[] = {w_54005}; invoke(t118208, NM(159), SITE(79332), t118209, uint32_t(1)); }); });
if (!truthy(h4_54006)) {
(void)({ const Value t118210 = G.heavens2_1280; ({ const Value t118211[] = {w_54005, (h4_54006 = ({ const Value t118212[] = {w_54005}; construct(G.Heaven_1279, t118212, uint32_t(1)); }))}; invoke(t118210, NM(162), SITE(79333), t118211, uint32_t(2)); }); });
}
return h4_54006;
}
// state 49080
Value w8897(const Call& c) { (void)c;      
return made(SHAPE(1479), {Value(0.0)});
}
// function 49258
Value w8920(const Call& c) { Globals& G = *now_; (void)c;     Value m3_56043 = c[0]; 
(void)(G.W_1424 = m3_56043);
return m3_56043;
}
// palm 56022
Value w9078(const Call& c) { Globals& G = *now_; (void)c;     Value P14_56865 = c[0]; Value a2_56866 = c[1]; Value b_56867 = c[2]; Value h4_56868 = c[3]; Value t124959 = c[4]; if (t124959.undef()) t124959 = Value(0.0); Value n3_56869 = t124959; 
double lean5_56870 = ((num(({ const Value t124960[] = {n3_56869, Value(71.0)}; call(G.hash_29, undefined, t124960, uint32_t(2)); })) - 0.5) * 0.5); Value X_56871 = add(a2_56866, Value(lean5_56870)); Value Y_56872 = add(b_56867, h4_56868); bool near13_56873 = less(get(P14_56865, NM(200), SITE(84339)), Value(3.0), 1); Value bark2_56874 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t124961 = P14_56865; ({ const Value t124962[] = {listed({listed({Value((num(a2_56866) - 0.27)), b_56867}), listed({Value((num(add(a2_56866, Value((lean5_56870 * 0.5)))) - 0.19)), add(b_56867, Value((num(h4_56868) * 0.5)))}), listed({Value((num(X_56871) - 0.17)), Y_56872}), listed({add(X_56871, Value(0.17)), Y_56872}), listed({add(add(a2_56866, Value((lean5_56870 * 0.5))), Value(0.19)), add(b_56867, Value((num(h4_56868) * 0.5)))}), listed({add(a2_56866, Value(0.27)), b_56867})}), bark2_56874, Value(near13_56873)}; invoke(t124961, NM(211), SITE(84340), t124962, uint32_t(3)); }); });
if (less(get(P14_56865, NM(200), SITE(84341)), Value(9.0), 1)) {
(void)({ const Value t124963 = P14_56865; ({ const Value t124964[] = {({ const Value t124965 = global(NM(136), SITE(84342)); ({ const Value t124966[] = {made(SHAPE(10), {Value(double(i32((num(h4_56868) * 2.2)) | i32(0.0)))}), Value(function(w9079, "", 2, {h4_56868, a2_56866, Value(lean5_56870), b_56867}, 2))}; invoke(t124965, NM(80), SITE(84343), t124966, uint32_t(2)); }); }), ({ const Value t124967 = get(P14_56865, NM(968), SITE(84344)); ({ const Value t124968[] = {G.BLACK2_276, Value(0.28)}; invoke(t124967, NM(198), SITE(84345), t124968, uint32_t(2)); }); }), Value(0.8)}; invoke(t124963, NM(213), SITE(84346), t124964, uint32_t(3)); }); });
}

{ double e_56892 = 0.0;
for (; (e_56892 < 8.0); (e_56892 = (e_56892 + 1.0))) {
(void)({ double t124973 = ((-0.2) + ((1.4 * ({ double t124971 = e_56892; (t124971 + (0.5 * num(({ const Value t124970[] = {n3_56869, Value(e_56892), Value(3.0)}; call(G.hash_29, undefined, t124970, uint32_t(3)); })))); })) / 7.5)); double t124974 = (1.7 + (0.35 * num(({ const Value t124972[] = {n3_56869, Value(e_56892)}; call(G.hash_29, undefined, t124972, uint32_t(2)); })))); f9080(t124973, t124974, listed({Value(58.0), Value(84.0), Value(50.0)}), X_56871, Y_56872, P14_56865); });
} }
(void)({ const Value t124975 = P14_56865; ({ const Value t124976[] = {listed({listed({Value((num(X_56871) - 0.18)), Value((num(Y_56872) - 1.05))}), listed({Value((num(X_56871) - 0.42)), Value((num(Y_56872) - 0.3))}), listed({Value((num(X_56871) - 0.3)), add(Y_56872, Value(0.12))}), listed({add(X_56871, Value(0.3)), add(Y_56872, Value(0.12))}), listed({add(X_56871, Value(0.42)), Value((num(Y_56872) - 0.3))}), listed({add(X_56871, Value(0.18)), Value((num(Y_56872) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near13_56873)}; invoke(t124975, NM(211), SITE(84347), t124976, uint32_t(3)); }); });
{ double e_56893 = 0.0;
for (; (e_56893 < 9.0); (e_56893 = (e_56893 + 1.0))) {
(void)({ double t124981 = ((-0.12) + ((1.24 * ({ double t124979 = e_56893; (t124979 + (0.5 * num(({ const Value t124978[] = {n3_56869, Value(e_56893), Value(4.0)}; call(G.hash_29, undefined, t124978, uint32_t(3)); })))); })) / 8.5)); double t124982 = (1.9 + (0.4 * num(({ const Value t124980[] = {n3_56869, Value(e_56893), Value(1.0)}; call(G.hash_29, undefined, t124980, uint32_t(3)); })))); f9080(t124981, t124982, listed({Value(78.0), Value(108.0), Value(62.0)}), X_56871, Y_56872, P14_56865); });
} }
return undefined;
}
// way2 56315
Value f9101(Value u2_57069, Value z0_57059, Value i_57056, double d_57060, Value K_57055) { 
double z_57070 = (num(z0_57059) * (1.0 + (1.9 * num(u2_57069)))); Value X_57071 = ({ Value t125563 = get(i_57056, NM(64), SITE(84672)); add(t125563, Value((d_57060 * ({ double t125562 = ((-70.0) + (260.0 * num(u2_57069))); (t125562 + (26.0 * std::sin((num(u2_57069) * 5.0)))); })))); }); double m3_57072 = ({ Value t125564 = get(K_57055, NM(166), SITE(84673)); (num(t125564) / num(add(Value(z_57070), get(K_57055, NM(257), SITE(84674))))); });
return listed({({ const Value t125565 = K_57055; ({ const Value t125566[] = {X_57071, Value(z_57070)}; invoke(t125565, NM(268), SITE(84675), t125566, uint32_t(2)); }); }), ({ const Value t125567 = K_57055; ({ const Value t125568[] = {({ const Value t125569 = get(K_57055, NM(63), SITE(84676)); ({ const Value t125570[] = {X_57071, Value(z_57070)}; invoke(t125569, NM(6), SITE(84677), t125570, uint32_t(2)); }); }), Value(z_57070)}; invoke(t125567, NM(269), SITE(84678), t125568, uint32_t(2)); }); }), Value(m3_57072)});
}
// runOf 56935
Value w9164(const Call& c) { (void)c;     Value i_57502 = c[0]; 
double d_57503 = (truthy(double(i32(num(get(i_57502, NM(86), SITE(85378)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_57504 = get(i_57502, NM(86), SITE(85379));
return made(SHAPE(1495), {Value(function(w9165, "X", 1, {i_57502, Value(d_57503), sd_57504}, 2)), Value(function(w9166, "w", 1, {sd_57504}, 2))});
}
// X 56937
Value w9165(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57502 = c.fn->held_()[0]; const double d_57503 = num(c.fn->held_()[1]); const Value sd_57504 = c.fn->held_()[2];  Value z_57505 = c[0]; 
return ({ Value t126675 = ({ Value t126671 = get(i_57502, NM(64), SITE(85380)); add(t126671, Value(((d_57503 * (num(z_57505) - 70.0)) * 0.1))); }); add(t126675, Value(({ double t126674 = (34.0 * std::sin(({ double t126672 = ((num(z_57505) - 70.0) / 150.0); (t126672 + Jmod(num(sd_57504), 6.0)); }))); (t126674 * num(({ const Value t126673[] = {Value(((num(z_57505) - 70.0) / 260.0))}; call(G.clamp_25, undefined, t126673, uint32_t(1)); }))); }))); });
}
// has 57357
Value w9221(const Call& c) { (void)c;     Value R3_57772 = c[0]; 
return get(R3_57772, NM(2505), SITE(85769));
}
// function 58704
Value w9345(const Call& c) { (void)c;      
return Value(0.0);
}
// X 58754
Value f9358(Value a2_58289, Value x_58281, Value m3_58283, Value dir_58285) { 
return add(x_58281, Value(((num(a2_58289) * num(m3_58283)) * num(dir_58285))));
}
Value w9358(const Call& c) { (void)c; const Value x_58281 = c.fn->held_()[0]; const Value m3_58283 = c.fn->held_()[1]; const Value dir_58285 = c.fn->held_()[2]; return Value(f9358(c[0], x_58281, m3_58283, dir_58285)); }
// lines 58772
Value w9361(const Call& c) { (void)c;   const Value c2_58286 = c.fn->held_()[0]; const Value X_58287 = c.fn->held_()[1]; const Value Y_58288 = c.fn->held_()[2]; const Value ink_58284 = c.fn->held_()[3]; const Value x_58281 = c.fn->held_()[4]; const Value m3_58283 = c.fn->held_()[5]; const Value dir_58285 = c.fn->held_()[6]; const Value y_58282 = c.fn->held_()[7];  Value l_58295 = c[0]; Value col_58296 = c[1]; Value w_58297 = c[2]; 
(void)({ const Value t128413 = c2_58286; invoke(t128413, NM(141), SITE(86462), nullptr, uint32_t(0)); });
for (Walk t128414(l_58295); t128414.next();) { Value q2_58299 = t128414.now();
{ double i_58300 = 0.0;
for (; ({ double t128416 = i_58300; less(Value(t128416), lengthOf(q2_58299, SITE(86463)), 0); }); (i_58300 = (i_58300 + 1.0))) {
(void)({ const Value t128417 = c2_58286; const Value t128418 = element(t128417, (truthy(i_58300) ? TX(89) : TX(90))); ({ const Value t128419[] = {f9358(element(element(q2_58299, i_58300), 0.0), x_58281, m3_58283, dir_58285), Value(f9359(element(element(q2_58299, i_58300), 1.0), y_58282, m3_58283))}; call(t128418, t128417, t128419, uint32_t(2)); }); });
} }
}
(void)({ const Value t128421 = ({ const Value t128420 = col_58296; truthy(t128420) ? t128420 : ink_58284; }); set(c2_58286, NM(140), t128421, SITE(86464)); t128421; });
Value o_58298 = get(c2_58286, NM(144), SITE(86465));
(void)({ const Value t128423 = ({ const Value t128422 = w_58297; truthy(t128422) ? t128422 : o_58298; }); set(c2_58286, NM(144), t128423, SITE(86466)); t128423; });
(void)({ const Value t128424 = c2_58286; invoke(t128424, NM(145), SITE(86467), nullptr, uint32_t(0)); });
(void)({ const Value t128425 = o_58298; set(c2_58286, NM(144), t128425, SITE(86468)); t128425; });
return undefined;
}
// sagebush 58923
Value w9382(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58429 = c[0]; 
Value m3_58430 = Value(array()); double n3_58431 = (4.0 + double(i32((num(({ const Value t128603[] = {s2_58429, Value(70.0)}; call(G.hash_29, undefined, t128603, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_58432 = 0.0;
for (; (i_58432 < n3_58431); (i_58432 = (i_58432 + 1.0))) {
{
double u_58433 = ((((i_58432 + 0.5) / n3_58431) * 2.0) - 1.0); double r_58434 = ((0.22 + (0.11 * num(({ const Value t128605[] = {s2_58429, Value(71.0), Value(i_58432)}; call(G.hash_29, undefined, t128605, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_58433)))); double x_58435 = (u_58433 * 0.6);
(void)({ const Value t128606 = m3_58430; ({ const Value t128607[] = {({ const Value t128608[] = {Value(0.0), Value(0.0), Value((x_58435 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1738, undefined, t128608, uint32_t(6)); })}; invoke(t128606, NM(5), SITE(86554), t128607, uint32_t(1)); }); });
(void)({ const Value t128609 = m3_58430; ({ const Value t128610[] = {({ const Value t128611[] = {add(s2_58429, Value(i_58432)), Value(x_58435), Value(((0.32 + ((0.24 * (1.0 - (u_58433 * u_58433))) * num(({ const Value t128612[] = {s2_58429, Value(72.0), Value(i_58432)}; call(G.hash_29, undefined, t128612, uint32_t(3)); })))) + (0.12 * (1.0 - std::fabs(u_58433))))), Value(r_58434), Value(17.0)}; call(G.head3_1745, undefined, t128611, uint32_t(5)); }), ({ const Value t128613[] = {add(add(s2_58429, Value(i_58432)), Value(9.0)), Value(((x_58435 * 0.8) + 0.1)), Value(0.2), Value((r_58434 * 0.8)), Value(13.0)}; call(G.head3_1745, undefined, t128613, uint32_t(5)); })}; invoke(t128609, NM(5), SITE(86555), t128610, uint32_t(2)); }); });
}
} }
return ({ const Value t128614[] = {({ const Value t128615[] = {m3_58430}; call(G.many_1736, undefined, t128615, uint32_t(1)); }), Value(0.85)}; call(G.low3_1737, undefined, t128614, uint32_t(2)); });
}
// hogans 59834
Value w9435(const Call& c) { Globals& G = *now_; (void)c;     Value K_58754 = c[0]; Value i_58755 = c[1]; Value T4_58756 = c[2]; 
const Value t129767 = T4_58756; needObject(t129767); Value r_58757 = get(t129767, NM(108), SITE(87227)); Value P14_58758 = ({ const Value t129768[] = {K_58754, get(T4_58756, NM(90), SITE(87228)), add(get(T4_58756, NM(33), SITE(87229)), Value(1.0)), get(T4_58756, NM(200), SITE(87230)), get(T4_58756, NM(204), SITE(87231))}; call(G.pen4_1730, undefined, t129768, uint32_t(5)); }); Value earth2_58759 = ({ const Value t129769 = T4_58756; ({ const Value t129770[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t129769, NM(206), SITE(87232), t129770, uint32_t(1)); }); }); Value wood4_58760 = ({ const Value t129771 = T4_58756; ({ const Value t129772[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t129771, NM(206), SITE(87233), t129772, uint32_t(1)); }); });
(void)({ const double t129773 = 0.9; set(get(K_58754, NM(110), SITE(87234)), NM(144), Value(t129773), SITE(87235)); t129773; });
for (Walk t129774(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t129774.next();) { const Value t129775 = listOf(t129774.now()); Value a2_58761 = element(t129775, 0.0); Value k_58762 = element(t129775, 1.0);
{
(void)({ const Value t129776 = P14_58758; ({ const Value t129777[] = {listed({listed({Value((num(a2_58761) - (3.4 * num(k_58762)))), Value(0.0)}), listed({Value((num(a2_58761) - (3.2 * num(k_58762)))), Value((2.1 * num(k_58762)))}), listed({add(a2_58761, Value((3.2 * num(k_58762)))), Value((2.1 * num(k_58762)))}), listed({add(a2_58761, Value((3.4 * num(k_58762)))), Value(0.0)})}), wood4_58760}; invoke(t129776, NM(211), SITE(87236), t129777, uint32_t(2)); }); });
(void)({ const Value t129778 = P14_58758; ({ const Value t129779[] = {({ const Value t129780 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t129781[] = {Value(function(w9436, "", 1, {a2_58761, k_58762}, 2))}; invoke(t129780, NM(41), SITE(87237), t129781, uint32_t(1)); }); }), ({ const Value t129782 = K_58754; ({ const Value t129783[] = {G.BLACK8_1725, Value(0.22)}; invoke(t129782, NM(198), SITE(87238), t129783, uint32_t(2)); }); }), Value(0.7)}; invoke(t129778, NM(213), SITE(87239), t129779, uint32_t(3)); }); });
(void)({ const Value t129784 = P14_58758; ({ const Value t129785[] = {listed({listed({Value((num(a2_58761) - (3.7 * num(k_58762)))), Value((2.0 * num(k_58762)))}), listed({Value((num(a2_58761) - (2.2 * num(k_58762)))), Value((3.4 * num(k_58762)))}), listed({a2_58761, Value((3.9 * num(k_58762)))}), listed({add(a2_58761, Value((2.2 * num(k_58762)))), Value((3.4 * num(k_58762)))}), listed({add(a2_58761, Value((3.7 * num(k_58762)))), Value((2.0 * num(k_58762)))})}), earth2_58759}; invoke(t129784, NM(211), SITE(87240), t129785, uint32_t(2)); }); });
(void)({ const Value t129786 = P14_58758; ({ const Value t129787[] = {add(a2_58761, Value((0.6 * num(k_58762)))), Value(0.0), Value((1.0 * num(k_58762))), Value((1.7 * num(k_58762))), ({ const Value t129788 = T4_58756; ({ const Value t129789[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t129788, NM(206), SITE(87241), t129789, uint32_t(1)); }); })}; invoke(t129786, NM(212), SITE(87242), t129787, uint32_t(5)); }); });
(void)({ const Value t129790 = P14_58758; ({ const Value t129791[] = {listed({listed({listed({Value((num(a2_58761) - 0.2)), Value((3.9 * num(k_58762)))}), listed({Value((num(a2_58761) - 0.2)), Value((4.7 * num(k_58762)))})})})}; invoke(t129790, NM(213), SITE(87243), t129791, uint32_t(1)); }); });
if ((less(({ const Value t129792[] = {Value(5.0)}; call(r_58757, undefined, t129792, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K_58754, NM(102), SITE(87244)), NM(84), SITE(87245)), Value(16.0), 0))) {
{ double e_58764 = 0.0;
for (; (e_58764 < 4.0); (e_58764 = (e_58764 + 1.0))) {
{
Value u_58765 = ({ Value t129794 = get(K_58754, NM(105), SITE(87246)); f47(t129794, 0.12, e_58764, Value(4.0), undefined); });
(void)({ Value t129804 = get(K_58754, NM(110), SITE(87247)); Value t129805 = ({ const Value t129795 = P14_58758; ({ const Value t129796[] = {Value(({ double t129797 = (num(a2_58761) - 0.2); (t129797 + (num(u_58765) * 3.0)); }))}; invoke(t129795, NM(90), SITE(87248), t129796, uint32_t(1)); }); }); Value t129806 = ({ const Value t129798 = P14_58758; ({ const Value t129799[] = {Value(({ double t129800 = (4.8 * num(k_58762)); (t129800 + (num(u_58765) * 3.4)); }))}; invoke(t129798, NM(207), SITE(87249), t129799, uint32_t(1)); }); }); double t129807 = ({ double t129801 = (0.25 + (0.6 * num(u_58765))); (t129801 * num(get(P14_58758, NM(200), SITE(87250)))); }); Value t129808 = ({ const Value t129802 = K_58754; ({ const Value t129803[] = {get(get(K_58754, NM(154), SITE(87251)), NM(246), SITE(87252)), G.WHITE9_1723, Value(0.3)}; invoke(t129802, NM(199), SITE(87253), t129803, uint32_t(3)); }); }); f55(t129804, t129805, t129806, t129807, t129808, Value((0.44 * (1.0 - num(u_58765)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t129809 = P14_58758; ({ const Value t129810[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t129811 = T4_58756; ({ const Value t129812[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t129811, NM(206), SITE(87254), t129812, uint32_t(1)); }); })}; invoke(t129809, NM(212), SITE(87255), t129810, uint32_t(5)); }); });
(void)({ const Value t129813 = P14_58758; ({ const Value t129814[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t129815 = T4_58756; ({ const Value t129816[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t129815, NM(206), SITE(87256), t129816, uint32_t(1)); }); })}; invoke(t129813, NM(211), SITE(87257), t129814, uint32_t(2)); }); });
(void)({ const Value t129817 = P14_58758; ({ const Value t129818[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t129819[] = {K_58754, Value(0.1)}; call(G.pane2_1729, undefined, t129819, uint32_t(2)); })}; invoke(t129817, NM(212), SITE(87258), t129818, uint32_t(5)); }); });
(void)({ const Value t129820 = P14_58758; ({ const Value t129821[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t129822 = T4_58756; ({ const Value t129823[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t129822, NM(206), SITE(87259), t129823, uint32_t(1)); }); })}; invoke(t129820, NM(212), SITE(87260), t129821, uint32_t(5)); }); });
(void)({ const Value t129824 = P14_58758; ({ const Value t129825[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t129826[] = {K_58754, Value(0.4)}; call(G.pane2_1729, undefined, t129826, uint32_t(2)); })}; invoke(t129824, NM(212), SITE(87261), t129825, uint32_t(5)); }); });
(void)({ const Value t129827[] = {K_58754, i_58755, Value((num(get(i_58755, NM(88), SITE(87262))) - 3.0)), listed({listed({Value(24.0), TX(1274), TX(6941), Value((-1.0))})})}; call(G.cars_1761, undefined, t129827, uint32_t(4)); });
{ Box* e_58766 = box(Value(0.0));
for (bool t129828 = false;; t129828 = true) { if (t129828) { e_58766 = box(e_58766->v); (e_58766->v = Value((num(e_58766->v) + 1.0)));
 } if (!less(e_58766->v, Value(5.0), 0)) break;
(void)({ const Value t129829[] = {K_58754, Value((1.0 - num(({ const Value t129830[] = {K_58754, ({ const Value t129831[] = {add(Value(64.0), e_58766->v)}; call(r_58757, undefined, t129831, uint32_t(1)); })}; call(G.night__1762, undefined, t129830, uint32_t(2)); })))), Value(function(w9437, "", 0, {K_58754, i_58755, Value(reinterpret_cast<uint64_t>(e_58766), 0), r_58757}, 2))}; call(G.shown_1763, undefined, t129829, uint32_t(3)); });
} }
return undefined;
}
// longhorns 60019
Value w9460(const Call& c) { (void)c;     Value K_58896 = c[0]; Value q2_58897 = c[1]; Value T4_58898 = c[2]; 
(void)({ const Value t130226 = K_58896; ({ const Value t130227[] = {q2_58897, TX(1145), made(SHAPE(1154), {Value(double(i32((3.0 + (num(({ const Value t130228 = T4_58898; ({ const Value t130229[] = {Value(1.0)}; invoke(t130228, NM(108), SITE(87576), t130229, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(6973), TX(6974)}), listed({TX(6975), TX(6976)}), listed({TX(6977), TX(6978)}), listed({TX(6979), TX(6980)})})})}; invoke(t130226, NM(1429), SITE(87577), t130227, uint32_t(3)); }); });
return undefined;
}
// function 60266
Value w9496(const Call& c) { (void)c;   const Value a2_59111 = c.fn->held_()[0];  Value e_59112 = c[0]; 
return listed({listed({Value((num(a2_59111) - (std::cos((num(e_59112) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_59112) * 0.785)) * 0.6)))}), listed({add(a2_59111, Value((std::cos((num(e_59112) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_59112) * 0.785)) * 0.6)))})});
}
// function 60470
Value w9503(const Call& c) { (void)c;   const Value g_59139 = c.fn->held_()[0];  Value q2_59140 = c[0]; Value h4_59141 = c[1]; Value S37_59142 = c[2]; 
return ({ const Value t130868[] = {q2_59140, h4_59141, S37_59142}; call(g_59139, undefined, t130868, uint32_t(3)); });
}
// function 60528
Value w9516(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59183 = c[0]; Value i_59184 = c[1]; 
return ({ const Value t131022[] = {q2_59183, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_59184), Value(0.6)}; call(G.mix_26, undefined, t131022, uint32_t(3)); });
}
// function 60871
Value w9551(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_59335 = c.fn->held_()[0]; const Value water5_59336 = c.fn->held_()[1];  Value K_59337 = c[0]; Value n3_59338 = c[1]; Value z_59339 = c[2]; Value i0_59340 = c[3]; Value N8_59341 = c[4]; Value x02_59342 = c[5]; Value dx_59343 = c[6]; Value SP_59344 = c[7]; Value Y_59345 = c[8]; 
(void)({ const Value t131165[] = {K_59337, n3_59338, z_59339, i0_59340, N8_59341, x02_59342, dx_59343, SP_59344, Y_59345}; call(first3_59335, undefined, t131165, uint32_t(9)); });
(void)({ const Value t131166[] = {K_59337, n3_59338, z_59339, i0_59340, N8_59341, x02_59342, dx_59343, SP_59344, Y_59345}; call(water5_59336, undefined, t131166, uint32_t(9)); });
Value sd_59346 = get(get(K_59337, NM(101), SITE(88135)), NM(86), SITE(88136));
if (truthy(({ const Value t131167[] = {K_59337, TX(1884)}; call(G.has4_1793, undefined, t131167, uint32_t(2)); }))) {
{
if ((less(z_59339, Value(1800.0), 2) && less(z_59339, Value(68.0), 3))) {
(void)f2387(K_59337, i0_59340, N8_59341, x02_59342, dx_59343, SP_59344, Y_59345, z_59339);
}
if (equal(z_59339, Value(53.0))) {
(void)f2384(K_59337);
}
}
}
if (truthy(({ const Value t131170 = ({ const Value t131169 = ({ const Value t131168[] = {K_59337, TX(6773)}; call(G.has4_1793, undefined, t131168, uint32_t(2)); }); !truthy(t131169) ? t131169 : Value(less(z_59339, Value(480.0), 3)); }); !truthy(t131170) ? t131170 : Value(less(z_59339, Value(3600.0), 2)); }))) {
(void)f123(K_59337, n3_59338, z_59339, i0_59340, N8_59341, x02_59342, dx_59343, SP_59344, Y_59345, made(SHAPE(1534), {Value(function(w9552, "share", 2, {sd_59346, K_59337}, 2)), element(made(SHAPE(1535), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_59339), ({ Value t131171 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t131171, Jmod(num(n3_59338), 4.0)); }), Value((less(z_59339, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1535), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_59339), Value(30.0)}));
}
if (truthy(({ const Value t131174 = ({ const Value t131173 = ({ const Value t131172[] = {K_59337, TX(7031)}; call(G.has4_1793, undefined, t131172, uint32_t(2)); }); !truthy(t131173) ? t131173 : Value(less(z_59339, Value(1800.0), 2)); }); !truthy(t131174) ? t131174 : Value(less(z_59339, Value(95.0), 3)); }))) {
{
Value th_59349 = element(made(SHAPE(518), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_59339); Value top2_59350 = element(made(SHAPE(518), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_59339); double e0_59351 = std::floor((((num(get(K_59337, NM(588), SITE(88137))) - 8.0) / num(th_59349)) / 2.0)); Value l_59352 = Value(array());
{ double e_59353 = e0_59351;
for (; ({ double t131176 = ((e_59353 * num(th_59349)) * 2.0); less(Value(t131176), add(get(K_59337, NM(588), SITE(88138)), top2_59350), 0); }); (e_59353 = (e_59353 + 1.0))) {
(void)({ const Value t131177 = l_59352; ({ const Value t131178[] = {listed({Value(({ double t131180 = ((e_59353 * num(th_59349)) * 2.0); (t131180 + (num(({ const Value t131179[] = {sd_59346, Value(e_59353), n3_59338}; call(G.hash_29, undefined, t131179, uint32_t(3)); })) * num(th_59349))); })), Value(({ double t131182 = ((e_59353 * num(th_59349)) * 2.0); (t131182 + (num(th_59349) * (1.0 + (0.9 * num(({ const Value t131181[] = {sd_59346, Value(e_59353), add(n3_59338, Value(9.0))}; call(G.hash_29, undefined, t131181, uint32_t(3)); })))))); })), ({ Value t131183 = G.CLAY_1811; element(t131183, Jmod((Jmod(num(add(Value((e_59353 * 3.0)), n3_59338)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_59353) & i32(63.0)) + 5.0))})}; invoke(t131177, NM(5), SITE(88139), t131178, uint32_t(1)); }); });
} }
(void)f2381(K_59337, z_59339, i0_59340, N8_59341, x02_59342, dx_59343, SP_59344, Y_59345, Value(function(w9553, "", 1, {}, 2)), l_59352, 0.8, MISSING);
}
}
if (truthy(({ const Value t131186 = ({ const Value t131185 = ({ const Value t131184[] = {K_59337, TX(7032)}; call(G.has4_1793, undefined, t131184, uint32_t(2)); }); !truthy(t131185) ? t131185 : Value(less(z_59339, Value(900.0), 3)); }); !truthy(t131186) ? t131186 : Value(less(z_59339, Value(3600.0), 2)); }))) {
(void)f123(K_59337, n3_59338, z_59339, i0_59340, N8_59341, x02_59342, dx_59343, SP_59344, Y_59345, made(SHAPE(1534), {Value(function(w9554, "share", 1, {K_59337, sd_59346, n3_59338, z_59339}, 2)), element(made(SHAPE(1536), {Value(16.0), Value(40.0), Value(80.0)}), z_59339), ({ Value t131187 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t131187, Jmod(num(n3_59338), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1536), {Value(10.0), Value(24.0), Value(48.0)}), z_59339), Value(34.0)}));
}
if (truthy(({ const Value t131190 = ({ const Value t131189 = ({ const Value t131188[] = {K_59337, TX(7032)}; call(G.has4_1793, undefined, t131188, uint32_t(2)); }); !truthy(t131189) ? t131189 : Value(less(z_59339, Value(1800.0), 2)); }); !truthy(t131190) ? t131190 : Value(less(z_59339, Value(480.0), 3)); }))) {
(void)({ Value t131191 = Value(function(w9555, "", 1, {}, 2)); f2381(K_59337, z_59339, i0_59340, N8_59341, x02_59342, dx_59343, SP_59344, Y_59345, t131191, listed({listed({Value((num(get(G.LEVEL4_1783, NM(2813), SITE(88140))) - 2.0)), add(get(G.LEVEL4_1783, NM(2813), SITE(88141)), Value(27.0)), listed({Value(216.0), Value(206.0), Value(190.0)}), Value(0.0)}), listed({add(get(G.LEVEL4_1783, NM(2813), SITE(88142)), Value(9.0)), add(get(G.LEVEL4_1783, NM(2813), SITE(88143)), Value(11.0)), listed({Value(196.0), Value(180.0), Value(160.0)}), Value(1.0)}), listed({add(get(G.LEVEL4_1783, NM(2813), SITE(88144)), Value(17.0)), add(get(G.LEVEL4_1783, NM(2813), SITE(88145)), Value(19.0)), listed({Value(200.0), Value(186.0), Value(168.0)}), Value(2.0)})}), 0.9, 0.3); });
}
if (truthy(({ const Value t131193 = ({ const Value t131192[] = {K_59337, TX(1886)}; call(G.has4_1793, undefined, t131192, uint32_t(2)); }); !truthy(t131193) ? t131193 : Value(((equal(z_59339, Value(480.0)) || equal(z_59339, Value(900.0))) || equal(z_59339, Value(1800.0)))); }))) {
(void)f2392(K_59337, n3_59338, z_59339, i0_59340, N8_59341, x02_59342, dx_59343);
}
if (truthy(({ const Value t131194[] = {K_59337, TX(1885)}; call(G.has4_1793, undefined, t131194, uint32_t(2)); }))) {
(void)f2390(K_59337, n3_59338, z_59339, i0_59340, N8_59341, x02_59342, dx_59343, SP_59344, Y_59345);
}
if (((equal(get(({ Value t131195 = get(K_59337, NM(351), SITE(88146)); element(t131195, get(K_59337, NM(352), SITE(88147))); }), NM(562), SITE(88148)), TX(7033)) && !truthy(({ const Value t131196[] = {K_59337, TX(1887)}; call(G.has4_1793, undefined, t131196, uint32_t(2)); }))) && (((equal(z_59339, Value(480.0)) || equal(z_59339, Value(900.0))) || equal(z_59339, Value(1800.0))) || equal(z_59339, Value(3600.0))))) {
(void)f2395(K_59337, n3_59338, z_59339, i0_59340, N8_59341, x02_59342, dx_59343, SP_59344, Y_59345);
}
if (truthy(({ const Value t131198 = ({ const Value t131197[] = {K_59337, TX(1888)}; call(G.has4_1793, undefined, t131197, uint32_t(2)); }); !truthy(t131198) ? t131198 : Value(((equal(z_59339, Value(900.0)) || equal(z_59339, Value(1800.0))) || equal(z_59339, Value(3600.0)))); }))) {
(void)f2398(K_59337, n3_59338, z_59339, i0_59340, N8_59341, x02_59342, dx_59343, SP_59344, Y_59345);
}
if (truthy(({ const Value t131200 = ({ const Value t131199[] = {K_59337, TX(1889)}; call(G.has4_1793, undefined, t131199, uint32_t(2)); }); !truthy(t131200) ? t131200 : Value((equal(z_59339, Value(1800.0)) || equal(z_59339, Value(900.0)))); }))) {
(void)f2401(K_59337, n3_59338, z_59339, i0_59340, N8_59341, x02_59342, dx_59343);
}
if (truthy(({ const Value t131202 = ({ const Value t131201[] = {K_59337, TX(1895)}; call(G.has4_1793, undefined, t131201, uint32_t(2)); }); !truthy(t131202) ? t131202 : Value(((equal(z_59339, Value(480.0)) || equal(z_59339, Value(260.0))) || equal(z_59339, Value(150.0)))); }))) {
{
(void)f2420(K_59337, z_59339);
if (!equal(z_59339, Value(150.0))) {
(void)f2418(K_59337, z_59339);
}
}
}
if (truthy(({ const Value t131204 = ({ const Value t131203[] = {K_59337, TX(1923)}; call(G.has4_1793, undefined, t131203, uint32_t(2)); }); !truthy(t131204) ? t131204 : Value(equal(z_59339, Value(95.0))); }))) {
(void)f2455(K_59337);
}
return undefined;
}
// rooms 60969
Value w9560(const Call& c) { Globals& G = *now_; (void)c;     Value K_59380 = c[0]; Value P14_59381 = c[1]; Value a2_59382 = c[2]; Value b_59383 = c[3]; Value w_59384 = c[4]; Value h4_59385 = c[5]; Value s2_59386 = c[6]; 
if (less(get(get(K_59380, NM(154), SITE(88168)), NM(189), SITE(88169)), Value(0.02), 0)) {
return undefined;
}
Value nx_59387 = ({ const Value t131249[] = {Value(Jround((num(w_59384) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp_25, undefined, t131249, uint32_t(3)); }); Value ny_59388 = ({ const Value t131250[] = {Value(Jround((num(h4_59385) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp_25, undefined, t131250, uint32_t(3)); });
(void)({ const Value t131251 = P14_59381; ({ const Value t131252[] = {add(a2_59382, Value(1.4)), add(b_59383, Value(2.0)), nx_59387, ny_59388, Value(((num(w_59384) - 2.0) / num(nx_59387))), Value(((num(h4_59385) - 2.0) / num(ny_59388))), Value(Jmax(1.4, ((num(w_59384) / num(nx_59387)) * 0.5))), Value(Jmax(1.4, ((num(h4_59385) / num(ny_59388)) * 0.4))), s2_59386, made(SHAPE(1158), {Value(0.6)})}; invoke(t131251, NM(222), SITE(88170), t131252, uint32_t(10)); }); });
return undefined;
}
// function 61736
Value w9609(const Call& c) { Globals& G = *now_; (void)c;     Value e_59504 = c[0]; 
return ({ const Value t131439 = ({ const Value t131438[] = {e_59504}; call(G.dry_1841, undefined, t131438, uint32_t(1)); }); !truthy(t131439) ? t131439 : Value(less(get(get(e_59504, NM(102), SITE(88347)), NM(84), SITE(88348)), Value(17.0), 1)); });
}
// function 63145
Value w9719(const Call& c) { (void)c;     Value v_60128 = c[0]; 
return Value((num(v_60128) * 0.72));
}
// huntlodge 63190
Value w9722(const Call& c) { Globals& G = *now_; (void)c;     Value K_60149 = c[0]; Value i_60150 = c[1]; Value T4_60151 = c[2]; 
(void)({ const Value t133063[] = {K_60149, i_60150, Value(function(w9723, "", 0, {K_60149, T4_60151, i_60150}, 2))}; call(G.rooted_1888, undefined, t133063, uint32_t(3)); });
(void)({ const Value t133064[] = {K_60149, i_60150, Value(Jmax(53.0, (num(get(i_60150, NM(88), SITE(89303))) - 5.0))), listed({listed({Value((-18.0)), TX(1274), element(G.PAINT_1889, 0.0)}), listed({Value((-11.0)), TX(2040), element(G.PAINT_1889, 3.0)}), listed({Value(15.0), TX(1274), element(G.PAINT_1889, 5.0), Value((-1.0))})})}; call(G.cars2_1886, undefined, t133064, uint32_t(4)); });
return undefined;
}
// sternwheeler 63280
Value w9729(const Call& c) { Globals& G = *now_; (void)c;     Value K_60192 = c[0]; Value i_60193 = c[1]; Value T4_60194 = c[2]; 
Value o_60195 = ({ const Value t133213[] = {K_60192, i_60193, T4_60194, Value(2.6), Value(900.0)}; call(G.afloat2_1610, undefined, t133213, uint32_t(5)); });
if (!truthy(o_60195)) {
return undefined;
}
Value P14_60196 = ({ const Value t133214[] = {K_60192, get(o_60195, NM(809), SITE(89401)), made(SHAPE(1492), {get(o_60195, NM(96), SITE(89402)), Value(Jmax(1.0, (1.5 / num(get(o_60195, NM(200), SITE(89403))))))})}; call(G.kit3_1879, undefined, t133214, uint32_t(3)); }); Value W8_60197 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t133215 = P14_60196; ({ const Value t133216[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W8_60197}; invoke(t133215, NM(211), SITE(89404), t133216, uint32_t(2)); }); });
(void)({ const Value t133217 = P14_60196; ({ const Value t133218[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W8_60197}; invoke(t133217, NM(212), SITE(89405), t133218, uint32_t(5)); }); });
(void)({ const Value t133219 = P14_60196; ({ const Value t133220[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W8_60197}; invoke(t133219, NM(212), SITE(89406), t133220, uint32_t(5)); }); });
(void)({ const Value t133221 = P14_60196; ({ const Value t133222[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W8_60197}; invoke(t133221, NM(212), SITE(89407), t133222, uint32_t(5)); }); });
for (Walk t133223(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t133223.next();) { const Value t133224 = listOf(t133223.now()); Value a2_60199 = element(t133224, 0.0); Value b_60200 = element(t133224, 1.0); Value n3_60201 = element(t133224, 2.0);
(void)({ const Value t133225 = P14_60196; ({ const Value t133226[] = {a2_60199, b_60200, n3_60201, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_60193, NM(86), SITE(89408)), n3_60201), made(SHAPE(428), {Value(0.95)})}; invoke(t133225, NM(222), SITE(89409), t133226, uint32_t(10)); }); });
}
for (Walk t133227(listed({Value(4.1), Value(6.5)})); t133227.next();) { Value b_60202 = t133227.now();
(void)({ const Value t133228 = P14_60196; ({ const Value t133229[] = {({ Arr* t133230 = array(3); t133230->push(listed({listed({Value((-16.0)), b_60202}), listed({Value(14.0), b_60202})})); t133230->push(listed({listed({Value((-16.0)), add(b_60202, Value(0.9))}), listed({Value(14.0), add(b_60202, Value(0.9))})})); spread(t133230, ({ const Value t133231 = global(NM(136), SITE(89410)); ({ const Value t133232[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w9730, "", 2, {b_60202}, 2))}; invoke(t133231, NM(80), SITE(89411), t133232, uint32_t(2)); }); })); Value{t133230}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t133228, NM(213), SITE(89412), t133229, uint32_t(3)); }); });
}
for (Walk t133233(listed({Value(1.0), Value(5.0)})); t133233.next();) { Value a2_60205 = t133233.now();
{
(void)({ const Value t133234 = P14_60196; ({ const Value t133235[] = {a2_60205, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t133234, NM(223), SITE(89413), t133235, uint32_t(5)); }); });
(void)({ const Value t133236 = P14_60196; ({ const Value t133237[] = {listed({listed({Value((num(a2_60205) - 0.4)), Value(14.1)}), listed({Value((num(a2_60205) - 0.1)), Value(14.8)}), listed({add(a2_60205, Value(1.2)), Value(14.8)}), listed({add(a2_60205, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t133236, NM(211), SITE(89414), t133237, uint32_t(2)); }); });
}
}
if (less(get(get(K_60192, NM(102), SITE(89415)), NM(83), SITE(89416)), Value(0.5), 0)) {
(void)({ const Value t133238 = P14_60196; ({ const Value t133239[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t133238, NM(228), SITE(89417), t133239, uint32_t(7)); }); });
}
double w_60198 = (num(get(K_60192, NM(105), SITE(89418))) * 1.3);
(void)({ const Value t133240 = P14_60196; ({ const Value t133241[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t133240, NM(215), SITE(89419), t133241, uint32_t(4)); }); });
(void)({ const Value t133242 = P14_60196; ({ const Value t133243[] = {({ const Value t133244 = global(NM(136), SITE(89420)); ({ const Value t133245[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w9731, "", 2, {Value(w_60198)}, 2))}; invoke(t133244, NM(80), SITE(89421), t133245, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t133242, NM(213), SITE(89422), t133243, uint32_t(3)); }); });
{ double e_60208 = 0.0;
for (; (e_60208 < 9.0); (e_60208 = (e_60208 + 1.0))) {
(void)({ const Value t133247 = P14_60196; ({ const Value t133248[] = {Value(((-14.0) + (e_60208 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t133247, NM(225), SITE(89423), t133248, uint32_t(4)); }); });
} }
(void)({ const Value t133249[] = {K_60192, P14_60196, Value((-22.0)), Value(26.0)}; call(G.wake3_1611, undefined, t133249, uint32_t(4)); });
(void)({ const Value t133250[] = {K_60192, P14_60196, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror_286, undefined, t133250, uint32_t(5)); });
(void)({ const double t133251 = 1.0; set(get(K_60192, NM(110), SITE(89424)), NM(163), Value(t133251), SITE(89425)); t133251; });
return undefined;
}
// digsite 63623
Value w9763(const Call& c) { Globals& G = *now_; (void)c;     Value K_60414 = c[0]; Value i_60415 = c[1]; Value T4_60416 = c[2]; 
Value P14_60417 = ({ const Value t133824[] = {K_60414, T4_60416, made(SHAPE(177), {Value((less(({ const Value t133825 = T4_60416; ({ const Value t133826[] = {Value(1.0)}; invoke(t133825, NM(108), SITE(89729), t133826, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133824, uint32_t(3)); });
(void)({ const Value t133827 = P14_60417; ({ const Value t133828[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t133829 = K_60414; ({ const Value t133830[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t133829, NM(253), SITE(89730), t133830, uint32_t(2)); }); })}; invoke(t133827, NM(211), SITE(89731), t133828, uint32_t(2)); }); });
(void)({ const Value t133831 = P14_60417; ({ const Value t133832[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t133831, NM(211), SITE(89732), t133832, uint32_t(3)); }); });
(void)({ const Value t133833 = P14_60417; ({ const Value t133834[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t133833, NM(213), SITE(89733), t133834, uint32_t(3)); }); });
(void)({ const Value t133835 = P14_60417; ({ const Value t133836[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P14_60417, NM(200), SITE(89734))))))}; invoke(t133835, NM(213), SITE(89735), t133836, uint32_t(3)); }); });
for (Walk t133837(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t133837.next();) { const Value t133838 = listOf(t133837.now()); Value a2_60418 = element(t133838, 0.0); Value b_60419 = element(t133838, 1.0);
(void)({ const Value t133839 = P14_60417; ({ const Value t133840[] = {a2_60418, b_60419, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t133839, NM(215), SITE(89736), t133840, uint32_t(5)); }); });
}
(void)({ const Value t133841 = P14_60417; ({ const Value t133842[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P14_60417, NM(205), SITE(89737)), Value(1.2)}; invoke(t133841, NM(213), SITE(89738), t133842, uint32_t(3)); }); });
(void)({ const Value t133843 = P14_60417; ({ const Value t133844[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t133843, NM(211), SITE(89739), t133844, uint32_t(2)); }); });
(void)({ const Value t133845 = P14_60417; ({ const Value t133846[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t133845, NM(211), SITE(89740), t133846, uint32_t(2)); }); });
(void)({ const Value t133847[] = {K_60414, i_60415, Value((num(get(i_60415, NM(88), SITE(89741))) - 1.0)), listed({listed({Value((-22.0)), TX(1274), TX(7025)}), listed({Value(21.0), TX(2040), element(G.PAINT_1889, 5.0), Value((-1.0))})})}; call(G.cars2_1886, undefined, t133847, uint32_t(4)); });
(void)({ const Value t133848[] = {K_60414, i_60415, Value((num(get(i_60415, NM(88), SITE(89742))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1211), {TX(615), Value(1.0), Value(2.0), TX(6154)})}), listed({Value(5.0), made(SHAPE(1211), {TX(615), Value((-1.0)), Value(2.0), TX(6154)})}), listed({Value(13.0), made(SHAPE(3), {TX(49), Value((-1.0))})})})}; call(G.people3_1885, undefined, t133848, uint32_t(4)); });
return undefined;
}
// function 63770
Value w9779(const Call& c) { (void)c;   const double a2_60508 = num(c.fn->held_()[0]);  Value __60509 = c[0]; Value e_60510 = c[1]; 
return listed({listed({Value((a2_60508 + (num(e_60510) * 4.86))), Value(0.0)}), listed({Value((a2_60508 + (num(e_60510) * 4.86))), Value(4.4)})});
}
// night3 65971
Value w10000(const Call& c) { (void)c;     Value e_61795 = c[0]; 
return Value(less(get(e_61795, NM(189), SITE(91966)), Value(0.75), 1));
}
// function 67607
Value w10215(const Call& c) { (void)c;   const double w_62748 = num(c.fn->held_()[0]); const double h4_62747 = num(c.fn->held_()[1]);  Value a2_62763 = c[0]; 
return listed({listed({Value((num(a2_62763) * w_62748)), Value(0.3)}), listed({Value(((num(a2_62763) * w_62748) * 1.05)), Value((h4_62747 * 0.25))}), listed({Value(((num(a2_62763) * w_62748) * 0.9)), Value((h4_62747 * 0.54))})});
}
// function 67707
Value w10230(const Call& c) { (void)c;     Value a2_62822 = c[0]; 
return listed({listed({Value((num(a2_62822) * 0.6)), Value(8.0)}), listed({Value((num(a2_62822) * 1.15)), Value(3.2)})});
}
// onStreet 68747
Value w10301(const Call& c) { (void)c;     Value g_63258 = c[0]; Value t140980 = c[1]; if (t140980.undef()) t140980 = Value(12.0); Value w_63259 = t140980; Value t140981 = c[2]; if (t140981.undef()) t140981 = Value(false); Value always_63260 = t140981; Value t140982 = c[3]; if (t140982.undef()) t140982 = null; Value heap5_63261 = t140982; 
return Value(function(w10302, "", 3, {heap5_63261, w_63259, g_63258, always_63260}, 2));
}
// up6 68771
Value f10314(Value K2_63294, Value X_63295, Value z_63296, Value go4_63297) { 
const Value t141044 = K2_63294; needObject(t141044); Value c2_63298 = get(t141044, NM(110), SITE(94244)); double d_63299 = (less(z_63296, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t141053 = ({ const Value t141045 = K2_63294; ({ const Value t141046[] = {({ const Value t141047 = get(K2_63294, NM(101), SITE(94245)); ({ const Value t141048[] = {X_63295}; invoke(t141047, NM(344), SITE(94246), t141048, uint32_t(1)); }); }), z_63296}; invoke(t141045, NM(269), SITE(94247), t141046, uint32_t(2)); }); }); (num(t141053) - num(({ const Value t141049 = K2_63294; ({ const Value t141050[] = {({ const Value t141051 = get(K2_63294, NM(63), SITE(94248)); ({ const Value t141052[] = {X_63295, z_63296}; invoke(t141051, NM(6), SITE(94249), t141052, uint32_t(2)); }); }), z_63296}; invoke(t141049, NM(269), SITE(94250), t141050, uint32_t(2)); }); }))); })));
if ((d_63299 > (-1.0))) {
return call(go4_63297, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t141054 = c2_63298; invoke(t141054, NM(54), SITE(94251), nullptr, uint32_t(0)); });
(void)({ const Value t141055 = c2_63298; ({ const Value t141056[] = {Value(0.0), Value(d_63299)}; invoke(t141055, NM(165), SITE(94252), t141056, uint32_t(2)); }); });
(void)call(go4_63297, undefined, nullptr, uint32_t(0));
(void)({ const Value t141057 = c2_63298; invoke(t141057, NM(61), SITE(94253), nullptr, uint32_t(0)); });
return undefined;
}
// function 68779
Value w10315(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63291 = c.fn->held_()[0];  Value X_63300 = c[0]; Value z_63301 = c[1]; Value o_63302 = c[2]; 
return ({ const Value t141058[] = {K_63291, null, Value(function(w10316, "", 1, {X_63300, z_63301, o_63302}, 2))}; call(G.alive_1521, undefined, t141058, uint32_t(3)); });
}
// board5 68842
Value w10325(const Call& c) { (void)c;     Value S37_63325 = c[0]; Value x_63326 = c[1]; Value w_63327 = c[2]; Value t141114 = c[3]; if (t141114.undef()) t141114 = Value(0.68); Value h4_63328 = t141114; Value col_63329 = c[4]; 
const Value t141115 = S37_63325; needObject(t141115); Value P14_63330 = get(t141115, NM(614), SITE(94273));
(void)({ const Value t141116 = P14_63330; ({ const Value t141117[] = {Value((num(x_63326) - (num(w_63327) / 2.0))), Value((num(h4_63328) - 0.09)), w_63327, Value(0.11), (truthy(col_63329) ? ({ const Value t141118 = S37_63325; ({ const Value t141119[] = {col_63329}; invoke(t141118, NM(206), SITE(94274), t141119, uint32_t(1)); }); }) : get(S37_63325, NM(596), SITE(94275)))}; invoke(t141116, NM(212), SITE(94276), t141117, uint32_t(5)); }); });
(void)({ const Value t141120 = P14_63330; ({ const Value t141121[] = {listed({listed({listed({Value(((num(x_63326) - (num(w_63327) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_63326) - (num(w_63327) / 2.0)) + 0.12)), Value((num(h4_63328) - 0.08))})}), listed({listed({Value((num(add(x_63326, Value((num(w_63327) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_63326, Value((num(w_63327) / 2.0)))) - 0.12)), Value((num(h4_63328) - 0.08))})})}), get(S37_63325, NM(596), SITE(94277)), get(S37_63325, NM(792), SITE(94278))}; invoke(t141120, NM(213), SITE(94279), t141121, uint32_t(3)); }); });
return undefined;
}
// reed2 69699
Value w10435(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63775 = c[0]; 
Value m3_63776 = Value(array());
{ double i_63777 = 0.0;
for (; (i_63777 < 11.0); (i_63777 = (i_63777 + 1.0))) {
{
double a2_63778 = ({ double t142223 = ((-0.62) + ((1.24 * i_63777) / 10.0)); (t142223 + (0.12 * (num(({ const Value t142222[] = {s2_63775, Value(i_63777)}; call(G.hash_29, undefined, t142222, uint32_t(2)); })) - 0.5))); }); double L2_63779 = (0.62 + (0.3 * num(({ const Value t142224[] = {s2_63775, Value(i_63777), Value(2.0)}; call(G.hash_29, undefined, t142224, uint32_t(3)); })))); double x_63780 = (std::sin(a2_63778) * L2_63779); double y_63781 = (std::cos(a2_63778) * L2_63779);
(void)({ const Value t142225 = m3_63776; ({ const Value t142226[] = {listed({listed({Value(((a2_63778 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_63780 * 0.55) - 0.008)), Value((y_63781 * 0.62))}), listed({Value((x_63780 * 1.12)), Value(y_63781)}), listed({Value(((x_63780 * 0.55) + 0.014)), Value((y_63781 * 0.6))}), listed({Value(((a2_63778 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t142225, NM(5), SITE(94877), t142226, uint32_t(1)); }); });
if ((Jmod(i_63777, 3.0) == 1.0)) {
(void)({ const Value t142227 = m3_63776; ({ const Value t142228[] = {({ const Value t142229[] = {add(s2_63775, Value(i_63777)), Value((x_63780 * 0.8)), Value(Jmin(0.97, (y_63781 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_2092, undefined, t142229, uint32_t(7)); }), ({ const Value t142230[] = {Value((a2_63778 * 0.08)), Value(0.0), Value((x_63780 * 0.8)), Value((y_63781 + 0.06)), Value(0.005)}; call(G.stick3_2089, undefined, t142230, uint32_t(5)); })}; invoke(t142227, NM(5), SITE(94878), t142228, uint32_t(2)); }); });
}
}
} }
return ({ const Value t142231[] = {m3_63776}; call(G.many3_2088, undefined, t142231, uint32_t(1)); });
}
// at14 73249
Value f10641(double a2_65392, Value z_65393, Value K_65366, Value X_65374, Value H6_65377) { 
return listed({({ const Value t147005 = K_65366; ({ const Value t147006[] = {add(X_65374, Value(a2_65392)), z_65393}; invoke(t147005, NM(268), SITE(97962), t147006, uint32_t(2)); }); }), add(({ const Value t147007 = K_65366; ({ const Value t147008[] = {H6_65377, z_65393}; invoke(t147007, NM(269), SITE(97963), t147008, uint32_t(2)); }); }), Value(1.0))});
}
// function 73828
Value w10688(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65772 = c[0]; 
return ({ const Value t148068[] = {add(s2_65772, Value(40.0))}; call(G.palm3_2094, undefined, t148068, uint32_t(1)); });
}
// wonderhouse 74837
Value w10760(const Call& c) { Globals& G = *now_; (void)c;     Value K_66298 = c[0]; Value i_66299 = c[1]; Value T4_66300 = c[2]; 
Value P14_66301 = ({ const Value t149568[] = {K_66298, i_66299, T4_66300}; call(G.PT2_2187, undefined, t149568, uint32_t(3)); }); Value w_66302 = ({ const Value t149569 = T4_66300; ({ const Value t149570[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t149569, NM(206), SITE(99460), t149570, uint32_t(1)); }); }); Value g_66303 = ({ const Value t149571 = T4_66300; ({ const Value t149572[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t149571, NM(206), SITE(99461), t149572, uint32_t(1)); }); }); const Value t149573 = T4_66300; needObject(t149573); Value r_66304 = get(t149573, NM(108), SITE(99462));
(void)({ const Value t149574 = P14_66301; ({ const Value t149575[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t149576 = T4_66300; ({ const Value t149577[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t149576, NM(206), SITE(99463), t149577, uint32_t(1)); }); })}; invoke(t149574, NM(212), SITE(99464), t149575, uint32_t(5)); }); });
{ Box* f3_66306 = box(Value(0.0));
for (bool t149578 = false;; t149578 = true) { if (t149578) { f3_66306 = box(f3_66306->v); (f3_66306->v = Value((num(f3_66306->v) + 1.0)));
 } if (!less(f3_66306->v, Value(3.0), 0)) break;
{
(void)({ const Value t149579[] = {K_66298, P14_66301, Value((-14.6)), Value(29.2), Value(((num(f3_66306->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r_66304, Value((10.0 + (num(f3_66306->v) * 9.0))), ({ const Value t149580 = T4_66300; ({ const Value t149581[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t149580, NM(206), SITE(99465), t149581, uint32_t(1)); }); }), Value(equal(f3_66306->v, Value(0.0)))}; call(G.wins_2205, undefined, t149579, uint32_t(11)); });
(void)({ const Value t149582 = P14_66301; ({ const Value t149583[] = {Value((-17.4)), Value(((num(f3_66306->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_66302}; invoke(t149582, NM(212), SITE(99466), t149583, uint32_t(5)); }); });
if (truthy(f3_66306->v)) {
(void)({ const Value t149584 = P14_66301; ({ const Value t149585[] = {({ Arr* t149586 = array(2); t149586->push(listed({listed({Value((-17.2)), Value(((num(f3_66306->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_66306->v) * 5.0) + 1.0))})})); spread(t149586, ({ const Value t149587 = global(NM(136), SITE(99467)); ({ const Value t149588[] = {made(SHAPE(10), {Value(30.0)}), Value(function(w10761, "", 2, {Value(reinterpret_cast<uint64_t>(f3_66306), 0)}, 2))}; invoke(t149587, NM(80), SITE(99468), t149588, uint32_t(2)); }); })); Value{t149586}; }), w_66302, Value(0.8)}; invoke(t149584, NM(213), SITE(99469), t149585, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t149589 = P14_66301; ({ const Value t149590[] = {({ const Value t149591 = global(NM(136), SITE(99470)); ({ const Value t149592[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w10762, "", 2, {}, 2))}; invoke(t149591, NM(80), SITE(99471), t149592, uint32_t(2)); }); }), w_66302, Value(Jmax(1.3, (0.3 * num(get(T4_66300, NM(200), SITE(99472))))))}; invoke(t149589, NM(213), SITE(99473), t149590, uint32_t(3)); }); });
(void)({ const Value t149593 = P14_66301; ({ const Value t149594[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t149595 = T4_66300; ({ const Value t149596[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t149595, NM(206), SITE(99474), t149596, uint32_t(1)); }); })}; invoke(t149593, NM(211), SITE(99475), t149594, uint32_t(2)); }); });
(void)({ const Value t149597 = P14_66301; ({ const Value t149598[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_66302}; invoke(t149597, NM(212), SITE(99476), t149598, uint32_t(5)); }); });
(void)({ const Value t149599 = P14_66301; ({ const Value t149600[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_66303}; invoke(t149599, NM(212), SITE(99477), t149600, uint32_t(5)); }); });
(void)({ const Value t149601 = P14_66301; ({ const Value t149602[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t149603 = T4_66300; ({ const Value t149604[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t149603, NM(206), SITE(99478), t149604, uint32_t(1)); }); })}; invoke(t149601, NM(215), SITE(99479), t149602, uint32_t(4)); }); });
double h4_66305 = Jmod(num(get(get(K_66298, NM(103), SITE(99480)), NM(104), SITE(99481))), 12.0);
(void)({ const Value t149605 = P14_66301; ({ const Value t149606[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_66305 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_66305 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_66305, 1.0) * G.TAU40_2180)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_66305, 1.0) * G.TAU40_2180)) * 0.9)))})})}), get(T4_66300, NM(204), SITE(99482)), Value(1.0)}; invoke(t149605, NM(213), SITE(99483), t149606, uint32_t(3)); }); });
(void)({ const Value t149607 = P14_66301; ({ const Value t149608[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_66303}; invoke(t149607, NM(211), SITE(99484), t149608, uint32_t(2)); }); });
if (less(get(get(K_66298, NM(154), SITE(99485)), NM(189), SITE(99486)), Value(0.01), 1)) {
(void)({ const Value t149609[] = {K_66298, P14_66301, ({ const Value t149610 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t149611[] = {Value(function(w10763, "", 1, {}, 2))}; invoke(t149610, NM(41), SITE(99487), t149611, uint32_t(1)); }); }), G.WARM13_2182, Value(1.0), Value(3.4)}; call(G.lampRow_2128, undefined, t149609, uint32_t(6)); });
}
return undefined;
}
// pace2 74971
Value w10774(const Call& c) { Globals& G = *now_; (void)c;     Value K_66376 = c[0]; Value T4_66377 = c[1]; Value v_66378 = c[2]; Value far6_66379 = c[3]; Value t149865 = c[4]; if (t149865.undef()) t149865 = Value(3.0); Value n3_66380 = t149865; 
double u_66381 = (({ double t149872 = ({ double t149871 = ({ double t149870 = ({ double t149869 = (num(get(K_66376, NM(105), SITE(99647))) * num(v_66378)); (t149869 + ({ double t149868 = (num(far6_66379) * 2.0); (t149868 * num(({ const Value t149866 = T4_66377; ({ const Value t149867[] = {n3_66380}; invoke(t149866, NM(108), SITE(99648), t149867, uint32_t(1)); }); }))); })); }); Jmod(t149870, (num(far6_66379) * 2.0)); }); (t149871 + (num(far6_66379) * 2.0)); }); Jmod(t149872, (num(far6_66379) * 2.0)); }) - num(far6_66379));
return listed({Value(u_66381), ({ const Value t149873[] = {Value(std::fabs(u_66381)), far6_66379, Value((num(far6_66379) * 0.85))}; call(G.ease_28, undefined, t149873, uint32_t(3)); })});
}
// hills2 75267
Value w10820(const Call& c) { Globals& G = *now_; (void)c;     Value X_66652 = c[0]; Value z_66653 = c[1]; Value base9_66654 = c[2]; Value k_66655 = c[3]; Value sd_66656 = c[4]; 
Value n3_66657 = ({ const Value t150460[] = {sd_66656, k_66655, X_66652, z_66653}; call(G.roll2_2229, undefined, t150460, uint32_t(4)); }); double off3_66658 = Jmax(0.0, (num(z_66653) - 45.0));
return Value((num(({ Value t150467 = ({ Value t150464 = add(base9_66654, Value(((num(({ const Value t150461[] = {Value(off3_66658), Value(10.0), Value(220.0)}; call(G.ease_28, undefined, t150461, uint32_t(3)); })) * 7.0) * num(n3_66657)))); add(t150464, Value(({ Value t150463 = ({ const Value t150462[] = {z_66653, Value(120.0), Value(1800.0)}; call(G.ease_28, undefined, t150462, uint32_t(3)); }); (num(t150463) * (16.0 + (74.0 * num(add(n3_66657, Value(0.2)))))); }))); }); add(t150467, Value(({ Value t150466 = ({ const Value t150465[] = {z_66653, Value(1500.0), Value(15000.0)}; call(G.ease_28, undefined, t150465, uint32_t(3)); }); (num(t150466) * (120.0 + (330.0 * num(n3_66657)))); }))); })) - 1.2));
}
// scarp 75271
Value w10821(const Call& c) { Globals& G = *now_; (void)c;     Value X_66659 = c[0]; Value z_66660 = c[1]; Value base9_66661 = c[2]; Value k_66662 = c[3]; Value sd_66663 = c[4]; 
Value n3_66664 = ({ const Value t150468[] = {sd_66663, k_66662, X_66659, z_66660}; call(G.roll2_2229, undefined, t150468, uint32_t(4)); }); Value side7_66665 = ({ const Value t150469[] = {Value((num(({ const Value t150470[] = {sd_66663, Value(610.0), Value((num(X_66659) / 2300.0))}; call(G.noise_30, undefined, t150470, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t150469, uint32_t(3)); }); double off3_66666 = Jmax(0.0, (num(z_66660) - 45.0)); Value near13_66667 = ({ Value t150471 = add(base9_66661, Value((Jmin(off3_66666, 620.0) * (less(side7_66665, Value(0.0), 1) ? (0.3 * num(side7_66665)) : (0.42 * num(side7_66665)))))); add(t150471, Value(((off3_66666 * 0.06) * num(n3_66664)))); });
if (less(z_66660, Value(700.0), 0)) {
return near13_66667;
}
double r_66668 = (1.0 - std::fabs(num(({ const Value t150472[] = {sd_66663, k_66662, Value((num(X_66659) / ((num(z_66660) * 0.3) + 1500.0)))}; call(G.noise_30, undefined, t150472, uint32_t(3)); })))); double r22_66669 = (1.0 - std::fabs(num(({ const Value t150473[] = {sd_66663, add(k_66662, Value(40.0)), Value((num(X_66659) / ((num(z_66660) * 0.1) + 420.0)))}; call(G.noise_30, undefined, t150473, uint32_t(3)); })))); Value wall4_66670 = ({ const Value t150474[] = {sd_66663, add(k_66662, Value(300.0)), Value((num(X_66659) / ((num(z_66660) * 0.2) + 700.0)))}; call(G.noise_30, undefined, t150474, uint32_t(3)); }); Value top2_66671 = ({ const Value t150475[] = {Value(((760.0 + ((260.0 * r_66668) * r_66668)) + (90.0 * num(n3_66664)))), Value((((1500.0 + ((560.0 * r_66668) * r_66668)) + ((190.0 * r22_66669) * r22_66669)) + (210.0 * num(({ const Value t150476[] = {wall4_66670, Value(0.05), Value(0.13)}; call(G.ease_28, undefined, t150476, uint32_t(3)); }))))), ({ const Value t150477[] = {({ const Value t150478[] = {Value((num(({ const Value t150479[] = {sd_66663, Value(610.0), Value((num(X_66659) / (1900.0 + (num(z_66660) * 0.6))))}; call(G.noise_30, undefined, t150479, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t150478, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_28, undefined, t150477, uint32_t(3)); })}; call(G.mix_26, undefined, t150475, uint32_t(3)); });
return ({ const Value t150480[] = {near13_66667, top2_66671, ({ const Value t150481[] = {Value(std::log(num(z_66660))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_28, undefined, t150481, uint32_t(3)); })}; call(G.mix_26, undefined, t150480, uint32_t(3)); });
}
// dry 75439
Value w10835(const Call& c) { Globals& G = *now_; (void)c;     Value d_66706 = c[0]; 
return Value(((0.24 * num(({ const Value t150508[] = {d_66706}; call(G.green2_2220, undefined, t150508, uint32_t(1)); }))) - 0.52));
}
// cane 76656
Value w10890(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66806 = c[0]; 
const Value t150738 = S37_66806; needObject(t150738); Value P14_66807 = get(t150738, NM(614), SITE(100160)); Value mat5_66808 = get(t150738, NM(206), SITE(100161)); Value K_66809 = get(t150738, NM(968), SITE(100162));
(void)({ const Value t150739[] = {S37_66806, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2257, undefined, t150739, uint32_t(4)); });
(void)({ const Value t150740 = P14_66807; ({ const Value t150741[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t150742[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_66808, undefined, t150742, uint32_t(1)); })}; invoke(t150740, NM(212), SITE(100163), t150741, uint32_t(5)); }); });
(void)({ const Value t150743 = P14_66807; ({ const Value t150744[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t150745[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_66808, undefined, t150745, uint32_t(1)); })}; invoke(t150743, NM(215), SITE(100164), t150744, uint32_t(4)); }); });
(void)({ const Value t150746 = P14_66807; ({ const Value t150747[] = {({ const Value t150748 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t150749[] = {Value(function(w10891, "", 1, {K_66809, S37_66806}, 2))}; invoke(t150748, NM(41), SITE(100165), t150749, uint32_t(1)); }); }), get(S37_66806, NM(205), SITE(100166)), Value(1.0)}; invoke(t150746, NM(213), SITE(100167), t150747, uint32_t(3)); }); });
(void)({ const Value t150750 = S37_66806; ({ const Value t150751[] = {Value(function(w10892, "", 0, {P14_66807, S37_66806, mat5_66808}, 2))}; invoke(t150750, NM(1015), SITE(100168), t150751, uint32_t(1)); }); });
(void)({ const Value t150752[] = {S37_66806, Value(0.1), ({ const Value t150753 = S37_66806; ({ const Value t150754[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t150753, NM(899), SITE(100169), t150754, uint32_t(2)); }); }), made(SHAPE(209), {Value(2.6)})}; call(G.sunshade_5763, undefined, t150752, uint32_t(4)); });
(void)({ const Value t150755[] = {S37_66806, listed({Value(0.5)})}; call(G.buyers2_2255, undefined, t150755, uint32_t(2)); });
return undefined;
}
// function 76738
Value w10904(const Call& c) { (void)c;   const double x_66846 = num(c.fn->held_()[0]);  Value __66847 = c[0]; Value k_66848 = c[1]; 
return listed({listed({Value(((x_66846 - 0.5) + (num(k_66848) * 0.2))), Value(0.0)}), listed({Value(((x_66846 - 0.28) + (num(k_66848) * 0.11))), Value(0.7)})});
}
// sabal 77946
Value w11003(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67188 = c[0]; 
double lean5_67189 = ((num(({ const Value t151530[] = {s2_67188, Value(1.0)}; call(G.hash_29, undefined, t151530, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_67190 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean5_67189 + 0.02)), Value(0.8)}), listed({Value((lean5_67189 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_67191 = listed({bark2_67190});
{ double i_67193 = 0.0;
for (; (i_67193 < 13.0); (i_67193 = (i_67193 + 1.0))) {
{
Value a2_67194 = ({ Value t151534 = ({ const Value t151532[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_67193 / 12.0))}; call(G.mix_26, undefined, t151532, uint32_t(3)); }); add(t151534, Value((0.12 * (num(({ const Value t151533[] = {s2_67188, Value(i_67193)}; call(G.hash_29, undefined, t151533, uint32_t(2)); })) - 0.5)))); }); double L2_67195 = (0.17 + (0.05 * num(({ const Value t151535[] = {s2_67188, Value(i_67193), Value(3.0)}; call(G.hash_29, undefined, t151535, uint32_t(3)); })))); double x_67196 = (lean5_67189 + ((std::cos(num(a2_67194)) * L2_67195) * 0.55)); double y_67197 = (0.8 + ((std::sin(num(a2_67194)) * L2_67195) * 0.55)); Value fan3_67198 = listed({listed({Value(lean5_67189), Value(0.8)})});
{ double e_67199 = 0.0;
for (; (e_67199 <= 6.0); (e_67199 = (e_67199 + 1.0))) {
{
Value b_67200 = add(a2_67194, Value(((e_67199 - 3.0) * 0.2))); double r_67201 = (L2_67195 * (truthy(double(i32(e_67199) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t151537 = fan3_67198; ({ const Value t151538[] = {listed({Value((x_67196 + ((std::cos(num(b_67200)) * r_67201) * 0.6))), Value(((y_67197 + ((std::sin(num(b_67200)) * r_67201) * 0.6)) - ((0.02 * std::fabs((e_67199 - 3.0))) * 0.3)))})}; invoke(t151537, NM(5), SITE(100627), t151538, uint32_t(1)); }); });
}
} }
(void)({ const Value t151539 = m3_67191; ({ const Value t151540[] = {fan3_67198}; invoke(t151539, NM(5), SITE(100628), t151540, uint32_t(1)); }); });
}
} }
Value g_67192 = ({ const Value t151541[] = {m3_67191}; call(G.many3_2088, undefined, t151541, uint32_t(1)); });
(void)({ const Value t151542 = bark2_67190; set(g_67192, NM(195), t151542, SITE(100629)); t151542; });
(void)({ const double t151543 = 14.0; set(g_67192, NM(1402), Value(t151543), SITE(100630)); t151543; });
(void)({ const Value t151544 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean5_67189 - 0.02)), Value(0.66)}), listed({Value((lean5_67189 - 0.16)), Value(0.7)}), listed({Value((lean5_67189 - 0.18)), Value(0.86)}), listed({Value(lean5_67189), Value(1.0)}), listed({Value((lean5_67189 + 0.18)), Value(0.87)}), listed({Value((lean5_67189 + 0.16)), Value(0.7)}), listed({Value((lean5_67189 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_67192, NM(312), t151544, SITE(100631)); t151544; });
return g_67192;
}
// function 78088
Value w11025(const Call& c) { (void)c;     Value c2_67277 = c[0]; Value a2_67278 = c[1]; Value b_67279 = c[2]; Value y_67280 = c[3]; 
(void)({ const Value t151693 = c2_67277; ({ const Value t151694[] = {Value((num(a2_67278) - 0.3)), add(y_67280, Value(0.14))}; invoke(t151693, NM(148), SITE(100667), t151694, uint32_t(2)); }); });
(void)({ const Value t151695 = c2_67277; ({ const Value t151696[] = {Value((num(add(a2_67278, b_67279)) / 2.0)), add(y_67280, Value(0.3)), add(b_67279, Value(0.5)), add(y_67280, Value(0.22))}; invoke(t151695, NM(329), SITE(100668), t151696, uint32_t(4)); }); });
(void)({ const Value t151697 = c2_67277; ({ const Value t151698[] = {Value((num(add(a2_67278, b_67279)) / 2.0)), add(y_67280, Value(0.1)), Value((num(a2_67278) - 0.3)), add(y_67280, Value(0.14))}; invoke(t151697, NM(329), SITE(100669), t151698, uint32_t(4)); }); });
return Value(true);
}
// function 79275
Value w11098(const Call& c) { (void)c;     Value x_67893 = c[0]; 
return listed({listed({x_67893, Value(0.4)}), listed({x_67893, Value(6.9)})});
}
// grid 80328
Value w11196(const Call& c) { Globals& G = *now_; (void)c;     Value K_68478 = c[0]; Value P14_68479 = c[1]; Value a2_68480 = c[2]; Value y_68481 = c[3]; Value w_68482 = c[4]; Value h4_68483 = c[5]; Value n3_68484 = c[6]; Value fl_68485 = c[7]; Value col_68486 = c[8]; Value s2_68487 = c[9]; Value t155435 = c[10]; if (t155435.undef()) t155435 = Value(0.68); Value u_68488 = t155435; Value t155436 = c[11]; if (t155436.undef()) t155436 = Value(0.56); Value v_68489 = t155436; 
Value g_68490 = Value(object()); const Value t155437 = K_68478; needObject(t155437); Value L2_68491 = get(t155437, NM(154), SITE(103044)); Value c2_68492 = get(t155437, NM(110), SITE(103045));
{ double e_68493 = 0.0;
for (; less(Value(e_68493), fl_68485, 0); (e_68493 = (e_68493 + 1.0))) {
{ double k_68494 = 0.0;
for (; less(Value(k_68494), n3_68484, 0); (k_68494 = (k_68494 + 1.0))) {
(void)({ const Value t155444 = ({ const Value t155441 = g_68490; const Value t155442 = Value(std::floor((num(({ const Value t155443[] = {s2_68487, Value(e_68493), Value(k_68494)}; call(G.hash_29, undefined, t155443, uint32_t(3)); })) * 6.0))); Value t155440 = element(t155441, t155442); if (!truthy(t155440)) { t155440 = Value(array()); put(t155441, t155442, t155440); } t155440; }); ({ const Value t155445[] = {listed({add(a2_68480, Value(((({ double t155446 = k_68494; (t155446 + ((1.0 - num(u_68488)) / 2.0)); }) * num(w_68482)) / num(n3_68484)))), add(y_68481, Value((((e_68493 + 0.24) * num(h4_68483)) / num(fl_68485))))})}; invoke(t155444, NM(5), SITE(103046), t155445, uint32_t(1)); }); });
} }
} }
for (Keys t155447(g_68490); t155447.next();) { Value key7_68495 = t155447.now();
{
(void)({ const Value t155448 = c2_68492; invoke(t155448, NM(141), SITE(103047), nullptr, uint32_t(0)); });
for (Walk t155449(element(g_68490, key7_68495)); t155449.next();) { const Value t155450 = listOf(t155449.now()); Value x_68496 = element(t155450, 0.0); Value b_68497 = element(t155450, 1.0);
(void)({ const Value t155451 = c2_68492; ({ const Value t155452[] = {({ const Value t155453 = P14_68479; ({ const Value t155454[] = {x_68496}; invoke(t155453, NM(90), SITE(103048), t155454, uint32_t(1)); }); }), ({ const Value t155455 = P14_68479; ({ const Value t155456[] = {add(b_68497, Value(((num(h4_68483) / num(fl_68485)) * num(v_68489))))}; invoke(t155455, NM(207), SITE(103049), t155456, uint32_t(1)); }); }), Value(({ double t155457 = ((num(w_68482) / num(n3_68484)) * num(u_68488)); (t155457 * num(get(P14_68479, NM(200), SITE(103050)))); })), Value(({ double t155458 = ((num(h4_68483) / num(fl_68485)) * num(v_68489)); (t155458 * num(get(P14_68479, NM(200), SITE(103051)))); }))}; invoke(t155451, NM(235), SITE(103052), t155452, uint32_t(4)); }); });
}
(void)({ const Value t155469 = ({ const Value t155459 = K_68478; ({ const Value t155460[] = {({ const Value t155461 = K_68478; ({ const Value t155462[] = {({ const Value t155463 = K_68478; ({ const Value t155464[] = {({ const Value t155465 = L2_68491; ({ const Value t155466[] = {col_68486}; invoke(t155465, NM(237), SITE(103053), t155466, uint32_t(1)); }); }), get(L2_68491, NM(246), SITE(103054)), Value((0.16 + (0.05 * num(key7_68495))))}; invoke(t155463, NM(199), SITE(103055), t155464, uint32_t(3)); }); }), ((Jmod(num(key7_68495), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM15_2372), Value((0.9 * num(({ const Value t155467 = L2_68491; ({ const Value t155468[] = {Value(((num(key7_68495) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_68495))))}; invoke(t155467, NM(239), SITE(103056), t155468, uint32_t(2)); }); }))))}; invoke(t155461, NM(199), SITE(103057), t155462, uint32_t(3)); }); })}; invoke(t155459, NM(198), SITE(103058), t155460, uint32_t(1)); }); }); set(c2_68492, NM(49), t155469, SITE(103059)); t155469; });
(void)({ const Value t155470 = c2_68492; invoke(t155470, NM(143), SITE(103060), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// flat5 80416
Value w11211(const Call& c) { Globals& G = *now_; (void)c;     Value X_68581 = c[0]; Value z_68582 = c[1]; Value base9_68583 = c[2]; Value k_68584 = c[3]; Value sd_68585 = c[4]; 
Value n3_68586 = ({ const Value t155584[] = {sd_68585, k_68584, X_68581, z_68582}; call(G.roll3_2390, undefined, t155584, uint32_t(4)); });
return Value(({ double t155587 = ({ double t155585 = (num(base9_68583) - 0.8); (t155585 + ((Jmin(num(z_68582), 1400.0) * 0.0008) * num(n3_68586))); }); (t155587 + (less(z_68582, Value(1500.0), 1) ? (3.0 + ({ double t155586 = (0.0009 * num(z_68582)); (t155586 * num(add(Value(1.0), n3_68586))); })) : 0.0)); }));
}
// newstower 81050
Value w11226(const Call& c) { Globals& G = *now_; (void)c;     Value K_68687 = c[0]; Value i_68688 = c[1]; Value T4_68689 = c[2]; 
Value P14_68690 = ({ const Value t155850[] = {K_68687, i_68688, T4_68689}; call(G.PT3_2380, undefined, t155850, uint32_t(3)); }); Value mat5_68691 = ({ const Value t155851[] = {K_68687}; call(G.near6_2075, undefined, t155851, uint32_t(1)); }); Value wall4_68692 = ({ const Value t155852[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_68691, undefined, t155852, uint32_t(1)); }); Value rim4_68693 = ({ const Value t155853[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_68691, undefined, t155853, uint32_t(1)); }); Value dk_68694 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t155854[] = {K_68687, P14_68690, i_68688, Value((-40.0)), Value(40.0), mat5_68691}; call(G.quay2_2385, undefined, t155854, uint32_t(6)); });
(void)({ const Value t155855 = P14_68690; ({ const Value t155856[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall4_68692}; invoke(t155855, NM(212), SITE(103225), t155856, uint32_t(5)); }); });
(void)({ const Value t155857 = P14_68690; ({ const Value t155858[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_68693}; invoke(t155857, NM(212), SITE(103226), t155858, uint32_t(5)); }); });
(void)({ const Value t155859[] = {K_68687, P14_68690, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_68694, Value(double(i32(num(get(i_68688, NM(86), SITE(103227)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_2388, undefined, t155859, uint32_t(12)); });
{ double e_68695 = 0.0;
for (; (e_68695 < 7.0); (e_68695 = (e_68695 + 1.0))) {
{
double x_68696 = ((-21.0) + (e_68695 * 7.0));
(void)({ const Value t155861 = P14_68690; ({ const Value t155862[] = {listed({listed({Value((x_68696 - 1.5)), Value(0.1)}), listed({Value((x_68696 - 1.5)), Value(3.0)}), listed({Value((x_68696 - 1.4)), Value(4.4), Value(x_68696), Value(4.5)}), listed({Value((x_68696 + 1.4)), Value(4.4), Value((x_68696 + 1.5)), Value(3.0)}), listed({Value((x_68696 + 1.5)), Value(0.1)})}), ({ const Value t155863 = K_68687; ({ const Value t155864[] = {({ const Value t155865 = K_68687; ({ const Value t155866[] = {({ const Value t155867 = get(K_68687, NM(154), SITE(103228)); ({ const Value t155868[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t155867, NM(237), SITE(103229), t155868, uint32_t(1)); }); }), G.WARM15_2372, Value((0.7 * num(get(get(K_68687, NM(154), SITE(103230)), NM(189), SITE(103231)))))}; invoke(t155865, NM(199), SITE(103232), t155866, uint32_t(3)); }); })}; invoke(t155863, NM(198), SITE(103233), t155864, uint32_t(1)); }); })}; invoke(t155861, NM(461), SITE(103234), t155862, uint32_t(2)); }); });
}
} }
(void)({ const Value t155869 = P14_68690; ({ const Value t155870[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall4_68692}; invoke(t155869, NM(212), SITE(103235), t155870, uint32_t(5)); }); });
(void)({ const Value t155871[] = {K_68687, P14_68690, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_68694, Value(double(i32(num(add(get(i_68688, NM(86), SITE(103236)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_2388, undefined, t155871, uint32_t(12)); });
(void)({ const Value t155872 = P14_68690; ({ const Value t155873[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_68693}; invoke(t155872, NM(212), SITE(103237), t155873, uint32_t(5)); }); });
(void)({ const Value t155874 = P14_68690; ({ const Value t155875[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall4_68692}; invoke(t155874, NM(212), SITE(103238), t155875, uint32_t(5)); }); });
for (Walk t155876(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t155876.next();) { Value x_68697 = t155876.now();
(void)({ const Value t155877 = P14_68690; ({ const Value t155878[] = {listed({listed({Value((num(x_68697) - 1.2)), Value(53.0)}), listed({Value((num(x_68697) - 1.2)), Value(57.6)}), listed({Value((num(x_68697) - 1.0)), Value(59.4), x_68697, Value(59.5)}), listed({add(x_68697, Value(1.0)), Value(59.4), add(x_68697, Value(1.2)), Value(57.6)}), listed({add(x_68697, Value(1.2)), Value(53.0)})}), ({ const Value t155879[] = {K_68687, Value((0.2 + (num(x_68697) * 0.05)))}; call(G.pane3_2077, undefined, t155879, uint32_t(2)); })}; invoke(t155877, NM(461), SITE(103239), t155878, uint32_t(2)); }); });
}
(void)({ const Value t155880 = P14_68690; ({ const Value t155881[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_68693}; invoke(t155880, NM(212), SITE(103240), t155881, uint32_t(5)); }); });
(void)({ const Value t155882 = P14_68690; ({ const Value t155883[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall4_68692}; invoke(t155882, NM(212), SITE(103241), t155883, uint32_t(5)); }); });
(void)({ const Value t155884 = P14_68690; ({ const Value t155885[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall4_68692}; invoke(t155884, NM(212), SITE(103242), t155885, uint32_t(5)); }); });
(void)({ const Value t155886 = P14_68690; ({ const Value t155887[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t155888[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_68691, undefined, t155888, uint32_t(1)); })}; invoke(t155886, NM(461), SITE(103243), t155887, uint32_t(2)); }); });
(void)({ const Value t155889 = P14_68690; ({ const Value t155890[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t155891[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_68691, undefined, t155891, uint32_t(1)); }), Value(1.2)}; invoke(t155889, NM(213), SITE(103244), t155890, uint32_t(3)); }); });
for (Walk t155892(listed({Value((-10.6)), Value(10.6)})); t155892.next();) { Value x_68698 = t155892.now();
(void)({ const Value t155893 = P14_68690; ({ const Value t155894[] = {listed({listed({Value((num(x_68698) - 0.8)), Value(51.8)}), listed({Value((num(x_68698) - 0.5)), Value(55.0)}), listed({x_68698, Value(56.6)}), listed({add(x_68698, Value(0.5)), Value(55.0)}), listed({add(x_68698, Value(0.8)), Value(51.8)})}), rim4_68693}; invoke(t155893, NM(211), SITE(103245), t155894, uint32_t(2)); }); });
}
(void)({ const Value t155895 = P14_68690; ({ const Value t155896[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t155897[] = {K_68687, Value(0.08)}; call(G.dark2_2381, undefined, t155897, uint32_t(2)); }), Value(false)}; invoke(t155895, NM(211), SITE(103246), t155896, uint32_t(3)); }); });
if (less(get(get(K_68687, NM(154), SITE(103247)), NM(189), SITE(103248)), Value(0.01), 1)) {
{
(void)({ const Value t155898[] = {K_68687, ({ const Value t155899 = P14_68690; ({ const Value t155900[] = {Value(0.0)}; invoke(t155899, NM(90), SITE(103249), t155900, uint32_t(1)); }); }), ({ const Value t155901 = P14_68690; ({ const Value t155902[] = {Value(56.0)}; invoke(t155901, NM(207), SITE(103250), t155902, uint32_t(1)); }); }), Value((16.0 * num(get(P14_68690, NM(200), SITE(103251))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K_68687, NM(154), SITE(103252)), NM(189), SITE(103253)))))}; call(G.glow2_2079, undefined, t155898, uint32_t(6)); });
(void)({ const Value t155903[] = {K_68687, ({ const Value t155904 = P14_68690; ({ const Value t155905[] = {Value(0.0)}; invoke(t155904, NM(90), SITE(103254), t155905, uint32_t(1)); }); }), ({ const Value t155906 = P14_68690; ({ const Value t155907[] = {Value(30.0)}; invoke(t155906, NM(207), SITE(103255), t155907, uint32_t(1)); }); }), Value((24.0 * num(get(P14_68690, NM(200), SITE(103256))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K_68687, NM(154), SITE(103257)), NM(189), SITE(103258)))))}; call(G.glow2_2079, undefined, t155903, uint32_t(6)); });
}
}
for (Walk t155908(listed({Value((-34.0)), Value(34.0)})); t155908.next();) { Value x_68699 = t155908.now();
(void)({ double t155910 = double(i32(num(add(get(i_68688, NM(86), SITE(103259)), x_68699))) & i32(1023.0)); f2823(K_68687, P14_68690, x_68699, Value(15.0), Value(t155910), ({ const Value t155909[] = {G.LEAF2_2375}; call(mat5_68691, undefined, t155909, uint32_t(1)); }), TX(2033)); });
}
return undefined;
}
// function 81644
Value w11285(const Call& c) { (void)c;     const Value t157281 = listOf(c[0]); Value x_69107 = element(t157281, 0.0); Value y_69108 = element(t157281, 1.0); 
return listed({x_69107, Value((num(y_69108) - 3.0))});
}
// minigolf 82014
Value w11323(const Call& c) { Globals& G = *now_; (void)c;     Value K_69369 = c[0]; Value i_69370 = c[1]; Value T4_69371 = c[2]; 
Value P14_69372 = ({ const Value t158152[] = {K_69369, T4_69371}; call(G.P04_2379, undefined, t158152, uint32_t(2)); }); const Value t158153 = T4_69371; needObject(t158153); Value mat5_69373 = get(t158153, NM(206), SITE(104448)); Value r_69374 = get(t158153, NM(108), SITE(104449)); Value rock3_69375 = ({ const Value t158154[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_69373, undefined, t158154, uint32_t(1)); }); double up6_69376 = Jmod(num(({ Value t158155 = get(K_69369, NM(105), SITE(104450)); add(t158155, Value(Jmod(num(get(i_69370, NM(86), SITE(104451))), 20.0))); })), 20.0);
(void)({ const Value t158156 = P14_69372; ({ const Value t158157[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_69375}; invoke(t158156, NM(211), SITE(104452), t158157, uint32_t(2)); }); });
(void)({ const Value t158158 = P14_69372; ({ const Value t158159[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t158160[] = {K_69369, Value(0.12)}; call(G.dark2_2381, undefined, t158160, uint32_t(2)); }), Value(false)}; invoke(t158158, NM(211), SITE(104453), t158159, uint32_t(3)); }); });
Value wtr_69377 = ({ const Value t158161[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_69373, undefined, t158161, uint32_t(1)); });
(void)({ const Value t158162 = P14_69372; ({ const Value t158163[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_69377, Value(false)}; invoke(t158162, NM(211), SITE(104454), t158163, uint32_t(3)); }); });
(void)({ const Value t158164 = P14_69372; ({ const Value t158165[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t158166 = K_69369; ({ const Value t158167[] = {({ const Value t158168 = K_69369; ({ const Value t158169[] = {get(get(K_69369, NM(154), SITE(104455)), NM(246), SITE(104456)), G.WHITE16_2371, Value(0.6)}; invoke(t158168, NM(199), SITE(104457), t158169, uint32_t(3)); }); }), Value(0.7)}; invoke(t158166, NM(198), SITE(104458), t158167, uint32_t(2)); }); }), Value(1.0)}; invoke(t158164, NM(213), SITE(104459), t158165, uint32_t(3)); }); });
if ((up6_69376 < 4.0)) {
{
{ double e_69380 = 0.0;
for (; (e_69380 < 7.0); (e_69380 = (e_69380 + 1.0))) {
{
Value u_69381 = ({ Value t158171 = get(K_69369, NM(105), SITE(104460)); f47(t158171, 1.2, e_69380, Value(7.0), undefined); });
(void)({ Value t158182 = get(K_69369, NM(110), SITE(104461)); Value t158183 = ({ const Value t158172 = P14_69372; ({ const Value t158173[] = {Value(((-4.7) + (((e_69380 - 3.0) * num(u_69381)) * 1.2)))}; invoke(t158172, NM(90), SITE(104462), t158173, uint32_t(1)); }); }); Value t158184 = ({ const Value t158174 = P14_69372; ({ const Value t158175[] = {Value(({ double t158176 = (13.0 + (7.0 * num(u_69381))); (t158176 - ((5.0 * num(u_69381)) * num(u_69381))); }))}; invoke(t158174, NM(207), SITE(104463), t158175, uint32_t(1)); }); }); double t158185 = ({ double t158177 = (0.5 + (1.3 * num(u_69381))); (t158177 * num(get(P14_69372, NM(200), SITE(104464)))); }); Value t158186 = ({ const Value t158178 = K_69369; ({ const Value t158179[] = {get(get(K_69369, NM(154), SITE(104465)), NM(246), SITE(104466)), G.WHITE16_2371, Value(0.7)}; invoke(t158178, NM(199), SITE(104467), t158179, uint32_t(3)); }); }); double t158187 = ({ double t158181 = (0.5 * (1.0 - num(u_69381))); (t158181 * num(({ const Value t158180[] = {Value(Jmin(up6_69376, (4.0 - up6_69376))), Value(0.0), Value(0.8)}; call(G.ease_28, undefined, t158180, uint32_t(3)); }))); }); f55(t158182, t158183, t158184, t158185, t158186, Value(t158187), Value(e_69380)); });
}
} }
}
}
(void)({ const Value t158188 = P14_69372; ({ const Value t158189[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t158190[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_69373, undefined, t158190, uint32_t(1)); })}; invoke(t158188, NM(212), SITE(104468), t158189, uint32_t(5)); }); });
for (Walk t158191(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t158191.next();) { const Value t158192 = listOf(t158191.now()); Value x_69382 = element(t158192, 0.0); Value q2_69383 = element(t158192, 1.0);
{
(void)({ const Value t158193 = P14_69372; ({ const Value t158194[] = {listed({listed({listed({x_69382, Value(0.4)}), listed({x_69382, Value(2.6)})})}), ({ const Value t158195[] = {G.CREAM3_2378}; call(mat5_69373, undefined, t158195, uint32_t(1)); }), Value(1.2)}; invoke(t158193, NM(213), SITE(104469), t158194, uint32_t(3)); }); });
(void)({ const Value t158196 = P14_69372; ({ const Value t158197[] = {listed({listed({x_69382, Value(2.6)}), listed({add(x_69382, Value(1.1)), Value(2.2)}), listed({x_69382, Value(1.8)})}), ({ const Value t158198[] = {q2_69383}; call(mat5_69373, undefined, t158198, uint32_t(1)); })}; invoke(t158196, NM(211), SITE(104470), t158197, uint32_t(2)); }); });
}
}
Value h4_69378 = ({ const Value t158199[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_69373, undefined, t158199, uint32_t(1)); });
(void)({ const Value t158200 = P14_69372; ({ const Value t158201[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_69378}; invoke(t158200, NM(461), SITE(104471), t158201, uint32_t(2)); }); });
(void)({ const Value t158202 = P14_69372; ({ const Value t158203[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_69378, Value(Jmax(1.4, (0.34 * num(get(P14_69372, NM(200), SITE(104472))))))}; invoke(t158202, NM(213), SITE(104473), t158203, uint32_t(3)); }); });
(void)({ const Value t158204 = P14_69372; ({ const Value t158205[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t158206[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_69373, undefined, t158206, uint32_t(1)); })}; invoke(t158204, NM(211), SITE(104474), t158205, uint32_t(2)); }); });
Value b_69379 = ({ const Value t158207[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_69373, undefined, t158207, uint32_t(1)); });
(void)({ const Value t158208 = P14_69372; ({ const Value t158209[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_69379}; invoke(t158208, NM(461), SITE(104475), t158209, uint32_t(2)); }); });
(void)({ const Value t158210 = P14_69372; ({ const Value t158211[] = {Value((-12.0)), Value(4.4), Value(0.8), b_69379}; invoke(t158210, NM(215), SITE(104476), t158211, uint32_t(4)); }); });
(void)({ const Value t158212 = P14_69372; ({ const Value t158213[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t158214[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_69373, undefined, t158214, uint32_t(1)); }), Value(false)}; invoke(t158212, NM(461), SITE(104477), t158213, uint32_t(3)); }); });
(void)({ const Value t158215 = P14_69372; ({ const Value t158216[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_69379, Value(Jmax(1.8, (0.5 * num(get(P14_69372, NM(200), SITE(104478))))))}; invoke(t158215, NM(213), SITE(104479), t158216, uint32_t(3)); }); });
(void)({ const Value t158217 = P14_69372; ({ const Value t158218[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t158219[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_69373, undefined, t158219, uint32_t(1)); }), Value(1.5)}; invoke(t158217, NM(213), SITE(104480), t158218, uint32_t(3)); }); });
(void)({ const Value t158220 = P14_69372; ({ const Value t158221[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t158222[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_69373, undefined, t158222, uint32_t(1)); })}; invoke(t158220, NM(212), SITE(104481), t158221, uint32_t(5)); }); });
(void)({ const Value t158223 = P14_69372; ({ const Value t158224[] = {({ Value t158225 = listed({TX(7883), TX(7884), TX(7885)}); element(t158225, Jmod(num(get(i_69370, NM(86), SITE(104482))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t158226[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_69373, undefined, t158226, uint32_t(1)); })}; invoke(t158223, NM(60), SITE(104483), t158224, uint32_t(5)); }); });
(void)({ const Value t158227[] = {K_69369, P14_69372, ({ Value t158228 = listed({TX(7883), TX(7884), TX(7885)}); element(t158228, Jmod(num(get(i_69370, NM(86), SITE(104484))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_2073, NM(1079), SITE(104485)), Value((less(get(get(K_69369, NM(154), SITE(104486)), NM(189), SITE(104487)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2081, undefined, t158227, uint32_t(8)); });
if (less(get(get(K_69369, NM(103), SITE(104488)), NM(104), SITE(104489)), Value(9.0), 1)) {
{ double e_69384 = 0.0;
for (; (e_69384 < 4.0); (e_69384 = (e_69384 + 1.0))) {
(void)({ const Value t158230 = K_69369; ({ const Value t158231[] = {Value(({ double t158232 = (num(get(i_69370, NM(64), SITE(104490))) - 24.0); (t158232 + (e_69384 * 13.0)); })), Value((num(get(i_69370, NM(88), SITE(104491))) - 1.0)), ({ Obj* t158233 = object(4); copyInto(t158233, ({ const Value t158234 = K_69369; ({ const Value t158235[] = {({ Value t158236 = get(i_69370, NM(86), SITE(104492)); add(t158236, Value(e_69384)); })}; invoke(t158234, NM(330), SITE(104493), t158235, uint32_t(1)); }); })); t158233->put(NM(95), (truthy(double(i32(e_69384) & i32(1.0))) ? TX(615) : TX(51))); t158233->put(NM(96), Value((truthy(double(i32(e_69384) & i32(1.0))) ? 1.0 : (-1.0)))); t158233->put(NM(117), Value(((e_69384 == 2.0) ? 0.7 : 1.0))); Value{t158233}; })}; invoke(t158230, NM(107), SITE(104494), t158231, uint32_t(3)); }); });
} }
}
for (Walk t158237(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t158237.next();) { Value x_69385 = t158237.now();
(void)({ double t158240 = (7.0 + (3.0 * num(({ const Value t158238[] = {add(x_69385, Value(30.0))}; call(r_69374, undefined, t158238, uint32_t(1)); })))); double t158241 = double(i32(num(add(get(i_69370, NM(86), SITE(104495)), x_69385))) & i32(1023.0)); f2823(K_69369, P14_69372, x_69385, Value(t158240), Value(t158241), ({ const Value t158239[] = {G.LEAF2_2375}; call(mat5_69373, undefined, t158239, uint32_t(1)); }), undefined); });
}
(void)({ const Value t158242[] = {K_69369, P14_69372, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t158242, uint32_t(6)); });
if (less(get(get(K_69369, NM(154), SITE(104496)), NM(189), SITE(104497)), Value(0.01), 1)) {
(void)({ const Value t158243[] = {K_69369, ({ const Value t158244 = P14_69372; ({ const Value t158245[] = {Value((-5.0))}; invoke(t158244, NM(90), SITE(104498), t158245, uint32_t(1)); }); }), ({ const Value t158246 = P14_69372; ({ const Value t158247[] = {Value(7.0)}; invoke(t158246, NM(207), SITE(104499), t158247, uint32_t(1)); }); }), Value((11.0 * num(get(P14_69372, NM(200), SITE(104500))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K_69369, NM(154), SITE(104501)), NM(189), SITE(104502)))))}; call(G.glow2_2079, undefined, t158243, uint32_t(6)); });
}
return undefined;
}
// warm10 82801
Value w11404(const Call& c) { Globals& G = *now_; (void)c;     Value e_69802 = c[0]; 
return ({ const Value t159387 = ({ const Value t159386[] = {e_69802}; call(G.fair3_2456, undefined, t159386, uint32_t(1)); }); !truthy(t159387) ? t159387 : Value(less(get(get(e_69802, NM(102), SITE(105156)), NM(84), SITE(105157)), Value(19.0), 1)); });
}
// function 84358
Value w11531(const Call& c) { (void)c;   const double s2_70186 = num(c.fn->held_()[0]);  Value p_70189 = c[0]; 
return ((s2_70186 < 0.0) ? ({ const Value t159951 = p_70189; ({ const Value t159952[] = {Value(function(w11532, "", 2, {}, 2))}; invoke(t159951, NM(41), SITE(105567), t159952, uint32_t(1)); }); }) : p_70189);
}
// angler 85273
Value w11644(const Call& c) { (void)c;     Value E2_70777 = c[0]; 
for (Walk t161263(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t161263.next();) { const Value t161264 = listOf(t161263.now()); Value k_70778 = element(t161264, 0.0); Value x_70779 = element(t161264, 1.0);
{
if ((less(({ const Value t161265 = E2_70777; ({ const Value t161266[] = {add(Value(5.0), k_70778)}; invoke(t161265, NM(108), SITE(106216), t161266, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_70777, NM(903), SITE(106217)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t161267 = get(E2_70777, NM(614), SITE(106218)); ({ const Value t161268[] = {Value((num(x_70779) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t161269 = E2_70777; ({ const Value t161270[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t161269, NM(156), SITE(106219), t161270, uint32_t(1)); }); }), Value(true)}; invoke(t161267, NM(212), SITE(106220), t161268, uint32_t(6)); }); });
(void)({ const Value t161271 = E2_70777; ({ const Value t161272[] = {k_70778, x_70779, made(SHAPE(1767), {TX(856), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t161271, NM(889), SITE(106221), t161272, uint32_t(3)); }); });
(void)({ const Value t161273 = get(E2_70777, NM(614), SITE(106222)); ({ const Value t161274[] = {listed({listed({listed({add(x_70779, Value(0.35)), Value(1.0)}), listed({add(x_70779, Value(2.4)), Value(2.6)})})}), ({ const Value t161275 = E2_70777; ({ const Value t161276[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t161275, NM(156), SITE(106223), t161276, uint32_t(1)); }); }), Value(1.2)}; invoke(t161273, NM(213), SITE(106224), t161274, uint32_t(3)); }); });
}
}
return undefined;
}
// still4 86195
Value w11699(const Call& c) { (void)c;     Value K_70934 = c[0]; Value Q_70935 = c[1]; Value name_70936 = c[2]; Value f3_70937 = c[3]; Value X_70938 = c[4]; Value z_70939 = c[5]; Value i_70940 = c[6]; Value w_70941 = c[7]; Value h4_70942 = c[8]; 
double v_70943 = Jmod(std::fabs(num(i_70940)), 3.0);
(void)({ const Value t161568 = K_70934; ({ const Value t161569[] = {TX(2092), made(SHAPE(1774), {glue({TX(8026), name_70936, TX(477), Value(v_70943)}), w_70941, Value((-0.4)), h4_70942, X_70938, z_70939, add(({ const Value t161570 = Q_70935; ({ const Value t161571[] = {X_70938}; invoke(t161570, NM(342), SITE(106441), t161571, uint32_t(1)); }); }), Value(0.3)), Value(function(w11700, "paint", 1, {f3_70937, z_70939, Value(v_70943), name_70936}, 2))})}; invoke(t161568, NM(1574), SITE(106442), t161569, uint32_t(2)); }); });
return undefined;
}
// bigdig 89771
Value w11886(const Call& c) { Globals& G = *now_; (void)c;     Value K_71830 = c[0]; Value i_71831 = c[1]; Value T4_71832 = c[2]; 
Value P14_71833 = ({ const Value t163975[] = {K_71830, i_71831, T4_71832}; call(G.begin2_2736, undefined, t163975, uint32_t(3)); }); Value mat5_71834 = ({ const Value t163976[] = {K_71830, T4_71832}; call(G.matOf_2753, undefined, t163976, uint32_t(2)); }); const Value t163977 = K_71830; needObject(t163977); Value c2_71835 = get(t163977, NM(110), SITE(107835)); Value time_71836 = get(t163977, NM(105), SITE(107836)); Value body3_71837 = ({ const Value t163978[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_71834, undefined, t163978, uint32_t(1)); });
(void)({ const Value t163979 = P14_71833; ({ const Value t163980[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t163981[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_71834, undefined, t163981, uint32_t(1)); })}; invoke(t163979, NM(461), SITE(107837), t163980, uint32_t(2)); }); });
(void)({ const Value t163982 = P14_71833; ({ const Value t163983[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t163982, NM(213), SITE(107838), t163983, uint32_t(3)); }); });
(void)({ const Value t163984 = P14_71833; ({ const Value t163985[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t163984, NM(213), SITE(107839), t163985, uint32_t(3)); }); });
(void)({ const Value t163986 = P14_71833; ({ const Value t163987[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_71837}; invoke(t163986, NM(211), SITE(107840), t163987, uint32_t(2)); }); });
(void)({ const Value t163988 = P14_71833; ({ const Value t163989[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t163990[] = {K_71830, Value(0.4)}; call(G.pane3_2077, undefined, t163990, uint32_t(2)); })}; invoke(t163988, NM(212), SITE(107841), t163989, uint32_t(5)); }); });
(void)({ const Value t163991 = P14_71833; ({ const Value t163992[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t163993[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_71834, undefined, t163993, uint32_t(1)); })}; invoke(t163991, NM(212), SITE(107842), t163992, uint32_t(5)); }); });
{ double e_71842 = 0.0;
for (; (e_71842 < 6.0); (e_71842 = (e_71842 + 1.0))) {
(void)({ const Value t163995 = P14_71833; ({ const Value t163996[] = {Value((1.0 + (e_71842 * 5.2))), Value(2.4), Value(1.8), ({ const Value t163997[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_71834, undefined, t163997, uint32_t(1)); }), Value(true)}; invoke(t163995, NM(215), SITE(107843), t163996, uint32_t(5)); }); });
} }
(void)({ const Value t163998 = P14_71833; ({ const Value t163999[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_71837}; invoke(t163998, NM(211), SITE(107844), t163999, uint32_t(2)); }); });
double cx_71838 = 48.0; double cy_71839 = 14.0; double R3_71840 = 10.0;
(void)({ const Value t164000 = P14_71833; ({ const Value t164001[] = {Value(cx_71838), Value(cy_71839), Value(R3_71840), null, Value(true)}; invoke(t164000, NM(215), SITE(107845), t164001, uint32_t(5)); }); });
(void)({ const Value t164002 = P14_71833; ({ const Value t164003[] = {Value(cx_71838), Value(cy_71839), Value((R3_71840 * 0.72)), null, Value(true)}; invoke(t164002, NM(215), SITE(107846), t164003, uint32_t(5)); }); });
double a0_71841 = (num(time_71836) * 0.22);
(void)({ const Value t164004 = P14_71833; ({ const Value t164005[] = {({ const Value t164006 = global(NM(136), SITE(107847)); ({ const Value t164007[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w11887, "", 2, {Value(a0_71841), Value(cx_71838), Value(cy_71839), Value(R3_71840)}, 2))}; invoke(t164006, NM(80), SITE(107848), t164007, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t164004, NM(213), SITE(107849), t164005, uint32_t(3)); }); });
(void)({ const Value t164008 = body3_71837; set(c2_71835, NM(49), t164008, SITE(107850)); t164008; });
{ double e_71846 = 0.0;
for (; (e_71846 < 12.0); (e_71846 = (e_71846 + 1.0))) {
{
double a2_71847 = (a0_71841 + (({ double t164010 = e_71846; (t164010 * G.TAU51_2724); }) / 12.0)); Value x_71848 = ({ const Value t164011 = P14_71833; ({ const Value t164012[] = {Value((cx_71838 + ((std::cos(a2_71847) * R3_71840) * 1.06)))}; invoke(t164011, NM(90), SITE(107851), t164012, uint32_t(1)); }); }); Value y_71849 = ({ const Value t164013 = P14_71833; ({ const Value t164014[] = {Value((cy_71839 + ((std::sin(a2_71847) * R3_71840) * 1.06)))}; invoke(t164013, NM(207), SITE(107852), t164014, uint32_t(1)); }); });
(void)({ const Value t164015 = c2_71835; ({ const Value t164016[] = {Value((num(x_71848) - (1.1 * num(get(P14_71833, NM(200), SITE(107853)))))), Value((num(y_71849) - (1.1 * num(get(P14_71833, NM(200), SITE(107854)))))), Value((2.2 * num(get(P14_71833, NM(200), SITE(107855))))), Value((2.2 * num(get(P14_71833, NM(200), SITE(107856)))))}; invoke(t164015, NM(243), SITE(107857), t164016, uint32_t(4)); }); });
}
} }
(void)({ const Value t164017[] = {K_71830, P14_71833, Value(16.0), Value(35.0)}; call(G.blinker_2754, undefined, t164017, uint32_t(4)); });
(void)({ const Value t164018 = P14_71833; ({ const Value t164019[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t164020[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_71834, undefined, t164020, uint32_t(1)); })}; invoke(t164018, NM(461), SITE(107858), t164019, uint32_t(2)); }); });
return undefined;
}
// function 91363
Value w12038(const Call& c) { Globals& G = *now_; (void)c;   const Value o_72641 = c.fn->held_()[0];  Value K2_72642 = c[0]; Value P15_72643 = c[1]; 
return ({ Arr* t165546 = array(3); t165546->push(K2_72642); t165546->push(P15_72643); spread(t165546, o_72641); const Value t165546r = call(G.side3_2863, undefined, t165546->a, uint32_t(t165546->n)); keep(t165546); t165546r; });
}
// oysterrafts 94083
Value w12153(const Call& c) { Globals& G = *now_; (void)c;     Value K_73420 = c[0]; Value i_73421 = c[1]; Value T4_73422 = c[2]; 
{ double e_73425 = 0.0;
for (; (e_73425 < 5.0); (e_73425 = (e_73425 + 1.0))) {
for (Walk t167339(listed({Value(0.0), Value(1.0)})); t167339.next();) { Value k_73426 = t167339.now();
{
Value z2_73427 = ({ Value t167340 = get(i_73421, NM(88), SITE(109544)); add(t167340, Value((16.0 * num(k_73426)))); }); Value P15_73428 = ({ const Value t167341[] = {K_73420, ({ const Value t167342 = K_73420; ({ const Value t167343[] = {Value(({ double t167345 = ({ double t167344 = (num(get(i_73421, NM(64), SITE(109545))) - 60.0); (t167344 + (e_73425 * 27.0)); }); (t167345 + (num(k_73426) * 12.0)); })), z2_73427}; invoke(t167342, NM(268), SITE(109546), t167343, uint32_t(2)); }); }), Value((num(({ const Value t167346 = K_73420; ({ const Value t167347[] = {Value(0.0), z2_73427}; invoke(t167346, NM(269), SITE(109547), t167347, uint32_t(2)); }); })) - 0.1)), Value(({ Value t167348 = get(K_73420, NM(166), SITE(109548)); (num(t167348) / num(add(z2_73427, get(K_73420, NM(257), SITE(109549))))); })), get(T4_73422, NM(204), SITE(109550))}; call(G.pen6_2792, undefined, t167341, uint32_t(5)); });
(void)({ const Value t167349 = P15_73428; ({ const Value t167350[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t167351 = T4_73422; ({ const Value t167352[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t167351, NM(206), SITE(109551), t167352, uint32_t(1)); }); })}; invoke(t167349, NM(212), SITE(109552), t167350, uint32_t(5)); }); });
(void)({ const Value t167353 = P15_73428; ({ const Value t167354[] = {({ const Value t167355 = global(NM(136), SITE(109553)); ({ const Value t167356[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w12154, "", 2, {}, 2))}; invoke(t167355, NM(80), SITE(109554), t167356, uint32_t(2)); }); }), ({ const Value t167357 = T4_73422; ({ const Value t167358[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t167357, NM(206), SITE(109555), t167358, uint32_t(1)); }); }), Value(1.0)}; invoke(t167353, NM(213), SITE(109556), t167354, uint32_t(3)); }); });
}
}
} }
double z_73423 = (num(get(i_73421, NM(88), SITE(109557))) - 6.0); Value P14_73424 = ({ const Value t167359[] = {K_73420, ({ const Value t167360 = K_73420; ({ const Value t167361[] = {add(get(i_73421, NM(64), SITE(109558)), Value(8.0)), Value(z_73423)}; invoke(t167360, NM(268), SITE(109559), t167361, uint32_t(2)); }); }), ({ const Value t167362 = K_73420; ({ const Value t167363[] = {Value(0.0), Value(z_73423)}; invoke(t167362, NM(269), SITE(109560), t167363, uint32_t(2)); }); }), Value(({ Value t167364 = get(K_73420, NM(166), SITE(109561)); (num(t167364) / num(add(Value(z_73423), get(K_73420, NM(257), SITE(109562))))); })), get(T4_73422, NM(204), SITE(109563))}; call(G.pen6_2792, undefined, t167359, uint32_t(5)); });
(void)({ const Value t167365[] = {K_73420, P14_73424, get(i_73421, NM(86), SITE(109564)), get(T4_73422, NM(206), SITE(109565))}; call(G.boat3_2926, undefined, t167365, uint32_t(4)); });
if (less(get(get(K_73420, NM(154), SITE(109566)), NM(231), SITE(109567)), Value(0.3), 1)) {
(void)get(K_73420, NM(107), SITE(109568));
}
return undefined;
}
// trawlers 94126
Value w12157(const Call& c) { Globals& G = *now_; (void)c;     Value K_73449 = c[0]; Value i_73450 = c[1]; Value T4_73451 = c[2]; 
{ double e_73452 = 0.0;
for (; (e_73452 < 3.0); (e_73452 = (e_73452 + 1.0))) {
{
const Value t167438 = listOf(({ const Value t167433[] = {({ Value t167437 = ({ Value t167434 = get(K_73449, NM(105), SITE(109605)); add(t167434, Value((260.0 * e_73452))); }); add(t167437, Value((300.0 * num(({ const Value t167435 = T4_73451; ({ const Value t167436[] = {Value(e_73452)}; invoke(t167435, NM(108), SITE(109606), t167436, uint32_t(1)); }); }))))); }), Value((3.0 + e_73452)), Value(600.0), Value(60.0)}; call(G.lap_1874, undefined, t167433, uint32_t(4)); })); Value u_73453 = element(t167438, 0.0); Value off3_73454 = element(t167438, 1.0); Value h4_73455 = element(t167438, 2.0); Value z_73456 = add(({ Value t167439 = get(i_73450, NM(88), SITE(109607)); add(t167439, Value((60.0 * e_73452))); }), off3_73454); Value P14_73457 = ({ const Value t167440[] = {K_73449, ({ const Value t167441 = K_73449; ({ const Value t167442[] = {add(get(i_73450, NM(64), SITE(109608)), u_73453), z_73456}; invoke(t167441, NM(268), SITE(109609), t167442, uint32_t(2)); }); }), Value(({ Value t167447 = ({ const Value t167443 = K_73449; ({ const Value t167444[] = {Value(0.0), z_73456}; invoke(t167443, NM(269), SITE(109610), t167444, uint32_t(2)); }); }); (num(t167447) - ({ double t167446 = (0.3 * std::sin(({ double t167445 = (num(get(K_73449, NM(105), SITE(109611))) * 0.7); (t167445 + e_73452); }))); (t167446 * num(get(T4_73451, NM(200), SITE(109612)))); })); })), Value((({ Value t167448 = get(K_73449, NM(166), SITE(109613)); (num(t167448) / num(add(z_73456, get(K_73449, NM(257), SITE(109614))))); }) * 1.5)), get(T4_73451, NM(204), SITE(109615)), ({ const Value t167449[] = {h4_73455, Value(0.3)}; call(G.broad_1875, undefined, t167449, uint32_t(2)); })}; call(G.pen6_2792, undefined, t167440, uint32_t(6)); });
(void)({ const Value t167450[] = {K_73449, P14_73457, ({ double t167451 = e_73452; add(Value(t167451), get(i_73450, NM(86), SITE(109616))); }), get(T4_73451, NM(206), SITE(109617))}; call(G.boat3_2926, undefined, t167450, uint32_t(4)); });
}
} }
return undefined;
}
// function 95096
Value w12253(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74075 = c.fn->held_()[0]; const Value q2_74076 = c.fn->held_()[1]; const Value T4_74077 = c.fn->held_()[2];  Value X_74078 = c[0]; Value j_74079 = c[1]; Value dir_74080 = c[2]; Value u_74081 = c[3]; 
(void)({ Value t169213 = get(q2_74076, NM(88), SITE(110562)); Value t169214 = add(get(q2_74076, NM(92), SITE(110563)), j_74079); f3539(K_74075, X_74078, t169213, t169214, made(SHAPE(1823), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_74080, add(({ const Value t169212[] = {u_74081}; call(G.step3_2950, undefined, t169212, uint32_t(1)); }), j_74079), made(SHAPE(98), {TX(924)})})); });
Value P14_74082 = ({ const Value t169215[] = {K_74075, ({ const Value t169216 = K_74075; ({ const Value t169217[] = {X_74078, get(q2_74076, NM(88), SITE(110564))}; invoke(t169216, NM(268), SITE(110565), t169217, uint32_t(2)); }); }), ({ const Value t169218 = K_74075; ({ const Value t169219[] = {({ const Value t169220 = get(K_74075, NM(101), SITE(110566)); ({ const Value t169221[] = {X_74078}; invoke(t169220, NM(344), SITE(110567), t169221, uint32_t(1)); }); }), get(q2_74076, NM(88), SITE(110568))}; invoke(t169218, NM(269), SITE(110569), t169219, uint32_t(2)); }); }), get(T4_74077, NM(200), SITE(110570)), get(T4_74077, NM(205), SITE(110571)), dir_74080}; call(G.pen6_2792, undefined, t169215, uint32_t(6)); });
(void)({ const Value t169222 = P14_74082; ({ const Value t169223[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t169225 = ({ const Value t169224[] = {K_74075}; call(G.near6_2075, undefined, t169224, uint32_t(1)); }); ({ const Value t169226[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t169225, undefined, t169226, uint32_t(1)); }); })}; invoke(t169222, NM(211), SITE(110572), t169223, uint32_t(2)); }); });
(void)({ const Value t169227 = P14_74082; ({ const Value t169228[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t169230 = ({ const Value t169229[] = {K_74075}; call(G.near6_2075, undefined, t169229, uint32_t(1)); }); ({ const Value t169231[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t169230, undefined, t169231, uint32_t(1)); }); }), Value(false)}; invoke(t169227, NM(212), SITE(110573), t169228, uint32_t(6)); }); });
return undefined;
}
// function 95187
Value w12265(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74156 = c.fn->held_()[0]; const Value q2_74157 = c.fn->held_()[1]; const Value T4_74158 = c.fn->held_()[2];  Value X_74160 = c[0]; Value j_74161 = c[1]; Value dir_74162 = c[2]; Value u_74163 = c[3]; 
(void)({ Value t169416 = get(q2_74157, NM(88), SITE(110682)); Value t169417 = add(Value((num(get(q2_74157, NM(92), SITE(110683))) * 3.0)), j_74161); f3539(K_74156, X_74160, t169416, t169417, made(SHAPE(1826), {Value(1.0), Value(double(i32(num(j_74161)) & i32(1.0))), dir_74162, add(Value((num(({ const Value t169415[] = {u_74163}; call(G.step3_2950, undefined, t169415, uint32_t(1)); })) * 1.2)), j_74161)})); });
Value P14_74164 = ({ const Value t169418[] = {K_74156, ({ const Value t169419 = K_74156; ({ const Value t169420[] = {X_74160, get(q2_74157, NM(88), SITE(110684))}; invoke(t169419, NM(268), SITE(110685), t169420, uint32_t(2)); }); }), ({ const Value t169421 = K_74156; ({ const Value t169422[] = {({ const Value t169423 = get(K_74156, NM(101), SITE(110686)); ({ const Value t169424[] = {X_74160}; invoke(t169423, NM(344), SITE(110687), t169424, uint32_t(1)); }); }), get(q2_74157, NM(88), SITE(110688))}; invoke(t169421, NM(269), SITE(110689), t169422, uint32_t(2)); }); }), get(T4_74158, NM(200), SITE(110690)), get(T4_74158, NM(205), SITE(110691)), dir_74162}; call(G.pen6_2792, undefined, t169418, uint32_t(6)); });
if (less(get(get(K_74156, NM(102), SITE(110692)), NM(84), SITE(110693)), Value(12.0), 0)) {
(void)({ const Value t169425 = P14_74164; ({ const Value t169426[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t169428 = ({ const Value t169427[] = {K_74156}; call(G.near6_2075, undefined, t169427, uint32_t(1)); }); ({ const Value t169429[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t169428, undefined, t169429, uint32_t(1)); }); }), Value(false)}; invoke(t169425, NM(211), SITE(110694), t169426, uint32_t(3)); }); });
}
if (!truthy(j_74161)) {
{
(void)({ const Value t169430 = P14_74164; ({ const Value t169431[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t169433 = ({ const Value t169432[] = {K_74156}; call(G.near6_2075, undefined, t169432, uint32_t(1)); }); ({ const Value t169434[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t169433, undefined, t169434, uint32_t(1)); }); })}; invoke(t169430, NM(212), SITE(110695), t169431, uint32_t(5)); }); });
}
}
return undefined;
}
// rickshaw 95344
Value w12283(const Call& c) { Globals& G = *now_; (void)c;     Value K_74266 = c[0]; Value q2_74267 = c[1]; Value T4_74268 = c[2]; 
Value one7_74269 = Value(function(w12284, "one7", 3, {K_74266, q2_74267, T4_74268}, 2));
(void)({ const Value t169799[] = {K_74266, get(q2_74267, NM(64), SITE(110913)), get(q2_74267, NM(88), SITE(110914)), get(q2_74267, NM(92), SITE(110915)), Value(60.0), Value(1.9), Value(object()), one7_74269}; call(G.goes_2910, undefined, t169799, uint32_t(8)); });
return undefined;
}
// monkeys 95562
Value w12305(const Call& c) { (void)c;     Value K_74422 = c[0]; Value q2_74423 = c[1]; Value T4_74424 = c[2]; 
double n3_74425 = (3.0 + double(i32((num(({ const Value t170273 = T4_74424; ({ const Value t170274[] = {Value(1.0)}; invoke(t170273, NM(108), SITE(111177), t170274, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_74426 = 0.0;
for (; (j_74426 < n3_74425); (j_74426 = (j_74426 + 1.0))) {
{
bool go4_74427 = less(({ const Value t170276 = T4_74424; ({ const Value t170277[] = {Value((3.0 + j_74426))}; invoke(t170276, NM(108), SITE(111178), t170277, uint32_t(1)); }); }), Value(0.3), 0); double u_74428 = ({ double t170278 = (num(get(K_74422, NM(105), SITE(111179))) * 0.27); (t170278 + (j_74426 * 2.0)); });
(void)({ const Value t170279 = K_74422; ({ const Value t170280[] = {(go4_74427 ? TX(8214) : TX(570)), add(({ Value t170281 = get(q2_74423, NM(64), SITE(111180)); add(t170281, Value(((j_74426 - (n3_74425 / 2.0)) * 1.3))); }), Value((go4_74427 ? (std::sin(u_74428) * 2.4) : 0.0))), get(q2_74423, NM(88), SITE(111181)), made(SHAPE(1830), {Value((go4_74427 ? ((std::cos(u_74428) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t170282 = T4_74424; ({ const Value t170283[] = {Value((9.0 + j_74426))}; invoke(t170282, NM(108), SITE(111182), t170283, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_74427 ? Value(((((std::sin(u_74428) * 2.4) * ((std::cos(u_74428) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t170285 = (num(({ const Value t170284 = get(q2_74423, NM(92), SITE(111183)); truthy(t170284) ? t170284 : Value(1.0); })) * 7.0); (t170285 + j_74426); })), Value((go4_74427 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t170286 = (num(get(K_74422, NM(105), SITE(111184))) * 0.17); (t170286 + (j_74426 * 2.0)); })) * 5.0) - 2.0))))), TX(8131), TX(8132), Value(((j_74426 == 2.0) ? 0.6 : 1.0))})}; invoke(t170279, NM(926), SITE(111185), t170280, uint32_t(4)); }); });
}
} }
return undefined;
}
// bearsign 95591
Value w12310(const Call& c) { Globals& G = *now_; (void)c;     Value K_74449 = c[0]; Value q2_74450 = c[1]; Value T4_74451 = c[2]; 
Value P14_74452 = ({ const Value t170326[] = {K_74449, T4_74451}; call(G.at7_2945, undefined, t170326, uint32_t(2)); }); Value f3_74453 = ({ const Value t170327[] = {K_74449}; call(G.near6_2075, undefined, t170327, uint32_t(1)); });
(void)({ const Value t170328[] = {K_74449, P14_74452, Value(0.0), Value(2.5)}; call(G.mast3_2954, undefined, t170328, uint32_t(4)); });
(void)({ const Value t170329 = P14_74452; ({ const Value t170330[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t170331[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_74453, undefined, t170331, uint32_t(1)); })}; invoke(t170329, NM(212), SITE(111205), t170330, uint32_t(5)); }); });
(void)({ const Value t170332 = P14_74452; ({ const Value t170333[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t170334[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_74453, undefined, t170334, uint32_t(1)); })}; invoke(t170332, NM(461), SITE(111206), t170333, uint32_t(2)); }); });
(void)({ const Value t170335 = P14_74452; ({ const Value t170336[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t170337[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_74453, undefined, t170337, uint32_t(1)); }), Value(false)}; invoke(t170335, NM(215), SITE(111207), t170336, uint32_t(5)); }); });
(void)({ const Value t170338 = P14_74452; ({ const Value t170339[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t170340[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_74453, undefined, t170340, uint32_t(1)); }), Value(false)}; invoke(t170338, NM(215), SITE(111208), t170339, uint32_t(5)); }); });
(void)({ const Value t170341 = P14_74452; ({ const Value t170342[] = {TX(8216), Value(0.0), Value(1.3), Value(0.22), ({ const Value t170343[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_74453, undefined, t170343, uint32_t(1)); })}; invoke(t170341, NM(60), SITE(111209), t170342, uint32_t(5)); }); });
return undefined;
}
// function 95644
Value w12318(const Call& c) { (void)c;     Value __74498 = c[0]; Value e_74499 = c[1]; 
return listed({add(Value((-6.0)), e_74499), Value((3.3 - (0.5 * std::sin(((num(e_74499) / 12.0) * M_PI)))))});
}
// tree 97370
Value w12444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_74996 = c[0]; Value pick7_74997 = c[1]; Value j_74998 = c[2]; Value dress7_74999 = c[3]; 
Value T4_75000 = get(self, NM(871), SITE(111871)); Value key7_75001 = add(add(add(name_74996, pick7_74997), j_74998), dress7_74999);
Value q2_75002 = ({ const Value t171423 = get(T4_75000, NM(41), SITE(111872)); ({ const Value t171424[] = {key7_75001}; invoke(t171423, NM(159), SITE(111873), t171424, uint32_t(1)); }); });
if (truthy(q2_75002)) {
{
(void)({ Value t171426 = q2_75002; ({ const Value t171425 = get(self, NM(2180), SITE(111874)); set(t171426, NM(2704), t171425, SITE(111875)); t171425; }); });
return q2_75002;
}
}
Value n3_75003 = undefined;
if (less(get(get(T4_75000, NM(41), SITE(111876)), NM(160), SITE(111877)), Value(64.0), 0)) {
(void)(n3_75003 = get(get(T4_75000, NM(41), SITE(111878)), NM(160), SITE(111879)));
} else {
{
Value old3_75004 = null;
for (Walk t171427(get(T4_75000, NM(41), SITE(111880))); t171427.next();) { const Value t171428 = listOf(t171427.now()); Value k_75005 = element(t171428, 0.0); Value e_75006 = element(t171428, 1.0);
if ((!truthy(old3_75004) || ({ Value t171429 = get(e_75006, NM(2704), SITE(111881)); less(t171429, get(element(old3_75004, 1.0), NM(2704), SITE(111882)), 0); }))) {
(void)(old3_75004 = listed({k_75005, e_75006}));
}
}
(void)(n3_75003 = get(element(old3_75004, 1.0), NM(97), SITE(111883)));
(void)({ const Value t171430 = get(T4_75000, NM(41), SITE(111884)); ({ const Value t171431[] = {element(old3_75004, 0.0)}; invoke(t171430, NM(476), SITE(111885), t171431, uint32_t(1)); }); });
(void)({ const bool t171432 = true; set(self, NM(1022), Value(t171432), SITE(111886)); t171432; });
}
}
(void)(q2_75002 = made(SHAPE(1840), {n3_75003, Value((Jmod(num(n3_75003), 8.0) / 8.0)), Value((double(i32(num(n3_75003)) >> (u32(3.0) & 31)) / 8.0)), Value((truthy(({ const Value t171433 = G.SMALL4_3037; ({ const Value t171434[] = {name_74996}; invoke(t171433, NM(10), SITE(111887), t171434, uint32_t(1)); }); })) ? 0.46 : 0.74)), get(self, NM(2180), SITE(111888)), name_74996, pick7_74997, j_74998}));
(void)({ const Value t171435 = get(T4_75000, NM(41), SITE(111889)); ({ const Value t171436[] = {key7_75001, q2_75002}; invoke(t171435, NM(162), SITE(111890), t171436, uint32_t(2)); }); });
(void)({ const Value t171437 = get(self, NM(2908), SITE(111891)); ({ const Value t171438[] = {q2_75002}; invoke(t171437, NM(5), SITE(111892), t171438, uint32_t(1)); }); });
return q2_75002;
}
// mast 99046
Value w12557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75635 = c[0]; Value d_75636 = c[1]; Value t172338 = c[2]; if (t172338.undef()) t172338 = Value(10.4); Value h4_75637 = t172338; Value o_75638 = c[3]; 
(void)({ const Value t172339 = self; ({ const Value t172340[] = {X_75635, d_75636}; invoke(t172339, NM(6), SITE(112500), t172340, uint32_t(2)); }); });
(void)({ const Value t172341 = self; ({ const Value t172342[] = {Value((num(X_75635) - 0.11)), add(X_75635, Value(0.11)), Value((num(d_75636) - 0.11)), add(d_75636, Value(0.11)), Value(0.0), h4_75637, get(G.C2_3128, NM(1667), SITE(112501))}; invoke(t172341, NM(212), SITE(112502), t172342, uint32_t(7)); }); });
(void)({ const Value t172343 = self; ({ const Value t172344[] = {Value((num(X_75635) - 0.9)), add(X_75635, Value(0.9)), Value((num(d_75636) - 0.55)), Value((num(d_75636) - 0.2)), Value((num(h4_75637) - 0.2)), add(h4_75637, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t172343, NM(212), SITE(112503), t172344, uint32_t(7)); }); });
(void)({ const Value t172345 = self; ({ const Value t172346[] = {X_75635, Value((num(d_75636) - 0.6)), h4_75637, o_75638}; invoke(t172345, NM(225), SITE(112504), t172346, uint32_t(4)); }); });
return undefined;
}
// mixc7 100562
Value w12660(const Call& c) { Globals& G = *now_; (void)c;     Value a2_76184 = c[0]; Value b_76185 = c[1]; Value t_76186 = c[2]; 
return listed({({ const Value t173769[] = {element(a2_76184, 0.0), element(b_76185, 0.0), t_76186}; call(G.mix_26, undefined, t173769, uint32_t(3)); }), ({ const Value t173770[] = {element(a2_76184, 1.0), element(b_76185, 1.0), t_76186}; call(G.mix_26, undefined, t173770, uint32_t(3)); }), ({ const Value t173771[] = {element(a2_76184, 2.0), element(b_76185, 2.0), t_76186}; call(G.mix_26, undefined, t173771, uint32_t(3)); })});
}
// V3 100864
Value f12745(Value o_76538, Value y03_76539, double T4_76540, double u_76541, Value h4_76443, double into2_76535, Value F6_76448, Value s2_76513, Value pt_76449) { Globals& G = *now_; 
Value y_76542 = ({ const Value t174418[] = {y03_76539, Value(T4_76540), Value(u_76541)}; call(G.mix_26, undefined, t174418, uint32_t(3)); }); double e_76543 = (({ double t174422 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t174419[] = {get(h4_76443, NM(86), SITE(113763)), Value(76.0), Value(((num(o_76538) / 11.0) + 50.0)), Value(((num(y_76542) / 9.0) + ((into2_76535 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_30, undefined, t174419, uint32_t(4)); }))))) * 5.0); (t174422 * num(({ const Value t174420[] = {Value(({ Value t174421 = add(o_76538, Value(2.3)); Jhypot(num(t174421), (num(y_76542) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_28, undefined, t174420, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_76541) * 5.0))); Value g2_76544 = ({ const Value t174423[] = {add(s2_76513, Value((into2_76535 * e_76543)))}; call(F6_76448, undefined, t174423, uint32_t(1)); });
return listed({({ const Value t174424[] = {g2_76544, o_76538, y_76542}; call(pt_76449, undefined, t174424, uint32_t(3)); }), listed({add(o_76538, Value(e_76543)), y_76542}), Value(e_76543)});
}
// function 101116
Value w12802(const Call& c) { (void)c;   Box* s2_76894 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_76896 = c[0]; 
return Value((({ Value t174825 = s2_76894->v; less(t174825, Value((num(get(e_76896, NM(75), SITE(113975))) - 2.0)), 1); }) && ({ Value t174826 = s2_76894->v; less(t174826, add(get(e_76896, NM(76), SITE(113976)), Value(2.0)), 0); })));
}
// ease6 102923
Value w12994(const Call& c) { Globals& G = *now_; (void)c;     Value x_77682 = c[0]; 
(void)(x_77682 = ({ const Value t175959[] = {x_77682}; call(G.clamp11_3250, undefined, t175959, uint32_t(1)); }));
return Value(({ double t175961 = ({ Value t175960 = x_77682; (num(t175960) * num(x_77682)); }); (t175961 * (3.0 - (2.0 * num(x_77682)))); }));
}
// at14 104568
double f13088(Value d2_78041, Value p_78026, Value side7_78027, Value e_78030) { Globals& G = *now_; 
return std::fabs(num(({ const Value t176777[] = {p_78026, Value((num(side7_78027) * num(add(e_78030, d2_78041))))}; call(G.bow2_3027, undefined, t176777, uint32_t(2)); })));
}
// water 104572
Value w13089(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_78042 = c[0]; Value z_78043 = c[1]; Value h4_78044 = c[2]; 
Value w_78045 = get(self, NM(30), SITE(115524)); Value l_78046 = get(self, NM(63), SITE(115525)); const Value t176780 = listOf(({ const Value t176778 = w_78045; ({ const Value t176779[] = {X_78042}; invoke(t176778, NM(379), SITE(115526), t176779, uint32_t(1)); }); })); Value a2_78047 = element(t176780, 0.0); Value b_78048 = element(t176780, 1.0); Value t_78049 = element(t176780, 2.0); Value A3_78050 = element(get(l_78046, NM(351), SITE(115527)), a2_78047); Value B12_78051 = element(get(l_78046, NM(351), SITE(115528)), b_78048); Value rv_78052 = ({ const Value t176781 = get(A3_78050, NM(400), SITE(115529)); truthy(t176781) ? t176781 : get(B12_78051, NM(400), SITE(115530)); });
if (truthy(({ const Value t176782 = rv_78052; !truthy(t176782) ? t176782 : Value(less(h4_78044, get(rv_78052, NM(401), SITE(115531)), 0)); }))) {
return get(rv_78052, NM(401), SITE(115532));
}
if ((less(({ double t176783 = (truthy(get(A3_78050, NM(439), SITE(115533))) ? (1.0 - num(t_78049)) : 0.0); add(Value(t176783), (truthy(get(B12_78051, NM(439), SITE(115534))) ? t_78049 : Value(0.0))); }), Value(0.4), 1) && less(h4_78044, Value(0.2), 0))) {
return Value(0.0);
}
if (truthy(({ const bool t176789 = less(z_78043, Value(45.0), 1); !t176789 ? Value(t176789) : ({ Value t176785; t176785 = ({ const Value t176786 = get(l_78046, NM(309), SITE(115535)); const Value t176787 = get(t176786, NM(468), SITE(115536)); if (t176787.none()) goto L176784; ({ const Value t176788[] = {X_78042, z_78043}; call(t176787, t176786, t176788, uint32_t(2)); }); }); L176784: t176785; }); }))) {
return h4_78044;
}
return null;
}
// function 104814
Value w13151(const Call& c) { (void)c;   const Value at14_78138 = c.fn->held_()[0]; const Value oy_78118 = c.fn->held_()[1];  Value p_78310 = c[0]; Value o_78311 = c[1]; Value h4_78312 = c[2]; Value along3_78313 = c[3]; 
Value q2_78314 = f13112(p_78310, o_78311, h4_78312, oy_78118);
return listed({({ Value t177386 = element(q2_78314, 0.0); add(t177386, Value((num(get(p_78310, NM(97), SITE(116131))) * num(along3_78313)))); }), element(q2_78314, 1.0), Value(({ Value t177387 = element(q2_78314, 2.0); (num(t177387) - (num(get(p_78310, NM(110), SITE(116132))) * num(along3_78313))); }))});
}
// o 104838
double f13157(Value q2_78330, Value e_78328) { 
return (num(e_78328) * num(add((less(e_78328, Value(0.0), 0) ? get(q2_78330, NM(1646), SITE(116144)) : get(q2_78330, NM(1647), SITE(116145))), Value(0.5))));
}
// at14 105642
Value w13298(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double X_79234 = num(c.fn->held_()[0]); const Value i_79217 = c.fn->held_()[1]; const double ca_79224 = num(c.fn->held_()[2]); const Value out8_79218 = c.fn->held_()[3]; const Value o_79236 = c.fn->held_()[4]; const double sa_79225 = num(c.fn->held_()[5]);  Value x_79243 = c[0]; 
Value q2_79244 = ({ const Value t179078 = self; ({ const Value t179079[] = {Value((X_79234 - ((num(get(i_79217, NM(91), SITE(117847))) * num(x_79243)) * ca_79224))), out8_79218}; invoke(t179078, NM(156), SITE(117848), t179079, uint32_t(2)); }); }); Value l_79245 = ({ const Value t179080[] = {q2_79244, add(o_79236, Value((num(x_79243) * sa_79225)))}; call(G.bow2_3027, undefined, t179080, uint32_t(2)); });
return listed({({ Value t179081 = get(q2_79244, NM(0), SITE(117849)); add(t179081, Value((num(get(q2_79244, NM(110), SITE(117850))) * num(l_79245)))); }), Value(({ Value t179082 = get(q2_79244, NM(186), SITE(117851)); (num(t179082) - num(get(out8_79218, NM(33), SITE(117852)))); })), ({ Value t179083 = get(q2_79244, NM(88), SITE(117853)); add(t179083, Value((num(get(q2_79244, NM(97), SITE(117854))) * num(l_79245)))); })});
}
// _ 106213
Value w13356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_79540 = c[0]; Value col_79541 = c[1]; Value a2_79542 = c[2]; 
(void)({ Value t179916 = get(self, NM(110), SITE(118752)); ({ const Value t179915 = ({ const Value t179913 = self; ({ const Value t179914[] = {col_79541, a2_79542}; invoke(t179913, NM(198), SITE(118751), t179914, uint32_t(2)); }); }); set(t179916, NM(49), t179915, SITE(118753)); t179915; }); });
(void)({ const Value t179917 = get(self, NM(110), SITE(118754)); ({ const Value t179918[] = {p_79540}; invoke(t179917, NM(143), SITE(118755), t179918, uint32_t(1)); }); });
return undefined;
}
// box 106272
Value w13370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_79594 = c[0]; 
Value q2_79595 = ({ const Value t180027 = G.boxes2_3391; ({ const Value t180028[] = {d_79594}; invoke(t180027, NM(159), SITE(118821), t180028, uint32_t(1)); }); });
if (({ Value t180029 = q2_79595; !equal(t180029, ({ 0.0; undefined; })); })) {
return q2_79595;
}
double W8_79596 = 170.0; double H6_79597 = 220.0; Value k_79598 = ({ const Value t180035 = ({ Value t180030 = G.probe2_3390; if (!truthy(t180030)) { t180030 = ({ const Value t180031 = Value(function(w13371, "", 1, {Value(W8_79596), Value(H6_79597)}, 2)); ({ const Value t180032[] = {({ const Value t180033 = global(NM(31), SITE(118822)); ({ const Value t180034[] = {TX(310)}; invoke(t180033, NM(604), SITE(118823), t180034, uint32_t(1)); }); })}; call(t180031, undefined, t180032, uint32_t(1)); }); }); G.probe2_3390 = t180030; } t180030; }); set(self, NM(715), t180035, SITE(118824)); t180035; });
(void)({ const Value t180036 = k_79598; ({ const Value t180037[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t180036, NM(1020), SITE(118825), t180037, uint32_t(6)); }); });
(void)({ const Value t180038 = k_79598; ({ const Value t180039[] = {Value(0.0), Value(0.0), Value(W8_79596), Value(H6_79597)}; invoke(t180038, NM(1723), SITE(118826), t180039, uint32_t(4)); }); });
(void)({ const Value t180040 = k_79598; ({ const Value t180041[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W8_79596 / 2.0)), Value(0.0)}; invoke(t180040, NM(1020), SITE(118827), t180041, uint32_t(6)); }); });
(void)({ const Value t180042 = TX(1347); set(k_79598, NM(49), t180042, SITE(118828)); t180042; });
(void)({ const Value t180043 = k_79598; ({ const Value t180044[] = {element(({ const Value t180045[] = {d_79594}; call(G.path3_3392, undefined, t180045, uint32_t(1)); }), 0.0)}; invoke(t180043, NM(143), SITE(118829), t180044, uint32_t(1)); }); });
Value e_79599 = get(({ const Value t180046 = k_79598; ({ const Value t180047[] = {Value(0.0), Value(0.0), Value(W8_79596), Value(H6_79597)}; invoke(t180046, NM(1021), SITE(118830), t180047, uint32_t(4)); }); }), NM(607), SITE(118831));
double x02_79600 = W8_79596; double x12_79601 = (-1.0); double y02_79602 = H6_79597; double y12_79603 = (-1.0);
{ double y_79605 = 0.0;
for (; (y_79605 < H6_79597); (y_79605 = (y_79605 + 1.0))) {
{ double x_79606 = 0.0;
for (; (x_79606 < W8_79596); (x_79606 = (x_79606 + 1.0))) {
if (less(element(e_79599, ((({ double t180050 = (y_79605 * W8_79596); (t180050 + x_79606); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t180051 = x_79606; (t180051 < x02_79600); })) {
(void)(x02_79600 = x_79606);
}
if (({ double t180052 = x_79606; (t180052 > x12_79601); })) {
(void)(x12_79601 = x_79606);
}
if (({ double t180053 = y_79605; (t180053 < y02_79602); })) {
(void)(y02_79602 = y_79605);
}
if (({ double t180054 = y_79605; (t180054 > y12_79603); })) {
(void)(y12_79603 = y_79605);
}
}
}
} }
} }
(void)(q2_79595 = ((x12_79601 < 0.0) ? null : listed({Value(((x02_79600 - (W8_79596 / 2.0)) * 2.0)), Value((y02_79602 * 2.0)), Value((((x12_79601 + 1.0) - (W8_79596 / 2.0)) * 2.0)), Value(((y12_79603 + 1.0) * 2.0))})));
(void)({ const Value t180055 = G.boxes2_3391; ({ const Value t180056[] = {d_79594, q2_79595}; invoke(t180055, NM(162), SITE(118832), t180056, uint32_t(2)); }); });
return q2_79595;
}
// round8 106331
Value w13379(const Call& c) { Globals& G = *now_; (void)c;     Value g_79639 = c[0]; Value y_79640 = c[1]; 
double d_79641 = ({ double t180097 = (num(element(get(g_79639, NM(33), SITE(118844)), 0.0)) - num(y_79640)); Jmax(t180097, (num(y_79640) - num(element(get(g_79639, NM(33), SITE(118845)), 1.0)))); });
return ((d_79641 <= 0.0) ? Value(1.0) : ({ const Value t180098[] = {Value((d_79641 / 11.0))}; call(G.soft8_3400, undefined, t180098, uint32_t(1)); }));
}
// function 107325
Value w13392(const Call& c) { (void)c;   const double cr_79674 = num(c.fn->held_()[0]); const Value x02_79677 = c.fn->held_()[1]; const double sr_79675 = num(c.fn->held_()[2]);  Value v_79683 = c[0]; Value i_79684 = c[1]; 
return Value(({ double t180149 = (num(v_79683) * cr_79674); (t180149 - (num(element(x02_79677, i_79684)) * sr_79675)); }));
}
// e 107354
Value f13404(Value s2_79735, Value q2_79730) { 
double l_79736 = ({ const double t180243 = ({ double t180242 = ({ Value t180240 = element(s2_79735, 0.0); (num(t180240) - num(element(q2_79730, 0.0))); }); Jhypot(t180242, ({ Value t180241 = element(s2_79735, 1.0); (num(t180241) - num(element(q2_79730, 1.0))); })); }); truthy(t180243) ? t180243 : 1.0; }); double k_79737 = (Jmin(num(element(q2_79730, 2.0)), (l_79736 / 2.0)) / l_79736);
return listed({({ Value t180245 = element(q2_79730, 0.0); add(t180245, Value((({ Value t180244 = element(s2_79735, 0.0); (num(t180244) - num(element(q2_79730, 0.0))); }) * k_79737))); }), ({ Value t180247 = element(q2_79730, 1.0); add(t180247, Value((({ Value t180246 = element(s2_79735, 1.0); (num(t180246) - num(element(q2_79730, 1.0))); }) * k_79737))); })});
}
// nose 108725
Value w13501(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79997 = c[0]; 
Value v_79998 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f4330(P14_79997, v_79998, TX(35), made(SHAPE(639), {Value(192.0), Value(66.0), Value(1.25), Value(0.0), Value(2.4)}));
(void)({ const Value t181556[] = {P14_79997, ({ Arr* t181557 = array(1); spread(t181557, v_79998); const Value t181557r = call(G.pan2_3415, undefined, t181557->a, uint32_t(t181557->n)); keep(t181557); t181557r; }), Value(function(w13502, "", 0, {P14_79997}, 2))}; call(G.inside9_3420, undefined, t181556, uint32_t(3)); });
(void)({ const Value t181558[] = {P14_79997, Value(136.0), Value(112.0)}; call(G.wipe2_3430, undefined, t181558, uint32_t(3)); });
(void)({ Value t181560 = ({ const Value t181559[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_3412, undefined, t181559, uint32_t(4)); }); f4310(P14_79997, t181560, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t181561 = P14_79997; ({ const Value t181562[] = {({ const Value t181563[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov_3414, undefined, t181563, uint32_t(3)); }), Value(0.8), TX(2466), Value(0.7)}; invoke(t181561, NM(1753), SITE(119271), t181562, uint32_t(4)); }); });
(void)({ const Value t181564 = P14_79997; ({ const Value t181565[] = {TX(1838), ({ const Value t181566[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_3412, undefined, t181566, uint32_t(4)); })}; invoke(t181564, NM(225), SITE(119272), t181565, uint32_t(2)); }); });
(void)({ const Value t181567[] = {P14_79997, ({ const Value t181568[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan2_3415, undefined, t181568, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_3438, undefined, t181567, uint32_t(4)); });
(void)({ const Value t181569[] = {P14_79997, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_3437, undefined, t181569, uint32_t(6)); });
(void)({ const Value t181570[] = {P14_79997, Value(42.0), Value(70.0), TX(1436), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_6159, undefined, t181570, uint32_t(7)); });
(void)({ const Value t181571[] = {P14_79997, Value(57.0), TX(1812)}; call(G.plate4_6160, undefined, t181571, uint32_t(3)); });
(void)({ const Value t181572 = P14_79997; ({ const Value t181573[] = {({ const Value t181574[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov_3414, undefined, t181574, uint32_t(4)); }), TX(1414)}; invoke(t181572, NM(76), SITE(119273), t181573, uint32_t(2)); }); });
(void)f4322(P14_79997, 88.0, 57.0, 4.6);
(void)({ const Value t181575 = P14_79997; ({ const Value t181576[] = {({ const Value t181577[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx_3413, undefined, t181577, uint32_t(5)); }), TX(1416)}; invoke(t181575, NM(76), SITE(119274), t181576, uint32_t(2)); }); });
return undefined;
}
// nose 110302
Value w13622(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80266 = c[0]; 
(void)f4346(P14_80266, made(SHAPE(1946), {Value(122.0), Value(50.0), Value(312.0), TX(32), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(232.0), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(1413), listed({Value(92.0), Value(118.0), TX(1413)}), Value(function(w13623, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_80267 = ({ const Value t183134[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_3412, undefined, t183134, uint32_t(8)); });
(void)({ const Value t183135 = P14_80266; ({ const Value t183136[] = {b_80267, TX(1413)}; invoke(t183135, NM(166), SITE(119729), t183136, uint32_t(2)); }); });
(void)({ const Value t183137 = P14_80266; ({ const Value t183138[] = {b_80267, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.25), TX(1557), Value(0.35)}), listed({Value(0.42), TX(1414), Value(0.3)}), listed({Value(0.7), TX(1557), Value(0.45)}), listed({Value(0.85), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t183137, NM(201), SITE(119730), t183138, uint32_t(4)); }); });
(void)({ const Value t183139 = P14_80266; ({ const Value t183140[] = {b_80267, Value(0.9), TX(1414), Value(0.6)}; invoke(t183139, NM(168), SITE(119731), t183140, uint32_t(4)); }); });
for (Walk t183141(listed({Value(44.0), Value(70.0)})); t183141.next();) { Value y_80270 = t183141.now();
(void)({ const Value t183142 = P14_80266; ({ const Value t183143[] = {glue({TX(8499), y_80270, TX(8500), y_80270}), Value(0.9), TX(1414), Value(0.4)}; invoke(t183142, NM(168), SITE(119732), t183143, uint32_t(4)); }); });
}
{ double x_80271 = 12.0;
for (; (x_80271 < 130.0); (void)(x_80271 = (x_80271 + 20.0))) {
(void)({ const Value t183145 = P14_80266; ({ const Value t183146[] = {({ const Value t183147[] = {Value(x_80271), Value(80.0), Value(3.6)}; call(G.ov_3414, undefined, t183147, uint32_t(3)); }), TX(1416)}; invoke(t183145, NM(76), SITE(119733), t183146, uint32_t(2)); }); });
} }
(void)({ const Value t183148 = P14_80266; ({ const Value t183149[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t183148, NM(547), SITE(119734), t183149, uint32_t(4)); }); });
(void)({ const Value t183150 = P14_80266; ({ const Value t183151[] = {({ const Value t183152[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx_3413, undefined, t183152, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t183150, NM(166), SITE(119735), t183151, uint32_t(2)); }); });
{ double x_80272 = 9.0;
for (; (x_80272 < 120.0); (void)(x_80272 = (x_80272 + 18.0))) {
(void)({ const Value t183154 = P14_80266; ({ const Value t183155[] = {({ const Value t183156[] = {Value(x_80272), Value(312.0), Value(3.0)}; call(G.ov_3414, undefined, t183156, uint32_t(3)); }), TX(1416)}; invoke(t183154, NM(76), SITE(119736), t183155, uint32_t(2)); }); });
} }
(void)({ const Value t183157 = P14_80266; ({ const Value t183158[] = {({ const Value t183159[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3413, undefined, t183159, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t183157, NM(166), SITE(119737), t183158, uint32_t(2)); }); });
(void)({ const Value t183160 = P14_80266; ({ const Value t183161[] = {({ const Value t183162[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3413, undefined, t183162, uint32_t(5)); }), Value(2.0), TX(1413), Value(0.9)}; invoke(t183160, NM(168), SITE(119738), t183161, uint32_t(4)); }); });
(void)({ const Value t183163 = P14_80266; ({ const Value t183164[] = {({ const Value t183165[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov_3414, undefined, t183165, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t183163, NM(166), SITE(119739), t183164, uint32_t(2)); }); });
for (Walk t183166(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t183166.next();) { const Value t183167 = listOf(t183166.now()); Value x_80273 = element(t183167, 0.0); Value y_80274 = element(t183167, 1.0);
(void)({ const Value t183168 = P14_80266; ({ const Value t183169[] = {glue({TX(1625), Value((num(x_80273) - 14.0)), TX(25), y_80274, TX(2442), Value((num(x_80273) - 7.0)), TX(25), add(y_80274, Value(10.0)), TX(190), x_80273, TX(25), add(y_80274, Value(2.0)), TX(190), add(x_80273, Value(14.0)), TX(25), add(y_80274, Value(6.0))}), Value(2.4), TX(1557), Value(0.8)}; invoke(t183168, NM(168), SITE(119740), t183169, uint32_t(4)); }); });
}
for (Walk t183170(listed({Value(92.0), Value(114.0)})); t183170.next();) { Value x_80275 = t183170.now();
{
(void)({ const Value t183171 = P14_80266; ({ const Value t183172[] = {({ const Value t183173[] = {x_80275, Value(348.0), Value(9.4)}; call(G.ov_3414, undefined, t183173, uint32_t(3)); }), TX(1413)}; invoke(t183171, NM(76), SITE(119741), t183172, uint32_t(2)); }); });
(void)({ const Value t183174 = P14_80266; ({ const Value t183175[] = {({ const Value t183176[] = {x_80275, Value(348.0), Value(7.0)}; call(G.ov_3414, undefined, t183176, uint32_t(3)); }), TX(1416)}; invoke(t183174, NM(76), SITE(119742), t183175, uint32_t(2)); }); });
}
}
(void)({ const Value t183177 = P14_80266; ({ const Value t183178[] = {TX(8501), Value(5.0), TX(1413), Value(1.0)}; invoke(t183177, NM(1753), SITE(119743), t183178, uint32_t(4)); }); });
return undefined;
}
// nose 112188
Value w13767(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80638 = c[0]; 
(void)({ const Value t185384[] = {P14_80638, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_3535, undefined, t185384, uint32_t(5)); });
(void)({ const Value t185385[] = {P14_80638, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_3532, undefined, t185385, uint32_t(5)); });
return undefined;
}
// front 113183
Value w13820(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80868 = c[0]; 
Value B12_80869 = ({ const Value t187241[] = {G.S46_3557, TX(9052)}; call(G.hull4_3544, undefined, t187241, uint32_t(2)); });
(void)({ const Value t187242 = P14_80868; ({ const Value t187243[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t187242, NM(518), SITE(121079), t187243, uint32_t(3)); }); });
(void)({ const Value t187244 = P14_80868; ({ const Value t187245[] = {({ const Value t187246[] = {TX(9053)}; call(G.m_3543, undefined, t187246, uint32_t(1)); }), TX(1414)}; invoke(t187244, NM(166), SITE(121080), t187245, uint32_t(2)); }); });
(void)({ const Value t187247 = P14_80868; ({ const Value t187248[] = {B12_80869}; invoke(t187247, NM(166), SITE(121081), t187248, uint32_t(1)); }); });
(void)({ const Value t187249[] = {P14_80868, B12_80869, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round10_3547, undefined, t187249, uint32_t(6)); });
(void)({ const Value t187250[] = {P14_80868, B12_80869, Value(115.0), Value(126.0), TX(1345), Value(0.16)}; call(G.band3_3548, undefined, t187250, uint32_t(6)); });
(void)({ const Value t187251 = P14_80868; ({ const Value t187252[] = {({ const Value t187253[] = {TX(9054)}; call(G.m_3543, undefined, t187253, uint32_t(1)); }), TX(1414)}; invoke(t187251, NM(166), SITE(121082), t187252, uint32_t(2)); }); });
(void)({ const Value t187254 = P14_80868; ({ const Value t187255[] = {({ const Value t187256[] = {TX(9055)}; call(G.m_3543, undefined, t187256, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t187254, NM(201), SITE(121083), t187255, uint32_t(4)); }); });
(void)({ const Value t187257 = P14_80868; ({ const Value t187258[] = {({ const Value t187259[] = {TX(9056)}; call(G.m_3543, undefined, t187259, uint32_t(1)); }), TX(1414), Value(0.6)}; invoke(t187257, NM(166), SITE(121084), t187258, uint32_t(3)); }); });
(void)({ const Value t187260 = P14_80868; ({ const Value t187261[] = {({ const Value t187262[] = {TX(9057)}; call(G.s_3542, undefined, t187262, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t187260, NM(1753), SITE(121085), t187261, uint32_t(4)); }); });
(void)({ const Value t187263 = P14_80868; ({ const Value t187264[] = {({ const Value t187265[] = {TX(9058)}; call(G.s_3542, undefined, t187265, uint32_t(1)); }), Value(0.8), TX(1414), Value(0.9)}; invoke(t187263, NM(168), SITE(121086), t187264, uint32_t(4)); }); });
(void)({ const Value t187266 = P14_80868; ({ const Value t187267[] = {({ const Value t187268[] = {TX(9059)}; call(G.s_3542, undefined, t187268, uint32_t(1)); }), Value(0.8), TX(1414), Value(0.9)}; invoke(t187266, NM(168), SITE(121087), t187267, uint32_t(4)); }); });
Value K_80870 = ({ const Value t187269[] = {TX(9060)}; call(G.m_3543, undefined, t187269, uint32_t(1)); });
(void)({ const Value t187270 = P14_80868; ({ const Value t187271[] = {K_80870, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(1406), Value(0.08)}), listed({Value(0.35), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.46)})})}; invoke(t187270, NM(201), SITE(121088), t187271, uint32_t(4)); }); });
(void)({ const Value t187272 = P14_80868; ({ const Value t187273[] = {({ const Value t187274[] = {TX(9061)}; call(G.s_3542, undefined, t187274, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t187272, NM(168), SITE(121089), t187273, uint32_t(4)); }); });
(void)({ const Value t187275 = P14_80868; ({ const Value t187276[] = {({ const Value t187277[] = {TX(9062)}; call(G.s_3542, undefined, t187277, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t187275, NM(168), SITE(121090), t187276, uint32_t(4)); }); });
(void)({ const Value t187278 = P14_80868; ({ const Value t187279[] = {({ const Value t187280[] = {TX(9063)}; call(G.s_3542, undefined, t187280, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1406), Value(0.32)}), listed({Value(1.0), TX(1406), Value(0.12)})})}; invoke(t187278, NM(1754), SITE(121091), t187279, uint32_t(4)); }); });
(void)({ const Value t187281 = P14_80868; ({ const Value t187282[] = {({ const Value t187283[] = {TX(9064)}; call(G.s_3542, undefined, t187283, uint32_t(1)); }), Value(0.5), TX(1345), Value(0.45)}; invoke(t187281, NM(1753), SITE(121092), t187282, uint32_t(4)); }); });
(void)({ const Value t187284 = P14_80868; ({ const Value t187285[] = {({ const Value t187286[] = {TX(9065)}; call(G.s_3542, undefined, t187286, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.5), TX(1345), Value(0.14)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t187284, NM(1754), SITE(121093), t187285, uint32_t(4)); }); });
Value L2_80871 = TX(9066);
(void)({ const Value t187287 = P14_80868; ({ const Value t187288[] = {({ const Value t187289[] = {L2_80871}; call(G.s_3542, undefined, t187289, uint32_t(1)); }), TX(1414)}; invoke(t187287, NM(76), SITE(121094), t187288, uint32_t(2)); }); });
(void)({ const Value t187290 = P14_80868; ({ const Value t187291[] = {({ const Value t187292[] = {TX(9067)}; call(G.s_3542, undefined, t187292, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t187290, NM(76), SITE(121095), t187291, uint32_t(2)); }); });
(void)({ const Value t187293 = P14_80868; ({ const Value t187294[] = {({ const Value t187295[] = {TX(9067)}; call(G.s_3542, undefined, t187295, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t187293, NM(1754), SITE(121096), t187294, uint32_t(4)); }); });
(void)({ const Value t187296 = P14_80868; ({ const Value t187297[] = {({ const Value t187298[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring3_3545, undefined, t187298, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t187296, NM(76), SITE(121097), t187297, uint32_t(2)); }); });
(void)({ const Value t187299 = P14_80868; ({ const Value t187300[] = {({ const Value t187301[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring3_3545, undefined, t187301, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t187299, NM(1753), SITE(121098), t187300, uint32_t(4)); }); });
(void)({ const Value t187302 = P14_80868; ({ const Value t187303[] = {TX(173), ({ const Value t187304[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3545, undefined, t187304, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t187302, NM(225), SITE(121099), t187303, uint32_t(3)); }); });
(void)({ const Value t187305 = P14_80868; ({ const Value t187306[] = {({ const Value t187307[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3545, undefined, t187307, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t187305, NM(1754), SITE(121100), t187306, uint32_t(4)); }); });
for (Walk t187308(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t187308.next();) { const Value t187309 = listOf(t187308.now()); Value x_80876 = element(t187309, 0.0); Value y_80877 = element(t187309, 1.0); Value r_80878 = element(t187309, 2.0);
{
(void)({ const Value t187310 = P14_80868; ({ const Value t187311[] = {({ const Value t187312[] = {glue({Value((num(x_80876) - num(r_80878))), TX(25), Value((num(y_80877) - 2.6)), TX(8692), add(x_80876, r_80878), TX(25), Value((num(y_80877) - 2.0)), TX(8692), Value((num(add(x_80876, r_80878)) - 0.3)), TX(25), add(y_80877, Value(1.6)), TX(190), x_80876, TX(25), Value((num(add(y_80877, r_80878)) - 0.4)), TX(190), Value(((num(x_80876) - num(r_80878)) + 0.4)), TX(25), add(y_80877, Value(0.8)), TX(8993)})}; call(G.s_3542, undefined, t187312, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t187310, NM(76), SITE(121101), t187311, uint32_t(2)); }); });
(void)({ const Value t187313 = P14_80868; ({ const Value t187314[] = {TX(173), ({ const Value t187315[] = {glue({Value(((num(x_80876) - num(r_80878)) + 1.2)), TX(25), Value((num(y_80877) - 1.8)), TX(8692), Value((num(add(x_80876, r_80878)) - 1.2)), TX(25), Value((num(y_80877) - 1.4)), TX(8692), Value((num(add(x_80876, r_80878)) - 1.4)), TX(25), add(y_80877, Value(1.0)), TX(190), x_80876, TX(25), Value((num(add(y_80877, r_80878)) - 1.5)), TX(190), Value(((num(x_80876) - num(r_80878)) + 1.5)), TX(25), add(y_80877, Value(0.4)), TX(8993)})}; call(G.s_3542, undefined, t187315, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t187313, NM(225), SITE(121102), t187314, uint32_t(3)); }); });
(void)({ const Value t187316 = P14_80868; ({ const Value t187317[] = {glue({TX(1625), x_80876, TX(25), Value((num(y_80877) - 2.0)), TX(9068), add(y_80877, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t187316, NM(1753), SITE(121103), t187317, uint32_t(4)); }); });
}
}
(void)({ const Value t187318 = P14_80868; ({ const Value t187319[] = {TX(1838), ({ const Value t187320[] = {TX(9069)}; call(G.s_3542, undefined, t187320, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t187318, NM(225), SITE(121104), t187319, uint32_t(3)); }); });
(void)({ const Value t187321 = P14_80868; ({ const Value t187322[] = {TX(8301), ({ const Value t187323[] = {TX(9070)}; call(G.s_3542, undefined, t187323, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t187321, NM(225), SITE(121105), t187322, uint32_t(3)); }); });
(void)({ const Value t187324 = P14_80868; ({ const Value t187325[] = {({ const Value t187326[] = {L2_80871}; call(G.s_3542, undefined, t187326, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t187324, NM(1753), SITE(121106), t187325, uint32_t(4)); }); });
Value M7_80872 = TX(9071);
(void)({ const Value t187327 = P14_80868; ({ const Value t187328[] = {({ const Value t187329[] = {M7_80872}; call(G.s_3542, undefined, t187329, uint32_t(1)); }), TX(1414)}; invoke(t187327, NM(76), SITE(121107), t187328, uint32_t(2)); }); });
(void)({ const Value t187330 = P14_80868; ({ const Value t187331[] = {({ const Value t187332[] = {M7_80872}; call(G.s_3542, undefined, t187332, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t187330, NM(1754), SITE(121108), t187331, uint32_t(4)); }); });
(void)({ const Value t187333 = P14_80868; ({ const Value t187334[] = {({ const Value t187335[] = {M7_80872}; call(G.s_3542, undefined, t187335, uint32_t(1)); }), Value(0.5), TX(1345), Value(0.4)}; invoke(t187333, NM(1753), SITE(121109), t187334, uint32_t(4)); }); });
(void)({ const Value t187336 = P14_80868; ({ const Value t187337[] = {({ const Value t187338[] = {TX(9072)}; call(G.s_3542, undefined, t187338, uint32_t(1)); }), Value(1.1), TX(1406), Value(0.8)}; invoke(t187336, NM(1753), SITE(121110), t187337, uint32_t(4)); }); });
{ double y_80879 = 26.0;
for (; (y_80879 < 46.0); (void)(y_80879 = (y_80879 + 2.0))) {
(void)({ const Value t187340 = P14_80868; ({ const Value t187341[] = {glue({TX(1625), ({ const Value t187342[] = {Value((46.0 + ((y_80879 - 26.0) * 0.36)))}; call(G.n2_3540, undefined, t187342, uint32_t(1)); }), TX(25), Value(y_80879), TX(2426), ({ const Value t187343[] = {Value((80.0 + Jmin(7.0, ((y_80879 - 26.0) * 0.5))))}; call(G.n2_3540, undefined, t187343, uint32_t(1)); }), TX(25), ({ const Value t187344[] = {Value((y_80879 + 2.2))}; call(G.n2_3540, undefined, t187344, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t187340, NM(1753), SITE(121111), t187341, uint32_t(4)); }); });
} }
{ double x_80880 = 48.0;
for (; (x_80880 < 84.0); (void)(x_80880 = (x_80880 + 2.6))) {
(void)({ const Value t187346 = P14_80868; ({ const Value t187347[] = {glue({TX(1625), Value(x_80880), TX(25), ({ const Value t187348[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_80880)) * 0.9)))}; call(G.n2_3540, undefined, t187348, uint32_t(1)); }), TX(2426), ({ const Value t187349[] = {Value((x_80880 + 1.0))}; call(G.n2_3540, undefined, t187349, uint32_t(1)); }), TX(25), ({ const Value t187350[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_80880)) * 2.0)))}; call(G.n2_3540, undefined, t187350, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t187346, NM(1753), SITE(121112), t187347, uint32_t(4)); }); });
} }
for (Walk t187351(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t187351.next();) { const Value t187352 = listOf(t187351.now()); Value a2_80881 = element(t187352, 0.0); Value b_80882 = element(t187352, 1.0); Value c2_80883 = element(t187352, 2.0); Value d_80884 = element(t187352, 3.0);
{
(void)({ const Value t187353 = P14_80868; ({ const Value t187354[] = {({ const Value t187355[] = {glue({a2_80881, TX(25), b_80882, TX(8692), Value((num(add(a2_80881, c2_80883)) / 2.0)), TX(25), Value((({ double t187356 = (num(b_80882) * 0.25); (t187356 + (num(d_80884) * 0.75)); }) - 0.2)), TX(190), c2_80883, TX(25), d_80884, TX(8692), Value((num(c2_80883) - 0.3)), TX(25), Value((num(d_80884) - 2.4)), TX(8692), Value((num(add(a2_80881, c2_80883)) / 2.0)), TX(25), Value((({ double t187357 = (num(b_80882) * 0.25); (t187357 + (num(d_80884) * 0.75)); }) - 2.6)), TX(190), Value((num(a2_80881) - 0.9)), TX(25), Value((num(b_80882) - 2.2)), TX(8693)})}; call(G.s_3542, undefined, t187355, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t187353, NM(76), SITE(121113), t187354, uint32_t(2)); }); });
(void)({ const Value t187358 = P14_80868; ({ const Value t187359[] = {({ const Value t187360[] = {glue({a2_80881, TX(25), b_80882, TX(8692), Value((num(add(a2_80881, c2_80883)) / 2.0)), TX(25), Value((({ double t187361 = (num(b_80882) * 0.25); (t187361 + (num(d_80884) * 0.75)); }) - 0.2)), TX(190), c2_80883, TX(25), d_80884, TX(1386)})}; call(G.s_3542, undefined, t187360, uint32_t(1)); }), Value(0.55), TX(1413), Value(0.85)}; invoke(t187358, NM(1753), SITE(121114), t187359, uint32_t(4)); }); });
}
}
Value F6_80873 = ({ const Value t187362[] = {TX(9073)}; call(G.m_3543, undefined, t187362, uint32_t(1)); }); Value I2_80874 = ({ const Value t187363[] = {TX(9074)}; call(G.m_3543, undefined, t187363, uint32_t(1)); });
(void)({ const Value t187364 = P14_80868; ({ const Value t187365[] = {F6_80873, TX(1413)}; invoke(t187364, NM(166), SITE(121115), t187365, uint32_t(2)); }); });
(void)({ const Value t187366 = P14_80868; ({ const Value t187367[] = {F6_80873, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(1557), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t187366, NM(201), SITE(121116), t187367, uint32_t(4)); }); });
(void)({ const Value t187368 = P14_80868; ({ const Value t187369[] = {F6_80873, Value(0.4), TX(2429), Value(0.8)}; invoke(t187368, NM(168), SITE(121117), t187369, uint32_t(4)); }); });
(void)({ const Value t187370 = P14_80868; ({ const Value t187371[] = {I2_80874, TX(1414)}; invoke(t187370, NM(166), SITE(121118), t187371, uint32_t(2)); }); });
(void)({ const Value t187372 = P14_80868; ({ const Value t187373[] = {I2_80874, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(1414)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t187372, NM(201), SITE(121119), t187373, uint32_t(4)); }); });
for (Walk t187374(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t187374.next();) { Value y_80885 = t187374.now();
(void)({ const Value t187375 = P14_80868; ({ const Value t187376[] = {glue({TX(1625), ({ const Value t187377[] = {Value((-(38.0 + ((num(y_80885) - 22.0) * 0.23))))}; call(G.n2_3540, undefined, t187377, uint32_t(1)); }), TX(25), y_80885, TX(8728), ({ const Value t187378[] = {Value((38.0 + ((num(y_80885) - 22.0) * 0.23)))}; call(G.n2_3540, undefined, t187378, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t187375, NM(168), SITE(121120), t187376, uint32_t(4)); }); });
}
(void)({ const Value t187379 = P14_80868; ({ const Value t187380[] = {({ const Value t187381[] = {TX(9075)}; call(G.m_3543, undefined, t187381, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t187379, NM(166), SITE(121121), t187380, uint32_t(2)); }); });
(void)({ const Value t187382 = P14_80868; ({ const Value t187383[] = {({ const Value t187384[] = {TX(9075)}; call(G.m_3543, undefined, t187384, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t187382, NM(201), SITE(121122), t187383, uint32_t(4)); }); });
for (Walk t187385(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t187385.next();) { const Value t187386 = listOf(t187385.now()); Value y_80886 = element(t187386, 0.0); Value w_80887 = element(t187386, 1.0);
{
(void)({ const Value t187387 = P14_80868; ({ const Value t187388[] = {glue({TX(1625), Value((-num(w_80887))), TX(25), y_80886, TX(8728), w_80887}), Value(0.9), TX(1413), Value(1.0)}; invoke(t187387, NM(168), SITE(121123), t187388, uint32_t(4)); }); });
(void)({ const Value t187389 = P14_80868; ({ const Value t187390[] = {glue({TX(1625), Value((-num(w_80887))), TX(25), Value((num(y_80886) - 0.55)), TX(8728), w_80887}), Value(0.35), TX(1414), Value(0.7)}; invoke(t187389, NM(168), SITE(121124), t187390, uint32_t(4)); }); });
}
}
for (Walk t187391(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t187391.next();) { const Value t187392 = listOf(t187391.now()); Value a2_80888 = element(t187392, 0.0); Value b_80889 = element(t187392, 1.0);
for (Walk t187393(listed({Value(7.2), Value(21.8), Value(36.2)})); t187393.next();) { Value x_80890 = t187393.now();
{

(void)({ const Value t187394 = P14_80868; ({ const Value t187395[] = {glue({TX(1625), f13821(a2_80888, x_80890), TX(25), a2_80888, TX(2426), f13821(b_80889, x_80890), TX(25), b_80889}), Value(0.75), TX(1413), Value(0.95)}; invoke(t187394, NM(1753), SITE(121125), t187395, uint32_t(4)); }); });
(void)({ const Value t187396 = P14_80868; ({ const Value t187397[] = {glue({TX(1625), add(f13821(a2_80888, x_80890), Value(0.5)), TX(25), a2_80888, TX(2426), add(f13821(b_80889, x_80890), Value(0.5)), TX(25), b_80889}), Value(0.3), TX(1414), Value(0.7)}; invoke(t187396, NM(1753), SITE(121126), t187397, uint32_t(4)); }); });
}
}
}
(void)({ const Value t187398 = P14_80868; ({ const Value t187399[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t187398, NM(547), SITE(121127), t187399, uint32_t(4)); }); });
(void)({ const Value t187400[] = {P14_80868, B12_80869, Value(12.0), Value(24.0), TX(1345), Value(0.16)}; call(G.band3_3548, undefined, t187400, uint32_t(6)); });
Value U2_80875 = ({ const Value t187401[] = {TX(9076)}; call(G.m_3543, undefined, t187401, uint32_t(1)); });
(void)({ const Value t187402 = P14_80868; ({ const Value t187403[] = {U2_80875, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t187402, NM(166), SITE(121128), t187403, uint32_t(2)); }); });
(void)({ const Value t187404 = P14_80868; ({ const Value t187405[] = {U2_80875, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t187404, NM(201), SITE(121129), t187405, uint32_t(4)); }); });
(void)({ const Value t187406 = P14_80868; ({ const Value t187407[] = {({ const Value t187408[] = {TX(9077)}; call(G.s_3542, undefined, t187408, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t187406, NM(168), SITE(121130), t187407, uint32_t(4)); }); });
for (Walk t187409(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t187409.next();) { const Value t187410 = listOf(t187409.now()); Value x_80893 = element(t187410, 0.0); Value y_80894 = element(t187410, 1.0);
(void)({ const Value t187411 = P14_80868; ({ const Value t187412[] = {({ const Value t187413[] = {x_80893, y_80894, Value(0.9)}; call(G.ring3_3545, undefined, t187413, uint32_t(3)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t187411, NM(1753), SITE(121131), t187412, uint32_t(4)); }); });
}
return undefined;
}
// rear 115936
Value w13939(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81606 = c[0]; 
(void)({ const Value t192925 = P14_81606; ({ const Value t192926[] = {({ const Value t192927[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box6_3572, undefined, t192927, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), TX(2434)})})}; invoke(t192925, NM(201), SITE(123013), t192926, uint32_t(4)); }); });
(void)({ const Value t192928 = P14_81606; ({ const Value t192929[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t192928, NM(518), SITE(123014), t192929, uint32_t(3)); }); });
(void)({ const Value t192930 = P14_81606; ({ const Value t192931[] = {({ const Value t192932[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box6_3572, undefined, t192932, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t192930, NM(201), SITE(123015), t192931, uint32_t(4)); }); });
(void)({ const Value t192933 = P14_81606; ({ const Value t192934[] = {({ const Value t192935[] = {TX(10101)}; call(G.shut_3569, undefined, t192935, uint32_t(1)); }), TX(2447)}; invoke(t192933, NM(166), SITE(123016), t192934, uint32_t(2)); }); });
(void)({ const Value t192936 = P14_81606; ({ const Value t192937[] = {({ const Value t192938[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov2_3571, undefined, t192938, uint32_t(4)); }), TX(1414)}; invoke(t192936, NM(166), SITE(123017), t192937, uint32_t(2)); }); });
Value b_81607 = ({ const Value t192939[] = {TX(10102)}; call(G.half2_3567, undefined, t192939, uint32_t(1)); });
(void)({ const Value t192940[] = {P14_81606, b_81607, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint2_3574, undefined, t192940, uint32_t(6)); });
(void)({ const Value t192941 = P14_81606; ({ const Value t192942[] = {({ const Value t192943[] = {TX(10103)}; call(G.half2_3567, undefined, t192943, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.25), TX(1345), Value(0.08)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t192941, NM(201), SITE(123018), t192942, uint32_t(4)); }); });
(void)({ const Value t192944 = P14_81606; ({ const Value t192945[] = {({ const Value t192946[] = {TX(10104)}; call(G.arch2_3568, undefined, t192946, uint32_t(1)); }), Value(0.7), TX(1413), Value(0.55)}; invoke(t192944, NM(168), SITE(123019), t192945, uint32_t(4)); }); });
(void)({ const Value t192947 = P14_81606; ({ const Value t192948[] = {({ const Value t192949[] = {TX(10105)}; call(G.arch2_3568, undefined, t192949, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.6)}; invoke(t192947, NM(168), SITE(123020), t192948, uint32_t(4)); }); });
(void)({ const Value t192950[] = {P14_81606, ({ const Value t192951[] = {TX(10106)}; call(G.half2_3567, undefined, t192951, uint32_t(1)); }), ({ const Value t192952[] = {TX(10107)}; call(G.half2_3567, undefined, t192952, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3576, undefined, t192950, uint32_t(5)); });
(void)({ const Value t192953 = P14_81606; ({ const Value t192954[] = {({ const Value t192955[] = {TX(10108)}; call(G.shut_3569, undefined, t192955, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.5)}; invoke(t192953, NM(76), SITE(123021), t192954, uint32_t(3)); }); });
(void)({ const Value t192956 = P14_81606; ({ const Value t192957[] = {({ const Value t192958[] = {TX(10109)}; call(G.shut_3569, undefined, t192958, uint32_t(1)); }), Value(1.1), TX(1414), Value(0.8)}; invoke(t192956, NM(168), SITE(123022), t192957, uint32_t(4)); }); });
(void)({ const Value t192959 = P14_81606; ({ const Value t192960[] = {({ const Value t192961[] = {TX(10110)}; call(G.arch2_3568, undefined, t192961, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t192959, NM(168), SITE(123023), t192960, uint32_t(4)); }); });
(void)({ const Value t192962 = P14_81606; ({ const Value t192963[] = {({ const Value t192964[] = {TX(10111)}; call(G.half2_3567, undefined, t192964, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.36)})})}; invoke(t192962, NM(201), SITE(123024), t192963, uint32_t(4)); }); });
(void)({ const Value t192965 = P14_81606; ({ const Value t192966[] = {({ const Value t192967[] = {TX(10112)}; call(G.run4_3570, undefined, t192967, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t192965, NM(1753), SITE(123025), t192966, uint32_t(4)); }); });
(void)({ const Value t192968 = P14_81606; ({ const Value t192969[] = {({ const Value t192970[] = {TX(10113)}; call(G.half2_3567, undefined, t192970, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(0.5), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1748), Value(0.35)})})}; invoke(t192968, NM(201), SITE(123026), t192969, uint32_t(4)); }); });
(void)({ const Value t192971 = P14_81606; ({ const Value t192972[] = {({ const Value t192973[] = {TX(10114)}; call(G.arch2_3568, undefined, t192973, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.35)}; invoke(t192971, NM(168), SITE(123027), t192972, uint32_t(4)); }); });
(void)({ const Value t192974 = P14_81606; ({ const Value t192975[] = {({ const Value t192976[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov2_3571, undefined, t192976, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(1413)})})}; invoke(t192974, NM(201), SITE(123028), t192975, uint32_t(4)); }); });
(void)({ const Value t192977 = P14_81606; ({ const Value t192978[] = {({ const Value t192979[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov2_3571, undefined, t192979, uint32_t(3)); }), TX(1414)}; invoke(t192977, NM(166), SITE(123029), t192978, uint32_t(2)); }); });
(void)({ const Value t192980 = P14_81606; ({ const Value t192981[] = {({ const Value t192982[] = {TX(10115)}; call(G.shut_3569, undefined, t192982, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t192980, NM(76), SITE(123030), t192981, uint32_t(2)); }); });
(void)({ const Value t192983 = P14_81606; ({ const Value t192984[] = {({ const Value t192985[] = {TX(10116)}; call(G.shut_3569, undefined, t192985, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t192983, NM(1754), SITE(123031), t192984, uint32_t(4)); }); });
(void)({ const Value t192986 = P14_81606; ({ const Value t192987[] = {TX(1838), ({ const Value t192988[] = {TX(10117)}; call(G.shut_3569, undefined, t192988, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t192986, NM(225), SITE(123032), t192987, uint32_t(3)); }); });
(void)({ const Value t192989 = P14_81606; ({ const Value t192990[] = {TX(23), ({ const Value t192991[] = {TX(10118)}; call(G.shut_3569, undefined, t192991, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t192989, NM(225), SITE(123033), t192990, uint32_t(3)); }); });
(void)({ const Value t192992 = P14_81606; ({ const Value t192993[] = {TX(148), ({ const Value t192994[] = {TX(10119)}; call(G.shut_3569, undefined, t192994, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t192992, NM(225), SITE(123034), t192993, uint32_t(3)); }); });
(void)({ const Value t192995 = P14_81606; ({ const Value t192996[] = {({ const Value t192997[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box6_3572, undefined, t192997, uint32_t(5)); }), TX(1414), Value(0.85)}; invoke(t192995, NM(76), SITE(123035), t192996, uint32_t(3)); }); });
(void)({ const Value t192998 = P14_81606; ({ const Value t192999[] = {({ const Value t193000[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box6_3572, undefined, t193000, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t192998, NM(76), SITE(123036), t192999, uint32_t(2)); }); });
(void)({ const Value t193001 = P14_81606; ({ const Value t193002[] = {({ const Value t193003[] = {TX(10120)}; call(G.shut_3569, undefined, t193003, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(1557), Value(0.02)}), listed({Value(1.0), TX(1557), Value(0.18)})})}; invoke(t193001, NM(1754), SITE(123037), t193002, uint32_t(4)); }); });
(void)({ const Value t193004 = P14_81606; ({ const Value t193005[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t193004, NM(547), SITE(123038), t193005, uint32_t(4)); }); });
(void)({ const Value t193006 = P14_81606; ({ const Value t193007[] = {({ const Value t193008[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box6_3572, undefined, t193008, uint32_t(5)); }), TX(1414)}; invoke(t193006, NM(166), SITE(123039), t193007, uint32_t(2)); }); });
(void)({ const Value t193009 = P14_81606; ({ const Value t193010[] = {({ const Value t193011[] = {TX(10121)}; call(G.arch2_3568, undefined, t193011, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t193009, NM(168), SITE(123040), t193010, uint32_t(4)); }); });
Value u_81608 = ({ const Value t193012[] = {TX(10122)}; call(G.half2_3567, undefined, t193012, uint32_t(1)); });
(void)({ const Value t193013 = P14_81606; ({ const Value t193014[] = {u_81608, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t193013, NM(201), SITE(123041), t193014, uint32_t(4)); }); });
(void)({ const Value t193015 = P14_81606; ({ const Value t193016[] = {u_81608, Value(0.4), TX(1414), Value(0.7)}; invoke(t193015, NM(168), SITE(123042), t193016, uint32_t(4)); }); });
(void)({ const Value t193017 = P14_81606; ({ const Value t193018[] = {({ const Value t193019[] = {TX(10123)}; call(G.arch2_3568, undefined, t193019, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t193017, NM(168), SITE(123043), t193018, uint32_t(4)); }); });
(void)({ const Value t193020 = P14_81606; ({ const Value t193021[] = {({ const Value t193022[] = {TX(10124)}; call(G.run4_3570, undefined, t193022, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.65)}; invoke(t193020, NM(1753), SITE(123044), t193021, uint32_t(4)); }); });
return undefined;
}
// bonnet 117117
Value w13989(const Call& c) { (void)c;     Value P14_81888 = c[0]; 
(void)({ const Value t195118 = P14_81888; ({ const Value t195119[] = {TX(10477), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t195118, NM(201), SITE(123754), t195119, uint32_t(4)); }); });
(void)({ const Value t195120 = P14_81888; ({ const Value t195121[] = {TX(10478), Value(0.9), TX(1414), Value(1.0)}; invoke(t195120, NM(168), SITE(123755), t195121, uint32_t(4)); }); });
(void)({ const Value t195122 = P14_81888; ({ const Value t195123[] = {TX(10479), Value(0.9), TX(1414), Value(1.0)}; invoke(t195122, NM(168), SITE(123756), t195123, uint32_t(4)); }); });
return undefined;
}
// rear 117176
Value w13993(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81900 = c[0]; 
Value D9_81901 = ({ const Value t195201[] = {G.B10_3630}; call(G.sym_3618, undefined, t195201, uint32_t(1)); });
(void)({ const Value t195202 = P14_81900; ({ const Value t195203[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t195202, NM(518), SITE(123787), t195203, uint32_t(3)); }); });
(void)({ const Value t195204[] = {P14_81900, Value(124.0), Value(14.0), Value(33.0)}; call(G.under5_3624, undefined, t195204, uint32_t(4)); });
(void)({ const Value t195205 = P14_81900; ({ const Value t195206[] = {D9_81901}; invoke(t195205, NM(166), SITE(123788), t195206, uint32_t(1)); }); });
(void)({ const Value t195207[] = {P14_81900, D9_81901, Value(87.0), Value(25.0), Value(144.0)}; call(G.round11_3622, undefined, t195207, uint32_t(5)); });
(void)({ const Value t195208[] = {P14_81900, D9_81901, Value(57.0), Value(62.6), Value(65.4), TX(1345), Value(0.55)}; call(G.band4_3623, undefined, t195208, uint32_t(7)); });
(void)({ const Value t195209[] = {P14_81900, D9_81901, Value(34.0), Value(46.0), Value(58.0), TX(1406), Value(0.4)}; call(G.band4_3623, undefined, t195209, uint32_t(7)); });
(void)({ const Value t195210[] = {P14_81900, TX(10493), TX(10494), Value(104.0), Value(136.0), listed({listed({Value(34.0), Value(111.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(124.0), Value(22.0), Value(10.0)})})}; call(G.pane6_3625, undefined, t195210, uint32_t(6)); });
(void)({ const Value t195211 = P14_81900; ({ const Value t195212[] = {TX(10495), Value(0.4), TX(2429), Value(0.3)}; invoke(t195211, NM(1753), SITE(123789), t195212, uint32_t(4)); }); });
(void)({ const Value t195213 = P14_81900; ({ const Value t195214[] = {TX(10496), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.4), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.15)})})}; invoke(t195213, NM(201), SITE(123790), t195214, uint32_t(4)); }); });
(void)({ const Value t195215 = P14_81900; ({ const Value t195216[] = {TX(10497), Value(0.5), TX(2429), Value(0.55)}; invoke(t195215, NM(168), SITE(123791), t195216, uint32_t(4)); }); });
(void)({ const Value t195217 = P14_81900; ({ const Value t195218[] = {TX(10498), Value(0.55), TX(2429), Value(0.85)}; invoke(t195217, NM(1753), SITE(123792), t195218, uint32_t(4)); }); });
(void)({ const Value t195219 = P14_81900; ({ const Value t195220[] = {TX(10499), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.5), TX(1406), Value(0.12)}), listed({Value(1.0), TX(1345), Value(0.22)})})}; invoke(t195219, NM(1754), SITE(123793), t195220, uint32_t(4)); }); });
(void)({ const Value t195221 = P14_81900; ({ const Value t195222[] = {({ const Value t195223[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_3620, undefined, t195223, uint32_t(3)); }), TX(1406)}; invoke(t195221, NM(166), SITE(123794), t195222, uint32_t(2)); }); });
(void)({ const Value t195224 = P14_81900; ({ const Value t195225[] = {({ const Value t195226[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_3620, undefined, t195226, uint32_t(3)); }), TX(2466)}; invoke(t195224, NM(166), SITE(123795), t195225, uint32_t(2)); }); });
(void)({ const Value t195227 = P14_81900; ({ const Value t195228[] = {TX(10500), Value(0.9), TX(1414)}; invoke(t195227, NM(168), SITE(123796), t195228, uint32_t(3)); }); });
(void)({ const Value t195229 = P14_81900; ({ const Value t195230[] = {TX(10501), Value(0.7), TX(1414), Value(0.9)}; invoke(t195229, NM(168), SITE(123797), t195230, uint32_t(4)); }); });
(void)({ const Value t195231 = P14_81900; ({ const Value t195232[] = {({ const Value t195233[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_3620, undefined, t195233, uint32_t(4)); }), TX(1414)}; invoke(t195231, NM(166), SITE(123798), t195232, uint32_t(2)); }); });
Value L2_81902 = TX(10502);
(void)({ const Value t195234 = P14_81900; ({ const Value t195235[] = {L2_81902, TX(1414)}; invoke(t195234, NM(76), SITE(123799), t195235, uint32_t(2)); }); });
(void)({ const Value t195236 = P14_81900; ({ const Value t195237[] = {TX(23), TX(10503), listed({Value(158.0), Value(24.0), Value(22.0)})}; invoke(t195236, NM(225), SITE(123800), t195237, uint32_t(3)); }); });
Value C4_81903 = TX(10504);
(void)({ const Value t195238 = P14_81900; ({ const Value t195239[] = {C4_81903, TX(1578)}; invoke(t195238, NM(76), SITE(123801), t195239, uint32_t(2)); }); });
(void)({ const Value t195240 = P14_81900; ({ const Value t195241[] = {TX(1838), TX(10505), listed({Value(206.0), Value(204.0), Value(196.0)})}; invoke(t195240, NM(225), SITE(123802), t195241, uint32_t(3)); }); });
(void)({ const Value t195242 = P14_81900; ({ const Value t195243[] = {TX(2459), TX(10506)}; invoke(t195242, NM(225), SITE(123803), t195243, uint32_t(2)); }); });
(void)({ const Value t195244 = P14_81900; ({ const Value t195245[] = {({ const Value t195246[] = {Value(67.4), Value(84.8), Value(2.0)}; call(G.ell_3620, undefined, t195246, uint32_t(3)); }), TX(1416), Value(0.6)}; invoke(t195244, NM(76), SITE(123804), t195245, uint32_t(3)); }); });
(void)({ const Value t195247 = P14_81900; ({ const Value t195248[] = {({ const Value t195249[] = {Value(58.4), Value(84.4), Value(2.0)}; call(G.ell_3620, undefined, t195249, uint32_t(3)); }), TX(2448), Value(0.5)}; invoke(t195247, NM(76), SITE(123805), t195248, uint32_t(3)); }); });
(void)({ const Value t195250 = P14_81900; ({ const Value t195251[] = {C4_81903, Value(0.4), TX(8325), Value(0.9)}; invoke(t195250, NM(1753), SITE(123806), t195251, uint32_t(4)); }); });
(void)({ const Value t195252 = P14_81900; ({ const Value t195253[] = {({ const Value t195254[] = {Value(53.4), Value(74.6), Value(4.6)}; call(G.ell_3620, undefined, t195254, uint32_t(3)); }), Value(0.5), TX(8325), Value(0.9)}; invoke(t195252, NM(1753), SITE(123807), t195253, uint32_t(4)); }); });
(void)({ const Value t195255 = P14_81900; ({ const Value t195256[] = {({ const Value t195257[] = {Value(53.4), Value(74.6), Value(3.4)}; call(G.ell_3620, undefined, t195257, uint32_t(3)); }), TX(8325), Value(0.35)}; invoke(t195255, NM(76), SITE(123808), t195256, uint32_t(3)); }); });
(void)({ const Value t195258 = P14_81900; ({ const Value t195259[] = {({ const Value t195260[] = {Value(66.4), Value(74.4), Value(5.4)}; call(G.ell_3620, undefined, t195260, uint32_t(3)); }), Value(0.5), TX(8325), Value(0.8)}; invoke(t195258, NM(1753), SITE(123809), t195259, uint32_t(4)); }); });
(void)({ const Value t195261 = P14_81900; ({ const Value t195262[] = {({ const Value t195263[] = {Value(66.4), Value(74.4), Value(4.0)}; call(G.ell_3620, undefined, t195263, uint32_t(3)); }), TX(8325), Value(0.3)}; invoke(t195261, NM(76), SITE(123810), t195262, uint32_t(3)); }); });
(void)({ const Value t195264 = P14_81900; ({ const Value t195265[] = {L2_81902, Value(0.5), TX(2429), Value(0.8)}; invoke(t195264, NM(1753), SITE(123811), t195265, uint32_t(4)); }); });
(void)({ const Value t195266 = P14_81900; ({ const Value t195267[] = {TX(10507), Value(0.5), TX(2429), Value(0.75)}; invoke(t195266, NM(1753), SITE(123812), t195267, uint32_t(4)); }); });
Value N8_81904 = TX(10508);
(void)({ const Value t195268 = P14_81900; ({ const Value t195269[] = {N8_81904, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(1406), Value(0.25)}), listed({Value(0.8), TX(1406), Value(0.75)}), listed({Value(1.0), TX(1748), Value(0.85)})})}; invoke(t195268, NM(201), SITE(123813), t195269, uint32_t(4)); }); });
(void)({ const Value t195270 = P14_81900; ({ const Value t195271[] = {N8_81904, Value(0.4), TX(2429), Value(0.5)}; invoke(t195270, NM(168), SITE(123814), t195271, uint32_t(4)); }); });
(void)({ const Value t195272 = P14_81900; ({ const Value t195273[] = {({ const Value t195274[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box7_3621, undefined, t195274, uint32_t(5)); }), TX(1414)}; invoke(t195272, NM(166), SITE(123815), t195273, uint32_t(2)); }); });
(void)({ const Value t195275 = P14_81900; ({ const Value t195276[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t195275, NM(547), SITE(123816), t195276, uint32_t(4)); }); });
(void)({ const Value t195277 = P14_81900; ({ const Value t195278[] = {TX(10509), TX(1414)}; invoke(t195277, NM(166), SITE(123817), t195278, uint32_t(2)); }); });
(void)({ const Value t195279 = P14_81900; ({ const Value t195280[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t195279, NM(720), SITE(123818), t195280, uint32_t(5)); }); });
(void)({ const Value t195281 = P14_81900; ({ const Value t195282[] = {TX(10510), Value(0.5), TX(2429), Value(0.6)}; invoke(t195281, NM(1753), SITE(123819), t195282, uint32_t(4)); }); });
Value G15_81905 = TX(10511);
(void)({ const Value t195283 = P14_81900; ({ const Value t195284[] = {G15_81905}; invoke(t195283, NM(166), SITE(123820), t195284, uint32_t(1)); }); });
(void)({ const Value t195285 = P14_81900; ({ const Value t195286[] = {G15_81905, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.6), TX(1436), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t195285, NM(201), SITE(123821), t195286, uint32_t(4)); }); });
(void)({ const Value t195287 = P14_81900; ({ const Value t195288[] = {TX(10512), Value(0.5), TX(2429), Value(0.8)}; invoke(t195287, NM(168), SITE(123822), t195288, uint32_t(4)); }); });
(void)({ const Value t195289 = P14_81900; ({ const Value t195290[] = {TX(1411), TX(10513)}; invoke(t195289, NM(225), SITE(123823), t195290, uint32_t(2)); }); });
if (!truthy(get(get(P14_81900, NM(94), SITE(123824)), NM(958), SITE(123825)))) {
{
Value U2_81906 = TX(10514);
(void)({ const Value t195291 = P14_81900; ({ const Value t195292[] = {U2_81906}; invoke(t195291, NM(76), SITE(123826), t195292, uint32_t(1)); }); });
(void)({ const Value t195293 = P14_81900; ({ const Value t195294[] = {TX(10514), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.45), TX(1748), Value(0.15)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t195293, NM(1752), SITE(123827), t195294, uint32_t(4)); }); });
(void)({ const Value t195295 = P14_81900; ({ const Value t195296[] = {TX(10515), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.45), TX(1748), Value(0.15)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t195295, NM(1752), SITE(123828), t195296, uint32_t(4)); }); });
(void)({ const Value t195297 = P14_81900; ({ const Value t195298[] = {U2_81906, Value(0.4), TX(2429), Value(0.6)}; invoke(t195297, NM(1753), SITE(123829), t195298, uint32_t(4)); }); });
Value W8_81907 = TX(10516);
(void)({ const Value t195299 = P14_81900; ({ const Value t195300[] = {W8_81907}; invoke(t195299, NM(166), SITE(123830), t195300, uint32_t(1)); }); });
(void)({ const Value t195301 = P14_81900; ({ const Value t195302[] = {W8_81907, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.5), TX(1406), Value(0.15)}), listed({Value(1.0), TX(1345), Value(0.75)})})}; invoke(t195301, NM(201), SITE(123831), t195302, uint32_t(4)); }); });
(void)({ const Value t195303 = P14_81900; ({ const Value t195304[] = {W8_81907, Value(0.4), TX(2429), Value(0.6)}; invoke(t195303, NM(168), SITE(123832), t195304, uint32_t(4)); }); });
}
}
return undefined;
}
// front 117236
Value w13994(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81908 = c[0]; 
Value D9_81909 = ({ const Value t195305[] = {G.F10_3631}; call(G.sym_3618, undefined, t195305, uint32_t(1)); });
(void)({ const Value t195306 = P14_81908; ({ const Value t195307[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t195306, NM(518), SITE(123833), t195307, uint32_t(3)); }); });
(void)({ const Value t195308 = P14_81908; ({ const Value t195309[] = {TX(10517), TX(1406)}; invoke(t195308, NM(76), SITE(123834), t195309, uint32_t(2)); }); });
(void)({ const Value t195310 = P14_81908; ({ const Value t195311[] = {TX(10518), TX(1406)}; invoke(t195310, NM(166), SITE(123835), t195311, uint32_t(2)); }); });
(void)({ const Value t195312 = P14_81908; ({ const Value t195313[] = {D9_81909}; invoke(t195312, NM(166), SITE(123836), t195313, uint32_t(1)); }); });
(void)({ const Value t195314[] = {P14_81908, D9_81909, Value(87.0), Value(20.0), Value(144.0)}; call(G.round11_3622, undefined, t195314, uint32_t(5)); });
(void)({ const Value t195315[] = {P14_81908, TX(10519), TX(10520), Value(94.0), Value(136.0), listed({listed({Value(35.0), Value(114.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3625, undefined, t195315, uint32_t(6)); });
(void)({ const Value t195316 = P14_81908; ({ const Value t195317[] = {({ const Value t195318[] = {Value(0.0), Value(130.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3621, undefined, t195318, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t195316, NM(166), SITE(123837), t195317, uint32_t(3)); }); });
(void)({ const Value t195319 = P14_81908; ({ const Value t195320[] = {TX(10521), Value(0.9), TX(1414), Value(1.0)}; invoke(t195319, NM(168), SITE(123838), t195320, uint32_t(4)); }); });
(void)({ const Value t195321 = P14_81908; ({ const Value t195322[] = {TX(10522), Value(0.9), TX(1414), Value(1.0)}; invoke(t195321, NM(168), SITE(123839), t195322, uint32_t(4)); }); });
Value N8_81910 = TX(10523);
(void)({ const Value t195323 = P14_81908; ({ const Value t195324[] = {N8_81910, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(1345), Value(0.7)}), listed({Value(0.35), TX(1345), Value(0.35)}), listed({Value(1.0), TX(1406), Value(0.2)})})}; invoke(t195323, NM(201), SITE(123840), t195324, uint32_t(4)); }); });
(void)({ const Value t195325 = P14_81908; ({ const Value t195326[] = {TX(10524), Value(0.55), TX(2429), Value(0.8)}; invoke(t195325, NM(1753), SITE(123841), t195326, uint32_t(4)); }); });
(void)({ const Value t195327 = P14_81908; ({ const Value t195328[] = {TX(10525), Value(1.8), TX(1406), Value(0.3)}; invoke(t195327, NM(1753), SITE(123842), t195328, uint32_t(4)); }); });
Value S37_81911 = TX(10526);
(void)({ const Value t195329 = P14_81908; ({ const Value t195330[] = {S37_81911}; invoke(t195329, NM(166), SITE(123843), t195330, uint32_t(1)); }); });
(void)({ const Value t195331 = P14_81908; ({ const Value t195332[] = {S37_81911, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.6), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.8)})})}; invoke(t195331, NM(201), SITE(123844), t195332, uint32_t(4)); }); });
(void)({ const Value t195333 = P14_81908; ({ const Value t195334[] = {TX(10527), TX(1414)}; invoke(t195333, NM(166), SITE(123845), t195334, uint32_t(2)); }); });
(void)({ const Value t195335 = P14_81908; ({ const Value t195336[] = {S37_81911, Value(0.45), TX(2429), Value(0.7)}; invoke(t195335, NM(168), SITE(123846), t195336, uint32_t(4)); }); });
Value G15_81912 = TX(10528);
(void)({ const Value t195337 = P14_81908; ({ const Value t195338[] = {TX(10529), TX(1406), Value(0.7)}; invoke(t195337, NM(166), SITE(123847), t195338, uint32_t(3)); }); });
(void)({ const Value t195339 = P14_81908; ({ const Value t195340[] = {G15_81912, TX(1414)}; invoke(t195339, NM(166), SITE(123848), t195340, uint32_t(2)); }); });
for (Walk t195341(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t195341.next();) { Value y_81916 = t195341.now();
(void)({ const Value t195342 = P14_81908; ({ const Value t195343[] = {glue({TX(10530), y_81916, TX(10531), add(y_81916, Value(0.6)), TX(10532), add(y_81916, Value(0.6)), TX(10533), y_81916}), Value(0.45), TX(2434), Value(1.0)}; invoke(t195342, NM(168), SITE(123849), t195343, uint32_t(4)); }); });
}
(void)({ const Value t195344 = P14_81908; ({ const Value t195345[] = {G15_81912, Value(0.6), TX(2429), Value(0.8)}; invoke(t195344, NM(168), SITE(123850), t195345, uint32_t(4)); }); });
Value L2_81913 = TX(10534);
(void)({ const Value t195346 = P14_81908; ({ const Value t195347[] = {L2_81913, TX(1414)}; invoke(t195346, NM(76), SITE(123851), t195347, uint32_t(2)); }); });
(void)({ const Value t195348 = P14_81908; ({ const Value t195349[] = {TX(10535), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t195348, NM(76), SITE(123852), t195349, uint32_t(2)); }); });
(void)({ const Value t195350 = P14_81908; ({ const Value t195351[] = {TX(1838), TX(10536), TX(1416)}; invoke(t195350, NM(225), SITE(123853), t195351, uint32_t(3)); }); });
(void)({ const Value t195352 = P14_81908; ({ const Value t195353[] = {TX(10537), TX(1416), Value(0.8)}; invoke(t195352, NM(76), SITE(123854), t195353, uint32_t(3)); }); });
(void)({ const Value t195354 = P14_81908; ({ const Value t195355[] = {({ const Value t195356[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_3620, undefined, t195356, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t195354, NM(76), SITE(123855), t195355, uint32_t(2)); }); });
(void)({ const Value t195357 = P14_81908; ({ const Value t195358[] = {TX(8301), ({ const Value t195359[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_3620, undefined, t195359, uint32_t(3)); })}; invoke(t195357, NM(225), SITE(123856), t195358, uint32_t(2)); }); });
(void)({ const Value t195360 = P14_81908; ({ const Value t195361[] = {({ const Value t195362[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_3620, undefined, t195362, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t195360, NM(76), SITE(123857), t195361, uint32_t(2)); }); });
(void)({ const Value t195363 = P14_81908; ({ const Value t195364[] = {TX(173), ({ const Value t195365[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_3620, undefined, t195365, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t195363, NM(225), SITE(123858), t195364, uint32_t(3)); }); });
(void)({ const Value t195366 = P14_81908; ({ const Value t195367[] = {({ const Value t195368[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_3620, undefined, t195368, uint32_t(3)); }), TX(1557), Value(0.7)}; invoke(t195366, NM(76), SITE(123859), t195367, uint32_t(3)); }); });
(void)({ const Value t195369 = P14_81908; ({ const Value t195370[] = {({ const Value t195371[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_3620, undefined, t195371, uint32_t(3)); }), TX(1578)}; invoke(t195369, NM(76), SITE(123860), t195370, uint32_t(2)); }); });
(void)({ const Value t195372 = P14_81908; ({ const Value t195373[] = {L2_81913, Value(0.5), TX(2429), Value(0.8)}; invoke(t195372, NM(1753), SITE(123861), t195373, uint32_t(4)); }); });
(void)({ const Value t195374 = P14_81908; ({ const Value t195375[] = {TX(10538), Value(0.9), TX(2429), Value(0.8)}; invoke(t195374, NM(168), SITE(123862), t195375, uint32_t(4)); }); });
Value M7_81914 = TX(10539);
(void)({ const Value t195376 = P14_81908; ({ const Value t195377[] = {M7_81914, TX(1414)}; invoke(t195376, NM(166), SITE(123863), t195377, uint32_t(2)); }); });
(void)({ const Value t195378[] = {P14_81908, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(2434), Value(1.2)}; call(G.bars3_3627, undefined, t195378, uint32_t(7)); });
(void)({ const Value t195379 = P14_81908; ({ const Value t195380[] = {M7_81914, Value(0.5), TX(2429), Value(0.7)}; invoke(t195379, NM(168), SITE(123864), t195380, uint32_t(4)); }); });
(void)({ const Value t195381 = P14_81908; ({ const Value t195382[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t195381, NM(547), SITE(123865), t195382, uint32_t(4)); }); });
Value C4_81915 = TX(10540);
(void)({ const Value t195383 = P14_81908; ({ const Value t195384[] = {C4_81915, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t195383, NM(1754), SITE(123866), t195384, uint32_t(4)); }); });
(void)({ const Value t195385 = P14_81908; ({ const Value t195386[] = {C4_81915, Value(0.5), TX(2429), Value(0.75)}; invoke(t195385, NM(1753), SITE(123867), t195386, uint32_t(4)); }); });
(void)({ const Value t195387 = P14_81908; ({ const Value t195388[] = {TX(10541), Value(0.4), TX(2429), Value(0.6)}; invoke(t195387, NM(1753), SITE(123868), t195388, uint32_t(4)); }); });
(void)({ const Value t195389 = P14_81908; ({ const Value t195390[] = {TX(10542), Value(0.5), TX(2429), Value(0.7)}; invoke(t195389, NM(1753), SITE(123869), t195390, uint32_t(4)); }); });
(void)({ const Value t195391 = P14_81908; ({ const Value t195392[] = {TX(10543), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1345), Value(0.14)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t195391, NM(1754), SITE(123870), t195392, uint32_t(4)); }); });
(void)({ const Value t195393 = P14_81908; ({ const Value t195394[] = {TX(10544), TX(1414)}; invoke(t195393, NM(76), SITE(123871), t195394, uint32_t(2)); }); });
(void)({ const Value t195395 = P14_81908; ({ const Value t195396[] = {TX(10545), Value(0.45), TX(2429), Value(0.55)}; invoke(t195395, NM(1753), SITE(123872), t195396, uint32_t(4)); }); });
(void)({ const Value t195397 = P14_81908; ({ const Value t195398[] = {TX(10546), TX(1414)}; invoke(t195397, NM(166), SITE(123873), t195398, uint32_t(2)); }); });
return undefined;
}
// F6 120344
Value f14129(double d_82699) { Globals& G = *now_; 
return ({ const Value t200697[] = {glue({TX(2443), Value((67.4 - d_82699)), TX(11614), Value((67.4 - d_82699)), TX(11615), Value((67.2 - d_82699)), TX(11616), Value((65.4 - d_82699)), TX(11617), Value((65.2 - d_82699)), TX(11618), Value((65.4 - d_82699)), TX(2442), Value((86.0 + d_82699)), TX(25), Value((65.6 - d_82699)), TX(190), Value((88.6 + d_82699)), TX(11619), Value((89.0 + d_82699)), TX(8369), Value((89.2 + d_82699)), TX(11620), Value((89.0 + d_82699)), TX(25), Value((82.6 + d_82699)), TX(190), Value((87.4 + d_82699)), TX(25), Value((83.6 + d_82699)), TX(11621), Value((83.7 + d_82699)), TX(10670), Value((84.3 + d_82699)), TX(8490), Value((84.4 + d_82699)), TX(2474), Value((84.4 + d_82699))})}; call(G.sym_3618, undefined, t200697, uint32_t(1)); });
}
// front 120376
Value w14131(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82702 = c[0]; 
Value D9_82703 = ({ const Value t200698[] = {G.F36_3680}; call(G.sym_3618, undefined, t200698, uint32_t(1)); });
(void)({ const Value t200699 = P14_82702; ({ const Value t200700[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t200699, NM(518), SITE(125958), t200700, uint32_t(3)); }); });
(void)({ const Value t200701[] = {P14_82702, Value(130.0), Value(14.0), Value(37.0)}; call(G.under5_3624, undefined, t200701, uint32_t(4)); });
(void)({ const Value t200702 = P14_82702; ({ const Value t200703[] = {D9_82703}; invoke(t200702, NM(166), SITE(125959), t200703, uint32_t(1)); }); });
(void)({ const Value t200704[] = {P14_82702, D9_82703, Value(97.3), Value(39.0), Value(135.1)}; call(G.round11_3622, undefined, t200704, uint32_t(5)); });
Value W8_82704 = TX(11628);
(void)({ const Value t200705[] = {P14_82702, W8_82704, TX(11629), Value(95.0), Value(129.0), listed({listed({Value(30.0), Value(105.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3625, undefined, t200705, uint32_t(6)); });
(void)({ const Value t200706 = P14_82702; ({ const Value t200707[] = {W8_82704, Value(0.9), TX(1413), Value(0.95)}; invoke(t200706, NM(168), SITE(125960), t200707, uint32_t(4)); }); });
(void)({ const Value t200708 = P14_82702; ({ const Value t200709[] = {W8_82704, Value(0.3), TX(2429), Value(0.4)}; invoke(t200708, NM(168), SITE(125961), t200709, uint32_t(4)); }); });
(void)({ const Value t200710 = P14_82702; ({ const Value t200711[] = {({ const Value t200712[] = {Value(0.0), Value(121.0), Value(20.0), Value(4.6), Value(1.2)}; call(G.box7_3621, undefined, t200712, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t200710, NM(166), SITE(125962), t200711, uint32_t(3)); }); });
(void)({ const Value t200713 = P14_82702; ({ const Value t200714[] = {TX(11630), Value(0.8), TX(2466), Value(0.9)}; invoke(t200713, NM(168), SITE(125963), t200714, uint32_t(4)); }); });
Value N8_82705 = TX(11631);
(void)({ const Value t200715 = P14_82702; ({ const Value t200716[] = {N8_82705, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(1345), Value(0.7)}), listed({Value(0.4), TX(1345), Value(0.35)}), listed({Value(1.0), TX(1406), Value(0.25)})})}; invoke(t200715, NM(201), SITE(125964), t200716, uint32_t(4)); }); });
(void)({ const Value t200717 = P14_82702; ({ const Value t200718[] = {TX(11632), Value(0.5), TX(2429), Value(0.85)}; invoke(t200717, NM(1753), SITE(125965), t200718, uint32_t(4)); }); });
(void)({ const Value t200719 = P14_82702; ({ const Value t200720[] = {TX(11633), Value(0.7), TX(1406), Value(0.3)}; invoke(t200719, NM(168), SITE(125966), t200720, uint32_t(4)); }); });
(void)({ const Value t200721 = P14_82702; ({ const Value t200722[] = {TX(11634), Value(1.4), TX(1406), Value(0.2)}; invoke(t200721, NM(1753), SITE(125967), t200722, uint32_t(4)); }); });

(void)({ const Value t200723 = P14_82702; ({ const Value t200724[] = {f14132(1.0), TX(1413)}; invoke(t200723, NM(166), SITE(125968), t200724, uint32_t(2)); }); });
(void)({ const Value t200725 = P14_82702; ({ const Value t200726[] = {f14132(1.1), Value(0.4), TX(2429), Value(0.8)}; invoke(t200725, NM(168), SITE(125969), t200726, uint32_t(4)); }); });
(void)({ const Value t200727 = P14_82702; ({ const Value t200728[] = {f14132(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t200727, NM(166), SITE(125970), t200728, uint32_t(2)); }); });
(void)({ const Value t200729 = P14_82702; ({ const Value t200730[] = {f14132(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t200729, NM(201), SITE(125971), t200730, uint32_t(4)); }); });
(void)({ const Value t200731 = P14_82702; ({ const Value t200732[] = {TX(11635), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t200731, NM(1754), SITE(125972), t200732, uint32_t(4)); }); });

(void)({ const Value t200733 = P14_82702; ({ const Value t200734[] = {f14133(1.0), TX(1413)}; invoke(t200733, NM(76), SITE(125973), t200734, uint32_t(2)); }); });
(void)({ const Value t200735 = P14_82702; ({ const Value t200736[] = {f14133(1.1), Value(0.35), TX(2429), Value(0.8)}; invoke(t200735, NM(1753), SITE(125974), t200736, uint32_t(4)); }); });
(void)({ const Value t200737 = P14_82702; ({ const Value t200738[] = {f14133(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t200737, NM(76), SITE(125975), t200738, uint32_t(2)); }); });
for (Walk t200739(listed({Value(54.4), Value(68.6)})); t200739.next();) { Value x_82713 = t200739.now();
(void)({ const Value t200740 = P14_82702; ({ const Value t200741[] = {TX(173), ({ const Value t200742[] = {x_82713, Value(71.0), Value(6.4)}; call(G.ell_3620, undefined, t200742, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t200740, NM(225), SITE(125976), t200741, uint32_t(3)); }); });
}
{ double x_82714 = 12.2;
for (; (x_82714 < 77.0); (void)(x_82714 = (x_82714 + 1.7))) {
(void)({ const Value t200744 = P14_82702; ({ const Value t200745[] = {glue({TX(1625), Value(x_82714), TX(11636), Value(x_82714), TX(11637)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t200744, NM(1753), SITE(125977), t200745, uint32_t(4)); }); });
} }
{ double y_82715 = 66.4;
for (; (y_82715 < 77.0); (void)(y_82715 = (y_82715 + 2.6))) {
(void)({ const Value t200747 = P14_82702; ({ const Value t200748[] = {glue({TX(11638), Value(y_82715), TX(11639), Value(y_82715)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t200747, NM(1753), SITE(125978), t200748, uint32_t(4)); }); });
} }
(void)({ const Value t200749 = P14_82702; ({ const Value t200750[] = {TX(11640), Value(0.6), TX(1414), Value(1.0)}; invoke(t200749, NM(1753), SITE(125979), t200750, uint32_t(4)); }); });
(void)({ const Value t200751 = P14_82702; ({ const Value t200752[] = {TX(11641), Value(0.25), TX(2466), Value(0.6)}; invoke(t200751, NM(1753), SITE(125980), t200752, uint32_t(4)); }); });
Value s2_82708 = ({ const Value t200753[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box7_3621, undefined, t200753, uint32_t(5)); });
(void)({ const Value t200754 = P14_82702; ({ const Value t200755[] = {s2_82708, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t200754, NM(201), SITE(125981), t200755, uint32_t(4)); }); });
(void)({ const Value t200756 = P14_82702; ({ const Value t200757[] = {s2_82708, Value(0.3), TX(2429), Value(0.5)}; invoke(t200756, NM(168), SITE(125982), t200757, uint32_t(4)); }); });
for (Walk t200758(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t200758.next();) { Value x_82716 = t200758.now();
{
(void)({ const Value t200759 = P14_82702; ({ const Value t200760[] = {({ const Value t200761[] = {x_82716, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_3621, undefined, t200761, uint32_t(5)); }), TX(1414)}; invoke(t200759, NM(166), SITE(125983), t200760, uint32_t(2)); }); });
(void)({ const Value t200762 = P14_82702; ({ const Value t200763[] = {({ const Value t200764[] = {x_82716, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_3621, undefined, t200764, uint32_t(5)); }), Value(0.25), TX(2466), Value(0.8)}; invoke(t200762, NM(168), SITE(125984), t200763, uint32_t(4)); }); });
}
}
Value V3_82709 = ({ const Value t200765[] = {TX(11642)}; call(G.sym_3618, undefined, t200765, uint32_t(1)); });
(void)({ const Value t200766 = P14_82702; ({ const Value t200767[] = {V3_82709, TX(1436)}; invoke(t200766, NM(166), SITE(125985), t200767, uint32_t(2)); }); });
(void)({ const Value t200768 = P14_82702; ({ const Value t200769[] = {V3_82709, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.08)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t200768, NM(201), SITE(125986), t200769, uint32_t(4)); }); });
(void)({ const Value t200770 = P14_82702; ({ const Value t200771[] = {TX(11643), TX(1414), Value(0.92)}; invoke(t200770, NM(76), SITE(125987), t200771, uint32_t(3)); }); });
(void)({ const Value t200772 = P14_82702; ({ const Value t200773[] = {TX(11644), Value(0.3), TX(2448), Value(0.5)}; invoke(t200772, NM(1753), SITE(125988), t200773, uint32_t(4)); }); });
(void)({ const Value t200774 = P14_82702; ({ const Value t200775[] = {({ const Value t200776[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3620, undefined, t200776, uint32_t(3)); }), TX(1436)}; invoke(t200774, NM(76), SITE(125989), t200775, uint32_t(2)); }); });
(void)({ const Value t200777 = P14_82702; ({ const Value t200778[] = {({ const Value t200779[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3620, undefined, t200779, uint32_t(3)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t200777, NM(1753), SITE(125990), t200778, uint32_t(4)); }); });
(void)({ const Value t200780 = P14_82702; ({ const Value t200781[] = {({ const Value t200782[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_3620, undefined, t200782, uint32_t(3)); }), TX(1413)}; invoke(t200780, NM(76), SITE(125991), t200781, uint32_t(2)); }); });
(void)({ const Value t200783 = P14_82702; ({ const Value t200784[] = {TX(1838), ({ const Value t200785[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_3620, undefined, t200785, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t200783, NM(225), SITE(125992), t200784, uint32_t(3)); }); });
(void)({ const Value t200786 = P14_82702; ({ const Value t200787[] = {({ const Value t200788[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_3620, undefined, t200788, uint32_t(3)); }), Value(0.4), TX(2448), Value(0.8)}; invoke(t200786, NM(1753), SITE(125993), t200787, uint32_t(4)); }); });
(void)({ const Value t200789 = P14_82702; ({ const Value t200790[] = {({ const Value t200791[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box7_3621, undefined, t200791, uint32_t(5)); }), TX(1414)}; invoke(t200789, NM(166), SITE(125994), t200790, uint32_t(2)); }); });
(void)({ const Value t200792 = P14_82702; ({ const Value t200793[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t200792, NM(547), SITE(125995), t200793, uint32_t(4)); }); });
Value M7_82710 = ({ const Value t200794[] = {TX(11645)}; call(G.sym_3618, undefined, t200794, uint32_t(1)); });
(void)({ const Value t200795 = P14_82702; ({ const Value t200796[] = {M7_82710, TX(1413)}; invoke(t200795, NM(166), SITE(125996), t200796, uint32_t(2)); }); });
(void)({ const Value t200797 = P14_82702; ({ const Value t200798[] = {M7_82710, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(2429), Value(0.8)}), listed({Value(0.2), TX(2448), Value(0.6)}), listed({Value(0.4), TX(2429), Value(0.4)}), listed({Value(0.54), TX(2448), Value(0.3)}), listed({Value(0.66), TX(1557), Value(0.75)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t200797, NM(201), SITE(125997), t200798, uint32_t(4)); }); });
(void)({ const Value t200799 = P14_82702; ({ const Value t200800[] = {M7_82710, Value(0.4), TX(2429), Value(0.8)}; invoke(t200799, NM(168), SITE(125998), t200800, uint32_t(4)); }); });
(void)({ const Value t200801 = P14_82702; ({ const Value t200802[] = {TX(11646), Value(0.4), TX(2429), Value(0.4)}; invoke(t200801, NM(1753), SITE(125999), t200802, uint32_t(4)); }); });
(void)({ const Value t200803 = P14_82702; ({ const Value t200804[] = {TX(11647), TX(1413)}; invoke(t200803, NM(76), SITE(126000), t200804, uint32_t(2)); }); });
(void)({ const Value t200805 = P14_82702; ({ const Value t200806[] = {TX(11648), Value(0.4), TX(2429), Value(0.7)}; invoke(t200805, NM(1753), SITE(126001), t200806, uint32_t(4)); }); });
(void)({ const Value t200807 = P14_82702; ({ const Value t200808[] = {TX(11649), Value(0.5), TX(2448), Value(0.7)}; invoke(t200807, NM(1753), SITE(126002), t200808, uint32_t(4)); }); });
return undefined;
}
// bonnet 121556
Value w14165(const Call& c) { (void)c;     Value P14_83020 = c[0]; 
(void)({ const Value t202821 = P14_83020; ({ const Value t202822[] = {TX(11513), TX(1414)}; invoke(t202821, NM(166), SITE(126790), t202822, uint32_t(2)); }); });
Value N8_83021 = TX(12062);
(void)({ const Value t202823 = P14_83020; ({ const Value t202824[] = {N8_83021, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.5), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t202823, NM(201), SITE(126791), t202824, uint32_t(4)); }); });
(void)({ const Value t202825 = P14_83020; ({ const Value t202826[] = {TX(12063), Value(0.4), TX(2429), Value(0.55)}; invoke(t202825, NM(168), SITE(126792), t202826, uint32_t(4)); }); });
(void)({ const Value t202827 = P14_83020; ({ const Value t202828[] = {TX(12064), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1414), Value(0.9)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; invoke(t202827, NM(201), SITE(126793), t202828, uint32_t(4)); }); });
(void)({ const Value t202829 = P14_83020; ({ const Value t202830[] = {TX(12065), TX(1414)}; invoke(t202829, NM(166), SITE(126794), t202830, uint32_t(2)); }); });
(void)({ const Value t202831 = P14_83020; ({ const Value t202832[] = {TX(12066), Value(1.6), TX(1414), Value(1.0)}; invoke(t202831, NM(168), SITE(126795), t202832, uint32_t(4)); }); });
(void)({ const Value t202833 = P14_83020; ({ const Value t202834[] = {TX(12067), Value(0.4), TX(2448), Value(0.6)}; invoke(t202833, NM(168), SITE(126796), t202834, uint32_t(4)); }); });
return undefined;
}
// front 121964
Value w14180(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83137 = c[0]; 
(void)({ const Value t203495 = P14_83137; ({ const Value t203496[] = {({ const Value t203497[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_3572, undefined, t203497, uint32_t(4)); }), TX(1414)}; invoke(t203495, NM(166), SITE(127048), t203496, uint32_t(2)); }); });
(void)({ const Value t203498 = P14_83137; ({ const Value t203499[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t203498, NM(518), SITE(127049), t203499, uint32_t(3)); }); });
(void)({ const Value t203500[] = {P14_83137, ({ const Value t203501[] = {G.E45f_3704}; call(G.half2_3567, undefined, t203501, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_3574, undefined, t203500, uint32_t(6)); });
Value T4_83138 = ({ const Value t203502[] = {TX(12184)}; call(G.half2_3567, undefined, t203502, uint32_t(1)); });
(void)({ const Value t203503 = P14_83137; ({ const Value t203504[] = {T4_83138, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t203503, NM(166), SITE(127050), t203504, uint32_t(2)); }); });
(void)({ const Value t203505 = P14_83137; ({ const Value t203506[] = {T4_83138, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t203505, NM(201), SITE(127051), t203506, uint32_t(4)); }); });
(void)({ const Value t203507[] = {P14_83137, ({ const Value t203508[] = {TX(12185)}; call(G.half2_3567, undefined, t203508, uint32_t(1)); }), ({ const Value t203509[] = {TX(12186)}; call(G.half2_3567, undefined, t203509, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane5_3576, undefined, t203507, uint32_t(5)); });
(void)({ const Value t203510 = P14_83137; ({ const Value t203511[] = {({ const Value t203512[] = {TX(12187)}; call(G.shut_3569, undefined, t203512, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.72)}; invoke(t203510, NM(76), SITE(127052), t203511, uint32_t(3)); }); });
(void)({ const Value t203513 = P14_83137; ({ const Value t203514[] = {({ const Value t203515[] = {Value((-9.4)), Value(97.0), Value(18.8), Value(5.6), Value(1.8)}; call(G.box6_3572, undefined, t203515, uint32_t(5)); }), TX(1414), Value(0.85)}; invoke(t203513, NM(166), SITE(127053), t203514, uint32_t(3)); }); });
(void)({ const Value t203516 = P14_83137; ({ const Value t203517[] = {({ const Value t203518[] = {TX(12188)}; call(G.run4_3570, undefined, t203518, uint32_t(1)); }), Value(1.1), TX(1414), Value(0.95)}; invoke(t203516, NM(168), SITE(127054), t203517, uint32_t(4)); }); });
(void)({ const Value t203519 = P14_83137; ({ const Value t203520[] = {({ const Value t203521[] = {TX(12189)}; call(G.half2_3567, undefined, t203521, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(1345), Value(0.34)}), listed({Value(0.5), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1406), Value(0.06)})})}; invoke(t203519, NM(201), SITE(127055), t203520, uint32_t(4)); }); });
(void)({ const Value t203522 = P14_83137; ({ const Value t203523[] = {({ const Value t203524[] = {TX(12190)}; call(G.run4_3570, undefined, t203524, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.6)}; invoke(t203522, NM(168), SITE(127056), t203523, uint32_t(4)); }); });
Value O2_83139 = ({ const Value t203525[] = {TX(12191)}; call(G.shut_3569, undefined, t203525, uint32_t(1)); });
(void)({ const Value t203526 = P14_83137; ({ const Value t203527[] = {O2_83139, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t203526, NM(76), SITE(127057), t203527, uint32_t(2)); }); });
for (Walk t203528(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t203528.next();) { Value y_83143 = t203528.now();
(void)({ const Value t203529 = P14_83137; ({ const Value t203530[] = {glue({TX(8458), y_83143, TX(8728), Value(Jround((40.0 + ((num(y_83143) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t203529, NM(1753), SITE(127058), t203530, uint32_t(4)); }); });
}
(void)({ const Value t203531 = P14_83137; ({ const Value t203532[] = {O2_83139, Value(0.5), TX(2429), Value(0.8)}; invoke(t203531, NM(1753), SITE(127059), t203532, uint32_t(4)); }); });
(void)({ const Value t203533 = P14_83137; ({ const Value t203534[] = {({ const Value t203535[] = {TX(12192)}; call(G.shut_3569, undefined, t203535, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.36)})})}; invoke(t203533, NM(1754), SITE(127060), t203534, uint32_t(4)); }); });
Value L2_83140 = ({ const Value t203536[] = {TX(12193)}; call(G.shut_3569, undefined, t203536, uint32_t(1)); });
(void)({ const Value t203537 = P14_83137; ({ const Value t203538[] = {L2_83140, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t203537, NM(76), SITE(127061), t203538, uint32_t(2)); }); });
(void)({ const Value t203539 = P14_83137; ({ const Value t203540[] = {({ const Value t203541[] = {TX(12194)}; call(G.shut_3569, undefined, t203541, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t203539, NM(1754), SITE(127062), t203540, uint32_t(4)); }); });
(void)({ const Value t203542 = P14_83137; ({ const Value t203543[] = {({ const Value t203544[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov2_3571, undefined, t203544, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t203542, NM(76), SITE(127063), t203543, uint32_t(2)); }); });
(void)({ const Value t203545 = P14_83137; ({ const Value t203546[] = {TX(173), ({ const Value t203547[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov2_3571, undefined, t203547, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t203545, NM(225), SITE(127064), t203546, uint32_t(3)); }); });
(void)({ const Value t203548 = P14_83137; ({ const Value t203549[] = {({ const Value t203550[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov2_3571, undefined, t203550, uint32_t(3)); }), Value(0.5), TX(1413), Value(0.9)}; invoke(t203548, NM(1753), SITE(127065), t203549, uint32_t(4)); }); });
(void)({ const Value t203551 = P14_83137; ({ const Value t203552[] = {({ const Value t203553[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov2_3571, undefined, t203553, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t203551, NM(76), SITE(127066), t203552, uint32_t(2)); }); });
(void)({ const Value t203554 = P14_83137; ({ const Value t203555[] = {TX(1481), ({ const Value t203556[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov2_3571, undefined, t203556, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t203554, NM(225), SITE(127067), t203555, uint32_t(3)); }); });
(void)({ const Value t203557 = P14_83137; ({ const Value t203558[] = {({ const Value t203559[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov2_3571, undefined, t203559, uint32_t(3)); }), Value(0.5), TX(1413), Value(0.9)}; invoke(t203557, NM(1753), SITE(127068), t203558, uint32_t(4)); }); });
(void)({ const Value t203560 = P14_83137; ({ const Value t203561[] = {TX(1838), ({ const Value t203562[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov2_3571, undefined, t203562, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t203560, NM(225), SITE(127069), t203561, uint32_t(3)); }); });
(void)({ const Value t203563 = P14_83137; ({ const Value t203564[] = {L2_83140, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t203563, NM(1754), SITE(127070), t203564, uint32_t(4)); }); });
(void)({ const Value t203565 = P14_83137; ({ const Value t203566[] = {L2_83140, Value(0.55), TX(2429), Value(0.8)}; invoke(t203565, NM(1753), SITE(127071), t203566, uint32_t(4)); }); });
Value e_83141 = ({ const Value t203567[] = {TX(12195)}; call(G.shut_3569, undefined, t203567, uint32_t(1)); });
(void)({ const Value t203568 = P14_83137; ({ const Value t203569[] = {e_83141, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t203568, NM(76), SITE(127072), t203569, uint32_t(2)); }); });
(void)({ const Value t203570 = P14_83137; ({ const Value t203571[] = {TX(8301), ({ const Value t203572[] = {TX(12196)}; call(G.shut_3569, undefined, t203572, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t203570, NM(225), SITE(127073), t203571, uint32_t(3)); }); });
(void)({ const Value t203573 = P14_83137; ({ const Value t203574[] = {e_83141, Value(0.4), TX(2429), Value(0.7)}; invoke(t203573, NM(1753), SITE(127074), t203574, uint32_t(4)); }); });
(void)({ const Value t203575 = P14_83137; ({ const Value t203576[] = {({ const Value t203577[] = {TX(12197)}; call(G.shut_3569, undefined, t203577, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t203575, NM(76), SITE(127075), t203576, uint32_t(2)); }); });
for (Walk t203578(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t203578.next();) { Value x_83144 = t203578.now();
(void)({ const Value t203579 = P14_83137; ({ const Value t203580[] = {glue({TX(1625), x_83144, TX(12198)}), Value(0.7), TX(1436), Value(0.9)}; invoke(t203579, NM(1753), SITE(127076), t203580, uint32_t(4)); }); });
}
for (Walk t203581(listed({Value(33.0), Value(37.4)})); t203581.next();) { Value y_83145 = t203581.now();
(void)({ const Value t203582 = P14_83137; ({ const Value t203583[] = {glue({TX(12199), y_83145, TX(12200)}), Value(0.6), TX(1436), Value(0.8)}; invoke(t203582, NM(1753), SITE(127077), t203583, uint32_t(4)); }); });
}
Value G15_83142 = ({ const Value t203584[] = {TX(12201)}; call(G.half2_3567, undefined, t203584, uint32_t(1)); });
(void)({ const Value t203585 = P14_83137; ({ const Value t203586[] = {G15_83142, TX(1414)}; invoke(t203585, NM(166), SITE(127078), t203586, uint32_t(2)); }); });
for (Walk t203587(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t203587.next();) { Value x_83146 = t203587.now();
{
(void)({ const Value t203588 = P14_83137; ({ const Value t203589[] = {glue({TX(1625), x_83146, TX(12202)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t203588, NM(168), SITE(127079), t203589, uint32_t(4)); }); });
if (truthy(x_83146)) {
(void)({ const Value t203590 = P14_83137; ({ const Value t203591[] = {glue({TX(1625), Value((-num(x_83146))), TX(12202)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t203590, NM(168), SITE(127080), t203591, uint32_t(4)); }); });
}
}
}
for (Walk t203592(listed({Value(27.4), Value(31.8), Value(36.2)})); t203592.next();) { Value y_83147 = t203592.now();
(void)({ const Value t203593 = P14_83137; ({ const Value t203594[] = {glue({TX(11103), y_83147, TX(12203)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t203593, NM(168), SITE(127081), t203594, uint32_t(4)); }); });
}
(void)({ const Value t203595 = P14_83137; ({ const Value t203596[] = {({ const Value t203597[] = {TX(12201)}; call(G.half2_3567, undefined, t203597, uint32_t(1)); }), Value(0.6), TX(2429), Value(0.8)}; invoke(t203595, NM(168), SITE(127082), t203596, uint32_t(4)); }); });
(void)({ const Value t203598 = P14_83137; ({ const Value t203599[] = {({ const Value t203600[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov2_3571, undefined, t203600, uint32_t(3)); }), TX(1414)}; invoke(t203598, NM(76), SITE(127083), t203599, uint32_t(2)); }); });
(void)({ const Value t203601 = P14_83137; ({ const Value t203602[] = {({ const Value t203603[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3571, undefined, t203603, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t203601, NM(76), SITE(127084), t203602, uint32_t(2)); }); });
(void)({ const Value t203604 = P14_83137; ({ const Value t203605[] = {({ const Value t203606[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3571, undefined, t203606, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t203604, NM(1754), SITE(127085), t203605, uint32_t(4)); }); });
(void)({ const Value t203607 = P14_83137; ({ const Value t203608[] = {({ const Value t203609[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov2_3571, undefined, t203609, uint32_t(3)); }), Value(0.4), TX(1413), Value(0.7)}; invoke(t203607, NM(1753), SITE(127086), t203608, uint32_t(4)); }); });
(void)({ const Value t203610 = P14_83137; ({ const Value t203611[] = {({ const Value t203612[] = {TX(12204)}; call(G.half2_3567, undefined, t203612, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.16)})})}; invoke(t203610, NM(201), SITE(127087), t203611, uint32_t(4)); }); });
(void)({ const Value t203613 = P14_83137; ({ const Value t203614[] = {({ const Value t203615[] = {TX(12205)}; call(G.arch2_3568, undefined, t203615, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.6)}; invoke(t203613, NM(168), SITE(127088), t203614, uint32_t(4)); }); });
(void)({ const Value t203616 = P14_83137; ({ const Value t203617[] = {({ const Value t203618[] = {TX(12206)}; call(G.half2_3567, undefined, t203618, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t203616, NM(166), SITE(127089), t203617, uint32_t(3)); }); });
(void)({ const Value t203619 = P14_83137; ({ const Value t203620[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t203619, NM(547), SITE(127090), t203620, uint32_t(4)); }); });
(void)({ const Value t203621 = P14_83137; ({ const Value t203622[] = {({ const Value t203623[] = {TX(12207)}; call(G.run4_3570, undefined, t203623, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t203621, NM(1753), SITE(127091), t203622, uint32_t(4)); }); });
return undefined;
}
// function 124466
Value w14353(const Call& c) { Globals& G = *now_; (void)c;   const Value e_84076 = c.fn->held_()[0];  Value i_84081 = c[0]; 
return ({ const Value t208241[] = {get(e_84076, NM(584), SITE(128550)), element(get(e_84076, NM(168), SITE(128551)), i_84081), get(e_84076, NM(529), SITE(128552))}; call(G.add9_3750, undefined, t208241, uint32_t(3)); });
}
// function 125243
Value w14447(const Call& c) { (void)c;   const Value size2_84383 = c.fn->held_()[0];  Value t_84385 = c[0]; 
return Value(equal(get(t_84385, NM(30), SITE(129313)), size2_84383));
}
// function 125392
Value w14462(const Call& c) { (void)c;   const Value k_84482 = c.fn->held_()[0];  Value v_84483 = c[0]; 
return Value(Jmin(255.0, (num(v_84483) * num(k_84482))));
}
// waits 125525
Value w14481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84607 = c[0]; Value ms_84608 = c[1]; 
if (less(ms_84608, Value(40.0), 0)) {
(void)({ const bool t209455 = false; set(self, NM(1978), Value(t209455), SITE(129662)); t209455; });
}
if (truthy(({ const bool t209456 = less(ms_84608, Value(3000.0), 1); t209456 ? Value(t209456) : get(self, NM(1978), SITE(129663)); }))) {
return Value(false);
}
Value t_84609 = get(({ const Value t209457 = get(self, NM(30), SITE(129664)); ({ const Value t209458[] = {s2_84607}; invoke(t209457, NM(66), SITE(129665), t209458, uint32_t(1)); }); }), NM(1271), SITE(129666));
if ((!truthy(({ const Value t209459[] = {get(self, NM(30), SITE(129667)), s2_84607}; call(G.domeAt_2502, undefined, t209459, uint32_t(2)); })) && !truthy(({ Value t209461; t209461 = ({ const Value t209463 = ({ const Value t209462 = t_84609; if (t209462.none()) goto L209460; get(t209462, NM(1315), SITE(129668)); }); ({ const Value t209464[] = {Value(function(w14482, "", 1, {s2_84607}, 2))}; invoke(t209463, NM(8), SITE(129669), t209464, uint32_t(1)); }); }); L209460: t209461; })))) {
return Value(false);
}
for (Walk t209465(({ const Value t209466 = get(get(get(self, NM(1369), SITE(129670)), NM(1740), SITE(129671)), NM(183), SITE(129672)); invoke(t209466, NM(1277), SITE(129673), nullptr, uint32_t(0)); })); t209465.next();) { Value q2_84611 = t209465.now();
if (truthy(({ const bool t209470 = (less(add(get(q2_84611, NM(64), SITE(129674)), Value(100.0)), s2_84607, 1) && ({ Value t209467 = get(q2_84611, NM(64), SITE(129675)); less(t209467, add(s2_84607, Value(300.0)), 0); })); !t209470 ? Value(t209470) : ({ const Value t209468 = get(q2_84611, NM(419), SITE(129676)); ({ const Value t209469[] = {Value(function(w14483, "", 1, {}, 2))}; invoke(t209468, NM(8), SITE(129677), t209469, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t209471 = true; set(self, NM(1978), Value(t209471), SITE(129678)); t209471; });
return Value(false);
}
}
}
return Value(true);
}
// white 125680
Value w14498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84723 = c[0]; 
Value m3_84724 = ({ Value t209729; t209729 = ({ const Value t209730 = get(get(self, NM(286), SITE(129876)), NM(3080), SITE(129877)); if (t209730.none()) goto L209728; get(t209730, NM(3076), SITE(129878)); }); L209728: t209729; }); Value inn_84725 = ({ const Value t209732 = ({ const Value t209731[] = {get(self, NM(30), SITE(129879)), s2_84723}; call(G.underAt_2501, undefined, t209731, uint32_t(2)); }); !truthy(t209732) ? t209732 : m3_84724; }); Value D9_84726 = (truthy(inn_84725) ? ({ const Value t209733 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t209734[] = {Value(function(w14499, "", 1, {m3_84724}, 2))}; invoke(t209733, NM(41), SITE(129880), t209734, uint32_t(1)); }); }) : ({ const Value t209738 = ({ Value t209736; t209736 = ({ const Value t209737 = get(get(self, NM(286), SITE(129881)), NM(3080), SITE(129882)); if (t209737.none()) goto L209735; get(t209737, NM(3081), SITE(129883)); }); L209735: t209736; }); truthy(t209738) ? t209738 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_84727 = Jmax(0.0, (0.46 - num(({ const Value t209739 = global(NM(39), SITE(129884)); ({ Arr* t209740 = array(1); spread(t209740, D9_84726); const Value t209740r = invoke(t209739, NM(260), SITE(129885), t209740->a, uint32_t(t209740->n)); keep(t209740); t209740r; }); }))));
return listed({add(element(D9_84726, 0.0), Value(d_84727)), add(element(D9_84726, 1.0), Value((d_84727 * 0.86))), add(element(D9_84726, 2.0), Value((d_84727 * 0.68)))});
}
// canAhead 126795
Value w14582(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_3856, null)) {
{
(void)({ const Value t211397 = G.GL2_3826; invoke(t211397, NM(488), SITE(131343), nullptr, uint32_t(0)); });
(void)(G.can4_3856 = Value(!!truthy(get(G.GL2_3826, NM(539), SITE(131344)))));
}
}
return G.can4_3856;
}
// constructor 126803
Value w14583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_85359 = c[0]; Value opt_85360 = c[1]; 
(void)({ const Value t211399 = ({ const Value t211398[] = {world_85359}; call(G.leftHand_3039, undefined, t211398, uint32_t(1)); }); set(self, NM(37), t211399, SITE(131345)); t211399; });
(void)({ const Value t211406 = ({ const Value t211400 = G.GL2_3826; ({ const Value t211401[] = {Value(!truthy(({ const bool t211405 = equal(get(get(world_85359, NM(63), SITE(131346)), NM(1), SITE(131347)), TX(43)); t211405 ? Value(t211405) : ({ Value t211403; t211403 = ({ const Value t211404 = opt_85360; if (t211404.none()) goto L211402; get(t211404, NM(1288), SITE(131348)); }); L211402: t211403; }); })))}; invoke(t211400, NM(1023), SITE(131349), t211401, uint32_t(1)); }); }); set(self, NM(286), t211406, SITE(131350)); t211406; });
(void)({ const Value t211407 = get(get(self, NM(286), SITE(131351)), NM(609), SITE(131352)); set(self, NM(609), t211407, SITE(131353)); t211407; });
(void)({ const Value t211408 = world_85359; set(self, NM(30), t211408, SITE(131354)); t211408; });
(void)({ const Value t211410 = ({ const Value t211409[] = {world_85359}; construct(G.Track_3025, t211409, uint32_t(1)); }); set(self, NM(1415), t211410, SITE(131355)); t211410; });
(void)({ const Value t211412 = ({ const Value t211411[] = {get(self, NM(286), SITE(131356)), world_85359, opt_85360}; construct(G.Mirror_3775, t211411, uint32_t(3)); }); set(self, NM(1740), t211412, SITE(131357)); t211412; });
(void)({ const Value t211416 = ({ Value t211415 = get(self, NM(1740), SITE(131358)); ({ const Value t211414 = ({ const Value t211413[] = {Value(function(w14584, "", 1, {self}, 2))}; construct(G.Sky_3387, t211413, uint32_t(1)); }); set(t211415, NM(295), t211414, SITE(131359)); t211414; }); }); set(self, NM(295), t211416, SITE(131360)); t211416; });
(void)({ Value t211418 = get(self, NM(295), SITE(131363)); ({ const bool t211417 = !!truthy(get(get(self, NM(1740), SITE(131361)), NM(117), SITE(131362))); set(t211418, NM(1305), Value(t211417), SITE(131364)); t211417; }); });
(void)({ const double t211419 = 0.0; set(self, NM(97), Value(t211419), SITE(131365)); t211419; });
(void)({ const double t211420 = 0.0; set(self, NM(1252), Value(t211420), SITE(131366)); t211420; });
(void)({ const Value t211421 = construct(G.Others_3843, nullptr, uint32_t(0)); set(self, NM(959), t211421, SITE(131367)); t211421; });
(void)({ const Value t211423 = ({ const Value t211422[] = {get(self, NM(286), SITE(131368))}; construct(G.Fall_3849, t211422, uint32_t(1)); }); set(self, NM(1856), t211423, SITE(131369)); t211423; });
(void)({ const Value t211424 = construct(G.Clouds_3850, nullptr, uint32_t(0)); set(self, NM(2702), t211424, SITE(131370)); t211424; });
(void)({ const Value t211426 = ({ const Value t211425[] = {get(self, NM(286), SITE(131371))}; construct(G.Herd_3792, t211425, uint32_t(1)); }); set(self, NM(1429), t211426, SITE(131372)); t211426; });
(void)({ const Value t211428 = ({ const Value t211427[] = {get(self, NM(286), SITE(131373))}; construct(G.Folk_3808, t211427, uint32_t(1)); }); set(self, NM(107), t211428, SITE(131374)); t211428; });
(void)({ const Value t211430 = ((equal(get(get(world_85359, NM(63), SITE(131375)), NM(1), SITE(131376)), TX(43)) && !truthy(get(world_85359, NM(71), SITE(131377)))) ? ({ const Value t211429[] = {self}; construct(G.MoonView_3799, t211429, uint32_t(1)); }) : null); set(self, NM(299), t211430, SITE(131378)); t211430; });
(void)({ const Value t211431 = construct(G.Yard_3815, nullptr, uint32_t(0)); set(self, NM(1397), t211431, SITE(131379)); t211431; });
(void)({ const Value t211432 = construct(G.Alive_3156, nullptr, uint32_t(0)); set(self, NM(2004), t211432, SITE(131380)); t211432; });
(void)({ const Value t211434 = ({ const Value t211433[] = {G.Heap_3373}; construct(G.Trains_3084, t211433, uint32_t(1)); }); set(self, NM(3111), t211434, SITE(131381)); t211434; });
(void)({ const Value t211436 = ({ const Value t211435[] = {get(self, NM(286), SITE(131382))}; construct(G.SunMap_3831, t211435, uint32_t(1)); }); set(self, NM(230), t211436, SITE(131383)); t211436; });
(void)({ const Value t211438 = ({ const Value t211437[] = {Value(48000.0)}; construct(global(NM(490), SITE(131384)), t211437, uint32_t(1)); }); set(self, NM(3122), t211438, SITE(131385)); t211438; });
(void)({ const Value t211440 = ({ const Value t211439[] = {Value(16384.0)}; construct(global(NM(490), SITE(131386)), t211439, uint32_t(1)); }); set(self, NM(3123), t211440, SITE(131387)); t211440; });
(void)({ const Value t211441 = null; set(self, NM(576), t211441, SITE(131388)); t211441; });
(void)({ const Value t211446 = ({ const Value t211444 = ({ const Value t211442 = global(NM(31), SITE(131389)); ({ const Value t211443[] = {TX(310)}; invoke(t211442, NM(604), SITE(131390), t211443, uint32_t(1)); }); }); ({ const Value t211445[] = {TX(311)}; invoke(t211444, NM(605), SITE(131391), t211445, uint32_t(1)); }); }); set(self, NM(3075), t211446, SITE(131392)); t211446; });
(void)({ const double t211447 = 64.0; set(get(get(self, NM(3075), SITE(131393)), NM(1476), SITE(131394)), NM(51), Value(t211447), SITE(131395)); t211447; });
(void)({ const double t211448 = 64.0; set(get(get(self, NM(3075), SITE(131396)), NM(1476), SITE(131397)), NM(344), Value(t211448), SITE(131398)); t211448; });
return self;
}
// function 126845
Value w14589(const Call& c) { (void)c;     Value v_85374 = c[0]; 
return Value((num(v_85374) / 255.0));
}
// shine 126861
Value w14594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85388 = c[0]; Value r_85389 = c[1]; Value c2_85390 = c[2]; Value a2_85391 = c[3]; 
Value e_85392 = get(self, NM(783), SITE(131433)); double x_85393 = ({ Value t211500 = element(p_85388, 0.0); (num(t211500) - num(element(e_85392, 0.0))); }); double y_85394 = ({ Value t211501 = element(p_85388, 1.0); (num(t211501) - num(element(e_85392, 1.0))); }); double z_85395 = ({ Value t211502 = element(p_85388, 2.0); (num(t211502) - num(element(e_85392, 2.0))); }); double k_85396 = (1.0 - Jmin(0.12, (0.9 / ({ const double t211503 = Jhypot({x_85393, y_85394, z_85395}); truthy(t211503) ? t211503 : 1.0; }))));
(void)({ const Value t211504 = self; ({ const Value t211505[] = {listed({add(element(e_85392, 0.0), Value((x_85393 * k_85396))), add(element(e_85392, 1.0), Value((y_85394 * k_85396))), add(element(e_85392, 2.0), Value((z_85395 * k_85396)))}), Value((num(r_85389) * k_85396)), c2_85390, a2_85391}; invoke(t211504, NM(805), SITE(131434), t211505, uint32_t(4)); }); });
return undefined;
}
// wire 126924
Value w14599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_85446 = c[0]; 
Value o_85447 = Value(object());
for (Keys t211615(st4_85446); t211615.next();) { Value k_85451 = t211615.now();
{
Value v_85452 = element(st4_85446, k_85451);
if (((equal(Value(kindOf(v_85452)), TX(1736)) || equal(Value(kindOf(v_85452)), TX(88))) || equal(Value(kindOf(v_85452)), TX(12928)))) {
(void)({ const Value t211616 = v_85452; put(o_85447, k_85451, t211616); t211616; });
}
}
}
Value W8_85448 = get(get(self, NM(30), SITE(131471)), NM(389), SITE(131472)); Value H6_85449 = get(get(self, NM(968), SITE(131473)), NM(102), SITE(131474)); Value here3_85450 = Value(object());
for (Walk t211617(G.AIR6_3859); t211617.next();) { Value k_85453 = t211617.now();
if (({ Value t211618 = element(H6_85449, k_85453); !equal(t211618, ({ 0.0; undefined; })); })) {
(void)({ const Value t211619 = element(H6_85449, k_85453); put(here3_85450, k_85453, t211619); t211619; });
}
}
if (truthy(get(st4_85446, NM(389), SITE(131475)))) {
(void)({ const Value t211620 = get(st4_85446, NM(389), SITE(131476)); set(o_85447, NM(389), t211620, SITE(131477)); t211620; });
}
if (truthy(get(st4_85446, NM(2702), SITE(131478)))) {
(void)({ const Value t211621 = get(st4_85446, NM(2702), SITE(131479)); set(o_85447, NM(2702), t211621, SITE(131480)); t211621; });
}
(void)({ const Value t211622 = here3_85450; set(o_85447, NM(102), t211622, SITE(131481)); t211622; });
(void)({ const Value t211627 = (truthy(W8_85448) ? made(SHAPE(2016), {({ const Value t211623 = get(W8_85448, NM(9), SITE(131482)); truthy(t211623) ? t211623 : TX(26); }), ({ const Value t211624 = get(W8_85448, NM(919), SITE(131483)); truthy(t211624) ? t211624 : TX(26); }), ({ const Value t211625 = get(W8_85448, NM(832), SITE(131484)); !t211625.none() ? t211625 : Value(1.0); }), ({ Obj* t211626 = object(1); copyInto(t211626, get(W8_85448, NM(2703), SITE(131485))); Value{t211626}; })}) : made(SHAPE(2016), {TX(26), TX(26), Value(1.0), Value(object())})); set(o_85447, NM(295), t211627, SITE(131486)); t211627; });
return o_85447;
}
// function 127133
Value w14612(const Call& c) { (void)c;   const Value s2_85468 = c.fn->held_()[0];  Value q2_85570 = c[0]; 
return ({ const Value t212278 = ({ const Value t212276 = get(q2_85570, NM(423), SITE(132145)); !truthy(t212276) ? t212276 : get(q2_85570, NM(104), SITE(132146)); }); !truthy(t212278) ? t212278 : Value(({ Value t212277 = get(q2_85570, NM(90), SITE(132147)); less(t212277, Value((num(s2_85468) - 20.0)), 1); })); });
}
// function 128703
Value w14793(const Call& c) { (void)c;     const Value t214235 = listOf(c[0]); Value b_86509 = element(t214235, 0.0); Value h4_86510 = element(t214235, 1.0); Value i_86511 = c[1]; 
return listed({b_86509, h4_86510, Value(false), i_86511});
}
// crank 128848
Value w14823(const Call& c) { (void)c;     Value D9_86662 = c[0]; Value b_86663 = c[1]; Value h4_86664 = c[2]; Value x_86665 = c[3]; Value y_86666 = c[4]; Value t214546 = c[5]; if (t214546.undef()) t214546 = TX(2466); Value col_86667 = t214546; 
(void)({ const Value t214547 = D9_86662; ({ const Value t214548[] = {({ const Value t214549 = D9_86662; ({ const Value t214550[] = {b_86663, h4_86664, Value(2.4)}; invoke(t214549, NM(40), SITE(134077), t214550, uint32_t(3)); }); }), TX(2434), Value(1.0), Value(1.0)}; invoke(t214547, NM(166), SITE(134078), t214548, uint32_t(4)); }); });
(void)({ const Value t214551 = D9_86662; ({ const Value t214552[] = {({ const Value t214553 = D9_86662; ({ const Value t214554[] = {b_86663, h4_86664, Value(2.4)}; invoke(t214553, NM(40), SITE(134079), t214554, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.8), Value(1.0)}; invoke(t214551, NM(313), SITE(134080), t214552, uint32_t(5)); }); });
(void)({ const Value t214555 = D9_86662; ({ const Value t214556[] = {listed({listed({b_86663, h4_86664}), listed({add(b_86663, x_86665), add(h4_86664, y_86666)})}), Value(1.7), col_86667, Value(1.0), Value(3.0)}; invoke(t214555, NM(168), SITE(134081), t214556, uint32_t(5)); }); });
(void)({ const Value t214557 = D9_86662; ({ const Value t214558[] = {listed({listed({Value((num(b_86663) - 0.3)), h4_86664}), listed({Value((num(add(b_86663, x_86665)) - 0.3)), add(h4_86664, y_86666)})}), Value(0.3), TX(1557), Value(0.3), Value(3.0)}; invoke(t214557, NM(168), SITE(134082), t214558, uint32_t(5)); }); });
(void)({ const Value t214559 = D9_86662; ({ const Value t214560[] = {({ const Value t214561 = D9_86662; ({ const Value t214562[] = {add(b_86663, x_86665), add(h4_86664, y_86666), Value(2.0)}; invoke(t214561, NM(40), SITE(134083), t214562, uint32_t(3)); }); }), TX(1414), Value(1.0), Value(6.0)}; invoke(t214559, NM(166), SITE(134084), t214560, uint32_t(4)); }); });
(void)({ const Value t214563 = D9_86662; ({ const Value t214564[] = {({ const Value t214565 = D9_86662; ({ const Value t214566[] = {add(b_86663, x_86665), add(h4_86664, y_86666), Value(2.0)}; invoke(t214565, NM(40), SITE(134085), t214566, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.7), Value(6.0)}; invoke(t214563, NM(313), SITE(134086), t214564, uint32_t(5)); }); });
return undefined;
}
// hex9 130335
Value w14909(const Call& c) { (void)c;     Value s2_86933 = c[0]; 
Value q2_86934 = ({ const Value t216351 = regex(TX(12868), "i"); ({ const Value t216352[] = {({ const Value t216353 = s2_86933; truthy(t216353) ? t216353 : TX(26); })}; invoke(t216351, NM(3056), SITE(134947), t216352, uint32_t(1)); }); });
return (truthy(q2_86934) ? ({ const Value t216354 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t216355[] = {Value(function(w14910, "", 1, {q2_86934}, 2))}; invoke(t216354, NM(41), SITE(134948), t216355, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 131174
Value w14987(const Call& c) { (void)c;     Value p_87301 = c[0]; 
return element(p_87301, 0.0);
}
// clip 131597
Value w15032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87437 = c[0]; Value u_87438 = c[1]; 
Value K_87439 = get(p_87437, NM(421), SITE(135832)); Value n3_87440 = lengthOf(K_87439, SITE(135833));
double i_87441 = 0.0;
while ((({ double t217549 = i_87441; (t217549 < (num(n3_87440) - 2.0)); }) && less(get(element(K_87439, (i_87441 + 1.0)), NM(104), SITE(135834)), u_87438, 2))) {
(i_87441 = (i_87441 + 1.0));
}
Value a2_87442 = element(K_87439, i_87441); Value b_87443 = element(K_87439, (i_87441 + 1.0)); double h4_87444 = ({ Value t217550 = get(b_87443, NM(104), SITE(135835)); (num(t217550) - num(get(a2_87442, NM(104), SITE(135836)))); }); Value f3_87445 = ({ const Value t217551[] = {Value(((num(u_87438) - num(get(a2_87442, NM(104), SITE(135837)))) / h4_87444))}; call(G.clamp18_3983, undefined, t217551, uint32_t(1)); }); Value z_87446 = element(K_87439, (i_87441 - 1.0)); Value e_87447 = element(K_87439, (i_87441 + 2.0)); double f22_87448 = (num(f3_87445) * num(f3_87445)); double f32_87449 = (f22_87448 * num(f3_87445));
{ double j_87450 = 0.0;
for (; (j_87450 < 15.0); (j_87450 = (j_87450 + 1.0))) {
{
Value v0_87451 = ({ Value t217553 = get(a2_87442, NM(150), SITE(135838)); element(t217553, j_87450); }); Value v1_87452 = ({ Value t217554 = get(b_87443, NM(150), SITE(135839)); element(t217554, j_87450); }); double d_87453 = ((num(v1_87452) - num(v0_87451)) / h4_87444);
double m0_87454 = 0.0; double m1_87455 = 0.0;
if (truthy(z_87446)) {
{
double q2_87457 = ({ double t217557 = (num(v0_87451) - num(({ Value t217555 = get(z_87446, NM(150), SITE(135840)); element(t217555, j_87450); }))); (t217557 / ({ Value t217556 = get(a2_87442, NM(104), SITE(135841)); (num(t217556) - num(get(z_87446, NM(104), SITE(135842)))); })); });
if (((q2_87457 * d_87453) > 0.0)) {
(void)(m0_87454 = (((2.0 * q2_87457) * d_87453) / (q2_87457 + d_87453)));
}
}
}
if (truthy(e_87447)) {
{
double q2_87458 = ({ double t217560 = (num(({ Value t217558 = get(e_87447, NM(150), SITE(135843)); element(t217558, j_87450); })) - num(v1_87452)); (t217560 / ({ Value t217559 = get(e_87447, NM(104), SITE(135844)); (num(t217559) - num(get(b_87443, NM(104), SITE(135845)))); })); });
if (((q2_87458 * d_87453) > 0.0)) {
(void)(m1_87455 = (((2.0 * q2_87458) * d_87453) / (q2_87458 + d_87453)));
}
}
}
double v_87456 = ({ double t217564 = ({ double t217563 = ({ double t217562 = ((((2.0 * f32_87449) - (3.0 * f22_87448)) + 1.0) * num(v0_87451)); (t217562 + ({ double t217561 = (num(add(Value((f32_87449 - (2.0 * f22_87448))), f3_87445)) * h4_87444); (t217561 * m0_87454); })); }); (t217563 + (((3.0 * f22_87448) - (2.0 * f32_87449)) * num(v1_87452))); }); (t217564 + (((f32_87449 - f22_87448) * h4_87444) * m1_87455)); });
if (({ double t217565 = j_87450; (t217565 < G.N7_4015); })) {
(void)({ Value t217567 = get(self, NM(97), SITE(135846)); ({ const double t217566 = v_87456; put(t217567, Value(j_87450), Value(t217566)); t217566; }); });
} else {
if ((j_87450 == 13.0)) {
(void)({ const Value t217568 = add(get(p_87437, NM(0), SITE(135847)), Value(v_87456)); set(self, NM(0), t217568, SITE(135848)); t217568; });
} else {
(void)({ const double t217569 = v_87456; set(self, NM(625), Value(t217569), SITE(135849)); t217569; });
}
}
}
} }
(void)({ Value t217571 = get(self, NM(97), SITE(135850)); ({ const double t217570 = 0.0; put(t217571, Value(G.N7_4015), Value(t217570)); t217570; }); });
if (truthy(get(p_87437, NM(436), SITE(135851)))) {
(void)({ const Value t217572 = get(self, NM(64), SITE(135852)); ({ const Value t217573[] = {get(self, NM(97), SITE(135853))}; invoke(t217572, NM(162), SITE(135854), t217573, uint32_t(1)); }); });
} else {
(void)({ const Value t217574 = self; ({ const Value t217575[] = {Value((num(u_87438) / 0.25))}; invoke(t217574, NM(379), SITE(135855), t217575, uint32_t(1)); }); });
}
(void)({ const Value t217576 = (less(f3_87445, Value(0.5), 0) ? get(a2_87442, NM(2443), SITE(135856)) : get(b_87443, NM(2443), SITE(135857))); set(self, NM(2443), t217576, SITE(135858)); t217576; });
return undefined;
}
// boxGoes 132166
Value w15063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_87580 = c[0]; 
Value x_87581 = get(self, NM(304), SITE(136220)); Value v_87582 = get(self, NM(150), SITE(136221)); bool chain2_87583 = (equal(get(self, NM(9), SITE(136222)), TX(1216)) || equal(get(self, NM(9), SITE(136223)), TX(3632)));
(void)({ const Value t217928 = made(SHAPE(2069), {mode_87580, Value(0.0), Value(chain2_87583), Value(0.05)}); set(self, NM(212), t217928, SITE(136224)); t217928; });
if (equal(mode_87580, Value(1.0))) {
{
{ double n3_87584 = 0.0;
for (; (n3_87584 < 7.0); (n3_87584 = (n3_87584 + 1.0))) {
(void)({ const Value t217930 = self; ({ const Value t217931[] = {get(G.BIT_3280, NM(2977), SITE(136225)), ({ Value t217932 = add(x_87581, Value((num(get(self, NM(1099), SITE(136226))) * 0.5))); add(t217932, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_87582) * num(({ const Value t217933[] = {Value(0.7), Value(1.0)}; call(G.between3_3274, undefined, t217933, uint32_t(2)); })))), ({ const Value t217934[] = {Value((-1.0)), Value(1.5)}; call(G.between3_3274, undefined, t217934, uint32_t(2)); }), ({ const Value t217935[] = {Value(0.02), Value(0.05)}; call(G.between3_3274, undefined, t217935, uint32_t(2)); }), Value(0.03)}; invoke(t217930, NM(2976), SITE(136227), t217931, uint32_t(7)); }); });
} }
(void)({ const Value t217941 = ({ const Value t217936 = self; ({ const Value t217937[] = {get(G.BIT_3280, NM(57), SITE(136228)), add(x_87581, Value((num(get(self, NM(1099), SITE(136229))) * 0.5))), Value(0.2), Value(({ double t217940 = (num(v_87582) * 0.8); (t217940 + (truthy(({ const Value t217939 = get(self, NM(851), SITE(136230)); truthy(t217939) ? t217939 : Value(less(v_87582, Value(3.0), 0)); })) ? (-num(({ const Value t217938[] = {Value(0.9), Value(1.5)}; call(G.between3_3274, undefined, t217938, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(9), SITE(136231)), TX(1275)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t217936, NM(2976), SITE(136232), t217937, uint32_t(8)); }); }); set(self, NM(57), t217941, SITE(136233)); t217941; });
(void)({ const double t217942 = Jmax(num(get(self, NM(2090), SITE(136234))), 0.6); set(self, NM(2090), Value(t217942), SITE(136235)); t217942; });
}
}
if ((equal(mode_87580, Value(2.0)) && chain2_87583)) {
(void)({ const Value t217943 = self; ({ const Value t217944[] = {get(G.BIT_3280, NM(3263), SITE(136236)), add(x_87581, Value((num(get(self, NM(1099), SITE(136237))) * 0.4))), Value(0.3), Value((num(v_87582) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t217943, NM(2976), SITE(136238), t217944, uint32_t(7)); }); });
}
if (equal(mode_87580, Value(3.0))) {
(void)({ const double t217945 = 1.0; set(self, NM(3238), Value(t217945), SITE(136239)); t217945; });
}
(void)({ const Value t217946 = get(self, NM(2304), SITE(136240)); const Value t217948 = get(t217946, NM(3256), SITE(136241)); const Value t217949 = add(t217948, Value((equal(mode_87580, Value(2.0)) ? (-0.6) : (-0.3)))); set(t217946, NM(3256), t217949, SITE(136242)); t217949; });
return undefined;
}
// leaves 132267
Value w15075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_87629 = c[0]; Value t_87630 = c[1]; 
if (!truthy(get(self, NM(401), SITE(136382)))) {
return undefined;
}
Value g_87631 = get(self, NM(2975), SITE(136383)); Value X_87632 = get(self, NM(304), SITE(136384)); Value c2_87633 = get(self, NM(2039), SITE(136385)); Value hot3_87634 = ({ const Value t218111 = ({ const Value t218109 = self; ({ const Value t218110[] = {t_87630}; invoke(t218109, NM(3267), SITE(136386), t218110, uint32_t(1)); }); }); truthy(t218111) ? t218111 : Value(less(get(t_87630, NM(1187), SITE(136387)), Value(0.02), 1)); }); double w_87635 = (truthy(hot3_87634) ? 1.35 : (truthy(({ const Value t218112 = c2_87633; !truthy(t218112) ? t218112 : Value(equal(get(c2_87633, NM(1874), SITE(136388)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_87637 = get(self, NM(839), SITE(136389)); bool wing3_87638 = equal(get(get(self, NM(110), SITE(136390)), NM(904), SITE(136391)), TX(1405)); const Value t218115 = listOf((wing3_87638 ? ({ const Value t218113 = self; ({ const Value t218114[] = {element(get(self, NM(517), SITE(136392)), 0.0), element(get(self, NM(517), SITE(136393)), 1.0)}; invoke(t218113, NM(620), SITE(136394), t218114, uint32_t(2)); }); }) : get(self, NM(517), SITE(136395)))); Value sx_87639 = element(t218115, 0.0); Value sy_87640 = element(t218115, 1.0); Value how_87641 = (truthy(({ const Value t218121 = ({ const Value t218120 = ({ const Value t218119 = ({ const bool t218118 = equal(get(get(self, NM(110), SITE(136398)), NM(904), SITE(136399)), TX(2423)); !t218118 ? Value(t218118) : ({ const Value t218116 = G.LOOSE_3995; ({ const Value t218117[] = {get(self, NM(92), SITE(136400))}; invoke(t218116, NM(10), SITE(136401), t218117, uint32_t(1)); }); }); }); !truthy(t218119) ? t218119 : Value(less(get(self, NM(401), SITE(136402)), Value(1.0), 1)); }); !truthy(t218120) ? t218120 : Value(!truthy(c2_87633)); }); !truthy(t218121) ? t218121 : Value(less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(677) : get(get(self, NM(110), SITE(136396)), NM(904), SITE(136397))); Value q2_87642 = Value(array()); Value F6_87643 = listed({Value(0.0), Value(G.AN_3998), Value(0.0)}); Value loose3_87644 = ({ const Value t218128 = ({ const Value t218127 = ({ const Value t218126 = ({ const Value t218125 = ({ const Value t218124 = ({ const Value t218122 = G.LOOSE_3995; ({ const Value t218123[] = {get(self, NM(92), SITE(136403))}; invoke(t218122, NM(10), SITE(136404), t218123, uint32_t(1)); }); }); !truthy(t218124) ? t218124 : Value(less(get(self, NM(401), SITE(136405)), Value(1.0), 1)); }); !truthy(t218125) ? t218125 : Value(!truthy(c2_87633)); }); !truthy(t218126) ? t218126 : Value(!truthy(hot3_87634)); }); !truthy(t218127) ? t218127 : Value(!equal(how_87641, TX(2423))); }); !truthy(t218128) ? t218128 : Value(!!truthy(get(self, NM(830), SITE(136406)))); }); bool jam_87645 = (equal(how_87641, TX(2239)) || (((!!truthy(c2_87633) && equal(get(c2_87633, NM(1874), SITE(136407)), Value(2.0))) && (equal(how_87641, TX(2423)) || equal(how_87641, TX(677)))) && less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far6_87646 = (equal(how_87641, TX(2423)) && !jam_87645);
Value a2_87647 = ({ const Value t218129 = self; ({ const Value t218130[] = {add(X_87632, sx_87639), Value((((equal(how_87641, TX(12926)) || equal(how_87641, TX(1405))) || far6_87646) ? 0.0 : 1.0))}; invoke(t218129, NM(1084), SITE(136408), t218130, uint32_t(2)); }); });
(void)({ const bool t218131 = false; set(get(self, NM(2304), SITE(136409)), NM(1084), Value(t218131), SITE(136410)); t218131; });
double floor9_87648 = Jmax(0.1, (num(sy_87640) - 0.34));
if (equal(how_87641, TX(3632))) {
(void)({ const Value t218132 = q2_87642; ({ const Value t218133[] = {({ const Value t218134[] = {X_87632, listed({({ const Value t218135[] = {Value(0.0), sx_87639, sy_87640, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_87640) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_87640) - 0.06)), Value(20.0)}), TX(7505), TX(7505), Value(0.0)}; call(G.key3_4027, undefined, t218135, uint32_t(10)); }), ({ const Value t218136[] = {Value(f15076(0.5, w_87635)), add(sx_87639, Value(0.05)), add(sy_87640, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(13286), TX(13286), Value(0.0)}; call(G.key3_4027, undefined, t218136, uint32_t(10)); }), ({ const Value t218137[] = {Value(f15076(1.1, w_87635)), add(sx_87639, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(13284), TX(13284), Value(20.0)}; call(G.key3_4027, undefined, t218137, uint32_t(10)); }), ({ const Value t218138[] = {Value(f15076(1.7, w_87635)), add(sx_87639, Value(0.1)), Value((G.STAND2_4002 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2095), TX(2095), Value(60.0)}; call(G.key3_4027, undefined, t218138, uint32_t(10)); }), ({ const Value t218139[] = {Value(f15076(2.05, w_87635)), add(sx_87639, Value(0.04)), Value((G.STAND2_4002 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(2587), TX(2587), Value(90.0)}; call(G.key3_4027, undefined, t218139, uint32_t(10)); }), ({ const Value t218140[] = {Value(f15076(2.4, w_87635)), sx_87639, Value(G.STAND2_4002), Value(0.0), Value(5.0), F6_87643, F6_87643, TX(2095), TX(2095), Value(90.0)}; call(G.key3_4027, undefined, t218140, uint32_t(10)); })}), Value(true)}; call(G.clip_4042, undefined, t218134, uint32_t(3)); })}; invoke(t218132, NM(5), SITE(136411), t218133, uint32_t(1)); }); });
} else {
if (equal(how_87641, TX(12926))) {
{
double fl_87650 = Jmax(0.08, (num(sy_87640) - 0.22)); Value e_87651 = get(get(self, NM(110), SITE(136412)), NM(38), SITE(136413)); Value st4_87652 = add(sx_87639, Value(0.3));
(void)({ const Value t218141 = q2_87642; ({ const Value t218142[] = {({ const Value t218143[] = {X_87632, listed({({ const Value t218144[] = {Value(0.0), sx_87639, sy_87640, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_87650 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_87650 + 0.14)), Value(20.0)}), TX(7505), TX(7505), Value(0.0), Value(0.0)}; call(G.key3_4027, undefined, t218144, uint32_t(11)); }), ({ const Value t218145[] = {Value(f15076(0.8, w_87635)), add(sx_87639, Value(0.08)), add(sy_87640, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_87650 + G.AN_3998)), Value(0.0)}), listed({Value(0.36), Value((fl_87650 + G.AN_3998)), Value(0.0)}), TX(13286), TX(13286), Value(0.0), Value(0.0)}; call(G.key3_4027, undefined, t218145, uint32_t(11)); }), ({ const Value t218146[] = {Value(f15076(1.5, w_87635)), add(sx_87639, Value(0.25)), Value((fl_87650 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_87650 + G.AN_3998)), Value(0.0)}), listed({Value(0.08), Value((fl_87650 + G.AN_3998)), Value(0.0)}), TX(13284), TX(13284), Value(0.0), Value(0.0)}; call(G.key3_4027, undefined, t218146, uint32_t(11)); }), ({ const Value t218147[] = {Value(f15076(2.0, w_87635)), add(sx_87639, Value(0.29)), Value((fl_87650 + G.STAND2_4002)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_87650 + G.AN_3998)), Value(0.0)}), listed({Value(0.0), Value((fl_87650 + G.AN_3998)), Value(0.0)}), TX(2095), TX(2095), Value(20.0), Value(0.0)}; call(G.key3_4027, undefined, t218147, uint32_t(11)); }), ({ const Value t218148[] = {Value(f15076(2.6, w_87635)), add(sx_87639, Value(0.26)), add(e_87651, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_87651) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_87651) - 0.2)), Value(0.0)}), TX(13286), TX(13286), Value(88.0)}; call(G.key3_4027, undefined, t218148, uint32_t(10)); }), ({ const Value t218149[] = {Value(f15076(3.1, w_87635)), st4_87652, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_3998), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(652), TX(652), Value(90.0)}; call(G.key3_4027, undefined, t218149, uint32_t(10)); }), ({ const Value t218150[] = {Value(f15076(3.7, w_87635)), st4_87652, Value(G.STAND2_4002), Value(0.0), Value(4.0), F6_87643, F6_87643, TX(2095), TX(2095), Value(90.0)}; call(G.key3_4027, undefined, t218150, uint32_t(10)); })}), Value(true)}; call(G.clip_4042, undefined, t218143, uint32_t(3)); })}; invoke(t218141, NM(5), SITE(136414), t218142, uint32_t(1)); }); });
}
} else {
if ((equal(how_87641, TX(2490)) || equal(how_87641, TX(1405)))) {
{
const Value t218154 = listOf((wing3_87638 ? ({ const Value t218151 = self; ({ const Value t218152[] = {Value((num(element(d_87637, 0.0)) - 0.35)), element(d_87637, 2.0)}; invoke(t218151, NM(620), SITE(136415), t218152, uint32_t(2)); }); }) : listed({Value((num(({ Value t218153 = element(d_87637, 0.0); add(t218153, element(d_87637, 1.0)); })) / 2.0)), element(d_87637, 2.0)}))); Value wx_87653 = element(t218154, 0.0); Value wy_87654 = element(t218154, 1.0); Value f3_87655 = wy_87654; double n3_87656 = Jmax(1.0, Jround(((num(f3_87655) - 0.1) / 0.4))); Value x_87657 = wx_87653; Value k0_87658 = (equal(how_87641, TX(1405)) ? listed({({ const Value t218155[] = {Value(0.0), sx_87639, add(sy_87640, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_87655, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_87655, Value(0.1)), Value(0.0)}), TX(7505), TX(7505), Value(0.0), Value(0.0)}; call(G.key3_4027, undefined, t218155, uint32_t(11)); }), ({ const Value t218156[] = {Value(f15076(0.7, w_87635)), sx_87639, add(sy_87640, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_87655, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_87655, Value(0.1)), Value(0.0)}), TX(2191), TX(2191), Value(0.0), Value(0.0)}; call(G.key3_4027, undefined, t218156, uint32_t(11)); }), ({ const Value t218157[] = {Value(f15076(1.5, w_87635)), Value((num(sx_87639) - 0.05)), add(add(f3_87655, Value(G.STAND2_4002)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_87655, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_87655, Value(0.19)), Value(0.0)}), TX(13284), TX(13284), Value(0.0), Value(0.0)}; call(G.key3_4027, undefined, t218157, uint32_t(11)); }), ({ const Value t218158[] = {Value(f15076(2.1, w_87635)), Value((num(sx_87639) - 0.1)), add(add(f3_87655, Value(G.STAND2_4002)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_87655, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_87655, Value(0.32)), Value(0.0)}), TX(2095), TX(2095), Value(60.0), Value(0.0)}; call(G.key3_4027, undefined, t218158, uint32_t(11)); }), ({ const Value t218159[] = {Value(f15076(2.7, w_87635)), Value((num(sx_87639) - 0.12)), Value((num(add(f3_87655, Value(G.STAND2_4002))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_87655, Value(G.AN_3998)), Value(0.0)}), listed({Value(0.05), add(f3_87655, Value(G.AN_3998)), Value(0.0)}), TX(2587), TX(2587), Value(90.0), Value(1.0)}; call(G.key3_4027, undefined, t218159, uint32_t(11)); }), ({ const Value t218160[] = {Value(f15076(3.4, w_87635)), x_87657, Value((num(add(f3_87655, Value(G.STAND2_4002))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_87655, Value(G.AN_3998)), Value(0.0)}), listed({Value(0.0), add(f3_87655, Value(G.AN_3998)), Value(0.0)}), TX(2587), TX(2587), Value(180.0), Value(1.0)}; call(G.key3_4027, undefined, t218160, uint32_t(11)); }), ({ const Value t218161[] = {Value(f15076(3.9, w_87635)), x_87657, Value((num(add(f3_87655, Value(G.STAND2_4002))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_87655, Value(G.AN_3998)), Value(0.0)}), listed({Value(0.0), add(f3_87655, Value(G.AN_3998)), Value(0.0)}), TX(2587), TX(2587), Value(268.0), Value(1.0)}; call(G.key3_4027, undefined, t218161, uint32_t(11)); })}) : listed({({ const Value t218162[] = {Value(0.0), sx_87639, sy_87640, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_87655, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_87655, Value(0.1)), Value(0.0)}), TX(7505), TX(7505), Value(0.0)}; call(G.key3_4027, undefined, t218162, uint32_t(10)); }), ({ const Value t218163[] = {Value(f15076(0.8, w_87635)), add(sx_87639, Value(0.05)), sy_87640, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_87655, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_87655, Value(0.1)), Value(0.0)}), TX(677), TX(677), Value(45.0)}; call(G.key3_4027, undefined, t218163, uint32_t(10)); }), ({ const Value t218164[] = {Value(f15076(1.5, w_87635)), x_87657, add(f3_87655, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_87655, Value(G.AN_3998)), Value(0.0)}), listed({Value(0.06), add(f3_87655, Value(G.AN_3998)), Value(0.0)}), TX(2191), TX(2587), Value(180.0)}; call(G.key3_4027, undefined, t218164, uint32_t(10)); }), ({ const Value t218165[] = {Value(f15076(2.0, w_87635)), x_87657, Value((num(add(f3_87655, Value(G.STAND2_4002))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_87655, Value(G.AN_3998)), Value(0.0)}), listed({Value(0.0), add(f3_87655, Value(G.AN_3998)), Value(0.0)}), TX(2191), TX(2191), Value(268.0)}; call(G.key3_4027, undefined, t218165, uint32_t(10)); })}));
double tt_87659 = (equal(how_87641, TX(1405)) ? 3.9 : 2.0);
{ double i_87660 = 1.0;
for (; (i_87660 <= n3_87656); (i_87660 = (i_87660 + 1.0))) {
{
double y_87661 = (num(f3_87655) * (1.0 - (i_87660 / n3_87656))); double yy_87662 = (num(f3_87655) * (1.0 - ((i_87660 - 1.0) / n3_87656))); Value dn_87663 = listed({Value(0.0), Value((y_87661 + G.AN_3998)), Value((-8.0))}); Value st4_87664 = listed({Value(0.12), Value((yy_87662 + G.AN_3998)), Value((-8.0))}); double o_87665 = Jmod(i_87660, 2.0);
(void)(tt_87659 = (tt_87659 + 0.42));
(void)({ const Value t218167 = k0_87658; ({ const Value t218168[] = {({ const Value t218169[] = {Value(f15076(tt_87659, w_87635)), x_87657, Value(((y_87661 + G.STAND2_4002) - 0.1)), Value(9.0), Value(18.0), (truthy(o_87665) ? dn_87663 : st4_87664), (truthy(o_87665) ? st4_87664 : dn_87663), (truthy(o_87665) ? TX(2191) : TX(770)), (truthy(o_87665) ? TX(770) : TX(2191)), Value(270.0)}; call(G.key3_4027, undefined, t218169, uint32_t(10)); })}; invoke(t218167, NM(5), SITE(136416), t218168, uint32_t(1)); }); });
(void)(tt_87659 = (tt_87659 + 0.32));
(void)({ const Value t218170 = k0_87658; ({ const Value t218171[] = {({ const Value t218172[] = {Value(f15076(tt_87659, w_87635)), x_87657, Value(((y_87661 + G.STAND2_4002) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_87661 + G.AN_3998)), Value(0.0)}), listed({Value(0.0), Value((y_87661 + G.AN_3998)), Value(0.0)}), TX(2191), TX(2191), Value(270.0)}; call(G.key3_4027, undefined, t218172, uint32_t(10)); })}; invoke(t218170, NM(5), SITE(136417), t218171, uint32_t(1)); }); });
}
} }
(void)({ const Value t218173 = k0_87658; ({ const Value t218174[] = {({ const Value t218175[] = {Value(f15076((tt_87659 + 0.5), w_87635)), x_87657, Value(G.STAND2_4002), Value(0.0), Value(4.0), F6_87643, F6_87643, TX(2095), TX(2095), Value(270.0)}; call(G.key3_4027, undefined, t218175, uint32_t(10)); })}; invoke(t218173, NM(5), SITE(136418), t218174, uint32_t(1)); }); });
(void)({ const Value t218176 = q2_87642; ({ const Value t218177[] = {({ const Value t218178[] = {X_87632, k0_87658, Value(true)}; call(G.clip_4042, undefined, t218178, uint32_t(3)); }), ({ const Value t218179[] = {Value(180.0), Value(0.5)}; call(G.turn3_4039, undefined, t218179, uint32_t(2)); })}; invoke(t218176, NM(5), SITE(136419), t218177, uint32_t(2)); }); });
if (equal(how_87641, TX(2490))) {
(void)({ const double t218180 = 1.0; set(self, NM(3241), Value(t218180), SITE(136420)); t218180; });
} else {
(void)({ const bool t218181 = true; set(self, NM(350), Value(t218181), SITE(136421)); t218181; });
}
(void)({ const double t218182 = 0.25; set(a2_87647, NM(3225), Value(t218182), SITE(136422)); t218182; });
}
} else {
if (equal(how_87641, TX(1216))) {
{
Value S37_87666 = sy_87640; Value x_87667 = sx_87639; Value l_87668 = get(get(self, NM(110), SITE(136423)), NM(620), SITE(136424)); Value W8_87669 = get(get(self, NM(110), SITE(136425)), NM(184), SITE(136426));
(void)({ const Value t218183 = q2_87642; ({ const Value t218184[] = {({ const Value t218185[] = {X_87632, listed({({ const Value t218186[] = {Value(0.0), x_87667, S37_87666, l_87668, Value(((-num(l_87668)) * 0.4)), listed({Value(0.2), Value((num(S37_87666) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_87666) - 0.53)), Value((-10.0))}), W8_87669, W8_87669, Value(0.0)}; call(G.key3_4027, undefined, t218186, uint32_t(10)); }), ({ const Value t218187[] = {Value(0.6), add(x_87667, Value(0.06)), S37_87666, Value((num(l_87668) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_3998), Value((-10.0))}), listed({Value(0.08), Value(G.AN_3998), Value((-10.0))}), TX(7505), TX(7505), Value(0.0)}; call(G.key3_4027, undefined, t218187, uint32_t(10)); }), ({ const Value t218188[] = {Value(1.2), add(x_87667, Value(0.1)), Value(({ double t218189 = G.STAND2_4002; Jmax(t218189, num(add(S37_87666, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_3998), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_3998 + 0.1)), Value((-30.0))}), TX(7505), TX(13286), Value(0.0)}; call(G.key3_4027, undefined, t218188, uint32_t(10)); }), ({ const Value t218190[] = {Value(1.75), add(x_87667, Value(0.08)), Value((G.STAND2_4002 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_3998), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(7505), TX(13286), Value(0.0)}; call(G.key3_4027, undefined, t218190, uint32_t(10)); }), ({ const Value t218191[] = {Value(2.25), add(x_87667, Value(0.04)), Value((G.STAND2_4002 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_3998), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(7505), TX(2095), Value(0.0)}; call(G.key3_4027, undefined, t218191, uint32_t(10)); }), ({ const Value t218192[] = {Value(2.7), add(x_87667, Value(0.02)), Value(G.STAND2_4002), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_3998), Value(0.0)}), F6_87643, TX(2095), TX(2095), Value(0.0)}; call(G.key3_4027, undefined, t218192, uint32_t(10)); })}), Value(true)}; call(G.clip_4042, undefined, t218185, uint32_t(3)); })}; invoke(t218183, NM(5), SITE(136427), t218184, uint32_t(1)); }); });
}
} else {
if (jam_87645) {
{
double y_87670 = ({ Value t218193 = element(d_87637, 3.0); (num(t218193) - (equal(how_87641, TX(2239)) ? 0.18 : 0.3)); }); double m3_87671 = ((num(({ Value t218194 = element(d_87637, 0.0); add(t218194, element(d_87637, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t218195 = q2_87642; ({ const Value t218196[] = {({ const Value t218197[] = {TX(51), Value(0.7)}; call(G.act_4040, undefined, t218197, uint32_t(2)); }), ({ const Value t218198[] = {X_87632, listed({({ const Value t218199[] = {Value(0.0), Value(m3_87671), Value(y_87670), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_87670 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_87670 + 0.04)), Value(60.0)}), TX(13286), TX(13286), Value(90.0)}; call(G.key3_4027, undefined, t218199, uint32_t(10)); }), ({ const Value t218200[] = {Value(f15076(0.6, w_87635)), Value(m3_87671), Value((y_87670 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_87670 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_87670 - 0.18)), Value(20.0)}), TX(13286), TX(13286), Value(90.0)}; call(G.key3_4027, undefined, t218200, uint32_t(10)); }), ({ const Value t218201[] = {Value(f15076(1.3, w_87635)), Value(m3_87671), Value((y_87670 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_87670 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_87670 - 0.48))), Value(0.0)}), TX(13286), TX(13286), Value(90.0)}; call(G.key3_4027, undefined, t218201, uint32_t(10)); }), ({ const Value t218202[] = {Value(f15076(1.75, w_87635)), Value(m3_87671), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_3998), Value(0.0)}), listed({Value(0.02), Value(G.AN_3998), Value(0.0)}), TX(2587), TX(2587), Value(90.0)}; call(G.key3_4027, undefined, t218202, uint32_t(10)); }), ({ const Value t218203[] = {Value(f15076(2.4, w_87635)), Value(m3_87671), Value(G.STAND2_4002), Value(0.0), Value(4.0), F6_87643, F6_87643, TX(2095), TX(2095), Value(90.0)}; call(G.key3_4027, undefined, t218203, uint32_t(10)); })}), Value(true)}; call(G.clip_4042, undefined, t218198, uint32_t(3)); })}; invoke(t218195, NM(5), SITE(136428), t218196, uint32_t(2)); }); });
(void)({ const double t218204 = 0.7; set(a2_87647, NM(835), Value(t218204), SITE(136429)); t218204; });
(void)({ const double t218205 = 0.35; set(a2_87647, NM(3225), Value(t218205), SITE(136430)); t218205; });
}
} else {
{
double f3_87672 = (far6_87646 ? (-90.0) : 90.0); double L2_87673 = (far6_87646 ? 0.0 : 1.0); Value x_87674 = add(element(d_87637, 0.0), Value(0.42)); Value fe_87675 = listed({Value(0.62), Value(floor9_87648), Value(20.0)}); Value fr_87676 = listed({Value(0.56), Value(floor9_87648), Value(20.0)});
(void)({ const Value t218206 = q2_87642; ({ const Value t218207[] = {({ const Value t218208[] = {X_87632, listed({({ const Value t218209[] = {Value(0.0), sx_87639, sy_87640, Value((-16.0)), Value(6.0), fe_87675, fr_87676, TX(7505), TX(7505), Value(0.0), Value(L2_87673)}; call(G.key3_4027, undefined, t218209, uint32_t(11)); }), ({ const Value t218210[] = {Value(f15076(0.6, w_87635)), sx_87639, sy_87640, Value((-10.0)), Value(4.0), fe_87675, fr_87676, TX(7505), TX(677), Value((f3_87672 * 0.17)), Value(L2_87673)}; call(G.key3_4027, undefined, t218210, uint32_t(11)); }), ({ const Value t218211[] = {Value(f15076(1.3, w_87635)), add(sx_87639, Value(0.04)), sy_87640, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_3998 + 0.02)), Value(0.0)}), TX(677), TX(677), Value((f3_87672 * 0.9)), Value(L2_87673)}; call(G.key3_4027, undefined, t218211, uint32_t(11)); }), ({ const Value t218212[] = {Value(f15076(1.9, w_87635)), ({ const Value t218213[] = {sx_87639, x_87674, Value(0.4)}; call(G.mix13_3984, undefined, t218213, uint32_t(3)); }), add(sy_87640, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_3998), Value(0.0)}), listed({Value(0.32), Value(G.AN_3998), Value(0.0)}), TX(13283), TX(13286), Value(f3_87672), Value(L2_87673)}; call(G.key3_4027, undefined, t218212, uint32_t(11)); }), ({ const Value t218214[] = {Value(f15076(2.45, w_87635)), x_87674, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_3998), Value(0.0)}), listed({Value(0.1), Value(G.AN_3998), Value(0.0)}), TX(13283), TX(2587), Value(f3_87672), Value(L2_87673)}; call(G.key3_4027, undefined, t218214, uint32_t(11)); }), ({ const Value t218215[] = {Value(f15076(3.0, w_87635)), x_87674, Value(G.STAND2_4002), Value(0.0), Value(4.0), F6_87643, F6_87643, TX(2095), TX(2095), Value(f3_87672), Value(L2_87673)}; call(G.key3_4027, undefined, t218215, uint32_t(11)); })}), Value(true)}; call(G.clip_4042, undefined, t218208, uint32_t(3)); })}; invoke(t218206, NM(5), SITE(136431), t218207, uint32_t(1)); }); });
(void)({ const double t218216 = f15076(1.25, w_87635); set(a2_87647, NM(961), Value(t218216), SITE(136432)); t218216; });
if (!far6_87646) {
(void)({ const double t218217 = 1.0; set(self, NM(3241), Value(t218217), SITE(136433)); t218217; });
} else {
{
Value end_87677 = (truthy(({ const Value t218218 = c2_87633; truthy(t218218) ? t218218 : Value(less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_87631, NM(514), SITE(136434))) - 0.55)) : add(get(g_87631, NM(512), SITE(136435)), Value(0.55)));
(void)({ const Value t218219 = q2_87642; ({ const Value t218220[] = {({ const Value t218221[] = {Value(function(w15077, "", 1, {}, 2))}; call(G.call2_4041, undefined, t218221, uint32_t(1)); }), (truthy(hot3_87634) ? ({ const Value t218222[] = {add(X_87632, end_87677), Value(3.2)}; call(G.run5_4038, undefined, t218222, uint32_t(2)); }) : ({ const Value t218223[] = {add(X_87632, end_87677)}; call(G.walk2_4036, undefined, t218223, uint32_t(1)); })), ({ const Value t218224[] = {Value(function(w15078, "", 1, {}, 2))}; call(G.call2_4041, undefined, t218224, uint32_t(1)); })}; invoke(t218219, NM(5), SITE(136436), t218220, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_87644)) {
{
(void)({ const bool t218225 = true; set(self, NM(1390), Value(t218225), SITE(136437)); t218225; });
(void)({ const Value t218226 = q2_87642; ({ const Value t218227[] = {({ const Value t218228[] = {TX(51), Value(0.5)}; call(G.act_4040, undefined, t218228, uint32_t(2)); }), ({ const Value t218229[] = {TX(171), Value(1.3)}; call(G.act_4040, undefined, t218229, uint32_t(2)); }), ({ const Value t218230[] = {(less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13291) : TX(978)), Value(1.5)}; call(G.act_4040, undefined, t218230, uint32_t(2)); })}; invoke(t218226, NM(5), SITE(136438), t218227, uint32_t(3)); }); });
}
}
(void)({ const Value t218231 = a2_87647; ({ const Value t218232[] = {({ Arr* t218233 = array(2); spread(t218233, q2_87642); spread(t218233, ({ const Value t218234 = self; ({ const Value t218235[] = {why_87629, t_87630, hot3_87634}; invoke(t218234, NM(1309), SITE(136439), t218235, uint32_t(3)); }); })); Value{t218233}; })}; invoke(t218231, NM(3269), SITE(136440), t218232, uint32_t(1)); }); });
if (truthy(hot3_87634)) {
(void)({ const Value t218236 = self; ({ const Value t218237[] = {X_87632}; invoke(t218236, NM(3270), SITE(136441), t218237, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t218239 = ({ const Value t218238 = c2_87633; !truthy(t218238) ? t218238 : Value(equal(get(c2_87633, NM(1874), SITE(136442)), Value(2.0))); }); !truthy(t218239) ? t218239 : Value(less(get(self, NM(401), SITE(136443)), Value(1.0), 1)); }))) {
(void)({ const Value t218240 = self; ({ const Value t218241[] = {X_87632, Value(true)}; invoke(t218240, NM(3270), SITE(136444), t218241, uint32_t(2)); }); });
}
}
return undefined;
}
// kicked 132389
Value w15088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87720 = c[0]; 
Value g_87721 = get(self, NM(2975), SITE(136526)); Value x_87722 = get(self, NM(304), SITE(136527));
if (((!equal(get(self, NM(9), SITE(136528)), TX(2441)) && !equal(get(self, NM(9), SITE(136529)), TX(3633))) || less(get(self, NM(401), SITE(136530)), Value(2.0), 0))) {
return undefined;
}
bool old3_87723 = less(get(self, NM(374), SITE(136531)), Value(1994.0), 0); Value w_87724 = (({ double t218462 = std::fabs(({ Value t218460 = get(a2_87720, NM(0), SITE(136534)); (num(t218460) - num(add(x_87722, get(g_87721, NM(530), SITE(136535))))); })); (t218462 < std::fabs(({ Value t218461 = get(a2_87720, NM(0), SITE(136536)); (num(t218461) - num(add(x_87722, get(g_87721, NM(336), SITE(136537))))); }))); }) ? get(g_87721, NM(530), SITE(136532)) : get(g_87721, NM(336), SITE(136533)));
if ((old3_87723 && less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t218463 = self; ({ const Value t218464[] = {get(G.BIT_3280, NM(3280), SITE(136538)), add(add(x_87722, get(g_87721, NM(514), SITE(136539))), Value(0.55)), Value(0.22), Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t218463, NM(2976), SITE(136540), t218464, uint32_t(8)); }); });
{ double n3_87725 = 0.0;
for (; (n3_87725 < 5.0); (n3_87725 = (n3_87725 + 1.0))) {
(void)({ const Value t218466 = self; ({ const Value t218467[] = {Value(5.0), ({ Value t218468 = add(add(x_87722, get(g_87721, NM(514), SITE(136541))), Value(0.5)); add(t218468, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_3273, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t218466, NM(773), SITE(136542), t218467, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_87723)) {
(void)({ const Value t218469 = self; ({ const Value t218470[] = {get(G.BIT_3280, NM(570), SITE(136543)), add(x_87722, w_87724), get(g_87721, NM(108), SITE(136544)), Value((-num(({ const Value t218471[] = {Value(1.2), Value(2.0)}; call(G.between3_3274, undefined, t218471, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t218469, NM(2976), SITE(136545), t218470, uint32_t(8)); }); });
}
}
return undefined;
}
// face4 132878
double f15112(double i_87949, Value X02_87918, Value k_87909, double bend3_87936) { Globals& G = *now_; 
return ({ double t219422 = (num(X02_87918) - (0.02 * num(k_87909))); (t219422 - ((bend3_87936 * (1.0 - num(element(G.RAILS_4051, (i_87949 + 1.0))))) * 0.6)); });
}
// function 133349
Value w15134(const Call& c) { (void)c;   const Value x_88173 = c.fn->held_()[0]; const Value P14_88181 = c.fn->held_()[1]; const Value k_88176 = c.fn->held_()[2]; const Value hx7_88186 = c.fn->held_()[3]; const double C1_88184 = num(c.fn->held_()[4]); const double S110_88185 = num(c.fn->held_()[5]); const double hy2_88187 = num(c.fn->held_()[6]);  Value p_88199 = c[0]; Value i_88200 = c[1]; 
return ({ const Value t220025 = x_88173; ({ Arr* t220026 = array(1); spread(t220026, f15132(p_88199, 0.0, P14_88181, k_88176, hx7_88186, C1_88184, S110_88185, hy2_88187)); const Value t220026r = invoke(t220025, NM(147), SITE(137986), t220026->a, uint32_t(t220026->n)); keep(t220026); t220026r; }); });
}
// pace 133859
Value w15171(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88407 = c[0]; Value v_88408 = c[1]; 
Value m3_88409 = get(self, NM(200), SITE(138607));
if (truthy(m3_88409)) {
{
(void)({ const bool t220714 = true; set(self, NM(3305), Value(t220714), SITE(138608)); t220714; });
(void)({ const Value t220715 = x_88407; set(m3_88409, NM(0), t220715, SITE(138609)); t220715; });
(void)({ const Value t220716 = v_88408; set(m3_88409, NM(2400), t220716, SITE(138610)); t220716; });
(void)({ const double t220718 = ({ const double t220717 = 0.0; set(m3_88409, NM(30), Value(t220717), SITE(138611)); t220717; }); set(m3_88409, NM(3306), Value(t220718), SITE(138612)); t220718; });
}
}
return undefined;
}
// function 136435
Value w15425(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_89504 = c.fn->held_()[0];  Value k_89522 = c[0]; 
return ({ const Value t224226 = self; ({ const Value t224227[] = {k_89522, pri_89504}; invoke(t224226, NM(1577), SITE(142035), t224227, uint32_t(2)); }); });
}
// function 136696
Value w15473(const Call& c) { (void)c;     Value o_89665 = c[0]; 
return get(o_89665, NM(194), SITE(142547));
}
// function 136882
Value w15510(const Call& c) { Globals& G = *now_; (void)c;     Value e_89740 = c[0]; 
return Value(({ double t225076 = ({ double t225074 = ({ Value t225071 = ({ Value t225069 = ({ const Value t225066[] = {e_89740, TX(2006), TX(6108)}; call(G.at11_4146, undefined, t225066, uint32_t(3)); }); add(t225069, Value(({ double t225068 = (0.4 * num(({ const Value t225067[] = {e_89740, TX(6111), TX(6107)}; call(G.at11_4146, undefined, t225067, uint32_t(3)); }))); (t225068 * num(get(e_89740, NM(1599), SITE(142821)))); }))); }); (num(t225071) * num(({ Value t225070 = get(e_89740, NM(300), SITE(142822)); add(t225070, Value((0.7 * num(get(e_89740, NM(3473), SITE(142823)))))); }))); }); (t225074 * num(({ const Value t225072 = e_89740; ({ const Value t225073[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t225072, NM(374), SITE(142824), t225073, uint32_t(3)); }); }))); }); (t225076 * num(({ const Value t225075[] = {get(e_89740, NM(84), SITE(142825)), Value(9.0), Value(14.0)}; call(G.up3_4144, undefined, t225075, uint32_t(3)); }))); }));
}
// function 137056
Value w15671(const Call& c) { Globals& G = *now_; (void)c;     Value e_89901 = c[0]; 
return Value(({ double t226236 = ({ double t226234 = ({ Value t226232 = ({ const Value t226229 = e_89901; ({ const Value t226230[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t226229, NM(374), SITE(143368), t226230, uint32_t(3)); }); }); (num(t226232) * num(({ Value t226231 = get(e_89901, NM(300), SITE(143369)); add(t226231, Value((0.5 * num(get(e_89901, NM(3473), SITE(143370)))))); }))); }); (t226234 * num(({ const Value t226233[] = {get(e_89901, NM(84), SITE(143371)), Value(14.0), Value(18.0)}; call(G.up3_4144, undefined, t226233, uint32_t(3)); }))); }); (t226236 * num(({ const Value t226235[] = {e_89901, TX(6108), TX(6107), TX(6111)}; call(G.at11_4146, undefined, t226235, uint32_t(4)); }))); }));
}
// function 137666
Value w15907(const Call& c) { (void)c;   const Value v_90273 = c.fn->held_()[0];  Value r_90276 = c[0]; 
return Value(equal(get(r_90276, NM(150), SITE(144672)), v_90273));
}
// set 139134
Value w16057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t230368 = c[0]; if (t230368.undef()) t230368 = Value(object()); const Value t230369 = t230368; needObject(t230369); Value level2_90919 = get(t230369, NM(401), SITE(146825)); Value volume_90920 = get(t230369, NM(2221), SITE(146826)); Value mic_90921 = get(t230369, NM(703), SITE(146827)); 
if (!looseEqual(level2_90919, null)) {
(void)({ const Value t230371 = ({ const Value t230370[] = {Value(num(level2_90919)), Value(0.0), Value(1.6)}; call(G.lim6_4200, undefined, t230370, uint32_t(3)); }); set(self, NM(401), t230371, SITE(146828)); t230371; });
}
if (!looseEqual(volume_90920, null)) {
(void)({ const Value t230373 = ({ const Value t230372[] = {Value(num(volume_90920)), Value(0.0), Value(1.6)}; call(G.lim6_4200, undefined, t230372, uint32_t(3)); }); set(self, NM(2221), t230373, SITE(146829)); t230373; });
}
if (!looseEqual(mic_90921, null)) {
(void)({ const Value t230375 = ({ const Value t230374[] = {Value(double(i32(num(mic_90921)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_4200, undefined, t230374, uint32_t(3)); }); set(self, NM(703), t230375, SITE(146830)); t230375; });
}
(void)({ const Value t230376 = self; invoke(t230376, NM(341), SITE(146831), nullptr, uint32_t(0)); });
return undefined;
}
// busy 139424
Value w16105(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t230758 = ({ const Value t230757 = global(NM(1009), SITE(147177)); invoke(t230757, NM(919), SITE(147178), nullptr, uint32_t(0)); }); less(t230758, get(self, NM(915), SITE(147179)), 0); }));
}
// function 140197
Value w16184(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_91425 = c[0]; Value i_91426 = c[1]; 
return listed({r_91425, element(get(self, NM(1779), SITE(148115)), i_91426)});
}
// function 140442
Value w16197(const Call& c) { (void)c;   const Value x_91490 = c.fn->held_()[0]; const Value a3_91520 = c.fn->held_()[1]; const double y2_91521 = num(c.fn->held_()[2]); const Value k_91492 = c.fn->held_()[3]; const double shake_91499 = num(c.fn->held_()[4]);   
(void)({ const Value t232129 = x_91490; invoke(t232129, NM(141), SITE(148354), nullptr, uint32_t(0)); });
(void)({ const Value t232130 = x_91490; ({ const Value t232131[] = {a3_91520, Value((y2_91521 - (0.12 * num(k_91492))))}; invoke(t232130, NM(148), SITE(148355), t232131, uint32_t(2)); }); });
(void)({ const Value t232132 = x_91490; ({ const Value t232133[] = {add(a3_91520, Value(shake_91499)), Value((-9.0))}; invoke(t232132, NM(147), SITE(148356), t232133, uint32_t(2)); }); });
return undefined;
}
// site 140876
Value w16226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t232695 = c[0]; if (t232695.undef()) t232695 = null; Value id_91673 = t232695; 
if (equal(({ const Value t232696 = get(self, NM(3582), SITE(148816)); !t232696.none() ? t232696 : null; }), id_91673)) {
return undefined;
}
(void)({ const Value t232697 = id_91673; set(self, NM(3582), t232697, SITE(148817)); t232697; });
(void)({ const Value t232698 = null; set(self, NM(101), t232698, SITE(148818)); t232698; });
return undefined;
}
// function 141369
Value w16302(const Call& c) { (void)c;     Value q2_92120 = c[0]; 
return Value((equal(get(q2_92120, NM(9), SITE(149705)), TX(17)) || equal(get(q2_92120, NM(9), SITE(149706)), TX(18))));
}
// say5 141730
Value w16325(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_92242 = c.fn->held_()[0];  Value k_92254 = c[0]; Value x_92255 = c[1]; Value t233999 = c[2]; if (t233999.undef()) t233999 = Value(0.0); Value near13_92256 = t233999; 
Value w_92257 = element(get(self, NM(1939), SITE(150066)), k_92254);
if (((equal(w_92257, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_92257) - num(x_92255)))), near13_92256, 1)) || (equal(x_92255, Value(0.0)) && !equal(w_92257, Value(0.0))))) {
{
(void)({ const Value t234000 = x_92255; put(get(self, NM(1939), SITE(150067)), k_92254, t234000); t234000; });
(void)({ const Value t234001[] = {k_92254, x_92255}; call(send2_92242, undefined, t234001, uint32_t(2)); });
}
}
return undefined;
}
// today 141806
Value w16330(const Call& c) { (void)c;      
Value d_92270 = construct(global(NM(491), SITE(150070)), nullptr, uint32_t(0));
return Value(Jround(((num(d_92270) - num(({ const Value t234004[] = {({ const Value t234005 = d_92270; invoke(t234005, NM(3595), SITE(150071), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(491), SITE(150072)), t234004, uint32_t(3)); }))) / 86400000.0)));
}
// m3 142316
Value f16385(Value q2_92435) { Globals& G = *now_; 
return (less(get(G.U_107, NM(117), SITE(151115)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_92435)) * 3.2808)))), TX(1821)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_92435))))), TX(1741)));
}
// menu 143052
Value w16470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92745 = c[0]; Value dt_92746 = c[1]; 
Value x_92748 = ({ const Value t235704 = element(get(p_92745, NM(3645), SITE(152024)), 0.0); !t235704.none() ? t235704 : Value(0.0); }); Value y_92749 = ({ const Value t235705 = element(get(p_92745, NM(3645), SITE(152025)), 1.0); !t235705.none() ? t235705 : Value(0.0); }); Value dir_92750 = ((f16471(Value(12.0), p_92745) || less(y_92749, Value((-0.6)), 0)) ? TX(780) : ((f16471(Value(13.0), p_92745) || less(y_92749, Value(0.6), 1)) ? TX(2568) : ((f16471(Value(14.0), p_92745) || less(x_92748, Value((-0.6)), 0)) ? TX(35) : ((f16471(Value(15.0), p_92745) || less(x_92748, Value(0.6), 1)) ? TX(32) : null)))); Value m3_92751 = ({ const Value t235706 = get(self, NM(200), SITE(152026)); truthy(t235706) ? t235706 : Value(object()); }); Value n3_92752 = made(SHAPE(2292), {Value(f16471(({ const Value t235707 = self; invoke(t235707, NM(1872), SITE(152027), nullptr, uint32_t(0)); }), p_92745)), Value(f16471(({ const Value t235708 = self; invoke(t235708, NM(1167), SITE(152028), nullptr, uint32_t(0)); }), p_92745)), Value(f16471(Value(4.0), p_92745)), Value(f16471(Value(5.0), p_92745)), Value((f16471(Value(9.0), p_92745) || f16471(Value(8.0), p_92745))), dir_92750});
if (truthy(({ const Value t235709 = dir_92750; !truthy(t235709) ? t235709 : Value(!equal(dir_92750, get(m3_92751, NM(96), SITE(152029)))); }))) {
{
(void)({ const Value t235710 = get(self, NM(167), SITE(152030)); ({ const Value t235711[] = {dir_92750}; invoke(t235710, NM(3651), SITE(152031), t235711, uint32_t(1)); }); });
(void)({ const double t235712 = 0.38; set(self, NM(3638), Value(t235712), SITE(152032)); t235712; });
}
} else {
if (truthy(({ const Value t235717 = dir_92750; !truthy(t235717) ? t235717 : Value((({ const Value t235713 = self; const Value t235715 = get(t235713, NM(3638), SITE(152033)); const double t235716 = (num(t235715) - num(dt_92746)); set(t235713, NM(3638), Value(t235716), SITE(152034)); t235716; }) < 0.0)); }))) {
{
(void)({ const Value t235718 = get(self, NM(167), SITE(152035)); ({ const Value t235719[] = {dir_92750}; invoke(t235718, NM(3651), SITE(152036), t235719, uint32_t(1)); }); });
(void)({ const double t235720 = 0.09; set(self, NM(3638), Value(t235720), SITE(152037)); t235720; });
}
}
}
if (truthy(({ const Value t235721 = get(n3_92752, NM(1872), SITE(152038)); !truthy(t235721) ? t235721 : Value(!truthy(get(m3_92751, NM(1872), SITE(152039)))); }))) {
(void)({ const Value t235722 = get(self, NM(167), SITE(152040)); invoke(t235722, NM(2013), SITE(152041), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t235723 = get(n3_92752, NM(1167), SITE(152042)); !truthy(t235723) ? t235723 : Value(!truthy(get(m3_92751, NM(1167), SITE(152043)))); }))) {
(void)({ const Value t235724 = get(self, NM(167), SITE(152044)); invoke(t235724, NM(513), SITE(152045), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t235725 = get(n3_92752, NM(168), SITE(152046)); !truthy(t235725) ? t235725 : Value(!truthy(get(m3_92751, NM(168), SITE(152047)))); }))) {
(void)({ const Value t235726 = get(self, NM(167), SITE(152048)); ({ const Value t235727[] = {Value((-1.0))}; invoke(t235726, NM(1830), SITE(152049), t235727, uint32_t(1)); }); });
}
if (truthy(({ const Value t235728 = get(n3_92752, NM(108), SITE(152050)); !truthy(t235728) ? t235728 : Value(!truthy(get(m3_92751, NM(108), SITE(152051)))); }))) {
(void)({ const Value t235729 = get(self, NM(167), SITE(152052)); ({ const Value t235730[] = {Value(1.0)}; invoke(t235729, NM(1830), SITE(152053), t235730, uint32_t(1)); }); });
}
if (truthy(({ const Value t235731 = get(n3_92752, NM(162), SITE(152054)); !truthy(t235731) ? t235731 : Value(!truthy(get(m3_92751, NM(162), SITE(152055)))); }))) {
(void)({ const Value t235732 = get(self, NM(167), SITE(152056)); invoke(t235732, NM(513), SITE(152057), nullptr, uint32_t(0)); });
}
(void)({ const Value t235733 = n3_92752; set(self, NM(200), t235733, SITE(152058)); t235733; });
return undefined;
}
// function 143947
Value w16522(const Call& c) { Globals& G = *now_; (void)c;   const Value i_92875 = c.fn->held_()[0];  Value f3_92876 = c[0]; 
return Value((((!equal(f3_92876, TX(3002)) && !truthy(({ const Value t235999 = ({ const Value t235998 = get(element(G.FAULTS_4360, f3_92876), NM(929), SITE(152239)); truthy(t235998) ? t235998 : Value(array()); }); ({ const Value t236000[] = {({ const Value t236001[] = {i_92875, f3_92876}; call(G.whose_4361, undefined, t236001, uint32_t(2)); })}; invoke(t235999, NM(249), SITE(152240), t236000, uint32_t(1)); }); }))) && !truthy(({ const Value t236005 = get(element(G.FAULTS_4360, f3_92876), NM(267), SITE(152241)); !truthy(t236005) ? t236005 : Value(!truthy(({ const Value t236002 = get(element(G.FAULTS_4360, f3_92876), NM(267), SITE(152242)); ({ const Value t236003[] = {({ const Value t236004[] = {i_92875, f3_92876}; call(G.whose_4361, undefined, t236004, uint32_t(2)); })}; invoke(t236002, NM(249), SITE(152243), t236003, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_4360, f3_92876), NM(1736), SITE(152244)), TX(2596)) && !truthy(get(element(G.CARS4_4344, i_92875), NM(1844), SITE(152245))))));
}
// place5 146565
Value w16848(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93497 = c[0]; 
for (Walk t237799(listed({TX(3331), TX(3113), TX(13918)})); t237799.next();) { Value c2_93498 = t237799.now();
{
Value l_93499 = f4676(s2_93497, c2_93498); Value k_93500 = ({ const Value t237800 = l_93499; ({ const Value t237801[] = {Value(function(w16849, "", 1, {}, 2))}; invoke(t237800, NM(480), SITE(153639), t237801, uint32_t(1)); }); });
if (less(k_93500, Value(0.0), 3)) {
return glue({({ const Value t237802[] = {add(k_93500, Value(1.0))}; call(G.nth_4531, undefined, t237802, uint32_t(1)); }), TX(3237), get(element(G.CLASSES_4370, c2_93498), NM(18), SITE(153640))});
}
}
}
return TX(26);
}
// shortly 146576
Value w16855(const Call& c) { Globals& G = *now_; (void)c;     Value q2_93508 = c[0]; Value s2_93509 = c[1]; 
return (equal(get(q2_93508, NM(9), SITE(153686)), TX(518)) ? glue({TX(14186), ({ const Value t237818[] = {({ const Value t237819[] = {s2_93509, element(get(q2_93508, NM(1918), SITE(153668)), 0.0)}; call(G.pays_4544, undefined, t237819, uint32_t(2)); })}; call(G.money_4333, undefined, t237818, uint32_t(1)); }), TX(14187)}) : (equal(get(q2_93508, NM(9), SITE(153685)), TX(2949)) ? glue({TX(14188), ({ const Value t237820[] = {({ const Value t237821[] = {s2_93509, element(get(q2_93508, NM(1918), SITE(153669)), 0.0)}; call(G.pays_4544, undefined, t237821, uint32_t(2)); })}; call(G.money_4333, undefined, t237820, uint32_t(1)); }), TX(14187)}) : (equal(get(q2_93508, NM(179), SITE(153684)), TX(3011)) ? glue({TX(14189), ({ const Value t237822[] = {({ const Value t237823[] = {s2_93509, element(get(q2_93508, NM(1918), SITE(153670)), 0.0)}; call(G.pays_4544, undefined, t237823, uint32_t(2)); })}; call(G.money_4333, undefined, t237822, uint32_t(1)); }), TX(14187)}) : (equal(get(q2_93508, NM(9), SITE(153683)), TX(2820)) ? glue({TX(14190), ({ const Value t237824[] = {({ const Value t237825[] = {s2_93509, element(get(q2_93508, NM(1918), SITE(153671)), 0.0)}; call(G.pays_4544, undefined, t237825, uint32_t(2)); })}; call(G.money_4333, undefined, t237824, uint32_t(1)); }), TX(14187)}) : (equal(get(q2_93508, NM(9), SITE(153682)), TX(3036)) ? glue({Value(Jpow(2.0, num(get(q2_93508, NM(942), SITE(153672))))), TX(14191), ({ const Value t237826[] = {({ const Value t237827[] = {s2_93509, element(get(q2_93508, NM(1918), SITE(153673)), 0.0)}; call(G.pays_4544, undefined, t237827, uint32_t(2)); })}; call(G.money_4333, undefined, t237826, uint32_t(1)); }), TX(14187)}) : (truthy(get(q2_93508, NM(201), SITE(153681))) ? (truthy(get(get(q2_93508, NM(201), SITE(153676)), NM(786), SITE(153677))) ? TX(14192) : glue({({ const Value t237828[] = {get(get(q2_93508, NM(201), SITE(153674)), NM(1969), SITE(153675))}; call(G.money_4333, undefined, t237828, uint32_t(1)); }), TX(14193)})) : (equal(get(q2_93508, NM(9), SITE(153680)), TX(3012)) ? (equal(get(q2_93508, NM(179), SITE(153678)), TX(3057)) ? TX(14194) : TX(14195)) : get(q2_93508, NM(60), SITE(153679)))))))));
}
// function 146654
Value w16875(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93529 = c.fn->held_()[0]; const Value refs_93533 = c.fn->held_()[1];  Value x_93550 = c[0]; 
return ({ const Value t237977[] = {get(get(x_93550, NM(529), SITE(153879)), NM(18), SITE(153880)), listed({TX(3404), get(x_93550, NM(117), SITE(153881))}), made(SHAPE(2331), {({ const Value t237979 = glue({get(get(x_93550, NM(529), SITE(153882)), NM(60), SITE(153883)), TX(190), ({ const Value t237978[] = {get(x_93550, NM(529), SITE(153884)), s2_93529}; call(G.paid_4555, undefined, t237978, uint32_t(2)); })}); invoke(t237979, NM(1037), SITE(153885), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t237980 = global(NM(39), SITE(153886)); ({ Arr* t237981 = array(1); spread(t237981, ({ Arr* t237982 = array(2); spread(t237982, ({ const Value t237987 = ({ const Value t237985 = ({ const Value t237983 = refs_93533; ({ const Value t237984[] = {Value(function(w16876, "", 1, {s2_93529, x_93550}, 2))}; invoke(t237983, NM(41), SITE(153887), t237984, uint32_t(1)); }); }); ({ const Value t237986[] = {Value(function(w16877, "", 1, {}, 2))}; invoke(t237985, NM(4), SITE(153888), t237986, uint32_t(1)); }); }); ({ const Value t237988[] = {Value(function(w16878, "", 1, {}, 2))}; invoke(t237987, NM(41), SITE(153889), t237988, uint32_t(1)); }); })); t237982->push(Value((truthy(get(get(x_93550, NM(529), SITE(153890)), NM(890), SITE(153891))) ? 0.0 : 1000000000.0))); Value{t237982}; })); const Value t237981r = invoke(t237980, NM(259), SITE(153892), t237981->a, uint32_t(t237981->n)); keep(t237981); t237981r; }); })), 1000000000.0))})}; call(G.go_4551, undefined, t237977, uint32_t(3)); });
}
// function 146758
Value w16942(const Call& c) { (void)c;     Value x_93688 = c[0]; 
return get(get(x_93688, NM(529), SITE(154632)), NM(505), SITE(154633));
}
// people 146802
Value w16980(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93753 = c[0]; 
return made(SHAPE(2378), {TX(3390), TX(14560), TX(26), G.SCREENS_4553, ({ const Value t238967 = ({ const Value t238965 = global(NM(2), SITE(154896)); ({ const Value t238966[] = {G.RIVALS_4387}; invoke(t238965, NM(3), SITE(154897), t238966, uint32_t(1)); }); }); ({ const Value t238968[] = {Value(function(w16981, "", 1, {s2_93753}, 2))}; invoke(t238967, NM(41), SITE(154898), t238968, uint32_t(1)); }); })});
}
// until 148376
Value w17184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94267 = c[0]; 
if (less(t_94267, get(self, NM(104), SITE(156471)), 1)) {
(void)({ const Value t240338 = self; ({ const Value t240339[] = {TX(51), Value((num(t_94267) - num(get(self, NM(104), SITE(156472)))))}; invoke(t240338, NM(902), SITE(156473), t240339, uint32_t(2)); }); });
}
return self;
}
// stove 148425
Value w17218(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_4656;
}
// function 148762
Value w17256(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94367 = c.fn->held_()[0]; const Value f3_94369 = c.fn->held_()[1]; const Value d_94370 = c.fn->held_()[2]; const Value s2_94368 = c.fn->held_()[3]; const double ear_94372 = num(c.fn->held_()[4]);  Value p2_94376 = c[0]; 
return ({ const Value t240636[] = {p2_94376, t_94367, f3_94369, d_94370, get(s2_94368, NM(616), SITE(156635)), Value(ear_94372)}; call(G.face3_4663, undefined, t240636, uint32_t(6)); });
}
// state 149300
Value w17318(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_94563 = c[0]; Value s2_94564 = c[1]; Value r_94565 = c[2]; Value touch2_94566 = c[3]; Value n3_94567 = c[4]; 
Value cold3_94568 = ({ const Value t241065 = ({ const Value t241064 = ({ const Value t241063 = get(get(shop2_94563, NM(529), SITE(156963)), NM(957), SITE(156964)); truthy(t241063) ? t241063 : get(get(shop2_94563, NM(150), SITE(156965)), NM(1685), SITE(156966)); }); truthy(t241064) ? t241064 : get(get(shop2_94563, NM(404), SITE(156967)), NM(1114), SITE(156968)); }); truthy(t241065) ? t241065 : Value(!truthy(get(get(shop2_94563, NM(404), SITE(156969)), NM(910), SITE(156970)))); }); Value G15_94569 = get(shop2_94563, NM(404), SITE(156971)); Value run9_94570 = get(shop2_94563, NM(311), SITE(156972)); double x_94571 = (truthy(get(G15_94569, NM(530), SITE(156977))) ? ({ Value t241066 = get(G15_94569, NM(1842), SITE(156973)); Jmax(num(t241066), num(add(get(G15_94569, NM(514), SITE(156974)), Value(0.3)))); }) : ({ Value t241067 = add(get(G15_94569, NM(1842), SITE(156975)), Value(0.1)); Jmin(num(t241067), (num(get(G15_94569, NM(512), SITE(156976))) - 0.35)); })); Value lid6_94572 = ({ const bool t241069 = (!truthy(cold3_94568) && !truthy(get(get(shop2_94563, NM(529), SITE(156978)), NM(350), SITE(156979)))); !t241069 ? Value(t241069) : ({ const Value t241068[] = {shop2_94563, Value(x_94571)}; call(G.lidAt_4679, undefined, t241068, uint32_t(2)); }); });
if (truthy(({ const Value t241070 = run9_94570; !truthy(t241070) ? t241070 : Value(!truthy(get(get(shop2_94563, NM(150), SITE(156980)), NM(1685), SITE(156981)))); }))) {
(void)({ const double t241071 = 1.0; set(get(shop2_94563, NM(150), SITE(156982)), NM(1685), Value(t241071), SITE(156983)); t241071; });
}
if ((equal(({ Value t241073; t241073 = ({ const Value t241074 = run9_94570; if (t241074.none()) goto L241072; get(t241074, NM(1), SITE(156984)); }); L241072: t241073; }), TX(2586)) && ({ Value t241075 = get(run9_94570, NM(832), SITE(156985)); less(t241075, Value((num(get(run9_94570, NM(11), SITE(156986))) - 0.5)), 1); }))) {
(void)({ const double t241076 = 0.0; set(get(shop2_94563, NM(150), SITE(156987)), NM(1685), Value(t241076), SITE(156988)); t241076; });
}
return made(SHAPE(2413), {(equal(r_94565, TX(14810)) ? TX(3695) : (truthy(({ const Value t241077 = lid6_94572; !truthy(t241077) ? t241077 : Value(!truthy(run9_94570)); })) ? TX(1099) : TX(3695))), ({ const Value t241079 = lid6_94572; !truthy(t241079) ? t241079 : ({ Arr* t241078 = array(2); t241078->push(Value(x_94571)); spread(t241078, lid6_94572); Value{t241078}; }); }), Value((less(({ const Value t241080[] = {TX(3695)}; call(touch2_94566, undefined, t241080, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t241081[] = {TX(900)}; call(touch2_94566, undefined, t241081, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t241082[] = {TX(3693)}; call(touch2_94566, undefined, t241082, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t241083[] = {TX(3685)}; call(touch2_94566, undefined, t241083, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t241084[] = {TX(14811)}; call(n3_94567, undefined, t241084, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t241085[] = {TX(14812)}; call(n3_94567, undefined, t241085, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t241086[] = {TX(14811)}; call(touch2_94566, undefined, t241086, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t241087[] = {TX(14812)}; call(touch2_94566, undefined, t241087, uint32_t(1)); })) / 4.0)))), Value((equal(r_94565, TX(32)) || (less(({ const Value t241088[] = {TX(3688)}; call(touch2_94566, undefined, t241088, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t241089[] = {TX(3688)}; call(n3_94567, undefined, t241089, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r_94565, TX(1725))), (equal(r_94565, TX(8280)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r_94565, TX(6767))), Value(equal(r_94565, TX(14810))), Value(equal(r_94565, TX(14813))), Value(less(({ const Value t241090[] = {TX(14814)}; call(touch2_94566, undefined, t241090, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r_94565, TX(14813))), Value(equal(r_94565, TX(3649))), Value(equal(r_94565, TX(14815))), Value(equal(r_94565, TX(14816))), Value(0.0)});
}
// function 149414
Value w17335(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94617 = c.fn->held_()[0]; const Value x_94615 = c.fn->held_()[1]; const Value a2_94616 = c.fn->held_()[2];  Value p_94618 = c[0]; 
double y_94619 = (1.42 + (0.24 * std::sin((num(t_94617) * 7.0))));
(void)({ const Value t241161[] = {p_94618, listed({x_94615, Value((G.BEAM2_4644 - 0.24))}), listed({a2_94616, Value(y_94619)})}; call(G.chain_1362, undefined, t241161, uint32_t(3)); });
(void)({ const Value t241162[] = {p_94618, listed({a2_94616, Value(y_94619)}), listed({add(a2_94616, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_94617) * 7.0)))))})}; call(G.chain_1362, undefined, t241162, uint32_t(3)); });
return undefined;
}
// homeOf 150193
Value w17475(const Call& c) { (void)c;     Value s2_94844 = c[0]; 
return made(SHAPE(2431), {Value(Jround(num(({ const Value t241784 = get(s2_94844, NM(1899), SITE(157554)); !t241784.none() ? t241784 : Value(25.0); })))), ({ Obj* t241785 = object(1); copyInto(t241785, get(s2_94844, NM(57), SITE(157555))); Value{t241785}; }), lengthOf(({ const Value t241786 = get(s2_94844, NM(1937), SITE(157556)); truthy(t241786) ? t241786 : Value(array()); }), SITE(157557)), lengthOf(({ const Value t241787 = global(NM(2), SITE(157558)); ({ const Value t241788[] = {({ const Value t241789 = get(s2_94844, NM(992), SITE(157559)); truthy(t241789) ? t241789 : Value(object()); })}; invoke(t241787, NM(421), SITE(157560), t241788, uint32_t(1)); }); }), SITE(157561)), ({ const Value t241794 = ({ const Value t241793 = ({ Value t241791; t241791 = ({ const Value t241792 = get(s2_94844, NM(1066), SITE(157562)); if (t241792.none()) goto L241790; get(t241792, NM(1897), SITE(157563)); }); L241790: t241791; }); truthy(t241793) ? t241793 : Value(array()); }); ({ const Value t241795[] = {Value(function(w17476, "", 1, {}, 2))}; invoke(t241794, NM(41), SITE(157564), t241795, uint32_t(1)); }); }), ({ const Value t241800 = ({ const Value t241799 = ({ Value t241797; t241797 = ({ const Value t241798 = get(s2_94844, NM(1066), SITE(157565)); if (t241798.none()) goto L241796; get(t241798, NM(1344), SITE(157566)); }); L241796: t241797; }); truthy(t241799) ? t241799 : Value(array()); }); ({ const Value t241801[] = {Value(function(w17477, "", 1, {}, 2))}; invoke(t241800, NM(41), SITE(157567), t241801, uint32_t(1)); }); }), ({ const Value t241806 = ({ Value t241803; t241803 = lengthOf(({ const Value t241804 = get(s2_94844, NM(1375), SITE(157568)); if (t241804.none()) goto L241802; ({ const Value t241805[] = {Value(function(w17478, "", 1, {}, 2))}; invoke(t241804, NM(4), SITE(157569), t241805, uint32_t(1)); }); }), SITE(157570)); L241802: t241803; }); truthy(t241806) ? t241806 : Value(0.0); })});
}
// function 150853
Value w17542(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95007 = c[0]; 
double u_95008 = Jmod((num(get(c2_95007, NM(104), SITE(157901))) * 0.13), 1.0); Value a2_95009 = ({ const Value t242336[] = {Value((num(get(get(c2_95007, NM(614), SITE(157902)), NM(37), SITE(157903))) - 0.1)), add(get(get(c2_95007, NM(614), SITE(157904)), NM(37), SITE(157905)), Value(0.9)), Value(((u_95008 < 0.7) ? (u_95008 / 0.7) : 1.0))}; call(G.mix24_4721, undefined, t242336, uint32_t(3)); });
if ((!equal(get(get(c2_95007, NM(64), SITE(157906)), NM(1329), SITE(157907)), TX(3805)) && !equal(get(get(c2_95007, NM(64), SITE(157908)), NM(1329), SITE(157909)), TX(3808)))) {
return undefined;
}
(void)({ const Value t242337 = get(c2_95007, NM(584), SITE(157910)); ({ const Value t242338[] = {({ const Value t242339 = c2_95007; ({ const Value t242340[] = {a2_95009}; invoke(t242339, NM(90), SITE(157911), t242340, uint32_t(1)); }); }), Value(({ Value t242342 = get(get(c2_95007, NM(2101), SITE(157912)), NM(33), SITE(157913)); (num(t242342) - ({ double t242341 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_95007, NM(104), SITE(157914))) * 2.0)))) * ((u_95008 < 0.7) ? 1.0 : 0.0))); (t242341 * num(get(get(c2_95007, NM(2101), SITE(157915)), NM(117), SITE(157916)))); })); })), Value(function(w17543, "", 1, {c2_95007, Value(u_95008)}, 2))}; invoke(t242337, NM(6), SITE(157917), t242338, uint32_t(3)); }); });
return undefined;
}
// function 150869
Value w17546(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95017 = c[0]; 
Value q2_95018 = get(get(get(c2_95017, NM(614), SITE(157944)), NM(6), SITE(157945)), NM(3753), SITE(157946));
if (!truthy(q2_95018)) {
return undefined;
}
(void)({ const Value t242362 = get(c2_95017, NM(584), SITE(157947)); ({ const Value t242363[] = {({ const Value t242364 = c2_95017; ({ const Value t242365[] = {add(get(q2_95018, NM(0), SITE(157948)), Value(1.28))}; invoke(t242364, NM(90), SITE(157949), t242365, uint32_t(1)); }); }), Value(({ Value t242367 = get(get(c2_95017, NM(2101), SITE(157950)), NM(67), SITE(157951)); (num(t242367) - ({ double t242366 = (G.HIGH7_4729 - 0.02); (t242366 * num(get(get(c2_95017, NM(2101), SITE(157952)), NM(117), SITE(157953)))); })); })), Value(function(w17547, "", 1, {c2_95017}, 2))}; invoke(t242362, NM(6), SITE(157954), t242363, uint32_t(3)); }); });
return undefined;
}
// at 153246
Value w17794(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_95677 = c.fn->held_()[0]; const Value w_95676 = c.fn->held_()[1]; const double a2_95674 = num(c.fn->held_()[2]); const Value t2_95680 = c.fn->held_()[3]; const Value t1_95679 = c.fn->held_()[4]; const Value t3_95681 = c.fn->held_()[5]; const Value b_95675 = c.fn->held_()[6]; const Value P14_95672 = c.fn->held_()[7];  Value t_95682 = c[0]; 
if (less(t_95682, t0_95677, 0)) {
return made(SHAPE(2425), {({ const Value t243961 = w_95676; ({ const Value t243962[] = {t_95682}; invoke(t243961, NM(6), SITE(158953), t243962, uint32_t(1)); }); }), listed({Value(function(w17795, "", 1, {Value(a2_95674)}, 2))})});
}
Value u_95683 = (less(t_95682, t2_95680, 0) ? ({ const Value t243963[] = {t_95682, t0_95677, t1_95679}; call(G.S23_4858, undefined, t243963, uint32_t(3)); }) : Value((1.0 - num(({ const Value t243964[] = {t_95682, t2_95680, t3_95681}; call(G.S23_4858, undefined, t243964, uint32_t(3)); }))))); Value x_95684 = ({ const Value t243965[] = {Value((a2_95674 - 0.2)), b_95675, u_95683}; call(G.mix28_4855, undefined, t243965, uint32_t(3)); }); bool up6_95685 = less(t_95682, add(t3_95681, Value(0.8)), 1);
if (up6_95685) {
return made(SHAPE(2425), {({ double t243966 = ((num(t_95682) - num(t3_95681)) - 0.8); f4980(Value(t243966), TX(2730), listed({listed({Value(0.0), Value((a2_95674 - 0.3)), TX(51), made(SHAPE(177), {Value((-1.0))})}), listed({Value((std::fabs(((a2_95674 - 0.3) - num(get(P14_95672, NM(426), SITE(158954))))) / 1.15)), get(P14_95672, NM(426), SITE(158955)), TX(51), made(SHAPE(177), {Value(1.0)})})}), undefined); }), listed({Value(function(w17797, "", 1, {Value(a2_95674)}, 2))})});
}
return made(SHAPE(2461), {made(SHAPE(2462), {TX(2730), Value((num(x_95684) - 0.15)), Value(0.0), TX(14695), t_95682, Value((-1.0)), Value(1.0), TX(6279)}), listed({Value(function(w17799, "", 1, {x_95684}, 2))})});
}
// at 153257
Value w17803(const Call& c) { (void)c;   const Value w_95694 = c.fn->held_()[0];  Value t_95695 = c[0]; 
return made(SHAPE(2420), {({ const Value t243985 = w_95694; ({ const Value t243986[] = {t_95695}; invoke(t243985, NM(6), SITE(158970), t243986, uint32_t(1)); }); })});
}
// function 153486
Value w17871(const Call& c) { Globals& G = *now_; (void)c;   const Value t_95899 = c.fn->held_()[0]; const Value t0_95897 = c.fn->held_()[1]; const bool shut3_95901 = truthy(c.fn->held_()[2]);  Value p2_95903 = c[0]; 
return ({ const Value t244535[] = {p2_95903, made(SHAPE(2482), {Value((less(t_95899, Value((num(t0_95897) - 0.5)), 1) && !shut3_95901)), Value((less(t_95899, add(t0_95897, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_1390, undefined, t244535, uint32_t(2)); });
}
// due2 154116
Value w17970(const Call& c) { (void)c;      
return Value(0.0);
}
// settle 154508
Value w18015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_96262 = ({ const Value t245805 = get(self, NM(484), SITE(160619)); truthy(t245805) ? t245805 : made(SHAPE(2492), {Value(1.0), Value(({ const double t245803 = (num(get(get(self, NM(1326), SITE(160620)), NM(30), SITE(160621))) / 2.0); truthy(t245803) ? t245803 : 0.0; })), Value(({ const double t245804 = (num(get(get(self, NM(1326), SITE(160622)), NM(167), SITE(160623))) / 2.0); truthy(t245804) ? t245804 : 0.0; }))}); });
if (truthy(get(get(self, NM(1326), SITE(160624)), NM(30), SITE(160625)))) {
(void)({ const Value t245806 = global(NM(2), SITE(160626)); ({ const Value t245807[] = {get(self, NM(1326), SITE(160627)), made(SHAPE(2498), {get(g_96262, NM(88), SITE(160628)), get(g_96262, NM(0), SITE(160629)), get(g_96262, NM(33), SITE(160630)), Value(true)})}; invoke(t245806, NM(406), SITE(160631), t245807, uint32_t(2)); }); });
}
return undefined;
}
// function 154850
Value w18075(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_96470 = num(c.fn->held_()[0]);  Value p3_96473 = c[0]; 
(void)({ const Value t246534 = p3_96473; ({ const Value t246535[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_96470))}), listed({Value(0.02), Value((std::fabs(w_96470) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_96470) - 0.04))})}), ({ const Value t246539 = ({ Value t246537; t246537 = ({ const Value t246538 = get(get(get(self, NM(910), SITE(161373)), NM(1127), SITE(161374)), NM(70), SITE(161375)); if (t246538.none()) goto L246536; get(t246538, NM(1889), SITE(161376)); }); L246536: t246537; }); truthy(t246539) ? t246539 : TX(3756); })}; invoke(t246534, NM(584), SITE(161377), t246535, uint32_t(2)); }); });
return undefined;
}
// function 155008
Value w18118(const Call& c) { (void)c;     Value l_96568 = c[0]; 
return Value(equal(get(l_96568, NM(1000), SITE(161658)), TX(2819)));
}
// frame 155705
Value w18226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t247396 = listOf(c[0]); Value m3_96836 = element(t247396, 0.0); Value y_96837 = element(t247396, 1.0); Value z_96838 = element(t247396, 2.0); 
Value V3_96839 = get(self, NM(2101), SITE(162126)); Value X_96840 = ({ const Value t247397 = V3_96839; ({ const Value t247398[] = {m3_96836}; invoke(t247397, NM(90), SITE(162127), t247398, uint32_t(1)); }); }); double Y_96841 = ({ Value t247399 = get(V3_96839, NM(33), SITE(162128)); (num(t247399) - (num(y_96837) * num(get(V3_96839, NM(117), SITE(162129))))); });
(void)(z_96838 = Value(({ Value t247401 = z_96838; Jmin(num(t247401), (({ Value t247400 = get(V3_96839, NM(30), SITE(162130)); (num(t247400) / num(get(V3_96839, NM(117), SITE(162131)))); }) / 0.7)); })));
return made(SHAPE(2492), {z_96838, ({ const Value t247402[] = {X_96840, Value(({ double t247403 = (num(get(V3_96839, NM(30), SITE(162132))) / 2.0); (t247403 / num(z_96838)); })), Value(({ Value t247405 = get(V3_96839, NM(30), SITE(162133)); (num(t247405) - ({ double t247404 = (num(get(V3_96839, NM(30), SITE(162134))) / 2.0); (t247404 / num(z_96838)); })); }))}; call(G.clamp45_4958, undefined, t247402, uint32_t(3)); }), ({ const Value t247406[] = {Value(Y_96841), Value(({ double t247407 = (num(get(V3_96839, NM(167), SITE(162135))) / 2.0); (t247407 / num(z_96838)); })), Value(({ Value t247409 = get(V3_96839, NM(167), SITE(162136)); (num(t247409) - ({ double t247408 = (num(get(V3_96839, NM(167), SITE(162137))) / 2.0); (t247408 / num(z_96838)); })); }))}; call(G.clamp45_4958, undefined, t247406, uint32_t(3)); })});
}
// live 156498
Value w18337(const Call& c) { Globals& G = *now_; (void)c;     Value p_97303 = c[0]; Value c2_97304 = c[1]; 
if (({ Value t248617 = get(c2_97304, NM(104), SITE(162820)); less(t248617, Value(G.COME_5010), 2); })) {
return undefined;
}
Value w_97305 = ({ const Value t248618 = G.bank5_5017; ({ const Value t248619[] = {c2_97304}; invoke(t248618, NM(1180), SITE(162821), t248619, uint32_t(1)); }); }); double at14_97306 = ({ Value t248620 = get(w_97305, NM(90), SITE(162822)); (num(t248620) - num(get(G.TRUCK2_5015, NM(979), SITE(162823)))); }); double a2_97307 = std::asin(num(({ const Value t248621[] = {Value(({ Value t248622 = get(w_97305, NM(616), SITE(162824)); (num(t248622) / num(get(w_97305, NM(1099), SITE(162825)))); }))}; call(G.clamp46_4968, undefined, t248621, uint32_t(1)); }))); double rear2_97308 = ({ double t248624 = ({ Value t248623 = (truthy(get(w_97305, NM(450), SITE(162828))) ? get(w_97305, NM(100), SITE(162826)) : get(w_97305, NM(90), SITE(162827))); (num(t248623) - num(get(G.TRUCK2_5015, NM(979), SITE(162829)))); }); (t248624 - (num(get(w_97305, NM(1099), SITE(162830))) * std::cos(a2_97307))); }); Value r_97309 = get(element(get(get(w_97305, NM(1369), SITE(162831)), NM(557), SITE(162832)), 0.0), NM(108), SITE(162833)); double y_97310 = (-0.42);
(void)({ const Value t248625 = p_97303; ({ const Value t248626[] = {Value(0.0), Value(y_97310), Value(function(w18338, "", 1, {w_97305, Value(rear2_97308), r_97309, Value(a2_97307), c2_97304}, 2))}; invoke(t248625, NM(410), SITE(162834), t248626, uint32_t(3)); }); });
return undefined;
}
// bar3 157459
Value f18463(double v0_97873, double v1_97874, double W8_97875, Value col_97876, Value x_97847, Value k_97828, Value x02_97848, Value x12_97850, Value y02_97849, Value y12_97851) { 
(void)({ const Value t250098 = col_97876; set(x_97847, NM(140), t250098, SITE(164091)); t250098; });
(void)({ const double t250099 = (W8_97875 * num(k_97828)); set(x_97847, NM(144), Value(t250099), SITE(164092)); t250099; });
(void)({ const Value t250100 = x_97847; invoke(t250100, NM(141), SITE(164093), nullptr, uint32_t(0)); });
(void)({ const Value t250101 = x_97847; ({ Arr* t250102 = array(1); spread(t250102, f18462(v0_97873, x02_97848, x12_97850, y02_97849, y12_97851)); const Value t250102r = invoke(t250101, NM(148), SITE(164094), t250102->a, uint32_t(t250102->n)); keep(t250102); t250102r; }); });
(void)({ const Value t250103 = x_97847; ({ Arr* t250104 = array(1); spread(t250104, f18462(v1_97874, x02_97848, x12_97850, y02_97849, y12_97851)); const Value t250104r = invoke(t250103, NM(147), SITE(164095), t250104->a, uint32_t(t250104->n)); keep(t250104); t250104r; }); });
(void)({ const Value t250105 = x_97847; invoke(t250105, NM(145), SITE(164096), nullptr, uint32_t(0)); });
return undefined;
}
// calendar 158084
Value w18540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98108 = c[0]; 
const Value t250821 = listOf(G.CAL_5081); Value a2_98109 = element(t250821, 0.0); Value y_98110 = element(t250821, 1.0); Value w_98111 = element(t250821, 2.0); Value raced_98112 = ({ const Value t250822[] = {get(get(self, NM(766), SITE(164654)), NM(2178), SITE(164655))}; construct(global(NM(433), SITE(164656)), t250822, uint32_t(1)); });
(void)({ const Value t250823 = p_98108; ({ const Value t250824[] = {add(a2_98109, Value(0.005)), Value((num(y_98110) - 0.006)), w_98111, Value((1.42 * num(w_98111))), TX(15543), Value(0.0)}; invoke(t250823, NM(108), SITE(164657), t250824, uint32_t(6)); }); });
(void)({ const Value t250825 = p_98108; ({ const Value t250826[] = {a2_98109, y_98110, Value(function(w18541, "", 1, {raced_98112, self}, 2)), Value(0.0), w_98111}; invoke(t250825, NM(410), SITE(164658), t250826, uint32_t(5)); }); });
{ double n3_98119 = 0.0;
for (; ({ double t250829 = n3_98119; (t250829 < ({ double t250828 = G.WEEKS2_5085; (t250828 - G.LEFT3_5086); })); }); (n3_98119 = (n3_98119 + 1.0))) {
(void)({ const Value t250830 = self; ({ const Value t250831[] = {p_98108, Value(n3_98119), Value(1.0)}; invoke(t250830, NM(447), SITE(164659), t250831, uint32_t(3)); }); });
} }
return undefined;
}
// function 158286
Value w18568(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98283 = c[0]; 
(void)({ const Value t251182 = p3_98283; ({ const Value t251183[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(15709), G.INK20_5073, Value(0.001), Value(0.0014)}; invoke(t251182, NM(108), SITE(164880), t251183, uint32_t(8)); }); });
(void)({ const Value t251184 = p3_98283; ({ const Value t251185[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(15557), G.INK20_5073, Value(0.0012)}; invoke(t251184, NM(584), SITE(164881), t251185, uint32_t(4)); }); });
(void)({ const Value t251186 = p3_98283; ({ const Value t251187[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(15710), Value(0.0)}; invoke(t251186, NM(584), SITE(164882), t251187, uint32_t(3)); }); });
return undefined;
}
// function 158791
Value w18642(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98555 = c.fn->held_()[0];  Value p2_98565 = c[0]; 
(void)({ const Value t251852[] = {p2_98565}; call(G.bench_1367, undefined, t251852, uint32_t(1)); });
(void)({ const Value t251853 = p2_98565; ({ const Value t251854[] = {Value(0.5), Value(0.88), Value(function(w18643, "", 1, {q2_98555}, 2)), Value(0.0), Value(0.72)}; invoke(t251853, NM(410), SITE(165146), t251854, uint32_t(5)); }); });
(void)({ const Value t251855 = p2_98565; ({ const Value t251856[] = {Value(1.2), Value(0.88), Value(function(w18644, "", 1, {}, 2))}; invoke(t251855, NM(410), SITE(165147), t251856, uint32_t(3)); }); });
return undefined;
}
// function 159101
Value w18696(const Call& c) { Globals& G = *now_; (void)c;   const Value t_98696 = c.fn->held_()[0];  Value p3_98703 = c[0]; 
return ({ const Value t252187[] = {p3_98703, made(SHAPE(2589), {t_98696, TX(856), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_1385, undefined, t252187, uint32_t(2)); });
}
// function 159141
Value w18700(const Call& c) { (void)c;     Value p2_98722 = c[0]; 
(void)({ const Value t252231 = p2_98722; ({ const Value t252232[] = {TX(15856), TX(6534), Value(0.0)}; invoke(t252231, NM(766), SITE(165305), t252232, uint32_t(3)); }); });
{ double i_98723 = 0.0;
for (; (i_98723 < 7.0); (i_98723 = (i_98723 + 1.0))) {
(void)({ const Value t252234 = p2_98722; ({ const Value t252235[] = {listed({listed({Value(((-0.13) + (i_98723 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_98723 * 0.043))), Value(0.028)})}), TX(15855), Value(0.009)}; invoke(t252234, NM(168), SITE(165306), t252235, uint32_t(3)); }); });
} }
return undefined;
}
// function 159215
Value w18715(const Call& c) { (void)c;   const Value t_98752 = c.fn->held_()[0];  Value a2_98755 = c[0]; 
return Value(((less(t_98752, Value((num(a2_98755) - 0.25)), 1) && less(t_98752, add(a2_98755, Value(0.5)), 0)) ? (1.0 - ({ double t252352 = std::fabs((num(t_98752) - num(a2_98755))); (t252352 * (less(t_98752, a2_98755, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// function 159415
Value w18750(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98843 = c[0]; 
{ double i_98844 = 0.0;
for (; (i_98844 < 2.0); (i_98844 = (i_98844 + 1.0))) {
(void)({ const Value t252648 = p2_98843; ({ const Value t252649[] = {Value((-0.05)), Value((0.008 * i_98844)), Value(0.1), Value(0.01), TX(15927), G.INK21_5095, Value(0.0), Value(0.004)}; invoke(t252648, NM(108), SITE(165442), t252649, uint32_t(8)); }); });
} }
return undefined;
}
// function 159690
Value w18800(const Call& c) { (void)c;   const Value E2_98967 = c.fn->held_()[0]; const Value t_98969 = c.fn->held_()[1];  Value p2_98976 = c[0]; 
return ({ const Value t253003 = E2_98967; ({ const Value t253004[] = {p2_98976, t_98969}; invoke(t253003, NM(459), SITE(165676), t253004, uint32_t(2)); }); });
}
// function 159792
Value w18824(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_98998 = c.fn->held_()[0];   
return ({ const bool t253117 = !truthy(get(el2_98998, NM(931), SITE(165769))); !t253117 ? Value(t253117) : ({ const Value t253116 = self; invoke(t253116, NM(3777), SITE(165770), nullptr, uint32_t(0)); }); });
}
// function 160028
Value w18853(const Call& c) { (void)c;   const Value c2_99049 = c.fn->held_()[0];  Value x_99055 = c[0]; 
return Value(({ Value t253448 = get(x_99055, NM(1), SITE(166124)); equal(t253448, get(c2_99049, NM(391), SITE(166125))); }));
}
// facts 160170
Value w18887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_99132 = c[0]; 
return glue({TX(16066), ({ const Value t253719 = ({ const Value t253717 = l_99132; ({ const Value t253718[] = {Value(function(w18888, "", 1, {}, 2))}; invoke(t253717, NM(41), SITE(166461), t253718, uint32_t(1)); }); }); ({ const Value t253720[] = {TX(26)}; invoke(t253719, NM(42), SITE(166462), t253720, uint32_t(1)); }); }), TX(4426)});
}
// function 160193
Value w18902(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_99162 = c[0]; 
return ({ const Value t253861 = self; ({ const Value t253862[] = {c2_99162}; invoke(t253861, NM(1363), SITE(166610), t253862, uint32_t(1)); }); });
}
// pits 160214
Value w18914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99185 = c[0]; 
Value e_99186 = get(get(self, NM(64), SITE(166650)), NM(1934), SITE(166651)); Value out8_99187 = listed({({ const Value t253916 = self; invoke(t253916, NM(1976), SITE(166652), nullptr, uint32_t(0)); })}); Value main_99188 = ({ const Value t253921 = ({ const Value t253919 = ({ const Value t253917 = get(v_99185, NM(1883), SITE(166653)); ({ const Value t253918[] = {Value(function(w18915, "", 1, {}, 2))}; invoke(t253917, NM(4), SITE(166654), t253918, uint32_t(1)); }); }); ({ const Value t253920[] = {Value(function(w18916, "", 1, {}, 2))}; invoke(t253919, NM(452), SITE(166655), t253920, uint32_t(1)); }); }); ({ const Value t253922[] = {Value(function(w18917, "", 1, {}, 2))}; invoke(t253921, NM(332), SITE(166656), t253922, uint32_t(1)); }); });
if (truthy(get(v_99185, NM(60), SITE(166657)))) {
(void)({ const Value t253923 = out8_99187; ({ const Value t253924[] = {glue({TX(16088), ({ const Value t253925[] = {get(v_99185, NM(60), SITE(166658))}; call(G.h3_5140, undefined, t253925, uint32_t(1)); }), TX(4474)})}; invoke(t253923, NM(5), SITE(166659), t253924, uint32_t(1)); }); });
}
(void)({ const Value t253926 = out8_99187; ({ const Value t253927[] = {({ const Value t253928 = self; ({ const Value t253929[] = {({ const Value t253930 = get(v_99185, NM(1882), SITE(166660)); ({ const Value t253931[] = {Value(function(w18918, "", 1, {}, 2))}; invoke(t253930, NM(4), SITE(166661), t253931, uint32_t(1)); }); })}; invoke(t253928, NM(1882), SITE(166662), t253929, uint32_t(1)); }); })}; invoke(t253926, NM(5), SITE(166663), t253927, uint32_t(1)); }); });
if (truthy(({ const Value t253932 = listed({TX(3110), TX(3119), TX(3120)}); ({ const Value t253933[] = {get(e_99186, NM(1717), SITE(166664))}; invoke(t253932, NM(249), SITE(166665), t253933, uint32_t(1)); }); }))) {
{
Value l_99195 = get(element(get(v_99185, NM(1883), SITE(166666)), 0.0), NM(1879), SITE(166667)); Value m3_99196 = ({ const Value t253936 = ({ const Value t253934 = l_99195; ({ const Value t253935[] = {Value(function(w18919, "", 1, {}, 2))}; invoke(t253934, NM(332), SITE(166668), t253935, uint32_t(1)); }); }); truthy(t253936) ? t253936 : element(l_99195, 0.0); }); Value o_99197 = ({ const Value t253937 = l_99195; ({ const Value t253938[] = {Value(function(w18920, "", 1, {m3_99196}, 2))}; invoke(t253937, NM(4), SITE(166669), t253938, uint32_t(1)); }); });
return made(SHAPE(2620), {get(v_99185, NM(1865), SITE(166670)), get(e_99186, NM(18), SITE(166671)), ({ const Value t253939 = out8_99187; ({ const Value t253940[] = {TX(26)}; invoke(t253939, NM(42), SITE(166672), t253940, uint32_t(1)); }); }), ({ Value t253949 = ({ const Value t253943 = ({ const Value t253941 = o_99197; ({ const Value t253942[] = {Value(function(w18921, "", 1, {self}, 2))}; invoke(t253941, NM(41), SITE(166673), t253942, uint32_t(1)); }); }); ({ const Value t253944[] = {TX(26)}; invoke(t253943, NM(42), SITE(166674), t253944, uint32_t(1)); }); }); add(t253949, ({ const Value t253945 = self; ({ const Value t253946[] = {m3_99196, ((equal(element(get(m3_99196, NM(902), SITE(166676)), 0.0), TX(3112)) && !truthy(({ const Value t253947 = regex(TX(25), ""); ({ const Value t253948[] = {get(m3_99196, NM(456), SITE(166677))}; invoke(t253947, NM(196), SITE(166678), t253948, uint32_t(1)); }); }))) ? TX(26) : get(m3_99196, NM(456), SITE(166675)))}; invoke(t253945, NM(1889), SITE(166679), t253946, uint32_t(2)); }); })); })});
}
}
Value foot7_99189 = TX(26);
Value home2_99190 = ({ const Value t253952 = ({ const Value t253950 = get(v_99185, NM(1883), SITE(166680)); ({ const Value t253951[] = {Value(function(w18922, "", 1, {}, 2))}; invoke(t253950, NM(452), SITE(166681), t253951, uint32_t(1)); }); }); ({ const Value t253953[] = {Value(function(w18923, "", 1, {}, 2))}; invoke(t253952, NM(332), SITE(166682), t253953, uint32_t(1)); }); });
for (Walk t253954(get(v_99185, NM(1883), SITE(166683))); t253954.next();) { Value g_99203 = t253954.now();
{
if (truthy(get(g_99203, NM(1956), SITE(166684)))) {
{
(void)({ const Value t253956 = self; Value t253955 = get(t253956, NM(1956), SITE(166685)); if (t253955.none()) { t253955 = ({ const Value t253960 = get(({ const Value t253959 = ({ const Value t253957 = get(g_99203, NM(1879), SITE(166687)); ({ const Value t253958[] = {Value(function(w18924, "", 1, {}, 2))}; invoke(t253957, NM(332), SITE(166688), t253958, uint32_t(1)); }); }); truthy(t253959) ? t253959 : Value(object()); }), NM(1956), SITE(166689)); !t253960.none() ? t253960 : get(get(g_99203, NM(1956), SITE(166690)), NM(475), SITE(166691)); }); set(t253956, NM(1956), t253955, SITE(166686)); } t253955; });
Value q2_99205 = get(self, NM(1956), SITE(166692)); Value near13_99206 = ({ const Value t253961 = get(g_99203, NM(1879), SITE(166693)); ({ const Value t253962[] = {Value(function(w18925, "", 2, {q2_99205}, 2))}; invoke(t253961, NM(478), SITE(166694), t253962, uint32_t(1)); }); });
(void)({ const Value t253963 = out8_99187; ({ const Value t253964[] = {glue({TX(16099), ({ const Value t253965[] = {get(g_99203, NM(60), SITE(166695))}; call(G.h3_5140, undefined, t253965, uint32_t(1)); }), TX(16100), ({ const Value t253966 = q2_99205; ({ const Value t253967[] = {Value(2.0)}; invoke(t253966, NM(157), SITE(166696), t253967, uint32_t(1)); }); }), TX(16101), ({ const Value t253970 = ({ const Value t253968 = get(g_99203, NM(1879), SITE(166697)); ({ const Value t253969[] = {Value(function(w18926, "", 1, {q2_99205}, 2))}; invoke(t253968, NM(41), SITE(166698), t253969, uint32_t(1)); }); }); ({ const Value t253971[] = {TX(26)}; invoke(t253970, NM(42), SITE(166699), t253971, uint32_t(1)); }); }), TX(16102), ({ const Value t253972[] = {get(near13_99206, NM(456), SITE(166700))}; call(G.h3_5140, undefined, t253972, uint32_t(1)); }), TX(16103)})}; invoke(t253963, NM(5), SITE(166701), t253964, uint32_t(1)); }); });
(void)(foot7_99189 = glue({TX(16104), (truthy(main_99188) ? TX(16105) : TX(4429)), TX(16106), ({ const Value t253973 = q2_99205; ({ const Value t253974[] = {Value(2.0)}; invoke(t253973, NM(157), SITE(166702), t253974, uint32_t(1)); }); }), TX(16107), (truthy(main_99188) ? ({ const Value t253975 = self; ({ const Value t253976[] = {main_99188, TX(16108)}; invoke(t253975, NM(1889), SITE(166703), t253976, uint32_t(2)); }); }) : TX(26))}));
continue;
}
}
if (!looseEqual(get(g_99203, NM(92), SITE(166704)), null)) {
{
(void)({ const Value t253977 = out8_99187; ({ const Value t253978[] = {glue({TX(16109), ({ const Value t253979[] = {g_99203}; call(G.pic_5133, undefined, t253979, uint32_t(1)); }), TX(16110), ({ const Value t253980[] = {get(g_99203, NM(1865), SITE(166705))}; call(G.h3_5140, undefined, t253980, uint32_t(1)); }), TX(16070), ({ const Value t253981[] = {get(g_99203, NM(60), SITE(166706))}; call(G.h3_5140, undefined, t253981, uint32_t(1)); }), TX(16103)})}; invoke(t253977, NM(5), SITE(166707), t253978, uint32_t(1)); }); });
continue;
}
}
Value l_99204 = ({ const Value t253982 = get(g_99203, NM(1879), SITE(166708)); ({ const Value t253983[] = {Value(function(w18927, "", 1, {main_99188, home2_99190}, 2))}; invoke(t253982, NM(4), SITE(166709), t253983, uint32_t(1)); }); });
if (truthy(get(g_99203, NM(2018), SITE(166710)))) {
{
(void)({ const Value t253984 = out8_99187; ({ const Value t253985[] = {({ const Value t253986 = self; ({ const Value t253987[] = {TX(2576), TX(16111), TX(26), TX(26), Value(function(w18928, "", 0, {l_99204, self}, 2))}; invoke(t253986, NM(3836), SITE(166711), t253987, uint32_t(5)); }); })}; invoke(t253984, NM(5), SITE(166712), t253985, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t253993 = get(g_99203, NM(1865), SITE(166713)); !truthy(t253993) ? t253993 : ({ const Value t253992 = lengthOf(l_99204, SITE(166714)); truthy(t253992) ? t253992 : ({ const Value t253991 = ({ const Value t253990 = get(g_99203, NM(60), SITE(166715)); !truthy(t253990) ? t253990 : ({ const Value t253988 = get(g_99203, NM(1879), SITE(166716)); ({ const Value t253989[] = {main_99188}; invoke(t253988, NM(249), SITE(166717), t253989, uint32_t(1)); }); }); }); !truthy(t253991) ? t253991 : Value(less(lengthOf(get(v_99185, NM(1883), SITE(166718)), SITE(166719)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t253994 = out8_99187; ({ const Value t253995[] = {({ const Value t253996 = self; ({ const Value t253997[] = {g_99203, l_99204}; invoke(t253996, NM(212), SITE(166720), t253997, uint32_t(2)); }); })}; invoke(t253994, NM(5), SITE(166721), t253995, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t253998 = !truthy(foot7_99189); !t253998 ? Value(t253998) : main_99188; }))) {
(void)(foot7_99189 = ({ const Value t253999 = self; ({ const Value t254000[] = {main_99188}; invoke(t253999, NM(1889), SITE(166722), t254000, uint32_t(1)); }); }));
}
return made(SHAPE(2620), {get(v_99185, NM(1865), SITE(166723)), ({ const Value t254001[] = {get(self, NM(64), SITE(166724))}; call(G.dayOf3_4542, undefined, t254001, uint32_t(1)); }), ({ Value t254006 = ({ const Value t254002 = out8_99187; ({ const Value t254003[] = {TX(26)}; invoke(t254002, NM(42), SITE(166725), t254003, uint32_t(1)); }); }); add(t254006, (truthy(home2_99190) ? glue({TX(16057), ({ const Value t254004 = self; ({ const Value t254005[] = {home2_99190}; invoke(t254004, NM(1363), SITE(166726), t254005, uint32_t(1)); }); }), TX(4426)}) : TX(26))); }), foot7_99189});
}
// function 160227
Value w18925(const Call& c) { (void)c;   const Value q2_99205 = c.fn->held_()[0];  Value a2_99208 = c[0]; Value c2_99209 = c[1]; 
return (({ double t254015 = std::fabs((num(get(c2_99209, NM(1956), SITE(166738))) - num(q2_99205))); (t254015 < (std::fabs((num(get(a2_99208, NM(1956), SITE(166739))) - num(q2_99205))) - 1e-9)); }) ? c2_99209 : a2_99208);
}
// function 161660
Value w19154(const Call& c) { (void)c;     Value n3_99514 = c[0]; Value v_99515 = c[1]; 
return listed({v_99515, n3_99514});
}
// function 162383
Value w19336(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_5263, undefined, nullptr, uint32_t(0));
(void)f5682(Value(false));
return undefined;
}
// hint2 162449
Value w19356(const Call& c) { Globals& G = *now_; (void)c;     Value e_99698 = c[0]; Value a2_99699 = c[1]; 
Value n3_99700 = (truthy(a2_99699) ? ({ const Value t256234 = G.pad_5371; ({ const Value t256235[] = {element(get(G.pad_5371, NM(41), SITE(168808)), a2_99699)}; invoke(t256234, NM(18), SITE(168809), t256235, uint32_t(1)); }); }) : TX(26));
if (!equal(get(get(e_99698, NM(2256), SITE(168810)), NM(716), SITE(168811)), n3_99700)) {
(void)({ const Value t256236 = n3_99700; set(get(e_99698, NM(2256), SITE(168812)), NM(716), t256236, SITE(168813)); t256236; });
}
return undefined;
}
// still 163014
Value w19369(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S36_5175, NM(1015), SITE(168930)), NM(2262), SITE(168931))));
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)f61, "shadows.js:17 profile"},
{(const void*)w62, "shadows.js:18 function"},
{(const void*)w77, "leafwork.js:17 function"},
{(const void*)f190, "germanydom.js:35 narrow"},
{(const void*)f205, "alpsview.js:27 X"},
{(const void*)f221, "alpsview.js:181 rise"},
{(const void*)f236, "germanyland.js:81 hut2"}, {(const void*)w236, "germanyland.js:81 hut2"},
{(const void*)f260, "germanyland.js:144 r"}, {(const void*)w260, "germanyland.js:144 r"},
{(const void*)w351, "road.js:43 function"},
{(const void*)w364, "road.js:51 function"},
{(const void*)f463, "roaddrivers.js:72 driver"},
{(const void*)w484, "lampmap.js:14 patch"},
{(const void*)w521, "figure.js:190 foil"},
{(const void*)w588, "figure.js:199 stinger"},
{(const void*)w665, "wildkin.js:17 ring"},
{(const void*)f753, "roadstop.js:14 shopBack"}, {(const void*)w753, "roadstop.js:14 shopBack"},
{(const void*)f765, "roadstop.js:33 H6"},
{(const void*)w915, "stationlocal.js:89 when"},
{(const void*)w960, "stationlocal.js:120 function"},
{(const void*)w1072, "stationwild.js:19 function"},
{(const void*)g1076, "stationwild.js:21 function"}, {(const void*)w1076, "stationwild.js:21 function"},
{(const void*)w1166, "stationwild.js:59 function"},
{(const void*)w1170, "stationwild.js:60 function"},
{(const void*)w1188, "stationwild.js:64 function"},
{(const void*)g1229, "stationrest.js:57 function"}, {(const void*)w1229, "stationrest.js:57 function"},
{(const void*)w1397, "stationmoon.js:31 function"},
{(const void*)w1465, "africabeasts.js:106 function"},
{(const void*)f1509, "carpipes.js:20 pipesOf"},
{(const void*)f1562, "carart.js:1285 limb3"},
{(const void*)f1620, "carart.js:1399 seg2"},
{(const void*)f1690, "clouds.js:244 lowFog"},
{(const void*)f1699, "weather.js:168 fromReport"},
{(const void*)f1704, "weather.js:182 f3"},
{(const void*)f1771, "groundwork.js:11 grow3"},
{(const void*)w1805, "roadpaint.js:36 function"},
{(const void*)f1910, "lightview.js:9 mist"},
{(const void*)f1916, "lightview.js:32 tailGlow"},
{(const void*)f2063, "roadview.js:565 zf"},
{(const void*)f2193, "roadview.js:187 coastOf"},
{(const void*)f2253, "roadview.js:668 X"},
{(const void*)w2280, "roadview.js:771 function"},
{(const void*)f2415, "nevadaland.js:113 foot7"},
{(const void*)w2454, "nevadaland.js:172 function"},
{(const void*)f2492, "nevadacity.js:153 on13"},
{(const void*)f2521, "africahouses.js:31 kraalRing"},
{(const void*)w2735, "asiaplaces.js:120 function"},
{(const void*)w2737, "asiaplaces.js:125 function"},
{(const void*)f2755, "africaplaces.js:40 snowcaps"},
{(const void*)w2781, "africaplaces.js:97 function"},
{(const void*)f2796, "asiabazaar.js:43 shophouse"},
{(const void*)f3203, "moonlockview.js:107 r"},
{(const void*)f3280, "dreamview.js:173 door4"},
{(const void*)w3315, "japankit.js:168 function"},
{(const void*)f3319, "japankit.js:175 h4"},
{(const void*)w3326, "japantokyo.js:15 function"},
{(const void*)w3377, "japantokyo.js:138 function"},
{(const void*)f3391, "japantokyo.js:163 r"},
{(const void*)w3449, "japantowns.js:16 function"},
{(const void*)f3496, "japansights.js:65 gamehall"}, {(const void*)w3496, "japansights.js:65 gamehall"},
{(const void*)w3694, "fans.js:23 function"},
{(const void*)w3851, "form3.js:114 function"},
{(const void*)w3958, "meet.js:10 wires"},
{(const void*)f3972, "meet.js:58 disc"},
{(const void*)f4018, "lines.js:23 spot6"},
{(const void*)f4066, "wetland.js:12 spot6"},
{(const void*)f4099, "skin.js:18 sy"},
{(const void*)f4103, "skin.js:21 fill"},
{(const void*)w4155, "solid.js:22 function"},
{(const void*)w4195, "solid.js:59 function"},
{(const void*)w4227, "solid.js:71 function"},
{(const void*)w4237, "solid.js:74 wide"},
{(const void*)w4264, "solid.js:103 function"},
{(const void*)w4289, "solid.js:129 top"},
{(const void*)f4364, "traffic.js:678 brush"},
{(const void*)w4425, "fork.js:14 function"},
{(const void*)w4702, "career.js:348 function"},
{(const void*)f4814, "career.js:795 finishLadder"},
{(const void*)w4845, "career.js:859 function"},
{(const void*)w4871, "career.js:866 function"},
{(const void*)w4942, "shoprudy.js:41 function"},
{(const void*)f4967, "shopmarta.js:16 hang2"},
{(const void*)w4974, "shopmarta.js:22 function"},
{(const void*)w5030, "shopollie.js:62 function"},
{(const void*)f5055, "shopollie.js:89 dim10"},
{(const void*)w5161, "shophome.js:56 function"},
{(const void*)f5212, "shopshed.js:10 v10"}, {(const void*)w5212, "shopshed.js:10 v10"},
{(const void*)w5255, "shopshed.js:145 function"},
{(const void*)w5408, "shoppaint.js:44 view"},
{(const void*)w5435, "shopacts.js:39 function"},
{(const void*)w5479, "shopacts.js:91 function"},
{(const void*)w5582, "shopdeal.js:115 function"},
{(const void*)w5598, "shopbig.js:31 view"},
{(const void*)f5689, "main.js:283 look6"}, {(const void*)w5689, "main.js:283 look6"},
{(const void*)w5885, "draw.js:59 layer"},
{(const void*)w5938, "draw.js:174 function"},
{(const void*)w6063, "dials2.js:218 back"},
{(const void*)w6087, "dials2.js:286 max"},
{(const void*)w6135, "dials2.js:393 live"},
{(const void*)w6169, "dials.js:28 cap"},
{(const void*)w6203, "dials.js:95 ticks"},
{(const void*)w6270, "dials.js:263 front"},
{(const void*)w6452, "germanykit.js:42 toFro"},
{(const void*)f6518, "germanyview.js:6 Y"}, {(const void*)w6518, "germanyview.js:6 Y"},
{(const void*)f6643, "germanydom.js:67 rib"},
{(const void*)w6736, "alpsview.js:137 sledge"},
{(const void*)w6791, "germanysights.js:62 function"},
{(const void*)f6894, "germanyland.js:57 mat5"}, {(const void*)w6894, "germanyland.js:57 mat5"},
{(const void*)w7004, "germanylittles.js:85 busker"},
{(const void*)w7119, "roadhorn.js:57 function"},
{(const void*)w7140, "roadfast.js:12 in"},
{(const void*)w7222, "roadknown.js:9 function"},
{(const void*)w7257, "roadroom.js:49 most"},
{(const void*)w7319, "traffic.js:23 function"},
{(const void*)w7354, "massif.js:10 peak"},
{(const void*)w7376, "figure.js:24 work"},
{(const void*)w7440, "figure.js:89 photo"},
{(const void*)w7442, "figure.js:91 binoc"},
{(const void*)w7454, "figure.js:103 tree"},
{(const void*)w7611, "roadyard.js:58 constructor"},
{(const void*)w7632, "stationroom.js:22 function"},
{(const void*)w7729, "restplace.js:14 laneZ2"},
{(const void*)w7758, "stationlocal.js:26 function"},
{(const void*)w7849, "stationplays.js:101 function"},
{(const void*)g7855, "stationplays.js:104 function"}, {(const void*)w7855, "stationplays.js:104 function"},
{(const void*)f8002, "stationlife.js:164 n3"},
{(const void*)w8037, "stationlife.js:198 function"},
{(const void*)w8051, "stationlife.js:213 function"},
{(const void*)w8105, "stationlife.js:256 bin"},
{(const void*)w8300, "carart.js:1332 function"},
{(const void*)w8331, "shopthings.js:1 caliper"},
{(const void*)w8371, "shopthings.js:1 tins"},
{(const void*)w8378, "roadage.js:40 times"},
{(const void*)w8461, "roadage.js:142 function"},
{(const void*)w8573, "clouds.js:175 heavenOf"},
{(const void*)w8897, "shopwrecks.js:83 state"},
{(const void*)w8920, "outside.js:8 function"},
{(const void*)w9078, "alpssights.js:12 palm"},
{(const void*)f9101, "alpssights.js:46 way2"},
{(const void*)w9164, "alpsvillage.js:30 runOf"},
{(const void*)w9165, "alpsvillage.js:30 X"},
{(const void*)w9221, "alpsland.js:31 has"},
{(const void*)w9345, "alps.js:88 function"},
{(const void*)f9358, "nevadaview.js:11 X"}, {(const void*)w9358, "nevadaview.js:11 X"},
{(const void*)w9361, "nevadaview.js:13 lines"},
{(const void*)w9382, "nevadaview.js:37 sagebush"},
{(const void*)w9435, "nevadaview.js:229 hogans"},
{(const void*)w9460, "nevadaview.js:265 longhorns"},
{(const void*)w9496, "nevadaview.js:297 function"},
{(const void*)w9503, "nevadaview.js:338 function"},
{(const void*)w9516, "nevadaland.js:6 function"},
{(const void*)w9551, "nevadaland.js:68 function"},
{(const void*)w9560, "nevadaland.js:100 rooms"},
{(const void*)w9609, "nevadaregions.js:52 function"},
{(const void*)w9719, "nevadasights.js:96 function"},
{(const void*)w9722, "nevadasights.js:102 huntlodge"},
{(const void*)w9729, "nevadasights.js:112 sternwheeler"},
{(const void*)w9763, "nevadasights.js:148 digsite"},
{(const void*)w9779, "nevadasights.js:163 function"},
{(const void*)w10000, "nevada.js:4 night3"},
{(const void*)w10215, "africaview.js:20 function"},
{(const void*)w10230, "africaview.js:32 function"},
{(const void*)w10301, "stalls.js:14 onStreet"},
{(const void*)f10314, "stalls.js:22 up6"},
{(const void*)w10315, "stalls.js:22 function"},
{(const void*)w10325, "stalls.js:38 board5"},
{(const void*)w10435, "asiaview.js:51 reed2"},
{(const void*)f10641, "asiaplaces.js:203 at14"},
{(const void*)w10688, "africaplaces.js:11 function"},
{(const void*)w10760, "africaplaces.js:178 wonderhouse"},
{(const void*)w10774, "africaplaces.js:196 pace2"},
{(const void*)w10820, "africa.js:22 hills2"},
{(const void*)w10821, "africa.js:24 scarp"},
{(const void*)w10835, "africa.js:57 dry"},
{(const void*)w10890, "asiabazaar.js:23 cane"},
{(const void*)w10904, "asiabazaar.js:32 function"},
{(const void*)w11003, "floridaview.js:21 sabal"},
{(const void*)w11025, "floridaview.js:48 function"},
{(const void*)w11098, "floridaview.js:211 function"},
{(const void*)w11196, "floridaplaces.js:16 grid"},
{(const void*)w11211, "floridaplaces.js:41 flat5"},
{(const void*)w11226, "floridaplaces.js:154 newstower"},
{(const void*)w11285, "floridaplaces.js:209 function"},
{(const void*)w11323, "floridaplaces.js:242 minigolf"},
{(const void*)w11404, "florida.js:5 warm10"},
{(const void*)w11531, "moonstamp.js:54 function"},
{(const void*)w11644, "moontown.js:111 angler"},
{(const void*)w11699, "mooncity.js:127 still4"},
{(const void*)w11886, "dreamview.js:116 bigdig"},
{(const void*)w12038, "japantokyo.js:21 function"},
{(const void*)w12153, "japanplaces.js:62 oysterrafts"},
{(const void*)w12157, "japanplaces.js:65 trawlers"},
{(const void*)w12253, "japanlittles.js:80 function"},
{(const void*)w12265, "japanlittles.js:90 function"},
{(const void*)w12283, "japanlittles.js:109 rickshaw"},
{(const void*)w12305, "japanlittles.js:132 monkeys"},
{(const void*)w12310, "japanlittles.js:136 bearsign"},
{(const void*)w12318, "japanlittles.js:144 function"},
{(const void*)w12444, "stamps.js:41 tree"},
{(const void*)w12557, "sites.js:47 mast"},
{(const void*)w12660, "moon.js:4 mixc7"},
{(const void*)f12745, "moon.js:85 V3"},
{(const void*)w12802, "moon.js:134 function"},
{(const void*)w12994, "lineup.js:5 ease6"},
{(const void*)f13088, "scene.js:57 at14"},
{(const void*)w13089, "scene.js:60 water"},
{(const void*)w13151, "scene.js:99 function"},
{(const void*)f13157, "scene.js:104 o"},
{(const void*)w13298, "scene.js:267 at14"},
{(const void*)w13356, "pen.js:21 _"},
{(const void*)w13370, "pen.js:33 box"},
{(const void*)w13379, "skin.js:8 round8"},
{(const void*)w13392, "solid.js:136 function"},
{(const void*)f13404, "traffic.js:14 e"},
{(const void*)w13501, "traffic.js:237 nose"},
{(const void*)w13622, "traffic.js:436 nose"},
{(const void*)w13767, "traffic.js:667 nose"},
{(const void*)w13820, "eight.js:324 front"},
{(const void*)w13939, "young.js:495 rear"},
{(const void*)w13989, "street.js:89 bonnet"},
{(const void*)w13993, "street.js:110 rear"},
{(const void*)w13994, "street.js:128 front"},
{(const void*)f14129, "cars3.js:53 F6"},
{(const void*)w14131, "cars3.js:62 front"},
{(const void*)w14165, "cars3.js:377 bonnet"},
{(const void*)w14180, "cars2.js:39 front"},
{(const void*)w14353, "out.js:31 function"},
{(const void*)w14447, "herd.js:9 function"},
{(const void*)w14462, "moonview.js:5 function"},
{(const void*)w14481, "moonview.js:51 waits"},
{(const void*)w14498, "moonview.js:85 white"},
{(const void*)w14582, "view.js:5 canAhead"},
{(const void*)w14583, "view.js:7 constructor"},
{(const void*)w14589, "view.js:11 function"},
{(const void*)w14594, "view.js:17 shine"},
{(const void*)w14599, "view.js:24 wire"},
{(const void*)w14612, "view.js:57 function"},
{(const void*)w14793, "room.js:34 function"},
{(const void*)w14823, "young.js:3 crank"},
{(const void*)w14909, "cab.js:6 hex9"},
{(const void*)w14987, "scene.js:87 function"},
{(const void*)w15032, "scene.js:182 clip"},
{(const void*)w15063, "scene.js:319 boxGoes"},
{(const void*)w15075, "scene.js:357 leaves"},
{(const void*)w15088, "scene.js:401 kicked"},
{(const void*)f15112, "scene.js:531 face4"},
{(const void*)w15134, "scene.js:600 function"},
{(const void*)w15171, "crash.js:40 pace"},
{(const void*)w15425, "crowd.js:214 function"},
{(const void*)w15473, "crowd.js:282 function"},
{(const void*)w15510, "surroundlife.js:30 function"},
{(const void*)w15671, "surroundlife.js:199 function"},
{(const void*)w15907, "surround.js:246 function"},
{(const void*)w16057, "radio.js:29 set"},
{(const void*)w16105, "announcer.js:54 busy"},
{(const void*)w16184, "stage.js:119 function"},
{(const void*)w16197, "stage.js:146 function"},
{(const void*)w16226, "venue.js:29 site"},
{(const void*)w16302, "roaddock.js:21 function"},
{(const void*)w16325, "roadfeel.js:11 say5"},
{(const void*)w16330, "tour.js:19 today"},
{(const void*)f16385, "tour.js:120 m3"},
{(const void*)w16470, "pad.js:58 menu"},
{(const void*)w16522, "career.js:108 function"},
{(const void*)w16848, "career.js:851 place5"},
{(const void*)w16855, "career.js:857 shortly"},
{(const void*)w16875, "career.js:894 function"},
{(const void*)w16942, "career.js:943 function"},
{(const void*)w16980, "career.js:967 people"},
{(const void*)w17184, "shopway.js:24 until"},
{(const void*)w17218, "shopollie.js:1 stove"},
{(const void*)w17256, "shopollie.js:43 function"},
{(const void*)w17318, "shopollie.js:121 state"},
{(const void*)w17335, "shopollie.js:151 function"},
{(const void*)w17475, "shophome.js:8 homeOf"},
{(const void*)w17542, "shophome.js:98 function"},
{(const void*)w17546, "shophome.js:100 function"},
{(const void*)w17794, "shoplife.js:23 at"},
{(const void*)w17803, "shoplife.js:24 at"},
{(const void*)w17871, "shoplife.js:45 function"},
{(const void*)w17970, "shopsound.js:45 due2"},
{(const void*)w18015, "shop.js:52 settle"},
{(const void*)w18075, "shop.js:107 function"},
{(const void*)w18118, "shopview.js:35 function"},
{(const void*)w18226, "shopfilm.js:31 frame"},
{(const void*)w18337, "firstplaces.js:156 live"},
{(const void*)f18463, "firstevening.js:188 bar3"},
{(const void*)w18540, "lastweek.js:40 calendar"},
{(const void*)w18568, "lastweek.js:87 function"},
{(const void*)w18642, "weekcard.js:99 function"},
{(const void*)w18696, "weekcard.js:131 function"},
{(const void*)w18700, "weekcard.js:136 function"},
{(const void*)w18715, "weekcard.js:143 function"},
{(const void*)w18750, "weekcard.js:168 function"},
{(const void*)w18800, "weekcard.js:207 function"},
{(const void*)w18824, "careerview.js:70 function"},
{(const void*)w18853, "careerview.js:117 function"},
{(const void*)w18887, "careerview.js:160 facts"},
{(const void*)w18902, "careerview.js:174 function"},
{(const void*)w18914, "careerview.js:186 pits"},
{(const void*)w18925, "careerview.js:191 function"},
{(const void*)w19154, "main.js:308 function"},
{(const void*)w19336, "main.js:442 function"},
{(const void*)w19356, "main.js:451 hint2"},
{(const void*)w19369, "main.js:582 still"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
