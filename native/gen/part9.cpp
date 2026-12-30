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
// fronts 14953
Value f250(Value K_9005) { Globals& G = *now_; 
const Value t3400 = K_9005; needObject(t3400); Value c2_9006 = get(t3400, NM(128), SITE(2167)); Value world_9007 = get(t3400, NM(119), SITE(2168)); Value items_9008 = get(t3400, NM(197), SITE(2169)); Value s2_9009 = get(t3400, NM(77), SITE(2170)); Value f3_9010 = get(t3400, NM(181), SITE(2171)); Value dz_9011 = get(t3400, NM(285), SITE(2172)); double z_9012 = 60.0; double m3_9013 = (num(f3_9010) / num(add(Value(z_9012), dz_9011))); double G16_9014 = 15.5; double a2_9015 = std::floor((((num(s2_9009) - ((num(s2_9009) - num(get(K_9005, NM(117), SITE(2173)))) * 1.3)) - 30.0) / G16_9014)); double b_9016 = std::ceil((num(add(s2_9009, Value(((num(get(K_9005, NM(118), SITE(2174))) - num(s2_9009)) * 1.3)))) / G16_9014));
{ Box* i_9017 = box(Value(a2_9015));
for (bool t3401 = false;; t3401 = true) { if (t3401) { i_9017 = box(i_9017->v); (i_9017->v = Value((num(i_9017->v) + 1.0)));
 } if (!less(i_9017->v, Value(b_9016), 2)) break;
{
double X_9018 = (num(i_9017->v) * G16_9014); Value t_9020 = ({ const Value t3402[] = {K_9005, Value(X_9018)}; call(G.homeAt_310, undefined, t3402, uint32_t(2)); });
if ((!truthy(t_9020) || !truthy(({ const Value t3403 = K_9005; ({ const Value t3404[] = {Value((X_9018 + 7.0)), Value(22.0)}; invoke(t3403, NM(305), SITE(2175), t3404, uint32_t(2)); }); })))) {
continue;
}
Value x_9021 = ({ const Value t3405 = K_9005; ({ const Value t3406[] = {Value(X_9018), Value(z_9012)}; invoke(t3405, NM(296), SITE(2176), t3406, uint32_t(2)); }); }); Value y_9022 = add(({ const Value t3407 = K_9005; ({ const Value t3408[] = {({ const Value t3409 = world_9007; ({ const Value t3410[] = {Value((X_9018 + 6.0))}; invoke(t3409, NM(40), SITE(2177), t3410, uint32_t(1)); }); }), Value(z_9012)}; invoke(t3407, NM(297), SITE(2178), t3408, uint32_t(2)); }); }), Value(2.0));
if ((less(x_9021, add(get(K_9005, NM(300), SITE(2179)), Value(10.0)), 1) || less(x_9021, Value((num(get(get(K_9005, NM(82), SITE(2180)), NM(7), SITE(2181))) - (24.0 * m3_9013))), 0))) {
continue;
}
double mid5_9023 = Jround(((num(({ Value t3411 = get(t_9020, NM(77), SITE(2182)); add(t3411, get(t_9020, NM(75), SITE(2183))); })) / 2.0) / G16_9014));
if (((equal(i_9017->v, Value(mid5_9023)) || equal(i_9017->v, Value((mid5_9023 + 1.0)))) || less(f251(0.0, world_9007, i_9017), Value(0.12), 0))) {
continue;
}
bool inn_9024 = less(f251(1.0, world_9007, i_9017), Value(0.16), 0); double w_9025 = (inn_9024 ? 14.4 : (9.0 + (5.0 * num(f251(2.0, world_9007, i_9017))))); double fl_9026 = (inn_9024 ? 2.0 : (1.0 + (less(f251(3.0, world_9007, i_9017), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f231(K_9005, x_9021, y_9022, Value(m3_9013), made(SHAPE(31), {Value(w_9025), Value(fl_9026), ({ Value t3412 = get(world_9007, NM(106), SITE(2184)); add(t3412, Value((num(i_9017->v) * 13.0))); }), Value(less(f251(4.0, world_9007, i_9017), Value(0.62), 0)), Value((inn_9024 || less(f251(5.0, world_9007, i_9017), Value(0.25), 0)))}));
if ((inn_9024 || less(f251(5.0, world_9007, i_9017), Value(0.25), 0))) {
{
double j_9028 = Jmod((Jmod(num(i_9017->v), 6.0) + 6.0), 6.0); double half5_9029 = (less(f251(6.0, world_9007, i_9017), Value(0.5), 0) ? 6.0 : 0.0); Value n3_9030 = (inn_9024 ? element(listed({TX(125), TX(126), TX(127), TX(128), TX(129), TX(130), TX(131), TX(132), TX(133), TX(134), TX(135), TX(136)}), (j_9028 + half5_9029)) : element(listed({TX(137), TX(138), TX(139), TX(140), TX(141), TX(142), TX(143), TX(144), TX(145), TX(146), TX(147), TX(148)}), (j_9028 + half5_9029)));
(void)({ const Value t3415 = ({ const Value t3413 = K_9005; ({ const Value t3414[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_9013)))), Value(700.0)}; invoke(t3413, NM(283), SITE(2185), t3414, uint32_t(2)); }); }); set(c2_9006, NM(24), t3415, SITE(2186)); t3415; });
Value W8_9031 = add(get(({ const Value t3416 = c2_9006; ({ const Value t3417[] = {n3_9030}; invoke(t3416, NM(26), SITE(2187), t3417, uint32_t(1)); }); }), NM(27), SITE(2188)), Value(6.0)); double h4_9032 = (1.25 * m3_9013);
(void)({ const Value t3422 = ({ const Value t3418 = K_9005; ({ const Value t3419[] = {({ const Value t3420 = get(K_9005, NM(171), SITE(2189)); ({ const Value t3421[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t3420, NM(267), SITE(2190), t3421, uint32_t(1)); }); })}; invoke(t3418, NM(233), SITE(2191), t3419, uint32_t(1)); }); }); set(c2_9006, NM(25), t3422, SITE(2192)); t3422; });
(void)({ const Value t3423 = c2_9006; ({ const Value t3424[] = {Value(({ Value t3425 = add(x_9021, Value(((w_9025 / 2.0) * m3_9013))); (num(t3425) - (num(W8_9031) / 2.0)); })), Value((num(y_9022) - (3.4 * m3_9013))), W8_9031, Value(h4_9032)}; invoke(t3423, NM(44), SITE(2193), t3424, uint32_t(4)); }); });
(void)({ const Value t3429 = ({ const Value t3426 = K_9005; ({ const Value t3427[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t3428 = (0.55 + (0.4 * num(get(get(K_9005, NM(171), SITE(2194)), NM(263), SITE(2195))))); (t3428 + (0.3 * num(get(get(K_9005, NM(171), SITE(2196)), NM(203), SITE(2197))))); }))}; invoke(t3426, NM(233), SITE(2198), t3427, uint32_t(2)); }); }); set(c2_9006, NM(25), t3429, SITE(2199)); t3429; });
(void)({ const Value t3430 = TX(11); set(c2_9006, NM(28), t3430, SITE(2200)); t3430; });
(void)({ const Value t3431 = c2_9006; ({ const Value t3432[] = {n3_9030, add(x_9021, Value(((w_9025 / 2.0) * m3_9013))), Value((num(y_9022) - (2.42 * m3_9013)))}; invoke(t3431, NM(29), SITE(2201), t3432, uint32_t(3)); }); });
(void)({ const Value t3433 = TX(12); set(c2_9006, NM(28), t3433, SITE(2202)); t3433; });
}
}
if (((less(get(get(K_9005, NM(171), SITE(2203)), NM(203), SITE(2204)), Value(0.01), 1) && less(get(K_9005, NM(332), SITE(2205)), Value(0.5), 1)) && less(f251(7.0, world_9007, i_9017), Value(0.6), 0))) {
{
{ double e_9033 = 0.0;
for (; (e_9033 <= 12.0); (e_9033 = (e_9033 + 1.0))) {
{
(void)({ const Value t3439 = ({ const Value t3435 = K_9005; ({ const Value t3436[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t3437 = get(K_9005, NM(171), SITE(2206)); ({ const Value t3438[] = {f251(22.0, world_9007, i_9017), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t3437, NM(101), SITE(2207), t3438, uint32_t(4)); }); }))))}; invoke(t3435, NM(233), SITE(2208), t3436, uint32_t(2)); }); }); set(c2_9006, NM(25), t3439, SITE(2209)); t3439; });
(void)({ const Value t3440 = c2_9006; ({ const Value t3441[] = {add(x_9021, Value((((w_9025 * m3_9013) * e_9033) / 12.0))), Value((num(y_9022) - ((3.1 + (0.3 * std::sin((e_9033 * 1.05)))) * m3_9013))), Value(1.3), Value(1.3)}; invoke(t3440, NM(44), SITE(2210), t3441, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w250(const Call& c) { (void)c;  return Value(f250(c[0])); }
// hut2 16882
Value f270(Value K_9199, Value x_9200, Value y_9201, Value m3_9202, Value o_9203) { Globals& G = *now_; 
if (truthy(({ const Value t3780 = ({ const Value t3775 = get(({ Value t3773 = get(K_9199, NM(372), SITE(2370)); element(t3773, get(K_9199, NM(373), SITE(2371))); }), NM(374), SITE(2372)); truthy(t3775) ? t3775 : get(({ Value t3774 = get(K_9199, NM(372), SITE(2373)); element(t3774, get(K_9199, NM(375), SITE(2374))); }), NM(374), SITE(2375)); }); !truthy(t3780) ? t3780 : Value((({ Value t3779 = ({ const Value t3776[] = {get(get(K_9199, NM(119), SITE(2376)), NM(106), SITE(2377)), get(o_9203, NM(83), SITE(2378))}; call(G.pit_588, undefined, t3776, uint32_t(2)); }); (num(t3779) * num(({ const Value t3777 = get(K_9199, NM(119), SITE(2379)); ({ const Value t3778[] = {get(o_9203, NM(83), SITE(2380)), Value(function(w271, "", 1, {}, 2))}; invoke(t3777, NM(302), SITE(2381), t3778, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t3781 = K_9199; needObject(t3781); Value c2_9204 = get(t3781, NM(128), SITE(2382)); Value css12_9205 = get(t3781, NM(233), SITE(2383)); Value mixc16_9206 = get(t3781, NM(234), SITE(2384)); Value L3_9207 = get(t3781, NM(171), SITE(2385)); Value sd_9208 = get(get(K_9199, NM(119), SITE(2386)), NM(106), SITE(2387)); Value type_9210 = get(({ const Value t3782 = get(K_9199, NM(119), SITE(2388)); ({ const Value t3783[] = {get(o_9203, NM(83), SITE(2389)), Value(12.0)}; invoke(t3782, NM(53), SITE(2390), t3783, uint32_t(2)); }); }), NM(376), SITE(2391));
if ((equal(type_9210, TX(155)) && (less(({ const Value t3784 = get(K_9199, NM(78), SITE(2392)); ({ const Value t3785[] = {get(o_9203, NM(83), SITE(2393)), get(o_9203, NM(108), SITE(2394))}; invoke(t3784, NM(53), SITE(2395), t3785, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_9203, NM(108), SITE(2396)), Value(150.0), 1) && less(({ const Value t3786 = get(K_9199, NM(78), SITE(2397)); ({ const Value t3787[] = {get(o_9203, NM(83), SITE(2398))}; invoke(t3786, NM(63), SITE(2399), t3787, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_9211 = ({ const Value t3788 = element(G.FARM_606, type_9210); !t3788.none() ? t3788 : Value(0.0); });
if (less(f272(1.0, sd_9208, o_9203), Value(0.14), 0)) {
(void)(k_9211 = ({ Value t3789 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t3789, k_9211); }));
}
Value dim12_9212 = Value(function(w273, "dim12", 1, {css12_9205, mixc16_9206, K_9199, o_9203, L3_9207}, 2)); Value X_9214 = Value(function(w275, "X", 1, {x_9200, m3_9202}, 2)); Value Yb_9215 = Value(function(w276, "Yb", 1, {y_9201, m3_9202}, 2)); Value ink_9216 = ({ const Value t3790[] = {({ const Value t3791[] = {get(K_9199, NM(48), SITE(2400)), get(L3_9207, NM(274), SITE(2401)), ({ const Value t3792 = K_9199; ({ const Value t3793[] = {get(o_9203, NM(108), SITE(2402))}; invoke(t3792, NM(292), SITE(2403), t3793, uint32_t(1)); }); })}; call(mixc16_9206, undefined, t3791, uint32_t(3)); }), Value((less(get(o_9203, NM(108), SITE(2404)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_9205, undefined, t3790, uint32_t(2)); });
(void)({ const Value t3794 = ink_9216; set(c2_9204, NM(158), t3794, SITE(2405)); t3794; });
(void)({ const double t3795 = 0.7; set(c2_9204, NM(162), Value(t3795), SITE(2406)); t3795; });
Value walls2_9218 = Value(array()); double w_9221 = (9.0 + (5.0 * num(f272(2.0, sd_9208, o_9203)))); Value TI_9222 = ({ Value t3796 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t3796, double(i32((num(f272(3.0, sd_9208, o_9203)) * 3.0)) | i32(0.0))); });
double W8_9223 = w_9221;
if (equal(k_9211, Value(0.0))) {
{
if (less(f272(4.0, sd_9208, o_9203), Value(0.5), 0)) {
(void)({ double t3798 = (W8_9223 = (w_9221 + 4.0)); Value t3799 = ({ Value t3797 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t3797, double(i32((num(f272(5.0, sd_9208, o_9203)) * 3.0)) | i32(0.0))); }); f278(0.0, t3798, 5.0, 4.6, t3799, TI_9222, (less(f272(6.0, sd_9208, o_9203), Value(0.5), 0) ? 2.4 : 0.0), walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
} else {
(void)f279(0.0, w_9221, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_9222, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201);
}
if (truthy(get(o_9203, NM(30), SITE(2407)))) {
(void)({ double t3800 = (W8_9223 + 3.0); f278(t3800, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_9222, MISSING, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
}
}
} else {
if (equal(k_9211, Value(1.0))) {
{
(void)f279(0.0, w_9221, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_9222, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201);
if (less(m3_9202, Value(0.9), 1)) {
{
(void)({ const Value t3801 = c2_9204; invoke(t3801, NM(159), SITE(2408), nullptr, uint32_t(0)); });
for (Walk t3802(listed({Value(2.8), Value(5.4)})); t3802.next();) { Value b_9246 = t3802.now();
{
(void)({ const Value t3803 = c2_9204; ({ const Value t3804[] = {f275(Value(0.0), x_9200, m3_9202), Value(f276(b_9246, y_9201, m3_9202))}; invoke(t3803, NM(166), SITE(2409), t3804, uint32_t(2)); }); });
(void)({ const Value t3805 = c2_9204; ({ const Value t3806[] = {f275(Value(w_9221), x_9200, m3_9202), Value(f276(b_9246, y_9201, m3_9202))}; invoke(t3805, NM(165), SITE(2410), t3806, uint32_t(2)); }); });
}
}
{ double e_9247 = 0.0;
for (; (e_9247 <= 4.0); (e_9247 = (e_9247 + 1.0))) {
{
(void)({ const Value t3808 = c2_9204; ({ const Value t3809[] = {f275(Value(((w_9221 * e_9247) / 4.0)), x_9200, m3_9202), Value(f276(Value(2.8), y_9201, m3_9202))}; invoke(t3808, NM(166), SITE(2411), t3809, uint32_t(2)); }); });
(void)({ const Value t3810 = c2_9204; ({ const Value t3811[] = {f275(Value(((w_9221 * e_9247) / 4.0)), x_9200, m3_9202), Value(f276(Value(5.4), y_9201, m3_9202))}; invoke(t3810, NM(165), SITE(2412), t3811, uint32_t(2)); }); });
}
} }
(void)({ const Value t3812 = f273(listed({Value(92.0), Value(62.0), Value(48.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207); set(c2_9204, NM(158), t3812, SITE(2413)); t3812; });
(void)({ const double t3813 = 0.8; set(c2_9204, NM(162), Value(t3813), SITE(2414)); t3813; });
(void)({ const Value t3814 = c2_9204; invoke(t3814, NM(163), SITE(2415), nullptr, uint32_t(0)); });
(void)({ const Value t3815 = ink_9216; set(c2_9204, NM(158), t3815, SITE(2416)); t3815; });
}
}
if (truthy(get(o_9203, NM(30), SITE(2417)))) {
(void)f278((w_9221 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_9222, 1.0, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201);
}
}
} else {
if (equal(k_9211, Value(2.0))) {
{
(void)({ Value t3816 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W8_9223 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f277(t3816, f273(listed({Value(92.0), Value(68.0), Value(52.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3817 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f277(t3817, f273(listed({Value(206.0), Value(200.0), Value(186.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3818 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f277(t3818, f274(listed({Value(104.0), Value(86.0), Value(76.0)}), K_9199, dim12_9212, css12_9205, mixc16_9206, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
}
} else {
if (equal(k_9211, Value(3.0))) {
{
(void)({ double t3819 = (W8_9223 = (w_9221 + 7.0)); Value t3820 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t3821 = (less(f272(4.0, sd_9208, o_9203), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_9222); f278(0.0, t3819, 2.9, 6.2, t3820, t3821, (less(f272(5.0, sd_9208, o_9203), Value(0.6), 0) ? 3.0 : 0.0), walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
if (truthy(get(o_9203, NM(30), SITE(2418)))) {
(void)({ double t3822 = (W8_9223 + 4.0); Value t3823 = listed({Value(140.0), Value(80.0), Value(64.0)}); f278(t3822, 17.0, 3.4, 6.6, t3823, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
}
}
} else {
if (equal(k_9211, Value(4.0))) {
{
(void)({ Value t3824 = listed({Value(218.0), Value(210.0), Value(192.0)}); f279(0.0, (w_9221 * 0.9), 6.4, 5.0, t3824, G.SLATE_397, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
if (truthy(get(o_9203, NM(30), SITE(2419)))) {
(void)({ Value t3825 = listed({Value(200.0), Value(188.0), Value(166.0)}); f278(w_9221, 10.0, 5.0, 4.0, t3825, G.SLATE_397, 1.0, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
}
}
} else {
if (equal(k_9211, Value(5.0))) {
{
(void)({ double t3826 = (W8_9223 = (w_9221 + 3.0)); Value t3827 = listed({Value(226.0), Value(220.0), Value(204.0)}); f279(0.0, t3826, 5.8, 3.0, t3827, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3828 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W8_9223 / 2.0)), Value(8.4)}), listed({Value(W8_9223), Value(5.8)}), listed({Value(W8_9223), Value(3.2)})}); f277(t3828, f273(listed({Value(106.0), Value(78.0), Value(56.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
if (truthy(get(o_9203, NM(30), SITE(2420)))) {
{
(void)({ double t3829 = W8_9223; Value t3830 = listed({Value(112.0), Value(82.0), Value(60.0)}); f278(t3829, 15.0, 5.0, 3.4, t3830, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
}
}
}
} else {
if (equal(k_9211, Value(6.0))) {
{
double n3_9248 = (truthy(get(o_9203, NM(30), SITE(2421))) ? 4.0 : 2.0);
{ double e_9249 = 0.0;
for (; (e_9249 < n3_9248); (e_9249 = (e_9249 + 1.0))) {
(void)({ double t3834 = (e_9249 * 9.4); f278(t3834, 8.6, 5.4, 3.6, ({ Value t3833 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t3833, Jmod(double(i32(({ double t3832 = (num(f272(4.0, sd_9208, o_9203)) * 3.0); (t3832 + e_9249); })) | i32(0.0)), 3.0)); }), TI_9222, 0.6, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
} }
(void)(W8_9223 = (n3_9248 * 9.4));
}
} else {
if (equal(k_9211, Value(7.0))) {
{
(void)f279(0.0, w_9221, 5.4, 5.4, ({ Value t3835 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t3835, double(i32((num(f272(5.0, sd_9208, o_9203)) * 3.0)) | i32(0.0))); }), TI_9222, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201);
if (truthy(get(o_9203, NM(30), SITE(2422)))) {
(void)f278((w_9221 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_9222, MISSING, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201);
}
}
} else {
if (equal(k_9211, Value(8.0))) {
{
(void)({ double t3836 = (W8_9223 = (w_9221 + 3.0)); Value t3837 = listed({Value(150.0), Value(132.0), Value(112.0)}); f278(0.0, t3836, 5.4, 5.0, t3837, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3838 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W8_9223), Value(2.6)}), listed({Value(W8_9223), Value(0.0)})}); f277(t3838, f273(listed({Value(214.0), Value(206.0), Value(188.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
}
} else {
{
(void)({ double t3839 = (W8_9223 = (w_9221 + 3.0)); Value t3840 = listed({Value(228.0), Value(226.0), Value(218.0)}); f278(0.0, t3839, 6.4, 3.6, t3840, (less(f272(4.0, sd_9208, o_9203), Value(0.5), 0) ? TI_9222 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3841 = listed({listed({Value((W8_9223 * 0.34)), Value(0.0)}), listed({Value((W8_9223 * 0.34)), Value(7.4)}), listed({Value((W8_9223 * 0.5)), Value(9.6)}), listed({Value((W8_9223 * 0.66)), Value(7.4)}), listed({Value((W8_9223 * 0.66)), Value(0.0)})}); f277(t3841, f273(listed({Value(234.0), Value(233.0), Value(228.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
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
if (equal(k_9211, Value(2.0))) {
(void)({ const Value t3842 = walls2_9218; ({ const Value t3843[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t3842, NM(2), SITE(2423), t3843, uint32_t(1)); }); });
}
if (less(m3_9202, Value(0.6), 1)) {
(void)({ const Value t3844[] = {c2_9204, walls2_9218, X_9214, Yb_9215, m3_9202, dim12_9212, Value(!equal(k_9211, Value(6.0)))}; call(G.panes_607, undefined, t3844, uint32_t(7)); });
}
if (less(get(o_9203, NM(204), SITE(2424)), Value(0.01), 1)) {
{
Value s2_9250 = ({ const Value t3845[] = {Value((1.5 * num(m3_9202))), Value(1.0), Value(2.2)}; call(G.clamp4_222, undefined, t3845, uint32_t(3)); });
(void)({ const Value t3847 = ({ const Value t3846[] = {G.WARM4_394, get(o_9203, NM(204), SITE(2425))}; call(css12_9205, undefined, t3846, uint32_t(2)); }); set(c2_9204, NM(25), t3847, SITE(2426)); t3847; });
(void)({ const Value t3848 = c2_9204; ({ const Value t3849[] = {f275(Value((W8_9223 * 0.2)), x_9200, m3_9202), Value(f276(Value(2.6), y_9201, m3_9202)), s2_9250, Value((num(s2_9250) * 1.1))}; invoke(t3848, NM(44), SITE(2427), t3849, uint32_t(4)); }); });
if (less(f272(8.0, sd_9208, o_9203), Value(0.6), 0)) {
(void)({ const Value t3850 = c2_9204; ({ const Value t3851[] = {f275(Value((W8_9223 * 0.62)), x_9200, m3_9202), Value(f276(Value(2.6), y_9201, m3_9202)), s2_9250, Value((num(s2_9250) * 1.1))}; invoke(t3850, NM(44), SITE(2428), t3851, uint32_t(4)); }); });
}
if (less(f272(9.0, sd_9208, o_9203), Value(0.3), 0)) {
(void)({ const Value t3852 = c2_9204; ({ const Value t3853[] = {f275(Value((W8_9223 * 0.4)), x_9200, m3_9202), Value(f276(Value(5.0), y_9201, m3_9202)), s2_9250, s2_9250}; invoke(t3852, NM(44), SITE(2429), t3853, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w270(const Call& c) { (void)c;  return Value(f270(c[0], c[1], c[2], c[3], c[4])); }
// r 16997
Value w281(const Call& c) { Globals& G = *now_; (void)c;   const Value o_9255 = c.fn->held_()[0];  Value n3_9287 = c[0]; 
return ({ const Value t4141[] = {get(o_9255, NM(106), SITE(2599)), n3_9287}; call(G.hash_226, undefined, t4141, uint32_t(2)); });
}
// build9 19086
Value f304(Value id_9493, Box* REG_9429, Box* seed2_9426, Box* NAMES13_9431, Box* land_9428, Box* N8_9444, Box* journeys9_9436, Box* JOURNEYS_9430, Box* levels_9437, Box* wished_9450, Box* owners_9453) { Globals& G = *now_; 
Value c2_9494 = f374(id_9493, N8_9444, journeys9_9436, JOURNEYS_9430, seed2_9426); Value R3_9495 = element(REG_9429->v, get(c2_9494, NM(89), SITE(2713))); Value r_9496 = ({ const Value t4289[] = {seed2_9426->v, add(Value(100.0), get(c2_9494, NM(110), SITE(2714))), get(c2_9494, NM(356), SITE(2715))}; call(G.dice2_662, undefined, t4289, uint32_t(3)); }); Value n3_9497 = f375(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426); Value L3_9498 = get(c2_9494, NM(171), SITE(2716)); Value Ha_9499 = f389(c2_9494, levels_9437, wished_9450, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426); Value Hb_9500 = f389(n3_9497, levels_9437, wished_9450, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426); Value out10_9501 = ({ Obj* t4290 = object(4); copyInto(t4290, c2_9494); t4290->put(NM(49), id_9493); t4290->put(NM(90), R3_9495); t4290->put(NM(75), add(get(c2_9494, NM(98), SITE(2717)), L3_9498)); Value{t4290}; });
(void)({ const Value t4293 = ({ const Value t4291 = r_9496; ({ const Value t4292[] = {get(R3_9495, NM(412), SITE(2718))}; invoke(t4291, NM(302), SITE(2719), t4292, uint32_t(1)); }); }); set(out10_9501, NM(413), t4293, SITE(2720)); t4293; });
if (truthy(get(R3_9495, NM(414), SITE(2721)))) {
(void)({ const Value t4294 = TX(174); set(out10_9501, NM(413), t4294, SITE(2722)); t4294; });
}
double lim9_9502 = (num((equal(get(out10_9501, NM(413), SITE(2725)), TX(174)) ? Value(Jmin(num(get(R3_9495, NM(288), SITE(2723))), 4.5)) : get(R3_9495, NM(288), SITE(2724)))) / 100.0); Value Kc_9503 = get(R3_9495, NM(415), SITE(2726)); Value Ks_9504 = get(R3_9495, NM(416), SITE(2727)); double mean_9505 = ((num(Hb_9500) - num(Ha_9499)) / num(L3_9498));
Box* peak3_9506 = box(Value(0.0)); Box* top2_9507 = box(Value(0.0)); Value foot8_9508 = listed({Value(0.0), Value(0.0)}); Box* trend_9509 = box(undefined);
if (truthy(get(R3_9495, NM(417), SITE(2728)))) {
{
const Value t4295 = get(R3_9495, NM(417), SITE(2729)); needObject(t4295); Value sl_9554 = get(t4295, NM(418), SITE(2730)); Value rm_9555 = get(t4295, NM(419), SITE(2731)); Value pk_9556 = get(t4295, NM(420), SITE(2732));
(void)(top2_9507->v = Value((num(L3_9498) * num(({ const Value t4296[] = {Value(0.46), Value(0.54), call(r_9496, undefined, nullptr, uint32_t(0))}; call(G.mix3_223, undefined, t4296, uint32_t(3)); })))));
Value slope2_9557 = listed({({ Arr* t4297 = array(2); spread(t4297, sl_9554); t4297->push(call(r_9496, undefined, nullptr, uint32_t(0))); const Value t4297r = call(G.mix3_223, undefined, t4297->a, uint32_t(t4297->n)); keep(t4297); t4297r; }), ({ Arr* t4298 = array(2); spread(t4298, sl_9554); t4298->push(call(r_9496, undefined, nullptr, uint32_t(0))); const Value t4298r = call(G.mix3_223, undefined, t4298->a, uint32_t(t4298->n)); keep(t4298); t4298r; })}); Value room8_9558 = listed({Value((num(top2_9507->v) - num(rm_9555))), Value(((num(L3_9498) - num(top2_9507->v)) - num(rm_9555)))});
(void)(peak3_9506->v = Value(({ Value t4302 = ({ Arr* t4299 = array(2); spread(t4299, pk_9556); t4299->push(call(r_9496, undefined, nullptr, uint32_t(0))); const Value t4299r = call(G.mix3_223, undefined, t4299->a, uint32_t(t4299->n)); keep(t4299); t4299r; }); Value t4303 = add(Ha_9499, Value(({ Value t4300 = element(slope2_9557, 0.0); (num(t4300) * num(element(room8_9558, 0.0))); }))); Jmin(Jmin(num(t4302), num(t4303)), num(add(Hb_9500, Value(({ Value t4301 = element(slope2_9557, 1.0); (num(t4301) * num(element(room8_9558, 1.0))); }))))); })));
Value run9_9559 = listed({Value(({ double t4304 = (num(peak3_9506->v) - num(Ha_9499)); (t4304 / num(element(slope2_9557, 0.0))); })), Value(({ double t4305 = (num(peak3_9506->v) - num(Hb_9500)); (t4305 / num(element(slope2_9557, 1.0))); }))});
(void)(foot8_9508 = listed({Value(({ Value t4306 = top2_9507->v; (num(t4306) - num(element(run9_9559, 0.0))); })), ({ Value t4307 = top2_9507->v; add(t4307, element(run9_9559, 1.0)); })}));
(void)(trend_9509->v = Value(function(w307, "trend", 1, {Value(reinterpret_cast<uint64_t>(top2_9507), 0), Ha_9499, Value(reinterpret_cast<uint64_t>(peak3_9506), 0), run9_9559, Hb_9500}, 2)));
}
} else {
if (truthy(get(R3_9495, NM(421), SITE(2733)))) {
{
Value V3_9565 = get(R3_9495, NM(422), SITE(2734)); double a2_9567 = ({ double t4308 = f308(Ha_9499, V3_9565, R3_9495); Jmin(t4308, (num(L3_9498) * 0.45)); }); double b_9568 = ({ double t4309 = f308(Hb_9500, V3_9565, R3_9495); Jmin(t4309, (num(L3_9498) * 0.45)); });
(void)(trend_9509->v = Value(function(w309, "trend", 1, {V3_9565, Ha_9499, Value(a2_9567), Hb_9500, L3_9498, Value(b_9568)}, 2)));
}
} else {
{
Value level2_9571 = (truthy(({ const Value t4310 = get(R3_9495, NM(99), SITE(2735)); truthy(t4310) ? t4310 : get(R3_9495, NM(61), SITE(2736)); })) ? Value((num(add(Ha_9499, Hb_9500)) / 2.0)) : f377(c2_9494, REG_9429, seed2_9426)); double bulge_9572 = ((num(level2_9571) - (num(add(Ha_9499, Hb_9500)) / 2.0)) * 1.9);
(void)(trend_9509->v = Value(function(w310, "trend", 1, {L3_9498, Ha_9499, Hb_9500, Value(bulge_9572)}, 2)));
}
}
}
Value floor9_9510 = ({ const Value t4311 = get(R3_9495, NM(423), SITE(2737)); !t4311.none() ? t4311 : Value(20.0); });
Value X_9512 = listed({Value(0.0)});
while (less(({ const Value t4312 = X_9512; ({ const Value t4313[] = {Value((-1.0))}; invoke(t4312, NM(53), SITE(2738), t4313, uint32_t(1)); }); }), L3_9498, 0)) {
(void)({ const Value t4314 = X_9512; ({ const Value t4315[] = {({ Value t4320 = ({ Value t4318 = ({ const Value t4316 = X_9512; ({ const Value t4317[] = {Value((-1.0))}; invoke(t4316, NM(53), SITE(2739), t4317, uint32_t(1)); }); }); add(t4318, element(get(R3_9495, NM(397), SITE(2740)), 0.0)); }); add(t4320, Value((({ Value t4319 = element(get(R3_9495, NM(397), SITE(2741)), 1.0); (num(t4319) * (-std::log((1.0 - (0.97 * num(call(r_9496, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t4314, NM(2), SITE(2742), t4315, uint32_t(1)); }); });
}
double k_9513 = (num(L3_9498) / num(({ const Value t4321 = X_9512; ({ const Value t4322[] = {Value((-1.0))}; invoke(t4321, NM(53), SITE(2743), t4322, uint32_t(1)); }); })));
{ double i_9576 = 1.0;
for (; ({ double t4324 = i_9576; less(Value(t4324), lengthOf(X_9512, SITE(2744)), 0); }); (i_9576 = (i_9576 + 1.0))) {
(void)({ const Value t4325 = X_9512; const Value t4326 = Value(i_9576); const Value t4327 = element(t4325, t4326); const double t4328 = (num(t4327) * k_9513); put(t4325, t4326, Value(t4328)); t4328; });
} }
(void)({ const Value t4329 = L3_9498; put(X_9512, Value((num(lengthOf(X_9512, SITE(2745))) - 1.0)), t4329); t4329; });
double m3_9514 = (num(lengthOf(X_9512, SITE(2746))) - 1.0);
Value ga_9516 = ({ const Value t4330[] = {Value(((mean_9505 + ({ double t4331 = (num(Ha_9499) - num(f389(f376(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), levels_9437, wished_9450, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426))); (t4331 / num(get(f376(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), NM(171), SITE(2747)))); })) / 2.0)), Value((-f312(f376(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), c2_9494, REG_9429))), Value(f312(f376(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), c2_9494, REG_9429))}; call(G.clamp4_222, undefined, t4330, uint32_t(3)); }); Value gb_9517 = ({ const Value t4332[] = {Value(((mean_9505 + ({ double t4333 = (num(f389(f375(n3_9497, journeys9_9436, JOURNEYS_9430, seed2_9426), levels_9437, wished_9450, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426)) - num(Hb_9500)); (t4333 / num(get(n3_9497, NM(171), SITE(2748)))); })) / 2.0)), Value((-f312(c2_9494, n3_9497, REG_9429))), Value(f312(c2_9494, n3_9497, REG_9429))}; call(G.clamp4_222, undefined, t4332, uint32_t(3)); });
Value H6_9518 = ({ const Value t4334 = X_9512; ({ const Value t4335[] = {Value(function(w313, "", 2, {L3_9498, floor9_9510, Value(reinterpret_cast<uint64_t>(trend_9509), 0), R3_9495, Value(reinterpret_cast<uint64_t>(seed2_9426), 0), id_9493}, 2))}; invoke(t4334, NM(16), SITE(2749), t4335, uint32_t(1)); }); });
if (truthy(get(R3_9495, NM(417), SITE(2750)))) {
{
Box* b_9582 = box(Value(0.0));
(void)({ const Value t4336 = X_9512; ({ const Value t4337[] = {Value(function(w314, "", 2, {Value(reinterpret_cast<uint64_t>(top2_9507), 0), X_9512, Value(reinterpret_cast<uint64_t>(b_9582), 0)}, 2))}; invoke(t4336, NM(21), SITE(2751), t4337, uint32_t(1)); }); });
(void)({ Value t4339 = b_9582->v; ({ const Value t4338 = peak3_9506->v; put(H6_9518, t4339, t4338); t4338; }); });
(void)(top2_9507->v = element(X_9512, b_9582->v));
}
}
(void)({ const Value t4340 = Ha_9499; put(H6_9518, Value(0.0), t4340); t4340; });
(void)({ const Value t4341 = Hb_9500; put(H6_9518, Value(m3_9514), t4341); t4341; });
(void)({ const Value t4342 = add(Ha_9499, Value((num(ga_9516) * num(element(X_9512, 1.0))))); put(H6_9518, Value(1.0), t4342); t4342; });
(void)({ const double t4343 = (num(Hb_9500) - (num(gb_9517) * (num(L3_9498) - num(element(X_9512, (m3_9514 - 1.0)))))); put(H6_9518, Value((m3_9514 - 1.0)), Value(t4343)); t4343; });
Value G16_9519 = ({ const Value t4344[] = {Value(m3_9514)}; construct(global(NM(424), SITE(2752)), t4344, uint32_t(1)); }); Value E2_9520 = ({ const Value t4345[] = {Value((m3_9514 + 1.0))}; construct(global(NM(424), SITE(2753)), t4345, uint32_t(1)); });

{ double round13_9591 = 0.0;
for (; (round13_9591 < 60.0); (round13_9591 = (round13_9591 + 1.0))) {
{
(void)f316(0.985, m3_9514, lim9_9502, X_9512, H6_9518);
(void)f315(m3_9514, H6_9518, X_9512, G16_9519);
double tight2_9592 = 0.0;
{ double i_9593 = 1.0;
for (; (i_9593 < m3_9514); (i_9593 = (i_9593 + 1.0))) {
{
double A3_9594 = (({ Value t4348 = element(G16_9519, i_9593); (num(t4348) - num(element(G16_9519, (i_9593 - 1.0)))); }) * 100.0); double need3_9595 = ((1.5 * num(((A3_9594 < 0.0) ? Kc_9503 : Ks_9504))) * std::fabs(A3_9594)); double have2_9596 = ({ double t4351 = ({ Value t4349 = element(X_9512, i_9593); (num(t4349) - num(element(X_9512, (i_9593 - 1.0)))); }); Jmin(t4351, ({ Value t4350 = element(X_9512, (i_9593 + 1.0)); (num(t4350) - num(element(X_9512, i_9593))); })); });
if ((need3_9595 > (have2_9596 * 1.0001))) {
{
(tight2_9592 = (tight2_9592 + 1.0));
double u_9597 = ({ double t4354 = ({ Value t4352 = element(X_9512, i_9593); (num(t4352) - num(element(X_9512, (i_9593 - 1.0)))); }); (t4354 / ({ Value t4353 = element(X_9512, (i_9593 + 1.0)); (num(t4353) - num(element(X_9512, (i_9593 - 1.0)))); })); }); Value chord_9598 = ({ const Value t4355[] = {element(H6_9518, (i_9593 - 1.0)), element(H6_9518, (i_9593 + 1.0)), Value(u_9597)}; call(G.mix3_223, undefined, t4355, uint32_t(3)); }); double q2_9599 = (1.0 - ((0.97 * have2_9596) / need3_9595));
if (((i_9593 > 1.0) && (i_9593 < (m3_9514 - 1.0)))) {
(void)({ double t4358 = i_9593; ({ const Value t4357 = ({ const Value t4356[] = {element(H6_9518, i_9593), chord_9598, Value(q2_9599)}; call(G.mix3_223, undefined, t4356, uint32_t(3)); }); put(H6_9518, Value(t4358), t4357); t4357; }); });
} else {
if (((i_9593 == 1.0) && (m3_9514 > 3.0))) {
(void)({ const Value t4363 = ({ const Value t4359[] = {element(H6_9518, 2.0), ({ Value t4362 = element(H6_9518, 1.0); add(t4362, Value(({ Value t4361 = element(G16_9519, 0.0); (num(t4361) * ({ Value t4360 = element(X_9512, 2.0); (num(t4360) - num(element(X_9512, 1.0))); })); }))); }), Value(q2_9599)}; call(G.mix3_223, undefined, t4359, uint32_t(3)); }); put(H6_9518, Value(2.0), t4363); t4363; });
} else {
if ((m3_9514 > 3.0)) {
(void)({ const Value t4368 = ({ const Value t4364[] = {element(H6_9518, (m3_9514 - 2.0)), Value(({ Value t4367 = element(H6_9518, (m3_9514 - 1.0)); (num(t4367) - ({ Value t4366 = element(G16_9519, (m3_9514 - 1.0)); (num(t4366) * ({ Value t4365 = element(X_9512, (m3_9514 - 1.0)); (num(t4365) - num(element(X_9512, (m3_9514 - 2.0)))); })); })); })), Value(q2_9599)}; call(G.mix3_223, undefined, t4364, uint32_t(3)); }); put(H6_9518, Value((m3_9514 - 2.0)), t4368); t4368; });
}
}
}
}
}
}
} }
if (!truthy(tight2_9592)) {
break;
}
}
} }
(void)f316(0.985, m3_9514, lim9_9502, X_9512, H6_9518);
(void)f315(m3_9514, H6_9518, X_9512, G16_9519);
{ double i_9600 = 1.0;
for (; (i_9600 < m3_9514); (i_9600 = (i_9600 + 1.0))) {
{
double A3_9601 = (std::fabs(({ Value t4370 = element(G16_9519, i_9600); (num(t4370) - num(element(G16_9519, (i_9600 - 1.0)))); })) * 100.0); Value K_9602 = (({ Value t4371 = element(G16_9519, i_9600); less(t4371, element(G16_9519, (i_9600 - 1.0)), 0); }) ? Kc_9503 : Ks_9504); double have2_9603 = ({ double t4374 = ({ Value t4372 = element(X_9512, i_9600); (num(t4372) - num(element(X_9512, (i_9600 - 1.0)))); }); Jmin(t4374, ({ Value t4373 = element(X_9512, (i_9600 + 1.0)); (num(t4373) - num(element(X_9512, i_9600))); })); });
(void)({ double t4379 = i_9600; ({ const double t4378 = (num(({ const Value t4375[] = {Value(({ double t4377 = ((1.5 * num(K_9602)) * A3_9601); (t4377 * num(({ const Value t4376[] = {Value(1.0), Value(2.2), call(r_9496, undefined, nullptr, uint32_t(0))}; call(G.mix3_223, undefined, t4376, uint32_t(3)); }))); })), Value(Jmin(120.0, have2_9603)), Value(have2_9603)}; call(G.clamp4_222, undefined, t4375, uint32_t(3)); })) / 2.0); put(E2_9520, Value(t4379), Value(t4378)); t4378; }); });
}
} }
(void)({ const Value t4380 = global(NM(50), SITE(2754)); ({ const Value t4381[] = {out10_9501, made(SHAPE(45), {X_9512, H6_9518, G16_9519, E2_9520, Value(m3_9514), top2_9507->v, peak3_9506->v})}; invoke(t4380, NM(427), SITE(2755), t4381, uint32_t(2)); }); });
Value humps_9523 = Value(array());
Value high4_9525 = Value(function(w318, "high4", 1, {humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519}, 2));
(void)({ const Value t4382 = high4_9525; set(out10_9501, NM(428), t4382, SITE(2756)); t4382; });
Value arcs_9526 = Value(array()); Value want_9527 = listed({Value(f403(c2_9494, seed2_9426)), Value(f403(n3_9497, seed2_9426))}); double turn5_9528 = ({ Value t4383 = element(want_9527, 1.0); (num(t4383) - num(element(want_9527, 0.0))); }); double tail3_9529 = Jmin(2400.0, (num(L3_9498) * 0.3)); double stop2_9530 = ((num(L3_9498) - tail3_9529) - 60.0);
Value x_9531 = Value(200.0); double psi_9532 = 0.0; Value side7_9533 = ({ const Value t4384 = r_9496; invoke(t4384, NM(379), SITE(2757), nullptr, uint32_t(0)); }); double pins_9534 = 0.0;
while (true) {
{
Value pin_9620 = ({ const Value t4411 = ({ const Value t4403 = ({ const Value t4396 = ({ const Value t4390 = get(R3_9495, NM(417), SITE(2758)); !truthy(t4390) ? t4390 : Value(({ Value t4389 = x_9531; less(t4389, ({ const Value t4388 = ({ Value t4386; t4386 = ({ const Value t4387 = get(get(R3_9495, NM(417), SITE(2759)), NM(429), SITE(2760)); if (t4387.none()) goto L4385; element(t4387, 0.0); }); L4385: t4386; }); !t4388.none() ? t4388 : Value(6000.0); }), 1); })); }); !truthy(t4396) ? t4396 : Value(({ double t4395 = (num(L3_9498) - num(x_9531)); less(Value(t4395), ({ const Value t4394 = ({ Value t4392; t4392 = ({ const Value t4393 = get(get(R3_9495, NM(417), SITE(2761)), NM(429), SITE(2762)); if (t4393.none()) goto L4391; element(t4393, 0.0); }); L4391: t4392; }); !t4394.none() ? t4394 : Value(7000.0); }), 1); })); }); !truthy(t4403) ? t4403 : Value(({ double t4402 = std::fabs(({ Value t4397 = x_9531; (num(t4397) - num(top2_9507->v)); })); less(Value(t4402), ({ const Value t4401 = ({ Value t4399; t4399 = ({ const Value t4400 = get(get(R3_9495, NM(417), SITE(2763)), NM(429), SITE(2764)); if (t4400.none()) goto L4398; element(t4400, 1.0); }); L4398: t4399; }); !t4401.none() ? t4401 : Value(1300.0); }), 1); })); }); !truthy(t4411) ? t4411 : ({ const bool t4410 = (pins_9534 > 0.0); t4410 ? Value(t4410) : ({ const Value t4404 = r_9496; ({ const Value t4405[] = {({ const Value t4409 = ({ Value t4407; t4407 = ({ const Value t4408 = get(get(R3_9495, NM(417), SITE(2765)), NM(429), SITE(2766)); if (t4408.none()) goto L4406; element(t4408, 2.0); }); L4406: t4407; }); !t4409.none() ? t4409 : Value(0.16); })}; invoke(t4404, NM(430), SITE(2767), t4405, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t4412 = pin_9620; !truthy(t4412) ? t4412 : Value(!truthy(pins_9534)); }))) {
(void)(pins_9534 = (2.0 + std::floor((num(call(r_9496, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_9620)) {
(pins_9534 = (pins_9534 - 1.0));
} else {
(void)(pins_9534 = 0.0);
}
Value rad2_9621 = (truthy(pin_9620) ? ({ const Value t4413 = r_9496; ({ const Value t4414[] = {Value(13.0), Value(19.0)}; invoke(t4413, NM(431), SITE(2768), t4414, uint32_t(2)); }); }) : Value(({ Value t4417 = element(get(R3_9495, NM(126), SITE(2769)), 0.0); (num(t4417) * ({ double t4416 = ({ Value t4415 = element(get(R3_9495, NM(126), SITE(2770)), 1.0); (num(t4415) / num(element(get(R3_9495, NM(126), SITE(2771)), 0.0))); }); Jpow(t4416, num(call(r_9496, undefined, nullptr, uint32_t(0)))); })); }))); double want2_9622 = (turn5_9528 * num(({ const Value t4418[] = {Value((num(x_9531) / stop2_9530))}; call(G.clamp4_222, undefined, t4418, uint32_t(1)); }))); double err_9623 = (want2_9622 - psi_9532); Value free4_9624 = (truthy(pin_9620) ? side7_9533 : ((std::fabs(err_9623) > 0.5) ? Value(Jsign(err_9623)) : (truthy(({ const Value t4419 = r_9496; ({ const Value t4420[] = {Value(0.62)}; invoke(t4419, NM(430), SITE(2772), t4420, uint32_t(1)); }); })) ? Value((-num(side7_9533))) : side7_9533)));
(void)(side7_9533 = free4_9624);
Value angle_9625 = (truthy(pin_9620) ? ({ const Value t4421 = r_9496; ({ const Value t4422[] = {Value(2.5), Value(3.0)}; invoke(t4421, NM(431), SITE(2773), t4422, uint32_t(2)); }); }) : Value(({ double t4426 = ({ Value t4425 = ({ const Value t4423 = r_9496; ({ const Value t4424[] = {Value(0.1), Value(0.62)}; invoke(t4423, NM(431), SITE(2774), t4424, uint32_t(2)); }); }); (num(t4425) * (truthy(get(R3_9495, NM(432), SITE(2775))) ? 1.6 : 1.0)); }); Jmin(t4426, (900.0 / num(rad2_9621))); }))); Value ramp_9626 = (truthy(pin_9620) ? Value(14.0) : ({ const Value t4427[] = {Value((num(rad2_9621) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_222, undefined, t4427, uint32_t(3)); })); double len2_9627 = ({ double t4429 = ({ double t4428 = ((num(angle_9625) * num(rad2_9621)) - num(ramp_9626)); Jmax(t4428, (num(ramp_9626) * 0.2)); }); (t4429 + (2.0 * num(ramp_9626))); });
if (less(add(x_9531, Value(len2_9627)), Value(stop2_9530), 1)) {
break;
}
(void)({ const Value t4430 = arcs_9526; ({ const Value t4431[] = {made(SHAPE(46), {x_9531, Value(len2_9627), ramp_9626, Value((num(side7_9533) / num(rad2_9621))), Value(psi_9532), rad2_9621, pin_9620})}; invoke(t4430, NM(2), SITE(2776), t4431, uint32_t(1)); }); });
(void)(psi_9532 = ({ double t4433 = psi_9532; (t4433 + ({ double t4432 = (num(side7_9533) / num(rad2_9621)); (t4432 * (len2_9627 - num(ramp_9626))); })); }));
if (truthy(pin_9620)) {
(void)(side7_9533 = Value((-num(side7_9533))));
}
(void)(x_9531 = ({ Value t4440 = x_9531; add(t4440, add(Value(len2_9627), (truthy(pin_9620) ? ({ const Value t4434 = r_9496; ({ const Value t4435[] = {Value(90.0), Value(260.0)}; invoke(t4434, NM(431), SITE(2777), t4435, uint32_t(2)); }); }) : Value(({ double t4439 = ({ double t4438 = (num(({ const Value t4436 = r_9496; ({ const Value t4437[] = {Value(0.2), Value(1.8)}; invoke(t4436, NM(431), SITE(2778), t4437, uint32_t(2)); }); })) * len2_9627); (t4438 * num(get(R3_9495, NM(437), SITE(2779)))); }); (t4439 / (1.0 - num(get(R3_9495, NM(437), SITE(2780))))); }))))); }));
}
}
{
double ramp_9628 = Jmin(300.0, (tail3_9529 / 4.0)); double len2_9629 = (tail3_9529 - 100.0);
(void)({ const Value t4441 = arcs_9526; ({ const Value t4442[] = {made(SHAPE(47), {Value((num(L3_9498) - tail3_9529)), Value(len2_9629), Value(ramp_9628), Value(((turn5_9528 - psi_9532) / (len2_9629 - ramp_9628))), Value(psi_9532), Value(std::fabs(((len2_9629 - ramp_9628) / ({ const double t4443 = (turn5_9528 - psi_9532); truthy(t4443) ? t4443 : 1e-9; }))))})}; invoke(t4441, NM(2), SITE(2781), t4442, uint32_t(1)); }); });
}
if (((!truthy(get(R3_9495, NM(99), SITE(2782))) && !equal(get(out10_9501, NM(413), SITE(2783)), TX(52))) && !truthy(({ const Value t4444 = arcs_9526; ({ const Value t4445[] = {Value(function(w319, "", 1, {}, 2))}; invoke(t4444, NM(55), SITE(2784), t4445, uint32_t(1)); }); })))) {
{
Value d_9631 = ({ const Value t4446[] = {seed2_9426->v, add(Value(9100.0), get(c2_9494, NM(110), SITE(2785))), get(c2_9494, NM(356), SITE(2786))}; call(G.dice2_662, undefined, t4446, uint32_t(3)); }); bool hilly_9632 = (!!truthy(({ const Value t4447 = get(R3_9495, NM(432), SITE(2787)); truthy(t4447) ? t4447 : get(R3_9495, NM(417), SITE(2788)); })) && !truthy(get(R3_9495, NM(414), SITE(2789)))); bool vast_9633 = (!hilly_9632 && less(get(R3_9495, NM(437), SITE(2790)), Value(0.64), 3)); const Value t4448 = listOf((equal(get(out10_9501, NM(413), SITE(2791)), TX(174)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_9632 ? listed({Value(640.0), Value(1500.0)}) : (vast_9633 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_9634 = element(t4448, 0.0); Value hi_9635 = element(t4448, 1.0); double most_9636 = 1.0;
(void)({ const double t4449 = 0.0; set(arcs_9526, NM(54), Value(t4449), SITE(2792)); t4449; });
Value x2_9637 = ({ const Value t4450 = d_9631; ({ const Value t4451[] = {Value(120.0), Value(500.0)}; invoke(t4450, NM(431), SITE(2793), t4451, uint32_t(2)); }); }); double psi2_9638 = 0.0; Value side8_9639 = ({ const Value t4452 = d_9631; invoke(t4452, NM(379), SITE(2794), nullptr, uint32_t(0)); }); double run9_9640 = 0.0;
double room8_9641 = (hilly_9632 ? 0.62 : 0.55);
{ double n4_9646 = 0.0;
for (; (n4_9646 < 400.0); (n4_9646 = (n4_9646 + 1.0))) {
{
double rad2_9647 = (num(lo_9634) * ({ double t4454 = (num(hi_9635) / num(lo_9634)); Jpow(t4454, num(call(d_9631, undefined, nullptr, uint32_t(0)))); })); double err_9648 = ({ double t4456 = (turn5_9528 * num(({ const Value t4455[] = {Value((num(x2_9637) / stop2_9530))}; call(G.clamp4_222, undefined, t4455, uint32_t(1)); }))); (t4456 - psi2_9638); });
(void)(side8_9639 = ((std::fabs(err_9648) > 0.3) ? Value(Jsign(err_9648)) : (truthy(({ const Value t4457 = d_9631; ({ const Value t4458[] = {Value(0.72)}; invoke(t4457, NM(430), SITE(2795), t4458, uint32_t(1)); }); })) ? Value((-num(side8_9639))) : side8_9639)));
if (((room8_9641 + (num(side8_9639) * err_9648)) < 0.16)) {
(void)(side8_9639 = Value((-num(side8_9639))));
}
double angle_9649 = ({ double t4463 = (room8_9641 + (num(side8_9639) * err_9648)); Jmin(Jmin(t4463, num((hilly_9632 ? ({ const Value t4459 = d_9631; ({ const Value t4460[] = {Value(0.3), Value(most_9636)}; invoke(t4459, NM(431), SITE(2796), t4460, uint32_t(2)); }); }) : ({ const Value t4461 = d_9631; ({ const Value t4462[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_9631, undefined, nullptr, uint32_t(0))))))}; invoke(t4461, NM(431), SITE(2797), t4462, uint32_t(2)); }); })))), (2100.0 / rad2_9647)); }); Value ramp2_9650 = ({ const Value t4464[] = {Value(((rad2_9647 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad2_9647))), Value(Jmax(330.0, (80000.0 / rad2_9647)))}; call(G.clamp4_222, undefined, t4464, uint32_t(3)); }); double len3_9651 = ({ Value t4465 = add(Value((angle_9649 * rad2_9647)), ramp2_9650); Jmax(num(t4465), (2.2 * num(ramp2_9650))); });
if (less(add(x2_9637, Value(len3_9651)), Value(stop2_9530), 1)) {
break;
}
(void)({ const Value t4466 = arcs_9526; ({ const Value t4467[] = {made(SHAPE(47), {x2_9637, Value(len3_9651), ramp2_9650, Value((num(side8_9639) / rad2_9647)), Value(psi2_9638), Value(rad2_9647)})}; invoke(t4466, NM(2), SITE(2798), t4467, uint32_t(1)); }); });
(void)(psi2_9638 = ({ double t4469 = psi2_9638; (t4469 + ({ double t4468 = (num(side8_9639) / rad2_9647); (t4468 * (len3_9651 - num(ramp2_9650))); })); }));
if ((run9_9640 <= 0.0)) {
(void)(run9_9640 = (1.0 + std::floor((num(call(d_9631, undefined, nullptr, uint32_t(0))) * (vast_9633 ? 1.7 : 4.5)))));
}
(void)(x2_9637 = ({ Value t4476 = x2_9637; add(t4476, add(Value(len3_9651), (((run9_9640 = (run9_9640 - 1.0)) > 0.0) ? ({ const Value t4470 = d_9631; ({ const Value t4471[] = {Value(20.0), Value(170.0)}; invoke(t4470, NM(431), SITE(2799), t4471, uint32_t(2)); }); }) : (vast_9633 ? ({ const Value t4472 = d_9631; ({ const Value t4473[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R3_9495, NM(437), SITE(2800))) - 0.6)))))}; invoke(t4472, NM(431), SITE(2801), t4473, uint32_t(2)); }); }) : ({ const Value t4474 = d_9631; ({ const Value t4475[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R3_9495, NM(437), SITE(2802))))))}; invoke(t4474, NM(431), SITE(2803), t4475, uint32_t(2)); }); }))))); }));
}
} }
double from3_9642 = Jmax(num((less(x2_9637, Value(stop2_9530), 1) ? Value((num(L3_9498) - tail3_9529)) : x2_9637)), (stop2_9530 - 1500.0)); double rest5_9643 = ((num(L3_9498) - from3_9642) - 120.0); double ramp_9644 = Jmin(320.0, (rest5_9643 / 4.0)); double len2_9645 = rest5_9643;
(void)({ const Value t4477 = arcs_9526; ({ const Value t4478[] = {made(SHAPE(47), {Value(from3_9642), Value(len2_9645), Value(ramp_9644), Value(((turn5_9528 - psi2_9638) / (len2_9645 - ramp_9644))), Value(psi2_9638), Value(std::fabs(((len2_9645 - ramp_9644) / ({ const double t4479 = (turn5_9528 - psi2_9638); truthy(t4479) ? t4479 : 1e-9; }))))})}; invoke(t4477, NM(2), SITE(2804), t4478, uint32_t(1)); }); });
}
}
Value bend3_9535 = Value(function(w320, "bend3", 1, {arcs_9526, want_9527}, 2));
(void)({ const Value t4480 = bend3_9535; set(out10_9501, NM(438), t4480, SITE(2805)); t4480; });
(void)({ const Value t4481 = arcs_9526; set(out10_9501, NM(439), t4481, SITE(2806)); t4481; });
Value items_9536 = Value(array()); Value taken_9537 = Value(array());
(void)({ const Value t4482 = items_9536; set(out10_9501, NM(440), t4482, SITE(2807)); t4482; });

Value put6_9539 = Value(function(w323, "put6", 2, {c2_9494, items_9536}, 2));
Value fuelAt_9540 = ((!truthy(get(R3_9495, NM(441), SITE(2815))) && !truthy(get(R3_9495, NM(417), SITE(2816)))) ? Value(array()) : (truthy(get(R3_9495, NM(417), SITE(2814))) ? listed({Value(Jmax(1900.0, ({ Value t4485 = element(foot8_9508, 0.0); (num(t4485) - num(({ const Value t4483 = r_9496; ({ const Value t4484[] = {Value(900.0), Value(1800.0)}; invoke(t4483, NM(431), SITE(2808), t4484, uint32_t(2)); }); }))); }))), Value(({ double t4489 = (num(L3_9498) - 1900.0); Jmin(t4489, num(({ Value t4488 = element(foot8_9508, 1.0); add(t4488, ({ const Value t4486 = r_9496; ({ const Value t4487[] = {Value(900.0), Value(1800.0)}; invoke(t4486, NM(431), SITE(2809), t4487, uint32_t(2)); }); })); }))); }))}) : ({ const Value t4494 = ({ Arr* t4490 = array(1); spread(t4490, ({ const Value t4493 = ({ const Value t4491[] = {Value(Jmax(1.0, Jround((({ double t4492 = (num(L3_9498) / G.KM_661); (t4492 / num(get(R3_9495, NM(441), SITE(2811)))); }) + 0.15))))}; call(global(NM(154), SITE(2810)), undefined, t4491, uint32_t(1)); }); invoke(t4493, NM(442), SITE(2812), nullptr, uint32_t(0)); })); Value{t4490}; }); ({ const Value t4495[] = {Value(function(w324, "", 3, {r_9496, L3_9498}, 2))}; invoke(t4494, NM(16), SITE(2813), t4495, uint32_t(1)); }); })));
(void)({ const Value t4496 = fuelAt_9540; ({ const Value t4497[] = {Value(function(w325, "", 2, {L3_9498, high4_9525, taken_9537, R3_9495, put6_9539, r_9496, c2_9494, out10_9501, Value(reinterpret_cast<uint64_t>(NAMES13_9431), 0), items_9536, humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519}, 2))}; invoke(t4496, NM(21), SITE(2817), t4497, uint32_t(1)); }); });
if (truthy(get(R3_9495, NM(417), SITE(2818)))) {
{
(void)({ Value t4504 = top2_9507->v; f323(TX(175), t4504, made(SHAPE(48), {({ Value t4503 = ({ const Value t4498 = r_9496; ({ const Value t4499[] = {({ const Value t4500 = get(NAMES13_9431->v, NM(417), SITE(2819)); truthy(t4500) ? t4500 : get(NAMES13_9431->v, NM(95), SITE(2820)); })}; invoke(t4498, NM(302), SITE(2821), t4499, uint32_t(1)); }); }); add(t4503, (truthy(({ const Value t4501 = r_9496; ({ const Value t4502[] = {Value(0.7)}; invoke(t4501, NM(430), SITE(2824), t4502, uint32_t(1)); }); })) ? element(get(NAMES13_9431->v, NM(443), SITE(2822)), 0.0) : element(get(NAMES13_9431->v, NM(443), SITE(2823)), 1.0))); }), Value(Jround(num(element(f318(top2_9507->v, humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 0.0))))}), c2_9494, items_9536); });
(void)({ Value t4505 = add(top2_9507->v, Value(130.0)); f323(TX(176), t4505, made(SHAPE(49), {TX(177)}), c2_9494, items_9536); });
if (truthy(get(get(R3_9495, NM(417), SITE(2825)), NM(444), SITE(2826)))) {
(void)({ Value t4509 = add(top2_9507->v, Value(40.0)); f323(TX(172), t4509, made(SHAPE(50), {get(get(R3_9495, NM(417), SITE(2827)), NM(444), SITE(2828)), Value(62.0), Value(std::floor((num(call(r_9496, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t4506 = r_9496; ({ const Value t4507[] = {({ const Value t4508 = get(NAMES13_9431->v, NM(417), SITE(2829)); truthy(t4508) ? t4508 : get(NAMES13_9431->v, NM(95), SITE(2830)); })}; invoke(t4506, NM(302), SITE(2831), t4507, uint32_t(1)); }); })}), c2_9494, items_9536); });
}
(void)({ const Value t4510 = taken_9537; ({ const Value t4511[] = {listed({Value((num(top2_9507->v) - 500.0)), add(top2_9507->v, Value(500.0))})}; invoke(t4510, NM(2), SITE(2832), t4511, uint32_t(1)); }); });
}
}
if (truthy(get(R3_9495, NM(417), SITE(2833)))) {
{
Value pins2_9688 = ({ const Value t4512 = arcs_9526; ({ const Value t4513[] = {Value(function(w329, "", 1, {}, 2))}; invoke(t4512, NM(52), SITE(2834), t4513, uint32_t(1)); }); });
(void)({ const Value t4514 = pins2_9688; ({ const Value t4515[] = {Value(function(w330, "", 2, {put6_9539, Value(reinterpret_cast<uint64_t>(top2_9507), 0), pins2_9688, high4_9525, humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519, c2_9494, items_9536}, 2))}; invoke(t4514, NM(21), SITE(2835), t4515, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4516 = get(R3_9495, NM(99), SITE(2836)); !truthy(t4516) ? t4516 : Value(!truthy(get(R3_9495, NM(445), SITE(2837)))); }))) {
{
Value name_9694 = f367(r_9496, ({ const Value t4517 = get(R3_9495, NM(446), SITE(2838)); truthy(t4517) ? t4517 : get(NAMES13_9431->v, NM(447), SITE(2839)); }), NAMES13_9431);
const Value t4523 = listOf((truthy(({ const Value t4522 = get(land_9428->v, NM(93), SITE(2840)); !truthy(t4522) ? t4522 : get(R3_9495, NM(91), SITE(2841)); })) ? listed({Value(({ double t4519 = ({ double t4518 = G.OPEN_305; (t4518 - num(element(G.PAVED_306, 0.0))); }); (t4519 - (truthy(f362(f376(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), TX(178), REG_9429)) ? G.OPEN_305 : 0.0)); })), Value(({ double t4521 = ({ double t4520 = G.OPEN_305; (t4520 - num(element(G.PAVED_306, 1.0))); }); (t4521 - (truthy(f362(f375(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), TX(178), REG_9429)) ? G.OPEN_305 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_9695 = element(t4523, 0.0); Value b_9696 = element(t4523, 1.0);
(void)f323(TX(52), a2_9695, made(SHAPE(51), {name_9694, Value((num(add(get(c2_9494, NM(98), SITE(2842)), L3_9498)) - num(b_9696)))}), c2_9494, items_9536);
}
}
if (truthy(get(R3_9495, NM(445), SITE(2843)))) {
(void)({ const Value t4524 = R3_9495; ({ const Value t4525[] = {out10_9501, made(SHAPE(52), {put6_9539, r_9496, seed2_9426->v, Value(function(w333, "name", 0, {r_9496, c2_9494, Value(reinterpret_cast<uint64_t>(NAMES13_9431), 0)}, 2)), Value(function(w334, "fuel", 2, {taken_9537, put6_9539, r_9496, c2_9494, Value(reinterpret_cast<uint64_t>(NAMES13_9431), 0), items_9536}, 2))})}; invoke(t4524, NM(445), SITE(2844), t4525, uint32_t(2)); }); });
}
Value build10_9541 = ({ const Value t4526 = get(R3_9495, NM(449), SITE(2845)); truthy(t4526) ? t4526 : Value(array()); });
for (Walk t4527(build10_9541); t4527.next();) { const Value t4528 = listOf(t4527.now()); Value kind4_9699 = element(t4528, 0.0); Value n4_9700 = element(t4528, 1.0); Value a2_9701 = element(t4528, 2.0); Value b_9702 = element(t4528, 3.0); Value da_9703 = element(t4528, 4.0); Value db5_9704 = element(t4528, 5.0);
{ double q2_9705 = std::floor(num(add(n4_9700, call(r_9496, undefined, nullptr, uint32_t(0)))));
for (; (q2_9705 > 0.0); (q2_9705 = (q2_9705 - 1.0))) {
{ double t_9706 = 0.0;
for (; (t_9706 < 14.0); (t_9706 = (t_9706 + 1.0))) {
{
Value len2_9707 = ({ const Value t4531 = r_9496; ({ const Value t4532[] = {a2_9701, b_9702}; invoke(t4531, NM(431), SITE(2846), t4532, uint32_t(2)); }); }); Value x2_9708 = ({ const Value t4533 = r_9496; ({ const Value t4534[] = {Value(900.0), Value((num(L3_9498) - 900.0))}; invoke(t4533, NM(431), SITE(2847), t4534, uint32_t(2)); }); });
if (truthy(({ const Value t4537 = ({ const Value t4535 = arcs_9526; ({ const Value t4536[] = {Value(function(w335, "", 1, {x2_9708, len2_9707}, 2))}; invoke(t4535, NM(55), SITE(2848), t4536, uint32_t(1)); }); }); truthy(t4537) ? t4537 : Value(!f321(x2_9708, len2_9707, 260.0, L3_9498, taken_9537)); }))) {
continue;
}
if (equal(kind4_9699, TX(56))) {
{
double depth2_9710 = ({ Value t4542 = ({ const Value t4538 = r_9496; ({ const Value t4539[] = {da_9703, db5_9704}; invoke(t4538, NM(431), SITE(2849), t4539, uint32_t(2)); }); }); Jmin(num(t4542), ({ Value t4541 = element(f318(x2_9708, humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 0.0); (num(t4541) - num(({ const Value t4540 = get(R3_9495, NM(450), SITE(2850)); !t4540.none() ? t4540 : Value((-99.0)); }))); })); });
Value it_9711 = ({ double t4546 = (num(x2_9708) - (num(len2_9707) / 2.0)); f323(kind4_9699, Value(t4546), made(SHAPE(53), {len2_9707, Value(depth2_9710), ({ Value t4543 = add(get(c2_9494, NM(98), SITE(2851)), x2_9708); add(t4543, Value((num(len2_9707) / 2.0))); }), ({ const Value t4544 = r_9496; ({ const Value t4545[] = {get(NAMES13_9431->v, NM(421), SITE(2852))}; invoke(t4544, NM(302), SITE(2853), t4545, uint32_t(1)); }); })}), c2_9494, items_9536); });
if (truthy(get(R3_9495, NM(62), SITE(2854)))) {
{
(void)({ const bool t4547 = true; set(it_9711, NM(371), Value(t4547), SITE(2855)); t4547; });
if (less(len2_9707, Value(1450.0), 1)) {
{
Value H7_9712 = ({ const Value t4548 = r_9496; ({ Arr* t4549 = array(1); spread(t4549, get(R3_9495, NM(62), SITE(2856))); const Value t4549r = invoke(t4548, NM(431), SITE(2857), t4549->a, uint32_t(t4549->n)); keep(t4549); t4549r; }); }); double half5_9713 = Jmax(((num(H7_9712) * G.PI2_659) / 0.084), 500.0);
(void)({ const Value t4550 = humps_9523; ({ const Value t4551[] = {listed({add(x2_9708, Value(({ double t4552 = (((num(len2_9707) / 2.0) - half5_9713) - 60.0); (t4552 * ((num(call(r_9496, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half5_9713), H7_9712})}; invoke(t4550, NM(2), SITE(2858), t4551, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t4557 = (num(x2_9708) - (num(len2_9707) / 2.0)); f323(kind4_9699, Value(t4557), made(SHAPE(54), {len2_9707, ({ Value t4553 = add(get(c2_9494, NM(98), SITE(2859)), x2_9708); add(t4553, Value((num(len2_9707) / 2.0))); }), ({ Value t4556 = f367(r_9496, ({ const Value t4554 = get(R3_9495, NM(452), SITE(2860)); truthy(t4554) ? t4554 : get(c2_9494, NM(89), SITE(2861)); }), NAMES13_9431); add(t4556, ({ const Value t4555 = get(land_9428->v, NM(453), SITE(2862)); !t4555.none() ? t4555 : TX(179); })); })}), c2_9494, items_9536); });
}
break;
}
} }
} }
}
Value seen2_9542 = construct(global(NM(454), SITE(2863)), nullptr, uint32_t(0)); Value sights8_9543 = ({ const Value t4558 = get(R3_9495, NM(455), SITE(2864)); ({ const Value t4559[] = {Value(function(w336, "", 1, {c2_9494, Value(reinterpret_cast<uint64_t>(owners_9453), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0)}, 2))}; invoke(t4558, NM(52), SITE(2865), t4559, uint32_t(1)); }); });
Value was_9544 = Value(array());
Value put__9545 = Value(array());
if (truthy(lengthOf(sights8_9543, SITE(2866)))) {
{ Box* x2_9718 = box((truthy(get(R3_9495, NM(457), SITE(2874))) ? ({ const Value t4568 = r_9496; ({ Arr* t4569 = array(1); spread(t4569, get(R3_9495, NM(457), SITE(2871))); const Value t4569r = invoke(t4568, NM(431), SITE(2872), t4569->a, uint32_t(t4569->n)); keep(t4569); t4569r; }); }) : ({ const Value t4570 = r_9496; ({ const Value t4571[] = {Value(2500.0), Value(7000.0)}; invoke(t4570, NM(431), SITE(2873), t4571, uint32_t(2)); }); })));
for (bool t4567 = false;; t4567 = true) { if (t4567) { x2_9718 = box(x2_9718->v); (void)(x2_9718->v = ({ Value t4566 = x2_9718->v; add(t4566, (truthy(get(R3_9495, NM(99), SITE(2870))) ? ({ const Value t4560 = r_9496; ({ const Value t4561[] = {Value(1400.0), Value(2400.0)}; invoke(t4560, NM(431), SITE(2867), t4561, uint32_t(2)); }); }) : ({ Value t4565 = ({ const Value t4562 = get(R3_9495, NM(303), SITE(2868)); truthy(t4562) ? t4562 : Value(3200.0); }); add(t4565, Value(({ Value t4564 = ({ const Value t4563 = get(R3_9495, NM(456), SITE(2869)); truthy(t4563) ? t4563 : Value(5200.0); }); (num(t4564) * (-std::log((1.0 - (0.95 * num(call(r_9496, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t4572 = x2_9718->v; less(t4572, Value((num(L3_9498) - (truthy(get(R3_9495, NM(457), SITE(2875))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f339(sights8_9543, seen2_9542, x2_9718, was_9544, put__9545), SITE(2876)))) {
{
if (truthy(({ const Value t4573 = sights8_9543; ({ const Value t4574[] = {Value(function(w342, "", 1, {seen2_9542}, 2))}; invoke(t4573, NM(304), SITE(2877), t4574, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t4577 = listOf(({ const Value t4575 = r_9496; ({ const Value t4576[] = {f339(sights8_9543, seen2_9542, x2_9718, was_9544, put__9545)}; invoke(t4575, NM(302), SITE(2878), t4576, uint32_t(1)); }); })); Value what_9720 = element(t4577, 0.0); Value a2_9721 = element(t4577, 1.0); Value b_9722 = element(t4577, 2.0); Value flat10_9723 = element(t4577, 3.0); Value z_9724 = ({ const Value t4578 = r_9496; ({ const Value t4579[] = {a2_9721, b_9722}; invoke(t4578, NM(431), SITE(2879), t4579, uint32_t(2)); }); });
(void)({ const Value t4580 = was_9544; ({ const Value t4581[] = {what_9720}; invoke(t4580, NM(2), SITE(2880), t4581, uint32_t(1)); }); });
if (truthy(({ const bool t4584 = !truthy(({ const Value t4582 = G.MANY3_365; ({ const Value t4583[] = {what_9720}; invoke(t4582, NM(57), SITE(2881), t4583, uint32_t(1)); }); })); t4584 ? Value(t4584) : get(R3_9495, NM(99), SITE(2882)); }))) {
(void)({ const Value t4585 = seen2_9542; ({ const Value t4586[] = {what_9720}; invoke(t4585, NM(232), SITE(2883), t4586, uint32_t(1)); }); });
}
if (truthy(({ const Value t4590 = ({ const Value t4587 = get(R3_9495, NM(62), SITE(2884)); !truthy(t4587) ? t4587 : Value(less(z_9724, Value(130.0), 0)); }); !truthy(t4590) ? t4590 : ({ const Value t4588 = items_9536; ({ const Value t4589[] = {Value(function(w343, "", 1, {Value(reinterpret_cast<uint64_t>(x2_9718), 0)}, 2))}; invoke(t4588, NM(55), SITE(2885), t4589, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4591 = was_9544; invoke(t4591, NM(202), SITE(2886), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat10_9723, TX(180))) {
{
if (({ Value t4592 = element(f318(x2_9718->v, humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 0.0); less(t4592, add(get(get(R3_9495, NM(421), SITE(2887)), NM(422), SITE(2888)), Value(14.0)), 1); })) {
{
(void)({ const Value t4593 = was_9544; invoke(t4593, NM(202), SITE(2889), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat10_9723)) {
{
double low9_9731 = 9.0; Value x12_9732 = x2_9718->v;
{ double q2_9733 = (-10.0);
for (; (q2_9733 <= 10.0); (q2_9733 = (q2_9733 + 1.0))) {
{
Value e_9734 = ({ const Value t4595[] = {({ Value t4596 = x2_9718->v; add(t4596, Value((q2_9733 * 120.0))); }), Value(Jmin(1500.0, num(x2_9718->v))), Value(({ double t4597 = (num(L3_9498) - 1500.0); Jmax(t4597, num(x2_9718->v)); }))}; call(G.clamp4_222, undefined, t4595, uint32_t(3)); }); double v_9735 = num(({ Value t4602 = ({ const Value t4598 = global(NM(14), SITE(2890)); ({ Arr* t4599 = array(1); spread(t4599, ({ const Value t4600 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t4601[] = {Value(function(w344, "", 1, {high4_9525, e_9734, humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519}, 2))}; invoke(t4600, NM(16), SITE(2891), t4601, uint32_t(1)); }); })); const Value t4599r = invoke(t4598, NM(288), SITE(2892), t4599->a, uint32_t(t4599->n)); keep(t4599); t4599r; }); }); add(t4602, Value((std::fabs(q2_9733) * 0.0004))); }));
if ((v_9735 < low9_9731)) {
{
(void)(low9_9731 = v_9735);
(void)(x12_9732 = e_9734);
}
}
}
} }
if ((low9_9731 > 0.034)) {
{
(void)({ const Value t4603 = was_9544; invoke(t4603, NM(202), SITE(2893), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_9718->v = x12_9732);
}
}
}
if (({ Value t4607 = lengthOf(was_9544, SITE(2894)); less(t4607, Value(Jmin(4.0, (num(get(({ const Value t4604[] = {({ const Value t4605 = sights8_9543; ({ const Value t4606[] = {Value(function(w345, "", 1, {}, 2))}; invoke(t4605, NM(16), SITE(2895), t4606, uint32_t(1)); }); })}; construct(global(NM(454), SITE(2896)), t4604, uint32_t(1)); }), NM(177), SITE(2897))) - 1.0))), 1); })) {
(void)({ const Value t4608 = was_9544; invoke(t4608, NM(242), SITE(2898), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t4611 = f337(what_9720, x2_9718->v, put__9545); truthy(t4611) ? t4611 : ({ const Value t4609 = put__9545; ({ const Value t4610[] = {Value(function(w346, "", 1, {Value(reinterpret_cast<uint64_t>(x2_9718), 0)}, 2))}; invoke(t4609, NM(55), SITE(2899), t4610, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4612 = was_9544; invoke(t4612, NM(202), SITE(2900), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t4613 = x2_9718->v; add(t4613, Value((num(z_9724) * 0.9))); }), L3_9498, 0) && !(equal(what_9720, TX(181)) && !f321(x2_9718->v, Value(900.0), 100.0, L3_9498, taken_9537)))) {
(void)({ const Value t4614 = put__9545; ({ const Value t4615[] = {listed({what_9720, x2_9718->v})}; invoke(t4614, NM(2), SITE(2901), t4615, uint32_t(1)); }); });
(void)({ Value t4618 = x2_9718->v; f323(TX(172), t4618, made(SHAPE(50), {what_9720, z_9724, Value(std::floor((num(call(r_9496, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t4616 = listed({TX(182), TX(183), TX(184), TX(185), TX(186), TX(187)}); ({ const Value t4617[] = {what_9720}; invoke(t4616, NM(277), SITE(2903), t4617, uint32_t(1)); }); })) ? f367(r_9496, get(c2_9494, NM(89), SITE(2902)), NAMES13_9431) : TX(2))}), c2_9494, items_9536); });
}
}
} }
}
{ double x2_9739 = ({ Value t4626 = ({ const Value t4624 = r_9496; ({ const Value t4625[] = {Value(3.0), Value(7.0)}; invoke(t4624, NM(431), SITE(2905), t4625, uint32_t(2)); }); }); (num(t4626) * G.KM_661); });
for (; ({ double t4627 = x2_9739; (t4627 < (num(L3_9498) - 2000.0)); }); (void)(x2_9739 = ({ double t4622 = x2_9739; (t4622 + ({ Value t4621 = ({ const Value t4619 = r_9496; ({ const Value t4620[] = {Value(9.0), Value(15.0)}; invoke(t4619, NM(431), SITE(2904), t4620, uint32_t(2)); }); }); (num(t4621) * G.KM_661); })); }))) {
{
double at15_9740 = 0.0; double low9_9741 = 1.0;
if (!equal(get(land_9428->v, NM(458), SITE(2906)), Value(false))) {
{ double q2_9742 = 0.0;
for (; (q2_9742 < 17.0); (q2_9742 = (q2_9742 + 1.0))) {
{
double y_9743 = ({ double t4630 = x2_9739; (t4630 + (({ double t4629 = (truthy(double(i32(q2_9742) & i32(1.0))) ? 1.0 : (-1.0)); (t4629 * double(i32((q2_9742 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_9743 < 1500.0) || (y_9743 > (num(L3_9498) - 1500.0))) || equal(({ Value t4632; t4632 = ({ const Value t4633 = land_9428->v; const Value t4634 = get(t4633, NM(419), SITE(2907)); if (t4634.none()) goto L4631; ({ const Value t4635[] = {out10_9501, Value(y_9743)}; call(t4634, t4633, t4635, uint32_t(2)); }); }); L4631: t4632; }), Value(false)))) {
continue;
}
double v_9744 = num(({ Value t4640 = ({ const Value t4636 = global(NM(14), SITE(2908)); ({ Arr* t4637 = array(1); spread(t4637, ({ const Value t4638 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4639[] = {Value(function(w347, "", 1, {high4_9525, Value(y_9743), humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519}, 2))}; invoke(t4638, NM(16), SITE(2909), t4639, uint32_t(1)); }); })); const Value t4637r = invoke(t4636, NM(288), SITE(2910), t4637->a, uint32_t(t4637->n)); keep(t4637); t4637r; }); }); add(t4640, Value((q2_9742 * 0.0004))); }));
if (((v_9744 < low9_9741) && !truthy(({ const Value t4641 = taken_9537; ({ const Value t4642[] = {Value(function(w348, "", 1, {Value(y_9743)}, 2))}; invoke(t4641, NM(55), SITE(2911), t4642, uint32_t(1)); }); })))) {
{
(void)(low9_9741 = v_9744);
(void)(at15_9740 = y_9743);
}
}
}
} }
}
if (truthy(({ const Value t4644 = ({ const double t4643 = at15_9740; !truthy(t4643) ? Value(t4643) : Value((low9_9741 < 0.06)); }); !truthy(t4644) ? t4644 : Value(f321(Value(at15_9740), Value(200.0), 200.0, L3_9498, taken_9537)); }))) {
(void)({ double t4646 = at15_9740; f323(TX(41), Value(t4646), made(SHAPE(55), {f367(r_9496, get(c2_9494, NM(89), SITE(2912)), NAMES13_9431), Value(std::floor((num(({ const Value t4645[] = {seed2_9426->v, Value(77.0), Value(Jround(at15_9740))}; call(G.hash_226, undefined, t4645, uint32_t(3)); })) * 1000000.0)))}), c2_9494, items_9536); });
}
}
} }
if (truthy(get(R3_9495, NM(459), SITE(2913)))) {
{ double q2_9747 = 0.0;
for (; (q2_9747 < 2.0); (q2_9747 = (q2_9747 + 1.0))) {
{
Value x2_9748 = ({ const Value t4648 = r_9496; ({ const Value t4649[] = {Value(3000.0), Value((num(L3_9498) - 2500.0))}; invoke(t4648, NM(431), SITE(2914), t4649, uint32_t(2)); }); });
if (f321(x2_9748, Value(100.0), 150.0, L3_9498, taken_9537)) {
(void)f323(TX(176), x2_9748, made(SHAPE(49), {f367(r_9496, get(c2_9494, NM(89), SITE(2915)), NAMES13_9431)}), c2_9494, items_9536);
}
}
} }
}
(void)({ const Value t4650 = Value(array()); set(out10_9501, NM(408), t4650, SITE(2916)); t4650; });
{ double x2_9749 = ({ Value t4654 = ({ const Value t4652 = r_9496; ({ const Value t4653[] = {Value(1.0), Value(9.0)}; invoke(t4652, NM(431), SITE(2917), t4653, uint32_t(2)); }); }); (num(t4654) * G.KM_661); });
for (; ({ double t4655 = x2_9749; (t4655 < (num(L3_9498) - 3000.0)); }); ) {
{
double len2_9750 = ({ Value t4658 = ({ const Value t4656 = r_9496; ({ const Value t4657[] = {Value(3.0), Value(11.0)}; invoke(t4656, NM(431), SITE(2918), t4657, uint32_t(2)); }); }); (num(t4658) * G.KM_661); });
(void)({ const Value t4659 = get(out10_9501, NM(408), SITE(2919)); ({ const Value t4660[] = {made(SHAPE(56), {Value(x2_9749), Value(({ double t4661 = (num(L3_9498) - 500.0); Jmin(t4661, (x2_9749 + len2_9750)); })), ({ const bool t4664 = !!truthy(get(R3_9495, NM(461), SITE(2920))); t4664 ? Value(t4664) : ({ const Value t4662 = r_9496; ({ const Value t4663[] = {Value(0.3)}; invoke(t4662, NM(430), SITE(2921), t4663, uint32_t(1)); }); }); })})}; invoke(t4659, NM(2), SITE(2922), t4660, uint32_t(1)); }); });
(void)(x2_9749 = ({ double t4668 = x2_9749; (t4668 + (len2_9750 + ({ Value t4667 = ({ const Value t4665 = r_9496; ({ const Value t4666[] = {Value(4.0), Value(16.0)}; invoke(t4665, NM(431), SITE(2923), t4666, uint32_t(2)); }); }); (num(t4667) * G.KM_661); }))); }));
}
} }
if (truthy(({ const Value t4670 = ({ const Value t4669 = get(R3_9495, NM(417), SITE(2924)); truthy(t4669) ? t4669 : get(R3_9495, NM(99), SITE(2925)); }); truthy(t4670) ? t4670 : get(R3_9495, NM(462), SITE(2926)); }))) {
(void)({ const double t4671 = 0.0; set(get(out10_9501, NM(408), SITE(2927)), NM(54), Value(t4671), SITE(2928)); t4671; });
}
(void)({ const Value t4672 = Value(array()); set(out10_9501, NM(463), t4672, SITE(2929)); t4672; });
{ double x2_9751 = 0.0;
for (; less(Value(x2_9751), L3_9498, 0); (void)(x2_9751 = ({ double t4676 = x2_9751; (t4676 + ({ Value t4675 = ({ const Value t4673 = r_9496; ({ const Value t4674[] = {Value(3.0), Value(12.0)}; invoke(t4673, NM(431), SITE(2930), t4674, uint32_t(2)); }); }); (num(t4675) * G.KM_661); })); }))) {
(void)({ const Value t4678 = get(out10_9501, NM(463), SITE(2931)); ({ const Value t4679[] = {({ Obj* t4680 = object(2); t4680->put(NM(7), Value(x2_9751)); copyInto(t4680, ({ const Value t4681 = r_9496; ({ const Value t4682[] = {(equal(get(out10_9501, NM(413), SITE(2934)), TX(174)) ? listed({G.ASPHALT_665, G.ASPHALT_665, G.CONCRETE_666}) : (truthy(get(R3_9495, NM(465), SITE(2933))) ? listed({G.WORN_667, G.BROKEN_668, G.BROKEN_668}) : (truthy(get(R3_9495, NM(464), SITE(2932))) ? listed({G.ASPHALT_665, G.WORN_667, G.WORN_667}) : listed({G.ASPHALT_665, G.ASPHALT_665, G.WORN_667}))))}; invoke(t4681, NM(302), SITE(2935), t4682, uint32_t(1)); }); })); Value{t4680}; })}; invoke(t4678, NM(2), SITE(2936), t4679, uint32_t(1)); }); });
} }
if (truthy(get(R3_9495, NM(466), SITE(2937)))) {
(void)({ const Value t4683 = get(out10_9501, NM(463), SITE(2938)); ({ const Value t4684[] = {Value(function(w349, "", 2, {r_9496, R3_9495}, 2))}; invoke(t4683, NM(21), SITE(2939), t4684, uint32_t(1)); }); });
}
(void)({ const Value t4687 = ({ Value t4685 = get(out10_9501, NM(463), SITE(2940)); Value t4686 = get(out10_9501, NM(413), SITE(2941)); f15(t4685, land_9428->v, R3_9495, t4686, seed2_9426->v, id_9493, L3_9498, items_9536); }); set(out10_9501, NM(463), t4687, SITE(2942)); t4687; });
for (Walk t4688(get(out10_9501, NM(463), SITE(2943))); t4688.next();) { Value q2_9754 = t4688.now();
if (less(get(q2_9754, NM(7), SITE(2944)), Value(0.0), 1)) {
(void)({ const double t4691 = ({ double t4690 = (Jround((num(({ Value t4689 = get(c2_9494, NM(98), SITE(2945)); add(t4689, get(q2_9754, NM(7), SITE(2946))); })) / 10.0)) * 10.0); (t4690 - num(get(c2_9494, NM(98), SITE(2947)))); }); set(q2_9754, NM(7), Value(t4691), SITE(2948)); t4691; });
}
}
(void)({ const Value t4693 = ({ Value t4692 = get(out10_9501, NM(413), SITE(2949)); f9(land_9428->v, R3_9495, t4692, seed2_9426->v, id_9493, L3_9498, items_9536); }); set(out10_9501, NM(467), t4693, SITE(2950)); t4693; });
if (truthy(get(R3_9495, NM(72), SITE(2951)))) {
(void)f359(out10_9501, put6_9539, seed2_9426);
}
Value tunnels_9547 = ({ const Value t4694 = items_9536; ({ const Value t4695[] = {Value(function(w350, "", 1, {}, 2))}; invoke(t4694, NM(52), SITE(2952), t4695, uint32_t(1)); }); }); Value base10_9548 = (equal(get(out10_9501, NM(413), SITE(2966)), TX(174)) ? ({ const Value t4702 = ({ Value t4697; t4697 = ({ const Value t4698 = get(land_9428->v, NM(468), SITE(2953)); if (t4698.none()) goto L4696; get(t4698, NM(469), SITE(2954)); }); L4696: t4697; }); !t4702.none() ? t4702 : Value((truthy(({ const Value t4701 = ({ const Value t4699 = r_9496; ({ const Value t4700[] = {Value((truthy(get(R3_9495, NM(371), SITE(2956))) ? 0.6 : 0.35))}; invoke(t4699, NM(430), SITE(2957), t4700, uint32_t(1)); }); }); !truthy(t4701) ? t4701 : get(land_9428->v, NM(470), SITE(2958)); })) ? 0.0 : (truthy(get(R3_9495, NM(371), SITE(2955))) ? 130.0 : 120.0))); }) : (equal(get(out10_9501, NM(413), SITE(2965)), TX(52)) ? ({ const Value t4706 = ({ Value t4704; t4704 = ({ const Value t4705 = get(land_9428->v, NM(468), SITE(2959)); if (t4705.none()) goto L4703; get(t4705, NM(99), SITE(2960)); }); L4703: t4704; }); !t4706.none() ? t4706 : Value(50.0); }) : ({ const Value t4711 = get(R3_9495, NM(468), SITE(2961)); !t4711.none() ? t4711 : (equal(get(out10_9501, NM(413), SITE(2964)), TX(175)) ? Value(80.0) : ({ const Value t4710 = ({ Value t4708; t4708 = ({ const Value t4709 = get(land_9428->v, NM(468), SITE(2962)); if (t4709.none()) goto L4707; get(t4709, NM(471), SITE(2963)); }); L4707: t4708; }); !t4710.none() ? t4710 : Value(100.0); })); })));
Value zones_9549 = listed({listed({Value(0.0), base10_9548})});
for (Walk t4712(arcs_9526); t4712.next();) { Value o_9759 = t4712.now();
if (truthy(({ const bool t4713 = less(get(o_9759, NM(435), SITE(2967)), Value(900.0), 0); !t4713 ? Value(t4713) : base10_9548; }))) {
{
double v_9760 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_9759, NM(435), SITE(2968))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_9760), base10_9548, 0)) {
(void)({ double t4715 = (num(get(o_9759, NM(7), SITE(2969))) - 120.0); f351(Value(t4715), ({ Value t4714 = get(o_9759, NM(7), SITE(2970)); add(t4714, get(o_9759, NM(58), SITE(2971))); }), Jmax(30.0, v_9760), zones_9549); });
}
}
}
}
for (Walk t4716(tunnels_9547); t4716.next();) { Value t_9761 = t4716.now();
(void)({ double t4718 = (num(get(t_9761, NM(7), SITE(2972))) - 250.0); Value t4719 = ({ Value t4717 = get(t_9761, NM(7), SITE(2973)); add(t4717, get(t_9761, NM(58), SITE(2974))); }); f351(Value(t4718), t4719, (equal(get(out10_9501, NM(413), SITE(2975)), TX(174)) ? 100.0 : 70.0), zones_9549); });
}
(void)({ const Value t4720 = get(out10_9501, NM(463), SITE(2976)); ({ const Value t4721[] = {Value(function(w352, "", 2, {out10_9501, L3_9498, zones_9549}, 2))}; invoke(t4720, NM(21), SITE(2977), t4721, uint32_t(1)); }); });
if (equal(get(out10_9501, NM(413), SITE(2978)), TX(52))) {
{
(void)f351(Value(0.0), Value(600.0), 70.0, zones_9549);
(void)f351(Value((num(L3_9498) - 600.0)), L3_9498, 70.0, zones_9549);
}
}
Value cuts2_9551 = ({ const Value t4722 = zones_9549; ({ const Value t4723[] = {Value(1.0)}; invoke(t4722, NM(211), SITE(2979), t4723, uint32_t(1)); }); }); Value marks5_9552 = ({ const Value t4731 = ({ const Value t4729 = ({ Arr* t4724 = array(1); spread(t4724, ({ const Value t4725[] = {({ Arr* t4726 = array(2); t4726->push(Value(0.0)); spread(t4726, ({ const Value t4727 = cuts2_9551; ({ const Value t4728[] = {Value(function(w353, "", 1, {}, 2))}; invoke(t4727, NM(472), SITE(2980), t4728, uint32_t(1)); }); })); Value{t4726}; })}; construct(global(NM(454), SITE(2981)), t4725, uint32_t(1)); })); Value{t4724}; }); ({ const Value t4730[] = {Value(function(w354, "", 2, {}, 2))}; invoke(t4729, NM(67), SITE(2982), t4730, uint32_t(1)); }); }); ({ const Value t4732[] = {Value(function(w355, "", 1, {L3_9498}, 2))}; invoke(t4731, NM(52), SITE(2983), t4732, uint32_t(1)); }); }); Value lim22_9553 = ({ const Value t4733 = marks5_9552; ({ const Value t4734[] = {Value(function(w356, "", 1, {base10_9548, cuts2_9551}, 2))}; invoke(t4733, NM(16), SITE(2984), t4734, uint32_t(1)); }); });
(void)({ const Value t4735 = Value(array()); set(out10_9501, NM(473), t4735, SITE(2985)); t4735; });
{ double i_9773 = 0.0;
for (; ({ double t4737 = i_9773; less(Value(t4737), lengthOf(marks5_9552, SITE(2986)), 0); }); (i_9773 = (i_9773 + 1.0))) {
{
Value l_9774 = ({ const Value t4738 = get(out10_9501, NM(473), SITE(2987)); ({ const Value t4739[] = {Value((-1.0))}; invoke(t4738, NM(53), SITE(2988), t4739, uint32_t(1)); }); });
if (truthy(({ const Value t4749 = l_9774; !truthy(t4749) ? t4749 : ({ const bool t4748 = ({ Value t4740 = get(l_9774, NM(167), SITE(2989)); equal(t4740, element(lim22_9553, i_9773)); }); t4748 ? Value(t4748) : ({ const Value t4747 = ({ const Value t4745 = ({ const bool t4742 = (({ Value t4741 = element(lim22_9553, i_9773); less(t4741, get(l_9774, NM(167), SITE(2990)), 1); }) || !truthy(element(lim22_9553, i_9773))); !t4742 ? Value(t4742) : get(l_9774, NM(167), SITE(2991)); }); !truthy(t4745) ? t4745 : Value((({ Value t4744 = ({ const Value t4743 = element(marks5_9552, (i_9773 + 1.0)); !t4743.none() ? t4743 : L3_9498; }); (num(t4744) - num(element(marks5_9552, i_9773))); }) < 400.0)); }); !truthy(t4747) ? t4747 : Value(({ double t4746 = (i_9773 + 1.0); less(Value(t4746), lengthOf(marks5_9552, SITE(2992)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t4750 = get(out10_9501, NM(473), SITE(2993)); ({ const Value t4751[] = {made(SHAPE(57), {element(marks5_9552, i_9773), element(lim22_9553, i_9773)})}; invoke(t4750, NM(2), SITE(2994), t4751, uint32_t(1)); }); });
}
} }
(void)({ const Value t4752 = get(out10_9501, NM(473), SITE(2995)); ({ const Value t4753[] = {Value(function(w357, "", 2, {c2_9494, put6_9539, items_9536, Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0)}, 2))}; invoke(t4752, NM(21), SITE(2996), t4753, uint32_t(1)); }); });
(void)({ const Value t4754 = items_9536; ({ const Value t4755[] = {Value(function(w358, "", 2, {}, 2))}; invoke(t4754, NM(67), SITE(2997), t4755, uint32_t(1)); }); });
return out10_9501;
}
Value w304(const Call& c) { (void)c; Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* NAMES13_9431 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* levels_9437 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* wished_9450 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* owners_9453 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f304(c[0], REG_9429, seed2_9426, NAMES13_9431, land_9428, N8_9444, journeys9_9436, JOURNEYS_9430, levels_9437, wished_9450, owners_9453)); }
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
// fuelStop 19693
Value w452(const Call& c) { Globals& G = *now_; (void)c;     Value world_10111 = c[0]; Value a2_10112 = c[1]; Value b_10113 = c[2]; Value dt_10114 = c[3]; Value t5354 = c[4]; if (t5354.undef()) t5354 = Value(object()); const Value t5355 = t5354; needObject(t5355); Value t5356 = get(t5355, NM(517), SITE(3426)); if (t5356.undef()) t5356 = Value(false); Value ask2_10115 = t5356; Value t5357 = get(t5355, NM(419), SITE(3427)); if (t5357.undef()) t5357 = Value(1000000000.0); Value room8_10116 = t5357; Value t5358 = get(t5355, NM(518), SITE(3428)); if (t5358.undef()) t5358 = Value(60.0); Value tank3_10117 = t5358; 
double v_10118 = (less(dt_10114, Value(0.0), 1) ? ((num(b_10113) - num(a2_10112)) / num(dt_10114)) : 0.0); Value hit2_10119 = ({ const Value t5361 = ({ const Value t5359 = world_10111; ({ const Value t5360[] = {Value((num(a2_10112) - num(get(G.FUEL_681, NM(519), SITE(3429))))), add(b_10113, get(G.FUEL_681, NM(379), SITE(3430))), TX(40)}; invoke(t5359, NM(74), SITE(3431), t5360, uint32_t(3)); }); }); ({ const Value t5362[] = {Value(function(w453, "", 1, {a2_10112}, 2))}; invoke(t5361, NM(355), SITE(3432), t5362, uint32_t(1)); }); });
if (!truthy(hit2_10119)) {
return made(SHAPE(69), {TX(203), Value(0.0), null, Value(0.0)});
}
double from3_10120 = ({ Value t5363 = get(hit2_10119, NM(77), SITE(3433)); (num(t5363) - num(get(G.FUEL_681, NM(519), SITE(3434)))); }); Value to_10121 = ({ Value t5364 = get(hit2_10119, NM(77), SITE(3435)); add(t5364, get(G.FUEL_681, NM(519), SITE(3436))); }); double left_10122 = (num(get(hit2_10119, NM(77), SITE(3437))) - num(b_10113)); bool still12_10123 = ((less(Value(std::fabs(v_10118)), get(G.FUEL_681, NM(523), SITE(3438)), 0) && less(b_10113, Value(from3_10120), 3)) && less(b_10113, to_10121, 2));
Value state4_10124 = (still12_10123 ? TX(204) : (less(b_10113, to_10121, 1) ? TX(203) : (less(b_10113, Value(from3_10120), 3) ? TX(26) : (less(Value(left_10122), get(G.FUEL_681, NM(371), SITE(3439)), 2) ? TX(205) : TX(206)))));
double litres_10125 = 0.0;
if (still12_10123) {
(void)(litres_10125 = (truthy(ask2_10115) ? ((num(tank3_10117) / num(get(G.FUEL_681, NM(524), SITE(3440)))) * num(dt_10114)) : 0.0));
}
(void)(litres_10125 = Jmin(Jmax(0.0, num(room8_10116)), litres_10125));
return made(SHAPE(70), {state4_10124, Value(litres_10125), hit2_10119, Value(left_10122), Value(({ double t5365 = litres_10125; (t5365 * num(get(hit2_10119, NM(477), SITE(3441)))); })), Value(((v_10118 > 0.0) ? (Jmax(0.0, (num(to_10121) - num(b_10113))) / v_10118) : INFINITY))});
}
// ln 25585
Value f556(Value p_11004, double W8_11005, Value col_11006, Value line8_10984, Value c2_10980, Value w_10981) { Globals& G = *now_; if (missing(col_11006)) col_11006 = line8_10984; 
(void)({ const Value t7728 = col_11006; set(c2_10980, NM(158), t7728, SITE(5286)); t7728; });
(void)({ const Value t7730 = ({ const Value t7729[] = {Value(W8_11005), w_10981}; call(G.max2_849, undefined, t7729, uint32_t(2)); }); set(c2_10980, NM(162), t7730, SITE(5287)); t7730; });
(void)({ const Value t7731 = c2_10980; invoke(t7731, NM(159), SITE(5288), nullptr, uint32_t(0)); });
(void)({ const Value t7732 = p_11004; ({ const Value t7733[] = {Value(function(w557, "", 2, {c2_10980}, 2))}; invoke(t7732, NM(21), SITE(5289), t7733, uint32_t(1)); }); });
(void)({ const Value t7734 = c2_10980; invoke(t7734, NM(163), SITE(5290), nullptr, uint32_t(0)); });
return undefined;
}
// book 25757
Value w594(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value it_10993 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7930 = (num(x_10991) - 0.02); f555(Value(t7930), Value((num(y_10992) - 0.04)), 0.14, 0.18, it_10993, undefined, area5_10986); });
}
// loot 25761
Value w596(const Call& c) { (void)c;   const Value disc_10987 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ const Value t7933[] = {add(x_10991, Value(0.04)), Value((num(y_10992) - 0.2)), Value(0.17), ({ const Value t7934[] = {TX(377)}; call(tint4_10983, undefined, t7934, uint32_t(1)); })}; call(disc_10987, undefined, t7933, uint32_t(4)); });
(void)({ Value t7936 = listed({listed({add(x_10991, Value(0.02)), Value((num(y_10992) - 0.04))}), listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.02))})}); f556(t7936, 0.05, ({ const Value t7935[] = {TX(377)}; call(tint4_10983, undefined, t7935, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// necks 26743
Value f680(Box* c2_11072, Value nc_11161, Value N8_11139, Value W8_11133, Value C5_11134, Value q2_11078, bool young_11083, Value eat_11111, Value R3_11127, Value crest2_11141) { 
(void)({ const Value t9140 = c2_11072->v; invoke(t9140, NM(159), SITE(5925), nullptr, uint32_t(0)); });
(void)f657(N8_11139, W8_11133, C5_11134, q2_11078, young_11083, eat_11111, R3_11127, crest2_11141, c2_11072);
(void)({ const Value t9141 = nc_11161; set(c2_11072->v, NM(25), t9141, SITE(5926)); t9141; });
(void)({ const Value t9142 = c2_11072->v; invoke(t9142, NM(161), SITE(5927), nullptr, uint32_t(0)); });
return undefined;
}
// leg3 27451
Value f699(bool far7_11528, Value lx2_11490, Value bx2_11464, Value b_11467, Value H6_11441, Value legs_11476, Value q2_11438, Value a2_11466, Value heel_11491, double by3_11471, double hipY_11494, bool step4_11452, Value o_11437, double crouch_11469, Value LEG_11495, Value c2_11432, Value lt_11492, Value chick_11440, double m3_11439, bool fine_11445, Value ct_11473, Value st4_11474) { Globals& G = *now_; 
Value hip_11529 = ({ double t10200 = (num(lx2_11490) - num(bx2_11464)); f696(Value(t10200), Value(((-num(b_11467)) * 0.55)), bx2_11464, ct_11473, st4_11474, by3_11471); });
Value ft_11530 = undefined; Value k_11531 = undefined;
double e_11532 = (far7_11528 ? (0.035 * num(H6_11441)) : 0.0);
if (less(legs_11476, Value(0.5), 1)) {
{
if (!truthy(get(q2_11438, NM(151), SITE(6668)))) {
return undefined;
}
(void)(ft_11530 = listed({Value(({ double t10201 = (num(bx2_11464) - num(a2_11466)); (t10201 - (num(heel_11491) * 1.4)); })), Value(((by3_11471 - (num(b_11467) * 0.1)) - (far7_11528 ? 0.02 : 0.0)))}));
(void)(k_11531 = listed({Value((num(bx2_11464) - (num(a2_11466) * 0.7))), Value((by3_11471 - (num(b_11467) * 0.5)))}));
}
} else {
if (less(legs_11476, Value((-0.05)), 0)) {
{
double n3_11533 = (-num(legs_11476));
(void)(ft_11530 = listed({add(({ Value t10203 = element(hip_11529, 0.0); add(t10203, ({ const Value t10202[] = {Value(0.0), Value((hipY_11494 * 0.62)), Value(n3_11533)}; call(G.mix3_223, undefined, t10202, uint32_t(3)); })); }), Value(e_11532)), Value(({ Value t10205 = element(hip_11529, 1.0); (num(t10205) - num(({ const Value t10204[] = {Value(hipY_11494), Value((hipY_11494 * 0.72)), Value(n3_11533)}; call(G.mix3_223, undefined, t10204, uint32_t(3)); }))); }))}));
(void)(k_11531 = listed({Value(({ Value t10207 = ({ const Value t10206[] = {element(hip_11529, 0.0), element(ft_11530, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t10206, uint32_t(3)); }); (num(t10207) - (num(heel_11491) * 0.22)); })), ({ const Value t10208[] = {element(hip_11529, 1.0), element(ft_11530, 1.0), Value(0.45)}; call(G.mix3_223, undefined, t10208, uint32_t(3)); })}));
}
} else {
{
Value sx_11534 = Value(0.0); Value up6_11535 = Value(0.0);
if (step4_11452) {
(void)({ const Value t10209 = ({ const Value t10211[] = {Value((({ Value t10212 = get(o_11437, NM(111), SITE(6669)); (num(t10212) / G.TAU16_867); }) + (far7_11528 ? 0.5 : 0.0))), Value((num(get(q2_11438, NM(397), SITE(6670))) * 0.5)), Value(0.6), Value((num(heel_11491) * 0.7))}; call(G.foot__906, undefined, t10211, uint32_t(4)); }); const Value t10210 = listOf(t10209); sx_11534 = element(t10210, 0.0); up6_11535 = element(t10210, 1.0); t10209; });
}
(void)(ft_11530 = listed({({ Value t10213 = add(lx2_11490, Value(e_11532)); add(t10213, sx_11534); }), up6_11535}));
(void)(k_11531 = listed({Value(({ double t10217 = ({ Value t10216 = ({ Value t10214 = add(lx2_11490, Value((e_11532 * 0.6))); add(t10214, Value((num(sx_11534) * 0.45))); }); (num(t10216) - (num(heel_11491) * (0.22 + (num(({ const Value t10215 = get(o_11437, NM(634), SITE(6671)); truthy(t10215) ? t10215 : Value(0.0); })) * 0.8)))); }); (t10217 - (num(up6_11535) * 0.4)); })), Value(({ double t10218 = (num(heel_11491) - (crouch_11469 * 0.6)); (t10218 + (num(up6_11535) * 0.75)); }))}));
}
}
}
(void)({ const Value t10220 = (far7_11528 ? ({ const Value t10219[] = {LEG_11495, TX(456), Value(0.3)}; call(G.blend3_882, undefined, t10219, uint32_t(3)); }) : LEG_11495); set(c2_11432, NM(158), t10220, SITE(6672)); t10220; });
(void)({ const Value t10222 = ({ const Value t10221[] = {Value((num(lt_11492) * (truthy(chick_11440) ? 1.4 : 1.0))), Value((0.8 / m3_11439))}; call(G.max3_871, undefined, t10221, uint32_t(2)); }); set(c2_11432, NM(162), t10222, SITE(6673)); t10222; });
(void)({ const Value t10223 = c2_11432; invoke(t10223, NM(159), SITE(6674), nullptr, uint32_t(0)); });
(void)({ const Value t10224 = c2_11432; ({ const Value t10225[] = {element(hip_11529, 0.0), element(hip_11529, 1.0)}; invoke(t10224, NM(166), SITE(6675), t10225, uint32_t(2)); }); });
(void)({ const Value t10226 = c2_11432; ({ const Value t10227[] = {element(k_11531, 0.0), element(k_11531, 1.0)}; invoke(t10226, NM(165), SITE(6676), t10227, uint32_t(2)); }); });
(void)({ const Value t10228 = c2_11432; ({ const Value t10229[] = {element(ft_11530, 0.0), ({ Value t10230 = element(ft_11530, 1.0); add(t10230, Value((num(lt_11492) * 0.3))); })}; invoke(t10228, NM(165), SITE(6677), t10229, uint32_t(2)); }); });
(void)({ const Value t10231 = c2_11432; invoke(t10231, NM(163), SITE(6678), nullptr, uint32_t(0)); });
if (fine_11445) {
{
Value t_11536 = add(Value((num(heel_11491) * 0.5)), lt_11492);
(void)({ const Value t10232 = c2_11432; invoke(t10232, NM(159), SITE(6679), nullptr, uint32_t(0)); });
if (less(legs_11476, Value(0.5), 1)) {
{
(void)({ const Value t10233 = c2_11432; ({ const Value t10234[] = {element(ft_11530, 0.0), element(ft_11530, 1.0)}; invoke(t10233, NM(166), SITE(6680), t10234, uint32_t(2)); }); });
(void)({ const Value t10235 = c2_11432; ({ const Value t10236[] = {Value((num(element(ft_11530, 0.0)) - num(t_11536))), add(element(ft_11530, 1.0), Value(0.01))}; invoke(t10235, NM(165), SITE(6681), t10236, uint32_t(2)); }); });
}
} else {
if (less(legs_11476, Value((-0.05)), 0)) {
{
for (Walk t10237(listed({Value(0.5), Value(1.0), Value(1.4)})); t10237.next();) { Value d_11537 = t10237.now();
{
(void)({ const Value t10238 = c2_11432; ({ const Value t10239[] = {element(ft_11530, 0.0), element(ft_11530, 1.0)}; invoke(t10238, NM(166), SITE(6682), t10239, uint32_t(2)); }); });
(void)({ const Value t10240 = c2_11432; ({ const Value t10241[] = {({ Value t10243 = element(ft_11530, 0.0); add(t10243, Value(((num(({ const Value t10242[] = {d_11537}; call(G.cos3_869, undefined, t10242, uint32_t(1)); })) * num(t_11536)) * 0.8))); }), ({ Value t10245 = element(ft_11530, 1.0); add(t10245, Value(((num(({ const Value t10244[] = {d_11537}; call(G.sin3_868, undefined, t10244, uint32_t(1)); })) * num(t_11536)) * 0.8))); })}; invoke(t10240, NM(165), SITE(6683), t10241, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_11538 = (less(element(ft_11530, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t10246(listed({Value(f4_11538), Value((f4_11538 - 0.25))})); t10246.next();) { Value d_11539 = t10246.now();
{
(void)({ const Value t10247 = c2_11432; ({ const Value t10248[] = {element(ft_11530, 0.0), ({ Value t10249 = element(ft_11530, 1.0); add(t10249, Value((num(lt_11492) * 0.3))); })}; invoke(t10247, NM(166), SITE(6684), t10248, uint32_t(2)); }); });
(void)({ const Value t10250 = c2_11432; ({ const Value t10251[] = {({ Value t10253 = element(ft_11530, 0.0); add(t10253, Value((num(({ const Value t10252[] = {d_11539}; call(G.cos3_869, undefined, t10252, uint32_t(1)); })) * num(t_11536)))); }), ({ const Value t10254[] = {Value(0.0), ({ Value t10257 = ({ Value t10255 = element(ft_11530, 1.0); add(t10255, Value((num(lt_11492) * 0.3))); }); add(t10257, Value(((num(({ const Value t10256[] = {d_11539}; call(G.sin3_868, undefined, t10256, uint32_t(1)); })) * num(t_11536)) * 0.5))); })}; call(G.max3_871, undefined, t10254, uint32_t(2)); })}; invoke(t10250, NM(165), SITE(6685), t10251, uint32_t(2)); }); });
}
}
(void)({ const Value t10258 = c2_11432; ({ const Value t10259[] = {element(ft_11530, 0.0), ({ Value t10260 = element(ft_11530, 1.0); add(t10260, Value((num(lt_11492) * 0.3))); })}; invoke(t10258, NM(166), SITE(6686), t10259, uint32_t(2)); }); });
(void)({ const Value t10261 = c2_11432; ({ const Value t10262[] = {Value(({ Value t10263 = element(ft_11530, 0.0); (num(t10263) - (num(t_11536) * 0.4)); })), element(ft_11530, 1.0)}; invoke(t10261, NM(165), SITE(6687), t10262, uint32_t(2)); }); });
}
}
}
(void)({ const Value t10265 = ({ const Value t10264[] = {Value((num(lt_11492) * 0.75)), Value((0.7 / m3_11439))}; call(G.max3_871, undefined, t10264, uint32_t(2)); }); set(c2_11432, NM(162), t10265, SITE(6688)); t10265; });
(void)({ const Value t10266 = c2_11432; invoke(t10266, NM(163), SITE(6689), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10267 = element(get(q2_11438, NM(546), SITE(6690)), 4.0); !truthy(t10267) ? t10267 : Value(less(legs_11476, Value(0.5), 2)); }))) {
{
(void)({ const Value t10268 = c2_11432; invoke(t10268, NM(159), SITE(6691), nullptr, uint32_t(0)); });
(void)({ const Value t10269 = c2_11432; ({ const Value t10270[] = {Value((num(element(ft_11530, 0.0)) - num(lt_11492))), ({ Value t10271 = element(ft_11530, 1.0); add(t10271, Value((num(lt_11492) * 0.8))); })}; invoke(t10269, NM(166), SITE(6692), t10270, uint32_t(2)); }); });
(void)({ const Value t10272 = c2_11432; ({ const Value t10273[] = {add(element(ft_11530, 0.0), t_11536), ({ Value t10274 = element(ft_11530, 1.0); add(t10274, Value((less(legs_11476, Value(0.0), 0) ? (num(t_11536) * 0.7) : 0.0))); })}; invoke(t10272, NM(165), SITE(6693), t10273, uint32_t(2)); }); });
(void)({ const Value t10275 = c2_11432; ({ const Value t10276[] = {({ Value t10277 = element(ft_11530, 0.0); add(t10277, Value((num(t_11536) * 0.2))); }), Value(({ Value t10278 = element(ft_11530, 1.0); (num(t10278) - (less(legs_11476, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t10275, NM(165), SITE(6694), t10276, uint32_t(2)); }); });
(void)({ const Value t10279 = c2_11432; invoke(t10279, NM(164), SITE(6695), nullptr, uint32_t(0)); });
(void)({ const Value t10280 = get(c2_11432, NM(158), SITE(6696)); set(c2_11432, NM(25), t10280, SITE(6697)); t10280; });
(void)({ const Value t10281 = c2_11432; invoke(t10281, NM(161), SITE(6698), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// hands2 28053
Value f716(double f3_11717, Box* c2_11642, Value paws_11670, Value K_11649, Value hand7_11661) { Globals& G = *now_; 
(void)({ const Value t10811 = c2_11642->v; invoke(t10811, NM(159), SITE(6936), nullptr, uint32_t(0)); });
(void)({ Value t10812 = c2_11642->v; Value t10813 = element(element(paws_11670, f3_11717), 0.0); f652(t10812, t10813, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t10814 = c2_11642->v; Value t10815 = element(element(paws_11670, f3_11717), 1.0); f652(t10814, t10815, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10816 = K_11649; ({ const Value t10817[] = {(truthy(f3_11717) ? ({ const Value t10818[] = {hand7_11661, TX(456), Value(0.34)}; call(G.blend3_882, undefined, t10818, uint32_t(3)); }) : hand7_11661)}; invoke(t10816, NM(161), SITE(6937), t10817, uint32_t(1)); }); });
return undefined;
}
// function 30201
Value w809(const Call& c) { (void)c;   const Value f3_12420 = c.fn->held_()[0]; const Value dz_12421 = c.fn->held_()[1]; const Value PX_12418 = c.fn->held_()[2]; const Value i_12411 = c.fn->held_()[3]; const Value PY_12419 = c.fn->held_()[4]; const Value K_12410 = c.fn->held_()[5]; const Value c2_12414 = c.fn->held_()[6]; const Value css12_12416 = c.fn->held_()[7]; const Value ink_12412 = c.fn->held_()[8]; const Value mixc16_12417 = c.fn->held_()[9]; const Value line8_12422 = c.fn->held_()[10]; const Value level2_12413 = c.fn->held_()[11]; const Value world_12415 = c.fn->held_()[12];  Value z_12425 = c[0]; 
double m3_12426 = (num(f3_12420) / num(add(z_12425, dz_12421)));
return made(SHAPE(97), {Value(m3_12426), z_12425, Value(function(w810, "X", 1, {PX_12418, i_12411, z_12425}, 2)), Value(function(w811, "Y", 1, {PY_12419, i_12411, z_12425, Value(m3_12426), level2_12413, world_12415}, 2)), Value(function(w812, "see", 2, {PX_12418, i_12411, z_12425, K_12410}, 2)), Value(function(w813, "rect", 5, {c2_12414, Value(m3_12426), css12_12416, ink_12412}, 0)), Value(function(w814, "poly", 2, {c2_12414, css12_12416, ink_12412}, 0)), Value(function(w816, "lines", 1, {c2_12414, css12_12416, mixc16_12417, line8_12422}, 0)), Value(function(w818, "disc", 4, {c2_12414, Value(m3_12426), css12_12416}, 0)), Value(function(w819, "text", 5, {K_12410, Value(m3_12426), c2_12414}, 0))});
}
// function 30238
Value w817(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_12414 = c.fn->held_()[0];  const Value t12838 = listOf(c[0]); Value x_12451 = element(t12838, 0.0); Value y_12452 = element(t12838, 1.0); Value q2_12453 = c[1]; 
return ({ const Value t12839 = c2_12414; const Value t12840 = element(t12839, (truthy(q2_12453) ? TX(102) : TX(103))); ({ const Value t12841[] = {({ const Value t12842 = self; ({ const Value t12843[] = {x_12451}; invoke(t12842, NM(83), SITE(8224), t12843, uint32_t(1)); }); }), ({ const Value t12844 = self; ({ const Value t12845[] = {y_12452}; invoke(t12844, NM(241), SITE(8225), t12845, uint32_t(1)); }); })}; call(t12840, t12839, t12841, uint32_t(2)); }); });
}
// function 30918
Value w846(const Call& c) { (void)c;   const Value c2_12572 = c.fn->held_()[0];   
return ({ const Value t13236 = c2_12572; invoke(t13236, NM(161), SITE(8518), nullptr, uint32_t(0)); });
}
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
// function 34478
Value w1308(const Call& c) { (void)c;   const Value S37_13791 = c.fn->held_()[0];  Value __13795 = c[0]; Value i_13796 = c[1]; 
Value a2_13797 = ({ const Value t20421 = S37_13791; ({ const Value t20422[] = {({ const Value t20423 = S37_13791; ({ const Value t20424[] = {TX(39), TX(671), TX(886), TX(672)}; invoke(t20423, NM(919), SITE(13210), t20424, uint32_t(4)); }); }), TX(12)}; invoke(t20421, NM(920), SITE(13211), t20422, uint32_t(2)); }); });
(void)({ const Value t20425 = a2_13797; const Value t20427 = get(t20425, NM(7), SITE(13212)); const double t20428 = (num(t20427) - (num(i_13796) * 0.8)); set(t20425, NM(7), Value(t20428), SITE(13213)); t20428; });
(void)({ const Value t20429 = TX(1234); set(a2_13797, NM(130), t20429, SITE(13214)); t20429; });
(void)({ const double t20431 = ({ double t20430 = (num(get(S37_13791, NM(7), SITE(13215))) - 1.8); (t20430 + (num(i_13796) * 0.85)); }); set(a2_13797, NM(504), Value(t20431), SITE(13216)); t20431; });
return a2_13797;
}
// function 36474
static Sleeper g1409(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_14143 = c.fn->held_()[0]; Box* t_14144 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_14142 = c.fn->held_()[2];  
while (!truthy(get(r_14143, NM(470), SITE(14538)))) {
{
(void)(t_14144->v = ({ Value t22510 = t_14144->v; add(t22510, (co_await Rest{undefined})); }));
(void)({ const Value t22512 = ({ Value t22511 = get(S37_14142, NM(7), SITE(14539)); add(t22511, Value((0.05 * std::sin((num(t_14144->v) * 7.0))))); }); set(r_14143, NM(7), t22512, SITE(14540)); t22512; });
}
}
co_return undefined;
}
Value w1409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36498
Value w1413(const Call& c) { (void)c;     Value a2_14150 = c[0]; 
return ({ const Value t22548 = a2_14150; ({ const Value t22549[] = {TX(682), Value(6.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22548, NM(922), SITE(14559), t22549, uint32_t(3)); }); });
}
// function 36602
static Sleeper g1429(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14181 = c[0]; 
Value a2_14182 = ({ const Value t22782 = S37_14181; ({ const Value t22783[] = {TX(1277), Value((num(element(get(S37_14181, NM(322), SITE(14724)), 0.0)) - 2.0)), get(S37_14181, NM(108), SITE(14725)), made(SHAPE(183), {Value(1.0)})}; invoke(t22782, NM(927), SITE(14726), t22783, uint32_t(4)); }); }); Value b_14183 = ({ const Value t22784 = S37_14181; ({ const Value t22785[] = {TX(1277), add(element(get(S37_14181, NM(322), SITE(14727)), 1.0), Value(2.0)), add(get(S37_14181, NM(108), SITE(14728)), Value(0.06)), made(SHAPE(267), {Value((-1.0)), TX(1328)})}; invoke(t22784, NM(927), SITE(14729), t22785, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22786 = S37_14181; ({ const Value t22787[] = {({ const Value t22788 = S37_14181; ({ const Value t22789[] = {a2_14182, Value((num(get(S37_14181, NM(7), SITE(14730))) - 0.55)), Value(1.3)}; invoke(t22788, NM(969), SITE(14731), t22789, uint32_t(3)); }); }), ({ const Value t22790 = S37_14181; ({ const Value t22791[] = {b_14183, add(get(S37_14181, NM(7), SITE(14732)), Value(0.55)), Value(1.3)}; invoke(t22790, NM(969), SITE(14733), t22791, uint32_t(3)); }); })}; invoke(t22786, NM(270), SITE(14734), t22787, uint32_t(2)); }); })});
{ double i_14184 = 0.0;
for (; ({ double t22795 = i_14184; less(Value(t22795), ({ const Value t22793 = S37_14181; ({ const Value t22794[] = {Value(2.0), Value(3.0)}; invoke(t22793, NM(919), SITE(14735), t22794, uint32_t(2)); }); }), 0); }); (i_14184 = (i_14184 + 1.0))) {
{
(void)(co_await Each{({ const Value t22796 = S37_14181; ({ const Value t22797[] = {Value(0.7)}; invoke(t22796, NM(856), SITE(14736), t22797, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22798 = S37_14181; ({ const Value t22799[] = {({ const Value t22800 = S37_14181; ({ const Value t22801[] = {a2_14182, Value((num(get(S37_14181, NM(7), SITE(14737))) - 0.8)), Value(0.8), Value(true)}; invoke(t22800, NM(969), SITE(14738), t22801, uint32_t(4)); }); }), ({ const Value t22802 = S37_14181; ({ const Value t22803[] = {b_14183, add(get(S37_14181, NM(7), SITE(14739)), Value(0.8)), Value(0.8), Value(true)}; invoke(t22802, NM(969), SITE(14740), t22803, uint32_t(4)); }); })}; invoke(t22798, NM(270), SITE(14741), t22799, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22804 = S37_14181; ({ const Value t22805[] = {Value(0.5)}; invoke(t22804, NM(856), SITE(14742), t22805, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22806 = S37_14181; ({ const Value t22807[] = {({ const Value t22808 = S37_14181; ({ const Value t22809[] = {a2_14182, Value((num(get(S37_14181, NM(7), SITE(14743))) - 0.5)), Value(0.8)}; invoke(t22808, NM(969), SITE(14744), t22809, uint32_t(3)); }); }), ({ const Value t22810 = S37_14181; ({ const Value t22811[] = {b_14183, add(get(S37_14181, NM(7), SITE(14745)), Value(0.5)), Value(0.8)}; invoke(t22810, NM(969), SITE(14746), t22811, uint32_t(3)); }); })}; invoke(t22806, NM(270), SITE(14747), t22807, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t22812 = S37_14181; ({ const Value t22813[] = {Value(1.4)}; invoke(t22812, NM(856), SITE(14748), t22813, uint32_t(1)); }); })});
(void)({ const double t22814 = (num(get(S37_14181, NM(108), SITE(14749))) - 0.2); set(b_14183, NM(108), Value(t22814), SITE(14750)); t22814; });
(void)(co_await Each{({ const Value t22815 = S37_14181; ({ const Value t22816[] = {b_14183, Value((num(element(get(S37_14181, NM(322), SITE(14751)), 0.0)) - 2.0)), Value(1.3)}; invoke(t22815, NM(969), SITE(14752), t22816, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22817 = S37_14181; ({ const Value t22818[] = {Value(0.4)}; invoke(t22817, NM(856), SITE(14753), t22818, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22819 = S37_14181; ({ const Value t22820[] = {a2_14182, add(element(get(S37_14181, NM(322), SITE(14754)), 1.0), Value(2.0)), Value(1.3)}; invoke(t22819, NM(969), SITE(14755), t22820, uint32_t(3)); }); })});
(void)({ const bool t22822 = ({ const bool t22821 = true; set(b_14183, NM(928), Value(t22821), SITE(14756)); t22821; }); set(a2_14182, NM(928), Value(t22822), SITE(14757)); t22822; });
co_return undefined;
}
Value w1429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// heaven 48240
Value f1725(Value K_16614) { Globals& G = *now_; 
const Value t28640 = K_16614; needObject(t28640); Value c2_16615 = get(t28640, NM(128), SITE(18621)); Value L3_16616 = get(t28640, NM(171), SITE(18622)); Value box10_16617 = get(t28640, NM(82), SITE(18623)); Value right_16618 = get(t28640, NM(300), SITE(18624)); Value w_16619 = get(t28640, NM(4), SITE(18625)); Value yh_16620 = get(t28640, NM(612), SITE(18626)); Value f3_16621 = get(t28640, NM(181), SITE(18627)); Value dz_16622 = get(t28640, NM(285), SITE(18628)); Value s2_16623 = get(t28640, NM(77), SITE(18629)); Value st4_16624 = get(t28640, NM(121), SITE(18630)); Value time_16625 = get(t28640, NM(123), SITE(18631)); Value here3_16626 = get(t28640, NM(120), SITE(18632)); Value world_16627 = get(t28640, NM(119), SITE(18633)); Value carX_16628 = get(t28640, NM(1187), SITE(18634)); Value H6_16629 = ({ const Value t28641[] = {world_16627}; call(G.heavenOf_1440, undefined, t28641, uint32_t(1)); });
(void)({ const Value t28643 = K_16614; Value t28642 = get(t28643, NM(322), SITE(18635)); if (t28642.none()) { t28642 = Value((num(({ const Value t28644 = world_16627; ({ const Value t28645[] = {s2_16623}; invoke(t28644, NM(411), SITE(18637), t28645, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t28643, NM(322), t28642, SITE(18636)); } t28642; });
(void)({ const Value t28646 = H6_16629; ({ const Value t28647[] = {K_16614}; invoke(t28646, NM(1188), SITE(18638), t28647, uint32_t(1)); }); });
Value a2_16630 = get(get(H6_16629, NM(90), SITE(18639)), NM(95), SITE(18640)); Value cx_16631 = ({ Value t28648 = get(box10_16617, NM(7), SITE(18641)); add(t28648, Value((num(w_16619) / 2.0))); }); double sandy2_16632 = (1.0 - num(({ const Value t28649[] = {({ const Value t28650 = get(here3_16626, NM(189), SITE(18642)); truthy(t28650) ? t28650 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t28649, uint32_t(3)); }))); double clear2_16633 = ((1.0 - num(get(L3_16616, NM(1147), SITE(18643)))) * sandy2_16632); Value rain2_16634 = ({ const Value t28651 = get(here3_16626, NM(103), SITE(18644)); truthy(t28651) ? t28651 : Value(0.0); });
if ((clear2_16633 < 0.02)) {
{
(void)({ const Value t28652 = H6_16629; invoke(t28652, NM(1189), SITE(18645), nullptr, uint32_t(0)); });
return get(H6_16629, NM(90), SITE(18646));
}
}
if (less(get(get(H6_16629, NM(90), SITE(18647)), NM(1184), SITE(18648)), Value(0.02), 1)) {
(void)f1738(K_16614, (num(get(get(H6_16629, NM(90), SITE(18649)), NM(1184), SITE(18650))) * clear2_16633));
}
Value stay_16635 = get(st4_16624, NM(914), SITE(18651)); Value S03_16636 = (truthy(stay_16635) ? get(stay_16635, NM(77), SITE(18652)) : s2_16623); Value da_16637 = (truthy(stay_16635) ? get(stay_16635, NM(1190), SITE(18653)) : Value(0.0)); Value STILL_16638 = made(SHAPE(317), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)});

double soon2_16640 = (num(w_16619) * 0.3); double up6_16641 = (((num(yh_16620) - num(get(box10_16617, NM(8), SITE(18654)))) / num(f3_16621)) * 1.16); double tall2_16643 = ({ const double t28656 = (({ double t28655 = f1727(up6_16641); less(Value(t28655), ({ const Value t28654 = get(H6_16629, NM(1001), SITE(18656)); !t28654.none() ? t28654 : Value((-1.0)); }), 1); }) ? f1727(up6_16641) : ({ Value t28653 = get(H6_16629, NM(1001), SITE(18655)); Jmin(num(t28653), f1727((up6_16641 * 1.15))); })); set(H6_16629, NM(1001), Value(t28656), SITE(18657)); t28656; });
Box* drawn2_16644 = box(Value(0.0));
(void)({ const Value t28657 = Value(array()); set(H6_16629, NM(1191), t28657, SITE(18658)); t28657; });
Value calm2_16645 = Value(array());
Value near13_16647 = ({ const Value t28660 = ({ const Value t28658 = G.ROWS2_1427; ({ const Value t28659[] = {Value(function(w1729, "", 1, {a2_16630}, 2))}; invoke(t28658, NM(52), SITE(18659), t28659, uint32_t(1)); }); }); ({ const Value t28661[] = {Value((-1.0))}; invoke(t28660, NM(53), SITE(18660), t28661, uint32_t(1)); }); });
(void)({ const Value t28662 = Value(array()); set(H6_16629, NM(1125), t28662, SITE(18661)); t28662; });
(void)f1716(K_16614, (num(({ const Value t28663[] = {Value(({ double t28665 = (({ Value t28664 = get(a2_16630, NM(1145), SITE(18662)); Jmax(num(t28664), num(get(a2_16630, NM(568), SITE(18663)))); }) * 1.1); (t28665 + (0.35 * num(get(a2_16630, NM(1146), SITE(18664))))); }))}; call(G.clamp4_222, undefined, t28663, uint32_t(1)); })) * clear2_16633), rain2_16634);
Box* SPOT2_16649 = box(STILL_16638);

for (Walk t28666(G.ROWS2_1427); t28666.next();) { Value r_16723 = t28666.now();
{ double gen_16724 = 0.0;
for (; ({ double t28669 = gen_16724; (t28669 < (truthy(({ const Value t28668 = stay_16635; !truthy(t28668) ? t28668 : Value(!truthy(get(r_16723, NM(1166), SITE(18665)))); })) ? 2.0 : 1.0)); }); (gen_16724 = (gen_16724 + 1.0))) {
{
Value am_16725 = element(a2_16630, get(r_16723, NM(56), SITE(18666)));
if (!less(am_16725, Value(0.015), 1)) {
continue;
}
bool plane2_16726 = !!truthy(get(r_16723, NM(1166), SITE(18667))); Value N8_16727 = (SPOT2_16649->v = f1726(r_16723, gen_16724, stay_16635, STILL_16638, da_16637, dz_16622, H6_16629));
if (truthy(({ const double t28671 = gen_16724; !truthy(t28671) ? Value(t28671) : Value((({ Value t28670 = get(N8_16727, NM(221), SITE(18668)); (num(t28670) * num(get(N8_16727, NM(168), SITE(18669)))); }) < (-1100.0))); }))) {
continue;
}
Value z_16728 = (plane2_16726 ? Value((num(get(r_16723, NM(1166), SITE(18670))) / 0.3)) : get(N8_16727, NM(623), SITE(18671))); double m3_16729 = (num(f3_16621) / num(add(z_16728, dz_16622))); Value gap3_16730 = (plane2_16726 ? Value((({ Value t28672 = get(r_16723, NM(299), SITE(18672)); (num(t28672) * num(get(r_16723, NM(397), SITE(18673)))); }) * num(z_16728))) : get(r_16723, NM(303), SITE(18674))); double t1_16731 = (plane2_16726 ? ({ Value t28673 = element(get(r_16723, NM(122), SITE(18675)), 1.0); Jmax(num(t28673), (equal(get(r_16723, NM(56), SITE(18676)), TX(1604)) ? 0.0 : tall2_16643)); }) : 0.0); double wide4_16732 = (plane2_16726 ? ((num(get(r_16723, NM(299), SITE(18677))) * 2.0) * num(f3_16621)) : (num(element(get(r_16723, NM(4), SITE(18678)), 1.0)) * m3_16729)); double dr_16733 = ({ double t28682 = ({ double t28680 = ({ Value t28676 = ({ Value t28674 = get(H6_16629, NM(1192), SITE(18679)); element(t28674, get(r_16723, NM(1193), SITE(18680))); }); (num(t28676) * num(({ const Value t28675 = get(r_16723, NM(1194), SITE(18681)); truthy(t28675) ? t28675 : Value(1.0); }))); }); (t28680 + ({ double t28679 = (({ Value t28678 = get(st4_16624, NM(122), SITE(18682)); (num(t28678) * num((truthy(({ const Value t28677 = stay_16635; !truthy(t28677) ? t28677 : Value(!plane2_16726); })) ? Value((num(get(r_16723, NM(108), SITE(18683))) * 0.12)) : z_16728))); }) * 0.5); (t28679 * (truthy(get(r_16723, NM(1193), SITE(18684))) ? 1.0 : 0.8)); })); }); (t28682 + (num(gap3_16730) * num(({ const Value t28681[] = {get(H6_16629, NM(106), SITE(18685)), add(Value(3100.0), get(r_16723, NM(1186), SITE(18686)))}; call(G.hash_226, undefined, t28681, uint32_t(2)); })))); }); double more7_16734 = (1.0 + std::ceil(((((wide4_16732 * 0.5) + soon2_16640) / m3_16729) / num(gap3_16730))));
Value s1_16735 = add(S03_16636, (plane2_16726 ? Value((num(da_16637) * num(add(z_16728, dz_16622)))) : get(N8_16727, NM(112), SITE(18687)))); double i0_16736 = (std::floor((({ Value t28683 = add(s1_16735, Value(dr_16733)); (num(t28683) - ((num(carX_16628) - num(get(box10_16617, NM(7), SITE(18688)))) / m3_16729)); }) / num(gap3_16730))) - more7_16734); double i1_16737 = (std::ceil((num(({ Value t28684 = add(s1_16735, Value(dr_16733)); add(t28684, Value(((num(right_16618) - num(carX_16628)) / m3_16729))); })) / num(gap3_16730))) + more7_16734);
{ double i_16738 = i0_16736;
for (; (i_16738 <= i1_16737); (i_16738 = (i_16738 + 1.0))) {
{
double I2_16739 = ({ double t28686 = i_16738; (t28686 + (num(get(N8_16727, NM(115), SITE(18689))) * 7919.0)); }); bool heap5_16741 = (equal(get(r_16723, NM(56), SITE(18690)), TX(1603)) || equal(get(r_16723, NM(56), SITE(18691)), TX(1602))); double at14_16742 = ({ double t28689 = (i_16738 * num(gap3_16730)); (t28689 + (plane2_16726 ? 0.0 : ({ double t28688 = ((num(f1734(1.0, H6_16629, r_16723, I2_16739)) - 0.5) * num(gap3_16730)); (t28688 * num(({ const Value t28687 = get(r_16723, NM(1195), SITE(18692)); truthy(t28687) ? t28687 : Value((truthy(get(r_16723, NM(1196), SITE(18693))) ? 0.42 : 0.85)); }))); }))); }); Value thick_16743 = (heap5_16741 ? ({ const Value t28690[] = {Value(0.35), Value(1.2), ({ const Value t28691[] = {({ const Value t28692[] = {get(H6_16629, NM(106), SITE(18694)), Value(3305.0), Value(((at14_16742 / 10500.0) + (num(z_16728) / 6100.0)))}; call(G.noise_227, undefined, t28692, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_225, undefined, t28691, uint32_t(3)); })}; call(G.mix3_223, undefined, t28690, uint32_t(3)); }) : Value(1.0)); double die2_16744 = ({ Value t28694 = f1734(0.0, H6_16629, r_16723, I2_16739); (num(t28694) / (num(({ const Value t28693 = get(r_16723, NM(60), SITE(18695)); truthy(t28693) ? t28693 : Value(1.0); })) * num(thick_16743))); });
if ((die2_16744 > 1.0)) {
continue;
}
Value X_16745 = add(carX_16628, Value((((at14_16742 - dr_16733) - num(s1_16735)) * m3_16729))); double come_16746 = ({ Value t28698 = (plane2_16726 ? ({ const Value t28695[] = {am_16725, Value((die2_16744 * 0.28)), Value(((die2_16744 * 0.28) + 0.42))}; call(G.ease_225, undefined, t28695, uint32_t(3)); }) : ({ const Value t28696[] = {Value((((num(am_16725) * 1.12) - die2_16744) / 0.16))}; call(G.clamp4_222, undefined, t28696, uint32_t(1)); })); (num(t28698) * (equal(get(r_16723, NM(56), SITE(18698)), TX(1592)) ? f1730(r_16723, X_16745, f1734(2.0, H6_16629, r_16723, I2_16739), near13_16647, f3_16621, dz_16622, H6_16629, st4_16624, stay_16635, S03_16636, carX_16628, a2_16630, STILL_16638, da_16637) : (truthy(({ const bool t28697 = heap5_16741; t28697 ? Value(t28697) : get(r_16723, NM(1196), SITE(18697)); })) ? f1728(X_16745, z_16728, get(r_16723, NM(56), SITE(18696)), calm2_16645, stay_16635) : 1.0))); });
if ((come_16746 <= 0.0)) {
continue;
}
double id_16747 = ((num(get(r_16723, NM(1186), SITE(18699))) * 1000000.0) + Jmod((Jmod(I2_16739, 100000.0) + 100000.0), 100000.0)); double seed2_16748 = double(i32((num(({ const Value t28699[] = {get(H6_16629, NM(106), SITE(18700)), add(Value(3190.0), get(r_16723, NM(1186), SITE(18701))), Value(I2_16739)}; call(G.hash_226, undefined, t28699, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_16726) {
{
(void)({ Value t28702 = get(r_16723, NM(56), SITE(18702)); Value t28703 = get(r_16723, NM(1197), SITE(18703)); f1732(r_16723, t28702, id_16747, seed2_16748, z_16728, m3_16729, X_16745, Value(0.0), Value(0.0), Value(0.0), come_16746, t28703, ({ Obj* t28700 = object(6); t28700->put(NM(1138), element(get(r_16723, NM(122), SITE(18704)), 0.0)); t28700->put(NM(1139), Value(t1_16731)); t28700->put(NM(299), get(r_16723, NM(299), SITE(18705))); t28700->put(NM(177), ({ const Value t28701 = get(r_16723, NM(177), SITE(18706)); truthy(t28701) ? t28701 : Value(1.0); })); t28700->put(NM(503), Value(0.2)); copyInto(t28700, get(r_16723, NM(221), SITE(18707))); Value{t28700}; }), Value(wide4_16732), Value(t1_16731), f3_16621, yh_16620, dz_16622, box10_16617, soon2_16640, right_16618, here3_16626, clear2_16633, L3_16616, H6_16629, K_16614, cx_16631, stay_16635, rain2_16634, carX_16628, SPOT2_16649, drawn2_16644, time_16625, c2_16615); });
continue;
}
}
Value u_16749 = f1734(2.0, H6_16629, r_16723, I2_16739); Value ww_16750 = ((heap5_16741 || equal(get(r_16723, NM(56), SITE(18713)), TX(1598))) ? Value(({ Value t28705 = element(get(r_16723, NM(4), SITE(18708)), 0.0); (num(t28705) / (1.0 - (num(u_16749) * (1.0 - ({ Value t28704 = element(get(r_16723, NM(4), SITE(18709)), 0.0); (num(t28704) / num(element(get(r_16723, NM(4), SITE(18710)), 1.0))); }))))); })) : ({ const Value t28706[] = {element(get(r_16723, NM(4), SITE(18711)), 0.0), element(get(r_16723, NM(4), SITE(18712)), 1.0), Value(Jpow(num(u_16749), 1.5))}; call(G.mix3_223, undefined, t28706, uint32_t(3)); })); double hh_16751 = ({ Value t28709 = get(r_16723, NM(182), SITE(18714)); (num(t28709) * num((heap5_16741 ? ({ const Value t28707[] = {Value(0.72), Value(1.22), f1734(3.0, H6_16629, r_16723, I2_16739)}; call(G.mix3_223, undefined, t28707, uint32_t(3)); }) : (equal(get(r_16723, NM(56), SITE(18715)), TX(1598)) ? ({ const Value t28708[] = {Value(0.78), Value(1.16), f1734(3.0, H6_16629, r_16723, I2_16739)}; call(G.mix3_223, undefined, t28708, uint32_t(3)); }) : Value(1.0))))); }); Value alt_16752 = ({ const Value t28710[] = {element(get(r_16723, NM(1198), SITE(18716)), 0.0), element(get(r_16723, NM(1198), SITE(18717)), 1.0), f1734(4.0, H6_16629, r_16723, I2_16739)}; call(G.mix3_223, undefined, t28710, uint32_t(3)); });
if (!truthy(get(r_16723, NM(1196), SITE(18718)))) {
{
(void)({ Value t28711 = get(r_16723, NM(56), SITE(18719)); double t28712 = (truthy(get(r_16723, NM(1001), SITE(18721))) ? (num(get(r_16723, NM(1001), SITE(18720))) / num(ww_16750)) : hh_16751); Value t28713 = get(r_16723, NM(1197), SITE(18722)); f1732(r_16723, t28711, id_16747, seed2_16748, z_16728, m3_16729, X_16745, ww_16750, Value(t28712), alt_16752, come_16746, t28713, ((equal(get(r_16723, NM(56), SITE(18723)), TX(1603)) && less(element(get(r_16723, NM(4), SITE(18724)), 0.0), Value(4000.0), 1)) ? made(SHAPE(318), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, f3_16621, yh_16620, dz_16622, box10_16617, soon2_16640, right_16618, here3_16626, clear2_16633, L3_16616, H6_16629, K_16614, cx_16631, stay_16635, rain2_16634, carX_16628, SPOT2_16649, drawn2_16644, time_16625, c2_16615); });
continue;
}
}
bool cb_16753 = equal(get(r_16723, NM(56), SITE(18725)), TX(1592)); double half5_16754 = ((num(ww_16750) * m3_16729) * (cb_16753 ? 0.62 : 0.9));
if ((({ Value t28714 = add(X_16745, Value((half5_16754 * 4.0))); less(t28714, Value((num(get(box10_16617, NM(7), SITE(18726))) - soon2_16640)), 0); }) || ({ double t28715 = (num(X_16745) - (half5_16754 * 4.0)); less(Value(t28715), add(right_16618, Value(soon2_16640)), 1); }))) {
continue;
}
Value l_16755 = f1722(get(H6_16629, NM(106), SITE(18727)), r_16723, I2_16739, ww_16750);
Value old3_16757 = f1734(6.0, H6_16629, r_16723, I2_16739); double hour_16758 = Jmod((Jmod(num(get(st4_16624, NM(122), SITE(18728))), 24.0) + 24.0), 24.0); Value age2_16759 = (cb_16753 ? ({ const Value t28716[] = {({ Value t28722 = ({ const Value t28717[] = {Value(0.05), Value(1.15), ({ const Value t28718[] = {old3_16757, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t28719[] = {Value(hour_16758), Value(13.0), Value(17.0)}; call(G.ease_225, undefined, t28719, uint32_t(3)); })))))}; call(G.ease_225, undefined, t28718, uint32_t(3)); })}; call(G.mix3_223, undefined, t28717, uint32_t(3)); }); add(t28722, Value((0.85 * num(({ const Value t28720[] = {old3_16757, Value((0.97 - (0.3 * num(({ const Value t28721[] = {Value(hour_16758), Value(17.0), Value(20.5)}; call(G.ease_225, undefined, t28721, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_225, undefined, t28720, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_222, undefined, t28716, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t28723 = l_16755; ({ const Value t28724[] = {Value(function(w1736, "", 2, {z_16728, f3_16621, dz_16622, r_16723, Value(id_16747), Value(seed2_16748), stay_16635, X_16745, Value(m3_16729), carX_16628, Value(at14_16742), Value(dr_16733), s2_16623, Value(come_16746), yh_16620, box10_16617, Value(soon2_16640), right_16618, here3_16626, Value(clear2_16633), L3_16616, H6_16629, K_16614, cx_16631, rain2_16634, Value(reinterpret_cast<uint64_t>(SPOT2_16649), 0), Value(reinterpret_cast<uint64_t>(drawn2_16644), 0), time_16625, c2_16615}, 2))}; invoke(t28723, NM(21), SITE(18729), t28724, uint32_t(1)); }); });
(void)({ Value t28725 = get(r_16723, NM(56), SITE(18730)); Value t28726 = get(r_16723, NM(1197), SITE(18731)); f1732(r_16723, t28725, id_16747, seed2_16748, z_16728, m3_16729, X_16745, ww_16750, Value(hh_16751), alt_16752, come_16746, t28726, (cb_16753 ? made(SHAPE(319), {Value(1.0), age2_16759}) : ({ 0.0; undefined; })), undefined, undefined, f3_16621, yh_16620, dz_16622, box10_16617, soon2_16640, right_16618, here3_16626, clear2_16633, L3_16616, H6_16629, K_16614, cx_16631, stay_16635, rain2_16634, carX_16628, SPOT2_16649, drawn2_16644, time_16625, c2_16615); });
(void)({ const Value t28727 = l_16755; ({ const Value t28728[] = {Value(function(w1737, "", 2, {z_16728, f3_16621, dz_16622, r_16723, Value(id_16747), Value(seed2_16748), stay_16635, X_16745, Value(m3_16729), carX_16628, Value(at14_16742), Value(dr_16733), s2_16623, Value(come_16746), yh_16620, box10_16617, Value(soon2_16640), right_16618, here3_16626, Value(clear2_16633), L3_16616, H6_16629, K_16614, cx_16631, rain2_16634, Value(reinterpret_cast<uint64_t>(SPOT2_16649), 0), Value(reinterpret_cast<uint64_t>(drawn2_16644), 0), time_16625, c2_16615}, 2))}; invoke(t28727, NM(21), SITE(18732), t28728, uint32_t(1)); }); });
(void)({ const Value t28729 = calm2_16645; ({ const Value t28730[] = {listed({add(X_16745, Value((cb_16753 ? ((num(ww_16750) * m3_16729) * 0.1) : 0.0))), Value((half5_16754 * (cb_16753 ? 1.25 : 1.5))), z_16728, Value((come_16746 * (cb_16753 ? 1.0 : 0.55)))})}; invoke(t28729, NM(2), SITE(18733), t28730, uint32_t(1)); }); });
}
} }
}
} }
}
(void)({ const double t28731 = 1.0; set(c2_16615, NM(45), Value(t28731), SITE(18734)); t28731; });
(void)({ const Value t28732 = drawn2_16644->v; set(H6_16629, NM(1199), t28732, SITE(18735)); t28732; });
(void)({ const Value t28733 = H6_16629; invoke(t28733, NM(1189), SITE(18736), nullptr, uint32_t(0)); });
return get(H6_16629, NM(90), SITE(18737));
}
// function 53236
Value w1902(const Call& c) { (void)c;   const Value K0_17840 = c.fn->held_()[0]; const Value S37_17740 = c.fn->held_()[1];  Value q2_17852 = c[0]; 
return Value((f1897(q2_17852, K0_17840, S37_17740) && f1895(q2_17852)));
}
// function 53850
Value w1942(const Call& c) { Globals& G = *now_; (void)c;   const Value one8_18110 = c.fn->held_()[0]; const Value own__18108 = c.fn->held_()[1]; const Value az_18047 = c.fn->held_()[2]; const Value angle_18041 = c.fn->held_()[3]; const double D9_18040 = num(c.fn->held_()[4]);  Value x_18267 = c[0]; Value ve_18268 = c[1]; 
(void)f1938(x_18267, one8_18110, 0.0, own__18108, az_18047, angle_18041, D9_18040);
return ({ Arr* t31647 = array(1); spread(t31647, f1939(0.0, ({ const Value t31648[] = {ve_18268, Value(0.3), Value(45.0)}; call(G.clamp4_222, undefined, t31648, uint32_t(3)); }), one8_18110)); const Value t31647r = call(G.rgb5_1640, undefined, t31647->a, uint32_t(t31647->n)); keep(t31647); t31647r; });
}
// r 55338
Value f1982(double q2_18914, Value world_18575, Box* i_18904, Box* j_18905) { Globals& G = *now_; 
return ({ const Value t33599[] = {get(world_18575, NM(106), SITE(21721)), Value((921.0 + q2_18914)), i_18904->v, j_18905->v}; call(G.hash_226, undefined, t33599, uint32_t(4)); });
}
// function 56461
Value w2039(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19392 = c.fn->held_()[0]; Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_19393 = c.fn->held_()[2]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_19414 = c[0]; 
if (truthy(get(element(l_19392, i_19414), NM(243), SITE(22497)))) {
{
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t34937 = WX_18631->v; ({ const Value t34938[] = {element(l_19392, add(i_19414, Value(1.0))), element(l_19392, add(i_19414, Value(4.0))), name_19393}; invoke(t34937, NM(438), SITE(22498), t34938, uint32_t(3)); }); }));
}
for (Walk t34939(get(element(l_19392, i_19414), NM(243), SITE(22499))); t34939.next();) { Value q2_19415 = t34939.now();
(void)({ const Value t34940[] = {c2_18573->v, q2_19415, element(l_19392, add(i_19414, Value(1.0))), element(l_19392, add(i_19414, Value(2.0))), element(l_19392, add(i_19414, Value(3.0)))}; call(G.poly_1742, undefined, t34940, uint32_t(5)); });
}
}
}
return undefined;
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
// function 57785
Value w2119(const Call& c) { (void)c;   const double X_20019 = num(c.fn->held_()[0]);  Value i_20020 = c[0]; 
return Value(((equal(get(i_20020, NM(56), SITE(23502)), TX(52)) && less(Value(X_20019), get(i_20020, NM(77), SITE(23503)), 1)) && less(Value(X_20019), get(i_20020, NM(75), SITE(23504)), 0)));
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
// r 60797
Value w2380(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21472 = c.fn->held_()[0]; const Value q2_21474 = c.fn->held_()[1];  Value n3_21477 = c[0]; 
return ({ const Value t39683[] = {get(get(K_21472, NM(119), SITE(25415)), NM(106), SITE(25416)), add(Value(1750.0), n3_21477), ({ const Value t39684 = get(q2_21474, NM(236), SITE(25417)); truthy(t39684) ? t39684 : Value(0.0); })}; call(G.hash_226, undefined, t39683, uint32_t(3)); });
}
// function 64414
Value w2498(const Call& c) { (void)c;   const Value W8_22288 = c.fn->held_()[0]; const Value H6_22289 = c.fn->held_()[1];  const Value t41377 = listOf(c[0]); Value u_22336 = element(t41377, 0.0); Value h4_22337 = element(t41377, 1.0); 
return listed({Value((num(W8_22288) * num(u_22336))), Value((num(H6_22289) * num(h4_22337)))});
}
// top2 65316
Value f2543(double i_22572, Value h4_22573, Value K_22532, Value D9_22553, double sh3_22554, Value z_22534, double m3_22549, Value sd_22548, Value i0_22535, Value dx_22538) { Globals& G = *now_; 
return ({ Value t42031 = ({ const Value t42026 = K_22532; ({ const Value t42027[] = {add(add(h4_22573, D9_22553), Value(sh3_22554)), z_22534}; invoke(t42026, NM(297), SITE(26821), t42027, uint32_t(2)); }); }); add(t42031, Value(({ double t42030 = (m3_22549 * ((num(z_22534) * 0.0014) + 3.0)); (t42030 * num(({ const Value t42028[] = {sd_22548, Value((1700.0 + Jmod(double(i32(num(h4_22573)) | i32(0.0)), 61.0))), Value(({ double t42029 = (num(add(i0_22535, Value(i_22572))) * num(dx_22538)); (t42029 / ((num(z_22534) * 0.016) + 14.0)); }))}; call(G.noise_227, undefined, t42028, uint32_t(3)); }))); }))); });
}
// parapet 65435
Value f2552(Value K_22652) { Globals& G = *now_; 
if (truthy(({ const bool t42106 = !(equal(get(({ Value t42104 = get(K_22652, NM(372), SITE(26870)); element(t42104, get(K_22652, NM(373), SITE(26871))); }), NM(1536), SITE(26872)), TX(1941)) || equal(get(({ Value t42105 = get(K_22652, NM(372), SITE(26873)); element(t42105, get(K_22652, NM(375), SITE(26874))); }), NM(1536), SITE(26875)), TX(1941))); t42106 ? Value(t42106) : get(K_22652, NM(124), SITE(26876)); }))) {
return undefined;
}
const Value t42107 = K_22652; needObject(t42107); Value c2_22653 = get(t42107, NM(128), SITE(26877)); Value css12_22654 = get(t42107, NM(233), SITE(26878)); Value mixc16_22655 = get(t42107, NM(234), SITE(26879)); Value L3_22656 = get(t42107, NM(171), SITE(26880)); Value world_22657 = get(t42107, NM(119), SITE(26881)); Value sd_22658 = get(world_22657, NM(106), SITE(26882)); double z_22659 = 41.6; double m3_22660 = ({ Value t42108 = get(K_22652, NM(181), SITE(26883)); (num(t42108) / num(add(Value(z_22659), get(K_22652, NM(285), SITE(26884))))); }); Value xl_22661 = ({ const Value t42109 = K_22652; ({ const Value t42110[] = {get(K_22652, NM(77), SITE(26885)), Value(z_22659)}; invoke(t42109, NM(296), SITE(26886), t42110, uint32_t(2)); }); }); double a2_22662 = (std::floor((({ Value t42111 = get(K_22652, NM(77), SITE(26887)); (num(t42111) - ((num(xl_22661) - num(get(get(K_22652, NM(82), SITE(26888)), NM(7), SITE(26889)))) / m3_22660)); }) / 1.6)) - 1.0); double b_22663 = (std::ceil((num(({ Value t42112 = get(K_22652, NM(77), SITE(26890)); add(t42112, Value(((num(get(K_22652, NM(300), SITE(26891))) - num(xl_22661)) / m3_22660))); })) / 1.6)) + 1.0); Value on13_22664 = ({ const Value t42113[] = {K_22652, TX(1940)}; call(G.share2_2023, undefined, t42113, uint32_t(2)); }); Value col_22665 = ({ const Value t42114 = L3_22656; ({ const Value t42115[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t42114, NM(267), SITE(26892), t42115, uint32_t(1)); }); }); Value l_22666 = Value(array());

{ double j_22680 = a2_22662;
for (; (j_22680 <= b_22663); (j_22680 = (j_22680 + 1.0))) {
{
double X_22681 = (j_22680 * 1.6);
if ((((less(({ const Value t42117[] = {sd_22658, Value(X_22681)}; call(G.edge3_2020, undefined, t42117, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t42118[] = {Value(X_22681)}; call(on13_22664, undefined, t42118, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t42119 = K_22652; ({ const Value t42120[] = {Value(X_22681), Value(20.0)}; invoke(t42119, NM(305), SITE(26893), t42120, uint32_t(2)); }); }))) || less(({ const Value t42121[] = {sd_22658, Value(1760.0), Value(std::floor((X_22681 / 46.0)))}; call(G.hash_226, undefined, t42121, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2553(l_22666, c2_22653, css12_22654, mixc16_22655, col_22665, L3_22656, K_22652, m3_22660, sd_22658);
continue;
}
}
(void)({ const Value t42122 = l_22666; ({ const Value t42123[] = {listed({({ const Value t42124 = K_22652; ({ const Value t42125[] = {Value(X_22681), Value(z_22659)}; invoke(t42124, NM(296), SITE(26894), t42125, uint32_t(2)); }); }), ({ const Value t42126 = K_22652; ({ const Value t42127[] = {({ const Value t42128 = world_22657; ({ const Value t42129[] = {Value(X_22681)}; invoke(t42128, NM(40), SITE(26895), t42129, uint32_t(1)); }); }), Value(z_22659)}; invoke(t42126, NM(297), SITE(26896), t42127, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t42130[] = {sd_22658, Value(1761.0), Value(j_22680)}; call(G.hash_226, undefined, t42130, uint32_t(3)); })))) * m3_22660)), Value(j_22680)})}; invoke(t42122, NM(2), SITE(26897), t42123, uint32_t(1)); }); });
}
} }
(void)f2553(l_22666, c2_22653, css12_22654, mixc16_22655, col_22665, L3_22656, K_22652, m3_22660, sd_22658);
return undefined;
}
// rail 69290
Value f2582(Value K_22861) { Globals& G = *now_; 
double z_22862 = 98.0; double m3_22864 = ({ Value t42624 = get(K_22861, NM(181), SITE(27208)); (num(t42624) / num(add(Value(z_22862), get(K_22861, NM(285), SITE(27209))))); }); Value xl_22865 = ({ const Value t42625 = K_22861; ({ const Value t42626[] = {get(K_22861, NM(77), SITE(27210)), Value(z_22862)}; invoke(t42625, NM(296), SITE(27211), t42626, uint32_t(2)); }); }); double Xa_22866 = ({ Value t42627 = get(K_22861, NM(77), SITE(27212)); (num(t42627) - (((num(xl_22865) - num(get(get(K_22861, NM(82), SITE(27213)), NM(7), SITE(27214)))) + 20.0) / m3_22864)); }); Value Xb_22867 = ({ Value t42628 = get(K_22861, NM(77), SITE(27215)); add(t42628, Value(((num(add(get(K_22861, NM(300), SITE(27216)), Value(20.0))) - num(xl_22865)) / m3_22864))); });
Value t_22868 = ({ const Value t42629 = get(K_22861, NM(197), SITE(27217)); ({ const Value t42630[] = {Value(function(w2584, "", 1, {Value(Xa_22866), Xb_22867}, 2))}; invoke(t42629, NM(355), SITE(27218), t42630, uint32_t(1)); }); });
if ((!truthy(t_22868) || !truthy(f2583((num(({ Value t42631 = get(t_22868, NM(77), SITE(27219)); add(t42631, get(t_22868, NM(75), SITE(27220))); })) / 2.0), K_22861)))) {
return undefined;
}
double a2_22869 = Jmax(Xa_22866, num(add(get(t_22868, NM(77), SITE(27221)), Value(260.0)))); double b_22870 = Jmin(num(Xb_22867), (num(get(t_22868, NM(75), SITE(27222))) - 260.0));
if ((b_22870 <= a2_22869)) {
return undefined;
}
Value hid_22871 = Value(function(w2585, "hid", 1, {K_22861}, 2)); Value P14_22873 = f126(K_22861, made(SHAPE(33), {({ const Value t42632 = K_22861; ({ const Value t42633[] = {get(K_22861, NM(77), SITE(27223)), Value(z_22862)}; invoke(t42632, NM(296), SITE(27224), t42633, uint32_t(2)); }); }), ({ const Value t42634 = K_22861; ({ const Value t42635[] = {({ const Value t42636 = get(K_22861, NM(119), SITE(27225)); ({ const Value t42637[] = {get(K_22861, NM(77), SITE(27226))}; invoke(t42636, NM(40), SITE(27227), t42637, uint32_t(1)); }); }), Value(z_22862)}; invoke(t42634, NM(297), SITE(27228), t42635, uint32_t(2)); }); }), Value(m3_22864), ({ const Value t42638[] = {K_22861, Value(z_22862)}; call(G.near23_1823, undefined, t42638, uint32_t(2)); }), ({ const Value t42639 = K_22861; ({ const Value t42640[] = {get(K_22861, NM(48), SITE(27229)), Value(0.5)}; invoke(t42639, NM(233), SITE(27230), t42640, uint32_t(2)); }); }), Value(function(w2588, "r", 0, {}, 2))}), undefined); Value q2_22874 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_22871; undefined; });
double n3_22876 = std::ceil(((b_22870 - a2_22869) / 10.0)); Value l_22877 = ({ const Value t42641[] = {Value(n3_22876), Value(function(w2590, "", 1, {Value(a2_22869), Value(b_22870)}, 2))}; call(G.ring_2093, undefined, t42641, uint32_t(2)); });
{ double X_22887 = (std::ceil((a2_22869 / 32.0)) * 32.0);
for (; (X_22887 < b_22870); (void)(X_22887 = (X_22887 + 32.0))) {
(void)({ const Value t42643 = P14_22873; ({ const Value t42644[] = {listed({listed({Value((({ double t42645 = X_22887; (t42645 - num(get(K_22861, NM(77), SITE(27231)))); }) - 0.55)), Value((f2589(Value(X_22887), K_22861) - 2.0))}), listed({Value((({ double t42646 = X_22887; (t42646 - num(get(K_22861, NM(77), SITE(27232)))); }) - 0.55)), Value((({ double t42647 = f2589(Value(X_22887), K_22861); (t42647 + f2587(Value(X_22887), K_22861)); }) - 1.2))}), listed({Value((({ double t42648 = X_22887; (t42648 - num(get(K_22861, NM(77), SITE(27233)))); }) + 0.55)), Value((({ double t42649 = f2589(Value(X_22887), K_22861); (t42649 + f2587(Value(X_22887), K_22861)); }) - 1.2))}), listed({Value((({ double t42650 = X_22887; (t42650 - num(get(K_22861, NM(77), SITE(27234)))); }) + 0.55)), Value((f2589(Value(X_22887), K_22861) - 2.0))})}), q2_22874}; invoke(t42643, NM(245), SITE(27235), t42644, uint32_t(2)); }); });
} }
(void)({ const Value t42651 = P14_22873; ({ const Value t42652[] = {({ Arr* t42653 = array(2); spread(t42653, ({ const Value t42654 = l_22877; ({ const Value t42655[] = {Value(function(w2591, "", 1, {K_22861}, 2))}; invoke(t42654, NM(16), SITE(27236), t42655, uint32_t(1)); }); })); spread(t42653, ({ const Value t42658 = ({ const Value t42657 = ({ const Value t42656 = l_22877; invoke(t42656, NM(211), SITE(27237), nullptr, uint32_t(0)); }); invoke(t42657, NM(201), SITE(27238), nullptr, uint32_t(0)); }); ({ const Value t42659[] = {Value(function(w2592, "", 1, {K_22861}, 2))}; invoke(t42658, NM(16), SITE(27239), t42659, uint32_t(1)); }); })); Value{t42653}; }), q2_22874}; invoke(t42651, NM(245), SITE(27240), t42652, uint32_t(2)); }); });
for (Walk t42660(listed({listed({add(get(t_22868, NM(77), SITE(27241)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_22868, NM(75), SITE(27242))) - 260.0)), Value((-1.0))})})); t42660.next();) { const Value t42661 = listOf(t42660.now()); Value X_22890 = element(t42661, 0.0); Value d_22891 = element(t42661, 1.0);
if ((less(X_22890, Value((Xa_22866 - 30.0)), 1) && less(X_22890, add(Xb_22867, Value(30.0)), 0))) {
{
double x_22892 = ({ double t42662 = (num(X_22890) - num(get(K_22861, NM(77), SITE(27243)))); (t42662 + (less(d_22891, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_22893 = f2589(X_22890, K_22861);
(void)({ const Value t42663 = P14_22873; ({ const Value t42664[] = {Value(x_22892), Value((y_22893 - 2.0)), Value(18.0), Value((f2587(X_22890, K_22861) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t42663, NM(82), SITE(27244), t42664, uint32_t(5)); }); });
(void)({ const Value t42665 = P14_22873; ({ const Value t42666[] = {Value((x_22892 - 1.0)), Value(((y_22893 + f2587(X_22890, K_22861)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t42665, NM(82), SITE(27245), t42666, uint32_t(5)); }); });
(void)({ const Value t42667 = P14_22873; ({ const Value t42668[] = {listed({listed({listed({Value((x_22892 + 1.0)), Value(((y_22893 + f2587(X_22890, K_22861)) - 1.6))}), listed({Value((x_22892 + 1.0)), Value(((y_22893 + f2587(X_22890, K_22861)) + 2.8))})}), listed({listed({Value((x_22892 + 17.0)), Value(((y_22893 + f2587(X_22890, K_22861)) - 1.6))}), listed({Value((x_22892 + 17.0)), Value(((y_22893 + f2587(X_22890, K_22861)) + 2.8))})})}), get(P14_22873, NM(239), SITE(27246)), Value(1.2)}; invoke(t42667, NM(246), SITE(27247), t42668, uint32_t(3)); }); });
(void)({ const Value t42669 = P14_22873; ({ const Value t42670[] = {Value((x_22892 + 1.4)), Value((y_22893 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(432), {Value(0.8)})}; invoke(t42669, NM(254), SITE(27248), t42670, uint32_t(10)); }); });
}
}
}
double c2_22878 = (num(({ Value t42671 = get(t_22868, NM(77), SITE(27249)); add(t42671, get(t_22868, NM(75), SITE(27250))); })) / 2.0); double way3_22879 = (({ Value t42672 = get(t_22868, NM(75), SITE(27251)); (num(t42672) - num(get(t_22868, NM(77), SITE(27252)))); }) + 500.0);
for (Walk t42673(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t42673.next();) { const Value t42674 = listOf(t42673.now()); Value dir_22894 = element(t42674, 0.0); Value ph_22895 = element(t42674, 1.0);
{
Value X_22896 = add(Value(c2_22878), ({ const Value t42675[] = {K_22861, Value(way3_22879), Value(14.0), ph_22895, dir_22894}; call(G.run_400, undefined, t42675, uint32_t(5)); }));
if (((less(X_22896, Value((a2_22869 - 30.0)), 0) || less(X_22896, Value((b_22870 + 30.0)), 1)) || ({ double t42677 = std::fabs((num(X_22896) - c2_22878)); (t42677 > ((({ Value t42676 = get(t_22868, NM(75), SITE(27253)); (num(t42676) - num(get(t_22868, NM(77), SITE(27254)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_22897 = 0.0;
for (; (e_22897 < 4.0); (e_22897 = (e_22897 + 1.0))) {
{
double x_22898 = ({ double t42679 = (num(X_22896) - num(get(K_22861, NM(77), SITE(27255)))); (t42679 + ((e_22897 - 1.5) * 9.6)); }); double y_22899 = (({ double t42680 = f2589(X_22896, K_22861); (t42680 + f2587(X_22896, K_22861)); }) - 0.9); double w_22900 = 9.2;
(void)({ const Value t42681 = P14_22873; ({ const Value t42682[] = {listed({listed({Value((x_22898 - (w_22900 / 2.0))), Value(y_22899)}), listed({Value(((x_22898 - (w_22900 / 2.0)) - ((less(dir_22894, Value(0.0), 0) && !truthy(e_22897)) ? 1.6 : 0.0))), Value((y_22899 + 1.6))}), listed({Value((x_22898 - (w_22900 / 2.0))), Value((y_22899 + 3.7))}), listed({Value((x_22898 + (w_22900 / 2.0))), Value((y_22899 + 3.7))}), listed({Value(((x_22898 + (w_22900 / 2.0)) + ((less(dir_22894, Value(0.0), 1) && (e_22897 == 3.0)) ? 1.6 : 0.0))), Value((y_22899 + 1.6))}), listed({Value((x_22898 + (w_22900 / 2.0))), Value(y_22899)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t42681, NM(245), SITE(27256), t42682, uint32_t(2)); }); });
(void)({ const Value t42683 = P14_22873; ({ const Value t42684[] = {Value(((x_22898 - (w_22900 / 2.0)) + 0.5)), Value((y_22899 + 1.7)), Value((w_22900 - 1.0)), Value(1.3), ({ const Value t42685 = K_22861; ({ const Value t42686[] = {({ const Value t42687 = K_22861; ({ const Value t42688[] = {({ const Value t42689 = get(K_22861, NM(171), SITE(27257)); ({ const Value t42690[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t42689, NM(267), SITE(27258), t42690, uint32_t(1)); }); }), G.WARM4_394, Value((0.85 * num(({ const Value t42691 = get(K_22861, NM(171), SITE(27259)); ({ const Value t42692[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t42691, NM(101), SITE(27260), t42692, uint32_t(4)); }); }))))}; invoke(t42687, NM(234), SITE(27261), t42688, uint32_t(3)); }); })}; invoke(t42685, NM(233), SITE(27262), t42686, uint32_t(1)); }); }), Value(false)}; invoke(t42683, NM(82), SITE(27263), t42684, uint32_t(6)); }); });
(void)({ const Value t42693 = P14_22873; ({ const Value t42694[] = {Value((x_22898 - (w_22900 / 2.0))), Value((y_22899 + 0.7)), Value(w_22900), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t42693, NM(82), SITE(27264), t42694, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// function 71845
Value w2654(const Call& c) { (void)c;     Value R3_23361 = c[0]; 
return ({ const Value t43790 = get(R3_23361, NM(420), SITE(27915)); truthy(t43790) ? t43790 : Value(0.0); });
}
// smoke3 72241
Value f2679(Value S37_23590, double x_23591, double y_23592, double tall2_23593, double al_23594) { Globals& G = *now_; if (missing(tall2_23593)) tall2_23593 = 4.0; if (missing(al_23594)) al_23594 = 0.18; 
const Value t44096 = S37_23590; needObject(t44096); Value K_23595 = get(t44096, NM(988), SITE(28134)); Value P14_23596 = get(t44096, NM(633), SITE(28135)); Value c2_23597 = get(K_23595, NM(128), SITE(28136)); double w_23598 = ((-num(({ const Value t44097 = get(get(K_23595, NM(120), SITE(28137)), NM(273), SITE(28138)); truthy(t44097) ? t44097 : Value(0.0); }))) * 0.22);
if (less(get(S37_23590, NM(924), SITE(28139)), Value(0.1), 0)) {
return undefined;
}
{ double e_23599 = 0.0;
for (; (e_23599 < 5.0); (e_23599 = (e_23599 + 1.0))) {
{
const Value t44100 = listOf(({ Value t44099 = get(K_23595, NM(123), SITE(28140)); f59(t44099, Value(0.16), Value(e_23599), Value(((x_23591 * 13.0) + 400.0))); })); Value u_23600 = element(t44100, 0.0); Value r_23601 = element(t44100, 1.0);
(void)({ Value t44115 = ({ const Value t44101 = P14_23596; ({ const Value t44102[] = {Value(({ double t44106 = ({ double t44104 = (x_23591 + (((w_23598 * num(u_23600)) * num(u_23600)) * 2.0)); (t44104 + ((0.3 * (num(({ const Value t44103[] = {Value(1.0)}; call(r_23601, undefined, t44103, uint32_t(1)); })) - 0.5)) * num(u_23600))); }); (t44106 + (0.25 * num(({ const Value t44105[] = {Value(e_23599), Value(3.0), Value((num(get(K_23595, NM(123), SITE(28141))) * 0.5))}; call(G.noise_227, undefined, t44105, uint32_t(3)); })))); }))}; invoke(t44101, NM(83), SITE(28142), t44102, uint32_t(1)); }); }); Value t44116 = ({ const Value t44107 = P14_23596; ({ const Value t44108[] = {Value((y_23592 + (num(u_23600) * tall2_23593)))}; invoke(t44107, NM(241), SITE(28143), t44108, uint32_t(1)); }); }); double t44117 = ({ double t44110 = (0.2 + (num(u_23600) * (0.6 + (0.5 * num(({ const Value t44109[] = {Value(2.0)}; call(r_23601, undefined, t44109, uint32_t(1)); })))))); (t44110 * num(get(S37_23590, NM(235), SITE(28144)))); }); Value t44118 = ({ const Value t44111 = K_23595; ({ const Value t44112[] = {get(get(K_23595, NM(171), SITE(28145)), NM(274), SITE(28146)), G.WHITE11_2201, Value((0.4 * num(get(get(K_23595, NM(171), SITE(28147)), NM(263), SITE(28148)))))}; invoke(t44111, NM(234), SITE(28149), t44112, uint32_t(3)); }); }); double t44119 = ({ double t44114 = ({ double t44113 = ((1.3 * al_23594) * num(get(S37_23590, NM(924), SITE(28150)))); (t44113 * Jmin(1.0, (num(u_23600) * 6.0))); }); (t44114 * Jpow((1.0 - num(u_23600)), 1.3)); }); f66(c2_23597, t44115, t44116, t44117, t44118, Value(t44119), Value(e_23599)); });
}
} }
return undefined;
}
// lo 73128
Value f2705(double X_23750, Value PY_23734, Value land_23732, Value n3_23719, Value K_23718, double dx2_23740, Value z2_23737) { 
return ({ const Value t44493[] = {({ Value t44497 = get(({ Value t44494 = get(land_23732, NM(611), SITE(28384)); element(t44494, add(n3_23719, Value(1.0))); }), NM(182), SITE(28385)); element(t44497, ({ const Value t44495 = land_23732; ({ const Value t44496[] = {add(n3_23719, Value(1.0)), get(K_23718, NM(181), SITE(28386)), Value(Jround((X_23750 / dx2_23740)))}; invoke(t44495, NM(1380), SITE(28387), t44496, uint32_t(3)); }); })); }), z2_23737}; call(PY_23734, undefined, t44493, uint32_t(2)); });
}
// function 73304
Value w2726(const Call& c) { (void)c;     Value q2_23908 = c[0]; 
return ({ const Value t44778 = get(q2_23908, NM(1556), SITE(28552)); truthy(t44778) ? t44778 : Value(0.0); });
}
// cables 75248
Value f2780(Value K_24387) { Globals& G = *now_; 
const Value t45886 = K_24387; needObject(t45886); Value c2_24388 = get(t45886, NM(128), SITE(29176)); Value world_24389 = get(t45886, NM(119), SITE(29177)); Value s2_24390 = get(t45886, NM(77), SITE(29178)); Value box10_24391 = get(t45886, NM(82), SITE(29179)); Value right_24392 = get(t45886, NM(300), SITE(29180)); Value PX_24393 = get(t45886, NM(296), SITE(29181)); Value PY_24394 = get(t45886, NM(297), SITE(29182)); Value f3_24395 = get(t45886, NM(181), SITE(29183)); Value dz_24396 = get(t45886, NM(285), SITE(29184)); double z_24397 = 57.5; double m3_24398 = (num(f3_24395) / num(add(Value(z_24397), dz_24396))); double G16_24399 = 27.0; double a2_24400 = (std::floor(((num(s2_24390) - (({ Value t45888 = ({ const Value t45887[] = {s2_24390, Value(z_24397)}; call(PX_24393, undefined, t45887, uint32_t(2)); }); (num(t45888) - num(get(box10_24391, NM(7), SITE(29185)))); }) / m3_24398)) / G16_24399)) - 1.0); double b_24401 = (std::ceil((num(add(s2_24390, Value(((num(right_24392) - num(({ const Value t45889[] = {s2_24390, Value(z_24397)}; call(PX_24393, undefined, t45889, uint32_t(2)); }))) / m3_24398)))) / G16_24399)) + 1.0);
(void)({ const Value t45890 = c2_24388; invoke(t45890, NM(159), SITE(29186), nullptr, uint32_t(0)); });
{ double i_24404 = a2_24400;
for (; (i_24404 < b_24401); (i_24404 = (i_24404 + 1.0))) {
{
double X_24405 = (i_24404 * G16_24399); double X2_24406 = (X_24405 + G16_24399);
if ((!truthy(f2781(X_24405, K_24387)) || !truthy(f2781(X2_24406, K_24387)))) {
continue;
}
Value x_24407 = ({ const Value t45892[] = {Value(X_24405), Value(z_24397)}; call(PX_24393, undefined, t45892, uint32_t(2)); }); Value x2_24408 = ({ const Value t45893[] = {Value(X2_24406), Value(z_24397)}; call(PX_24393, undefined, t45893, uint32_t(2)); }); Value y_24409 = ({ const Value t45894[] = {({ const Value t45895 = world_24389; ({ const Value t45896[] = {Value(X_24405)}; invoke(t45895, NM(40), SITE(29187), t45896, uint32_t(1)); }); }), Value(z_24397)}; call(PY_24394, undefined, t45894, uint32_t(2)); }); Value y2_24410 = ({ const Value t45897[] = {({ const Value t45898 = world_24389; ({ const Value t45899[] = {Value(X2_24406)}; invoke(t45898, NM(40), SITE(29188), t45899, uint32_t(1)); }); }), Value(z_24397)}; call(PY_24394, undefined, t45897, uint32_t(2)); });
{ double e_24411 = 0.0;
for (; (e_24411 < 7.0); (e_24411 = (e_24411 + 1.0))) {
{
double h4_24412 = ((6.9 - (e_24411 * 0.2)) * m3_24398); double sag_24413 = ((1.0 + (1.6 * num(({ const Value t45901[] = {Value(i_24404), Value(e_24411)}; call(G.hash_226, undefined, t45901, uint32_t(2)); })))) * m3_24398);
(void)({ const Value t45902 = c2_24388; ({ const Value t45903[] = {x_24407, Value((num(y_24409) - h4_24412))}; invoke(t45902, NM(166), SITE(29189), t45903, uint32_t(2)); }); });
(void)({ const Value t45904 = c2_24388; ({ const Value t45905[] = {Value((num(add(x_24407, x2_24408)) / 2.0)), Value((((num(add(y_24409, y2_24410)) / 2.0) - h4_24412) + sag_24413)), x2_24408, Value((num(y2_24410) - h4_24412))}; invoke(t45904, NM(212), SITE(29190), t45905, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t45910 = ({ const Value t45906 = K_24387; ({ const Value t45907[] = {({ const Value t45908 = K_24387; ({ const Value t45909[] = {G.BLACK11_2233, get(get(K_24387, NM(171), SITE(29191)), NM(48), SITE(29192)), Value(0.16)}; invoke(t45908, NM(234), SITE(29193), t45909, uint32_t(3)); }); }), Value(0.75)}; invoke(t45906, NM(233), SITE(29194), t45907, uint32_t(2)); }); }); set(c2_24388, NM(158), t45910, SITE(29195)); t45910; });
(void)({ const double t45911 = 0.8; set(c2_24388, NM(162), Value(t45911), SITE(29196)); t45911; });
(void)({ const Value t45912 = c2_24388; invoke(t45912, NM(163), SITE(29197), nullptr, uint32_t(0)); });
(void)({ const Value t45913 = c2_24388; invoke(t45913, NM(159), SITE(29198), nullptr, uint32_t(0)); });
{ double i_24414 = a2_24400;
for (; (i_24414 <= b_24401); (i_24414 = (i_24414 + 1.0))) {
{
double X_24415 = (i_24414 * G16_24399);
if (!truthy(f2781(X_24415, K_24387))) {
continue;
}
Value x_24416 = ({ const Value t45915[] = {Value(X_24415), Value(z_24397)}; call(PX_24393, undefined, t45915, uint32_t(2)); }); Value y_24417 = ({ const Value t45916[] = {({ const Value t45917 = world_24389; ({ const Value t45918[] = {Value(X_24415)}; invoke(t45917, NM(40), SITE(29199), t45918, uint32_t(1)); }); }), Value(z_24397)}; call(PY_24394, undefined, t45916, uint32_t(2)); });
(void)({ const Value t45919 = c2_24388; ({ const Value t45920[] = {Value((num(x_24416) - (0.16 * m3_24398))), Value((num(y_24417) - (8.0 * m3_24398))), Value((0.32 * m3_24398)), Value((8.0 * m3_24398))}; invoke(t45919, NM(214), SITE(29200), t45920, uint32_t(4)); }); });
(void)({ const Value t45921 = c2_24388; ({ const Value t45922[] = {Value((num(x_24416) - (0.8 * m3_24398))), Value((num(y_24417) - (7.2 * m3_24398))), Value((1.6 * m3_24398)), Value((0.16 * m3_24398))}; invoke(t45921, NM(214), SITE(29201), t45922, uint32_t(4)); }); });
(void)({ const Value t45923 = c2_24388; ({ const Value t45924[] = {add(x_24416, Value((0.2 * m3_24398))), Value((num(y_24417) - (6.6 * m3_24398))), Value((0.5 * m3_24398)), Value((0.8 * m3_24398))}; invoke(t45923, NM(214), SITE(29202), t45924, uint32_t(4)); }); });
(void)({ const Value t45925 = c2_24388; ({ const Value t45926[] = {add(x_24416, Value((0.3 * m3_24398))), Value((num(y_24417) - (5.4 * m3_24398)))}; invoke(t45925, NM(166), SITE(29203), t45926, uint32_t(2)); }); });
(void)({ const Value t45927 = c2_24388; ({ const Value t45928[] = {Value((num(x_24416) - (0.1 * m3_24398))), Value((num(y_24417) - (5.4 * m3_24398))), Value((0.42 * m3_24398)), Value(0.0), Value(G.TAU39_2230)}; invoke(t45927, NM(175), SITE(29204), t45928, uint32_t(5)); }); });
}
} }
(void)({ const Value t45935 = ({ const Value t45929 = K_24387; ({ const Value t45930[] = {({ const Value t45931 = K_24387; ({ const Value t45932[] = {({ const Value t45933 = get(K_24387, NM(171), SITE(29205)); ({ const Value t45934[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t45933, NM(267), SITE(29206), t45934, uint32_t(1)); }); }), get(get(K_24387, NM(171), SITE(29207)), NM(78), SITE(29208)), Value(0.15)}; invoke(t45931, NM(234), SITE(29209), t45932, uint32_t(3)); }); })}; invoke(t45929, NM(233), SITE(29210), t45930, uint32_t(1)); }); }); set(c2_24388, NM(25), t45935, SITE(29211)); t45935; });
(void)({ const Value t45936 = c2_24388; invoke(t45936, NM(161), SITE(29212), nullptr, uint32_t(0)); });
(void)({ const Value t45939 = ({ const Value t45937 = K_24387; ({ const Value t45938[] = {get(K_24387, NM(48), SITE(29213)), Value(0.5)}; invoke(t45937, NM(233), SITE(29214), t45938, uint32_t(2)); }); }); set(c2_24388, NM(158), t45939, SITE(29215)); t45939; });
(void)({ const double t45940 = 0.8; set(c2_24388, NM(162), Value(t45940), SITE(29216)); t45940; });
(void)({ const Value t45941 = c2_24388; invoke(t45941, NM(163), SITE(29217), nullptr, uint32_t(0)); });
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
// path4 94511
Value f3390(Value c2_29177, Value l1_29207, Value r12_29208, Value l2_29209, Value r22_29210, Value ya_29211, Value yb_29212, Value yc_29213, Value yd_29214) { 
(void)({ const Value t56653 = c2_29177; invoke(t56653, NM(159), SITE(35586), nullptr, uint32_t(0)); });
(void)({ const Value t56654 = c2_29177; ({ Arr* t56655 = array(1); spread(t56655, f3389(0.0, 0.0, l1_29207, r12_29208, l2_29209, r22_29210, ya_29211, yb_29212, yc_29213, yd_29214)); const Value t56655r = invoke(t56654, NM(166), SITE(35587), t56655->a, uint32_t(t56655->n)); keep(t56655); t56655r; }); });
(void)({ const Value t56656 = c2_29177; ({ Arr* t56657 = array(1); spread(t56657, f3389(1.0, 0.0, l1_29207, r12_29208, l2_29209, r22_29210, ya_29211, yb_29212, yc_29213, yd_29214)); const Value t56657r = invoke(t56656, NM(165), SITE(35588), t56657->a, uint32_t(t56657->n)); keep(t56657); t56657r; }); });
(void)({ const Value t56658 = c2_29177; ({ Arr* t56659 = array(1); spread(t56659, f3389(1.0, 1.0, l1_29207, r12_29208, l2_29209, r22_29210, ya_29211, yb_29212, yc_29213, yd_29214)); const Value t56659r = invoke(t56658, NM(165), SITE(35589), t56659->a, uint32_t(t56659->n)); keep(t56659); t56659r; }); });
(void)({ const Value t56660 = c2_29177; ({ Arr* t56661 = array(1); spread(t56661, f3389(0.0, 1.0, l1_29207, r12_29208, l2_29209, r22_29210, ya_29211, yb_29212, yc_29213, yd_29214)); const Value t56661r = invoke(t56660, NM(165), SITE(35590), t56661->a, uint32_t(t56661->n)); keep(t56661); t56661r; }); });
(void)({ const Value t56662 = c2_29177; invoke(t56662, NM(164), SITE(35591), nullptr, uint32_t(0)); });
return undefined;
}
// baybridge 95149
Value f3443(Value K_29685, Value X_29686, double D9_29687) { Globals& G = *now_; if (missing(D9_29687)) D9_29687 = 960.0; 
const Value t57540 = K_29685; needObject(t57540); Value L3_29688 = get(t57540, NM(171), SITE(36152)); Value mixc16_29689 = get(t57540, NM(234), SITE(36153)); Value css12_29690 = get(t57540, NM(233), SITE(36154)); Value tone3_29691 = get(t57540, NM(284), SITE(36155)); double m3_29692 = ({ Value t57541 = get(K_29685, NM(181), SITE(36156)); (num(t57541) / num(add(Value(D9_29687), get(K_29685, NM(285), SITE(36157))))); }); Value x_29693 = ({ const Value t57542 = K_29685; ({ const Value t57543[] = {X_29686, Value(D9_29687)}; invoke(t57542, NM(296), SITE(36158), t57543, uint32_t(2)); }); }); double W8_29694 = 760.0;
if ((less(x_29693, Value((num(get(get(K_29685, NM(82), SITE(36159)), NM(7), SITE(36160))) - (W8_29694 * m3_29692))), 0) || less(x_29693, add(get(K_29685, NM(300), SITE(36161)), Value((W8_29694 * m3_29692))), 1))) {
return undefined;
}
Value n3_29695 = ({ const Value t57544[] = {K_29685}; call(G.eve3_2965, undefined, t57544, uint32_t(1)); }); double dim12_29696 = (0.3 * (1.0 - num(get(L3_29688, NM(263), SITE(36162))))); Value pale2_29697 = ({ const Value t57545[] = {({ const Value t57546[] = {({ const Value t57547[] = {({ const Value t57548[] = {Value(D9_29687), ({ const Value t57549 = L3_29688; ({ const Value t57550[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t57549, NM(267), SITE(36163), t57550, uint32_t(1)); }); })}; call(tone3_29691, undefined, t57548, uint32_t(2)); }), get(L3_29688, NM(78), SITE(36164)), Value(dim12_29696)}; call(mixc16_29689, undefined, t57547, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_29695)))}; call(mixc16_29689, undefined, t57546, uint32_t(3)); })}; call(css12_29690, undefined, t57545, uint32_t(1)); }); Value steel_29698 = ({ const Value t57551[] = {({ const Value t57552[] = {({ const Value t57553[] = {({ const Value t57554[] = {Value(D9_29687), ({ const Value t57555 = L3_29688; ({ const Value t57556[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t57555, NM(267), SITE(36165), t57556, uint32_t(1)); }); })}; call(tone3_29691, undefined, t57554, uint32_t(2)); }), get(L3_29688, NM(78), SITE(36166)), Value(dim12_29696)}; call(mixc16_29689, undefined, t57553, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_29695)))}; call(mixc16_29689, undefined, t57552, uint32_t(3)); })}; call(css12_29690, undefined, t57551, uint32_t(1)); }); Value P14_29699 = ({ const Value t57557[] = {K_29685, x_29693, ({ const Value t57558 = K_29685; ({ const Value t57559[] = {Value(0.0), Value(D9_29687)}; invoke(t57558, NM(297), SITE(36167), t57559, uint32_t(2)); }); }), Value(m3_29692), TX(1443)}; call(G.pen6_2956, undefined, t57557, uint32_t(5)); }); double T4_29700 = 285.0; Value cab3_29701 = Value(array()); Value han_29702 = Value(array()); Value beads_29703 = Value(array());
{ double a2_29708 = (-399.0);
for (; (a2_29708 <= 399.0); (void)(a2_29708 = (a2_29708 + 14.25))) {
{
(void)({ const Value t57561 = cab3_29701; ({ const Value t57562[] = {listed({Value(a2_29708), f3444(a2_29708, T4_29700)})}; invoke(t57561, NM(2), SITE(36168), t57562, uint32_t(1)); }); });
if ((std::fabs(a2_29708) < 392.0)) {
{
(void)({ const Value t57563 = han_29702; ({ const Value t57564[] = {listed({listed({Value(a2_29708), f3444(a2_29708, T4_29700)}), listed({Value(a2_29708), Value(55.0)})})}; invoke(t57563, NM(2), SITE(36169), t57564, uint32_t(1)); }); });
(void)({ const Value t57565 = beads_29703; ({ const Value t57566[] = {listed({Value(a2_29708), f3444(a2_29708, T4_29700)})}; invoke(t57565, NM(2), SITE(36170), t57566, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t57567 = P14_29699; ({ const Value t57568[] = {listed({listed({Value((-W8_29694)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W8_29694), Value(4.0)}), listed({Value(W8_29694), Value(0.0)}), listed({Value((W8_29694 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W8_29694) + 40.0)), Value(0.0)}), listed({Value((-W8_29694)), Value(0.0)})}), steel_29698, Value(false)}; invoke(t57567, NM(245), SITE(36171), t57568, uint32_t(3)); }); });
(void)({ const Value t57569 = P14_29699; ({ const Value t57570[] = {listed({listed({listed({Value((-W8_29694)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W8_29694), Value(8.0)})})}), pale2_29697, Value(Jmax(1.0, (3.0 * m3_29692)))}; invoke(t57569, NM(246), SITE(36172), t57570, uint32_t(3)); }); });
{ double a2_29709 = ((-W8_29694) + 90.0);
for (; (a2_29709 < W8_29694); (void)(a2_29709 = (a2_29709 + 60.0))) {
if ((std::fabs(a2_29709) > 405.0)) {
(void)({ const Value t57572 = P14_29699; ({ const Value t57573[] = {Value((a2_29709 - 3.0)), Value(0.0), Value(6.0), ({ const Value t57574[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_29709) - 399.0) / (W8_29694 - 399.0)))}; call(G.mix3_223, undefined, t57574, uint32_t(3)); }), steel_29698, Value(false)}; invoke(t57572, NM(82), SITE(36173), t57573, uint32_t(6)); }); });
}
} }
Value tr_29705 = Value(array());
{ double a2_29710 = (-399.0);
for (; (a2_29710 < 399.0); (void)(a2_29710 = (a2_29710 + 14.25))) {
(void)({ const Value t57576 = tr_29705; ({ const Value t57577[] = {listed({listed({Value(a2_29710), Value(44.0)}), listed({Value((a2_29710 + 7.0)), Value(52.0)}), listed({Value((a2_29710 + 14.25)), Value(44.0)})})}; invoke(t57576, NM(2), SITE(36174), t57577, uint32_t(1)); }); });
} }
(void)({ const Value t57578 = P14_29699; ({ const Value t57579[] = {tr_29705, ({ const Value t57580[] = {({ const Value t57581[] = {get(L3_29688, NM(78), SITE(36175)), get(L3_29688, NM(274), SITE(36176)), Value(0.4)}; call(mixc16_29689, undefined, t57581, uint32_t(3)); }), Value(0.5)}; call(css12_29690, undefined, t57580, uint32_t(2)); }), Value(0.5)}; invoke(t57578, NM(246), SITE(36177), t57579, uint32_t(3)); }); });
(void)({ const Value t57582 = P14_29699; ({ const Value t57583[] = {han_29702, pale2_29697, Value(0.45)}; invoke(t57582, NM(246), SITE(36178), t57583, uint32_t(3)); }); });
(void)({ const Value t57584 = P14_29699; ({ const Value t57585[] = {listed({cab3_29701}), pale2_29697, Value(Jmax(1.0, (2.2 * m3_29692)))}; invoke(t57584, NM(246), SITE(36179), t57585, uint32_t(3)); }); });
for (Walk t57586(listed({Value((-1.0)), Value(1.0)})); t57586.next();) { Value d_29711 = t57586.now();
{
(void)({ const Value t57587 = P14_29699; ({ const Value t57588[] = {listed({listed({Value(((num(d_29711) * T4_29700) - 9.0)), Value(0.0)}), listed({Value(((num(d_29711) * T4_29700) - 5.0)), Value(126.0)}), listed({Value(((num(d_29711) * T4_29700) - 1.6)), Value(126.0)}), listed({Value(((num(d_29711) * T4_29700) - 3.6)), Value(0.0)})}), pale2_29697, Value(false)}; invoke(t57587, NM(245), SITE(36180), t57588, uint32_t(3)); }); });
(void)({ const Value t57589 = P14_29699; ({ const Value t57590[] = {listed({listed({Value(((num(d_29711) * T4_29700) + 9.0)), Value(0.0)}), listed({Value(((num(d_29711) * T4_29700) + 5.0)), Value(126.0)}), listed({Value(((num(d_29711) * T4_29700) + 1.6)), Value(126.0)}), listed({Value(((num(d_29711) * T4_29700) + 3.6)), Value(0.0)})}), pale2_29697, Value(false)}; invoke(t57589, NM(245), SITE(36181), t57590, uint32_t(3)); }); });
for (Walk t57591(listed({Value(62.0), Value(96.0), Value(118.0)})); t57591.next();) { Value h4_29712 = t57591.now();
(void)({ const Value t57592 = P14_29699; ({ const Value t57593[] = {Value(((num(d_29711) * T4_29700) - 6.0)), h4_29712, Value(12.0), Value(4.0), pale2_29697, Value(false)}; invoke(t57592, NM(82), SITE(36182), t57593, uint32_t(6)); }); });
}
(void)({ const Value t57594 = P14_29699; ({ const Value t57595[] = {Value(((num(d_29711) * T4_29700) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_29698, Value(false)}; invoke(t57594, NM(82), SITE(36183), t57595, uint32_t(6)); }); });
}
}
if (less(n3_29695, Value(0.03), 1)) {
{
Value d_29713 = ({ const Value t57596[] = {K_29685}; call(G.dayOf2_2953, undefined, t57596, uint32_t(1)); }); Value q2_29714 = ((less(d_29713, Value(80.0), 1) && less(d_29713, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_29715 = ({ Value t57598 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t57598, Jmod(std::floor((num(({ const Value t57597[] = {K_29685}; call(G.hourOf_2954, undefined, t57597, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t57599[] = {K_29685, P14_29699, ({ const Value t57600 = beads_29703; ({ const Value t57601[] = {Value(function(w3445, "", 2, {}, 2))}; invoke(t57600, NM(52), SITE(36184), t57601, uint32_t(1)); }); }), ((less(d_29713, Value(334.0), 1) || less(d_29713, Value(6.0), 0)) ? q22_29715 : q2_29714), n3_29695, Value(1.1)}; call(G.lampRow_2292, undefined, t57599, uint32_t(6)); });
const Value t57602 = K_29685; needObject(t57602); Value c2_29716 = get(t57602, NM(128), SITE(36185));
(void)({ const Value t57604 = ({ const Value t57603[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_29695)))}; call(css12_29690, undefined, t57603, uint32_t(2)); }); set(c2_29716, NM(25), t57604, SITE(36186)); t57604; });
{ double e_29719 = 0.0;
for (; (e_29719 < 26.0); (e_29719 = (e_29719 + 1.0))) {
{
double u_29720 = (Jmod((Jmod(({ double t57609 = ({ double t57607 = ({ Value t57606 = get(K_29685, NM(123), SITE(36187)); (num(t57606) * (truthy(double(i32(e_29719) & i32(1.0))) ? 17.0 : (-15.0))); }); (t57607 + (e_29719 * 61.0)); }); (t57609 + (9.0 * num(({ const Value t57608[] = {Value(4.0), Value(e_29719)}; call(G.hash_226, undefined, t57608, uint32_t(2)); })))); }), (2.0 * W8_29694)) + (2.0 * W8_29694)), (2.0 * W8_29694)) - W8_29694);
(void)({ const Value t57613 = ({ const Value t57610[] = {(truthy(double(i32(e_29719) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t57612 = (0.85 * num(n3_29695)); (t57612 * num(({ const Value t57611[] = {Value(((W8_29694 - std::fabs(u_29720)) / 80.0))}; call(G.clamp4_222, undefined, t57611, uint32_t(1)); }))); }))}; call(css12_29690, undefined, t57610, uint32_t(2)); }); set(c2_29716, NM(25), t57613, SITE(36188)); t57613; });
(void)({ const Value t57614 = c2_29716; ({ const Value t57615[] = {({ const Value t57616 = P14_29699; ({ const Value t57617[] = {Value(u_29720)}; invoke(t57616, NM(83), SITE(36189), t57617, uint32_t(1)); }); }), Value((num(({ const Value t57618 = P14_29699; ({ const Value t57619[] = {({ const Value t57620[] = {Value(54.0), Value(10.0), ({ const Value t57621[] = {Value(std::fabs(u_29720)), Value(399.0), Value(W8_29694)}; call(G.ease_225, undefined, t57621, uint32_t(3)); })}; call(G.mix3_223, undefined, t57620, uint32_t(3)); })}; invoke(t57618, NM(241), SITE(36190), t57619, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t57614, NM(44), SITE(36191), t57615, uint32_t(4)); }); });
}
} }
for (Walk t57622(listed({Value((-1.0)), Value(1.0)})); t57622.next();) { Value e_29721 = t57622.now();
{
(void)({ const Value t57623[] = {K_29685, ({ const Value t57624 = P14_29699; ({ const Value t57625[] = {Value((num(e_29721) * T4_29700))}; invoke(t57624, NM(83), SITE(36192), t57625, uint32_t(1)); }); }), ({ const Value t57626 = P14_29699; ({ const Value t57627[] = {Value(90.0)}; invoke(t57626, NM(241), SITE(36193), t57627, uint32_t(1)); }); }), Value((60.0 * m3_29692)), G.WHITE23_2945, Value((0.3 * num(n3_29695)))}; call(G.glow2_2242, undefined, t57623, uint32_t(6)); });
(void)({ const Value t57628[] = {K_29685, ({ const Value t57629 = P14_29699; ({ const Value t57630[] = {Value((num(e_29721) * T4_29700))}; invoke(t57629, NM(83), SITE(36194), t57630, uint32_t(1)); }); }), ({ const Value t57631 = K_29685; ({ const Value t57632[] = {Value(0.0), Value(D9_29687)}; invoke(t57631, NM(297), SITE(36195), t57632, uint32_t(2)); }); }), Value((12.0 * m3_29692)), Value(26.0), G.WHITE23_2945, Value((0.3 * num(n3_29695)))}; call(G.mirror6_3040, undefined, t57628, uint32_t(7)); });
}
}
}
}
return undefined;
}
// function 95369
Value w3467(const Call& c) { (void)c;   const Value a2_29841 = c.fn->held_()[0]; const double g_29851 = num(c.fn->held_()[1]); const double h4_29850 = num(c.fn->held_()[2]); const Value w_29842 = c.fn->held_()[3];  Value __29865 = c[0]; Value e_29866 = c[1]; 
return listed({listed({add(a2_29841, Value(0.1)), Value(((g_29851 + (num(e_29866) * h4_29850)) + 1.0))}), listed({Value((num(add(a2_29841, w_29842)) - 0.1)), Value(((g_29851 + (num(e_29866) * h4_29850)) + 1.0))})});
}
// plaza 96539
Value f3578(Value K_30598, Value i_30599, Value T4_30600) { Globals& G = *now_; 
Value P14_30601 = ({ const Value t60036[] = {K_30598, T4_30600}; call(G.at6_3072, undefined, t60036, uint32_t(2)); }); Value f3_30602 = ({ const Value t60037[] = {K_30598}; call(G.near6_2238, undefined, t60037, uint32_t(1)); }); const Value t60038 = K_30598; needObject(t60038); Value L3_30603 = get(t60038, NM(171), SITE(37255)); Value s2_30604 = get(i_30599, NM(106), SITE(37256));
(void)({ const Value t60039 = P14_30601; ({ const Value t60040[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t60041[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_30602, undefined, t60041, uint32_t(1)); })}; invoke(t60039, NM(82), SITE(37257), t60040, uint32_t(5)); }); });
(void)({ const Value t60042 = P14_30601; ({ const Value t60043[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t60044 = K_30598; ({ const Value t60045[] = {({ const Value t60046 = K_30598; ({ const Value t60047[] = {({ const Value t60048 = K_30598; ({ const Value t60049[] = {({ const Value t60050 = L3_30603; ({ const Value t60051[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t60050, NM(267), SITE(37258), t60051, uint32_t(1)); }); }), get(L3_30603, NM(274), SITE(37259)), Value(0.35)}; invoke(t60048, NM(234), SITE(37260), t60049, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t60052[] = {K_30598}; call(G.eve3_2965, undefined, t60052, uint32_t(1)); }))))}; invoke(t60046, NM(234), SITE(37261), t60047, uint32_t(3)); }); })}; invoke(t60044, NM(233), SITE(37262), t60045, uint32_t(1)); }); })}; invoke(t60042, NM(82), SITE(37263), t60043, uint32_t(5)); }); });
(void)({ const Value t60053 = P14_30601; ({ const Value t60054[] = {({ const Value t60055 = global(NM(154), SITE(37264)); ({ const Value t60056[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w3579, "", 2, {}, 2))}; invoke(t60055, NM(100), SITE(37265), t60056, uint32_t(2)); }); }), ({ const Value t60057[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_30602, undefined, t60057, uint32_t(1)); }), Value(1.2)}; invoke(t60053, NM(246), SITE(37266), t60054, uint32_t(3)); }); });
(void)({ const Value t60058 = P14_30601; ({ const Value t60059[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t60060[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_30602, undefined, t60060, uint32_t(1)); })}; invoke(t60058, NM(82), SITE(37267), t60059, uint32_t(5)); }); });
(void)({ const Value t60061 = P14_30601; ({ const Value t60062[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t60063 = K_30598; ({ const Value t60064[] = {({ const Value t60065 = K_30598; ({ const Value t60066[] = {({ const Value t60067 = L3_30603; ({ const Value t60068[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t60067, NM(267), SITE(37268), t60068, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t60069[] = {K_30598}; call(G.eve3_2965, undefined, t60069, uint32_t(1)); })))))}; invoke(t60065, NM(234), SITE(37269), t60066, uint32_t(3)); }); })}; invoke(t60063, NM(233), SITE(37270), t60064, uint32_t(1)); }); })}; invoke(t60061, NM(82), SITE(37271), t60062, uint32_t(5)); }); });
const Value t60070 = K_30598; needObject(t60070); Value c2_30605 = get(t60070, NM(128), SITE(37272));
(void)({ const double t60071 = Jmax(2.0, (0.55 * num(get(P14_30601, NM(235), SITE(37273))))); set(c2_30605, NM(162), Value(t60071), SITE(37274)); t60071; });
(void)({ const Value t60073 = ({ const Value t60072[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_30602, undefined, t60072, uint32_t(1)); }); set(c2_30605, NM(158), t60073, SITE(37275)); t60073; });
(void)({ const Value t60074 = c2_30605; invoke(t60074, NM(159), SITE(37276), nullptr, uint32_t(0)); });
(void)({ const Value t60075 = c2_30605; ({ const Value t60076[] = {({ const Value t60077 = P14_30601; ({ const Value t60078[] = {Value((-9.6))}; invoke(t60077, NM(83), SITE(37277), t60078, uint32_t(1)); }); }), ({ const Value t60079 = P14_30601; ({ const Value t60080[] = {Value(2.9)}; invoke(t60079, NM(241), SITE(37278), t60080, uint32_t(1)); }); }), Value((2.3 * num(get(P14_30601, NM(235), SITE(37279))))), Value((2.4 * num(get(P14_30601, NM(235), SITE(37280))))), Value(0.5), Value(0.0), Value(G.TAU53_2944)}; invoke(t60075, NM(160), SITE(37281), t60076, uint32_t(7)); }); });
(void)({ const Value t60081 = c2_30605; invoke(t60081, NM(163), SITE(37282), nullptr, uint32_t(0)); });
(void)({ const double t60082 = 0.9; set(c2_30605, NM(162), Value(t60082), SITE(37283)); t60082; });
(void)({ const Value t60083[] = {K_30598, P14_30601, listed({listed({Value((-19.5)), Value(8.0), TX(2260)}), listed({Value(9.6), Value(7.0), TX(2260)}), listed({Value(14.4), Value(8.4), TX(2260)}), listed({Value(19.6), Value(7.4), TX(2246)})}), s2_30604}; call(G.trees_3077, undefined, t60083, uint32_t(4)); });
for (Walk t60084(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t60084.next();) { Value a2_30609 = t60084.now();
(void)({ const Value t60085 = P14_30601; ({ const Value t60086[] = {Value((num(a2_30609) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t60087[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_30602, undefined, t60087, uint32_t(1)); })}; invoke(t60085, NM(82), SITE(37284), t60086, uint32_t(5)); }); });
}
Value t_30606 = ({ const Value t60088[] = {K_30598}; call(G.hourOf_2954, undefined, t60088, uint32_t(1)); });
if ((less(t_30606, Value(7.0), 1) && less(t_30606, Value(21.0), 0))) {
(void)({ const Value t60089[] = {K_30598, add(get(i_30599, NM(77), SITE(37285)), Value(4.0)), Value((num(get(i_30599, NM(108), SITE(37286))) - 0.6)), Value((4.0 + ((less(t_30606, Value(11.5), 1) && less(t_30606, Value(13.5), 0)) ? 4.0 : 0.0))), s2_30604, Value(26.0), made(SHAPE(553), {TX(2303)})}; call(G.crowd_3074, undefined, t60089, uint32_t(7)); });
}
return undefined;
}
Value w3578(const Call& c) { (void)c;  return Value(f3578(c[0], c[1], c[2])); }
// back5 101874
Value f3724(double k_31805, double m4_31796, double am_31763, double side__31765, double SPRING_31764, Value B12_31746) { 
double u_31806 = (-std::cos(((M_PI * k_31805) / m4_31796)));
return listed({Value((am_31763 + (side__31765 * u_31806))), Value((SPRING_31764 + ((2.95 + (num(get(B12_31746, NM(1679), SITE(38575))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_31806 * u_31806)))))))});
}
// function 102505
Value w3804(const Call& c) { (void)c;   const double f3_32507 = num(c.fn->held_()[0]);  Value e_32508 = c[0]; 
return Value((num(e_32508) * f3_32507));
}
// function 104695
Value w3831(const Call& c) { (void)c;   const Value q2_32663 = c.fn->held_()[0]; const Value L3_32661 = c.fn->held_()[1]; const Value R3_32662 = c.fn->held_()[2]; const Value out10_32660 = c.fn->held_()[3]; const double d_32685 = num(c.fn->held_()[4]);  Value i_32686 = c[0]; Value X_32687 = c[1]; Value h4_32688 = c[2]; 
(void)f3829(X_32687, (equal(q2_32663, TX(2406)) ? 0.5 : 0.58), MISSING, out10_32660, L3_32661, R3_32662);
for (Walk t64029(({ const Value t64032 = listed({listed({L3_32661, Value((-1.85))}), listed({Value((-1.85)), R3_32662})}); invoke(t64032, NM(51), SITE(39245), nullptr, uint32_t(0)); })); t64029.next();) { const Value t64030 = listOf(t64029.now()); Value j_32689 = element(t64030, 0.0); const Value t64031 = listOf(element(t64030, 1.0)); Value o0_32690 = element(t64031, 0.0); Value o1_32691 = element(t64031, 1.0);
{
double v_32692 = (0.93 + (0.15 * num(({ const Value t64033[] = {j_32689}; call(h4_32688, undefined, t64033, uint32_t(1)); }))));
if (less(({ const Value t64034[] = {j_32689, Value(1.0)}; call(h4_32688, undefined, t64034, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t64035 = out10_32660; ({ const Value t64036[] = {made(SHAPE(583), {listed({listed({X_32687, o0_32690}), listed({add(X_32687, Value(d_32685)), o0_32690}), listed({add(X_32687, Value(d_32685)), o1_32691}), listed({X_32687, o1_32691})}), listed({Value(v_32692), Value(v_32692), Value((v_32692 * 0.995))})})}; invoke(t64035, NM(2), SITE(39246), t64036, uint32_t(1)); }); });
}
if ((equal(q2_32663, TX(32)) && less(({ const Value t64037[] = {j_32689, Value(2.0)}; call(h4_32688, undefined, t64037, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_32693 = add(o0_32690, Value(({ double t64039 = (num(o1_32691) - num(o0_32690)); (t64039 * num(({ const Value t64038[] = {j_32689, Value(3.0)}; call(h4_32688, undefined, t64038, uint32_t(2)); }))); })));
(void)({ const Value t64040 = out10_32660; ({ const Value t64041[] = {made(SHAPE(584), {listed({listed({X_32687, u_32693}), listed({add(X_32687, Value((d_32685 * 0.5))), add(u_32693, Value((0.5 * (num(({ const Value t64042[] = {j_32689, Value(4.0)}; call(h4_32688, undefined, t64042, uint32_t(2)); })) - 0.5))))}), listed({add(X_32687, Value(d_32685)), add(u_32693, Value((1.4 * (num(({ const Value t64043[] = {j_32689, Value(5.0)}; call(h4_32688, undefined, t64043, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t64040, NM(2), SITE(39247), t64041, uint32_t(1)); }); });
}
}
if ((equal(q2_32663, TX(32)) && less(({ const Value t64044[] = {j_32689, Value(6.0)}; call(h4_32688, undefined, t64044, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t64048 = (num(X_32687) - 0.12); Value t64049 = add(o0_32690, Value(({ double t64046 = (num(o1_32691) - num(o0_32690)); (t64046 * num(({ const Value t64045[] = {j_32689, Value(7.0)}; call(h4_32688, undefined, t64045, uint32_t(2)); }))); }))); double t64050 = (0.16 + (0.3 * num(({ const Value t64047[] = {j_32689, Value(8.0)}; call(h4_32688, undefined, t64047, uint32_t(2)); })))); f3826(Value(t64048), t64049, 0.24, t64050, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_32660); });
}
if ((equal(q2_32663, TX(2407)) && less(({ const Value t64051[] = {j_32689, Value(2.0)}; call(h4_32688, undefined, t64051, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t64054 = add(X_32687, Value((6.0 * num(({ const Value t64052[] = {j_32689, Value(3.0)}; call(h4_32688, undefined, t64052, uint32_t(2)); }))))); Value t64055 = add(o0_32690, Value((2.0 * num(({ const Value t64053[] = {j_32689, Value(4.0)}; call(h4_32688, undefined, t64053, uint32_t(2)); }))))); f3826(t64054, t64055, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_32660); });
}
}
}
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
// function 112725
Value w4314(const Call& c) { (void)c;   const double reach7_35726 = num(c.fn->held_()[0]); const Value plan8_35717 = c.fn->held_()[1]; const Value from3_35719 = c.fn->held_()[2]; const Value len2_35718 = c.fn->held_()[3];  Value dir_35737 = c[0]; 
Value l_35738 = Value(array());
{ double d_35739 = 0.0;
for (; (d_35739 < reach7_35726); (void)(d_35739 = (d_35739 + 0.5))) {
(void)({ const Value t69187 = l_35738; ({ const Value t69188[] = {Value(std::fabs(({ Value t69193 = ({ const Value t69189[] = {({ Value t69190 = (less(dir_35737, Value(0.0), 1) ? from3_35719 : len2_35718); add(t69190, Value((num(dir_35737) * (d_35739 + 0.5)))); })}; call(plan8_35717, undefined, t69189, uint32_t(1)); }); (num(t69193) - num(({ const Value t69191[] = {({ Value t69192 = (less(dir_35737, Value(0.0), 1) ? from3_35719 : len2_35718); add(t69192, Value((num(dir_35737) * d_35739))); })}; call(plan8_35717, undefined, t69191, uint32_t(1)); }))); })))}; invoke(t69187, NM(2), SITE(42870), t69188, uint32_t(1)); }); });
} }
return l_35738;
}
// stripes2 116901
Value f4603(Value P14_37306, double y02_37307, double y12_37308, double w_37309) { Globals& G = *now_; if (missing(w_37309)) w_37309 = 114.0; 
(void)({ const Value t71921[] = {P14_37306, ({ const Value t71922[] = {Value((-w_37309)), Value(y02_37307), Value(w_37309), Value(y12_37308)}; call(G.bx_3628, undefined, t71922, uint32_t(4)); }), Value(function(w4604, "", 0, {P14_37306, Value(w_37309), Value(y02_37307), Value(y12_37308)}, 2))}; call(G.inside9_3635, undefined, t71921, uint32_t(3)); });
return undefined;
}
// rearOf 133588
Value f4664(Value A3_37637, Value K_37638, Value s2_37639, Value st4_37640) { Globals& G = *now_; 
Value w_37641 = get(A3_37637, NM(4), SITE(44628)); Value T4_37642 = get(get(A3_37637, NM(979), SITE(44629)), NM(830), SITE(44630));
if (truthy(({ const Value t72644 = ({ const Value t72640 = get(w_37641, NM(92), SITE(44631)); truthy(t72640) ? t72640 : get(w_37641, NM(1746), SITE(44632)); }); truthy(t72644) ? t72644 : Value(!truthy(({ Value t72642; t72642 = ({ const Value t72643 = T4_37642; if (t72643.none()) goto L72641; get(t72643, NM(183), SITE(44633)); }); L72641: t72642; }))); }))) {
return null;
}
Value q2_37643 = ({ const Value t72645 = w_37641; ({ const Value t72646[] = {Value((num(s2_37639) - 6.0))}; invoke(t72645, NM(116), SITE(44634), t72646, uint32_t(1)); }); }); Value t_37644 = get(A3_37637, NM(1433), SITE(44635)); Value me_37645 = ({ const Value t72647 = t_37644; ({ const Value t72648[] = {s2_37639, Value(object())}; invoke(t72647, NM(53), SITE(44636), t72648, uint32_t(2)); }); }); double sn_37646 = std::sin(num(get(me_37645, NM(95), SITE(44637)))); double cs2_37647 = std::cos(num(get(me_37645, NM(95), SITE(44638)))); Value kind3_37648 = get(({ const Value t72649 = w_37641; ({ const Value t72650[] = {s2_37639, get(st4_37640, NM(122), SITE(44639))}; invoke(t72649, NM(53), SITE(44640), t72650, uint32_t(2)); }); }), NM(412), SITE(44641)); Value M7_37649 = ({ const Value t72651[] = {get(w_37641, NM(78), SITE(44642))}; call(G.marksOf_247, undefined, t72651, uint32_t(1)); }); double z_37650 = ({ Value t72656 = add(Value(30.0), ({ const Value t72652[] = {({ const Value t72653 = w_37641; ({ const Value t72654[] = {s2_37639}; invoke(t72653, NM(116), SITE(44643), t72654, uint32_t(1)); }); }), get(T4_37642, NM(924), SITE(44644))}; call(G.oursAt_238, undefined, t72652, uint32_t(2)); })); (num(t72656) - num(({ const Value t72655 = get(st4_37640, NM(854), SITE(44645)); truthy(t72655) ? t72655 : Value(0.0); }))); }); Value L3_37651 = get(K_37638, NM(171), SITE(44646));
Value R3_37652 = G.out6_4102;
{ double i_37661 = 0.0;
for (; ({ double t72658 = i_37661; less(Value(t72658), lengthOf(G.AT2_4084, SITE(44647)), 0); }); (i_37661 = (i_37661 + 1.0))) {
{
Value p_37662 = ({ const Value t72659 = t_37644; ({ const Value t72660[] = {Value((num(s2_37639) - num(({ Value t72661 = G.AT2_4084; element(t72661, i_37661); })))), G.Q_4086}; invoke(t72659, NM(53), SITE(44648), t72660, uint32_t(2)); }); }); double dx_37663 = ({ Value t72662 = get(p_37662, NM(7), SITE(44649)); (num(t72662) - num(get(me_37645, NM(7), SITE(44650)))); }); double dz_37664 = ({ Value t72663 = get(p_37662, NM(108), SITE(44651)); (num(t72663) - num(get(me_37645, NM(108), SITE(44652)))); });
(void)({ Value t72665 = get(R3_37652, NM(7), SITE(44653)); ({ const double t72664 = ((dx_37663 * cs2_37647) + (dz_37664 * sn_37646)); put(t72665, Value(i_37661), Value(t72664)); t72664; }); });
(void)({ Value t72668 = get(R3_37652, NM(8), SITE(44656)); double t72669 = i_37661; ({ const double t72667 = ({ Value t72666 = get(p_37662, NM(8), SITE(44654)); (num(t72666) - num(get(me_37645, NM(8), SITE(44655)))); }); put(t72668, Value(t72669), Value(t72667)); t72667; }); });
}
} }
Value b_37653 = get(R3_37652, NM(839), SITE(44657));
(void)({ const double t72670 = 0.0; set(b_37653, NM(54), Value(t72670), SITE(44658)); t72670; });
double n3_37655 = std::floor(num(add(get(q2_37643, NM(115), SITE(44659)), Value(0.02)))); double m3_37656 = std::floor(num(add(get(q2_37643, NM(235), SITE(44660)), Value(0.02)))); double mid5_37657 = ({ double t72672 = ({ double t72671 = G.OURS_230; (t72671 + (G.LANE_229 * (n3_37655 - 1.0))); }); (t72672 + G.HALF4_4085); });
(void)f4665(Value((({ double t72673 = G.OURS_230; (t72673 - G.HALF4_4085); }) + 0.15)), 0.0, MISSING, b_37653, z_37650);
(void)f4665(Value((num(({ Value t72676 = ({ Value t72675 = ({ const Value t72674[] = {q2_37643}; call(G.base_236, undefined, t72674, uint32_t(1)); }); add(t72675, Value((G.LANE_229 * (m3_37656 - 1.0)))); }); add(t72676, Value(G.HALF4_4085)); })) - 0.15)), 0.0, MISSING, b_37653, z_37650);
{ double i_37668 = 1.0;
for (; (i_37668 < n3_37655); (i_37668 = (i_37668 + 1.0))) {
(void)f4665(Value(({ double t72680 = ({ double t72679 = G.OURS_230; (t72679 + ({ double t72678 = G.LANE_229; (t72678 * i_37668); })); }); (t72680 - G.HALF4_4085); })), 1.0, MISSING, b_37653, z_37650);
} }
{ double i_37669 = 1.0;
for (; (i_37669 < m3_37656); (i_37669 = (i_37669 + 1.0))) {
(void)f4665(Value(({ Value t72685 = ({ Value t72684 = ({ const Value t72682[] = {q2_37643}; call(G.base_236, undefined, t72682, uint32_t(1)); }); add(t72684, Value(({ double t72683 = G.LANE_229; (t72683 * i_37669); }))); }); (num(t72685) - G.HALF4_4085); })), 1.0, MISSING, b_37653, z_37650);
} }
if (less(get(q2_37643, NM(1308), SITE(44661)), Value(1.2), 1)) {
{
(void)f4665(Value((mid5_37657 - 0.1)), 0.0, MISSING, b_37653, z_37650);
(void)f4665(add(add(Value(mid5_37657), get(q2_37643, NM(1308), SITE(44662))), Value(0.1)), 0.0, MISSING, b_37653, z_37650);
}
} else {
(void)({ double t72686 = (mid5_37657 + (num(get(q2_37643, NM(1308), SITE(44663))) / 2.0)); f4665(Value(t72686), (((n3_37655 > 1.0) || less(get(q2_37643, NM(1308), SITE(44664)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_37653, z_37650); });
}
(void)({ Value t72689 = get(R3_37652, NM(80), SITE(44665)); ({ const double t72688 = (z_37650 - num(({ const Value t72687[] = {q2_37643}; call(G.nearOf_239, undefined, t72687, uint32_t(1)); }))); put(t72689, Value(0.0), Value(t72688)); t72688; }); });
(void)({ Value t72692 = get(R3_37652, NM(80), SITE(44666)); ({ const double t72691 = (z_37650 - num(({ const Value t72690[] = {q2_37643}; call(G.farOf_240, undefined, t72690, uint32_t(1)); }))); put(t72692, Value(1.0), Value(t72691)); t72691; }); });
(void)({ const double t72694 = std::fabs(num(({ const Value t72693 = get(st4_37640, NM(167), SITE(44667)); truthy(t72693) ? t72693 : Value(0.0); }))); set(R3_37652, NM(167), Value(t72694), SITE(44668)); t72694; });
(void)({ const Value t72695 = s2_37639; set(R3_37652, NM(77), t72695, SITE(44669)); t72695; });
Value D9_37658 = element(M7_37649, (equal(kind3_37648, TX(174)) ? TX(174) : (equal(kind3_37648, TX(52)) ? TX(52) : TX(27))));
(void)({ const Value t72696 = D9_37658; set(R3_37652, NM(955), t72696, SITE(44670)); t72696; });
(void)({ const double t72697 = (truthy(get(A3_37637, NM(12), SITE(44671))) ? (-1.0) : 1.0); set(R3_37652, NM(552), Value(t72697), SITE(44672)); t72697; });
(void)({ const Value t72699 = ({ const Value t72698 = get(L3_37651, NM(203), SITE(44673)); truthy(t72698) ? t72698 : Value(0.0); }); set(R3_37652, NM(203), t72699, SITE(44674)); t72699; });
(void)({ const Value t72702 = (less(get(K_37638, NM(332), SITE(44676)), Value(0.5), 1) ? null : ({ const Value t72700 = L3_37651; ({ const Value t72701[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t72700, NM(267), SITE(44675), t72701, uint32_t(1)); }); })); set(R3_37652, NM(267), t72702, SITE(44677)); t72702; });
(void)({ const Value t72704 = ({ const Value t72703[] = {w_37641, s2_37639, A3_37637}; call(G.beside4_4101, undefined, t72703, uint32_t(3)); }); set(R3_37652, NM(1506), t72704, SITE(44678)); t72704; });
Value by3_37659 = get(R3_37652, NM(1506), SITE(44679));
(void)({ const Value t72708 = (truthy(({ const Value t72707 = get(by3_37659, NM(990), SITE(44682)); !truthy(t72707) ? t72707 : lengthOf(get(by3_37659, NM(86), SITE(44683)), SITE(44684)); })) ? ({ const Value t72705 = get(by3_37659, NM(990), SITE(44680)); ({ const Value t72706[] = {Value(function(w4666, "", 1, {L3_37651}, 2))}; invoke(t72705, NM(16), SITE(44681), t72706, uint32_t(1)); }); }) : null); set(R3_37652, NM(1824), t72708, SITE(44685)); t72708; });
(void)({ const Value t72712 = ({ const Value t72711 = get(R3_37652, NM(1824), SITE(44686)); !truthy(t72711) ? t72711 : ({ const Value t72709 = L3_37651; ({ const Value t72710[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t72709, NM(267), SITE(44687), t72710, uint32_t(1)); }); }); }); set(R3_37652, NM(1609), t72712, SITE(44688)); t72712; });
(void)({ const Value t72715 = (truthy(lengthOf(get(by3_37659, NM(219), SITE(44691)), SITE(44692))) ? ({ const Value t72713 = L3_37651; ({ const Value t72714[] = {get(by3_37659, NM(71), SITE(44689))}; invoke(t72713, NM(267), SITE(44690), t72714, uint32_t(1)); }); }) : null); set(R3_37652, NM(71), t72715, SITE(44693)); t72715; });
Value l_37660 = get(R3_37652, NM(1391), SITE(44694));
(void)({ const double t72716 = 0.0; set(l_37660, NM(54), Value(t72716), SITE(44695)); t72716; });
for (Walk t72717(get(T4_37642, NM(183), SITE(44696))); t72717.next();) { Value o_37671 = t72717.now();
{
if (truthy(get(o_37671, NM(523), SITE(44697)))) {
continue;
}
double d_37672 = (({ double t72718 = (num(s2_37639) - num(get(o_37671, NM(77), SITE(44698)))); (t72718 - (num(get(o_37671, NM(58), SITE(44699))) / 2.0)); }) + 0.8);
if (((d_37672 < 1.6) || (d_37672 > G.SEEN2_4087))) {
continue;
}
(void)({ const Value t72719 = l_37660; ({ const Value t72720[] = {made(SHAPE(674), {Value(d_37672), Value((z_37650 - num(({ const Value t72721 = w_37641; ({ const Value t72722[] = {get(o_37671, NM(77), SITE(44700)), get(o_37671, NM(53), SITE(44701)), get(o_37671, NM(114), SITE(44702))}; invoke(t72721, NM(108), SITE(44703), t72722, uint32_t(3)); }); })))), ({ const Value t72723[] = {o_37671}; call(G.tall_4089, undefined, t72723, uint32_t(1)); }), (truthy(({ const Value t72725[] = {o_37671}; call(G.slim3_4090, undefined, t72725, uint32_t(1)); })) ? Value(0.36) : ({ const Value t72724[] = {o_37671}; call(G.halfOf_800, undefined, t72724, uint32_t(1)); })), ({ const Value t72726 = L3_37651; ({ const Value t72727[] = {({ const Value t72728[] = {({ const Value t72732 = ({ Value t72730; t72730 = ({ const Value t72731 = get(o_37671, NM(1021), SITE(44704)); if (t72731.none()) goto L72729; get(t72731, NM(128), SITE(44705)); }); L72729: t72730; }); truthy(t72732) ? t72732 : get(o_37671, NM(267), SITE(44706)); })}; call(G.hex9_4088, undefined, t72728, uint32_t(1)); })}; invoke(t72726, NM(267), SITE(44707), t72727, uint32_t(1)); }); }), Value(less(get(o_37671, NM(114), SITE(44708)), Value(0.0), 1)), ({ const Value t72733 = get(o_37671, NM(535), SITE(44709)); truthy(t72733) ? t72733 : Value(0.0); }), ({ const Value t72734[] = {o_37671}; call(G.slim3_4090, undefined, t72734, uint32_t(1)); }), (truthy(({ const Value t72737 = ({ const Value t72736 = get(o_37671, NM(379), SITE(44711)); !truthy(t72736) ? t72736 : Value(({ Value t72735 = get(o_37671, NM(1825), SITE(44712)); !equal(t72735, ({ 0.0; undefined; })); })); }); !truthy(t72737) ? t72737 : Value((Jmod((num(get(o_37671, NM(1825), SITE(44713))) * 1.5), 1.0) < 0.5)); })) ? get(o_37671, NM(379), SITE(44710)) : Value(0.0))})}; invoke(t72719, NM(2), SITE(44714), t72720, uint32_t(1)); }); });
}
}
(void)({ const Value t72738 = l_37660; ({ const Value t72739[] = {Value(function(w4667, "", 2, {}, 2))}; invoke(t72738, NM(67), SITE(44715), t72739, uint32_t(1)); }); });
if (less(lengthOf(l_37660, SITE(44716)), Value(6.0), 1)) {
(void)({ const Value t72740 = l_37660; ({ const Value t72741[] = {Value(0.0), Value((num(lengthOf(l_37660, SITE(44717))) - 6.0))}; invoke(t72740, NM(318), SITE(44718), t72741, uint32_t(2)); }); });
}
(void)({ const Value t72742 = null; set(R3_37652, NM(1826), t72742, SITE(44719)); t72742; });
for (Walk t72743(({ const Value t72744 = w_37641; ({ const Value t72745[] = {Value((num(s2_37639) - 4.0)), add(s2_37639, Value(4.0)), TX(47)}; invoke(t72744, NM(74), SITE(44720), t72745, uint32_t(3)); }); })); t72743.next();) { Value t2_37675 = t72743.now();
if (((!truthy(get(t2_37675, NM(76), SITE(44721))) && less(s2_37639, get(t2_37675, NM(77), SITE(44722)), 1)) && less(s2_37639, get(t2_37675, NM(75), SITE(44723)), 0))) {
{
Value c2_37676 = ({ const Value t72746[] = {w_37641, t2_37675}; call(G.kitOf2_298, undefined, t72746, uint32_t(2)); }); Value k_37677 = (({ Value t72747 = element(get(c2_37676, NM(271), SITE(44724)), 0.0); less(t72747, add(element(get(c2_37676, NM(271), SITE(44725)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t72756 = made(SHAPE(675), {get(t2_37675, NM(77), SITE(44726)), Value((num(s2_37639) - num(get(t2_37675, NM(77), SITE(44727))))), f4668(listed({Value(44.0), Value(43.0), Value(41.0)}), k_37677), f4668((truthy(get(c2_37676, NM(1021), SITE(44730))) ? ({ const Value t72748 = get(c2_37676, NM(1021), SITE(44728)); ({ const Value t72749[] = {Value(function(w4670, "", 1, {}, 2))}; invoke(t72748, NM(16), SITE(44729), t72749, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_37677), f4668(listed({Value(38.0), Value(37.0), Value(34.0)}), k_37677), (truthy(get(c2_37676, NM(48), SITE(44733))) ? f4668(({ const Value t72750 = get(c2_37676, NM(48), SITE(44731)); ({ const Value t72751[] = {Value(function(w4671, "", 1, {}, 2))}; invoke(t72750, NM(16), SITE(44732), t72751, uint32_t(1)); }); }), k_37677) : null), get(c2_37676, NM(271), SITE(44734)), f4668(listed({Value(58.0), Value(58.0), Value(56.0)}), k_37677), ({ const Value t72752 = L3_37651; ({ const Value t72753[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t72752, NM(267), SITE(44735), t72753, uint32_t(1)); }); }), Value(((z_37650 - num(({ const Value t72754[] = {q2_37643}; call(G.nearOf_239, undefined, t72754, uint32_t(1)); }))) + 1.0)), Value(((z_37650 - num(({ const Value t72755[] = {q2_37643}; call(G.farOf_240, undefined, t72755, uint32_t(1)); }))) - 1.0))}); set(R3_37652, NM(1826), t72756, SITE(44736)); t72756; });
}
}
}
(void)({ const Value t72759 = ({ const Value t72757 = L3_37651; ({ const Value t72758[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t72757, NM(267), SITE(44737), t72758, uint32_t(1)); }); }); set(R3_37652, NM(266), t72759, SITE(44738)); t72759; });
(void)({ const Value t72762 = ({ const Value t72760 = L3_37651; ({ const Value t72761[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t72760, NM(267), SITE(44739), t72761, uint32_t(1)); }); }); set(R3_37652, NM(1290), t72762, SITE(44740)); t72762; });
return R3_37652;
}
// function 151275
Value w4899(const Call& c) { (void)c;   const Value c2_38918 = c.fn->held_()[0];  Value g_38920 = c[0]; 
return Value(({ Value t75403 = get(g_38920, NM(930), SITE(46811)); !equal(t75403, get(c2_38918, NM(49), SITE(46812))); }));
}
// idle 151302
Value w4904(const Call& c) { (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* ready7_38579 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_38633 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_38933 = c[0]; Value id_38934 = c[1]; 
(void)({ const Value t75436[] = {s2_38933}; call(free4_38603, undefined, t75436, uint32_t(1)); });
Value c2_38935 = ({ const Value t75437[] = {s2_38933, id_38934}; call(own8_38578->v, undefined, t75437, uint32_t(2)); });
(void)({ const Value t75438[] = {({ const Value t75443 = ({ Value t75440; t75440 = ({ const Value t75441 = c2_38935; if (t75441.none()) goto L75439; get(t75441, NM(1929), SITE(46835)); }); L75439: t75440; }); !truthy(t75443) ? t75443 : ({ const Value t75442[] = {s2_38933, c2_38935}; call(ready7_38579->v, undefined, t75442, uint32_t(2)); }); }), TX(2945)}; call(need3_38574, undefined, t75438, uint32_t(2)); });
(void)f4819(s2_38933, c2_38935, TX(2904), stamp3_38577, note2_38570);
return undefined;
}
// function 154649
Value w5084(const Call& c) { Globals& G = *now_; (void)c;     Value c2_39542 = c[0]; 
return ({ const Value t77192 = get(get(G.GROUPS2_4653, NM(2020), SITE(48390)), NM(1391), SITE(48391)); ({ const Value t77193[] = {get(c2_39542, NM(110), SITE(48392))}; invoke(t77192, NM(277), SITE(48393), t77193, uint32_t(1)); }); });
}
// function 155888
Value w5218(const Call& c) { (void)c;     Value l_39966 = c[0]; 
return get(l_39966, NM(930), SITE(50398));
}
// function 156695
Value w5269(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40197 = c[0]; 
return ({ const Value t79646[] = {p2_40197}; call(G.bench_1528, undefined, t79646, uint32_t(1)); });
}
// function 157242
Value w5310(const Call& c) { (void)c;   const Value V3_40333 = c.fn->held_()[0]; const Value k_40337 = c.fn->held_()[1];  Value p2_40345 = c[0]; 
double D9_40346 = (({ Value t79948 = get(V3_40333, NM(182), SITE(50926)); (num(t79948) - num(get(V3_40333, NM(8), SITE(50927)))); }) / num(k_40337));
(void)({ const Value t79949 = p2_40345; ({ const Value t79950[] = {Value((-0.11)), Value((-D9_40346)), Value(0.22), Value(D9_40346), ({ const Value t79951 = p2_40345; ({ const Value t79952[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1629)}), listed({Value(0.4), TX(3893)}), listed({Value(1.0), TX(1629)})}; invoke(t79951, NM(236), SITE(50928), t79952, uint32_t(7)); }); })}; invoke(t79949, NM(126), SITE(50929), t79950, uint32_t(5)); }); });
(void)({ const Value t79953 = p2_40345; ({ const Value t79954[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1636)}; invoke(t79953, NM(126), SITE(50930), t79954, uint32_t(5)); }); });
return undefined;
}
// at 158487
Value w5424(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40719 = num(c.fn->held_()[0]); const double y12_40720 = num(c.fn->held_()[1]); const Value mx_40721 = c.fn->held_()[2]; const double dir_40722 = num(c.fn->held_()[3]); const Value X_40718 = c.fn->held_()[4]; const double up6_40717 = num(c.fn->held_()[5]); const Value G16_40716 = c.fn->held_()[6]; const bool clu_40723 = truthy(c.fn->held_()[7]);  Value t_40724 = c[0]; 
double down5_40725 = ({ Value t80800 = ({ const Value t80796[] = {t_40724, Value(0.8), Value(1.8)}; call(G.S17_4951, undefined, t80796, uint32_t(3)); }); (num(t80800) * ({ double t80799 = (1.0 - (0.5 * num(({ const Value t80797[] = {t_40724, Value(3.48), Value(3.8)}; call(G.S17_4951, undefined, t80797, uint32_t(3)); })))); (t80799 - (0.5 * num(({ const Value t80798[] = {t_40724, Value(3.9), Value(4.22)}; call(G.S17_4951, undefined, t80798, uint32_t(3)); })))); })); }); Value y_40726 = ({ const Value t80801[] = {Value(y02_40719), Value(y12_40720), Value(down5_40725)}; call(G.mix22_4947, undefined, t80801, uint32_t(3)); }); Value show4_40727 = ({ const Value t80802[] = {t_40724, Value(1.85), Value(3.4)}; call(G.on4_4952, undefined, t80802, uint32_t(3)); }); double nose_40728 = ({ Value t80805 = ({ const Value t80803[] = {t_40724, Value(2.2), Value(2.5)}; call(G.S17_4951, undefined, t80803, uint32_t(3)); }); (num(t80805) * (1.0 - num(({ const Value t80804[] = {t_40724, Value(2.85), Value(3.1)}; call(G.S17_4951, undefined, t80804, uint32_t(3)); })))); }); bool fresh4_40729 = less(t_40724, Value(2.95), 1); Value m3_40730 = ({ Value t80806 = listed({listed({Value(0.0), mx_40721, TX(1418), made(SHAPE(104), {TX(3932)})}), listed({Value(0.85), mx_40721, TX(4082)}), listed({Value(1.85), mx_40721, TX(61)}), listed({Value(3.4), mx_40721, TX(4082)}), listed({Value(4.25), mx_40721, TX(1418), made(SHAPE(104), {TX(3932)})})}); f5322(t_40724, TX(2885), t80806, made(SHAPE(183), {Value(dir_40722)})); }); Value hx7_40731 = add(mx_40721, Value((dir_40722 * num(({ const Value t80807[] = {Value(0.38), Value(0.2), Value(nose_40728)}; call(G.mix22_4947, undefined, t80807, uint32_t(3)); }))))); Value hy2_40732 = ({ const Value t80808[] = {Value(1.36), Value(1.6), Value(nose_40728)}; call(G.mix22_4947, undefined, t80808, uint32_t(3)); });
if ((less(t_40724, Value(0.85), 0) || less(t_40724, Value(4.25), 1))) {
(void)({ double t80810 = (num(X_40718) - (dir_40722 * 0.22)); f5323(m3_40730, Value(t80810), Value((Jmin((y02_40719 + 0.06), 1.9) + (0.035 * num(({ const Value t80809[] = {t_40724, Value((less(t_40724, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_4923, undefined, t80809, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_40727)) {
{
(void)({ double t80811 = (num(hy2_40732) - 0.03); f5323(m3_40730, hx7_40731, Value(t80811), made(SHAPE(856), {Value(1.0)})); });
(void)({ const double t80812 = (0.1 + (0.25 * nose_40728)); set(get(m3_40730, NM(633), SITE(51399)), NM(604), Value(t80812), SITE(51400)); t80812; });
(void)({ const double t80813 = (0.06 * nose_40728); set(get(m3_40730, NM(633), SITE(51401)), NM(639), Value(t80813), SITE(51402)); t80813; });
}
} else {
(void)({ double t80814 = (num(X_40718) - (dir_40722 * 0.34)); Value t80815 = add(y_40726, Value(0.14)); f5323(m3_40730, Value(t80814), t80815, made(SHAPE(856), {Value(1.0)})); });
}
}
return made(SHAPE(866), {made(SHAPE(247), {Value(up6_40717)}), Value(up6_40717), listed({m3_40730}), listed({Value(function(w5425, "", 1, {X_40718, y_40726, G16_40716, Value(down5_40725), show4_40727, hx7_40731, Value(dir_40722), hy2_40732, Value(clu_40723), Value(fresh4_40729), Value(nose_40728), t_40724}, 2))})});
}
// at 160826
Value w5577(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41215 = c.fn->held_()[0]; const Value y_41216 = c.fn->held_()[1]; const Value X_41214 = c.fn->held_()[2];  Value t_41218 = c[0]; 
Value u_41219 = ({ const Value t82415[] = {t_41218, Value(3.0), Value(4.2)}; call(G.S19_5088, undefined, t82415, uint32_t(3)); }); Value M7_41220 = listed({({ const Value t82416 = r_41215; ({ const Value t82417[] = {t_41218}; invoke(t82416, NM(53), SITE(52226), t82417, uint32_t(1)); }); }), ({ const Value t82418 = y_41216; ({ const Value t82419[] = {t_41218}; invoke(t82418, NM(53), SITE(52227), t82419, uint32_t(1)); }); })});
if (truthy(({ const Value t82420[] = {t_41218, Value(3.0), Value(4.2)}; call(G.on6_5089, undefined, t82420, uint32_t(3)); }))) {
(void)({ Value t82423 = element(M7_41220, 0.0); Value t82424 = ({ const Value t82421[] = {add(X_41214, Value(0.75)), add(X_41214, Value(1.0)), u_41219}; call(G.mix25_5083, undefined, t82421, uint32_t(3)); }); Value t82425 = ({ const Value t82422[] = {Value(1.0), Value(0.95), u_41219}; call(G.mix25_5083, undefined, t82422, uint32_t(3)); }); f5323(t82423, t82424, t82425, made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t82426[] = {t_41218, Value(4.2), Value(10.6)}; call(G.on6_5089, undefined, t82426, uint32_t(3)); }))) {
(void)({ Value t82427 = element(M7_41220, 0.0); Value t82428 = add(X_41214, Value(1.02)); f5323(t82427, t82428, Value(0.95), made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t82429[] = {t_41218, Value(10.7), Value(12.4)}; call(G.on6_5089, undefined, t82429, uint32_t(3)); }))) {
{
(void)({ const Value t82430 = TX(1016); set(element(M7_41220, 1.0), NM(113), t82430, SITE(52228)); t82430; });
(void)({ Value t82432 = element(M7_41220, 1.0); ({ const double t82431 = (num(t_41218) - 10.7); set(t82432, NM(122), Value(t82431), SITE(52229)); t82431; }); });
}
} else {
if (less(t_41218, Value(12.4), 1)) {
(void)({ const Value t82433 = TX(988); set(element(M7_41220, 1.0), NM(113), t82433, SITE(52230)); t82433; });
}
}
return made(SHAPE(886), {Value(1.0), M7_41220, listed({Value(function(w5578, "", 1, {X_41214}, 2))}), listed({Value(function(w5580, "", 1, {t_41218, X_41214, u_41219}, 2))})});
}
// function 160835
Value w5581(const Call& c) { (void)c;     Value p2_41224 = c[0]; 
(void)({ const Value t82440 = p2_41224; ({ const Value t82441[] = {TX(4369), TX(4360)}; invoke(t82440, NM(217), SITE(52234), t82441, uint32_t(2)); }); });
return undefined;
}
// fx 161071
Value w5635(const Call& c) { Globals& G = *now_; (void)c;   const Value d_41378 = c.fn->held_()[0]; const Value G16_41380 = c.fn->held_()[1]; const Value t_41386 = c.fn->held_()[2];  Value x_41389 = c[0]; Value V3_41390 = c[1]; 
if (equal(get(d_41378, NM(135), SITE(52462)), TX(2585))) {
(void)({ const Value t82777[] = {x_41389, V3_41390, G16_41380, t_41386, Value(0.5)}; call(G.fumes2_5121, undefined, t82777, uint32_t(5)); });
}
return undefined;
}
// view 161433
Value w5741(const Call& c) { Globals& G = *now_; (void)c;   const double A3_41713 = num(c.fn->held_()[0]); const Value px3_41719 = c.fn->held_()[1]; const Value G16_41711 = c.fn->held_()[2]; const double D9_41716 = num(c.fn->held_()[3]); const Value drip2_41720 = c.fn->held_()[4]; const double dy_41721 = num(c.fn->held_()[5]);  Value t_41722 = c[0]; 
return (less(t_41722, Value(A3_41713), 0) ? listed({Value((num(px3_41719) - 0.62)), Value(Jmin(1.15, (num(get(G16_41711, NM(428), SITE(52887))) * 0.8))), Value(1.7)}) : (less(t_41722, Value(D9_41716), 0) ? listed({get(G16_41711, NM(128), SITE(52888)), Value(1.15), ({ const Value t83356[] = {G16_41711}; call(G.close2_5135, undefined, t83356, uint32_t(1)); })}) : listed({add(drip2_41720, Value(0.35)), Value((dy_41721 + (truthy(get(G16_41711, NM(1133), SITE(52889))) ? 0.3 : 0.05))), Value((truthy(get(G16_41711, NM(1133), SITE(52890))) ? 1.75 : 2.1))})));
}
// at 161620
Value w5771(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_41875 = c.fn->held_()[0]; const Value cy_41876 = c.fn->held_()[1]; const Value c2_41873 = c.fn->held_()[2]; const Value mx_41877 = c.fn->held_()[3];  Value t_41878 = c[0]; 
double u_41879 = ({ Value t83655 = ({ const Value t83653[] = {t_41878, Value(0.7), Value(1.2)}; call(G.S21_5146, undefined, t83653, uint32_t(3)); }); (num(t83655) * (1.0 - num(({ const Value t83654[] = {t_41878, Value(2.6), Value(3.1)}; call(G.S21_5146, undefined, t83654, uint32_t(3)); })))); }); Value x_41880 = add(cx_41875, Value((0.13 * u_41879))); Value y_41881 = add(cy_41876, Value((0.05 * u_41879))); Value f3_41882 = ({ const Value t83656[] = {Value(((num(t_41878) - 1.4) / 0.32))}; call(G.clamp40_5143, undefined, t83656, uint32_t(1)); }); Value m3_41883 = ({ Value t83657 = get(c2_41873, NM(909), SITE(53056)); Value t83658 = listed({listed({Value(0.0), mx_41877, TX(4497), made(SHAPE(104), {TX(3932)})}), listed({Value(0.7), mx_41877, TX(3934)}), listed({Value(3.1), mx_41877, TX(4497), made(SHAPE(104), {TX(3932)})}), listed({Value(3.9), mx_41877, TX(3934)})}); f5322(t_41878, t83657, t83658, made(SHAPE(183), {Value((-1.0))})); });
(void)({ Value t83662 = add(x_41880, Value(0.05)); Value t83663 = add(y_41881, Value((less(t_41878, Value(0.7), 0) ? (0.03 * num(({ const Value t83659[] = {t_41878, Value(0.02)}; call(G.swing2_4923, undefined, t83659, uint32_t(2)); }))) : (truthy(({ const Value t83661[] = {t_41878, Value(3.1), Value(3.9)}; call(G.on8_5147, undefined, t83661, uint32_t(3)); })) ? (0.03 * num(({ const Value t83660[] = {t_41878, Value(3.12)}; call(G.swing2_4923, undefined, t83660, uint32_t(2)); }))) : 0.0)))); f5323(m3_41883, t83662, t83663, made(SHAPE(856), {Value(1.0)})); });
return made(SHAPE(857), {listed({m3_41883}), listed({Value(function(w5772, "", 1, {x_41880, y_41881, Value(u_41879), t_41878, f3_41882}, 2))})});
}
// function 164244
Value w5887(const Call& c) { (void)c;     Value q2_42347 = c[0]; 
return element(q2_42347, 1.0);
}
// filmOf2 164502
Value f5916(Value a2_42489, Value s2_42490, Value n3_42491, Value coat3_42492) { Globals& G = *now_; 
Value l_42493 = ({ const Value t84741 = get(s2_42490, NM(1730), SITE(53772)); ({ const Value t84742[] = {Value(function(w5917, "", 1, {n3_42491}, 2))}; invoke(t84741, NM(355), SITE(53773), t84742, uint32_t(1)); }); }); Value said_42494 = ({ const Value t84748 = ({ Value t84744; t84744 = ({ const Value t84747 = ({ const Value t84745 = get(n3_42491, NM(2036), SITE(53774)); ({ const Value t84746[] = {Value((-1.0))}; invoke(t84745, NM(53), SITE(53775), t84746, uint32_t(1)); }); }); if (t84747.none()) goto L84743; get(t84747, NM(122), SITE(53776)); }); L84743: t84744; }); truthy(t84748) ? t84748 : TX(2); });
if (equal(a2_42489, TX(4584))) {
{
Value q2_42498 = ({ const Value t84749 = get(n3_42491, NM(1730), SITE(53777)); ({ const Value t84750[] = {Value(function(w5919, "", 1, {s2_42490}, 2))}; invoke(t84749, NM(355), SITE(53778), t84750, uint32_t(1)); }); }); Value o_42499 = ({ const Value t84753 = q2_42498; !truthy(t84753) ? t84753 : ({ const Value t84751 = get(s2_42490, NM(1730), SITE(53779)); ({ const Value t84752[] = {Value(function(w5921, "", 1, {q2_42498}, 2))}; invoke(t84751, NM(355), SITE(53780), t84752, uint32_t(1)); }); }); });
if (truthy(q2_42498)) {
return made(SHAPE(938), {TX(4584), ({ Obj* t84754 = object(2); copyInto(t84754, ({ const Value t84755[] = {n3_42491, q2_42498, coat3_42492}; call(G.dataOf_5252, undefined, t84755, uint32_t(3)); })); t84754->put(NM(75), (({ Value t84756 = get(q2_42498, NM(517), SITE(53781)); less(t84756, get(o_42499, NM(517), SITE(53782)), 0); }) ? TX(4563) : TX(3162))); Value{t84754}; })});
}
if (truthy(l_42493)) {
return made(SHAPE(938), {TX(4584), ({ Obj* t84757 = object(2); copyInto(t84757, ({ const Value t84758[] = {n3_42491, l_42493, coat3_42492}; call(G.dataOf_5252, undefined, t84758, uint32_t(3)); })); t84757->put(NM(75), (truthy(({ const Value t84759 = regex(TX(4585), ""); ({ const Value t84760[] = {said_42494}; invoke(t84759, NM(210), SITE(53783), t84760, uint32_t(1)); }); })) ? TX(4557) : TX(4558))); Value{t84757}; })});
}
}
}
if (truthy(({ const Value t84766 = ({ const Value t84763 = ({ const Value t84761 = listed({TX(4586), TX(4587)}); ({ const Value t84762[] = {a2_42489}; invoke(t84761, NM(277), SITE(53784), t84762, uint32_t(1)); }); }); !truthy(t84763) ? t84763 : l_42493; }); !truthy(t84766) ? t84766 : ({ const Value t84764 = get(n3_42491, NM(1391), SITE(53785)); ({ const Value t84765[] = {Value(function(w5922, "", 1, {l_42493}, 2))}; invoke(t84764, NM(55), SITE(53786), t84765, uint32_t(1)); }); }); }))) {
return made(SHAPE(938), {TX(4586), ({ Obj* t84767 = object(2); copyInto(t84767, ({ const Value t84768[] = {n3_42491, l_42493, coat3_42492}; call(G.dataOf_5252, undefined, t84768, uint32_t(3)); })); t84767->put(NM(340), Value((equal(a2_42489, TX(4587)) ? 1.0 : 0.0))); Value{t84767}; })});
}
Value gone2_42495 = ({ const Value t84769 = get(s2_42490, NM(1391), SITE(53787)); ({ const Value t84770[] = {Value(function(w5923, "", 1, {n3_42491}, 2))}; invoke(t84769, NM(355), SITE(53788), t84770, uint32_t(1)); }); });
if (truthy(({ const Value t84774 = ({ const Value t84771 = gone2_42495; !truthy(t84771) ? t84771 : Value(!truthy(get(gone2_42495, NM(1929), SITE(53789)))); }); !truthy(t84774) ? t84774 : ({ const bool t84773 = equal(a2_42489, TX(4588)); t84773 ? Value(t84773) : ({ const bool t84772 = equal(a2_42489, TX(2892)); !t84772 ? Value(t84772) : get(gone2_42495, NM(1959), SITE(53790)); }); }); }))) {
{
Value t_42506 = ({ const Value t84779 = ({ const Value t84777 = ({ const Value t84775 = get(n3_42491, NM(2036), SITE(53791)); ({ const Value t84776[] = {Value(function(w5925, "", 1, {}, 2))}; invoke(t84775, NM(16), SITE(53792), t84776, uint32_t(1)); }); }); ({ const Value t84778[] = {TX(1864)}; invoke(t84777, NM(17), SITE(53793), t84778, uint32_t(1)); }); }); ({ const Value t84780[] = {Value((-1600.0))}; invoke(t84779, NM(211), SITE(53794), t84780, uint32_t(1)); }); });
return made(SHAPE(938), {TX(3576), made(SHAPE(1013), {get(gone2_42495, NM(110), SITE(53795)), ({ const Value t84781[] = {gone2_42495}; call(coat3_42492, undefined, t84781, uint32_t(1)); }), ({ const Value t84782[] = {gone2_42495}; call(G.marks4_5234, undefined, t84782, uint32_t(1)); }), get(n3_42491, NM(1901), SITE(53796)), ({ double t84783 = ((num(get(n3_42491, NM(395), SITE(53797))) - 1.0) * 20.0); add(Value(t84783), get(n3_42491, NM(1901), SITE(53798))); }), (equal(a2_42489, TX(4588)) ? TX(4575) : (truthy(({ const Value t84786 = regex(TX(4591), ""); ({ const Value t84787[] = {t_42506}; invoke(t84786, NM(210), SITE(53800), t84787, uint32_t(1)); }); })) ? TX(721) : (truthy(({ const Value t84784 = regex(TX(4590), ""); ({ const Value t84785[] = {t_42506}; invoke(t84784, NM(210), SITE(53799), t84785, uint32_t(1)); }); })) ? TX(3903) : TX(4589))))})});
}
}
return null;
}
// function 164590
Value w5946(const Call& c) { (void)c;   Box* n3_42588 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_42591 = c[0]; 
return ({ const Value t84891 = p2_42591; ({ const Value t84892[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t84893 = listed({TX(4073), TX(4109), TX(4601), TX(1738), TX(4141)}); element(t84893, Jmod(num(n3_42588->v), 5.0)); }), Value(0.0)}; invoke(t84891, NM(126), SITE(53878), t84892, uint32_t(6)); }); });
}
// at 164637
Value w5957(const Call& c) { Globals& G = *now_; (void)c;   const double B12_42627 = num(c.fn->held_()[0]); const Value G16_42622 = c.fn->held_()[1]; const double tall2_42624 = num(c.fn->held_()[2]); const Value a2_42623 = c.fn->held_()[3]; const double A3_42626 = num(c.fn->held_()[4]); const Value table10_42628 = c.fn->held_()[5]; const Value P14_42621 = c.fn->held_()[6]; const Value d_42620 = c.fn->held_()[7];  Value t_42631 = c[0]; 
Value pour_42632 = ({ const Value t84923[] = {t_42631, Value((B12_42627 + 0.4)), Value((B12_42627 + 3.4))}; call(G.on11_5259, undefined, t84923, uint32_t(3)); }); bool late3_42633 = less(t_42631, Value((B12_42627 + 3.6)), 1); Value m3_42634 = made(SHAPE(107), {TX(623), TX(3856)});
Value men_42635 = listed({made(SHAPE(1011), {TX(4339), Value((num(get(G16_42622, NM(128), SITE(53906))) - 0.3)), Value(1.0), ((Jmod(num(t_42631), 6.0) < 3.0) ? TX(974) : TX(61)), t_42631, Value(tall2_42624)}), ({ Obj* t84924 = object(7); t84924->put(NM(909), TX(2886)); t84924->put(NM(7), add(get(G16_42622, NM(128), SITE(53907)), Value(0.6))); t84924->put(NM(114), Value(1.0)); t84924->put(NM(113), ((less(t_42631, Value(2.1), 1) && less(t_42631, Value(4.6), 0)) ? TX(58) : (late3_42633 ? TX(674) : TX(941)))); t84924->put(NM(122), t_42631); t84924->put(NM(108), Value(tall2_42624)); copyInto(t84924, (late3_42633 ? m3_42634 : Value(0.0))); Value{t84924}; }), ({ Obj* t84925 = object(6); t84925->put(NM(909), TX(2880)); t84925->put(NM(7), Value((num(a2_42623) - 0.02))); t84925->put(NM(114), Value(1.0)); t84925->put(NM(113), (late3_42633 ? TX(674) : (less(t_42631, Value(A3_42626), 0) ? TX(791) : TX(762)))); t84925->put(NM(122), t_42631); copyInto(t84925, (late3_42633 ? m3_42634 : Value(0.0))); Value{t84925}; }), ({ Obj* t84926 = object(7); t84926->put(NM(909), TX(2884)); t84926->put(NM(7), add(a2_42623, Value(0.5))); t84926->put(NM(114), Value(1.0)); t84926->put(NM(113), (less(t_42631, Value(2.0), 0) ? TX(58) : (late3_42633 ? TX(674) : TX(941)))); t84926->put(NM(122), t_42631); t84926->put(NM(108), Value(1.0)); copyInto(t84926, (late3_42633 ? m3_42634 : Value(0.0))); Value{t84926}; }), made(SHAPE(921), {TX(2885), add(a2_42623, Value(1.55)), Value((-1.0)), TX(61), t_42631})});
Value o_42636 = ({ const Value t84927 = men_42635; ({ const Value t84928[] = {Value((-1.0))}; invoke(t84927, NM(53), SITE(53908), t84928, uint32_t(1)); }); });
if (truthy(pour_42632)) {
(void)f5323(o_42636, add(table10_42628, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_42633) {
(void)f5323(o_42636, add(table10_42628, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t84929 = object(4); t84929->put(NM(930), made(SHAPE(831), {Value(true)})); copyInto(t84929, (truthy(({ const Value t84930[] = {t_42631, Value(A3_42626), Value(B12_42627)}; call(G.on11_5259, undefined, t84930, uint32_t(3)); })) ? made(SHAPE(1027), {Value(1.0), Value(array())}) : made(SHAPE(1028), {men_42635}))); t84929->put(NM(179), made(SHAPE(1029), {Value(1.0), Value(1.0)})); t84929->put(NM(359), (truthy(({ const Value t84931[] = {t_42631, Value(A3_42626), Value(B12_42627)}; call(G.on11_5259, undefined, t84931, uint32_t(3)); })) ? listed({Value(function(w5958, "", 1, {P14_42621, d_42620, t_42631, Value(A3_42626)}, 2))}) : listed({Value(function(w5959, "", 1, {P14_42621, t_42631}, 2)), Value(function(w5961, "", 1, {table10_42628, t_42631, Value(B12_42627), d_42620, pour_42632, Value(late3_42633)}, 2))}))); Value{t84929}; });
}
// function 173197
Value w6043(const Call& c) { (void)c;     const Value t85982 = listOf(c[0]); Value q2_42983 = element(t85982, 0.0); Value n3_42984 = element(t85982, 1.0); Value k_42985 = c[1]; 
return glue({TX(4797), q2_42983, TX(4798), add(k_42985, Value(1.0)), TX(2829), add(k_42985, Value(2.0)), TX(2680), element(listed({TX(4799), TX(3231), TX(2786), TX(4800)}), q2_42983), TX(197), Value(double(i32(num(n3_42984)) | i32(0.0))), TX(4801)});
}
// pedal 173278
Value f6046(Value el2_42999, Value key7_43000) { 
Box* id_43001 = box(null); Box* box10_43002 = box(Value(false));
Value set7_43003 = Value(function(w6047, "set7", 1, {key7_43000, el2_42999}, 2));

(void)({ const Value t86036 = el2_42999; ({ const Value t86037[] = {TX(4810), Value(function(w6049, "", 1, {Value(reinterpret_cast<uint64_t>(id_43001), 0), el2_42999, Value(reinterpret_cast<uint64_t>(box10_43002), 0), key7_43000, set7_43003}, 2))}; invoke(t86036, NM(2354), SITE(54969), t86037, uint32_t(2)); }); });
(void)({ const Value t86038 = el2_42999; ({ const Value t86039[] = {TX(4811), Value(function(w6050, "", 1, {Value(reinterpret_cast<uint64_t>(id_43001), 0), el2_42999, key7_43000, Value(reinterpret_cast<uint64_t>(box10_43002), 0), set7_43003}, 2))}; invoke(t86038, NM(2354), SITE(54970), t86039, uint32_t(2)); }); });
for (Walk t86040(listed({TX(4812), TX(4813), TX(4814)})); t86040.next();) { Value n3_43013 = t86040.now();
(void)({ const Value t86041 = el2_42999; ({ const Value t86042[] = {n3_43013, Value(function(w6051, "", 1, {Value(reinterpret_cast<uint64_t>(id_43001), 0), key7_43000, set7_43003, el2_42999}, 2))}; invoke(t86041, NM(2354), SITE(54971), t86042, uint32_t(2)); }); });
}
return set7_43003;
}
// function 519
Value w6172(const Call& c) { (void)c;     Value c2_43340 = c[0]; 
return made(SHAPE(570), {c2_43340});
}
// function 1020
Value w6248(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_43658 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_43627 = c.fn->held_()[1]; const double y02_43659 = num(c.fn->held_()[2]); const double H6_43626 = num(c.fn->held_()[3]); Box* on13_43660 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_43622 = c.fn->held_()[5];  Value q2_43661 = c[0]; Value n3_43662 = c[1]; 
if (!less(n3_43662, Value(3.0), 1)) {
return undefined;
}
Value v_43663 = (truthy(k_43658->v) ? Value(({ double t88568 = ((num(q2_43661) * 30000.0) / M_PI); (t88568 / (num(n3_43662) * 100.0)); })) : q2_43661); Value p_43664 = listed({({ const Value t88569[] = {Value((num(n3_43662) * 100.0))}; call(X_43627, undefined, t88569, uint32_t(1)); }), Value((y02_43659 - (num(({ const Value t88570[] = {Value((num(v_43663) / num(({ Value t88571 = get(self, NM(13), SITE(57623)); element(t88571, k_43658->v); }))))}; call(G.clamp_34, undefined, t88570, uint32_t(1)); })) * (H6_43626 - 20.0))))});
if (truthy(on13_43660->v)) { (void)({ const Value t88572 = x_43622; ({ Arr* t88573 = array(1); spread(t88573, p_43664); const Value t88573r = invoke(t88572, NM(165), SITE(57624), t88573->a, uint32_t(t88573->n)); keep(t88573); t88573r; }); });
 } else { (void)({ const Value t88574 = x_43622; ({ Arr* t88575 = array(1); spread(t88575, p_43664); const Value t88575r = invoke(t88574, NM(166), SITE(57625), t88575->a, uint32_t(t88575->n)); keep(t88575); t88575r; }); });
 }
(void)(on13_43660->v = Value(true));
return undefined;
}
// function 1232
Value w6278(const Call& c) { (void)c;   const Value p_43840 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1];  const Value t88854 = listOf(c[0]); Value n3_43847 = element(t88854, 0.0); Value s2_43848 = element(t88854, 1.0); Value f3_43849 = element(t88854, 2.0); Value c2_43850 = element(t88854, 3.0); Value i_43851 = c[1]; 
double y_43852 = ((-53.0) + (num(i_43851) * 21.5));
(void)({ const Value t88855 = p_43840; ({ const Value t88856[] = {n3_43847, Value(60.0), Value(y_43852), Value(8.0), TX(5213), made(SHAPE(1118), {TX(12), Value(40.0), Value(1.0)})}; invoke(t88855, NM(37), SITE(57817), t88856, uint32_t(6)); }); });
(void)({ const Value t88857 = p_43840; ({ const Value t88858[] = {s2_43848, Value(138.0), Value(y_43852), Value(9.6), TX(5214), made(SHAPE(1119), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t88857, NM(37), SITE(57818), t88858, uint32_t(6)); }); });
(void)({ const Value t88859 = p_43840; ({ const Value t88860[] = {Value(60.0), Value((y_43852 + 6.0)), Value(78.0), Value(6.0), TX(5215)}; invoke(t88859, NM(214), SITE(57819), t88860, uint32_t(5)); }); });
(void)({ const Value t88861 = p_43840; ({ const Value t88862[] = {Value(60.0), Value((y_43852 + 6.0)), Value((78.0 * num(({ const Value t88863[] = {f3_43849}; call(clamp52_43700, undefined, t88863, uint32_t(1)); })))), Value(6.0), c2_43850}; invoke(t88861, NM(214), SITE(57820), t88862, uint32_t(5)); }); });
return undefined;
}
// back 1584
Value w6303(const Call& c) { (void)c;   const Value TAU87_43708 = c.fn->held_()[0];  Value p_43997 = c[0]; Value S37_43998 = c[1]; Value D9_43999 = c[2]; 
Value x_44000 = get(p_43997, NM(7), SITE(58092)); Value W8_44001 = TX(2626);
(void)({ const Value t89343 = p_43997; ({ const Value t89344[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t89345 = p_43997; ({ const Value t89346[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5352), TX(5353), TX(5354)}; invoke(t89345, NM(1062), SITE(58093), t89346, uint32_t(7)); }); }), TX(5355), Value(1.4)}; invoke(t89343, NM(278), SITE(58094), t89344, uint32_t(5)); }); });
(void)({ const Value t89347 = p_43997; ({ const Value t89348[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5356), TX(5357), Value(1.0)}; invoke(t89347, NM(278), SITE(58095), t89348, uint32_t(5)); }); });
for (Walk t89349(listed({Value((-1.0)), Value(1.0)})); t89349.next();) { Value m3_44002 = t89349.now();
{
(void)({ const Value t89350 = p_43997; ({ const Value t89351[] = {Value(((num(m3_44002) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5358), TX(5359), Value(1.0)}; invoke(t89350, NM(82), SITE(58096), t89351, uint32_t(8)); }); });
{ double i_44003 = 0.0;
for (; (i_44003 < 3.0); (i_44003 = (i_44003 + 1.0))) {
{
double Y_44004 = ((-30.0) + (i_44003 * 37.0));
(void)({ const Value t89353 = p_43997; ({ const Value t89354[] = {Value(((num(m3_44002) * 141.0) - 6.0)), Value((Y_44004 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t89355 = p_43997; ({ const Value t89356[] = {Value(((num(m3_44002) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_44002) * 141.0) + 6.0)), Value(0.0), TX(5360), TX(5361), TX(4230)}; invoke(t89355, NM(1062), SITE(58097), t89356, uint32_t(7)); }); }), TX(5362), Value(0.8)}; invoke(t89353, NM(82), SITE(58098), t89354, uint32_t(8)); }); });
(void)({ const Value t89357 = p_43997; ({ const Value t89358[] = {Value((num(m3_44002) * 141.0)), Value(Y_44004), Value(5.4), TX(245)}; invoke(t89357, NM(231), SITE(58099), t89358, uint32_t(4)); }); });
(void)({ const Value t89359 = p_43997; ({ const Value t89360[] = {Value((num(m3_44002) * 141.0)), Value(Y_44004), Value(4.6), Value(1.0), TX(5363)}; invoke(t89359, NM(47), SITE(58100), t89360, uint32_t(5)); }); });
(void)({ const Value t89361 = p_43997; ({ const Value t89362[] = {TX(5361), Value(1.1), Value((num(m3_44002) * 141.0)), Value(Y_44004), Value(((num(m3_44002) * 141.0) + 2.0)), Value((Y_44004 - 3.6))}; invoke(t89361, NM(48), SITE(58101), t89362, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t89363 = p_43997; ({ const Value t89364[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(245)}; invoke(t89363, NM(231), SITE(58102), t89364, uint32_t(4)); }); });
{ double i_44005 = 0.0;
for (; (i_44005 < 150.0); (i_44005 = (i_44005 + 1.0))) {
{
double a2_44006 = ((i_44005 * num(TAU87_43708)) / 150.0); double c2_44007 = std::cos(a2_44006); double s2_44008 = std::sin(a2_44006);
(void)({ const Value t89366 = p_43997; ({ const Value t89367[] = {(truthy(Jmod(i_44005, 2.0)) ? TX(5364) : TX(5327)), Value(1.6), Value((c2_44007 * 92.0)), Value(((-2.0) + (s2_44008 * 92.0))), Value((c2_44007 * 96.4)), Value(((-2.0) + (s2_44008 * 96.4)))}; invoke(t89366, NM(48), SITE(58103), t89367, uint32_t(6)); }); });
}
} }
(void)({ const Value t89368 = p_43997; ({ const Value t89369[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5365)}; invoke(t89368, NM(47), SITE(58104), t89369, uint32_t(5)); }); });
(void)({ const Value t89370 = p_43997; ({ const Value t89371[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_44000, NM(42), SITE(58106))) ? ({ const Value t89372 = p_43997; ({ const Value t89373[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5170), TX(5366)}; invoke(t89372, NM(1062), SITE(58105), t89373, uint32_t(6)); }); }) : TX(5367))}; invoke(t89370, NM(231), SITE(58107), t89371, uint32_t(4)); }); });
(void)({ const Value t89374 = p_43997; ({ const Value t89375[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(376), TX(5368)}; invoke(t89374, NM(683), SITE(58108), t89375, uint32_t(5)); }); });
(void)({ const Value t89376 = p_43997; ({ const Value t89377[] = {S37_43998, get(S37_43998, NM(1097), SITE(58109)), get(S37_43998, NM(288), SITE(58110)), Value(78.0), Value(3.4), TX(5369)}; invoke(t89376, NM(901), SITE(58111), t89377, uint32_t(6)); }); });
(void)({ const Value t89378 = p_43997; ({ const Value t89379[] = {S37_43998, Value(79.0), made(SHAPE(1111), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W8_44001, TX(5370), W8_44001}), TX(5371)})}; invoke(t89378, NM(2509), SITE(58112), t89379, uint32_t(3)); }); });
(void)({ const Value t89380 = p_43997; ({ const Value t89381[] = {S37_43998, Value(60.0), Value(10.6), W8_44001, made(SHAPE(1126), {made(SHAPE(1085), {Value(0.8), Value(0.17), Value(0.35)}), TX(5291), Value(1000.0)})}; invoke(t89380, NM(2510), SITE(58113), t89381, uint32_t(5)); }); });
(void)({ const Value t89382 = p_43997; ({ const Value t89383[] = {TX(5175), Value(0.0), Value(21.0), Value(8.0), TX(5372), made(SHAPE(1127), {Value(700.0)})}; invoke(t89382, NM(596), SITE(58114), t89383, uint32_t(6)); }); });
(void)({ const Value t89384 = p_43997; ({ const Value t89385[] = {add(TX(5177), get(S37_43998, NM(2511), SITE(58115))), Value(0.0), Value(30.0), Value(6.6), TX(5370), made(SHAPE(108), {Value(5.4)})}; invoke(t89384, NM(596), SITE(58116), t89385, uint32_t(6)); }); });
return undefined;
}
// heat 3846
Value w6451(const Call& c) { (void)c;     Value p_45026 = c[0]; Value x_45027 = c[1]; Value y_45028 = c[2]; Value h4_45029 = c[3]; Value c2_45030 = c[4]; Value w_45031 = c[5]; 
double q2_45032 = (num(h4_45029) / 2.0);
(void)({ const Value t91853 = p_45026; ({ const Value t91854[] = {c2_45030, w_45031, x_45027, Value((num(y_45028) - q2_45032)), x_45027, add(y_45028, Value((q2_45032 * 0.3)))}; invoke(t91853, NM(48), SITE(59547), t91854, uint32_t(6)); }); });
(void)({ const Value t91855 = p_45026; ({ const Value t91856[] = {c2_45030, w_45031, x_45027, Value((num(y_45028) - (q2_45032 * 0.8))), add(x_45027, Value((q2_45032 * 0.5))), Value((num(y_45028) - (q2_45032 * 0.8)))}; invoke(t91855, NM(48), SITE(59548), t91856, uint32_t(6)); }); });
(void)({ const Value t91857 = p_45026; ({ const Value t91858[] = {c2_45030, w_45031, x_45027, Value((num(y_45028) - (q2_45032 * 0.3))), add(x_45027, Value((q2_45032 * 0.5))), Value((num(y_45028) - (q2_45032 * 0.3)))}; invoke(t91857, NM(48), SITE(59549), t91858, uint32_t(6)); }); });
(void)({ const Value t91859 = p_45026; ({ const Value t91860[] = {x_45027, add(y_45028, Value((q2_45032 * 0.35))), Value((q2_45032 * 0.26)), c2_45030}; invoke(t91859, NM(231), SITE(59550), t91860, uint32_t(4)); }); });
for (Walk t91861(listed({Value((-1.0)), Value(1.0)})); t91861.next();) { Value m3_45033 = t91861.now();
(void)({ const Value t91862 = p_45026; ({ const Value t91863[] = {c2_45030, w_45031, add(x_45027, Value(((num(m3_45033) * q2_45032) * 0.45))), add(y_45028, Value((q2_45032 * 0.55))), add(x_45027, Value(((num(m3_45033) * q2_45032) * 0.75))), add(y_45028, Value((q2_45032 * 0.4))), add(x_45027, Value((num(m3_45033) * q2_45032))), add(y_45028, Value((q2_45032 * 0.55)))}; invoke(t91862, NM(48), SITE(59551), t91863, uint32_t(8)); }); });
}
(void)({ const Value t91864 = p_45026; ({ const Value t91865[] = {c2_45030, w_45031, Value((num(x_45027) - q2_45032)), add(y_45028, Value(q2_45032)), Value((num(x_45027) - (q2_45032 * 0.5))), add(y_45028, Value((q2_45032 * 0.82))), x_45027, add(y_45028, Value(q2_45032)), add(x_45027, Value((q2_45032 * 0.5))), add(y_45028, Value((q2_45032 * 0.82))), add(x_45027, Value(q2_45032)), add(y_45028, Value(q2_45032))}; invoke(t91864, NM(48), SITE(59552), t91865, uint32_t(12)); }); });
return undefined;
}
// figs 4433
Value w6519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_45483 = c[0]; Value px3_45484 = c[1]; Value py2_45485 = c[2]; Value h4_45486 = c[3]; Value color_45487 = c[4]; Value st4_45488 = c[5]; Value rot_45489 = c[6]; 
return ({ const Value t92624[] = {s2_45483, px3_45484, py2_45485, h4_45486, ({ const Value t92625 = self; ({ const Value t92626[] = {color_45487}; invoke(t92625, NM(128), SITE(60074), t92626, uint32_t(1)); }); }), st4_45488, rot_45489}; call(superGet(HOMECLASS, NM(2508), false, self), self, t92624, uint32_t(7)); });
}
// lin 4463
Value w6527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_45523 = c[0]; Value y02_45524 = c[1]; Value x12_45525 = c[2]; Value y12_45526 = c[3]; Value s2_45527 = restArgs(c, 4); 
Value g_45528 = ({ Arr* t92681 = array(5); t92681->push(x02_45523); t92681->push(y02_45524); t92681->push(x12_45525); t92681->push(y12_45526); spread(t92681, s2_45527); const Value t92681r = call(superGet(HOMECLASS, NM(1062), false, self), self, t92681->a, uint32_t(t92681->n)); keep(t92681); t92681r; });
Value h4_45529 = ({ const Value t92682[] = {element(s2_45527, 0.0)}; call(G.hue_111, undefined, t92682, uint32_t(1)); });
if (truthy(({ const Value t92683 = self; ({ const Value t92684[] = {element(s2_45527, 0.0)}; invoke(t92683, NM(1621), SITE(60103), t92684, uint32_t(1)); }); }))) {
(void)({ const Value t92685 = g_45528; set(self, NM(2536), t92685, SITE(60104)); t92685; });
} else {
if ((less(get(h4_45529, NM(183), SITE(60105)), Value(0.9), 1) && (({ Value t92686 = get(h4_45529, NM(126), SITE(60106)); (num(t92686) - num(get(h4_45529, NM(96), SITE(60107)))); }) > 6.0))) {
(void)({ const Value t92687 = g_45528; set(self, NM(700), t92687, SITE(60108)); t92687; });
}
}
return g_45528;
}
// live 5233
Value w6592(const Call& c) { Globals& G = *now_; (void)c;     Value p_45836 = c[0]; Value S37_45837 = c[1]; Value D9_45838 = c[2]; Value v_45839 = c[3]; 
(void)({ const Value t93876 = p_45836; ({ const Value t93877[] = {get(v_45839, NM(35), SITE(60852)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t93878 = v_45839; ({ const Value t93879[] = {TX(5658), TX(6023)}; invoke(t93878, NM(239), SITE(60853), t93879, uint32_t(2)); }); }), ({ Obj* t93880 = object(2); copyInto(t93880, G.SANS_128); t93880->put(NM(2461), Value(17.0)); Value{t93880}; })}; invoke(t93876, NM(2508), SITE(60854), t93877, uint32_t(6)); }); });
(void)({ const Value t93881 = p_45836; ({ const Value t93882[] = {get(v_45839, NM(899), SITE(60855)), Value((-21.0)), Value(49.8), Value(11.5), TX(5658), ({ Obj* t93883 = object(2); copyInto(t93883, G.SANS_128); t93883->put(NM(2461), Value(34.0)); Value{t93883}; })}; invoke(t93881, NM(2508), SITE(60856), t93882, uint32_t(6)); }); });
(void)({ const Value t93884 = p_45836; ({ const Value t93885[] = {get(v_45839, NM(2517), SITE(60857)), Value((-21.0)), Value(60.0), Value(6.0), TX(6021), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t93884, NM(37), SITE(60858), t93885, uint32_t(6)); }); });
(void)({ const Value t93886 = p_45836; ({ const Value t93887[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t93888[] = {get(v_45839, NM(122), SITE(60859))}; call(G.oilP_116, undefined, t93888, uint32_t(1)); }), TX(5350)}; invoke(t93886, NM(2514), SITE(60860), t93887, uint32_t(7)); }); });
(void)({ const Value t93889 = p_45836; ({ const Value t93890[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t93891[] = {get(v_45839, NM(122), SITE(60861))}; call(G.water_118, undefined, t93891, uint32_t(1)); }), TX(5350)}; invoke(t93889, NM(2514), SITE(60862), t93890, uint32_t(7)); }); });
(void)({ const Value t93892 = p_45836; ({ const Value t93893[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t93894[] = {get(v_45839, NM(122), SITE(60863)), D9_45838}; call(G.fuel_119, undefined, t93894, uint32_t(2)); }), TX(5350)}; invoke(t93892, NM(2514), SITE(60864), t93893, uint32_t(7)); }); });
(void)({ const Value t93895 = p_45836; ({ const Value t93896[] = {Value((-36.0)), Value(0.0), ({ const Value t93897 = p_45836; ({ const Value t93898[] = {S37_45837, get(v_45839, NM(0), SITE(60865))}; invoke(t93897, NM(1385), SITE(60866), t93898, uint32_t(2)); }); }), TX(5209), Value(66.0), Value(5.4), TX(6024), Value(16.0)}; invoke(t93895, NM(552), SITE(60867), t93896, uint32_t(8)); }); });
(void)({ const Value t93899 = p_45836; ({ const Value t93900[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5686)}; invoke(t93899, NM(231), SITE(60868), t93900, uint32_t(4)); }); });
(void)({ const Value t93901 = p_45836; ({ const Value t93902[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5529)}; invoke(t93901, NM(47), SITE(60869), t93902, uint32_t(5)); }); });
return undefined;
}
// pos 6216
Value w6695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46301 = c[0]; Value r_46302 = c[1]; 
return listed({({ const Value t95285 = self; ({ const Value t95286[] = {({ const Value t95287[] = {Value((num(r_46302) / num(get(S37_46301, NM(288), SITE(61764)))))}; call(G.clamp2_98, undefined, t95287, uint32_t(1)); })}; invoke(t95285, NM(83), SITE(61765), t95286, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// place 6472
Value w6721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_46396 = c[0]; 
const Value t95608 = get(self, NM(77), SITE(62001)); needObject(t95608); Value w_46397 = get(t95608, NM(4), SITE(62002)); double h4_46398 = ({ Value t95610 = get(get(self, NM(77), SITE(62003)), NM(182), SITE(62004)); (num(t95610) - num(({ const Value t95609 = get(self, NM(30), SITE(62005)); truthy(t95609) ? t95609 : Value(0.0); }))); }); Value D9_46399 = get(self, NM(217), SITE(62006)); Value S37_46400 = get(self, NM(601), SITE(62007)); const Value t95612 = listOf((truthy(get(self, NM(30), SITE(62008))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t95611[] = {w_46397}; call(G.berth_73, undefined, t95611, uint32_t(1)); }))); Value sl_46401 = element(t95612, 0.0); Value sr_46402 = element(t95612, 1.0); Value eight_46403 = (truthy(get(self, NM(30), SITE(62009))) ? Value(0.0) : call(G.eights_70, undefined, nullptr, uint32_t(0))); double tight2_46404 = ((((!truthy(get(self, NM(30), SITE(62010))) && less(get(G.HUD_63, NM(218), SITE(62011)), Value(0.0), 1)) && less(global(NM(9), SITE(62012)), Value(760.0), 2)) && less(global(NM(10), SITE(62013)), Value(520.0), 1)) ? ((2.0 * Jmin(84.0, Jmax(60.0, (num(w_46397) * 0.185)))) + 8.0) : 0.0); double W8_46405 = (({ double t95614 = ((num(w_46397) - num(sl_46401)) - num(sr_46402)); (t95614 - (truthy(eight_46403) ? 0.0 : (truthy(({ const Value t95613 = get(self, NM(30), SITE(62014)); truthy(t95613) ? t95613 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_46401) ? 16.0 : 8.0) : 0.0))); }) - tight2_46404); double small11_46406 = (truthy(({ const Value t95617 = ({ const Value t95616 = sl_46401; !truthy(t95616) ? t95616 : Value(less(w_46397, Value(380.0), 0)); }); !truthy(t95617) ? t95617 : Value((h4_46398 < 220.0)); })) ? (truthy(({ const Value t95615 = get(G.EYE_75, NM(1784), SITE(62016)); !truthy(t95615) ? t95615 : Value(less(get(G.HUD_63, NM(187), SITE(62017)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_63, NM(187), SITE(62015))) / 2.0)) : 80.0) : 118.0); double T4_46407 = 17.0; double B12_46408 = 16.0; Value ar_46409 = get(D9_46399, NM(2503), SITE(62018)); Value bar3_46410 = ({ const Value t95618 = get(D9_46399, NM(549), SITE(62019)); !t95618.none() ? t95618 : Value((less(ar_46409, Value(1.02), 2) ? 62.0 : (num(ar_46409) * 100.0))); });
double H6_46411 = Jmin((((h4_46398 - T4_46407) - B12_46408) - 2.0), (W8_46405 / num(ar_46409)));
Value edge5_46412 = ({ const Value t95620 = ({ const Value t95619 = get(G.EYE_75, NM(1784), SITE(62020)); !truthy(t95619) ? t95619 : Value(less(get(G.HUD_63, NM(187), SITE(62021)), Value(0.0), 1)); }); !truthy(t95620) ? t95620 : Value(!truthy(get(self, NM(30), SITE(62022)))); });
if (truthy(edge5_46412)) {
(void)(H6_46411 = ({ double t95621 = H6_46411; Jmin(t95621, (num(get(G.HUD_63, NM(187), SITE(62023))) / num(ar_46409))); }));
}
double up6_46414 = 0.0;
if ((((!truthy(row7_46396) && !truthy(get(self, NM(762), SITE(62024)))) && !truthy(({ const Value t95622 = edge5_46412; !truthy(t95622) ? t95622 : Value(less(get(G.HUD_63, NM(187), SITE(62025)), Value(W8_46405), 0)); }))) && ({ double t95623 = H6_46411; (t95623 < (W8_46405 / num(ar_46409))); }))) {
{
double G16_46422 = Jmin(((h4_46398 - B12_46408) - 3.0), (W8_46405 / num(ar_46409)));
if (({ double t95624 = (((num(bar3_46410) * G16_46422) / 200.0) + 48.0); (t95624 < Jmin(((W8_46405 / 2.0) + 2.0), Jmax(((G16_46422 * num(ar_46409)) / 2.0), small11_46406))); })) {
{
(void)(up6_46414 = 1.0);
(void)(H6_46411 = G16_46422);
}
}
}
}
if (((!truthy(get(D9_46399, NM(1755), SITE(62026))) && !truthy(get(D9_46399, NM(1955), SITE(62027)))) && !truthy(get(D9_46399, NM(49), SITE(62028))))) {
{
Value i_46423 = ({ const Value t95625[] = {get(get(self, NM(930), SITE(62029)), NM(110), SITE(62030))}; call(G.bodyOf_89, undefined, t95625, uint32_t(1)); }); Value P14_46424 = element(G.PAIR_143, i_46423); Value R3_46425 = (truthy(P14_46424) ? element(P14_46424, 2.0) : Value(({ double t95627 = (num(get(S37_46400, NM(126), SITE(62031))) * 1.17); (t95627 * num(({ const Value t95626 = element(G.CLEAN_142, i_46423); truthy(t95626) ? t95626 : Value(1.0); }))); }))); Value least_46426 = ({ Value t95628 = G.LEAST_145; element(t95628, (less(global(NM(10), SITE(62032)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room8_46427 = std::floor(Jmin(Jmin((((h4_46398 - T4_46407) - B12_46408) - 2.0), W8_46405), num((truthy(edge5_46412) ? get(G.HUD_63, NM(187), SITE(62033)) : Value(W8_46405))))); Value both_46428 = (less(global(NM(10), SITE(62034)), Value(520.0), 2) ? Value(120.0) : least_46426); double two7_46429 = (truthy(P14_46424) ? Jmin(room8_46427, std::floor(((W8_46405 - 6.0) / 2.0))) : 0.0); double was_46430 = (({ double t95629 = (2.0 * num(R3_46425)); (t95629 * std::floor(H6_46411)); }) / 200.0); Value small__46431 = add(least_46426, Value((less(least_46426, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_46430), small__46431, 0) || (less(Value(two7_46429), both_46428, 3) && (two7_46429 > (was_46430 * 1.12))))) {
{
double d_46432 = Jmin(210.0, (less(Value(two7_46429), both_46428, 3) ? two7_46429 : room8_46427)); double n3_46433 = (less(Value(two7_46429), both_46428, 3) ? 2.0 : 1.0); double wide4_46434 = ((d_46432 * n3_46433) + ((n3_46433 - 1.0) * 6.0)); double half6_46435 = ({ double t95630 = (truthy(eight_46403) ? 80.0 : ((W8_46405 / 2.0) + 2.0)); Jmin(t95630, (truthy(get(self, NM(762), SITE(62035))) ? small11_46406 : Jmax((wide4_46434 / 2.0), small11_46406))); }); double cx2_46436 = f6722(half6_46435, edge5_46412, sl_46401, w_46397, sr_46402); double top3_46437 = Jmax(0.0, Jround(((((h4_46398 - d_46432) - T4_46407) - B12_46408) / 2.0))); double cy2_46438 = ((top3_46437 + T4_46407) + (d_46432 / 2.0)); Value faces3_46439 = Value(array()); Value q2_46440 = ({ const Value t95631 = P14_46424; truthy(t95631) ? t95631 : listed({get(S37_46400, NM(7), SITE(62036)), get(S37_46400, NM(8), SITE(62037)), R3_46425}); });
{ double f3_46441 = 0.0;
for (; (f3_46441 < n3_46433); (f3_46441 = (f3_46441 + 1.0))) {
{
const Value t95635 = listOf(({ const Value t95633 = q2_46440; ({ const Value t95634[] = {Value((f3_46441 * 3.0))}; invoke(t95633, NM(211), SITE(62038), t95634, uint32_t(1)); }); })); Value a2_46442 = element(t95635, 0.0); Value b_46443 = element(t95635, 1.0); Value r_46444 = element(t95635, 2.0); double k2_46445 = ((d_46432 / 2.0) / num(r_46444)); double m3_46446 = (cx2_46436 + ((n3_46433 < 2.0) ? 0.0 : (((({ bool t95637 = ({ Value t95636 = element(q2_46440, 0.0); less(t95636, element(q2_46440, 3.0), 0); }); (t95637 == (f3_46441 == 0.0)); }) ? (-1.0) : 1.0) * (d_46432 + 6.0)) / 2.0)));
(void)({ const Value t95638 = faces3_46439; ({ const Value t95639[] = {made(SHAPE(1190), {Value((m3_46446 - (num(a2_46442) * k2_46445))), Value((cy2_46438 - (num(b_46443) * k2_46445))), Value(k2_46445), Value(m3_46446), Value(cy2_46438), Value((d_46432 / 2.0))})}; invoke(t95638, NM(2), SITE(62039), t95639, uint32_t(1)); }); });
}
} }
return made(SHAPE(1191), {Value(cx2_46436), Value(cy2_46438), get(element(faces3_46439, 0.0), NM(135), SITE(62040)), faces3_46439, Value(d_46432), Value(half6_46435), Value((truthy(get(self, NM(762), SITE(62041))) ? 0.0 : top3_46437)), Value((truthy(eight_46403) ? h4_46398 : (((top3_46437 + T4_46407) + d_46432) + B12_46408))), Value(W8_46405)});
}
}
}
}
(void)(H6_46411 = std::floor(H6_46411));
double all6_46415 = ({ double t95640 = (H6_46411 + B12_46408); (t95640 + (truthy(up6_46414) ? 1.0 : T4_46407)); }); double top2_46416 = Jmax(0.0, Jround(((h4_46398 - all6_46415) / 2.0))); double k_46417 = (H6_46411 / 200.0); double half5_46418 = ({ double t95641 = (truthy(eight_46403) ? 80.0 : ((W8_46405 / 2.0) + 2.0)); Jmin(t95641, (truthy(get(self, NM(762), SITE(62042))) ? small11_46406 : Jmax(((H6_46411 * num(ar_46409)) / 2.0), small11_46406))); });
double cx_46419 = f6722(half5_46418, edge5_46412, sl_46401, w_46397, sr_46402); double cy_46420 = ({ double t95642 = (top2_46416 + (truthy(up6_46414) ? 1.0 : T4_46407)); (t95642 + (H6_46411 / 2.0)); });
return made(SHAPE(1191), {Value(cx_46419), Value(cy_46420), Value(k_46417), listed({made(SHAPE(1192), {Value(cx_46419), Value(cy_46420), Value(k_46417)})}), Value(H6_46411), Value(half5_46418), Value((truthy(get(self, NM(762), SITE(62043))) ? 0.0 : (truthy(up6_46414) ? Jmax(0.0, top2_46416) : top2_46416))), Value((truthy(eight_46403) ? h4_46398 : (({ double t95643 = (top2_46416 + (truthy(up6_46414) ? 1.0 : T4_46407)); (t95643 + H6_46411); }) + B12_46408))), Value(W8_46405)});
}
// lights 6834
Value w6750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46611 = c[0]; Value L3_46612 = c[1]; Value kind3_46613 = c[2]; Value D9_46614 = c[3]; Value f3_46615 = c[4]; Value now4_46616 = c[5]; Value flash4_46617 = c[6]; Value on13_46618 = c[7]; 
Value R3_46619 = (truthy(get(self, NM(762), SITE(62612))) ? Value(({ double t96128 = (num(get(L3_46612, NM(770), SITE(62607))) / 2.0); Jmin(t96128, num(get(L3_46612, NM(345), SITE(62608)))); })) : (truthy(get(self, NM(276), SITE(62611))) ? get(L3_46612, NM(345), SITE(62609)) : Value((num(get(L3_46612, NM(345), SITE(62610))) - 52.0)))); Value cx_46620 = ({ Value t96134 = get(L3_46612, NM(1058), SITE(62613)); add(t96134, ({ const Value t96129[] = {Value((truthy(get(L3_46612, NM(2545), SITE(62620))) ? ({ Value t96133 = ({ Value t96132 = get(element(get(L3_46612, NM(2545), SITE(62614)), 0.0), NM(7), SITE(62615)); add(t96132, Value(({ Value t96131 = ({ const Value t96130 = get(get(self, NM(601), SITE(62616)), NM(7), SITE(62617)); truthy(t96130) ? t96130 : Value(0.0); }); (num(t96131) * num(get(L3_46612, NM(135), SITE(62618)))); }))); }); (num(t96133) - num(get(L3_46612, NM(1058), SITE(62619)))); }) : 0.0)), Value((-Jmax(0.0, (num(R3_46619) - 34.0)))), Value(Jmax(0.0, (num(R3_46619) - 34.0)))}; call(G.clamp2_98, undefined, t96129, uint32_t(3)); })); }); double W8_46621 = ({ double t96136 = Jmin(((num(R3_46619) - std::fabs((num(cx_46620) - num(get(L3_46612, NM(1058), SITE(62621)))))) * 2.0), 230.0); (t96136 - (truthy(({ const Value t96135 = get(self, NM(762), SITE(62622)); truthy(t96135) ? t96135 : get(self, NM(276), SITE(62623)); })) ? 12.0 : 0.0)); }); Value y_46622 = add(get(L3_46612, NM(13), SITE(62624)), Value(7.0));
if (!truthy(on13_46618)) {
{
(void)(f3_46615 = Value(0.0));
(void)(now4_46616 = Value(false));
}
}
Value bed3_46624 = Value(function(w6752, "bed3", 2, {x_46611, cx_46620, y_46622, self}, 2));
if (equal(kind3_46613, TX(1334))) {
{
(void)({ const Value t96137[] = {Value(8.0), Value(8.0)}; call(bed3_46624, undefined, t96137, uint32_t(2)); });
(void)f6751(cx_46620, 5.0, TX(5139), ({ const Value t96139 = ({ const Value t96138 = now4_46616; !truthy(t96138) ? t96138 : flash4_46617; }); truthy(t96139) ? t96139 : Value(less(f3_46615, Value(1.0), 3)); }), x_46611, y_46622);
return undefined;
}
}
if (equal(kind3_46613, TX(1966))) {
{
const Value t96141 = listOf(({ const Value t96140 = get(D9_46614, NM(72), SITE(62625)); truthy(t96140) ? t96140 : listed({TX(5139), Value(5.0)}); })); Value c2_46635 = element(t96141, 0.0); Value n4_46636 = element(t96141, 1.0); double g2_46637 = ({ double t96142 = (less(n4_46636, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t96142, (W8_46621 / num(n4_46636))); });
(void)({ const Value t96143[] = {Value((((num(n4_46636) * g2_46637) / 2.0) + 1.0)), Value(7.0)}; call(bed3_46624, undefined, t96143, uint32_t(2)); });
{ double i_46638 = 0.0;
for (; less(Value(i_46638), n4_46636, 0); (i_46638 = (i_46638 + 1.0))) {
(void)({ Value t96147 = add(cx_46620, Value((({ double t96145 = i_46638; (t96145 - ((num(n4_46636) - 1.0) / 2.0)); }) * g2_46637))); f6751(t96147, Jmin(4.0, (g2_46637 * 0.31)), c2_46635, (truthy(now4_46616) ? flash4_46617 : Value(({ Value t96146 = f3_46615; less(t96146, Value(((i_46638 + 0.5) / num(n4_46636))), 1); }))), x_46611, y_46622); });
} }
return undefined;
}
}
if (equal(kind3_46613, TX(5021))) {
{
double n4_46639 = 13.0; double g2_46640 = Jmin(14.0, (W8_46621 / n4_46639));
(void)({ const Value t96148[] = {Value((((n4_46639 * g2_46640) / 2.0) + 1.0)), Value(7.0)}; call(bed3_46624, undefined, t96148, uint32_t(2)); });
{ double i_46641 = 0.0;
for (; (i_46641 < n4_46639); (i_46641 = (i_46641 + 1.0))) {
{
double e_46642 = (({ double t96150 = i_46641; Jmin(t96150, ((n4_46639 - 1.0) - i_46641)); }) / 6.0);
(void)({ Value t96151 = add(cx_46620, Value(((i_46641 - 6.0) * g2_46640))); Value t96152 = (truthy(now4_46616) ? TX(6340) : ((e_46642 < 0.34) ? TX(5877) : ((e_46642 < 0.67) ? TX(6341) : TX(5139)))); f6751(t96151, Jmin(3.6, (g2_46640 * 0.31)), t96152, (truthy(now4_46616) ? flash4_46617 : Value(less(f3_46615, Value(((e_46642 * 0.92) + 0.05)), 1))), x_46611, y_46622); });
}
} }
return undefined;
}
}
double n3_46625 = 15.0; double g_46626 = 3.0; double w_46627 = ((W8_46621 - (g_46626 * (n3_46625 - 1.0))) / n3_46625); double lit6_46628 = Jround((num(f3_46615) * n3_46625));
(void)({ const Value t96153[] = {Value(((W8_46621 / 2.0) + 5.0)), Value(7.0)}; call(bed3_46624, undefined, t96153, uint32_t(2)); });
{ double i_46643 = 0.0;
for (; (i_46643 < n3_46625); (i_46643 = (i_46643 + 1.0))) {
{
(void)({ const Value t96155 = (truthy(now4_46616) ? (truthy(flash4_46617) ? TX(6342) : get(G.C_30, NM(899), SITE(62626))) : ((i_46643 < lit6_46628) ? ((i_46643 < 6.0) ? get(G.C_30, NM(1866), SITE(62627)) : ((i_46643 < 11.0) ? get(G.C_30, NM(36), SITE(62628)) : get(G.C_30, NM(1097), SITE(62629)))) : TX(6343))); set(x_46611, NM(25), t96155, SITE(62630)); t96155; });
(void)({ const Value t96156 = x_46611; ({ const Value t96157[] = {Value(({ double t96158 = (num(cx_46620) - (W8_46621 / 2.0)); (t96158 + (i_46643 * (w_46627 + g_46626))); })), Value((num(y_46622) - 4.0)), Value(w_46627), Value(8.0)}; invoke(t96156, NM(44), SITE(62631), t96157, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 8061
Value w6904(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t97629 = self; ({ const Value t97630[] = {(truthy(get(global(NM(5), SITE(64010)), NM(952), SITE(64011))) ? TX(6446) : TX(6447))}; invoke(t97629, NM(2035), SITE(64012), t97630, uint32_t(1)); }); });
(void)({ const double t97631 = 0.0; set(self, NM(1271), Value(t97631), SITE(64013)); t97631; });
if (truthy(get(global(NM(5), SITE(64014)), NM(952), SITE(64015)))) {
(void)({ const Value t97632 = self; ({ const Value t97633[] = {Value(true)}; invoke(t97632, NM(2318), SITE(64016), t97633, uint32_t(1)); }); });
}
return undefined;
}
// parts2 8329
Value w6939(const Call& c) { Globals& G = *now_; (void)c;     Value A3_47382 = c[0]; Value s2_47383 = c[1]; Value key7_47384 = c[2]; 
if (!truthy(A3_47382)) {
return G.START_210;
}
Value M7_47385 = get(A3_47382, NM(1668), SITE(64335)); Value sky2_47386 = get(M7_47385, NM(321), SITE(64336)); double land_47387 = ({ double t97956 = (0.67 * num(({ const Value t97954[] = {get(M7_47385, NM(197), SITE(64337)), Value((num(s2_47383) - 30.0)), add(s2_47383, Value(700.0)), Value(100.0)}; call(G.span_214, undefined, t97954, uint32_t(4)); }))); (t97956 + (0.33 * num(({ const Value t97955[] = {get(M7_47385, NM(621), SITE(64338)), Value((num(s2_47383) - 30.0)), add(s2_47383, Value(700.0)), Value(200.0)}; call(G.span_214, undefined, t97955, uint32_t(4)); })))); }); bool up6_47388 = less(get(M7_47385, NM(2616), SITE(64339)), Value(0.0), 1);
Value v_47389 = listed({Value((equal(get(M7_47385, NM(2636), SITE(64340)), null) ? 0.0 : 1.0)), Value((up6_47388 ? land_47387 : 0.0)), (up6_47388 ? ({ const Value t97957[] = {get(M7_47385, NM(197), SITE(64341)), Value((num(s2_47383) - 30.0)), add(s2_47383, Value(260.0)), Value(100.0), G.built_215}; call(G.span_214, undefined, t97957, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky2_47386) ? 0.0 : (truthy(element(get(sky2_47386, NM(135), SITE(64343)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t97958 = get(sky2_47386, NM(2637), SITE(64342)); truthy(t97958) ? t97958 : Value(0.0); })))))), Value((truthy(({ Value t97960; t97960 = ({ const Value t97963 = ({ const Value t97961 = get(M7_47385, NM(1391), SITE(64344)); ({ const Value t97962[] = {key7_47384}; invoke(t97961, NM(176), SITE(64345), t97962, uint32_t(1)); }); }); if (t97963.none()) goto L97959; get(t97963, NM(531), SITE(64346)); }); L97959: t97960; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_47382, NM(4), SITE(64347)), NM(92), SITE(64348)))) {
return ({ const Value t97964 = G.WORDS_209; ({ const Value t97965[] = {Value(function(w6940, "", 2, {v_47389}, 2))}; invoke(t97964, NM(16), SITE(64349), t97965, uint32_t(1)); }); });
}
return ({ const Value t97966 = G.WORDS_209; ({ const Value t97967[] = {Value(function(w6941, "", 2, {v_47389}, 2))}; invoke(t97966, NM(16), SITE(64350), t97967, uint32_t(1)); }); });
}
// lotOf 9223
Value w7025(const Call& c) { Globals& G = *now_; (void)c;     Value look7_47936 = c[0]; 
return ({ const Value t99019 = element(G.CELL2_307, look7_47936); truthy(t99019) ? t99019 : Value(15.0); });
}
// box 9991
Value w7072(const Call& c) { (void)c;     Value L3_48100 = c[0]; 
double a2_48101 = 9.0; double b_48102 = (-9.0); double d_48103 = 9.0; double e_48104 = (-9.0);
for (Walk t99250(L3_48100); t99250.next();) { Value l_48105 = t99250.now();
for (Walk t99251(l_48105); t99251.next();) { const Value t99252 = listOf(t99251.now()); Value x_48106 = element(t99252, 0.0); Value y_48107 = element(t99252, 1.0);
{
(void)(a2_48101 = Jmin(a2_48101, num(x_48106)));
(void)(b_48102 = Jmax(b_48102, num(x_48106)));
(void)(d_48103 = Jmin(d_48103, num(y_48107)));
(void)(e_48104 = Jmax(e_48104, num(y_48107)));
}
}
}
return listed({Value(a2_48101), Value(b_48102), Value(d_48103), Value(e_48104)});
}
// function 13748
Value w7330(const Call& c) { (void)c;     Value p_49531 = c[0]; 
return element(p_49531, 0.0);
}
// slab 16710
Value w7513(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51023 = c[0]; Value r_51024 = c[1]; Value s2_51025 = c[2]; 
{ double e_51026 = 0.0;
for (; ({ double t107215 = e_51026; (t107215 < (1.0 + double(i32((num(({ const Value t107214[] = {Value(2.0)}; call(r_51024, undefined, t107214, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_51026 = (e_51026 + 1.0))) {
{
double a2_51027 = ((-22.0) + (e_51026 * 24.0)); double f3_51028 = (6.0 + double(i32((num(({ const Value t107216[] = {s2_51025, Value(e_51026)}; call(G.hash_226, undefined, t107216, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_51029 = (16.0 + (5.0 * num(({ const Value t107217[] = {s2_51025, Value(e_51026), Value(1.0)}; call(G.hash_226, undefined, t107217, uint32_t(3)); }))));
(void)({ const Value t107218 = P14_51023; ({ const Value t107219[] = {Value(a2_51027), Value((-1.0)), Value(w_51029), Value(((f3_51028 * 2.9) + 2.0)), ({ Value t107221 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t107221, double(i32((num(({ const Value t107220[] = {s2_51025, Value(e_51026), Value(2.0)}; call(G.hash_226, undefined, t107220, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t107218, NM(82), SITE(70651), t107219, uint32_t(5)); }); });
(void)({ const Value t107222 = P14_51023; ({ const Value t107223[] = {Value((a2_51027 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_51029 / 3.4)) | i32(0.0)))), Value(f3_51028), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_51025, Value((e_51026 * 3.0)))}; invoke(t107222, NM(254), SITE(70652), t107223, uint32_t(9)); }); });
(void)({ const Value t107224 = P14_51023; ({ const Value t107225[] = {Value((a2_51027 + (w_51029 * 0.4))), Value(((f3_51028 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t107224, NM(82), SITE(70653), t107225, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 17329
Value w7568(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51283 = c.fn->held_()[0];  Value K_51284 = c[0]; Value i_51285 = c[1]; Value T4_51286 = c[2]; 
if ((!truthy(({ const Value t107726[] = {K_51284}; call(G.dug_630, undefined, t107726, uint32_t(1)); })) || less(({ const Value t107727[] = {K_51284, i_51285}; call(G.inPit_629, undefined, t107727, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t107728 = G.sights2_579; const Value t107729 = element(t107728, k_51283); ({ const Value t107730[] = {K_51284, i_51285, T4_51286}; call(t107729, t107728, t107730, uint32_t(3)); }); });
} else {
if (less(({ const Value t107731[] = {K_51284, i_51285}; call(G.inPit_629, undefined, t107731, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t107732 = G.sights2_579; ({ Arr* t107733 = array(2); t107733->push(K_51284); spread(t107733, ({ const Value t107734[] = {K_51284, i_51285, T4_51286, Value((520.0 + (90.0 * num(({ const Value t107735 = T4_51286; ({ const Value t107736[] = {Value(40.0)}; invoke(t107735, NM(126), SITE(70984), t107736, uint32_t(1)); }); })))))}; call(G.move_627, undefined, t107734, uint32_t(4)); })); const Value t107733r = invoke(t107732, NM(2674), SITE(70985), t107733->a, uint32_t(t107733->n)); keep(t107733); t107733r; }); });
}
}
return undefined;
}
// autumn 17337
Value w7577(const Call& c) { (void)c;     Value e_51295 = c[0]; 
return Value((less(get(e_51295, NM(333), SITE(70996)), Value(244.0), 1) && less(get(e_51295, NM(333), SITE(70997)), Value(330.0), 0)));
}
// bonfire 18447
Value w7655(const Call& c) { Globals& G = *now_; (void)c;     Value K_51716 = c[0]; Value q2_51717 = c[1]; Value T4_51718 = c[2]; 
Value P14_51719 = f126(K_51716, T4_51718, undefined);
(void)({ const Value t108819 = T4_51718; ({ const Value t108820[] = {get(T4_51718, NM(7), SITE(71692)), get(T4_51718, NM(8), SITE(71693)), Value(4.0)}; invoke(t108819, NM(315), SITE(71694), t108820, uint32_t(3)); }); });
{ double e_51722 = 0.0;
for (; (e_51722 < 26.0); (e_51722 = (e_51722 + 1.0))) {
{
double u_51723 = Jmod((e_51722 * 0.618), 1.0); double a2_51724 = ((-3.7) + (7.4 * u_51723)); double h4_51725 = (1.0 + ({ double t108825 = (2.7 * std::sin((M_PI * num(({ const Value t108822[] = {Value((0.06 + (0.88 * u_51723)))}; call(G.clamp4_222, undefined, t108822, uint32_t(1)); }))))); (t108825 * (0.75 + (0.35 * num(({ const Value t108823 = T4_51718; ({ const Value t108824[] = {Value(e_51722)}; invoke(t108823, NM(126), SITE(71695), t108824, uint32_t(1)); }); }))))); })); double lean5_51726 = ({ double t108830 = ((0.5 - u_51723) * num(add(Value(1.6), ({ const Value t108826 = T4_51718; ({ const Value t108827[] = {Value((e_51722 + 30.0))}; invoke(t108826, NM(126), SITE(71696), t108827, uint32_t(1)); }); })))); (t108830 + ((num(({ const Value t108828 = T4_51718; ({ const Value t108829[] = {Value((e_51722 + 60.0))}; invoke(t108828, NM(126), SITE(71697), t108829, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t108831 = P14_51719; ({ const Value t108832[] = {listed({listed({listed({Value(a2_51724), Value(0.0)}), listed({Value((a2_51724 + lean5_51726)), Value(h4_51725)})})}), ({ Value t108833 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t108833, double(i32(e_51722) & i32(3.0))); }), Value(Jmax(1.2, ({ double t108836 = (0.12 + (0.14 * num(({ const Value t108834 = T4_51718; ({ const Value t108835[] = {Value((e_51722 + 90.0))}; invoke(t108834, NM(126), SITE(71698), t108835, uint32_t(1)); }); })))); (t108836 * num(get(T4_51718, NM(235), SITE(71699)))); })))}; invoke(t108831, NM(246), SITE(71700), t108832, uint32_t(3)); }); });
}
} }
(void)({ const Value t108837 = P14_51719; ({ const Value t108838[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t108837, NM(245), SITE(71701), t108838, uint32_t(3)); }); });
{ double e_51727 = 0.0;
for (; (e_51727 < 14.0); (e_51727 = (e_51727 + 1.0))) {
{
Value u_51728 = ({ const Value t108840 = T4_51718; ({ const Value t108841[] = {Value((e_51727 + 120.0))}; invoke(t108840, NM(126), SITE(71702), t108841, uint32_t(1)); }); }); double a2_51729 = ((-3.0) + (5.2 * num(u_51728)));
(void)({ const Value t108842 = P14_51719; ({ const Value t108843[] = {listed({listed({listed({Value(a2_51729), Value((0.15 + ({ double t108846 = (1.5 * std::sin((M_PI * num(u_51728)))); (t108846 * num(({ const Value t108844 = T4_51718; ({ const Value t108845[] = {Value((e_51727 + 140.0))}; invoke(t108844, NM(126), SITE(71703), t108845, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_51729 + 0.9)), ({ const Value t108847 = T4_51718; ({ const Value t108848[] = {Value(e_51727)}; invoke(t108847, NM(126), SITE(71704), t108848, uint32_t(1)); }); })), Value((0.3 + ({ double t108851 = (1.7 * std::sin((M_PI * num(u_51728)))); (t108851 * num(({ const Value t108849 = T4_51718; ({ const Value t108850[] = {Value((e_51727 + 160.0))}; invoke(t108849, NM(126), SITE(71705), t108850, uint32_t(1)); }); }))); })))})})}), ({ Value t108852 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t108852, Jmod(e_51727, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T4_51718, NM(235), SITE(71706))))))}; invoke(t108842, NM(246), SITE(71707), t108843, uint32_t(3)); }); });
}
} }
double on13_51720 = ({ double t108859 = ({ double t108857 = ({ Value t108856 = ({ const Value t108853 = get(K_51716, NM(171), SITE(71708)); ({ const Value t108854[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t108853, NM(101), SITE(71709), t108854, uint32_t(4)); }); }); (num(t108856) * (1.0 - num(({ const Value t108855[] = {get(K_51716, NM(102), SITE(71710)), Value(23.0), Value(23.9)}; call(G.ease_225, undefined, t108855, uint32_t(3)); })))); }); (t108857 * (less(get(K_51716, NM(102), SITE(71711)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t108859 * (1.0 - num(({ const Value t108858[] = {get(get(K_51716, NM(120), SITE(71712)), NM(103), SITE(71713)), Value(0.1), Value(0.4)}; call(G.ease_225, undefined, t108858, uint32_t(3)); })))); });
if ((on13_51720 < 0.02)) {
return undefined;
}
(void)({ const Value t108860 = P14_51719; ({ const Value t108861[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on13_51720)), Value(0.1)}; invoke(t108860, NM(259), SITE(71714), t108861, uint32_t(6)); }); });
const Value t108862 = K_51716; needObject(t108862); Value c2_51721 = get(t108862, NM(128), SITE(71715));
for (Walk t108863(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t108863.next();) { const Value t108864 = listOf(t108863.now()); Value w_51730 = element(t108864, 0.0); Value h4_51731 = element(t108864, 1.0); Value q1_51732 = element(t108864, 2.0);
{
(void)({ const Value t108865 = c2_51721; invoke(t108865, NM(159), SITE(71716), nullptr, uint32_t(0)); });
(void)({ const Value t108866 = c2_51721; ({ const Value t108867[] = {({ const Value t108868 = P14_51719; ({ const Value t108869[] = {Value((-num(w_51730)))}; invoke(t108868, NM(83), SITE(71717), t108869, uint32_t(1)); }); }), ({ const Value t108870 = P14_51719; ({ const Value t108871[] = {Value(0.4)}; invoke(t108870, NM(241), SITE(71718), t108871, uint32_t(1)); }); })}; invoke(t108866, NM(166), SITE(71719), t108867, uint32_t(2)); }); });
{ double e_51733 = 0.0;
for (; (e_51733 <= 8.0); (e_51733 = (e_51733 + 1.0))) {
{
double u_51734 = (e_51733 / 8.0);
(void)({ const Value t108873 = c2_51721; ({ const Value t108874[] = {({ const Value t108875 = P14_51719; ({ const Value t108876[] = {({ Value t108879 = ({ const Value t108877[] = {Value((-num(w_51730))), w_51730, Value(u_51734)}; call(G.mix3_223, undefined, t108877, uint32_t(3)); }); add(t108879, Value((0.14 * std::sin(({ double t108878 = (num(get(K_51716, NM(123), SITE(71720))) * 9.0); (t108878 + e_51733); }))))); })}; invoke(t108875, NM(83), SITE(71721), t108876, uint32_t(1)); }); }), ({ const Value t108880 = P14_51719; ({ const Value t108881[] = {Value((0.4 + ({ double t108883 = (num(h4_51731) * Jpow(std::sin((M_PI * u_51734)), 0.7)); (t108883 * (truthy(double(i32(e_51733) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t108882 = (num(get(K_51716, NM(123), SITE(71722))) * 11.0); (t108882 + (e_51733 * 2.0)); })))))); })))}; invoke(t108880, NM(241), SITE(71723), t108881, uint32_t(1)); }); })}; invoke(t108873, NM(165), SITE(71724), t108874, uint32_t(2)); }); });
}
} }
(void)({ const Value t108884 = c2_51721; ({ const Value t108885[] = {({ const Value t108886 = P14_51719; ({ const Value t108887[] = {w_51730}; invoke(t108886, NM(83), SITE(71725), t108887, uint32_t(1)); }); }), ({ const Value t108888 = P14_51719; ({ const Value t108889[] = {Value(0.4)}; invoke(t108888, NM(241), SITE(71726), t108889, uint32_t(1)); }); })}; invoke(t108884, NM(165), SITE(71727), t108885, uint32_t(2)); }); });
(void)({ const Value t108890 = c2_51721; invoke(t108890, NM(164), SITE(71728), nullptr, uint32_t(0)); });
(void)({ const Value t108893 = ({ const Value t108891 = K_51716; ({ const Value t108892[] = {q1_51732, Value((0.82 * on13_51720))}; invoke(t108891, NM(233), SITE(71729), t108892, uint32_t(2)); }); }); set(c2_51721, NM(25), t108893, SITE(71730)); t108893; });
(void)({ const Value t108894 = c2_51721; invoke(t108894, NM(161), SITE(71731), nullptr, uint32_t(0)); });
}
}
{ double e_51735 = 0.0;
for (; (e_51735 < 8.0); (e_51735 = (e_51735 + 1.0))) {
(void)({ const Value t108896[] = {K_51716, q2_51717, Value(({ double t108897 = ((e_51735 < 4.0) ? (-9.0) : 4.4); (t108897 + (Jmod(e_51735, 4.0) * 1.2)); })), made(SHAPE(1304), {Value(((e_51735 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_51735, 3.0) == 1.0) ? TX(623) : ({ 0.0; undefined; })), Value(3.0), ({ Value t108898 = listed({TX(6542), TX(6599), TX(6628)}); element(t108898, Jmod(e_51735, 3.0)); })}), Value(e_51735)}; call(G.one2_644, undefined, t108896, uint32_t(5)); });
} }
return undefined;
}
// breakdown 18514
Value w7658(const Call& c) { Globals& G = *now_; (void)c;     Value K_51755 = c[0]; Value q2_51756 = c[1]; Value T4_51757 = c[2]; 
(void)({ const Value t108971 = K_51755; ({ const Value t108972[] = {made(SHAPE(434), {({ Value t108973 = listed({TX(2058), TX(2255), TX(2057), TX(6555)}); element(t108973, Jmod(std::fabs(num(get(q2_51756, NM(110), SITE(71783)))), 4.0)); }), get(q2_51756, NM(77), SITE(71784)), Value(1.0), Value(0.0), Value(4.3), ({ Value t108974 = listed({TX(6633), TX(238), TX(6634), TX(6635)}); element(t108974, Jmod(std::fabs(num(get(q2_51756, NM(110), SITE(71785)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_51756, NM(108), SITE(71786)), get(T4_51757, NM(1435), SITE(71787))}; invoke(t108971, NM(1476), SITE(71788), t108972, uint32_t(3)); }); });
Value P14_51758 = f126(K_51755, T4_51757, undefined);
{
Value d_51759 = ({ Value t108976 = made(SHAPE(1306), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t108976, ({ Value t108975 = listed({TX(2058), TX(2255), TX(2057), TX(6555)}); element(t108975, Jmod(std::fabs(num(get(q2_51756, NM(110), SITE(71789)))), 4.0)); })); });
(void)({ const Value t108977 = P14_51758; ({ const Value t108978[] = {listed({listed({d_51759, Value(1.02)}), listed({add(d_51759, Value(0.72)), Value(1.82)}), listed({add(d_51759, Value(0.8)), Value(1.76)}), listed({add(d_51759, Value(0.1)), Value(0.96)})}), ({ const Value t108982 = ({ const Value t108980 = ({ Value t108979 = listed({TX(6633), TX(238), TX(6634), TX(6635)}); element(t108979, Jmod(std::fabs(num(get(q2_51756, NM(110), SITE(71790)))), 4.0)); }); ({ const Value t108981[] = {regex(TX(6636), "g")}; invoke(t108980, NM(1045), SITE(71791), t108981, uint32_t(1)); }); }); ({ const Value t108983[] = {Value(function(w7659, "", 1, {}, 2))}; invoke(t108982, NM(16), SITE(71792), t108983, uint32_t(1)); }); })}; invoke(t108977, NM(245), SITE(71793), t108978, uint32_t(2)); }); });
(void)({ const Value t108984 = P14_51758; ({ const Value t108985[] = {listed({listed({listed({add(d_51759, Value(0.62)), Value(1.68)}), listed({add(d_51759, Value(0.85)), Value(0.92)})})}), get(P14_51758, NM(239), SITE(71794)), Value(0.8)}; invoke(t108984, NM(246), SITE(71795), t108985, uint32_t(3)); }); });
}
(void)({ const Value t108986 = P14_51758; ({ const Value t108987[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t108986, NM(245), SITE(71796), t108987, uint32_t(2)); }); });
(void)({ const Value t108988 = P14_51758; ({ const Value t108989[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t108988, NM(260), SITE(71797), t108989, uint32_t(7)); }); });
(void)({ const Value t108990[] = {K_51755, q2_51756, Value(3.0), made(SHAPE(1307), {TX(59), Value((-1.0)), TX(6618)})}; call(G.one2_644, undefined, t108990, uint32_t(4)); });
if (less(({ const Value t108991 = T4_51757; ({ const Value t108992[] = {Value(3.0)}; invoke(t108991, NM(126), SITE(71798), t108992, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t108993[] = {K_51755, q2_51756, Value((-3.2)), made(SHAPE(1307), {TX(61), Value(1.0), TX(6618)}), Value(1.0)}; call(G.one2_644, undefined, t108993, uint32_t(5)); });
}
if ((std::sin((num(get(K_51755, NM(123), SITE(71799))) * 5.0)) > 0.0)) {
{
(void)({ const Value t108994 = P14_51758; ({ const Value t108995[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t108994, NM(257), SITE(71800), t108995, uint32_t(6)); }); });
(void)({ const Value t108996 = P14_51758; ({ const Value t108997[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t108996, NM(257), SITE(71801), t108997, uint32_t(6)); }); });
}
}
return undefined;
}
// function 18638
Value w7675(const Call& c) { (void)c;   const Value h4_51828 = c.fn->held_()[0];  Value s2_51829 = c[0]; 
Value m3_51830 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_51831 = (4.0 + double(i32((num(({ const Value t109139[] = {s2_51829, Value(1.0)}; call(h4_51828, undefined, t109139, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_51832 = 0.0;
for (; (i_51832 < n3_51831); (i_51832 = (i_51832 + 1.0))) {
{
double y_51833 = (0.56 + ((0.38 * i_51832) / (n3_51831 - 1.0))); double w_51834 = ({ double t109142 = (0.25 - ((0.15 * i_51832) / n3_51831)); (t109142 * (0.75 + (0.5 * num(({ const Value t109141[] = {s2_51829, Value(i_51832), Value(2.0)}; call(h4_51828, undefined, t109141, uint32_t(3)); }))))); }); double x_51835 = ({ double t109144 = ((num(({ const Value t109143[] = {s2_51829, Value(i_51832), Value(3.0)}; call(h4_51828, undefined, t109143, uint32_t(3)); })) - 0.5) * 0.2); (t109144 * (1.0 - (i_51832 / n3_51831))); }); Value l_51836 = Value(array());
{ double e_51837 = 0.0;
for (; (e_51837 < 14.0); (e_51837 = (e_51837 + 1.0))) {
{
double a2_51838 = (((e_51837 / 14.0) * M_PI) * 2.0); double r_51839 = (0.82 + (0.3 * num(({ const Value t109146[] = {s2_51829, Value(({ double t109147 = (i_51832 * 20.0); (t109147 + e_51837); }))}; call(h4_51828, undefined, t109146, uint32_t(2)); }))));
(void)({ const Value t109148 = l_51836; ({ const Value t109149[] = {listed({Value((x_51835 + ((std::cos(a2_51838) * w_51834) * r_51839))), Value((y_51833 + (((std::sin(a2_51838) * 0.09) * r_51839) * ((std::sin(a2_51838) < 0.0) ? 0.55 : 1.0))))})}; invoke(t109148, NM(2), SITE(71858), t109149, uint32_t(1)); }); });
}
} }
(void)({ const Value t109150 = m3_51830; ({ const Value t109151[] = {l_51836}; invoke(t109150, NM(2), SITE(71859), t109151, uint32_t(1)); }); });
}
} }
return ({ const Value t109152 = global(NM(50), SITE(71860)); ({ const Value t109153[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {m3_51830})}; invoke(t109152, NM(427), SITE(71861), t109153, uint32_t(2)); }); });
}
// honk 20852
Value w7748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52004 = c[0]; Value how_52005 = c[1]; Value why_52006 = c[2]; 
Value c2_52007 = ({ const Value t109425[] = {o_52004}; call(G.classOf_746, undefined, t109425, uint32_t(1)); });
if (truthy(({ const Value t109426 = G.SILENT_745; ({ const Value t109427[] = {get(o_52004, NM(135), SITE(72024))}; invoke(t109426, NM(57), SITE(72025), t109427, uint32_t(1)); }); }))) {
return Value(false);
}
Value own8_52008 = ({ const Value t109431 = ({ Value t109429; t109429 = ({ const Value t109430 = get(get(self, NM(1154), SITE(72026)), NM(1549), SITE(72027)); if (t109430.none()) goto L109428; element(t109430, c2_52007); }); L109428: t109429; }); truthy(t109431) ? t109431 : element(G.SETS_743, c2_52007); });
Value name_52009 = element(own8_52008, ({ Value t109432 = get(o_52004, NM(49), SITE(72028)); Jmod(num(t109432), num(lengthOf(own8_52008, SITE(72029)))); }));
if (({ Value t109433 = name_52009; equal(t109433, get(self, NM(1271), SITE(72030))); })) {
(void)(name_52009 = element(own8_52008, ({ Value t109434 = add(get(o_52004, NM(49), SITE(72031)), Value(1.0)); Jmod(num(t109434), num(lengthOf(own8_52008, SITE(72032)))); })));
}
if (({ Value t109435 = name_52009; equal(t109435, get(self, NM(1271), SITE(72033))); })) {
return Value(false);
}
if (truthy(({ const Value t109439 = ({ const bool t109438 = (equal(c2_52007, TX(1285)) && equal(how_52005, Value(G.LONG_751))); !t109438 ? Value(t109438) : ({ const Value t109436 = own8_52008; ({ const Value t109437[] = {TX(6655)}; invoke(t109436, NM(277), SITE(72034), t109437, uint32_t(1)); }); }); }); !truthy(t109439) ? t109439 : Value(!equal(get(self, NM(1271), SITE(72035)), TX(6655))); }))) {
(void)(name_52009 = TX(6655));
}
(void)({ const Value t109440 = name_52009; set(self, NM(1271), t109440, SITE(72036)); t109440; });
(void)({ Value t109443 = get(self, NM(2278), SITE(72038)); ({ const Value t109442 = add(({ const Value t109441 = element(get(self, NM(2278), SITE(72037)), why_52006); truthy(t109441) ? t109441 : Value(0.0); }), Value(1.0)); put(t109443, why_52006, t109442); t109442; }); });
(void)({ const Value t109444 = get(self, NM(830), SITE(72039)); ({ const Value t109445[] = {made(SHAPE(1311), {TX(306), ({ Value t109446 = G.number_741; element(t109446, name_52009); }), name_52009, how_52005, Value(({ Value t109447 = get(o_52004, NM(77), SITE(72040)); (num(t109447) - num(get(get(self, NM(830), SITE(72041)), NM(77), SITE(72042)))); })), ({ const Value t109448 = self; ({ const Value t109449[] = {o_52004}; invoke(t109448, NM(84), SITE(72043), t109449, uint32_t(1)); }); }), Value(({ Value t109450 = get(o_52004, NM(167), SITE(72044)); (num(t109450) * num(get(o_52004, NM(114), SITE(72045)))); })), why_52006}), Value(true)}; invoke(t109444, NM(2), SITE(72046), t109445, uint32_t(2)); }); });
return Value(true);
}
// function 21504
Value w7801(const Call& c) { (void)c;   const Value s2_52225 = c.fn->held_()[0];  Value o_52248 = c[0]; 
return Value(({ Value t110169 = get(o_52248, NM(77), SITE(72823)); less(t110169, add(s2_52225, Value(620.0)), 1); }));
}
// function 21782
Value w7833(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_52378 = c.fn->held_()[0]; const Value v_52379 = c.fn->held_()[1];  Value o_52404 = c[0]; 
return Value((((!truthy(get(o_52404, NM(523), SITE(73264))) && ({ Value t110567 = get(o_52404, NM(77), SITE(73265)); less(t110567, Value((num(s2_52378) - 30.0)), 1); })) && ({ double t110569 = (num(get(o_52404, NM(77), SITE(73266))) - num(s2_52378)); (t110569 < ({ double t110568 = G.FAR_777; (t110568 + (num(v_52379) * 9.0)); })); })) && (less(get(o_52404, NM(114), SITE(73269)), Value(0.0), 1) ? ({ double t110570 = (num(get(o_52404, NM(77), SITE(73267))) - num(s2_52378)); (t110570 < (num(v_52379) * 9.0)); }) : ((num(get(o_52404, NM(77), SITE(73268))) - num(s2_52378)) > 0.0))));
}
// sees 23306
Value w7970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53183 = c[0]; Value dir_53184 = c[1]; Value far7_53185 = c[2]; 
Value m3_53186 = far7_53185;
{ double x_53187 = 0.0;
for (; ({ double t112584 = x_53187; (t112584 < Jmin(num(m3_53186), 260.0)); }); (void)(x_53187 = (x_53187 + 20.0))) {
{
Value p_53188 = ({ const Value t112585 = get(get(self, NM(830), SITE(75334)), NM(80), SITE(75335)); ({ const Value t112586[] = {add(s2_53183, Value((num(dir_53184) * x_53187)))}; invoke(t112585, NM(53), SITE(75336), t112586, uint32_t(1)); }); });
if (truthy(get(p_53188, NM(453), SITE(75337)))) {
return Value(x_53187);
}
if (less(get(p_53188, NM(481), SITE(75338)), Value((1.0 / 760.0)), 1)) {
(void)(m3_53186 = Value(({ Value t112588 = m3_53186; Jmin(num(t112588), ({ double t112587 = x_53187; (t112587 + (6.3 / std::sqrt(num(get(p_53188, NM(481), SITE(75339)))))); })); })));
} else {
if (truthy(get(p_53188, NM(403), SITE(75340)))) {
(void)(m3_53186 = Value(({ Value t112589 = m3_53186; Jmin(num(t112589), (x_53187 + 150.0)); })));
}
}
}
} }
return m3_53186;
}
// wish 23479
Value w7984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53255 = c[0]; Value p_53256 = c[1]; 
Value v_53257 = (truthy(get(p_53256, NM(1071), SITE(75629))) ? get(o_53255, NM(470), SITE(75625)) : Value(({ double t112852 = ({ Value t112850 = ({ const Value t112848 = self; ({ const Value t112849[] = {p_53256}; invoke(t112848, NM(480), SITE(75626), t112849, uint32_t(1)); }); }); (num(t112850) * num(get(o_53255, NM(181), SITE(75627)))); }); (t112852 * num(({ const Value t112851 = get(o_53255, NM(1041), SITE(75628)); truthy(t112851) ? t112851 : Value(1.0); }))); })));
if (({ Value t112853 = v_53257; less(t112853, get(o_53255, NM(596), SITE(75630)), 1); })) {
(void)(v_53257 = get(o_53255, NM(596), SITE(75631)));
}
if (truthy(get(p_53256, NM(468), SITE(75632)))) {
(void)(v_53257 = Value(({ Value t112855 = v_53257; Jmin(num(t112855), ({ double t112854 = (num(get(p_53256, NM(468), SITE(75633))) / 3.6); (t112854 * num(get(o_53255, NM(479), SITE(75634)))); })); })));
}
if (less(get(p_53256, NM(481), SITE(75635)), Value(0.0001), 1)) {
(void)(v_53257 = Value(({ Value t112857 = v_53257; Jmin(num(t112857), std::sqrt(({ Value t112856 = get(o_53255, NM(84), SITE(75636)); (num(t112856) / num(get(p_53256, NM(481), SITE(75637)))); }))); })));
}
return Value(({ Value t112862 = v_53257; (num(t112862) * (1.0 - num(({ const Value t112861 = ({ Value t112859; t112859 = ({ const Value t112860 = get(get(self, NM(4), SITE(75638)), NM(410), SITE(75639)); if (t112860.none()) goto L112858; get(t112860, NM(480), SITE(75640)); }); L112858: t112859; }); truthy(t112861) ? t112861 : Value(0.0); })))); }));
}
// head 24990
Value w8114(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(608), {listed({Value(0.08), Value(0.36)}), G.E_860, Value(0.0)});
}
// toss 25008
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value t_53844 = c[0]; 
Value u_53845 = ({ const Value t114738[] = {t_53844, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_857, undefined, t114738, uint32_t(4)); });
return made(SHAPE(608), {({ const Value t114739[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_53845}; call(G.mid2_858, undefined, t114739, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_53845))))});
}
// reach2 28715
Value w8222(const Call& c) { (void)c;     Value q2_54133 = c[0]; 
Value x_54134 = Value(0.0); Value y_54135 = Value(0.0); double low9_54136 = 9.0;
double s2_54137 = std::sin((-num(get(q2_54133, NM(761), SITE(77887))))); double k_54138 = std::cos(num(get(q2_54133, NM(761), SITE(77888))));
for (Walk t115221(({ const Value t115223 = get(q2_54133, NM(182), SITE(77889)); ({ const Value t115224[] = {regex(TX(6704), "g")}; invoke(t115223, NM(2269), SITE(77890), t115224, uint32_t(1)); }); })); t115221.next();) { const Value t115222 = listOf(t115221.now()); Value t_54141 = element(t115222, 1.0); Value n3_54142 = element(t115222, 2.0);
{
Value v_54143 = ({ const Value t115228 = ({ const Value t115227 = ({ const Value t115225 = n3_54142; ({ const Value t115226[] = {regex(TX(6703), "g")}; invoke(t115225, NM(1045), SITE(77891), t115226, uint32_t(1)); }); }); truthy(t115227) ? t115227 : Value(array()); }); ({ const Value t115229[] = {global(NM(1043), SITE(77892))}; invoke(t115228, NM(16), SITE(77893), t115229, uint32_t(1)); }); });
if (equal(t_54141, TX(1891))) {
(void)(x_54134 = element(v_54143, 0.0));
} else {
if (equal(t_54141, TX(1622))) {
(void)(y_54135 = element(v_54143, 0.0));
} else {
{
(void)(x_54134 = element(v_54143, (num(lengthOf(v_54143, SITE(77894))) - 2.0)));
(void)(y_54135 = element(v_54143, (num(lengthOf(v_54143, SITE(77895))) - 1.0)));
}
}
}
(void)(low9_54136 = ({ double t115231 = low9_54136; Jmin(t115231, ({ double t115230 = (num(x_54134) * s2_54137); (t115230 + (num(y_54135) * k_54138)); })); }));
}
}
double need3_54139 = Jmax(0.0, (num(({ double t115232 = low9_54136; add(Value(t115232), element(get(q2_54133, NM(221), SITE(77896)), 1.0)); })) - 0.05)); double dip2_54140 = Jmin((0.07 * num(get(q2_54133, NM(428), SITE(77897)))), need3_54139);
(void)({ const double t115233 = Jmin(0.45, ((need3_54139 - dip2_54140) / Jmax(0.1, (-low9_54136)))); set(q2_54133, NM(151), Value(t115233), SITE(77898)); t115233; });
return Value(dip2_54140);
}
// function 29261
Value w8263(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_54325 = c[0]; 
return ({ const Value t115580 = element(q2_54325, 2.0); !truthy(t115580) ? t115580 : ({ const Value t115578 = self; ({ const Value t115579[] = {element(q2_54325, 0.0)}; invoke(t115578, NM(1389), SITE(78160), t115579, uint32_t(1)); }); }); });
}
// bay 29309
Value w8273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54369 = c[0]; Value side7_54370 = c[1]; 
for (Walk t115668(({ const Value t115669 = self; ({ const Value t115670[] = {s2_54369, add(s2_54369, Value(0.01)), side7_54370}; invoke(t115669, NM(1430), SITE(78207), t115670, uint32_t(3)); }); })); t115668.next();) { Value q2_54371 = t115668.now();
if (!truthy(get(q2_54371, NM(99), SITE(78208)))) {
return Value(({ Value t115676 = get(G.BAY_972, NM(299), SITE(78209)); (num(t115676) * ({ Value t115675 = ({ const Value t115671[] = {s2_54369, get(q2_54371, NM(95), SITE(78210)), ({ Value t115672 = get(q2_54371, NM(95), SITE(78211)); add(t115672, get(G.BAY_972, NM(336), SITE(78212))); })}; call(G.ease_225, undefined, t115671, uint32_t(3)); }); Jmin(num(t115675), (1.0 - num(({ const Value t115673[] = {s2_54369, Value(({ Value t115674 = get(q2_54371, NM(96), SITE(78213)); (num(t115674) - num(get(G.BAY_972, NM(336), SITE(78214)))); })), get(q2_54371, NM(96), SITE(78215))}; call(G.ease_225, undefined, t115673, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// lid 31106
Value w8420(const Call& c) { Globals& G = *now_; (void)c;     Value B12_54865 = c[0]; Value look7_54866 = c[1]; Value P14_54867 = c[2]; Value a2_54868 = c[3]; Value b_54869 = c[4]; Value y_54870 = c[5]; Value h4_54871 = c[6]; 
Value col_54872 = ({ const Value t117376[] = {get(look7_54866, NM(249), SITE(79744))}; call(P14_54867, undefined, t117376, uint32_t(1)); });
if (equal(get(look7_54866, NM(56), SITE(79745)), TX(162))) {
{
(void)({ const Value t117377 = B12_54865; ({ const Value t117378[] = {Value((num(a2_54868) - 0.4)), y_54870, Value(((num(b_54869) - num(a2_54868)) + 0.8)), Value(0.34), col_54872}; invoke(t117377, NM(214), SITE(79746), t117378, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_54866, NM(56), SITE(79747)), TX(667))) {
{
(void)({ const Value t117379 = B12_54865; ({ const Value t117380[] = {listed({listed({Value((num(a2_54868) - 0.6)), Value((num(y_54870) - 0.18))}), listed({add(a2_54868, Value(0.5)), add(y_54870, Value((num(h4_54871) * 0.9)))}), listed({Value((num(add(a2_54868, b_54869)) / 2.0)), add(y_54870, Value((num(h4_54871) * 1.15)))}), listed({Value((num(b_54869) - 0.5)), add(y_54870, Value((num(h4_54871) * 0.9)))}), listed({add(b_54869, Value(0.6)), Value((num(y_54870) - 0.18))})}), col_54872}; invoke(t117379, NM(278), SITE(79748), t117380, uint32_t(2)); }); });
Value l2_54874 = Value(array());
{ double q2_54875 = 0.0;
for (; (q2_54875 < 11.0); (q2_54875 = (q2_54875 + 1.0))) {
{
double u_54876 = (q2_54875 / 10.0);
(void)({ const Value t117382 = l2_54874; ({ const Value t117383[] = {listed({listed({Value(({ double t117384 = (num(a2_54868) - 0.4); (t117384 + (((num(b_54869) - num(a2_54868)) + 0.8) * u_54876)); })), Value((num(y_54870) - 0.12))}), listed({({ const Value t117385[] = {add(a2_54868, Value(0.7)), Value((num(b_54869) - 0.7)), Value(u_54876)}; call(G.mix3_223, undefined, t117385, uint32_t(3)); }), add(y_54870, Value((num(h4_54871) * 0.85)))})})}; invoke(t117382, NM(2), SITE(79749), t117383, uint32_t(1)); }); });
}
} }
(void)({ const Value t117386 = B12_54865; ({ const Value t117387[] = {l2_54874, Value(0.7), Value(0.35)}; invoke(t117386, NM(246), SITE(79750), t117387, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_54866, NM(56), SITE(79751)), TX(627))) {
{
(void)({ const Value t117388 = B12_54865; ({ const Value t117389[] = {listed({listed({Value((num(a2_54868) - 0.8)), add(y_54870, Value(0.16))}), listed({Value((num(a2_54868) - 0.3)), y_54870}), listed({add(b_54869, Value(0.3)), y_54870}), listed({add(b_54869, Value(0.8)), add(y_54870, Value(0.16))}), listed({Value((num(b_54869) - 0.5)), add(y_54870, h4_54871)}), listed({add(a2_54868, Value(0.5)), add(y_54870, h4_54871)})}), col_54872}; invoke(t117388, NM(278), SITE(79752), t117389, uint32_t(2)); }); });
(void)({ const Value t117390 = B12_54865; ({ const Value t117391[] = {add(a2_54868, Value(0.4)), Value((num(add(y_54870, h4_54871)) - 0.06)), Value(((num(b_54869) - num(a2_54868)) - 0.8)), Value(0.14), ({ const Value t117392[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P14_54867, undefined, t117392, uint32_t(1)); })}; invoke(t117390, NM(214), SITE(79753), t117391, uint32_t(5)); }); });
}
} else {
(void)({ const Value t117393 = B12_54865; ({ const Value t117394[] = {listed({listed({Value((num(a2_54868) - 0.5)), y_54870}), listed({add(a2_54868, Value(0.2)), add(y_54870, h4_54871)}), listed({Value((num(b_54869) - 0.2)), add(y_54870, h4_54871)}), listed({add(b_54869, Value(0.5)), y_54870})}), col_54872}; invoke(t117393, NM(278), SITE(79754), t117394, uint32_t(2)); }); });
}
Value l_54873 = Value(array());
{ double q2_54877 = 1.0;
for (; (q2_54877 < 4.0); (q2_54877 = (q2_54877 + 1.0))) {
(void)({ const Value t117396 = l_54873; ({ const Value t117397[] = {listed({listed({Value((num(a2_54868) - 0.3)), add(y_54870, Value(((num(h4_54871) * q2_54877) / 4.0)))}), listed({add(b_54869, Value(0.3)), add(y_54870, Value(((num(h4_54871) * q2_54877) / 4.0)))})})}; invoke(t117396, NM(2), SITE(79755), t117397, uint32_t(1)); }); });
} }
(void)({ const Value t117398 = B12_54865; ({ const Value t117399[] = {l_54873, Value(0.7), Value(0.3)}; invoke(t117398, NM(246), SITE(79756), t117399, uint32_t(3)); }); });
if ((less(get(look7_54866, NM(243), SITE(79757)), Value(0.25), 1) && equal(get(look7_54866, NM(56), SITE(79758)), TX(158)))) {
{
double s2_54878 = (0.3 * num(get(look7_54866, NM(243), SITE(79759))));
(void)({ const Value t117400 = B12_54865; ({ const Value t117401[] = {listed({listed({Value((num(a2_54868) - 0.42)), add(y_54870, Value(0.16))}), listed({add(a2_54868, Value(0.16)), add(y_54870, h4_54871)}), listed({add(a2_54868, Value(0.3)), add(add(y_54870, h4_54871), Value(s2_54878))}), listed({Value((num(b_54869) - 0.3)), add(add(y_54870, h4_54871), Value(s2_54878))}), listed({Value((num(b_54869) - 0.16)), add(y_54870, h4_54871)}), listed({add(b_54869, Value(0.42)), add(y_54870, Value(0.16))}), listed({add(b_54869, Value(0.1)), add(y_54870, Value(0.3))}), listed({({ const Value t117402[] = {a2_54868, b_54869, Value(0.7)}; call(G.mix3_223, undefined, t117402, uint32_t(3)); }), add(y_54870, Value(0.2))}), listed({({ const Value t117403[] = {a2_54868, b_54869, Value(0.45)}; call(G.mix3_223, undefined, t117403, uint32_t(3)); }), add(y_54870, Value(0.36))}), listed({({ const Value t117404[] = {a2_54868, b_54869, Value(0.2)}; call(G.mix3_223, undefined, t117404, uint32_t(3)); }), add(y_54870, Value(0.22))})}), get(look7_54866, NM(889), SITE(79760))}; invoke(t117400, NM(278), SITE(79761), t117401, uint32_t(2)); }); });
}
}
return undefined;
}
// function 31231
Value w8426(const Call& c) { (void)c;   const Value S37_54895 = c.fn->held_()[0]; const Value s2_54897 = c.fn->held_()[1]; const double gap3_54902 = num(c.fn->held_()[2]); const Value v_54901 = c.fn->held_()[3];  Value c2_54908 = c[0]; Value i_54909 = c[1]; 
return ({ const Value t117518 = c2_54908; ({ const Value t117519[] = {Value(({ Value t117520 = get(S37_54895, NM(7), SITE(79853)); (num(t117520) - ((num(s2_54897) * num(i_54909)) * gap3_54902)); })), get(c2_54908, NM(108), SITE(79854)), made(SHAPE(181), {v_54901})}; invoke(t117518, NM(918), SITE(79855), t117519, uint32_t(3)); }); });
}
// stop 35912
Value w8527(const Call& c) { (void)c;      
return Value(false);
}
// cooler 38311
Value w8782(const Call& c) { Globals& G = *now_; (void)c;     Value K_56121 = c[0]; Value a2_56122 = c[1]; Value x_56123 = c[2]; Value y_56124 = c[3]; Value m3_56125 = c[4]; Value t_56126 = c[5]; Value line8_56127 = c[6]; 
Value P14_56128 = ({ const Value t122205[] = {K_56121, a2_56122, x_56123, y_56124, m3_56125, line8_56127}; call(G.pen2_1186, undefined, t122205, uint32_t(6)); });
(void)({ const Value t122206 = P14_56128; ({ const Value t122207[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t122208[] = {({ const Value t122209 = get(a2_56122, NM(149), SITE(83461)); truthy(t122209) ? t122209 : TX(829); })}; call(t_56126, undefined, t122208, uint32_t(1)); })}; invoke(t122206, NM(82), SITE(83462), t122207, uint32_t(5)); }); });
(void)({ const Value t122210 = P14_56128; ({ const Value t122211[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t122212[] = {TX(993)}; call(t_56126, undefined, t122212, uint32_t(1)); })}; invoke(t122210, NM(82), SITE(83463), t122211, uint32_t(5)); }); });
return undefined;
}
// function 39947
Value w8879(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56746 = c.fn->held_()[0]; const double up6_56751 = num(c.fn->held_()[1]); const Value m3_56754 = c.fn->held_()[2];   
(void)({ const Value t123651 = get(K_56746, NM(128), SITE(84559)); invoke(t123651, NM(31), SITE(84560), nullptr, uint32_t(0)); });
(void)({ const double t123652 = up6_56751; set(get(K_56746, NM(128), SITE(84561)), NM(45), Value(t123652), SITE(84562)); t123652; });
(void)({ const Value t123653 = K_56746; ({ const Value t123654[] = {get(m3_56754, NM(83), SITE(84563)), get(m3_56754, NM(108), SITE(84564)), ({ const Value t123655[] = {m3_56754, K_56746}; call(G.herdsman_1221, undefined, t123655, uint32_t(2)); })}; invoke(t123653, NM(125), SITE(84565), t123654, uint32_t(3)); }); });
(void)({ const Value t123656 = get(K_56746, NM(128), SITE(84566)); invoke(t123656, NM(38), SITE(84567), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 40065
Value w8883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t123676 = Value(array()); set(self, NM(270), t123676, SITE(84580)); t123676; });
return self;
}
// function 41353
Value w8908(const Call& c) { (void)c;   const Value r_56879 = c.fn->held_()[0];   
return listed({Value((num(call(r_56879, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_56879, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_56879, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_56879, undefined, nullptr, uint32_t(0)))});
}
// kitOf3 44525
Value w8950(const Call& c) { (void)c;     Value L3_57075 = c[0]; Value ax2_57076 = c[1]; 
return ({ const Value t124258 = L3_57075; !truthy(t124258) ? t124258 : ({ const Value t124256 = ({ const Value t124254 = Value(array()); ({ const Value t124255[] = {L3_57075}; invoke(t124254, NM(386), SITE(84847), t124255, uint32_t(1)); }); }); ({ const Value t124257[] = {Value(function(w8951, "", 1, {ax2_57076}, 2))}; invoke(t124256, NM(16), SITE(84848), t124257, uint32_t(1)); }); }); });
}
// function 44782
Value w9000(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_57197 = c.fn->held_()[0];   
Value v_57198 = ({ const Value t124539 = ({ const Value t124537 = h4_57197; ({ const Value t124538[] = {regex(TX(1444), "gi")}; invoke(t124537, NM(1045), SITE(85029), t124538, uint32_t(1)); }); }); ({ const Value t124540[] = {Value(function(w9001, "", 1, {}, 2))}; invoke(t124539, NM(16), SITE(85030), t124540, uint32_t(1)); }); }); double t_57199 = num(({ const Value t124543 = ({ const Value t124541 = global(NM(14), SITE(85031)); ({ Arr* t124542 = array(1); spread(t124542, v_57198); const Value t124542r = invoke(t124541, NM(288), SITE(85032), t124542->a, uint32_t(t124542->n)); keep(t124542); t124542r; }); }); truthy(t124543) ? t124543 : Value(1.0); })); double sat_57200 = (1.0 - (num(({ const Value t124544 = global(NM(14), SITE(85033)); ({ Arr* t124545 = array(1); spread(t124545, v_57198); const Value t124545r = invoke(t124544, NM(287), SITE(85034), t124545->a, uint32_t(t124545->n)); keep(t124545); t124545r; }); })) / t_57199));
return ({ const Value t124546[] = {add(TX(1341), ({ const Value t124549 = ({ const Value t124547 = v_57198; ({ const Value t124548[] = {Value(function(w9002, "", 1, {Value(t_57199)}, 2))}; invoke(t124547, NM(16), SITE(85035), t124548, uint32_t(1)); }); }); ({ const Value t124550[] = {TX(2)}; invoke(t124549, NM(17), SITE(85036), t124550, uint32_t(1)); }); })), TX(265), Value((1.0 - (0.52 * sat_57200)))}; call(G.mix5_1318, undefined, t124546, uint32_t(3)); });
}
// ease 46172
Value w9056(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_1491;
}
// function 46373
Value w9133(const Call& c) { (void)c;   const Value o_57382 = c.fn->held_()[0];   
return Value((num(o_57382) - 0.3));
}
// function 46898
Value w9209(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_57783 = c.fn->held_()[0]; const Value ox_57795 = c.fn->held_()[1]; const Value oy_57796 = c.fn->held_()[2]; const Value foot8_57788 = c.fn->held_()[3]; const Value torn_57790 = c.fn->held_()[4]; const Value crisp_57789 = c.fn->held_()[5]; const Value base10_57793 = c.fn->held_()[6]; const Value hazy2_57794 = c.fn->held_()[7]; const Value Z6_57784 = c.fn->held_()[8]; const Value dark5_57791 = c.fn->held_()[9]; const Value high4_57792 = c.fn->held_()[10]; const Value C5_57785 = c.fn->held_()[11];  Value x_57797 = c[0]; Value y_57798 = c[1]; Value o_57799 = c[2]; 
Value s2_57800 = element(S37_57783, o_57799);
if (less(s2_57800, Value((-0.075)), 0)) {
{
(void)(G.A_1380 = (G.H2_1381 = (G.O_1382 = Value(0.0))));
(void)(G.F__1383 = Value(0.0));
return undefined;
}
}
(void)(G.F__1383 = ({ const Value t125582[] = {s2_57800, Value((-0.012)), Value(0.035)}; call(G.ease_225, undefined, t125582, uint32_t(3)); }));
Value g_57801 = ({ const Value t125583[] = {add(Value((num(x_57797) * 0.95)), ox_57795), add(Value((num(y_57798) * 0.95)), oy_57796)}; call(G.wo_1379, undefined, t125583, uint32_t(2)); }); Value f3_57802 = ({ const Value t125584[] = {add(Value((num(x_57797) * 1.3)), ox_57795), add(Value((num(y_57798) * 1.3)), oy_57796)}; call(G.fb_1378, undefined, t125584, uint32_t(2)); }); Value f22_57803 = ({ const Value t125585[] = {add(Value((num(x_57797) * 4.3)), oy_57796), add(Value((num(y_57798) * 4.3)), ox_57795)}; call(G.fb_1378, undefined, t125585, uint32_t(2)); }); Value f32_57804 = ({ const Value t125586[] = {add(Value((num(x_57797) * 9.1)), ox_57795), add(Value((num(y_57798) * 9.1)), oy_57796)}; call(G.fb_1378, undefined, t125586, uint32_t(2)); }); double low9_57805 = (1.0 - num(({ const Value t125587[] = {y_57798, foot8_57788, add(foot8_57788, Value(0.22))}; call(G.ease_225, undefined, t125587, uint32_t(3)); }))); Value t_57806 = ({ const Value t125588[] = {add(torn_57790, Value((0.5 * low9_57805)))}; call(G.clamp4_222, undefined, t125588, uint32_t(1)); }); double q2_57807 = (num(({ Value t125591 = ({ Value t125590 = ({ Value t125589 = add(s2_57800, Value((0.012 * (num(g_57801) - 0.52)))); add(t125589, Value(((0.012 + (0.022 * num(t_57806))) * num(f22_57803)))); }); add(t125590, Value(((0.008 + (0.008 * num(t_57806))) * num(f32_57804)))); }); add(t125591, Value((num(torn_57790) * ((0.05 * num(f3_57802)) - 0.012)))); })) - (0.01 * low9_57805)); double e_57808 = ({ double t125592 = ((0.022 + (0.035 * (1.0 - num(crisp_57789)))) + (0.055 * low9_57805)); (t125592 + (0.045 * num(torn_57790))); });
(void)(G.A_1380 = Value(({ double t125606 = ({ double t125603 = ({ Value t125599 = ({ const Value t125593[] = {Value(q2_57807), Value((-0.004)), Value(e_57808)}; call(G.ease_225, undefined, t125593, uint32_t(3)); }); Jmax(num(t125599), ({ double t125598 = (0.42 * num(({ const Value t125594[] = {({ Value t125595 = add(s2_57800, Value((0.03 * num(f3_57802)))); add(t125595, Value((0.034 * num(f22_57803)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_225, undefined, t125594, uint32_t(3)); }))); (t125598 * num(({ const Value t125596[] = {({ Value t125597 = add(Value(0.55), f3_57802); add(t125597, Value((0.8 * num(f22_57803)))); })}; call(G.clamp4_222, undefined, t125596, uint32_t(1)); }))); })); }); (t125603 * num(({ const Value t125600[] = {y_57798, Value(({ double t125601 = (num(foot8_57788) - 0.016); (t125601 + (num(base10_57793) * num(f3_57802))); })), ({ Value t125602 = add(foot8_57788, Value(0.03)); add(t125602, Value((num(base10_57793) * num(add(Value(1.4), f3_57802))))); })}; call(G.ease_225, undefined, t125600, uint32_t(3)); }))); }); (t125606 * num(({ const Value t125604[] = {Value((1.0 - num(hazy2_57794))), Value(1.0), ({ const Value t125605[] = {y_57798, foot8_57788, add(foot8_57788, Value(0.3))}; call(G.ease_225, undefined, t125605, uint32_t(3)); })}; call(G.mix3_223, undefined, t125604, uint32_t(3)); }))); })));
(void)(G.H2_1381 = ({ Value t125608 = ({ Value t125607 = element(Z6_57784, o_57799); add(t125607, Value((0.004 * num(g_57801)))); }); add(t125608, Value((0.01 * num(f3_57802)))); }));
(void)(G.O_1382 = ({ const Value t125609[] = {({ Value t125615 = ({ Value t125614 = ({ Value t125613 = ({ double t125612 = (num(dark5_57791) * (1.0 - num(({ const Value t125610[] = {y_57798, foot8_57788, add(foot8_57788, high4_57792)}; call(G.ease_225, undefined, t125610, uint32_t(3)); })))); add(Value(t125612), ({ const Value t125611[] = {element(C5_57785, o_57799)}; call(G.clamp4_222, undefined, t125611, uint32_t(1)); })); }); add(t125613, Value((0.5 * Jmin(0.0, num(element(C5_57785, o_57799)))))); }); add(t125614, Value((0.05 * (1.0 - num(g_57801))))); }); add(t125615, Value((0.1 * num(f3_57802)))); })}; call(G.clamp4_222, undefined, t125609, uint32_t(1)); }));
return undefined;
}
// cas 46945
Value w9212(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57824 = c[0]; Value seed2_57825 = c[1]; Value r_57826 = c[2]; 
Value l_57827 = Value(array()); double foot8_57828 = 0.16;
double at14_57829 = (num(W8_57824) * num(({ const Value t125628[] = {Value(0.05), Value(0.12)}; call(r_57826, undefined, t125628, uint32_t(2)); })));
while (({ double t125629 = at14_57829; (t125629 < (num(W8_57824) * 0.9)); })) {
{
double g_57830 = ({ double t125632 = Jpow(num(({ const Value t125630[] = {Value(0.35), Value(1.5)}; call(r_57826, undefined, t125630, uint32_t(2)); })), 1.3); Jmin(t125632, ({ double t125631 = (num(W8_57824) * 0.93); (t125631 - at14_57829); })); }); Value k_57831 = ({ const Value t125633[] = {Value(0.45), Value(1.0)}; call(r_57826, undefined, t125633, uint32_t(2)); }); Value up6_57832 = ({ const Value t125634[] = {Value((-0.03)), Value(0.16)}; call(r_57826, undefined, t125634, uint32_t(2)); });
if ((g_57830 < 0.16)) {
break;
}
(void)({ const Value t125635[] = {l_57827, r_57826, Value(at14_57829), Value((at14_57829 + g_57830)), add(Value(foot8_57828), up6_57832), Value(({ Value t125637 = ({ const Value t125636[] = {Value(0.15), Value(0.24)}; call(r_57826, undefined, t125636, uint32_t(2)); }); (num(t125637) * (0.7 + (0.4 * num(k_57831)))); })), Value((std::ceil((g_57830 * 8.0)) + 3.0))}; call(G.bank2_1388, undefined, t125635, uint32_t(7)); });
double n3_57833 = (1.0 + double(i32((g_57830 * num(({ const Value t125638[] = {Value(1.0), Value(2.4)}; call(r_57826, undefined, t125638, uint32_t(2)); })))) | i32(0.0)));
{ double i_57834 = 0.0;
for (; (i_57834 < n3_57833); (i_57834 = (i_57834 + 1.0))) {
{
double x_57835 = ({ double t125643 = at14_57829; (t125643 + (g_57830 * num(({ const Value t125640[] = {Value((num(({ double t125642 = i_57834; add(Value(t125642), ({ const Value t125641[] = {Value(0.2), Value(0.8)}; call(r_57826, undefined, t125641, uint32_t(2)); })); })) / n3_57833)), Value(0.12), Value(0.88)}; call(G.clamp4_222, undefined, t125640, uint32_t(3)); })))); }); double t_57836 = (Jpow(num(({ const Value t125644[] = {Value(0.2), Value(0.62)}; call(r_57826, undefined, t125644, uint32_t(2)); })), 1.2) * num(k_57831)); double wa_57837 = Jmin((g_57830 * 0.42), num(({ Value t125647 = ({ const Value t125645[] = {Value(0.09), Value(0.16)}; call(r_57826, undefined, t125645, uint32_t(2)); }); add(t125647, Value((t_57836 * num(({ const Value t125646[] = {Value(0.14), Value(0.26)}; call(r_57826, undefined, t125646, uint32_t(2)); }))))); })));
(void)({ Value t125651 = ({ const Value t125648[] = {W8_57824, Value(x_57835), Value(wa_57837)}; call(G.within2_1387, undefined, t125648, uint32_t(3)); }); Value t125652 = add(Value(foot8_57828), up6_57832); Value t125653 = ({ const Value t125649[] = {Value(1.8), Value(3.2)}; call(r_57826, undefined, t125649, uint32_t(2)); }); f1705(l_57827, r_57826, t125651, t125652, Value(t_57836), wa_57837, t125653, ({ const Value t125650[] = {Value((-0.34)), Value((-0.05))}; call(r_57826, undefined, t125650, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_57826, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t125654 = l_57827; ({ const Value t125655[] = {listed({({ double t125657 = (at14_57829 + g_57830); add(Value(t125657), ({ const Value t125656[] = {Value(0.03), Value(0.1)}; call(r_57826, undefined, t125656, uint32_t(2)); })); }), ({ Value t125659 = add(Value(foot8_57828), up6_57832); add(t125659, ({ const Value t125658[] = {Value(0.02), Value(0.12)}; call(r_57826, undefined, t125658, uint32_t(2)); })); }), Value(0.0), ({ const Value t125660[] = {Value(0.02), Value(0.04)}; call(r_57826, undefined, t125660, uint32_t(2)); })})}; invoke(t125654, NM(2), SITE(85467), t125655, uint32_t(1)); }); });
}
(void)(at14_57829 = ({ double t125662 = at14_57829; (t125662 + (g_57830 + Jpow(num(({ const Value t125661[] = {Value(0.05), Value(0.7)}; call(r_57826, undefined, t125661, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_57827, made(SHAPE(1522), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1523), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// pick 48655
Value w9303(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_58533 = c[0]; 
double r_58534 = ({ Value t126919 = ({ const Value t126916 = self; invoke(t126916, NM(1269), SITE(86179), nullptr, uint32_t(0)); }); (num(t126919) * num(({ const Value t126917 = l_58533; ({ const Value t126918[] = {Value(function(w9304, "", 2, {}, 2)), Value(0.0)}; invoke(t126917, NM(498), SITE(86180), t126918, uint32_t(2)); }); }))); });
for (Walk t126920(l_58533); t126920.next();) { Value e_58537 = t126920.now();
if (((r_58534 = ({ double t126921 = r_58534; (t126921 - num(element(e_58537, 1.0))); })) <= 0.0)) {
return element(e_58537, 0.0);
}
}
return ({ Value t126923; t126923 = ({ const Value t126924 = element(l_58533, 0.0); if (t126924.none()) goto L126922; element(t126924, 0.0); }); L126922: t126923; });
}
// ground 49242
Value w9352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58764 = c[0]; Value X_58765 = c[1]; Value z_58766 = c[2]; 
return (less(z_58766, Value(52.0), 0) ? ({ const Value t127820 = get(self, NM(4), SITE(87022)); ({ const Value t127821[] = {X_58765}; invoke(t127820, NM(40), SITE(87023), t127821, uint32_t(1)); }); }) : ({ const Value t127822 = get(K_58764, NM(78), SITE(87024)); ({ const Value t127823[] = {X_58765, z_58766}; invoke(t127822, NM(53), SITE(87025), t127823, uint32_t(2)); }); }));
}
// chair 49320
Value w9358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58795 = c[0]; Value e_58796 = c[1]; Value c2_58797 = c[2]; Value P14_58798 = c[3]; Value t_58799 = c[4]; 
(void)({ const Value t127950 = c2_58797; ({ const Value t127951[] = {Value((num(t_58799) * num(get(e_58796, NM(530), SITE(87122)))))}; invoke(t127950, NM(556), SITE(87123), t127951, uint32_t(1)); }); });
(void)({ const Value t127952 = self; ({ const Value t127953[] = {c2_58797, ({ const Value t127954[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P14_58798, undefined, t127954, uint32_t(1)); }), Value((-0.45))}; invoke(t127952, NM(538), SITE(87124), t127953, uint32_t(3)); }); });
return undefined;
}
// paper 49382
Value w9362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58818 = c[0]; Value e_58819 = c[1]; Value c2_58820 = c[2]; Value P14_58821 = c[3]; Value t_58822 = c[4]; 
(void)({ const Value t128039 = ({ const Value t128038[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P14_58821, undefined, t128038, uint32_t(1)); }); set(c2_58820, NM(25), t128039, SITE(87173)); t128039; });
{ double i_58823 = 0.0;
for (; (i_58823 < 3.0); (i_58823 = (i_58823 + 1.0))) {
{
double a2_58824 = ({ double t128041 = (num(t_58822) * (5.0 + i_58823)); (t128041 + (i_58823 * 2.0)); }); double x_58825 = (((-i_58823) * 1.1) + (0.4 * std::sin((a2_58824 * 0.5)))); double y_58826 = (0.5 * std::sin(((a2_58824 * 0.7) + i_58823)));
(void)({ const Value t128042 = c2_58820; invoke(t128042, NM(159), SITE(87174), nullptr, uint32_t(0)); });
(void)({ const Value t128043 = c2_58820; ({ const Value t128044[] = {Value((x_58825 - (0.24 * std::cos(a2_58824)))), Value((y_58826 - 0.15))}; invoke(t128043, NM(166), SITE(87175), t128044, uint32_t(2)); }); });
(void)({ const Value t128045 = c2_58820; ({ const Value t128046[] = {Value((x_58825 + (0.24 * std::cos(a2_58824)))), Value(((y_58826 - 0.15) + (0.2 * std::sin(a2_58824))))}; invoke(t128045, NM(165), SITE(87176), t128046, uint32_t(2)); }); });
(void)({ const Value t128047 = c2_58820; ({ const Value t128048[] = {Value((x_58825 + (0.2 * std::cos(a2_58824)))), Value((y_58826 + 0.2))}; invoke(t128047, NM(165), SITE(87177), t128048, uint32_t(2)); }); });
(void)({ const Value t128049 = c2_58820; ({ const Value t128050[] = {Value((x_58825 - (0.24 * std::cos(a2_58824)))), Value(((y_58826 + 0.16) - (0.2 * std::sin(a2_58824))))}; invoke(t128049, NM(165), SITE(87178), t128050, uint32_t(2)); }); });
(void)({ const Value t128051 = c2_58820; invoke(t128051, NM(164), SITE(87179), nullptr, uint32_t(0)); });
(void)({ const Value t128052 = c2_58820; invoke(t128052, NM(161), SITE(87180), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// hex2 51890
Value w9597(const Call& c) { (void)c;     Value r_60402 = c[0]; Value t131721 = c[1]; if (t131721.undef()) t131721 = Value(6.0); Value n3_60403 = t131721; 
return ({ const Value t131722 = global(NM(154), SITE(89927)); ({ const Value t131723[] = {made(SHAPE(11), {n3_60403}), Value(function(w9598, "", 2, {n3_60403, r_60402}, 2))}; invoke(t131722, NM(100), SITE(89928), t131723, uint32_t(2)); }); });
}
// function 52085
Value w9617(const Call& c) { (void)c;   const Value o_60461 = c.fn->held_()[0];  Value p3_60463 = c[0]; 
return f1777(p3_60463, o_60461);
}
// tintOf 53524
Value w9696(const Call& c) { (void)c;     Value a2_60835 = c[0]; Value b_60836 = c[1]; Value k_60837 = c[2]; 
double l_60838 = Jpow(({ double t132505 = (0.75 + (0.3963377774 * num(a2_60835))); (t132505 + (0.2158037573 * num(b_60836))); }), 3.0); double m3_60839 = Jpow(({ double t132506 = (0.75 - (0.1055613458 * num(a2_60835))); (t132506 - (0.0638541728 * num(b_60836))); }), 3.0); double s2_60840 = Jpow(({ double t132507 = (0.75 - (0.0894841775 * num(a2_60835))); (t132507 - (1.291485548 * num(b_60836))); }), 3.0); double r_60841 = Jmax(0.02, (((4.0767416621 * l_60838) - (3.3077115913 * m3_60839)) + (0.2309699292 * s2_60840))); double g_60842 = Jmax(0.02, ((((-1.2684380046) * l_60838) + (2.6097574011 * m3_60839)) - (0.3413193965 * s2_60840))); double c2_60843 = Jmax(0.02, ((((-0.0041960863) * l_60838) - (0.7034186147 * m3_60839)) + (1.707614701 * s2_60840))); double y_60844 = (((0.2126 * r_60841) + (0.7152 * g_60842)) + (0.0722 * c2_60843));
return listed({Value(Jpow((r_60841 / y_60844), num(k_60837))), Value(Jpow((g_60842 / y_60844), num(k_60837))), Value(Jpow((c2_60843 / y_60844), num(k_60837)))});
}
// function 53610
Value w9706(const Call& c) { (void)c;     Value v_60891 = c[0]; 
return Value(std::exp((-Jpow((num(v_60891) / 62.0), 1.9))));
}
// get 54062
Value w9722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60937 = c[0]; 
double i_60938 = 0.0; bool same_60939 = !!truthy(get(self, NM(171), SITE(90506)));
for (Keys t132708(G.STEP6_1676); t132708.next();) { Value k_60941 = t132708.now();
{
Value v_60942 = element(q2_60937, k_60941);
if (equal(v_60942, ({ 0.0; undefined; }))) {
{
(i_60938 = (i_60938 + 1.0));
continue;
}
}
if (!(({ double t132710 = std::fabs((num(v_60942) - num(({ Value t132709 = get(self, NM(193), SITE(90507)); element(t132709, i_60938); })))); (t132710 * num(element(G.STEP6_1676, k_60941))); }) < 1.0)) {
{
(void)(same_60939 = false);
}
}
(i_60938 = (i_60938 + 1.0));
}
}
double s2_60940 = (std::log(Jmax(30.0, num(({ const Value t132711 = get(q2_60937, NM(184), SITE(90508)); !t132711.none() ? t132711 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_60940 - num(({ Value t132712 = get(self, NM(193), SITE(90509)); element(t132712, i_60938); })))) < 1.0)) {
(void)(same_60939 = false);
}
if ((({ Value t132714 = ({ Value t132713 = get(self, NM(193), SITE(90510)); element(t132713, (i_60938 + 1.0)); }); !equal(t132714, get(q2_60937, NM(106), SITE(90511))); }) || ({ Value t132716 = ({ Value t132715 = get(self, NM(193), SITE(90512)); element(t132715, (i_60938 + 2.0)); }); !equal(t132716, get(q2_60937, NM(438), SITE(90513))); }))) {
(void)(same_60939 = false);
}
if (same_60939) {
return get(self, NM(171), SITE(90514));
}
(void)(i_60938 = 0.0);
for (Keys t132717(G.STEP6_1676); t132717.next();) { Value k_60943 = t132717.now();
(void)({ Value t132720 = get(self, NM(193), SITE(90515)); double t132721 = ({ const double t132718 = i_60938; i_60938 = (t132718 + 1.0); t132718; }); ({ const Value t132719 = element(q2_60937, k_60943); put(t132720, Value(t132721), t132719); t132719; }); });
}
(void)({ Value t132723 = get(self, NM(193), SITE(90516)); ({ const double t132722 = s2_60940; put(t132723, Value(i_60938), Value(t132722)); t132722; }); });
(void)({ Value t132725 = get(self, NM(193), SITE(90518)); double t132726 = (i_60938 + 1.0); ({ const Value t132724 = get(q2_60937, NM(106), SITE(90517)); put(t132725, Value(t132726), t132724); t132724; }); });
(void)({ Value t132728 = get(self, NM(193), SITE(90520)); double t132729 = (i_60938 + 2.0); ({ const Value t132727 = get(q2_60937, NM(438), SITE(90519)); put(t132728, Value(t132729), t132727); t132727; }); });
(void)({ const Value t132731 = f1933(({ Obj* t132730 = object(2); copyInto(t132730, q2_60937); t132730->put(NM(1321), get(self, NM(1321), SITE(90521))); Value{t132730}; })); set(self, NM(171), t132731, SITE(90522)); t132731; });
(void)({ Value t132737 = get(self, NM(171), SITE(90525)); ({ const double t132736 = ({ const Value t132732 = self; const Value t132734 = get(t132732, NM(115), SITE(90523)); const double t132735 = (num(t132734) + 1.0); set(t132732, NM(115), Value(t132735), SITE(90524)); t132735; }); set(t132737, NM(115), Value(t132736), SITE(90526)); t132736; }); });
return get(self, NM(171), SITE(90527));
}
// drop 54135
Value w9734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60971 = c[0]; Value e_60972 = c[1]; 
(void)({ const Value t132799 = get(self, NM(235), SITE(90586)); ({ const Value t132800[] = {k_60971}; invoke(t132799, NM(496), SITE(90587), t132800, uint32_t(1)); }); });
(void)({ const Value t132801 = self; const Value t132803 = get(t132801, NM(2955), SITE(90588)); const double t132804 = (num(t132803) - (({ Value t132805 = get(e_60972, NM(770), SITE(90589)); (num(t132805) * num(get(e_60972, NM(200), SITE(90590)))); }) * 4.0)); set(t132801, NM(2955), Value(t132804), SITE(90591)); t132804; });
(void)({ Value t132808 = get(e_60972, NM(324), SITE(90594)); ({ const double t132807 = ({ const double t132806 = 0.0; set(get(e_60972, NM(324), SITE(90592)), NM(40), Value(t132806), SITE(90593)); t132806; }); set(t132808, NM(27), Value(t132807), SITE(90595)); t132807; }); });
return undefined;
}
// arm3 54785
Value f9776(double x_61260, double y_61261, double a2_61262, double len2_61263, double w_61264, double deep4_61265, Value m3_61258, Value s2_61257) { Globals& G = *now_; 
double x12_61266 = (x_61260 + (std::sin(a2_61262) * len2_61263)); double y12_61267 = (y_61261 + (std::cos(a2_61262) * len2_61263)); double u_61268 = (std::cos(a2_61262) * w_61264); double v_61269 = ((-std::sin(a2_61262)) * w_61264);
(void)({ const Value t133382 = m3_61258; ({ const Value t133383[] = {listed({listed({Value((x_61260 - u_61268)), Value((y_61261 - v_61269))}), listed({Value((x12_61266 - (u_61268 * 0.8))), Value((y12_61267 - (v_61269 * 0.8)))}), listed({Value((x12_61266 + (u_61268 * 0.8))), Value((y12_61267 + (v_61269 * 0.8)))}), listed({Value((x_61260 + u_61268)), Value((y_61261 + v_61269))})})}; invoke(t133382, NM(2), SITE(91018), t133383, uint32_t(1)); }); });
if (!truthy(deep4_61265)) {
{
(void)({ const Value t133384 = m3_61258; ({ const Value t133385[] = {({ const Value t133386[] = {Value(x12_61266), Value((y12_61267 + 0.03)), Value(0.1), add(s2_61257, lengthOf(m3_61258, SITE(91019)))}; call(G.spiky_1723, undefined, t133386, uint32_t(4)); })}; invoke(t133384, NM(2), SITE(91020), t133385, uint32_t(1)); }); });
return undefined;
}
}
double n3_61270 = (2.0 + (less(({ const Value t133387[] = {s2_61257, add(Value(40.0), lengthOf(m3_61258, SITE(91021)))}; call(G.hash_226, undefined, t133387, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_61271 = 0.0;
for (; (i_61271 < n3_61270); (i_61271 = (i_61271 + 1.0))) {
(void)({ double t133392 = ((a2_61262 * 0.4) + ({ double t133390 = (i_61271 - ((n3_61270 - 1.0) / 2.0)); (t133390 * (0.75 + (0.4 * num(({ const Value t133389[] = {s2_61257, add(Value(50.0), lengthOf(m3_61258, SITE(91022)))}; call(G.hash_226, undefined, t133389, uint32_t(2)); }))))); })); f9776(x12_61266, (y12_61267 - 0.02), t133392, (len2_61263 * (0.55 + (0.25 * num(({ const Value t133391[] = {s2_61257, add(Value(60.0), lengthOf(m3_61258, SITE(91023)))}; call(G.hash_226, undefined, t133391, uint32_t(2)); }))))), (w_61264 * 0.75), (deep4_61265 - 1.0), m3_61258, s2_61257); });
} }
return undefined;
}
// function 59557
Value w9830(const Call& c) { (void)c;     Value e_61600 = c[0]; 
return listed({listed({Value((64.0 + (num(e_61600) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_61600) * 5.0))), Value((-1.0))})});
}
// ink 59958
Value f9861(Value q2_61874, Value css12_61858, Value K_61852) { Globals& G = *now_; 
return ({ const Value t135044[] = {({ const Value t135045 = K_61852; ({ const Value t135046[] = {({ const Value t135047 = get(K_61852, NM(171), SITE(91984)); ({ const Value t135048[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t135047, NM(267), SITE(91985), t135048, uint32_t(1)); }); }), get(get(K_61852, NM(171), SITE(91986)), NM(274), SITE(91987)), Value((0.5 * num(({ const Value t135049[] = {get(q2_61874, NM(235), SITE(91988)), Value(2.0), Value(0.2)}; call(G.ease_225, undefined, t135049, uint32_t(3)); }))))}; invoke(t135045, NM(234), SITE(91989), t135046, uint32_t(3)); }); })}; call(css12_61858, undefined, t135044, uint32_t(1)); });
}
// way3 59958
Value f9862(double e_61875, double v_61876, Value o_61877, Value M7_61863) { Globals& G = *now_; 
Value a2_61878 = element(M7_61863, e_61875); Value b_61879 = element(M7_61863, (e_61875 + 1.0)); double k_61880 = (1.0 - v_61876);
return listed({Value(({ double t135054 = ({ double t135050 = (num(get(a2_61878, NM(7), SITE(91990))) * k_61880); (t135050 + (num(get(b_61879, NM(7), SITE(91991))) * v_61876)); }); (t135054 + (num(o_61877) * num(({ const Value t135051[] = {Value(({ Value t135052 = get(a2_61878, NM(4), SITE(91992)); (num(t135052) * num(get(a2_61878, NM(235), SITE(91993)))); })), Value(({ Value t135053 = get(b_61879, NM(4), SITE(91994)); (num(t135053) * num(get(b_61879, NM(235), SITE(91995)))); })), Value(v_61876)}; call(G.mix3_223, undefined, t135051, uint32_t(3)); })))); })), ({ Value t135061 = ({ const Value t135055[] = {Value(({ Value t135057 = get(a2_61878, NM(8), SITE(91996)); (num(t135057) - ({ Value t135056 = get(a2_61878, NM(182), SITE(91997)); (num(t135056) * num(get(a2_61878, NM(235), SITE(91998)))); })); })), Value(({ Value t135059 = get(b_61879, NM(8), SITE(91999)); (num(t135059) - ({ Value t135058 = get(b_61879, NM(182), SITE(92000)); (num(t135058) * num(get(b_61879, NM(235), SITE(92001)))); })); })), Value(v_61876)}; call(G.mix3_223, undefined, t135055, uint32_t(3)); }); add(t135061, Value(((((4.0 * v_61876) * k_61880) * 2.2) * num(({ const Value t135060[] = {get(a2_61878, NM(235), SITE(92002)), get(b_61879, NM(235), SITE(92003)), Value(v_61876)}; call(G.mix3_223, undefined, t135060, uint32_t(3)); }))))); })});
}
// function 60147
Value w9883(const Call& c) { Globals& G = *now_; (void)c;   const Value X_61993 = c.fn->held_()[0]; const Value wide4_61994 = c.fn->held_()[1];  Value q2_61995 = c[0]; 
return ({ const Value t135292 = ({ const bool t135289 = equal(get(q2_61995, NM(56), SITE(92155)), TX(172)); !t135289 ? Value(t135289) : ({ Value t135288 = G.AIR5_1794; element(t135288, get(q2_61995, NM(85), SITE(92156))); }); }); !truthy(t135292) ? t135292 : Value(({ double t135291 = std::fabs((num(X_61993) - num(get(q2_61995, NM(77), SITE(92157))))); less(Value(t135291), add(({ Value t135290 = G.AIR5_1794; element(t135290, get(q2_61995, NM(85), SITE(92158))); }), wide4_61994), 0); })); });
}
// squares2 60464
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value K_62166 = c[0]; 
for (Walk t135807(get(K_62166, NM(197), SITE(92471))); t135807.next();) { Value i_62167 = t135807.now();
if ((equal(get(i_62167, NM(56), SITE(92472)), TX(172)) && equal(get(i_62167, NM(85), SITE(92473)), TX(7242)))) {
{
Value x_62168 = ({ const Value t135808 = K_62166; ({ const Value t135809[] = {get(i_62167, NM(77), SITE(92474)), Value(66.0)}; invoke(t135808, NM(296), SITE(92475), t135809, uint32_t(2)); }); });
if ((less(x_62168, Value((num(get(get(K_62166, NM(82), SITE(92476)), NM(7), SITE(92477))) - 260.0)), 1) && less(x_62168, add(get(K_62166, NM(300), SITE(92478)), Value(260.0)), 0))) {
(void)({ const Value t135810[] = {K_62166, i_62167}; call(G.foot3_1804, undefined, t135810, uint32_t(2)); });
}
}
}
}
return undefined;
}
// function 61811
Value w10071(const Call& c) { Globals& G = *now_; (void)c;     Value e_62801 = c[0]; 
return ({ const Value t136999 = ({ const Value t136998[] = {e_62801}; call(G.day3_1869, undefined, t136998, uint32_t(1)); }); !truthy(t136999) ? t136999 : Value(less(get(get(e_62801, NM(120), SITE(93218)), NM(40), SITE(93219)), Value(1300.0), 1)); });
}
// room 61938
Value w10081(const Call& c) { (void)c;      
return made(SHAPE(1614), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(90)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// glow 62117
Value w10104(const Call& c) { (void)c;     Value K_62913 = c[0]; Value x_62914 = c[1]; Value y_62915 = c[2]; Value r_62916 = c[3]; Value col_62917 = c[4]; Value a2_62918 = c[5]; 
if (less(a2_62918, Value(0.02), 0)) {
return undefined;
}
const Value t137263 = K_62913; needObject(t137263); Value c2_62919 = get(t137263, NM(128), SITE(93382)); Value g_62920 = ({ const Value t137264 = c2_62919; ({ const Value t137265[] = {x_62914, y_62915, Value(0.0), x_62914, y_62915, r_62916}; invoke(t137264, NM(42), SITE(93383), t137265, uint32_t(6)); }); });
(void)({ const Value t137266 = g_62920; ({ const Value t137267[] = {Value(0.0), ({ const Value t137268 = K_62913; ({ const Value t137269[] = {col_62917, a2_62918}; invoke(t137268, NM(233), SITE(93384), t137269, uint32_t(2)); }); })}; invoke(t137266, NM(43), SITE(93385), t137267, uint32_t(2)); }); });
(void)({ const Value t137270 = g_62920; ({ const Value t137271[] = {Value(0.4), ({ const Value t137272 = K_62913; ({ const Value t137273[] = {col_62917, Value((num(a2_62918) * 0.34))}; invoke(t137272, NM(233), SITE(93386), t137273, uint32_t(2)); }); })}; invoke(t137270, NM(43), SITE(93387), t137271, uint32_t(2)); }); });
(void)({ const Value t137274 = g_62920; ({ const Value t137275[] = {Value(1.0), ({ const Value t137276 = K_62913; ({ const Value t137277[] = {col_62917, Value(0.0)}; invoke(t137276, NM(233), SITE(93388), t137277, uint32_t(2)); }); })}; invoke(t137274, NM(43), SITE(93389), t137275, uint32_t(2)); }); });
(void)({ const Value t137278 = g_62920; set(c2_62919, NM(25), t137278, SITE(93390)); t137278; });
(void)({ const Value t137279 = c2_62919; ({ const Value t137280[] = {Value((num(x_62914) - num(r_62916))), Value((num(y_62915) - num(r_62916))), Value((num(r_62916) * 2.0)), Value((num(r_62916) * 2.0))}; invoke(t137279, NM(44), SITE(93391), t137280, uint32_t(4)); }); });
return undefined;
}
// hitcher 63418
Value w10217(const Call& c) { Globals& G = *now_; (void)c;     Value K_63570 = c[0]; Value q2_63571 = c[1]; Value T4_63572 = c[2]; 
Value P14_63573 = ({ const Value t139240[] = {K_63570, q2_63571, T4_63572}; call(G.straight_1929, undefined, t139240, uint32_t(3)); }); Value o_63574 = ({ const Value t139241 = K_63570; ({ const Value t139242[] = {get(q2_63571, NM(110), SITE(94618))}; invoke(t139241, NM(353), SITE(94619), t139242, uint32_t(1)); }); }); Value word3_63575 = ({ Value t139243 = listed({TX(7486), TX(7487), TX(7488), TX(7489), TX(7490)}); element(t139243, Jmod(num(get(q2_63571, NM(110), SITE(94620))), 5.0)); });
(void)({ const Value t139244 = K_63570; ({ const Value t139245[] = {get(q2_63571, NM(77), SITE(94621)), get(q2_63571, NM(108), SITE(94622)), ({ Obj* t139246 = object(5); copyInto(t139246, o_63574); t139246->put(NM(143), Value((less(({ const Value t139247 = T4_63572; ({ const Value t139248[] = {Value(2.0)}; invoke(t139247, NM(126), SITE(94623), t139248, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t139246->put(NM(144), ({ Value t139249 = G.HATS2_1930; element(t139249, Jmod(num(get(q2_63571, NM(110), SITE(94624))), 4.0)); })); t139246->put(NM(113), ((std::fabs(({ Value t139250 = get(q2_63571, NM(77), SITE(94625)); (num(t139250) - num(get(K_63570, NM(77), SITE(94626)))); })) < 70.0) ? TX(959) : TX(61))); t139246->put(NM(114), Value((-1.0))); Value{t139246}; })}; invoke(t139244, NM(125), SITE(94627), t139245, uint32_t(3)); }); });
(void)({ const Value t139251 = P14_63573; ({ const Value t139252[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t139253 = T4_63572; ({ const Value t139254[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t139253, NM(161), SITE(94628), t139254, uint32_t(1)); }); })}; invoke(t139251, NM(245), SITE(94629), t139252, uint32_t(2)); }); });
(void)({ const Value t139255 = P14_63573; ({ const Value t139256[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t139257 = T4_63572; ({ const Value t139258[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t139257, NM(161), SITE(94630), t139258, uint32_t(1)); }); })}; invoke(t139255, NM(245), SITE(94631), t139256, uint32_t(2)); }); });
(void)({ const Value t139259 = P14_63573; ({ const Value t139260[] = {word3_63575, Value(1.6), Value(0.14), Value(0.28), ({ const Value t139261 = K_63570; ({ const Value t139262[] = {G.BLACK8_1887, Value(0.85)}; invoke(t139261, NM(233), SITE(94632), t139262, uint32_t(2)); }); })}; invoke(t139259, NM(37), SITE(94633), t139260, uint32_t(5)); }); });
return undefined;
}
// nosedown 63541
Value w10230(const Call& c) { Globals& G = *now_; (void)c;     Value K_63669 = c[0]; Value q2_63670 = c[1]; Value T4_63671 = c[2]; 
Value cols_63672 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_63673 = 0.0;
for (; (j_63673 < 7.0); (j_63673 = (j_63673 + 1.0))) {
{
const Value t139552 = listOf(({ const Value t139549 = T4_63671; ({ const Value t139550[] = {({ Value t139551 = get(q2_63670, NM(77), SITE(94823)); add(t139551, Value(((j_63673 - 3.0) * 3.1))); })}; invoke(t139549, NM(53), SITE(94824), t139550, uint32_t(1)); }); })); Value x_63674 = element(t139552, 0.0); Value y_63675 = element(t139552, 1.0); Value P14_63676 = ({ const Value t139553[] = {K_63669, x_63674, y_63675, get(T4_63671, NM(235), SITE(94825)), get(T4_63671, NM(239), SITE(94826))}; call(G.pen4_1892, undefined, t139553, uint32_t(5)); });
(void)({ const Value t139554 = T4_63671; ({ const Value t139555[] = {x_63674, y_63675, Value(0.9)}; invoke(t139554, NM(315), SITE(94827), t139555, uint32_t(3)); }); });
Value l_63677 = ({ const Value t139556 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t139557[] = {Value(function(w10231, "", 1, {}, 2))}; invoke(t139556, NM(16), SITE(94828), t139557, uint32_t(1)); }); });
(void)({ const Value t139558 = P14_63676; ({ const Value t139559[] = {l_63677, ({ const Value t139560 = T4_63671; ({ const Value t139561[] = {element(cols_63672, Jmod(num(({ double t139562 = j_63673; add(Value(t139562), get(q2_63670, NM(110), SITE(94829))); })), 7.0))}; invoke(t139560, NM(161), SITE(94830), t139561, uint32_t(1)); }); })}; invoke(t139558, NM(245), SITE(94831), t139559, uint32_t(2)); }); });
(void)({ const Value t139563 = P14_63676; ({ const Value t139564[] = {({ const Value t139565 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t139566[] = {Value(function(w10232, "", 1, {}, 2))}; invoke(t139565, NM(16), SITE(94832), t139566, uint32_t(1)); }); }), ({ const Value t139567 = T4_63671; ({ const Value t139568[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t139567, NM(161), SITE(94833), t139568, uint32_t(1)); }); })}; invoke(t139563, NM(245), SITE(94834), t139564, uint32_t(2)); }); });
for (Walk t139569(listed({Value(1.0), Value(3.7)})); t139569.next();) { Value b_63682 = t139569.now();
{
(void)({ const Value t139570 = P14_63676; ({ const Value t139571[] = {Value((0.55 + (num(b_63682) * 0.2))), b_63682, Value(0.36), ({ const Value t139572 = T4_63671; ({ const Value t139573[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t139572, NM(161), SITE(94835), t139573, uint32_t(1)); }); }), Value(true)}; invoke(t139570, NM(231), SITE(94836), t139571, uint32_t(5)); }); });
(void)({ const Value t139574 = P14_63676; ({ const Value t139575[] = {Value((0.55 + (num(b_63682) * 0.2))), b_63682, Value(0.17), ({ const Value t139576 = T4_63671; ({ const Value t139577[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t139576, NM(161), SITE(94837), t139577, uint32_t(1)); }); })}; invoke(t139574, NM(231), SITE(94838), t139575, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_63673) & i32(1.0)))) {
(void)({ const Value t139578 = P14_63676; ({ const Value t139579[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t139580 = T4_63671; ({ const Value t139581[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t139580, NM(161), SITE(94839), t139581, uint32_t(1)); }); }), Value(1.5)}; invoke(t139578, NM(246), SITE(94840), t139579, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// LIT3 64324
Value w10299(const Call& c) { (void)c;     Value K_63989 = c[0]; Value P14_63990 = c[1]; Value l_63991 = c[2]; Value col_63992 = c[3]; Value t140095 = c[4]; if (t140095.undef()) t140095 = Value(0.5); Value al_63993 = t140095; 
double v_63994 = (num(get(get(K_63989, NM(171), SITE(95077)), NM(203), SITE(95078))) * num(al_63993));
if ((v_63994 < 0.02)) {
return undefined;
}
double a0_63995 = 1000000000.0; double a1_63996 = (-1000000000.0);
for (Walk t140096(l_63991); t140096.next();) { const Value t140097 = listOf(t140096.now()); Value b_63998 = element(t140097, 1.0);
{
(void)(a0_63995 = Jmin(a0_63995, Jmax(0.0, num(b_63998))));
(void)(a1_63996 = Jmax(a1_63996, num(b_63998)));
}
}
Value g_63997 = ({ const Value t140098 = get(K_63989, NM(128), SITE(95079)); ({ const Value t140099[] = {Value(0.0), ({ const Value t140100 = P14_63990; ({ const Value t140101[] = {Value(a0_63995)}; invoke(t140100, NM(241), SITE(95080), t140101, uint32_t(1)); }); }), Value(0.0), ({ const Value t140102 = P14_63990; ({ const Value t140103[] = {Value(a1_63996)}; invoke(t140102, NM(241), SITE(95081), t140103, uint32_t(1)); }); })}; invoke(t140098, NM(265), SITE(95082), t140099, uint32_t(4)); }); });
(void)({ const Value t140104 = g_63997; ({ const Value t140105[] = {Value(0.0), ({ const Value t140106 = K_63989; ({ const Value t140107[] = {col_63992, Value(v_63994)}; invoke(t140106, NM(233), SITE(95083), t140107, uint32_t(2)); }); })}; invoke(t140104, NM(43), SITE(95084), t140105, uint32_t(2)); }); });
(void)({ const Value t140108 = g_63997; ({ const Value t140109[] = {Value(0.5), ({ const Value t140110 = K_63989; ({ const Value t140111[] = {col_63992, Value((v_63994 * 0.5))}; invoke(t140110, NM(233), SITE(95085), t140111, uint32_t(2)); }); })}; invoke(t140108, NM(43), SITE(95086), t140109, uint32_t(2)); }); });
(void)({ const Value t140112 = g_63997; ({ const Value t140113[] = {Value(1.0), ({ const Value t140114 = K_63989; ({ const Value t140115[] = {col_63992, Value((v_63994 * 0.26))}; invoke(t140114, NM(233), SITE(95087), t140115, uint32_t(2)); }); })}; invoke(t140112, NM(43), SITE(95088), t140113, uint32_t(2)); }); });
(void)({ const Value t140116 = P14_63990; ({ const Value t140117[] = {l_63991}; invoke(t140116, NM(244), SITE(95089), t140117, uint32_t(1)); }); });
(void)({ const Value t140118 = g_63997; set(get(K_63989, NM(128), SITE(95090)), NM(25), t140118, SITE(95091)); t140118; });
(void)({ const Value t140119 = get(K_63989, NM(128), SITE(95092)); invoke(t140119, NM(161), SITE(95093), nullptr, uint32_t(0)); });
return undefined;
}
// broad 65680
Value w10373(const Call& c) { (void)c;     Value h4_64187 = c[0]; Value t140378 = c[1]; if (t140378.undef()) t140378 = Value(0.2); Value beam2_64188 = t140378; 
return Value(((less(h4_64187, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_64188), std::fabs(num(h4_64187)))));
}
// stripmall 66244
Value w10438(const Call& c) { Globals& G = *now_; (void)c;     Value K_64604 = c[0]; Value i_64605 = c[1]; Value T4_64606 = c[2]; 
Value P14_64607 = ({ const Value t141413[] = {K_64604, T4_64606}; call(G.kit3_2042, undefined, t141413, uint32_t(2)); }); Value Q2_64608 = ({ const Value t141414[] = {K_64604, get(T4_64606, NM(83), SITE(95875)), get(T4_64606, NM(8), SITE(95876)), get(T4_64606, NM(235), SITE(95877)), get(T4_64606, NM(48), SITE(95878))}; call(G.pen4_1892, undefined, t141414, uint32_t(5)); }); Value W8_64609 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_64610 = listed({TX(7758), TX(7759), TX(7760), TX(1957), TX(7761), TX(7762), TX(7035), TX(7763), TX(7764), TX(7765)});
(void)({ const Value t141415 = P14_64607; ({ const Value t141416[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W8_64609}; invoke(t141415, NM(82), SITE(95879), t141416, uint32_t(5)); }); });
(void)({ const Value t141417 = P14_64607; ({ const Value t141418[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t141417, NM(245), SITE(95880), t141418, uint32_t(2)); }); });
(void)({ const Value t141419 = P14_64607; ({ const Value t141420[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W8_64609}; invoke(t141419, NM(245), SITE(95881), t141420, uint32_t(2)); }); });
{ double e_64611 = 0.0;
for (; (e_64611 < 6.0); (e_64611 = (e_64611 + 1.0))) {
{
double a2_64612 = ((-23.4) + (e_64611 * 8.0)); Value w_64613 = element(n3_64610, Jmod(num(({ Value t141422 = get(i_64605, NM(106), SITE(95882)); add(t141422, Value((e_64611 * 3.0))); })), 10.0));
(void)({ const Value t141423 = P14_64607; ({ const Value t141424[] = {Value(a2_64612), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t141425 = get(i_64605, NM(106), SITE(95883)); add(t141425, Value(e_64611)); }), made(SHAPE(432), {Value(0.85)})}; invoke(t141423, NM(254), SITE(95884), t141424, uint32_t(10)); }); });
(void)({ const Value t141426 = P14_64607; ({ const Value t141427[] = {Value((a2_64612 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t141426, NM(82), SITE(95885), t141427, uint32_t(5)); }); });
(void)({ const Value t141428[] = {K_64604, Q2_64608, w_64613, Value((a2_64612 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_64613, SITE(95886)))))), ({ Value t141430 = listed({get(G.NEON2_1889, NM(1097), SITE(95887)), get(G.NEON2_1889, NM(1538), SITE(95888)), get(G.NEON2_1889, NM(896), SITE(95889)), get(G.NEON2_1889, NM(808), SITE(95890)), get(G.NEON2_1889, NM(71), SITE(95891)), get(G.NEON2_1889, NM(332), SITE(95892))}); element(t141430, Jmod(num(({ double t141429 = e_64611; add(Value(t141429), get(i_64605, NM(106), SITE(95893))); })), 6.0)); })}; call(G.neonText_1895, undefined, t141428, uint32_t(7)); });
}
} }
(void)({ const Value t141431[] = {P14_64607, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm_1773, undefined, t141431, uint32_t(5)); });
(void)({ const Value t141432[] = {P14_64607, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm_1773, undefined, t141432, uint32_t(5)); });
(void)({ const Value t141433[] = {K_64604, i_64605, Value((num(get(i_64605, NM(108), SITE(95894))) - 1.0)), listed({listed({Value((-20.0)), TX(2056), ({ Value t141434 = G.PAINT_2052; element(t141434, Jmod(num(get(i_64605, NM(106), SITE(95895))), 7.0)); })}), listed({Value((-13.0)), TX(1959), ({ Value t141435 = G.PAINT_2052; element(t141435, Jmod(num(add(get(i_64605, NM(106), SITE(95896)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1284), ({ Value t141436 = G.PAINT_2052; element(t141436, Jmod(num(add(get(i_64605, NM(106), SITE(95897)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(2057), ({ Value t141437 = G.PAINT_2052; element(t141437, Jmod(num(add(get(i_64605, NM(106), SITE(95898)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(946), TX(7766)})})}; call(G.cars2_2049, undefined, t141433, uint32_t(4)); });
(void)({ const Value t141438[] = {K_64604, i_64605, Value((num(get(i_64605, NM(108), SITE(95899))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(210), {TX(623), Value(1.0)})}), listed({Value(10.0), made(SHAPE(187), {Value((-1.0)), TX(321)})})})}; call(G.people3_2048, undefined, t141438, uint32_t(4)); });
return undefined;
}
// function 67077
Value w10515(const Call& c) { (void)c;   const double a2_65093 = num(c.fn->held_()[0]); const Value h4_65095 = c.fn->held_()[1]; const double w_65094 = num(c.fn->held_()[2]);  Value __65096 = c[0]; Value k_65097 = c[1]; 
return listed({listed({Value(a2_65093), Value(((num(k_65097) * num(h4_65095)) / 6.0))}), listed({Value((a2_65093 + w_65094)), Value(((num(k_65097) * num(h4_65095)) / 6.0))})});
}
// chair 67174
Value w10523(const Call& c) { (void)c;     Value K_65131 = c[0]; Value X_65132 = c[1]; Value z_65133 = c[2]; Value d_65134 = c[3]; Value t143031 = c[4]; if (t143031.undef()) t143031 = Value(0.0); Value i_65135 = t143031; 
const Value t143032 = K_65131; needObject(t143032); Value c2_65136 = get(t143032, NM(128), SITE(96855)); double m3_65137 = ({ Value t143033 = get(K_65131, NM(181), SITE(96856)); (num(t143033) / num(add(z_65133, get(K_65131, NM(285), SITE(96857))))); }); Value x_65138 = ({ const Value t143034 = K_65131; ({ const Value t143035[] = {X_65132, z_65133}; invoke(t143034, NM(296), SITE(96858), t143035, uint32_t(2)); }); }); Value y_65139 = (less(z_65133, Value(52.0), 0) ? ({ const Value t143036 = K_65131; ({ const Value t143037[] = {({ const Value t143038 = get(K_65131, NM(119), SITE(96859)); ({ const Value t143039[] = {X_65132}; invoke(t143038, NM(40), SITE(96860), t143039, uint32_t(1)); }); }), z_65133}; invoke(t143036, NM(297), SITE(96861), t143037, uint32_t(2)); }); }) : add(({ const Value t143040 = K_65131; ({ const Value t143041[] = {({ const Value t143042 = get(K_65131, NM(78), SITE(96862)); ({ const Value t143043[] = {X_65132, z_65133}; invoke(t143042, NM(53), SITE(96863), t143043, uint32_t(2)); }); }), z_65133}; invoke(t143040, NM(297), SITE(96864), t143041, uint32_t(2)); }); }), Value(1.0))); Value q2_65140 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_65135))) & i32(3.0)));
(void)({ const Value t143044 = c2_65136; invoke(t143044, NM(31), SITE(96865), nullptr, uint32_t(0)); });
(void)({ const Value t143045 = TX(82); set(c2_65136, NM(157), t143045, SITE(96866)); t143045; });
(void)({ Value t143046 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f10524(t143046, Jmax(0.7, (0.035 * m3_65137)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_65136, x_65138, d_65134, m3_65137, y_65139, K_65131); });
(void)({ Value t143047 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f10524(t143047, Jmax(0.7, (0.035 * m3_65137)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_65136, x_65138, d_65134, m3_65137, y_65139, K_65131); });
(void)f10524(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_65137)), q2_65140, c2_65136, x_65138, d_65134, m3_65137, y_65139, K_65131);
(void)({ const Value t143048 = c2_65136; invoke(t143048, NM(38), SITE(96867), nullptr, uint32_t(0)); });
return undefined;
}
// out5 67200
Value w10528(const Call& c) { (void)c;     Value K_65158 = c[0]; 
return Value((less(get(get(K_65158, NM(171), SITE(96896)), NM(352), SITE(96897)), Value((-4.0)), 1) && less(get(get(K_65158, NM(120), SITE(96898)), NM(103), SITE(96899)), Value(0.3), 0)));
}
// stargazers 67357
Value w10556(const Call& c) { Globals& G = *now_; (void)c;     Value K_65302 = c[0]; Value q2_65303 = c[1]; Value T4_65304 = c[2]; 
Value P14_65305 = f126(K_65302, T4_65304, undefined);
if ((less(get(get(K_65302, NM(120), SITE(97119)), NM(103), SITE(97120)), Value(0.1), 1) || less(get(get(K_65302, NM(171), SITE(97121)), NM(352), SITE(97122)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t143363(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t143363.next();) { const Value t143364 = listOf(t143363.now()); Value a2_65306 = element(t143364, 0.0); Value d_65307 = element(t143364, 1.0);
{
(void)({ const Value t143365 = P14_65305; ({ const Value t143366[] = {listed({listed({listed({Value((num(a2_65306) - 0.5)), Value(0.0)}), listed({a2_65306, Value(1.1)}), listed({add(a2_65306, Value(0.5)), Value(0.0)})}), listed({listed({a2_65306, Value(1.1)}), listed({a2_65306, Value(0.1)})})}), get(P14_65305, NM(239), SITE(97123)), Value(1.0)}; invoke(t143365, NM(246), SITE(97124), t143366, uint32_t(3)); }); });
(void)({ const Value t143367 = P14_65305; ({ const Value t143368[] = {Value((num(a2_65306) - (0.5 * num(d_65307)))), Value(0.95), add(a2_65306, Value((0.7 * num(d_65307)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t143367, NM(247), SITE(97125), t143368, uint32_t(6)); }); });
(void)({ const Value t143369[] = {K_65302, q2_65303, Value((num(a2_65306) - (1.1 * num(d_65307)))), made(SHAPE(1656), {d_65307, TX(625), Value(3.0)}), Value((less(a2_65306, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one4_2068, undefined, t143369, uint32_t(5)); });
}
}
(void)({ const Value t143370 = P14_65305; ({ const Value t143371[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t143370, NM(257), SITE(97126), t143371, uint32_t(5)); }); });
(void)({ const Value t143372[] = {K_65302, q2_65303, Value(0.4), made(SHAPE(1641), {TX(866), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one4_2068, undefined, t143372, uint32_t(5)); });
(void)({ const Value t143373[] = {K_65302, q2_65303, Value(7.6), TX(2058), Value(4.8), ({ Value t143374 = G.PAINT2_2072; element(t143374, Jmod(std::fabs(num(get(q2_65303, NM(110), SITE(97127)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2073, undefined, t143373, uint32_t(7)); });
return undefined;
}
// ring 68467
Value w10688(const Call& c) { (void)c;     Value n3_66023 = c[0]; Value f3_66024 = c[1]; 
return ({ const Value t145075 = global(NM(154), SITE(98184)); ({ const Value t145076[] = {made(SHAPE(11), {add(n3_66023, Value(1.0))}), Value(function(w10689, "", 2, {f3_66024, n3_66023}, 2))}; invoke(t145075, NM(100), SITE(98185), t145076, uint32_t(2)); }); });
}
// over32 69199
Value w10735(const Call& c) { (void)c;     Value first3_66389 = c[0]; 
return Value(function(w10736, "", 9, {first3_66389}, 2));
}
// function 70522
Value w10901(const Call& c) { (void)c;   const Value T4_67058 = c.fn->held_()[0];  Value o_67063 = c[0]; 
return ({ const Value t147238 = T4_67058; ({ const Value t147239[] = {o_67063}; invoke(t147238, NM(161), SITE(99355), t147239, uint32_t(1)); }); });
}
// donkeycart 70526
Value w10903(const Call& c) { Globals& G = *now_; (void)c;     Value K_67065 = c[0]; Value q2_67066 = c[1]; Value T4_67067 = c[2]; 
double v_67068 = 1.5; double far7_67069 = 110.0; double u_67070 = Jmod(num(({ double t147244 = ((num(get(K_67065, NM(123), SITE(99357))) * v_67068) / far7_67069); add(Value(t147244), ({ const Value t147242 = T4_67067; ({ const Value t147243[] = {Value(1.0)}; invoke(t147242, NM(126), SITE(99358), t147243, uint32_t(1)); }); })); })), 2.0); double dir_67071 = ((u_67070 < 1.0) ? 1.0 : (-1.0)); double a2_67072 = (((u_67070 < 1.0) ? u_67070 : (2.0 - u_67070)) * far7_67069); double X_67073 = (num(add(get(q2_67066, NM(77), SITE(99359)), Value(a2_67072))) - (far7_67069 / 2.0)); Value P14_67074 = ({ const Value t147245[] = {K_67065, Value(X_67073), get(q2_67066, NM(108), SITE(99360)), get(T4_67067, NM(239), SITE(99361)), Value(dir_67071)}; call(G.spot_2155, undefined, t147245, uint32_t(5)); }); Value wood4_67075 = ({ const Value t147246 = T4_67067; ({ const Value t147247[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t147246, NM(161), SITE(99362), t147247, uint32_t(1)); }); });
(void)({ const Value t147248 = T4_67067; ({ const Value t147249[] = {({ const Value t147250 = P14_67074; ({ const Value t147251[] = {Value(0.0)}; invoke(t147250, NM(83), SITE(99363), t147251, uint32_t(1)); }); }), ({ const Value t147252 = P14_67074; ({ const Value t147253[] = {Value(0.0)}; invoke(t147252, NM(241), SITE(99364), t147253, uint32_t(1)); }); }), Value(1.6)}; invoke(t147248, NM(315), SITE(99365), t147249, uint32_t(3)); }); });
(void)({ const Value t147254 = K_67065; ({ const Value t147255[] = {TX(7969), Value((X_67073 + (dir_67071 * 2.7))), add(get(q2_67066, NM(108), SITE(99366)), Value(0.5)), made(SHAPE(1739), {Value(dir_67071), Value((a2_67072 + 0.6)), Value((num(get(K_67065, NM(123), SITE(99367))) * 2.0))})}; invoke(t147254, NM(946), SITE(99368), t147255, uint32_t(4)); }); });
(void)({ const Value t147256 = P14_67074; ({ const Value t147257[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood4_67075, Value(Jmax(1.4, (0.08 * num(get(P14_67074, NM(235), SITE(99369))))))}; invoke(t147256, NM(246), SITE(99370), t147257, uint32_t(3)); }); });
(void)({ const Value t147258 = P14_67074; ({ const Value t147259[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood4_67075}; invoke(t147258, NM(245), SITE(99371), t147259, uint32_t(2)); }); });
(void)({ const Value t147260 = P14_67074; ({ const Value t147261[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t147262 = K_67065; ({ const Value t147263[] = {G.BLACK9_2151, Value(0.25)}; invoke(t147262, NM(233), SITE(99372), t147263, uint32_t(2)); }); }), Value(0.7)}; invoke(t147260, NM(246), SITE(99373), t147261, uint32_t(3)); }); });
if (less(({ const Value t147264 = T4_67067; ({ const Value t147265[] = {Value(2.0)}; invoke(t147264, NM(126), SITE(99374), t147265, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_67077 = 0.0;
for (; (e_67077 < 3.0); (e_67077 = (e_67077 + 1.0))) {
(void)({ const Value t147267 = P14_67074; ({ const Value t147268[] = {listed({listed({Value(((-1.4) + (e_67077 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_67077 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_67077 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_67077 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_67077 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_67077 * 0.5))), Value(1.12)})}), ({ const Value t147269 = T4_67067; ({ const Value t147270[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t147269, NM(161), SITE(99375), t147270, uint32_t(1)); }); })}; invoke(t147267, NM(245), SITE(99376), t147268, uint32_t(2)); }); });
} }
} else {
{ double e_67078 = 0.0;
for (; (e_67078 < 5.0); (e_67078 = (e_67078 + 1.0))) {
(void)({ const Value t147272 = P14_67074; ({ const Value t147273[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_67078 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_67078 * 0.08)))})})}), ({ const Value t147274 = T4_67067; ({ const Value t147275[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t147274, NM(161), SITE(99377), t147275, uint32_t(1)); }); }), Value(1.6)}; invoke(t147272, NM(246), SITE(99378), t147273, uint32_t(3)); }); });
} }
}
Value S37_67076 = ({ const Value t147276[] = {K_67065, Value((X_67073 + (dir_67071 * 0.7))), get(q2_67066, NM(108), SITE(99379)), get(T4_67067, NM(239), SITE(99380)), Value(dir_67071), ({ const Value t147277 = P14_67074; ({ const Value t147278[] = {Value(0.72)}; invoke(t147277, NM(241), SITE(99381), t147278, uint32_t(1)); }); })}; call(G.spot_2155, undefined, t147276, uint32_t(6)); });
(void)({ const Value t147279 = K_67065; ({ const Value t147280[] = {get(K_67065, NM(128), SITE(99382)), ({ const Value t147281 = S37_67076; ({ const Value t147282[] = {Value(0.0)}; invoke(t147281, NM(83), SITE(99383), t147282, uint32_t(1)); }); }), ({ const Value t147283 = S37_67076; ({ const Value t147284[] = {Value(0.0)}; invoke(t147283, NM(241), SITE(99384), t147284, uint32_t(1)); }); }), get(S37_67076, NM(235), SITE(99385)), ({ Obj* t147285 = object(5); copyInto(t147285, ({ const Value t147286 = K_67065; ({ const Value t147287[] = {get(q2_67066, NM(110), SITE(99386))}; invoke(t147286, NM(353), SITE(99387), t147287, uint32_t(1)); }); })); t147285->put(NM(114), Value(dir_67071)); t147285->put(NM(48), get(T4_67067, NM(239), SITE(99388))); t147285->put(NM(123), get(K_67065, NM(123), SITE(99389))); t147285->put(NM(113), TX(866)); Value{t147285}; })}; invoke(t147279, NM(1486), SITE(99390), t147280, uint32_t(5)); }); });
(void)({ const Value t147288 = P14_67074; ({ const Value t147289[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t147290 = T4_67067; ({ const Value t147291[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t147290, NM(161), SITE(99391), t147291, uint32_t(1)); }); }), Value(true)}; invoke(t147288, NM(231), SITE(99392), t147289, uint32_t(5)); }); });
(void)({ const Value t147292 = P14_67074; ({ const Value t147293[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t147294 = T4_67067; ({ const Value t147295[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t147294, NM(161), SITE(99393), t147295, uint32_t(1)); }); })}; invoke(t147292, NM(231), SITE(99394), t147293, uint32_t(4)); }); });
(void)({ const Value t147296 = K_67065; ({ const Value t147297[] = {TX(7969), Value((X_67073 + (dir_67071 * 2.6))), Value((num(get(q2_67066, NM(108), SITE(99395))) - 0.5)), made(SHAPE(1740), {Value(dir_67071), Value(a2_67072), Value((num(get(K_67065, NM(123), SITE(99396))) * 2.2)), made(SHAPE(1183), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t147296, NM(946), SITE(99397), t147297, uint32_t(4)); }); });
if (less(({ const Value t147298 = T4_67067; ({ const Value t147299[] = {Value(3.0)}; invoke(t147298, NM(126), SITE(99398), t147299, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147300 = K_67065; ({ const Value t147301[] = {TX(513), Value((X_67073 - (dir_67071 * 3.0))), get(q2_67066, NM(108), SITE(99399)), made(SHAPE(399), {Value(dir_67071), Value((a2_67072 / 0.3)), TX(7970), Value((num(get(K_67065, NM(123), SITE(99400))) * 5.0))})}; invoke(t147300, NM(946), SITE(99401), t147301, uint32_t(4)); }); });
}
return undefined;
}
// inside6 70858
Value w10941(const Call& c) { Globals& G = *now_; (void)c;     Value K_67266 = c[0]; Value s2_67267 = c[1]; 
return ({ const Value t147940 = get(K_67266, NM(171), SITE(99795)); ({ const Value t147941[] = {({ const Value t147942[] = {s2_67267, Value(773.0)}; call(G.hash_226, undefined, t147942, uint32_t(2)); }), ({ const Value t147943[] = {s2_67267, Value(774.0)}; call(G.hash_226, undefined, t147943, uint32_t(2)); })}; invoke(t147940, NM(269), SITE(99796), t147941, uint32_t(2)); }); });
}
// q2 71607
Value f11023(double a2_67785, double h4_67786, double x_67779, double d_67781, double k_67783, double b_67780) { 
return listed({Value((x_67779 + ((a2_67785 * d_67781) * k_67783))), Value((b_67780 + (h4_67786 * k_67783)))});
}
// function 72410
Value w11093(const Call& c) { (void)c;   const double x_68014 = num(c.fn->held_()[0]);  Value __68015 = c[0]; Value k_68016 = c[1]; 
return listed({listed({Value(((x_68014 - 0.46) + (num(k_68016) * 0.23))), Value(0.0)}), listed({Value(((x_68014 - 0.3) + (num(k_68016) * 0.15))), Value(0.66)})});
}
// function 72485
Value w11104(const Call& c) { (void)c;   const Value P14_68044 = c.fn->held_()[0]; const Value S37_68043 = c.fn->held_()[1]; const Value K_68046 = c.fn->held_()[2];   
(void)({ const Value t150340 = P14_68044; ({ const Value t150341[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_68043, NM(621), SITE(101416))}; invoke(t150340, NM(82), SITE(101417), t150341, uint32_t(5)); }); });
{ double e_68047 = 0.0;
for (; (e_68047 < 3.0); (e_68047 = (e_68047 + 1.0))) {
(void)({ const Value t150343 = K_68046; ({ const Value t150344[] = {({ Value t150345 = add(get(S37_68043, NM(83), SITE(101418)), Value(0.5)); add(t150345, Value((e_68047 * 0.62))); }), Value((num(get(S37_68043, NM(108), SITE(101419))) - 0.1)), ({ Obj* t150346 = object(5); copyInto(t150346, ({ const Value t150347 = K_68046; ({ const Value t150348[] = {Value(double(i32(num(({ Value t150349 = get(S37_68043, NM(110), SITE(101420)); add(t150349, Value(e_68047)); }))) & i32(1023.0)))}; invoke(t150347, NM(353), SITE(101421), t150348, uint32_t(1)); }); })); t150346->put(NM(113), TX(866)); t150346->put(NM(538), TX(928)); t150346->put(NM(114), Value((truthy(double(i32(e_68047) & i32(1.0))) ? 1.0 : (-1.0)))); t150346->put(NM(57), (truthy(e_68047) ? TX(623) : ({ 0.0; undefined; }))); Value{t150346}; })}; invoke(t150343, NM(125), SITE(101422), t150344, uint32_t(3)); }); });
} }
(void)({ const Value t150350 = S37_68043; ({ const Value t150351[] = {Value((-1.3)), made(SHAPE(1765), {Value((-0.2)), TX(625), Value(1.0)}), Value(5.0)}; invoke(t150350, NM(125), SITE(101423), t150351, uint32_t(3)); }); });
return undefined;
}
// pot 72495
Value f11106(double x_68053, double y_68054, double w_68055, Value q2_68056, Value P14_68049, Value mat5_68050) { 
return ({ const Value t150368 = P14_68049; ({ const Value t150369[] = {listed({listed({Value((x_68053 - (w_68055 * 0.24))), Value(y_68054)}), listed({Value((x_68053 - (w_68055 * 0.5))), Value((y_68054 + (w_68055 * 0.36)))}), listed({Value((x_68053 - (w_68055 * 0.36))), Value((y_68054 + (w_68055 * 0.74)))}), listed({Value((x_68053 - (w_68055 * 0.2))), Value((y_68054 + (w_68055 * 0.84)))}), listed({Value((x_68053 - (w_68055 * 0.27))), Value((y_68054 + (w_68055 * 0.95)))}), listed({Value((x_68053 + (w_68055 * 0.27))), Value((y_68054 + (w_68055 * 0.95)))}), listed({Value((x_68053 + (w_68055 * 0.2))), Value((y_68054 + (w_68055 * 0.84)))}), listed({Value((x_68053 + (w_68055 * 0.36))), Value((y_68054 + (w_68055 * 0.74)))}), listed({Value((x_68053 + (w_68055 * 0.5))), Value((y_68054 + (w_68055 * 0.36)))}), listed({Value((x_68053 + (w_68055 * 0.24))), Value(y_68054)})}), ({ const Value t150370[] = {q2_68056}; call(mat5_68050, undefined, t150370, uint32_t(1)); })}; invoke(t150368, NM(245), SITE(101430), t150369, uint32_t(2)); }); });
}
// lines 72823
Value w11147(const Call& c) { (void)c;   const Value c2_68174 = c.fn->held_()[0]; const Value X_68175 = c.fn->held_()[1]; const Value Y_68176 = c.fn->held_()[2]; const Value ink_68172 = c.fn->held_()[3]; const Value x_68169 = c.fn->held_()[4]; const Value m3_68171 = c.fn->held_()[5]; const Value dir_68173 = c.fn->held_()[6]; const Value y_68170 = c.fn->held_()[7];  Value l_68183 = c[0]; Value col_68184 = c[1]; Value w_68185 = c[2]; 
(void)({ const Value t150748 = c2_68174; invoke(t150748, NM(159), SITE(101654), nullptr, uint32_t(0)); });
for (Walk t150749(l_68183); t150749.next();) { Value q2_68187 = t150749.now();
{ double i_68188 = 0.0;
for (; ({ double t150751 = i_68188; less(Value(t150751), lengthOf(q2_68187, SITE(101655)), 0); }); (i_68188 = (i_68188 + 1.0))) {
(void)({ const Value t150752 = c2_68174; const Value t150753 = element(t150752, (truthy(i_68188) ? TX(102) : TX(103))); ({ const Value t150754[] = {f11144(element(element(q2_68187, i_68188), 0.0), x_68169, m3_68171, dir_68173), Value(f11145(element(element(q2_68187, i_68188), 1.0), y_68170, m3_68171))}; call(t150753, t150752, t150754, uint32_t(2)); }); });
} }
}
(void)({ const Value t150756 = ({ const Value t150755 = col_68184; truthy(t150755) ? t150755 : ink_68172; }); set(c2_68174, NM(158), t150756, SITE(101656)); t150756; });
Value o_68186 = get(c2_68174, NM(162), SITE(101657));
(void)({ const Value t150758 = ({ const Value t150757 = w_68185; truthy(t150757) ? t150757 : o_68186; }); set(c2_68174, NM(162), t150758, SITE(101658)); t150758; });
(void)({ const Value t150759 = c2_68174; invoke(t150759, NM(163), SITE(101659), nullptr, uint32_t(0)); });
(void)({ const Value t150760 = o_68186; set(c2_68174, NM(162), t150760, SITE(101660)); t150760; });
return undefined;
}
// banyan 73087
Value w11184(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151102[] = {Value(5.0), ({ const Value t151103[] = {G.banyan_2262}; call(G.mid3_2266, undefined, t151103, uint32_t(1)); })}; call(G.set6_2249, undefined, t151102, uint32_t(2)); });
}
// fern 73087
Value w11185(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151104[] = {Value(5.0), ({ const Value t151105[] = {G.fern_2263}; call(G.mid3_2266, undefined, t151105, uint32_t(1)); })}; call(G.set6_2249, undefined, t151104, uint32_t(2)); });
}
// oxcart 76946
Value w11404(const Call& c) { Globals& G = *now_; (void)c;     Value K_70210 = c[0]; Value q2_70211 = c[1]; Value T4_70212 = c[2]; 
double dir_70213 = (less(({ const Value t156452 = T4_70212; ({ const Value t156453[] = {Value(1.0)}; invoke(t156452, NM(126), SITE(105234), t156453, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70214 = (Jmod((Jmod(({ double t156456 = (num(get(K_70210, NM(123), SITE(105235))) * 1.0); (t156456 + (num(({ const Value t156454 = T4_70212; ({ const Value t156455[] = {Value(2.0)}; invoke(t156454, NM(126), SITE(105236), t156455, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_70215 = add(get(q2_70211, NM(77), SITE(105237)), Value((dir_70213 * u_70214))); const Value t156458 = listOf(({ const Value t156457[] = {K_70210, X_70215, get(q2_70211, NM(108), SITE(105238))}; call(G.foot4_2283, undefined, t156457, uint32_t(3)); })); Value x_70216 = element(t156458, 0.0); Value y_70217 = element(t156458, 1.0); Value m3_70218 = element(t156458, 2.0); Value P14_70219 = ({ const Value t156459[] = {K_70210, x_70216, y_70217, m3_70218, get(T4_70212, NM(239), SITE(105239)), Value(dir_70213)}; call(G.pen5_2241, undefined, t156459, uint32_t(6)); }); Value f3_70220 = get(T4_70212, NM(161), SITE(105240)); Value a2_70221 = get(get(K_70210, NM(128), SITE(105241)), NM(45), SITE(105242)); bool hay_70222 = less(({ const Value t156460 = T4_70212; ({ const Value t156461[] = {Value(3.0)}; invoke(t156460, NM(126), SITE(105243), t156461, uint32_t(1)); }); }), Value(0.55), 0); const Value t156462 = K_70210; needObject(t156462); Value c2_70223 = get(t156462, NM(128), SITE(105244));
(void)({ const double t156464 = (num(a2_70221) * num(({ const Value t156463[] = {Value(std::fabs(u_70214)), Value(36.0), Value(31.0)}; call(G.ease_225, undefined, t156463, uint32_t(3)); }))); set(c2_70223, NM(45), Value(t156464), SITE(105245)); t156464; });
for (Walk t156465(listed({Value(1.0), Value(0.0)})); t156465.next();) { Value e_70225 = t156465.now();
(void)({ const Value t156466 = K_70210; ({ const Value t156467[] = {TX(8098), add(X_70215, Value((dir_70213 * (2.7 + (num(e_70225) * 0.25))))), ({ Value t156468 = get(q2_70211, NM(108), SITE(105246)); add(t156468, Value((num(e_70225) * 0.9))); }), made(SHAPE(1779), {Value(dir_70213), add(Value((u_70214 * 1.5)), e_70225), (truthy(e_70225) ? TX(7450) : TX(8099)), add(Value((num(get(K_70210, NM(123), SITE(105247))) * 1.2)), e_70225), TX(8100)})}; invoke(t156466, NM(946), SITE(105248), t156467, uint32_t(4)); }); });
}
(void)({ const Value t156469 = P14_70219; ({ const Value t156470[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t156471[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_70220, undefined, t156471, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_70218))))}; invoke(t156469, NM(246), SITE(105249), t156470, uint32_t(3)); }); });
(void)({ const Value t156472 = P14_70219; ({ const Value t156473[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t156474[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_70220, undefined, t156474, uint32_t(1)); })}; invoke(t156472, NM(82), SITE(105250), t156473, uint32_t(5)); }); });
if (hay_70222) {
(void)({ const Value t156475 = P14_70219; ({ const Value t156476[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t156477[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_70220, undefined, t156477, uint32_t(1)); })}; invoke(t156475, NM(481), SITE(105251), t156476, uint32_t(2)); }); });
} else {
{
(void)({ const Value t156478 = P14_70219; ({ const Value t156479[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t156480[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_70220, undefined, t156480, uint32_t(1)); }), Value(1.2)}; invoke(t156478, NM(246), SITE(105252), t156479, uint32_t(3)); }); });
{ double e_70226 = 0.0;
for (; (e_70226 < 2.0); (e_70226 = (e_70226 + 1.0))) {
{
(void)({ const Value t156482 = P14_70219; ({ const Value t156483[] = {listed({listed({Value(((-1.6) + (e_70226 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_70226 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_70226 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_70226 * 0.8))), Value(1.0)})}), ({ const Value t156484[] = {({ Value t156485 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t156485, e_70226); })}; call(f3_70220, undefined, t156484, uint32_t(1)); })}; invoke(t156482, NM(245), SITE(105253), t156483, uint32_t(2)); }); });
(void)({ const Value t156486 = P14_70219; ({ const Value t156487[] = {Value(((-1.37) + (e_70226 * 0.8))), Value(1.9), Value(0.13), ({ const Value t156488[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70220, undefined, t156488, uint32_t(1)); })}; invoke(t156486, NM(231), SITE(105254), t156487, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t156489 = P14_70219; ({ const Value t156490[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t156491[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_70220, undefined, t156491, uint32_t(1)); })}; invoke(t156489, NM(245), SITE(105255), t156490, uint32_t(2)); }); });
(void)({ const Value t156492 = P14_70219; ({ const Value t156493[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t156494[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_70220, undefined, t156494, uint32_t(1)); })}; invoke(t156492, NM(231), SITE(105256), t156493, uint32_t(4)); }); });
(void)({ const Value t156495[] = {K_70210, ({ const Value t156496 = P14_70219; ({ const Value t156497[] = {Value(1.1)}; invoke(t156496, NM(83), SITE(105257), t156497, uint32_t(1)); }); }), y_70217, m3_70218, Value(1.94), Value(0.25)}; call(G.cone4_2282, undefined, t156495, uint32_t(6)); });
double R3_70224 = 0.74;
(void)({ const Value t156498 = P14_70219; ({ const Value t156499[] = {Value((-0.5)), Value(R3_70224), Value(R3_70224), null, Value(true)}; invoke(t156498, NM(231), SITE(105258), t156499, uint32_t(5)); }); });
(void)({ const Value t156500 = P14_70219; ({ const Value t156501[] = {Value((-0.5)), Value(R3_70224), Value((R3_70224 - 0.1)), null, Value(true)}; invoke(t156500, NM(231), SITE(105259), t156501, uint32_t(5)); }); });
(void)({ const Value t156502 = P14_70219; ({ const Value t156503[] = {Value((-0.5)), Value(R3_70224), Value(0.13), ({ const Value t156504[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_70220, undefined, t156504, uint32_t(1)); })}; invoke(t156502, NM(231), SITE(105260), t156503, uint32_t(4)); }); });
(void)({ const Value t156505 = P14_70219; ({ const Value t156506[] = {({ const Value t156507 = global(NM(154), SITE(105261)); ({ const Value t156508[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11405, "", 2, {Value(u_70214), Value(R3_70224)}, 2))}; invoke(t156507, NM(100), SITE(105262), t156508, uint32_t(2)); }); }), ({ const Value t156509[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_70220, undefined, t156509, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_70218))))}; invoke(t156505, NM(246), SITE(105263), t156506, uint32_t(3)); }); });
(void)({ const Value t156510 = a2_70221; set(c2_70223, NM(45), t156510, SITE(105264)); t156510; });
return undefined;
}
// function 77233
Value w11437(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_70418 = c.fn->held_()[0];  Value j_70422 = c[0]; 
return Value(less(({ const Value t156970[] = {sd_70418, Value(2510.0), j_70422}; call(G.hash_226, undefined, t156970, uint32_t(3)); }), Value(0.9), 0));
}
// rosehouses 77948
Value w11474(const Call& c) { Globals& G = *now_; (void)c;     Value K_70674 = c[0]; Value i_70675 = c[1]; Value T4_70676 = c[2]; 
Value P14_70677 = ({ const Value t157667[] = {K_70674, T4_70676}; call(G.P02_2350, undefined, t157667, uint32_t(2)); }); const Value t157668 = K_70674; needObject(t157668); Value L3_70678 = get(t157668, NM(171), SITE(105951));
{ double y_70679 = 1.0;
for (; (y_70679 >= 0.0); (y_70679 = (y_70679 - 1.0))) {
{ double e_70680 = 0.0;
for (; (e_70680 < 11.0); (e_70680 = (e_70680 + 1.0))) {
{
double a2_70681 = ({ double t157671 = ((-46.0) + (e_70680 * 8.4)); (t157671 + (y_70679 * 3.0)); }); double b_70682 = (y_70679 * 2.6);
(void)({ const Value t157672 = P14_70677; ({ const Value t157673[] = {listed({listed({Value(a2_70681), Value(b_70682)}), listed({Value(a2_70681), Value((b_70682 + 2.6))}), listed({Value((a2_70681 + 1.0)), Value((b_70682 + 4.6)), Value((a2_70681 + 4.2)), Value((b_70682 + 4.7))}), listed({Value((a2_70681 + 7.4)), Value((b_70682 + 4.6)), Value((a2_70681 + 8.4)), Value((b_70682 + 2.6))}), listed({Value((a2_70681 + 8.4)), Value(b_70682)})}), ({ const Value t157674 = K_70674; ({ const Value t157675[] = {({ const Value t157676 = K_70674; ({ const Value t157677[] = {({ const Value t157678 = K_70674; ({ const Value t157679[] = {({ const Value t157680 = L3_70678; ({ const Value t157681[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t157680, NM(267), SITE(105952), t157681, uint32_t(1)); }); }), get(L3_70678, NM(274), SITE(105953)), Value(0.2)}; invoke(t157678, NM(234), SITE(105954), t157679, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t157685 = (0.5 * num(get(L3_70678, NM(203), SITE(105955)))); (t157685 * num(({ const Value t157682 = L3_70678; ({ const Value t157683[] = {({ const Value t157684[] = {Value(e_70680), Value(y_70679), get(i_70675, NM(106), SITE(105956))}; call(G.hash_226, undefined, t157684, uint32_t(3)); }), Value(0.4)}; invoke(t157682, NM(269), SITE(105957), t157683, uint32_t(2)); }); }))); }))}; invoke(t157676, NM(234), SITE(105958), t157677, uint32_t(3)); }); })}; invoke(t157674, NM(233), SITE(105959), t157675, uint32_t(1)); }); })}; invoke(t157672, NM(481), SITE(105960), t157673, uint32_t(2)); }); });
}
} }
} }
{ double e_70683 = 0.0;
for (; (e_70683 < 11.0); (e_70683 = (e_70683 + 1.0))) {
{
double a2_70684 = ((-46.0) + (e_70683 * 8.4));
(void)({ const Value t157687 = P14_70677; ({ const Value t157688[] = {Value((a2_70684 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t157689 = T4_70676; ({ const Value t157690[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t157689, NM(240), SITE(105961), t157690, uint32_t(1)); }); }), Value(false)}; invoke(t157687, NM(82), SITE(105962), t157688, uint32_t(6)); }); });
{ double k_70685 = 0.0;
for (; (k_70685 < 11.0); (k_70685 = (k_70685 + 1.0))) {
(void)({ const Value t157692 = P14_70677; ({ const Value t157693[] = {Value(((a2_70684 + 1.3) + (k_70685 * 0.58))), Value((1.5 + (0.25 * double(i32(k_70685) & i32(1.0))))), Value(0.2), ({ const Value t157694 = T4_70676; ({ const Value t157695[] = {({ Value t157696 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t157696, Jmod(e_70683, 3.0)); })}; invoke(t157694, NM(240), SITE(105963), t157695, uint32_t(1)); }); }), Value(false)}; invoke(t157692, NM(231), SITE(105964), t157693, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t157697 = K_70674; ({ const Value t157698[] = {made(SHAPE(434), {TX(7859), Value((num(get(i_70675, NM(77), SITE(105965))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7986), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_70675, NM(108), SITE(105966))) - 1.0)), Value(function(w11475, "", 1, {K_70674, i_70675}, 2))}; invoke(t157697, NM(1476), SITE(105967), t157698, uint32_t(3)); }); });
return undefined;
}
// marabout 78002
Value w11479(const Call& c) { Globals& G = *now_; (void)c;     Value K_70725 = c[0]; Value i_70726 = c[1]; Value T4_70727 = c[2]; 
Value P14_70728 = ({ const Value t157804[] = {K_70725, T4_70727, Value(1.0), Value(1.0)}; call(G.P02_2350, undefined, t157804, uint32_t(4)); }); Value w_70729 = ({ const Value t157805 = T4_70727; ({ const Value t157806[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t157805, NM(240), SITE(106011), t157806, uint32_t(1)); }); });
(void)({ const Value t157807 = P14_70728; ({ const Value t157808[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_70729}; invoke(t157807, NM(82), SITE(106012), t157808, uint32_t(5)); }); });
for (Walk t157809(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t157809.next();) { Value a2_70730 = t157809.now();
(void)({ const Value t157810 = P14_70728; ({ const Value t157811[] = {listed({listed({a2_70730, Value(3.6)}), listed({add(a2_70730, Value(0.1)), Value(4.1)}), listed({add(a2_70730, Value(0.35)), Value(4.4)}), listed({add(a2_70730, Value(0.6)), Value(4.1)}), listed({add(a2_70730, Value(0.7)), Value(3.6)})}), w_70729}; invoke(t157810, NM(245), SITE(106013), t157811, uint32_t(2)); }); });
}
(void)({ const Value t157812 = P14_70728; ({ const Value t157813[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_70729}; invoke(t157812, NM(481), SITE(106014), t157813, uint32_t(2)); }); });
(void)({ const Value t157814 = P14_70728; ({ const Value t157815[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t157816 = T4_70727; ({ const Value t157817[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t157816, NM(240), SITE(106015), t157817, uint32_t(1)); }); })}; invoke(t157814, NM(231), SITE(106016), t157815, uint32_t(4)); }); });
(void)({ const Value t157818 = P14_70728; ({ const Value t157819[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t157820 = T4_70727; ({ const Value t157821[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t157820, NM(240), SITE(106017), t157821, uint32_t(1)); }); })}; invoke(t157818, NM(481), SITE(106018), t157819, uint32_t(2)); }); });
(void)({ const Value t157822 = P14_70728; ({ const Value t157823[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_70729}; invoke(t157822, NM(82), SITE(106019), t157823, uint32_t(5)); }); });
(void)({ const Value t157824 = P14_70728; ({ const Value t157825[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_70729}; invoke(t157824, NM(82), SITE(106020), t157825, uint32_t(5)); }); });
(void)({ Value t157826 = add(get(i_70726, NM(77), SITE(106021)), Value(7.0)); Value t157827 = add(get(i_70726, NM(108), SITE(106022)), Value(1.0)); double t157828 = double(i32(num(get(i_70726, NM(106), SITE(106023)))) & i32(7.0)); f2608(K_70725, TX(7993), t157826, t157827, Value(5.0), Value(t157828), get(T4_70727, NM(240), SITE(106024)), undefined, undefined); });
if (less(get(get(K_70725, NM(171), SITE(106025)), NM(203), SITE(106026)), Value(0.01), 1)) {
(void)({ const Value t157829[] = {K_70725, P14_70728, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2349, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t157829, uint32_t(6)); });
}
return undefined;
}
// function 78129
Value w11491(const Call& c) { (void)c;   const Value K_70809 = c.fn->held_()[0]; const Value i_70810 = c.fn->held_()[1];   
{ double e_70822 = 0.0;
for (; (e_70822 < 3.0); (e_70822 = (e_70822 + 1.0))) {
(void)({ const Value t158126 = K_70809; ({ const Value t158127[] = {Value(({ double t158128 = (num(get(i_70810, NM(77), SITE(106176))) - 8.0); (t158128 + (e_70822 * 1.6)); })), Value((num(get(i_70810, NM(108), SITE(106177))) - 1.6)), ({ Obj* t158129 = object(3); copyInto(t158129, ({ const Value t158130 = K_70809; ({ const Value t158131[] = {({ Value t158132 = get(i_70810, NM(106), SITE(106178)); add(t158132, Value(e_70822)); })}; invoke(t158130, NM(353), SITE(106179), t158131, uint32_t(1)); }); })); t158129->put(NM(113), ((e_70822 == 1.0) ? TX(625) : TX(61))); t158129->put(NM(114), Value((truthy(double(i32(e_70822) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t158129}; })}; invoke(t158126, NM(125), SITE(106180), t158127, uint32_t(3)); }); });
} }
return undefined;
}
// function 78541
Value w11536(const Call& c) { Globals& G = *now_; (void)c;   const double n3_71111 = num(c.fn->held_()[0]); const Value K_71105 = c.fn->held_()[1]; const Value q2_71106 = c.fn->held_()[2]; const double dir_71108 = num(c.fn->held_()[3]); const Value u_71109 = c.fn->held_()[4]; const Value T4_71107 = c.fn->held_()[5];   
{ double j_71117 = 0.0;
for (; (j_71117 < n3_71111); (j_71117 = (j_71117 + 1.0))) {
(void)({ const Value t159028 = K_71105; ({ const Value t159029[] = {TX(1155), ({ Value t159030 = get(q2_71106, NM(77), SITE(106779)); add(t159030, Value((dir_71108 * (num(u_71109) - (j_71117 * 3.0))))); }), ({ Value t159031 = get(q2_71106, NM(108), SITE(106780)); add(t159031, Value((Jmod(j_71117, 2.0) * 1.1))); }), made(SHAPE(1800), {Value(dir_71108), Value(({ double t159032 = (num(u_71109) * 1.6); (t159032 + j_71117); })), ({ Value t159033 = get(K_71105, NM(123), SITE(106781)); add(t159033, Value(j_71117)); }), ({ Value t159035 = listed({TX(8099), TX(7786), TX(8123)}); element(t159035, Jmod(double(i32(num(({ double t159034 = j_71117; add(Value(t159034), get(q2_71106, NM(110), SITE(106782))); }))) & i32(255.0)), 3.0)); }), TX(8100)})}; invoke(t159028, NM(946), SITE(106783), t159029, uint32_t(4)); }); });
} }
double X_71112 = (({ Value t159036 = get(q2_71106, NM(77), SITE(106784)); (num(t159036) - (dir_71108 * ((n3_71111 * 3.0) - num(u_71109)))); }) - (dir_71108 * 0.4));
(void)({ const Value t159037 = K_71105; ({ const Value t159038[] = {Value(X_71112), Value((num(get(q2_71106, NM(108), SITE(106785))) - 0.3)), ({ Obj* t159039 = object(4); copyInto(t159039, ({ const Value t159040 = K_71105; ({ const Value t159041[] = {get(q2_71106, NM(110), SITE(106786))}; invoke(t159040, NM(353), SITE(106787), t159041, uint32_t(1)); }); })); t159039->put(NM(114), Value(dir_71108)); t159039->put(NM(111), Value((num(u_71109) * 4.2))); t159039->put(NM(57), TX(934)); Value{t159039}; })}; invoke(t159037, NM(125), SITE(106788), t159038, uint32_t(3)); }); });
const Value t159043 = listOf(({ const Value t159042[] = {K_71105, Value(X_71112), Value((num(get(q2_71106, NM(108), SITE(106789))) - 0.3))}; call(G.foot4_2283, undefined, t159042, uint32_t(3)); })); Value x_71113 = element(t159043, 0.0); Value y_71114 = element(t159043, 1.0); Value m3_71115 = element(t159043, 2.0); Value P14_71116 = ({ const Value t159044[] = {K_71105, x_71113, y_71114, m3_71115, get(T4_71107, NM(239), SITE(106790)), Value(dir_71108)}; call(G.pen5_2241, undefined, t159044, uint32_t(6)); });
(void)({ const Value t159045 = P14_71116; ({ const Value t159046[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t159047 = T4_71107; ({ const Value t159048[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t159047, NM(161), SITE(106791), t159048, uint32_t(1)); }); })}; invoke(t159045, NM(245), SITE(106792), t159046, uint32_t(2)); }); });
return undefined;
}
// species 81129
Value w11723(const Call& c) { (void)c;     Value r_71721 = c[0]; 
return (less(r_71721, Value(0.46), 0) ? listed({TX(8160), Value(14.0), Value(22.0)}) : (less(r_71721, Value(0.72), 0) ? listed({TX(8156), Value(5.0), Value(9.0)}) : (less(r_71721, Value(0.9), 0) ? listed({TX(88), Value(1.6), Value(3.2)}) : listed({TX(8157), Value(9.0), Value(13.0)}))));
}
// seaplane 82307
Value w11812(const Call& c) { Globals& G = *now_; (void)c;     Value K_72249 = c[0]; Value i_72250 = c[1]; Value T4_72251 = c[2]; 
const Value t161634 = K_72249; needObject(t161634); Value c2_72252 = get(t161634, NM(128), SITE(108213)); Value time_72253 = get(t161634, NM(123), SITE(108214)); double t_72254 = (Jmod(num(add(time_72253, Value(Jmod(num(get(i_72250, NM(106), SITE(108215))), 124.0)))), 124.0) - 34.0); double a2_72255 = ({ double t161639 = ({ double t161637 = (1.0 - num(({ const Value t161635[] = {get(get(K_72249, NM(171), SITE(108216)), NM(203), SITE(108217)), Value(0.3), Value(0.7)}; call(G.ease_225, undefined, t161635, uint32_t(3)); }))); (t161637 * num(({ const Value t161636[] = {Value(t_72254), Value((-34.0)), Value((-30.0))}; call(G.ease_225, undefined, t161636, uint32_t(3)); }))); }); (t161639 * (1.0 - num(({ const Value t161638[] = {Value(t_72254), Value(80.0), Value(84.0)}; call(G.ease_225, undefined, t161638, uint32_t(3)); })))); });
if ((a2_72255 < 0.02)) {
return undefined;
}
double X_72256 = ((t_72254 < 24.0) ? ((-620.0) + (26.0 * t_72254)) : ((4.0 + ((1.0 - std::exp(((-(t_72254 - 24.0)) / 7.0))) * 90.0)) + ((t_72254 > 48.0) ? (Jpow((t_72254 - 48.0), 2.0) * 1.5) : 0.0))); double h4_72257 = ((t_72254 < 20.0) ? (Jpow((20.0 - t_72254), 1.35) * 0.55) : ((t_72254 > 56.0) ? (Jpow((t_72254 - 56.0), 1.6) * 0.9) : 0.0)); Value z_72258 = get(i_72250, NM(108), SITE(108218)); double m3_72259 = ({ Value t161640 = get(K_72249, NM(181), SITE(108219)); (num(t161640) / num(add(z_72258, get(K_72249, NM(285), SITE(108220))))); }); Value P14_72260 = ({ const Value t161641[] = {K_72249, ({ const Value t161642 = K_72249; ({ const Value t161643[] = {add(get(i_72250, NM(77), SITE(108221)), Value(X_72256)), z_72258}; invoke(t161642, NM(296), SITE(108222), t161643, uint32_t(2)); }); }), ({ const Value t161644 = K_72249; ({ const Value t161645[] = {Value(h4_72257), z_72258}; invoke(t161644, NM(297), SITE(108223), t161645, uint32_t(2)); }); }), Value((m3_72259 * 1.3)), get(T4_72251, NM(48), SITE(108224))}; call(G.pen5_2241, undefined, t161641, uint32_t(5)); });
(void)({ const Value t161646 = c2_72252; invoke(t161646, NM(31), SITE(108225), nullptr, uint32_t(0)); });
(void)({ const double t161647 = a2_72255; set(c2_72252, NM(45), Value(t161647), SITE(108226)); t161647; });
(void)({ const double t161648 = 0.9; set(c2_72252, NM(162), Value(t161648), SITE(108227)); t161648; });
if (((h4_72257 < 0.3) && ((t_72254 < 34.0) || (t_72254 > 50.0)))) {
(void)({ const Value t161649 = P14_72260; ({ const Value t161650[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t161651 = K_72249; ({ const Value t161652[] = {G.WHITE15_2468, Value(0.6)}; invoke(t161651, NM(233), SITE(108228), t161652, uint32_t(2)); }); }), Value(false)}; invoke(t161649, NM(245), SITE(108229), t161650, uint32_t(3)); }); });
}
(void)({ const Value t161653 = P14_72260; ({ const Value t161654[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t161655 = T4_72251; ({ const Value t161656[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t161655, NM(240), SITE(108230), t161656, uint32_t(1)); }); })}; invoke(t161653, NM(481), SITE(108231), t161654, uint32_t(2)); }); });
(void)({ const Value t161657 = P14_72260; ({ const Value t161658[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t161659 = K_72249; ({ const Value t161660[] = {get(K_72249, NM(48), SITE(108232)), Value(0.8)}; invoke(t161659, NM(233), SITE(108233), t161660, uint32_t(2)); }); })}; invoke(t161657, NM(246), SITE(108234), t161658, uint32_t(2)); }); });
(void)({ const Value t161661 = P14_72260; ({ const Value t161662[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t161663 = T4_72251; ({ const Value t161664[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t161663, NM(240), SITE(108235), t161664, uint32_t(1)); }); })}; invoke(t161661, NM(481), SITE(108236), t161662, uint32_t(2)); }); });
(void)({ const Value t161665 = P14_72260; ({ const Value t161666[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t161667 = T4_72251; ({ const Value t161668[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t161667, NM(240), SITE(108237), t161668, uint32_t(1)); }); })}; invoke(t161665, NM(245), SITE(108238), t161666, uint32_t(2)); }); });
(void)({ const Value t161669 = P14_72260; ({ const Value t161670[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t161671 = K_72249; ({ const Value t161672[] = {({ const Value t161673 = K_72249; ({ const Value t161674[] = {({ const Value t161675 = get(K_72249, NM(171), SITE(108239)); ({ const Value t161676[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t161675, NM(267), SITE(108240), t161676, uint32_t(1)); }); }), get(get(K_72249, NM(171), SITE(108241)), NM(78), SITE(108242)), Value(0.2)}; invoke(t161673, NM(234), SITE(108243), t161674, uint32_t(3)); }); })}; invoke(t161671, NM(233), SITE(108244), t161672, uint32_t(1)); }); }), Value(false)}; invoke(t161669, NM(245), SITE(108245), t161670, uint32_t(3)); }); });
(void)({ const Value t161677 = P14_72260; ({ const Value t161678[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t161679 = K_72249; ({ const Value t161680[] = {get(K_72249, NM(48), SITE(108246)), Value(0.5)}; invoke(t161679, NM(233), SITE(108247), t161680, uint32_t(2)); }); }), Value(1.0)}; invoke(t161677, NM(246), SITE(108248), t161678, uint32_t(3)); }); });
(void)({ const Value t161681 = c2_72252; invoke(t161681, NM(38), SITE(108249), nullptr, uint32_t(0)); });
return undefined;
}
// regatta 84424
Value w11964(const Call& c) { Globals& G = *now_; (void)c;     Value K_73258 = c[0]; Value i_73259 = c[1]; Value T4_73260 = c[2]; 
const Value t164614 = T4_73260; needObject(t164614); Value r_73261 = get(t164614, NM(126), SITE(110084)); double w_73262 = (num(get(K_73258, NM(123), SITE(110085))) * 1.1);
{ double e_73263 = 8.0;
for (; (e_73263 >= 0.0); (e_73263 = (e_73263 - 1.0))) {
{
const Value t164619 = listOf(({ const Value t164616[] = {Value(({ double t164618 = (w_73262 + (num(({ const Value t164617[] = {Value(e_73263)}; call(r_73261, undefined, t164617, uint32_t(1)); })) * 60.0)); (t164618 + (e_73263 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2036, undefined, t164616, uint32_t(4)); })); Value u_73264 = element(t164619, 0.0); Value off3_73265 = element(t164619, 1.0); Value turned3_73266 = element(t164619, 2.0); Value z_73267 = add(({ Value t164620 = get(i_73259, NM(108), SITE(110086)); add(t164620, Value((e_73263 * 14.0))); }), off3_73265); double cl_73268 = (1.0 - num(({ const Value t164621[] = {get(get(K_73258, NM(171), SITE(110087)), NM(203), SITE(110088)), Value(0.55), Value(0.9)}; call(G.ease_225, undefined, t164621, uint32_t(3)); }))); double m3_73269 = ({ Value t164622 = get(K_73258, NM(181), SITE(110089)); (num(t164622) / num(add(z_73267, get(K_73258, NM(285), SITE(110090))))); });
if ((cl_73268 < 0.02)) {
continue;
}
Value P14_73270 = ({ const Value t164623[] = {K_73258, ({ const Value t164624 = K_73258; ({ const Value t164625[] = {add(get(i_73259, NM(77), SITE(110091)), u_73264), z_73267}; invoke(t164624, NM(296), SITE(110092), t164625, uint32_t(2)); }); }), ({ const Value t164626 = K_73258; ({ const Value t164627[] = {Value((0.1 * std::sin(num(({ Value t164628 = get(K_73258, NM(123), SITE(110093)); add(t164628, Value(e_73263)); }))))), z_73267}; invoke(t164626, NM(297), SITE(110094), t164627, uint32_t(2)); }); }), Value(m3_73269), get(T4_73260, NM(48), SITE(110095)), ({ const Value t164629[] = {turned3_73266, Value(0.3)}; call(G.broad_2038, undefined, t164629, uint32_t(2)); })}; call(G.pen5_2241, undefined, t164623, uint32_t(6)); }); const Value t164630 = K_73258; needObject(t164630); Value c2_73271 = get(t164630, NM(128), SITE(110096)); double h4_73272 = (9.0 + (3.0 * num(({ const Value t164631[] = {Value((20.0 + e_73263))}; call(r_73261, undefined, t164631, uint32_t(1)); })))); double lean5_73273 = (0.16 + (0.05 * std::sin(({ double t164632 = (num(get(K_73258, NM(123), SITE(110097))) * 0.5); (t164632 + e_73263); })))); Value f3_73274 = get(T4_73260, NM(240), SITE(110098)); Value g0_73275 = get(c2_73271, NM(45), SITE(110099));
(void)({ const double t164633 = (num(g0_73275) * cl_73268); set(c2_73271, NM(45), Value(t164633), SITE(110100)); t164633; });

(void)({ const Value t164634[] = {K_73258, P14_73270, Value(0.0), Value(7.4), ({ const Value t164635[] = {(truthy(Jmod(e_73263, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t164636 = G.TRIMS_2581; element(t164636, Jmod(e_73263, 5.0)); }))}; call(f3_73274, undefined, t164635, uint32_t(1)); }), made(SHAPE(489), {Value(0.7)})}; call(G.boat2_2466, undefined, t164634, uint32_t(6)); });
(void)({ const Value t164637 = P14_73270; ({ const Value t164638[] = {listed({f11965(0.2, 1.0, lean5_73273), f11965(0.2, h4_73272, lean5_73273), f11965((-3.2), 1.2, lean5_73273)}), ({ const Value t164639[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_73274, undefined, t164639, uint32_t(1)); })}; invoke(t164637, NM(245), SITE(110101), t164638, uint32_t(2)); }); });
(void)({ const Value t164640 = P14_73270; ({ const Value t164641[] = {listed({f11965(0.6, (h4_73272 * 0.86), lean5_73273), f11965(3.6, 0.9, lean5_73273), f11965(0.8, 1.0, lean5_73273)}), ({ const Value t164642[] = {(truthy(Jmod(e_73263, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t164644 = G.TRIMS_2581; element(t164644, Jmod(num(({ double t164643 = e_73263; add(Value(t164643), get(i_73259, NM(106), SITE(110102))); })), 5.0)); }))}; call(f3_73274, undefined, t164642, uint32_t(1)); })}; invoke(t164640, NM(245), SITE(110103), t164641, uint32_t(2)); }); });
(void)({ const Value t164645 = P14_73270; ({ const Value t164646[] = {listed({listed({f11965(0.4, 0.6, lean5_73273), f11965(0.4, (h4_73272 + 0.4), lean5_73273)})}), ({ const Value t164647[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_73274, undefined, t164647, uint32_t(1)); }), Value(1.0)}; invoke(t164645, NM(246), SITE(110104), t164646, uint32_t(3)); }); });
(void)({ const Value t164648[] = {K_73258, P14_73270, Value((-2.2)), Value(0.8), ({ const Value t164649[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_73274, undefined, t164649, uint32_t(1)); }), ({ const Value t164650[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_73274, undefined, t164650, uint32_t(1)); })}; call(G.body_2553, undefined, t164648, uint32_t(6)); });
(void)({ const Value t164651 = g0_73275; set(c2_73271, NM(45), t164651, SITE(110105)); t164651; });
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
Value g_74035 = get(get(K_74032, NM(128), SITE(111475)), NM(45), SITE(111476));
(void)({ Value t167228 = get(K_74032, NM(128), SITE(111477)); ({ const double t167227 = (num(g_74035) * num(a2_74033)); set(t167228, NM(45), Value(t167227), SITE(111478)); t167227; }); });
(void)call(f3_74034, undefined, nullptr, uint32_t(0));
(void)({ const Value t167229 = g_74035; set(get(K_74032, NM(128), SITE(111479)), NM(45), t167229, SITE(111480)); t167229; });
return undefined;
}
// terrace3 86077
Value w12129(const Call& c) { Globals& G = *now_; (void)c;     Value K_74347 = c[0]; Value i_74348 = c[1]; Value X_74349 = c[2]; Value m3_74350 = c[3]; 

if ((less(f12130(Value(1.0), K_74347, i_74348), Value(0.62), 1) || less(get(get(K_74347, NM(120), SITE(111946)), NM(103), SITE(111947)), Value(0.4), 1))) {
return undefined;
}
Value mat5_74352 = ({ const Value t168036[] = {K_74347}; call(G.near6_2238, undefined, t168036, uint32_t(1)); }); Value P14_74353 = ({ const Value t168037[] = {K_74347, ({ const Value t168038 = K_74347; ({ const Value t168039[] = {X_74349, Value(56.6)}; invoke(t168038, NM(296), SITE(111948), t168039, uint32_t(2)); }); }), add(({ const Value t168040 = K_74347; ({ const Value t168041[] = {({ const Value t168042 = get(K_74347, NM(119), SITE(111949)); ({ const Value t168043[] = {add(X_74349, Value(9.0))}; invoke(t168042, NM(40), SITE(111950), t168043, uint32_t(1)); }); }), Value(56.6)}; invoke(t168040, NM(297), SITE(111951), t168041, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t168044 = get(K_74347, NM(181), SITE(111952)); (num(t168044) / num(add(Value(56.6), get(K_74347, NM(285), SITE(111953))))); })), ({ const Value t168045 = K_74347; ({ const Value t168046[] = {get(K_74347, NM(48), SITE(111954)), Value(0.7)}; invoke(t168045, NM(233), SITE(111955), t168046, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t168037, uint32_t(5)); }); Value q2_74354 = ({ const Value t168047[] = {({ Value t168048 = G.SHADE_2475; element(t168048, double(i32((num(f12130(Value(2.0), K_74347, i_74348)) * 6.0)) | i32(0.0))); })}; call(mat5_74352, undefined, t168047, uint32_t(1)); });
(void)({ const double t168049 = 0.9; set(get(K_74347, NM(128), SITE(111956)), NM(162), Value(t168049), SITE(111957)); t168049; });
{ double e_74356 = 0.0;
for (; (e_74356 < 4.0); (e_74356 = (e_74356 + 1.0))) {
{
double a2_74357 = (2.4 + (e_74356 * 4.0));
(void)({ const Value t168051[] = {K_74347, P14_74353, Value(a2_74357), Value(2.5), q2_74354, Value(0.0)}; call(G.parasol2_2516, undefined, t168051, uint32_t(6)); });
(void)({ const Value t168052 = P14_74353; ({ const Value t168053[] = {Value((a2_74357 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t168054[] = {G.CREAM4_2596}; call(mat5_74352, undefined, t168054, uint32_t(1)); })}; invoke(t168052, NM(82), SITE(111958), t168053, uint32_t(5)); }); });
(void)({ const Value t168055 = P14_74353; ({ const Value t168056[] = {listed({listed({listed({Value(a2_74357), Value(0.0)}), listed({Value(a2_74357), Value(0.7)})})}), get(P14_74353, NM(239), SITE(111959)), Value(1.0)}; invoke(t168055, NM(246), SITE(111960), t168056, uint32_t(3)); }); });
if ((less(get(get(K_74347, NM(171), SITE(111961)), NM(352), SITE(111962)), Value((-22.0)), 1) && less(get(K_74347, NM(102), SITE(111963)), Value(8.0), 1))) {
{
for (Walk t168057(listed({Value((-1.0)), Value(1.0)})); t168057.next();) { Value d_74358 = t168057.now();
if (less(f12130(add(Value((10.0 + (e_74356 * 2.0))), d_74358), K_74347, i_74348), Value(0.72), 0)) {
(void)({ const Value t168058 = K_74347; ({ const Value t168059[] = {({ Value t168060 = add(X_74349, Value(a2_74357)); add(t168060, Value((num(d_74358) * 0.85))); }), Value(56.4), ({ Obj* t168061 = object(5); copyInto(t168061, ({ const Value t168062 = K_74347; ({ const Value t168063[] = {Value(double(i32(num(add(Value(({ double t168064 = (num(i_74348) * 11.0); (t168064 + (e_74356 * 2.0)); })), d_74358))) & i32(4095.0)))}; invoke(t168062, NM(353), SITE(111964), t168063, uint32_t(1)); }); })); t168061->put(NM(113), TX(866)); t168061->put(NM(538), TX(1006)); t168061->put(NM(114), Value((-num(d_74358)))); t168061->put(NM(57), (less(d_74358, Value(0.0), 1) ? TX(623) : ({ 0.0; undefined; }))); Value{t168061}; })}; invoke(t168058, NM(125), SITE(111965), t168059, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t168065 = P14_74353; ({ const Value t168066[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t168067[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_74352, undefined, t168067, uint32_t(1)); })}; invoke(t168065, NM(245), SITE(111966), t168066, uint32_t(2)); }); });
(void)({ m3_74350; undefined; });
return undefined;
}
// r 86116
Value f12136(double n3_74387, Value i_74371, Box* e_74378) { Globals& G = *now_; 
return ({ const Value t168164[] = {get(i_74371, NM(106), SITE(112015)), e_74378->v, Value(n3_74387)}; call(G.hash_226, undefined, t168164, uint32_t(3)); });
}
// function 86431
Value w12163(const Call& c) { Globals& G = *now_; (void)c;     Value e_74465 = c[0]; 
return ({ const Value t168284 = ({ const Value t168283[] = {e_74465}; call(G.day15_2618, undefined, t168283, uint32_t(1)); }); !truthy(t168284) ? t168284 : Value(less(get(get(e_74465, NM(120), SITE(112078)), NM(104), SITE(112079)), Value(14.0), 1)); });
}
// function 86590
Value w12174(const Call& c) { (void)c;     Value e_74476 = c[0]; 
return Value(less(get(get(e_74476, NM(120), SITE(112091)), NM(103), SITE(112092)), Value(0.3), 0));
}
// function 87095
Value w12204(const Call& c) { Globals& G = *now_; (void)c;     Value K_74519 = c[0]; Value n3_74520 = c[1]; Value z_74521 = c[2]; Value l_74522 = restArgs(c, 3); 
(void)({ const Value t168335 = G.more6_2590; ({ Arr* t168336 = array(4); t168336->push(K_74519); t168336->push(n3_74520); t168336->push(z_74521); spread(t168336, l_74522); const Value t168336r = invoke(t168335, NM(479), SITE(112146), t168336->a, uint32_t(t168336->n)); keep(t168336); t168336r; }); });
if (truthy(({ const Value t168339 = get(({ Value t168337 = get(K_74519, NM(372), SITE(112147)); element(t168337, get(K_74519, NM(373), SITE(112148))); }), NM(3037), SITE(112149)); truthy(t168339) ? t168339 : get(({ Value t168338 = get(K_74519, NM(372), SITE(112150)); element(t168338, get(K_74519, NM(375), SITE(112151))); }), NM(3037), SITE(112152)); }))) {
(void)({ const Value t168340[] = {K_74519, z_74521}; call(G.back2_2606, undefined, t168340, uint32_t(2)); });
}
return undefined;
}
// r 87798
Value f12276(double i_74812, Value sd_74807) { Globals& G = *now_; 
return ({ const Value t168818[] = {sd_74807, Value(2.0), Value(i_74812)}; call(G.hash_226, undefined, t168818, uint32_t(3)); });
}
// css4 88051
Value w12306(const Call& c) { (void)c;     Value q2_75009 = c[0]; 
return glue({TX(2404), Value(double(i32(num(element(q2_75009, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75009, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75009, 2.0))) | i32(0.0))), TX(21)});
}
// remember 88901
Value w12406(const Call& c) { Globals& G = *now_; (void)c;     Value w_75459 = c[0]; Value k_75460 = c[1]; Value make6_75461 = c[2]; 
Value m3_75462 = ({ const Value t170253 = G.places_2745; ({ const Value t170254[] = {w_75459}; invoke(t170253, NM(176), SITE(113209), t170254, uint32_t(1)); }); });
if (!truthy(m3_75462)) {
(void)({ const Value t170255 = G.places_2745; ({ const Value t170256[] = {w_75459, (m3_75462 = construct(global(NM(396), SITE(113210)), nullptr, uint32_t(0)))}; invoke(t170255, NM(179), SITE(113211), t170256, uint32_t(2)); }); });
}
Value q2_75463 = ({ const Value t170257 = m3_75462; ({ const Value t170258[] = {k_75460}; invoke(t170257, NM(176), SITE(113212), t170258, uint32_t(1)); }); });
if (!truthy(q2_75463)) {
{
if (less(get(m3_75462, NM(177), SITE(113213)), Value(24.0), 1)) {
(void)({ const Value t170259 = m3_75462; ({ const Value t170260[] = {get(({ const Value t170262 = ({ const Value t170261 = m3_75462; invoke(t170261, NM(442), SITE(113214), nullptr, uint32_t(0)); }); invoke(t170262, NM(494), SITE(113215), nullptr, uint32_t(0)); }), NM(495), SITE(113216))}; invoke(t170259, NM(496), SITE(113217), t170260, uint32_t(1)); }); });
}
(void)({ const Value t170263 = m3_75462; ({ const Value t170264[] = {k_75460, (q2_75463 = call(make6_75461, undefined, nullptr, uint32_t(0)))}; invoke(t170263, NM(179), SITE(113218), t170264, uint32_t(2)); }); });
}
}
return q2_75463;
}
// ground 90543
Value w12468(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75589 = c.fn->held_()[0]; const Value s2_75595 = c.fn->held_()[1]; const Value q2_75590 = c.fn->held_()[2]; const Value sum5_75594 = c.fn->held_()[3];  Value X_75609 = c[0]; 
return Value((num(({ const Value t170505 = w_75589; ({ const Value t170506[] = {({ const Value t170507[] = {Value(f12461(X_75609, sum5_75594)), get(q2_75590, NM(77), SITE(113420)), get(q2_75590, NM(75), SITE(113421))}; call(G.clamp4_222, undefined, t170507, uint32_t(3)); })}; invoke(t170505, NM(40), SITE(113422), t170506, uint32_t(1)); }); })) - 0.35));
}
// function 92271
Value w12565(const Call& c) { (void)c;     Value v_76097 = c[0]; 
return Value((num(v_76097) * 0.84));
}
// ropeway 93266
Value w12633(const Call& c) { Globals& G = *now_; (void)c;     Value K_76483 = c[0]; Value i_76484 = c[1]; Value T4_76485 = c[2]; 
Value P14_76486 = ({ const Value t172926[] = {K_76483, i_76484, T4_76485}; call(G.begin2_2900, undefined, t172926, uint32_t(3)); }); Value mat5_76487 = ({ const Value t172927[] = {K_76483, T4_76485}; call(G.matOf_2917, undefined, t172927, uint32_t(2)); }); bool red_76488 = false; Value A3_76489 = listed({Value((-88.0)), Value(22.0)}); Value B12_76490 = listed({Value(92.0), Value(50.0)});
for (Walk t172928(listed({A3_76489, B12_76490})); t172928.next();) { const Value t172929 = listOf(t172928.now()); Value x_76492 = element(t172929, 0.0); Value h4_76493 = element(t172929, 1.0);
{
(void)({ const Value t172930 = P14_76486; ({ const Value t172931[] = {f3355(P14_76486, x_76492, 4.0, 2.0, h4_76493, 6.0), null, Value(1.0)}; invoke(t172930, NM(246), SITE(114792), t172931, uint32_t(3)); }); });
(void)({ const Value t172932 = P14_76486; ({ const Value t172933[] = {Value((num(x_76492) - 5.0)), h4_76493, Value(10.0), Value(2.4), ({ const Value t172934[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_76487, undefined, t172934, uint32_t(1)); })}; invoke(t172932, NM(82), SITE(114793), t172933, uint32_t(5)); }); });
(void)({ const Value t172935[] = {K_76483, P14_76486, x_76492, add(h4_76493, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_76492}; call(G.blinker_2918, undefined, t172935, uint32_t(7)); });
}
}

(void)({ const Value t172936 = P14_76486; ({ const Value t172937[] = {listed({({ const Value t172938 = global(NM(154), SITE(114794)); ({ const Value t172939[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w12635, "", 2, {A3_76489, B12_76490}, 2))}; invoke(t172938, NM(100), SITE(114795), t172939, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_76489, 0.0), add(element(A3_76489, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B12_76490, 0.0), add(element(B12_76490, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t172936, NM(246), SITE(114796), t172937, uint32_t(3)); }); });
for (Walk t172940(listed({Value(0.0), Value(1.0)})); t172940.next();) { Value o_76497 = t172940.now();
{
const Value t172943 = listOf(({ const Value t172941[] = {({ Value t172942 = get(K_76483, NM(123), SITE(114797)); add(t172942, Value((num(o_76497) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_2903, undefined, t172941, uint32_t(3)); })); Value d_76498 = element(t172943, 0.0); const Value t172944 = listOf(f12634(add(Value(0.5), (truthy(o_76497) ? Value((-num(d_76498))) : d_76498)), A3_76489, B12_76490)); Value x_76499 = element(t172944, 0.0); Value y_76500 = element(t172944, 1.0); Value c2_76501 = get(K_76483, NM(128), SITE(114798));
(void)({ const Value t172945 = P14_76486; ({ const Value t172946[] = {listed({listed({listed({x_76499, y_76500}), listed({x_76499, Value((num(y_76500) - 3.4))})})}), null, Value(1.0)}; invoke(t172945, NM(246), SITE(114799), t172946, uint32_t(3)); }); });
(void)({ const Value t172947 = P14_76486; ({ const Value t172948[] = {listed({listed({Value((num(x_76499) - 4.0)), Value((num(y_76500) - 8.0))}), listed({Value((num(x_76499) - 4.4)), Value((num(y_76500) - 4.6))}), listed({Value((num(x_76499) - 3.6)), Value((num(y_76500) - 3.4)), x_76499, Value((num(y_76500) - 3.4))}), listed({add(x_76499, Value(3.6)), Value((num(y_76500) - 3.4)), add(x_76499, Value(4.4)), Value((num(y_76500) - 4.6))}), listed({add(x_76499, Value(4.0)), Value((num(y_76500) - 8.0))})}), ({ const Value t172949[] = {(red_76488 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_76487, undefined, t172949, uint32_t(1)); })}; invoke(t172947, NM(481), SITE(114800), t172948, uint32_t(2)); }); });
(void)({ const Value t172951 = ({ const Value t172950[] = {K_76483, Value((0.3 + (0.2 * num(o_76497))))}; call(G.pane3_2240, undefined, t172950, uint32_t(2)); }); set(c2_76501, NM(25), t172951, SITE(114801)); t172951; });
(void)({ const Value t172952 = c2_76501; ({ const Value t172953[] = {({ const Value t172954 = P14_76486; ({ const Value t172955[] = {Value((num(x_76499) - 3.4))}; invoke(t172954, NM(83), SITE(114802), t172955, uint32_t(1)); }); }), ({ const Value t172956 = P14_76486; ({ const Value t172957[] = {Value((num(y_76500) - 4.4))}; invoke(t172956, NM(241), SITE(114803), t172957, uint32_t(1)); }); }), Value((6.8 * num(get(P14_76486, NM(235), SITE(114804))))), Value((1.9 * num(get(P14_76486, NM(235), SITE(114805)))))}; invoke(t172952, NM(44), SITE(114806), t172953, uint32_t(4)); }); });
}
}
return undefined;
}
// rocketgarden 93305
Value w12638(const Call& c) { Globals& G = *now_; (void)c;     Value K_76526 = c[0]; Value i_76527 = c[1]; Value T4_76528 = c[2]; 
Value P14_76529 = ({ const Value t173007[] = {K_76526, i_76527, T4_76528}; call(G.begin2_2900, undefined, t173007, uint32_t(3)); }); Value mat5_76530 = ({ const Value t173008[] = {K_76526, T4_76528}; call(G.matOf_2917, undefined, t173008, uint32_t(2)); });
(void)({ const Value t173009 = P14_76529; ({ const Value t173010[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t173011[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_76530, undefined, t173011, uint32_t(1)); })}; invoke(t173009, NM(82), SITE(114832), t173010, uint32_t(5)); }); });
for (Walk t173012(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t173012.next();) { const Value t173013 = listOf(t173012.now()); Value x_76531 = element(t173013, 0.0); Value h4_76532 = element(t173013, 1.0); Value b_76533 = element(t173013, 2.0); Value f3_76534 = element(t173013, 3.0);
{
(void)f3357(K_76526, P14_76529, x_76531, h4_76532, mat5_76530, made(SHAPE(1891), {b_76533, f3_76534}));
(void)({ const Value t173014[] = {K_76526, P14_76529, x_76531, add(h4_76532, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_76531}; call(G.blinker_2918, undefined, t173014, uint32_t(7)); });
}
}
(void)({ const Value t173015 = P14_76529; ({ const Value t173016[] = {f3355(P14_76529, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t173015, NM(246), SITE(114833), t173016, uint32_t(3)); }); });
(void)({ const Value t173017 = P14_76529; ({ const Value t173018[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t173017, NM(246), SITE(114834), t173018, uint32_t(3)); }); });
if (less(get(get(K_76526, NM(171), SITE(114835)), NM(203), SITE(114836)), Value(0.02), 1)) {
for (Walk t173019(listed({Value((-30.0)), Value(30.0)})); t173019.next();) { Value x_76535 = t173019.now();
(void)({ const Value t173020[] = {K_76526, ({ const Value t173021 = P14_76529; ({ const Value t173022[] = {x_76535}; invoke(t173021, NM(83), SITE(114837), t173022, uint32_t(1)); }); }), ({ const Value t173023 = P14_76529; ({ const Value t173024[] = {Value(6.0)}; invoke(t173023, NM(241), SITE(114838), t173024, uint32_t(1)); }); }), Value((34.0 * num(get(P14_76529, NM(235), SITE(114839))))), G.WARM21_2889, Value((0.4 * num(get(get(K_76526, NM(171), SITE(114840)), NM(203), SITE(114841)))))}; call(G.glow2_2242, undefined, t173020, uint32_t(6)); });
}
}
return undefined;
}
// function 93637
Value w12665(const Call& c) { (void)c;     const Value t173473 = listOf(c[0]); Value k_76696 = element(t173473, 0.0); Value g_76697 = element(t173473, 1.0); 
return listed({k_76696, Value(function(w12666, "", 1, {g_76697}, 2))});
}
// dayOf2 93936
Value w12681(const Call& c) { (void)c;     Value K_76761 = c[0]; 
return Value(Jmod(num(({ Value t173563 = get(get(K_76761, NM(119), SITE(115183)), NM(351), SITE(115184)); add(t173563, Value((num(get(get(K_76761, NM(121), SITE(115185)), NM(122), SITE(115186))) / 24.0))); })), 365.0));
}
// pen6 93939
Value w12684(const Call& c) { Globals& G = *now_; (void)c;     Value K_76765 = c[0]; Value x_76766 = c[1]; Value y_76767 = c[2]; Value m3_76768 = c[3]; Value ink_76769 = c[4]; Value dir_76770 = c[5]; 
Value P14_76771 = ({ const Value t173565[] = {K_76765, x_76766, y_76767, m3_76768, ({ const Value t173568 = ink_76769; !t173568.none() ? t173568 : ({ const Value t173566 = K_76765; ({ const Value t173567[] = {get(K_76765, NM(48), SITE(115189)), Value(0.6)}; invoke(t173566, NM(233), SITE(115190), t173567, uint32_t(2)); }); }); }), dir_76770}; call(G.pen5_2241, undefined, t173565, uint32_t(6)); });
(void)({ const Value t173569 = Value(function(w12685, "", 5, {m3_76768, K_76765, P14_76771}, 2)); set(P14_76771, NM(37), t173569, SITE(115191)); t173569; });
return P14_76771;
}
// q2 94940
double f12792(double z_77361) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t174578[] = {Value(z_77361)}; call(G.clamp4_222, undefined, t174578, uint32_t(1)); }))));
}
// neon 95474
Value w12800(const Call& c) { Globals& G = *now_; (void)c;     Value K_77382 = c[0]; Value P14_77383 = c[1]; Value r_77384 = c[2]; Value i_77385 = c[3]; Value G16_77386 = c[4]; Value X_77387 = c[5]; 
Value u_77388 = ({ const Value t174599[] = {Value(1.0)}; call(r_77384, undefined, t174599, uint32_t(1)); }); double n3_77389 = (std::fabs(num(i_77385)) * 4.0);
if (less(u_77388, Value(0.1), 0)) {
{
(void)({ const Value t174600[] = {K_77382, P14_77383, r_77384, i_77385, G16_77386, X_77387}; call(G.cornershrineOr_3049, undefined, t174600, uint32_t(6)); });
return undefined;
}
}
if (less(u_77388, Value(0.24), 0)) {
{
(void)({ const Value t174601[] = {K_77382, P14_77383, Value(0.2), Value((num(G16_77386) - 0.4)), i_77385, X_77387, Value((5.0 + double(i32((num(({ const Value t174602[] = {Value(2.0)}; call(r_77384, undefined, t174602, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_3045, undefined, t174601, uint32_t(7)); });
(void)f3480(K_77382, P14_77383, 2.0, 9.0, (num(G16_77386) - 4.0), 8.5, i_77385);
return undefined;
}
}

if (less(u_77388, Value(0.8), 0)) {
{
double w_77392 = (less(u_77388, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t174603[] = {K_77382, X_77387, G16_77386, Value(function(w12802, "", 0, {K_77382, P14_77383, G16_77386, Value(w_77392), Value(n3_77389), X_77387}, 2)), Value(function(w12803, "", 0, {K_77382, P14_77383, G16_77386, Value(w_77392), Value(n3_77389), X_77387}, 2))}; call(G.pair_3047, undefined, t174603, uint32_t(5)); });
}
} else {
(void)({ const Value t174604[] = {K_77382, P14_77383, Value(0.0), G16_77386, Value((n3_77389 + 1.0)), X_77387, made(SHAPE(1900), {Value((7.0 + double(i32((num(({ const Value t174605[] = {Value(3.0)}; call(r_77384, undefined, t174605, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_3043, undefined, t174604, uint32_t(7)); });
}
return undefined;
}
// rail 98217
Value w12964(const Call& c) { Globals& G = *now_; (void)c;     Value t_78454 = c[0]; 
return Value(Jmin(1.0, ({ double t177316 = ({ double t177314 = (0.06 + (0.7 * num(({ const Value t177312[] = {t_78454, Value(8.2), Value(1.2)}; call(G.bump_3128, undefined, t177312, uint32_t(3)); })))); (t177314 + (0.4 * num(({ const Value t177313[] = {t_78454, Value(13.0), Value(3.0)}; call(G.bump_3128, undefined, t177313, uint32_t(3)); })))); }); (t177316 + (0.9 * num(({ const Value t177315[] = {t_78454, Value(19.6), Value(2.0)}; call(G.bump_3128, undefined, t177315, uint32_t(3)); })))); })));
}
// function 98369
Value w12979(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78534 = c.fn->held_()[0]; const Value q2_78535 = c.fn->held_()[1]; const bool small11_78537 = truthy(c.fn->held_()[2]);  Value X_78539 = c[0]; Value j_78540 = c[1]; Value dir_78541 = c[2]; Value u_78542 = c[3]; 
return ({ const Value t177606 = K_78534; ({ const Value t177607[] = {X_78539, ({ Value t177608 = get(q2_78535, NM(108), SITE(117217)); add(t177608, Value((0.3 * double(i32(num(j_78540)) & i32(1.0))))); }), (small11_78537 ? ({ Obj* t177609 = object(8); copyInto(t177609, ({ const Value t177610 = K_78534; ({ const Value t177611[] = {add(get(q2_78535, NM(110), SITE(117218)), j_78540)}; invoke(t177610, NM(353), SITE(117219), t177611, uint32_t(1)); }); })); t177609->put(NM(135), Value(0.68)); t177609->put(NM(114), dir_78541); t177609->put(NM(111), Value((num(({ const Value t177612[] = {u_78542}; call(G.step3_3116, undefined, t177612, uint32_t(1)); })) / 0.68))); t177609->put(NM(143), Value(1.0)); t177609->put(NM(144), TX(8628)); t177609->put(NM(57), TX(72)); t177609->put(NM(147), ({ Value t177613 = listed({TX(8629), TX(8630), TX(8631), TX(8632)}); element(t177613, Jmod(num(j_78540), 4.0)); })); Value{t177609}; }) : ({ Obj* t177614 = object(4); copyInto(t177614, ({ const Value t177615[] = {K_78534, get(q2_78535, NM(110), SITE(117220)), j_78540}; call(G.uni_3117, undefined, t177615, uint32_t(3)); })); t177614->put(NM(135), Value(0.94)); t177614->put(NM(114), dir_78541); t177614->put(NM(111), add(({ const Value t177616[] = {u_78542}; call(G.step3_3116, undefined, t177616, uint32_t(1)); }), j_78540)); Value{t177614}; }))}; invoke(t177606, NM(125), SITE(117221), t177607, uint32_t(3)); }); });
}
// function 98577
Value w12998(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78692 = c.fn->held_()[0]; const Value q2_78693 = c.fn->held_()[1]; const Value T4_78694 = c.fn->held_()[2];  Value X_78695 = c[0]; Value j_78696 = c[1]; Value dir_78697 = c[2]; Value u_78698 = c[3]; 
(void)({ Value t178095 = get(q2_78693, NM(108), SITE(117503)); Value t178096 = add(get(q2_78693, NM(110), SITE(117504)), j_78696); f3636(K_78692, X_78695, t178095, t178096, made(SHAPE(1917), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_78697, add(({ const Value t178094[] = {u_78698}; call(G.step3_3116, undefined, t178094, uint32_t(1)); }), j_78696), made(SHAPE(104), {TX(934)})})); });
Value P14_78699 = ({ const Value t178097[] = {K_78692, ({ const Value t178098 = K_78692; ({ const Value t178099[] = {X_78695, get(q2_78693, NM(108), SITE(117505))}; invoke(t178098, NM(296), SITE(117506), t178099, uint32_t(2)); }); }), ({ const Value t178100 = K_78692; ({ const Value t178101[] = {({ const Value t178102 = get(K_78692, NM(119), SITE(117507)); ({ const Value t178103[] = {X_78695}; invoke(t178102, NM(40), SITE(117508), t178103, uint32_t(1)); }); }), get(q2_78693, NM(108), SITE(117509))}; invoke(t178100, NM(297), SITE(117510), t178101, uint32_t(2)); }); }), get(T4_78694, NM(235), SITE(117511)), get(T4_78694, NM(239), SITE(117512)), dir_78697}; call(G.pen6_2956, undefined, t178097, uint32_t(6)); });
(void)({ const Value t178104 = P14_78699; ({ const Value t178105[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t178107 = ({ const Value t178106[] = {K_78692}; call(G.near6_2238, undefined, t178106, uint32_t(1)); }); ({ const Value t178108[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t178107, undefined, t178108, uint32_t(1)); }); })}; invoke(t178104, NM(245), SITE(117513), t178105, uint32_t(2)); }); });
(void)({ const Value t178109 = P14_78699; ({ const Value t178110[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t178112 = ({ const Value t178111[] = {K_78692}; call(G.near6_2238, undefined, t178111, uint32_t(1)); }); ({ const Value t178113[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t178112, undefined, t178113, uint32_t(1)); }); }), Value(false)}; invoke(t178109, NM(82), SITE(117514), t178110, uint32_t(6)); }); });
return undefined;
}
// dango 98772
Value w13021(const Call& c) { Globals& G = *now_; (void)c;     Value K_78845 = c[0]; Value q2_78846 = c[1]; Value T4_78847 = c[2]; 
Value P14_78848 = ({ const Value t178570[] = {K_78845, T4_78847}; call(G.at7_3111, undefined, t178570, uint32_t(2)); }); Value f3_78849 = ({ const Value t178571[] = {K_78845}; call(G.near6_2238, undefined, t178571, uint32_t(1)); });
(void)({ const Value t178572 = T4_78847; ({ const Value t178573[] = {get(T4_78847, NM(7), SITE(117771)), get(T4_78847, NM(8), SITE(117772)), Value(1.8)}; invoke(t178572, NM(315), SITE(117773), t178573, uint32_t(3)); }); });
(void)({ const Value t178574[] = {K_78845, P14_78848, Value(2.8), ({ Value t178576 = listed({TX(8616), TX(8671), TX(8672), TX(2278)}); element(t178576, ({ const Value t178575[] = {get(q2_78846, NM(110), SITE(117774)), Value(4.0)}; call(G.mod2_3019, undefined, t178575, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_78846, NM(110), SITE(117775))}; call(G.stand4_3118, undefined, t178574, uint32_t(7)); });
(void)({ const Value t178577 = P14_78848; ({ const Value t178578[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t178579[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_78849, undefined, t178579, uint32_t(1)); })}; invoke(t178577, NM(82), SITE(117776), t178578, uint32_t(5)); }); });
(void)({ double t178580 = (num(get(q2_78846, NM(77), SITE(117777))) - 0.5); Value t178581 = add(get(q2_78846, NM(108), SITE(117778)), Value(0.3)); Value t178582 = get(q2_78846, NM(110), SITE(117779)); f3636(K_78845, Value(t178580), t178581, t178582, made(SHAPE(1921), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t178583 = K_78845; ({ const Value t178584[] = {add(get(q2_78846, NM(77), SITE(117780)), Value(2.3)), Value((num(get(q2_78846, NM(108), SITE(117781))) - 0.1)), ({ Obj* t178585 = object(3); copyInto(t178585, ({ const Value t178586 = K_78845; ({ const Value t178587[] = {add(get(q2_78846, NM(110), SITE(117782)), Value(2.0))}; invoke(t178586, NM(353), SITE(117783), t178587, uint32_t(1)); }); })); t178585->put(NM(113), TX(866)); t178585->put(NM(114), Value(1.0)); Value{t178585}; })}; invoke(t178583, NM(125), SITE(117784), t178584, uint32_t(3)); }); });
Value c2_78850 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t178588 = P14_78848; ({ const Value t178589[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t178590[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78849, undefined, t178590, uint32_t(1)); }), Value(1.3)}; invoke(t178588, NM(246), SITE(117785), t178589, uint32_t(3)); }); });
(void)({ const Value t178591 = P14_78848; ({ const Value t178592[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t178593[] = {element(c2_78850, 0.0)}; call(f3_78849, undefined, t178593, uint32_t(1)); })}; invoke(t178591, NM(245), SITE(117786), t178592, uint32_t(2)); }); });
return undefined;
}
// deerpark 99034
Value w13049(const Call& c) { Globals& G = *now_; (void)c;     Value K_79032 = c[0]; Value q2_79033 = c[1]; Value T4_79034 = c[2]; 
double n3_79035 = (3.0 + double(i32((num(({ const Value t179129 = T4_79034; ({ const Value t179130[] = {Value(1.0)}; invoke(t179129, NM(126), SITE(118104), t179130, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_79038 = 0.0;
for (; (j_79038 < n3_79035); (j_79038 = (j_79038 + 1.0))) {
(void)({ const Value t179132 = K_79032; ({ const Value t179133[] = {TX(8691), ({ Value t179134 = get(q2_79033, NM(77), SITE(118105)); add(t179134, Value(((j_79038 - (n3_79035 / 2.0)) * 1.9))); }), Value(({ Value t179135 = get(q2_79033, NM(108), SITE(118106)); (num(t179135) - (0.4 * double(i32(j_79038) & i32(1.0)))); })), made(SHAPE(1923), {Value((truthy(double(i32(j_79038) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t179136 = T4_79034; ({ const Value t179137[] = {Value((5.0 + j_79038))}; invoke(t179136, NM(126), SITE(118107), t179137, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(8694), TX(8693), Value(((Jmod(j_79038, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t179138 = (num(get(K_79032, NM(123), SITE(118108))) * 3.0); (t179138 + j_79038); }))})}; invoke(t179132, NM(946), SITE(118109), t179133, uint32_t(4)); }); });
} }
(void)({ const Value t179139 = K_79032; ({ const Value t179140[] = {add(add(get(q2_79033, NM(77), SITE(118110)), Value((n3_79035 * 0.95))), Value(0.6)), get(q2_79033, NM(108), SITE(118111)), ({ Obj* t179141 = object(3); copyInto(t179141, ({ const Value t179142 = K_79032; ({ const Value t179143[] = {get(q2_79033, NM(110), SITE(118112))}; invoke(t179142, NM(353), SITE(118113), t179143, uint32_t(1)); }); })); t179141->put(NM(113), TX(657)); t179141->put(NM(114), Value((-1.0))); Value{t179141}; })}; invoke(t179139, NM(125), SITE(118114), t179140, uint32_t(3)); }); });
Value P14_79036 = ({ const Value t179144[] = {K_79032, T4_79034}; call(G.at7_3111, undefined, t179144, uint32_t(2)); }); Value f3_79037 = ({ const Value t179145[] = {K_79032}; call(G.near6_2238, undefined, t179145, uint32_t(1)); });
(void)({ const Value t179146 = P14_79036; ({ const Value t179147[] = {Value((n3_79035 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t179148[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_79037, undefined, t179148, uint32_t(1)); })}; invoke(t179146, NM(82), SITE(118115), t179147, uint32_t(5)); }); });
(void)({ const Value t179149 = P14_79036; ({ const Value t179150[] = {TX(8695), Value((n3_79035 + 1.5)), Value(0.9), Value(0.3), ({ const Value t179151[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_79037, undefined, t179151, uint32_t(1)); })}; invoke(t179149, NM(37), SITE(118116), t179150, uint32_t(5)); }); });
(void)({ const Value t179152 = P14_79036; ({ const Value t179153[] = {listed({listed({listed({Value((n3_79035 + 1.5)), Value(0.0)}), listed({Value((n3_79035 + 1.5)), Value(0.8)})})}), ({ const Value t179154[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_79037, undefined, t179154, uint32_t(1)); }), Value(1.0)}; invoke(t179152, NM(246), SITE(118117), t179153, uint32_t(3)); }); });
return undefined;
}
// hills3 99652
Value w13115(const Call& c) { Globals& G = *now_; (void)c;     Value X_79336 = c[0]; Value z_79337 = c[1]; Value base10_79338 = c[2]; Value k_79339 = c[3]; Value sd_79340 = c[4]; Value w_79341 = c[5]; 
Value n3_79342 = ({ const Value t179791[] = {sd_79340, k_79339, X_79336, Value(((num(z_79337) * 0.4) + 180.0)), Value(((num(z_79337) * 0.15) + 60.0)), Value(((num(z_79337) * 0.05) + 20.0))}; call(G.N34_3159, undefined, t179791, uint32_t(6)); }); double off3_79343 = Jmax(0.0, (num(z_79337) - 42.0)); Value r_79344 = ({ const Value t179792[] = {sd_79340, add(k_79339, Value(100.0)), X_79336, Value(((num(z_79337) * 0.24) + 190.0))}; call(G.ribs2_3161, undefined, t179792, uint32_t(4)); }); Value view10_79345 = ({ const Value t179793[] = {w_79341, X_79336}; call(G.open6_3167, undefined, t179793, uint32_t(2)); }); double side7_79346 = ({ Value t179796 = ({ const Value t179794[] = {({ const Value t179795[] = {sd_79340, Value(610.0), Value((num(X_79336) / 900.0))}; call(G.noise_227, undefined, t179795, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_225, undefined, t179794, uint32_t(3)); }); (num(t179796) * (1.0 - (0.95 * num(view10_79345)))); });
if (less(z_79337, Value(60.0), 0)) {
return add(base10_79338, Value(((off3_79343 * 0.06) * side7_79346)));
}
return ({ Value t179800 = ({ Value t179799 = add(base10_79338, Value((((side7_79346 * Jmin(off3_79343, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_79344)))))); add(t179799, Value(({ double t179798 = (less(z_79337, Value(420.0), 1) ? ({ double t179797 = (60.0 + ((Jmin(num(z_79337), 6000.0) * 0.052) * num(r_79344))); (t179797 + (less(z_79337, Value(8000.0), 1) ? (500.0 * num(r_79344)) : 0.0)); }) : 0.0); (t179798 * (1.0 - (0.9 * num(view10_79345)))); }))); }); add(t179800, Value(((Jmin(off3_79343, 300.0) * 0.04) * num(n3_79342)))); });
}
// frost 101476
Value f13236(Value q2_79829, Value c2_79822) { 
return ({ const Value t180716 = c2_79822; ({ const Value t180717[] = {q2_79829}; invoke(t180716, NM(281), SITE(119120), t180717, uint32_t(1)); }); });
}
// r 101578
Value f13251(Value n3_79937, Value i_79938, Value l_79929) { Globals& G = *now_; if (missing(i_79938)) i_79938 = Value(0.0); 
return ({ const Value t180777[] = {get(l_79929, NM(106), SITE(119200)), n3_79937, i_79938}; call(G.hash_226, undefined, t180777, uint32_t(3)); });
}
Value w13251(const Call& c) { (void)c; const Value l_79929 = c.fn->held_()[0]; return Value(f13251(c[0], c[1], l_79929)); }
// r 102785
Value w13292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_80151 = restArgs(c, 0); 
return ({ Arr* t180994 = array(4); t180994->push(Value(({ double t180995 = (num(get(self, NM(115), SITE(119324))) * 2.0); (t180995 + (less(get(self, NM(77), SITE(119325)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t180994->push(Value(611.0)); spread(t180994, e_80151); t180994->push(Value(({ const Value t180996 = self; const double t180998 = num(get(t180996, NM(110), SITE(119326))); const double t180999 = (t180998 + 1.0); set(t180996, NM(110), Value(t180999), SITE(119327)); t180998; }))); const Value t180994r = call(G.hash_226, undefined, t180994->a, uint32_t(t180994->n)); keep(t180994); t180994r; });
}
// lorry 102909
Value w13312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80280 = c[0]; Value d_80281 = c[1]; Value c2_80282 = c[2]; Value t181156 = c[3]; if (t181156.undef()) t181156 = Value(6.0); Value people9_80283 = t181156; 
(void)({ const Value t181157 = self; ({ const Value t181158[] = {add(X_80280, Value(3.0)), d_80281}; invoke(t181157, NM(53), SITE(119414), t181158, uint32_t(2)); }); });
Value D9_80284 = add(d_80281, Value(2.2)); Value hue3_80285 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t181159 = self; ({ const Value t181160[] = {X_80280, add(X_80280, Value(5.0)), d_80281, D9_80284, Value(0.95), Value(1.15), get(G.C2_3308, NM(621), SITE(119415))}; invoke(t181159, NM(82), SITE(119416), t181160, uint32_t(7)); }); });
(void)({ const Value t181161 = self; ({ const Value t181162[] = {X_80280, add(X_80280, Value(5.0)), Value(1.15), Value(1.95), d_80281, c2_80282}; invoke(t181161, NM(341), SITE(119417), t181162, uint32_t(6)); }); });
(void)({ const Value t181163 = self; ({ const Value t181164[] = {X_80280, add(X_80280, Value(5.0)), Value(1.15), Value(1.95), D9_80284, ({ const Value t181165[] = {c2_80282, Value(0.7)}; call(G.dim6_3307, undefined, t181165, uint32_t(2)); })}; invoke(t181163, NM(341), SITE(119418), t181164, uint32_t(6)); }); });
(void)({ const Value t181166 = self; ({ const Value t181167[] = {X_80280, d_80281, D9_80284, Value(1.15), Value(1.95), ({ const Value t181168[] = {c2_80282, Value(0.8)}; call(G.dim6_3307, undefined, t181168, uint32_t(2)); })}; invoke(t181166, NM(84), SITE(119419), t181167, uint32_t(6)); }); });
{ double i_80286 = 0.0;
for (; (i_80286 < 5.0); (i_80286 = (i_80286 + 1.0))) {
{
(void)({ const Value t181170 = self; ({ const Value t181171[] = {({ Value t181172 = add(X_80280, Value(0.12)); add(t181172, Value(i_80286)); }), ({ Value t181173 = add(X_80280, Value(0.88)); add(t181173, Value(i_80286)); }), Value(1.28), Value(1.8), Value((num(d_80281) - 0.012)), element(hue3_80285, Jmod(i_80286, 3.0))}; invoke(t181170, NM(341), SITE(119420), t181171, uint32_t(6)); }); });
(void)({ const Value t181174 = self; ({ const Value t181175[] = {({ Value t181176 = add(X_80280, Value(0.5)); add(t181176, Value(i_80286)); }), Value(1.54), Value(0.18), Value((num(d_80281) - 0.02)), (truthy(double(i32(i_80286) & i32(1.0))) ? c2_80282 : ({ const Value t181177[] = {c2_80282, Value(1.25)}; call(G.dim6_3307, undefined, t181177, uint32_t(2)); }))}; invoke(t181174, NM(231), SITE(119421), t181175, uint32_t(5)); }); });
}
} }
(void)({ const Value t181178 = self; ({ const Value t181179[] = {add(X_80280, Value(5.15)), add(X_80280, Value(6.9)), d_80281, D9_80284, Value(0.6), Value(2.5), ({ const Value t181180[] = {c2_80282, Value(1.04)}; call(G.dim6_3307, undefined, t181180, uint32_t(2)); })}; invoke(t181178, NM(82), SITE(119422), t181179, uint32_t(7)); }); });
(void)({ const Value t181181 = self; ({ const Value t181182[] = {add(X_80280, Value(5.5)), add(X_80280, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_80281) - 0.015)), get(G.C2_3308, NM(266), SITE(119423))}; invoke(t181181, NM(341), SITE(119424), t181182, uint32_t(6)); }); });
(void)({ const Value t181183 = self; ({ const Value t181184[] = {add(X_80280, Value(5.15)), add(X_80280, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_80281) - 0.1)), element(hue3_80285, 0.0)}; invoke(t181183, NM(341), SITE(119425), t181184, uint32_t(6)); }); });
{ double i_80287 = 0.0;
for (; (i_80287 < 6.0); (i_80287 = (i_80287 + 1.0))) {
(void)({ const Value t181186 = self; ({ const Value t181187[] = {({ Value t181188 = add(X_80280, Value(5.3)); add(t181188, Value((i_80287 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_80281) - 0.12)), (truthy(double(i32(i_80287) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_3308, NM(332), SITE(119426)))}; invoke(t181186, NM(231), SITE(119427), t181187, uint32_t(5)); }); });
} }
(void)({ const Value t181189 = self; ({ const Value t181190[] = {add(X_80280, Value(6.9)), add(d_80281, Value(0.1)), Value((num(D9_80284) - 0.1)), Value(1.5), Value(2.3), get(G.C2_3308, NM(266), SITE(119428))}; invoke(t181189, NM(84), SITE(119429), t181190, uint32_t(6)); }); });
(void)({ const Value t181191 = self; ({ const Value t181192[] = {listed({add(X_80280, Value(1.1)), add(X_80280, Value(5.9))}), Value((num(d_80281) - 0.03)), Value(0.5)}; invoke(t181191, NM(1432), SITE(119430), t181192, uint32_t(3)); }); });
{ double i_80288 = 0.0;
for (; less(Value(i_80288), people9_80283, 0); (i_80288 = (i_80288 + 1.0))) {
(void)({ const Value t181194 = self; ({ const Value t181195[] = {({ Value t181196 = add(X_80280, Value(0.35)); add(t181196, Value((Jmod(i_80288, 6.0) * 0.82))); }), ({ Value t181197 = add(d_80281, Value(0.45)); add(t181197, Value(((i_80288 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t181194, NM(1659), SITE(119431), t181195, uint32_t(3)); }); });
} }
return undefined;
}
// build 104538
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value K_81211 = c[0]; Value X_81212 = c[1]; Value near13_81213 = c[2]; Value s2_81214 = c[3]; 
Value n3_81215 = get(K_81211, NM(115), SITE(120647));
if ((less(s2_81214, Value(0.0), 0) && (equal(n3_81215, Value((-1.0))) || equal(n3_81215, Value(2.0))))) {
(void)({ const Value t183701 = get(G.SITES_3322, NM(63), SITE(120648)); ({ const Value t183702[] = {K_81211, X_81212, near13_81213, s2_81214}; invoke(t183701, NM(449), SITE(120649), t183702, uint32_t(4)); }); });
} else {
{
(void)({ const Value t183703[] = {K_81211, X_81212, Value((num(near13_81213) * 0.7)), s2_81214, made(SHAPE(1434), {Value((less(n3_81215, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_6593, undefined, t183703, uint32_t(5)); });
if (((Jmod(num(n3_81215), 2.0) == 0.0) && less(X_81212, Value(700.0), 0))) {
(void)({ const Value t183704 = K_81211; ({ const Value t183705[] = {Value((num(X_81212) - 2.6)), Value(3.0)}; invoke(t183704, NM(3108), SITE(120650), t183705, uint32_t(2)); }); });
}
}
}
return undefined;
}
// fogAt 105755
Value w13519(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_81535 = c[0]; Value day17_81536 = c[1]; 
return ({ const Value t184278[] = {({ const Value t184279[] = {element(G.FOG_3387, kind3_81535), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc9_3383, undefined, t184279, uint32_t(3)); }), element(G.FOG_3387, kind3_81535), day17_81536}; call(G.mixc9_3383, undefined, t184278, uint32_t(3)); });
}
// veil 105957
Value w13558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_81719 = c[0]; Value b_81720 = c[1]; Value c2_81721 = c[2]; Value d_81722 = c[3]; Value col_81723 = c[4]; Value ka_81724 = c[5]; Value t184563 = c[6]; if (t184563.undef()) t184563 = ka_81724; Value kb_81725 = t184563; Value t184564 = c[7]; if (t184564.undef()) t184564 = kb_81725; Value kc_81726 = t184564; Value t184565 = c[8]; if (t184565.undef()) t184565 = ka_81724; Value kd_81727 = t184565; 
Value q2_81728 = Value(function(w13559, "q2", 2, {col_81723, self}, 2));
(void)({ const Value t184566[] = {a2_81719, ka_81724}; call(q2_81728, undefined, t184566, uint32_t(2)); });
(void)({ const Value t184567[] = {b_81720, kb_81725}; call(q2_81728, undefined, t184567, uint32_t(2)); });
(void)({ const Value t184568[] = {c2_81721, kc_81726}; call(q2_81728, undefined, t184568, uint32_t(2)); });
(void)({ const Value t184569[] = {a2_81719, ka_81724}; call(q2_81728, undefined, t184569, uint32_t(2)); });
(void)({ const Value t184570[] = {c2_81721, kc_81726}; call(q2_81728, undefined, t184570, uint32_t(2)); });
(void)({ const Value t184571[] = {d_81722, kd_81727}; call(q2_81728, undefined, t184571, uint32_t(2)); });
return undefined;
}
// crane 106435
Value w13676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82372 = c[0]; Value h4_82373 = c[1]; Value Q2_82374 = c[2]; Value l_82375 = c[3]; const Value t185522 = c[4]; needObject(t185522); Value z_82376 = get(t185522, NM(108), SITE(121797)); Value H6_82377 = get(t185522, NM(200), SITE(121798)); Value a2_82378 = c[5]; Value b_82379 = c[6]; 
const Value t185523 = k_82372; needObject(t185523); Value L3_82380 = get(t185523, NM(171), SITE(121799)); Value F6_82381 = get(t185523, NM(283), SITE(121800)); Value pt_82382 = get(t185523, NM(3137), SITE(121801)); Value band5_82383 = get(t185523, NM(568), SITE(121802)); Value sc_82384 = get(t185523, NM(1146), SITE(121803)); Value o_82385 = Value(function(w13677, "o", 1, {Q2_82374, z_82376, self}, 2)); Value st4_82386 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at14_82387 = Value(function(w13678, "at14", 3, {pt_82382}, 2)); Value m3_82388 = ({ const Value t185524 = l_82375; ({ const Value t185525[] = {Value(function(w13679, "", 1, {h4_82373}, 2))}; invoke(t185524, NM(52), SITE(121804), t185525, uint32_t(1)); }); });
if (less(lengthOf(m3_82388, SITE(121805)), Value(2.0), 0)) {
return undefined;
}
double e_82389 = (less(H6_82377, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t185526[] = {m3_82388, Value(function(w13680, "", 1, {o_82385, Value(e_82389)}, 2)), Value((num(H6_82377) - e_82389)), Value(function(w13681, "", 1, {o_82385, Value(e_82389)}, 2)), add(H6_82377, Value(e_82389)), st4_82386, get(self, NM(3143), SITE(121806))}; call(band5_82383, undefined, t185526, uint32_t(7)); });
(void)({ const Value t185527[] = {m3_82388, Value(function(w13682, "", 1, {o_82385, Value(e_82389)}, 2)), Value((num(H6_82377) - e_82389)), Value(function(w13683, "", 1, {o_82385, Value(e_82389)}, 2)), add(H6_82377, Value(e_82389)), st4_82386, get(self, NM(3143), SITE(121807))}; call(band5_82383, undefined, t185527, uint32_t(7)); });
(void)({ const Value t185528[] = {m3_82388, Value(function(w13684, "", 1, {o_82385, Value(e_82389)}, 2)), Value((num(H6_82377) - e_82389)), Value(function(w13685, "", 1, {o_82385, Value(e_82389)}, 2)), Value((num(H6_82377) - e_82389)), ({ const Value t185529[] = {st4_82386, Value(0.5)}; call(G.dim7_3384, undefined, t185529, uint32_t(2)); }), get(self, NM(3143), SITE(121808))}; call(band5_82383, undefined, t185528, uint32_t(7)); });
{ double s2_82401 = (std::ceil((num(a2_82378) / 64.0)) * 64.0);
for (; less(Value(s2_82401), b_82379, 0); (void)(s2_82401 = (s2_82401 + 64.0))) {
if ((({ double t185531 = s2_82401; less(Value(t185531), add(get(h4_82373, NM(95), SITE(121809)), Value(26.0)), 1); }) && ({ double t185532 = s2_82401; (t185532 < (num(get(h4_82373, NM(96), SITE(121810))) - 26.0)); }))) {
(void)({ const Value t185533 = sc_82384; ({ const Value t185534[] = {L3_82380, ({ const Value t185535[] = {Value(s2_82401)}; call(F6_82381, undefined, t185535, uint32_t(1)); }), at14_82387, ({ const Value t185536[] = {({ const Value t185537[] = {Value(s2_82401)}; call(F6_82381, undefined, t185537, uint32_t(1)); })}; call(o_82385, undefined, t185536, uint32_t(1)); }), Value((e_82389 * 1.5)), H6_82377, Value((e_82389 * 1.5)), st4_82386, Value((-0.4)), get(self, NM(3143), SITE(121811))}; invoke(t185533, NM(882), SITE(121812), t185534, uint32_t(10)); }); });
}
} }
{ double i_82402 = std::floor((num(a2_82378) / 230.0));
for (; less(Value(((i_82402 + 0.5) * 230.0)), b_82379, 0); (i_82402 = (i_82402 + 1.0))) {
{
double s2_82403 = ({ double t185540 = ((i_82402 + 0.5) * 230.0); (t185540 + (74.0 * std::sin((num(({ const Value t185539[] = {get(Q2_82374, NM(106), SITE(121813)), Value(7670.0), Value(double(i32(num(z_82376)) | i32(0.0))), Value(i_82402)}; call(G.hash_226, undefined, t185539, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_82403), a2_82378, 0) || less(Value(s2_82403), b_82379, 3)) || less(Value(s2_82403), add(get(h4_82373, NM(95), SITE(121814)), Value(30.0)), 0)) || (s2_82403 > (num(get(h4_82373, NM(96), SITE(121815))) - 30.0)))) {
continue;
}
Value p_82404 = ({ const Value t185541[] = {Value(s2_82403)}; call(F6_82381, undefined, t185541, uint32_t(1)); }); double dn_82405 = (num(H6_82377) * (0.35 + (0.3 * num(({ const Value t185542[] = {get(Q2_82374, NM(106), SITE(121816)), Value(7671.0), Value(i_82402)}; call(G.hash_226, undefined, t185542, uint32_t(3)); })))));
(void)({ const Value t185543 = sc_82384; ({ const Value t185544[] = {L3_82380, p_82404, at14_82387, ({ const Value t185545[] = {p_82404}; call(o_82385, undefined, t185545, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H6_82377) - 1.4)), get(self, NM(3143), SITE(121817))}; invoke(t185543, NM(882), SITE(121818), t185544, uint32_t(10)); }); });
for (Walk t185546(listed({Value((-2.0)), Value(2.0)})); t185546.next();) { Value q2_82406 = t185546.now();
(void)({ const Value t185547 = sc_82384; ({ const Value t185548[] = {L3_82380, p_82404, at14_82387, add(({ const Value t185549[] = {p_82404}; call(o_82385, undefined, t185549, uint32_t(1)); }), q2_82406), Value(0.16), Value(dn_82405), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H6_82377) - 1.4) - dn_82405)), get(self, NM(3143), SITE(121819))}; invoke(t185547, NM(882), SITE(121820), t185548, uint32_t(10)); }); });
}
(void)({ const Value t185550 = sc_82384; ({ const Value t185551[] = {L3_82380, p_82404, at14_82387, ({ const Value t185552[] = {p_82404}; call(o_82385, undefined, t185552, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t185553 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t185553, Jmod(std::fabs(i_82402), 3.0)); }), Value(((num(H6_82377) - 4.2) - dn_82405)), get(self, NM(3143), SITE(121821))}; invoke(t185550, NM(882), SITE(121822), t185551, uint32_t(10)); }); });
}
} }
return undefined;
}
// Y 106789
Value f13761(double y_82748, double h4_82728, double q2_82725, Value d_82722) { 
return add(Value(((h4_82728 - y_82748) / q2_82725)), get(d_82722, NM(1054), SITE(122282)));
}
// hintOf 108071
Value w13840(const Call& c) { Globals& G = *now_; (void)c;     Value what_83104 = c[0]; 
return ({ const Value t186592 = element(G.HINT_3216, what_83104); truthy(t186592) ? t186592 : Value(object()); });
}
// wall 108369
Value w13861(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall2_6644;
}
// go 109125
Value w13898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_83274 = c[0]; 
Value A3_83275 = get(self, NM(1758), SITE(122945)); Value h4_83276 = ({ const Value t187009 = get(self, NM(102), SITE(122946)); !t187009.none() ? t187009 : Value(0.0); }); Value l_83277 = ({ const Value t187014 = ({ const Value t187010 = A3_83275; ({ const Value t187011[] = {Value(function(w13899, "", 1, {which_83274}, 2))}; invoke(t187010, NM(355), SITE(122947), t187011, uint32_t(1)); }); }); truthy(t187014) ? t187014 : ((equal(get(self, NM(929), SITE(122952)), TX(182)) && (less(h4_83276, Value(16.3), 1) && less(h4_83276, Value(17.2), 0))) ? element(A3_83275, 0.0) : element(A3_83275, (equal(get(self, NM(115), SITE(122951)), Value(0.0)) ? 0.0 : double(i32(({ Value t187013 = ({ const Value t187012[] = {get(self, NM(106), SITE(122948)), Value(71.0), get(self, NM(115), SITE(122949))}; call(G.hash_226, undefined, t187012, uint32_t(3)); }); (num(t187013) * num(lengthOf(A3_83275, SITE(122950)))); })) | i32(0.0))))); });
({ const Value t187015 = self; const Value t187017 = get(t187015, NM(115), SITE(122953)); const double t187018 = (num(t187017) + 1.0); set(t187015, NM(115), Value(t187018), SITE(122954)); t187018; });
(void)({ const Value t187022 = ({ Obj* t187019 = object(5); copyInto(t187019, l_83277); t187019->put(NM(122), Value(0.0)); t187019->put(NM(100), ({ const Value t187021 = ({ Value t187020 = get(self, NM(2554), SITE(122955)); element(t187020, get(l_83277, NM(64), SITE(122956))); }); truthy(t187021) ? t187021 : Value(1.0); })); t187019->put(NM(854), Value(false)); t187019->put(NM(1022), Value(0.0)); Value{t187019}; }); set(self, NM(1977), t187022, SITE(122957)); t187022; });
(void)({ const Value t187023 = get(self, NM(1218), SITE(122958)); ({ const Value t187024[] = {TX(5017)}; invoke(t187023, NM(2), SITE(122959), t187024, uint32_t(1)); }); });
return l_83277;
}
// function 110454
Value w13946(const Call& c) { (void)c;     Value q2_83428 = c[0]; 
return q2_83428;
}
// function 110916
Value w14029(const Call& c) { (void)c;   const Value sh3_83850 = c.fn->held_()[0];  Value v_83853 = c[0]; 
return Value((num(v_83853) * num(sh3_83850)));
}
// put6 110990
Value f14054(Value p_83919, Value u_83920, Value lights3_83690, Value V3_83689, Value at14_83683, Value race_83912, double lap2_83914, Value off3_83687, Value w_83658, Value P14_83668, Box* i_83910, Value step4_83655, Value M7_83669, Value C5_83915, Value oy_83663) { Globals& G = *now_; 
double o_83921 = (less(u_83920, Value(0.0), 0) ? ({ double t188415 = (-num(get(p_83919, NM(1665), SITE(124282)))); (t188415 * (-num(u_83920))); }) : (num(get(p_83919, NM(1666), SITE(124283))) * num(u_83920))); double base10_83922 = (30.0 - num(({ const Value t188416[] = {get(p_83919, NM(554), SITE(124284))}; call(G.nearOf_239, undefined, t188416, uint32_t(1)); }))); Value li_83923 = ({ const Value t188417 = lights3_83690; ({ const Value t188418[] = {Value(function(w14055, "", 1, {p_83919}, 2))}; invoke(t188417, NM(355), SITE(124285), t188418, uint32_t(1)); }); });
(void)({ const Value t188419 = V3_83689; ({ Arr* t188420 = array(18); spread(t188420, f14000(p_83919, Value(o_83921), get(p_83919, NM(200), SITE(124286)), oy_83663)); t188420->push(Value(o_83921)); t188420->push(Value((truthy(race_83912) ? ({ Value t188421 = get(p_83919, NM(77), SITE(124287)); (num(t188421) - num(get(race_83912, NM(77), SITE(124288)))); }) : (num(get(p_83919, NM(77), SITE(124289))) - lap2_83914)))); t188420->push(get(get(p_83919, NM(554), SITE(124290)), NM(115), SITE(124291))); t188420->push(get(get(p_83919, NM(554), SITE(124292)), NM(235), SITE(124293))); t188420->push(get(get(p_83919, NM(554), SITE(124294)), NM(1308), SITE(124295))); t188420->push(get(get(p_83919, NM(554), SITE(124296)), NM(505), SITE(124297))); t188420->push(get(get(p_83919, NM(554), SITE(124298)), NM(1307), SITE(124299))); t188420->push(get(get(p_83919, NM(554), SITE(124300)), NM(337), SITE(124301))); t188420->push(get(get(p_83919, NM(554), SITE(124302)), NM(553), SITE(124303))); t188420->push((truthy(({ const Value t188422 = lengthOf(off3_83687, SITE(124306)); !truthy(t188422) ? t188422 : f14050(p_83919, off3_83687); })) ? Value(3.0) : get(get(p_83919, NM(554), SITE(124304)), NM(187), SITE(124305)))); t188420->push((truthy(race_83912) ? get(race_83912, NM(1704), SITE(124307)) : Value((truthy(({ const Value t188423 = w_83658; ({ const Value t188424[] = {get(p_83919, NM(77), SITE(124308))}; invoke(t188423, NM(403), SITE(124309), t188424, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t188420->push((truthy(race_83912) ? ({ const Value t188425 = get(get(w_83658, NM(1746), SITE(124310)), NM(66), SITE(124311)); !t188425.none() ? t188425 : Value(3.0); }) : Value(f14053(({ Value t188426 = get(element(P14_83668, i_83910->v), NM(77), SITE(124312)); add(t188426, Value((num(step4_83655) / 2.0))); }), w_83658)))); t188420->push(Value((truthy(li_83923) ? ({ Value t188427 = add(Value(50.0), get(p_83919, NM(77), SITE(124313))); (num(t188427) - num(get(li_83923, NM(77), SITE(124314)))); }) : 0.0))); t188420->push((truthy(get(p_83919, NM(1781), SITE(124322))) ? (truthy(({ Value t188430; t188430 = ({ const Value t188431 = M7_83669; if (t188431.none()) goto L188429; get(t188431, NM(122), SITE(124317)); }); L188429: t188430; })) ? ({ const Value t188428[] = {get(M7_83669, NM(122), SITE(124315)), get(p_83919, NM(77), SITE(124316))}; call(G.share5_3400, undefined, t188428, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t188435; t188435 = ({ const Value t188437 = ({ const Value t188436 = M7_83669; if (t188436.none()) goto L188434; get(t188436, NM(3039), SITE(124320)); }); ({ const Value t188438[] = {Value(function(w14056, "", 1, {p_83919}, 2))}; invoke(t188437, NM(55), SITE(124321), t188438, uint32_t(1)); }); }); L188434: t188435; })) ? 0.5 : (truthy(({ const bool t188433 = !truthy(get(p_83919, NM(1781), SITE(124318))); !t188433 ? Value(t188433) : ({ const Value t188432[] = {w_83658, get(p_83919, NM(77), SITE(124319))}; call(G.roofed_3231, undefined, t188432, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t188420->push(element(C5_83915, 0.0)); t188420->push(element(C5_83915, 1.0)); t188420->push(element(C5_83915, 2.0)); const Value t188420r = invoke(t188419, NM(2), SITE(124323), t188420->a, uint32_t(t188420->n)); keep(t188420); t188420r; }); });
(void)({ base10_83922; undefined; });
return undefined;
}
// function 111399
Value w14140(const Call& c) { (void)c;   const Value X_84441 = c.fn->held_()[0]; const Value r_84442 = c.fn->held_()[1];  Value q2_84443 = c[0]; 
return Value((less(X_84441, Value((num(get(q2_84443, NM(77), SITE(125174))) - num(r_84442))), 1) && less(X_84441, add(get(q2_84443, NM(75), SITE(125175)), r_84442), 0)));
}
// place 112069
Value w14227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85061 = c[0]; 
Value g_85062 = ({ const Value t190616 = get(self, NM(3095), SITE(126501)); ({ const Value t190617[] = {i_85061, Value(4.6)}; invoke(t190616, NM(1493), SITE(126502), t190617, uint32_t(2)); }); }); Value d_85063 = ({ Value t190618 = G.OVER_3586; element(t190618, get(g_85062, NM(85), SITE(126503))); });
if (equal(d_85063, ({ 0.0; undefined; }))) {
return g_85062;
}
Value w_85064 = get(get(self, NM(121), SITE(126504)), NM(4), SITE(126505)); const Value t190621 = listOf(({ const Value t190619 = w_85064; ({ const Value t190620[] = {get(g_85062, NM(77), SITE(126506))}; invoke(t190619, NM(400), SITE(126507), t190620, uint32_t(1)); }); })); Value a2_85065 = element(t190621, 0.0); Value b_85066 = element(t190621, 1.0); Value R3_85067 = get(get(w_85064, NM(78), SITE(126508)), NM(392), SITE(126509));
if (!truthy(({ const Value t190622 = get(element(R3_85067, a2_85065), NM(421), SITE(126510)); truthy(t190622) ? t190622 : get(element(R3_85067, b_85066), NM(421), SITE(126511)); }))) {
return g_85062;
}
Value B12_85068 = ({ const Value t190623[] = {w_85064, get(g_85062, NM(77), SITE(126512))}; call(G.far2_477, undefined, t190623, uint32_t(2)); }); Value r_85069 = ({ const Value t190624[] = {get(g_85062, NM(106), SITE(126513)), Value(6.0), Value(0.0)}; call(G.hash_226, undefined, t190624, uint32_t(3)); }); Value z_85070 = (equal(get(g_85062, NM(85), SITE(126516)), TX(7266)) ? Value(Jmin(470.0, (num(B12_85068) * (0.5 + (0.14 * num(r_85069)))))) : (equal(get(g_85062, NM(85), SITE(126515)), TX(7286)) ? ({ const Value t190625[] = {Value((150.0 + (230.0 * num(r_85069)))), Value(150.0), Value(Jmax(150.0, (num(B12_85068) - 60.0)))}; call(G.clamp4_222, undefined, t190625, uint32_t(3)); }) : (equal(get(g_85062, NM(85), SITE(126514)), TX(7269)) ? Value(Jmax(300.0, num(add(B12_85068, Value(26.0))))) : add(B12_85068, d_85063))));
return (truthy(({ const bool t190628 = less(z_85070, Value(128.0), 0); t190628 ? Value(t190628) : ({ const Value t190627 = d_85063; !truthy(t190627) ? t190627 : Value(less(z_85070, Value(210.0), 0)); }); })) ? g_85062 : ({ Obj* t190626 = object(3); copyInto(t190626, g_85062); t190626->put(NM(108), z_85070); t190626->put(NM(1623), Value(1.0)); Value{t190626}; }));
}
// herd 112368
Value w14245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85157 = c[0]; 
bool first3_85158 = !truthy(get(self, NM(3215), SITE(126977))); Value F6_85159 = ({ const Value t191002 = self; Value t191001 = get(t191002, NM(3215), SITE(126978)); if (!truthy(t191001)) { t191001 = construct(global(NM(396), SITE(126980)), nullptr, uint32_t(0)); set(t191002, NM(3215), t191001, SITE(126979)); } t191001; });
for (Walk t191003(({ const Value t191004 = F6_85159; invoke(t191004, NM(1296), SITE(126981), nullptr, uint32_t(0)); })); t191003.next();) { Value e_85160 = t191003.now();
(void)({ const double t191005 = 0.0; set(e_85160, NM(101), Value(t191005), SITE(126982)); t191005; });
}
(void)({ const Value t191006 = get(q2_85157, NM(1256), SITE(126983)); set(self, NM(1256), t191006, SITE(126984)); t191006; });
(void)({ const Value t191007 = get(q2_85157, NM(2874), SITE(126985)); ({ const Value t191008[] = {Value(function(w14246, "", 2, {F6_85159, q2_85157, Value(first3_85158), self}, 2))}; invoke(t191007, NM(21), SITE(126986), t191008, uint32_t(1)); }); });
(void)({ const Value t191009 = null; set(q2_85157, NM(2874), t191009, SITE(126987)); t191009; });
return undefined;
}
// r 112522
double f14259(double k_85245, Value e_85237) { 
double x_85246 = (std::sin(((num(get(e_85237, NM(115), SITE(127296))) * 12.9898) + (k_85245 * 78.233))) * 43758.5453);
return (x_85246 - std::floor(x_85246));
}
// back 114544
Value w14366(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85612 = c[0]; 
(void)({ const Value t192177[] = {P14_85612, TX(8847)}; call(G.line5_3651, undefined, t192177, uint32_t(2)); });
(void)({ const Value t192178 = P14_85612; ({ const Value t192179[] = {({ const Value t192180[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3630, undefined, t192180, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t192178, NM(183), SITE(127656), t192179, uint32_t(4)); }); });
(void)({ const Value t192181 = P14_85612; ({ const Value t192182[] = {({ const Value t192183[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3628, undefined, t192183, uint32_t(5)); }), TX(2510), Value(0.8)}; invoke(t192181, NM(181), SITE(127657), t192182, uint32_t(3)); }); });
(void)({ const Value t192184[] = {P14_85612, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8848), Value(true), Value(2.2)}; call(G.lam_6673, undefined, t192184, uint32_t(5)); });
(void)({ const Value t192185 = P14_85612; ({ const Value t192186[] = {TX(1421), ({ const Value t192187[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3628, undefined, t192187, uint32_t(5)); })}; invoke(t192185, NM(257), SITE(127658), t192186, uint32_t(2)); }); });
(void)({ const Value t192188 = P14_85612; ({ const Value t192189[] = {({ const Value t192190[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3628, undefined, t192190, uint32_t(5)); }), TX(8816)}; invoke(t192188, NM(96), SITE(127659), t192189, uint32_t(2)); }); });
return undefined;
}
// back 115356
Value w14423(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85757 = c[0]; 
(void)({ const Value t193097[] = {P14_85757, ({ const Value t193098[] = {Value(130.0), Value(68.0), Value(186.0), Value(60.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3630, undefined, t193098, uint32_t(7)); }), Value(function(w14424, "", 0, {P14_85757}, 2))}; call(G.inside9_3635, undefined, t193097, uint32_t(3)); });
(void)({ const Value t193099[] = {P14_85757, TX(8923)}; call(G.line5_3651, undefined, t193099, uint32_t(2)); });
(void)({ const Value t193100[] = {P14_85757, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(8924), Value(true), Value(1.6)}; call(G.lam_6673, undefined, t193100, uint32_t(5)); });
(void)({ const Value t193101 = P14_85757; ({ const Value t193102[] = {({ const Value t193103[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx_3628, undefined, t193103, uint32_t(5)); }), TX(2510)}; invoke(t193101, NM(181), SITE(127908), t193102, uint32_t(2)); }); });
(void)({ const Value t193104 = P14_85757; ({ const Value t193105[] = {TX(1421), ({ const Value t193106[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx_3628, undefined, t193106, uint32_t(5)); })}; invoke(t193104, NM(257), SITE(127909), t193105, uint32_t(2)); }); });
return undefined;
}
// tops 116138
Value w14486(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85878 = c[0]; Value x_85879 = c[1]; Value y_85880 = c[2]; Value t193954 = c[3]; if (t193954.undef()) t193954 = TX(45); Value col_85881 = t193954; 
return ({ const Value t193955 = P14_85878; ({ const Value t193956[] = {({ const Value t193957[] = {Value((num(x_85879) - 4.0)), y_85880, add(x_85879, Value(4.0)), add(y_85880, Value(3.4)), Value(1.0)}; call(G.bx_3628, undefined, t193957, uint32_t(5)); }), col_85881}; invoke(t193955, NM(96), SITE(128141), t193956, uint32_t(2)); }); });
}
// first 118099
Value w14624(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86271 = c[0]; Value back5_86272 = c[1]; 
(void)({ const Value t196175 = P14_86271; ({ const Value t196176[] = {({ const Value t196177[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx_3628, undefined, t196177, uint32_t(5)); }), TX(2549)}; invoke(t196175, NM(96), SITE(128875), t196176, uint32_t(2)); }); });
(void)({ const Value t196178 = P14_86271; ({ const Value t196179[] = {TX(9119), Value(0.7), TX(1424), Value(0.4)}; invoke(t196178, NM(1805), SITE(128876), t196179, uint32_t(4)); }); });
if (!truthy(back5_86272)) {
{
(void)({ const Value t196180 = P14_86271; ({ const Value t196181[] = {({ const Value t196182[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx_3628, undefined, t196182, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t196180, NM(181), SITE(128877), t196181, uint32_t(2)); }); });
(void)({ Value t196183 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t196184 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4578(P14_86271, Value(0.0), Value(160.0), 1.0, t196183, t196184, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t196185 = P14_86271; ({ const Value t196186[] = {({ const Value t196187[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx_3628, undefined, t196187, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t196185, NM(96), SITE(128878), t196186, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t196188 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t196189 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4578(P14_86271, Value(0.0), Value(160.0), 1.0, t196188, t196189, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_86274 = ({ const Value t196190[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx_3628, undefined, t196190, uint32_t(5)); });
(void)({ const Value t196191 = P14_86271; ({ const Value t196192[] = {d_86274, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t196191, NM(181), SITE(128879), t196192, uint32_t(2)); }); });
(void)({ const Value t196193 = P14_86271; ({ const Value t196194[] = {d_86274, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196193, NM(236), SITE(128880), t196194, uint32_t(4)); }); });
(void)({ const Value t196195 = P14_86271; ({ const Value t196196[] = {d_86274, Value(0.6), TX(1424), Value(0.7)}; invoke(t196195, NM(183), SITE(128881), t196196, uint32_t(4)); }); });
}
}
Value r_86273 = ({ const Value t196197[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan2_3630, undefined, t196197, uint32_t(7)); });
(void)({ const Value t196198 = P14_86271; ({ const Value t196199[] = {r_86273, TX(2562)}; invoke(t196198, NM(181), SITE(128882), t196199, uint32_t(2)); }); });
(void)({ const Value t196200 = P14_86271; ({ const Value t196201[] = {r_86273, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196200, NM(236), SITE(128883), t196201, uint32_t(4)); }); });
(void)({ const Value t196202 = P14_86271; ({ const Value t196203[] = {r_86273, Value(0.5), TX(1424), Value(0.5)}; invoke(t196202, NM(183), SITE(128884), t196203, uint32_t(4)); }); });
return undefined;
}
// nose 118207
Value w14632(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86286 = c[0]; 
(void)({ const Value t196314 = P14_86286; ({ const Value t196315[] = {({ const Value t196316[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3628, undefined, t196316, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t196314, NM(181), SITE(128919), t196315, uint32_t(3)); }); });
(void)f4564(P14_86286, TX(180), Value(54.0), 74.0, 11.0, TX(2549), undefined);
(void)f4564(P14_86286, TX(1857), Value(54.0), 54.0, 4.6, TX(2510), undefined);
(void)({ const Value t196317 = P14_86286; ({ const Value t196318[] = {({ const Value t196319[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan2_3630, undefined, t196319, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.7)}; invoke(t196317, NM(183), SITE(128920), t196318, uint32_t(4)); }); });
(void)({ const Value t196320 = P14_86286; ({ const Value t196321[] = {({ const Value t196322[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx_3628, undefined, t196322, uint32_t(5)); }), TX(2510)}; invoke(t196320, NM(181), SITE(128921), t196321, uint32_t(2)); }); });
(void)({ const Value t196323[] = {P14_86286, Value(29.0), Value(42.0), TX(2532), Value(73.0), Value(66.0)}; call(G.bump2_6676, undefined, t196323, uint32_t(6)); });
return undefined;
}
// back 118253
Value w14638(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86292 = c[0]; 
Value d_86293 = ({ const Value t196344[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx_3628, undefined, t196344, uint32_t(5)); });
(void)({ const Value t196345 = P14_86292; ({ const Value t196346[] = {d_86293, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t196345, NM(181), SITE(128926), t196346, uint32_t(2)); }); });
(void)({ const Value t196347 = P14_86292; ({ const Value t196348[] = {({ const Value t196349[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx_3628, undefined, t196349, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196347, NM(181), SITE(128927), t196348, uint32_t(3)); }); });
{ double y_86294 = 74.0;
for (; (y_86294 < 204.0); (void)(y_86294 = (y_86294 + 14.0))) {
{
(void)({ const Value t196351 = P14_86292; ({ const Value t196352[] = {glue({TX(9125), Value(y_86294), TX(9126), Value(y_86294)}), Value(0.9), TX(1424), Value(0.3)}; invoke(t196351, NM(183), SITE(128928), t196352, uint32_t(4)); }); });
(void)({ const Value t196353 = P14_86292; ({ const Value t196354[] = {glue({TX(9125), Value((y_86294 - 1.2)), TX(9126), Value((y_86294 - 1.2))}), Value(0.7), TX(1575), Value(0.4)}; invoke(t196353, NM(183), SITE(128929), t196354, uint32_t(4)); }); });
}
} }
(void)({ const Value t196355 = P14_86292; ({ const Value t196356[] = {d_86293, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)})})}; invoke(t196355, NM(236), SITE(128930), t196356, uint32_t(4)); }); });
(void)({ const Value t196357 = P14_86292; ({ const Value t196358[] = {d_86293, Value(1.2), TX(2510), Value(0.8)}; invoke(t196357, NM(183), SITE(128931), t196358, uint32_t(4)); }); });
(void)({ const Value t196359 = P14_86292; ({ const Value t196360[] = {({ const Value t196361[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx_3628, undefined, t196361, uint32_t(5)); }), TX(2510)}; invoke(t196359, NM(181), SITE(128932), t196360, uint32_t(2)); }); });
(void)({ const Value t196362[] = {P14_86292, TX(46), ({ const Value t196363[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx_3628, undefined, t196363, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196362, uint32_t(3)); });
(void)({ const Value t196364[] = {P14_86292, TX(1857), ({ const Value t196365[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx_3628, undefined, t196365, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196364, uint32_t(3)); });
(void)({ const Value t196366 = P14_86292; ({ const Value t196367[] = {TX(1421), ({ const Value t196368[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx_3628, undefined, t196368, uint32_t(5)); })}; invoke(t196366, NM(257), SITE(128933), t196367, uint32_t(2)); }); });
(void)({ const Value t196369[] = {P14_86292, Value(36.0), Value(54.0), TX(2532), Value(86.0), Value(80.0)}; call(G.bump2_6676, undefined, t196369, uint32_t(6)); });
(void)({ const Value t196370 = P14_86292; ({ const Value t196371[] = {TX(2524), ({ const Value t196372[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx_3628, undefined, t196372, uint32_t(5)); })}; invoke(t196370, NM(257), SITE(128934), t196371, uint32_t(2)); }); });
return undefined;
}
// back 118304
Value w14643(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86300 = c[0]; 
(void)({ const Value t196400[] = {P14_86300, ({ const Value t196401[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3630, undefined, t196401, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one6_3671, undefined, t196400, uint32_t(5)); });
(void)({ const Value t196402[] = {P14_86300, ({ const Value t196403[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0)}; call(G.pan2_3630, undefined, t196403, uint32_t(5)); }), Value(function(w14644, "", 0, {P14_86300}, 2))}; call(G.inside9_3635, undefined, t196402, uint32_t(3)); });
(void)({ const Value t196404 = P14_86300; ({ const Value t196405[] = {({ const Value t196406[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan2_3630, undefined, t196406, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196404, NM(181), SITE(128943), t196405, uint32_t(2)); }); });
for (Walk t196407(listed({Value(26.0)})); t196407.next();) { Value x_86301 = t196407.now();
{
(void)({ const Value t196408 = P14_86300; ({ const Value t196409[] = {({ const Value t196410[] = {x_86301, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov_3629, undefined, t196410, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t196408, NM(96), SITE(128944), t196409, uint32_t(2)); }); });
(void)({ const Value t196411 = P14_86300; ({ const Value t196412[] = {({ const Value t196413[] = {x_86301, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov_3629, undefined, t196413, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t196411, NM(96), SITE(128945), t196412, uint32_t(3)); }); });
}
}
(void)({ const Value t196414[] = {P14_86300, TX(46), ({ const Value t196415[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx_3628, undefined, t196415, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196414, uint32_t(3)); });
(void)({ const Value t196416[] = {P14_86300, TX(1857), ({ const Value t196417[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx_3628, undefined, t196417, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196416, uint32_t(3)); });
(void)({ const Value t196418 = P14_86300; ({ const Value t196419[] = {TX(1421), ({ const Value t196420[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx_3628, undefined, t196420, uint32_t(5)); })}; invoke(t196418, NM(257), SITE(128946), t196419, uint32_t(2)); }); });
return undefined;
}
// ring3 118942
Value w14711(const Call& c) { (void)c;     Value x_86435 = c[0]; Value y_86436 = c[1]; Value r_86437 = c[2]; Value t197040 = c[3]; if (t197040.undef()) t197040 = r_86437; Value q2_86438 = t197040; 
return glue({TX(1643), Value((num(x_86435) - num(r_86437))), TX(1), y_86436, TX(8825), r_86437, TX(1), q2_86438, TX(2595), Value((2.0 * num(r_86437))), TX(8826), r_86437, TX(1), q2_86438, TX(2595), Value(((-2.0) * num(r_86437))), TX(8827)});
}
// dash 119424
Value w14728(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86539 = c[0]; 
(void)({ const Value t198049 = P14_86539; ({ const Value t198050[] = {({ const Value t198051[] = {TX(9404)}; call(G.s_3757, undefined, t198051, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t198049, NM(181), SITE(129476), t198050, uint32_t(2)); }); });
(void)({ const Value t198052 = P14_86539; ({ const Value t198053[] = {({ const Value t198054[] = {TX(9405)}; call(G.s_3757, undefined, t198054, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t198052, NM(236), SITE(129477), t198053, uint32_t(4)); }); });
(void)({ const Value t198055 = P14_86539; ({ const Value t198056[] = {({ const Value t198057[] = {TX(9406)}; call(G.s_3757, undefined, t198057, uint32_t(1)); }), TX(1424)}; invoke(t198055, NM(181), SITE(129478), t198056, uint32_t(2)); }); });
(void)({ const Value t198058 = P14_86539; ({ const Value t198059[] = {({ const Value t198060[] = {TX(9406)}; call(G.s_3757, undefined, t198060, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t198058, NM(183), SITE(129479), t198059, uint32_t(4)); }); });
(void)({ const Value t198061 = P14_86539; ({ const Value t198062[] = {TX(9407), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t198061, NM(183), SITE(129480), t198062, uint32_t(4)); }); });
{ double y_86541 = (-29.4);
for (; (y_86541 > (-37.6)); (void)(y_86541 = (y_86541 - 1.9))) {
(void)({ const Value t198064 = P14_86539; ({ const Value t198065[] = {glue({TX(9408), Value(y_86541), TX(9409), Value((y_86541 - 0.1)), TX(9410)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t198064, NM(183), SITE(129481), t198065, uint32_t(4)); }); });
} }
(void)({ const Value t198066 = P14_86539; ({ const Value t198067[] = {({ const Value t198068[] = {TX(9411)}; call(G.s_3757, undefined, t198068, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t198066, NM(181), SITE(129482), t198067, uint32_t(2)); }); });
(void)({ const Value t198069 = P14_86539; ({ const Value t198070[] = {({ const Value t198071[] = {TX(9412)}; call(G.s_3757, undefined, t198071, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t198069, NM(181), SITE(129483), t198070, uint32_t(2)); }); });
(void)({ const Value t198072 = P14_86539; ({ const Value t198073[] = {({ const Value t198074[] = {TX(9413)}; call(G.s_3757, undefined, t198074, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t198072, NM(181), SITE(129484), t198073, uint32_t(3)); }); });
(void)({ const Value t198075 = P14_86539; ({ const Value t198076[] = {({ const Value t198077[] = {TX(9414)}; call(G.s_3757, undefined, t198077, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t198075, NM(181), SITE(129485), t198076, uint32_t(2)); }); });
(void)({ const Value t198078 = P14_86539; ({ const Value t198079[] = {({ const Value t198080[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box5_3761, undefined, t198080, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t198078, NM(181), SITE(129486), t198079, uint32_t(2)); }); });
(void)({ const Value t198081 = P14_86539; ({ const Value t198082[] = {({ const Value t198083[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box5_3761, undefined, t198083, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t198081, NM(181), SITE(129487), t198082, uint32_t(2)); }); });
(void)({ const Value t198084 = P14_86539; ({ const Value t198085[] = {({ const Value t198086[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box5_3761, undefined, t198086, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t198084, NM(181), SITE(129488), t198085, uint32_t(2)); }); });
(void)({ const Value t198087 = P14_86539; ({ const Value t198088[] = {({ const Value t198089[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring3_3760, undefined, t198089, uint32_t(3)); }), TX(1424)}; invoke(t198087, NM(181), SITE(129489), t198088, uint32_t(2)); }); });
(void)({ const Value t198090 = P14_86539; ({ const Value t198091[] = {({ const Value t198092[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring3_3760, undefined, t198092, uint32_t(3)); }), TX(1424)}; invoke(t198090, NM(181), SITE(129490), t198091, uint32_t(2)); }); });
for (Walk t198093(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t198093.next();) { Value x_86542 = t198093.now();
{
(void)({ const Value t198094 = P14_86539; ({ const Value t198095[] = {({ const Value t198096[] = {x_86542, Value((-40.4)), Value(1.3)}; call(G.ring3_3760, undefined, t198096, uint32_t(3)); }), TX(1424)}; invoke(t198094, NM(181), SITE(129491), t198095, uint32_t(2)); }); });
(void)({ const Value t198097 = P14_86539; ({ const Value t198098[] = {({ const Value t198099[] = {x_86542, Value((-40.4)), Value(1.3)}; call(G.ring3_3760, undefined, t198099, uint32_t(3)); }), Value(0.25), TX(2532), Value(0.7)}; invoke(t198097, NM(183), SITE(129492), t198098, uint32_t(4)); }); });
}
}
(void)({ const Value t198100 = P14_86539; ({ const Value t198101[] = {({ const Value t198102[] = {TX(9415)}; call(G.s_3757, undefined, t198102, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t198100, NM(183), SITE(129493), t198101, uint32_t(4)); }); });
Value H6_86540 = ({ const Value t198103[] = {TX(9416)}; call(G.s_3757, undefined, t198103, uint32_t(1)); });
(void)({ const Value t198104 = P14_86539; ({ const Value t198105[] = {H6_86540, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t198104, NM(181), SITE(129494), t198105, uint32_t(2)); }); });
(void)({ const Value t198106 = P14_86539; ({ const Value t198107[] = {H6_86540, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t198106, NM(236), SITE(129495), t198107, uint32_t(4)); }); });
(void)({ const Value t198108 = P14_86539; ({ const Value t198109[] = {({ const Value t198110[] = {TX(9417)}; call(G.s_3757, undefined, t198110, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t198108, NM(181), SITE(129496), t198109, uint32_t(2)); }); });
(void)({ const Value t198111 = P14_86539; ({ const Value t198112[] = {({ const Value t198113[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3760, undefined, t198113, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t198111, NM(181), SITE(129497), t198112, uint32_t(2)); }); });
(void)({ const Value t198114 = P14_86539; ({ const Value t198115[] = {({ const Value t198116[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3760, undefined, t198116, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t198114, NM(183), SITE(129498), t198115, uint32_t(4)); }); });
(void)({ const Value t198117 = P14_86539; ({ const Value t198118[] = {({ const Value t198119[] = {TX(9418)}; call(G.s_3757, undefined, t198119, uint32_t(1)); }), TX(1424)}; invoke(t198117, NM(181), SITE(129499), t198118, uint32_t(2)); }); });
(void)({ const Value t198120 = P14_86539; ({ const Value t198121[] = {({ const Value t198122[] = {TX(9419)}; call(G.s_3757, undefined, t198122, uint32_t(1)); }), TX(1424)}; invoke(t198120, NM(181), SITE(129500), t198121, uint32_t(2)); }); });
(void)({ const Value t198123 = P14_86539; ({ const Value t198124[] = {({ const Value t198125[] = {TX(9420)}; call(G.s_3757, undefined, t198125, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t198123, NM(181), SITE(129501), t198124, uint32_t(2)); }); });
return undefined;
}
// tube6 121266
Value w14816(const Call& c) { (void)c;     Value P14_87153 = c[0]; Value d_87154 = c[1]; Value w_87155 = c[2]; Value col_87156 = c[3]; Value t201767 = c[4]; if (t201767.undef()) t201767 = Value(0.35); Value a2_87157 = t201767; 
(void)({ const Value t201768 = P14_87153; ({ const Value t201769[] = {d_87154, add(w_87155, Value(0.5)), TX(1424), Value(0.6)}; invoke(t201768, NM(1805), SITE(130763), t201769, uint32_t(4)); }); });
(void)({ const Value t201770 = P14_87153; ({ const Value t201771[] = {d_87154, w_87155, col_87156, Value(1.0)}; invoke(t201770, NM(1805), SITE(130764), t201771, uint32_t(4)); }); });
(void)({ const Value t201772 = P14_87153; ({ const Value t201773[] = {d_87154, Value((num(w_87155) * 0.3)), TX(1575), a2_87157}; invoke(t201772, NM(1805), SITE(130765), t201773, uint32_t(4)); }); });
return undefined;
}
// rear 122502
Value w14857(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87356 = c[0]; 
(void)({ const Value t204406 = P14_87356; ({ const Value t204407[] = {({ const Value t204408[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box6_3787, undefined, t204408, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2510)})})}; invoke(t204406, NM(236), SITE(131637), t204407, uint32_t(4)); }); });
(void)({ const Value t204409 = P14_87356; ({ const Value t204410[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t204409, NM(539), SITE(131638), t204410, uint32_t(3)); }); });
(void)({ const Value t204411 = P14_87356; ({ const Value t204412[] = {({ const Value t204413[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box6_3787, undefined, t204413, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t204411, NM(236), SITE(131639), t204412, uint32_t(4)); }); });
(void)({ const Value t204414 = P14_87356; ({ const Value t204415[] = {({ const Value t204416[] = {TX(10615)}; call(G.shut_3784, undefined, t204416, uint32_t(1)); }), TX(2531)}; invoke(t204414, NM(181), SITE(131640), t204415, uint32_t(2)); }); });
(void)({ const Value t204417 = P14_87356; ({ const Value t204418[] = {({ const Value t204419[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov2_3786, undefined, t204419, uint32_t(4)); }), TX(1424)}; invoke(t204417, NM(181), SITE(131641), t204418, uint32_t(2)); }); });
Value b_87357 = ({ const Value t204420[] = {TX(10616)}; call(G.half2_3782, undefined, t204420, uint32_t(1)); });
(void)({ const Value t204421[] = {P14_87356, b_87357, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint2_3789, undefined, t204421, uint32_t(6)); });
(void)({ const Value t204422 = P14_87356; ({ const Value t204423[] = {({ const Value t204424[] = {TX(10617)}; call(G.half2_3782, undefined, t204424, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.25), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t204422, NM(236), SITE(131642), t204423, uint32_t(4)); }); });
(void)({ const Value t204425 = P14_87356; ({ const Value t204426[] = {({ const Value t204427[] = {TX(10618)}; call(G.arch2_3783, undefined, t204427, uint32_t(1)); }), Value(0.7), TX(1423), Value(0.55)}; invoke(t204425, NM(183), SITE(131643), t204426, uint32_t(4)); }); });
(void)({ const Value t204428 = P14_87356; ({ const Value t204429[] = {({ const Value t204430[] = {TX(10619)}; call(G.arch2_3783, undefined, t204430, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.6)}; invoke(t204428, NM(183), SITE(131644), t204429, uint32_t(4)); }); });
(void)({ const Value t204431[] = {P14_87356, ({ const Value t204432[] = {TX(10620)}; call(G.half2_3782, undefined, t204432, uint32_t(1)); }), ({ const Value t204433[] = {TX(10621)}; call(G.half2_3782, undefined, t204433, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3791, undefined, t204431, uint32_t(5)); });
(void)({ const Value t204434 = P14_87356; ({ const Value t204435[] = {({ const Value t204436[] = {TX(10622)}; call(G.shut_3784, undefined, t204436, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.5)}; invoke(t204434, NM(96), SITE(131645), t204435, uint32_t(3)); }); });
(void)({ const Value t204437 = P14_87356; ({ const Value t204438[] = {({ const Value t204439[] = {TX(10623)}; call(G.shut_3784, undefined, t204439, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.8)}; invoke(t204437, NM(183), SITE(131646), t204438, uint32_t(4)); }); });
(void)({ const Value t204440 = P14_87356; ({ const Value t204441[] = {({ const Value t204442[] = {TX(10624)}; call(G.arch2_3783, undefined, t204442, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t204440, NM(183), SITE(131647), t204441, uint32_t(4)); }); });
(void)({ const Value t204443 = P14_87356; ({ const Value t204444[] = {({ const Value t204445[] = {TX(10625)}; call(G.half2_3782, undefined, t204445, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t204443, NM(236), SITE(131648), t204444, uint32_t(4)); }); });
(void)({ const Value t204446 = P14_87356; ({ const Value t204447[] = {({ const Value t204448[] = {TX(10626)}; call(G.run4_3785, undefined, t204448, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t204446, NM(1805), SITE(131649), t204447, uint32_t(4)); }); });
(void)({ const Value t204449 = P14_87356; ({ const Value t204450[] = {({ const Value t204451[] = {TX(10627)}; call(G.half2_3782, undefined, t204451, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1766), Value(0.35)})})}; invoke(t204449, NM(236), SITE(131650), t204450, uint32_t(4)); }); });
(void)({ const Value t204452 = P14_87356; ({ const Value t204453[] = {({ const Value t204454[] = {TX(10628)}; call(G.arch2_3783, undefined, t204454, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.35)}; invoke(t204452, NM(183), SITE(131651), t204453, uint32_t(4)); }); });
(void)({ const Value t204455 = P14_87356; ({ const Value t204456[] = {({ const Value t204457[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov2_3786, undefined, t204457, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t204455, NM(236), SITE(131652), t204456, uint32_t(4)); }); });
(void)({ const Value t204458 = P14_87356; ({ const Value t204459[] = {({ const Value t204460[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov2_3786, undefined, t204460, uint32_t(3)); }), TX(1424)}; invoke(t204458, NM(181), SITE(131653), t204459, uint32_t(2)); }); });
(void)({ const Value t204461 = P14_87356; ({ const Value t204462[] = {({ const Value t204463[] = {TX(10629)}; call(G.shut_3784, undefined, t204463, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t204461, NM(96), SITE(131654), t204462, uint32_t(2)); }); });
(void)({ const Value t204464 = P14_87356; ({ const Value t204465[] = {({ const Value t204466[] = {TX(10630)}; call(G.shut_3784, undefined, t204466, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t204464, NM(1806), SITE(131655), t204465, uint32_t(4)); }); });
(void)({ const Value t204467 = P14_87356; ({ const Value t204468[] = {TX(1857), ({ const Value t204469[] = {TX(10631)}; call(G.shut_3784, undefined, t204469, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t204467, NM(257), SITE(131656), t204468, uint32_t(3)); }); });
(void)({ const Value t204470 = P14_87356; ({ const Value t204471[] = {TX(46), ({ const Value t204472[] = {TX(10632)}; call(G.shut_3784, undefined, t204472, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t204470, NM(257), SITE(131657), t204471, uint32_t(3)); }); });
(void)({ const Value t204473 = P14_87356; ({ const Value t204474[] = {TX(160), ({ const Value t204475[] = {TX(10633)}; call(G.shut_3784, undefined, t204475, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t204473, NM(257), SITE(131658), t204474, uint32_t(3)); }); });
(void)({ const Value t204476 = P14_87356; ({ const Value t204477[] = {({ const Value t204478[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box6_3787, undefined, t204478, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t204476, NM(96), SITE(131659), t204477, uint32_t(3)); }); });
(void)({ const Value t204479 = P14_87356; ({ const Value t204480[] = {({ const Value t204481[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box6_3787, undefined, t204481, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t204479, NM(96), SITE(131660), t204480, uint32_t(2)); }); });
(void)({ const Value t204482 = P14_87356; ({ const Value t204483[] = {({ const Value t204484[] = {TX(10634)}; call(G.shut_3784, undefined, t204484, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t204482, NM(1806), SITE(131661), t204483, uint32_t(4)); }); });
(void)({ const Value t204485 = P14_87356; ({ const Value t204486[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t204485, NM(573), SITE(131662), t204486, uint32_t(4)); }); });
(void)({ const Value t204487 = P14_87356; ({ const Value t204488[] = {({ const Value t204489[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box6_3787, undefined, t204489, uint32_t(5)); }), TX(1424)}; invoke(t204487, NM(181), SITE(131663), t204488, uint32_t(2)); }); });
(void)({ const Value t204490 = P14_87356; ({ const Value t204491[] = {({ const Value t204492[] = {TX(10635)}; call(G.arch2_3783, undefined, t204492, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t204490, NM(183), SITE(131664), t204491, uint32_t(4)); }); });
Value u_87358 = ({ const Value t204493[] = {TX(10636)}; call(G.half2_3782, undefined, t204493, uint32_t(1)); });
(void)({ const Value t204494 = P14_87356; ({ const Value t204495[] = {u_87358, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t204494, NM(236), SITE(131665), t204495, uint32_t(4)); }); });
(void)({ const Value t204496 = P14_87356; ({ const Value t204497[] = {u_87358, Value(0.4), TX(1424), Value(0.7)}; invoke(t204496, NM(183), SITE(131666), t204497, uint32_t(4)); }); });
(void)({ const Value t204498 = P14_87356; ({ const Value t204499[] = {({ const Value t204500[] = {TX(10637)}; call(G.arch2_3783, undefined, t204500, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t204498, NM(183), SITE(131667), t204499, uint32_t(4)); }); });
(void)({ const Value t204501 = P14_87356; ({ const Value t204502[] = {({ const Value t204503[] = {TX(10638)}; call(G.run4_3785, undefined, t204503, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.65)}; invoke(t204501, NM(1805), SITE(131668), t204502, uint32_t(4)); }); });
return undefined;
}
// dash 123148
Value w14878(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87470 = c[0]; 
(void)({ const Value t205703 = P14_87470; ({ const Value t205704[] = {({ const Value t205705[] = {TX(10839)}; call(G.run4_3785, undefined, t205705, uint32_t(1)); }), Value(2.0), TX(1424), Value(1.0)}; invoke(t205703, NM(1805), SITE(132066), t205704, uint32_t(4)); }); });
Value m3_87471 = ({ const Value t205706[] = {TX(10840)}; call(G.shut_3784, undefined, t205706, uint32_t(1)); });
(void)({ const Value t205707 = P14_87470; ({ const Value t205708[] = {m3_87471, TX(1424)}; invoke(t205707, NM(96), SITE(132067), t205708, uint32_t(2)); }); });
(void)({ const Value t205709 = P14_87470; ({ const Value t205710[] = {({ const Value t205711[] = {TX(10841)}; call(G.shut_3784, undefined, t205711, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t205709, NM(555), SITE(132068), t205710, uint32_t(4)); }); });
(void)({ const Value t205712 = P14_87470; ({ const Value t205713[] = {({ const Value t205714[] = {TX(10842)}; call(G.shut_3784, undefined, t205714, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t205712, NM(96), SITE(132069), t205713, uint32_t(2)); }); });
Value w_87472 = ({ const Value t205715[] = {TX(10843)}; call(G.shut_3784, undefined, t205715, uint32_t(1)); });
(void)({ const Value t205716 = P14_87470; ({ const Value t205717[] = {w_87472}; invoke(t205716, NM(96), SITE(132070), t205717, uint32_t(1)); }); });
(void)({ const Value t205718 = P14_87470; ({ const Value t205719[] = {w_87472, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205718, NM(1806), SITE(132071), t205719, uint32_t(4)); }); });
(void)({ const Value t205720 = P14_87470; ({ const Value t205721[] = {w_87472, Value(0.45), TX(2505), Value(0.7)}; invoke(t205720, NM(1805), SITE(132072), t205721, uint32_t(4)); }); });
Value h4_87473 = ({ const Value t205722[] = {TX(10844)}; call(G.half2_3782, undefined, t205722, uint32_t(1)); });
(void)({ const Value t205723 = P14_87470; ({ const Value t205724[] = {h4_87473, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t205723, NM(181), SITE(132073), t205724, uint32_t(2)); }); });
(void)({ const Value t205725 = P14_87470; ({ const Value t205726[] = {h4_87473, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t205725, NM(236), SITE(132074), t205726, uint32_t(4)); }); });
(void)({ const Value t205727 = P14_87470; ({ const Value t205728[] = {h4_87473, Value(0.4), TX(1424), Value(0.8)}; invoke(t205727, NM(183), SITE(132075), t205728, uint32_t(4)); }); });
(void)({ const Value t205729 = P14_87470; ({ const Value t205730[] = {({ const Value t205731[] = {TX(10845)}; call(G.half2_3782, undefined, t205731, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t205729, NM(181), SITE(132076), t205730, uint32_t(2)); }); });
for (Walk t205732(listed({listed({Value(14.6), Value((-21.0)), TX(2549)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(1426)}), listed({Value((-15.6)), Value((-25.0)), TX(1426)})})); t205732.next();) { const Value t205733 = listOf(t205732.now()); Value x_87476 = element(t205733, 0.0); Value y2_87477 = element(t205733, 1.0); Value q2_87478 = element(t205733, 2.0);
(void)({ const Value t205734 = P14_87470; ({ const Value t205735[] = {({ const Value t205736[] = {x_87476, y2_87477, Value(0.8)}; call(G.ov2_3786, undefined, t205736, uint32_t(3)); }), q2_87478, Value(0.75)}; invoke(t205734, NM(181), SITE(132077), t205735, uint32_t(3)); }); });
}
(void)({ const Value t205737 = P14_87470; ({ const Value t205738[] = {({ const Value t205739[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box6_3787, undefined, t205739, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t205737, NM(181), SITE(132078), t205738, uint32_t(2)); }); });
Value y_87474 = ({ const Value t205740[] = {TX(10846)}; call(G.half2_3782, undefined, t205740, uint32_t(1)); });
(void)({ const Value t205741 = P14_87470; ({ const Value t205742[] = {y_87474, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t205741, NM(181), SITE(132079), t205742, uint32_t(2)); }); });
(void)({ const Value t205743 = P14_87470; ({ const Value t205744[] = {y_87474, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t205743, NM(236), SITE(132080), t205744, uint32_t(4)); }); });
(void)({ const Value t205745 = P14_87470; ({ const Value t205746[] = {y_87474, Value(0.45), TX(1424), Value(0.8)}; invoke(t205745, NM(183), SITE(132081), t205746, uint32_t(4)); }); });
(void)({ const Value t205747 = P14_87470; ({ const Value t205748[] = {({ const Value t205749[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3786, undefined, t205749, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t205747, NM(96), SITE(132082), t205748, uint32_t(2)); }); });
(void)({ const Value t205750 = P14_87470; ({ const Value t205751[] = {({ const Value t205752[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3786, undefined, t205752, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205750, NM(1806), SITE(132083), t205751, uint32_t(4)); }); });
(void)({ const Value t205753 = P14_87470; ({ const Value t205754[] = {({ const Value t205755[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov2_3786, undefined, t205755, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t205753, NM(96), SITE(132084), t205754, uint32_t(2)); }); });
(void)({ const Value t205756 = P14_87470; ({ const Value t205757[] = {({ const Value t205758[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov2_3786, undefined, t205758, uint32_t(3)); }), TX(2531)}; invoke(t205756, NM(181), SITE(132085), t205757, uint32_t(2)); }); });
(void)({ const Value t205759 = P14_87470; ({ const Value t205760[] = {({ const Value t205761[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov2_3786, undefined, t205761, uint32_t(3)); }), TX(1424)}; invoke(t205759, NM(181), SITE(132086), t205760, uint32_t(2)); }); });
Value t_87475 = ({ const Value t205762[] = {TX(10847)}; call(G.half2_3782, undefined, t205762, uint32_t(1)); });
(void)({ const Value t205763 = P14_87470; ({ const Value t205764[] = {t_87475}; invoke(t205763, NM(181), SITE(132087), t205764, uint32_t(1)); }); });
(void)({ const Value t205765 = P14_87470; ({ const Value t205766[] = {t_87475, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t205765, NM(236), SITE(132088), t205766, uint32_t(4)); }); });
(void)({ const Value t205767 = P14_87470; ({ const Value t205768[] = {t_87475, Value(0.45), TX(2505), Value(0.7)}; invoke(t205767, NM(183), SITE(132089), t205768, uint32_t(4)); }); });
return undefined;
}
// wood2 126876
Value w15046(const Call& c) { (void)c;     Value P14_88406 = c[0]; Value d_88407 = c[1]; Value x02_88408 = c[2]; Value x12_88409 = c[3]; Value y02_88410 = c[4]; Value y12_88411 = c[5]; 
(void)({ const Value t212031 = P14_88406; ({ const Value t212032[] = {d_88407, y02_88410, y12_88411, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t212031, NM(236), SITE(134526), t212032, uint32_t(4)); }); });
Value c2_88412 = get(P14_88406, NM(128), SITE(134527));
(void)({ const Value t212033 = c2_88412; invoke(t212033, NM(31), SITE(134528), nullptr, uint32_t(0)); });
(void)({ const Value t212034 = c2_88412; ({ const Value t212035[] = {({ const Value t212036[] = {d_88407}; construct(global(NM(369), SITE(134529)), t212036, uint32_t(1)); })}; invoke(t212034, NM(290), SITE(134530), t212035, uint32_t(1)); }); });
{ Value y_88413 = add(y02_88410, Value(0.5)); double i_88414 = 0.0;
for (; less(y_88413, y12_88411, 0); (void)(y_88413 = add(y_88413, Value(0.72))), (i_88414 = (i_88414 + 1.0))) {
(void)({ const Value t212038 = P14_88406; ({ const Value t212039[] = {glue({TX(1643), x02_88408, TX(1), y_88413, TX(2526), add(x02_88408, Value(((num(x12_88409) - num(x02_88408)) * 0.3))), TX(1), ({ Value t212040 = y_88413; add(t212040, Value((std::sin((i_88414 * 1.7)) * 0.7))); }), TX(197), add(x02_88408, Value(((num(x12_88409) - num(x02_88408)) * 0.7))), TX(1), Value(({ Value t212041 = y_88413; (num(t212041) - (std::cos((i_88414 * 2.3)) * 0.7)); })), TX(197), x12_88409, TX(1), ({ Value t212042 = y_88413; add(t212042, Value((std::sin(i_88414) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_88414, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t212038, NM(183), SITE(134531), t212039, uint32_t(4)); }); });
} }
(void)({ const Value t212043 = c2_88412; invoke(t212043, NM(38), SITE(134532), nullptr, uint32_t(0)); });
return undefined;
}
// bx2 131178
Value f15307(double x02_89970, double x12_89971, double y02_89972, double y12_89973, double u0_89974, double u1_89975, Value col_89976, Value s2_89959, double y_89962) { 
return ({ const Value t219842 = s2_89959; ({ const Value t219843[] = {Value(x02_89970), Value(x12_89971), Value((y_89962 + y02_89972)), Value((y_89962 + y12_89973)), Value(f15306(Value(u1_89975))), Value(f15306(Value(u0_89974))), col_89976}; invoke(t219842, NM(82), SITE(137252), t219843, uint32_t(7)); }); });
}
// ring6 131182
Value f15309(double a0_89984, double a1_89985, double b0_89986, double b1_89987, double u_89988, Value d_89977, double C5_89978, double y_89962) { 
return listed({f15308(a0_89984, b0_89986, u_89988, d_89977, C5_89978, y_89962), f15308(a1_89985, b0_89986, u_89988, d_89977, C5_89978, y_89962), f15308(a1_89985, b1_89987, u_89988, d_89977, C5_89978, y_89962), f15308(a0_89984, b1_89987, u_89988, d_89977, C5_89978, y_89962)});
}
// car3 131410
Value w15333(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_90051 = c.fn->held_()[0];  Value i_90064 = c[0]; 
Value c2_90065 = element(({ const Value t220025 = l_90051; ({ const Value t220026[] = {i_90064, Value(1.0)}; invoke(t220025, NM(318), SITE(137471), t220026, uint32_t(2)); }); }), 0.0);
Value q3_90066 = null;
{ try {
(void)(q3_90066 = f4634(get(self, NM(312), SITE(137472)), c2_90065));
}
 catch (Thrown& t220027) { (void)t220027; Value e_90067 = t220027.v;
(void)({ const Value t220028 = self; ({ const Value t220029[] = {TX(13387), ({ Value t220030 = add(add(TX(13388), get(c2_90065, NM(193), SITE(137473))), TX(2765)); add(t220030, get(e_90067, NM(2597), SITE(137474))); })}; invoke(t220028, NM(967), SITE(137475), t220029, uint32_t(2)); }); });
} }
(void)({ const Value t220031 = self; ({ const Value t220032[] = {TX(2525), get(c2_90065, NM(193), SITE(137476)), q3_90066}; invoke(t220031, NM(967), SITE(137477), t220032, uint32_t(3)); }); });
return Value(true);
}
// paintSky 131507
Value w15341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90091 = c[0]; 
(void)({ const Value t220114 = self; ({ const Value t220115[] = {TX(1268), get(q2_90091, NM(115), SITE(137594)), ({ const Value t220116 = get(self, NM(321), SITE(137595)); ({ const Value t220117[] = {q2_90091}; invoke(t220116, NM(267), SITE(137596), t220117, uint32_t(1)); }); })}; invoke(t220114, NM(967), SITE(137597), t220115, uint32_t(3)); }); });
(void)({ const Value t220118 = get(self, NM(312), SITE(137598)); invoke(t220118, NM(540), SITE(137599), nullptr, uint32_t(0)); });
return undefined;
}
// A_ 132054
Value w15402(const Call& c) { (void)c;     Value K_90303 = c[0]; Value X_90304 = c[1]; 
return ({ const Value t220780 = get(K_90303, NM(119), SITE(138229)); ({ const Value t220781[] = {X_90304}; invoke(t220780, NM(40), SITE(138230), t220781, uint32_t(1)); }); });
}
// stamp 132177
Value w15422(const Call& c) { (void)c;   Box* L3_90424 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_90428 = c[0]; 
(void)(L3_90424->v = get(K_90428, NM(171), SITE(138348)));
return K_90428;
}
// function 134400
Value w15605(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91524 = c.fn->held_()[0]; const Value st4_91490 = c.fn->held_()[1]; const Value s2_91493 = c.fn->held_()[2];   
return ({ const Value t224340 = get(self, NM(1415), SITE(141298)); ({ const Value t224341[] = {self, K_91524, st4_91490, s2_91493}; invoke(t224340, NM(74), SITE(141299), t224341, uint32_t(4)); }); });
}
// pillar 135013
Value w15687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_92101 = get(self, NM(554), SITE(142073)); Value P14_92102 = get(self, NM(633), SITE(142074)); const Value t225333 = listOf(get(q2_92101, NM(188), SITE(142075))); Value uf_92103 = element(t225333, 0.0); Value vf_92104 = element(t225333, 1.0); const Value t225335 = listOf(({ const Value t225334 = get(q2_92101, NM(299), SITE(142076)); truthy(t225334) ? t225334 : listed({Value(9.0), Value(12.0)}); })); Value wf_92105 = element(t225335, 0.0); Value col_92106 = ({ const Value t225336 = get(q2_92101, NM(3377), SITE(142077)); truthy(t225336) ? t225336 : TX(1424); }); double H6_92107 = (num(element(get(q2_92101, NM(13), SITE(142078)), 1.0)) - num(vf_92104)); Value fr_92108 = get(q2_92101, NM(268), SITE(142079)); Value base10_92109 = Value(function(w15688, "base10", 1, {uf_92103, self}, 2)); double grow3_92110 = (equal(get(q2_92101, NM(847), SITE(142080)), Value(0.0)) ? 0.0 : 1.7);
Value side7_92111 = Value(function(w15689, "side7", 1, {Value(H6_92107), base10_92109, vf_92104, self}, 2));
Value sh3_92112 = Value(function(w15691, "sh3", 2, {self}, 2)); Value ln_92113 = Value(function(w15694, "ln", 1, {self}, 2));
if (truthy(fr_92108)) {
{
(void)({ const Value t225337 = P14_92102; ({ const Value t225338[] = {({ const Value t225339[] = {({ const Value t225340[] = {Value(1.0), Value((-0.6))}; call(side7_92111, undefined, t225340, uint32_t(2)); }), ({ const Value t225341[] = {Value(1.0), element(fr_92108, 0.0)}; call(side7_92111, undefined, t225341, uint32_t(2)); })}; call(sh3_92112, undefined, t225339, uint32_t(2)); }), element(fr_92108, 1.0)}; invoke(t225337, NM(181), SITE(142081), t225338, uint32_t(2)); }); });
(void)({ const Value t225342 = P14_92102; ({ const Value t225343[] = {({ const Value t225344[] = {({ const Value t225345[] = {Value(1.0), element(fr_92108, 0.0)}; call(side7_92111, undefined, t225345, uint32_t(2)); })}; call(ln_92113, undefined, t225344, uint32_t(1)); }), Value(0.7), TX(1424), Value(0.95)}; invoke(t225342, NM(183), SITE(142082), t225343, uint32_t(4)); }); });
}
}
Value body3_92114 = ({ const Value t225346[] = {({ const Value t225347[] = {Value(0.0), Value(0.0), Value(grow3_92110)}; call(side7_92111, undefined, t225347, uint32_t(3)); }), ({ const Value t225348[] = {Value(1.0)}; call(side7_92111, undefined, t225348, uint32_t(1)); })}; call(sh3_92112, undefined, t225346, uint32_t(2)); });
(void)({ const Value t225349 = P14_92102; ({ const Value t225350[] = {body3_92114, col_92106}; invoke(t225349, NM(181), SITE(142083), t225350, uint32_t(2)); }); });
(void)({ const Value t225351 = P14_92102; ({ const Value t225352[] = {({ const Value t225353[] = {({ const Value t225354[] = {Value(0.5)}; call(side7_92111, undefined, t225354, uint32_t(1)); }), ({ const Value t225355[] = {Value(1.0)}; call(side7_92111, undefined, t225355, uint32_t(1)); })}; call(sh3_92112, undefined, t225353, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t225351, NM(181), SITE(142084), t225352, uint32_t(3)); }); });
Value c2_92115 = get(P14_92102, NM(128), SITE(142085));
(void)({ const Value t225356 = c2_92115; invoke(t225356, NM(31), SITE(142086), nullptr, uint32_t(0)); });
(void)({ const Value t225357 = c2_92115; ({ const Value t225358[] = {({ const Value t225359[] = {body3_92114}; construct(global(NM(369), SITE(142087)), t225359, uint32_t(1)); })}; invoke(t225357, NM(290), SITE(142088), t225358, uint32_t(1)); }); });
if (!equal(get(q2_92101, NM(847), SITE(142089)), Value(0.0))) {
{
Value n3_92133 = add(vf_92104, Value(3.6)); double m3_92134 = (num(vf_92104) - 3.0);
(void)({ const Value t225360 = P14_92102; ({ const Value t225361[] = {body3_92114, Value(m3_92134), add(n3_92133, Value(4.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t225360, NM(236), SITE(142090), t225361, uint32_t(4)); }); });
(void)({ const Value t225362 = P14_92102; ({ const Value t225363[] = {glue({TX(1643), Value(({ double t225364 = (num(uf_92103) - 6.0); (t225364 * num(get(self, NM(77), SITE(142091)))); })), TX(1), n3_92133, TX(2502), Value(({ Value t225365 = add(add(uf_92103, wf_92105), Value(6.0)); (num(t225365) * num(get(self, NM(77), SITE(142092)))); })), TX(1), Value((num(n3_92133) - 0.5))}), Value(0.35), TX(1424), Value(0.7)}; invoke(t225362, NM(183), SITE(142093), t225363, uint32_t(4)); }); });
}
}
(void)({ const Value t225366 = P14_92102; ({ const Value t225367[] = {({ const Value t225368[] = {({ const Value t225369[] = {Value(1.0)}; call(side7_92111, undefined, t225369, uint32_t(1)); })}; call(ln_92113, undefined, t225368, uint32_t(1)); }), Value((truthy(fr_92108) ? 1.0 : 1.8)), TX(1424), Value(0.95)}; invoke(t225366, NM(183), SITE(142094), t225367, uint32_t(4)); }); });
if (!truthy(fr_92108)) {
(void)({ const Value t225370 = P14_92102; ({ const Value t225371[] = {({ const Value t225372[] = {({ const Value t225373[] = {Value(1.0), Value((-1.3))}; call(side7_92111, undefined, t225373, uint32_t(2)); })}; call(ln_92113, undefined, t225372, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t225370, NM(183), SITE(142095), t225371, uint32_t(4)); }); });
}
(void)({ const Value t225374 = c2_92115; invoke(t225374, NM(38), SITE(142096), nullptr, uint32_t(0)); });
(void)({ const Value t225375 = P14_92102; ({ const Value t225376[] = {({ const Value t225377[] = {({ const Value t225378[] = {Value(0.0), Value(0.0), Value(grow3_92110)}; call(side7_92111, undefined, t225378, uint32_t(3)); })}; call(ln_92113, undefined, t225377, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.85)}; invoke(t225375, NM(183), SITE(142097), t225376, uint32_t(4)); }); });
(void)({ const Value t225379 = P14_92102; ({ const Value t225380[] = {({ const Value t225381[] = {listed({element(({ const Value t225382[] = {Value(0.0), Value(0.0), Value(grow3_92110)}; call(side7_92111, undefined, t225382, uint32_t(3)); }), 0.0), element(({ const Value t225383[] = {Value(1.0)}; call(side7_92111, undefined, t225383, uint32_t(1)); }), 0.0)})}; call(ln_92113, undefined, t225381, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.85)}; invoke(t225379, NM(183), SITE(142098), t225380, uint32_t(4)); }); });
return undefined;
}
// function 135019
Value w15692(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_92125 = c.fn->held_()[0];  Value p_92127 = c[0]; Value i_92128 = c[1]; 
return listed({Value(({ Value t225405 = element(p_92127, 0.0); (num(t225405) * num(get(self, NM(77), SITE(142106)))); })), element(p_92127, 1.0), Value((equal(i_92128, Value(0.0)) || equal(i_92128, Value((num(lengthOf(a2_92125, SITE(142107))) - 1.0)))))});
}
// function 135069
Value w15702(const Call& c) { (void)c;   const double low9_92188 = num(c.fn->held_()[0]);  Value p_92199 = c[0]; 
return Value(less(element(p_92199, 1.0), Value(low9_92188), 0));
}
// door 135972
Value w15759(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92378 = c[0]; 
(void)({ const Value t226627 = D9_92378; ({ const Value t226628[] = {({ const Value t226629 = D9_92378; ({ const Value t226630[] = {Value(0.0), Value(60.0)}; invoke(t226629, NM(1169), SITE(142723), t226630, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.55), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.08)})})}; invoke(t226627, NM(236), SITE(142724), t226628, uint32_t(2)); }); });
(void)({ const Value t226631 = D9_92378; ({ const Value t226632[] = {TX(13459), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t226631, NM(183), SITE(142725), t226632, uint32_t(4)); }); });
Value I2_92379 = TX(13610);
(void)({ const Value t226633 = D9_92378; ({ const Value t226634[] = {I2_92379, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t226633, NM(181), SITE(142726), t226634, uint32_t(2)); }); });
(void)({ const Value t226635 = D9_92378; ({ const Value t226636[] = {I2_92379, listed({listed({Value(0.0), TX(1424), Value(0.62)}), listed({Value(0.7), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t226635, NM(236), SITE(142727), t226636, uint32_t(2)); }); });
(void)({ const Value t226637 = D9_92378; ({ const Value t226638[] = {I2_92379, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t226637, NM(47), SITE(142728), t226638, uint32_t(4)); }); });
(void)({ const Value t226639 = D9_92378; ({ const Value t226640[] = {({ const Value t226641 = D9_92378; ({ const Value t226642[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t226641, NM(82), SITE(142729), t226642, uint32_t(5)); }); }), TX(1424)}; invoke(t226639, NM(181), SITE(142730), t226640, uint32_t(2)); }); });
(void)({ const Value t226643 = D9_92378; ({ const Value t226644[] = {({ const Value t226645 = D9_92378; ({ const Value t226646[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t226645, NM(82), SITE(142731), t226646, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t226643, NM(47), SITE(142732), t226644, uint32_t(4)); }); });
(void)({ const Value t226647 = D9_92378; ({ const Value t226648[] = {({ const Value t226649 = D9_92378; ({ const Value t226650[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t226649, NM(82), SITE(142733), t226650, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t226647, NM(181), SITE(142734), t226648, uint32_t(4)); }); });
for (Walk t226651(listed({Value(22.0), Value(24.4)})); t226651.next();) { Value h4_92380 = t226651.now();
(void)({ const Value t226652 = D9_92378; ({ const Value t226653[] = {listed({listed({Value(22.0), h4_92380}), listed({Value(60.0), h4_92380})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t226652, NM(183), SITE(142735), t226653, uint32_t(4)); }); });
}
(void)({ const Value t226654[] = {D9_92378, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_4141, undefined, t226654, uint32_t(6)); });
return undefined;
}
// function 137596
Value w15891(const Call& c) { (void)c;     Value b_92944 = c[0]; Value n3_92945 = c[1]; 
return ({ Arr* t228415 = array(2); spread(t228415, ({ const Value t228416 = b_92944; ({ const Value t228417[] = {Value(function(w15892, "", 1, {}, 2))}; invoke(t228416, NM(16), SITE(144048), t228417, uint32_t(1)); }); })); t228415->push(n3_92945); Value{t228415}; });
}
// canopy 139104
Value w16005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93493 = c[0]; Value dt_93494 = c[1]; Value v_93495 = c[2]; 
Value c2_93496 = get(self, NM(1773), SITE(145470));
if (!truthy(c2_93496)) {
return undefined;
}
(void)({ const Value t230406 = c2_93496; const Value t230408 = get(t230406, NM(122), SITE(145471)); const Value t230409 = add(t230408, dt_93494); set(t230406, NM(122), t230409, SITE(145472)); t230409; });
if (truthy(get(c2_93496, NM(2089), SITE(145473)))) {
{
(void)({ const Value t230410 = c2_93496; const Value t230412 = get(t230410, NM(2648), SITE(145474)); const double t230413 = (num(t230412) - ({ Value t230414 = get(c2_93496, NM(2648), SITE(145475)); (num(t230414) * Jmin(1.0, (num(dt_93494) * 1.6))); })); set(t230410, NM(2648), Value(t230413), SITE(145476)); t230413; });
(void)({ const Value t230415 = c2_93496; const Value t230417 = get(t230415, NM(605), SITE(145477)); const Value t230418 = add(t230417, Value((({ double t230419 = ((-G.G13_4203) * 0.22); (t230419 - (num(get(c2_93496, NM(605), SITE(145478))) * 0.9)); }) * num(dt_93494)))); set(t230415, NM(605), t230418, SITE(145479)); t230418; });
(void)({ const Value t230420 = c2_93496; const Value t230422 = get(t230420, NM(7), SITE(145480)); const Value t230423 = add(t230422, Value((num(({ Value t230424 = get(c2_93496, NM(2648), SITE(145481)); add(t230424, Value((num(get(self, NM(273), SITE(145482))) * 0.6))); })) * num(dt_93494)))); set(t230420, NM(7), t230423, SITE(145483)); t230423; });
(void)({ const double t230426 = Jmax(0.12, num(({ Value t230425 = get(c2_93496, NM(8), SITE(145484)); add(t230425, Value((num(get(c2_93496, NM(605), SITE(145485))) * num(dt_93494)))); }))); set(c2_93496, NM(8), Value(t230426), SITE(145486)); t230426; });
(void)({ const Value t230427 = c2_93496; const Value t230429 = get(t230427, NM(95), SITE(145487)); const Value t230430 = add(t230429, Value((num(dt_93494) * (less(get(c2_93496, NM(8), SITE(145488)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t230427, NM(95), t230430, SITE(145489)); t230430; });
return undefined;
}
}
double want_93497 = (truthy(get(self, NM(1982), SITE(145491))) ? 0.0 : ({ Value t230433 = ({ const Value t230431[] = {Value((num(get(c2_93496, NM(122), SITE(145490))) / 0.55))}; call(G.ease9_4208, undefined, t230431, uint32_t(1)); }); (num(t230433) * num(({ const Value t230432[] = {Value(((num(v_93495) - 4.0) / 7.0))}; call(G.clamp18_4206, undefined, t230432, uint32_t(1)); }))); })); double W8_93498 = 2.3; double size2_93499 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t230434 = get(get(self, NM(3420), SITE(145492)), NM(2440), SITE(145493)); truthy(t230434) ? t230434 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_93500 = add(get(get(get(self, NM(3158), SITE(145494)), NM(1773), SITE(145495)), NM(8), SITE(145496)), Value(0.1));
(void)({ const Value t230435 = c2_93496; const Value t230437 = get(t230435, NM(524), SITE(145497)); const Value t230438 = add(t230437, Value(({ double t230439 = (want_93497 - num(get(c2_93496, NM(524), SITE(145498)))); (t230439 * Jmin(1.0, (num(dt_93494) * (less(Value(want_93497), get(c2_93496, NM(524), SITE(145499)), 1) ? 14.0 : 2.2)))); }))); set(t230435, NM(524), t230438, SITE(145500)); t230438; });
(void)({ const Value t230440 = c2_93496; const Value t230442 = get(t230440, NM(3445), SITE(145501)); const Value t230443 = add(t230442, Value((({ double t230448 = ({ double t230444 = (((-num(get(c2_93496, NM(95), SITE(145502)))) * W8_93498) * W8_93498); (t230444 - (num(get(c2_93496, NM(3445), SITE(145503))) * 0.35)); }); (t230448 + ({ double t230447 = ({ double t230446 = (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 7.0); (t230446 * num(({ const Value t230445[] = {Value((num(v_93495) / 30.0))}; call(G.clamp18_4206, undefined, t230445, uint32_t(1)); }))); }); (t230447 * num(get(c2_93496, NM(524), SITE(145504)))); })); }) * num(dt_93494)))); set(t230440, NM(3445), t230443, SITE(145505)); t230443; });
(void)({ const Value t230451 = ({ const Value t230449[] = {({ Value t230450 = get(c2_93496, NM(95), SITE(145506)); add(t230450, Value((num(get(c2_93496, NM(3445), SITE(145507))) * num(dt_93494)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp18_4206, undefined, t230449, uint32_t(3)); }); set(c2_93496, NM(95), t230451, SITE(145508)); t230451; });
(void)({ const double t230452 = (size2_93499 / 2.0); set(c2_93496, NM(126), Value(t230452), SITE(145509)); t230452; });
bool down5_93501 = (less(get(c2_93496, NM(524), SITE(145510)), Value(0.35), 0) && less(get(c2_93496, NM(122), SITE(145511)), Value(0.6), 1));
(void)({ const double t230454 = Jmin((3.2 + (size2_93499 * 2.2)), (0.5 + ({ Value t230453 = get(c2_93496, NM(122), SITE(145512)); (num(t230453) * Jmax(8.0, (num(v_93495) * 0.7))); }))); set(c2_93496, NM(217), Value(t230454), SITE(145513)); t230454; });
(void)({ const double t230461 = (down5_93501 ? Jmax(0.1, ({ Value t230455 = get(c2_93496, NM(182), SITE(145514)); (num(t230455) - (num(dt_93494) * 1.1)); })) : ({ double t230460 = ((({ Value t230456 = get(c2_93496, NM(126), SITE(145515)); (num(t230456) * num(get(c2_93496, NM(524), SITE(145516)))); }) * 0.9) + 0.05); Jmax(t230460, num(({ const Value t230457[] = {get(c2_93496, NM(182), SITE(145517)), ({ Value t230459 = add(y02_93500, Value(0.25)); add(t230459, Value(({ double t230458 = std::sin(num(get(c2_93496, NM(95), SITE(145518)))); (t230458 * num(get(c2_93496, NM(217), SITE(145519)))); }))); }), Value(Jmin(1.0, (num(dt_93494) * 9.0)))}; call(G.mix13_4207, undefined, t230457, uint32_t(3)); }))); })); set(c2_93496, NM(182), Value(t230461), SITE(145520)); t230461; });
return undefined;
}
// gone2 139303
Value f16014(double r_93592, double n3_93593, Value c2_93565) { 
return ({ const Value t230741 = ({ const Value t230740 = ({ const Value t230739 = ({ const Value t230738 = ({ const Value t230737 = c2_93565; !truthy(t230737) ? t230737 : Value(less(get(c2_93565, NM(1307), SITE(145773)), Value(0.75), 1)); }); !truthy(t230738) ? t230738 : Value((n3_93593 == 4.0)); }); !truthy(t230739) ? t230739 : Value((r_93592 > 0.0)); }); !truthy(t230740) ? t230740 : Value((r_93592 < 4.0)); }); !truthy(t230741) ? t230741 : get(c2_93565, NM(2951), SITE(145774)); });
}
// sail 139369
Value w16016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93612 = c[0]; Value v_93613 = c[1]; 
Value c2_93614 = get(self, NM(1773), SITE(145775));
if (!truthy(c2_93614)) {
return undefined;
}
Value k_93615 = get(v_93613, NM(135), SITE(145776)); Value y_93616 = get(v_93613, NM(8), SITE(145777)); Value g_93617 = get(self, NM(3158), SITE(145778));
(void)({ const Value t230743 = get(G.C_30, NM(36), SITE(145779)); set(x_93612, NM(158), t230743, SITE(145780)); t230743; });
(void)({ const double t230744 = 1.2; set(x_93612, NM(162), Value(t230744), SITE(145781)); t230744; });
(void)({ const Value t230745 = TX(13744); set(x_93612, NM(25), t230745, SITE(145782)); t230745; });
if (truthy(get(c2_93614, NM(2089), SITE(145783)))) {
{
double r4_93629 = (0.9 * num(k_93615));
(void)({ const Value t230746 = x_93612; invoke(t230746, NM(31), SITE(145784), nullptr, uint32_t(0)); });
(void)({ const Value t230747 = x_93612; ({ const Value t230748[] = {({ const Value t230749 = v_93613; ({ const Value t230750[] = {get(c2_93614, NM(7), SITE(145785))}; invoke(t230749, NM(83), SITE(145786), t230750, uint32_t(1)); }); }), Value((num(y_93616) - (num(get(c2_93614, NM(8), SITE(145787))) * num(k_93615))))}; invoke(t230747, NM(180), SITE(145788), t230748, uint32_t(2)); }); });
(void)({ const Value t230751 = x_93612; ({ const Value t230752[] = {get(c2_93614, NM(95), SITE(145789))}; invoke(t230751, NM(556), SITE(145790), t230752, uint32_t(1)); }); });
(void)({ const Value t230753 = x_93612; invoke(t230753, NM(159), SITE(145791), nullptr, uint32_t(0)); });
{ double i_93630 = 0.0;
for (; (i_93630 <= 12.0); (i_93630 = (i_93630 + 1.0))) {
{
double a2_93631 = ((M_PI * i_93630) / 12.0); double f4_93632 = (1.0 + (0.14 * std::sin(({ double t230755 = (i_93630 * 2.4); (t230755 + (num(get(c2_93614, NM(122), SITE(145792))) * 6.0)); }))));
(void)({ const Value t230756 = x_93612; ({ const Value t230757[] = {Value((((-std::cos(a2_93631)) * r4_93629) * f4_93632)), Value((((((-std::sin(a2_93631)) * r4_93629) * 0.5) * f4_93632) + (truthy(Jmod(i_93630, 2.0)) ? (0.06 * num(k_93615)) : 0.0)))}; invoke(t230756, NM(165), SITE(145793), t230757, uint32_t(2)); }); });
}
} }
(void)({ const Value t230758 = x_93612; invoke(t230758, NM(164), SITE(145794), nullptr, uint32_t(0)); });
(void)({ const Value t230759 = x_93612; invoke(t230759, NM(161), SITE(145795), nullptr, uint32_t(0)); });
(void)({ const Value t230760 = x_93612; invoke(t230760, NM(163), SITE(145796), nullptr, uint32_t(0)); });
(void)({ const Value t230761 = x_93612; invoke(t230761, NM(159), SITE(145797), nullptr, uint32_t(0)); });
{ double i_93633 = (-1.0);
for (; (i_93633 < 2.0); (i_93633 = (i_93633 + 1.0))) {
{
(void)({ const Value t230763 = x_93612; ({ const Value t230764[] = {Value(((i_93633 * r4_93629) * 0.7)), Value(0.0)}; invoke(t230763, NM(166), SITE(145798), t230764, uint32_t(2)); }); });
(void)({ const Value t230765 = x_93612; ({ const Value t230766[] = {Value(({ double t230768 = ((i_93633 * r4_93629) * 0.3); (t230768 + ((std::sin(({ double t230767 = (num(get(c2_93614, NM(122), SITE(145799))) * 5.0); (t230767 + i_93633); })) * 0.2) * num(k_93615))); })), Value((r4_93629 * 0.7)), Value(({ double t230769 = (0.1 * num(k_93615)); (t230769 * i_93633); })), Value((r4_93629 * 1.3))}; invoke(t230765, NM(212), SITE(145800), t230766, uint32_t(4)); }); });
}
} }
(void)({ const double t230770 = 0.6; set(x_93612, NM(45), Value(t230770), SITE(145801)); t230770; });
(void)({ const Value t230771 = x_93612; invoke(t230771, NM(163), SITE(145802), nullptr, uint32_t(0)); });
(void)({ const Value t230772 = x_93612; invoke(t230772, NM(38), SITE(145803), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t230773 = self; ({ const Value t230774[] = {get(get(g_93617, NM(1773), SITE(145804)), NM(7), SITE(145805)), get(get(g_93617, NM(1773), SITE(145806)), NM(8), SITE(145807))}; invoke(t230773, NM(929), SITE(145808), t230774, uint32_t(2)); }); });
Value ax2_93618 = ({ const Value t230775 = v_93613; ({ const Value t230776[] = {({ Value t230777 = get(self, NM(222), SITE(145809)); add(t230777, get(self, NM(1819), SITE(145810))); })}; invoke(t230775, NM(83), SITE(145811), t230776, uint32_t(1)); }); }); double ay2_93619 = (num(y_93616) - (num(get(self, NM(3405), SITE(145812))) * num(k_93615))); double cx_93620 = (num(ax2_93618) - (num(get(c2_93614, NM(217), SITE(145813))) * num(k_93615))); Value f3_93621 = get(c2_93614, NM(524), SITE(145814)); double r_93622 = (Jmax(0.14, (num(get(c2_93614, NM(126), SITE(145815))) * num(f3_93621))) * num(k_93615)); double cy_93623 = ({ double t230778 = (num(y_93616) - (r_93622 * 0.3)); Jmin(t230778, (num(y_93616) - (num(get(c2_93614, NM(182), SITE(145816))) * num(k_93615)))); }); double tilt2_93624 = (num(get(c2_93614, NM(95), SITE(145817))) * 0.8); double deep4_93625 = (r_93622 * (0.55 + (0.25 * num(f3_93621)))); double flap_93626 = (((std::sin((num(get(self, NM(123), SITE(145818))) * 31.0)) * 0.03) * num(k_93615)) * num(f3_93621));
if ((less(f3_93621, Value(0.12), 0) && less(get(c2_93614, NM(122), SITE(145819)), Value(0.6), 1))) {
{
(void)({ const Value t230779 = x_93612; invoke(t230779, NM(159), SITE(145820), nullptr, uint32_t(0)); });
(void)({ const Value t230780 = x_93612; ({ const Value t230781[] = {ax2_93618, Value(ay2_93619)}; invoke(t230780, NM(166), SITE(145821), t230781, uint32_t(2)); }); });
(void)({ const Value t230782 = x_93612; ({ const Value t230783[] = {Value((num(ax2_93618) - (0.8 * num(k_93615)))), Value((num(y_93616) - 1.0)), Value((num(add(ax2_93618, Value(cx_93620))) / 2.0)), Value((num(y_93616) - 1.0))}; invoke(t230782, NM(212), SITE(145822), t230783, uint32_t(4)); }); });
(void)({ const Value t230784 = x_93612; ({ const Value t230785[] = {Value((cx_93620 + (0.5 * num(k_93615)))), Value((num(y_93616) - (0.05 * num(k_93615))))}; invoke(t230784, NM(165), SITE(145823), t230785, uint32_t(2)); }); });
(void)({ const Value t230786 = x_93612; invoke(t230786, NM(163), SITE(145824), nullptr, uint32_t(0)); });
(void)({ const Value t230787 = x_93612; invoke(t230787, NM(159), SITE(145825), nullptr, uint32_t(0)); });
(void)({ const Value t230788 = x_93612; ({ const Value t230789[] = {Value((cx_93620 - (0.9 * num(k_93615)))), Value((num(y_93616) - 1.0))}; invoke(t230788, NM(166), SITE(145826), t230789, uint32_t(2)); }); });
{ double i_93634 = 0.0;
for (; (i_93634 < 9.0); (i_93634 = (i_93634 + 1.0))) {
(void)({ const Value t230791 = x_93612; ({ const Value t230792[] = {Value((cx_93620 + (((-0.85) + (i_93634 * 0.18)) * num(k_93615)))), Value((num(y_93616) - ((0.1 + (0.13 * std::fabs(std::sin((i_93634 * 1.9))))) * num(k_93615)))), Value((cx_93620 + (((-0.75) + (i_93634 * 0.18)) * num(k_93615)))), Value((num(y_93616) - (0.03 * num(k_93615))))}; invoke(t230791, NM(212), SITE(145827), t230792, uint32_t(4)); }); });
} }
(void)({ const Value t230793 = x_93612; invoke(t230793, NM(164), SITE(145828), nullptr, uint32_t(0)); });
(void)({ const Value t230794 = x_93612; invoke(t230794, NM(161), SITE(145829), nullptr, uint32_t(0)); });
(void)({ const Value t230795 = x_93612; invoke(t230795, NM(163), SITE(145830), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t230796 = x_93612; invoke(t230796, NM(31), SITE(145831), nullptr, uint32_t(0)); });
(void)({ const Value t230797 = x_93612; ({ const Value t230798[] = {Value(cx_93620), Value(cy_93623)}; invoke(t230797, NM(180), SITE(145832), t230798, uint32_t(2)); }); });
(void)({ const Value t230799 = x_93612; ({ const Value t230800[] = {Value((-tilt2_93624))}; invoke(t230799, NM(556), SITE(145833), t230800, uint32_t(1)); }); });
(void)({ const Value t230801 = x_93612; invoke(t230801, NM(159), SITE(145834), nullptr, uint32_t(0)); });
(void)({ const Value t230802 = x_93612; ({ const Value t230803[] = {Value(0.0), Value((-r_93622))}; invoke(t230802, NM(166), SITE(145835), t230803, uint32_t(2)); }); });
(void)({ const Value t230804 = x_93612; ({ const Value t230805[] = {Value(((-deep4_93625) * 1.25)), Value((((-r_93622) * 1.02) + flap_93626)), Value(((-deep4_93625) * 1.25)), Value(((r_93622 * 1.02) + flap_93626)), Value(0.0), Value(r_93622)}; invoke(t230804, NM(213), SITE(145836), t230805, uint32_t(6)); }); });
(void)({ const Value t230806 = x_93612; ({ const Value t230807[] = {Value((deep4_93625 * 0.1)), Value(0.0), Value(0.0), Value((-r_93622))}; invoke(t230806, NM(212), SITE(145837), t230807, uint32_t(4)); }); });
(void)({ const Value t230808 = x_93612; invoke(t230808, NM(161), SITE(145838), nullptr, uint32_t(0)); });
(void)({ const Value t230809 = x_93612; invoke(t230809, NM(163), SITE(145839), nullptr, uint32_t(0)); });
(void)({ const double t230810 = 0.8; set(x_93612, NM(162), Value(t230810), SITE(145840)); t230810; });
(void)({ const double t230811 = 0.75; set(x_93612, NM(45), Value(t230811), SITE(145841)); t230811; });
(void)({ const Value t230812 = x_93612; invoke(t230812, NM(159), SITE(145842), nullptr, uint32_t(0)); });
{ double i_93635 = 0.0;
for (; (i_93635 < 3.0); (i_93635 = (i_93635 + 1.0))) {
{
Value q2_93636 = ({ Value t230814 = G.CANOPY_4276; element(t230814, i_93635); });
(void)({ const Value t230815 = x_93612; ({ const Value t230816[] = {Value(0.0), Value((r_93622 * num(q2_93636)))}; invoke(t230815, NM(166), SITE(145843), t230816, uint32_t(2)); }); });
(void)({ const Value t230817 = x_93612; ({ const Value t230818[] = {Value(((-deep4_93625) * 0.55)), Value(((r_93622 * num(q2_93636)) * 1.08)), Value((((-deep4_93625) * 0.92) * std::sqrt((1.0 - ((num(q2_93636) * num(q2_93636)) * 0.8))))), Value(((r_93622 * num(q2_93636)) * 0.75))}; invoke(t230817, NM(212), SITE(145844), t230818, uint32_t(4)); }); });
}
} }
(void)({ const Value t230819 = x_93612; invoke(t230819, NM(163), SITE(145845), nullptr, uint32_t(0)); });
(void)({ const Value t230820 = x_93612; invoke(t230820, NM(38), SITE(145846), nullptr, uint32_t(0)); });
(void)({ const double t230821 = 0.8; set(x_93612, NM(162), Value(t230821), SITE(145847)); t230821; });
(void)({ const Value t230822 = x_93612; invoke(t230822, NM(159), SITE(145848), nullptr, uint32_t(0)); });
Value jx_93627 = ({ const Value t230823[] = {Value(cx_93620), ax2_93618, Value(0.62)}; call(G.mix13_4207, undefined, t230823, uint32_t(3)); }); Value jy_93628 = ({ const Value t230824[] = {Value(cy_93623), Value(ay2_93619), Value(0.62)}; call(G.mix13_4207, undefined, t230824, uint32_t(3)); });
{ double i_93637 = 0.0;
for (; (i_93637 < 5.0); (i_93637 = (i_93637 + 1.0))) {
{
(void)({ const Value t230826 = x_93612; ({ const Value t230827[] = {Value((cx_93620 + ((std::sin(tilt2_93624) * r_93622) * num(({ Value t230828 = G.LINES3_4277; element(t230828, i_93637); }))))), Value((cy_93623 + ((r_93622 * num(({ Value t230829 = G.LINES3_4277; element(t230829, i_93637); }))) * std::cos(tilt2_93624))))}; invoke(t230826, NM(166), SITE(145849), t230827, uint32_t(2)); }); });
(void)({ const Value t230830 = x_93612; ({ const Value t230831[] = {jx_93627, jy_93628}; invoke(t230830, NM(165), SITE(145850), t230831, uint32_t(2)); }); });
}
} }
(void)({ const Value t230832 = x_93612; ({ const Value t230833[] = {jx_93627, jy_93628}; invoke(t230832, NM(166), SITE(145851), t230833, uint32_t(2)); }); });
(void)({ const Value t230834 = x_93612; ({ const Value t230835[] = {ax2_93618, Value(ay2_93619)}; invoke(t230834, NM(165), SITE(145852), t230835, uint32_t(2)); }); });
(void)({ const Value t230836 = x_93612; invoke(t230836, NM(163), SITE(145853), nullptr, uint32_t(0)); });
return undefined;
}
// car 139446
Value w16017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93638 = c[0]; Value v_93639 = c[1]; Value look7_93640 = c[2]; 
if (!truthy(get(self, NM(3158), SITE(145854)))) {
return undefined;
}
Value g_93641 = get(self, NM(3158), SITE(145855)); Value k_93642 = get(v_93639, NM(135), SITE(145856)); Value p_93643 = get(self, NM(2408), SITE(145857)); Value c2_93644 = get(self, NM(1982), SITE(145858)); bool on13_93645 = less(get(self, NM(422), SITE(145859)), Value(0.0), 1); Value ox_93646 = ({ const Value t230837 = v_93639; ({ const Value t230838[] = {get(self, NM(222), SITE(145860))}; invoke(t230837, NM(83), SITE(145861), t230838, uint32_t(1)); }); }); Value y_93647 = get(v_93639, NM(8), SITE(145862)); Value t_93648 = get(self, NM(939), SITE(145863)); Value o_93649 = get(self, NM(2306), SITE(145864));
(void)({ const Value t230839 = x_93638; invoke(t230839, NM(31), SITE(145865), nullptr, uint32_t(0)); });
if (on13_93645) {
{
if (less(get(p_93643, NM(1087), SITE(145866)), Value(0.002), 1)) {
(void)f16018(Value(0.0), Value((-num(get(p_93643, NM(1087), SITE(145867))))), x_93638, ox_93646, k_93642, y_93647);
}
if (less(get(p_93643, NM(645), SITE(145868)), Value(0.002), 1)) {
(void)({ Value t230841 = ({ Value t230840 = get(g_93641, NM(359), SITE(145869)); add(t230840, Value((num(get(g_93641, NM(3162), SITE(145870))) * 0.3))); }); f16018(t230841, get(p_93643, NM(645), SITE(145871)), x_93638, ox_93646, k_93642, y_93647); });
}
if (truthy(({ const Value t230842 = get(self, NM(2095), SITE(145872)); !truthy(t230842) ? t230842 : get(get(self, NM(2095), SITE(145873)), NM(635), SITE(145874)); }))) {
(void)({ Value t230843 = get(g_93641, NM(359), SITE(145875)); f16018(t230843, Value((num(get(get(self, NM(2095), SITE(145876)), NM(635), SITE(145877))) * 0.13)), x_93638, ox_93646, k_93642, y_93647); });
}
if (truthy(({ const Value t230844 = c2_93644; !truthy(t230844) ? t230844 : get(c2_93644, NM(2895), SITE(145878)); }))) {
{
(void)({ const Value t230845 = x_93638; ({ const Value t230846[] = {Value(0.0), y_93647}; invoke(t230845, NM(180), SITE(145879), t230846, uint32_t(2)); }); });
(void)({ const Value t230847 = x_93638; ({ const Value t230848[] = {Value(1.0), ({ const Value t230849[] = {Value(1.0), Value(0.42), get(c2_93644, NM(2895), SITE(145880))}; call(G.mix13_4207, undefined, t230849, uint32_t(3)); })}; invoke(t230847, NM(155), SITE(145881), t230848, uint32_t(2)); }); });
(void)({ const Value t230850 = x_93638; ({ const Value t230851[] = {Value(0.0), Value((-num(y_93647)))}; invoke(t230850, NM(180), SITE(145882), t230851, uint32_t(2)); }); });
}
}
}
}
double small11_93651 = ((((std::fabs(num(get(p_93643, NM(2217), SITE(145885)))) * num(k_93642)) < 0.35) && (std::fabs(num(get(p_93643, NM(2217), SITE(145886)))) > 0.0001)) ? (Jsign(num(get(p_93643, NM(2217), SITE(145883)))) * 0.35) : ((num(get(p_93643, NM(2217), SITE(145884))) * num(k_93642)) * 0.5)); double dy_93652 = (on13_93645 ? ((num(({ Value t230854 = ({ Value t230852 = get(p_93643, NM(3416), SITE(145887)); add(t230852, get(p_93643, NM(819), SITE(145888))); }); add(t230854, ({ const Value t230853 = get(self, NM(3480), SITE(145889)); truthy(t230853) ? t230853 : Value(0.0); })); })) * num(k_93642)) + small11_93651) : 0.0);
(void)({ const double t230856 = (truthy(get(self, NM(2071), SITE(145895))) ? (truthy(get(get(self, NM(2071), SITE(145893)), NM(53), SITE(145894))) ? (num(lengthOf(get(({ Value t230855 = G.ART_1315; element(t230855, get(self, NM(110), SITE(145890))); }), NM(583), SITE(145891)), SITE(145892))) - 1.0) : 0.0) : (-1.0)); set(o_93649, NM(637), Value(t230856), SITE(145896)); t230856; });
(void)({ const double t230858 = (truthy(({ const Value t230857 = get(self, NM(2071), SITE(145898)); !truthy(t230857) ? t230857 : Value(on13_93645); })) ? (num(get(p_93643, NM(3417), SITE(145897))) * 0.5) : 0.0); set(o_93649, NM(1117), Value(t230858), SITE(145899)); t230858; });
(void)({ const Value t230864 = (!on13_93645 ? Value(0.0) : (truthy(c2_93644) ? Value((num(get(p_93643, NM(169), SITE(145900))) * 0.5)) : ({ Value t230863 = ({ Value t230860 = get(p_93643, NM(169), SITE(145901)); add(t230860, Value(({ Value t230859 = get(p_93643, NM(2217), SITE(145902)); (num(t230859) / num(get(self, NM(1118), SITE(145903)))); }))); }); add(t230863, Value((truthy(get(self, NM(2071), SITE(145908))) ? ({ double t230862 = ({ double t230861 = (truthy(get(get(self, NM(2071), SITE(145904)), NM(53), SITE(145905))) ? (-1.0) : 1.0); (t230861 * num(get(p_93643, NM(3417), SITE(145906)))); }); (t230862 / num(get(self, NM(1118), SITE(145907)))); }) : 0.0))); }))); set(o_93649, NM(169), t230864, SITE(145909)); t230864; });
(void)({ const Value t230865 = get(p_93643, NM(544), SITE(145910)); set(o_93649, NM(544), t230865, SITE(145911)); t230865; });
(void)({ const Value t230866 = get(p_93643, NM(470), SITE(145912)); set(o_93649, NM(1123), t230866, SITE(145913)); t230866; });
(void)({ const Value t230867 = get(self, NM(1122), SITE(145914)); set(o_93649, NM(1122), t230867, SITE(145915)); t230867; });
if (less(get(self, NM(1122), SITE(145916)), Value(0.0), 1)) {
(void)({ const Value t230868 = o_93649; const Value t230870 = get(t230868, NM(169), SITE(145917)); const double t230871 = (num(t230870) - 0.055); set(t230868, NM(169), Value(t230871), SITE(145918)); t230871; });
}
(void)({ const Value t230872 = get(p_93643, NM(1102), SITE(145919)); set(o_93649, NM(1102), t230872, SITE(145920)); t230872; });
if ((((!truthy(get(self, NM(3481), SITE(145921))) || ({ Value t230873 = element(get(self, NM(3481), SITE(145922)), 0.0); !equal(t230873, get(self, NM(110), SITE(145923))); })) || ({ Value t230874 = element(get(self, NM(3481), SITE(145924)), 1.0); !equal(t230874, get(self, NM(1631), SITE(145925))); })) || ({ Value t230875 = element(get(self, NM(3481), SITE(145926)), 3.0); !equal(t230875, Value(!!truthy(get(self, NM(550), SITE(145927))))); }))) {
(void)({ const Value t230878 = listed({get(self, NM(110), SITE(145928)), get(self, NM(1631), SITE(145929)), ({ const Value t230876[] = {get(self, NM(110), SITE(145930)), get(self, NM(1631), SITE(145931)), ({ const Value t230877 = get(self, NM(872), SITE(145932)); !truthy(t230877) ? t230877 : Value(!truthy(get(self, NM(550), SITE(145933)))); })}; call(G.racer_1336, undefined, t230876, uint32_t(3)); }), Value(!!truthy(get(self, NM(550), SITE(145934))))}); set(self, NM(3481), t230878, SITE(145935)); t230878; });
}
(void)({ const Value t230879 = (truthy(get(self, NM(3475), SITE(145937))) ? G.DRIVES_1337 : element(get(self, NM(3481), SITE(145936)), 2.0)); set(o_93649, NM(909), t230879, SITE(145938)); t230879; });
(void)({ const bool t230880 = less(get(t_93648, NM(535), SITE(145939)), Value(0.05), 1); set(o_93649, NM(535), Value(t230880), SITE(145940)); t230880; });
if (equal(get(self, NM(56), SITE(145941)), TX(8798))) {
{
(void)({ const Value t230881 = get(p_93643, NM(927), SITE(145942)); set(o_93649, NM(927), t230881, SITE(145943)); t230881; });
(void)({ const Value t230884 = (truthy(c2_93644) ? Value(0.0) : ({ const Value t230882[] = {Value(((num(({ const Value t230883 = get(t_93648, NM(0), SITE(145944)); truthy(t230883) ? t230883 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp18_4206, undefined, t230882, uint32_t(1)); })); set(o_93649, NM(530), t230884, SITE(145945)); t230884; });
(void)({ const Value t230885 = get(self, NM(1003), SITE(145946)); set(o_93649, NM(1003), t230885, SITE(145947)); t230885; });
}
}
(void)({ const Value t230887 = ({ const Value t230886[] = {get(self, NM(909), SITE(145948))}; call(G.worn_1268, undefined, t230886, uint32_t(1)); }); set(o_93649, NM(267), t230887, SITE(145949)); t230887; });
(void)({ const Value t230888 = null; set(o_93649, NM(284), t230888, SITE(145950)); t230888; });
if (truthy(look7_93640)) {
(void)({ const Value t230889 = global(NM(50), SITE(145951)); ({ const Value t230890[] = {o_93649, look7_93640}; invoke(t230889, NM(427), SITE(145952), t230890, uint32_t(2)); }); });
}
if (({ Value t230891 = get(o_93649, NM(458), SITE(145953)); !equal(t230891, ({ 0.0; undefined; })); })) {
{
Value w_93655 = ({ const Value t230892 = get(o_93649, NM(1127), SITE(145954)); truthy(t230892) ? t230892 : Value(0.0); });
(void)({ const Value t230893 = (truthy(get(self, NM(1848), SITE(145956))) ? w_93655 : get(o_93649, NM(458), SITE(145955))); set(o_93649, NM(1126), t230893, SITE(145957)); t230893; });
if (equal(get(self, NM(1848), SITE(145958)), Value(1.0))) {
(void)({ const Value t230894 = get(o_93649, NM(458), SITE(145959)); set(o_93649, NM(1127), t230894, SITE(145960)); t230894; });
}
}
}
(void)({ const Value t230895 = get(get(o_93649, NM(267), SITE(145961)), NM(128), SITE(145962)); set(self, NM(1631), t230895, SITE(145963)); t230895; });
(void)({ const Value t230898 = (truthy(get(o_93649, NM(284), SITE(145969))) ? ({ const Value t230896 = o_93649; ({ const Value t230897[] = {get(get(o_93649, NM(267), SITE(145964)), NM(128), SITE(145965))}; invoke(t230896, NM(284), SITE(145966), t230897, uint32_t(1)); }); }) : get(get(o_93649, NM(267), SITE(145967)), NM(128), SITE(145968))); set(self, NM(1021), t230898, SITE(145970)); t230898; });
(void)({ const Value t230899 = get(o_93649, NM(284), SITE(145971)); set(self, NM(284), t230899, SITE(145972)); t230899; });
(void)({ const Value t230901 = ({ const Value t230900 = look7_93640; !truthy(t230900) ? t230900 : get(look7_93640, NM(48), SITE(145973)); }); set(self, NM(2547), t230901, SITE(145974)); t230901; });
(void)({ const Value t230905 = (truthy(({ const Value t230904 = ({ const bool t230903 = on13_93645; !t230903 ? Value(t230903) : get(self, NM(2857), SITE(145976)); }); !truthy(t230904) ? t230904 : Value(equal(get(self, NM(2291), SITE(145977)), TX(1351))); })) ? ({ const Value t230902 = self; invoke(t230902, NM(1104), SITE(145975), nullptr, uint32_t(0)); }) : null); set(o_93649, NM(1104), t230905, SITE(145978)); t230905; });
if (truthy(({ const Value t230907 = ({ const bool t230906 = on13_93645; !t230906 ? Value(t230906) : get(self, NM(2857), SITE(145979)); }); !truthy(t230907) ? t230907 : Value(equal(get(self, NM(2291), SITE(145980)), TX(1332))); }))) {
(void)({ const Value t230908 = self; ({ const Value t230909[] = {x_93638, ox_93646, Value((num(y_93647) - dy_93652)), k_93642}; invoke(t230908, NM(999), SITE(145981), t230909, uint32_t(4)); }); });
}
if (truthy(get(self, NM(258), SITE(145982)))) {
{
Value q2_93656 = get(self, NM(258), SITE(145983));
(void)({ const bool t230910 = less(get(q2_93656, NM(535), SITE(145984)), Value(0.05), 1); set(o_93649, NM(535), Value(t230910), SITE(145985)); t230910; });
(void)({ const bool t230911 = (less(get(q2_93656, NM(450), SITE(145986)), Value(0.05), 1) || less(get(q2_93656, NM(428), SITE(145987)), Value(0.05), 1)); set(o_93649, NM(72), Value(t230911), SITE(145988)); t230911; });
(void)({ const bool t230917 = !!truthy(({ const Value t230916 = ({ const Value t230915 = ({ const Value t230914 = ({ const Value t230913 = ({ const bool t230912 = on13_93645; !t230912 ? Value(t230912) : get(self, NM(2857), SITE(145989)); }); !truthy(t230913) ? t230913 : Value(!truthy(get(self, NM(2291), SITE(145990)))); }); !truthy(t230914) ? t230914 : Value(less(get(get(self, NM(2857), SITE(145991)), NM(122), SITE(145992)), Value(0.3), 1)); }); !truthy(t230915) ? t230915 : Value(less(get(get(self, NM(2857), SITE(145993)), NM(122), SITE(145994)), Value(2.1), 0)); }); !truthy(t230916) ? t230916 : Value((Jmod((num(get(get(self, NM(2857), SITE(145995)), NM(122), SITE(145996))) - 0.3), 0.6) < 0.3)); })); set(o_93649, NM(574), Value(t230917), SITE(145997)); t230917; });
if (truthy(get(o_93649, NM(574), SITE(145998)))) {
(void)({ const bool t230918 = true; set(o_93649, NM(72), Value(t230918), SITE(145999)); t230918; });
}
}
}
if (((((!truthy(c2_93644) || less(get(c2_93644, NM(181), SITE(146000)), Value(0.02), 0)) || equal(get(self, NM(56), SITE(146001)), TX(1226))) || equal(get(self, NM(56), SITE(146002)), TX(8798))) || equal(get(self, NM(56), SITE(146003)), TX(3888)))) {
{
if (truthy(({ Value t230919 = G.OUT2_1583; element(t230919, get(self, NM(909), SITE(146004))); }))) {
(void)({ const Value t230920 = self; ({ const Value t230921[] = {x_93638, ox_93646, Value((num(y_93647) - dy_93652)), k_93642, o_93649, look7_93640}; invoke(t230920, NM(3482), SITE(146005), t230921, uint32_t(6)); }); });
}
(void)({ Value t230922 = get(self, NM(110), SITE(146006)); f1633(x_93638, t230922, ox_93646, Value((num(y_93647) - dy_93652)), k_93642, o_93649); });
}
} else {
(void)({ const Value t230923 = self; ({ const Value t230924[] = {x_93638, ox_93646, y_93647, k_93642, c2_93644, o_93649}; invoke(t230923, NM(1440), SITE(146007), t230924, uint32_t(6)); }); });
}
(void)({ const Value t230925 = x_93638; invoke(t230925, NM(38), SITE(146008), nullptr, uint32_t(0)); });
if (on13_93645) {
{
(void)({ const Value t230926 = x_93638; invoke(t230926, NM(31), SITE(146009), nullptr, uint32_t(0)); });
(void)({ const Value t230927 = self; ({ const Value t230928[] = {x_93638, v_93639, ox_93646, y_93647, k_93642}; invoke(t230927, NM(3483), SITE(146010), t230928, uint32_t(5)); }); });
(void)({ const Value t230929 = x_93638; invoke(t230929, NM(38), SITE(146011), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// engine 140728
Value w16103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_94395 = get(self, NM(509), SITE(147594));
return Value(({ Value t232745 = (truthy(get(self, NM(94), SITE(147604))) ? ({ Value t232742 = get(get(self, NM(221), SITE(147595)), NM(366), SITE(147596)); add(t232742, get(get(self, NM(128), SITE(147597)), NM(1916), SITE(147598))); }) : Value(({ Value t232744 = ({ Value t232743 = get(f3_94395, NM(222), SITE(147599)); add(t232743, get(get(self, NM(128), SITE(147600)), NM(1916), SITE(147601))); }); (num(t232744) - num(get(get(self, NM(128), SITE(147602)), NM(555), SITE(147603)))); }))); (num(t232745) - (num(get(get(self, NM(221), SITE(147605)), NM(1829), SITE(147606))) * 0.5)); }));
}
// function 140996
Value w16124(const Call& c) { (void)c;   const Value now4_94499 = c.fn->held_()[0];  Value t_94500 = c[0]; 
return Value(((num(now4_94499) - num(t_94500)) < 60000.0));
}
// function 141958
Value w16223(const Call& c) { Globals& G = *now_; (void)c;   const Value id_94942 = c.fn->held_()[0];  Value k_94943 = c[0]; 
return ({ const Value t234445[] = {id_94942, k_94943}; call(G.mine3_4335, undefined, t234445, uint32_t(2)); });
}
// function 142298
Value w16279(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_95067 = num(c.fn->held_()[0]); const Value inp_95065 = c.fn->held_()[1]; const Value t_95036 = c.fn->held_()[2]; const Value k_95066 = c.fn->held_()[3];   
if ((g_95067 >= 0.0)) {
(void)({ Value t234875 = get(t_95036, NM(2313), SITE(149753)); ({ const double t234874 = num(get(inp_95065, NM(495), SITE(149752))); put(t234875, Value(g_95067), Value(t234874)); t234874; }); });
} else {
(void)({ const double t234876 = num(get(inp_95065, NM(495), SITE(149754))); put(t_95036, k_95066, Value(t234876)); t234876; });
}
(void)({ const Value t234877 = self; invoke(t234877, NM(31), SITE(149755), nullptr, uint32_t(0)); });
return undefined;
}
// seated 143333
Value w16360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95314 = c[0]; 
return ({ const Value t236002 = get(self, NM(538), SITE(150813)); const Value t236003 = get(c2_95314, NM(909), SITE(150814)); Value t236001 = element(t236002, t236003); if (!truthy(t236001)) { t236001 = made(SHAPE(2278), {Value(({ double t236006 = (less(({ const Value t236004 = self; invoke(t236004, NM(1269), SITE(150815), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t236006 * (0.15 + (0.7 * num(({ const Value t236005 = self; invoke(t236005, NM(1269), SITE(150816), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t236007 = self; invoke(t236007, NM(1269), SITE(150817), nullptr, uint32_t(0)); })))))}); put(t236002, t236003, t236001); } t236001; });
}
// function 143732
Value w16430(const Call& c) { (void)c;     Value e_95512 = c[0]; 
return Value((({ double t236729 = ({ Value t236726 = ({ const Value t236722 = e_95512; ({ const Value t236723[] = {TX(1799), TX(14003), TX(1854)}; invoke(t236722, NM(53), SITE(151531), t236723, uint32_t(3)); }); }); (num(t236726) * num(({ const Value t236724 = e_95512; ({ const Value t236725[] = {Value(0.0), Value(5.0)}; invoke(t236724, NM(377), SITE(151532), t236725, uint32_t(2)); }); }))); }); (t236729 * num(add(Value(0.1), ({ const Value t236727 = e_95512; ({ const Value t236728[] = {Value(55.0), Value(165.0)}; invoke(t236727, NM(395), SITE(151533), t236728, uint32_t(2)); }); })))); }) * 0.6));
}
// function 143748
Value w16446(const Call& c) { Globals& G = *now_; (void)c;     Value e_95528 = c[0]; 
return Value((({ double t236876 = ({ Value t236873 = ({ Value t236870 = ({ const Value t236868[] = {e_95528, TX(2022), TX(6576)}; call(G.at12_4391, undefined, t236868, uint32_t(3)); }); add(t236870, Value((0.6 * num(({ const Value t236869[] = {e_95528, TX(166), TX(14006)}; call(G.at12_4391, undefined, t236869, uint32_t(3)); }))))); }); (num(t236873) * num(({ const Value t236871 = e_95528; ({ const Value t236872[] = {Value(2.0), Value(8.0)}; invoke(t236871, NM(377), SITE(151606), t236872, uint32_t(2)); }); }))); }); (t236876 * num(({ const Value t236874 = e_95528; ({ const Value t236875[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t236874, NM(395), SITE(151607), t236875, uint32_t(3)); }); }))); }) * 0.5));
}
// function 143773
Value w16470(const Call& c) { Globals& G = *now_; (void)c;     Value e_95552 = c[0]; 
return Value((({ Value t237065 = ({ const Value t237063[] = {e_95552, TX(38), TX(1906), TX(1922), TX(14016), TX(52), TX(1909)}; call(G.at12_4391, undefined, t237063, uint32_t(7)); }); (num(t237065) * num(({ Value t237064 = get(e_95552, NM(263), SITE(151700)); add(t237064, get(e_95552, NM(3664), SITE(151701))); }))); }) * 0.8));
}
// function 143925
Value w16612(const Call& c) { (void)c;     Value e_95694 = c[0]; 
return Value(((equal(get(e_95694, NM(419), SITE(152172)), TX(156)) || equal(get(e_95694, NM(419), SITE(152173)), TX(1784))) ? 1.0 : (equal(get(e_95694, NM(419), SITE(152171)), TX(1410)) ? 0.5 : (equal(get(e_95694, NM(419), SITE(152170)), TX(655)) ? 0.8 : (truthy(get(e_95694, NM(419), SITE(152169))) ? 0.3 : 0.0)))));
}
// function 144026
Value w16654(const Call& c) { (void)c;     Value e_95744 = c[0]; 
return Value(({ double t238203 = ({ double t238202 = ({ double t238199 = ({ double t238196 = (truthy(({ const Value t238192 = e_95744; ({ const Value t238193[] = {TX(155)}; invoke(t238192, NM(53), SITE(152222), t238193, uint32_t(1)); }); })) ? 0.15 : 1.0); (t238196 * num(({ const Value t238194 = e_95744; ({ const Value t238195[] = {TX(205), TX(14007)}; invoke(t238194, NM(53), SITE(152223), t238195, uint32_t(2)); }); }))); }); (t238199 * num(({ const Value t238197 = e_95744; ({ const Value t238198[] = {Value((-2.0)), Value(4.0)}; invoke(t238197, NM(377), SITE(152224), t238198, uint32_t(2)); }); }))); }); (t238202 * num(({ const Value t238200 = e_95744; ({ const Value t238201[] = {Value(70.0), Value(225.0)}; invoke(t238200, NM(395), SITE(152225), t238201, uint32_t(2)); }); }))); }); (t238203 * (truthy(get(e_95744, NM(3092), SITE(152226))) ? 1.1 : 0.8)); }));
}
// function 144479
Value w16832(const Call& c) { (void)c;   const Value r_95998 = c.fn->held_()[0];  Value q2_96023 = c[0]; 
return Value(({ Value t239784 = get(q2_96023, NM(167), SITE(153347)); equal(t239784, get(r_95998, NM(167), SITE(153348))); }));
}
// F6 145433
Value f16947(Value type_96450, Value f3_96451, Value q2_96452, Value c2_96441) { 
Value b_96453 = ({ const Value t241384 = c2_96441; invoke(t241384, NM(3644), SITE(154897), nullptr, uint32_t(0)); });
(void)({ const Value t241385 = type_96450; set(b_96453, NM(89), t241385, SITE(154898)); t241385; });
(void)({ const Value t241386 = f3_96451; set(get(b_96453, NM(3645), SITE(154899)), NM(495), t241386, SITE(154900)); t241386; });
if (truthy(q2_96452)) {
(void)({ const Value t241387 = q2_96452; set(get(b_96453, NM(1154), SITE(154901)), NM(495), t241387, SITE(154902)); t241387; });
}
return b_96453;
}
// function 146357
Value w17050(const Call& c) { (void)c;     Value e_96887 = c[0]; 
return ({ const Value t242718 = global(NM(2281), SITE(156094)); ({ const Value t242719[] = {TX(14130), e_96887}; invoke(t242718, NM(36), SITE(156095), t242719, uint32_t(2)); }); });
}
// reply 146503
Value w17101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_97006 = c[0]; Value t243047 = c[1]; if (t243047.undef()) t243047 = Value(0.5); Value chance_97007 = t243047; 
Value l_97008 = ({ const Value t243048 = global(NM(50), SITE(156323)); ({ const Value t243049[] = {get(self, NM(939), SITE(156324))}; invoke(t243048, NM(442), SITE(156325), t243049, uint32_t(1)); }); });
if (((less(lengthOf(l_97008, SITE(156326)), Value(2.0), 0) || !truthy(get(get(self, NM(179), SITE(156327)), NM(2286), SITE(156328)))) || ({ Value t243052 = ({ const Value t243050 = self; invoke(t243050, NM(1269), SITE(156329), nullptr, uint32_t(0)); }); less(t243052, Value((num(chance_97007) * num(element(({ Value t243051 = G.CHANCE_4453; element(t243051, get(get(self, NM(179), SITE(156330)), NM(2286), SITE(156331))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_97009 = get(self, NM(2162), SITE(156332)); Value who4_97010 = (equal(get(self, NM(909), SITE(156333)), o_97009) ? TX(1766) : o_97009); Value c2_97011 = ({ const Value t243053 = self; ({ const Value t243054[] = {who4_97010, g_97006}; invoke(t243053, NM(919), SITE(156334), t243054, uint32_t(2)); }); });
return (truthy(c2_97011) ? ({ const Value t243055 = self; ({ const Value t243056[] = {listed({Value(0.18), c2_97011}), Value(false), who4_97010}; invoke(t243055, NM(890), SITE(156335), t243056, uint32_t(3)); }); }) : Value(false));
}
// lay 147961
Value w17225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_97619 = c[0]; 
Value G16_97620 = get(self, NM(364), SITE(157989)); Value S37_97621 = ({ const Value t245012 = self; Value t245011 = get(t245012, NM(2039), SITE(157990)); if (!truthy(t245011)) { t245011 = Value(object()); set(t245012, NM(2039), t245011, SITE(157991)); } t245011; });
for (Walk t245013(listed({listed({Value(110.0), get(G16_97620, NM(1290), SITE(157992))}), listed({Value(111.0), get(G16_97620, NM(293), SITE(157993))}), listed({Value(118.0), get(G16_97620, NM(642), SITE(157994))}), listed({Value(119.0), get(G16_97620, NM(1860), SITE(157995))}), listed({Value(120.0), get(G16_97620, NM(1859), SITE(157996))}), listed({Value(121.0), get(G16_97620, NM(3575), SITE(157997))}), listed({Value(123.0), ({ const Value t245018 = ({ Value t245016; t245016 = ({ const Value t245017 = get(G16_97620, NM(1703), SITE(157998)); if (t245017.none()) goto L245015; element(t245017, 0.0); }); L245015: t245016; }); truthy(t245018) ? t245018 : Value(0.0); })}), listed({Value(124.0), ({ const Value t245022 = ({ Value t245020; t245020 = ({ const Value t245021 = get(G16_97620, NM(1703), SITE(157999)); if (t245021.none()) goto L245019; element(t245021, 1.0); }); L245019: t245020; }); truthy(t245022) ? t245022 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t245024; t245024 = ({ const Value t245025 = get(self, NM(1035), SITE(158000)); if (t245025.none()) goto L245023; get(t245025, NM(923), SITE(158001)); }); L245023: t245024; })) ? 1.0 : 0.0))})})); t245013.next();) { const Value t245014 = listOf(t245013.now()); Value k_97622 = element(t245014, 0.0); Value v_97623 = element(t245014, 1.0);
if (!equal(element(S37_97621, k_97622), v_97623)) {
{
(void)({ const Value t245026 = v_97623; put(S37_97621, k_97622, t245026); t245026; });
(void)({ const Value t245027[] = {k_97622, v_97623}; call(send2_97619, undefined, t245027, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t245029 = get(G16_97620, NM(293), SITE(158002)); !truthy(t245029) ? t245029 : Value((std::fabs(num(({ const Value t245028 = get(self, NM(899), SITE(158003)); truthy(t245028) ? t245028 : Value(0.0); }))) > 2.0)); }))) {
{
double x_97624 = (num(({ const Value t245030 = get(self, NM(53), SITE(158004)); truthy(t245030) ? t245030 : Value(0.0); })) - 0.9);
(void)({ const Value t245031[] = {Value(112.0), Value(({ Value t245034 = get(G16_97620, NM(293), SITE(158005)); (num(t245034) - ({ Value t245033 = ({ double t245032 = Jmod(x_97624, num(get(G16_97620, NM(293), SITE(158006)))); add(Value(t245032), get(G16_97620, NM(293), SITE(158007))); }); Jmod(num(t245033), num(get(G16_97620, NM(293), SITE(158008)))); })); }))}; call(send2_97619, undefined, t245031, uint32_t(2)); });
}
}
return undefined;
}
// q8 148265
double f17267(Value v_97912) { 
return Jround((num(v_97912) / 6.0));
}
Value w17267(const Call& c) { (void)c;  return Value(f17267(c[0])); }
// keepRight 148674
Value w17320(const Call& c) { Globals& G = *now_; (void)c;     Value D9_98230 = c[0]; Value T4_98231 = c[1]; Value v_98232 = c[2]; 
Value f3_98233 = get(D9_98230, NM(441), SITE(159037));
(void)({ const Value t246260 = ({ const bool t246259 = !truthy(get(D9_98230, NM(431), SITE(159038))); !t246259 ? Value(t246259) : ({ const bool t246258 = less(get(T4_98231, NM(924), SITE(159039)), Value(0.7), 1); t246258 ? Value(t246258) : ({ const bool t246257 = less(get(T4_98231, NM(924), SITE(159040)), Value(0.2), 1); !t246257 ? Value(t246257) : ({ const Value t246255 = get(T4_98231, NM(183), SITE(159041)); ({ const Value t246256[] = {Value(function(w17321, "", 1, {T4_98231, v_98232}, 2))}; invoke(t246255, NM(55), SITE(159042), t246256, uint32_t(1)); }); }); }); }); }); set(D9_98230, NM(1186), t246260, SITE(159043)); t246260; });
if (truthy(({ const Value t246263 = ({ const Value t246261 = get(D9_98230, NM(1186), SITE(159044)); !truthy(t246261) ? t246261 : get(D9_98230, NM(363), SITE(159045)); }); !truthy(t246263) ? t246263 : Value(({ Value t246262 = get(f3_98233, NM(3787), SITE(159046)); less(t246262, Value(Jmax(6.0, (num(v_98232) * 0.3))), 0); })); }))) {
(void)({ const Value t246264 = D9_98230; invoke(t246264, NM(417), SITE(159047), nullptr, uint32_t(0)); });
}
(void)({ const Value t246269 = ({ const bool t246268 = less(v_98232, Value(0.0), 1); !t246268 ? Value(t246268) : (truthy(get(D9_98230, NM(431), SITE(159054))) ? Value((less(get(D9_98230, NM(854), SITE(159048)), Value(2.6), 0) && ({ Value t246265 = get(f3_98233, NM(12), SITE(159049)); less(t246265, get(G.STOP_674, NM(504), SITE(159050)), 1); }))) : ({ const Value t246267 = get(D9_98230, NM(363), SITE(159051)); !truthy(t246267) ? t246267 : Value((equal(get(f3_98233, NM(520), SITE(159052)), TX(205)) || ({ Value t246266 = get(f3_98233, NM(3787), SITE(159053)); less(t246266, Value((num(v_98232) * 12.0)), 0); }))); })); }); set(T4_98231, NM(933), t246269, SITE(159055)); t246269; });
(void)({ const Value t246270 = (truthy(get(D9_98230, NM(431), SITE(159059))) ? (less(get(D9_98230, NM(854), SITE(159056)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T4_98231, NM(933), SITE(159058))) ? Value(Jmax(0.0, num(get(f3_98233, NM(3787), SITE(159057))))) : ({ 0.0; undefined; }))); set(T4_98231, NM(79), t246270, SITE(159060)); t246270; });
if (truthy(get(T4_98231, NM(933), SITE(159061)))) {
{
(void)({ const bool t246271 = false; set(T4_98231, NM(12), Value(t246271), SITE(159062)); t246271; });
(void)({ const double t246272 = 0.0; set(T4_98231, NM(918), Value(t246272), SITE(159063)); t246272; });
(void)({ const double t246273 = 0.0; set(get(T4_98231, NM(552), SITE(159064)), NM(519), Value(t246273), SITE(159065)); t246273; });
}
}
if (!truthy(({ const Value t246275 = get(T4_98231, NM(933), SITE(159066)); !truthy(t246275) ? t246275 : ({ const Value t246274 = get(D9_98230, NM(431), SITE(159067)); truthy(t246274) ? t246274 : Value(less(get(f3_98233, NM(3787), SITE(159068)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_98234 = null;
for (Walk t246276(get(T4_98231, NM(183), SITE(159069))); t246276.next();) { Value o_98236 = t246276.now();
if (((((less(get(o_98236, NM(114), SITE(159070)), Value(0.0), 1) && !truthy(get(o_98236, NM(523), SITE(159071)))) && less(get(o_98236, NM(53), SITE(159072)), Value(0.6), 0)) && less(get(o_98236, NM(53), SITE(159073)), Value((-1.3)), 1)) && ({ Value t246277 = get(o_98236, NM(77), SITE(159074)); less(t246277, get(T4_98231, NM(77), SITE(159075)), 1); }))) {
{
double d_98237 = ({ double t246280 = ({ Value t246278 = get(o_98236, NM(77), SITE(159076)); (num(t246278) - num(get(T4_98231, NM(77), SITE(159077)))); }); (t246280 - (num(({ Value t246279 = get(o_98236, NM(58), SITE(159078)); add(t246279, get(T4_98231, NM(58), SITE(159079))); })) / 2.0)); });
if (((d_98237 < 90.0) && (!truthy(r_98234) || less(Value(d_98237), get(r_98234, NM(217), SITE(159080)), 0)))) {
(void)(r_98234 = made(SHAPE(2397), {Value(d_98237), get(o_98236, NM(167), SITE(159081))}));
}
}
}
}
return r_98234;
}
// ahead2 149092
Value w17345(const Call& c) { (void)c;     Value a2_98380 = c[0]; Value b_98381 = c[1]; 
return (!truthy(a2_98380) ? b_98381 : ((!truthy(b_98381) || ({ Value t246780 = get(a2_98380, NM(217), SITE(159589)); less(t246780, get(b_98381, NM(217), SITE(159590)), 0); })) ? a2_98380 : b_98381));
}
// waits 149540
Value w17387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3520), SITE(160229)))) {
return made(SHAPE(2222), {get(self, NM(3520), SITE(160230))});
}
return ((!truthy(get(self, NM(1701), SITE(160235))) || !truthy(get(self, NM(119), SITE(160236)))) ? null : (truthy(get(self, NM(1475), SITE(160234))) ? ({ const Value t247321 = get(self, NM(1475), SITE(160231)); invoke(t247321, NM(1588), SITE(160232), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(924), SITE(160233))) ? null : made(SHAPE(2128), {G.START_210}))));
}
// function 150124
Value w17454(const Call& c) { (void)c;   const Value x_98704 = c.fn->held_()[0]; const Value X_98829 = c.fn->held_()[1]; const Value Y_98830 = c.fn->held_()[2];  const Value t248527 = listOf(c[0]); Value a2_98831 = element(t248527, 0.0); Value b_98832 = element(t248527, 1.0); Value k_98833 = c[1]; 
return (truthy(k_98833) ? ({ const Value t248528 = x_98704; ({ const Value t248529[] = {add(X_98829, a2_98831), add(Y_98830, b_98832)}; invoke(t248528, NM(165), SITE(161765), t248529, uint32_t(2)); }); }) : ({ const Value t248530 = x_98704; ({ const Value t248531[] = {add(X_98829, a2_98831), add(Y_98830, b_98832)}; invoke(t248530, NM(166), SITE(161766), t248531, uint32_t(2)); }); }));
}
// act 151564
Value w17564(const Call& c) { (void)c;     Value x_99129 = c[0]; Value k_99130 = c[1]; 
(void)({ Value t249381 = get(x_99129, NM(181), SITE(162463)); ({ const double t249380 = (equal(k_99130, TX(14374)) ? 1.0 : 0.0); set(t249381, NM(1194), Value(t249380), SITE(162464)); t249380; }); });
return undefined;
}
// then 152142
Value w17736(const Call& c) { (void)c;     Value x_99286 = c[0]; Value k_99287 = c[1]; 
return ({ Arr* t249480 = array(3); spread(t249480, (equal(get(get(x_99286, NM(217), SITE(162619)), NM(85), SITE(162620)), TX(2482)) ? listed({listed({TX(14387), TX(15072), TX(14692)})}) : (equal(k_99287, TX(15067)) ? listed({listed({TX(14387), TX(15073), TX(14692)})}) : listed({listed({TX(14387), TX(15074), TX(14692)})})))); t249480->push(listed({TX(1392), TX(15075)})); t249480->push(listed({TX(2), TX(15076)})); Value{t249480}; });
}
// ask 152208
Value w17751(const Call& c) { Globals& G = *now_; (void)c;     Value x_99303 = c[0]; 
return (truthy(({ const Value t249500[] = {x_99303}; call(G.know_4582, undefined, t249500, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2140), TX(15122), TX(15123)}), listed({TX(513), TX(15124), TX(15125)})})}) : null);
}
// log 152348
Value w17797(const Call& c) { (void)c;      
return TX(15317);
}
// function 152409
Value w17813(const Call& c) { (void)c;     Value x_99364 = c[0]; 
return get(get(x_99364, NM(181), SITE(162772)), NM(2005), SITE(162773));
}
// function 152438
Value w17834(const Call& c) { (void)c;     Value x_99386 = c[0]; 
return Value(!truthy(({ Value t249565; t249565 = ({ const Value t249566 = get(x_99386, NM(181), SITE(162824)); if (t249566.none()) goto L249564; get(t249566, NM(2002), SITE(162825)); }); L249564: t249565; })));
}
// his 152888
Value w17883(const Call& c) { (void)c;     Value r_99481 = c[0]; 
return (equal(get(r_99481, NM(3876), SITE(162882)), TX(1346)) ? TX(15344) : TX(15348));
}
// function 153428
Value w17992(const Call& c) { (void)c;     Value q2_99680 = c[0]; 
return Value(equal(get(q2_99680, NM(135), SITE(163152)), TX(1226)));
}
// function 153598
Value w18021(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99729 = c[0]; 
return Value((less(get(get(c2_99729, NM(1696), SITE(163222)), NM(12), SITE(163223)), Value(40.0), 1) && equal(get(({ Value t250159 = G.CARS4_4615; element(t250159, get(c2_99729, NM(110), SITE(163224))); }), NM(56), SITE(163225)), TX(2525))));
}
// hear 153757
Value w18106(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99793 = c[0]; Value id_99794 = c[1]; 
Value l_99795 = ({ const Value t250276 = get(s2_99793, NM(1730), SITE(163319)); ({ const Value t250277[] = {Value(function(w18107, "", 1, {id_99794}, 2))}; invoke(t250276, NM(355), SITE(163320), t250277, uint32_t(1)); }); });
(void)({ const Value t250278[] = {l_99795, TX(15433)}; call(G.need2_4791, undefined, t250278, uint32_t(2)); });
(void)({ const Value t250286 = ({ Arr* t250279 = array(1); spread(t250279, ({ const Value t250280[] = {({ Arr* t250281 = array(2); spread(t250281, get(l_99795, NM(1896), SITE(163321))); spread(t250281, ({ const Value t250284 = ({ const Value t250282 = get(get(l_99795, NM(930), SITE(163322)), NM(1912), SITE(163323)); ({ const Value t250283[] = {Value(function(w18108, "", 1, {}, 2))}; invoke(t250282, NM(52), SITE(163324), t250283, uint32_t(1)); }); }); ({ const Value t250285[] = {Value(function(w18109, "", 1, {}, 2))}; invoke(t250284, NM(16), SITE(163325), t250285, uint32_t(1)); }); })); Value{t250281}; })}; construct(global(NM(454), SITE(163326)), t250280, uint32_t(1)); })); Value{t250279}; }); set(l_99795, NM(1896), t250286, SITE(163327)); t250286; });
(void)({ const bool t250287 = true; set(l_99795, NM(3891), Value(t250287), SITE(163328)); t250287; });
return undefined;
}
// sponsor 154165
Value w18161(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99969 = c[0]; Value k_99970 = c[1]; 
(void)({ const Value t250967[] = {s2_99969}; call(G.free2_4792, undefined, t250967, uint32_t(1)); });
Value o_99971 = ({ Value t250968 = get(s2_99969, NM(1927), SITE(163796)); element(t250968, num(k_99970)); });
(void)({ const Value t250969[] = {({ const Value t250970 = o_99971; !truthy(t250970) ? t250970 : Value(less(lengthOf(get(s2_99969, NM(1928), SITE(163797)), SITE(163798)), Value(2.0), 0)); }), TX(15535)}; call(G.need2_4791, undefined, t250969, uint32_t(2)); });
(void)({ const Value t250971 = get(s2_99969, NM(1928), SITE(163799)); ({ const Value t250972[] = {o_99971}; invoke(t250971, NM(2), SITE(163800), t250972, uint32_t(1)); }); });
(void)({ const Value t250973 = Value(array()); set(s2_99969, NM(1927), t250973, SITE(163801)); t250973; });
(void)f4981(s2_99969, get(o_99971, NM(635), SITE(163802)), TX(3179));
(void)({ const Value t250974[] = {s2_99969, glue({({ const Value t250975[] = {get(o_99971, NM(1506), SITE(163803))}; call(G.cap3_4678, undefined, t250975, uint32_t(1)); }), TX(15536), ({ const Value t250981 = ({ Value t250980 = made(SHAPE(2455), {TX(7442), TX(15341)}); element(t250980, ({ const Value t250976[] = {({ Value t250978; t250978 = ({ const Value t250979 = element(get(s2_99969, NM(1391), SITE(163804)), 0.0); if (t250979.none()) goto L250977; get(t250979, NM(110), SITE(163805)); }); L250977: t250978; })}; call(G.kindOf6_4628, undefined, t250976, uint32_t(1)); })); }); truthy(t250981) ? t250981 : TX(687); }), TX(15537), (truthy(({ const Value t250983 = regex(TX(15539), ""); ({ const Value t250984[] = {get(o_99971, NM(37), SITE(163808))}; invoke(t250983, NM(210), SITE(163809), t250984, uint32_t(1)); }); })) ? get(o_99971, NM(37), SITE(163806)) : add(TX(15538), ({ const Value t250982[] = {get(o_99971, NM(37), SITE(163807))}; call(G.low6_4679, undefined, t250982, uint32_t(1)); }))), TX(15540), get(o_99971, NM(871), SITE(163810)), TX(15541), ({ const Value t250985[] = {get(o_99971, NM(635), SITE(163811))}; call(G.money_4604, undefined, t250985, uint32_t(1)); }), TX(15542), ({ const Value t250986[] = {Value(({ Value t250987 = get(o_99971, NM(863), SITE(163812)); (num(t250987) - num(get(o_99971, NM(635), SITE(163813)))); }))}; call(G.money_4604, undefined, t250986, uint32_t(1)); }), TX(15543)})}; call(G.note_4681, undefined, t250974, uint32_t(2)); });
return undefined;
}
// wet 154450
Value w18186(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100038 = c[0]; 
Value e_100039 = get(s2_100038, NM(2035), SITE(164116));
(void)({ const Value t251354[] = {({ const bool t251362 = ((equal(({ Value t251356; t251356 = ({ const Value t251357 = e_100039; if (t251357.none()) goto L251355; get(t251357, NM(56), SITE(164117)); }); L251355: t251356; }), TX(3229)) && equal(get(e_100039, NM(1756), SITE(164118)), TX(3316))) && equal(({ Value t251359; t251359 = ({ const Value t251360 = get(e_100039, NM(321), SITE(164119)); if (t251360.none()) goto L251358; get(t251360, NM(103), SITE(164120)); }); L251358: t251359; }), TX(3230))); !t251362 ? Value(t251362) : ({ const Value t251361[] = {s2_100038, e_100039}; call(G.roadRubber_4814, undefined, t251361, uint32_t(2)); }); }), TX(15629)}; call(G.need2_4791, undefined, t251354, uint32_t(2)); });
(void)({ const bool t251363 = true; set(e_100039, NM(488), Value(t251363), SITE(164121)); t251363; });
if (!looseEqual(get(get(e_100039, NM(1983), SITE(164122)), NM(2052), SITE(164123)), null)) {
(void)({ Value t251368 = get(e_100039, NM(1983), SITE(164129)); ({ const Value t251367 = ({ const Value t251364[] = {Value(({ Value t251366 = get(get(e_100039, NM(1983), SITE(164124)), NM(2052), SITE(164125)); (num(t251366) * num(({ const Value t251365[] = {get(get(e_100039, NM(1983), SITE(164126)), NM(110), SITE(164127)), get(e_100039, NM(1337), SITE(164128)), TX(14201)}; call(G.over19_4704, undefined, t251365, uint32_t(3)); }))); }))}; call(G.r3_4602, undefined, t251364, uint32_t(1)); }); set(t251368, NM(2052), t251367, SITE(164130)); t251367; }); });
}
(void)({ const Value t251369 = G.A2_4795; ({ const Value t251370[] = {s2_100038}; invoke(t251369, NM(1493), SITE(164131), t251370, uint32_t(1)); }); });
return undefined;
}
// roadRubber 154593
Value w18221(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100106 = c[0]; Value e_100107 = c[1]; 
Value c2_100108 = ({ const Value t251509[] = {s2_100106}; call(G.carOf_4815, undefined, t251509, uint32_t(1)); });
return ({ const Value t251515 = ({ const Value t251514 = ({ const Value t251513 = ({ const Value t251512 = c2_100108; !truthy(t251512) ? t251512 : ({ const Value t251510 = listed({TX(3015), TX(3027)}); ({ const Value t251511[] = {get(get(c2_100108, NM(1696), SITE(164265)), NM(56), SITE(164266))}; invoke(t251510, NM(277), SITE(164267), t251511, uint32_t(1)); }); }); }); !truthy(t251513) ? t251513 : Value(f18222(get(c2_100108, NM(110), SITE(164268)))); }); !truthy(t251514) ? t251514 : get(e_100107, NM(1983), SITE(164269)); }); !truthy(t251515) ? t251515 : Value(f18222(get(get(e_100107, NM(1983), SITE(164270)), NM(110), SITE(164271)))); });
}
// function 155867
Value w18406(const Call& c) { Globals& G = *now_; (void)c;     Value t_100479 = c[0]; 
return glue({get(({ Value t253036 = G.CLASSES_4651; element(t253036, get(t_100479, NM(128), SITE(165835))); }), NM(64), SITE(165836)), TX(16115), get(t_100479, NM(8), SITE(165837))});
}
// lands 155986
Value w18448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS6_4874, SITE(166039))) ? ({ const Value t253241 = G.LANDS6_4874; ({ const Value t253242[] = {Value(function(w18449, "", 1, {}, 2))}; invoke(t253241, NM(16), SITE(166038), t253242, uint32_t(1)); }); }) : listed({TX(35)}));
}
// factors 156156
Value w18469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_100623 = get(get(get(self, NM(3526), SITE(166373)), NM(601), SITE(166374)), NM(1784), SITE(166375)); Value d_100624 = (truthy(({ const Value t253503 = ({ const Value t253502 = r_100623; !truthy(t253502) ? t253502 : Value(!truthy(get(r_100623, NM(412), SITE(166378)))); }); !truthy(t253503) ? t253503 : get(get(r_100623, NM(336), SITE(166379)), NM(1983), SITE(166380)); })) ? ({ const Value t253500 = self; ({ const Value t253501[] = {get(r_100623, NM(336), SITE(166376))}; invoke(t253500, NM(856), SITE(166377), t253501, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_100623) ? listed({listed({Value(52.0), get(get(r_100623, NM(930), SITE(166381)), NM(1394), SITE(166382))}), listed({Value(53.0), get(get(r_100623, NM(930), SITE(166383)), NM(458), SITE(166384))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_100624))))}), listed({Value(76.0), ({ const Value t253504 = get(get(r_100623, NM(930), SITE(166385)), NM(787), SITE(166386)); truthy(t253504) ? t253504 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// result 156212
Value w18480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100665 = c[0]; 
const Value t253571 = get(self, NM(3526), SITE(166498)); needObject(t253571); Value S37_100666 = get(t253571, NM(601), SITE(166499)); Value r_100667 = get(S37_100666, NM(336), SITE(166500)); bool left_100668 = ((!looseEqual(get(r_100667, NM(2052), SITE(166501)), null) || less(lengthOf(get(r_100667, NM(2339), SITE(166502)), SITE(166503)), Value(0.0), 1)) || less(get(t_100665, NM(1755), SITE(166504)), Value(0.4), 1));
return made(SHAPE(2562), {({ const Value t253572 = get(r_100667, NM(2052), SITE(166505)); !t253572.none() ? t253572 : null; }), ({ const Value t253573 = get(r_100667, NM(1862), SITE(166506)); !t253573.none() ? t253573 : null; }), ((left_100668 || less(get(t_100665, NM(1754), SITE(166508)), Value(0.0), 1)) ? get(t_100665, NM(1471), SITE(166507)) : Value(0.0)), get(t_100665, NM(1840), SITE(166509)), get(t_100665, NM(1847), SITE(166510)), get(t_100665, NM(1696), SITE(166511)), Value((less(get(t_100665, NM(1921), SITE(166512)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_100665, NM(2071), SITE(166513)), Value(0.0), 1)), ({ const Value t253574 = get(r_100667, NM(1982), SITE(166514)); truthy(t253574) ? t253574 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_100665, NM(676), SITE(166515))) / 100.0)))), get(get(S37_100666, NM(1784), SITE(166516)), NM(2070), SITE(166517)), get(get(S37_100666, NM(1784), SITE(166518)), NM(3903), SITE(166519)), ({ const Value t253575 = get(self, NM(3526), SITE(166520)); invoke(t253575, NM(3912), SITE(166521), nullptr, uint32_t(0)); })});
}
// function 156807
Value w18515(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100716 = c[0]; 
Value on13_100717 = ({ const Value t253721[] = {get(c2_100716, NM(122), SITE(166678)), get(c2_100716, NM(77), SITE(166679))}; call(G.lampOf2_4899, undefined, t253721, uint32_t(2)); }); Value B12_100718 = get(get(c2_100716, NM(2206), SITE(166680)), NM(88), SITE(166681));
(void)({ const Value t253722 = get(get(c2_100716, NM(633), SITE(166682)), NM(258), SITE(166683)); ({ const Value t253723[] = {Value(function(w18516, "", 2, {c2_100716, B12_100718, on13_100717}, 2))}; invoke(t253722, NM(21), SITE(166684), t253723, uint32_t(1)); }); });
return undefined;
}
// drawing 156920
Value w18550(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_4917;
}
// function 157350
Value w18594(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100945 = c.fn->held_()[0];  Value p2_100947 = c[0]; 
return ({ const Value t254343[] = {p2_100947, made(SHAPE(2570), {get(c2_100945, NM(122), SITE(167300)), get(get(c2_100945, NM(77), SITE(167301)), NM(2260), SITE(167302))})}; call(G.plant2_1549, undefined, t254343, uint32_t(2)); });
}
// S17 157663
Value w18670(const Call& c) { Globals& G = *now_; (void)c;     Value t_101054 = c[0]; Value a2_101055 = c[1]; Value b_101056 = c[2]; 
return ({ const Value t254500[] = {Value(({ double t254501 = (num(t_101054) - num(a2_101055)); (t254501 / (num(b_101056) - num(a2_101055))); }))}; call(G.ease15_4948, undefined, t254500, uint32_t(1)); });
}
// function 158283
Value w18723(const Call& c) { (void)c;   const Value o_101220 = c.fn->held_()[0];  Value p2_101223 = c[0]; 
(void)({ const Value t255021 = p2_101223; ({ const Value t255022[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6164), Value(0.014)}; invoke(t255021, NM(183), SITE(167755), t255022, uint32_t(3)); }); });
(void)({ const Value t255023 = p2_101223; ({ const Value t255024[] = {TX(16347), TX(16348)}; invoke(t255023, NM(217), SITE(167756), t255024, uint32_t(2)); }); });
(void)({ const Value t255025 = p2_101223; ({ const Value t255026[] = {TX(16349), (less(o_101220, Value(0.1), 1) ? TX(16350) : TX(16205))}; invoke(t255025, NM(217), SITE(167757), t255026, uint32_t(2)); }); });
if (less(o_101220, Value(0.1), 1)) {
{
(void)({ const Value t255027 = p2_101223; ({ const Value t255028[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_101220))), Value(0.5)}; invoke(t255027, NM(314), SITE(167758), t255028, uint32_t(6)); }); });
(void)({ const Value t255029 = p2_101223; ({ const Value t255030[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_101220))), Value(1.4)}; invoke(t255029, NM(314), SITE(167759), t255030, uint32_t(6)); }); });
}
}
return undefined;
}
// function 159919
Value w18965(const Call& c) { (void)c;     Value c2_101735 = c[0]; 
return ({ const Value t256399 = c2_101735; ({ const Value t256400[] = {TX(639), Value(function(w18966, "", 1, {c2_101735}, 2))}; invoke(t256399, NM(2212), SITE(168792), t256400, uint32_t(2)); }); });
}
// function 159939
Value w18974(const Call& c) { (void)c;   const Value c2_101748 = c.fn->held_()[0];  Value p_101749 = c[0]; 
(void)({ const Value t256437 = p_101749; ({ const Value t256438[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(210), Value(1.0), Value(0.012)}; invoke(t256437, NM(126), SITE(168831), t256438, uint32_t(7)); }); });
if (truthy(get(get(c2_101748, NM(77), SITE(168832)), NM(3949), SITE(168833)))) {
{
Value d_101750 = ({ const Value t256439 = get(get(c2_101748, NM(77), SITE(168834)), NM(2225), SITE(168835)); truthy(t256439) ? t256439 : construct(global(NM(511), SITE(168836)), nullptr, uint32_t(0)); });
(void)({ const Value t256440 = p_101749; ({ const Value t256441[] = {glue({({ const Value t256442 = d_101750; invoke(t256442, NM(1267), SITE(168837), nullptr, uint32_t(0)); }), TX(115), ({ const Value t256444 = Value(toStr(({ const Value t256443 = d_101750; invoke(t256443, NM(1268), SITE(168838), nullptr, uint32_t(0)); }))); ({ const Value t256445[] = {Value(2.0), TX(10)}; invoke(t256444, NM(987), SITE(168839), t256445, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(16520)}; invoke(t256440, NM(122), SITE(168840), t256441, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_101748, NM(122), SITE(168841))), 1.2) < 0.7)) {
(void)({ const Value t256446 = p_101749; ({ const Value t256447[] = {TX(16521), Value(0.08), Value(0.022), Value(0.05), TX(16520)}; invoke(t256446, NM(122), SITE(168842), t256447, uint32_t(5)); }); });
}
}
return undefined;
}
// function 160469
Value w19066(const Call& c) { (void)c;     Value p4_101974 = c[0]; 
return ({ const Value t257171 = p4_101974; ({ const Value t257172[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(3994)}; invoke(t257171, NM(126), SITE(169324), t257172, uint32_t(5)); }); });
}
// low7 160878
Value w19144(const Call& c) { (void)c;     Value d_102189 = c[0]; 
return (equal(get(d_102189, NM(135), SITE(169638)), TX(1285)) ? made(SHAPE(2612), {Value((-0.05)), Value(true)}) : (equal(get(d_102189, NM(135), SITE(169637)), TX(2585)) ? made(SHAPE(2612), {Value((-0.025)), Value(true)}) : (equal(get(d_102189, NM(135), SITE(169636)), TX(4394)) ? made(SHAPE(2613), {Value(0.035)}) : Value(object()))));
}
// function 161377
Value w19176(const Call& c) { (void)c;   const Value c2_102275 = c.fn->held_()[0];  Value n3_102276 = c[0]; 
return ({ const Value t257846[] = {({ const Value t257847 = c2_102275; ({ const Value t257848[] = {n3_102276, add(n3_102276, Value(2.0))}; invoke(t257847, NM(211), SITE(169720), t257848, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(169719)), undefined, t257846, uint32_t(2)); });
}
// function 162423
Value w19260(const Call& c) { (void)c;   const Value t0_102504 = c.fn->held_()[0];  Value q2_102505 = c[0]; 
return listed({Value((num(add(t0_102504, q2_102505)) - 0.02)), TX(626), Value(0.0), Value(0.2)});
}
// function 162595
Value w19309(const Call& c) { (void)c;   const Value x_102652 = c.fn->held_()[0]; const Value t_102655 = c.fn->held_()[1];  Value p_102657 = c[0]; 
(void)({ const Value t258668 = p_102657; ({ const Value t258669[] = {Value((num(x_102652) - 0.38)), Value(1.02), Value(function(w19310, "", 1, {}, 2)), Value(0.35)}; invoke(t258668, NM(431), SITE(170378), t258669, uint32_t(4)); }); });
{ double n3_102659 = 0.0;
for (; (n3_102659 < 4.0); (n3_102659 = (n3_102659 + 1.0))) {
{
Value u_102660 = f58(t_102655, 2.4, n3_102659, Value(4.0), undefined);
(void)({ const Value t258671 = p_102657; ({ const Value t258672[] = {Value(({ double t258673 = (num(x_102652) - 0.56); (t258673 - (num(u_102660) * 0.04)); })), Value((1.06 - (num(u_102660) * 0.5))), Value(0.005), Value(0.014), TX(3727), Value(0.0)}; invoke(t258671, NM(216), SITE(170379), t258672, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 162596
Value w19310(const Call& c) { (void)c;     Value p2_102658 = c[0]; 
(void)({ const Value t258674 = p2_102658; ({ const Value t258675[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1735), Value(1.0), Value(0.02)}; invoke(t258674, NM(126), SITE(170380), t258675, uint32_t(7)); }); });
(void)({ const Value t258676 = p2_102658; ({ const Value t258677[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1735), Value(0.02)}; invoke(t258676, NM(255), SITE(170381), t258677, uint32_t(3)); }); });
return undefined;
}
// function 162641
Value w19328(const Call& c) { (void)c;      
return Value(1.0);
}
// draw 163733
Value w19477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_103076 = ({ Value t260221; t260221 = ({ const Value t260222 = get(self, NM(77), SITE(171890)); if (t260222.none()) goto L260220; invoke(t260222, NM(1188), SITE(171891), nullptr, uint32_t(0)); }); L260220: t260221; });
if ((!truthy(x_103076) || !truthy(get(self, NM(419), SITE(171892))))) {
return undefined;
}
(void)({ const Value t260223 = self; ({ const Value t260224[] = {x_103076, get(get(self, NM(77), SITE(171893)), NM(4), SITE(171894)), get(get(self, NM(77), SITE(171895)), NM(182), SITE(171896)), get(get(self, NM(77), SITE(171897)), NM(217), SITE(171898))}; invoke(t260223, NM(267), SITE(171899), t260224, uint32_t(4)); }); });
return undefined;
}
// low9 163779
Value f19483(Value f3_103121, Value p_103103, Value X_103104, Value V3_103083, bool marta_103096, Value k_103085) { 
return ({ const Value t260513 = p_103103; ({ const Value t260514[] = {({ const Value t260515[] = {Value(0.0)}; call(X_103104, undefined, t260515, uint32_t(1)); }), Value(({ Value t260516 = get(V3_103083, NM(8), SITE(172147)); (num(t260516) - ((marta_103096 ? 0.13 : 0.2) * num(k_103085))); })), f3_103121}; invoke(t260513, NM(53), SITE(172148), t260514, uint32_t(3)); }); });
}
// function 163845
Value w19498(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_103092 = c.fn->held_()[0];  Value p2_103157 = c[0]; 
return f5321(p2_103157, get(self, NM(122), SITE(172182)), s2_103092);
}
// function 164049
Value w19536(const Call& c) { (void)c;   const Value app_103268 = c.fn->held_()[0];   
return ({ Value t260819; t260819 = ({ const Value t260820 = app_103268; const Value t260821 = get(t260820, NM(2103), SITE(172457)); if (t260821.none()) goto L260818; call(t260821, t260820, nullptr, uint32_t(0)); }); L260818: t260819; });
}
// page2 164613
Value w19634(const Call& c) { (void)c;     Value p_103520 = c[0]; Value x_103521 = c[1]; Value y_103522 = c[2]; Value d_103523 = c[3]; Value u_103524 = c[4]; 
(void)({ const Value t261354 = p_103520; ({ const Value t261355[] = {Value((num(x_103521) - 3.0)), Value((num(y_103522) - 1.3)), Value(6.0), Value(4.0), TX(16821), Value(0.0)}; invoke(t261354, NM(126), SITE(172953), t261355, uint32_t(6)); }); });
(void)({ const Value t261356 = p_103520; ({ const Value t261357[] = {x_103521, y_103522, Value(function(w19635, "", 1, {d_103523, u_103524}, 2)), Value((-0.03))}; invoke(t261356, NM(431), SITE(172954), t261357, uint32_t(4)); }); });
return undefined;
}
// frame 164816
Value w19663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t261545 = listOf(c[0]); Value m3_103595 = element(t261545, 0.0); Value y_103596 = element(t261545, 1.0); Value z_103597 = element(t261545, 2.0); 
Value V3_103598 = get(self, NM(2206), SITE(173107)); Value X_103599 = ({ const Value t261546 = V3_103598; ({ const Value t261547[] = {m3_103595}; invoke(t261546, NM(83), SITE(173108), t261547, uint32_t(1)); }); }); double Y_103600 = ({ Value t261548 = get(V3_103598, NM(8), SITE(173109)); (num(t261548) - (num(y_103596) * num(get(V3_103598, NM(135), SITE(173110))))); });
(void)(z_103597 = Value(({ Value t261550 = z_103597; Jmin(num(t261550), (({ Value t261549 = get(V3_103598, NM(4), SITE(173111)); (num(t261549) / num(get(V3_103598, NM(135), SITE(173112)))); }) / 0.7)); })));
return made(SHAPE(2656), {z_103597, ({ const Value t261551[] = {X_103599, Value(({ double t261552 = (num(get(V3_103598, NM(4), SITE(173113))) / 2.0); (t261552 / num(z_103597)); })), Value(({ Value t261554 = get(V3_103598, NM(4), SITE(173114)); (num(t261554) - ({ double t261553 = (num(get(V3_103598, NM(4), SITE(173115))) / 2.0); (t261553 / num(z_103597)); })); }))}; call(G.clamp45_5276, undefined, t261551, uint32_t(3)); }), ({ const Value t261555[] = {Value(Y_103600), Value(({ double t261556 = (num(get(V3_103598, NM(182), SITE(173116))) / 2.0); (t261556 / num(z_103597)); })), Value(({ Value t261558 = get(V3_103598, NM(182), SITE(173117)); (num(t261558) - ({ double t261557 = (num(get(V3_103598, NM(182), SITE(173118))) / 2.0); (t261557 / num(z_103597)); })); }))}; call(G.clamp45_5276, undefined, t261555, uint32_t(3)); })});
}
// shop2 165534
Value f19770(double a2_104028, double w_104029, double h4_104030, Value c2_104031, Value name_104032, Value d_104033, Value p_104024) { 
(void)({ const Value t262721 = p_104024; ({ const Value t262722[] = {Value(a2_104028), Value(0.12), Value(w_104029), Value(h4_104030), c2_104031}; invoke(t262721, NM(126), SITE(173774), t262722, uint32_t(5)); }); });
{ double y_104034 = 3.2;
for (; (y_104034 < (h4_104030 - 0.6)); (void)(y_104034 = (y_104034 + 1.5))) {
{ double q2_104035 = 0.5;
for (; (q2_104035 < (w_104029 - 0.8)); (void)(q2_104035 = (q2_104035 + 1.3))) {
{
(void)({ const Value t262725 = p_104024; ({ const Value t262726[] = {Value(((a2_104028 + q2_104035) - 0.06)), Value((y_104034 - 0.1)), Value(0.92), Value(0.08), TX(17021), Value(0.0)}; invoke(t262725, NM(126), SITE(173775), t262726, uint32_t(6)); }); });
(void)({ const Value t262727 = p_104024; ({ const Value t262728[] = {Value((a2_104028 + q2_104035)), Value(y_104034), Value(0.8), Value(1.05), TX(16875), TX(17030), Value(0.0), Value(0.03)}; invoke(t262727, NM(126), SITE(173776), t262728, uint32_t(8)); }); });
(void)({ const Value t262729 = p_104024; ({ const Value t262730[] = {listed({listed({Value(((a2_104028 + q2_104035) + 0.4)), Value(y_104034)}), listed({Value(((a2_104028 + q2_104035) + 0.4)), Value((y_104034 + 1.05))})}), TX(17013), Value(0.035)}; invoke(t262729, NM(183), SITE(173777), t262730, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t262731 = p_104024; ({ const Value t262732[] = {Value((a2_104028 + 0.25)), Value(2.35), Value((w_104029 - 0.5)), Value(0.42), d_104033}; invoke(t262731, NM(126), SITE(173778), t262732, uint32_t(5)); }); });
(void)({ const Value t262733 = p_104024; ({ const Value t262734[] = {name_104032, Value((a2_104028 + (w_104029 / 2.0))), Value(2.45), Value(0.27), TX(3998)}; invoke(t262733, NM(122), SITE(173779), t262734, uint32_t(5)); }); });
(void)({ const Value t262735 = p_104024; ({ const Value t262736[] = {Value((a2_104028 + 0.35)), Value(0.5), Value((w_104029 - 1.6)), Value(1.75), TX(17031)}; invoke(t262735, NM(126), SITE(173780), t262736, uint32_t(5)); }); });
{ double y_104036 = 0.62;
for (; (y_104036 < 2.2); (void)(y_104036 = (y_104036 + 0.13))) {
(void)({ const Value t262738 = p_104024; ({ const Value t262739[] = {listed({listed({Value((a2_104028 + 0.35)), Value(y_104036)}), listed({Value(((a2_104028 + w_104029) - 1.25)), Value(y_104036)})}), TX(17032), Value(0.016)}; invoke(t262738, NM(183), SITE(173781), t262739, uint32_t(3)); }); });
} }
(void)({ const Value t262740 = p_104024; ({ const Value t262741[] = {Value(((a2_104028 + w_104029) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17033)}; invoke(t262740, NM(126), SITE(173782), t262741, uint32_t(5)); }); });
return undefined;
}
// curve4 165715
Value w19791(const Call& c) { (void)c;     Value f3_104115 = c[0]; 
return ({ const Value t262873 = global(NM(154), SITE(173884)); ({ const Value t262874[] = {made(SHAPE(11), {Value(70.0)}), Value(function(w19792, "", 2, {f3_104115}, 2))}; invoke(t262873, NM(100), SITE(173885), t262874, uint32_t(2)); }); });
}
// function 165966
Value w19822(const Call& c) { (void)c;   const Value t_104178 = c.fn->held_()[0];  const Value t263232 = listOf(c[0]); Value a2_104179 = element(t263232, 0.0); Value d_104180 = element(t263232, 1.0); 
return Value((less(t_104178, a2_104179, 3) && less(t_104178, add(a2_104179, d_104180), 0)));
}
// function 166530
Value w19882(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_104532 = num(c.fn->held_()[0]); const double mouth2_104535 = num(c.fn->held_()[1]); const double rot_104533 = num(c.fn->held_()[2]);  Value p_104561 = c[0]; 
return ({ const Value t264165 = p_104561; ({ const Value t264166[] = {Value(0.0), Value(0.0), Value(function(w19883, "", 1, {Value(h4_104532), Value(mouth2_104535), self}, 2)), Value(rot_104533)}; invoke(t264165, NM(431), SITE(175043), t264166, uint32_t(4)); }); });
}
// function 166982
Value w19949(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_104766 = c.fn->held_()[0]; const double gap3_104767 = num(c.fn->held_()[1]); const Value p_104764 = c.fn->held_()[2]; const Value size2_104768 = c.fn->held_()[3];  const Value t264692 = listOf(c[0]); Value at14_104769 = element(t264692, 0.0); Value what_104770 = element(t264692, 1.0); Value v_104771 = element(t264692, 2.0); Value i_104772 = c[1]; 
double u_104773 = (num(get(self, NM(122), SITE(175456))) - num(at14_104769));
if ((u_104773 <= 0.0)) {
return undefined;
}
double a2_104774 = ({ double t264694 = ({ double t264693 = (G.WIDE13_5372 / 2.0); (t264693 + ((num(i_104772) - ((num(n3_104766) - 1.0) / 2.0)) * gap3_104767)); }); (t264694 - (less(n3_104766, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_104775 = ({ Value t264698 = ({ const Value t264695 = self; ({ const Value t264696[] = {Value(a2_104774)}; invoke(t264695, NM(48), SITE(175457), t264696, uint32_t(1)); }); }); add(t264698, Value((0.14 * (1.0 - num(({ const Value t264697[] = {Value(u_104773), Value(0.0), Value(0.24)}; call(G.st3_5370, undefined, t264697, uint32_t(3)); })))))); }); double sway2_104776 = (truthy(get(self, NM(523), SITE(175458))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_104773))) * std::cos((u_104773 * 8.5))) * (truthy(Jmod(num(i_104772), 2.0)) ? 1.0 : (-1.0)))); const Value t264699 = listOf(G.SLIP_5379); Value w_104777 = element(t264699, 0.0); Value h4_104778 = element(t264699, 1.0); double lean5_104779 = ((num(({ const Value t264700[] = {Value(8.0), i_104772}; call(G.hash_226, undefined, t264700, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t264701 = p_104764; ({ const Value t264702[] = {Value((a2_104774 + 0.004)), Value((num(y_104775) - 0.004)), Value(function(w19950, "", 1, {w_104777, h4_104778}, 2)), Value((sway2_104776 + lean5_104779))}; invoke(t264701, NM(431), SITE(175459), t264702, uint32_t(4)); }); });
(void)({ const Value t264703 = p_104764; ({ const Value t264704[] = {Value(a2_104774), y_104775, Value(function(w19951, "", 1, {w_104777, h4_104778, i_104772, what_104770, size2_104768, v_104771, self}, 2)), Value((sway2_104776 + lean5_104779))}; invoke(t264703, NM(431), SITE(175460), t264704, uint32_t(4)); }); });
return undefined;
}
// board8 167619
Value w20038(const Call& c) { Globals& G = *now_; (void)c;     Value p_105196 = c[0]; Value w_105197 = c[1]; Value h4_105198 = c[2]; Value t265644 = c[3]; if (t265644.undef()) t265644 = Value(0.0); Value y_105199 = t265644; 
(void)({ const Value t265645 = p_105196; ({ const Value t265646[] = {Value((-0.05)), Value((num(y_105199) - 0.05)), add(w_105197, Value(0.1)), add(h4_105198, Value(0.1)), TX(17305), Value(0.0)}; invoke(t265645, NM(126), SITE(175993), t265646, uint32_t(6)); }); });
{ double i_105200 = 0.0;
for (; ({ double t265648 = (i_105200 * 0.19); less(Value(t265648), add(h4_105198, Value(0.1)), 0); }); (i_105200 = (i_105200 + 1.0))) {
{
(void)({ const Value t265649 = p_105196; ({ const Value t265650[] = {listed({listed({Value(0.0), add(y_105199, Value((i_105200 * 0.19)))}), listed({w_105197, add(y_105199, Value((i_105200 * 0.19)))})}), TX(17306), Value(0.004)}; invoke(t265649, NM(183), SITE(175994), t265650, uint32_t(3)); }); });
{ double n3_105201 = 0.0;
for (; (n3_105201 < 9.0); (n3_105201 = (n3_105201 + 1.0))) {
{
double a2_105202 = (num(({ const Value t265652[] = {Value(i_105200), Value(n3_105201)}; call(G.hash_226, undefined, t265652, uint32_t(2)); })) * num(w_105197)); Value b_105203 = ({ Value t265654 = add(add(y_105199, Value((i_105200 * 0.19))), Value(0.02)); add(t265654, Value((0.15 * num(({ const Value t265653[] = {Value(i_105200), Value(n3_105201), Value(2.0)}; call(G.hash_226, undefined, t265653, uint32_t(3)); }))))); });
(void)({ const Value t265655 = p_105196; ({ const Value t265656[] = {listed({listed({Value(a2_105202), b_105203}), listed({Value(((a2_105202 + 0.1) + (0.2 * num(({ const Value t265657[] = {Value(i_105200), Value(n3_105201), Value(3.0)}; call(G.hash_226, undefined, t265657, uint32_t(3)); }))))), add(b_105203, Value(0.004))})}), TX(17307), Value(0.0025)}; invoke(t265655, NM(183), SITE(175995), t265656, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 167998
Value w20095(const Call& c) { (void)c;     Value p2_105363 = c[0]; 
{ double i_105364 = 0.0;
for (; (i_105364 < 4.0); (i_105364 = (i_105364 + 1.0))) {
(void)({ const Value t266094 = p2_105363; ({ const Value t266095[] = {Value(0.0), Value(0.0), Value(function(w20096, "", 1, {}, 2)), Value((0.5 - (i_105364 * 0.28)))}; invoke(t266094, NM(431), SITE(176181), t266095, uint32_t(4)); }); });
} }
return undefined;
}
// live 168312
Value w20144(const Call& c) { (void)c;      
return Value(0.0);
}
// cousin 168519
Value w20183(const Call& c) { (void)c;     Value q2_105592 = c[0]; 
return made(SHAPE(2737), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4403), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4520), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4520), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4408), Value((-5.0)), Value(0.5)})}), Value(function(w20184, "back", 3, {}, 2)), Value(function(w20187, "live", 2, {}, 2))});
}
// function 168716
Value w20214(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105667 = c[0]; 
(void)({ const Value t267017 = p2_105667; ({ const Value t267018[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t267017, NM(315), SITE(176523), t267018, uint32_t(4)); }); });
(void)({ const Value t267019 = p2_105667; ({ const Value t267020[] = {Value(0.0), Value(0.0), Value(0.058), TX(4073), G.INK20_5413, Value(0.004)}; invoke(t267019, NM(112), SITE(176524), t267020, uint32_t(6)); }); });
(void)({ const Value t267021 = p2_105667; ({ const Value t267022[] = {Value(0.0), Value(0.0), Value(0.047), TX(17493), G.INK20_5413, Value(0.002)}; invoke(t267021, NM(112), SITE(176525), t267022, uint32_t(6)); }); });
(void)({ const Value t267023 = p2_105667; ({ const Value t267024[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4073), Value(0.013)}; invoke(t267023, NM(175), SITE(176526), t267024, uint32_t(7)); }); });
(void)({ const Value t267025 = p2_105667; ({ const Value t267026[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(17494), Value(0.004)}; invoke(t267025, NM(175), SITE(176527), t267026, uint32_t(7)); }); });
return undefined;
}
// X 168827
Value w20235(const Call& c) { (void)c;   const Value P14_105725 = c.fn->held_()[0]; const Value cx_105722 = c.fn->held_()[1]; const double M7_105718 = num(c.fn->held_()[2]);  Value a2_105726 = c[0]; 
return Value((num(add(Value((num(a2_105726) - num(get(P14_105725, NM(128), SITE(176664))))), cx_105722)) * M7_105718));
}
// over 170806
Value w20550(const Call& c) { Globals& G = *now_; (void)c;     Value p_106685 = c[0]; Value t_106686 = c[1]; 
(void)({ const Value t269692 = p_106685; ({ const Value t269693[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t269692, NM(314), SITE(177819), t269693, uint32_t(6)); }); });
{ double i_106687 = 0.0;
for (; (i_106687 < 6.0); (i_106687 = (i_106687 + 1.0))) {
{
double u_106688 = Jmod(num(({ double t269696 = (num(t_106686) * 0.12); add(Value(t269696), ({ const Value t269695[] = {Value(i_106687), Value(5.0)}; call(G.hash_226, undefined, t269695, uint32_t(2)); })); })), 1.0);
(void)({ const Value t269697 = p_106685; ({ const Value t269698[] = {Value((1.1 + (0.7 * num(({ const Value t269699[] = {Value(i_106687), Value(1.0)}; call(G.hash_226, undefined, t269699, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_106688))), Value(0.006), glue({TX(1481), Value((0.6 * (1.0 - u_106688))), TX(21)}), Value(0.0)}; invoke(t269697, NM(112), SITE(177820), t269698, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 171048
Value w20600(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106846 = c[0]; 
(void)({ const Value t270083 = p2_106846; ({ const Value t270084[] = {TX(18012), TX(3722), G.INK21_5468, Value(0.003)}; invoke(t270083, NM(217), SITE(178012), t270084, uint32_t(4)); }); });
{ double i_106847 = 0.0;
for (; (i_106847 < 4.0); (i_106847 = (i_106847 + 1.0))) {
(void)({ const Value t270086 = p2_106846; ({ const Value t270087[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_106847 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_106847 * 0.022)))})}), TX(18013), Value(0.004)}; invoke(t270086, NM(183), SITE(178013), t270087, uint32_t(3)); }); });
} }
return undefined;
}
// function 172215
Value w20815(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107340 = c[0]; 
return glue({TX(18223), get(c2_107340, NM(49), SITE(179826)), TX(18224), ({ const Value t271945[] = {({ const Value t271946[] = {get(c2_107340, NM(110), SITE(179827))}; call(G.ours2_4624, undefined, t271946, uint32_t(1)); })}; call(G.h3_5544, undefined, t271945, uint32_t(1)); }), TX(4841)});
}
// function 173917
Value w21096(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273705[] = {Value((-1.0))}; call(G.next2_5746, undefined, t273705, uint32_t(1)); });
}
// lit 174962
Value w21319(const Call& c) { Globals& G = *now_; (void)c;     Value l_108013 = c[0]; 
if (equal(G.sheet9_5780, TX(18512))) {
(void)({ const Value t274876 = ({ const Value t274874 = G.shEl_5783; ({ const Value t274875[] = {TX(18944)}; invoke(t274874, NM(2372), SITE(182600), t274875, uint32_t(1)); }); }); ({ const Value t274877[] = {Value(function(w21320, "", 1, {l_108013}, 2))}; invoke(t274876, NM(21), SITE(182601), t274877, uint32_t(1)); }); });
}
return undefined;
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)f34, "townfolk.js:31 one"},
{(const void*)w62, "flow.js:16 function"},
{(const void*)f96, "leafwork.js:28 P14"},
{(const void*)f250, "alpsview.js:168 fronts"}, {(const void*)w250, "alpsview.js:168 fronts"},
{(const void*)f270, "germanyland.js:81 hut2"}, {(const void*)w270, "germanyland.js:81 hut2"},
{(const void*)w281, "germanyland.js:114 r"},
{(const void*)f304, "road.js:55 build9"}, {(const void*)w304, "road.js:55 build9"},
{(const void*)f402, "road.js:52 owns"},
{(const void*)f403, "road.js:53 headingAt"},
{(const void*)f449, "road.js:225 q2"},
{(const void*)w452, "road.js:252 fuelStop"},
{(const void*)f556, "figure.js:200 ln"},
{(const void*)w594, "figure.js:211 book"},
{(const void*)w596, "figure.js:211 loot"},
{(const void*)f680, "fauna.js:196 necks"},
{(const void*)f699, "fauna.js:283 leg3"},
{(const void*)f716, "wildkin.js:48 hands2"},
{(const void*)w809, "roadstop.js:34 function"},
{(const void*)w817, "roadstop.js:37 function"},
{(const void*)w846, "restplace.js:22 function"},
{(const void*)w1027, "stationlocal.js:125 function"},
{(const void*)w1037, "stationlocal.js:131 function"},
{(const void*)w1195, "stationwild.js:55 function"},
{(const void*)w1283, "stationrest.js:59 function"},
{(const void*)w1308, "stationrest.js:71 function"},
{(const void*)g1409, "stationmoon.js:19 function"}, {(const void*)w1409, "stationmoon.js:19 function"},
{(const void*)w1413, "stationmoon.js:20 function"},
{(const void*)g1429, "stationmoon.js:28 function"}, {(const void*)w1429, "stationmoon.js:28 function"},
{(const void*)f1542, "bodylight.js:24 Y"},
{(const void*)w1602, "carart.js:1237 function"},
{(const void*)w1643, "carart.js:1361 function"},
{(const void*)f1725, "clouds.js:179 heaven"},
{(const void*)w1902, "roadpaint.js:75 function"},
{(const void*)w1942, "light.js:111 function"},
{(const void*)f1982, "roadview.js:227 r"},
{(const void*)w2039, "roadview.js:411 function"},
{(const void*)f2043, "roadview.js:419 all6"},
{(const void*)w2044, "roadview.js:419 function"},
{(const void*)w2051, "roadview.js:427 function"},
{(const void*)w2119, "roadview.js:580 function"},
{(const void*)w2247, "roadview.js:183 get"},
{(const void*)w2296, "roadview.js:312 function"},
{(const void*)f2336, "roadview.js:784 at14"},
{(const void*)w2380, "alpsland.js:71 r"},
{(const void*)w2498, "nevadaland.js:118 function"},
{(const void*)f2543, "nevadacanyon.js:37 top2"},
{(const void*)f2552, "nevadacanyon.js:54 parapet"},
{(const void*)f2582, "nevadacity.js:159 rail"},
{(const void*)w2654, "africaview.js:133 function"},
{(const void*)f2679, "stalls.js:46 smoke3"},
{(const void*)f2705, "asiaview.js:81 lo"},
{(const void*)w2726, "asiaview.js:116 function"},
{(const void*)f2780, "asiaview.js:411 cables"},
{(const void*)f2900, "floridaview.js:91 lev"},
{(const void*)w2994, "floridacity.js:38 function"},
{(const void*)f3014, "moonlock.js:61 downs"},
{(const void*)w3074, "mooncity.js:66 tone"},
{(const void*)f3390, "japankit.js:144 path4"},
{(const void*)f3443, "japantokyo.js:81 baybridge"},
{(const void*)w3467, "japantokyo.js:135 function"},
{(const void*)f3578, "japansights.js:42 plaza"}, {(const void*)w3578, "japansights.js:42 plaza"},
{(const void*)f3724, "portal.js:40 back5"},
{(const void*)w3804, "fans.js:31 function"},
{(const void*)w3831, "sites.js:313 function"},
{(const void*)w3844, "sites.js:320 function"},
{(const void*)w3882, "mend.js:19 function"},
{(const void*)w3932, "form3.js:39 function"},
{(const void*)w3969, "form3.js:139 function"},
{(const void*)f4023, "form3.js:129 put42"},
{(const void*)w4161, "meet.js:10 z"},
{(const void*)f4228, "meet.js:127 V3"},
{(const void*)f4269, "tokyo.js:41 O2"},
{(const void*)w4314, "skin.js:10 function"},
{(const void*)f4603, "traffic.js:438 stripes2"},
{(const void*)f4664, "rear.js:19 rearOf"},
{(const void*)w4899, "builder.js:53 function"},
{(const void*)w4904, "builder.js:57 idle"},
{(const void*)w5084, "career.js:690 function"},
{(const void*)w5218, "career.js:1058 function"},
{(const void*)w5269, "shoprudy.js:39 function"},
{(const void*)w5310, "shopmarta.js:18 function"},
{(const void*)w5424, "shopollie.js:141 at"},
{(const void*)w5577, "shopshed.js:128 at"},
{(const void*)w5581, "shopshed.js:130 function"},
{(const void*)w5635, "shopshed.js:208 fx"},
{(const void*)w5741, "shoppaint.js:31 view"},
{(const void*)w5771, "shopacts.js:29 at"},
{(const void*)w5887, "shopdeal.js:26 function"},
{(const void*)f5916, "shopdeal.js:111 filmOf2"},
{(const void*)w5946, "shopbig.js:34 function"},
{(const void*)w5957, "shopbig.js:52 at"},
{(const void*)w6043, "main.js:189 function"},
{(const void*)f6046, "main.js:210 pedal"},
{(const void*)w6172, "draw.js:115 function"},
{(const void*)w6248, "draw.js:266 function"},
{(const void*)w6278, "dials2.js:38 function"},
{(const void*)w6303, "dials2.js:105 back"},
{(const void*)w6451, "dials.js:25 heat"},
{(const void*)w6519, "dials.js:138 figs"},
{(const void*)w6527, "dials.js:145 lin"},
{(const void*)w6592, "dials.js:297 live"},
{(const void*)w6695, "dials.js:445 pos"},
{(const void*)w6721, "dials.js:500 place"},
{(const void*)w6750, "dials.js:582 lights"},
{(const void*)w6904, "report.js:18 function"},
{(const void*)w6939, "ready.js:10 parts2"},
{(const void*)w7025, "built.js:10 lotOf"},
{(const void*)w7072, "leafwork.js:12 box"},
{(const void*)w7330, "alpsview.js:72 function"},
{(const void*)w7513, "germanyland.js:43 slab"},
{(const void*)w7568, "germanyland.js:174 function"},
{(const void*)w7577, "germanyregions.js:7 autumn"},
{(const void*)w7655, "germanylittles.js:105 bonfire"},
{(const void*)w7658, "germanylittles.js:111 breakdown"},
{(const void*)w7675, "europe.js:24 function"},
{(const void*)w7748, "roadhorn.js:21 honk"},
{(const void*)w7801, "roadfast.js:62 function"},
{(const void*)w7833, "roadclose.js:41 function"},
{(const void*)w7970, "roadround.js:14 sees"},
{(const void*)w7984, "traffic.js:23 wish"},
{(const void*)w8114, "figure.js:84 head"},
{(const void*)w8132, "figure.js:102 toss"},
{(const void*)w8222, "roadbeasts.js:33 reach2"},
{(const void*)w8263, "roadside.js:78 function"},
{(const void*)w8273, "roadside.js:94 bay"},
{(const void*)w8420, "restplace.js:70 lid"},
{(const void*)w8426, "stationlocal.js:9 function"},
{(const void*)w8527, "stationplays.js:98 stop"},
{(const void*)w8782, "stationlife.js:262 cooler"},
{(const void*)w8879, "roadherd.js:65 function"},
{(const void*)w8883, "carlines.js:69 constructor"},
{(const void*)w8908, "paint.js:76 function"},
{(const void*)w8950, "carart.js:1266 kitOf3"},
{(const void*)w9000, "carart.js:1336 function"},
{(const void*)w9056, "shopthings.js:1 ease"},
{(const void*)w9133, "roadage.js:81 function"},
{(const void*)w9209, "cloudpaint.js:64 function"},
{(const void*)w9212, "cloudpaint.js:82 cas"},
{(const void*)w9303, "weather.js:76 pick"},
{(const void*)w9352, "wild.js:44 ground"},
{(const void*)w9358, "wild.js:56 chair"},
{(const void*)w9362, "wild.js:65 paper"},
{(const void*)w9597, "shopwrecks.js:6 hex2"},
{(const void*)w9617, "shopwrecks.js:77 function"},
{(const void*)w9696, "light.js:21 tintOf"},
{(const void*)w9706, "light.js:47 function"},
{(const void*)w9722, "light.js:187 get"},
{(const void*)w9734, "stills.js:21 drop"},
{(const void*)f9776, "roadview.js:115 arm3"},
{(const void*)w9830, "alpssights.js:42 function"},
{(const void*)f9861, "alpssights.js:92 ink"},
{(const void*)f9862, "alpssights.js:92 way3"},
{(const void*)w9883, "alpsvillage.js:13 function"},
{(const void*)w9920, "alpsvillage.js:80 squares2"},
{(const void*)w10071, "alps.js:45 function"},
{(const void*)w10081, "alps.js:79 room"},
{(const void*)w10104, "nevadaview.js:17 glow"},
{(const void*)w10217, "nevadaview.js:278 hitcher"},
{(const void*)w10230, "nevadaview.js:295 nosedown"},
{(const void*)w10299, "nevadaland.js:106 LIT3"},
{(const void*)w10373, "lap.js:11 broad"},
{(const void*)w10438, "nevadasights.js:73 stripmall"},
{(const void*)w10515, "nevadasights.js:159 function"},
{(const void*)w10523, "nevadalittles.js:9 chair"},
{(const void*)w10528, "nevadalittles.js:12 out5"},
{(const void*)w10556, "nevadalittles.js:42 stargazers"},
{(const void*)w10688, "nevadacity.js:14 ring"},
{(const void*)w10735, "nevadacity.js:144 over32"},
{(const void*)w10901, "africalittles.js:65 function"},
{(const void*)w10903, "africalittles.js:67 donkeycart"},
{(const void*)w10941, "africaview.js:5 inside6"},
{(const void*)f11023, "africaview.js:80 q2"},
{(const void*)w11093, "africamarket.js:23 function"},
{(const void*)w11104, "africamarket.js:31 function"},
{(const void*)f11106, "africamarket.js:33 pot"},
{(const void*)w11147, "asiaview.js:13 lines"},
{(const void*)w11184, "asiaview.js:53 banyan"},
{(const void*)w11185, "asiaview.js:53 fern"},
{(const void*)w11404, "asiaplaces.js:235 oxcart"},
{(const void*)w11437, "africaplaces.js:24 function"},
{(const void*)w11474, "africaplaces.js:148 rosehouses"},
{(const void*)w11479, "africaplaces.js:154 marabout"},
{(const void*)w11491, "africaplaces.js:166 function"},
{(const void*)w11536, "africaplaces.js:223 function"},
{(const void*)w11723, "asia.js:96 species"},
{(const void*)w11812, "floridaview.js:181 seaplane"},
{(const void*)w11964, "floridaplaces.js:149 regatta"},
{(const void*)w11996, "floridaplaces.js:181 function"},
{(const void*)w12051, "floridaplaces.js:233 function"},
{(const void*)w12071, "floridaplaces.js:251 faded2"},
{(const void*)w12129, "floridacity.js:42 terrace3"},
{(const void*)f12136, "floridacity.js:48 r"},
{(const void*)w12163, "florida.js:46 function"},
{(const void*)w12174, "florida.js:65 function"},
{(const void*)w12204, "florida.js:154 function"},
{(const void*)f12276, "moonstamp.js:56 r"},
{(const void*)w12306, "moontown.js:13 css4"},
{(const void*)w12406, "mooncity.js:14 remember"},
{(const void*)w12468, "mooncity.js:242 ground"},
{(const void*)w12565, "moonstation.js:23 function"},
{(const void*)w12633, "dreamview.js:122 ropeway"},
{(const void*)w12638, "dreamview.js:126 rocketgarden"},
{(const void*)w12665, "dreamview.js:192 function"},
{(const void*)w12681, "japankit.js:7 dayOf2"},
{(const void*)w12684, "japankit.js:10 pen6"},
{(const void*)f12792, "japantokyo.js:35 q2"},
{(const void*)w12800, "japantokyo.js:153 neon"},
{(const void*)w12964, "japanlittles.js:40 rail"},
{(const void*)w12979, "japanlittles.js:61 function"},
{(const void*)w12998, "japanlittles.js:80 function"},
{(const void*)w13021, "japanlittles.js:102 dango"},
{(const void*)w13049, "japanlittles.js:131 deerpark"},
{(const void*)w13115, "japan.js:19 hills3"},
{(const void*)f13236, "rails.js:28 frost"},
{(const void*)f13251, "rails.js:62 r"}, {(const void*)w13251, "rails.js:62 r"},
{(const void*)w13292, "sites.js:20 r"},
{(const void*)w13312, "sites.js:45 lorry"},
{(const void*)w13450, "sites.js:284 build"},
{(const void*)w13519, "moon.js:8 fogAt"},
{(const void*)w13558, "moon.js:62 veil"},
{(const void*)w13676, "moon.js:155 crane"},
{(const void*)f13761, "moon.js:207 Y"},
{(const void*)w13840, "houses.js:9 hintOf"},
{(const void*)w13861, "meet.js:1 wall"},
{(const void*)w13898, "cast.js:17 go"},
{(const void*)w13946, "scene.js:29 function"},
{(const void*)w14029, "scene.js:118 function"},
{(const void*)f14054, "scene.js:135 put6"},
{(const void*)w14140, "scene.js:221 function"},
{(const void*)w14227, "scene.js:342 place"},
{(const void*)w14245, "sky.js:44 herd"},
{(const void*)f14259, "sky.js:73 r"},
{(const void*)w14366, "traffic.js:130 back"},
{(const void*)w14423, "traffic.js:249 back"},
{(const void*)w14486, "traffic.js:343 tops"},
{(const void*)w14624, "traffic.js:595 first"},
{(const void*)w14632, "traffic.js:606 nose"},
{(const void*)w14638, "traffic.js:612 back"},
{(const void*)w14643, "traffic.js:619 back"},
{(const void*)w14711, "eight.js:16 ring3"},
{(const void*)w14728, "eight.js:202 dash"},
{(const void*)w14816, "young.js:46 tube6"},
{(const void*)w14857, "young.js:495 rear"},
{(const void*)w14878, "young.js:678 dash"},
{(const void*)w15046, "cars3.js:7 wood2"},
{(const void*)f15307, "out.js:60 bx2"},
{(const void*)f15309, "out.js:62 ring6"},
{(const void*)w15333, "maker.js:25 car3"},
{(const void*)w15341, "maker.js:40 paintSky"},
{(const void*)w15402, "herd.js:40 A_"},
{(const void*)w15422, "moonview.js:47 stamp"},
{(const void*)w15605, "view.js:73 function"},
{(const void*)w15687, "room.js:49 pillar"},
{(const void*)w15692, "room.js:52 function"},
{(const void*)w15702, "room.js:68 function"},
{(const void*)w15759, "icons.js:28 door"},
{(const void*)w15891, "scene.js:89 function"},
{(const void*)w16005, "scene.js:484 canopy"},
{(const void*)f16014, "scene.js:536 gone2"},
{(const void*)w16016, "scene.js:544 sail"},
{(const void*)w16017, "scene.js:553 car"},
{(const void*)w16103, "crash.js:108 engine"},
{(const void*)w16124, "ride.js:17 function"},
{(const void*)w16223, "profile.js:5 function"},
{(const void*)w16279, "garage.js:65 function"},
{(const void*)w16360, "crowd.js:225 seated"},
{(const void*)w16430, "surroundlife.js:18 function"},
{(const void*)w16446, "surroundlife.js:34 function"},
{(const void*)w16470, "surroundlife.js:59 function"},
{(const void*)w16612, "surroundlife.js:203 function"},
{(const void*)w16654, "surround.js:43 function"},
{(const void*)w16832, "surround.js:235 function"},
{(const void*)f16947, "station.js:162 F6"},
{(const void*)w17050, "announcer.js:67 function"},
{(const void*)w17101, "announcer.js:110 reply"},
{(const void*)w17225, "venue.js:61 lay"},
{(const void*)f17267, "venue.js:123 q8"}, {(const void*)w17267, "venue.js:123 q8"},
{(const void*)w17320, "roaddock.js:14 keepRight"},
{(const void*)w17345, "roadaid.js:52 ahead2"},
{(const void*)w17387, "tour.js:60 waits"},
{(const void*)w17454, "tour.js:199 function"},
{(const void*)w17564, "story.js:39 act"},
{(const void*)w17736, "story.js:347 then"},
{(const void*)w17751, "story.js:368 ask"},
{(const void*)w17797, "story.js:442 log"},
{(const void*)w17813, "story.js:486 function"},
{(const void*)w17834, "story.js:516 function"},
{(const void*)w17883, "career.js:170 his"},
{(const void*)w17992, "career.js:407 function"},
{(const void*)w18021, "career.js:485 function"},
{(const void*)w18106, "career.js:552 hear"},
{(const void*)w18161, "career.js:592 sponsor"},
{(const void*)w18186, "career.js:627 wet"},
{(const void*)w18221, "career.js:667 roadRubber"},
{(const void*)w18406, "career.js:1047 function"},
{(const void*)w18448, "careerrun.js:36 lands"},
{(const void*)w18469, "careerrun.js:83 factors"},
{(const void*)w18480, "careerrun.js:102 result"},
{(const void*)w18515, "shoprudy.js:63 function"},
{(const void*)w18550, "shopmarta.js:1 drawing"},
{(const void*)w18594, "shopmarta.js:40 function"},
{(const void*)w18670, "shopollie.js:5 S17"},
{(const void*)w18723, "shopollie.js:103 function"},
{(const void*)w18965, "shophome.js:93 function"},
{(const void*)w18974, "shophome.js:96 function"},
{(const void*)w19066, "shopshed.js:52 function"},
{(const void*)w19144, "shopshed.js:149 low7"},
{(const void*)w19176, "shoppaint.js:8 function"},
{(const void*)w19260, "shoplife.js:31 function"},
{(const void*)w19309, "shoplife.js:46 function"},
{(const void*)w19310, "shoplife.js:46 function"},
{(const void*)w19328, "shoplife.js:55 function"},
{(const void*)w19477, "shop.js:77 draw"},
{(const void*)f19483, "shop.js:84 low9"},
{(const void*)w19498, "shop.js:93 function"},
{(const void*)w19536, "shopview.js:18 function"},
{(const void*)w19634, "shopbig.js:47 page2"},
{(const void*)w19663, "shopfilm.js:31 frame"},
{(const void*)f19770, "firstplaces.js:144 shop2"},
{(const void*)w19791, "firstevening.js:29 curve4"},
{(const void*)w19822, "firstevening.js:77 function"},
{(const void*)w19882, "firstevening.js:179 function"},
{(const void*)w19949, "tin.js:97 function"},
{(const void*)w20038, "weekcard.js:54 board8"},
{(const void*)w20095, "weekcard.js:112 function"},
{(const void*)w20144, "weekcard.js:144 live"},
{(const void*)w20183, "weekcard.js:172 cousin"},
{(const void*)w20214, "weekcard.js:189 function"},
{(const void*)w20235, "weekcard.js:208 X"},
{(const void*)w20550, "storyart.js:195 over"},
{(const void*)w20600, "storyart.js:213 function"},
{(const void*)w20815, "careerview.js:180 function"},
{(const void*)w21096, "main.js:301 function"},
{(const void*)w21319, "main.js:500 lit"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
