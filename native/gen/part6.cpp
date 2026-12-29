#include "game.hpp"
// function 520
Value w2(const Call& c) { Globals& G = *now_; (void)c;     const Value t33 = listOf(c[0]); Value k_6200 = element(t33, 0.0); Value p_6201 = element(t33, 1.0); 
return ({ const bool t34 = (less(p_6201, Value(0.0), 1) && less(p_6201, Value(1.0), 0)); !t34 ? Value(t34) : element(G.SHAPES_36, k_6200); });
}
// gust 7520
Value f48(Value s2_6505, double n3_6506, double way2_6507, double seed2_6508, Value f3_6509) { Globals& G = *now_; 
{ Box* j_6510 = box(Value(0.0));
for (bool t417 = false;; t417 = true) { if (t417) { j_6510 = box(j_6510->v); (j_6510->v = Value((num(j_6510->v) + 1.0)));
 } if (!less(j_6510->v, Value(n3_6506), 0)) break;
{
double pace5_6511 = (0.72 + (0.56 * num(({ const Value t418[] = {Value(seed2_6508), j_6510->v, Value(1.0)}; call(G.hash_29, undefined, t418, uint32_t(3)); })))); Value p_6512 = ({ double t422 = ({ double t420 = (num(s2_6505) * pace5_6511); (t420 / (way2_6507 * (0.85 + (0.4 * num(({ const Value t419[] = {Value(seed2_6508), j_6510->v, Value(2.0)}; call(G.hash_29, undefined, t419, uint32_t(3)); })))))); }); add(Value(t422), ({ const Value t421[] = {Value(seed2_6508), j_6510->v, Value(3.0)}; call(G.hash_29, undefined, t421, uint32_t(3)); })); }); double k_6513 = std::floor(num(p_6512));
(void)({ const Value t423[] = {Value((num(p_6512) - k_6513)), Value(pace5_6511), Value(function(w49, "", 1, {Value(seed2_6508), Value(reinterpret_cast<uint64_t>(j_6510), 0), Value(k_6513)}, 2)), j_6510->v}; call(f3_6509, undefined, t423, uint32_t(4)); });
}
} }
return undefined;
}
// function 8426
Value w121(const Call& c) { (void)c;   const Value Y_7088 = c.fn->held_()[0];  Value d_7108 = c[0]; Value i_7109 = c[1]; 
return add(element(Y_7088, i_7109), d_7108);
}
// function 8510
Value w124(const Call& c) { (void)c;   const Value o_7149 = c.fn->held_()[0];  Value R3_7169 = c[0]; 
return Value((truthy(({ const Value t1457 = o_7149; ({ const Value t1458[] = {R3_7169}; invoke(t1457, NM(10), SITE(935), t1458, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 10415
Value w184(const Call& c) { (void)c;     Value q2_7717 = c[0]; 
return Value(less(element(q2_7717, 1.0), Value(10.0), 0));
}
// build7 16635
Value f252(Value id_8317, Box* REG_8253, Box* seed2_8250, Box* NAMES12_8255, Box* land_8252, Box* N8_8268, Box* journeys9_8260, Box* JOURNEYS_8254, Box* levels_8261, Box* wished_8274, Box* owners_8277) { Globals& G = *now_; 
Value c2_8318 = f322(id_8317, N8_8268, journeys9_8260, JOURNEYS_8254, seed2_8250); Value R3_8319 = element(REG_8253->v, get(c2_8318, NM(67), SITE(2440))); Value r_8320 = ({ const Value t3759[] = {seed2_8250->v, add(Value(100.0), get(c2_8318, NM(78), SITE(2441))), get(c2_8318, NM(327), SITE(2442))}; call(G.dice2_516, undefined, t3759, uint32_t(3)); }); Value n3_8321 = f323(c2_8318, journeys9_8260, JOURNEYS_8254, seed2_8250); Value L2_8322 = get(c2_8318, NM(190), SITE(2443)); Value Ha_8323 = f337(c2_8318, levels_8261, wished_8274, REG_8253, journeys9_8260, JOURNEYS_8254, seed2_8250); Value Hb_8324 = f337(n3_8321, levels_8261, wished_8274, REG_8253, journeys9_8260, JOURNEYS_8254, seed2_8250); Value out7_8325 = ({ Obj* t3760 = object(4); copyInto(t3760, c2_8318); t3760->put(NM(1), id_8317); t3760->put(NM(65), R3_8319); t3760->put(NM(82), add(get(c2_8318, NM(324), SITE(2444)), L2_8322)); Value{t3760}; });
(void)({ const Value t3763 = ({ const Value t3761 = r_8320; ({ const Value t3762[] = {get(R3_8319, NM(385), SITE(2445))}; invoke(t3761, NM(266), SITE(2446), t3762, uint32_t(1)); }); }); set(out7_8325, NM(386), t3763, SITE(2447)); t3763; });
if (truthy(get(R3_8319, NM(387), SITE(2448)))) {
(void)({ const Value t3764 = TX(161); set(out7_8325, NM(386), t3764, SITE(2449)); t3764; });
}
double lim9_8326 = (num((equal(get(out7_8325, NM(386), SITE(2452)), TX(161)) ? Value(Jmin(num(get(R3_8319, NM(252), SITE(2450))), 4.5)) : get(R3_8319, NM(252), SITE(2451)))) / 100.0); Value Kc_8327 = get(R3_8319, NM(388), SITE(2453)); Value Ks_8328 = get(R3_8319, NM(389), SITE(2454)); double mean_8329 = ((num(Hb_8324) - num(Ha_8323)) / num(L2_8322));
Box* peak3_8330 = box(Value(0.0)); Box* top2_8331 = box(Value(0.0)); Value foot7_8332 = listed({Value(0.0), Value(0.0)}); Box* trend_8333 = box(undefined);
if (truthy(get(R3_8319, NM(390), SITE(2455)))) {
{
const Value t3765 = get(R3_8319, NM(390), SITE(2456)); needObject(t3765); Value sl_8378 = get(t3765, NM(391), SITE(2457)); Value rm_8379 = get(t3765, NM(392), SITE(2458)); Value pk_8380 = get(t3765, NM(393), SITE(2459));
(void)(top2_8331->v = Value((num(L2_8322) * num(({ const Value t3766[] = {Value(0.46), Value(0.54), call(r_8320, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t3766, uint32_t(3)); })))));
Value slope2_8381 = listed({({ Arr* t3767 = array(2); spread(t3767, sl_8378); t3767->push(call(r_8320, undefined, nullptr, uint32_t(0))); const Value t3767r = call(G.mix_26, undefined, t3767->a, uint32_t(t3767->n)); keep(t3767); t3767r; }), ({ Arr* t3768 = array(2); spread(t3768, sl_8378); t3768->push(call(r_8320, undefined, nullptr, uint32_t(0))); const Value t3768r = call(G.mix_26, undefined, t3768->a, uint32_t(t3768->n)); keep(t3768); t3768r; })}); Value room7_8382 = listed({Value((num(top2_8331->v) - num(rm_8379))), Value(((num(L2_8322) - num(top2_8331->v)) - num(rm_8379)))});
(void)(peak3_8330->v = Value(({ Value t3772 = ({ Arr* t3769 = array(2); spread(t3769, pk_8380); t3769->push(call(r_8320, undefined, nullptr, uint32_t(0))); const Value t3769r = call(G.mix_26, undefined, t3769->a, uint32_t(t3769->n)); keep(t3769); t3769r; }); Value t3773 = add(Ha_8323, Value(({ Value t3770 = element(slope2_8381, 0.0); (num(t3770) * num(element(room7_8382, 0.0))); }))); Jmin(Jmin(num(t3772), num(t3773)), num(add(Hb_8324, Value(({ Value t3771 = element(slope2_8381, 1.0); (num(t3771) * num(element(room7_8382, 1.0))); }))))); })));
Value run9_8383 = listed({Value(({ double t3774 = (num(peak3_8330->v) - num(Ha_8323)); (t3774 / num(element(slope2_8381, 0.0))); })), Value(({ double t3775 = (num(peak3_8330->v) - num(Hb_8324)); (t3775 / num(element(slope2_8381, 1.0))); }))});
(void)(foot7_8332 = listed({Value(({ Value t3776 = top2_8331->v; (num(t3776) - num(element(run9_8383, 0.0))); })), ({ Value t3777 = top2_8331->v; add(t3777, element(run9_8383, 1.0)); })}));
(void)(trend_8333->v = Value(function(w255, "trend", 1, {Value(reinterpret_cast<uint64_t>(top2_8331), 0), Ha_8323, Value(reinterpret_cast<uint64_t>(peak3_8330), 0), run9_8383, Hb_8324}, 2)));
}
} else {
if (truthy(get(R3_8319, NM(394), SITE(2460)))) {
{
Value V3_8389 = get(R3_8319, NM(395), SITE(2461)); double a2_8391 = ({ double t3778 = f256(Ha_8323, V3_8389, R3_8319); Jmin(t3778, (num(L2_8322) * 0.45)); }); double b_8392 = ({ double t3779 = f256(Hb_8324, V3_8389, R3_8319); Jmin(t3779, (num(L2_8322) * 0.45)); });
(void)(trend_8333->v = Value(function(w257, "trend", 1, {V3_8389, Ha_8323, Value(a2_8391), Hb_8324, L2_8322, Value(b_8392)}, 2)));
}
} else {
{
Value level2_8395 = (truthy(({ const Value t3780 = get(R3_8319, NM(66), SITE(2462)); truthy(t3780) ? t3780 : get(R3_8319, NM(15), SITE(2463)); })) ? Value((num(add(Ha_8323, Hb_8324)) / 2.0)) : f325(c2_8318, REG_8253, seed2_8250)); double bulge_8396 = ((num(level2_8395) - (num(add(Ha_8323, Hb_8324)) / 2.0)) * 1.9);
(void)(trend_8333->v = Value(function(w258, "trend", 1, {L2_8322, Ha_8323, Hb_8324, Value(bulge_8396)}, 2)));
}
}
}
Value floor9_8334 = ({ const Value t3781 = get(R3_8319, NM(396), SITE(2464)); !t3781.none() ? t3781 : Value(20.0); });
Value X_8336 = listed({Value(0.0)});
while (less(({ const Value t3782 = X_8336; ({ const Value t3783[] = {Value((-1.0))}; invoke(t3782, NM(6), SITE(2465), t3783, uint32_t(1)); }); }), L2_8322, 0)) {
(void)({ const Value t3784 = X_8336; ({ const Value t3785[] = {({ Value t3790 = ({ Value t3788 = ({ const Value t3786 = X_8336; ({ const Value t3787[] = {Value((-1.0))}; invoke(t3786, NM(6), SITE(2466), t3787, uint32_t(1)); }); }); add(t3788, element(get(R3_8319, NM(370), SITE(2467)), 0.0)); }); add(t3790, Value((({ Value t3789 = element(get(R3_8319, NM(370), SITE(2468)), 1.0); (num(t3789) * (-std::log((1.0 - (0.97 * num(call(r_8320, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t3784, NM(5), SITE(2469), t3785, uint32_t(1)); }); });
}
double k_8337 = (num(L2_8322) / num(({ const Value t3791 = X_8336; ({ const Value t3792[] = {Value((-1.0))}; invoke(t3791, NM(6), SITE(2470), t3792, uint32_t(1)); }); })));
{ double i_8400 = 1.0;
for (; ({ double t3794 = i_8400; less(Value(t3794), lengthOf(X_8336, SITE(2471)), 0); }); (i_8400 = (i_8400 + 1.0))) {
(void)({ const Value t3795 = X_8336; const Value t3796 = Value(i_8400); const Value t3797 = element(t3795, t3796); const double t3798 = (num(t3797) * k_8337); put(t3795, t3796, Value(t3798)); t3798; });
} }
(void)({ const Value t3799 = L2_8322; put(X_8336, Value((num(lengthOf(X_8336, SITE(2472))) - 1.0)), t3799); t3799; });
double m3_8338 = (num(lengthOf(X_8336, SITE(2473))) - 1.0);
Value ga_8340 = ({ const Value t3800[] = {Value(((mean_8329 + ({ double t3801 = (num(Ha_8323) - num(f337(f324(c2_8318, journeys9_8260, JOURNEYS_8254, seed2_8250), levels_8261, wished_8274, REG_8253, journeys9_8260, JOURNEYS_8254, seed2_8250))); (t3801 / num(get(f324(c2_8318, journeys9_8260, JOURNEYS_8254, seed2_8250), NM(190), SITE(2474)))); })) / 2.0)), Value((-f260(f324(c2_8318, journeys9_8260, JOURNEYS_8254, seed2_8250), c2_8318, REG_8253))), Value(f260(f324(c2_8318, journeys9_8260, JOURNEYS_8254, seed2_8250), c2_8318, REG_8253))}; call(G.clamp_25, undefined, t3800, uint32_t(3)); }); Value gb_8341 = ({ const Value t3802[] = {Value(((mean_8329 + ({ double t3803 = (num(f337(f323(n3_8321, journeys9_8260, JOURNEYS_8254, seed2_8250), levels_8261, wished_8274, REG_8253, journeys9_8260, JOURNEYS_8254, seed2_8250)) - num(Hb_8324)); (t3803 / num(get(n3_8321, NM(190), SITE(2475)))); })) / 2.0)), Value((-f260(c2_8318, n3_8321, REG_8253))), Value(f260(c2_8318, n3_8321, REG_8253))}; call(G.clamp_25, undefined, t3802, uint32_t(3)); });
Value H5_8342 = ({ const Value t3804 = X_8336; ({ const Value t3805[] = {Value(function(w261, "", 2, {L2_8322, floor9_8334, Value(reinterpret_cast<uint64_t>(trend_8333), 0), R3_8319, Value(reinterpret_cast<uint64_t>(seed2_8250), 0), id_8317}, 2))}; invoke(t3804, NM(41), SITE(2476), t3805, uint32_t(1)); }); });
if (truthy(get(R3_8319, NM(390), SITE(2477)))) {
{
Box* b_8406 = box(Value(0.0));
(void)({ const Value t3806 = X_8336; ({ const Value t3807[] = {Value(function(w262, "", 2, {Value(reinterpret_cast<uint64_t>(top2_8331), 0), X_8336, Value(reinterpret_cast<uint64_t>(b_8406), 0)}, 2))}; invoke(t3806, NM(12), SITE(2478), t3807, uint32_t(1)); }); });
(void)({ Value t3809 = b_8406->v; ({ const Value t3808 = peak3_8330->v; put(H5_8342, t3809, t3808); t3808; }); });
(void)(top2_8331->v = element(X_8336, b_8406->v));
}
}
(void)({ const Value t3810 = Ha_8323; put(H5_8342, Value(0.0), t3810); t3810; });
(void)({ const Value t3811 = Hb_8324; put(H5_8342, Value(m3_8338), t3811); t3811; });
(void)({ const Value t3812 = add(Ha_8323, Value((num(ga_8340) * num(element(X_8336, 1.0))))); put(H5_8342, Value(1.0), t3812); t3812; });
(void)({ const double t3813 = (num(Hb_8324) - (num(gb_8341) * (num(L2_8322) - num(element(X_8336, (m3_8338 - 1.0)))))); put(H5_8342, Value((m3_8338 - 1.0)), Value(t3813)); t3813; });
Value G14_8343 = ({ const Value t3814[] = {Value(m3_8338)}; construct(global(NM(397), SITE(2479)), t3814, uint32_t(1)); }); Value E2_8344 = ({ const Value t3815[] = {Value((m3_8338 + 1.0))}; construct(global(NM(397), SITE(2480)), t3815, uint32_t(1)); });

{ double round13_8415 = 0.0;
for (; (round13_8415 < 60.0); (round13_8415 = (round13_8415 + 1.0))) {
{
(void)f264(0.985, m3_8338, lim9_8326, X_8336, H5_8342);
(void)f263(m3_8338, H5_8342, X_8336, G14_8343);
double tight2_8416 = 0.0;
{ double i_8417 = 1.0;
for (; (i_8417 < m3_8338); (i_8417 = (i_8417 + 1.0))) {
{
double A3_8418 = (({ Value t3818 = element(G14_8343, i_8417); (num(t3818) - num(element(G14_8343, (i_8417 - 1.0)))); }) * 100.0); double need3_8419 = ((1.5 * num(((A3_8418 < 0.0) ? Kc_8327 : Ks_8328))) * std::fabs(A3_8418)); double have2_8420 = ({ double t3821 = ({ Value t3819 = element(X_8336, i_8417); (num(t3819) - num(element(X_8336, (i_8417 - 1.0)))); }); Jmin(t3821, ({ Value t3820 = element(X_8336, (i_8417 + 1.0)); (num(t3820) - num(element(X_8336, i_8417))); })); });
if ((need3_8419 > (have2_8420 * 1.0001))) {
{
(tight2_8416 = (tight2_8416 + 1.0));
double u_8421 = ({ double t3824 = ({ Value t3822 = element(X_8336, i_8417); (num(t3822) - num(element(X_8336, (i_8417 - 1.0)))); }); (t3824 / ({ Value t3823 = element(X_8336, (i_8417 + 1.0)); (num(t3823) - num(element(X_8336, (i_8417 - 1.0)))); })); }); Value chord_8422 = ({ const Value t3825[] = {element(H5_8342, (i_8417 - 1.0)), element(H5_8342, (i_8417 + 1.0)), Value(u_8421)}; call(G.mix_26, undefined, t3825, uint32_t(3)); }); double q2_8423 = (1.0 - ((0.97 * have2_8420) / need3_8419));
if (((i_8417 > 1.0) && (i_8417 < (m3_8338 - 1.0)))) {
(void)({ double t3828 = i_8417; ({ const Value t3827 = ({ const Value t3826[] = {element(H5_8342, i_8417), chord_8422, Value(q2_8423)}; call(G.mix_26, undefined, t3826, uint32_t(3)); }); put(H5_8342, Value(t3828), t3827); t3827; }); });
} else {
if (((i_8417 == 1.0) && (m3_8338 > 3.0))) {
(void)({ const Value t3833 = ({ const Value t3829[] = {element(H5_8342, 2.0), ({ Value t3832 = element(H5_8342, 1.0); add(t3832, Value(({ Value t3831 = element(G14_8343, 0.0); (num(t3831) * ({ Value t3830 = element(X_8336, 2.0); (num(t3830) - num(element(X_8336, 1.0))); })); }))); }), Value(q2_8423)}; call(G.mix_26, undefined, t3829, uint32_t(3)); }); put(H5_8342, Value(2.0), t3833); t3833; });
} else {
if ((m3_8338 > 3.0)) {
(void)({ const Value t3838 = ({ const Value t3834[] = {element(H5_8342, (m3_8338 - 2.0)), Value(({ Value t3837 = element(H5_8342, (m3_8338 - 1.0)); (num(t3837) - ({ Value t3836 = element(G14_8343, (m3_8338 - 1.0)); (num(t3836) * ({ Value t3835 = element(X_8336, (m3_8338 - 1.0)); (num(t3835) - num(element(X_8336, (m3_8338 - 2.0)))); })); })); })), Value(q2_8423)}; call(G.mix_26, undefined, t3834, uint32_t(3)); }); put(H5_8342, Value((m3_8338 - 2.0)), t3838); t3838; });
}
}
}
}
}
}
} }
if (!truthy(tight2_8416)) {
break;
}
}
} }
(void)f264(0.985, m3_8338, lim9_8326, X_8336, H5_8342);
(void)f263(m3_8338, H5_8342, X_8336, G14_8343);
{ double i_8424 = 1.0;
for (; (i_8424 < m3_8338); (i_8424 = (i_8424 + 1.0))) {
{
double A3_8425 = (std::fabs(({ Value t3840 = element(G14_8343, i_8424); (num(t3840) - num(element(G14_8343, (i_8424 - 1.0)))); })) * 100.0); Value K_8426 = (({ Value t3841 = element(G14_8343, i_8424); less(t3841, element(G14_8343, (i_8424 - 1.0)), 0); }) ? Kc_8327 : Ks_8328); double have2_8427 = ({ double t3844 = ({ Value t3842 = element(X_8336, i_8424); (num(t3842) - num(element(X_8336, (i_8424 - 1.0)))); }); Jmin(t3844, ({ Value t3843 = element(X_8336, (i_8424 + 1.0)); (num(t3843) - num(element(X_8336, i_8424))); })); });
(void)({ double t3849 = i_8424; ({ const double t3848 = (num(({ const Value t3845[] = {Value(({ double t3847 = ((1.5 * num(K_8426)) * A3_8425); (t3847 * num(({ const Value t3846[] = {Value(1.0), Value(2.2), call(r_8320, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t3846, uint32_t(3)); }))); })), Value(Jmin(120.0, have2_8427)), Value(have2_8427)}; call(G.clamp_25, undefined, t3845, uint32_t(3)); })) / 2.0); put(E2_8344, Value(t3849), Value(t3848)); t3848; }); });
}
} }
(void)({ const Value t3850 = global(NM(2), SITE(2481)); ({ const Value t3851[] = {out7_8325, made(SHAPE(39), {X_8336, H5_8342, G14_8343, E2_8344, Value(m3_8338), top2_8331->v, peak3_8330->v})}; invoke(t3850, NM(400), SITE(2482), t3851, uint32_t(2)); }); });
Value humps_8347 = Value(array());
Value high4_8349 = Value(function(w266, "high4", 1, {humps_8347, Value(m3_8338), X_8336, E2_8344, H5_8342, G14_8343}, 2));
(void)({ const Value t3852 = high4_8349; set(out7_8325, NM(401), t3852, SITE(2483)); t3852; });
Value arcs_8350 = Value(array()); Value want_8351 = listed({Value(f351(c2_8318, seed2_8250)), Value(f351(n3_8321, seed2_8250))}); double turn4_8352 = ({ Value t3853 = element(want_8351, 1.0); (num(t3853) - num(element(want_8351, 0.0))); }); double tail3_8353 = Jmin(2400.0, (num(L2_8322) * 0.3)); double stop2_8354 = ((num(L2_8322) - tail3_8353) - 60.0);
Value x_8355 = Value(200.0); double psi_8356 = 0.0; Value side7_8357 = ({ const Value t3854 = r_8320; invoke(t3854, NM(353), SITE(2484), nullptr, uint32_t(0)); }); double pins_8358 = 0.0;
while (true) {
{
Value pin_8444 = ({ const Value t3881 = ({ const Value t3873 = ({ const Value t3866 = ({ const Value t3860 = get(R3_8319, NM(390), SITE(2485)); !truthy(t3860) ? t3860 : Value(({ Value t3859 = x_8355; less(t3859, ({ const Value t3858 = ({ Value t3856; t3856 = ({ const Value t3857 = get(get(R3_8319, NM(390), SITE(2486)), NM(402), SITE(2487)); if (t3857.none()) goto L3855; element(t3857, 0.0); }); L3855: t3856; }); !t3858.none() ? t3858 : Value(6000.0); }), 1); })); }); !truthy(t3866) ? t3866 : Value(({ double t3865 = (num(L2_8322) - num(x_8355)); less(Value(t3865), ({ const Value t3864 = ({ Value t3862; t3862 = ({ const Value t3863 = get(get(R3_8319, NM(390), SITE(2488)), NM(402), SITE(2489)); if (t3863.none()) goto L3861; element(t3863, 0.0); }); L3861: t3862; }); !t3864.none() ? t3864 : Value(7000.0); }), 1); })); }); !truthy(t3873) ? t3873 : Value(({ double t3872 = std::fabs(({ Value t3867 = x_8355; (num(t3867) - num(top2_8331->v)); })); less(Value(t3872), ({ const Value t3871 = ({ Value t3869; t3869 = ({ const Value t3870 = get(get(R3_8319, NM(390), SITE(2490)), NM(402), SITE(2491)); if (t3870.none()) goto L3868; element(t3870, 1.0); }); L3868: t3869; }); !t3871.none() ? t3871 : Value(1300.0); }), 1); })); }); !truthy(t3881) ? t3881 : ({ const bool t3880 = (pins_8358 > 0.0); t3880 ? Value(t3880) : ({ const Value t3874 = r_8320; ({ const Value t3875[] = {({ const Value t3879 = ({ Value t3877; t3877 = ({ const Value t3878 = get(get(R3_8319, NM(390), SITE(2492)), NM(402), SITE(2493)); if (t3878.none()) goto L3876; element(t3878, 2.0); }); L3876: t3877; }); !t3879.none() ? t3879 : Value(0.16); })}; invoke(t3874, NM(403), SITE(2494), t3875, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t3882 = pin_8444; !truthy(t3882) ? t3882 : Value(!truthy(pins_8358)); }))) {
(void)(pins_8358 = (2.0 + std::floor((num(call(r_8320, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_8444)) {
(pins_8358 = (pins_8358 - 1.0));
} else {
(void)(pins_8358 = 0.0);
}
Value rad2_8445 = (truthy(pin_8444) ? ({ const Value t3883 = r_8320; ({ const Value t3884[] = {Value(13.0), Value(19.0)}; invoke(t3883, NM(404), SITE(2495), t3884, uint32_t(2)); }); }) : Value(({ Value t3887 = element(get(R3_8319, NM(97), SITE(2496)), 0.0); (num(t3887) * ({ double t3886 = ({ Value t3885 = element(get(R3_8319, NM(97), SITE(2497)), 1.0); (num(t3885) / num(element(get(R3_8319, NM(97), SITE(2498)), 0.0))); }); Jpow(t3886, num(call(r_8320, undefined, nullptr, uint32_t(0)))); })); }))); double want2_8446 = (turn4_8352 * num(({ const Value t3888[] = {Value((num(x_8355) / stop2_8354))}; call(G.clamp_25, undefined, t3888, uint32_t(1)); }))); double err_8447 = (want2_8446 - psi_8356); Value free4_8448 = (truthy(pin_8444) ? side7_8357 : ((std::fabs(err_8447) > 0.5) ? Value(Jsign(err_8447)) : (truthy(({ const Value t3889 = r_8320; ({ const Value t3890[] = {Value(0.62)}; invoke(t3889, NM(403), SITE(2499), t3890, uint32_t(1)); }); })) ? Value((-num(side7_8357))) : side7_8357)));
(void)(side7_8357 = free4_8448);
Value angle_8449 = (truthy(pin_8444) ? ({ const Value t3891 = r_8320; ({ const Value t3892[] = {Value(2.5), Value(3.0)}; invoke(t3891, NM(404), SITE(2500), t3892, uint32_t(2)); }); }) : Value(({ double t3896 = ({ Value t3895 = ({ const Value t3893 = r_8320; ({ const Value t3894[] = {Value(0.1), Value(0.62)}; invoke(t3893, NM(404), SITE(2501), t3894, uint32_t(2)); }); }); (num(t3895) * (truthy(get(R3_8319, NM(405), SITE(2502))) ? 1.6 : 1.0)); }); Jmin(t3896, (900.0 / num(rad2_8445))); }))); Value ramp_8450 = (truthy(pin_8444) ? Value(14.0) : ({ const Value t3897[] = {Value((num(rad2_8445) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp_25, undefined, t3897, uint32_t(3)); })); double len_8451 = ({ double t3899 = ({ double t3898 = ((num(angle_8449) * num(rad2_8445)) - num(ramp_8450)); Jmax(t3898, (num(ramp_8450) * 0.2)); }); (t3899 + (2.0 * num(ramp_8450))); });
if (less(add(x_8355, Value(len_8451)), Value(stop2_8354), 1)) {
break;
}
(void)({ const Value t3900 = arcs_8350; ({ const Value t3901[] = {made(SHAPE(40), {x_8355, Value(len_8451), ramp_8450, Value((num(side7_8357) / num(rad2_8445))), Value(psi_8356), rad2_8445, pin_8444})}; invoke(t3900, NM(5), SITE(2503), t3901, uint32_t(1)); }); });
(void)(psi_8356 = ({ double t3903 = psi_8356; (t3903 + ({ double t3902 = (num(side7_8357) / num(rad2_8445)); (t3902 * (len_8451 - num(ramp_8450))); })); }));
if (truthy(pin_8444)) {
(void)(side7_8357 = Value((-num(side7_8357))));
}
(void)(x_8355 = ({ Value t3910 = x_8355; add(t3910, add(Value(len_8451), (truthy(pin_8444) ? ({ const Value t3904 = r_8320; ({ const Value t3905[] = {Value(90.0), Value(260.0)}; invoke(t3904, NM(404), SITE(2504), t3905, uint32_t(2)); }); }) : Value(({ double t3909 = ({ double t3908 = (num(({ const Value t3906 = r_8320; ({ const Value t3907[] = {Value(0.2), Value(1.8)}; invoke(t3906, NM(404), SITE(2505), t3907, uint32_t(2)); }); })) * len_8451); (t3908 * num(get(R3_8319, NM(410), SITE(2506)))); }); (t3909 / (1.0 - num(get(R3_8319, NM(410), SITE(2507))))); }))))); }));
}
}
{
double ramp_8452 = Jmin(300.0, (tail3_8353 / 4.0)); double len_8453 = (tail3_8353 - 100.0);
(void)({ const Value t3911 = arcs_8350; ({ const Value t3912[] = {made(SHAPE(41), {Value((num(L2_8322) - tail3_8353)), Value(len_8453), Value(ramp_8452), Value(((turn4_8352 - psi_8356) / (len_8453 - ramp_8452))), Value(psi_8356), Value(std::fabs(((len_8453 - ramp_8452) / ({ const double t3913 = (turn4_8352 - psi_8356); truthy(t3913) ? t3913 : 1e-9; }))))})}; invoke(t3911, NM(5), SITE(2508), t3912, uint32_t(1)); }); });
}
if (((!truthy(get(R3_8319, NM(66), SITE(2509))) && !equal(get(out7_8325, NM(386), SITE(2510)), TX(97))) && !truthy(({ const Value t3914 = arcs_8350; ({ const Value t3915[] = {Value(function(w267, "", 1, {}, 2))}; invoke(t3914, NM(8), SITE(2511), t3915, uint32_t(1)); }); })))) {
{
Value d_8455 = ({ const Value t3916[] = {seed2_8250->v, add(Value(9100.0), get(c2_8318, NM(78), SITE(2512))), get(c2_8318, NM(327), SITE(2513))}; call(G.dice2_516, undefined, t3916, uint32_t(3)); }); bool hilly_8456 = (!!truthy(({ const Value t3917 = get(R3_8319, NM(405), SITE(2514)); truthy(t3917) ? t3917 : get(R3_8319, NM(390), SITE(2515)); })) && !truthy(get(R3_8319, NM(387), SITE(2516)))); bool vast_8457 = (!hilly_8456 && less(get(R3_8319, NM(410), SITE(2517)), Value(0.64), 3)); const Value t3918 = listOf((equal(get(out7_8325, NM(386), SITE(2518)), TX(161)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_8456 ? listed({Value(640.0), Value(1500.0)}) : (vast_8457 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_8458 = element(t3918, 0.0); Value hi_8459 = element(t3918, 1.0); double most_8460 = 1.0;
(void)({ const double t3919 = 0.0; set(arcs_8350, NM(7), Value(t3919), SITE(2519)); t3919; });
Value x2_8461 = ({ const Value t3920 = d_8455; ({ const Value t3921[] = {Value(120.0), Value(500.0)}; invoke(t3920, NM(404), SITE(2520), t3921, uint32_t(2)); }); }); double psi2_8462 = 0.0; Value side8_8463 = ({ const Value t3922 = d_8455; invoke(t3922, NM(353), SITE(2521), nullptr, uint32_t(0)); }); double run9_8464 = 0.0;
double room7_8465 = (hilly_8456 ? 0.62 : 0.55);
{ double n4_8470 = 0.0;
for (; (n4_8470 < 400.0); (n4_8470 = (n4_8470 + 1.0))) {
{
double rad2_8471 = (num(lo_8458) * ({ double t3924 = (num(hi_8459) / num(lo_8458)); Jpow(t3924, num(call(d_8455, undefined, nullptr, uint32_t(0)))); })); double err_8472 = ({ double t3926 = (turn4_8352 * num(({ const Value t3925[] = {Value((num(x2_8461) / stop2_8354))}; call(G.clamp_25, undefined, t3925, uint32_t(1)); }))); (t3926 - psi2_8462); });
(void)(side8_8463 = ((std::fabs(err_8472) > 0.3) ? Value(Jsign(err_8472)) : (truthy(({ const Value t3927 = d_8455; ({ const Value t3928[] = {Value(0.72)}; invoke(t3927, NM(403), SITE(2522), t3928, uint32_t(1)); }); })) ? Value((-num(side8_8463))) : side8_8463)));
if (((room7_8465 + (num(side8_8463) * err_8472)) < 0.16)) {
(void)(side8_8463 = Value((-num(side8_8463))));
}
double angle_8473 = ({ double t3933 = (room7_8465 + (num(side8_8463) * err_8472)); Jmin(Jmin(t3933, num((hilly_8456 ? ({ const Value t3929 = d_8455; ({ const Value t3930[] = {Value(0.3), Value(most_8460)}; invoke(t3929, NM(404), SITE(2523), t3930, uint32_t(2)); }); }) : ({ const Value t3931 = d_8455; ({ const Value t3932[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_8455, undefined, nullptr, uint32_t(0))))))}; invoke(t3931, NM(404), SITE(2524), t3932, uint32_t(2)); }); })))), (2100.0 / rad2_8471)); }); Value ramp2_8474 = ({ const Value t3934[] = {Value(((rad2_8471 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad2_8471))), Value(Jmax(330.0, (80000.0 / rad2_8471)))}; call(G.clamp_25, undefined, t3934, uint32_t(3)); }); double len2_8475 = ({ Value t3935 = add(Value((angle_8473 * rad2_8471)), ramp2_8474); Jmax(num(t3935), (2.2 * num(ramp2_8474))); });
if (less(add(x2_8461, Value(len2_8475)), Value(stop2_8354), 1)) {
break;
}
(void)({ const Value t3936 = arcs_8350; ({ const Value t3937[] = {made(SHAPE(41), {x2_8461, Value(len2_8475), ramp2_8474, Value((num(side8_8463) / rad2_8471)), Value(psi2_8462), Value(rad2_8471)})}; invoke(t3936, NM(5), SITE(2525), t3937, uint32_t(1)); }); });
(void)(psi2_8462 = ({ double t3939 = psi2_8462; (t3939 + ({ double t3938 = (num(side8_8463) / rad2_8471); (t3938 * (len2_8475 - num(ramp2_8474))); })); }));
if ((run9_8464 <= 0.0)) {
(void)(run9_8464 = (1.0 + std::floor((num(call(d_8455, undefined, nullptr, uint32_t(0))) * (vast_8457 ? 1.7 : 4.5)))));
}
(void)(x2_8461 = ({ Value t3946 = x2_8461; add(t3946, add(Value(len2_8475), (((run9_8464 = (run9_8464 - 1.0)) > 0.0) ? ({ const Value t3940 = d_8455; ({ const Value t3941[] = {Value(20.0), Value(170.0)}; invoke(t3940, NM(404), SITE(2526), t3941, uint32_t(2)); }); }) : (vast_8457 ? ({ const Value t3942 = d_8455; ({ const Value t3943[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R3_8319, NM(410), SITE(2527))) - 0.6)))))}; invoke(t3942, NM(404), SITE(2528), t3943, uint32_t(2)); }); }) : ({ const Value t3944 = d_8455; ({ const Value t3945[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R3_8319, NM(410), SITE(2529))))))}; invoke(t3944, NM(404), SITE(2530), t3945, uint32_t(2)); }); }))))); }));
}
} }
double from3_8466 = Jmax(num((less(x2_8461, Value(stop2_8354), 1) ? Value((num(L2_8322) - tail3_8353)) : x2_8461)), (stop2_8354 - 1500.0)); double rest5_8467 = ((num(L2_8322) - from3_8466) - 120.0); double ramp_8468 = Jmin(320.0, (rest5_8467 / 4.0)); double len_8469 = rest5_8467;
(void)({ const Value t3947 = arcs_8350; ({ const Value t3948[] = {made(SHAPE(41), {Value(from3_8466), Value(len_8469), Value(ramp_8468), Value(((turn4_8352 - psi2_8462) / (len_8469 - ramp_8468))), Value(psi2_8462), Value(std::fabs(((len_8469 - ramp_8468) / ({ const double t3949 = (turn4_8352 - psi2_8462); truthy(t3949) ? t3949 : 1e-9; }))))})}; invoke(t3947, NM(5), SITE(2531), t3948, uint32_t(1)); }); });
}
}
Value bend3_8359 = Value(function(w268, "bend3", 1, {arcs_8350, want_8351}, 2));
(void)({ const Value t3950 = bend3_8359; set(out7_8325, NM(411), t3950, SITE(2532)); t3950; });
(void)({ const Value t3951 = arcs_8350; set(out7_8325, NM(412), t3951, SITE(2533)); t3951; });
Value items_8360 = Value(array()); Value taken_8361 = Value(array());
(void)({ const Value t3952 = items_8360; set(out7_8325, NM(413), t3952, SITE(2534)); t3952; });

Value put5_8363 = Value(function(w271, "put5", 2, {c2_8318, items_8360}, 2));
Value fuelAt_8364 = ((!truthy(get(R3_8319, NM(414), SITE(2542))) && !truthy(get(R3_8319, NM(390), SITE(2543)))) ? Value(array()) : (truthy(get(R3_8319, NM(390), SITE(2541))) ? listed({Value(Jmax(1900.0, ({ Value t3955 = element(foot7_8332, 0.0); (num(t3955) - num(({ const Value t3953 = r_8320; ({ const Value t3954[] = {Value(900.0), Value(1800.0)}; invoke(t3953, NM(404), SITE(2535), t3954, uint32_t(2)); }); }))); }))), Value(({ double t3959 = (num(L2_8322) - 1900.0); Jmin(t3959, num(({ Value t3958 = element(foot7_8332, 1.0); add(t3958, ({ const Value t3956 = r_8320; ({ const Value t3957[] = {Value(900.0), Value(1800.0)}; invoke(t3956, NM(404), SITE(2536), t3957, uint32_t(2)); }); })); }))); }))}) : ({ const Value t3964 = ({ Arr* t3960 = array(1); spread(t3960, ({ const Value t3963 = ({ const Value t3961[] = {Value(Jmax(1.0, Jround((({ double t3962 = (num(L2_8322) / G.KM_515); (t3962 / num(get(R3_8319, NM(414), SITE(2538)))); }) + 0.15))))}; call(global(NM(126), SITE(2537)), undefined, t3961, uint32_t(1)); }); invoke(t3963, NM(415), SITE(2539), nullptr, uint32_t(0)); })); Value{t3960}; }); ({ const Value t3965[] = {Value(function(w272, "", 3, {r_8320, L2_8322}, 2))}; invoke(t3964, NM(41), SITE(2540), t3965, uint32_t(1)); }); })));
(void)({ const Value t3966 = fuelAt_8364; ({ const Value t3967[] = {Value(function(w273, "", 2, {L2_8322, high4_8349, taken_8361, R3_8319, put5_8363, r_8320, c2_8318, out7_8325, Value(reinterpret_cast<uint64_t>(NAMES12_8255), 0), items_8360, humps_8347, Value(m3_8338), X_8336, E2_8344, H5_8342, G14_8343}, 2))}; invoke(t3966, NM(12), SITE(2544), t3967, uint32_t(1)); }); });
if (truthy(get(R3_8319, NM(390), SITE(2545)))) {
{
(void)({ Value t3974 = top2_8331->v; f271(TX(162), t3974, made(SHAPE(42), {({ Value t3973 = ({ const Value t3968 = r_8320; ({ const Value t3969[] = {({ const Value t3970 = get(NAMES12_8255->v, NM(390), SITE(2546)); truthy(t3970) ? t3970 : get(NAMES12_8255->v, NM(100), SITE(2547)); })}; invoke(t3968, NM(266), SITE(2548), t3969, uint32_t(1)); }); }); add(t3973, (truthy(({ const Value t3971 = r_8320; ({ const Value t3972[] = {Value(0.7)}; invoke(t3971, NM(403), SITE(2551), t3972, uint32_t(1)); }); })) ? element(get(NAMES12_8255->v, NM(416), SITE(2549)), 0.0) : element(get(NAMES12_8255->v, NM(416), SITE(2550)), 1.0))); }), Value(Jround(num(element(f266(top2_8331->v, humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343), 0.0))))}), c2_8318, items_8360); });
(void)({ Value t3975 = add(top2_8331->v, Value(130.0)); f271(TX(163), t3975, made(SHAPE(43), {TX(164)}), c2_8318, items_8360); });
if (truthy(get(get(R3_8319, NM(390), SITE(2552)), NM(417), SITE(2553)))) {
(void)({ Value t3979 = add(top2_8331->v, Value(40.0)); f271(TX(159), t3979, made(SHAPE(44), {get(get(R3_8319, NM(390), SITE(2554)), NM(417), SITE(2555)), Value(62.0), Value(std::floor((num(call(r_8320, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t3976 = r_8320; ({ const Value t3977[] = {({ const Value t3978 = get(NAMES12_8255->v, NM(390), SITE(2556)); truthy(t3978) ? t3978 : get(NAMES12_8255->v, NM(100), SITE(2557)); })}; invoke(t3976, NM(266), SITE(2558), t3977, uint32_t(1)); }); })}), c2_8318, items_8360); });
}
(void)({ const Value t3980 = taken_8361; ({ const Value t3981[] = {listed({Value((num(top2_8331->v) - 500.0)), add(top2_8331->v, Value(500.0))})}; invoke(t3980, NM(5), SITE(2559), t3981, uint32_t(1)); }); });
}
}
if (truthy(get(R3_8319, NM(390), SITE(2560)))) {
{
Value pins2_8512 = ({ const Value t3982 = arcs_8350; ({ const Value t3983[] = {Value(function(w277, "", 1, {}, 2))}; invoke(t3982, NM(4), SITE(2561), t3983, uint32_t(1)); }); });
(void)({ const Value t3984 = pins2_8512; ({ const Value t3985[] = {Value(function(w278, "", 2, {put5_8363, Value(reinterpret_cast<uint64_t>(top2_8331), 0), pins2_8512, high4_8349, humps_8347, Value(m3_8338), X_8336, E2_8344, H5_8342, G14_8343, c2_8318, items_8360}, 2))}; invoke(t3984, NM(12), SITE(2562), t3985, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t3986 = get(R3_8319, NM(66), SITE(2563)); !truthy(t3986) ? t3986 : Value(!truthy(get(R3_8319, NM(418), SITE(2564)))); }))) {
{
Value name_8518 = f315(r_8320, ({ const Value t3987 = get(R3_8319, NM(419), SITE(2565)); truthy(t3987) ? t3987 : get(NAMES12_8255->v, NM(420), SITE(2566)); }), NAMES12_8255);
(void)f271(TX(97), Value(350.0), made(SHAPE(45), {name_8518, Value((num(add(get(c2_8318, NM(324), SITE(2567)), L2_8322)) - 350.0))}), c2_8318, items_8360);
}
}
if (truthy(get(R3_8319, NM(418), SITE(2568)))) {
(void)({ const Value t3988 = R3_8319; ({ const Value t3989[] = {out7_8325, made(SHAPE(46), {put5_8363, r_8320, seed2_8250->v, Value(function(w281, "name", 0, {r_8320, c2_8318, Value(reinterpret_cast<uint64_t>(NAMES12_8255), 0)}, 2)), Value(function(w282, "fuel", 2, {taken_8361, put5_8363, r_8320, c2_8318, Value(reinterpret_cast<uint64_t>(NAMES12_8255), 0), items_8360}, 2))})}; invoke(t3988, NM(418), SITE(2569), t3989, uint32_t(2)); }); });
}
Value build8_8365 = ({ const Value t3990 = get(R3_8319, NM(422), SITE(2570)); truthy(t3990) ? t3990 : Value(array()); });
for (Walk t3991(build8_8365); t3991.next();) { const Value t3992 = listOf(t3991.now()); Value kind4_8521 = element(t3992, 0.0); Value n4_8522 = element(t3992, 1.0); Value a2_8523 = element(t3992, 2.0); Value b_8524 = element(t3992, 3.0); Value da_8525 = element(t3992, 4.0); Value db5_8526 = element(t3992, 5.0);
{ double q2_8527 = std::floor(num(add(n4_8522, call(r_8320, undefined, nullptr, uint32_t(0)))));
for (; (q2_8527 > 0.0); (q2_8527 = (q2_8527 - 1.0))) {
{ double t_8528 = 0.0;
for (; (t_8528 < 14.0); (t_8528 = (t_8528 + 1.0))) {
{
Value len_8529 = ({ const Value t3995 = r_8320; ({ const Value t3996[] = {a2_8523, b_8524}; invoke(t3995, NM(404), SITE(2571), t3996, uint32_t(2)); }); }); Value x2_8530 = ({ const Value t3997 = r_8320; ({ const Value t3998[] = {Value(900.0), Value((num(L2_8322) - 900.0))}; invoke(t3997, NM(404), SITE(2572), t3998, uint32_t(2)); }); });
if (truthy(({ const Value t4001 = ({ const Value t3999 = arcs_8350; ({ const Value t4000[] = {Value(function(w283, "", 1, {x2_8530, len_8529}, 2))}; invoke(t3999, NM(8), SITE(2573), t4000, uint32_t(1)); }); }); truthy(t4001) ? t4001 : Value(!f269(x2_8530, len_8529, 260.0, L2_8322, taken_8361)); }))) {
continue;
}
if (equal(kind4_8521, TX(41))) {
{
double depth2_8532 = ({ Value t4006 = ({ const Value t4002 = r_8320; ({ const Value t4003[] = {da_8525, db5_8526}; invoke(t4002, NM(404), SITE(2574), t4003, uint32_t(2)); }); }); Jmin(num(t4006), ({ Value t4005 = element(f266(x2_8530, humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343), 0.0); (num(t4005) - num(({ const Value t4004 = get(R3_8319, NM(423), SITE(2575)); !t4004.none() ? t4004 : Value((-99.0)); }))); })); });
Value it_8533 = ({ double t4010 = (num(x2_8530) - (num(len_8529) / 2.0)); f271(kind4_8521, Value(t4010), made(SHAPE(47), {len_8529, Value(depth2_8532), ({ Value t4007 = add(get(c2_8318, NM(324), SITE(2576)), x2_8530); add(t4007, Value((num(len_8529) / 2.0))); }), ({ const Value t4008 = r_8320; ({ const Value t4009[] = {get(NAMES12_8255->v, NM(394), SITE(2577))}; invoke(t4008, NM(266), SITE(2578), t4009, uint32_t(1)); }); })}), c2_8318, items_8360); });
if (truthy(get(R3_8319, NM(16), SITE(2579)))) {
{
(void)({ const bool t4011 = true; set(it_8533, NM(425), Value(t4011), SITE(2580)); t4011; });
if (less(len_8529, Value(1450.0), 1)) {
{
Value H6_8534 = ({ const Value t4012 = r_8320; ({ Arr* t4013 = array(1); spread(t4013, get(R3_8319, NM(16), SITE(2581))); const Value t4013r = invoke(t4012, NM(404), SITE(2582), t4013->a, uint32_t(t4013->n)); keep(t4013); t4013r; }); }); double half5_8535 = Jmax(((num(H6_8534) * G.PI2_513) / 0.084), 500.0);
(void)({ const Value t4014 = humps_8347; ({ const Value t4015[] = {listed({add(x2_8530, Value(({ double t4016 = (((num(len_8529) / 2.0) - half5_8535) - 60.0); (t4016 * ((num(call(r_8320, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half5_8535), H6_8534})}; invoke(t4014, NM(5), SITE(2583), t4015, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t4021 = (num(x2_8530) - (num(len_8529) / 2.0)); f271(kind4_8521, Value(t4021), made(SHAPE(48), {len_8529, ({ Value t4017 = add(get(c2_8318, NM(324), SITE(2584)), x2_8530); add(t4017, Value((num(len_8529) / 2.0))); }), ({ Value t4020 = f315(r_8320, ({ const Value t4018 = get(R3_8319, NM(426), SITE(2585)); truthy(t4018) ? t4018 : get(c2_8318, NM(67), SITE(2586)); }), NAMES12_8255); add(t4020, ({ const Value t4019 = get(land_8252->v, NM(427), SITE(2587)); !t4019.none() ? t4019 : TX(165); })); })}), c2_8318, items_8360); });
}
break;
}
} }
} }
}
Value seen2_8366 = construct(global(NM(428), SITE(2588)), nullptr, uint32_t(0)); Value sights8_8367 = ({ const Value t4022 = get(R3_8319, NM(429), SITE(2589)); ({ const Value t4023[] = {Value(function(w284, "", 1, {c2_8318, Value(reinterpret_cast<uint64_t>(owners_8277), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0)}, 2))}; invoke(t4022, NM(4), SITE(2590), t4023, uint32_t(1)); }); });
Value was_8368 = Value(array());
Value put__8369 = Value(array());
if (truthy(lengthOf(sights8_8367, SITE(2591)))) {
{ Box* x2_8540 = box((truthy(get(R3_8319, NM(431), SITE(2599))) ? ({ const Value t4032 = r_8320; ({ Arr* t4033 = array(1); spread(t4033, get(R3_8319, NM(431), SITE(2596))); const Value t4033r = invoke(t4032, NM(404), SITE(2597), t4033->a, uint32_t(t4033->n)); keep(t4033); t4033r; }); }) : ({ const Value t4034 = r_8320; ({ const Value t4035[] = {Value(2500.0), Value(7000.0)}; invoke(t4034, NM(404), SITE(2598), t4035, uint32_t(2)); }); })));
for (bool t4031 = false;; t4031 = true) { if (t4031) { x2_8540 = box(x2_8540->v); (void)(x2_8540->v = ({ Value t4030 = x2_8540->v; add(t4030, (truthy(get(R3_8319, NM(66), SITE(2595))) ? ({ const Value t4024 = r_8320; ({ const Value t4025[] = {Value(1400.0), Value(2400.0)}; invoke(t4024, NM(404), SITE(2592), t4025, uint32_t(2)); }); }) : ({ Value t4029 = ({ const Value t4026 = get(R3_8319, NM(267), SITE(2593)); truthy(t4026) ? t4026 : Value(3200.0); }); add(t4029, Value(({ Value t4028 = ({ const Value t4027 = get(R3_8319, NM(430), SITE(2594)); truthy(t4027) ? t4027 : Value(5200.0); }); (num(t4028) * (-std::log((1.0 - (0.95 * num(call(r_8320, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t4036 = x2_8540->v; less(t4036, Value((num(L2_8322) - (truthy(get(R3_8319, NM(431), SITE(2600))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f287(sights8_8367, seen2_8366, x2_8540, was_8368, put__8369), SITE(2601)))) {
{
if (truthy(({ const Value t4037 = sights8_8367; ({ const Value t4038[] = {Value(function(w290, "", 1, {seen2_8366}, 2))}; invoke(t4037, NM(268), SITE(2602), t4038, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t4041 = listOf(({ const Value t4039 = r_8320; ({ const Value t4040[] = {f287(sights8_8367, seen2_8366, x2_8540, was_8368, put__8369)}; invoke(t4039, NM(266), SITE(2603), t4040, uint32_t(1)); }); })); Value what_8542 = element(t4041, 0.0); Value a2_8543 = element(t4041, 1.0); Value b_8544 = element(t4041, 2.0); Value flat9_8545 = element(t4041, 3.0); Value z_8546 = ({ const Value t4042 = r_8320; ({ const Value t4043[] = {a2_8543, b_8544}; invoke(t4042, NM(404), SITE(2604), t4043, uint32_t(2)); }); });
(void)({ const Value t4044 = was_8368; ({ const Value t4045[] = {what_8542}; invoke(t4044, NM(5), SITE(2605), t4045, uint32_t(1)); }); });
if (truthy(({ const bool t4048 = !truthy(({ const Value t4046 = G.MANY3_246; ({ const Value t4047[] = {what_8542}; invoke(t4046, NM(10), SITE(2606), t4047, uint32_t(1)); }); })); t4048 ? Value(t4048) : get(R3_8319, NM(66), SITE(2607)); }))) {
(void)({ const Value t4049 = seen2_8366; ({ const Value t4050[] = {what_8542}; invoke(t4049, NM(432), SITE(2608), t4050, uint32_t(1)); }); });
}
if (truthy(({ const Value t4054 = ({ const Value t4051 = get(R3_8319, NM(16), SITE(2609)); !truthy(t4051) ? t4051 : Value(less(z_8546, Value(130.0), 0)); }); !truthy(t4054) ? t4054 : ({ const Value t4052 = items_8360; ({ const Value t4053[] = {Value(function(w291, "", 1, {Value(reinterpret_cast<uint64_t>(x2_8540), 0)}, 2))}; invoke(t4052, NM(8), SITE(2610), t4053, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4055 = was_8368; invoke(t4055, NM(178), SITE(2611), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat9_8545, TX(166))) {
{
if (({ Value t4056 = element(f266(x2_8540->v, humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343), 0.0); less(t4056, add(get(get(R3_8319, NM(394), SITE(2612)), NM(395), SITE(2613)), Value(14.0)), 1); })) {
{
(void)({ const Value t4057 = was_8368; invoke(t4057, NM(178), SITE(2614), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat9_8545)) {
{
double low9_8553 = 9.0; Value x12_8554 = x2_8540->v;
{ double q2_8555 = (-10.0);
for (; (q2_8555 <= 10.0); (q2_8555 = (q2_8555 + 1.0))) {
{
Value e_8556 = ({ const Value t4059[] = {({ Value t4060 = x2_8540->v; add(t4060, Value((q2_8555 * 120.0))); }), Value(Jmin(1500.0, num(x2_8540->v))), Value(({ double t4061 = (num(L2_8322) - 1500.0); Jmax(t4061, num(x2_8540->v)); }))}; call(G.clamp_25, undefined, t4059, uint32_t(3)); }); double v_8557 = num(({ Value t4066 = ({ const Value t4062 = global(NM(39), SITE(2615)); ({ Arr* t4063 = array(1); spread(t4063, ({ const Value t4064 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t4065[] = {Value(function(w292, "", 1, {high4_8349, e_8556, humps_8347, Value(m3_8338), X_8336, E2_8344, H5_8342, G14_8343}, 2))}; invoke(t4064, NM(41), SITE(2616), t4065, uint32_t(1)); }); })); const Value t4063r = invoke(t4062, NM(252), SITE(2617), t4063->a, uint32_t(t4063->n)); keep(t4063); t4063r; }); }); add(t4066, Value((std::fabs(q2_8555) * 0.0004))); }));
if ((v_8557 < low9_8553)) {
{
(void)(low9_8553 = v_8557);
(void)(x12_8554 = e_8556);
}
}
}
} }
if ((low9_8553 > 0.034)) {
{
(void)({ const Value t4067 = was_8368; invoke(t4067, NM(178), SITE(2618), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_8540->v = x12_8554);
}
}
}
if (({ Value t4071 = lengthOf(was_8368, SITE(2619)); less(t4071, Value(Jmin(4.0, (num(get(({ const Value t4068[] = {({ const Value t4069 = sights8_8367; ({ const Value t4070[] = {Value(function(w293, "", 1, {}, 2))}; invoke(t4069, NM(41), SITE(2620), t4070, uint32_t(1)); }); })}; construct(global(NM(428), SITE(2621)), t4068, uint32_t(1)); }), NM(148), SITE(2622))) - 1.0))), 1); })) {
(void)({ const Value t4072 = was_8368; invoke(t4072, NM(200), SITE(2623), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t4075 = f285(what_8542, x2_8540->v, put__8369); truthy(t4075) ? t4075 : ({ const Value t4073 = put__8369; ({ const Value t4074[] = {Value(function(w294, "", 1, {Value(reinterpret_cast<uint64_t>(x2_8540), 0)}, 2))}; invoke(t4073, NM(8), SITE(2624), t4074, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4076 = was_8368; invoke(t4076, NM(178), SITE(2625), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t4077 = x2_8540->v; add(t4077, Value((num(z_8546) * 0.9))); }), L2_8322, 0) && !(equal(what_8542, TX(167)) && !f269(x2_8540->v, Value(900.0), 100.0, L2_8322, taken_8361)))) {
(void)({ const Value t4078 = put__8369; ({ const Value t4079[] = {listed({what_8542, x2_8540->v})}; invoke(t4078, NM(5), SITE(2626), t4079, uint32_t(1)); }); });
(void)({ Value t4082 = x2_8540->v; f271(TX(159), t4082, made(SHAPE(44), {what_8542, z_8546, Value(std::floor((num(call(r_8320, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t4080 = listed({TX(168), TX(169), TX(170), TX(171), TX(172), TX(173)}); ({ const Value t4081[] = {what_8542}; invoke(t4080, NM(241), SITE(2628), t4081, uint32_t(1)); }); })) ? f315(r_8320, get(c2_8318, NM(67), SITE(2627)), NAMES12_8255) : TX(26))}), c2_8318, items_8360); });
}
}
} }
}
{ double x2_8561 = ({ Value t4090 = ({ const Value t4088 = r_8320; ({ const Value t4089[] = {Value(3.0), Value(7.0)}; invoke(t4088, NM(404), SITE(2630), t4089, uint32_t(2)); }); }); (num(t4090) * G.KM_515); });
for (; ({ double t4091 = x2_8561; (t4091 < (num(L2_8322) - 2000.0)); }); (void)(x2_8561 = ({ double t4086 = x2_8561; (t4086 + ({ Value t4085 = ({ const Value t4083 = r_8320; ({ const Value t4084[] = {Value(9.0), Value(15.0)}; invoke(t4083, NM(404), SITE(2629), t4084, uint32_t(2)); }); }); (num(t4085) * G.KM_515); })); }))) {
{
double at12_8562 = 0.0; double low9_8563 = 1.0;
if (!equal(get(land_8252->v, NM(433), SITE(2631)), Value(false))) {
{ double q2_8564 = 0.0;
for (; (q2_8564 < 17.0); (q2_8564 = (q2_8564 + 1.0))) {
{
double y_8565 = ({ double t4094 = x2_8561; (t4094 + (({ double t4093 = (truthy(double(i32(q2_8564) & i32(1.0))) ? 1.0 : (-1.0)); (t4093 * double(i32((q2_8564 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_8565 < 1500.0) || (y_8565 > (num(L2_8322) - 1500.0))) || equal(({ Value t4096; t4096 = ({ const Value t4097 = land_8252->v; const Value t4098 = get(t4097, NM(392), SITE(2632)); if (t4098.none()) goto L4095; ({ const Value t4099[] = {out7_8325, Value(y_8565)}; call(t4098, t4097, t4099, uint32_t(2)); }); }); L4095: t4096; }), Value(false)))) {
continue;
}
double v_8566 = num(({ Value t4104 = ({ const Value t4100 = global(NM(39), SITE(2633)); ({ Arr* t4101 = array(1); spread(t4101, ({ const Value t4102 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4103[] = {Value(function(w295, "", 1, {high4_8349, Value(y_8565), humps_8347, Value(m3_8338), X_8336, E2_8344, H5_8342, G14_8343}, 2))}; invoke(t4102, NM(41), SITE(2634), t4103, uint32_t(1)); }); })); const Value t4101r = invoke(t4100, NM(252), SITE(2635), t4101->a, uint32_t(t4101->n)); keep(t4101); t4101r; }); }); add(t4104, Value((q2_8564 * 0.0004))); }));
if (((v_8566 < low9_8563) && !truthy(({ const Value t4105 = taken_8361; ({ const Value t4106[] = {Value(function(w296, "", 1, {Value(y_8565)}, 2))}; invoke(t4105, NM(8), SITE(2636), t4106, uint32_t(1)); }); })))) {
{
(void)(low9_8563 = v_8566);
(void)(at12_8562 = y_8565);
}
}
}
} }
}
if (truthy(({ const Value t4108 = ({ const double t4107 = at12_8562; !truthy(t4107) ? Value(t4107) : Value((low9_8563 < 0.06)); }); !truthy(t4108) ? t4108 : Value(f269(Value(at12_8562), Value(200.0), 200.0, L2_8322, taken_8361)); }))) {
(void)({ double t4110 = at12_8562; f271(TX(18), Value(t4110), made(SHAPE(49), {f315(r_8320, get(c2_8318, NM(67), SITE(2637)), NAMES12_8255), Value(std::floor((num(({ const Value t4109[] = {seed2_8250->v, Value(77.0), Value(Jround(at12_8562))}; call(G.hash_29, undefined, t4109, uint32_t(3)); })) * 1000000.0)))}), c2_8318, items_8360); });
}
}
} }
if (truthy(get(R3_8319, NM(434), SITE(2638)))) {
{ double q2_8569 = 0.0;
for (; (q2_8569 < 2.0); (q2_8569 = (q2_8569 + 1.0))) {
{
Value x2_8570 = ({ const Value t4112 = r_8320; ({ const Value t4113[] = {Value(3000.0), Value((num(L2_8322) - 2500.0))}; invoke(t4112, NM(404), SITE(2639), t4113, uint32_t(2)); }); });
if (f269(x2_8570, Value(100.0), 150.0, L2_8322, taken_8361)) {
(void)f271(TX(163), x2_8570, made(SHAPE(43), {f315(r_8320, get(c2_8318, NM(67), SITE(2640)), NAMES12_8255)}), c2_8318, items_8360);
}
}
} }
}
(void)({ const Value t4114 = Value(array()); set(out7_8325, NM(381), t4114, SITE(2641)); t4114; });
{ double x2_8571 = ({ Value t4118 = ({ const Value t4116 = r_8320; ({ const Value t4117[] = {Value(1.0), Value(9.0)}; invoke(t4116, NM(404), SITE(2642), t4117, uint32_t(2)); }); }); (num(t4118) * G.KM_515); });
for (; ({ double t4119 = x2_8571; (t4119 < (num(L2_8322) - 3000.0)); }); ) {
{
double len_8572 = ({ Value t4122 = ({ const Value t4120 = r_8320; ({ const Value t4121[] = {Value(3.0), Value(11.0)}; invoke(t4120, NM(404), SITE(2643), t4121, uint32_t(2)); }); }); (num(t4122) * G.KM_515); });
(void)({ const Value t4123 = get(out7_8325, NM(381), SITE(2644)); ({ const Value t4124[] = {made(SHAPE(50), {Value(x2_8571), Value(({ double t4125 = (num(L2_8322) - 500.0); Jmin(t4125, (x2_8571 + len_8572)); })), ({ const bool t4128 = !!truthy(get(R3_8319, NM(436), SITE(2645))); t4128 ? Value(t4128) : ({ const Value t4126 = r_8320; ({ const Value t4127[] = {Value(0.3)}; invoke(t4126, NM(403), SITE(2646), t4127, uint32_t(1)); }); }); })})}; invoke(t4123, NM(5), SITE(2647), t4124, uint32_t(1)); }); });
(void)(x2_8571 = ({ double t4132 = x2_8571; (t4132 + (len_8572 + ({ Value t4131 = ({ const Value t4129 = r_8320; ({ const Value t4130[] = {Value(4.0), Value(16.0)}; invoke(t4129, NM(404), SITE(2648), t4130, uint32_t(2)); }); }); (num(t4131) * G.KM_515); }))); }));
}
} }
if (truthy(({ const Value t4134 = ({ const Value t4133 = get(R3_8319, NM(390), SITE(2649)); truthy(t4133) ? t4133 : get(R3_8319, NM(66), SITE(2650)); }); truthy(t4134) ? t4134 : get(R3_8319, NM(437), SITE(2651)); }))) {
(void)({ const double t4135 = 0.0; set(get(out7_8325, NM(381), SITE(2652)), NM(7), Value(t4135), SITE(2653)); t4135; });
}
(void)({ const Value t4136 = Value(array()); set(out7_8325, NM(438), t4136, SITE(2654)); t4136; });
{ double x2_8573 = 0.0;
for (; less(Value(x2_8573), L2_8322, 0); (void)(x2_8573 = ({ double t4140 = x2_8573; (t4140 + ({ Value t4139 = ({ const Value t4137 = r_8320; ({ const Value t4138[] = {Value(3.0), Value(12.0)}; invoke(t4137, NM(404), SITE(2655), t4138, uint32_t(2)); }); }); (num(t4139) * G.KM_515); })); }))) {
(void)({ const Value t4142 = get(out7_8325, NM(438), SITE(2656)); ({ const Value t4143[] = {({ Obj* t4144 = object(2); t4144->put(NM(0), Value(x2_8573)); copyInto(t4144, ({ const Value t4145 = r_8320; ({ const Value t4146[] = {(equal(get(out7_8325, NM(386), SITE(2659)), TX(161)) ? listed({G.ASPHALT_519, G.ASPHALT_519, G.CONCRETE_520}) : (truthy(get(R3_8319, NM(440), SITE(2658))) ? listed({G.WORN_521, G.BROKEN_522, G.BROKEN_522}) : (truthy(get(R3_8319, NM(439), SITE(2657))) ? listed({G.ASPHALT_519, G.WORN_521, G.WORN_521}) : listed({G.ASPHALT_519, G.ASPHALT_519, G.WORN_521}))))}; invoke(t4145, NM(266), SITE(2660), t4146, uint32_t(1)); }); })); Value{t4144}; })}; invoke(t4142, NM(5), SITE(2661), t4143, uint32_t(1)); }); });
} }
if (truthy(get(R3_8319, NM(441), SITE(2662)))) {
(void)({ const Value t4147 = get(out7_8325, NM(438), SITE(2663)); ({ const Value t4148[] = {Value(function(w297, "", 2, {r_8320, R3_8319}, 2))}; invoke(t4147, NM(12), SITE(2664), t4148, uint32_t(1)); }); });
}
(void)({ const Value t4151 = ({ Value t4149 = get(out7_8325, NM(438), SITE(2665)); Value t4150 = get(out7_8325, NM(386), SITE(2666)); f7(t4149, land_8252->v, R3_8319, t4150, seed2_8250->v, id_8317, L2_8322, items_8360); }); set(out7_8325, NM(438), t4151, SITE(2667)); t4151; });
for (Walk t4152(get(out7_8325, NM(438), SITE(2668))); t4152.next();) { Value q2_8576 = t4152.now();
if (less(get(q2_8576, NM(0), SITE(2669)), Value(0.0), 1)) {
(void)({ const double t4155 = ({ double t4154 = (Jround((num(({ Value t4153 = get(c2_8318, NM(324), SITE(2670)); add(t4153, get(q2_8576, NM(0), SITE(2671))); })) / 10.0)) * 10.0); (t4154 - num(get(c2_8318, NM(324), SITE(2672)))); }); set(q2_8576, NM(0), Value(t4155), SITE(2673)); t4155; });
}
}
(void)({ const Value t4157 = ({ Value t4156 = get(out7_8325, NM(386), SITE(2674)); f1(land_8252->v, R3_8319, t4156, seed2_8250->v, id_8317, L2_8322, items_8360); }); set(out7_8325, NM(442), t4157, SITE(2675)); t4157; });
if (truthy(get(R3_8319, NM(26), SITE(2676)))) {
(void)f307(out7_8325, put5_8363, seed2_8250);
}
Value tunnels_8371 = ({ const Value t4158 = items_8360; ({ const Value t4159[] = {Value(function(w298, "", 1, {}, 2))}; invoke(t4158, NM(4), SITE(2677), t4159, uint32_t(1)); }); }); Value base9_8372 = (equal(get(out7_8325, NM(386), SITE(2691)), TX(161)) ? ({ const Value t4166 = ({ Value t4161; t4161 = ({ const Value t4162 = get(land_8252->v, NM(443), SITE(2678)); if (t4162.none()) goto L4160; get(t4162, NM(444), SITE(2679)); }); L4160: t4161; }); !t4166.none() ? t4166 : Value((truthy(({ const Value t4165 = ({ const Value t4163 = r_8320; ({ const Value t4164[] = {Value((truthy(get(R3_8319, NM(425), SITE(2681))) ? 0.6 : 0.35))}; invoke(t4163, NM(403), SITE(2682), t4164, uint32_t(1)); }); }); !truthy(t4165) ? t4165 : get(land_8252->v, NM(445), SITE(2683)); })) ? 0.0 : (truthy(get(R3_8319, NM(425), SITE(2680))) ? 130.0 : 120.0))); }) : (equal(get(out7_8325, NM(386), SITE(2690)), TX(97)) ? ({ const Value t4170 = ({ Value t4168; t4168 = ({ const Value t4169 = get(land_8252->v, NM(443), SITE(2684)); if (t4169.none()) goto L4167; get(t4169, NM(66), SITE(2685)); }); L4167: t4168; }); !t4170.none() ? t4170 : Value(50.0); }) : ({ const Value t4175 = get(R3_8319, NM(443), SITE(2686)); !t4175.none() ? t4175 : (equal(get(out7_8325, NM(386), SITE(2689)), TX(162)) ? Value(80.0) : ({ const Value t4174 = ({ Value t4172; t4172 = ({ const Value t4173 = get(land_8252->v, NM(443), SITE(2687)); if (t4173.none()) goto L4171; get(t4173, NM(446), SITE(2688)); }); L4171: t4172; }); !t4174.none() ? t4174 : Value(100.0); })); })));
Value zones_8373 = listed({listed({Value(0.0), base9_8372})});
for (Walk t4176(arcs_8350); t4176.next();) { Value o_8581 = t4176.now();
if (truthy(({ const bool t4177 = less(get(o_8581, NM(408), SITE(2692)), Value(900.0), 0); !t4177 ? Value(t4177) : base9_8372; }))) {
{
double v_8582 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_8581, NM(408), SITE(2693))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_8582), base9_8372, 0)) {
(void)({ double t4179 = (num(get(o_8581, NM(0), SITE(2694))) - 120.0); f299(Value(t4179), ({ Value t4178 = get(o_8581, NM(0), SITE(2695)); add(t4178, get(o_8581, NM(11), SITE(2696))); }), Jmax(30.0, v_8582), zones_8373); });
}
}
}
}
for (Walk t4180(tunnels_8371); t4180.next();) { Value t_8583 = t4180.now();
(void)({ double t4182 = (num(get(t_8583, NM(0), SITE(2697))) - 250.0); Value t4183 = ({ Value t4181 = get(t_8583, NM(0), SITE(2698)); add(t4181, get(t_8583, NM(11), SITE(2699))); }); f299(Value(t4182), t4183, (equal(get(out7_8325, NM(386), SITE(2700)), TX(161)) ? 100.0 : 70.0), zones_8373); });
}
(void)({ const Value t4184 = get(out7_8325, NM(438), SITE(2701)); ({ const Value t4185[] = {Value(function(w300, "", 2, {out7_8325, L2_8322, zones_8373}, 2))}; invoke(t4184, NM(12), SITE(2702), t4185, uint32_t(1)); }); });
if (equal(get(out7_8325, NM(386), SITE(2703)), TX(97))) {
{
(void)f299(Value(0.0), Value(600.0), 70.0, zones_8373);
(void)f299(Value((num(L2_8322) - 600.0)), L2_8322, 70.0, zones_8373);
}
}
Value cuts_8375 = ({ const Value t4186 = zones_8373; ({ const Value t4187[] = {Value(1.0)}; invoke(t4186, NM(187), SITE(2704), t4187, uint32_t(1)); }); }); Value marks3_8376 = ({ const Value t4195 = ({ const Value t4193 = ({ Arr* t4188 = array(1); spread(t4188, ({ const Value t4189[] = {({ Arr* t4190 = array(2); t4190->push(Value(0.0)); spread(t4190, ({ const Value t4191 = cuts_8375; ({ const Value t4192[] = {Value(function(w301, "", 1, {}, 2))}; invoke(t4191, NM(447), SITE(2705), t4192, uint32_t(1)); }); })); Value{t4190}; })}; construct(global(NM(428), SITE(2706)), t4189, uint32_t(1)); })); Value{t4188}; }); ({ const Value t4194[] = {Value(function(w302, "", 2, {}, 2))}; invoke(t4193, NM(21), SITE(2707), t4194, uint32_t(1)); }); }); ({ const Value t4196[] = {Value(function(w303, "", 1, {L2_8322}, 2))}; invoke(t4195, NM(4), SITE(2708), t4196, uint32_t(1)); }); }); Value lim22_8377 = ({ const Value t4197 = marks3_8376; ({ const Value t4198[] = {Value(function(w304, "", 1, {base9_8372, cuts_8375}, 2))}; invoke(t4197, NM(41), SITE(2709), t4198, uint32_t(1)); }); });
(void)({ const Value t4199 = Value(array()); set(out7_8325, NM(448), t4199, SITE(2710)); t4199; });
{ double i_8595 = 0.0;
for (; ({ double t4201 = i_8595; less(Value(t4201), lengthOf(marks3_8376, SITE(2711)), 0); }); (i_8595 = (i_8595 + 1.0))) {
{
Value l_8596 = ({ const Value t4202 = get(out7_8325, NM(448), SITE(2712)); ({ const Value t4203[] = {Value((-1.0))}; invoke(t4202, NM(6), SITE(2713), t4203, uint32_t(1)); }); });
if (truthy(({ const Value t4213 = l_8596; !truthy(t4213) ? t4213 : ({ const bool t4212 = ({ Value t4204 = get(l_8596, NM(141), SITE(2714)); equal(t4204, element(lim22_8377, i_8595)); }); t4212 ? Value(t4212) : ({ const Value t4211 = ({ const Value t4209 = ({ const bool t4206 = (({ Value t4205 = element(lim22_8377, i_8595); less(t4205, get(l_8596, NM(141), SITE(2715)), 1); }) || !truthy(element(lim22_8377, i_8595))); !t4206 ? Value(t4206) : get(l_8596, NM(141), SITE(2716)); }); !truthy(t4209) ? t4209 : Value((({ Value t4208 = ({ const Value t4207 = element(marks3_8376, (i_8595 + 1.0)); !t4207.none() ? t4207 : L2_8322; }); (num(t4208) - num(element(marks3_8376, i_8595))); }) < 400.0)); }); !truthy(t4211) ? t4211 : Value(({ double t4210 = (i_8595 + 1.0); less(Value(t4210), lengthOf(marks3_8376, SITE(2717)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t4214 = get(out7_8325, NM(448), SITE(2718)); ({ const Value t4215[] = {made(SHAPE(51), {element(marks3_8376, i_8595), element(lim22_8377, i_8595)})}; invoke(t4214, NM(5), SITE(2719), t4215, uint32_t(1)); }); });
}
} }
(void)({ const Value t4216 = get(out7_8325, NM(448), SITE(2720)); ({ const Value t4217[] = {Value(function(w305, "", 2, {c2_8318, put5_8363, items_8360, Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0)}, 2))}; invoke(t4216, NM(12), SITE(2721), t4217, uint32_t(1)); }); });
(void)({ const Value t4218 = items_8360; ({ const Value t4219[] = {Value(function(w306, "", 2, {}, 2))}; invoke(t4218, NM(21), SITE(2722), t4219, uint32_t(1)); }); });
return out7_8325;
}
Value w252(const Call& c) { (void)c; Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* NAMES12_8255 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* levels_8261 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* wished_8274 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* owners_8277 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f252(c[0], REG_8253, seed2_8250, NAMES12_8255, land_8252, N8_8268, journeys9_8260, JOURNEYS_8254, levels_8261, wished_8274, owners_8277)); }
// function 17111
Value w379(const Call& c) { (void)c;     Value R3_8828 = c[0]; 
return get(R3_8828, NM(237), SITE(3112));
}
// stand 17740
Value f420(Value k_9105, Value rear2_9106, Value s2_9107, Value dir_9108, Value H5_9109) { 
const Value t5258 = f418(k_9105, rear2_9106); needObject(t5258); Value parts3_9110 = get(t5258, NM(506), SITE(3455)); Value mid6_9111 = get(t5258, NM(523), SITE(3456)); const Value t5259 = listOf(parts3_9110); Value q2_9113 = element(t5259, 0.0); Value r_9114 = element(t5259, 1.0);
const Value t5260 = listOf(f422(get(q2_9113, NM(32), SITE(3457)), undefined)); Value xa_9117 = element(t5260, 0.0); Value xb_9118 = element(t5260, 1.0); const Value t5266 = listOf(({ Value t5263 = f421(xa_9117, s2_9107, dir_9108, mid6_9111); Value t5264 = ({ const Value t5261[] = {f421(xa_9117, s2_9107, dir_9108, mid6_9111)}; call(H5_9109, undefined, t5261, uint32_t(1)); }); Value t5265 = f421(xb_9118, s2_9107, dir_9108, mid6_9111); f424(t5263, t5264, t5265, ({ const Value t5262[] = {f421(xb_9118, s2_9107, dir_9108, mid6_9111)}; call(H5_9109, undefined, t5262, uint32_t(1)); })); })); Value g_9119 = element(t5266, 0.0); Value y_9120 = element(t5266, 1.0); Value out7_9121 = listed({made(SHAPE(68), {q2_9113, f421(Value(0.0), s2_9107, dir_9108, mid6_9111), ({ const Value t5267[] = {f421(Value(0.0), s2_9107, dir_9108, mid6_9111)}; call(y_9120, undefined, t5267, uint32_t(1)); }), Value(std::atan(num(g_9119)))})});
if (!truthy(r_9114)) {
return out7_9121;
}
Value Xp_9122 = f421(element(get(q2_9113, NM(409), SITE(3458)), 0.0), s2_9107, dir_9108, mid6_9111); Value hp_9123 = ({ const Value t5268[] = {Xp_9122}; call(y_9120, undefined, t5268, uint32_t(1)); }); Value w_9124 = ({ Value t5269 = get(r_9114, NM(32), SITE(3459)); f422(t5269, element(get(q2_9113, NM(409), SITE(3460)), 0.0)); }); Value Xw_9125 = f421(Value((num(({ Value t5270 = element(w_9124, 0.0); add(t5270, element(w_9124, 1.0)); })) / 2.0)), s2_9107, dir_9108, mid6_9111); const Value t5272 = listOf(f424(Xw_9125, ({ const Value t5271[] = {Xw_9125}; call(H5_9109, undefined, t5271, uint32_t(1)); }), Xp_9122, hp_9123)); Value g2_9126 = element(t5272, 0.0);
(void)({ const Value t5273 = out7_9121; ({ const Value t5274[] = {made(SHAPE(68), {r_9114, Xp_9122, hp_9123, Value(std::atan(num(g2_9126)))})}; invoke(t5273, NM(5), SITE(3461), t5274, uint32_t(1)); }); });
return out7_9121;
}
// line8 17744
Value f424(Value Xa_9132, Value Ha_9133, Value Xb_9134, Value Hb_9135) { 
double g3_9136 = ({ double t5289 = (num(Hb_9135) - num(Ha_9133)); (t5289 / (num(Xb_9134) - num(Xa_9132))); });
return listed({Value(g3_9136), Value(function(w425, "", 1, {Ha_9133, Value(g3_9136), Xa_9132}, 2))});
}
// bag 22356
Value w516(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value o_9748 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
(void)({ double t7061 = (num(x_9750) - 0.11); double t7062 = (num(y_9751) - 0.3); f494(Value(t7061), Value(t7062), 0.24, 0.26, ({ const Value t7059[] = {({ const Value t7060 = get(o_9748, NM(118), SITE(4815)); truthy(t7060) ? t7060 : TX(344); })}; call(tint4_9742, undefined, t7059, uint32_t(1)); }), undefined, area5_9745); });
(void)f495(listed({listed({Value((num(x_9750) - 0.05)), Value((num(y_9751) - 0.04))}), listed({x_9750, add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.06)), Value((num(y_9751) - 0.04))})}), 0.015, undefined, line8_9743, c2_9739, w_9740);
return undefined;
}
// bar 22554
Value w568(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
return ({ Value t7290 = listed({listed({Value((num(x_9750) - 0.3)), Value((num(y_9751) - 0.12))}), listed({add(x_9750, Value(0.2)), add(y_9751, Value(0.1))})}); f495(t7290, 0.024, ({ const Value t7289[] = {TX(377)}; call(tint4_9742, undefined, t7289, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
// headAt 23007
Value f595(Value f3_9964, Box* c2_9824, Value N8_9891, Value face4_9898, double squeeze2_9897, double hs_9889, Value ha_9892) { 
(void)({ const Value t7870 = c2_9824->v; invoke(t7870, NM(54), SITE(5113), nullptr, uint32_t(0)); });
(void)({ const Value t7871 = c2_9824->v; ({ const Value t7872[] = {element(N8_9891, 0.0), element(N8_9891, 1.0)}; invoke(t7871, NM(153), SITE(5114), t7872, uint32_t(2)); }); });
if (truthy(face4_9898)) {
{
(void)({ const Value t7873 = c2_9824->v; ({ const Value t7874[] = {Value(0.03), Value(0.02)}; invoke(t7873, NM(153), SITE(5115), t7874, uint32_t(2)); }); });
(void)({ const Value t7875 = c2_9824->v; ({ const Value t7876[] = {Value((squeeze2_9897 * hs_9889)), Value(hs_9889)}; invoke(t7875, NM(128), SITE(5116), t7876, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t7877 = c2_9824->v; ({ const Value t7878[] = {ha_9892}; invoke(t7877, NM(526), SITE(5117), t7878, uint32_t(1)); }); });
(void)({ const Value t7879 = c2_9824->v; ({ const Value t7880[] = {Value((hs_9889 * squeeze2_9897)), Value(hs_9889)}; invoke(t7879, NM(128), SITE(5118), t7880, uint32_t(2)); }); });
}
}
(void)call(f3_9964, undefined, nullptr, uint32_t(0));
(void)({ const Value t7881 = c2_9824->v; invoke(t7881, NM(61), SITE(5119), nullptr, uint32_t(0)); });
return undefined;
}
// g 25248
Value w672(const Call& c) { (void)c;   const Value c2_10566 = c.fn->held_()[0];  Value i_10642 = c[0]; Value p_10643 = restArgs(c, 1); 
return ({ const Value t10639 = c2_10566; const Value t10640 = element(t10639, i_10642); ({ Arr* t10641 = array(1); spread(t10641, ({ const Value t10642 = p_10643; invoke(t10642, NM(605), SITE(6750), nullptr, uint32_t(0)); })); const Value t10641r = call(t10640, t10639, t10641->a, uint32_t(t10641->n)); keep(t10641); t10641r; }); });
}
// wear 26116
Value f688(Value id_10825, Value o_10826) { Globals& G = *now_; if (missing(o_10826)) o_10826 = Value(object()); 
bool kid3_10827 = less(({ const Value t11164 = get(o_10826, NM(107), SITE(7186)); truthy(t11164) ? t11164 : Value(1.0); }), Value(0.8), 0); double cut3_10828 = std::floor((num(({ const Value t11165[] = {id_10825, Value(8101.0)}; call(G.hash_29, undefined, t11165, uint32_t(2)); })) * 6.0)); Value top2_10829 = (equal(get(o_10826, NM(9), SITE(7188)), TX(613)) ? TX(612) : ({ const Value t11167 = get(o_10826, NM(38), SITE(7187)); truthy(t11167) ? t11167 : ({ const Value t11166[] = {(kid3_10827 ? G.KIDS_846 : G.TOPS_844), id_10825, Value(8102.0)}; call(G.q_849, undefined, t11166, uint32_t(3)); }); })); Value legs_10830 = ((kid3_10827 && less(({ const Value t11169[] = {id_10825, Value(8103.0)}; call(G.hash_29, undefined, t11169, uint32_t(2)); }), Value(0.5), 0)) ? top2_10829 : ((cut3_10828 == 0.0) ? top2_10829 : ({ const Value t11168[] = {G.LEGS4_845, id_10825, Value(8104.0)}; call(G.q_849, undefined, t11168, uint32_t(3)); })));
return made(SHAPE(81), {top2_10829, legs_10830, ({ const Value t11170[] = {G.BOOTS_847, id_10825, Value(8105.0)}; call(G.q_849, undefined, t11170, uint32_t(3)); }), ({ const Value t11171[] = {G.PACKS_848, id_10825, Value(8106.0)}; call(G.q_849, undefined, t11171, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t11172 = get(o_10826, NM(625), SITE(7189)); truthy(t11172) ? t11172 : ((cut3_10828 == 1.0) ? TX(614) : Value(0.0)); }), ({ const Value t11173 = get(o_10826, NM(627), SITE(7190)); truthy(t11173) ? t11173 : Value(0.0); }), get(o_10826, NM(118), SITE(7191)), Value((truthy(({ const Value t11176 = get(o_10826, NM(108), SITE(7192)); !truthy(t11176) ? t11176 : Value(less(({ const Value t11175[] = {id_10825, Value(8107.0)}; call(G.hash_29, undefined, t11175, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t11174[] = {id_10825, Value(8108.0)}; call(G.hash_29, undefined, t11174, uint32_t(2)); })))) : 0.0)), ({ const Value t11177[] = {(kid3_10827 ? G.KIDS_846 : G.TOPS_844), id_10825, Value(8109.0)}; call(G.q_849, undefined, t11177, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t11179 = ({ const Value t11178 = get(o_10826, NM(125), SITE(7193)); truthy(t11178) ? t11178 : get(o_10826, NM(509), SITE(7194)); }); truthy(t11179) ? t11179 : Value(0.0); }), ({ const Value t11180 = get(o_10826, NM(123), SITE(7195)); truthy(t11180) ? t11180 : Value(0.0); }), made(SHAPE(82), {(less(({ const Value t11182[] = {id_10825, Value(8110.0)}; call(G.hash_29, undefined, t11182, uint32_t(2)); }), Value(0.5), 0) ? legs_10830 : ({ const Value t11181[] = {G.BOOTS_847, id_10825, Value(8111.0)}; call(G.q_849, undefined, t11181, uint32_t(3)); })), (((cut3_10828 == 2.0) || kid3_10827) ? ({ const Value t11183[] = {listed({TX(615), TX(616), TX(344), TX(617)}), id_10825, Value(8112.0)}; call(G.q_849, undefined, t11183, uint32_t(3)); }) : Value(0.0)), ((cut3_10828 == 3.0) ? ({ const Value t11184[] = {G.TOPS_844, id_10825, Value(8113.0)}; call(G.q_849, undefined, t11184, uint32_t(3)); }) : Value(0.0)), Value((((cut3_10828 == 1.0) || (cut3_10828 == 4.0)) || (cut3_10828 == 5.0))), Value((cut3_10828 == 4.0))})});
}
// function 26194
Value w695(const Call& c) { (void)c;     Value u2_10868 = c[0]; 
return Value(equal(get(u2_10868, NM(107), SITE(7240)), TX(622)));
}
// function 26885
Value w758(const Call& c) { (void)c;   const Value look7_11209 = c.fn->held_()[0]; const Value own8_11210 = c.fn->held_()[1]; const Value K_11194 = c.fn->held_()[2]; const Value i_11195 = c.fn->held_()[3]; const Value B8_11224 = c.fn->held_()[4]; const Value T4_11212 = c.fn->held_()[5]; const Value box10_11208 = c.fn->held_()[6];   
return ({ const Value t12087 = ({ const Value t12086 = get(look7_11209, NM(209), SITE(7759)); truthy(t12086) ? t12086 : get(own8_11210, NM(209), SITE(7760)); }); ({ const Value t12088[] = {K_11194, i_11195, B8_11224, T4_11212, box10_11208}; call(t12087, undefined, t12088, uint32_t(5)); }); });
}
// function 27989
static Sleeper g821(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11548 = c[0]; 
Value o_11549 = ({ const Value t12996 = S37_11548; ({ const Value t12997[] = {({ Obj* t12998 = object(3); copyInto(t12998, ({ const Value t12999 = S37_11548; ({ const Value t13000[] = {TX(652)}; invoke(t12999, NM(877), SITE(8249), t13000, uint32_t(1)); }); })); t12998->put(NM(115), Value(2.0)); t12998->put(NM(116), TX(903)); Value{t12998}; }), ({ const Value t13001 = S37_11548; ({ const Value t13002[] = {TX(35), TX(32)}; invoke(t13001, NM(887), SITE(8250), t13002, uint32_t(2)); }); })}; invoke(t12996, NM(888), SITE(8251), t12997, uint32_t(2)); }); }); Value d_11550 = ({ const Value t13003 = S37_11548; ({ const Value t13004[] = {TX(676), o_11549}; invoke(t13003, NM(889), SITE(8252), t13004, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13005 = o_11549; ({ const Value t13006[] = {get(S37_11548, NM(0), SITE(8253)), get(S37_11548, NM(74), SITE(8254)), made(SHAPE(169), {Value(0.8)})}; invoke(t13005, NM(886), SITE(8255), t13006, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13007[] = {S37_11548, d_11550, Value(2.0)}; call(G.sniff_5342, undefined, t13007, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13008[] = {S37_11548, d_11550, Value(true)}; call(G.pee_5343, undefined, t13008, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13009 = o_11549; ({ const Value t13010[] = {TX(770), Value(3.0), made(SHAPE(92), {TX(762)})}; invoke(t13009, NM(890), SITE(8256), t13010, uint32_t(3)); }); })});
Value big3_11551 = ({ const Value t13011 = S37_11548; ({ const Value t13012[] = {TX(665), TX(32)}; invoke(t13011, NM(888), SITE(8257), t13012, uint32_t(2)); }); }); Value e_11552 = ({ const Value t13013 = S37_11548; ({ const Value t13014[] = {({ const Value t13015[] = {S37_11548}; call(G.breed_941, undefined, t13015, uint32_t(1)); }), big3_11551}; invoke(t13013, NM(889), SITE(8258), t13014, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13016 = big3_11551; ({ const Value t13017[] = {add(get(S37_11548, NM(0), SITE(8259)), Value(2.2)), get(S37_11548, NM(74), SITE(8260))}; invoke(t13016, NM(886), SITE(8261), t13017, uint32_t(2)); }); })});
(void)({ const Value t13018[] = {S37_11548, d_11550, Value((-14.0))}; call(G.bark_942, undefined, t13018, uint32_t(3)); });
(void)({ const bool t13019 = true; set(d_11550, NM(891), Value(t13019), SITE(8262)); t13019; });
{ double i_11553 = 0.0;
for (; (i_11553 < 3.0); (i_11553 = (i_11553 + 1.0))) {
{
(void)(co_await Each{({ const Value t13021 = d_11550; ({ const Value t13022[] = {add(get(S37_11548, NM(0), SITE(8263)), Value(0.9)), Value((num(get(S37_11548, NM(74), SITE(8264))) - 0.1)), made(SHAPE(169), {Value(2.0)})}; invoke(t13021, NM(886), SITE(8265), t13022, uint32_t(3)); }); })});
(void)({ const Value t13023[] = {S37_11548, d_11550, Value((-16.0))}; call(G.bark_942, undefined, t13023, uint32_t(3)); });
(void)(co_await Each{({ const Value t13024 = d_11550; ({ const Value t13025[] = {add(get(S37_11548, NM(0), SITE(8266)), Value(0.5)), Value((num(get(S37_11548, NM(74), SITE(8267))) - 0.1))}; invoke(t13024, NM(886), SITE(8268), t13025, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t13026 = S37_11548; ({ const Value t13027[] = {({ const Value t13028 = big3_11551; ({ const Value t13029[] = {TX(773), Value(2.0)}; invoke(t13028, NM(890), SITE(8269), t13029, uint32_t(2)); }); }), ({ const Value t13030 = o_11549; ({ const Value t13031[] = {TX(904), Value(2.0)}; invoke(t13030, NM(890), SITE(8270), t13031, uint32_t(2)); }); })}; invoke(t13026, NM(232), SITE(8271), t13027, uint32_t(2)); }); })});
(void)({ const bool t13032 = false; set(d_11550, NM(891), Value(t13032), SITE(8272)); t13032; });
(void)({ const Value t13033 = S37_11548; ({ const Value t13034[] = {({ const Value t13035 = big3_11551; ({ const Value t13036[] = {Value(1.0)}; invoke(t13035, NM(892), SITE(8273), t13036, uint32_t(1)); }); })}; invoke(t13033, NM(283), SITE(8274), t13034, uint32_t(1)); }); });
(void)({ e_11552; undefined; });
(void)(co_await Each{({ const Value t13037 = o_11549; ({ const Value t13038[] = {Value((-1.0)), made(SHAPE(169), {Value(0.9)})}; invoke(t13037, NM(892), SITE(8275), t13038, uint32_t(2)); }); })});
co_return undefined;
}
Value w821(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g821(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28158
Value w843(const Call& c) { (void)c;   const Value S37_11597 = c.fn->held_()[0];  Value a2_11604 = c[0]; 
Value p_11605 = ({ const Value t13398 = S37_11597; ({ const Value t13399[] = {TX(744), TX(712), TX(922), TX(655), TX(45), TX(743)}; invoke(t13398, NM(887), SITE(8515), t13399, uint32_t(6)); }); });
return ({ const Value t13400 = a2_11604; ({ const Value t13401[] = {p_11605, ({ const Value t13402 = S37_11597; ({ const Value t13403[] = {Value(3.0), Value(7.0)}; invoke(t13402, NM(86), SITE(8516), t13403, uint32_t(2)); }); }), made(SHAPE(92), {(equal(p_11605, TX(744)) ? TX(745) : (equal(p_11605, TX(655)) ? TX(606) : ({ 0.0; undefined; })))})}; invoke(t13400, NM(890), SITE(8517), t13401, uint32_t(3)); }); });
}
// function 28169
static Sleeper g845(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11607 = c[0]; 
Value l_11608 = ({ const Value t13406[] = {S37_11607, listed({TX(925), TX(699), TX(653), TX(702)}), Value(3.0)}; call(G.group_920, undefined, t13406, uint32_t(3)); }); Value b_11609 = ({ const Value t13407 = S37_11607; ({ const Value t13408[] = {TX(926), get(S37_11607, NM(0), SITE(8519)), Value((num(get(S37_11607, NM(74), SITE(8520))) - 0.1))}; invoke(t13407, NM(895), SITE(8521), t13408, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13409 = S37_11607; ({ Arr* t13410 = array(1); spread(t13410, ({ const Value t13411 = l_11608; ({ const Value t13412[] = {Value(function(w846, "", 2, {S37_11607}, 2))}; invoke(t13411, NM(41), SITE(8522), t13412, uint32_t(1)); }); })); const Value t13410r = invoke(t13409, NM(232), SITE(8523), t13410->a, uint32_t(t13410->n)); keep(t13410); t13410r; }); })});
double at11_11610 = 0.0;
{ double i_11613 = 0.0;
for (; (i_11613 < 9.0); (i_11613 = (i_11613 + 1.0))) {
{
double to_11614 = Jmod(({ double t13416 = (at11_11610 + 1.0); (t13416 + (truthy(({ const Value t13414 = S37_11607; ({ const Value t13415[] = {Value(0.5)}; invoke(t13414, NM(571), SITE(8524), t13415, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_11615 = element(l_11608, at11_11610); Value q2_11616 = element(l_11608, to_11614);
(void)(co_await Each{({ const Value t13417 = p_11615; ({ const Value t13418[] = {({ Value t13420 = get(b_11609, NM(0), SITE(8525)); add(t13420, Value((({ Value t13419 = get(q2_11616, NM(0), SITE(8526)); less(t13419, get(p_11615, NM(0), SITE(8527)), 1); }) ? (-0.4) : 0.4))); }), get(S37_11607, NM(74), SITE(8528)), made(SHAPE(179), {Value(true)})}; invoke(t13417, NM(886), SITE(8529), t13418, uint32_t(3)); }); })});
(void)({ const double t13422 = (({ Value t13421 = get(q2_11616, NM(0), SITE(8530)); less(t13421, get(p_11615, NM(0), SITE(8531)), 1); }) ? 1.0 : (-1.0)); set(p_11615, NM(85), Value(t13422), SITE(8532)); t13422; });
(void)({ const Value t13423 = S37_11607; ({ const Value t13424[] = {TX(926), Value((-20.0)), p_11615}; invoke(t13423, NM(870), SITE(8533), t13424, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13425 = p_11615; ({ const Value t13426[] = {TX(746), Value(0.5)}; invoke(t13425, NM(890), SITE(8534), t13426, uint32_t(2)); }); })});
Value x02_11617 = get(b_11609, NM(0), SITE(8535));
double t_11618 = 0.0;
while ((t_11618 < 1.0)) {
{
(void)(t_11618 = ({ double t13427 = t_11618; (t13427 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t13430 = add(x02_11617, Value(({ double t13429 = (({ Value t13428 = get(q2_11616, NM(0), SITE(8536)); (num(t13428) - (less(get(q2_11616, NM(0), SITE(8537)), x02_11617, 1) ? 0.4 : (-0.4))); }) - num(x02_11617)); (t13429 * Jmin(1.0, t_11618)); }))); set(b_11609, NM(0), t13430, SITE(8538)); t13430; });
(void)({ const double t13435 = Jmax(0.0, ({ double t13434 = ({ double t13433 = (num(({ const Value t13431 = S37_11607; ({ const Value t13432[] = {Value(0.9), Value(1.0)}; invoke(t13431, NM(86), SITE(8539), t13432, uint32_t(2)); }); })) * 2.2); (t13433 * t_11618); }); (t13434 * (1.0 - t_11618)); })); set(b_11609, NM(603), Value(t13435), SITE(8540)); t13435; });
}
}
(void)({ const double t13436 = 0.0; set(b_11609, NM(603), Value(t13436), SITE(8541)); t13436; });
(void)(at11_11610 = to_11614);
if (truthy(({ const Value t13437 = S37_11607; ({ const Value t13438[] = {Value(0.12)}; invoke(t13437, NM(571), SITE(8542), t13438, uint32_t(1)); }); }))) {
{
(void)({ const Value t13439 = S37_11607; ({ const Value t13440[] = {TX(772), Value((-18.0)), q2_11616}; invoke(t13439, NM(870), SITE(8543), t13440, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13441 = q2_11616; ({ const Value t13442[] = {TX(772), Value(2.0)}; invoke(t13441, NM(890), SITE(8544), t13442, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t13443 = true; set(b_11609, NM(896), Value(t13443), SITE(8545)); t13443; });
(void)(co_await Each{({ const Value t13444 = S37_11607; ({ Arr* t13445 = array(1); spread(t13445, ({ const Value t13446 = l_11608; ({ const Value t13447[] = {Value(function(w847, "", 1, {}, 2))}; invoke(t13446, NM(41), SITE(8546), t13447, uint32_t(1)); }); })); const Value t13445r = invoke(t13444, NM(232), SITE(8547), t13445->a, uint32_t(t13445->n)); keep(t13445); t13445r; }); })});
co_return undefined;
}
Value w845(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g845(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29349
static Sleeper g1049(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12022 = c[0]; 
Value c2_12023 = TX(1104); Value a2_12024 = ({ const Value t16036 = S37_12022; ({ const Value t16037[] = {made(SHAPE(221), {c2_12023, c2_12023, c2_12023, c2_12023, Value(2.0), c2_12023, c2_12023, TX(653)}), TX(35)}; invoke(t16036, NM(888), SITE(10272), t16037, uint32_t(2)); }); }); Value h4_12025 = ({ const Value t16038 = S37_12022; ({ const Value t16039[] = {TX(729), add(get(S37_12022, NM(0), SITE(10273)), Value(0.8)), Value((num(get(S37_12022, NM(74), SITE(10274))) - 0.06))}; invoke(t16038, NM(895), SITE(10275), t16039, uint32_t(3)); }); }); Value b_12026 = ({ const Value t16040 = S37_12022; ({ const Value t16041[] = {TX(235), get(S37_12022, NM(0), SITE(10276)), add(get(S37_12022, NM(74), SITE(10277)), Value(0.02))}; invoke(t16040, NM(895), SITE(10278), t16041, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16042 = a2_12024; ({ const Value t16043[] = {get(S37_12022, NM(0), SITE(10279)), get(S37_12022, NM(74), SITE(10280))}; invoke(t16042, NM(886), SITE(10281), t16043, uint32_t(2)); }); })});
(void)({ const double t16044 = 0.32; set(a2_12024, NM(603), Value(t16044), SITE(10282)); t16044; });
(void)({ const Value t16046 = ({ const Value t16045 = TX(900); set(a2_12024, NM(84), t16045, SITE(10283)); t16045; }); set(a2_12024, NM(433), t16046, SITE(10284)); t16046; });
{ double i_12027 = 0.0;
for (; (i_12027 < 3.0); (i_12027 = (i_12027 + 1.0))) {
{
Value q2_12028 = ({ const Value t16048 = S37_12022; ({ const Value t16049[] = {TX(665), ({ const Value t16050 = S37_12022; ({ const Value t16051[] = {TX(35), TX(32)}; invoke(t16050, NM(887), SITE(10285), t16051, uint32_t(2)); }); })}; invoke(t16048, NM(888), SITE(10286), t16049, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16052 = q2_12028; ({ const Value t16053[] = {add(get(S37_12022, NM(0), SITE(10287)), Value(1.3)), get(S37_12022, NM(74), SITE(10288))}; invoke(t16052, NM(886), SITE(10289), t16053, uint32_t(2)); }); })});
(void)({ const double t16054 = (-1.0); set(q2_12028, NM(85), Value(t16054), SITE(10290)); t16054; });
(void)(co_await Each{({ const Value t16055 = q2_12028; ({ const Value t16056[] = {TX(743), Value(3.0)}; invoke(t16055, NM(890), SITE(10291), t16056, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16057 = q2_12028; ({ const Value t16058[] = {TX(166), Value(1.0)}; invoke(t16057, NM(890), SITE(10292), t16058, uint32_t(2)); }); })});
(void)({ const Value t16059 = S37_12022; ({ const Value t16060[] = {TX(932), Value((-22.0)), q2_12028}; invoke(t16059, NM(870), SITE(10293), t16060, uint32_t(3)); }); });
(void)({ const Value t16062 = ({ const Value t16061 = TX(889); set(a2_12024, NM(433), t16061, SITE(10294)); t16061; }); set(a2_12024, NM(84), t16062, SITE(10295)); t16062; });
if (truthy(({ const Value t16063 = S37_12022; ({ const Value t16064[] = {Value(0.5)}; invoke(t16063, NM(571), SITE(10296), t16064, uint32_t(1)); }); }))) {
{
(void)({ const Value t16065 = S37_12022; ({ const Value t16066[] = {TX(967), Value((-16.0)), q2_12028}; invoke(t16065, NM(870), SITE(10297), t16066, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16067 = q2_12028; ({ const Value t16068[] = {TX(907), Value(1.6)}; invoke(t16067, NM(890), SITE(10298), t16068, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16069 = q2_12028; ({ const Value t16070[] = {TX(712), Value(1.8)}; invoke(t16069, NM(890), SITE(10299), t16070, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t16071 = S37_12022; ({ const Value t16072[] = {Value(2.4)}; invoke(t16071, NM(822), SITE(10300), t16072, uint32_t(1)); }); })});
}
(void)({ const Value t16076 = ({ const Value t16075 = ({ const Value t16073 = S37_12022; ({ const Value t16074[] = {TX(900), TX(452), TX(940)}; invoke(t16073, NM(887), SITE(10301), t16074, uint32_t(3)); }); }); set(a2_12024, NM(433), t16075, SITE(10302)); t16075; }); set(a2_12024, NM(84), t16076, SITE(10303)); t16076; });
(void)({ const Value t16077 = S37_12022; ({ const Value t16078[] = {({ const Value t16079 = q2_12028; invoke(t16079, NM(892), SITE(10304), nullptr, uint32_t(0)); })}; invoke(t16077, NM(283), SITE(10305), t16078, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16080 = S37_12022; ({ const Value t16081[] = {({ const Value t16082 = S37_12022; ({ const Value t16083[] = {Value(2.0), Value(5.0)}; invoke(t16082, NM(86), SITE(10306), t16083, uint32_t(2)); }); })}; invoke(t16080, NM(822), SITE(10307), t16081, uint32_t(1)); }); })});
}
} }
(void)({ const double t16084 = 0.0; set(a2_12024, NM(433), Value(t16084), SITE(10308)); t16084; });
(void)({ const double t16085 = 0.0; set(a2_12024, NM(603), Value(t16085), SITE(10309)); t16085; });
(void)({ const bool t16087 = ({ const bool t16086 = true; set(h4_12025, NM(896), Value(t16086), SITE(10310)); t16086; }); set(b_12026, NM(896), Value(t16087), SITE(10311)); t16087; });
(void)(co_await Each{({ const Value t16088 = a2_12024; ({ const Value t16089[] = {TX(1035), Value(3.0)}; invoke(t16088, NM(890), SITE(10312), t16089, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16090 = a2_12024; ({ const Value t16091[] = {Value((-1.0))}; invoke(t16090, NM(892), SITE(10313), t16091, uint32_t(1)); }); })});
co_return undefined;
}
Value w1049(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1049(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29536
Value w1062(const Call& c) { (void)c;   const Value S37_12068 = c.fn->held_()[0];  Value a2_12072 = c[0]; Value i_12073 = c[1]; 
return ({ const Value t16475 = a2_12072; ({ const Value t16476[] = {Value(({ double t16477 = (num(get(S37_12068, NM(0), SITE(10571))) - 0.9); (t16477 + (num(i_12073) * 0.9)); })), get(S37_12068, NM(74), SITE(10572))}; invoke(t16475, NM(886), SITE(10573), t16476, uint32_t(2)); }); });
}
// function 29609
Value w1074(const Call& c) { (void)c;   const Value S37_12089 = c.fn->held_()[0];  Value r_12097 = c[0]; 
return Value(({ const double t16618 = (truthy(({ const Value t16616 = S37_12089; ({ const Value t16617[] = {Value(0.8)}; invoke(t16616, NM(571), SITE(10687), t16617, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_12097, NM(727), Value(t16618), SITE(10688)); t16618; }));
}
// function 29810
static Sleeper g1102(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12147 = c[0]; 
Value a2_12148 = ({ const Value t16967 = S37_12147; ({ const Value t16968[] = {TX(665), TX(35)}; invoke(t16967, NM(888), SITE(10932), t16968, uint32_t(2)); }); }); Value b_12149 = ({ const Value t16969 = S37_12147; ({ const Value t16970[] = {TX(665), TX(32)}; invoke(t16969, NM(888), SITE(10933), t16970, uint32_t(2)); }); }); Value d_12150 = ({ const Value t16971 = S37_12147; ({ const Value t16972[] = {({ const Value t16973 = S37_12147; ({ const Value t16974[] = {TX(1115), TX(937), TX(495)}; invoke(t16973, NM(887), SITE(10934), t16974, uint32_t(3)); }); }), a2_12148}; invoke(t16971, NM(889), SITE(10935), t16972, uint32_t(2)); }); }); Value e_12151 = ({ const Value t16975 = S37_12147; ({ const Value t16976[] = {({ const Value t16977[] = {S37_12147}; call(G.breed_941, undefined, t16977, uint32_t(1)); }), b_12149}; invoke(t16975, NM(889), SITE(10936), t16976, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16978 = S37_12147; ({ const Value t16979[] = {({ const Value t16980 = a2_12148; ({ const Value t16981[] = {Value((num(get(S37_12147, NM(0), SITE(10937))) - 1.8)), get(S37_12147, NM(74), SITE(10938))}; invoke(t16980, NM(886), SITE(10939), t16981, uint32_t(2)); }); }), ({ const Value t16982 = b_12149; ({ const Value t16983[] = {add(get(S37_12147, NM(0), SITE(10940)), Value(1.8)), get(S37_12147, NM(74), SITE(10941))}; invoke(t16982, NM(886), SITE(10942), t16983, uint32_t(2)); }); })}; invoke(t16978, NM(232), SITE(10943), t16979, uint32_t(2)); }); })});
(void)({ const bool t16985 = ({ const bool t16984 = true; set(e_12151, NM(891), Value(t16984), SITE(10944)); t16984; }); set(d_12150, NM(891), Value(t16985), SITE(10945)); t16985; });
(void)({ const Value t16986 = S37_12147; ({ const Value t16987[] = {TX(1126), Value((-10.0)), d_12150}; invoke(t16986, NM(870), SITE(10946), t16987, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16988 = S37_12147; ({ const Value t16989[] = {Value(1.6)}; invoke(t16988, NM(822), SITE(10947), t16989, uint32_t(1)); }); })});
(void)({ const Value t16990[] = {S37_12147, e_12151, Value((-10.0))}; call(G.bark_942, undefined, t16990, uint32_t(3)); });
(void)({ const bool t16991 = false; set(d_12150, NM(894), Value(t16991), SITE(10948)); t16991; });
(void)({ const bool t16992 = true; set(d_12150, NM(445), Value(t16992), SITE(10949)); t16992; });
(void)(co_await Each{({ const Value t16993 = d_12150; ({ const Value t16994[] = {Value((num(get(e_12151, NM(0), SITE(10950))) - 0.4)), Value((num(get(S37_12147, NM(74), SITE(10951))) - 0.1)), made(SHAPE(169), {Value(5.0)})}; invoke(t16993, NM(886), SITE(10952), t16994, uint32_t(3)); }); })});
(void)({ const Value t16995 = S37_12147; ({ const Value t16996[] = {TX(1071), Value((-6.0)), d_12150}; invoke(t16995, NM(870), SITE(10953), t16996, uint32_t(3)); }); });
Value f3_12152 = ({ const Value t16997 = S37_12147; ({ const Value t16998[] = {TX(1114), get(e_12151, NM(0), SITE(10954)), Value((num(get(S37_12147, NM(74), SITE(10955))) - 0.15))}; invoke(t16997, NM(895), SITE(10956), t16998, uint32_t(3)); }); }); Value x02_12153 = get(e_12151, NM(0), SITE(10957));
(void)({ const bool t16999 = false; set(e_12151, NM(894), Value(t16999), SITE(10958)); t16999; });
(void)({ const bool t17000 = true; set(e_12151, NM(445), Value(t17000), SITE(10959)); t17000; });
(void)({ const Value t17001 = S37_12147; ({ const Value t17002[] = {({ const Value t17003 = a2_12148; ({ const Value t17004[] = {Value((num(x02_12153) - 1.0)), get(S37_12147, NM(74), SITE(10960)), made(SHAPE(179), {Value(true)})}; invoke(t17003, NM(886), SITE(10961), t17004, uint32_t(3)); }); })}; invoke(t17001, NM(283), SITE(10962), t17002, uint32_t(1)); }); });
Value t_12154 = Value(0.0);
while (less(t_12154, Value(3.2), 0)) {
{
(void)(t_12154 = ({ Value t17005 = t_12154; add(t17005, (co_await Rest{undefined})); }));
(void)({ const double t17007 = ({ double t17006 = (num(x02_12153) - 0.25); (t17006 + (0.25 * std::sin((num(t_12154) * 13.0)))); }); set(d_12150, NM(0), Value(t17007), SITE(10963)); t17007; });
(void)({ const Value t17009 = ({ Value t17008 = add(x02_12153, Value(0.25)); add(t17008, Value((0.22 * std::sin(((num(t_12154) * 11.0) + 1.0))))); }); set(e_12151, NM(0), t17009, SITE(10964)); t17009; });
(void)({ const double t17010 = Jmax(0.0, (0.15 * std::sin((num(t_12154) * 19.0)))); set(d_12150, NM(603), Value(t17010), SITE(10965)); t17010; });
(void)({ const double t17011 = ((std::sin((num(t_12154) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_12150, NM(85), Value(t17011), SITE(10966)); t17011; });
(void)({ const double t17012 = (-num(get(d_12150, NM(85), SITE(10967)))); set(e_12151, NM(85), Value(t17012), SITE(10968)); t17012; });
if (less(t_12154, Value(1.0), 1)) {
{
(void)({ const Value t17014 = ({ const Value t17013 = TX(908); set(b_12149, NM(84), t17013, SITE(10969)); t17013; }); set(a2_12148, NM(84), t17014, SITE(10970)); t17014; });
}
}
}
}
(void)({ const double t17015 = 0.0; set(d_12150, NM(603), Value(t17015), SITE(10971)); t17015; });
(void)({ const bool t17016 = true; set(f3_12152, NM(896), Value(t17016), SITE(10972)); t17016; });
(void)({ const Value t17017 = S37_12147; ({ const Value t17018[] = {TX(1127), Value((-14.0)), e_12151}; invoke(t17017, NM(870), SITE(10973), t17018, uint32_t(3)); }); });
(void)({ const Value t17019 = S37_12147; ({ const Value t17020[] = {({ const Value t17021 = d_12150; ({ const Value t17022[] = {Value((num(x02_12153) - 2.0)), Value((num(get(S37_12147, NM(74), SITE(10974))) - 0.1)), made(SHAPE(169), {Value(2.0)})}; invoke(t17021, NM(886), SITE(10975), t17022, uint32_t(3)); }); })}; invoke(t17019, NM(283), SITE(10976), t17020, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17023 = e_12151; ({ const Value t17024[] = {add(x02_12153, Value(1.6)), Value((num(get(S37_12147, NM(74), SITE(10977))) - 0.1)), made(SHAPE(169), {Value(3.0)})}; invoke(t17023, NM(886), SITE(10978), t17024, uint32_t(3)); }); })});
(void)({ const Value t17025 = S37_12147; ({ const Value t17026[] = {TX(1034), Value((-12.0)), b_12149}; invoke(t17025, NM(870), SITE(10979), t17026, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17027 = S37_12147; ({ const Value t17028[] = {({ const Value t17029 = a2_12148; ({ const Value t17030[] = {TX(908), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t17029, NM(890), SITE(10980), t17030, uint32_t(3)); }); }), ({ const Value t17031 = b_12149; ({ const Value t17032[] = {TX(770), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17031, NM(890), SITE(10981), t17032, uint32_t(3)); }); })}; invoke(t17027, NM(232), SITE(10982), t17028, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17033 = S37_12147; ({ const Value t17034[] = {({ const Value t17035 = a2_12148; ({ const Value t17036[] = {TX(773), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17035, NM(890), SITE(10983), t17036, uint32_t(3)); }); }), ({ const Value t17037 = b_12149; ({ const Value t17038[] = {TX(904), Value(4.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t17037, NM(890), SITE(10984), t17038, uint32_t(3)); }); })}; invoke(t17033, NM(232), SITE(10985), t17034, uint32_t(2)); }); })});
(void)({ const bool t17042 = ({ const bool t17041 = ({ const bool t17040 = ({ const bool t17039 = false; set(e_12151, NM(891), Value(t17039), SITE(10986)); t17039; }); set(d_12150, NM(891), Value(t17040), SITE(10987)); t17040; }); set(e_12151, NM(445), Value(t17041), SITE(10988)); t17041; }); set(d_12150, NM(445), Value(t17042), SITE(10989)); t17042; });
(void)({ const bool t17044 = ({ const bool t17043 = true; set(e_12151, NM(894), Value(t17043), SITE(10990)); t17043; }); set(d_12150, NM(894), Value(t17044), SITE(10991)); t17044; });
(void)(co_await Each{({ const Value t17045 = S37_12147; ({ const Value t17046[] = {({ const Value t17047 = a2_12148; ({ const Value t17048[] = {Value((-1.0)), made(SHAPE(169), {Value(1.8)})}; invoke(t17047, NM(892), SITE(10992), t17048, uint32_t(2)); }); }), ({ const Value t17049 = b_12149; ({ const Value t17050[] = {Value(1.0)}; invoke(t17049, NM(892), SITE(10993), t17050, uint32_t(1)); }); })}; invoke(t17045, NM(232), SITE(10994), t17046, uint32_t(2)); }); })});
co_return undefined;
}
Value w1102(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1102(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30016
static Sleeper g1110(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12183 = c[0]; 
Value s2_12184 = ({ const Value t17416 = S37_12183; ({ const Value t17417[] = {Value((-1.0)), Value(1.0)}; invoke(t17416, NM(887), SITE(11231), t17417, uint32_t(2)); }); }); Value l_12185 = ({ const Value t17418[] = {S37_12183, listed({TX(665), TX(665)}), Value(2.0), (less(s2_12184, Value(0.0), 1) ? TX(32) : TX(35))}; call(G.group2_923, undefined, t17418, uint32_t(4)); });
(void)(co_await Each{({ const Value t17419 = S37_12183; ({ Arr* t17420 = array(1); spread(t17420, ({ const Value t17421 = l_12185; ({ const Value t17422[] = {Value(function(w1111, "", 2, {S37_12183, s2_12184}, 2))}; invoke(t17421, NM(41), SITE(11232), t17422, uint32_t(1)); }); })); const Value t17420r = invoke(t17419, NM(232), SITE(11233), t17420->a, uint32_t(t17420->n)); keep(t17420); t17420r; }); })});
(void)({ const Value t17423 = TX(657); set(element(l_12185, 0.0), NM(10), t17423, SITE(11234)); t17423; });
Value h4_12186 = ({ const Value t17424 = S37_12183; ({ const Value t17425[] = {TX(1078), null, made(SHAPE(185), {(less(s2_12184, Value(0.0), 1) ? Value((num(element(get(S37_12183, NM(288), SITE(11235)), 0.0)) - 2.0)) : add(element(get(S37_12183, NM(288), SITE(11236)), 1.0), Value(2.0))), get(S37_12183, NM(74), SITE(11237))})}; invoke(t17424, NM(889), SITE(11238), t17425, uint32_t(3)); }); }); Value g_12187 = ({ const Value t17430 = ({ const Value t17426 = S37_12183; ({ const Value t17427[] = {Value(0.5)}; invoke(t17426, NM(571), SITE(11239), t17427, uint32_t(1)); }); }); !truthy(t17430) ? t17430 : ({ const Value t17428 = S37_12183; ({ const Value t17429[] = {TX(1078), null, made(SHAPE(185), {(less(s2_12184, Value(0.0), 1) ? Value((num(element(get(S37_12183, NM(288), SITE(11240)), 0.0)) - 5.0)) : add(element(get(S37_12183, NM(288), SITE(11241)), 1.0), Value(5.0))), Value((num(get(S37_12183, NM(74), SITE(11242))) - 0.2))})}; invoke(t17428, NM(889), SITE(11243), t17429, uint32_t(3)); }); }); });
(void)({ const Value t17431 = S37_12183; ({ const Value t17432[] = {TX(1078), Value((-8.0)), h4_12186}; invoke(t17431, NM(870), SITE(11244), t17432, uint32_t(3)); }); });
(void)({ const Value t17433 = S37_12183; ({ const Value t17434[] = {({ const Value t17435 = element(l_12185, 0.0); ({ const Value t17436[] = {TX(656), Value(3.0), made(SHAPE(92), {TX(657)})}; invoke(t17435, NM(890), SITE(11245), t17436, uint32_t(3)); }); })}; invoke(t17433, NM(283), SITE(11246), t17434, uint32_t(1)); }); });
if (truthy(g_12187)) {
(void)({ const Value t17437 = S37_12183; ({ const Value t17438[] = {({ const Value t17439 = g_12187; ({ const Value t17440[] = {Value(({ Value t17441 = get(S37_12183, NM(0), SITE(11247)); (num(t17441) - (num(s2_12184) * 3.4)); })), Value((num(get(S37_12183, NM(74), SITE(11248))) - 0.2)), made(SHAPE(169), {Value(2.4)})}; invoke(t17439, NM(886), SITE(11249), t17440, uint32_t(3)); }); })}; invoke(t17437, NM(283), SITE(11250), t17438, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t17442 = h4_12186; ({ const Value t17443[] = {Value(({ Value t17444 = get(S37_12183, NM(0), SITE(11251)); (num(t17444) - (num(s2_12184) * 2.0)); })), get(S37_12183, NM(74), SITE(11252)), made(SHAPE(169), {Value(3.0)})}; invoke(t17442, NM(886), SITE(11253), t17443, uint32_t(3)); }); })});
(void)({ const Value t17445 = S37_12183; ({ const Value t17446[] = {TX(967), Value((-8.0)), element(l_12185, 0.0)}; invoke(t17445, NM(870), SITE(11254), t17446, uint32_t(3)); }); });
(void)({ Value t17448 = element(l_12185, 0.0); ({ const Value t17447 = ({ 0.0; undefined; }); set(t17448, NM(10), t17447, SITE(11255)); t17447; }); });
Value b_12188 = ({ const Value t17449 = S37_12183; ({ const Value t17450[] = {TX(308), Value(({ Value t17451 = get(S37_12183, NM(0), SITE(11256)); (num(t17451) - (num(s2_12184) * 0.4)); })), get(S37_12183, NM(74), SITE(11257))}; invoke(t17449, NM(895), SITE(11258), t17450, uint32_t(3)); }); });
(void)({ const Value t17452 = S37_12183; ({ const Value t17453[] = {({ const Value t17454 = S37_12183; ({ Arr* t17455 = array(1); spread(t17455, ({ const Value t17456 = l_12185; ({ const Value t17457[] = {Value(function(w1112, "", 1, {S37_12183, s2_12184}, 2))}; invoke(t17456, NM(41), SITE(11259), t17457, uint32_t(1)); }); })); const Value t17455r = invoke(t17454, NM(232), SITE(11260), t17455->a, uint32_t(t17455->n)); keep(t17455); t17455r; }); })}; invoke(t17452, NM(283), SITE(11261), t17453, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17458 = h4_12186; ({ const Value t17459[] = {Value(({ Value t17460 = get(S37_12183, NM(0), SITE(11262)); (num(t17460) - (num(s2_12184) * 0.8)); })), get(S37_12183, NM(74), SITE(11263)), made(SHAPE(169), {Value(1.4)})}; invoke(t17458, NM(886), SITE(11264), t17459, uint32_t(3)); }); })});
(void)({ const double t17461 = 1.0; set(h4_12186, NM(727), Value(t17461), SITE(11265)); t17461; });
(void)({ const Value t17462 = S37_12183; ({ const Value t17463[] = {TX(1126), Value((-12.0)), h4_12186}; invoke(t17462, NM(870), SITE(11266), t17463, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17464 = S37_12183; ({ const Value t17465[] = {({ const Value t17466 = S37_12183; ({ const Value t17467[] = {Value(6.0), Value(10.0)}; invoke(t17466, NM(86), SITE(11267), t17467, uint32_t(2)); }); })}; invoke(t17464, NM(822), SITE(11268), t17465, uint32_t(1)); }); })});
(void)({ const double t17468 = 0.0; set(h4_12186, NM(727), Value(t17468), SITE(11269)); t17468; });
(void)({ const bool t17469 = true; set(b_12188, NM(896), Value(t17469), SITE(11270)); t17469; });
(void)({ const Value t17470 = S37_12183; ({ const Value t17471[] = {TX(1078), Value((-8.0)), h4_12186}; invoke(t17470, NM(870), SITE(11271), t17471, uint32_t(3)); }); });
Value m3_12189 = ({ const Value t17472 = S37_12183; ({ const Value t17473[] = {TX(888), (less(s2_12184, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t17472, NM(888), SITE(11272), t17473, uint32_t(2)); }); });
(void)({ const Value t17474 = TX(609); set(m3_12189, NM(10), t17474, SITE(11273)); t17474; });
(void)(co_await Each{({ const Value t17475 = m3_12189; ({ const Value t17476[] = {({ Value t17477 = get(S37_12183, NM(0), SITE(11274)); add(t17477, Value((num(s2_12184) * 2.4))); }), get(S37_12183, NM(74), SITE(11275))}; invoke(t17475, NM(886), SITE(11276), t17476, uint32_t(2)); }); })});
(void)({ const Value t17478 = S37_12183; ({ const Value t17479[] = {TX(1034), Value((-10.0)), m3_12189}; invoke(t17478, NM(870), SITE(11277), t17479, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17480 = m3_12189; ({ const Value t17481[] = {TX(771), Value(1.6), made(SHAPE(171), {Value((-num(s2_12184)))})}; invoke(t17480, NM(890), SITE(11278), t17481, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17482 = S37_12183; ({ const Value t17483[] = {({ const Value t17484 = m3_12189; ({ const Value t17485[] = {TX(610), Value(3.0), made(SHAPE(171), {Value((-num(s2_12184)))})}; invoke(t17484, NM(890), SITE(11279), t17485, uint32_t(3)); }); }), ({ const Value t17486 = Value(function(w1113, "", 0, {h4_12186, s2_12184, S37_12183}, 0)); call(t17486, undefined, nullptr, uint32_t(0)); }), (truthy(g_12187) ? ({ const Value t17487 = Value(function(w1114, "", 0, {g_12187, s2_12184, S37_12183}, 0)); call(t17487, undefined, nullptr, uint32_t(0)); }) : ({ const Value t17488 = S37_12183; ({ const Value t17489[] = {Value(0.0)}; invoke(t17488, NM(822), SITE(11280), t17489, uint32_t(1)); }); }))}; invoke(t17482, NM(232), SITE(11281), t17483, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17490 = m3_12189; ({ const Value t17491[] = {TX(663), Value(3.0)}; invoke(t17490, NM(890), SITE(11282), t17491, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17492 = m3_12189; ({ const Value t17493[] = {s2_12184}; invoke(t17492, NM(892), SITE(11283), t17493, uint32_t(1)); }); })});
co_return undefined;
}
Value w1110(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1110(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30205
Value w1137(const Call& c) { (void)c;   const Value S37_12223 = c.fn->held_()[0];  Value a2_12228 = c[0]; Value i_12229 = c[1]; 
return ({ const Value t17875 = a2_12228; ({ const Value t17876[] = {({ Value t17877 = add(get(S37_12223, NM(0), SITE(11577)), Value(3.4)); add(t17877, Value((num(i_12229) * 0.8))); }), get(S37_12223, NM(74), SITE(11578))}; invoke(t17875, NM(886), SITE(11579), t17876, uint32_t(2)); }); });
}
// function 31384
static Sleeper g1273(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12616 = c[0]; 
Value a2_12617 = ({ const Value t20243 = S37_12616; ({ const Value t20244[] = {({ const Value t20245 = S37_12616; ({ const Value t20246[] = {TX(702), TX(16), TX(653), TX(925)}; invoke(t20245, NM(887), SITE(13093), t20246, uint32_t(4)); }); }), TX(35)}; invoke(t20243, NM(888), SITE(13094), t20244, uint32_t(2)); }); }); Value b_12618 = ({ const Value t20247 = S37_12616; ({ const Value t20248[] = {({ const Value t20249 = S37_12616; ({ const Value t20250[] = {TX(867), TX(653)}; invoke(t20249, NM(887), SITE(13095), t20250, uint32_t(2)); }); }), TX(35)}; invoke(t20247, NM(888), SITE(13096), t20248, uint32_t(2)); }); });
(void)({ const Value t20252 = ({ const Value t20251 = ({ 0.0; undefined; }); set(b_12618, NM(10), t20251, SITE(13097)); t20251; }); set(a2_12617, NM(10), t20252, SITE(13098)); t20252; });
(void)({ const Value t20253 = b_12618; const Value t20255 = get(t20253, NM(0), SITE(13099)); const double t20256 = (num(t20255) - 1.0); set(t20253, NM(0), Value(t20256), SITE(13100)); t20256; });
(void)({ const Value t20257 = S37_12616; ({ const Value t20258[] = {({ const Value t20259 = b_12618; ({ const Value t20260[] = {Value((G.SCOPE_902 + 1.7)), Value(26.8), G.slow_932}; invoke(t20259, NM(886), SITE(13101), t20260, uint32_t(3)); }); })}; invoke(t20257, NM(283), SITE(13102), t20258, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20261 = a2_12617; ({ const Value t20262[] = {Value((G.SCOPE_902 - 0.55)), Value(27.35), G.slow_932}; invoke(t20261, NM(886), SITE(13103), t20262, uint32_t(3)); }); })});
(void)({ const double t20263 = 1.0; set(a2_12617, NM(85), Value(t20263), SITE(13104)); t20263; });
(void)(co_await Each{({ const Value t20264 = a2_12617; ({ const Value t20265[] = {TX(941), ({ const Value t20266 = S37_12616; ({ const Value t20267[] = {Value(9.0), Value(16.0)}; invoke(t20266, NM(86), SITE(13105), t20267, uint32_t(2)); }); })}; invoke(t20264, NM(890), SITE(13106), t20265, uint32_t(2)); }); })});
(void)({ const double t20268 = (-1.0); set(b_12618, NM(85), Value(t20268), SITE(13107)); t20268; });
(void)(co_await Each{({ const Value t20269 = S37_12616; ({ const Value t20270[] = {({ const Value t20271 = a2_12617; ({ const Value t20272[] = {TX(452), Value(2.6)}; invoke(t20271, NM(890), SITE(13108), t20272, uint32_t(2)); }); }), ({ const Value t20273 = b_12618; ({ const Value t20274[] = {TX(663), Value(2.6)}; invoke(t20273, NM(890), SITE(13109), t20274, uint32_t(2)); }); })}; invoke(t20269, NM(232), SITE(13110), t20270, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20275 = a2_12617; ({ const Value t20276[] = {Value((G.SCOPE_902 + 0.9)), Value(26.4), G.slow_932}; invoke(t20275, NM(886), SITE(13111), t20276, uint32_t(3)); }); })});
(void)({ const Value t20277 = S37_12616; ({ const Value t20278[] = {({ const Value t20279 = a2_12617; ({ const Value t20280[] = {Value((G.SCOPE_902 + 2.2)), Value(26.6), G.slow_932}; invoke(t20279, NM(886), SITE(13112), t20280, uint32_t(3)); }); })}; invoke(t20277, NM(283), SITE(13113), t20278, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20281 = b_12618; ({ const Value t20282[] = {Value((G.SCOPE_902 - 0.55)), Value(27.3), G.slow_932}; invoke(t20281, NM(886), SITE(13114), t20282, uint32_t(3)); }); })});
(void)({ const double t20283 = 1.0; set(b_12618, NM(85), Value(t20283), SITE(13115)); t20283; });
(void)({ const double t20284 = 1.0; set(a2_12617, NM(85), Value(t20284), SITE(13116)); t20284; });
(void)(co_await Each{({ const Value t20285 = S37_12616; ({ const Value t20286[] = {({ const Value t20287 = b_12618; ({ const Value t20288[] = {TX(941), ({ const Value t20289 = S37_12616; ({ const Value t20290[] = {Value(7.0), Value(12.0)}; invoke(t20289, NM(86), SITE(13117), t20290, uint32_t(2)); }); })}; invoke(t20287, NM(890), SITE(13118), t20288, uint32_t(2)); }); }), ({ const Value t20291 = a2_12617; ({ const Value t20292[] = {TX(47), Value(8.0)}; invoke(t20291, NM(890), SITE(13119), t20292, uint32_t(2)); }); })}; invoke(t20285, NM(232), SITE(13120), t20286, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20293 = S37_12616; ({ const Value t20294[] = {({ const Value t20295 = a2_12617; ({ const Value t20296[] = {Value((G.SCOPE_902 + 4.8)), Value(26.4), G.slow_932}; invoke(t20295, NM(886), SITE(13121), t20296, uint32_t(3)); }); }), ({ const Value t20297 = b_12618; ({ const Value t20298[] = {Value((G.SCOPE_902 + 3.9)), Value(26.5), G.slow_932}; invoke(t20297, NM(886), SITE(13122), t20298, uint32_t(3)); }); })}; invoke(t20293, NM(232), SITE(13123), t20294, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20299[] = {S37_12616, a2_12617, b_12618, ({ const Value t20300 = S37_12616; ({ const Value t20301[] = {Value(8.0), Value(14.0)}; invoke(t20300, NM(86), SITE(13124), t20301, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t20299, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20302 = S37_12616; ({ const Value t20303[] = {({ const Value t20304 = a2_12617; ({ const Value t20305[] = {TX(663), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20304, NM(890), SITE(13125), t20305, uint32_t(3)); }); }), ({ const Value t20306 = b_12618; ({ const Value t20307[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20306, NM(890), SITE(13126), t20307, uint32_t(3)); }); })}; invoke(t20302, NM(232), SITE(13127), t20303, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20308 = S37_12616; ({ const Value t20309[] = {({ const Value t20310 = a2_12617; ({ const Value t20311[] = {Value(1.0), G.slow_932}; invoke(t20310, NM(892), SITE(13128), t20311, uint32_t(2)); }); }), ({ const Value t20312 = b_12618; ({ const Value t20313[] = {Value(1.0), G.slow_932}; invoke(t20312, NM(892), SITE(13129), t20313, uint32_t(2)); }); })}; invoke(t20308, NM(232), SITE(13130), t20309, uint32_t(2)); }); })});
co_return undefined;
}
Value w1273(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1273(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ink 43836
Value f1702(Value k_15292, Value mixc12_15255, Value WHITE30_15257, Value L2_15256, Value white2_15273) { Globals& G = *now_; 
return (equal(k_15292, TX(21)) ? ({ const Value t27654[] = {f1701(G.YELLOW_1171, mixc12_15255, L2_15256), WHITE30_15257, Value((0.12 * num(get(L2_15256, NM(223), SITE(18307)))))}; call(mixc12_15255, undefined, t27654, uint32_t(3)); }) : (equal(k_15292, TX(1580)) ? f1701(G.ORANGE_1172, mixc12_15255, L2_15256) : white2_15273));
}
// wide3 43915
bool f1725(Value q2_15366) { 
return less(({ Value t27746 = get(q2_15366, NM(86), SITE(18361)); add(t27746, get(q2_15366, NM(191), SITE(18362))); }), Value(2.1), 1);
}
// function 47542
Value w1829(const Call& c) { (void)c;   const double top2_16566 = num(c.fn->held_()[0]);  Value p_16571 = c[0]; 
return Value(less(element(p_16571, 1.0), Value((top2_16566 - 0.14)), 1));
}
// function 48787
Value w1851(const Call& c) { Globals& G = *now_; (void)c;   const Value one7_16651 = c.fn->held_()[0]; const Value own__16649 = c.fn->held_()[1]; const Value sun9_16613 = c.fn->held_()[2]; const Value sun2_16612 = c.fn->held_()[3]; const Value L2_16621 = c.fn->held_()[4]; const Value az_16589 = c.fn->held_()[5]; const Value angle_16583 = c.fn->held_()[6]; const Value el2_16585 = c.fn->held_()[7]; const double fog_16601 = num(c.fn->held_()[8]); const Value deck3_16623 = c.fn->held_()[9]; const Value rain2_16591 = c.fn->held_()[10]; const double low9_16602 = num(c.fn->held_()[11]); const double cw_16654 = num(c.fn->held_()[12]); const Value mood_16630 = c.fn->held_()[13]; const Value half5_16586 = c.fn->held_()[14]; const double D9_16582 = num(c.fn->held_()[15]);  Value x_16814 = c[0]; Value ve_16815 = c[1]; Value lay2_16816 = c[2]; 
(void)f1837(x_16814, one7_16651, 0.0, own__16649, az_16589, angle_16583, D9_16582);
Value s2_16817 = f1838(0.0, ({ const Value t30228[] = {ve_16815, Value(0.5), Value(45.0)}; call(G.clamp_25, undefined, t30228, uint32_t(3)); }), one7_16651); Value src_16818 = (truthy(lay2_16816) ? sun9_16613 : sun2_16612); Value F6_16819 = element(get(L2_16621, NM(1211), SITE(19532)), lay2_16816);
double da_16820 = ({ double t30230 = std::fabs((num(az_16589) - num(({ const Value t30229[] = {x_16814}; call(angle_16583, undefined, t30229, uint32_t(1)); })))); Jmod(t30230, G.TAU28_1314); });
if ((da_16820 > M_PI)) {
(void)(da_16820 = ({ double t30231 = G.TAU28_1314; (t30231 - da_16820); }));
}
double c2_16821 = (0.5 + (0.5 * std::cos(da_16820))); double k_16822 = (num(F6_16819) * (0.24 + ((0.76 * c2_16821) * c2_16821))); Value day_2_16823 = ({ const Value t30232[] = {el2_16585, Value(1.0), Value(12.0)}; call(G.ease_28, undefined, t30232, uint32_t(3)); }); Value a1_16824 = ({ const Value t30233[] = {element(src_16818, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp_25, undefined, t30233, uint32_t(3)); }); Value b1_16825 = ({ const Value t30234[] = {element(src_16818, 2.0), Value(0.0), Value(0.11)}; call(G.clamp_25, undefined, t30234, uint32_t(3)); }); double fl_16826 = (1.0 - fog_16601);
double dusk4_16827 = (1.0 - num(day_2_16823)); Value under9_16828 = listed({Value(({ Value t30239 = ({ Value t30238 = element(s2_16817, 0.0); add(t30238, Value(((({ double t30237 = ({ double t30235 = (0.045 * num(day_2_16823)); (t30235 * (1.0 - (0.9 * num(deck3_16623)))); }); (t30237 - (((0.055 * dusk4_16827) * (1.0 - k_16822)) * num(({ const Value t30236[] = {el2_16585, Value((-7.0)), Value((-2.0))}; call(G.ease_28, undefined, t30236, uint32_t(3)); })))); }) + (0.075 * k_16822)) * fl_16826))); }); (num(t30239) - (0.05 * num(rain2_16591))); })), ({ const Value t30240[] = {Value((num(element(s2_16817, 1.0)) * 0.5)), Value((num(a1_16824) * 0.6)), Value(((0.72 * k_16822) * fl_16826))}; call(G.mix_26, undefined, t30240, uint32_t(3)); }), ({ const Value t30241[] = {Value(((num(element(s2_16817, 2.0)) * 0.5) - 0.004)), Value((num(b1_16825) * 0.56)), Value(((0.7 * k_16822) * fl_16826))}; call(G.mix_26, undefined, t30241, uint32_t(3)); })}); Value rim4_16829 = listed({({ Value t30244 = element(s2_16817, 0.0); add(t30244, Value((({ double t30243 = (({ double t30242 = (0.115 * num(day_2_16823)); (t30242 * (1.0 - (0.55 * num(deck3_16623)))); }) + (0.135 * k_16822)); (t30243 + (0.02 * num(get(L2_16621, NM(291), SITE(19533))))); }) * fl_16826))); }), ({ const Value t30245[] = {Value((num(element(s2_16817, 1.0)) * 0.4)), Value((num(a1_16824) * 0.7)), Value((((0.82 * k_16822) * fl_16826) + (((0.25 * num(day_2_16823)) * low9_16602) * fl_16826)))}; call(G.mix_26, undefined, t30245, uint32_t(3)); }), ({ const Value t30246[] = {Value((num(element(s2_16817, 2.0)) * 0.35)), Value((num(b1_16825) * 0.76)), Value((((0.82 * k_16822) * fl_16826) + (((0.25 * num(day_2_16823)) * low9_16602) * fl_16826)))}; call(G.mix_26, undefined, t30246, uint32_t(3)); })});
if ((cw_16654 < 0.01)) {
return listed({({ Arr* t30247 = array(1); spread(t30247, under9_16828); const Value t30247r = call(G.rgb2_1324, undefined, t30247->a, uint32_t(t30247->n)); keep(t30247); t30247r; }), ({ Arr* t30248 = array(1); spread(t30248, rim4_16829); const Value t30248r = call(G.rgb2_1324, undefined, t30248->a, uint32_t(t30248->n)); keep(t30248); t30248r; })});
}
double hu_16830 = (({ Value t30253 = ({ Value t30251 = ({ const Value t30249[] = {Value(4.0), Value((truthy(lay2_16816) ? 54.0 : 62.0)), ({ const Value t30250[] = {el2_16585, Value((truthy(lay2_16816) ? (-5.0) : (-3.0))), Value((truthy(lay2_16816) ? 3.0 : 4.0))}; call(G.ease_28, undefined, t30250, uint32_t(3)); })}; call(G.mix_26, undefined, t30249, uint32_t(3)); }); add(t30251, Value((8.0 * num(mood_16630)))); }); (num(t30253) - (12.0 * num(({ const Value t30252[] = {Value((-num(half5_16586))), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t30252, uint32_t(3)); })))); }) * D9_16582); double C3_16831 = ((0.05 + (0.088 * k_16822)) * (truthy(lay2_16816) ? 0.82 : 1.0)); double g_16832 = (cw_16654 * num(({ const Value t30254[] = {Value(k_16822), Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t30254, uint32_t(3)); }))); double l0_16833 = ((Jmax(num(element(s2_16817, 0.0)), 0.3) - 0.13) + (0.05 * k_16822)); Value l1_16834 = ({ const Value t30255[] = {element(s2_16817, 0.0), Value(Jmin(0.82, ({ Value t30257 = add(element(s2_16817, 0.0), Value(0.2)); Jmax(num(t30257), (0.6 + (0.1 * num(({ const Value t30256[] = {el2_16585, Value((-3.0)), Value(3.0)}; call(G.ease_28, undefined, t30256, uint32_t(3)); }))))); }))), Value(k_16822)}; call(G.mix_26, undefined, t30255, uint32_t(3)); });
return listed({({ const Value t30258[] = {({ const Value t30259[] = {element(under9_16828, 0.0), Value(l0_16833), Value(g_16832)}; call(G.mix_26, undefined, t30259, uint32_t(3)); }), ({ const Value t30260[] = {element(under9_16828, 1.0), Value(((num(element(s2_16817, 1.0)) * 0.5) + 0.012)), Value(g_16832)}; call(G.mix_26, undefined, t30260, uint32_t(3)); }), ({ const Value t30261[] = {element(under9_16828, 2.0), Value(((num(element(s2_16817, 2.0)) * 0.35) - 0.022)), Value(g_16832)}; call(G.mix_26, undefined, t30261, uint32_t(3)); })}; call(G.rgb2_1324, undefined, t30258, uint32_t(3)); }), ({ const Value t30262[] = {({ const Value t30263[] = {element(rim4_16829, 0.0), l1_16834, Value(g_16832)}; call(G.mix_26, undefined, t30263, uint32_t(3)); }), ({ const Value t30264[] = {element(rim4_16829, 1.0), Value((C3_16831 * std::cos(hu_16830))), Value(g_16832)}; call(G.mix_26, undefined, t30264, uint32_t(3)); }), ({ const Value t30265[] = {element(rim4_16829, 2.0), Value((C3_16831 * std::sin(hu_16830))), Value(g_16832)}; call(G.mix_26, undefined, t30265, uint32_t(3)); })}; call(G.rgb2_1324, undefined, t30262, uint32_t(3)); })});
}
// p 50746
Value f1898(double d_17577, Value z_17578, Value H5_17579, Box* PX_17125, Value X_17571, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { 
return listed({f2094(add(X_17571, Value(d_17577)), z_17578, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(H5_17579, z_17578, yh_17122, H0_17119, f3_17114, dz_17106))});
}
// all6 51301
Value f1941(double most_17916, Box* c2_17093, Value l_17912, Value draw4_17913) { 
(void)({ const Value t33458 = c2_17093->v; invoke(t33458, NM(132), SITE(21654), nullptr, uint32_t(0)); });
{ double i_17917 = 0.0;
for (; ({ double t33460 = i_17917; less(Value(t33460), lengthOf(l_17912, SITE(21655)), 0); }); (void)(i_17917 = (i_17917 + 5.0))) {
if (less(element(l_17912, (i_17917 + 3.0)), Value(most_17916), 2)) {
(void)({ const Value t33461[] = {Value(i_17917)}; call(draw4_17913, undefined, t33461, uint32_t(1)); });
}
} }
return undefined;
}
// top2 51417
Value f1960(double i_18025, Value world_17095, double gap3_18014, Box* PX_17125, double z_18009, Box* RG_17107, Value st4_17096, Box* land_17111, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, bool pole2_18010, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
double X_18026 = ((i_18025 + (0.15 * num(({ const Value t33662[] = {get(world_17095, NM(72), SITE(21766)), Value(640.0), Value(i_18025)}; call(G.hash_29, undefined, t33662, uint32_t(3)); })))) * gap3_18014); Value x_18027 = f2094(Value(X_18026), Value(z_18009), carX_17120, s2_17116, f3_17114, dz_17106); Value G14_18028 = ({ const Value t33665 = element(RG_17107->v, get(({ const Value t33663 = world_17095; ({ const Value t33664[] = {Value(X_18026), get(st4_17096, NM(93), SITE(21767))}; invoke(t33663, NM(6), SITE(21768), t33664, uint32_t(2)); }); }), NM(348), SITE(21769))); truthy(t33665) ? t33665 : Value(object()); }); Value H5_18029 = ({ const Value t33666 = land_17111->v; ({ const Value t33667[] = {Value(X_18026), Value(z_18009)}; invoke(t33666, NM(6), SITE(21770), t33667, uint32_t(2)); }); }); Value dry7_18030 = ({ const Value t33675 = ({ const Value t33670 = f1959(X_18026, world_17095, pole2_18010, st4_17096); !truthy(t33670) ? t33670 : Value(!truthy(({ const Value t33668 = get(land_17111->v, NM(302), SITE(21771)); ({ const Value t33669[] = {Value(X_18026), Value(z_18009)}; invoke(t33668, NM(463), SITE(21772), t33669, uint32_t(2)); }); }))); }); !truthy(t33675) ? t33675 : Value(less(H5_18029, (truthy(get(G14_18028, NM(434), SITE(21778))) ? Value((Jmax(0.0, num(({ const Value t33674 = ({ Value t33672; t33672 = ({ const Value t33673 = get(G14_18028, NM(394), SITE(21773)); if (t33673.none()) goto L33671; get(t33673, NM(395), SITE(21774)); }); L33671: t33672; }); truthy(t33674) ? t33674 : Value(0.0); }))) + 0.5)) : (truthy(get(G14_18028, NM(394), SITE(21777))) ? add(get(get(G14_18028, NM(394), SITE(21775)), NM(395), SITE(21776)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_18027, Value((f2095(H5_18029, Value(z_18009), yh_17122, H0_17119, f3_17114, dz_17106) + 1.0)), Value(X_18026), dry7_18030});
}
// function 52668
Value w2033(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17095 = c.fn->held_()[3]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_18569 = c[0]; Value i_18570 = c[1]; 
return ({ const Value t35335 = c2_17093->v; const Value t35336 = element(t35335, (truthy(i_18570) ? TX(87) : TX(88))); ({ const Value t35337[] = {f2094(X_18569, Value(f2031(X_18569, world_17095)), carX_17120, s2_17116, f3_17114, dz_17106), Value(({ Value t35340 = ({ const Value t35338 = world_17095; ({ const Value t35339[] = {X_18569}; invoke(t35338, NM(338), SITE(22734), t35339, uint32_t(1)); }); }); f2095(t35340, Value(f2031(X_18569, world_17095)), yh_17122, H0_17119, f3_17114, dz_17106); }))}; call(t35336, t35335, t35337, uint32_t(2)); }); });
}
// board9 52890
Value f2050(Value X_18692, Value z_18693, Value up6_18694, Value W6_18695, Value H5_18696, Value fill_18697, Value rim4_18698, Box* f3_17114, Box* dz_17106, Box* PX_17125, Box* PY_17126, Value world_17095, Box* smear_17187, Box* line8_17182, Box* c2_17093, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
double m3_18699 = (num(f3_17114->v) / num(add(z_18693, dz_17106->v))); Value x_18700 = f2094(X_18692, z_18693, carX_17120, s2_17116, f3_17114, dz_17106); double y_18701 = f2095(({ const Value t35708 = world_17095; ({ const Value t35709[] = {X_18692}; invoke(t35708, NM(338), SITE(22905), t35709, uint32_t(1)); }); }), z_18693, yh_17122, H0_17119, f3_17114, dz_17106); double blur3_18702 = ((num(smear_17187->v) * m3_18699) * 0.4);
(void)({ Value t35712 = c2_17093->v; ({ const Value t35711 = ({ const Value t35710[] = {line8_17182->v, Value(0.9)}; call(G.css_1312, undefined, t35710, uint32_t(2)); }); set(t35712, NM(131), t35711, SITE(22906)); t35711; }); });
(void)({ const double t35713 = Jmax(1.4, (0.07 * m3_18699)); set(c2_17093->v, NM(135), Value(t35713), SITE(22907)); t35713; });
(void)({ const Value t35714 = c2_17093->v; invoke(t35714, NM(132), SITE(22908), nullptr, uint32_t(0)); });
(void)({ const Value t35715 = c2_17093->v; ({ const Value t35716[] = {x_18700, Value(y_18701)}; invoke(t35715, NM(139), SITE(22909), t35716, uint32_t(2)); }); });
(void)({ const Value t35717 = c2_17093->v; ({ const Value t35718[] = {x_18700, Value((y_18701 - (num(up6_18694) * m3_18699)))}; invoke(t35717, NM(138), SITE(22910), t35718, uint32_t(2)); }); });
(void)({ const Value t35719 = c2_17093->v; invoke(t35719, NM(136), SITE(22911), nullptr, uint32_t(0)); });
(void)({ Value t35722 = c2_17093->v; ({ const double t35721 = (1.0 - (0.55 * num(({ const Value t35720[] = {Value((blur3_18702 / 22.0))}; call(G.clamp_25, undefined, t35720, uint32_t(1)); })))); set(t35722, NM(151), Value(t35721), SITE(22912)); t35721; }); });
(void)({ const Value t35723 = c2_17093->v; invoke(t35723, NM(132), SITE(22913), nullptr, uint32_t(0)); });
(void)({ const Value t35724 = c2_17093->v; ({ const Value t35725[] = {Value(((num(x_18700) - (num(W6_18695) / 2.0)) - (blur3_18702 / 2.0))), Value(((y_18701 - (num(up6_18694) * m3_18699)) - num(H5_18696))), add(W6_18695, Value(blur3_18702)), H5_18696}; invoke(t35724, NM(227), SITE(22914), t35725, uint32_t(4)); }); });
(void)({ const Value t35726 = fill_18697; set(c2_17093->v, NM(49), t35726, SITE(22915)); t35726; });
(void)({ const Value t35727 = c2_17093->v; invoke(t35727, NM(134), SITE(22916), nullptr, uint32_t(0)); });
(void)({ const Value t35728 = rim4_18698; set(c2_17093->v, NM(131), t35728, SITE(22917)); t35728; });
(void)({ const double t35729 = 1.0; set(c2_17093->v, NM(135), Value(t35729), SITE(22918)); t35729; });
(void)({ const Value t35730 = c2_17093->v; invoke(t35730, NM(136), SITE(22919), nullptr, uint32_t(0)); });
return listed({x_18700, Value(({ double t35731 = (y_18701 - (num(up6_18694) * m3_18699)); (t35731 - (num(H5_18696) / 2.0)); }))});
}
Value w2050(const Call& c) { (void)c; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17095 = c.fn->held_()[4]; Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2050(c[0], c[1], c[2], c[3], c[4], c[5], c[6], f3_17114, dz_17106, PX_17125, PY_17126, world_17095, smear_17187, line8_17182, c2_17093, carX_17120, s2_17116, yh_17122, H0_17119)); }
// function 53148
Value w2068(const Call& c) { (void)c;   Box* o_18827 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18828 = c.fn->held_()[1]; const Value H5_18829 = c.fn->held_()[2]; const Value beam2_18830 = c.fn->held_()[3]; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value world_17095 = c.fn->held_()[15]; Box* need3_17154 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* facing_17133 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[30].b); const Value box10_17094 = c.fn->held_()[31]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[33].b); const Value st4_17096 = c.fn->held_()[34]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return f2069(o_18827->v, z_18828, H5_18829, beam2_18830, f3_17114, dz_17106, tone3_17186, L2_17146, airy2_17184, pale2_17181, time_17108, c2_17093, PX_17125, PY_17126, mo_17100, world_17095, need3_17154, carX_17120, s2_17116, yh_17122, H0_17119, inTunnel_17203, facing_17133, sunX_17131, w_17098, near11_17229, keep4_17197, big3_17190, turn4_17110, view10_17127, along3_17294, box10_17094, right_17124, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193);
}
// more7 53154
Value f2072(Value art2_18853, Box* c2_17093, Value o_18831, Box* PX_17125, Value z_18832, Box* PY_17126, Value H5_18833, double m3_18835, Box* L2_17146, Box* time_17108, Value ink_18839, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* tone3_17186, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { 
return ({ Value t36216 = c2_17093->v; Value t36217 = f2094(get(o_18831, NM(81), SITE(23276)), z_18832, carX_17120, s2_17116, f3_17114, dz_17106); double t36218 = f2095(({ const Value t36212[] = {get(o_18831, NM(81), SITE(23277))}; call(H5_18833, undefined, t36212, uint32_t(1)); }), z_18832, yh_17122, H0_17119, f3_17114, dz_17106); double t36219 = std::atan((({ Value t36215 = ({ const Value t36213[] = {add(get(o_18831, NM(81), SITE(23278)), Value(1.0))}; call(H5_18833, undefined, t36213, uint32_t(1)); }); (num(t36215) - num(({ const Value t36214[] = {Value((num(get(o_18831, NM(81), SITE(23279))) - 1.0))}; call(H5_18833, undefined, t36214, uint32_t(1)); }))); }) / 2.0)); Value t36220 = get(L2_17146->v, NM(179), SITE(23280)); f440(t36216, o_18831, t36217, t36218, m3_18835, t36219, t36220, time_17108->v, art2_18853, ink_18839, Value(function(w2073, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_17186), 0), z_18832, Value(reinterpret_cast<uint64_t>(L2_17146), 0), o_18831, Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2))); });
}
// time 49910
Value w2121(const Call& c) { (void)c;   Box* moves_19111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_19111->v = Value(true));
return time_17108->v;
}
// function 52510
Value w2182(const Call& c) { (void)c;   const Value RR__17302 = c.fn->held_()[0]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17094 = c.fn->held_()[9]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17095 = c.fn->held_()[11]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17096 = c.fn->held_()[13]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return f1700(f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), RR__17302);
}
// hot3 52823
double f2185(Value X_19439, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* own8_17101, Box* highK_17157) { Globals& G = *now_; 
return (truthy(lamps3_17159->v) ? ({ double t37080 = Jmin(1.3, ({ double t37078 = ({ double t37076 = (num(lampK_17156->v) * (0.25 + (0.75 * num(glare_17161->v)))); (t37076 * std::exp(((-Jmax(0.0, ((num(X_19439) - num(own8_17101->v)) - 3.0))) / 70.0))); }); (t37078 + ({ double t37077 = (0.6 * num(highK_17157->v)); (t37077 * std::exp(((-Jmax(0.0, ((num(X_19439) - num(own8_17101->v)) - 3.0))) / 130.0))); })); })); (t37080 * num(({ const Value t37079[] = {Value((num(X_19439) - num(own8_17101->v))), Value(2.2), Value(7.0)}; call(G.ease_28, undefined, t37079, uint32_t(3)); }))); }) : 0.0);
}
Value w2185(const Call& c) { (void)c; Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_17157 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2185(c[0], lamps3_17159, lampK_17156, glare_17161, own8_17101, highK_17157)); }
// X 58186
Value w2306(const Call& c) { (void)c;   const Value P14_20163 = c.fn->held_()[0];  Value q2_20201 = c[0]; 
return ({ const Value t38801 = P14_20163; ({ const Value t38802[] = {q2_20201}; invoke(t38801, NM(76), SITE(24914), t38802, uint32_t(1)); }); });
}
// f3 59832
Value f2397(double X_20835, Value sd_20780, Value n3_20765, Value w_20828) { Globals& G = *now_; 
return ({ Value t40010 = ({ const Value t40007[] = {sd_20780, ({ Value t40008 = add(Value(1730.0), n3_20765); add(t40008, Value(double(i32(num(w_20828)) | i32(0.0)))); }), Value((X_20835 / num(w_20828)))}; call(G.noise_30, undefined, t40007, uint32_t(3)); }); add(t40010, Value((0.4 * num(({ const Value t40009[] = {sd_20780, add(Value(1737.0), n3_20765), Value((X_20835 / (num(w_20828) * 0.37)))}; call(G.noise_30, undefined, t40009, uint32_t(3)); }))))); });
}
// function 63590
Value w2417(const Call& c) { (void)c;     Value __20990 = c[0]; Value e_20991 = c[1]; 
return listed({listed({Value((num(e_20991) * 1.06)), Value(3.2)}), listed({Value((num(e_20991) * 1.06)), Value(4.1)})});
}
// digger 63645
Value f2419(Value K_21001, Value P14_21002, double a2_21003, double b_21004, Value C3_21005) { Globals& G = *now_; 
double u_21006 = (0.5 + (0.5 * std::sin((num(get(K_21001, NM(94), SITE(25850))) * 1.2)))); double h4_21007 = 11.0; Value q2_21008 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t40405 = P14_21002; ({ const Value t40406[] = {listed({listed({Value((a2_21003 - 1.6)), Value(b_21004)}), listed({Value((a2_21003 - 1.4)), Value((b_21004 + 4.4))}), listed({Value((a2_21003 - 2.0)), Value((b_21004 + 7.4))}), listed({Value((a2_21003 + 2.0)), Value((b_21004 + 7.4))}), listed({Value((a2_21003 + 1.4)), Value((b_21004 + 4.4))}), listed({Value((a2_21003 + 1.6)), Value(b_21004)})}), q2_21008}; invoke(t40405, NM(203), SITE(25851), t40406, uint32_t(2)); }); });
(void)({ const Value t40407 = P14_21002; ({ const Value t40408[] = {Value(a2_21003), Value((b_21004 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t40407, NM(207), SITE(25852), t40408, uint32_t(4)); }); });
(void)({ const Value t40409 = P14_21002; ({ const Value t40410[] = {listed({listed({Value((a2_21003 - 2.4)), Value((b_21004 + 9.2))}), listed({Value((a2_21003 - 1.2)), Value((b_21004 + 9.6))}), listed({Value((a2_21003 - 1.0)), Value((b_21004 + 10.9))}), listed({Value((a2_21003 + 1.0)), Value((b_21004 + 10.9))}), listed({Value((a2_21003 + 1.2)), Value((b_21004 + 9.6))}), listed({Value((a2_21003 + 2.4)), Value((b_21004 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t40409, NM(203), SITE(25853), t40410, uint32_t(2)); }); });
double hx7_21009 = (a2_21003 + 4.4); double hy2_21010 = ((b_21004 + 5.0) + (3.0 * u_21006));
(void)({ const Value t40411[] = {K_21001, P14_21002, listed({listed({listed({Value((a2_21003 + 1.8)), Value((b_21004 + 7.0))}), listed({Value((a2_21003 + 3.4)), Value(((b_21004 + 6.0) + (1.4 * u_21006)))}), listed({Value(hx7_21009), Value(hy2_21010)})}), listed({listed({Value((a2_21003 - 1.8)), Value((b_21004 + 7.0))}), listed({Value((a2_21003 - 3.0)), Value((b_21004 + 5.0))}), listed({Value((a2_21003 - 1.4)), Value((b_21004 + 4.6))})})}), get(G.NEON2_1566, NM(864), SITE(25854)), Value(2.4)}; call(G.tube3_1571, undefined, t40411, uint32_t(5)); });
(void)({ const Value t40412 = P14_21002; ({ const Value t40413[] = {listed({listed({Value((hx7_21009 - 1.0)), Value(hy2_21010)}), listed({Value((hx7_21009 - 0.7)), Value((hy2_21010 - 0.5))}), listed({Value((hx7_21009 + 1.1)), Value((hy2_21010 - 0.5))}), listed({Value((hx7_21009 + 1.4)), Value(hy2_21010)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t40412, NM(203), SITE(25855), t40413, uint32_t(2)); }); });
{ double e_21011 = 0.0;
for (; (e_21011 < 4.0); (e_21011 = (e_21011 + 1.0))) {
(void)({ const Value t40415 = P14_21002; ({ const Value t40416[] = {Value(((hx7_21009 - 0.6) + (e_21011 * 0.5))), Value((hy2_21010 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t40417 = (num(get(K_21001, NM(94), SITE(25856))) * 3.0); (t40417 + e_21011); })))))}; invoke(t40415, NM(217), SITE(25857), t40416, uint32_t(5)); }); });
} }
(void)({ const Value t40418[] = {K_21001, P14_21002, listed({listed({listed({Value((a2_21003 - 1.6)), Value(b_21004)}), listed({Value((a2_21003 - 1.4)), Value((b_21004 + 4.4))}), listed({Value((a2_21003 - 2.0)), Value((b_21004 + 7.4))}), listed({Value((a2_21003 + 2.0)), Value((b_21004 + 7.4))}), listed({Value((a2_21003 + 1.4)), Value((b_21004 + 4.4))}), listed({Value((a2_21003 + 1.6)), Value(b_21004)})}), ({ const Value t40419[] = {Value(12.0), Value(function(w2420, "", 1, {Value(a2_21003), Value(b_21004)}, 2))}; call(G.ring_1768, undefined, t40419, uint32_t(2)); })}), C3_21005, Value(1.5)}; call(G.tube3_1571, undefined, t40418, uint32_t(5)); });
(void)({ h4_21007; undefined; });
return undefined;
}
// r 63754
Value w2438(const Call& c) { (void)c;      
return Value(0.0);
}
// camping 65289
Value f2470(Value K_21349, Value X_21350, Value z_21351, Value i_21352, Value T4_21353) { Globals& G = *now_; 
Value P14_21354 = ({ const Value t41135[] = {K_21349, X_21350, z_21351}; call(G.spot_1830, undefined, t41135, uint32_t(3)); }); Value Q_21355 = Value(function(w2471, "Q", 1, {K_21349, X_21350, z_21351}, 2)); Value wood4_21356 = ({ const Value t41136 = T4_21353; ({ const Value t41137[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t41136, NM(134), SITE(26342), t41137, uint32_t(1)); }); }); bool big3_21357 = less(({ const Value t41138[] = {i_21352, Value(5.0)}; call(G.hash_29, undefined, t41138, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t41139 = add(X_21350, Value(9.0)); Value t41140 = add(z_21351, Value(1.5)); f2458(K_21349, TX(1829), t41139, t41140, Value(7.0), i_21352, Value(function(w2472, "", 1, {T4_21353}, 2)), undefined, undefined); });
(void)({ const Value t41141 = K_21349; ({ const Value t41142[] = {made(SHAPE(415), {(big3_21357 ? TX(1830) : TX(1831)), X_21350, Value(1.0), Value(0.0), Value(5.2), (big3_21357 ? TX(344) : TX(1832)), Value(0.0), Value(1.0), Value(true)}), z_21351, Value(function(w2473, "", 1, {z_21351, K_21349}, 2))}; invoke(t41141, NM(1442), SITE(26343), t41142, uint32_t(3)); }); });
(void)({ const Value t41143 = P14_21354; ({ const Value t41144[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t41145 = T4_21353; ({ const Value t41146[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t41145, NM(134), SITE(26344), t41146, uint32_t(1)); }); })}; invoke(t41143, NM(203), SITE(26345), t41144, uint32_t(2)); }); });
(void)({ const Value t41147 = P14_21354; ({ const Value t41148[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood4_21356, Value(1.3)}; invoke(t41147, NM(205), SITE(26346), t41148, uint32_t(3)); }); });
for (Walk t41149(listed({Value((-3.9)), Value((-2.9))})); t41149.next();) { Value a2_21362 = t41149.now();
(void)({ const Value t41150 = P14_21354; ({ const Value t41151[] = {listed({listed({listed({Value((num(a2_21362) - 0.25)), Value(0.0)}), listed({add(a2_21362, Value(0.2)), Value(0.46)}), listed({Value((num(a2_21362) - 0.3)), Value(0.5)}), listed({Value((num(a2_21362) - 0.42)), Value(1.0)})}), listed({listed({add(a2_21362, Value(0.22)), Value(0.0)}), listed({Value((num(a2_21362) - 0.22)), Value(0.46)})})}), get(T4_21353, NM(196), SITE(26347)), Value(1.1)}; invoke(t41150, NM(205), SITE(26348), t41151, uint32_t(3)); }); });
}
Value nite_21358 = ({ const Value t41152[] = {K_21349, i_21352}; call(G.lamp3_1820, undefined, t41152, uint32_t(2)); });
(void)({ const Value t41153[] = {K_21349, nite_21358, Value(function(w2474, "", 0, {K_21349, P14_21354, X_21350, z_21351, i_21352}, 2))}; call(G.show_1821, undefined, t41153, uint32_t(3)); });
(void)({ const Value t41154[] = {K_21349, Value((1.0 - num(nite_21358))), Value(function(w2475, "", 0, {K_21349, X_21350, z_21351, i_21352}, 2))}; call(G.show_1821, undefined, t41154, uint32_t(3)); });
(void)({ Q_21355; undefined; });
return undefined;
}
// over9 66206
Value f2498(Value K_21489, Value n3_21490, Value z_21491, Value i0_21492, Value N8_21493, Value x02_21494, Value dx_21495, Value SP_21496, Value Y_21497) { Globals& G = *now_; 
if ((equal(z_21491, Value(480.0)) && (less(({ Value t41484; t41484 = ({ const Value t41486 = get(({ Value t41485 = get(K_21489, NM(344), SITE(26547)); element(t41485, get(K_21489, NM(345), SITE(26548))); }), NM(394), SITE(26549)); if (t41486.none()) goto L41483; get(t41486, NM(395), SITE(26550)); }); L41483: t41484; }), Value(1.0), 1) || less(({ Value t41488; t41488 = ({ const Value t41490 = get(({ Value t41489 = get(K_21489, NM(344), SITE(26551)); element(t41489, get(K_21489, NM(347), SITE(26552))); }), NM(394), SITE(26553)); if (t41490.none()) goto L41487; get(t41490, NM(395), SITE(26554)); }); L41487: t41488; }), Value(1.0), 1)))) {
(void)f2492(K_21489);
}
Value A3_21498 = ({ Value t41491 = get(K_21489, NM(344), SITE(26555)); element(t41491, get(K_21489, NM(345), SITE(26556))); }); Value B8_21499 = ({ Value t41492 = get(K_21489, NM(344), SITE(26557)); element(t41492, get(K_21489, NM(347), SITE(26558))); }); const Value t41493 = K_21489; needObject(t41493); Value c2_21500 = get(t41493, NM(99), SITE(26559)); Value css11_21501 = get(t41493, NM(188), SITE(26560)); Value mixc12_21502 = get(t41493, NM(189), SITE(26561)); Value L2_21503 = get(t41493, NM(190), SITE(26562)); Value sharp_21504 = ({ const Value t41494[] = {({ const Value t41495 = get(A3_21498, NM(1507), SITE(26563)); truthy(t41495) ? t41495 : Value(0.0); }), ({ const Value t41496 = get(B8_21499, NM(1507), SITE(26564)); truthy(t41496) ? t41496 : Value(0.0); }), ({ const Value t41497 = get(K_21489, NM(1438), SITE(26565)); truthy(t41497) ? t41497 : Value(0.0); })}; call(G.mix_26, undefined, t41494, uint32_t(3)); }); Value tables_21505 = ({ const Value t41498[] = {({ const Value t41499 = get(A3_21498, NM(1508), SITE(26566)); truthy(t41499) ? t41499 : Value(0.0); }), ({ const Value t41500 = get(B8_21499, NM(1508), SITE(26567)); truthy(t41500) ? t41500 : Value(0.0); }), ({ const Value t41501 = get(K_21489, NM(1438), SITE(26568)); truthy(t41501) ? t41501 : Value(0.0); })}; call(G.mix_26, undefined, t41498, uint32_t(3)); }); Value air_21506 = ({ const Value t41502 = K_21489; ({ const Value t41503[] = {z_21491}; invoke(t41502, NM(256), SITE(26569), t41503, uint32_t(1)); }); }); double sun_21507 = (less(get(L2_21503, NM(222), SITE(26570)), Value(0.04), 1) ? 1.0 : 0.35);
if ((less(sharp_21504, Value(0.05), 1) && less(z_21491, Value(200.0), 1))) {
{
(void)({ const Value t41504 = c2_21500; invoke(t41504, NM(132), SITE(26571), nullptr, uint32_t(0)); });
{ double i_21508 = 3.0;
for (; ({ double t41506 = i_21508; (t41506 < (num(N8_21493) - 3.0)); }); (i_21508 = (i_21508 + 1.0))) {
{
if (!(({ Value t41507 = element(Y_21497, i_21508); less(t41507, element(Y_21497, (i_21508 - 1.0)), 0); }) && ({ Value t41508 = element(Y_21497, i_21508); less(t41508, element(Y_21497, (i_21508 + 1.0)), 2); }))) {
continue;
}
double e_21509 = i_21508; Value top2_21510 = element(Y_21497, i_21508);
while ((({ double t41509 = e_21509; (t41509 < (num(N8_21493) - 1.0)); }) && ({ Value t41510 = element(Y_21497, (e_21509 + 1.0)); less(t41510, Value((num(element(Y_21497, e_21509)) - 0.3)), 3); }))) {
(e_21509 = (e_21509 + 1.0));
}
double fall2_21511 = (num(element(Y_21497, e_21509)) - num(top2_21510));
if ((fall2_21511 < 3.0)) {
{
(void)(i_21508 = ({ double t41511 = i_21508; Jmax(t41511, e_21509); }));
continue;
}
}
Value x_21512 = add(x02_21494, Value((i_21508 * num(SP_21496)))); Value xe_21513 = add(x02_21494, Value((e_21509 * num(SP_21496))));
(void)({ const Value t41512 = c2_21500; ({ const Value t41513[] = {x_21512, top2_21510}; invoke(t41512, NM(139), SITE(26572), t41513, uint32_t(2)); }); });
{ double q2_21515 = (i_21508 + 1.0);
for (; ({ double t41515 = q2_21515; (t41515 <= e_21509); }); (q2_21515 = (q2_21515 + 1.0))) {
(void)({ const Value t41516 = c2_21500; ({ const Value t41517[] = {add(x02_21494, Value((q2_21515 * num(SP_21496)))), element(Y_21497, q2_21515)}; invoke(t41516, NM(138), SITE(26573), t41517, uint32_t(2)); }); });
} }
double lean5_21514 = (({ double t41519 = (num(({ const Value t41518[] = {get(get(K_21489, NM(90), SITE(26574)), NM(72), SITE(26575)), add(Value(1801.0), n3_21490), add(i0_21492, Value(i_21508))}; call(G.hash_29, undefined, t41518, uint32_t(3)); })) - 0.35); (t41519 * (num(xe_21513) - num(x_21512))); }) * 0.7);
(void)({ const Value t41520 = c2_21500; ({ const Value t41521[] = {xe_21513, add(element(Y_21497, e_21509), Value((fall2_21511 * 0.5)))}; invoke(t41520, NM(138), SITE(26576), t41521, uint32_t(2)); }); });
(void)({ const Value t41522 = c2_21500; ({ const Value t41523[] = {({ const Value t41524[] = {x_21512, xe_21513, Value(0.7)}; call(G.mix_26, undefined, t41524, uint32_t(3)); }), add(element(Y_21497, e_21509), Value((fall2_21511 * 0.3))), add(x_21512, Value(lean5_21514)), add(top2_21510, Value((fall2_21511 * 0.9))), add(x_21512, Value((lean5_21514 * 0.4))), add(top2_21510, Value((fall2_21511 * 0.45)))}; invoke(t41522, NM(334), SITE(26577), t41523, uint32_t(6)); }); });
(void)({ const Value t41525 = c2_21500; ({ const Value t41526[] = {Value((num(x_21512) - ((num(xe_21513) - num(x_21512)) * 0.06))), add(top2_21510, Value((fall2_21511 * 0.2))), x_21512, top2_21510}; invoke(t41525, NM(322), SITE(26578), t41526, uint32_t(4)); }); });
(void)(i_21508 = e_21509);
}
} }
(void)({ const Value t41531 = ({ const Value t41527[] = {({ const Value t41528[] = {({ const Value t41529[] = {get(L2_21503, NM(62), SITE(26579)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc12_21502, undefined, t41529, uint32_t(3)); }), get(L2_21503, NM(238), SITE(26580)), Value((num(air_21506) * 0.7))}; call(mixc12_21502, undefined, t41528, uint32_t(3)); }), Value(({ double t41530 = ((0.42 * num(sharp_21504)) * sun_21507); (t41530 * (0.3 + (0.7 * num(get(L2_21503, NM(223), SITE(26581)))))); }))}; call(css11_21501, undefined, t41527, uint32_t(2)); }); set(c2_21500, NM(49), t41531, SITE(26582)); t41531; });
(void)({ const Value t41532 = c2_21500; invoke(t41532, NM(134), SITE(26583), nullptr, uint32_t(0)); });
if (less(z_21491, Value(2700.0), 0)) {
{
(void)({ const Value t41533 = c2_21500; invoke(t41533, NM(132), SITE(26584), nullptr, uint32_t(0)); });
{ double i_21516 = 1.0;
for (; ({ double t41535 = i_21516; (t41535 < (num(N8_21493) - 1.0)); }); (i_21516 = (i_21516 + 1.0))) {
if ((({ Value t41536 = element(Y_21497, i_21516); less(t41536, element(Y_21497, (i_21516 - 1.0)), 0); }) || ({ Value t41537 = element(Y_21497, i_21516); less(t41537, element(Y_21497, (i_21516 + 1.0)), 0); }))) {
{
(void)({ const Value t41538 = c2_21500; ({ const Value t41539[] = {add(x02_21494, Value(((i_21516 - 0.5) * num(SP_21496)))), Value((num(({ Value t41540 = element(Y_21497, i_21516); add(t41540, element(Y_21497, (i_21516 - 1.0))); })) / 2.0))}; invoke(t41538, NM(139), SITE(26585), t41539, uint32_t(2)); }); });
(void)({ const Value t41541 = c2_21500; ({ const Value t41542[] = {add(x02_21494, Value((i_21516 * num(SP_21496)))), element(Y_21497, i_21516)}; invoke(t41541, NM(138), SITE(26586), t41542, uint32_t(2)); }); });
(void)({ const Value t41543 = c2_21500; ({ const Value t41544[] = {add(x02_21494, Value(((i_21516 + 0.5) * num(SP_21496)))), Value((num(({ Value t41545 = element(Y_21497, i_21516); add(t41545, element(Y_21497, (i_21516 + 1.0))); })) / 2.0))}; invoke(t41543, NM(138), SITE(26587), t41544, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t41550 = ({ const Value t41546[] = {({ const Value t41547[] = {G.WARM9_1825, G.WHITE10_1824, Value(0.4)}; call(mixc12_21502, undefined, t41547, uint32_t(3)); }), Value(({ double t41549 = ({ double t41548 = ((0.25 * num(sharp_21504)) * sun_21507); (t41548 * num(get(L2_21503, NM(223), SITE(26588)))); }); (t41549 * (1.0 - num(air_21506))); }))}; call(css11_21501, undefined, t41546, uint32_t(2)); }); set(c2_21500, NM(131), t41550, SITE(26589)); t41550; });
(void)({ const double t41551 = 1.0; set(c2_21500, NM(135), Value(t41551), SITE(26590)); t41551; });
(void)({ const Value t41552 = c2_21500; invoke(t41552, NM(136), SITE(26591), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_21505, Value(0.05), 1) && less(z_21491, Value(1300.0), 1))) {
{
double m3_21517 = ({ Value t41553 = get(K_21489, NM(154), SITE(26592)); (num(t41553) / num(add(z_21491, get(K_21489, NM(249), SITE(26593))))); }); Value base9_21518 = ({ Value t41556 = ({ const Value t41554 = get(K_21489, NM(90), SITE(26594)); ({ const Value t41555[] = {get(K_21489, NM(81), SITE(26595))}; invoke(t41554, NM(338), SITE(26596), t41555, uint32_t(1)); }); }); add(t41556, Value((Jmin((num(z_21491) - 45.0), 5000.0) * 0.004))); }); double sheet9_21519 = (less(z_21491, Value(2600.0), 0) ? 120.0 : (less(z_21491, Value(5000.0), 0) ? 190.0 : (less(z_21491, Value(9000.0), 0) ? 330.0 : (less(z_21491, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark4_21520 = ({ const Value t41557[] = {({ const Value t41558[] = {get(L2_21503, NM(62), SITE(26597)), ({ const Value t41559 = L2_21503; ({ const Value t41560[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t41559, NM(229), SITE(26598), t41560, uint32_t(1)); }); }), Value(0.6)}; call(mixc12_21502, undefined, t41558, uint32_t(3)); }), get(L2_21503, NM(238), SITE(26599)), Value((num(air_21506) * 0.75))}; call(mixc12_21502, undefined, t41557, uint32_t(3)); }); Value F6_21521 = ({ const Value t41561[] = {Value(0.65), Value(0.3), get(L2_21503, NM(292), SITE(26600))}; call(G.mix_26, undefined, t41561, uint32_t(3)); });
Value T__21522 = ({ const Value t41562[] = {N8_21493}; construct(global(NM(485), SITE(26601)), t41562, uint32_t(1)); });
{ double i_21525 = 0.0;
for (; less(Value(i_21525), N8_21493, 0); (i_21525 = (i_21525 + 1.0))) {
(void)({ double t41567 = i_21525; ({ const double t41566 = ((num(({ const Value t41564 = get(K_21489, NM(62), SITE(26602)); ({ const Value t41565[] = {Value((num(add(i0_21492, Value(i_21525))) * num(dx_21495))), z_21491}; invoke(t41564, NM(6), SITE(26603), t41565, uint32_t(2)); }); })) - num(base9_21518)) / sheet9_21519); put(T__21522, Value(t41567), Value(t41566)); t41566; }); });
} }

(void)({ const Value t41568 = c2_21500; invoke(t41568, NM(132), SITE(26604), nullptr, uint32_t(0)); });
Value cr_21524 = Value(array());
{ double i_21527 = 0.0;
for (; less(Value(i_21527), N8_21493, 0); (i_21527 = (i_21527 + 1.0))) {
{
if (less(f2499(i_21527, T__21522), Value(0.84), 0)) {
continue;
}
double e_21528 = i_21527;
while ((({ double t41570 = e_21528; (t41570 < (num(N8_21493) - 1.0)); }) && less(f2499((e_21528 + 1.0), T__21522), Value(0.84), 1))) {
(e_21528 = (e_21528 + 1.0));
}
double h4_21529 = Jmax(2.0, ((0.34 * sheet9_21519) * m3_21517));
(void)({ const Value t41571 = c2_21500; ({ const Value t41572[] = {add(x02_21494, Value(((i_21527 - 0.4) * num(SP_21496)))), add(element(Y_21497, i_21527), Value((h4_21529 * 0.9)))}; invoke(t41571, NM(139), SITE(26605), t41572, uint32_t(2)); }); });
{ double q2_21530 = i_21527;
for (; ({ double t41574 = q2_21530; (t41574 <= e_21528); }); (q2_21530 = (q2_21530 + 1.0))) {
(void)({ const Value t41575 = c2_21500; ({ const Value t41576[] = {add(x02_21494, Value((q2_21530 * num(SP_21496)))), element(Y_21497, q2_21530)}; invoke(t41575, NM(138), SITE(26606), t41576, uint32_t(2)); }); });
} }
(void)({ const Value t41577 = c2_21500; ({ const Value t41578[] = {add(x02_21494, Value(((e_21528 + 0.4) * num(SP_21496)))), add(element(Y_21497, e_21528), Value((h4_21529 * 0.9)))}; invoke(t41577, NM(138), SITE(26607), t41578, uint32_t(2)); }); });
{ double q2_21531 = e_21528;
for (; ({ double t41580 = q2_21531; (t41580 >= i_21527); }); (q2_21531 = (q2_21531 - 1.0))) {
(void)({ const Value t41581 = c2_21500; ({ const Value t41582[] = {add(x02_21494, Value((q2_21531 * num(SP_21496)))), ({ Value t41584 = element(Y_21497, q2_21531); add(t41584, Value((h4_21529 * (0.8 + (0.4 * num(({ const Value t41583[] = {get(get(K_21489, NM(90), SITE(26608)), NM(72), SITE(26609)), add(Value(1810.0), n3_21490), add(i0_21492, Value(q2_21531))}; call(G.hash_29, undefined, t41583, uint32_t(3)); }))))))); })}; invoke(t41581, NM(138), SITE(26610), t41582, uint32_t(2)); }); });
} }
(void)({ const Value t41585 = c2_21500; invoke(t41585, NM(137), SITE(26611), nullptr, uint32_t(0)); });
{ double q2_21532 = i_21527;
for (; ({ double t41587 = q2_21532; (t41587 <= e_21528); }); (q2_21532 = (q2_21532 + 1.0))) {
if (less(({ const Value t41588[] = {get(get(K_21489, NM(90), SITE(26612)), NM(72), SITE(26613)), add(Value(1812.0), n3_21490), add(i0_21492, Value(q2_21532))}; call(G.hash_29, undefined, t41588, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t41589 = cr_21524; ({ const Value t41590[] = {listed({add(x02_21494, Value((q2_21532 * num(SP_21496)))), element(Y_21497, q2_21532), Value(h4_21529)})}; invoke(t41589, NM(5), SITE(26614), t41590, uint32_t(1)); }); });
}
} }
(void)(i_21527 = e_21528);
}
} }
(void)({ const Value t41592 = ({ const Value t41591[] = {dark4_21520, Value((num(F6_21521) * num(tables_21505)))}; call(css11_21501, undefined, t41591, uint32_t(2)); }); set(c2_21500, NM(49), t41592, SITE(26615)); t41592; });
(void)({ const Value t41593 = c2_21500; invoke(t41593, NM(134), SITE(26616), nullptr, uint32_t(0)); });
if (less(z_21491, Value(9000.0), 0)) {
{
(void)({ const Value t41594 = c2_21500; invoke(t41594, NM(132), SITE(26617), nullptr, uint32_t(0)); });
for (Walk t41595(cr_21524); t41595.next();) { const Value t41596 = listOf(t41595.now()); Value x_21533 = element(t41596, 0.0); Value y_21534 = element(t41596, 1.0); Value h4_21535 = element(t41596, 2.0);
{
(void)({ const Value t41597 = c2_21500; ({ const Value t41598[] = {x_21533, add(y_21534, Value((num(h4_21535) * 0.2)))}; invoke(t41597, NM(139), SITE(26618), t41598, uint32_t(2)); }); });
(void)({ const Value t41599 = c2_21500; ({ const Value t41600[] = {add(x_21533, Value(1.0)), add(y_21534, Value((num(h4_21535) * 0.9)))}; invoke(t41599, NM(138), SITE(26619), t41600, uint32_t(2)); }); });
}
}
(void)({ const Value t41603 = ({ const Value t41601[] = {({ const Value t41602[] = {dark4_21520, G.BLACK8_1826, Value(0.4)}; call(mixc12_21502, undefined, t41602, uint32_t(3)); }), Value((0.5 * num(tables_21505)))}; call(css11_21501, undefined, t41601, uint32_t(2)); }); set(c2_21500, NM(131), t41603, SITE(26620)); t41603; });
(void)({ const double t41604 = 0.8; set(c2_21500, NM(135), Value(t41604), SITE(26621)); t41604; });
(void)({ const Value t41605 = c2_21500; invoke(t41605, NM(136), SITE(26622), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41606 = c2_21500; invoke(t41606, NM(132), SITE(26623), nullptr, uint32_t(0)); });
{ double i_21536 = 1.0;
for (; less(Value(i_21536), N8_21493, 0); (i_21536 = (i_21536 + 1.0))) {
for (Walk t41608(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t41608.next();) { const Value t41609 = listOf(t41608.now()); Value u_21537 = element(t41609, 0.0); Value t_21538 = element(t41609, 1.0);
{
Value a2_21539 = f2499(i_21536, T__21522); Value b_21540 = f2499((i_21536 - 1.0), T__21522);
if ((less(a2_21539, add(u_21537, Value(0.05)), 1) && less(b_21540, add(u_21537, Value(0.05)), 1))) {
{
(void)({ const Value t41610 = c2_21500; ({ const Value t41611[] = {add(x02_21494, Value(((i_21536 - 1.0) * num(SP_21496)))), ({ Value t41612 = element(Y_21497, (i_21536 - 1.0)); add(t41612, Value((((num(b_21540) - num(u_21537)) * sheet9_21519) * m3_21517))); })}; invoke(t41610, NM(139), SITE(26624), t41611, uint32_t(2)); }); });
(void)({ const Value t41613 = c2_21500; ({ const Value t41614[] = {add(x02_21494, Value((i_21536 * num(SP_21496)))), ({ Value t41615 = element(Y_21497, i_21536); add(t41615, Value((((num(a2_21539) - num(u_21537)) * sheet9_21519) * m3_21517))); })}; invoke(t41613, NM(138), SITE(26625), t41614, uint32_t(2)); }); });
}
}
(void)({ t_21538; undefined; });
}
}
} }
(void)({ const Value t41618 = ({ const Value t41616[] = {dark4_21520, Value(({ double t41617 = (0.3 * num(tables_21505)); (t41617 * (1.0 - num(air_21506))); }))}; call(css11_21501, undefined, t41616, uint32_t(2)); }); set(c2_21500, NM(131), t41618, SITE(26626)); t41618; });
(void)({ const double t41619 = Jmax(0.8, (5.0 * m3_21517)); set(c2_21500, NM(135), Value(t41619), SITE(26627)); t41619; });
(void)({ const Value t41620 = c2_21500; invoke(t41620, NM(136), SITE(26628), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2498(const Call& c) { (void)c;  return Value(f2498(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 70236
Value w2660(const Call& c) { (void)c;   const double w_22878 = num(c.fn->held_()[0]);  Value __22894 = c[0]; Value e_22895 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_22895) * (w_22878 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_22895) * (w_22878 - 0.6)) / 7.0))), Value(4.55)})});
}
// puffs2 83550
Value f2915(Value K_25186, double X_25187, double z_25188, Value g_25189, double r_25190, double seed2_25191) { Globals& G = *now_; 
if (truthy(get(K_25186, NM(1557), SITE(31234)))) {
return undefined;
}
({ const Value t49404 = G.fumes_2429; const Value t49406 = get(t49404, NM(86), SITE(31235)); const double t49407 = (num(t49406) + 1.0); set(t49404, NM(86), Value(t49407), SITE(31236)); t49407; });
{ double i_25192 = 0.0;
for (; (i_25192 < 4.0); (i_25192 = (i_25192 + 1.0))) {
{
Value u_25193 = ({ Value t49410 = get(K_25186, NM(94), SITE(31237)); double t49411 = i_25192; f45(t49410, 0.07, t49411, Value(4.0), ({ const Value t49409[] = {Value(seed2_25191), Value(3.0)}; call(G.hash_29, undefined, t49409, uint32_t(2)); })); }); double m3_25194 = ({ Value t49412 = get(K_25186, NM(154), SITE(31238)); (num(t49412) / num(add(Value(z_25188), get(K_25186, NM(249), SITE(31239))))); });
(void)({ const Value t49413[] = {K_25186, ({ const Value t49414 = K_25186; ({ const Value t49415[] = {Value((X_25187 + ({ double t49417 = (6.0 * num(u_25193)); (t49417 * std::sin(({ double t49416 = i_25192; (t49416 + (num(get(K_25186, NM(94), SITE(31240))) * 0.1)); }))); }))), Value(z_25188)}; invoke(t49414, NM(260), SITE(31241), t49415, uint32_t(2)); }); }), ({ const Value t49418 = K_25186; ({ const Value t49419[] = {add(g_25189, Value(((24.0 * num(u_25193)) * r_25190))), Value(z_25188)}; invoke(t49418, NM(261), SITE(31242), t49419, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_25193))) * r_25190) * m3_25194)), ({ const Value t49420 = K_25186; ({ const Value t49421[] = {({ const Value t49422 = get(K_25186, NM(190), SITE(31243)); ({ const Value t49423[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t49422, NM(229), SITE(31244), t49423, uint32_t(1)); }); }), get(get(K_25186, NM(190), SITE(31245)), NM(62), SITE(31246)), Value(0.2)}; invoke(t49420, NM(189), SITE(31247), t49421, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_25193)))))}; call(G.glow2_1917, undefined, t49413, uint32_t(6)); });
}
} }
return undefined;
}
// function 83912
Value w2965(const Call& c) { (void)c;     Value p_25408 = c[0]; Value q2_25409 = c[1]; 
return Value(({ Value t49938 = element(q2_25409, 0.0); (num(t49938) - num(element(p_25408, 0.0))); }));
}
// function 83964
Value w2975(const Call& c) { (void)c;   const Value K_25449 = c.fn->held_()[0];  Value q2_25461 = c[0]; 
return ({ const Value t50039 = get(K_25449, NM(90), SITE(31631)); ({ const Value t50040[] = {q2_25461}; invoke(t50039, NM(338), SITE(31632), t50040, uint32_t(1)); }); });
}
// function 84775
Value w3054(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26010 = c.fn->held_()[0]; const double u_26011 = num(c.fn->held_()[1]);  Value v_26013 = c[0]; Value i_26014 = c[1]; 
return ({ const Value t51607[] = {v_26013, element(q2_26010, i_26014), Value(u_26011)}; call(G.mix_26, undefined, t51607, uint32_t(3)); });
}
// streetPieces 84902
Value f3071(Value K_26112) { Globals& G = *now_; 
Value out7_26113 = Value(array()); const Value t51719 = K_26112; needObject(t51719); Value X02_26114 = get(t51719, NM(88), SITE(32657)); Value X12_26115 = get(t51719, NM(89), SITE(32658)); Value world_26116 = get(t51719, NM(90), SITE(32659));
Value t_26118 = ({ const Value t51720[] = {world_26116, get(K_26112, NM(81), SITE(32660))}; call(G.underAt_2339, undefined, t51720, uint32_t(2)); });
if (truthy(t_26118)) {
{
for (Walk t51721(get(t_26118, NM(1348), SITE(32661))); t51721.next();) { Value h4_26121 = t51721.now();
if ((less(get(h4_26121, NM(169), SITE(32662)), X02_26114, 1) && less(get(h4_26121, NM(100), SITE(32663)), X12_26115, 0))) {
(void)f3072(({ const Value t51722[] = {world_26116, h4_26121}; call(G.hallPlace_2421, undefined, t51722, uint32_t(2)); }), X02_26114, X12_26115, world_26116, out7_26113, K_26112);
}
}
}
}
for (Walk t51723(({ const Value t51724[] = {world_26116, X02_26114, X12_26115}; call(G.domesNear_2350, undefined, t51724, uint32_t(3)); })); t51723.next();) { Value d_26122 = t51723.now();
(void)f3072(({ const Value t51725[] = {world_26116, d_26122}; call(G.domePlace_2422, undefined, t51725, uint32_t(2)); }), X02_26114, X12_26115, world_26116, out7_26113, K_26112);
}
return out7_26113;
}
// lightOn 85040
Value f3097(Value E2_26212, double az_26213, double el2_26214, Value body3_26215) { Globals& G = *now_; 
Value s2_26216 = ({ const Value t51873 = body3_26215; truthy(t51873) ? t51873 : get(get(E2_26212, NM(287), SITE(32774)), NM(222), SITE(32775)); }); double da_26217 = (num(get(s2_26216, NM(293), SITE(32776))) - az_26213); double x_26218 = (std::cos(num(get(s2_26216, NM(290), SITE(32777)))) * std::sin(da_26217)); double z_26219 = (std::cos(num(get(s2_26216, NM(290), SITE(32778)))) * std::cos(da_26217)); double y_26220 = std::sin(num(get(s2_26216, NM(290), SITE(32779)))); double up6_26221 = ((y_26220 * std::cos(el2_26214)) - (z_26219 * std::sin(el2_26214))); double to_26222 = ((y_26220 * std::sin(el2_26214)) + (z_26219 * std::cos(el2_26214)));
return listed({Value(({ double t51874 = (Jround(((std::atan2((-up6_26221), x_26218) / G.TAU45_2459) * 40.0)) / 40.0); (t51874 * G.TAU45_2459); })), Value((Jround((num(({ const Value t51875[] = {Value(((1.0 - to_26222) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp_25, undefined, t51875, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// function 87222
Value w3187(const Call& c) { (void)c;   const double X_27039 = num(c.fn->held_()[0]);  Value i2_27042 = c[0]; 
return Value((equal(get(i2_27042, NM(9), SITE(33859)), TX(17)) && (std::fabs((X_27039 - num(get(i2_27042, NM(81), SITE(33860))))) < 130.0)));
}
// plan2 89299
Value f3271(Value K_27642, Value rows2_27643, Value key7_27644, Value before2_27645) { Globals& G = *now_; 
const Value t54873 = K_27642; needObject(t54873); Value world_27646 = get(t54873, NM(90), SITE(34603)); Value sd_27647 = get(world_27646, NM(72), SITE(34604)); double L0_27648 = (num(get(get(K_27642, NM(204), SITE(34605)), NM(0), SITE(34606))) - 80.0); double nb_27649 = std::ceil(({ double t54874 = (num(add(get(K_27642, NM(264), SITE(34607)), Value(160.0))) - L0_27648); (t54874 / G.BIN2_2712); })); Value hide_27650 = ({ const Value t54878 = before2_27645; truthy(t54878) ? t54878 : ({ const Value t54876 = ({ const Value t54875[] = {Value(nb_27649)}; construct(global(NM(485), SITE(34608)), t54875, uint32_t(1)); }); ({ const Value t54877[] = {Value(100000.0)}; invoke(t54876, NM(134), SITE(34609), t54877, uint32_t(1)); }); }); }); Value out7_27651 = Value(object());
if ((!truthy(before2_27645) && equal(get(G.NOTE_2699, NM(90), SITE(34610)), world_27646))) {
for (Walk t54879(get(G.NOTE_2699, NM(156), SITE(34611))); t54879.next();) { const Value t54880 = listOf(t54879.now()); Value X_27662 = element(t54880, 0.0); Value w_27663 = element(t54880, 1.0); Value top2_27664 = element(t54880, 2.0); Value Z5_27665 = element(t54880, 3.0);
(void)({ Value t54889 = ({ const Value t54881 = K_27642; ({ const Value t54882[] = {X_27662, Z5_27665}; invoke(t54881, NM(260), SITE(34612), t54882, uint32_t(2)); }); }); Value t54890 = ({ const Value t54883 = K_27642; ({ const Value t54884[] = {add(X_27662, w_27663), Z5_27665}; invoke(t54883, NM(260), SITE(34613), t54884, uint32_t(2)); }); }); f3272(t54889, t54890, add(({ const Value t54885 = K_27642; ({ const Value t54886[] = {add(({ const Value t54887 = world_27646; ({ const Value t54888[] = {X_27662}; invoke(t54887, NM(338), SITE(34614), t54888, uint32_t(1)); }); }), top2_27664), Z5_27665}; invoke(t54885, NM(261), SITE(34615), t54886, uint32_t(2)); }); }), Value(2.0)), L0_27648, nb_27649, hide_27650); });
}
}
for (Walk t54891(rows2_27643); t54891.next();) { Value z_27666 = t54891.now();
{
Value l_27667 = ({ const Value t54892 = Value(array()); put(out7_27651, z_27666, t54892); t54892; }); Value G14_27668 = element(G.GRID_2711, z_27666); double m3_27669 = ({ Value t54893 = get(K_27642, NM(154), SITE(34616)); (num(t54893) / num(add(z_27666, get(K_27642, NM(249), SITE(34617))))); });
{ Box* i_27670 = box(Value((std::floor((({ Value t54898 = get(K_27642, NM(81), SITE(34618)); (num(t54898) - ((({ Value t54897 = ({ const Value t54895 = K_27642; ({ const Value t54896[] = {get(K_27642, NM(81), SITE(34619)), z_27666}; invoke(t54895, NM(260), SITE(34620), t54896, uint32_t(2)); }); }); (num(t54897) - num(get(get(K_27642, NM(204), SITE(34621)), NM(0), SITE(34622)))); }) + 60.0) / m3_27669)); }) / num(G14_27668))) - 1.0)));
for (bool t54894 = false;; t54894 = true) { if (t54894) { i_27670 = box(i_27670->v); (i_27670->v = Value((num(i_27670->v) + 1.0)));
 } if (!({ Value t54903 = i_27670->v; less(t54903, Value(std::ceil((num(({ Value t54902 = get(K_27642, NM(81), SITE(34623)); add(t54902, Value((({ Value t54901 = add(get(K_27642, NM(264), SITE(34624)), Value(60.0)); (num(t54901) - num(({ const Value t54899 = K_27642; ({ const Value t54900[] = {get(K_27642, NM(81), SITE(34625)), z_27666}; invoke(t54899, NM(260), SITE(34626), t54900, uint32_t(2)); }); }))); }) / m3_27669))); })) / num(G14_27668)))), 2); })) break;
{
Value r_27671 = Value(function(w3274, "r", 1, {sd_27647, z_27666, Value(reinterpret_cast<uint64_t>(i_27670), 0)}, 2)); double X_27672 = (num(({ Value t54904 = i_27670->v; add(t54904, Value((0.16 * num(f3274(Value(20.0), sd_27647, z_27666, i_27670))))); })) * num(G14_27668)); Value on13_27673 = ({ const Value t54905 = world_27646; ({ const Value t54906[] = {Value(X_27672), Value(function(w3275, "", 1, {key7_27644}, 2))}; invoke(t54905, NM(266), SITE(34627), t54906, uint32_t(2)); }); });
if (((less(on13_27673, Value(0.1), 0) || less(f3274(Value(0.0), sd_27647, z_27666, i_27670), Value(0.93), 1)) || (less(({ const Value t54907 = world_27646; ({ const Value t54908[] = {Value(X_27672), Value(function(w3276, "", 1, {}, 2))}; invoke(t54907, NM(266), SITE(34628), t54908, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t54909 = get(K_27642, NM(62), SITE(34629)); ({ const Value t54910[] = {Value((X_27672 + 8.0)), z_27666}; invoke(t54909, NM(6), SITE(34630), t54910, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_27666, Value(260.0)) && (equal(get(get(({ const Value t54911 = world_27646; ({ const Value t54912[] = {Value(X_27672)}; invoke(t54911, NM(64), SITE(34631), t54912, uint32_t(1)); }); }), NM(65), SITE(34632)), NM(351), SITE(34633)), TX(2064)) || equal(get(get(({ const Value t54913 = world_27646; ({ const Value t54914[] = {Value(X_27672)}; invoke(t54913, NM(64), SITE(34634), t54914, uint32_t(1)); }); }), NM(65), SITE(34635)), NM(351), SITE(34636)), TX(1768))))) {
continue;
}
double cl_27674 = (equal(key7_27644, TX(2063)) ? (0.34 + (0.8 * num(({ const Value t54915[] = {({ const Value t54916[] = {sd_27647, add(Value(4390.0), z_27666), Value((X_27672 / 520.0))}; call(G.noise_30, undefined, t54916, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_28, undefined, t54915, uint32_t(3)); })))) : 1.0); Value ch2_27675 = ({ const Value t54917 = world_27646; ({ const Value t54918[] = {Value(X_27672)}; invoke(t54917, NM(64), SITE(34637), t54918, uint32_t(1)); }); }); Value lk_27676 = get(get(ch2_27675, NM(65), SITE(34638)), NM(351), SITE(34639)); double mid6_27677 = (num(({ Value t54919 = get(ch2_27675, NM(324), SITE(34640)); add(t54919, get(ch2_27675, NM(82), SITE(34641))); })) / 2.0); double gap3_27678 = (truthy(get(get(ch2_27675, NM(65), SITE(34642)), NM(1602), SITE(34643))) ? (22.0 + (num(z_27666) * 0.13)) : 0.0);
if (truthy(({ const Value t54921 = ({ const double t54920 = gap3_27678; !truthy(t54920) ? Value(t54920) : Value((std::fabs(((X_27672 + (num(G14_27668) / 2.0)) - mid6_27677)) < gap3_27678)); }); !truthy(t54921) ? t54921 : Value(less(z_27666, Value(1000.0), 0)); }))) {
continue;
}
double big3_27679 = (((equal(lk_27676, TX(2065)) || equal(lk_27676, TX(2066))) || equal(lk_27676, TX(1763))) ? 0.5 : ((equal(lk_27676, TX(1768)) || equal(lk_27676, TX(2064))) ? 1.0 : 1.15)); double tall_27680 = Jpow(num(f3274(Value(1.0), sd_27647, z_27666, i_27670)), 2.0); double h4_27681 = ({ double t54922 = Jmax(9.0, ((((less(z_27666, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3274(Value(2.0), sd_27647, z_27666, i_27670)))) + (100.0 * tall_27680)) : (less(z_27666, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3274(Value(2.0), sd_27647, z_27666, i_27670)))) + (170.0 * tall_27680)) : ((50.0 + (70.0 * num(f3274(Value(2.0), sd_27647, z_27666, i_27670)))) + (190.0 * tall_27680)))) * big3_27679) * cl_27674) * Jmin(1.25, num(on13_27673)))); (t54922 * (equal(lk_27676, TX(1763)) ? 0.5 : 1.0)); }); double w_27682 = ({ double t54923 = (num(G14_27668) * 0.96); Jmin(t54923, ((h4_27681 > 90.0) ? (26.0 + (16.0 * num(f3274(Value(3.0), sd_27647, z_27666, i_27670)))) : (15.0 + (22.0 * num(f3274(Value(3.0), sd_27647, z_27666, i_27670)))))); }); Value x_27683 = ({ const Value t54924 = K_27642; ({ const Value t54925[] = {Value(X_27672), z_27666}; invoke(t54924, NM(260), SITE(34644), t54925, uint32_t(2)); }); }); double W6_27684 = (w_27682 * m3_27669); double H5_27685 = (h4_27681 * m3_27669);
if ((less(x_27683, add(get(K_27642, NM(264), SITE(34645)), Value(60.0)), 1) || ({ Value t54926 = add(x_27683, Value(W6_27684)); less(t54926, Value((num(get(get(K_27642, NM(204), SITE(34646)), NM(0), SITE(34647))) - 60.0)), 0); }))) {
continue;
}
Value y_27686 = add(({ const Value t54927 = K_27642; ({ const Value t54928[] = {({ const Value t54929 = get(K_27642, NM(62), SITE(34648)); ({ const Value t54930[] = {({ const Value t54931[] = {Value((X_27672 + (w_27682 / 2.0))), Value(({ Value t54935 = get(K_27642, NM(81), SITE(34649)); (num(t54935) - (({ Value t54934 = ({ const Value t54932 = K_27642; ({ const Value t54933[] = {get(K_27642, NM(81), SITE(34650)), z_27666}; invoke(t54932, NM(260), SITE(34651), t54933, uint32_t(2)); }); }); (num(t54934) - num(get(get(K_27642, NM(204), SITE(34652)), NM(0), SITE(34653)))); }) / m3_27669)); })), ({ Value t54939 = get(K_27642, NM(81), SITE(34654)); add(t54939, Value((({ Value t54938 = get(K_27642, NM(264), SITE(34655)); (num(t54938) - num(({ const Value t54936 = K_27642; ({ const Value t54937[] = {get(K_27642, NM(81), SITE(34656)), z_27666}; invoke(t54936, NM(260), SITE(34657), t54937, uint32_t(2)); }); }))); }) / m3_27669))); })}; call(G.clamp_25, undefined, t54931, uint32_t(3)); }), z_27666}; invoke(t54929, NM(6), SITE(34658), t54930, uint32_t(2)); }); }), z_27666}; invoke(t54927, NM(261), SITE(34659), t54928, uint32_t(2)); }); }), Value(3.0)); double t_27687 = (num(y_27686) - H5_27685); bool glass3_27688 = ((h4_27681 > 70.0) ? less(f3274(Value(4.0), sd_27647, z_27666, i_27670), Value(0.72), 0) : less(f3274(Value(4.0), sd_27647, z_27666, i_27670), Value(0.16), 0)); double u_27689 = double(i32((num(f3274(Value(5.0), sd_27647, z_27666, i_27670)) * 7.0)) | i32(0.0)); Value kind3_27690 = (glass3_27688 ? TX(2067) : (less(f3274(Value(6.0), sd_27647, z_27666, i_27670), Value(0.4), 0) ? TX(2068) : (less(f3274(Value(6.0), sd_27647, z_27666, i_27670), Value(0.7), 0) ? TX(2069) : TX(2070)))); double cw_27691 = ((glass3_27688 ? 3.0 : (equal(kind3_27690, TX(2070)) ? 6.4 : 3.2)) * m3_27669); double cr_27692 = ((glass3_27688 ? 4.0 : 3.2) * m3_27669);
double D9_27693 = (less(z_27666, Value(600.0), 0) ? Jmin(w_27682, 20.0) : 0.0); Value lx2_27694 = ({ const Value t54940 = K_27642; ({ const Value t54941[] = {Value(X_27672), add(z_27666, Value(D9_27693))}; invoke(t54940, NM(260), SITE(34660), t54941, uint32_t(2)); }); }); Value rx_27695 = ({ const Value t54942 = K_27642; ({ const Value t54943[] = {Value((X_27672 + w_27682)), add(z_27666, Value(D9_27693))}; invoke(t54942, NM(260), SITE(34661), t54943, uint32_t(2)); }); }); Value low9_27696 = f3273((Jmin(num(x_27683), num(lx2_27694)) - 1.0), (Jmax(num(add(x_27683, Value(W6_27684))), num(rx_27695)) + 1.0), K_27642, L0_27648, nb_27649, hide_27650);
if (less(low9_27696, Value((t_27687 - (18.0 * m3_27669))), 2)) {
continue;
}
Value form_27697 = ((h4_27681 > 80.0) ? f3274(Value(7.0), sd_27647, z_27666, i_27670) : Value(1.0));
(void)({ const Value t54944 = l_27667; ({ const Value t54945[] = {made(SHAPE(506), {r_27671, i_27670->v, Value(X_27672), lk_27676, Value(w_27682), Value(h4_27681), x_27683, Value(W6_27684), Value(H5_27685), y_27686, Value(t_27687), Value(glass3_27688), Value(u_27689), kind3_27690, Value(cw_27691), Value(cr_27692), form_27697, Value(Jmin(num(y_27686), num(add(low9_27696, Value(1.0)))))})}; invoke(t54944, NM(5), SITE(34662), t54945, uint32_t(1)); }); });
}
} }
for (Walk t54946(l_27667); t54946.next();) { Value q2_27701 = t54946.now();
(void)({ Value t54949 = get(q2_27701, NM(0), SITE(34663)); Value t54950 = ({ Value t54947 = get(q2_27701, NM(0), SITE(34664)); add(t54947, get(q2_27701, NM(736), SITE(34665))); }); f3272(t54949, t54950, add(({ Value t54948 = get(q2_27701, NM(93), SITE(34666)); add(t54948, Value((less(get(q2_27701, NM(355), SITE(34671)), Value(0.2), 0) ? (10.0 * m3_27669) : (less(get(q2_27701, NM(355), SITE(34670)), Value(0.42), 0) ? (0.3 * num(get(q2_27701, NM(176), SITE(34667)))) : (less(get(q2_27701, NM(355), SITE(34669)), Value(0.56), 0) ? (0.3 * num(get(q2_27701, NM(736), SITE(34668)))) : 0.0))))); }), Value(1.0)), L0_27648, nb_27649, hide_27650); });
}
}
}
return made(SHAPE(507), {out7_27651, hide_27650});
}
// ferriswheel 91165
Value f3439(Value K_28950, Value i_28951, Value T4_28952) { Globals& G = *now_; 
Value P14_28953 = ({ const Value t58427[] = {K_28950, T4_28952}; call(G.at6_2743, undefined, t58427, uint32_t(2)); }); const Value t58428 = K_28950; needObject(t58428); Value c2_28954 = get(t58428, NM(99), SITE(36280)); Value L2_28955 = get(t58428, NM(190), SITE(36281)); double R3_28956 = 50.0; double cy_28957 = 62.0; Value q2_28958 = ({ const Value t58429 = T4_28952; ({ const Value t58430[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t58429, NM(197), SITE(36282), t58430, uint32_t(1)); }); }); double a0_28959 = (({ double t58431 = (num(get(K_28950, NM(94), SITE(36283))) * 0.0065); (t58431 * G.TAU50_2618); }) / 6.0); Value n3_28960 = ({ const Value t58432[] = {K_28950}; call(G.eve3_2639, undefined, t58432, uint32_t(1)); }); double W6_28961 = Jmax(1.0, (0.5 * num(get(P14_28953, NM(191), SITE(36284)))));
(void)({ const Value t58433[] = {K_28950, P14_28953, Value(78.0), T4_28952, get(i_28951, NM(72), SITE(36285))}; call(G.quay3_2756, undefined, t58433, uint32_t(5)); });
(void)({ const Value t58434 = P14_28953; ({ const Value t58435[] = {listed({listed({listed({Value(0.0), Value(cy_28957)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_28957)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_28957)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_28957)}), listed({Value(15.0), Value(0.0)})})}), q2_28958, Value(Jmax(1.4, (1.6 * num(get(P14_28953, NM(191), SITE(36286))))))}; invoke(t58434, NM(205), SITE(36287), t58435, uint32_t(3)); }); });
(void)({ const Value t58436 = c2_28954; invoke(t58436, NM(132), SITE(36288), nullptr, uint32_t(0)); });
(void)({ const Value t58437 = c2_28954; ({ const Value t58438[] = {({ const Value t58439 = P14_28953; ({ const Value t58440[] = {Value(0.0)}; invoke(t58439, NM(76), SITE(36289), t58440, uint32_t(1)); }); }), ({ const Value t58441 = P14_28953; ({ const Value t58442[] = {Value(cy_28957)}; invoke(t58441, NM(198), SITE(36290), t58442, uint32_t(1)); }); }), Value((R3_28956 * num(get(P14_28953, NM(191), SITE(36291))))), Value(0.0), Value(G.TAU50_2618)}; invoke(t58437, NM(146), SITE(36292), t58438, uint32_t(5)); }); });
(void)({ const Value t58443 = c2_28954; ({ const Value t58444[] = {({ const Value t58445 = P14_28953; ({ const Value t58446[] = {Value((R3_28956 * 0.93))}; invoke(t58445, NM(76), SITE(36293), t58446, uint32_t(1)); }); }), ({ const Value t58447 = P14_28953; ({ const Value t58448[] = {Value(cy_28957)}; invoke(t58447, NM(198), SITE(36294), t58448, uint32_t(1)); }); })}; invoke(t58443, NM(139), SITE(36295), t58444, uint32_t(2)); }); });
(void)({ const Value t58449 = c2_28954; ({ const Value t58450[] = {({ const Value t58451 = P14_28953; ({ const Value t58452[] = {Value(0.0)}; invoke(t58451, NM(76), SITE(36296), t58452, uint32_t(1)); }); }), ({ const Value t58453 = P14_28953; ({ const Value t58454[] = {Value(cy_28957)}; invoke(t58453, NM(198), SITE(36297), t58454, uint32_t(1)); }); }), Value(((R3_28956 * 0.93) * num(get(P14_28953, NM(191), SITE(36298))))), Value(0.0), Value(G.TAU50_2618)}; invoke(t58449, NM(146), SITE(36299), t58450, uint32_t(5)); }); });
{ double e_28962 = 0.0;
for (; (e_28962 < 24.0); (e_28962 = (e_28962 + 1.0))) {
{
double a2_28963 = (a0_28959 + (({ double t58456 = e_28962; (t58456 * G.TAU50_2618); }) / 24.0));
(void)({ const Value t58457 = c2_28954; ({ const Value t58458[] = {({ const Value t58459 = P14_28953; ({ const Value t58460[] = {Value(0.0)}; invoke(t58459, NM(76), SITE(36300), t58460, uint32_t(1)); }); }), ({ const Value t58461 = P14_28953; ({ const Value t58462[] = {Value(cy_28957)}; invoke(t58461, NM(198), SITE(36301), t58462, uint32_t(1)); }); })}; invoke(t58457, NM(139), SITE(36302), t58458, uint32_t(2)); }); });
(void)({ const Value t58463 = c2_28954; ({ const Value t58464[] = {({ const Value t58465 = P14_28953; ({ const Value t58466[] = {Value((std::cos(a2_28963) * R3_28956))}; invoke(t58465, NM(76), SITE(36303), t58466, uint32_t(1)); }); }), ({ const Value t58467 = P14_28953; ({ const Value t58468[] = {Value((cy_28957 + (std::sin(a2_28963) * R3_28956)))}; invoke(t58467, NM(198), SITE(36304), t58468, uint32_t(1)); }); })}; invoke(t58463, NM(138), SITE(36305), t58464, uint32_t(2)); }); });
}
} }
(void)({ const Value t58469 = q2_28958; set(c2_28954, NM(131), t58469, SITE(36306)); t58469; });
(void)({ const double t58470 = (W6_28961 * 0.9); set(c2_28954, NM(135), Value(t58470), SITE(36307)); t58470; });
(void)({ const Value t58471 = c2_28954; invoke(t58471, NM(136), SITE(36308), nullptr, uint32_t(0)); });
{ double e_28964 = 0.0;
for (; (e_28964 < 72.0); (e_28964 = (e_28964 + 1.0))) {
{
double a2_28965 = (a0_28959 + (({ double t58473 = e_28964; (t58473 * G.TAU50_2618); }) / 72.0));
(void)({ const Value t58474 = P14_28953; ({ const Value t58475[] = {Value((std::cos(a2_28965) * (R3_28956 + 2.0))), Value(((cy_28957 + (std::sin(a2_28965) * (R3_28956 + 2.0))) - 0.6)), Value(1.4), ({ const Value t58476 = T4_28952; ({ const Value t58477[] = {({ Value t58478 = G.BAND_2626; element(t58478, Jmod(e_28964, 6.0)); })}; invoke(t58476, NM(197), SITE(36309), t58477, uint32_t(1)); }); }), Value(false)}; invoke(t58474, NM(207), SITE(36310), t58475, uint32_t(5)); }); });
}
} }
if (less(n3_28960, Value(0.05), 1)) {
{
double k_28966 = std::floor((num(get(K_28950, NM(94), SITE(36311))) / 5.0)); Value cols_28967 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t58479 = c2_28954; invoke(t58479, NM(54), SITE(36312), nullptr, uint32_t(0)); });
(void)({ const Value t58480 = TX(283); set(c2_28954, NM(273), t58480, SITE(36313)); t58480; });
{ double ring5_28968 = 1.0;
for (; (ring5_28968 <= 6.0); (ring5_28968 = (ring5_28968 + 1.0))) {
{
(void)({ const Value t58482 = c2_28954; invoke(t58482, NM(132), SITE(36314), nullptr, uint32_t(0)); });
{ double e_28969 = 0.0;
for (; (e_28969 < 48.0); (e_28969 = (e_28969 + 1.0))) {
{
double a2_28970 = (a0_28959 + (({ double t58484 = e_28969; (t58484 * G.TAU50_2618); }) / 48.0)); double rr2_28971 = ((R3_28956 * ring5_28968) / 6.0);
(void)({ const Value t58485 = c2_28954; ({ const Value t58486[] = {Value((num(({ const Value t58487 = P14_28953; ({ const Value t58488[] = {Value((std::cos(a2_28970) * rr2_28971))}; invoke(t58487, NM(76), SITE(36315), t58488, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t58489 = P14_28953; ({ const Value t58490[] = {Value((cy_28957 + (std::sin(a2_28970) * rr2_28971)))}; invoke(t58489, NM(198), SITE(36316), t58490, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t58485, NM(227), SITE(36317), t58486, uint32_t(4)); }); });
}
} }
(void)({ const Value t58497 = ({ const Value t58491 = K_28950; ({ const Value t58492[] = {({ const Value t58493 = K_28950; ({ const Value t58494[] = {element(cols_28967, Jmod((k_28966 + ring5_28968), 5.0)), element(cols_28967, Jmod(((k_28966 + ring5_28968) + 1.0), 5.0)), ({ const Value t58495[] = {Value(Jmod((num(get(K_28950, NM(94), SITE(36318))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t58495, uint32_t(3)); })}; invoke(t58493, NM(189), SITE(36319), t58494, uint32_t(3)); }); }), Value((num(n3_28960) * (0.55 + (0.4 * std::sin(({ double t58496 = (num(get(K_28950, NM(94), SITE(36320))) * 1.4); (t58496 - (ring5_28968 * 0.9)); }))))))}; invoke(t58491, NM(188), SITE(36321), t58492, uint32_t(2)); }); }); set(c2_28954, NM(49), t58497, SITE(36322)); t58497; });
(void)({ const Value t58498 = c2_28954; invoke(t58498, NM(134), SITE(36323), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t58499 = c2_28954; invoke(t58499, NM(61), SITE(36324), nullptr, uint32_t(0)); });
(void)({ const Value t58500[] = {K_28950, ({ const Value t58501 = P14_28953; ({ const Value t58502[] = {Value(0.0)}; invoke(t58501, NM(76), SITE(36325), t58502, uint32_t(1)); }); }), ({ const Value t58503 = P14_28953; ({ const Value t58504[] = {Value(cy_28957)}; invoke(t58503, NM(198), SITE(36326), t58504, uint32_t(1)); }); }), Value(((R3_28956 * 1.2) * num(get(P14_28953, NM(191), SITE(36327))))), element(cols_28967, Jmod(k_28966, 5.0)), Value((0.3 * num(n3_28960)))}; call(G.glow2_1917, undefined, t58500, uint32_t(6)); });
}
}
(void)({ const Value t58505 = P14_28953; ({ const Value t58506[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t58507 = T4_28952; ({ const Value t58508[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t58507, NM(197), SITE(36328), t58508, uint32_t(1)); }); })}; invoke(t58505, NM(204), SITE(36329), t58506, uint32_t(5)); }); });
return undefined;
}
Value w3439(const Call& c) { (void)c;  return Value(f3439(c[0], c[1], c[2])); }
// function 92505
Value w3477(const Call& c) { (void)c;     Value v_29249 = c[0]; 
return Value((num(v_29249) * 0.9));
}
// r 93601
Value f3481(double n3_29297, double id_29292) { Globals& G = *now_; 
return ({ const Value t59514[] = {Value(id_29292), Value(n3_29297), Value(91.0)}; call(G.hash_29, undefined, t59514, uint32_t(3)); });
}
// on13 95893
Value f3532(Value s2_29620, Value o_29621, Value P14_29607, double S03_29609, double step3_29613, Value at11_29608) { Globals& G = *now_; 
Value i_29622 = ({ const Value t59942[] = {Value(0.0), ({ const Value t59943[] = {Value((num(lengthOf(P14_29607, SITE(37088))) - 2.0)), ({ const Value t59944[] = {Value(((num(s2_29620) - S03_29609) / step3_29613))}; call(G.floor7_2911, undefined, t59944, uint32_t(1)); })}; call(G.min10_2909, undefined, t59943, uint32_t(2)); })}; call(G.max10_2910, undefined, t59942, uint32_t(2)); }); double u_29623 = ((num(s2_29620) - num(get(element(P14_29607, i_29622), NM(81), SITE(37089)))) / step3_29613); Value a2_29624 = ({ const Value t59945[] = {element(P14_29607, i_29622), Value((-num(o_29621))), get(element(P14_29607, i_29622), NM(176), SITE(37090))}; call(at11_29608, undefined, t59945, uint32_t(3)); }); Value b_29625 = ({ const Value t59946[] = {element(P14_29607, add(i_29622, Value(1.0))), Value((-num(o_29621))), get(element(P14_29607, add(i_29622, Value(1.0))), NM(176), SITE(37091))}; call(at11_29608, undefined, t59946, uint32_t(3)); });
return listed({({ Value t59948 = element(a2_29624, 0.0); add(t59948, Value((({ Value t59947 = element(b_29625, 0.0); (num(t59947) - num(element(a2_29624, 0.0))); }) * u_29623))); }), ({ Value t59950 = element(a2_29624, 1.0); add(t59950, Value((({ Value t59949 = element(b_29625, 1.0); (num(t59949) - num(element(a2_29624, 1.0))); }) * u_29623))); }), ({ Value t59952 = element(a2_29624, 2.0); add(t59952, Value((({ Value t59951 = element(b_29625, 2.0); (num(t59951) - num(element(a2_29624, 2.0))); }) * u_29623))); })});
}
// function 95897
Value w3535(const Call& c) { (void)c;   const Value t_29632 = c.fn->held_()[0];  Value v_29633 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_29633) - 1.0) * num(t_29632)))));
}
// r 96238
Value f3560(double n4_29906, Value w_29897, Value i_29898) { Globals& G = *now_; 
return ({ const Value t60422[] = {get(w_29897, NM(72), SITE(37267)), Value(1471.0), ({ const Value t60423 = get(i_29898, NM(72), SITE(37268)); truthy(t60423) ? t60423 : Value(double(i32(num(get(i_29898, NM(81), SITE(37269)))) | i32(0.0))); }), Value(n4_29906)}; call(G.hash_29, undefined, t60422, uint32_t(4)); });
}
// function 97950
Value w3582(const Call& c) { (void)c;     Value s2_30040 = c[0]; Value i_30041 = c[1]; 
return i_30041;
}
// function 98207
Value w3606(const Call& c) { (void)c;     Value q2_30158 = c[0]; 
return Value((Jround((num(element(q2_30158, 1.0)) * 20.0)) / 20.0));
}
// lit6 98286
Value f3632(Value q2_30288, Value tone3_30093) { Globals& G = *now_; 
return (truthy(({ const Value t61399 = ({ const Value t61395 = get(tone3_30093, NM(292), SITE(38293)); !truthy(t61395) ? t61395 : q2_30288; }); !truthy(t61399) ? t61399 : Value(({ Value t61398 = ({ const Value t61396[] = {q2_30288}; call(G.lum_2983, undefined, t61396, uint32_t(1)); }); less(t61398, Value(((2.4 * num(({ const Value t61397[] = {get(tone3_30093, NM(310), SITE(38294))}; call(G.lum_2983, undefined, t61397, uint32_t(1)); }))) + 12.0)), 1); })); })) ? get(tone3_30093, NM(310), SITE(38292)) : q2_30288);
}
// poly2 98900
Value f3739(Value p_30886, Value col_30887, Value L2_30858) { 
return ({ const Value t62140 = L2_30858; ({ const Value t62141[] = {listed({Value(2.0), p_30886, Value(0.0), col_30887})}; invoke(t62140, NM(5), SITE(38916), t62141, uint32_t(1)); }); });
}
// list 99617
Value w3774(const Call& c) { (void)c;   const Value w_31065 = c.fn->held_()[0];  Value a2_31078 = c[0]; Value b_31079 = c[1]; Value kind3_31080 = c[2]; 
return (truthy(({ const Value t62499 = kind3_31080; !truthy(t62499) ? t62499 : Value(!equal(kind3_31080, TX(159))); })) ? Value(array()) : ({ const Value t62497 = w_31065; ({ const Value t62498[] = {a2_31078, b_31079, TX(159)}; invoke(t62497, NM(83), SITE(39136), t62498, uint32_t(3)); }); }));
}
// bare6 101791
double f3833(Value i_31476, Value p_31477, Value least_31478, Value D9_31455) { if (missing(least_31478)) least_31478 = Value(0.16); 
if (less(element(D9_31455, add(i_31476, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_31479 = element(D9_31455, i_31476); Value v_31480 = element(D9_31455, add(i_31476, Value(1.0))); Value w_31481 = element(D9_31455, add(i_31476, Value(2.0))); double k_31482 = ({ double t63291 = ({ double t63290 = ({ double t63289 = (num(u_31479) * num(element(p_31477, 0.0))); (t63289 + (num(v_31480) * num(element(p_31477, 1.0)))); }); (t63290 + (num(w_31481) * num(element(p_31477, 2.0)))); }); (t63291 / num(element(p_31477, 3.0))); });
if (less(Value(k_31482), least_31478, 2)) {
return 0.0;
}
double a2_31483 = (num(u_31479) - (k_31482 * num(element(p_31477, 0.0)))); double b_31484 = (num(v_31480) - (k_31482 * num(element(p_31477, 1.0)))); double g_31485 = (num(w_31481) - (k_31482 * num(element(p_31477, 2.0)))); double r_31486 = (((a2_31483 * a2_31483) + (b_31484 * b_31484)) + (g_31485 * g_31485)); double far6_31487 = (less(least_31478, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_31477, 4.0)) * 0.2))); double near11_31488 = (far6_31487 * 0.52);
return ((r_31486 >= (far6_31487 * far6_31487)) ? 0.0 : ((less(Value(k_31482), add(least_31478, Value(0.16)), 3) ? 1.0 : ((k_31482 - num(least_31478)) / 0.16)) * ((r_31486 <= (near11_31488 * near11_31488)) ? 1.0 : ((far6_31487 - std::sqrt(r_31486)) / (far6_31487 - near11_31488)))));
}
// f3 102360
Value w3941(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 102782
Value w4030(const Call& c) { (void)c;     Value q2_32539 = c[0]; Value e_32540 = c[1]; 
return add(q2_32539, Value(num(element(e_32540, 1.0))));
}
// cyl2 127025
Value f4150(double a2_33224, Value p_33220, Value hot3_33222, Value s2_33221) { Globals& G = *now_; 
double c2_33225 = std::cos(a2_33224); double z_33226 = std::fabs(std::sin(a2_33224)); double y02_33227 = (0.2 * c2_33225); double y12_33228 = (0.62 * c2_33225); double w_33229 = 0.13; double lo_33230 = (Jmin(y02_33227, y12_33228) - ((w_33229 * z_33226) * 0.8)); double hi_33231 = (Jmax(y02_33227, y12_33228) + ((w_33229 * z_33226) * 0.8)); Value G14_33232 = ({ const Value t66507 = p_33220; ({ const Value t66508[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(2425)}), listed({Value(0.45), TX(2447)}), listed({Value(1.0), TX(2446)})}; invoke(t66507, NM(192), SITE(41177), t66508, uint32_t(7)); }); });
(void)({ const Value t66509 = p_33220; ({ const Value t66510[] = {Value((-0.13)), Value(lo_33230), Value(0.26), Value((hi_33231 - lo_33230)), G14_33232, G.INK6_3773, Value(0.02)}; invoke(t66509, NM(97), SITE(41178), t66510, uint32_t(7)); }); });
{ double y_33233 = (lo_33230 + 0.02);
for (; (y_33233 < hi_33231); (void)(y_33233 = (y_33233 + 0.026))) {
(void)({ const Value t66512 = p_33220; ({ const Value t66513[] = {listed({listed({Value((-0.135)), Value(y_33233)}), listed({Value(0.135), Value(y_33233)})}), TX(2439), Value(0.007)}; invoke(t66512, NM(156), SITE(41179), t66513, uint32_t(3)); }); });
} }
if (less(hot3_33222, Value(0.02), 1)) {
(void)({ const Value t66514 = p_33220; ({ const Value t66515[] = {Value((num(hot3_33222) * 0.55)), Value(function(w4151, "", 1, {Value(lo_33230), Value(hi_33231)}, 2))}; invoke(t66514, NM(952), SITE(41180), t66515, uint32_t(2)); }); });
}
if ((z_33226 > 0.7)) {
{
(void)({ const Value t66516 = p_33220; ({ const Value t66517[] = {Value(0.0), Value(((lo_33230 + hi_33231) / 2.0)), Value(0.085), TX(2448)}; invoke(t66516, NM(80), SITE(41181), t66517, uint32_t(4)); }); });
for (Walk t66518(listed({Value((-1.0)), Value(1.0)})); t66518.next();) { Value d_33235 = t66518.now();
(void)({ const Value t66519 = p_33220; ({ const Value t66520[] = {Value(((num(d_33235) * 0.075) - 0.04)), Value((((lo_33230 + hi_33231) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(2423), G.INK6_3773, Value(0.02)}; invoke(t66519, NM(97), SITE(41182), t66520, uint32_t(7)); }); });
}
}
} else {
{
double q2_33236 = ((c2_33225 > 0.0) ? hi_33231 : lo_33230);
(void)({ const Value t66521 = p_33220; ({ const Value t66522[] = {Value((-0.11)), Value((q2_33236 - ((c2_33225 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(2423), G.INK6_3773, Value(0.015)}; invoke(t66521, NM(97), SITE(41183), t66522, uint32_t(7)); }); });
(void)({ const Value t66523 = p_33220; ({ const Value t66524[] = {Value(0.01), Value((q2_33236 - ((c2_33225 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(2423), G.INK6_3773, Value(0.015)}; invoke(t66523, NM(97), SITE(41184), t66524, uint32_t(7)); }); });
(void)({ const Value t66525 = p_33220; ({ const Value t66526[] = {listed({listed({Value(0.12), Value(((c2_33225 > 0.0) ? lo_33230 : hi_33231))}), listed({Value(0.1), Value(q2_33236)})}), TX(2440), Value(0.014)}; invoke(t66525, NM(156), SITE(41185), t66526, uint32_t(3)); }); });
}
}
if (((c2_33225 < 0.0) && !equal(get(s2_33221, NM(1634), SITE(41186)), Value(0.0)))) {
{
(void)({ const Value t66527 = p_33220; ({ const Value t66528[] = {Value((-0.12)), Value((lo_33230 + 0.01)), Value(0.24), Value(0.028), G.EARTH_3776, Value(0.0)}; invoke(t66527, NM(97), SITE(41187), t66528, uint32_t(6)); }); });
(void)({ const Value t66529 = p_33220; ({ const Value t66530[] = {Value((-0.04)), Value((lo_33230 + 0.06)), Value(0.12), Value(0.022), G.CLOD_3777, Value(0.0)}; invoke(t66529, NM(97), SITE(41188), t66530, uint32_t(6)); }); });
(void)({ const Value t66531 = p_33220; ({ const Value t66532[] = {Value((-0.13)), Value((lo_33230 + 0.11)), Value(0.1), Value(0.02), G.EARTH_3776, Value(0.0)}; invoke(t66531, NM(97), SITE(41189), t66532, uint32_t(6)); }); });
}
}
return undefined;
}
// bone 128037
Value f4162(Value ax2_33307, Value ay2_33308, Value bx2_33309, Value by2_33310, Value l1_33311, Value l2_33312, Value side7_33313) { Globals& G = *now_; 
double dx_33314 = (num(bx2_33309) - num(ax2_33307)); double dy_33315 = (num(by2_33310) - num(ay2_33308)); double d_33316 = ({ double t66712 = dx_33314; Jhypot(t66712, dy_33315); });
double top2_33317 = (num(add(l1_33311, l2_33312)) - 0.003);
if ((d_33316 > top2_33317)) {
{
double f3_33320 = (top2_33317 / d_33316);
(void)(dx_33314 = (dx_33314 * f3_33320));
(void)(dy_33315 = (dy_33315 * f3_33320));
(void)(d_33316 = top2_33317);
}
}
if ((d_33316 < 0.08)) {
{
(void)(d_33316 = 0.08);
(void)(dy_33315 = (-d_33316));
(void)(dx_33314 = 0.0);
}
}
double a2_33318 = ({ double t66716 = ({ double t66715 = ({ double t66713 = (num(l1_33311) * num(l1_33311)); (t66713 - (num(l2_33312) * num(l2_33312))); }); (t66715 + ({ double t66714 = d_33316; (t66714 * d_33316); })); }); (t66716 / (2.0 * d_33316)); }); double h4_33319 = (std::sqrt(Jmax(0.0, ((num(l1_33311) * num(l1_33311)) - (a2_33318 * a2_33318)))) * num(side7_33313));
(void)({ Value t66720 = G.J3_3855; ({ const Value t66719 = add(ax2_33307, Value(({ double t66718 = ({ double t66717 = (dx_33314 * a2_33318); (t66717 - (dy_33315 * h4_33319)); }); (t66718 / d_33316); }))); put(t66720, Value(0.0), t66719); t66719; }); });
(void)({ Value t66724 = G.J3_3855; ({ const Value t66723 = add(ay2_33308, Value(({ double t66722 = ({ double t66721 = (dy_33315 * a2_33318); (t66721 + (dx_33314 * h4_33319)); }); (t66722 / d_33316); }))); put(t66724, Value(1.0), t66723); t66723; }); });
(void)({ Value t66726 = G.J3_3855; ({ const Value t66725 = add(ax2_33307, Value(dx_33314)); put(t66726, Value(2.0), t66725); t66725; }); });
(void)({ Value t66728 = G.J3_3855; ({ const Value t66727 = add(ay2_33308, Value(dy_33315)); put(t66728, Value(3.0), t66727); t66727; }); });
return undefined;
}
Value w4162(const Call& c) { (void)c;  return Value(f4162(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// amends 139338
Value f4259(Value s2_33951, Value k_33952, Value id_33953, Box* own8_33837, Box* makeCar2_33851, Box* between6_33840, Box* pick7_33841, Box* worth3_33863, Box* stamp3_33836, Box* note2_33829, Box* carName2_33846, Box* low9_33855) { Globals& G = *now_; 
Value D9_33954 = element(G.DOOMED_162, k_33952); Value lost2_33955 = ({ const Value t67890[] = {s2_33951, id_33953}; call(own8_33837->v, undefined, t67890, uint32_t(2)); }); Value was_33956 = ({ const Value t67894 = ({ Value t67892; t67892 = ({ const Value t67893 = lost2_33955; if (t67893.none()) goto L67891; get(t67893, NM(1091), SITE(42107)); }); L67891: t67892; }); !t67894.none() ? t67894 : Value(0.0); }); Value n3_33957 = ({ const Value t67895[] = {s2_33951, Value(19.0), Value(0.72)}; call(makeCar2_33851->v, undefined, t67895, uint32_t(3)); });
(void)({ const Value t67896 = global(NM(2), SITE(42108)); ({ const Value t67897[] = {n3_33957, made(SHAPE(624), {Value(Jmax(46.0, num(get(n3_33957, NM(1780), SITE(42109))))), Value(Jmax(40.0, num(get(n3_33957, NM(1800), SITE(42110))))), Value(Jmax(30.0, num(get(n3_33957, NM(1808), SITE(42111))))), Value(Jmax(45.0, num(get(n3_33957, NM(1810), SITE(42112))))), Value(Jmin(num(get(n3_33957, NM(31), SITE(42113))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t67898[] = {s2_33951, Value(0.0), Value(600.0)}; call(between6_33840->v, undefined, t67898, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(625), {TX(2568), Value(true), Value(true), Value(0.3)}), made(SHAPE(625), {TX(744), Value(true), Value(true), Value(0.5)}), made(SHAPE(622), {({ const Value t67899[] = {s2_33951, listed({TX(2575), TX(2576), TX(2577)})}; call(pick7_33841->v, undefined, t67899, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(2578)})}; invoke(t67896, NM(400), SITE(42114), t67897, uint32_t(2)); }); });
(void)({ const double t67900 = 290000.0; set(n3_33957, NM(1205), Value(t67900), SITE(42115)); t67900; });
(void)({ Value t67902 = get(n3_33957, NM(1824), SITE(42118)); ({ const double t67901 = Jmax(35.0, num(get(get(n3_33957, NM(1824), SITE(42116)), NM(37), SITE(42117)))); set(t67902, NM(37), Value(t67901), SITE(42119)); t67901; }); });
{ double g_33958 = 0.0;
for (; ((g_33958 < 12.0) && ({ Value t67905 = ({ const Value t67904[] = {n3_33957}; call(worth3_33863->v, undefined, t67904, uint32_t(1)); }); less(t67905, Value((0.85 * num(was_33956))), 1); })); (g_33958 = (g_33958 + 1.0))) {
{
(void)({ const double t67906 = Jmax(32.0, (num(get(n3_33957, NM(31), SITE(42120))) - 4.0)); set(n3_33957, NM(31), Value(t67906), SITE(42121)); t67906; });
(void)({ const Value t67907 = n3_33957; const Value t67909 = get(t67907, NM(1822), SITE(42122)); const Value t67910 = add(t67909, Value(20000.0)); set(t67907, NM(1822), t67910, SITE(42123)); t67910; });
}
} }
(void)({ const Value t67913 = ({ const Value t67911 = get(s2_33951, NM(1363), SITE(42124)); ({ const Value t67912[] = {Value(function(w4260, "", 1, {id_33953}, 2))}; invoke(t67911, NM(4), SITE(42125), t67912, uint32_t(1)); }); }); set(s2_33951, NM(1363), t67913, SITE(42126)); t67913; });
(void)({ const Value t67916 = ({ const Value t67914 = get(s2_33951, NM(1825), SITE(42127)); ({ const Value t67915[] = {Value(function(w4261, "", 1, {id_33953}, 2))}; invoke(t67914, NM(4), SITE(42128), t67915, uint32_t(1)); }); }); set(s2_33951, NM(1825), t67916, SITE(42129)); t67916; });
(void)({ const Value t67917 = get(s2_33951, NM(1363), SITE(42130)); ({ const Value t67918[] = {n3_33957}; invoke(t67917, NM(5), SITE(42131), t67918, uint32_t(1)); }); });
(void)f4294(s2_33951, TX(2579), made(SHAPE(626), {element(get(D9_33954, NM(904), SITE(42132)), 0.0), element(get(D9_33954, NM(904), SITE(42133)), 1.0)}));
(void)({ const Value t67921 = ({ const Value t67920 = get(s2_33951, NM(1815), SITE(42136)); Value t67919 = get(t67920, NM(1826), SITE(42134)); if (!truthy(t67919)) { t67919 = Value(array()); set(t67920, NM(1826), t67919, SITE(42135)); } t67919; }); ({ const Value t67922[] = {made(SHAPE(627), {k_33952, Value(0.0), add(({ const Value t67923[] = {s2_33951}; call(stamp3_33836->v, undefined, t67923, uint32_t(1)); }), Value(3.0))})}; invoke(t67921, NM(5), SITE(42137), t67922, uint32_t(1)); }); });
(void)({ const Value t67924[] = {s2_33951, get(D9_33954, NM(1827), SITE(42138))}; call(note2_33829->v, undefined, t67924, uint32_t(2)); });
(void)({ const Value t67925[] = {s2_33951, glue({TX(2580), ({ const Value t67926[] = {get(D9_33954, NM(31), SITE(42139))}; call(carName2_33846->v, undefined, t67926, uint32_t(1)); }), TX(2581), ({ const Value t67927[] = {element(get(D9_33954, NM(904), SITE(42140)), 0.0)}; call(low9_33855->v, undefined, t67927, uint32_t(1)); }), TX(2582), element(get(D9_33954, NM(904), SITE(42141)), 1.0)})}; call(note2_33829->v, undefined, t67925, uint32_t(2)); });
(void)f4258(s2_33951, k_33952);
return undefined;
}
// function 139451
Value w4358(const Call& c) { (void)c;   Box* GEAR2_33827 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_34221 = c[0]; 
return ({ const Value t68697 = get(element(GEAR2_33827->v, k_34221), NM(18), SITE(42905)); invoke(t68697, NM(1872), SITE(42906), nullptr, uint32_t(0)); });
}
// needs 139884
Value f4385(Value s2_34306, Value car3_34307, Value et_34308, Value trap_34309, Value mine4_34310) { Globals& G = *now_; if (missing(mine4_34310)) mine4_34310 = Value(true); 
Value c2_34311 = ({ Value t69011 = G.CARS3_4143; element(t69011, get(car3_34307, NM(78), SITE(43161))); }); bool bike_34312 = equal(get(c2_34311, NM(9), SITE(43162)), TX(1209)); Value y_34313 = get(c2_34311, NM(368), SITE(43163)); Value out7_34314 = Value(array());
if (bike_34312) {
(void)f4386(TX(2799), s2_34306, out7_34314);
}
if (less(et_34308, Value(14.0), 0)) {
(void)f4386(TX(2510), s2_34306, out7_34314);
}
if ((less(et_34308, Value(10.0), 0) || less(trap_34309, Value(217.0), 1))) {
(void)f4386(TX(2800), s2_34306, out7_34314);
}
if (((bike_34312 || equal(get(c2_34311, NM(9), SITE(43164)), TX(1142))) || equal(get(c2_34311, NM(9), SITE(43165)), TX(1268)))) {
return out7_34314;
}
bool spared_34317 = (((less(y_34313, Value(2014.0), 3) && less(et_34308, Value(9.0), 3)) && less(trap_34309, Value(240.0), 2)) || ((less(y_34313, Value(2008.0), 3) && less(et_34308, Value(10.0), 3)) && less(trap_34309, Value(217.0), 2)));
if ((equal(get(get(car3_34307, NM(1824), SITE(43166)), NM(9), SITE(43167)), TX(2801)) && less(et_34308, Value(14.0), 0))) {
(void)f4387(TX(2802), mine4_34310, car3_34307, out7_34314);
}
if (!spared_34317) {
{
if (less(et_34308, Value(12.0), 0)) {
(void)f4387(TX(2803), mine4_34310, car3_34307, out7_34314);
}
if ((less(et_34308, Value(10.0), 0) || less(trap_34309, Value(217.0), 1))) {
(void)f4387(TX(2804), mine4_34310, car3_34307, out7_34314);
} else {
if ((less(et_34308, Value(11.5), 0) && !truthy(get(get(car3_34307, NM(1915), SITE(43168)), NM(1917), SITE(43169))))) {
(void)f4387(TX(2805), mine4_34310, car3_34307, out7_34314);
}
}
}
}
if (less(trap_34309, Value(240.0), 1)) {
(void)f4387(TX(2806), mine4_34310, car3_34307, out7_34314);
}
return out7_34314;
}
Value w4385(const Call& c) { (void)c;  return Value(f4385(c[0], c[1], c[2], c[3], c[4])); }
// entrants 139931
Value f4392(Value s2_34351, Value cls_34352) { Globals& G = *now_; 
Value n3_34353 = ({ const Value t69074 = ({ const Value t69072 = global(NM(2), SITE(43220)); ({ const Value t69073[] = {G.RIVALS_4186}; invoke(t69072, NM(415), SITE(43221), t69073, uint32_t(1)); }); }); ({ const Value t69075[] = {Value(function(w4393, "", 1, {cls_34352, s2_34351}, 2))}; invoke(t69074, NM(4), SITE(43222), t69075, uint32_t(1)); }); });
return ({ const Value t69080 = ({ Arr* t69076 = array(2); spread(t69076, n3_34353); spread(t69076, ({ const Value t69078 = ({ const Value t69077[] = {s2_34351, element(get(s2_34351, NM(1835), SITE(43223)), cls_34352)}; call(G.shuffle_4140, undefined, t69077, uint32_t(2)); }); ({ const Value t69079[] = {Value(function(w4394, "", 1, {}, 2))}; invoke(t69078, NM(41), SITE(43224), t69079, uint32_t(1)); }); })); Value{t69076}; }); ({ const Value t69081[] = {Value(0.0), Value(16.0)}; invoke(t69080, NM(187), SITE(43225), t69081, uint32_t(2)); }); });
}
// finish 140444
Value f4458(Value s2_34575, Value car3_34576, Value what_34577, Value chance_34578, Value who4_34579) { Globals& G = *now_; 
Value c2_34580 = ({ Value t69827 = G.CARS3_4143; element(t69827, get(car3_34576, NM(78), SITE(43865))); }); Value f3_34581 = element(G.FAULTS_4159, what_34577); Value bad_34582 = ({ const Value t69828[] = {s2_34575, chance_34578}; call(G.hit_4139, undefined, t69828, uint32_t(2)); }); double top2_34583 = (truthy(bad_34582) ? 80.0 : 97.0);
Value t_34584 = TX(26);
Value g_34585 = ({ const Value t69834 = ({ Value t69830; t69830 = ({ const Value t69833 = ({ const Value t69831 = get(car3_34576, NM(1801), SITE(43866)); ({ const Value t69832[] = {Value(function(w4459, "", 1, {what_34577}, 2))}; invoke(t69831, NM(326), SITE(43867), t69832, uint32_t(1)); }); }); if (t69833.none()) goto L69829; get(t69833, NM(192), SITE(43868)); }); L69829: t69830; }); !t69834.none() ? t69834 : Value(1.0); });
if (truthy(({ const Value t69835 = listed({TX(2964), TX(2955), TX(2954)}); ({ const Value t69836[] = {what_34577}; invoke(t69835, NM(241), SITE(43869), t69836, uint32_t(1)); }); }))) {
(void)({ const double t69837 = 0.0; set(car3_34576, NM(1025), Value(t69837), SITE(43870)); t69837; });
}

if (truthy(f3_34581)) {
{
(void)({ const Value t69840 = ({ const Value t69838 = get(car3_34576, NM(1801), SITE(43871)); ({ const Value t69839[] = {Value(function(w4462, "", 1, {what_34577}, 2))}; invoke(t69838, NM(4), SITE(43872), t69839, uint32_t(1)); }); }); set(car3_34576, NM(1801), t69840, SITE(43873)); t69840; });
if (equal(what_34577, TX(2568))) {
(void)({ const double t69841 = top2_34583; set(car3_34576, NM(1808), Value(t69841), SITE(43874)); t69841; });
}
if (equal(what_34577, TX(1203))) {
(void)({ const double t69842 = top2_34583; set(car3_34576, NM(1810), Value(t69842), SITE(43875)); t69842; });
}
if (equal(what_34577, TX(2796))) {
(void)({ const double t69844 = Jround(({ Value t69843 = get(car3_34576, NM(1780), SITE(43876)); Jmax(num(t69843), (44.0 + (18.0 * num(g_34585)))); })); set(car3_34576, NM(1780), Value(t69844), SITE(43877)); t69844; });
}
(void)(t_34584 = glue({get(f3_34581, NM(18), SITE(43878)), TX(2965)}));
}
}
if (equal(what_34577, TX(2964))) {
{
(void)f4460(TX(2571), car3_34576);
(void)({ const double t69846 = Jround(({ Value t69845 = get(car3_34576, NM(1780), SITE(43879)); Jmax(num(t69845), (truthy(bad_34582) ? 66.0 : 80.0)); })); set(car3_34576, NM(1780), Value(t69846), SITE(43880)); t69846; });
if (!equal(get(c2_34580, NM(9), SITE(43881)), TX(1142))) {
(void)({ const double t69847 = Jmax(0.0, Jmin(num(get(car3_34576, NM(1463), SITE(43882))), 550.0)); set(car3_34576, NM(1463), Value(t69847), SITE(43883)); t69847; });
}
(void)(t_34584 = (equal(get(c2_34580, NM(9), SITE(43884)), TX(1142)) ? TX(2966) : TX(2967)));
}
}
if (equal(what_34577, TX(2955))) {
{
(void)f4460(TX(2571), car3_34576);
(void)({ const double t69848 = (truthy(bad_34582) ? 88.0 : 100.0); set(car3_34576, NM(1780), Value(t69848), SITE(43885)); t69848; });
(void)({ const double t69849 = (equal(get(c2_34580, NM(9), SITE(43886)), TX(1142)) ? 9999.0 : 0.0); set(car3_34576, NM(1463), Value(t69849), SITE(43887)); t69849; });
(void)({ const Value t69850 = null; set(car3_34576, NM(557), t69850, SITE(43888)); t69850; });
(void)(t_34584 = (equal(get(c2_34580, NM(9), SITE(43889)), TX(1142)) ? TX(2968) : TX(2969)));
}
}
if (equal(what_34577, TX(2954))) {
{
(void)f4460(TX(2571), car3_34576);
(void)eraseName(car3_34576, NM(1866));
(void)({ const Value t69851 = null; set(car3_34576, NM(557), t69851, SITE(43890)); t69851; });
(void)({ const double t69853 = Jround(num(({ const Value t69852[] = {s2_34575, Value(42.0), Value(78.0)}; call(G.between5_4138, undefined, t69852, uint32_t(3)); }))); set(car3_34576, NM(1780), Value(t69853), SITE(43891)); t69853; });
(void)({ const double t69854 = 9999.0; set(car3_34576, NM(1463), Value(t69854), SITE(43892)); t69854; });
if (truthy(({ const Value t69855[] = {s2_34575, Value(0.3)}; call(G.hit_4139, undefined, t69855, uint32_t(2)); }))) {
(void)({ const Value t69856 = get(car3_34576, NM(1801), SITE(43893)); ({ const Value t69857[] = {made(SHAPE(622), {({ const Value t69858[] = {s2_34575, (truthy(({ const Value t69859 = get(get(G.FAULTS_4159, NM(1712), SITE(43894)), NM(259), SITE(43895)); ({ const Value t69860[] = {({ const Value t69861[] = {get(car3_34576, NM(78), SITE(43896))}; call(G.engineOf_159, undefined, t69861, uint32_t(1)); })}; invoke(t69859, NM(241), SITE(43897), t69860, uint32_t(1)); }); })) ? listed({TX(2970), TX(2796)}) : listed({TX(2971), TX(2972), TX(744), TX(2796)}))}; call(G.pick4_4137, undefined, t69858, uint32_t(2)); }), Value(false)})}; invoke(t69856, NM(5), SITE(43898), t69857, uint32_t(1)); }); });
}
if (truthy(({ const Value t69862[] = {car3_34576, TX(2796)}; call(G.has6_4204, undefined, t69862, uint32_t(2)); }))) {
(void)({ const double t69863 = Jmin(num(get(car3_34576, NM(1780), SITE(43899))), 40.0); set(car3_34576, NM(1780), Value(t69863), SITE(43900)); t69863; });
}
(void)(t_34584 = TX(2973));
}
}
if (equal(what_34577, TX(235))) {
{
(void)f4460(TX(235), car3_34576);
(void)({ const double t69864 = top2_34583; set(car3_34576, NM(1800), Value(t69864), SITE(43901)); t69864; });
(void)(t_34584 = TX(2974));
}
}
if (equal(what_34577, TX(2548))) {
{
(void)f4460(TX(2731), car3_34576);
(void)({ const double t69865 = top2_34583; set(car3_34576, NM(1808), Value(t69865), SITE(43902)); t69865; });
(void)(t_34584 = TX(2975));
}
}
if (equal(what_34577, TX(2546))) {
{
(void)f4460(TX(2572), car3_34576);
(void)({ const double t69866 = top2_34583; set(car3_34576, NM(1810), Value(t69866), SITE(43903)); t69866; });
(void)(t_34584 = TX(2976));
}
}
if (equal(what_34577, TX(1430))) {
{
(void)({ const double t69869 = ({ Value t69868 = get(car3_34576, NM(31), SITE(43904)); Jmax(num(t69868), (truthy(({ const bool t69867 = equal(who4_34579, TX(2705)); t69867 ? Value(t69867) : bad_34582; })) ? 78.0 : 92.0)); }); set(car3_34576, NM(31), Value(t69869), SITE(43905)); t69869; });
(void)({ const Value t69872 = ({ const Value t69870 = get(car3_34576, NM(1801), SITE(43906)); ({ const Value t69871[] = {Value(function(w4463, "", 1, {}, 2))}; invoke(t69870, NM(4), SITE(43907), t69871, uint32_t(1)); }); }); set(car3_34576, NM(1801), t69872, SITE(43908)); t69872; });
(void)(t_34584 = TX(2977));
}
}
if (truthy(({ const Value t69873 = listed({TX(2964), TX(2955), TX(2954)}); ({ const Value t69874[] = {what_34577}; invoke(t69873, NM(241), SITE(43909), t69874, uint32_t(1)); }); }))) {
(void)({ const double t69875 = (equal(who4_34579, TX(2707)) ? 0.8 : ((equal(who4_34579, TX(2701)) && less(get(s2_34575, NM(1862), SITE(43910)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_34576, NM(1809), Value(t69875), SITE(43911)); t69875; });
}
if (truthy(bad_34582)) {
(void)({ const Value t69876 = get(car3_34576, NM(1801), SITE(43912)); ({ const Value t69877[] = {made(SHAPE(622), {TX(2978), Value(false)})}; invoke(t69876, NM(5), SITE(43913), t69877, uint32_t(1)); }); });
}
(void)({ const Value t69878[] = {s2_34575, who4_34579, get(car3_34576, NM(78), SITE(43914)), ({ const Value t69882 = ({ Value t69880; t69880 = ({ const Value t69881 = element(G.JOBS_4283, what_34577); if (t69881.none()) goto L69879; get(t69881, NM(18), SITE(43915)); }); L69879: t69880; }); truthy(t69882) ? t69882 : get(f3_34581, NM(18), SITE(43916)); }), ({ const Value t69883 = element(G.BENCH2_4285, what_34577); truthy(t69883) ? t69883 : listed({TX(2979)}); }), Value((5.0 + (3.0 * num(({ const Value t69884 = listed({TX(2955), TX(2954), TX(235), TX(1430)}); ({ const Value t69885[] = {what_34577}; invoke(t69884, NM(241), SITE(43917), t69885, uint32_t(1)); }); }))))), bad_34582}; call(G.show2_4286, undefined, t69878, uint32_t(7)); });
return t_34584;
}
// function 142255
Value w4565(const Call& c) { (void)c;   const Value s2_34929 = c.fn->held_()[0];  Value k_34949 = c[0]; 
return f4466(s2_34929, k_34949);
}
// function 142267
Value w4582(const Call& c) { (void)c;     Value g_34975 = c[0]; 
return Value(equal(get(g_34975, NM(1829), SITE(45702)), TX(2671)));
}
// rick 143059
Value f4612(Value p_35114, double g_35115, bool out7_35116, Value dim6_35117) { Globals& G = *now_; 
double k_35118 = 0.13; double x_35119 = ((out7_35116 ? 0.17 : 0.05) - (num(get(element(G.ART_1119, 22.0), NM(509), SITE(45936))) * k_35118)); double y_35120 = (g_35115 * 0.55); double tail3_35121 = (x_35119 + (num(get(element(G.ART_1119, 22.0), NM(509), SITE(45937))) * k_35118));
(void)({ const Value t71966 = p_35114; ({ const Value t71967[] = {Value(22.0), Value(x_35119), Value(y_35120), Value(k_35118), made(SHAPE(739), {Value(0.0), Value(1.0)})}; invoke(t71966, NM(898), SITE(45938), t71967, uint32_t(5)); }); });
if (!out7_35116) {
return undefined;
}
(void)({ const Value t71968 = p_35114; ({ const Value t71969[] = {listed({listed({Value((tail3_35121 - 0.002)), Value((y_35120 + 0.034))}), listed({Value((tail3_35121 + 0.012)), Value((y_35120 + 0.034))}), listed({Value((tail3_35121 + 0.01)), Value((y_35120 + 0.088))}), listed({Value((tail3_35121 + 0.002)), Value((y_35120 + 0.092))})}), TX(1510), Value(0.0)}; invoke(t71968, NM(571), SITE(45939), t71969, uint32_t(3)); }); });
(void)({ const Value t71970 = p_35114; ({ const Value t71971[] = {listed({listed({Value((tail3_35121 + 0.003)), Value((y_35120 + 0.092))}), listed({Value((tail3_35121 - 0.05)), Value((y_35120 + 0.112))})}), ({ const Value t71972[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim6_35117, undefined, t71972, uint32_t(1)); }), Value(0.008)}; invoke(t71970, NM(156), SITE(45940), t71971, uint32_t(3)); }); });
(void)({ const Value t71973 = p_35114; ({ const Value t71974[] = {listed({listed({Value((tail3_35121 + 0.012)), Value((y_35120 + 0.088))}), listed({Value((tail3_35121 - 0.03)), Value((y_35120 + 0.105))})}), TX(1525), Value(0.003)}; invoke(t71973, NM(156), SITE(45941), t71974, uint32_t(3)); }); });
(void)({ const Value t71975 = p_35114; ({ const Value t71976[] = {Value((tail3_35121 - 0.115)), Value((y_35120 - 0.004)), Value(0.085), Value(0.012), ({ const Value t71977[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim6_35117, undefined, t71977, uint32_t(1)); }), Value(0.0)}; invoke(t71975, NM(97), SITE(45942), t71976, uint32_t(6)); }); });
(void)({ const Value t71978 = p_35114; ({ const Value t71979[] = {Value((tail3_35121 - 0.073)), Value((y_35120 + 0.008)), Value(function(w4613, "", 1, {}, 2)), Value(0.0), Value(k_35118)}; invoke(t71978, NM(404), SITE(45943), t71979, uint32_t(5)); }); });
return undefined;
}
// still5 143122
Value f4619(Value x_35155, Value V3_35156, Value P14_35157, Value s2_35158) { Globals& G = *now_; 
const Value t72017 = V3_35156; needObject(t72017); Value k_35159 = get(t72017, NM(107), SITE(45971)); Value X_35160 = get(t72017, NM(76), SITE(45972)); Value g_35161 = get(t72017, NM(33), SITE(45973)); Value w_35162 = get(t72017, NM(32), SITE(45974)); Value h4_35163 = get(t72017, NM(155), SITE(45975)); Value B8_35164 = get(V3_35156, NM(799), SITE(45976)); Value p_35165 = ({ const Value t72018[] = {x_35155, k_35159}; construct(G.Pen4_3708, t72018, uint32_t(2)); }); Value R3_35166 = ({ const Value t72019[] = {Value(11.0)}; call(G.rng2_4373, undefined, t72019, uint32_t(1)); }); double top2_35167 = ({ double t72020 = (num(g_35161) - (0.42 * num(k_35159))); (t72020 - (G.HIGH4_4371 * num(k_35159))); }); double y02_35168 = Jmax(0.0, top2_35167);
Value G14_35169 = undefined;
(void)({ const Value t72021 = TX(3513); set(x_35155, NM(49), t72021, SITE(45977)); t72021; });
(void)({ const Value t72022 = x_35155; ({ const Value t72023[] = {Value(0.0), Value(0.0), w_35162, B8_35164}; invoke(t72022, NM(235), SITE(45978), t72023, uint32_t(4)); }); });
double bh_35170 = (0.075 * num(k_35159)); double bw_35171 = (0.25 * num(k_35159)); double rows2_35172 = std::ceil(((num(B8_35164) - y02_35168) / bh_35170));
{ double r_35175 = 0.0;
for (; (r_35175 < rows2_35172); (r_35175 = (r_35175 + 1.0))) {
{ double q2_35176 = (-1.0);
for (; ({ double t72026 = (q2_35176 * bw_35171); less(Value(t72026), add(w_35162, Value(bw_35171)), 0); }); (q2_35176 = (q2_35176 + 1.0))) {
{
double a2_35177 = ({ double t72027 = (q2_35176 * bw_35171); (t72027 + (truthy(double(i32(r_35175) & i32(1.0))) ? (bw_35171 / 2.0) : 0.0)); }); double b_35178 = (num(B8_35164) - ((r_35175 + 1.0) * bh_35170)); Value u_35179 = call(R3_35166, undefined, nullptr, uint32_t(0)); bool low9_35180 = ((r_35175 * 0.075) < 1.24);
(void)({ const Value t72028 = (low9_35180 ? glue({TX(2251), Value(double(i32((52.0 + (num(u_35179) * 15.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(u_35179) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((64.0 + (num(u_35179) * 12.0))) | i32(0.0))), TX(74)}) : glue({TX(2251), Value(double(i32((104.0 + (num(u_35179) * 34.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(u_35179) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((54.0 + (num(u_35179) * 16.0))) | i32(0.0))), TX(74)})); set(x_35155, NM(49), t72028, SITE(45979)); t72028; });
(void)({ const Value t72029 = x_35155; ({ const Value t72030[] = {Value((a2_35177 + 0.5)), Value((b_35178 + 0.5)), Value((bw_35171 - 1.0)), Value((bh_35170 - 1.0))}; invoke(t72029, NM(235), SITE(45980), t72030, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t72031 = TX(3514); set(x_35155, NM(49), t72031, SITE(45981)); t72031; });
(void)({ const Value t72032 = x_35155; ({ const Value t72033[] = {Value(0.0), Value((num(B8_35164) - (1.24 * num(k_35159)))), w_35162, Value(Jmax(1.0, (0.012 * num(k_35159))))}; invoke(t72032, NM(235), SITE(45982), t72033, uint32_t(4)); }); });
(void)(G14_35169 = ({ const Value t72034 = x_35155; ({ const Value t72035[] = {Value(0.0), Value(y02_35168), Value(0.0), B8_35164}; invoke(t72034, NM(225), SITE(45983), t72035, uint32_t(4)); }); }));
(void)({ const Value t72036 = G14_35169; ({ const Value t72037[] = {Value(0.0), TX(3515)}; invoke(t72036, NM(226), SITE(45984), t72037, uint32_t(2)); }); });
(void)({ const Value t72038 = G14_35169; ({ const Value t72039[] = {Value(0.35), TX(3516)}; invoke(t72038, NM(226), SITE(45985), t72039, uint32_t(2)); }); });
(void)({ const Value t72040 = G14_35169; ({ const Value t72041[] = {Value(0.8), TX(3517)}; invoke(t72040, NM(226), SITE(45986), t72041, uint32_t(2)); }); });
(void)({ const Value t72042 = G14_35169; ({ const Value t72043[] = {Value(1.0), TX(3518)}; invoke(t72042, NM(226), SITE(45987), t72043, uint32_t(2)); }); });
(void)({ const Value t72044 = G14_35169; set(x_35155, NM(49), t72044, SITE(45988)); t72044; });
(void)({ const Value t72045 = x_35155; ({ const Value t72046[] = {Value(0.0), Value(y02_35168), w_35162, Value((num(B8_35164) - y02_35168))}; invoke(t72045, NM(235), SITE(45989), t72046, uint32_t(4)); }); });
{ double n3_35181 = 0.0;
for (; (n3_35181 < 7.0); (n3_35181 = (n3_35181 + 1.0))) {
{
double a2_35182 = (num(call(R3_35166, undefined, nullptr, uint32_t(0))) * num(w_35162)); double z_35183 = ((0.04 + (num(call(R3_35166, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_35159));
(void)(G14_35169 = ({ const Value t72048 = x_35155; ({ const Value t72049[] = {Value(0.0), Value(y02_35168), Value(0.0), Value((y02_35168 + (num(add(Value(1.0), call(R3_35166, undefined, nullptr, uint32_t(0)))) * num(k_35159))))}; invoke(t72048, NM(225), SITE(45990), t72049, uint32_t(4)); }); }));
(void)({ const Value t72050 = G14_35169; ({ const Value t72051[] = {Value(0.0), TX(3519)}; invoke(t72050, NM(226), SITE(45991), t72051, uint32_t(2)); }); });
(void)({ const Value t72052 = G14_35169; ({ const Value t72053[] = {Value(1.0), TX(3520)}; invoke(t72052, NM(226), SITE(45992), t72053, uint32_t(2)); }); });
(void)({ const Value t72054 = G14_35169; set(x_35155, NM(49), t72054, SITE(45993)); t72054; });
(void)({ const Value t72055 = x_35155; ({ const Value t72056[] = {Value(a2_35182), Value(y02_35168), Value(z_35183), Value((2.2 * num(k_35159)))}; invoke(t72055, NM(235), SITE(45994), t72056, uint32_t(4)); }); });
}
} }
if ((top2_35167 > 0.0)) {
{
(void)({ const Value t72057 = TX(3521); set(x_35155, NM(49), t72057, SITE(45995)); t72057; });
(void)({ const Value t72058 = x_35155; ({ const Value t72059[] = {Value(0.0), Value(0.0), w_35162, Value(top2_35167)}; invoke(t72058, NM(235), SITE(45996), t72059, uint32_t(4)); }); });
(void)({ const Value t72060 = p_35165; ({ const Value t72061[] = {Value(0.0), Value(top2_35167), Value(function(w4620, "", 1, {w_35162, k_35159, Value(top2_35167), X_35160, P14_35157}, 2))}; invoke(t72060, NM(6), SITE(45997), t72061, uint32_t(3)); }); });
if ((top2_35167 > (0.5 * num(k_35159)))) {
{
(void)({ const Value t72062 = p_35165; ({ const Value t72063[] = {({ const Value t72064[] = {Value((num(get(P14_35157, NM(99), SITE(45998))) - 1.7))}; call(X_35160, undefined, t72064, uint32_t(1)); }), Value((top2_35167 - (0.1 * num(k_35159)))), Value(function(w4621, "", 1, {}, 2))}; invoke(t72062, NM(6), SITE(45999), t72063, uint32_t(3)); }); });
(void)({ const Value t72065 = p_35165; ({ const Value t72066[] = {({ const Value t72067[] = {add(get(P14_35157, NM(99), SITE(46000)), Value(0.7))}; call(X_35160, undefined, t72067, uint32_t(1)); }), Value((top2_35167 - (0.1 * num(k_35159)))), Value(function(w4622, "", 1, {}, 2))}; invoke(t72065, NM(6), SITE(46001), t72066, uint32_t(3)); }); });
}
}
}
}
(void)(G14_35169 = ({ const Value t72068 = x_35155; ({ const Value t72069[] = {Value(0.0), B8_35164, Value(0.0), g_35161}; invoke(t72068, NM(225), SITE(46002), t72069, uint32_t(4)); }); }));
(void)({ const Value t72070 = G14_35169; ({ const Value t72071[] = {Value(0.0), TX(3522)}; invoke(t72070, NM(226), SITE(46003), t72071, uint32_t(2)); }); });
(void)({ const Value t72072 = G14_35169; ({ const Value t72073[] = {Value(1.0), TX(3523)}; invoke(t72072, NM(226), SITE(46004), t72073, uint32_t(2)); }); });
(void)({ const Value t72074 = G14_35169; set(x_35155, NM(49), t72074, SITE(46005)); t72074; });
(void)({ const Value t72075 = x_35155; ({ const Value t72076[] = {Value(0.0), B8_35164, w_35162, Value((num(g_35161) - num(B8_35164)))}; invoke(t72075, NM(235), SITE(46006), t72076, uint32_t(4)); }); });
for (Walk t72077(listed({listed({add(get(P14_35157, NM(99), SITE(46007)), Value(0.7)), Value(0.34)}), listed({add(get(P14_35157, NM(156), SITE(46008)), Value(0.3)), Value(0.2)}), listed({add(get(P14_35157, NM(97), SITE(46009)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P14_35157, NM(99), SITE(46010))) - 1.3)), Value(0.18)})})); t72077.next();) { const Value t72078 = listOf(t72077.now()); Value a2_35191 = element(t72078, 0.0); Value r_35192 = element(t72078, 1.0);
{
(void)({ const Value t72079 = TX(3524); set(x_35155, NM(49), t72079, SITE(46011)); t72079; });
(void)({ const Value t72080 = x_35155; invoke(t72080, NM(132), SITE(46012), nullptr, uint32_t(0)); });
(void)({ const Value t72081 = x_35155; ({ const Value t72082[] = {({ const Value t72083[] = {a2_35191}; call(X_35160, undefined, t72083, uint32_t(1)); }), Value((num(g_35161) - (0.17 * num(k_35159)))), Value((num(r_35192) * num(k_35159))), Value((0.055 * num(k_35159))), Value(0.0), Value(0.0), G.TAU65_4365}; invoke(t72081, NM(133), SITE(46013), t72082, uint32_t(7)); }); });
(void)({ const Value t72084 = x_35155; ({ const Value t72085[] = {({ Value t72087 = ({ const Value t72086[] = {a2_35191}; call(X_35160, undefined, t72086, uint32_t(1)); }); add(t72087, Value(((num(r_35192) * 0.7) * num(k_35159)))); }), Value((num(g_35161) - (0.13 * num(k_35159)))), Value(((num(r_35192) * 0.5) * num(k_35159))), Value((0.035 * num(k_35159))), Value(0.0), Value(0.0), G.TAU65_4365}; invoke(t72084, NM(133), SITE(46014), t72085, uint32_t(7)); }); });
(void)({ const Value t72088 = x_35155; invoke(t72088, NM(134), SITE(46015), nullptr, uint32_t(0)); });
(void)({ const Value t72089 = TX(3525); set(x_35155, NM(131), t72089, SITE(46016)); t72089; });
(void)({ const double t72090 = 1.0; set(x_35155, NM(135), Value(t72090), SITE(46017)); t72090; });
(void)({ const Value t72091 = x_35155; invoke(t72091, NM(132), SITE(46018), nullptr, uint32_t(0)); });
(void)({ const Value t72092 = x_35155; ({ const Value t72093[] = {Value(({ Value t72095 = ({ const Value t72094[] = {a2_35191}; call(X_35160, undefined, t72094, uint32_t(1)); }); (num(t72095) - ((num(r_35192) * 0.15) * num(k_35159))); })), Value((num(g_35161) - (0.175 * num(k_35159)))), Value(((num(r_35192) * 0.6) * num(k_35159))), Value((0.03 * num(k_35159))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t72092, NM(133), SITE(46019), t72093, uint32_t(7)); }); });
(void)({ const Value t72096 = x_35155; invoke(t72096, NM(136), SITE(46020), nullptr, uint32_t(0)); });
}
}
(void)f4661(x_35155, V3_35156, P14_35157, s2_35158, p_35165, R3_35166);

(void)f4624(TX(3495), Value(function(w4625, "", 1, {s2_35158}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3494), Value(function(w4626, "", 1, {s2_35158}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3496), Value(function(w4627, "", 1, {s2_35158}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3497), Value(function(w4631, "", 1, {s2_35158}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3501), Value(function(w4632, "", 1, {s2_35158}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(622), Value(function(w4635, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3498), Value(function(w4636, "", 1, {s2_35158}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3499), Value(function(w4637, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3504), Value(function(w4638, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
if (!equal(get(s2_35158, NM(2028), SITE(46021)), TX(3526))) {
(void)f4624(TX(3503), Value(function(w4639, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
}
(void)f4624(TX(3509), Value(function(w4640, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3511), Value(function(w4641, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(668), Value(function(w4643, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(1669), Value(function(w4644, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3490), G.vice_3738, undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3491), Value(function(w4645, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3493), Value(function(w4646, "", 1, {s2_35158}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(790), Value(function(w4647, "", 1, {s2_35158}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(2008), Value(function(w4648, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3510), Value(function(w4650, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3512), Value(function(w4652, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3508), Value(function(w4653, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3492), Value(function(w4655, "", 1, {s2_35158}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
if (truthy(({ Value t72098; t72098 = ({ const Value t72099 = get(s2_35158, NM(2029), SITE(46022)); if (t72099.none()) goto L72097; get(t72099, NM(1091), SITE(46023)); }); L72097: t72098; }))) {
(void)f4624(TX(3492), Value(function(w4657, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
}
(void)f4624(TX(3507), Value(function(w4659, "", 1, {s2_35158}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
return undefined;
}
Value w4619(const Call& c) { (void)c;  return Value(f4619(c[0], c[1], c[2], c[3])); }
// function 143699
Value w4674(const Call& c) { (void)c;     Value q2_35311 = c[0]; 
return Value((num(element(({ const Value t72385 = q2_35311; ({ const Value t72386[] = {TX(25)}; invoke(t72385, NM(45), SITE(46209), t72386, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// function 144187
Value w4728(const Call& c) { Globals& G = *now_; (void)c;   const Value y_35520 = c.fn->held_()[0];  Value p2_35527 = c[0]; 
(void)({ const Value t72780 = p2_35527; ({ const Value t72781[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t72780, NM(281), SITE(46465), t72781, uint32_t(3)); }); });
(void)({ const Value t72782[] = {p2_35527, Value(Jmax(0.14, (num(y_35520) - 0.035))), Value(0.3)}; call(G.jack_3722, undefined, t72782, uint32_t(3)); });
(void)({ const Value t72783[] = {p2_35527, Value(Jmax(0.14, (num(y_35520) - 0.035)))}; call(G.wood3_4417, undefined, t72783, uint32_t(2)); });
return undefined;
}
// function 146114
Value w4862(const Call& c) { (void)c;     Value p3_36028 = c[0]; 
return Value(0.0);
}
// x 147588
double f5001(Value t_36390) { Globals& G = *now_; 
return ((-9.0) * ({ double t75285 = (1.0 - (num(({ const Value t75283[] = {Value(Jmin(1.0, (num(t_36390) / 4.0)))}; call(G.ease16_4561, undefined, t75283, uint32_t(1)); })) * 0.2)); (t75285 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t75284[] = {Value((num(t_36390) / 4.0))}; call(G.clamp37_4560, undefined, t75284, uint32_t(1)); }))), 2.0)))); }));
}
// function 147599
Value w5007(const Call& c) { Globals& G = *now_; (void)c;   const bool v_36384 = truthy(c.fn->held_()[0]); const Value t_36393 = c.fn->held_()[1]; const Value G14_36383 = c.fn->held_()[2];  Value p_36401 = c[0]; 
if ((v_36384 && less(t_36393, Value(5.4), 1))) {
{
(void)({ const Value t75305[] = {p_36401, Value((num(get(G14_36383, NM(1805), SITE(47810))) - 0.52)), ({ const Value t75306[] = {t_36393, Value(5.4), Value(8.5)}; call(G.S19_4564, undefined, t75306, uint32_t(3)); }), t_36393}; call(G.glitter_4595, undefined, t75305, uint32_t(4)); });
double f3_36402 = Jmod((num(t_36393) * 1.1), 1.0);
(void)({ const Value t75307 = p_36401; ({ const Value t75308[] = {Value((num(get(G14_36383, NM(1805), SITE(47811))) - 0.51)), ({ const Value t75309[] = {Value(0.21), Value(0.015), Value((f3_36402 * f3_36402))}; call(G.mix24_4559, undefined, t75309, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4112), Value(0.0)}; invoke(t75307, NM(586), SITE(47812), t75308, uint32_t(6)); }); });
}
}
return undefined;
}
// smells 147652
Value f5022(Value c2_36445, Value d_36446) { Globals& G = *now_; 
const Value t75365 = c2_36445; needObject(t75365); Value P14_36447 = get(t75365, NM(601), SITE(47846)); Value G14_36448 = get(t75365, NM(398), SITE(47847)); double dies_36450 = 1.8; double len_36451 = 11.5; Value X_36452 = add(get(G14_36448, NM(507), SITE(47848)), Value(0.75)); Value pitch_36453 = get(({ const Value t75366[] = {d_36446}; call(G.low7_4586, undefined, t75366, uint32_t(1)); }), NM(143), SITE(47849));
return made(SHAPE(812), {Value(len_36451), listed({Value(0.6)}), Value(dies_36450), Value(array()), Value(function(w5024, "view", 1, {P14_36447}, 2)), listed({listed({Value(8.6), TX(4050), TX(4119)})}), listed({listed({Value(dies_36450), TX(1390), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1108)})}), Value(function(w5025, "at", 1, {G14_36448, X_36452, P14_36447, d_36446, Value(dies_36450), pitch_36453, Value(len_36451)}, 0))});
}
Value w5022(const Call& c) { (void)c;  return Value(f5022(c[0], c[1])); }
// at 147830
Value w5093(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36652 = c.fn->held_()[0]; const bool v_36651 = truthy(c.fn->held_()[1]); const Value d_36648 = c.fn->held_()[2]; const Value G14_36650 = c.fn->held_()[3];  Value t_36655 = c[0]; 
Value r_36656 = ({ Value t75694 = listed({listed({Value(0.0), add(X_36652, Value(0.95)), TX(45)}), listed({Value(3.6), add(X_36652, Value(0.95)), TX(3644)}), listed({Value(8.0), add(X_36652, Value(0.95)), TX(48)})}); f4697(t_36655, TX(2596), t75694, made(SHAPE(171), {Value((-1.0))})); }); Value z_36657 = ({ Value t75695 = listed({listed({Value(0.0), add(X_36652, Value(1.6)), TX(48)}), listed({Value((v_36651 ? 8.0 : 5.0)), add(X_36652, Value(1.6)), TX(45)}), listed({Value(9.0), add(X_36652, Value(1.6)), TX(1092)})}); f4697(t_36655, TX(2615), t75695, made(SHAPE(171), {Value((-1.0))})); }); Value y_36658 = made(SHAPE(831), {TX(2701), Value((num(X_36652) - 0.05)), Value(1.0), (less(t_36655, Value(9.0), 0) ? TX(922) : TX(48)), t_36655});
if (equal(get(d_36648, NM(107), SITE(48097)), TX(4091))) {
(void)({ const double t75696 = 1.0; set(r_36656, NM(631), Value(t75696), SITE(48098)); t75696; });
}
if (truthy(({ const Value t75697[] = {t_36655, Value(3.6), Value(8.0)}; call(G.on6_4565, undefined, t75697, uint32_t(3)); }))) {
{
(void)({ const Value t75698 = made(SHAPE(844), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_36656, NM(601), t75698, SITE(48099)); t75698; });
}
}
return ({ Obj* t75699 = object(3); copyInto(t75699, ({ const Value t75700[] = {d_36648, G14_36650, t_36655}; call(G.dead_4592, undefined, t75700, uint32_t(3)); })); t75699->put(NM(2050), listed({z_36657, r_36656, y_36658})); t75699->put(NM(330), listed({Value(function(w5094, "", 1, {t_36655, X_36652, Value(v_36651)}, 2))})); Value{t75699}; });
}
// function 148246
Value w5169(const Call& c) { (void)c;   const Value G14_36968 = c.fn->held_()[0];  Value p3_36982 = c[0]; 
return ({ Value t76349 = get(G14_36968, NM(78), SITE(48489)); f4139(p3_36982, t76349, made(SHAPE(745), {Value(0.0)})); });
}
// function 151045
Value w5292(const Call& c) { (void)c;   const Value n3_37517 = c.fn->held_()[0];  Value l2_37523 = c[0]; 
return Value(!truthy(({ const Value t77322 = get(n3_37517, NM(1654), SITE(49162)); ({ const Value t77323[] = {Value(function(w5293, "", 1, {l2_37523}, 2))}; invoke(t77322, NM(8), SITE(49163), t77323, uint32_t(1)); }); })));
}
// function 156155
Value w5370(const Call& c) { Globals& G = *now_; (void)c;     Value v_37808 = c[0]; Value n3_37809 = c[1]; 
return ({ const Value t77854 = G.host3_4947; ({ const Value t77855[] = {TX(2552), made(SHAPE(946), {add(Value(40.0), n3_37809), v_37808})}; invoke(t77854, NM(2174), SITE(49639), t77855, uint32_t(2)); }); });
}
// mark 164
Value w5476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38074 = c[0]; 
if (!truthy(get(self, NM(171), SITE(51458)))) {
return undefined;
}
Value t_38075 = call(G.now_7, undefined, nullptr, uint32_t(0)); double d_38076 = (num(t_38075) - num(get(self, NM(2321), SITE(51459))));
(void)({ const Value t79480 = t_38075; set(self, NM(2321), t79480, SITE(51460)); t79480; });
(void)({ Value t79483 = get(self, NM(571), SITE(51462)); ({ const Value t79482 = add(({ const Value t79481 = element(get(self, NM(571), SITE(51461)), k_38074); truthy(t79481) ? t79481 : Value(0.0); }), Value(d_38076)); put(t79483, k_38074, t79482); t79482; }); });
return undefined;
}
// function 1787
Value w5653(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value at11_38923 = c.fn->held_()[0]; const double ch2_38920 = num(c.fn->held_()[1]); const Value t_38907 = c.fn->held_()[2]; const Value cw_38915 = c.fn->held_()[3]; const Value x_38906 = c.fn->held_()[4]; const Value fz_38921 = c.fn->held_()[5]; const Value B8_38910 = c.fn->held_()[6]; const Value desk_38912 = c.fn->held_()[7];  const Value t81424 = listOf(c[0]); Value k_38935 = element(t81424, 0.0); Value name_38936 = element(t81424, 1.0); Value unit2_38937 = element(t81424, 2.0); Value dec_38938 = element(t81424, 3.0); Value top2_38939 = element(t81424, 4.0); Value warn_38940 = element(t81424, 5.0); Value alarm_38941 = element(t81424, 6.0); Value t81425 = element(t81424, 7.0); if (t81425.undef()) t81425 = Value(0.0); Value lowest_38942 = t81425; Value t81426 = element(t81424, 8.0); if (t81426.undef()) t81426 = Value(1.0); Value mul_38943 = t81426; Value t81427 = element(t81424, 9.0); if (t81427.undef()) t81427 = Value(0.0); Value plus2_38944 = t81427; Value i_38945 = c[1]; 
const Value t81429 = listOf(({ const Value t81428[] = {i_38945}; call(at11_38923, undefined, t81428, uint32_t(1)); })); Value px3_38946 = element(t81429, 0.0); Value py2_38947 = element(t81429, 1.0); double y_38948 = (num(add(py2_38947, Value(ch2_38920))) - 6.0); Value v_38949 = add(Value((num(({ const Value t81430 = element(t_38907, k_38935); !t81430.none() ? t81430 : Value(0.0); })) * num(mul_38943))), plus2_38944); double p_38951 = f5654(v_38949, lowest_38942, top2_38939, cw_38915); double z_38952 = f5654((less(lowest_38942, Value(0.0), 0) ? Value(0.0) : lowest_38942), lowest_38942, top2_38939, cw_38915); Value c2_38953 = ({ const Value t81431[] = {k_38935, v_38949, warn_38940, alarm_38941}; call(G.worry_150, undefined, t81431, uint32_t(4)); });
if (less(({ const Value t81433 = ({ const Value t81432[] = {c2_38953}; call(G.still_146, undefined, t81432, uint32_t(1)); }); set(x_38906, NM(151), t81433, SITE(53186)); t81433; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t81434[] = {x_38906, name_38936, px3_38946, Value(((y_38948 - 5.0) - (num(fz_38921) * (truthy(B8_38910) ? 1.02 : 0.85)))), Value((truthy(desk_38912) ? 12.5 : 11.5)), TX(4719)}; call(G.label_132, undefined, t81434, uint32_t(6)); });
(void)({ const Value t81436 = ({ const Value t81435[] = {Value(10.5)}; call(G.F_114, undefined, t81435, uint32_t(1)); }); set(x_38906, NM(48), t81436, SITE(53187)); t81436; });
(void)({ const Value t81437[] = {x_38906, unit2_38937, add(px3_38946, cw_38915), Value((y_38948 - 4.5)), Value((truthy(desk_38912) ? 11.5 : 10.5)), TX(4719), TX(32)}; call(G.label_132, undefined, t81437, uint32_t(7)); });
(void)({ Value t81442 = ({ const Value t81438[] = {({ const Value t81439 = get(self, NM(726), SITE(53188)); ({ const Value t81440[] = {k_38935, v_38949, Value((num(top2_38939) - num(lowest_38942))), dec_38938}; invoke(t81439, NM(6), SITE(53189), t81440, uint32_t(4)); }); }), dec_38938}; call(G.fix_115, undefined, t81438, uint32_t(2)); }); Value t81443 = ({ const Value t81441[] = {fz_38921, Value(600.0)}; call(G.F_114, undefined, t81441, uint32_t(2)); }); f19(x_38906, t81442, px3_38946, Value((y_38948 - 4.5)), t81443, (equal(c2_38953, get(G.C_113, NM(59), SITE(53191))) ? get(G.C_113, NM(60), SITE(53190)) : c2_38953), TX(35)); });
(void)({ const Value t81444 = TX(4720); set(x_38906, NM(49), t81444, SITE(53192)); t81444; });
(void)({ const Value t81445 = x_38906; ({ const Value t81446[] = {px3_38946, Value(y_38948), cw_38915, Value(2.0)}; invoke(t81445, NM(235), SITE(53193), t81446, uint32_t(4)); }); });
(void)({ const Value t81447 = c2_38953; set(x_38906, NM(49), t81447, SITE(53194)); t81447; });
(void)({ const Value t81448 = x_38906; ({ const Value t81449[] = {add(px3_38946, Value(Jmin(p_38951, z_38952))), Value(y_38948), Value(std::fabs((p_38951 - z_38952))), Value(2.0)}; invoke(t81448, NM(235), SITE(53195), t81449, uint32_t(4)); }); });
(void)({ const Value t81450 = get(G.C_113, NM(60), SITE(53196)); set(x_38906, NM(49), t81450, SITE(53197)); t81450; });
(void)({ const Value t81451 = x_38906; ({ const Value t81452[] = {Value((num(add(px3_38946, Value(p_38951))) - 1.0)), Value((y_38948 - 1.5)), Value(2.0), Value(5.0)}; invoke(t81451, NM(235), SITE(53198), t81452, uint32_t(4)); }); });
return undefined;
}
// live 4051
Value w5866(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3]; const Value SANS3_39123 = c.fn->held_()[4]; const Value SOFT7_39127 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_40349 = c[0]; Value S37_40350 = c[1]; Value D9_40351 = c[2]; Value v_40352 = c[3]; 
Value t_40353 = get(v_40352, NM(93), SITE(55233)); Value N8_40354 = TX(5362); Value hub2_40355 = TX(2477);
(void)({ const Value t84805 = listed({({ const Value t84803[] = {t_40353, D9_40351}; call(fuel2_39116, undefined, t84803, uint32_t(2)); }), ({ const Value t84804[] = {t_40353}; call(water5_39115, undefined, t84804, uint32_t(1)); })}); ({ const Value t84806[] = {Value(function(w5867, "", 2, {p_40349, clk2_39110, clamp50_39112, N8_40354, hub2_40355, self}, 2))}; invoke(t84805, NM(12), SITE(55234), t84806, uint32_t(1)); }); });
(void)({ const Value t84812 = listed({listed({TX(5092), ({ const Value t84807 = get(v_40352, NM(171), SITE(55235)); !truthy(t84807) ? t84807 : Value(!truthy(get(t_40353, NM(2178), SITE(55236)))); })}), listed({TX(5092), ({ const Value t84810 = ({ const Value t84808 = get(v_40352, NM(171), SITE(55237)); !truthy(t84808) ? t84808 : get(t_40353, NM(2178), SITE(55238)); }); !truthy(t84810) ? t84810 : Value(less(({ const Value t84809 = get(t_40353, NM(2419), SITE(55239)); truthy(t84809) ? t84809 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84811 = get(v_40352, NM(171), SITE(55240)); !truthy(t84811) ? t84811 : Value(!!truthy(get(t_40353, NM(2445), SITE(55241)))); })}), listed({TX(5092), Value(!!truthy(get(t_40353, NM(522), SITE(55242))))})}); ({ const Value t84813[] = {Value(function(w5868, "", 2, {p_40349}, 2))}; invoke(t84812, NM(12), SITE(55243), t84813, uint32_t(1)); }); });
(void)f5693(p_40349, get(v_40352, NM(867), SITE(55244)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84814 = p_40349; ({ const Value t84815[] = {get(v_40352, NM(57), SITE(55245)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t84816 = v_40352; ({ const Value t84817[] = {TX(5358), TX(5103)}; invoke(t84816, NM(196), SITE(55246), t84817, uint32_t(2)); }); }), ({ Obj* t84818 = object(2); copyInto(t84818, SANS3_39123); t84818->put(NM(2400), Value(14.0)); Value{t84818}; })}; invoke(t84814, NM(2430), SITE(55247), t84815, uint32_t(6)); }); });
for (Walk t84819(listed({listed({Value((-62.0)), ({ const Value t84821[] = {Value(((-110.0) + (220.0 * num(f5698(v_40352, 240.0, clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84821, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t84822 = p_40349; ({ const Value t84823[] = {S37_40350, get(v_40352, NM(28), SITE(55248))}; invoke(t84822, NM(1353), SITE(55249), t84823, uint32_t(2)); }); })})})); t84819.next();) { const Value t84820 = listOf(t84819.now()); Value X_40364 = element(t84820, 0.0); Value w_40365 = element(t84820, 1.0);
{
(void)({ const Value t84824 = p_40349; ({ const Value t84825[] = {X_40364, Value(14.0), w_40365, TX(4826), Value(52.0), Value(2.6), N8_40354, Value(0.0)}; invoke(t84824, NM(522), SITE(55250), t84825, uint32_t(8)); }); });
(void)({ const Value t84826 = p_40349; ({ const Value t84827[] = {X_40364, Value(14.0), Value(10.5), hub2_40355}; invoke(t84826, NM(207), SITE(55251), t84827, uint32_t(4)); }); });
(void)({ const Value t84828 = p_40349; ({ const Value t84829[] = {X_40364, Value(14.0), Value(10.5), Value(0.8), TX(4980)}; invoke(t84828, NM(306), SITE(55252), t84829, uint32_t(5)); }); });
}
}
return undefined;
}
// ring 4853
Value w5894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40551 = c[0]; Value py2_40552 = c[1]; Value r_40553 = c[2]; Value w_40554 = c[3]; Value c2_40555 = c[4]; Value t85169 = c[5]; if (t85169.undef()) t85169 = Value(0.0); Value a2_40556 = t85169; Value t85170 = c[6]; if (t85170.undef()) t85170 = Value(G.TAU3_166); Value b_40557 = t85170; 
Value x_40558 = get(self, NM(0), SITE(55466));
(void)({ const Value t85171 = c2_40555; set(x_40558, NM(131), t85171, SITE(55467)); t85171; });
(void)({ const Value t85172 = w_40554; set(x_40558, NM(135), t85172, SITE(55468)); t85172; });
(void)({ const Value t85173 = x_40558; invoke(t85173, NM(132), SITE(55469), nullptr, uint32_t(0)); });
(void)({ const Value t85174 = x_40558; ({ const Value t85175[] = {px3_40551, py2_40552, r_40553, a2_40556, b_40557, Value(less(b_40557, a2_40556, 0))}; invoke(t85174, NM(146), SITE(55470), t85175, uint32_t(6)); }); });
(void)({ const Value t85176 = x_40558; invoke(t85176, NM(136), SITE(55471), nullptr, uint32_t(0)); });
return undefined;
}
// live 5342
Value w5949(const Call& c) { Globals& G = *now_; (void)c;     Value p_40843 = c[0]; Value S37_40844 = c[1]; Value D9_40845 = c[2]; Value v_40846 = c[3]; 
Value t_40847 = get(v_40846, NM(93), SITE(55927));
(void)({ const Value t85859 = p_40843; ({ const Value t85860[] = {get(v_40846, NM(57), SITE(55928)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t85861 = v_40846; ({ const Value t85862[] = {TX(5472), TX(5475)}; invoke(t85861, NM(196), SITE(55929), t85862, uint32_t(2)); }); }), ({ Obj* t85863 = object(2); copyInto(t85863, G.SQUARE_192); t85863->put(NM(2400), Value(29.0)); Value{t85863}; })}; invoke(t85859, NM(2430), SITE(55930), t85860, uint32_t(6)); }); });
(void)({ const Value t85864 = p_40843; ({ const Value t85865[] = {Value(0.0), Value(0.0), ({ const Value t85866 = p_40843; ({ const Value t85867[] = {S37_40844, get(v_40846, NM(28), SITE(55931))}; invoke(t85866, NM(1353), SITE(55932), t85867, uint32_t(2)); }); }), TX(4797), Value(81.0), Value(6.4), TX(252), Value(20.0)}; invoke(t85864, NM(522), SITE(55933), t85865, uint32_t(8)); }); });
(void)({ const Value t85868 = p_40843; ({ const Value t85869[] = {Value(0.0), Value(0.0), Value(13.0), TX(4787)}; invoke(t85868, NM(207), SITE(55934), t85869, uint32_t(4)); }); });
(void)({ const Value t85870 = p_40843; ({ const Value t85871[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(4916)}; invoke(t85870, NM(306), SITE(55935), t85871, uint32_t(5)); }); });
(void)({ const Value t85872[] = {p_40843, get(v_40846, NM(867), SITE(55936)), Value(118.0), Value(2.0), Value(24.0), TX(5476), Value(28.0)}; call(G.num2_196, undefined, t85872, uint32_t(7)); });
(void)({ const Value t85873 = p_40843; ({ const Value t85874[] = {get(v_40846, NM(2439), SITE(55937)), Value(118.0), Value(19.0), Value(8.0), TX(5474)}; invoke(t85873, NM(60), SITE(55938), t85874, uint32_t(5)); }); });
for (Walk t85875(listed({listed({Value((-18.0)), ({ const Value t85877[] = {t_40847}; call(G.oilT_178, undefined, t85877, uint32_t(1)); }), Value(less(get(t_40847, NM(2179), SITE(55939)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t85878[] = {t_40847}; call(G.water_179, undefined, t85878, uint32_t(1)); }), Value(less(get(t_40847, NM(2437), SITE(55940)), Value(108.0), 1))})})); t85875.next();) { const Value t85876 = listOf(t85875.now()); Value y_40848 = element(t85876, 0.0); Value f3_40849 = element(t85876, 1.0); Value hot3_40850 = element(t85876, 2.0);
{ double i_40851 = 0.0;
for (; (i_40851 < 7.0); (i_40851 = (i_40851 + 1.0))) {
(void)({ const Value t85880 = p_40843; ({ const Value t85881[] = {Value(((-133.0) + (i_40851 * 4.6))), Value((num(y_40848) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_40851 / 7.0)), f3_40849, 0) ? (truthy(hot3_40850) ? TX(4757) : TX(5477)) : TX(5478))}; invoke(t85880, NM(227), SITE(55941), t85881, uint32_t(5)); }); });
} }
}
return undefined;
}
// X 5388
Value w5952(const Call& c) { (void)c;     Value f3_40867 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_40867))));
}
// live 5522
Value w5961(const Call& c) { Globals& G = *now_; (void)c;     Value p_40927 = c[0]; Value S37_40928 = c[1]; Value D9_40929 = c[2]; Value v_40930 = c[3]; 
Value t_40931 = get(v_40930, NM(93), SITE(56092));
for (Walk t86131(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t86133[] = {t_40931}; call(G.oilP_177, undefined, t86133, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t86134[] = {t_40931}; call(G.oilT_178, undefined, t86134, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t86135[] = {t_40931, D9_40929}; call(G.press_181, undefined, t86135, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t86136[] = {t_40931}; call(G.water_179, undefined, t86136, uint32_t(1)); })})})); t86131.next();) { const Value t86132 = listOf(t86131.now()); Value px3_40932 = element(t86132, 0.0); Value py2_40933 = element(t86132, 1.0); Value f3_40934 = element(t86132, 2.0);
{
(void)({ const Value t86137 = p_40927; ({ const Value t86138[] = {px3_40932, py2_40933, ({ const Value t86139[] = {Value(((-116.0) + (232.0 * num(({ const Value t86140[] = {f3_40934}; call(G.clamp3_167, undefined, t86140, uint32_t(1)); })))))}; call(G.clk_168, undefined, t86139, uint32_t(1)); }), TX(4826), Value(18.5), Value(3.2), TX(5504), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86137, NM(522), SITE(56093), t86138, uint32_t(9)); }); });
(void)({ const Value t86141 = p_40927; ({ const Value t86142[] = {px3_40932, py2_40933, Value(5.0), TX(5091)}; invoke(t86141, NM(207), SITE(56094), t86142, uint32_t(4)); }); });
}
}
(void)({ const Value t86143 = p_40927; ({ const Value t86144[] = {get(v_40930, NM(57), SITE(56095)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t86145 = v_40930; ({ const Value t86146[] = {TX(5537), TX(5538)}; invoke(t86145, NM(196), SITE(56096), t86146, uint32_t(2)); }); }), ({ Obj* t86147 = object(2); copyInto(t86147, G.BOLD_193); t86147->put(NM(2400), Value(20.0)); Value{t86147}; })}; invoke(t86143, NM(2430), SITE(56097), t86144, uint32_t(6)); }); });
(void)({ const Value t86148 = p_40927; ({ const Value t86149[] = {get(v_40930, NM(867), SITE(56098)), Value(3.0), Value(84.5), Value(13.0), TX(5537), ({ Obj* t86150 = object(2); copyInto(t86150, G.SANS_189); t86150->put(NM(2400), Value(26.0)); Value{t86150}; })}; invoke(t86148, NM(2430), SITE(56099), t86149, uint32_t(6)); }); });
(void)({ const Value t86151 = p_40927; ({ const Value t86152[] = {get(v_40930, NM(2439), SITE(56100)), Value(30.0), Value(85.0), Value(7.0), TX(5537), made(SHAPE(1070), {Value(22.0), Value(700.0)})}; invoke(t86151, NM(60), SITE(56101), t86152, uint32_t(6)); }); });
(void)({ const Value t86153 = p_40927; ({ const Value t86154[] = {Value(0.0), Value((-8.0)), ({ const Value t86155 = p_40927; ({ const Value t86156[] = {S37_40928, get(v_40930, NM(28), SITE(56102))}; invoke(t86155, NM(1353), SITE(56103), t86156, uint32_t(2)); }); }), TX(4797), Value(74.0), Value(5.6), TX(5539), Value(0.0)}; invoke(t86153, NM(522), SITE(56104), t86154, uint32_t(8)); }); });
(void)({ const Value t86157 = p_40927; ({ const Value t86158[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(2477)}; invoke(t86157, NM(207), SITE(56105), t86158, uint32_t(4)); }); });
(void)({ const Value t86159 = p_40927; ({ const Value t86160[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(5540)}; invoke(t86159, NM(306), SITE(56106), t86160, uint32_t(5)); }); });
return undefined;
}
// live 5699
Value w5969(const Call& c) { Globals& G = *now_; (void)c;     Value p_40980 = c[0]; Value S37_40981 = c[1]; Value D9_40982 = c[2]; Value v_40983 = c[3]; 
for (Walk t86418(listed({listed({Value((-35.0)), TX(5596), Value(less(get(get(v_40983, NM(93), SITE(56262)), NM(2419), SITE(56263)), Value(0.7), 0))}), listed({Value(35.0), TX(5597), Value(equal(get(v_40983, NM(57), SITE(56264)), TX(39)))})})); t86418.next();) { const Value t86419 = listOf(t86418.now()); Value px3_40984 = element(t86419, 0.0); Value c2_40985 = element(t86419, 1.0); Value on13_40986 = element(t86419, 2.0);
(void)({ const Value t86420 = p_40980; ({ const Value t86421[] = {px3_40984, Value(74.0), Value(6.0), c2_40985, ({ const Value t86422 = get(v_40983, NM(171), SITE(56265)); !truthy(t86422) ? t86422 : on13_40986; }), TX(3818)}; invoke(t86420, NM(217), SITE(56266), t86421, uint32_t(6)); }); });
}
(void)({ const Value t86423 = p_40980; ({ const Value t86424[] = {get(v_40983, NM(57), SITE(56267)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t86425 = v_40983; ({ const Value t86426[] = {TX(5590), TX(5598)}; invoke(t86425, NM(196), SITE(56268), t86426, uint32_t(2)); }); }), ({ Obj* t86427 = object(3); copyInto(t86427, G.DECO_185); t86427->put(NM(32), Value(0.6)); t86427->put(NM(2400), Value(14.0)); Value{t86427}; })}; invoke(t86423, NM(2430), SITE(56269), t86424, uint32_t(6)); }); });
(void)({ const Value t86428 = p_40980; ({ const Value t86429[] = {get(v_40983, NM(867), SITE(56270)), Value(10.5), Value(19.5), Value(12.0), TX(5590), ({ Obj* t86430 = object(4); copyInto(t86430, G.DECO_185); t86430->put(NM(32), Value(0.6)); t86430->put(NM(267), Value(0.34)); t86430->put(NM(2400), Value(29.0)); Value{t86430}; })}; invoke(t86428, NM(2430), SITE(56271), t86429, uint32_t(6)); }); });
(void)({ const Value t86431 = p_40980; ({ const Value t86432[] = {get(v_40983, NM(2439), SITE(56272)), Value(0.0), Value(35.0), Value(6.0), TX(5590), made(SHAPE(1026), {Value(1.0), Value(30.0)})}; invoke(t86431, NM(60), SITE(56273), t86432, uint32_t(6)); }); });
(void)({ const Value t86433 = p_40980; ({ const Value t86434[] = {Value(0.0), Value((-23.0)), ({ const Value t86435 = p_40980; ({ const Value t86436[] = {S37_40981, get(v_40983, NM(28), SITE(56274))}; invoke(t86435, NM(1353), SITE(56275), t86436, uint32_t(2)); }); }), TX(5393), Value(63.0), Value(6.4), TX(3733), Value(14.0)}; invoke(t86433, NM(522), SITE(56276), t86434, uint32_t(8)); }); });
(void)({ const Value t86437 = p_40980; ({ const Value t86438[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t86439 = p_40980; ({ const Value t86440[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t86439, NM(1016), SITE(56277), t86440, uint32_t(3)); }); })}; invoke(t86437, NM(207), SITE(56278), t86438, uint32_t(4)); }); });
return undefined;
}
// pos 6340
Value w6023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41267 = c[0]; Value r_41268 = c[1]; 
Value f3_41269 = ({ const Value t87344[] = {Value((num(r_41268) / num(get(S37_41267, NM(252), SITE(56847)))))}; call(G.clamp3_167, undefined, t87344, uint32_t(1)); });
return listed({add(({ const Value t87345 = self; ({ const Value t87346[] = {f3_41269}; invoke(t87345, NM(76), SITE(56848), t87346, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t87347 = self; ({ const Value t87348[] = {f3_41269}; invoke(t87347, NM(198), SITE(56849), t87348, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// function 6664
Value w6064(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41420 = c.fn->held_()[0]; const Value S37_41421 = c.fn->held_()[1];  Value i_41426 = c[0]; Value f3_41427 = c[1]; 
return ({ const Value t87830 = self; ({ const Value t87831[] = {p_41420, f3_41427, (({ double t87832 = (num(f3_41427) * num(get(S37_41421, NM(252), SITE(57168)))); less(Value(t87832), get(S37_41421, NM(1067), SITE(57169)), 3); }) ? TX(5853) : TX(5854))}; invoke(t87830, NM(1564), SITE(57170), t87831, uint32_t(3)); }); });
}
// live 6869
Value w6089(const Call& c) { Globals& G = *now_; (void)c;     Value p_41520 = c[0]; Value S37_41521 = c[1]; Value D9_41522 = c[2]; Value v_41523 = c[3]; 
if (!truthy(get(v_41523, NM(171), SITE(57361)))) {
return undefined;
}
Value G14_41524 = TX(5904); Value g_41525 = TX(5902); Value t_41526 = get(v_41523, NM(93), SITE(57362)); Value f3_41527 = (truthy(get(v_41523, NM(186), SITE(57365))) ? Value(1.0) : ({ const Value t88105[] = {Value(({ Value t88106 = get(v_41523, NM(28), SITE(57363)); (num(t88106) / num(get(S37_41521, NM(252), SITE(57364)))); }))}; call(G.clamp3_167, undefined, t88105, uint32_t(1)); }));
(void)({ const Value t88107 = p_41520; ({ const Value t88108[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_41527)))), Value(22.0), Value((108.0 * num(f3_41527))), G14_41524}; invoke(t88107, NM(227), SITE(57366), t88108, uint32_t(5)); }); });
(void)({ const Value t88109 = p_41520; ({ const Value t88110[] = {get(v_41523, NM(867), SITE(57367)), Value(31.0), Value((-22.0)), Value(38.0), G14_41524, Value(0.0), made(SHAPE(1094), {Value(60.0), Value(0.1)})}; invoke(t88109, NM(2438), SITE(57368), t88110, uint32_t(7)); }); });
(void)({ const Value t88111 = p_41520; ({ const Value t88112[] = {get(v_41523, NM(2439), SITE(57369)), Value(28.0), Value(9.0), Value(9.4), g_41525, made(SHAPE(1091), {TX(5235)})}; invoke(t88111, NM(60), SITE(57370), t88112, uint32_t(6)); }); });
(void)({ const Value t88113 = p_41520; ({ const Value t88114[] = {get(v_41523, NM(57), SITE(57371)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t88115 = v_41523; ({ const Value t88116[] = {G14_41524, TX(5905)}; invoke(t88115, NM(196), SITE(57372), t88116, uint32_t(2)); }); }), Value(0.0), made(SHAPE(687), {Value(0.11)})}; invoke(t88113, NM(2438), SITE(57373), t88114, uint32_t(7)); }); });

(void)f6090((-115.0), listed({listed({TX(3546), Value(toStr(Value(Jround(num(({ const Value t88117 = G.U_107; ({ const Value t88118[] = {TX(4561), get(t_41526, NM(2179), SITE(57374))}; invoke(t88117, NM(266), SITE(57375), t88118, uint32_t(2)); }); })))))), ({ const Value t88119[] = {t_41526}; call(G.oilT_178, undefined, t88119, uint32_t(1)); })}), listed({({ const Value t88122 = ({ const Value t88120 = G.U_107; ({ const Value t88121[] = {TX(4661)}; invoke(t88120, NM(18), SITE(57376), t88121, uint32_t(1)); }); }); invoke(t88122, NM(1525), SITE(57377), nullptr, uint32_t(0)); }), ({ const Value t88126 = ({ const Value t88123 = G.U_107; ({ const Value t88124[] = {TX(4661), ({ const Value t88125 = get(t_41526, NM(2419), SITE(57378)); truthy(t88125) ? t88125 : Value(0.0); })}; invoke(t88123, NM(266), SITE(57379), t88124, uint32_t(2)); }); }); ({ const Value t88127[] = {({ const Value t88128 = G.U_107; ({ const Value t88129[] = {TX(4661), Value(1.0)}; invoke(t88128, NM(2379), SITE(57380), t88129, uint32_t(2)); }); })}; invoke(t88126, NM(145), SITE(57381), t88127, uint32_t(1)); }); }), ({ const Value t88130[] = {t_41526}; call(G.oilP_177, undefined, t88130, uint32_t(1)); })}), listed({TX(4755), Value(toStr(Value(Jround(num(({ const Value t88131 = G.U_107; ({ const Value t88132[] = {TX(4561), get(t_41526, NM(2437), SITE(57382))}; invoke(t88131, NM(266), SITE(57383), t88132, uint32_t(2)); }); })))))), ({ const Value t88133[] = {t_41526}; call(G.water_179, undefined, t88133, uint32_t(1)); })}), listed({TX(4751), Value(toStr(Value(Jround((100.0 * num(({ const Value t88134[] = {t_41526, D9_41522}; call(G.fuel_180, undefined, t88134, uint32_t(2)); }))))))), ({ const Value t88135[] = {t_41526, D9_41522}; call(G.fuel_180, undefined, t88135, uint32_t(2)); })})}), p_41520, g_41525, G14_41524);
(void)f6090(115.0, listed({listed({TX(4792), Value(toStr(get(v_41523, NM(2455), SITE(57384)))), f3_41527}), listed({(equal(get(get(D9_41522, NM(898), SITE(57385)), NM(1884), SITE(57386)), TX(2798)) ? TX(5719) : TX(4765)), Value(toStr(Value(Jround((100.0 * num(({ const Value t88136[] = {({ const Value t88137[] = {t_41526, D9_41522}; call(G.press_181, undefined, t88137, uint32_t(2)); })}; call(G.clamp3_167, undefined, t88136, uint32_t(1)); }))))))), ({ const Value t88138[] = {t_41526, D9_41522}; call(G.press_181, undefined, t88138, uint32_t(2)); })}), listed({TX(3825), Value(toStr(Value(Jround((100.0 * num(({ const Value t88139 = get(t_41526, NM(517), SITE(57387)); truthy(t88139) ? t88139 : Value(0.0); }))))))), ({ const Value t88140 = get(t_41526, NM(517), SITE(57388)); truthy(t88140) ? t88140 : Value(0.0); })}), listed({TX(5906), Value(toStr(Value(Jround(num(({ const Value t88141 = G.U_107; ({ const Value t88142[] = {TX(4561), ({ const Value t88143 = get(t_41526, NM(2257), SITE(57389)); truthy(t88143) ? t88143 : Value(20.0); })}; invoke(t88141, NM(266), SITE(57390), t88142, uint32_t(2)); }); })))))), Value(((num(({ const Value t88144 = get(t_41526, NM(2257), SITE(57391)); truthy(t88144) ? t88144 : Value(20.0); })) - 20.0) / 130.0))})}), p_41520, g_41525, G14_41524);
return undefined;
}
// n 7561
Value w6131(const Call& c) { (void)c;      
return Value(11.0);
}
// burg 9456
Value w6235(const Call& c) { Globals& G = *now_; (void)c;     Value K_42176 = c[0]; Value i_42177 = c[1]; Value T4_42178 = c[2]; 
const Value t89391 = T4_42178; needObject(t89391); Value r_42179 = get(t89391, NM(97), SITE(58414)); double m3_42180 = (Jmax(num(get(T4_42178, NM(191), SITE(58415))), 0.4) * 1.45); double flip4_42181 = (less(({ const Value t89392[] = {Value(1.0)}; call(r_42179, undefined, t89392, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P14_42182 = ({ const Value t89393[] = {K_42176, get(T4_42178, NM(76), SITE(58416)), add(get(T4_42178, NM(33), SITE(58417)), Value(3.0)), Value(m3_42180), get(T4_42178, NM(195), SITE(58418)), Value(flip4_42181)}; call(G.pen_333, undefined, t89393, uint32_t(6)); }); Value stone2_42183 = listed({({ const Value t89394 = T4_42178; ({ const Value t89395[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t89394, NM(197), SITE(58419), t89395, uint32_t(1)); }); }), ({ const Value t89396 = K_42176; ({ const Value t89397[] = {G.WARM4_330, Value((0.32 * num(({ const Value t89398 = get(K_42176, NM(190), SITE(58420)); ({ const Value t89399[] = {({ const Value t89400[] = {Value(8.0)}; call(r_42179, undefined, t89400, uint32_t(1)); })}; invoke(t89398, NM(224), SITE(58421), t89399, uint32_t(1)); }); }))))}; invoke(t89396, NM(188), SITE(58422), t89397, uint32_t(2)); }); })}); Value slate_42184 = (less(get(K_42176, NM(300), SITE(58425)), Value(0.4), 1) ? ({ const Value t89401 = T4_42178; ({ const Value t89402[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t89401, NM(197), SITE(58423), t89402, uint32_t(1)); }); }) : ({ const Value t89403 = T4_42178; ({ const Value t89404[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t89403, NM(197), SITE(58424), t89404, uint32_t(1)); }); }));
(void)({ const double t89405 = 0.8; set(get(K_42176, NM(99), SITE(58426)), NM(135), Value(t89405), SITE(58427)); t89405; });
(void)({ const Value t89406 = P14_42182; ({ const Value t89407[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T4_42178, NM(1106), SITE(58428))}; invoke(t89406, NM(203), SITE(58429), t89407, uint32_t(2)); }); });
(void)({ const Value t89408 = P14_42182; ({ const Value t89409[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone2_42183}; invoke(t89408, NM(203), SITE(58430), t89409, uint32_t(2)); }); });
(void)({ const Value t89410 = P14_42182; ({ const Value t89411[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone2_42183}; invoke(t89410, NM(204), SITE(58431), t89411, uint32_t(5)); }); });
(void)({ const Value t89412 = P14_42182; ({ const Value t89413[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_42184}; invoke(t89412, NM(203), SITE(58432), t89413, uint32_t(2)); }); });
(void)({ const Value t89414 = P14_42182; ({ const Value t89415[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone2_42183}; invoke(t89414, NM(204), SITE(58433), t89415, uint32_t(5)); }); });
(void)({ const Value t89416 = P14_42182; ({ const Value t89417[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_42184}; invoke(t89416, NM(203), SITE(58434), t89417, uint32_t(2)); }); });
(void)({ const Value t89418 = P14_42182; ({ const Value t89419[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone2_42183}; invoke(t89418, NM(204), SITE(58435), t89419, uint32_t(5)); }); });
for (Walk t89420(listed({Value((-9.3)), Value(0.6)})); t89420.next();) { Value a2_42185 = t89420.now();
{
(void)({ const Value t89421 = P14_42182; ({ const Value t89422[] = {a2_42185, Value(29.0), Value(3.2), Value(6.5), stone2_42183}; invoke(t89421, NM(204), SITE(58436), t89422, uint32_t(5)); }); });
(void)({ const Value t89423 = P14_42182; ({ const Value t89424[] = {listed({listed({Value((num(a2_42185) - 0.4)), Value(35.5)}), listed({add(a2_42185, Value(1.6)), Value(42.5)}), listed({add(a2_42185, Value(3.6)), Value(35.5)})}), slate_42184}; invoke(t89423, NM(203), SITE(58437), t89424, uint32_t(2)); }); });
}
}
(void)({ const Value t89425 = P14_42182; ({ const Value t89426[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_42184}; invoke(t89425, NM(203), SITE(58438), t89426, uint32_t(2)); }); });
(void)({ const Value t89427 = P14_42182; ({ const Value t89428[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone2_42183}; invoke(t89427, NM(204), SITE(58439), t89428, uint32_t(5)); }); });
(void)({ const Value t89429 = P14_42182; ({ const Value t89430[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_42184}; invoke(t89429, NM(203), SITE(58440), t89430, uint32_t(2)); }); });
(void)({ Value t89443 = get(K_42176, NM(99), SITE(58450)); ({ const Value t89442 = ({ const Value t89431 = K_42176; ({ const Value t89432[] = {({ const Value t89433 = K_42176; ({ const Value t89434[] = {({ const Value t89435 = K_42176; ({ const Value t89436[] = {({ const Value t89437 = get(K_42176, NM(190), SITE(58441)); ({ const Value t89438[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t89437, NM(229), SITE(58442), t89438, uint32_t(1)); }); }), get(get(K_42176, NM(190), SITE(58443)), NM(62), SITE(58444)), Value(0.4)}; invoke(t89435, NM(189), SITE(58445), t89436, uint32_t(3)); }); }), G.WARM4_330, Value((0.8 * num(({ const Value t89439 = get(K_42176, NM(190), SITE(58446)); ({ const Value t89440[] = {({ const Value t89441[] = {Value(9.0)}; call(r_42179, undefined, t89441, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t89439, NM(171), SITE(58447), t89440, uint32_t(4)); }); }))))}; invoke(t89433, NM(189), SITE(58448), t89434, uint32_t(3)); }); })}; invoke(t89431, NM(188), SITE(58449), t89432, uint32_t(1)); }); }); set(t89443, NM(49), t89442, SITE(58451)); t89442; }); });
for (Walk t89444(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t89444.next();) { const Value t89445 = listOf(t89444.now()); Value a2_42186 = element(t89445, 0.0); Value b_42187 = element(t89445, 1.0);
(void)({ const Value t89446 = get(K_42176, NM(99), SITE(58452)); ({ const Value t89447[] = {({ const Value t89448 = P14_42182; ({ const Value t89449[] = {a2_42186}; invoke(t89448, NM(76), SITE(58453), t89449, uint32_t(1)); }); }), ({ const Value t89450 = P14_42182; ({ const Value t89451[] = {b_42187}; invoke(t89450, NM(198), SITE(58454), t89451, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_42180))), Value(Jmax(1.1, (1.5 * m3_42180)))}; invoke(t89446, NM(235), SITE(58455), t89447, uint32_t(4)); }); });
}
return undefined;
}
// blocks 10502
Value w6322(const Call& c) { Globals& G = *now_; (void)c;     Value K_42718 = c[0]; Value l_42719 = c[1]; Value T4_42720 = c[2]; 
Value p_42721 = element(l_42719, 0.0); Value P14_42722 = f89(K_42718, made(SHAPE(29), {get(p_42721, NM(0), SITE(59310)), get(p_42721, NM(33), SITE(59311)), get(T4_42720, NM(191), SITE(59312)), ({ const Value t90858[] = {K_42718, get(T4_42720, NM(74), SITE(59313))}; call(G.matAt_381, undefined, t90858, uint32_t(2)); }), get(T4_42720, NM(196), SITE(59314)), get(T4_42720, NM(97), SITE(59315))}), undefined); Value k_42723 = ({ const Value t90859 = T4_42720; ({ const Value t90860[] = {Value(4.0)}; invoke(t90859, NM(97), SITE(59316), t90860, uint32_t(1)); }); }); Value church2_42724 = ({ const bool t90862 = !truthy(get(K_42718, NM(1556), SITE(59317))); !t90862 ? Value(t90862) : ({ const Value t90861[] = {K_42718, get(T4_42720, NM(74), SITE(59318)), get(T4_42720, NM(192), SITE(59319)), Value(104.0)}; call(G.kindAt_373, undefined, t90861, uint32_t(4)); }); });
if (truthy(church2_42724)) {
(void)({ const Value t90863[] = {P14_42722, church2_42724, Value(104.0), get(T4_42720, NM(97), SITE(59320)), Value(double(i32(num(get(T4_42720, NM(192), SITE(59321)))) & i32(511.0)))}; call(G.paintChurch_371, undefined, t90863, uint32_t(5)); });
} else {
if (less(k_42723, Value(0.1), 0)) {
{
(void)({ const Value t90864 = P14_42722; ({ const Value t90865[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t90864, NM(204), SITE(59322), t90865, uint32_t(5)); }); });
(void)({ const Value t90866 = P14_42722; ({ const Value t90867[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T4_42720, NM(192), SITE(59323)))) & i32(511.0))), made(SHAPE(1110), {Value(0.92)})}; invoke(t90866, NM(214), SITE(59324), t90867, uint32_t(10)); }); });
(void)({ const Value t90868 = P14_42722; ({ const Value t90869[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t90868, NM(217), SITE(59325), t90869, uint32_t(4)); }); });
}
} else {
{ Box* e_42725 = box(Value(0.0));
for (bool t90870 = false;; t90870 = true) { if (t90870) { e_42725 = box(e_42725->v); (e_42725->v = Value((num(e_42725->v) + 1.0)));
 } if (!less(e_42725->v, Value(4.0), 0)) break;
{
double a2_42727 = (num(e_42725->v) * 24.0); double H5_42728 = (17.0 + (7.0 * num(f6323(1.0, T4_42720, e_42725)))); Value q2_42729 = ({ Value t90871 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t90871, double(i32((num(f6323(2.0, T4_42720, e_42725)) * 4.0)) | i32(0.0))); });
(void)({ const Value t90872 = P14_42722; ({ const Value t90873[] = {Value(a2_42727), Value((-3.0)), Value(23.6), Value((H5_42728 + 3.0)), q2_42729}; invoke(t90872, NM(204), SITE(59326), t90873, uint32_t(5)); }); });
if (less(f6323(3.0, T4_42720, e_42725), Value(0.6), 0)) {
(void)({ const Value t90874 = P14_42722; ({ const Value t90875[] = {listed({listed({Value((a2_42727 - 0.4)), Value(H5_42728)}), listed({Value((a2_42727 + 3.0)), Value((H5_42728 + 5.0))}), listed({Value((a2_42727 + 20.6)), Value((H5_42728 + 5.0))}), listed({Value((a2_42727 + 24.0)), Value(H5_42728)})}), ({ const Value t90876 = P14_42722; ({ const Value t90877[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t90876, NM(209), SITE(59327), t90877, uint32_t(1)); }); })}; invoke(t90874, NM(203), SITE(59328), t90875, uint32_t(2)); }); });
}
(void)({ const Value t90878 = P14_42722; ({ const Value t90879[] = {Value((a2_42727 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H5_42728 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t90880 = (num(get(T4_42720, NM(192), SITE(59329))) * 5.0); add(Value(t90880), e_42725->v); }))) & i32(1023.0)))}; invoke(t90878, NM(214), SITE(59330), t90879, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// tollcastle 13724
Value w6535(const Call& c) { Globals& G = *now_; (void)c;     Value K_44357 = c[0]; Value i_44358 = c[1]; Value T4_44359 = c[2]; 
Value R3_44360 = ({ const Value t95687[] = {K_44357}; call(G.river2_428, undefined, t95687, uint32_t(1)); });
if (!truthy(R3_44360)) {
return undefined;
}
Value P14_44361 = ({ Value t95693 = ({ Obj* t95688 = object(2); copyInto(t95688, T4_44359); t95688->put(NM(33), ({ const Value t95689 = K_44357; ({ const Value t95690[] = {get(R3_44360, NM(395), SITE(62614)), get(i_44358, NM(74), SITE(62615))}; invoke(t95689, NM(261), SITE(62616), t95690, uint32_t(2)); }); })); Value{t95688}; }); f89(K_44357, t95693, made(SHAPE(171), {Value((less(({ const Value t95691 = T4_44359; ({ const Value t95692[] = {Value(1.0)}; invoke(t95691, NM(97), SITE(62617), t95692, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_44362 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t95694 = P14_44361; ({ const Value t95695[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t95694, NM(203), SITE(62618), t95695, uint32_t(2)); }); });
(void)({ const Value t95696 = P14_44361; ({ const Value t95697[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_44362}; invoke(t95696, NM(203), SITE(62619), t95697, uint32_t(2)); }); });
(void)({ const Value t95698 = P14_44361; ({ const Value t95699[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t95700 = P14_44361; ({ const Value t95701[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t95700, NM(209), SITE(62620), t95701, uint32_t(1)); }); })}; invoke(t95698, NM(203), SITE(62621), t95699, uint32_t(2)); }); });
for (Walk t95702(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t95702.next();) { Value a2_44363 = t95702.now();
{
(void)({ const Value t95703 = P14_44361; ({ const Value t95704[] = {a2_44363, Value(11.0), Value(3.4), Value(5.0), w_44362}; invoke(t95703, NM(204), SITE(62622), t95704, uint32_t(5)); }); });
(void)({ const Value t95705 = P14_44361; ({ const Value t95706[] = {listed({listed({Value((num(a2_44363) - 0.4)), Value(16.0)}), listed({add(a2_44363, Value(1.7)), Value(20.4)}), listed({add(a2_44363, Value(3.8)), Value(16.0)})}), ({ const Value t95707 = P14_44361; ({ const Value t95708[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t95707, NM(209), SITE(62623), t95708, uint32_t(1)); }); })}; invoke(t95705, NM(203), SITE(62624), t95706, uint32_t(2)); }); });
}
}
(void)({ const Value t95709 = P14_44361; ({ const Value t95710[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_44362}; invoke(t95709, NM(204), SITE(62625), t95710, uint32_t(5)); }); });
(void)({ const Value t95711 = P14_44361; ({ const Value t95712[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t95713 = P14_44361; ({ const Value t95714[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t95713, NM(209), SITE(62626), t95714, uint32_t(1)); }); })}; invoke(t95711, NM(203), SITE(62627), t95712, uint32_t(2)); }); });
(void)({ const Value t95715 = P14_44361; ({ const Value t95716[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_44358, NM(72), SITE(62628)), made(SHAPE(405), {Value(1.0), Value(0.7)})}; invoke(t95715, NM(214), SITE(62629), t95716, uint32_t(10)); }); });
(void)({ const Value t95717 = P14_44361; ({ const Value t95718[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_44358, NM(72), SITE(62630)), Value(1.0))}; invoke(t95717, NM(214), SITE(62631), t95718, uint32_t(9)); }); });
(void)({ const Value t95719 = P14_44361; ({ const Value t95720[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t95719, NM(212), SITE(62632), t95720, uint32_t(3)); }); });
(void)({ const Value t95721 = P14_44361; ({ const Value t95722[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t95721, NM(212), SITE(62633), t95722, uint32_t(3)); }); });
(void)({ const Value t95723 = P14_44361; ({ const Value t95724[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P14_44361, NM(196), SITE(62634)), Value(0.8)}; invoke(t95723, NM(205), SITE(62635), t95724, uint32_t(3)); }); });
(void)({ const Value t95725[] = {K_44357, P14_44361, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror_273, undefined, t95725, uint32_t(5)); });
return undefined;
}
// carriage 15864
Value w6712(const Call& c) { Globals& G = *now_; (void)c;     Value K_45325 = c[0]; Value q2_45326 = c[1]; Value T4_45327 = c[2]; 
if (!truthy(({ const Value t98075[] = {K_45325}; call(G.out_496, undefined, t98075, uint32_t(1)); }))) {
return undefined;
}
Value g_45328 = ({ const Value t98076[] = {K_45325, Value(90.0), Value(1.7), Value((num(({ const Value t98077 = T4_45327; ({ const Value t98078[] = {Value(1.0)}; invoke(t98077, NM(97), SITE(64094), t98078, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98076, uint32_t(4)); }); Value X_45329 = ({ Value t98079 = get(q2_45326, NM(81), SITE(64095)); add(t98079, get(g_45328, NM(0), SITE(64096))); }); Value d_45330 = get(g_45328, NM(85), SITE(64097)); const Value t98082 = listOf(({ const Value t98080 = T4_45327; ({ const Value t98081[] = {Value((num(X_45329) - (num(d_45330) * 3.8)))}; invoke(t98080, NM(6), SITE(64098), t98081, uint32_t(1)); }); })); Value x_45331 = element(t98082, 0.0); Value y_45332 = element(t98082, 1.0); Value P14_45333 = ({ Value t98084 = ({ Obj* t98083 = object(3); copyInto(t98083, T4_45327); t98083->put(NM(0), x_45331); t98083->put(NM(33), y_45332); Value{t98083}; }); f89(K_45325, t98084, made(SHAPE(171), {d_45330})); });
(void)({ const Value t98085 = K_45325; ({ const Value t98086[] = {TX(958), add(X_45329, Value((num(d_45330) * 0.4))), get(q2_45326, NM(74), SITE(64099)), made(SHAPE(383), {d_45330, Value(((num(get(g_45328, NM(1204), SITE(64100))) * 1.8) + 1.0)), TX(6111), get(K_45325, NM(94), SITE(64101))})}; invoke(t98085, NM(914), SITE(64102), t98086, uint32_t(4)); }); });
(void)({ const Value t98087 = K_45325; ({ const Value t98088[] = {TX(958), X_45329, get(q2_45326, NM(74), SITE(64103)), made(SHAPE(383), {d_45330, Value((num(get(g_45328, NM(1204), SITE(64104))) * 1.8)), TX(706), get(K_45325, NM(94), SITE(64105))})}; invoke(t98087, NM(914), SITE(64106), t98088, uint32_t(4)); }); });
for (Walk t98089(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t98089.next();) { const Value t98090 = listOf(t98089.now()); Value a2_45335 = element(t98090, 0.0); Value r_45336 = element(t98090, 1.0);
{
(void)({ const Value t98091 = P14_45333; ({ const Value t98092[] = {a2_45335, r_45336, r_45336, null}; invoke(t98091, NM(207), SITE(64107), t98092, uint32_t(4)); }); });
(void)({ const Value t98093 = P14_45333; ({ const Value t98094[] = {({ const Value t98095 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t98096[] = {Value(function(w6713, "", 1, {g_45328, r_45336, a2_45335}, 2))}; invoke(t98095, NM(41), SITE(64108), t98096, uint32_t(1)); }); }), get(P14_45333, NM(196), SITE(64109)), Value(0.7)}; invoke(t98093, NM(205), SITE(64110), t98094, uint32_t(3)); }); });
}
}
(void)({ const Value t98097 = P14_45333; ({ const Value t98098[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t98097, NM(203), SITE(64111), t98098, uint32_t(2)); }); });
(void)({ const Value t98099 = P14_45333; ({ const Value t98100[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P14_45333, NM(196), SITE(64112)), Value(1.1)}; invoke(t98099, NM(205), SITE(64113), t98100, uint32_t(3)); }); });
(void)({ const Value t98101 = P14_45333; ({ const Value t98102[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P14_45333, NM(196), SITE(64114)), Value(1.0)}; invoke(t98101, NM(205), SITE(64115), t98102, uint32_t(3)); }); });

(void)f6714((-1.5), made(SHAPE(787), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T4_45327, X_45329, d_45330, K_45325, P14_45333);
(void)f6714((-0.8), made(SHAPE(787), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T4_45327, X_45329, d_45330, K_45325, P14_45333);
(void)f6714(1.0, made(SHAPE(1173), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T4_45327, X_45329, d_45330, K_45325, P14_45333);
return undefined;
}
// wheelmonument 15903
Value w6717(const Call& c) { Globals& G = *now_; (void)c;     Value K_45351 = c[0]; Value q2_45352 = c[1]; Value T4_45353 = c[2]; 
Value P14_45354 = f89(K_45351, T4_45353, undefined); double R3_45355 = 4.6; Value q1_45356 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t98153 = T4_45353; ({ const Value t98154[] = {get(T4_45353, NM(0), SITE(64150)), get(T4_45353, NM(33), SITE(64151)), Value(4.0)}; invoke(t98153, NM(281), SITE(64152), t98154, uint32_t(3)); }); });
(void)({ const Value t98155 = P14_45354; ({ const Value t98156[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t98155, NM(204), SITE(64153), t98156, uint32_t(5)); }); });
(void)({ const Value t98157 = P14_45354; ({ const Value t98158[] = {Value(0.0), Value((R3_45355 + 0.7)), Value(R3_45355), null}; invoke(t98157, NM(207), SITE(64154), t98158, uint32_t(4)); }); });
(void)({ const Value t98159 = P14_45354; ({ const Value t98160[] = {Value(0.0), Value((R3_45355 + 0.7)), Value((R3_45355 * 0.86)), null}; invoke(t98159, NM(207), SITE(64155), t98160, uint32_t(4)); }); });
(void)({ const Value t98161 = P14_45354; ({ const Value t98162[] = {Value(0.0), Value((R3_45355 + 0.7)), Value(0.8), q1_45356}; invoke(t98161, NM(207), SITE(64156), t98162, uint32_t(4)); }); });
(void)({ const Value t98163 = P14_45354; ({ const Value t98164[] = {({ const Value t98165 = global(NM(126), SITE(64157)); ({ const Value t98166[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w6718, "", 2, {Value(R3_45355)}, 2))}; invoke(t98165, NM(127), SITE(64158), t98166, uint32_t(2)); }); }), q1_45356, Value(Jmax(1.4, (0.2 * num(get(T4_45353, NM(191), SITE(64159))))))}; invoke(t98163, NM(205), SITE(64160), t98164, uint32_t(3)); }); });
{ double e_45360 = 0.0;
for (; (e_45360 < 10.0); (e_45360 = (e_45360 + 1.0))) {
{
double u_45361 = ((({ double t98168 = e_45360; (t98168 * G.TAU6_260); }) / 10.0) + 0.3);
(void)({ const Value t98169 = P14_45354; ({ const Value t98170[] = {listed({listed({Value((std::cos(u_45361) * R3_45355)), Value(((R3_45355 + 0.7) + (std::sin(u_45361) * R3_45355)))}), listed({Value((std::cos(u_45361) * (R3_45355 + 1.1))), Value(((R3_45355 + 0.7) + (std::sin(u_45361) * (R3_45355 + 1.1))))}), listed({Value((std::cos((u_45361 + 0.22)) * (R3_45355 + 1.0))), Value(((R3_45355 + 0.7) + (std::sin((u_45361 + 0.22)) * (R3_45355 + 1.0))))}), listed({Value((std::cos((u_45361 + 0.24)) * R3_45355)), Value(((R3_45355 + 0.7) + (std::sin((u_45361 + 0.24)) * R3_45355)))})}), q1_45356}; invoke(t98169, NM(203), SITE(64161), t98170, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t98174 = ({ const Value t98171[] = {K_45351}; call(G.out_496, undefined, t98171, uint32_t(1)); }); !truthy(t98174) ? t98174 : Value(less(({ const Value t98172 = T4_45353; ({ const Value t98173[] = {Value(2.0)}; invoke(t98172, NM(97), SITE(64162), t98173, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t98175[] = {K_45351, q2_45352, Value(6.0), made(SHAPE(175), {Value((-1.0)), TX(607)})}; call(G.one2_498, undefined, t98175, uint32_t(4)); });
(void)({ const Value t98176 = K_45351; ({ const Value t98177[] = {Value((num(get(q2_45352, NM(81), SITE(64163))) - 2.4)), get(q2_45352, NM(74), SITE(64164)), ({ const Value t98178[] = {K_45351, add(get(q2_45352, NM(78), SITE(64165)), Value(2.0)), made(SHAPE(532), {TX(940)})}; call(G.kids_271, undefined, t98178, uint32_t(3)); })}; invoke(t98176, NM(96), SITE(64166), t98177, uint32_t(3)); }); });
}
}
return undefined;
}
// r 16542
Value f6757(Value a2_45545, Value b_45546, Value c2_45547, Box* n3_45548) { Globals& G = *now_; 
return ({ const Value t98673[] = {a2_45545, b_45546, c2_45547, (n3_45548->v = Value((num(n3_45548->v) + 1.0)))}; call(G.hash_29, undefined, t98673, uint32_t(4)); });
}
Value w6757(const Call& c) { (void)c; const Value a2_45545 = c.fn->held_()[0]; const Value b_45546 = c.fn->held_()[1]; const Value c2_45547 = c.fn->held_()[2]; Box* n3_45548 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f6757(a2_45545, b_45546, c2_45547, n3_45548)); }
// thin 19433
Value w6913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_46172 = c[0]; Value tm_46173 = c[1]; 
if (equal(E2_46172, get(self, NM(798), SITE(66025)))) {
{
if (less(tm_46173, Value(1.0), 0)) {
(void)({ const Value t100263 = made(SHAPE(1200), {Value((-0.25)), Value(true)}); set(self, NM(2543), t100263, SITE(66026)); t100263; });
}
return undefined;
}
}
(void)({ const Value t100264 = self; ({ const Value t100265[] = {E2_46172, Value((-0.2)), Value(0.4), get(E2_46172, NM(991), SITE(66027))}; invoke(t100264, NM(1900), SITE(66028), t100265, uint32_t(4)); }); });
(void)({ const double t100267 = Jmax(num(({ const Value t100266 = get(E2_46172, NM(1809), SITE(66029)); truthy(t100266) ? t100266 : Value(0.0); })), 0.3); set(E2_46172, NM(1809), Value(t100267), SITE(66030)); t100267; });
return undefined;
}
// lim 21623
Value w7042(const Call& c) { (void)c;     Value x_47047 = c[0]; Value t102927 = c[1]; if (t102927.undef()) t102927 = Value(0.0); Value a2_47048 = t102927; Value t102928 = c[2]; if (t102928.undef()) t102928 = Value(1.0); Value b_47049 = t102928; 
return (less(x_47047, a2_47048, 0) ? a2_47048 : (less(x_47047, b_47049, 1) ? b_47049 : x_47047));
}
// kneel 21686
Value w7072(const Call& c) { Globals& G = *now_; (void)c;     Value t_47099 = c[0]; 
return made(SHAPE(1240), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t103001[] = {Value((num(t_47099) * 6.0))}; call(G.sin2_668, undefined, t103001, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t103002[] = {Value((num(t_47099) * 6.0))}; call(G.cos2_669, undefined, t103002, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// fiddle 21737
Value w7095(const Call& c) { Globals& G = *now_; (void)c;     Value t_47131 = c[0]; 
return made(SHAPE(1249), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t103058[] = {Value((num(t_47131) * 8.0))}; call(G.sin2_668, undefined, t103058, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t103059[] = {Value((num(t_47131) * 8.0))}; call(G.sin2_668, undefined, t103059, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t103060[] = {Value((num(t_47131) * 4.0))}; call(G.sin2_668, undefined, t103060, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t103061[] = {Value(0.0), ({ const Value t103062[] = {Value((num(t_47131) * 8.0))}; call(G.sin2_668, undefined, t103062, uint32_t(1)); })}; call(G.max2_671, undefined, t103061, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// kind 22736
Value w7183(const Call& c) { Globals& G = *now_; (void)c;     Value b_47270 = c[0]; Value h4_47271 = c[1]; Value o_47272 = c[2]; 
return ({ Obj* t103311 = object(5); t103311->put(NM(31), element(G.BODY_709, b_47270)); copyInto(t103311, ({ Value t103312 = G.LEGS3_710; element(t103312, (truthy(get(element(G.HEAD_711, h4_47271), NM(732), SITE(69157))) ? TX(6180) : TX(6181))); })); copyInto(t103311, element(G.HEAD_711, h4_47271)); t103311->put(NM(370), Value(0.24)); copyInto(t103311, o_47272); Value{t103311}; });
}
// spell 22826
Value w7189(const Call& c) { Globals& G = *now_; (void)c;     Value T4_47303 = c[0]; Value id_47304 = c[1]; Value every_47305 = c[2]; Value chance_47306 = c[3]; Value from3_47307 = c[4]; Value to_47308 = c[5]; Value ramp_47309 = c[6]; Value n3_47310 = c[7]; 
double u_47311 = ({ double t103351 = (num(T4_47303) / num(every_47305)); (t103351 + Jmod(({ double t103350 = (num(id_47304) * 0.37); (t103350 + (num(n3_47310) * 0.619)); }), 1.0)); }); Value i_47312 = ({ const Value t103352[] = {Value(u_47311)}; call(G.floor_696, undefined, t103352, uint32_t(1)); }); double f3_47313 = (u_47311 - num(i_47312));
return Value((less(({ const Value t103356[] = {Value(double(i32(num(id_47304)) | i32(0.0))), n3_47310, i_47312}; call(G.hash_29, undefined, t103356, uint32_t(3)); }), chance_47306, 0) ? ({ Value t103355 = ({ const Value t103353[] = {Value(f3_47313), from3_47307, add(from3_47307, ramp_47309)}; call(G.ease_28, undefined, t103353, uint32_t(3)); }); (num(t103355) * (1.0 - num(({ const Value t103354[] = {Value(f3_47313), Value((num(to_47308) - num(ramp_47309))), to_47308}; call(G.ease_28, undefined, t103354, uint32_t(3)); })))); }) : 0.0));
}
// function 27393
Value w7404(const Call& c) { Globals& G = *now_; (void)c;   const Value i_48143 = c.fn->held_()[0]; const Value K_48142 = c.fn->held_()[1];  Value g_48144 = c[0]; 
Value z_48145 = ({ const Value t105673[] = {Value(({ Value t105674 = get(g_48144, NM(81), SITE(71086)); (num(t105674) - num(get(i_48143, NM(81), SITE(71087)))); })), get(g_48144, NM(820), SITE(71088))}; call(G.laneZ_871, undefined, t105673, uint32_t(2)); }); double k_48146 = std::cos(num(({ const Value t105675 = get(g_48144, NM(819), SITE(71089)); truthy(t105675) ? t105675 : Value(0.0); })));
(void)({ const double t105680 = ({ Value t105679 = ({ const Value t105676[] = {Value(((20.0 - std::fabs(({ Value t105677 = get(g_48144, NM(81), SITE(71090)); (num(t105677) - num(get(i_48143, NM(81), SITE(71091)))); }))) / 6.0))}; call(G.clamp_25, undefined, t105676, uint32_t(1)); }); (num(t105679) * num(({ const Value t105678[] = {Value(((num(get(g_48144, NM(820), SITE(71092))) - 3.0) / 5.0))}; call(G.clamp_25, undefined, t105678, uint32_t(1)); }))); }); set(g_48144, NM(280), Value(t105680), SITE(71093)); t105680; });
Value ride4_48147 = ((k_48146 > 0.998) ? Value(function(w7405, "", 0, {K_48142, g_48144, z_48145}, 2)) : Value(function(w7406, "", 0, {K_48142, g_48144, z_48145, Value(k_48146)}, 2)));
return listed({z_48145, (truthy(get(g_48144, NM(2620), SITE(71094))) ? Value(function(w7407, "", 0, {K_48142, g_48144, z_48145}, 2)) : ride4_48147)});
}
// function 27787
Value w7421(const Call& c) { (void)c;   const Value S37_48194 = c.fn->held_()[0]; const Value s2_48196 = c.fn->held_()[1]; const double gap3_48201 = num(c.fn->held_()[2]); const Value v_48200 = c.fn->held_()[3];  Value c2_48207 = c[0]; Value i_48208 = c[1]; 
return ({ const Value t105863 = c2_48207; ({ const Value t105864[] = {Value(({ Value t105865 = get(S37_48194, NM(0), SITE(71239)); (num(t105865) - ((num(s2_48196) * num(i_48208)) * gap3_48201)); })), get(c2_48207, NM(74), SITE(71240)), made(SHAPE(169), {v_48200})}; invoke(t105863, NM(886), SITE(71241), t105864, uint32_t(3)); }); });
}
// me 33880
Value w7606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(839), SITE(73500)), NM(815), SITE(73501));
}
// function 34409
Value w7695(const Call& c) { (void)c;     Value q2_49010 = c[0]; 
return element(get(q2_49010, NM(155), SITE(74312)), 1.0);
}
// hit2 34475
Value f7710(Value g_49077, Value u_49078, Value w_49079, Value P14_49075) { Globals& G = *now_; 
return ({ const Value t109937[] = {g_49077, add(u_49078, P14_49075), w_49079, Value(((num(({ const Value t109938[] = {g_49077}; call(G.width_827, undefined, t109938, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_49077, NM(821), SITE(74452)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_991, undefined, t109937, uint32_t(5)); });
}
// glass 34874
Value w7788(const Call& c) { Globals& G = *now_; (void)c;     Value K_49503 = c[0]; Value a2_49504 = c[1]; Value x_49505 = c[2]; Value y_49506 = c[3]; Value m3_49507 = c[4]; 
Value P14_49508 = ({ const Value t110561[] = {K_49503, a2_49504, x_49505, y_49506, m3_49507}; call(G.pen2_997, undefined, t110561, uint32_t(5)); });
{ double i_49509 = 0.0;
for (; (i_49509 < 9.0); (i_49509 = (i_49509 + 1.0))) {
(void)({ const Value t110563 = P14_49508; ({ const Value t110564[] = {Value(((i_49509 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t110565 = K_49503; ({ const Value t110566[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t110565, NM(188), SITE(74813), t110566, uint32_t(2)); }); })}; invoke(t110563, NM(208), SITE(74814), t110564, uint32_t(5)); }); });
} }
return undefined;
}
// function 43438
Value w8069(const Call& c) { (void)c;   const Value area5_50735 = c.fn->held_()[0]; const Value soil_50820 = c.fn->held_()[1]; const Value out7_50726 = c.fn->held_()[2];  Value p_50885 = c[0]; 
return f8045(p_50885, soil_50820, made(SHAPE(184), {Value(1.4)}), out7_50726);
}
// tell 46432
Value w8234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_52061 = c[0]; Value t115953 = c[1]; if (t115953.undef()) t115953 = Value(object()); const Value t115954 = t115953; needObject(t115954); Value t115955 = get(t115954, NM(209), SITE(78249)); if (t115955.undef()) t115955 = Value(0.0); Value roof4_52062 = t115955; Value t115956 = get(t115954, NM(2706), SITE(78250)); if (t115956.undef()) t115956 = Value(false); Value easy2_52063 = t115956; Value volume_52064 = get(t115954, NM(2188), SITE(78251)); Value t115957 = get(t115954, NM(2026), SITE(78252)); if (t115957.undef()) t115957 = null; Value as_52065 = t115957; 
Value o_52066 = ({ const Value t115958 = as_52065; truthy(t115958) ? t115958 : get(self, NM(1276), SITE(78253)); });
if (!truthy(o_52066)) {
return undefined;
}
Value L2_52067 = listed({listed({Value(90.0), ({ const Value t115959 = get(o_52066, NM(2699), SITE(78254)); truthy(t115959) ? t115959 : Value(0.0); }), Value(0.01)}), listed({Value(91.0), ({ const Value t115960 = get(o_52066, NM(2679), SITE(78255)); truthy(t115960) ? t115960 : Value(0.0); }), Value(0.01)}), listed({Value(92.0), ({ const Value t115961 = (truthy(as_52065) ? get(as_52065, NM(2515), SITE(78256)) : get(self, NM(2702), SITE(78257))); truthy(t115961) ? t115961 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t115964 = ({ const Value t115962 = get(o_52066, NM(69), SITE(78258)); truthy(t115962) ? t115962 : Value(0.0); }); (num(t115964) * (1.0 - num(({ const Value t115963 = get(o_52066, NM(856), SITE(78259)); truthy(t115963) ? t115963 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t115965 = get(o_52066, NM(1260), SITE(78260)); truthy(t115965) ? t115965 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t115966 = get(o_52066, NM(163), SITE(78261)); truthy(t115966) ? t115966 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t115967 = get(o_52066, NM(77), SITE(78262)); truthy(t115967) ? t115967 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t115968[] = {Value(({ Value t115972 = ({ const Value t115969 = get(o_52066, NM(1261), SITE(78263)); truthy(t115969) ? t115969 : Value(0.0); }); (num(t115972) * num(({ const Value t115970[] = {Value((num(({ const Value t115971 = get(o_52066, NM(285), SITE(78264)); truthy(t115971) ? t115971 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp_25, undefined, t115970, uint32_t(3)); }))); }))}; call(G.clamp_25, undefined, t115968, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_52066, NM(427), SITE(78265))) ? Value(1.0) : roof4_52062), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_52063) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_52065) ? Value(0.0) : ({ const Value t115973 = self; invoke(t115973, NM(2705), SITE(78266), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t115976 = ({ const Value t115974 = get(o_52066, NM(69), SITE(78267)); truthy(t115974) ? t115974 : Value(0.0); }); (num(t115976) * num(({ const Value t115975 = get(o_52066, NM(856), SITE(78268)); truthy(t115975) ? t115975 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(240), SITE(78270))) ? Value(0.0) : ({ const Value t115977 = get(o_52066, NM(285), SITE(78269)); truthy(t115977) ? t115977 : Value(0.0); })), Value(0.3)})});
if (truthy(as_52065)) {
(void)({ const Value t115978 = L2_52067; ({ const Value t115979[] = {listed({Value(102.0), ({ const Value t115980 = get(as_52065, NM(515), SITE(78271)); truthy(t115980) ? t115980 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t115981 = get(as_52065, NM(465), SITE(78272)); !t115981.none() ? t115981 : Value(20.0); }), Value(0.5)})}; invoke(t115978, NM(5), SITE(78273), t115979, uint32_t(2)); }); });
}
if (!equal(volume_52064, ({ 0.0; undefined; }))) {
(void)({ const Value t115982 = L2_52067; ({ const Value t115983[] = {listed({Value(98.0), volume_52064, Value(0.01)})}; invoke(t115982, NM(5), SITE(78274), t115983, uint32_t(1)); }); });
}
for (Walk t115984(L2_52067); t115984.next();) { const Value t115985 = listOf(t115984.now()); Value k_52068 = element(t115985, 0.0); Value v_52069 = element(t115985, 1.0); Value e_52070 = element(t115985, 2.0);
if (((({ Value t115986 = element(G.TOLD_1280, k_52068); equal(t115986, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD_1280, k_52068)) - num(v_52069)))), e_52070, 3)) || (equal(v_52069, Value(0.0)) && !equal(element(G.TOLD_1280, k_52068), Value(0.0))))) {
{
(void)({ const Value t115987 = v_52069; put(G.TOLD_1280, k_52068, t115987); t115987; });
(void)({ const Value t115988[] = {k_52068, Value(num(({ const Value t115989 = v_52069; ({ const Value t115990[] = {Value(3.0)}; invoke(t115989, NM(145), SITE(78275), t115990, uint32_t(1)); }); })))}; call(send2_52061, undefined, t115988, uint32_t(2)); });
}
}
}
return undefined;
}
// funnel 47409
Value w8315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52439 = c[0]; 
Value q2_52440 = get(get(get(self, NM(32), SITE(79355)), NM(383), SITE(79356)), NM(2690), SITE(79357));
if ((!truthy(q2_52440) || less(get(q2_52440, NM(818), SITE(79358)), Value(0.01), 0))) {
return undefined;
}
const Value t117332 = K_52439; needObject(t117332); Value c2_52441 = get(t117332, NM(99), SITE(79359)); Value css11_52442 = get(t117332, NM(188), SITE(79360)); Value mixc12_52443 = get(t117332, NM(189), SITE(79361)); Value L2_52444 = get(t117332, NM(190), SITE(79362)); Value box10_52445 = get(t117332, NM(204), SITE(79363)); Value time_52446 = get(t117332, NM(94), SITE(79364)); Value WHITE30_52447 = get(t117332, NM(992), SITE(79365)); Value z_52448 = get(q2_52440, NM(74), SITE(79366)); double m3_52449 = ({ Value t117333 = get(K_52439, NM(154), SITE(79367)); (num(t117333) / num(add(z_52448, get(K_52439, NM(249), SITE(79368))))); }); Value G14_52450 = ({ const Value t117334 = self; ({ const Value t117335[] = {K_52439, get(q2_52440, NM(76), SITE(79369)), z_52448}; invoke(t117334, NM(336), SITE(79370), t117335, uint32_t(3)); }); }); double H5_52451 = Jmax(430.0, ((({ Value t117338 = ({ const Value t117336 = K_52439; ({ const Value t117337[] = {G14_52450, z_52448}; invoke(t117336, NM(261), SITE(79371), t117337, uint32_t(2)); }); }); (num(t117338) - num(get(box10_52445, NM(33), SITE(79372)))); }) + 30.0) / m3_52449)); double tip2_52454 = (H5_52451 * Jpow((1.0 - num(get(q2_52440, NM(818), SITE(79373)))), 1.4)); double slim2_52455 = (1.0 - (0.72 * num(get(q2_52440, NM(313), SITE(79374))))); Value x02_52457 = ({ const Value t117339 = K_52439; ({ const Value t117340[] = {get(q2_52440, NM(76), SITE(79375)), z_52448}; invoke(t117339, NM(260), SITE(79376), t117340, uint32_t(2)); }); });
if ((less(x02_52457, Value((num(get(box10_52445, NM(0), SITE(79377))) - (260.0 * m3_52449))), 0) || less(x02_52457, add(get(K_52439, NM(264), SITE(79378)), Value((260.0 * m3_52449))), 1))) {
return undefined;
}
Value air_52458 = ({ const Value t117341[] = {Value((num(({ const Value t117342 = K_52439; ({ const Value t117343[] = {z_52448}; invoke(t117342, NM(256), SITE(79379), t117343, uint32_t(1)); }); })) * 0.8))}; call(G.clamp_25, undefined, t117341, uint32_t(1)); }); Value cloud_52459 = ({ const Value t117344[] = {({ const Value t117345[] = {({ const Value t117346[] = {get(L2_52444, NM(38), SITE(79380)), get(L2_52444, NM(62), SITE(79381)), Value(0.34)}; call(mixc12_52443, undefined, t117346, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L2_52444, NM(223), SITE(79382)))))}; call(mixc12_52443, undefined, t117345, uint32_t(3)); }), get(L2_52444, NM(238), SITE(79383)), Value((num(air_52458) * 0.7))}; call(mixc12_52443, undefined, t117344, uint32_t(3)); }); Value soil_52460 = ({ const Value t117347[] = {({ const Value t117348[] = {get(K_52439, NM(336), SITE(79384)), ({ const Value t117349 = L2_52444; ({ const Value t117350[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t117349, NM(229), SITE(79385), t117350, uint32_t(1)); }); }), Value(0.6)}; call(mixc12_52443, undefined, t117348, uint32_t(3)); }), get(L2_52444, NM(238), SITE(79386)), air_52458}; call(mixc12_52443, undefined, t117347, uint32_t(3)); }); double N8_52461 = 44.0; Value hs_52462 = ({ const Value t117351 = global(NM(126), SITE(79387)); ({ const Value t117352[] = {made(SHAPE(9), {Value((N8_52461 + 1.0))}), Value(function(w8319, "", 2, {Value(tip2_52454), Value(H5_52451), Value(N8_52461)}, 2))}; invoke(t117351, NM(127), SITE(79388), t117352, uint32_t(2)); }); }); Value y12_52464 = f8317(Value(H5_52451), K_52439, G14_52450, z_52448); Value y02_52465 = f8317(Value(tip2_52454), K_52439, G14_52450, z_52448);
(void)({ const Value t117353 = c2_52441; invoke(t117353, NM(54), SITE(79389), nullptr, uint32_t(0)); });
(void)({ const Value t117354 = TX(70); set(c2_52441, NM(129), t117354, SITE(79390)); t117354; });
{
double R3_52479 = (420.0 * m3_52449);
(void)({ const Value t117355 = get(self, NM(141), SITE(79391)); ({ const Value t117356[] = {c2_52441, f8316(Value(H5_52451), K_52439, q2_52440, time_52446, z_52448), add(y12_52464, Value(4.0)), Value((R3_52479 * 1.5)), Value(((62.0 * m3_52449) + 12.0)), ({ const Value t117357[] = {cloud_52459, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc12_52443, undefined, t117357, uint32_t(3)); }), Value(({ double t117359 = (0.9 * num(({ const Value t117358[] = {get(q2_52440, NM(93), SITE(79392)), Value(0.0), Value(5.0)}; call(G.ease_28, undefined, t117358, uint32_t(3)); }))); (t117359 * (1.0 - (0.6 * num(get(q2_52440, NM(313), SITE(79393)))))); }))}; invoke(t117355, NM(59), SITE(79394), t117356, uint32_t(7)); }); });
}
double dusty2_52466 = ({ Value t117361 = ({ const Value t117360[] = {get(q2_52440, NM(818), SITE(79395)), Value(0.72), Value(1.0)}; call(G.ease_28, undefined, t117360, uint32_t(3)); }); (num(t117361) * (1.0 - (0.5 * num(get(q2_52440, NM(313), SITE(79396)))))); }); Value swarm_52467 = Value(function(w8322, "swarm", 1, {Value(dusty2_52466), css11_52442, mixc12_52443, L2_52444, air_52458, c2_52441, time_52446, q2_52440, Value(slim2_52455), Value(m3_52449), K_52439, z_52448, G14_52450, self}, 2));
Value foot7_52468 = Value(function(w8323, "foot7", 2, {q2_52440, Value(slim2_52455), time_52446, c2_52441, K_52439, z_52448, Value(m3_52449), soil_52460, Value(dusty2_52466), G14_52450, self}, 2));
(void)({ const Value t117362[] = {Value(false), Value(0.8)}; call(foot7_52468, undefined, t117362, uint32_t(2)); });
(void)({ const Value t117363[] = {Value(false)}; call(swarm_52467, undefined, t117363, uint32_t(1)); });
Value g_52469 = ({ const Value t117364 = c2_52441; ({ const Value t117365[] = {Value(0.0), y12_52464, Value(0.0), add(y02_52465, Value(1.0))}; invoke(t117364, NM(225), SITE(79397), t117365, uint32_t(4)); }); });
(void)({ const Value t117366 = g_52469; ({ const Value t117367[] = {Value(0.0), ({ const Value t117368[] = {cloud_52459, Value(0.0)}; call(css11_52442, undefined, t117368, uint32_t(2)); })}; invoke(t117366, NM(226), SITE(79398), t117367, uint32_t(2)); }); });
(void)({ const Value t117369 = g_52469; ({ const Value t117370[] = {Value(0.12), ({ const Value t117371[] = {cloud_52459, Value(0.8)}; call(css11_52442, undefined, t117371, uint32_t(2)); })}; invoke(t117369, NM(226), SITE(79399), t117370, uint32_t(2)); }); });
(void)({ const Value t117372 = g_52469; ({ const Value t117373[] = {Value(0.4), ({ const Value t117374[] = {cloud_52459, Value(0.97)}; call(css11_52442, undefined, t117374, uint32_t(2)); })}; invoke(t117372, NM(226), SITE(79400), t117373, uint32_t(2)); }); });
(void)({ const Value t117375 = g_52469; ({ const Value t117376[] = {Value(0.78), ({ const Value t117377[] = {({ const Value t117378[] = {cloud_52459, soil_52460, Value(0.25)}; call(mixc12_52443, undefined, t117378, uint32_t(3)); }), Value(0.95)}; call(css11_52442, undefined, t117377, uint32_t(2)); })}; invoke(t117375, NM(226), SITE(79401), t117376, uint32_t(2)); }); });
(void)({ const Value t117379 = g_52469; ({ const Value t117380[] = {Value(1.0), ({ const Value t117381[] = {({ const Value t117382[] = {cloud_52459, soil_52460, Value(0.6)}; call(mixc12_52443, undefined, t117382, uint32_t(3)); }), Value(0.9)}; call(css11_52442, undefined, t117381, uint32_t(2)); })}; invoke(t117379, NM(226), SITE(79402), t117380, uint32_t(2)); }); });
(void)f8324(1.2, 1.2, 0.14, g_52469, c2_52441, N8_52461, hs_52462, m3_52449, K_52439, q2_52440, time_52446, z_52448, slim2_52455, H5_52451, tip2_52454, G14_52450);
(void)f8324(1.1, 1.1, 0.3, g_52469, c2_52441, N8_52461, hs_52462, m3_52449, K_52439, q2_52440, time_52446, z_52448, slim2_52455, H5_52451, tip2_52454, G14_52450);
(void)f8324(1.0, 1.0, 1.0, g_52469, c2_52441, N8_52461, hs_52462, m3_52449, K_52439, q2_52440, time_52446, z_52448, slim2_52455, H5_52451, tip2_52454, G14_52450);
{ double i_52516 = 0.0;
for (; (i_52516 < 6.0); (i_52516 = (i_52516 + 1.0))) {
(void)({ double t117385 = (0.45 - (0.24 * i_52516)); f8324(t117385, 0.985, 0.055, ({ const Value t117384[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css11_52442, undefined, t117384, uint32_t(1)); }), c2_52441, N8_52461, hs_52462, m3_52449, K_52439, q2_52440, time_52446, z_52448, slim2_52455, H5_52451, tip2_52454, G14_52450); });
} }
{ double i_52517 = 0.0;
for (; (i_52517 < 5.0); (i_52517 = (i_52517 + 1.0))) {
(void)({ double t117389 = (0.97 - (0.015 * i_52517)); double t117390 = ((-0.1) - (0.17 * i_52517)); f8324(t117389, t117390, 0.05, ({ const Value t117387[] = {({ const Value t117388[] = {get(L2_52444, NM(238), SITE(79403)), WHITE30_52447, Value(0.4)}; call(mixc12_52443, undefined, t117388, uint32_t(3)); })}; call(css11_52442, undefined, t117387, uint32_t(1)); }), c2_52441, N8_52461, hs_52462, m3_52449, K_52439, q2_52440, time_52446, z_52448, slim2_52455, H5_52451, tip2_52454, G14_52450); });
} }
(void)({ const double t117391 = 1.0; set(c2_52441, NM(151), Value(t117391), SITE(79404)); t117391; });
{ double i_52518 = 0.0;
for (; (i_52518 < 11.0); (i_52518 = (i_52518 + 1.0))) {
{
const Value t117393 = listOf(f46(time_52446, Value(0.13), Value(i_52518), Value(87.0))); Value u_52519 = element(t117393, 0.0); Value r_52520 = element(t117393, 1.0); Value sh2_52521 = ({ const Value t117394[] = {Value(1.0)}; call(r_52520, undefined, t117394, uint32_t(1)); });
(void)({ const Value t117401 = ({ const Value t117395[] = {(less(sh2_52521, Value(0.5), 0) ? ({ const Value t117396[] = {cloud_52459, get(L2_52444, NM(238), SITE(79405)), Value(0.5)}; call(mixc12_52443, undefined, t117396, uint32_t(3)); }) : ({ const Value t117397[] = {cloud_52459, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc12_52443, undefined, t117397, uint32_t(3)); })), Value(({ double t117400 = (0.16 * num(({ const Value t117398[] = {u_52519, Value(0.0), Value(0.15)}; call(G.ease_28, undefined, t117398, uint32_t(3)); }))); (t117400 * (1.0 - num(({ const Value t117399[] = {u_52519, Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t117399, uint32_t(3)); })))); }))}; call(css11_52442, undefined, t117395, uint32_t(2)); }); set(c2_52441, NM(131), t117401, SITE(79406)); t117401; });
(void)({ const double t117404 = Jmax(1.0, ({ double t117403 = ((2.5 + (5.0 * num(({ const Value t117402[] = {Value(2.0)}; call(r_52520, undefined, t117402, uint32_t(1)); })))) * m3_52449); (t117403 * (1.0 + (2.0 * num(u_52519)))); })); set(c2_52441, NM(135), Value(t117404), SITE(79407)); t117404; });
(void)({ const Value t117405 = c2_52441; invoke(t117405, NM(132), SITE(79408), nullptr, uint32_t(0)); });
double h4_52522 = (tip2_52454 + (((H5_52451 * 0.86) - tip2_52454) * num(u_52519)));
if ((h4_52522 < (tip2_52454 + 4.0))) {
continue;
}
double w_52523 = (f8318(Value(h4_52522), q2_52440, slim2_52455, H5_52451, time_52446, tip2_52454) * m3_52449);
{ double e_52524 = 0.0;
for (; (e_52524 <= 6.0); (e_52524 = (e_52524 + 1.0))) {
{
double a2_52525 = (M_PI * (0.06 + ((0.88 * e_52524) / 6.0))); double X_52526 = (num(f8316(Value((h4_52522 + ((34.0 * e_52524) / 6.0))), K_52439, q2_52440, time_52446, z_52448)) - ((std::cos(a2_52525) * w_52523) * 0.93)); Value Y_52527 = add(f8317(Value((h4_52522 + ((34.0 * e_52524) / 6.0))), K_52439, G14_52450, z_52448), Value(((std::sin(a2_52525) * w_52523) * 0.16)));
(void)({ const Value t117407 = c2_52441; const Value t117408 = element(t117407, (truthy(e_52524) ? TX(87) : TX(88))); ({ const Value t117409[] = {Value(X_52526), Y_52527}; call(t117408, t117407, t117409, uint32_t(2)); }); });
}
} }
(void)({ const Value t117410 = c2_52441; invoke(t117410, NM(136), SITE(79409), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t117411[] = {Value(true)}; call(swarm_52467, undefined, t117411, uint32_t(1)); });
(void)({ const Value t117412[] = {Value(true), Value(0.9)}; call(foot7_52468, undefined, t117412, uint32_t(2)); });
(void)({ const Value t117413 = get(self, NM(141), SITE(79410)); ({ const Value t117414[] = {c2_52441, ({ const Value t117415 = K_52439; ({ const Value t117416[] = {get(q2_52440, NM(76), SITE(79411)), z_52448}; invoke(t117415, NM(260), SITE(79412), t117416, uint32_t(2)); }); }), Value((num(y02_52465) - (3.0 * m3_52449))), Value(((((num(get(q2_52440, NM(97), SITE(79413))) * 2.4) * slim2_52455) + 34.0) * m3_52449)), Value((((num(get(q2_52440, NM(97), SITE(79414))) * 0.8) + 12.0) * m3_52449)), soil_52460, Value((0.8 * dusty2_52466))}; invoke(t117413, NM(59), SITE(79415), t117414, uint32_t(7)); }); });
(void)({ const Value t117417 = c2_52441; invoke(t117417, NM(61), SITE(79416), nullptr, uint32_t(0)); });
return undefined;
}
// driver2 48826
Value w8417(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53486 = c[0]; Value r_53487 = c[1]; Value t119131 = c[2]; if (t119131.undef()) t119131 = Value(0.0); Value need3_53488 = t119131; 
return Value(({ Value t119134 = ({ const Value t119132[] = {get(L2_53486, NM(321), SITE(80745)), Value((num(r_53487) * num(r_53487))), Value(3.6), Value((-2.6))}; call(G.lampAt_1348, undefined, t119132, uint32_t(4)); }); Jmax(num(t119134), num(({ const Value t119133[] = {need3_53488}; call(G.clamp_25, undefined, t119133, uint32_t(1)); }))); }));
}
// halfOf2 48985
Value w8430(const Call& c) { (void)c;     Value sky2_53527 = c[0]; 
return Value((-std::sin(num(get(get(sky2_53527, NM(222), SITE(80814)), NM(1585), SITE(80815))))));
}
// hexOf2 49236
Value w8442(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53582 = c[0]; 
return add(TX(1325), ({ const Value t119399 = ({ const Value t119397 = Value(({ double t119396 = ({ double t119394 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t119392[] = {element(c2_53582, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t119392, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t119394 + double(int32_t(u32(num(({ const Value t119393[] = {element(c2_53582, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t119393, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t119396 + double(i32(num(({ const Value t119395[] = {element(c2_53582, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t119395, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t119398[] = {Value(16.0)}; invoke(t119397, NM(954), SITE(80961), t119398, uint32_t(1)); }); }); ({ const Value t119400[] = {Value(1.0)}; invoke(t119399, NM(187), SITE(80962), t119400, uint32_t(1)); }); }));
}
// function 49735
Value w8491(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53891 = c[0]; 
return ({ const Value t119940[] = {s2_53891, Value((0.29 + (0.09 * num(({ const Value t119941[] = {s2_53891, Value(9.0)}; call(G.hash_29, undefined, t119941, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_1396, undefined, t119940, uint32_t(3)); });
}
// draw 54685
Value w8587(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54563 = c[0]; Value l_54564 = c[1]; Value T4_54565 = c[2]; 
Value q2_54566 = ({ const Value t121749 = l_54564; ({ const Value t121750[] = {Value(function(w8588, "", 1, {K2_54563}, 2))}; invoke(t121749, NM(4), SITE(82412), t121750, uint32_t(1)); }); });
if (truthy(lengthOf(q2_54566, SITE(82413)))) {
(void)({ const Value t121751[] = {K2_54563, q2_54566, T4_54565}; call(G.terrace2_1471, undefined, t121751, uint32_t(3)); });
}
return undefined;
}
// heap2 55673
Value w8706(const Call& c) { (void)c;     Value P14_55026 = c[0]; Value a2_55027 = c[1]; Value b_55028 = c[2]; Value n3_55029 = c[3]; Value r_55030 = c[4]; Value cols_55031 = c[5]; 
{ double e_55032 = 0.0;
for (; less(Value(e_55032), n3_55029, 0); (e_55032 = (e_55032 + 1.0))) {
(void)({ const Value t122763 = P14_55026; ({ const Value t122764[] = {({ Value t122765 = add(a2_55027, Value(((Jmod(e_55032, 5.0) * num(r_55030)) * 1.9))); add(t122765, Value(((double(i32((e_55032 / 5.0)) | i32(0.0)) * num(r_55030)) * 0.9))); }), add(b_55028, Value(((double(i32((e_55032 / 5.0)) | i32(0.0)) * num(r_55030)) * 1.6))), r_55030, element(cols_55031, ({ double t122766 = e_55032; Jmod(t122766, num(lengthOf(cols_55031, SITE(83061)))); })), Value(false)}; invoke(t122763, NM(207), SITE(83062), t122764, uint32_t(5)); }); });
} }
return undefined;
}
// many 56658
Value w8804(const Call& c) { (void)c;     Value l_55474 = c[0]; 
return ({ const Value t123758 = global(NM(2), SITE(83658)); ({ const Value t123759[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(466), {l_55474})}; invoke(t123758, NM(400), SITE(83659), t123759, uint32_t(2)); }); });
}
// arch 57629
Value w8864(const Call& c) { Globals& G = *now_; (void)c;     Value K_55854 = c[0]; Value i_55855 = c[1]; Value T4_55856 = c[2]; 
const Value t124930 = T4_55856; needObject(t124930); Value r_55857 = get(t124930, NM(97), SITE(84304)); const Value t124931 = K_55854; needObject(t124931); Value c2_55858 = get(t124931, NM(99), SITE(84305)); Value L2_55859 = get(t124931, NM(190), SITE(84306)); double m3_55860 = (num(get(T4_55856, NM(191), SITE(84307))) * 1.5); Value P14_55861 = ({ const Value t124932[] = {K_55854, get(T4_55856, NM(76), SITE(84308)), add(get(T4_55856, NM(33), SITE(84309)), Value(2.0)), Value(m3_55860), get(T4_55856, NM(195), SITE(84310)), ({ const Value t124933[] = {K_55854}; call(G.sunSide_1594, undefined, t124933, uint32_t(1)); })}; call(G.pen3_1569, undefined, t124932, uint32_t(6)); }); Value g_55862 = ({ const Value t124934[] = {K_55854}; call(G.dusk_1595, undefined, t124934, uint32_t(1)); });
(void)({ const double t124935 = 0.9; set(c2_55858, NM(135), Value(t124935), SITE(84311)); t124935; });
(void)({ const Value t124936 = c2_55858; invoke(t124936, NM(132), SITE(84312), nullptr, uint32_t(0)); });
Value l_55864 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_55865 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t124937 = l_55864; ({ const Value t124938[] = {Value(function(w8866, "", 2, {c2_55858, P14_55861}, 2))}; invoke(t124937, NM(12), SITE(84313), t124938, uint32_t(1)); }); });
(void)({ const Value t124939 = c2_55858; invoke(t124939, NM(137), SITE(84314), nullptr, uint32_t(0)); });
(void)({ const Value t124940 = q2_55865; ({ const Value t124941[] = {Value(function(w8867, "", 2, {c2_55858, P14_55861}, 2))}; invoke(t124940, NM(12), SITE(84315), t124941, uint32_t(1)); }); });
(void)({ const Value t124942 = c2_55858; invoke(t124942, NM(137), SITE(84316), nullptr, uint32_t(0)); });
(void)({ const Value t124943 = f8865(listed({Value(188.0), Value(104.0), Value(70.0)}), K_55854, i_55855, L2_55859, g_55862); set(c2_55858, NM(49), t124943, SITE(84317)); t124943; });
(void)({ const Value t124944 = c2_55858; ({ const Value t124945[] = {TX(194)}; invoke(t124944, NM(134), SITE(84318), t124945, uint32_t(1)); }); });
(void)({ const Value t124946 = get(T4_55856, NM(195), SITE(84319)); set(c2_55858, NM(131), t124946, SITE(84320)); t124946; });
(void)({ const Value t124947 = c2_55858; invoke(t124947, NM(136), SITE(84321), nullptr, uint32_t(0)); });
(void)({ const Value t124948 = P14_55861; ({ const Value t124949[] = {listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}), ({ const Value t124950 = K_55854; ({ const Value t124951[] = {({ const Value t124952 = get(K_55854, NM(190), SITE(84322)); ({ const Value t124953[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t124952, NM(229), SITE(84323), t124953, uint32_t(1)); }); }), Value((0.5 * (0.3 + (0.7 * num(get(L2_55859, NM(222), SITE(84324)))))))}; invoke(t124950, NM(188), SITE(84325), t124951, uint32_t(2)); }); }), Value(false)}; invoke(t124948, NM(203), SITE(84326), t124949, uint32_t(3)); }); });
(void)({ const Value t124954 = P14_55861; ({ const Value t124955[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t124956 = K_55854; ({ const Value t124957[] = {({ const Value t124958 = get(K_55854, NM(190), SITE(84327)); ({ const Value t124959[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t124958, NM(229), SITE(84328), t124959, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L2_55859, NM(222), SITE(84329)))))))}; invoke(t124956, NM(188), SITE(84330), t124957, uint32_t(2)); }); }), Value(false)}; invoke(t124954, NM(203), SITE(84331), t124955, uint32_t(3)); }); });
(void)({ const Value t124960 = P14_55861; ({ const Value t124961[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t124962 = K_55854; ({ const Value t124963[] = {({ const Value t124964 = get(K_55854, NM(190), SITE(84332)); ({ const Value t124965[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t124964, NM(229), SITE(84333), t124965, uint32_t(1)); }); }), Value(0.6)}; invoke(t124962, NM(188), SITE(84334), t124963, uint32_t(2)); }); }), Value(0.8)}; invoke(t124960, NM(205), SITE(84335), t124961, uint32_t(3)); }); });
(void)({ r_55857; undefined; });
return undefined;
}
// mailboxes 57934
Value w8913(const Call& c) { Globals& G = *now_; (void)c;     Value K_56105 = c[0]; Value q2_56106 = c[1]; Value T4_56107 = c[2]; 
Value P14_56108 = ({ const Value t125682[] = {K_56105, q2_56106, T4_56107}; call(G.straight_1605, undefined, t125682, uint32_t(3)); }); double n3_56109 = (3.0 + double(i32((num(({ const Value t125683 = T4_56107; ({ const Value t125684[] = {Value(1.0)}; invoke(t125683, NM(97), SITE(84867), t125684, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t125685[] = {K_56105, P14_56108, Value(0.2), Value(0.95)}; call(G.post_1611, undefined, t125685, uint32_t(4)); });
(void)({ const Value t125686[] = {K_56105, P14_56108, Value(((n3_56109 * 0.62) - 0.4)), Value(0.95)}; call(G.post_1611, undefined, t125686, uint32_t(4)); });
(void)({ const Value t125687 = P14_56108; ({ const Value t125688[] = {Value((-0.1)), Value(0.92), Value(((n3_56109 * 0.62) + 0.1)), Value(0.09), ({ const Value t125689 = T4_56107; ({ const Value t125690[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t125689, NM(134), SITE(84868), t125690, uint32_t(1)); }); })}; invoke(t125687, NM(204), SITE(84869), t125688, uint32_t(5)); }); });
{ double j_56110 = 0.0;
for (; (j_56110 < n3_56109); (j_56110 = (j_56110 + 1.0))) {
{
double a2_56111 = (j_56110 * 0.62);
(void)({ const Value t125692 = P14_56108; ({ const Value t125693[] = {listed({listed({Value(a2_56111), Value(1.02)}), listed({Value(a2_56111), Value(1.26)}), listed({Value((a2_56111 + 0.08)), Value(1.36)}), listed({Value((a2_56111 + 0.36)), Value(1.36)}), listed({Value((a2_56111 + 0.46)), Value(1.26)}), listed({Value((a2_56111 + 0.46)), Value(1.02)})}), ({ const Value t125694 = T4_56107; ({ const Value t125695[] = {({ Value t125698 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t125698, double(i32((num(({ const Value t125696 = T4_56107; ({ const Value t125697[] = {Value((5.0 + j_56110))}; invoke(t125696, NM(97), SITE(84870), t125697, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t125694, NM(134), SITE(84871), t125695, uint32_t(1)); }); })}; invoke(t125692, NM(203), SITE(84872), t125693, uint32_t(2)); }); });
if (less(({ const Value t125699 = T4_56107; ({ const Value t125700[] = {Value((20.0 + j_56110))}; invoke(t125699, NM(97), SITE(84873), t125700, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t125701 = P14_56108; ({ const Value t125702[] = {listed({listed({listed({Value((a2_56111 + 0.4)), Value(1.2)}), listed({Value((a2_56111 + 0.4)), Value(1.5)}), listed({Value((a2_56111 + 0.28)), Value(1.5)})})}), ({ const Value t125703 = T4_56107; ({ const Value t125704[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t125703, NM(134), SITE(84874), t125704, uint32_t(1)); }); }), Value(1.6)}; invoke(t125701, NM(205), SITE(84875), t125702, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 60213
Value w9084(const Call& c) { (void)c;     Value p_56786 = c[0]; 
return element(p_56786, 1.0);
}
// hangars 61185
Value w9172(const Call& c) { Globals& G = *now_; (void)c;     Value K_57373 = c[0]; Value i_57374 = c[1]; Value T4_57375 = c[2]; 
Value P14_57376 = ({ const Value t128588[] = {K_57373, T4_57375, made(SHAPE(1148), {({ const Value t128589 = K_57373; ({ const Value t128590[] = {Value(0.9), get(T4_57375, NM(191), SITE(86615))}; invoke(t128589, NM(349), SITE(86616), t128590, uint32_t(2)); }); }), Value((less(({ const Value t128591 = T4_57375; ({ const Value t128592[] = {Value(1.0)}; invoke(t128591, NM(97), SITE(86617), t128592, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128588, uint32_t(3)); });
{ double e_57377 = 0.0;
for (; (e_57377 < 3.0); (e_57377 = (e_57377 + 1.0))) {
{
double a2_57378 = ((-78.0) + (e_57377 * 50.0)); Value q2_57379 = ({ Value t128594 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t128594, e_57377); }); Value l_57380 = listed({listed({Value(a2_57378), Value((-3.0))}), listed({Value(a2_57378), Value(7.0)})});
{ double k_57381 = 0.0;
for (; (k_57381 <= 10.0); (k_57381 = (k_57381 + 1.0))) {
(void)({ const Value t128596 = l_57380; ({ const Value t128597[] = {listed({Value((a2_57378 + ((44.0 * k_57381) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_57381) / 10.0)))))})}; invoke(t128596, NM(5), SITE(86618), t128597, uint32_t(1)); }); });
} }
(void)({ const Value t128598 = l_57380; ({ const Value t128599[] = {listed({Value((a2_57378 + 44.0)), Value((-3.0))})}; invoke(t128598, NM(5), SITE(86619), t128599, uint32_t(1)); }); });
(void)({ const Value t128600 = P14_57376; ({ const Value t128601[] = {l_57380, q2_57379}; invoke(t128600, NM(203), SITE(86620), t128601, uint32_t(2)); }); });
(void)({ const Value t128602 = P14_57376; ({ const Value t128603[] = {Value((a2_57378 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t128604 = e_57377; (t128604 == Jmod(num(get(i_57374, NM(72), SITE(86621))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t128602, NM(204), SITE(86622), t128603, uint32_t(5)); }); });
if (({ double t128605 = e_57377; !(t128605 == Jmod(num(get(i_57374, NM(72), SITE(86623))), 3.0)); })) {
(void)({ const Value t128606 = P14_57376; ({ const Value t128607[] = {({ const Value t128608 = global(NM(126), SITE(86624)); ({ const Value t128609[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w9173, "", 2, {Value(a2_57378)}, 2))}; invoke(t128608, NM(127), SITE(86625), t128609, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t128606, NM(205), SITE(86626), t128607, uint32_t(3)); }); });
} else {
{
(void)({ const Value t128610[] = {P14_57376, Value((a2_57378 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_1732, undefined, t128610, uint32_t(4)); });
(void)({ const Value t128611 = P14_57376; ({ const Value t128612[] = {Value((a2_57378 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t128611, NM(219), SITE(86627), t128612, uint32_t(5)); }); });
}
}
(void)({ const Value t128613 = P14_57376; ({ const Value t128614[] = {({ Value t128615 = listed({TX(4313), TX(5230), TX(7004)}); element(t128615, e_57377); }), Value((a2_57378 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t128613, NM(60), SITE(86628), t128614, uint32_t(5)); }); });
(void)({ const Value t128616 = P14_57376; ({ const Value t128617[] = {Value((a2_57378 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t128616, NM(217), SITE(86629), t128617, uint32_t(4)); }); });
}
} }
(void)({ const Value t128618 = P14_57376; ({ const Value t128619[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t128618, NM(204), SITE(86630), t128619, uint32_t(5)); }); });
(void)({ const Value t128620 = P14_57376; ({ const Value t128621[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_57374, NM(72), SITE(86631))}; invoke(t128620, NM(214), SITE(86632), t128621, uint32_t(9)); }); });
return undefined;
}
// function 63147
Value w9396(const Call& c) { (void)c;     const Value t131867 = listOf(c[0]); Value a2_58654 = element(t131867, 0.0); Value b_58655 = element(t131867, 1.0); 
return listed({Value((-num(a2_58654))), b_58655});
}
// function 63671
Value w9432(const Call& c) { (void)c;     Value R3_58911 = c[0]; 
return Value((truthy(({ const Value t132585 = get(R3_58911, NM(546), SITE(89089)); truthy(t132585) ? t132585 : get(R3_58911, NM(2797), SITE(89090)); })) ? 1.0 : 0.0));
}
// species 63947
Value w9443(const Call& c) { (void)c;     Value r_58946 = c[0]; 
return (less(r_58946, Value(0.66), 0) ? listed({TX(1684), Value(0.4), Value(1.1)}) : (less(r_58946, Value(0.84), 0) ? listed({TX(6941), Value(2.0), Value(4.4)}) : listed({TX(95), Value(0.6), Value(2.2)})));
}
// ostriches 64778
Value w9555(const Call& c) { Globals& G = *now_; (void)c;     Value K_59385 = c[0]; Value q2_59386 = c[1]; Value T4_59387 = c[2]; 
if ((less(({ const Value t133171 = T4_59387; ({ const Value t133172[] = {Value(2.0)}; invoke(t133171, NM(97), SITE(89297), t133172, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K_59385, NM(190), SITE(89298)), NM(223), SITE(89299)), Value(0.3), 1))) {
{
const Value t133176 = listOf(({ Value t133174 = listed({TX(856), TX(7172), TX(7172)}); Value t133175 = ({ const Value t133173[] = {T4_59387, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133173, uint32_t(4)); }); f2461(K_59385, q2_59386, T4_59387, t133174, t133175, 4.0, 9.0, 190.0, made(SHAPE(179), {Value(1.0)})); })); Value X_59388 = element(t133176, 0.0); Value dir_59389 = element(t133176, 1.0);
if (less(get(get(K_59385, NM(91), SITE(89300)), NM(463), SITE(89301)), Value(0.2), 0)) {
(void)({ const Value t133177 = K_59385; ({ const Value t133178[] = {Value((num(X_59388) - (num(dir_59389) * 1.0))), Value(function(w9556, "", 1, {q2_59386, K_59385}, 2)), get(q2_59386, NM(74), SITE(89302)), dir_59389, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t133177, NM(634), SITE(89303), t133178, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t133180 = listed({TX(856), TX(7172)}); f2459(K_59385, q2_59386, T4_59387, t133180, ({ const Value t133179[] = {T4_59387, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_1837, undefined, t133179, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// flamingos 64895
Value w9582(const Call& c) { Globals& G = *now_; (void)c;     Value K_59501 = c[0]; Value q2_59502 = c[1]; Value T4_59503 = c[2]; 
const Value t133390 = K_59501; needObject(t133390); Value c2_59504 = get(t133390, NM(99), SITE(89442)); Value L2_59505 = get(t133390, NM(190), SITE(89443)); Value e_59506 = Value(array());
{ double j_59508 = 0.0;
for (; (j_59508 <= 24.0); (j_59508 = (j_59508 + 1.0))) {
{
double a2_59509 = ({ double t133392 = (j_59508 / 24.0); (t133392 * G.TAU34_1823); }); Value X_59510 = ({ Value t133394 = get(q2_59502, NM(81), SITE(89444)); add(t133394, Value((std::cos(a2_59509) * ({ double t133393 = (21.0 + (3.0 * std::sin(num(add(Value((a2_59509 * 3.0)), get(q2_59502, NM(78), SITE(89445))))))); (t133393 + (2.0 * std::sin(((a2_59509 * 5.0) + (num(get(q2_59502, NM(78), SITE(89446))) * 2.0))))); })))); }); Value z_59511 = ({ Value t133395 = add(get(q2_59502, NM(74), SITE(89447)), Value(1.6)); add(t133395, Value((std::sin(a2_59509) * (4.2 + (0.7 * std::sin(num(add(Value((a2_59509 * 4.0)), get(q2_59502, NM(78), SITE(89448)))))))))); });
(void)({ const Value t133396 = e_59506; ({ const Value t133397[] = {listed({({ const Value t133398 = K_59501; ({ const Value t133399[] = {X_59510, z_59511}; invoke(t133398, NM(260), SITE(89449), t133399, uint32_t(2)); }); }), ({ const Value t133400 = K_59501; ({ const Value t133401[] = {({ const Value t133402 = get(K_59501, NM(62), SITE(89450)); ({ const Value t133403[] = {X_59510, z_59511}; invoke(t133402, NM(6), SITE(89451), t133403, uint32_t(2)); }); }), z_59511}; invoke(t133400, NM(261), SITE(89452), t133401, uint32_t(2)); }); })})}; invoke(t133396, NM(5), SITE(89453), t133397, uint32_t(1)); }); });
}
} }

(void)f9583(({ const Value t133404 = K_59501; ({ const Value t133405[] = {({ const Value t133406 = K_59501; ({ const Value t133407[] = {({ const Value t133408 = K_59501; ({ const Value t133409[] = {get(L2_59505, NM(38), SITE(89454)), get(L2_59505, NM(238), SITE(89455)), Value(0.7)}; invoke(t133408, NM(189), SITE(89456), t133409, uint32_t(3)); }); }), get(L2_59505, NM(62), SITE(89457)), Value(0.3)}; invoke(t133406, NM(189), SITE(89458), t133407, uint32_t(3)); }); }), Value(0.9)}; invoke(t133404, NM(188), SITE(89459), t133405, uint32_t(2)); }); }), c2_59504, e_59506);
(void)({ Value t133411 = ({ const Value t133410[] = {T4_59503, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_1837, undefined, t133410, uint32_t(4)); }); f2459(K_59501, q2_59502, T4_59503, TX(780), t133411, 30.0, made(SHAPE(1571), {Value(1.0), Value(0.1)})); });
return undefined;
}
// maizewomen 64970
Value w9593(const Call& c) { Globals& G = *now_; (void)c;     Value K_59566 = c[0]; Value q2_59567 = c[1]; Value T4_59568 = c[2]; 
{ double j_59569 = 0.0;
for (; (j_59569 < 3.0); (j_59569 = (j_59569 + 1.0))) {
{
double X_59570 = ({ double t133588 = (num(get(q2_59567, NM(81), SITE(89552))) - 3.0); (t133588 + (j_59569 * 3.0)); });
(void)({ Value t133590 = get(q2_59567, NM(74), SITE(89553)); Value t133591 = ({ Value t133589 = get(q2_59567, NM(78), SITE(89554)); add(t133589, Value(j_59569)); }); f2462(K_59566, Value(X_59570), t133590, t133591, made(SHAPE(2), {TX(608), Value((truthy(double(i32(j_59569) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P14_59571 = ({ const Value t133592[] = {K_59566, Value(X_59570), get(q2_59567, NM(74), SITE(89555)), get(T4_59568, NM(196), SITE(89556)), Value((truthy(double(i32(j_59569) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_1830, undefined, t133592, uint32_t(5)); }); double a2_59572 = (std::sin(({ double t133593 = (num(get(K_59566, NM(94), SITE(89557))) * 2.2); (t133593 + (j_59569 * 2.0)); })) * 0.5);
(void)({ const Value t133594 = P14_59571; ({ const Value t133595[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_59572 * 0.6)))})})}), ({ const Value t133596 = T4_59568; ({ const Value t133597[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t133596, NM(134), SITE(89558), t133597, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P14_59571, NM(191), SITE(89559))))))}; invoke(t133594, NM(205), SITE(89560), t133595, uint32_t(3)); }); });
(void)({ const Value t133598 = P14_59571; ({ const Value t133599[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_59572 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_59572 * 0.6)))})})}), ({ const Value t133600 = T4_59568; ({ const Value t133601[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t133600, NM(134), SITE(89561), t133601, uint32_t(1)); }); }), Value(2.0)}; invoke(t133598, NM(205), SITE(89562), t133599, uint32_t(3)); }); });
}
} }
(void)({ Value t133602 = add(get(q2_59567, NM(81), SITE(89563)), Value(8.0)); Value t133603 = get(q2_59567, NM(74), SITE(89564)); f2458(K_59566, TX(7192), t133602, t133603, Value(2.0), Value(1.0), Value(function(w9594, "", 1, {T4_59568}, 2)), undefined, undefined); });
(void)({ double t133604 = (num(get(q2_59567, NM(81), SITE(89565))) - 8.0); Value t133605 = get(q2_59567, NM(74), SITE(89566)); f2458(K_59566, TX(7192), Value(t133604), t133605, Value(1.9), Value(2.0), Value(function(w9595, "", 1, {T4_59568}, 2)), undefined, undefined); });
return undefined;
}
// pumpkids 65057
Value w9606(const Call& c) { Globals& G = *now_; (void)c;     Value K_59624 = c[0]; Value q2_59625 = c[1]; Value T4_59626 = c[2]; 
Value P14_59627 = ({ const Value t133806[] = {K_59624, q2_59625, T4_59626}; call(G.straight2_1836, undefined, t133806, uint32_t(3)); }); Value iron_59628 = ({ const Value t133807 = T4_59626; ({ const Value t133808[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t133807, NM(134), SITE(89687), t133808, uint32_t(1)); }); }); double a2_59629 = (std::sin((num(get(K_59624, NM(94), SITE(89688))) * 3.0)) * 0.3);
(void)({ const Value t133809 = P14_59627; ({ const Value t133810[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t133811 = T4_59626; ({ const Value t133812[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t133811, NM(134), SITE(89689), t133812, uint32_t(1)); }); })}; invoke(t133809, NM(204), SITE(89690), t133810, uint32_t(5)); }); });
(void)({ const Value t133813 = P14_59627; ({ const Value t133814[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_59628}; invoke(t133813, NM(204), SITE(89691), t133814, uint32_t(5)); }); });
(void)({ const Value t133815 = P14_59627; ({ const Value t133816[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_59629))})})}), iron_59628, Value(Jmax(1.8, (0.08 * num(get(P14_59627, NM(191), SITE(89692))))))}; invoke(t133815, NM(205), SITE(89693), t133816, uint32_t(3)); }); });
if (less(get(get(K_59624, NM(190), SITE(89694)), NM(223), SITE(89695)), Value(0.2), 1)) {
(void)({ const Value t133817 = P14_59627; ({ const Value t133818[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t133819 = K_59624; ({ const Value t133820[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t133819, NM(188), SITE(89696), t133820, uint32_t(2)); }); }), Value(1.4)}; invoke(t133817, NM(205), SITE(89697), t133818, uint32_t(3)); }); });
}
(void)({ const Value t133821[] = {P14_59627, ({ const Value t133822 = T4_59626; ({ const Value t133823[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t133822, NM(134), SITE(89698), t133823, uint32_t(1)); }); }), Value(0.0)}; call(G.can_1842, undefined, t133821, uint32_t(3)); });
(void)({ const Value t133824 = P14_59627; ({ const Value t133825[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t133826 = T4_59626; ({ const Value t133827[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t133826, NM(134), SITE(89699), t133827, uint32_t(1)); }); })}; invoke(t133824, NM(203), SITE(89700), t133825, uint32_t(2)); }); });
(void)({ const Value t133828 = K_59624; ({ const Value t133829[] = {Value((num(get(q2_59625, NM(81), SITE(89701))) - 1.25)), get(q2_59625, NM(74), SITE(89702)), ({ Obj* t133830 = object(4); copyInto(t133830, ({ const Value t133831 = K_59624; ({ const Value t133832[] = {get(q2_59625, NM(78), SITE(89703))}; invoke(t133831, NM(323), SITE(89704), t133832, uint32_t(1)); }); })); t133830->put(NM(107), Value(0.74)); t133830->put(NM(84), TX(608)); t133830->put(NM(85), Value(1.0)); Value{t133830}; })}; invoke(t133828, NM(96), SITE(89705), t133829, uint32_t(3)); }); });
{ double j_59630 = 0.0;
for (; ({ double t133835 = j_59630; less(Value(t133835), ({ const Value t133834[] = {T4_59626, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133834, uint32_t(4)); }), 0); }); (j_59630 = (j_59630 + 1.0))) {
(void)({ const Value t133836 = K_59624; ({ const Value t133837[] = {({ Value t133838 = add(get(q2_59625, NM(81), SITE(89706)), Value(1.5)); add(t133838, Value((j_59630 * 0.8))); }), ({ Value t133839 = get(q2_59625, NM(74), SITE(89707)); add(t133839, Value((0.2 * j_59630))); }), ({ Obj* t133840 = object(4); copyInto(t133840, ({ const Value t133841 = K_59624; ({ const Value t133842[] = {add(({ Value t133843 = get(q2_59625, NM(78), SITE(89708)); add(t133843, Value(j_59630)); }), Value(1.0))}; invoke(t133841, NM(323), SITE(89709), t133842, uint32_t(1)); }); })); t133840->put(NM(107), Value((0.6 + (0.2 * num(({ const Value t133844 = T4_59626; ({ const Value t133845[] = {Value((9.0 + j_59630))}; invoke(t133844, NM(97), SITE(89710), t133845, uint32_t(1)); }); })))))); t133840->put(NM(84), ((j_59630 == 1.0) ? TX(940) : TX(48))); t133840->put(NM(85), Value((-1.0))); Value{t133840}; })}; invoke(t133836, NM(96), SITE(89711), t133837, uint32_t(3)); }); });
} }
return undefined;
}
// function 65973
Value w9707(const Call& c) { (void)c;   const Value K_60205 = c.fn->held_()[0]; const Value i_60206 = c.fn->held_()[1];   
{ double j_60225 = 0.0;
for (; (j_60225 < 3.0); (j_60225 = (j_60225 + 1.0))) {
(void)({ const Value t135716 = K_60205; ({ const Value t135717[] = {({ Value t135718 = add(get(i_60206, NM(81), SITE(91002)), Value(6.0)); add(t135718, Value((j_60225 * 1.6))); }), Value((num(get(i_60206, NM(74), SITE(91003))) - 1.0)), ({ Obj* t135719 = object(4); copyInto(t135719, ({ const Value t135720 = K_60205; ({ const Value t135721[] = {Value(Jmod(num(({ Value t135722 = get(i_60206, NM(72), SITE(91004)); add(t135722, Value(j_60225)); })), 41.0))}; invoke(t135720, NM(323), SITE(91005), t135721, uint32_t(1)); }); })); t135719->put(NM(10), (truthy(j_60225) ? ({ 0.0; undefined; }) : TX(607))); t135719->put(NM(115), Value(2.0)); t135719->put(NM(116), TX(7234)); Value{t135719}; })}; invoke(t135716, NM(96), SITE(91006), t135717, uint32_t(3)); }); });
} }
return undefined;
}
// area 67247
Value w9839(const Call& c) { (void)c;   const Value c2_60684 = c.fn->held_()[0]; const Value X_60685 = c.fn->held_()[1]; const Value Y_60686 = c.fn->held_()[2]; const Value ink_60682 = c.fn->held_()[3]; const Value x_60679 = c.fn->held_()[4]; const Value m3_60681 = c.fn->held_()[5]; const Value dir_60683 = c.fn->held_()[6]; const Value y_60680 = c.fn->held_()[7];  Value l_60689 = c[0]; Value f3_60690 = c[1]; Value t137104 = c[2]; if (t137104.undef()) t137104 = Value(true); Value s2_60691 = t137104; 
(void)({ const Value t137105 = c2_60684; invoke(t137105, NM(132), SITE(91857), nullptr, uint32_t(0)); });
{ double i_60692 = 0.0;
for (; ({ double t137107 = i_60692; less(Value(t137107), lengthOf(l_60689, SITE(91858)), 0); }); (i_60692 = (i_60692 + 1.0))) {
(void)({ const Value t137108 = c2_60684; const Value t137109 = element(t137108, (truthy(i_60692) ? TX(87) : TX(88))); ({ const Value t137110[] = {f9837(element(element(l_60689, i_60692), 0.0), x_60679, m3_60681, dir_60683), Value(f9838(element(element(l_60689, i_60692), 1.0), y_60680, m3_60681))}; call(t137109, t137108, t137110, uint32_t(2)); }); });
} }
(void)({ const Value t137111 = c2_60684; invoke(t137111, NM(137), SITE(91859), nullptr, uint32_t(0)); });
if (truthy(f3_60690)) {
{
(void)({ const Value t137112 = f3_60690; set(c2_60684, NM(49), t137112, SITE(91860)); t137112; });
(void)({ const Value t137113 = c2_60684; invoke(t137113, NM(134), SITE(91861), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_60691)) {
{
(void)({ const Value t137114 = ink_60682; set(c2_60684, NM(131), t137114, SITE(91862)); t137114; });
(void)({ const Value t137115 = c2_60684; invoke(t137115, NM(136), SITE(91863), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// washing 68219
Value w9892(const Call& c) { Globals& G = *now_; (void)c;     Value K_60960 = c[0]; Value P14_60961 = c[1]; Value a2_60962 = c[2]; Value b_60963 = c[3]; Value h4_60964 = c[4]; Value seed2_60965 = c[5]; Value fill_60966 = c[6]; 
double n3_60967 = Jmax(3.0, double(i32(((num(b_60963) - num(a2_60962)) / 0.8)) | i32(0.0)));
(void)({ const Value t137602 = P14_60961; ({ const Value t137603[] = {listed({listed({listed({a2_60962, Value(0.0)}), listed({a2_60962, h4_60964})}), listed({listed({b_60963, Value(0.0)}), listed({b_60963, h4_60964})}), listed({listed({a2_60962, h4_60964}), listed({Value((num(add(a2_60962, b_60963)) / 2.0)), Value((num(h4_60964) - 0.2))}), listed({b_60963, h4_60964})})})}; invoke(t137602, NM(205), SITE(92112), t137603, uint32_t(1)); }); });
if (less(get(get(K_60960, NM(91), SITE(92113)), NM(69), SITE(92114)), Value(0.3), 1)) {
return undefined;
}
{ double e_60968 = 0.0;
for (; (e_60968 < n3_60967); (e_60968 = (e_60968 + 1.0))) {
{
Value x_60969 = ({ Value t137606 = add(a2_60962, Value(0.4)); add(t137606, Value((({ double t137605 = ((num(b_60963) - num(a2_60962)) - 0.8); (t137605 * e_60968); }) / n3_60967))); }); double s2_60970 = (0.06 * std::sin(({ double t137607 = (num(get(K_60960, NM(94), SITE(92115))) * 1.7); (t137607 + e_60968); })));
(void)({ const Value t137608 = P14_60961; ({ const Value t137609[] = {listed({listed({x_60969, Value((num(h4_60964) - 0.12))}), listed({add(x_60969, Value(0.5)), Value((num(h4_60964) - 0.12))}), listed({add(add(x_60969, Value(0.5)), Value(s2_60970)), Value(({ double t137611 = (num(h4_60964) - 0.8); (t137611 - (0.3 * num(({ const Value t137610[] = {seed2_60965, Value(e_60968)}; call(G.hash_29, undefined, t137610, uint32_t(2)); })))); }))}), listed({add(x_60969, Value(s2_60970)), Value(({ double t137613 = (num(h4_60964) - 0.8); (t137613 - (0.3 * num(({ const Value t137612[] = {seed2_60965, Value(e_60968)}; call(G.hash_29, undefined, t137612, uint32_t(2)); })))); }))})}), ({ const Value t137614[] = {({ Value t137616 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t137616, double(i32((num(({ const Value t137615[] = {seed2_60965, Value(e_60968), Value(3.0)}; call(G.hash_29, undefined, t137615, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_60966, undefined, t137614, uint32_t(1)); })}; invoke(t137608, NM(203), SITE(92116), t137609, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 68419
Value w9908(const Call& c) { (void)c;   const double a2_61128 = num(c.fn->held_()[0]);  Value y_61129 = c[0]; 
return listed({listed({Value(((a2_61128 - 4.1) + (num(y_61129) * 0.12))), y_61129}), listed({Value(a2_61128), Value((num(y_61129) - 0.4))}), listed({Value(((a2_61128 + 4.1) - (num(y_61129) * 0.12))), y_61129})});
}
// junk 68674
Value w9921(const Call& c) { Globals& G = *now_; (void)c;     Value K_61301 = c[0]; Value i_61302 = c[1]; Value T4_61303 = c[2]; 
const Value t138669 = T4_61303; needObject(t138669); Value r_61304 = get(t138669, NM(97), SITE(92799)); const Value t138670 = K_61301; needObject(t138670); Value c2_61305 = get(t138670, NM(99), SITE(92800)); Value css11_61306 = get(t138670, NM(188), SITE(92801)); Value L2_61307 = get(t138670, NM(190), SITE(92802)); const Value t138674 = listOf(({ const Value t138671[] = {({ Value t138673 = get(K_61301, NM(94), SITE(92803)); add(t138673, Value((400.0 * num(({ const Value t138672[] = {Value(1.0)}; call(r_61304, undefined, t138672, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_1712, undefined, t138671, uint32_t(4)); })); Value u_61308 = element(t138674, 0.0); Value off3_61309 = element(t138674, 1.0); Value turned3_61310 = element(t138674, 2.0); Value y_61311 = ({ const Value t138675 = K_61301; ({ const Value t138676[] = {Value(0.0), add(get(i_61302, NM(74), SITE(92804)), off3_61309)}; invoke(t138675, NM(261), SITE(92805), t138676, uint32_t(2)); }); }); Value x_61312 = ({ const Value t138677 = K_61301; ({ const Value t138678[] = {add(get(i_61302, NM(81), SITE(92806)), u_61308), add(get(i_61302, NM(74), SITE(92807)), off3_61309)}; invoke(t138677, NM(260), SITE(92808), t138678, uint32_t(2)); }); }); double m3_61313 = Jmax((({ Value t138680 = get(K_61301, NM(154), SITE(92809)); (num(t138680) / num(({ Value t138679 = add(get(i_61302, NM(74), SITE(92810)), off3_61309); add(t138679, get(K_61301, NM(249), SITE(92811))); }))); }) * 1.25), 0.5); Value P14_61314 = ({ const Value t138681[] = {K_61301, x_61312, y_61311, Value(m3_61313), get(T4_61303, NM(195), SITE(92812)), ({ const Value t138682[] = {turned3_61310, Value(0.3)}; call(G.broad_1713, undefined, t138682, uint32_t(2)); })}; call(G.pen4_1916, undefined, t138681, uint32_t(6)); });
(void)({ const double t138683 = 0.9; set(c2_61305, NM(135), Value(t138683), SITE(92813)); t138683; });
(void)({ const Value t138684[] = {K_61301, x_61312, y_61311, Value((27.0 * m3_61313)), Value((3.0 * m3_61313)), Value(0.3)}; call(G.mirrorOf_1963, undefined, t138684, uint32_t(6)); });
(void)({ const Value t138685 = P14_61314; ({ const Value t138686[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t138687 = T4_61303; ({ const Value t138688[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t138687, NM(197), SITE(92814), t138688, uint32_t(1)); }); })}; invoke(t138685, NM(456), SITE(92815), t138686, uint32_t(2)); }); });
(void)({ const Value t138689 = P14_61314; ({ const Value t138690[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t138691 = T4_61303; ({ const Value t138692[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t138691, NM(197), SITE(92816), t138692, uint32_t(1)); }); })}; invoke(t138689, NM(204), SITE(92817), t138690, uint32_t(5)); }); });
if ((m3_61313 > 0.8)) {
{ double e_61320 = 0.0;
for (; (e_61320 < 7.0); (e_61320 = (e_61320 + 1.0))) {
(void)({ const Value t138694 = P14_61314; ({ const Value t138695[] = {Value(((-8.4) + (e_61320 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t138696[] = {K_61301, ({ const Value t138697[] = {Value((10.0 + e_61320))}; call(r_61304, undefined, t138697, uint32_t(1)); })}; call(G.pane3_1915, undefined, t138696, uint32_t(2)); }), Value(false)}; invoke(t138694, NM(204), SITE(92818), t138695, uint32_t(6)); }); });
} }
}
(void)f9922((-7.0), 14.0, 6.5, P14_61314, T4_61303, m3_61313, css11_61306);
(void)f9922(0.6, 19.0, 8.6, P14_61314, T4_61303, m3_61313, css11_61306);
(void)f9922(8.8, 13.0, 6.0, P14_61314, T4_61303, m3_61313, css11_61306);
if (less(get(L2_61307, NM(179), SITE(92819)), Value(0.01), 1)) {
{
(void)({ const Value t138698[] = {K_61301, P14_61314, ({ const Value t138699 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t138700[] = {Value(function(w9924, "", 1, {}, 2))}; invoke(t138699, NM(41), SITE(92820), t138700, uint32_t(1)); }); }), G.WARM11_1907, Value(1.0), Value(1.4)}; call(G.lampRow_1966, undefined, t138698, uint32_t(6)); });
(void)({ const Value t138702 = ({ const Value t138701[] = {G.WARM11_1907, Value((0.2 * num(get(L2_61307, NM(179), SITE(92821)))))}; call(css11_61306, undefined, t138701, uint32_t(2)); }); set(c2_61305, NM(49), t138702, SITE(92822)); t138702; });
for (Walk t138703(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t138703.next();) { Value a2_61322 = t138703.now();
(void)({ const Value t138704 = c2_61305; ({ const Value t138705[] = {({ const Value t138706 = P14_61314; ({ const Value t138707[] = {a2_61322}; invoke(t138706, NM(76), SITE(92823), t138707, uint32_t(1)); }); }), add(y_61311, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t138704, NM(235), SITE(92824), t138705, uint32_t(4)); }); });
}
}
}
return undefined;
}
// coneAt 69905
Value w10015(const Call& c) { (void)c;     Value d_62012 = c[0]; Value h4_62013 = c[1]; Value n3_62014 = c[2]; 
return Value(({ double t140726 = (num(h4_62013) * (less(d_62012, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_62012)))) : ({ double t140725 = std::exp(((-(num(d_62012) - 300.0)) / 1750.0)); (t140725 * (1.0 - (0.05 * num(n3_62014)))); }))); (t140726 - (num(h4_62013) * 0.05)); }));
}
// eve 73042
Value w10247(const Call& c) { (void)c;     Value e_63714 = c[0]; 
return Value((less(get(e_63714, NM(179), SITE(97145)), Value(0.35), 1) && less(get(get(e_63714, NM(91), SITE(97146)), NM(69), SITE(97147)), Value(0.2), 0)));
}
// wat 74744
Value w10367(const Call& c) { Globals& G = *now_; (void)c;     Value K_64069 = c[0]; Value i_64070 = c[1]; Value T4_64071 = c[2]; 
Value P14_64072 = ({ const Value t146385[] = {K_64069, T4_64071, i_64070}; call(G.P03_2110, undefined, t146385, uint32_t(3)); }); Value mat5_64073 = ({ const Value t146386[] = {K_64069}; call(G.near6_1913, undefined, t146386, uint32_t(1)); }); const Value t146387 = K_64069; needObject(t146387); Value L2_64074 = get(t146387, NM(190), SITE(97543)); Value gold_64075 = ({ const Value t146388[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_64073, undefined, t146388, uint32_t(1)); }); Value red_64076 = ({ const Value t146389[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_64073, undefined, t146389, uint32_t(1)); }); Value rim4_64077 = ({ const Value t146390[] = {listed({Value(84.0), Value(122.0), Value(92.0)})}; call(mat5_64073, undefined, t146390, uint32_t(1)); }); Value w_64078 = ({ const Value t146391[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_64073, undefined, t146391, uint32_t(1)); });
(void)({ const Value t146392 = P14_64072; ({ const Value t146393[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t146394[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_64073, undefined, t146394, uint32_t(1)); })}; invoke(t146392, NM(204), SITE(97544), t146393, uint32_t(5)); }); });
(void)({ const Value t146395 = P14_64072; ({ const Value t146396[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_64078}; invoke(t146395, NM(204), SITE(97545), t146396, uint32_t(5)); }); });
(void)({ const Value t146397 = P14_64072; ({ const Value t146398[] = {({ const Value t146401 = ({ const Value t146399 = global(NM(126), SITE(97546)); ({ const Value t146400[] = {made(SHAPE(9), {Value(21.0)}), Value(function(w10368, "", 2, {}, 2))}; invoke(t146399, NM(127), SITE(97547), t146400, uint32_t(2)); }); }); ({ const Value t146402[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t146401, NM(360), SITE(97548), t146402, uint32_t(1)); }); }), gold_64075, Value(1.4)}; invoke(t146397, NM(205), SITE(97549), t146398, uint32_t(3)); }); });
(void)({ const Value t146403 = P14_64072; ({ const Value t146404[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_64078}; invoke(t146403, NM(204), SITE(97550), t146404, uint32_t(5)); }); });
{ double e_64082 = 0.0;
for (; (e_64082 < 8.0); (e_64082 = (e_64082 + 1.0))) {
{
double x_64083 = ((-13.8) + (e_64082 * 3.94));
(void)({ const Value t146406 = P14_64072; ({ const Value t146407[] = {Value((x_64083 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold_64075}; invoke(t146406, NM(204), SITE(97551), t146407, uint32_t(5)); }); });
(void)({ const Value t146408 = P14_64072; ({ const Value t146409[] = {listed({listed({Value((x_64083 - 0.7)), Value(8.9)}), listed({Value(x_64083), Value(7.7)}), listed({Value((x_64083 + 0.7)), Value(8.9)})}), gold_64075, Value(false)}; invoke(t146408, NM(203), SITE(97552), t146409, uint32_t(3)); }); });
}
} }
for (Walk t146410(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t146410.next();) { Value x_64084 = t146410.now();
{
(void)({ const Value t146411 = P14_64072; ({ const Value t146412[] = {Value((num(x_64084) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t146413[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_64073, undefined, t146413, uint32_t(1)); })}; invoke(t146411, NM(204), SITE(97553), t146412, uint32_t(5)); }); });
(void)({ const Value t146414 = P14_64072; ({ const Value t146415[] = {listed({listed({Value((num(x_64084) - 0.95)), Value(6.6)}), listed({x_64084, Value(8.2)}), listed({add(x_64084, Value(0.95)), Value(6.6)})}), gold_64075}; invoke(t146414, NM(203), SITE(97554), t146415, uint32_t(2)); }); });
}
}
(void)({ const Value t146416 = P14_64072; ({ const Value t146417[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t146418 = K_64069; ({ const Value t146419[] = {({ const Value t146420 = K_64069; ({ const Value t146421[] = {({ const Value t146422 = L2_64074; ({ const Value t146423[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t146422, NM(229), SITE(97555), t146423, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L2_64074, NM(179), SITE(97556)))))}; invoke(t146420, NM(189), SITE(97557), t146421, uint32_t(3)); }); })}; invoke(t146418, NM(188), SITE(97558), t146419, uint32_t(1)); }); })}; invoke(t146416, NM(204), SITE(97559), t146417, uint32_t(5)); }); });
(void)({ const Value t146424 = P14_64072; ({ const Value t146425[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold_64075}; invoke(t146424, NM(203), SITE(97560), t146425, uint32_t(2)); }); });

(void)f10369(17.6, 8.6, 3.0, 0.55, P14_64072, red_64076, rim4_64077, T4_64071, gold_64075);
(void)f10369(14.0, 11.0, 3.2, 0.5, P14_64072, red_64076, rim4_64077, T4_64071, gold_64075);
(void)({ const Value t146426 = P14_64072; ({ const Value t146427[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold_64075}; invoke(t146426, NM(203), SITE(97561), t146427, uint32_t(2)); }); });
(void)({ const Value t146428 = P14_64072; ({ const Value t146429[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_64076}; invoke(t146428, NM(203), SITE(97562), t146429, uint32_t(2)); }); });
(void)({ const Value t146430 = P14_64072; ({ const Value t146431[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold_64075, Value(false)}; invoke(t146430, NM(203), SITE(97563), t146431, uint32_t(3)); }); });
for (Walk t146432(listed({Value((-1.0)), Value(1.0)})); t146432.next();) { Value d_64090 = t146432.now();
(void)({ const Value t146433 = P14_64072; ({ const Value t146434[] = {listed({listed({Value((num(d_64090) * 7.4)), Value(11.4)}), listed({Value((num(d_64090) * 8.8)), Value(11.6), Value((num(d_64090) * 9.1)), Value(13.6)})}), null, gold_64075, Value(Jmax(1.4, (0.24 * num(get(T4_64071, NM(191), SITE(97564))))))}; invoke(t146433, NM(456), SITE(97565), t146434, uint32_t(4)); }); });
}
(void)({ const Value t146435 = P14_64072; ({ const Value t146436[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold_64075}; invoke(t146435, NM(203), SITE(97566), t146436, uint32_t(2)); }); });
if (less(get(L2_64074, NM(179), SITE(97567)), Value(0.02), 1)) {
{
(void)({ const Value t146437[] = {K_64069, ({ const Value t146438 = P14_64072; ({ const Value t146439[] = {Value(0.0)}; invoke(t146438, NM(76), SITE(97568), t146439, uint32_t(1)); }); }), ({ const Value t146440 = P14_64072; ({ const Value t146441[] = {Value(9.0)}; invoke(t146440, NM(198), SITE(97569), t146441, uint32_t(1)); }); }), Value((24.0 * num(get(T4_64071, NM(191), SITE(97570))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L2_64074, NM(179), SITE(97571)))))}; call(G.glow2_1917, undefined, t146437, uint32_t(6)); });
(void)({ const Value t146442[] = {K_64069, P14_64072, ({ const Value t146443 = global(NM(126), SITE(97572)); ({ const Value t146444[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10370, "", 2, {}, 2))}; invoke(t146443, NM(127), SITE(97573), t146444, uint32_t(2)); }); }), G.WARM10_1875, Value(1.0), Value(2.0)}; call(G.lampRow_1966, undefined, t146442, uint32_t(6)); });
}
}
for (Walk t146445(listed({Value((-1.0)), Value(1.0)})); t146445.next();) { Value d_64093 = t146445.now();
{
(void)({ const Value t146446 = P14_64072; ({ const Value t146447[] = {listed({listed({listed({Value((num(d_64093) * 19.0)), Value(0.0)}), listed({Value((num(d_64093) * 19.0)), Value(8.0)})})}), gold_64075, Value(1.6)}; invoke(t146446, NM(205), SITE(97574), t146447, uint32_t(3)); }); });
(void)({ const Value t146448 = P14_64072; ({ const Value t146449[] = {listed({listed({Value((num(d_64093) * 19.0)), Value(8.0)}), listed({Value(((num(d_64093) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K_64069, NM(94), SITE(97575))) * 2.6)))))}), listed({Value(((num(d_64093) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_64093) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_64093) * 19.0)), Value(5.6)})}), ({ const Value t146450[] = {(less(d_64093, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_64073, undefined, t146450, uint32_t(1)); })}; invoke(t146448, NM(203), SITE(97576), t146449, uint32_t(2)); }); });
}
}
if ((less(get(K_64069, NM(68), SITE(97577)), Value(5.5), 1) && less(get(K_64069, NM(68), SITE(97578)), Value(18.5), 0))) {
{ double e_64094 = 0.0;
for (; (e_64094 < 4.0); (e_64094 = (e_64094 + 1.0))) {
(void)({ const Value t146452 = K_64069; ({ const Value t146453[] = {Value(({ double t146454 = (num(get(i_64070, NM(81), SITE(97579))) - 6.0); (t146454 + (e_64094 * 3.4)); })), Value((num(get(i_64070, NM(74), SITE(97580))) - 1.2)), ({ Obj* t146455 = object(3); copyInto(t146455, ({ const Value t146456 = K_64069; ({ const Value t146457[] = {Value(double(i32(num(({ Value t146458 = get(i_64070, NM(72), SITE(97581)); add(t146458, Value(e_64094)); }))) & i32(4095.0)))}; invoke(t146456, NM(323), SITE(97582), t146457, uint32_t(1)); }); })); copyInto(t146455, ((e_64094 < 3.0) ? made(SHAPE(1657), {TX(7281), TX(7281), TX(7024)}) : Value(object()))); t146455->put(NM(85), Value((truthy(double(i32(e_64094) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t146455}; })}; invoke(t146452, NM(96), SITE(97583), t146453, uint32_t(3)); }); });
} }
}
return undefined;
}
// ground 74943
Value w10398(const Call& c) { Globals& G = *now_; (void)c;     Value d_64208 = c[0]; 
return ({ const Value t146628[] = {d_64208}; call(G.rice_1923, undefined, t146628, uint32_t(1)); });
}
// turn 76253
Value w10468(const Call& c) { (void)c;     Value t_64416 = c[0]; Value v_64417 = c[1]; Value half5_64418 = c[2]; 
double T4_64419 = ((2.0 * num(half5_64418)) / num(v_64417)); double q2_64420 = Jmod((Jmod((num(t_64416) / T4_64419), 2.0) + 2.0), 2.0);
return ((q2_64420 < 1.0) ? listed({Value((((q2_64420 * 2.0) - 1.0) * num(half5_64418))), Value(1.0)}) : listed({Value(((3.0 - (q2_64420 * 2.0)) * num(half5_64418))), Value((-1.0))}));
}
// panthersign 77574
Value w10586(const Call& c) { Globals& G = *now_; (void)c;     Value K_65384 = c[0]; Value q2_65385 = c[1]; Value T4_65386 = c[2]; 
Value P14_65387 = ({ const Value t150009[] = {K_65384, T4_65386}; call(G.small5_2154, undefined, t150009, uint32_t(2)); });
(void)({ const Value t150010 = P14_65387; ({ const Value t150011[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t150012 = T4_65386; ({ const Value t150013[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t150012, NM(134), SITE(99712), t150013, uint32_t(1)); }); }), Value(1.7)}; invoke(t150010, NM(205), SITE(99713), t150011, uint32_t(3)); }); });
(void)({ const Value t150014 = P14_65387; ({ const Value t150015[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t150016 = T4_65386; ({ const Value t150017[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t150016, NM(134), SITE(99714), t150017, uint32_t(1)); }); })}; invoke(t150014, NM(203), SITE(99715), t150015, uint32_t(2)); }); });
(void)({ const Value t150018 = P14_65387; ({ const Value t150019[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t150020 = K_65384; ({ const Value t150021[] = {G.BLACK13_2144, Value(0.9)}; invoke(t150020, NM(188), SITE(99716), t150021, uint32_t(2)); }); }), Value(false)}; invoke(t150018, NM(456), SITE(99717), t150019, uint32_t(3)); }); });
(void)({ const Value t150022 = P14_65387; ({ const Value t150023[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t150024 = T4_65386; ({ const Value t150025[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t150024, NM(134), SITE(99718), t150025, uint32_t(1)); }); })}; invoke(t150022, NM(204), SITE(99719), t150023, uint32_t(5)); }); });
(void)({ const Value t150026 = P14_65387; ({ const Value t150027[] = {TX(7540), Value(0.0), Value(1.14), Value(0.24), ({ const Value t150028 = K_65384; ({ const Value t150029[] = {G.BLACK13_2144}; invoke(t150028, NM(188), SITE(99720), t150029, uint32_t(1)); }); })}; invoke(t150026, NM(60), SITE(99721), t150027, uint32_t(5)); }); });
return undefined;
}
// low5 78172
Value w10636(const Call& c) { Globals& G = *now_; (void)c;     Value w_65645 = c[0]; Value X_65646 = c[1]; 
if (!truthy(({ Value t150729; t150729 = ({ const Value t150730 = w_65645; if (t150730.none()) goto L150728; get(t150730, NM(83), SITE(100202)); }); L150728: t150729; }))) {
return Value(0.0);
}
Value m3_65647 = ({ const Value t150731 = G.LOW6_2233; ({ const Value t150732[] = {w_65645}; invoke(t150731, NM(147), SITE(100203), t150732, uint32_t(1)); }); });
if (!truthy(m3_65647)) {
(void)({ const Value t150733 = G.LOW6_2233; ({ const Value t150734[] = {w_65645, (m3_65647 = construct(global(NM(369), SITE(100204)), nullptr, uint32_t(0)))}; invoke(t150733, NM(150), SITE(100205), t150734, uint32_t(2)); }); });
}
double k_65648 = std::floor((num(X_65646) / 2000.0));
Value l_65649 = ({ const Value t150735 = m3_65647; ({ const Value t150736[] = {Value(k_65648)}; invoke(t150735, NM(147), SITE(100206), t150736, uint32_t(1)); }); });
if (!truthy(l_65649)) {
{
if (less(get(m3_65647, NM(148), SITE(100207)), Value(60.0), 1)) {
(void)({ const Value t150737 = m3_65647; invoke(t150737, NM(149), SITE(100208), nullptr, uint32_t(0)); });
}
(void)({ const Value t150738 = m3_65647; ({ const Value t150739[] = {Value(k_65648), (l_65649 = ({ const Value t150744 = ({ const Value t150742 = ({ const Value t150740 = w_65645; ({ const Value t150741[] = {Value(((k_65648 * 2000.0) - 300.0)), Value(((k_65648 * 2000.0) + 2300.0)), TX(159)}; invoke(t150740, NM(83), SITE(100209), t150741, uint32_t(3)); }); }); ({ const Value t150743[] = {Value(function(w10637, "", 1, {}, 2))}; invoke(t150742, NM(4), SITE(100210), t150743, uint32_t(1)); }); }); ({ const Value t150745[] = {Value(function(w10638, "", 1, {}, 2))}; invoke(t150744, NM(41), SITE(100211), t150745, uint32_t(1)); }); }))}; invoke(t150738, NM(150), SITE(100212), t150739, uint32_t(2)); }); });
}
}
double o_65650 = 0.0;
for (Walk t150746(l_65649); t150746.next();) { const Value t150747 = listOf(t150746.now()); Value s2_65653 = element(t150747, 0.0); Value W6_65654 = element(t150747, 1.0);
(void)(o_65650 = ({ double t150749 = o_65650; Jmax(t150749, (1.0 - num(({ const Value t150748[] = {Value(std::fabs((num(X_65646) - num(s2_65653)))), W6_65654, add(W6_65654, Value(55.0))}; call(G.ease_28, undefined, t150748, uint32_t(3)); })))); }));
}
return Value(o_65650);
}
// function 79303
Value w10697(const Call& c) { (void)c;   const Value d_66087 = c.fn->held_()[0];  Value __66088 = c[0]; Value e_66089 = c[1]; 
return listed({listed({Value((num(d_66087) * (1.3 + (num(e_66089) * 0.5)))), Value(0.4)}), listed({Value((num(d_66087) * (1.3 + (num(e_66089) * 0.5)))), Value((2.94 - (num(e_66089) * 0.06)))})});
}
// dryport 79473
Value w10724(const Call& c) { Globals& G = *now_; (void)c;     Value K_66240 = c[0]; Value i_66241 = c[1]; Value T4_66242 = c[2]; 
Value P14_66243 = ({ const Value t152509[] = {K_66240, i_66241, T4_66242}; call(G.float_2155, undefined, t152509, uint32_t(3)); }); const Value t152510 = T4_66242; needObject(t152510); Value mat5_66244 = get(t152510, NM(197), SITE(101134)); Value m3_66245 = get(t152510, NM(191), SITE(101135)); Value con_66246 = ({ const Value t152511[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_66244, undefined, t152511, uint32_t(1)); });
(void)({ const Value t152512 = P14_66243; ({ const Value t152513[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t152514[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_66244, undefined, t152514, uint32_t(1)); })}; invoke(t152512, NM(204), SITE(101136), t152513, uint32_t(5)); }); });
for (Walk t152515(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t152515.next();) { const Value t152516 = listOf(t152515.now()); Value x_66249 = element(t152516, 0.0); Value w_66250 = element(t152516, 1.0);
{
(void)({ const Value t152517 = P14_66243; ({ const Value t152518[] = {listed({listed({Value((num(x_66249) - num(w_66250))), Value(3.2)}), listed({Value(((num(x_66249) - num(w_66250)) + 1.0)), Value(24.0), x_66249, Value(25.0)}), listed({Value((num(add(x_66249, w_66250)) - 1.0)), Value(24.0), add(x_66249, w_66250), Value(3.2)})}), con_66246}; invoke(t152517, NM(456), SITE(101137), t152518, uint32_t(2)); }); });
(void)({ const Value t152519 = P14_66243; ({ const Value t152520[] = {listed({listed({add(x_66249, Value((num(w_66250) * 0.3))), Value(3.2)}), listed({add(x_66249, Value((num(w_66250) * 0.55))), Value(23.0), x_66249, Value(25.0)}), listed({Value((num(add(x_66249, w_66250)) - 1.0)), Value(24.0), add(x_66249, w_66250), Value(3.2)})}), ({ const Value t152521[] = {K_66240, Value(0.1)}; call(G.dark2_2219, undefined, t152521, uint32_t(2)); }), Value(false)}; invoke(t152519, NM(456), SITE(101138), t152520, uint32_t(3)); }); });
(void)({ const Value t152522 = P14_66243; ({ const Value t152523[] = {Value((num(x_66249) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_66246}; invoke(t152522, NM(204), SITE(101139), t152523, uint32_t(5)); }); });
}
}
Value st4_66247 = ({ const Value t152524[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_66244, undefined, t152524, uint32_t(1)); });
(void)({ const Value t152525 = P14_66243; ({ const Value t152526[] = {({ Arr* t152527 = array(6); t152527->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t152527->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t152527->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t152527, ({ const Value t152528 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t152529[] = {Value(function(w10725, "", 1, {}, 2))}; invoke(t152528, NM(41), SITE(101140), t152529, uint32_t(1)); }); })); t152527->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t152527->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t152527}; }), st4_66247, Value(Jmax(1.4, (1.8 * num(m3_66245))))}; invoke(t152525, NM(205), SITE(101141), t152526, uint32_t(3)); }); });
Value S37_66248 = ({ const Value t152530[] = {K_66240, ({ const Value t152531 = K_66240; ({ const Value t152532[] = {add(get(i_66241, NM(81), SITE(101142)), Value(118.0)), Value((num(get(i_66241, NM(74), SITE(101143))) - 16.0))}; invoke(t152531, NM(260), SITE(101144), t152532, uint32_t(2)); }); }), ({ const Value t152533 = K_66240; ({ const Value t152534[] = {Value(0.0), Value((num(get(i_66241, NM(74), SITE(101145))) - 16.0))}; invoke(t152533, NM(261), SITE(101146), t152534, uint32_t(2)); }); }), Value(({ Value t152536 = get(K_66240, NM(154), SITE(101147)); (num(t152536) / num(({ double t152535 = (num(get(i_66241, NM(74), SITE(101148))) - 16.0); add(Value(t152535), get(K_66240, NM(249), SITE(101149))); }))); })), get(P14_66243, NM(196), SITE(101150))}; call(G.pen4_1916, undefined, t152530, uint32_t(5)); });
(void)({ const Value t152537 = S37_66248; ({ const Value t152538[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t152539[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_66244, undefined, t152539, uint32_t(1)); })}; invoke(t152537, NM(456), SITE(101151), t152538, uint32_t(2)); }); });
(void)({ const Value t152540 = S37_66248; ({ const Value t152541[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t152542[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_66244, undefined, t152542, uint32_t(1)); })}; invoke(t152540, NM(204), SITE(101152), t152541, uint32_t(5)); }); });
{ double e_66252 = 0.0;
for (; (e_66252 < 4.0); (e_66252 = (e_66252 + 1.0))) {
(void)({ const Value t152544 = S37_66248; ({ const Value t152545[] = {Value(((-40.0) + (e_66252 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t152546[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_66244, undefined, t152546, uint32_t(1)); })}; invoke(t152544, NM(204), SITE(101153), t152545, uint32_t(5)); }); });
} }
(void)({ const Value t152547[] = {K_66240, P14_66243, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t152547, uint32_t(6)); });
if (truthy(({ const Value t152548[] = {K_66240}; call(G.day13_2222, undefined, t152548, uint32_t(1)); }))) {
{ double e_66253 = 0.0;
for (; (e_66253 < 3.0); (e_66253 = (e_66253 + 1.0))) {
(void)({ Value t152556 = get(K_66240, NM(99), SITE(101154)); Value t152557 = ({ const Value t152550 = P14_66243; ({ const Value t152551[] = {Value((112.0 + (e_66253 * 2.0)))}; invoke(t152550, NM(76), SITE(101155), t152551, uint32_t(1)); }); }); Value t152558 = ({ const Value t152552 = P14_66243; ({ const Value t152553[] = {Value((17.0 - (e_66253 * 4.0)))}; invoke(t152552, NM(198), SITE(101156), t152553, uint32_t(1)); }); }); double t152559 = ((3.0 + e_66253) * num(m3_66245)); Value t152560 = ({ const Value t152554 = K_66240; ({ const Value t152555[] = {get(get(K_66240, NM(190), SITE(101157)), NM(238), SITE(101158)), G.WHITE16_2209, Value((0.5 * num(get(get(K_66240, NM(190), SITE(101159)), NM(223), SITE(101160)))))}; invoke(t152554, NM(189), SITE(101161), t152555, uint32_t(3)); }); }); f52(t152556, t152557, t152558, t152559, t152560, Value(0.22), Value(e_66253)); });
} }
}
return undefined;
}
// function 79936
Value w10768(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_66559 = c.fn->held_()[0]; const double dir_66564 = num(c.fn->held_()[1]); const Value u_66562 = c.fn->held_()[2]; const Value K_66558 = c.fn->held_()[3]; const Value T4_66560 = c.fn->held_()[4]; const Value f3_66561 = c.fn->held_()[5];   
{ double e_66565 = 0.0;
for (; (e_66565 < 2.0); (e_66565 = (e_66565 + 1.0))) {
{
Value X_66566 = ({ Value t153634 = get(q2_66559, NM(81), SITE(101720)); add(t153634, Value((dir_66564 * (num(u_66562) - (e_66565 * 7.0))))); }); Value P14_66567 = ({ const Value t153635[] = {K_66558, T4_66560, X_66566, Value(({ Value t153636 = add(get(q2_66559, NM(74), SITE(101721)), Value(2.0)); (num(t153636) - (e_66565 * 2.0)); })), Value(dir_66564)}; call(G.afloat3_2262, undefined, t153635, uint32_t(5)); }); double s2_66568 = std::sin(({ double t153637 = (num(get(K_66558, NM(94), SITE(101722))) * 2.0); (t153637 + e_66565); }));
(void)({ const Value t153638 = P14_66567; ({ const Value t153639[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t153640[] = {(truthy(e_66565) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_66561, undefined, t153640, uint32_t(1)); })}; invoke(t153638, NM(456), SITE(101723), t153639, uint32_t(2)); }); });
for (Walk t153641(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t153641.next();) { const Value t153642 = listOf(t153641.now()); Value x_66569 = element(t153642, 0.0); Value k_66570 = element(t153642, 1.0);
{
(void)({ const Value t153643[] = {K_66558, P14_66567, x_66569, Value(0.2), ({ const Value t153644[] = {({ Value t153646 = G.SHADE_2149; element(t153646, Jmod(double(i32(num(add(({ Value t153645 = get(q2_66559, NM(78), SITE(101724)); add(t153645, Value((e_66565 * 2.0))); }), k_66570))) & i32(1023.0)), 6.0)); })}; call(f3_66561, undefined, t153644, uint32_t(1)); }), ({ const Value t153647[] = {(truthy(k_66570) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_66561, undefined, t153647, uint32_t(1)); })}; call(G.body_2227, undefined, t153643, uint32_t(6)); });
(void)({ const Value t153648 = P14_66567; ({ const Value t153649[] = {listed({listed({listed({add(add(x_66569, Value(0.5)), Value((0.2 * s2_66568))), Value(1.3)}), listed({Value((num(add(x_66569, Value(0.2))) - (0.2 * s2_66568))), Value((-0.1))})})}), ({ const Value t153650[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_66561, undefined, t153650, uint32_t(1)); }), Value(1.3)}; invoke(t153648, NM(205), SITE(101725), t153649, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// x 80039
double f10779(double u2_66651, double d_66646) { 
return (u2_66651 * d_66646);
}
// species 80928
Value w10863(const Call& c) { (void)c;     Value r_66980 = c[0]; 
return (less(r_66980, Value(0.6), 0) ? listed({TX(7629), Value(13.0), Value(23.0)}) : (less(r_66980, Value(0.8), 0) ? listed({TX(1916), Value(6.0), Value(11.0)}) : (less(r_66980, Value(0.92), 0) ? listed({TX(1907), Value(8.0), Value(13.0)}) : listed({TX(7593), Value(9.0), Value(16.0)}))));
}
// place3 81529
Value w10901(const Call& c) { Globals& G = *now_; (void)c;     Value g_67036 = c[0]; Value t_67037 = c[1]; 
double q2_67038 = (num(t_67037) - num(get(g_67036, NM(93), SITE(102380))));
return listed({({ Value t154717 = get(g_67036, NM(76), SITE(102381)); add(t154717, Value((num(get(g_67036, NM(0), SITE(102382))) * q2_67038))); }), Value(Jmax(0.0, ({ double t154718 = (num(get(g_67036, NM(33), SITE(102383))) * q2_67038); (t154718 - (((G.G5_2310 / 2.0) * q2_67038) * q2_67038)); })))});
}
// roomAt 81584
Value w10910(const Call& c) { (void)c;     Value q2_67068 = c[0]; Value s2_67069 = c[1]; 
{ double i_67070 = 0.0;
for (; ({ double t154749 = i_67070; less(Value(t154749), get(q2_67068, NM(1548), SITE(102404)), 0); }); (i_67070 = (i_67070 + 1.0))) {
if ((less(s2_67069, ({ Value t154750 = get(q2_67068, NM(1547), SITE(102405)); element(t154750, i_67070); }), 3) && less(s2_67069, ({ Value t154751 = get(q2_67068, NM(1547), SITE(102406)); element(t154751, (i_67070 + 1.0)); }), 0))) {
return Value(i_67070);
}
} }
return (less(s2_67069, element(get(q2_67068, NM(1547), SITE(102408)), 0.0), 0) ? Value((-1.0)) : get(q2_67068, NM(1548), SITE(102407)));
}
// fresh2 81589
Value w10911(const Call& c) { (void)c;     Value q2_67071 = c[0]; 
return made(SHAPE(1682), {q2_67071, ({ const Value t154752 = get(q2_67071, NM(1547), SITE(102409)); ({ const Value t154753[] = {Value(function(w10912, "", 0, {}, 2))}; invoke(t154752, NM(41), SITE(102410), t154753, uint32_t(1)); }); }), ({ const Value t154754 = get(q2_67071, NM(1547), SITE(102411)); ({ const Value t154755[] = {Value(function(w10913, "", 0, {}, 2))}; invoke(t154754, NM(41), SITE(102412), t154755, uint32_t(1)); }); }), ({ const Value t154756 = global(NM(126), SITE(102413)); ({ const Value t154757[] = {made(SHAPE(9), {get(q2_67071, NM(1548), SITE(102414))}), Value(function(w10914, "", 2, {q2_67071}, 2))}; invoke(t154756, NM(127), SITE(102415), t154757, uint32_t(2)); }); }), ({ const Value t154758[] = {get(q2_67071, NM(1548), SITE(102416))}; construct(global(NM(485), SITE(102417)), t154758, uint32_t(1)); }), ({ const Value t154759[] = {get(q2_67071, NM(1548), SITE(102418))}; construct(global(NM(996), SITE(102419)), t154759, uint32_t(1)); }), ({ const Value t154760 = get(q2_67071, NM(1547), SITE(102420)); ({ const Value t154761[] = {Value(function(w10915, "", 0, {}, 2))}; invoke(t154760, NM(41), SITE(102421), t154761, uint32_t(1)); }); }), construct(global(NM(369), SITE(102422)), nullptr, uint32_t(0)), ({ const Value t154762[] = {lengthOf(get(q2_67071, NM(1547), SITE(102423)), SITE(102424))}; construct(global(NM(1144), SITE(102425)), t154762, uint32_t(1)); }), ({ const Value t154763[] = {lengthOf(get(q2_67071, NM(1547), SITE(102426)), SITE(102427))}; construct(global(NM(1144), SITE(102428)), t154763, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t154764[] = {get(q2_67071, NM(1548), SITE(102429))}; construct(global(NM(485), SITE(102430)), t154764, uint32_t(1)); }), Value(0.0)});
}
// pickItem 83148
Value w11088(const Call& c) { (void)c;     Value sq_67922 = c[0]; Value r_67923 = c[1]; 
Value l_67924 = ({ const Value t156570 = get(sq_67922, NM(413), SITE(103402)); ({ const Value t156571[] = {Value(function(w11089, "", 1, {}, 2))}; invoke(t156570, NM(4), SITE(103403), t156571, uint32_t(1)); }); });
double q2_67925 = (num(r_67923) * num(({ const Value t156572 = l_67924; ({ const Value t156573[] = {Value(function(w11090, "", 2, {}, 2)), Value(0.0)}; invoke(t156572, NM(473), SITE(103404), t156573, uint32_t(2)); }); })));
for (Walk t156574(l_67924); t156574.next();) { Value e_67929 = t156574.now();
if (((q2_67925 = ({ double t156575 = q2_67925; (t156575 - num(element(e_67929, 1.0))); })) < 0.0)) {
return element(e_67929, 0.0);
}
}
return element(element(l_67924, 0.0), 0.0);
}
// round7 85057
Value w11169(const Call& c) { Globals& G = *now_; (void)c;     Value c2_68123 = c[0]; Value r_68124 = c[1]; 
(void)({ const Value t156881 = c2_68123; invoke(t156881, NM(132), SITE(103648), nullptr, uint32_t(0)); });
(void)({ const Value t156882 = c2_68123; ({ const Value t156883[] = {Value(0.0), Value(0.0), r_68124, Value(0.0), Value(G.TAU45_2459)}; invoke(t156882, NM(146), SITE(103649), t156883, uint32_t(5)); }); });
return undefined;
}
// spanIn 85410
Value w11178(const Call& c) { Globals& G = *now_; (void)c;     Value K_68155 = c[0]; Value a2_68156 = c[1]; Value b_68157 = c[2]; 
return Value(((({ Value t156928 = ({ const Value t156926 = K_68155; ({ const Value t156927[] = {b_68157, G.Z1_2481}; invoke(t156926, NM(260), SITE(103672), t156927, uint32_t(2)); }); }); less(t156928, Value((num(get(get(K_68155, NM(204), SITE(103673)), NM(0), SITE(103674))) - 60.0)), 1); }) && ({ Value t156931 = ({ const Value t156929 = K_68155; ({ const Value t156930[] = {a2_68156, G.Z1_2481}; invoke(t156929, NM(260), SITE(103675), t156930, uint32_t(2)); }); }); less(t156931, add(get(K_68155, NM(264), SITE(103676)), Value(60.0)), 0); })) || (({ Value t156934 = ({ const Value t156932 = K_68155; ({ const Value t156933[] = {b_68157, G.Z0_2480}; invoke(t156932, NM(260), SITE(103677), t156933, uint32_t(2)); }); }); less(t156934, Value((num(get(get(K_68155, NM(204), SITE(103678)), NM(0), SITE(103679))) - 60.0)), 1); }) && ({ Value t156937 = ({ const Value t156935 = K_68155; ({ const Value t156936[] = {a2_68156, G.Z0_2480}; invoke(t156935, NM(260), SITE(103680), t156936, uint32_t(2)); }); }); less(t156937, add(get(K_68155, NM(264), SITE(103681)), Value(60.0)), 0); }))));
}
// surveyor 86417
Value w11244(const Call& c) { Globals& G = *now_; (void)c;     Value K_68522 = c[0]; Value q2_68523 = c[1]; Value T4_68524 = c[2]; 
Value P14_68525 = ({ const Value t157939[] = {K_68522, T4_68524}; call(G.small7_2575, undefined, t157939, uint32_t(2)); });
(void)({ const Value t157940 = P14_68525; ({ const Value t157941[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t157940, NM(205), SITE(104238), t157941, uint32_t(3)); }); });
(void)({ const Value t157942 = P14_68525; ({ const Value t157943[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t157944 = T4_68524; ({ const Value t157945[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t157944, NM(134), SITE(104239), t157945, uint32_t(1)); }); })}; invoke(t157942, NM(204), SITE(104240), t157943, uint32_t(5)); }); });
(void)({ const Value t157946[] = {K_68522, Value((num(get(q2_68523, NM(81), SITE(104241))) - 0.9)), get(q2_68523, NM(74), SITE(104242)), made(SHAPE(1728), {Value(1.0), TX(608), ({ Value t157947 = G.HUE_2583; element(t157947, double(i32(num(get(q2_68523, NM(78), SITE(104243)))) & i32(3.0))); })})}; call(G.who_2584, undefined, t157946, uint32_t(4)); });
(void)({ const Value t157948[] = {K_68522, add(get(q2_68523, NM(81), SITE(104244)), Value(13.0)), get(q2_68523, NM(74), SITE(104245)), made(SHAPE(1729), {Value((-1.0)), ({ Value t157949 = G.HUE_2583; element(t157949, double(i32(num(add(get(q2_68523, NM(78), SITE(104246)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_2584, undefined, t157948, uint32_t(4)); });
(void)({ const Value t157950 = P14_68525; ({ const Value t157951[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t157952 = T4_68524; ({ const Value t157953[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t157952, NM(134), SITE(104247), t157953, uint32_t(1)); }); }), Value(1.6)}; invoke(t157950, NM(205), SITE(104248), t157951, uint32_t(3)); }); });
return undefined;
}
// roof 86869
Value w11275(const Call& c) { Globals& G = *now_; (void)c;     Value K_68734 = c[0]; Value i_68735 = c[1]; Value B8_68736 = c[2]; Value T4_68737 = c[3]; Value box10_68738 = c[4]; 
Value P14_68739 = ({ const Value t158672[] = {K_68734, ({ const Value t158673 = B8_68736; ({ const Value t158674[] = {Value(0.0)}; invoke(t158673, NM(76), SITE(104629), t158674, uint32_t(1)); }); }), ({ const Value t158675 = B8_68736; ({ const Value t158676[] = {Value(0.0)}; invoke(t158675, NM(198), SITE(104630), t158676, uint32_t(1)); }); }), get(B8_68736, NM(191), SITE(104631)), get(T4_68737, NM(196), SITE(104632))}; call(G.pen4_1916, undefined, t158672, uint32_t(5)); }); Value mat5_68740 = Value(function(w11276, "mat5", 1, {K_68734, T4_68737}, 2));
(void)({ const Value t158677 = Value(function(w11277, "", 1, {T4_68737}, 2)); set(mat5_68740, NM(1593), t158677, SITE(104633)); t158677; });
(void)({ const Value t158678 = G.ROOF3_2547; const Value t158679 = element(t158678, ({ const Value t158680[] = {i_68735}; call(G.kindOf4_2539, undefined, t158680, uint32_t(1)); })); ({ const Value t158681[] = {K_68734, i_68735, B8_68736, T4_68737, P14_68739, mat5_68740, ({ const Value t158682[] = {Value(22.0)}; call(box10_68738, undefined, t158682, uint32_t(1)); })}; call(t158679, t158678, t158681, uint32_t(7)); }); });
return undefined;
}
// habitat 87554
Value w11320(const Call& c) { Globals& G = *now_; (void)c;     Value K_68937 = c[0]; Value i_68938 = c[1]; Value T4_68939 = c[2]; 
Value P14_68940 = ({ const Value t159153[] = {K_68937, i_68938, T4_68939}; call(G.begin2_2574, undefined, t159153, uint32_t(3)); }); Value mat5_68941 = ({ const Value t159154[] = {K_68937, T4_68939}; call(G.matOf_2591, undefined, t159154, uint32_t(2)); }); const Value t159155 = K_68937; needObject(t159155); Value L2_68942 = get(t159155, NM(190), SITE(104939)); bool red_68943 = false; Value wall4_68944 = ({ const Value t159156[] = {({ Value t159157 = G.HULL4_2571; element(t159157, Jmod(num(get(i_68938, NM(72), SITE(104940))), 3.0)); })}; call(mat5_68941, undefined, t159156, uint32_t(1)); }); double n3_68945 = (2.0 + Jmod(num(get(i_68938, NM(72), SITE(104941))), 2.0));
{ double e_68947 = 0.0;
for (; (e_68947 < n3_68945); (e_68947 = (e_68947 + 1.0))) {
{
double x2_68948 = ((-15.0) + (e_68947 * 12.0));
(void)({ const Value t159159 = P14_68940; ({ const Value t159160[] = {listed({listed({Value((x2_68948 - 5.4)), Value(1.2)}), listed({Value((x2_68948 - 5.4)), Value(4.6)}), listed({Value((x2_68948 - 5.0)), Value(6.4), Value(x2_68948), Value(6.4)}), listed({Value((x2_68948 + 5.0)), Value(6.4), Value((x2_68948 + 5.4)), Value(4.6)}), listed({Value((x2_68948 + 5.4)), Value(1.2)})}), wall4_68944}; invoke(t159159, NM(456), SITE(104942), t159160, uint32_t(2)); }); });
(void)({ const Value t159161 = P14_68940; ({ const Value t159162[] = {listed({listed({listed({Value((x2_68948 - 5.4)), Value(3.6)}), listed({Value((x2_68948 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_68948 - 2.6)), Value(1.2)}), listed({Value((x2_68948 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_68948 + 2.6)), Value(1.2)}), listed({Value((x2_68948 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t159161, NM(205), SITE(104943), t159162, uint32_t(3)); }); });
(void)({ const Value t159163 = P14_68940; ({ const Value t159164[] = {Value(x2_68948), Value(4.6), Value(0.8), ({ const Value t159165[] = {K_68937, ({ const Value t159166[] = {get(i_68938, NM(72), SITE(104944)), Value(e_68947)}; call(G.hash_29, undefined, t159166, uint32_t(2)); })}; call(G.pane3_1915, undefined, t159165, uint32_t(2)); }), Value(true)}; invoke(t159163, NM(207), SITE(104945), t159164, uint32_t(5)); }); });
if (truthy(e_68947)) {
(void)({ const Value t159167 = P14_68940; ({ const Value t159168[] = {Value((x2_68948 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t159169[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_68941, undefined, t159169, uint32_t(1)); })}; invoke(t159167, NM(204), SITE(104946), t159168, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t159170 = P14_68940; ({ const Value t159171[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t159172[] = {(red_68943 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_68941, undefined, t159172, uint32_t(1)); })}; invoke(t159170, NM(456), SITE(104947), t159171, uint32_t(2)); }); });
double x_68946 = (((-15.0) + (n3_68945 * 12.0)) - 3.0);
(void)({ const Value t159173 = P14_68940; ({ const Value t159174[] = {Value(x_68946), Value(0.0), Value(4.4), Value(3.6), ({ const Value t159175[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_68941, undefined, t159175, uint32_t(1)); })}; invoke(t159173, NM(204), SITE(104948), t159174, uint32_t(5)); }); });
(void)({ const Value t159176 = P14_68940; ({ const Value t159177[] = {Value((x_68946 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t159178 = K_68937; ({ const Value t159179[] = {({ const Value t159180 = K_68937; ({ const Value t159181[] = {({ const Value t159182 = mat5_68941; ({ const Value t159183[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t159182, NM(1593), SITE(104949), t159183, uint32_t(1)); }); }), G.WARM20_2563, Value((0.8 * num(get(L2_68942, NM(179), SITE(104950)))))}; invoke(t159180, NM(189), SITE(104951), t159181, uint32_t(3)); }); })}; invoke(t159178, NM(188), SITE(104952), t159179, uint32_t(1)); }); })}; invoke(t159176, NM(204), SITE(104953), t159177, uint32_t(5)); }); });
if (less(get(L2_68942, NM(179), SITE(104954)), Value(0.02), 1)) {
(void)({ const Value t159184[] = {K_68937, ({ const Value t159185 = P14_68940; ({ const Value t159186[] = {Value((x_68946 + 2.2))}; invoke(t159185, NM(76), SITE(104955), t159186, uint32_t(1)); }); }), ({ const Value t159187 = P14_68940; ({ const Value t159188[] = {Value(2.0)}; invoke(t159187, NM(198), SITE(104956), t159188, uint32_t(1)); }); }), Value((3.4 * num(get(P14_68940, NM(191), SITE(104957))))), G.WARM20_2563, Value((0.6 * num(get(L2_68942, NM(179), SITE(104958)))))}; call(G.glow2_1917, undefined, t159184, uint32_t(6)); });
}
(void)({ Value t159191 = ({ const Value t159189[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_68941, undefined, t159189, uint32_t(1)); }); f3200(K_68937, P14_68940, (-24.0), Value(6.0), Value(2.2), Value(0.7), t159191, ({ const Value t159190[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_68941, undefined, t159190, uint32_t(1)); })); });
(void)({ const Value t159192 = P14_68940; ({ const Value t159193[] = {listed({listed({listed({Value((x_68946 + 7.0)), Value(0.0)}), listed({Value((x_68946 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t159192, NM(205), SITE(104959), t159193, uint32_t(3)); }); });
(void)({ const Value t159194[] = {K_68937, P14_68940, Value((x_68946 + 7.0)), Value(9.2)}; call(G.blinker_2592, undefined, t159194, uint32_t(4)); });
(void)({ const Value t159195[] = {K_68937, add(add(get(i_68938, NM(81), SITE(104960)), Value(x_68946)), Value(9.0)), Value((num(get(i_68938, NM(74), SITE(104961))) - 2.0)), ({ Obj* t159196 = object(2); t159196->put(NM(85), Value((-1.0))); copyInto(t159196, ({ const Value t159197[] = {K_68937, get(i_68938, NM(81), SITE(104962)), Value(Jmod(num(get(i_68938, NM(72), SITE(104963))), 5.0))}; call(G.leap2_2585, undefined, t159197, uint32_t(3)); })); Value{t159196}; })}; call(G.who_2584, undefined, t159195, uint32_t(4)); });
return undefined;
}
// relay 87616
Value w11325(const Call& c) { Globals& G = *now_; (void)c;     Value K_68983 = c[0]; Value i_68984 = c[1]; Value T4_68985 = c[2]; 
Value P14_68986 = ({ const Value t159278[] = {K_68983, i_68984, T4_68985}; call(G.begin2_2574, undefined, t159278, uint32_t(3)); }); Value mat5_68987 = ({ const Value t159279[] = {K_68983, T4_68985}; call(G.matOf_2591, undefined, t159279, uint32_t(2)); });
(void)({ const Value t159280 = P14_68986; ({ const Value t159281[] = {f3202(P14_68986, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t159280, NM(205), SITE(105005), t159281, uint32_t(3)); }); });
for (Walk t159282(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t159282.next();) { const Value t159283 = listOf(t159282.now()); Value y_68988 = element(t159283, 0.0); Value a2_68989 = element(t159283, 1.0); Value R3_68990 = element(t159283, 2.0);
(void)({ double t159285 = (less(a2_68989, Value(1.0), 0) ? 2.0 : (-2.0)); f3200(K_68983, P14_68986, t159285, y_68988, R3_68990, a2_68989, ({ const Value t159284[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_68987, undefined, t159284, uint32_t(1)); }), undefined); });
}
(void)({ const Value t159286[] = {K_68983, P14_68986, Value(0.0), Value(53.0)}; call(G.blinker_2592, undefined, t159286, uint32_t(4)); });
(void)({ const Value t159287 = P14_68986; ({ const Value t159288[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t159289[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_68987, undefined, t159289, uint32_t(1)); })}; invoke(t159287, NM(204), SITE(105006), t159288, uint32_t(5)); }); });
(void)({ const Value t159290 = P14_68986; ({ const Value t159291[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t159292[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_68987, undefined, t159292, uint32_t(1)); })}; invoke(t159290, NM(204), SITE(105007), t159291, uint32_t(5)); }); });
return undefined;
}
// bouldertrack 87853
Value w11348(const Call& c) { Globals& G = *now_; (void)c;     Value K_69159 = c[0]; Value q2_69160 = c[1]; Value T4_69161 = c[2]; 
const Value t159703 = K_69159; needObject(t159703); Value c2_69162 = get(t159703, NM(99), SITE(105283)); Value z_69163 = get(q2_69160, NM(74), SITE(105284));
(void)({ const Value t159704 = c2_69162; invoke(t159704, NM(132), SITE(105285), nullptr, uint32_t(0)); });
{ double e_69164 = 0.0;
for (; (e_69164 <= 15.0); (e_69164 = (e_69164 + 1.0))) {
{
double u_69165 = (e_69164 / 15.0); double X_69166 = (num(get(q2_69160, NM(81), SITE(105286))) - (26.0 * u_69165)); Value zz_69167 = add(z_69163, Value((50.0 * Jpow(u_69165, 1.3)))); Value x_69168 = ({ const Value t159706 = K_69159; ({ const Value t159707[] = {Value(X_69166), zz_69167}; invoke(t159706, NM(260), SITE(105287), t159707, uint32_t(2)); }); }); Value y_69169 = ({ const Value t159708 = K_69159; ({ const Value t159709[] = {({ const Value t159710 = get(K_69159, NM(62), SITE(105288)); ({ const Value t159711[] = {Value(X_69166), zz_69167}; invoke(t159710, NM(6), SITE(105289), t159711, uint32_t(2)); }); }), zz_69167}; invoke(t159708, NM(261), SITE(105290), t159709, uint32_t(2)); }); });
(void)({ const Value t159712 = c2_69162; const Value t159713 = element(t159712, (truthy(e_69164) ? TX(87) : TX(88))); ({ const Value t159714[] = {x_69168, add(y_69169, Value(double(i32(e_69164) & i32(1.0))))}; call(t159713, t159712, t159714, uint32_t(2)); }); });
}
} }
(void)({ const Value t159717 = ({ const Value t159715 = K_69159; ({ const Value t159716[] = {G.BLACK18_2565, Value((0.34 + (0.2 * num(get(get(K_69159, NM(190), SITE(105291)), NM(223), SITE(105292))))))}; invoke(t159715, NM(188), SITE(105293), t159716, uint32_t(2)); }); }); set(c2_69162, NM(131), t159717, SITE(105294)); t159717; });
(void)({ const double t159718 = Jmax(1.4, (0.5 * num(get(T4_69161, NM(191), SITE(105295))))); set(c2_69162, NM(135), Value(t159718), SITE(105296)); t159718; });
(void)({ Value t159720; t159720 = ({ const Value t159721 = c2_69162; const Value t159722 = get(t159721, NM(1093), SITE(105297)); if (t159722.none()) goto L159719; ({ const Value t159723[] = {listed({Value(3.0), Value(1.6)})}; call(t159722, t159721, t159723, uint32_t(1)); }); }); L159719: t159720; });
(void)({ const Value t159724 = c2_69162; invoke(t159724, NM(136), SITE(105298), nullptr, uint32_t(0)); });
(void)({ Value t159726; t159726 = ({ const Value t159727 = c2_69162; const Value t159728 = get(t159727, NM(1093), SITE(105299)); if (t159728.none()) goto L159725; ({ const Value t159729[] = {Value(array())}; call(t159728, t159727, t159729, uint32_t(1)); }); }); L159725: t159726; });
(void)({ const Value t159730 = T4_69161; ({ const Value t159731[] = {get(T4_69161, NM(0), SITE(105300)), get(T4_69161, NM(33), SITE(105301)), Value(2.6)}; invoke(t159730, NM(281), SITE(105302), t159731, uint32_t(3)); }); });
(void)({ Value t159737 = get(T4_69161, NM(0), SITE(105303)); double t159738 = ({ Value t159732 = get(T4_69161, NM(33), SITE(105304)); (num(t159732) - (1.7 * num(get(T4_69161, NM(191), SITE(105305))))); }); double t159739 = (2.2 * num(get(T4_69161, NM(191), SITE(105306)))); Value t159740 = get(q2_69160, NM(78), SITE(105307)); Value t159741 = ({ const Value t159733 = K_69159; ({ const Value t159734[] = {({ const Value t159735 = get(K_69159, NM(190), SITE(105308)); ({ const Value t159736[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t159735, NM(229), SITE(105309), t159736, uint32_t(1)); }); }), get(get(K_69159, NM(190), SITE(105310)), NM(62), SITE(105311)), Value(0.2)}; invoke(t159733, NM(189), SITE(105312), t159734, uint32_t(3)); }); }); f3205(K_69159, t159737, t159738, t159739, t159740, 0.0, t159741, get(T4_69161, NM(196), SITE(105313))); });
return undefined;
}
// mare 88032
Value w11363(const Call& c) { Globals& G = *now_; (void)c;     Value X_69217 = c[0]; Value z_69218 = c[1]; Value base9_69219 = c[2]; Value k_69220 = c[3]; Value sd_69221 = c[4]; 
Value n3_69222 = ({ const Value t159843[] = {sd_69221, k_69220, X_69217, Value(((num(z_69218) * 0.42) + 230.0)), Value(((num(z_69218) * 0.15) + 70.0)), Value(((num(z_69218) * 0.05) + 22.0))}; call(G.N33_2603, undefined, t159843, uint32_t(6)); }); double low9_69223 = (9.5 * num(({ const Value t159844[] = {z_69218, Value(64.0), Value(190.0)}; call(G.ease_28, undefined, t159844, uint32_t(3)); })));
return Value(({ double t159852 = ({ double t159846 = ({ double t159845 = ((num(base9_69219) - 0.4) - low9_69223); (t159845 + (Jmin(3.5, (num(z_69218) * 0.012)) * num(n3_69222))); }); (t159846 + (less(z_69218, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_69222, Value(0.1)))) * num(z_69218)) * 0.012) : 0.0)); }); (t159852 + (less(z_69218, Value(5000.0), 1) ? ({ double t159851 = (620.0 * num(({ const Value t159847[] = {({ const Value t159848[] = {({ Value t159850 = ({ const Value t159849[] = {sd_69221, add(k_69220, Value(300.0)), Value((num(X_69217) / (num(z_69218) * 0.3)))}; call(G.noise_30, undefined, t159849, uint32_t(3)); }); add(t159850, Value((0.4 * num(n3_69222)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_28, undefined, t159848, uint32_t(3)); })}; call(G.S11_2604, undefined, t159847, uint32_t(1)); }))); (t159851 * (less(z_69218, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// dayOf2 88292
Value w11374(const Call& c) { (void)c;     Value K_69268 = c[0]; 
return Value(Jmod(num(({ Value t159925 = get(get(K_69268, NM(90), SITE(105391)), NM(320), SITE(105392)); add(t159925, Value((num(get(get(K_69268, NM(92), SITE(105393)), NM(93), SITE(105394))) / 24.0))); })), 365.0));
}
// function 88473
Value w11417(const Call& c) { Globals& G = *now_; (void)c;   const Value x_69417 = c.fn->held_()[0]; const Value W6_69426 = c.fn->held_()[1]; const Value R3_69428 = c.fn->held_()[2]; const Value y_69419 = c.fn->held_()[3]; const Value h4_69420 = c.fn->held_()[4];  Value u_69448 = c[0]; 
return listed({listed({Value((num(x_69417) - num(({ const Value t160236[] = {W6_69426, R3_69428, u_69448}; call(G.mix_26, undefined, t160236, uint32_t(3)); })))), add(y_69419, Value(((num(h4_69420) * num(u_69448)) * 0.96)))}), listed({add(x_69417, ({ const Value t160237[] = {W6_69426, R3_69428, u_69448}; call(G.mix_26, undefined, t160237, uint32_t(3)); })), add(y_69419, Value(((num(h4_69420) * num(u_69448)) * 0.96)))})});
}
// function 88617
Value w11439(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_69597 = c.fn->held_()[0];  Value i_69598 = c[0]; 
return ({ const Value t160480[] = {add(s2_69597, i_69598), Value(((((num(i_69598) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t160481[] = {s2_69597, i_69598}; call(G.hash_29, undefined, t160481, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_1930, undefined, t160480, uint32_t(7)); });
}
// r 89261
Value f11481(double e_69839, double k_69840, double n3_69841) { Globals& G = *now_; 
return ({ const Value t160913[] = {Value((777.0 + n3_69841)), Value(e_69839), Value(k_69840)}; call(G.hash_29, undefined, t160913, uint32_t(3)); });
}
// shinkansen 91449
Value w11544(const Call& c) { Globals& G = *now_; (void)c;     Value K_70192 = c[0]; Value i_70193 = c[1]; Value T4_70194 = c[2]; 
Value w_70195 = ({ const Value t161498 = G.SLOPES_2760; ({ const Value t161499[] = {get(K_70192, NM(90), SITE(106139))}; invoke(t161498, NM(147), SITE(106140), t161499, uint32_t(1)); }); });
if (!truthy(w_70195)) {
(void)({ const Value t161500 = G.SLOPES_2760; ({ const Value t161501[] = {get(K_70192, NM(90), SITE(106141)), (w_70195 = construct(global(NM(369), SITE(106142)), nullptr, uint32_t(0)))}; invoke(t161500, NM(150), SITE(106143), t161501, uint32_t(2)); }); });
}
Box* l_70196 = box(({ const Value t161502 = w_70195; ({ const Value t161503[] = {get(i_70193, NM(81), SITE(106144))}; invoke(t161502, NM(147), SITE(106145), t161503, uint32_t(1)); }); }));
if (!truthy(l_70196->v)) {
{
Value g_70199 = Value(array());
{ double e_70201 = (-15.0);
for (; (e_70201 <= 15.0); (e_70201 = (e_70201 + 1.0))) {
(void)({ const Value t161505 = g_70199; ({ const Value t161506[] = {Value(({ Value t161512 = ({ const Value t161507 = get(K_70192, NM(62), SITE(106146)); ({ const Value t161508[] = {({ Value t161509 = get(i_70193, NM(81), SITE(106147)); add(t161509, Value((e_70201 * 100.0))); }), get(i_70193, NM(74), SITE(106148))}; invoke(t161507, NM(6), SITE(106149), t161508, uint32_t(2)); }); }); (num(t161512) - num(({ const Value t161510 = get(K_70192, NM(62), SITE(106150)); ({ const Value t161511[] = {get(i_70193, NM(81), SITE(106151)), get(i_70193, NM(74), SITE(106152))}; invoke(t161510, NM(6), SITE(106153), t161511, uint32_t(2)); }); }))); }))}; invoke(t161505, NM(5), SITE(106154), t161506, uint32_t(1)); }); });
} }
Value k_70200 = ({ const Value t161513[] = {Value((({ Value t161514 = element(g_70199, 30.0); (num(t161514) - num(element(g_70199, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp_25, undefined, t161513, uint32_t(3)); });
(void)({ const Value t161515 = w_70195; ({ const Value t161516[] = {get(i_70193, NM(81), SITE(106155)), (l_70196->v = made(SHAPE(1758), {g_70199, k_70200, ({ const Value t161517 = global(NM(39), SITE(106156)); ({ Arr* t161518 = array(2); t161518->push(Value(0.0)); spread(t161518, ({ const Value t161519 = g_70199; ({ const Value t161520[] = {Value(function(w11545, "", 2, {k_70200}, 2))}; invoke(t161519, NM(41), SITE(106157), t161520, uint32_t(1)); }); })); const Value t161518r = invoke(t161517, NM(252), SITE(106158), t161518->a, uint32_t(t161518->n)); keep(t161518); t161518r; }); })}))}; invoke(t161515, NM(150), SITE(106159), t161516, uint32_t(2)); }); });
}
}
Value low9_70197 = Value(function(w11546, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_70196), 0)}, 2)); Value c0_70198 = get(K_70192, NM(99), SITE(106160));
(void)({ const Value t161521 = c0_70198; invoke(t161521, NM(54), SITE(106161), nullptr, uint32_t(0)); });
(void)({ const Value t161522 = c0_70198; ({ const Value t161523[] = {Value(1.0), Value((-num(get(l_70196->v, NM(107), SITE(106162))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t161526 = ({ Value t161524 = get(l_70196->v, NM(107), SITE(106163)); (num(t161524) * num(get(T4_70194, NM(76), SITE(106164)))); }); (t161526 - ({ Value t161525 = get(l_70196->v, NM(603), SITE(106165)); (num(t161525) * num(get(T4_70194, NM(191), SITE(106166)))); })); }))}; invoke(t161522, NM(1462), SITE(106167), t161523, uint32_t(6)); }); });
(void)({ const Value t161527[] = {K_70192, i_70193, T4_70194, low9_70197}; call(G.line3_2761, undefined, t161527, uint32_t(4)); });
(void)({ const Value t161528 = c0_70198; invoke(t161528, NM(61), SITE(106168), nullptr, uint32_t(0)); });
return undefined;
}
// footbridge 91696
Value w11571(const Call& c) { Globals& G = *now_; (void)c;     Value K_70385 = c[0]; Value i_70386 = c[1]; Value T4_70387 = c[2]; 
Value P14_70388 = ({ const Value t162064[] = {K_70385, T4_70387}; call(G.at6_2743, undefined, t162064, uint32_t(2)); }); Value q2_70389 = get(T4_70387, NM(197), SITE(106444)); double w_70390 = 46.0;
Value deck3_70392 = Value(array()); Value top2_70393 = Value(array()); Value l_70394 = Value(array());
{ double e_70396 = 0.0;
for (; (e_70396 <= 16.0); (e_70396 = (e_70396 + 1.0))) {
{
double u_70397 = (e_70396 / 16.0);
(void)({ const Value t162066 = deck3_70392; ({ const Value t162067[] = {listed({Value(((-w_70390) + ((2.0 * w_70390) * u_70397))), Value(f11572(u_70397, K_70385))})}; invoke(t162066, NM(5), SITE(106445), t162067, uint32_t(1)); }); });
(void)({ const Value t162068 = top2_70393; ({ const Value t162069[] = {listed({Value(((-w_70390) + ((2.0 * w_70390) * u_70397))), Value((22.0 - (11.4 * std::sin((u_70397 * M_PI)))))})}; invoke(t162068, NM(5), SITE(106446), t162069, uint32_t(1)); }); });
(void)({ const Value t162070 = l_70394; ({ const Value t162071[] = {listed({element(deck3_70392, e_70396), element(top2_70393, e_70396)})}; invoke(t162070, NM(5), SITE(106447), t162071, uint32_t(1)); }); });
}
} }
for (Walk t162072(listed({Value((-w_70390)), Value(w_70390)})); t162072.next();) { Value a2_70398 = t162072.now();
{
(void)({ const Value t162073 = P14_70388; ({ const Value t162074[] = {Value((num(a2_70398) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t162075[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_70389, undefined, t162075, uint32_t(1)); })}; invoke(t162073, NM(204), SITE(106448), t162074, uint32_t(5)); }); });
(void)({ const Value t162076 = P14_70388; ({ const Value t162077[] = {listed({listed({Value((num(a2_70398) - ((14.0 * Jsign(num(a2_70398))) * (-1.0)))), Value((-8.0))}), listed({add(a2_70398, Value(((14.0 * Jsign(num(a2_70398))) * (-0.2)))), Value(13.0)}), listed({add(a2_70398, Value((Jsign(num(a2_70398)) * 26.0))), Value(18.0)}), listed({add(a2_70398, Value((Jsign(num(a2_70398)) * 30.0))), Value((-8.0))})}), ({ const Value t162078[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_70389, undefined, t162078, uint32_t(1)); })}; invoke(t162076, NM(203), SITE(106449), t162077, uint32_t(2)); }); });
(void)({ const Value t162079[] = {K_70385, P14_70388, add(a2_70398, Value((Jsign(num(a2_70398)) * 12.0))), Value(13.0), TX(2150), Value(1.0), null, Value(12.0)}; call(G.grow2_2680, undefined, t162079, uint32_t(8)); });
(void)({ const Value t162080[] = {K_70385, P14_70388, add(a2_70398, Value((Jsign(num(a2_70398)) * 20.0))), Value(17.0), TX(2187), Value(2.0), null, Value(14.0)}; call(G.grow2_2680, undefined, t162080, uint32_t(8)); });
}
}
(void)({ const Value t162081 = P14_70388; ({ const Value t162082[] = {l_70394, get(T4_70387, NM(195), SITE(106450)), Value(0.7)}; invoke(t162081, NM(205), SITE(106451), t162082, uint32_t(3)); }); });
(void)({ const Value t162083 = P14_70388; ({ const Value t162084[] = {listed({top2_70393}), ({ const Value t162085[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_70389, undefined, t162085, uint32_t(1)); }), Value(1.4)}; invoke(t162083, NM(205), SITE(106452), t162084, uint32_t(3)); }); });
(void)({ const Value t162086 = P14_70388; ({ const Value t162087[] = {listed({deck3_70392}), ({ const Value t162088[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_70389, undefined, t162088, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P14_70388, NM(191), SITE(106453))))))}; invoke(t162086, NM(205), SITE(106454), t162087, uint32_t(3)); }); });
if (less(get(get(K_70385, NM(190), SITE(106455)), NM(223), SITE(106456)), Value(0.3), 1)) {
{ double e_70399 = 0.0;
for (; (e_70399 < 2.0); (e_70399 = (e_70399 + 1.0))) {
{
double u_70400 = Jmod(num(({ double t162093 = ({ double t162090 = (num(get(K_70385, NM(94), SITE(106457))) * 0.012); (t162090 + (e_70399 * 0.37)); }); add(Value(t162093), ({ const Value t162091 = T4_70387; ({ const Value t162092[] = {Value(3.0)}; invoke(t162091, NM(97), SITE(106458), t162092, uint32_t(1)); }); })); })), 1.0); double x_70401 = ((-w_70390) + ((2.0 * w_70390) * u_70400)); Value k_70402 = ({ const Value t162094 = K_70385; ({ const Value t162095[] = {({ Value t162096 = get(i_70386, NM(72), SITE(106459)); add(t162096, Value(e_70399)); })}; invoke(t162094, NM(323), SITE(106460), t162095, uint32_t(1)); }); }); double a2_70403 = Jmin(Jmin(1.0, (u_70400 * 12.0)), ((1.0 - u_70400) * 12.0));
(void)({ const Value t162097 = P14_70388; ({ const Value t162098[] = {listed({listed({listed({Value(x_70401), Value((f11572(u_70400, K_70385) + 0.4))}), listed({Value(x_70401), Value((f11572(u_70400, K_70385) + 1.6))})})}), ({ const Value t162099 = K_70385; ({ const Value t162100[] = {({ const Value t162101 = K_70385; ({ const Value t162102[] = {get(k_70402, NM(102), SITE(106461))}; invoke(t162101, NM(1440), SITE(106462), t162102, uint32_t(1)); }); }), Value(a2_70403)}; invoke(t162099, NM(188), SITE(106463), t162100, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P14_70388, NM(191), SITE(106464))))))}; invoke(t162097, NM(205), SITE(106465), t162098, uint32_t(3)); }); });
(void)({ const Value t162103 = P14_70388; ({ const Value t162104[] = {Value(x_70401), Value((f11572(u_70400, K_70385) + 1.9)), Value(0.2), ({ const Value t162105 = K_70385; ({ const Value t162106[] = {({ const Value t162107 = K_70385; ({ const Value t162108[] = {get(k_70402, NM(104), SITE(106466))}; invoke(t162107, NM(1440), SITE(106467), t162108, uint32_t(1)); }); }), Value(a2_70403)}; invoke(t162105, NM(188), SITE(106468), t162106, uint32_t(2)); }); }), Value(false)}; invoke(t162103, NM(207), SITE(106469), t162104, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// teapickers 93430
Value w11745(const Call& c) { Globals& G = *now_; (void)c;     Value K_71576 = c[0]; Value q2_71577 = c[1]; Value T4_71578 = c[2]; 
double n3_71579 = (3.0 + double(i32((num(({ const Value t165578 = T4_71578; ({ const Value t165579[] = {Value(1.0)}; invoke(t165578, NM(97), SITE(108369), t165579, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_71580 = ({ const Value t165580[] = {K_71576, T4_71578}; call(G.at7_2782, undefined, t165580, uint32_t(2)); }); Value f3_71581 = ({ const Value t165581[] = {K_71576}; call(G.near6_1913, undefined, t165581, uint32_t(1)); });
{ double j_71582 = 0.0;
for (; (j_71582 < n3_71579); (j_71582 = (j_71582 + 1.0))) {
{
double a2_71583 = ((j_71582 - (n3_71579 / 2.0)) * 1.8);
(void)({ const Value t165583 = K_71576; ({ const Value t165584[] = {add(get(q2_71577, NM(81), SITE(108370)), Value(a2_71583)), get(q2_71577, NM(74), SITE(108371)), ({ Obj* t165585 = object(8); copyInto(t165585, ({ const Value t165586 = K_71576; ({ const Value t165587[] = {({ Value t165588 = get(q2_71577, NM(78), SITE(108372)); add(t165588, Value(j_71582)); })}; invoke(t165586, NM(323), SITE(108373), t165587, uint32_t(1)); }); })); t165585->put(NM(102), TX(7868)); t165585->put(NM(103), TX(7868)); t165585->put(NM(115), Value(2.0)); t165585->put(NM(116), TX(7033)); t165585->put(NM(84), TX(608)); t165585->put(NM(94), Value(({ double t165589 = (num(get(K_71576, NM(94), SITE(108374))) * 0.5); (t165589 + j_71582); }))); t165585->put(NM(85), Value((truthy(double(i32(j_71582) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t165585}; })}; invoke(t165583, NM(96), SITE(108375), t165584, uint32_t(3)); }); });
(void)({ const Value t165590 = P14_71580; ({ const Value t165591[] = {listed({listed({listed({Value((a2_71583 - 0.16)), Value(1.3)}), listed({Value((a2_71583 + 0.16)), Value(1.0)})})}), ({ const Value t165592[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_71581, undefined, t165592, uint32_t(1)); }), Value(1.4)}; invoke(t165590, NM(205), SITE(108376), t165591, uint32_t(3)); }); });
(void)({ const Value t165593 = P14_71580; ({ const Value t165594[] = {listed({listed({Value((a2_71583 + (truthy(double(i32(j_71582) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_71583 + (truthy(double(i32(j_71582) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_71583 + (truthy(double(i32(j_71582) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_71583 + (truthy(double(i32(j_71582) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t165595[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_71581, undefined, t165595, uint32_t(1)); })}; invoke(t165593, NM(203), SITE(108377), t165594, uint32_t(2)); }); });
}
} }
return undefined;
}
// colourOf 94812
Value w11844(const Call& c) { Globals& G = *now_; (void)c;     Value f3_71975 = c[0]; 
if (!equal(Value(kindOf(f3_71975)), TX(86))) {
return ({ const Value t166358[] = {f3_71975}; call(G.parse_2872, undefined, t166358, uint32_t(1)); });
}
Value q2_71976 = ({ const Value t166359 = G.KNOWN_2870; ({ const Value t166360[] = {f3_71975}; invoke(t166359, NM(147), SITE(108792), t166360, uint32_t(1)); }); });
if (!truthy(q2_71976)) {
{
if (less(get(G.KNOWN_2870, NM(148), SITE(108793)), Value(4000.0), 1)) {
(void)({ const Value t166361 = G.KNOWN_2870; invoke(t166361, NM(149), SITE(108794), nullptr, uint32_t(0)); });
}
(void)({ const Value t166362 = G.KNOWN_2870; ({ const Value t166363[] = {f3_71975, (q2_71976 = ({ const Value t166364[] = {f3_71975}; call(G.parse_2872, undefined, t166364, uint32_t(1)); }))}; invoke(t166362, NM(150), SITE(108795), t166363, uint32_t(2)); }); });
}
}
return q2_71976;
}
// bent 95155
Value w11872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72093 = c[0]; 
return Value(!(({ Value t166581 = element(a2_72093, 1.0); less(t166581, Value((num(element(a2_72093, 0.0)) * 1.11)), 1); }) && ({ Value t166582 = element(a2_72093, 1.0); less(t166582, Value((num(element(a2_72093, 2.0)) * 1.25)), 1); })));
}
// function 95592
Value w11899(const Call& c) { (void)c;   const Value G14_72181 = c.fn->held_()[0]; const Value F6_72176 = c.fn->held_()[1];  Value q2_72205 = c[0]; Value i_72206 = c[1]; 
return ({ double t166806 = Jmax(num(q2_72205), num(element(G14_72181, i_72206))); add(Value(t166806), get(F6_72176, NM(603), SITE(109168))); });
}
// function 95628
Value w11912(const Call& c) { (void)c;   const double k_72252 = num(c.fn->held_()[0]);  Value v_72253 = c[0]; 
return Value((num(v_72253) * k_72252));
}
// florida 96256
Value w11958(const Call& c) { Globals& G = *now_; (void)c;     Value R3_72567 = c[0]; 
return ({ Arr* t167240 = array(2); spread(t167240, (truthy(get(R3_72567, NM(2825), SITE(109469))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t167240, (truthy(get(R3_72567, NM(1531), SITE(109470))) ? G.FARS_2941 : Value(array()))); Value{t167240}; });
}
// stone 96353
Value w11974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_72612 = c[0]; 
return ({ const Value t167350 = self; ({ const Value t167351[] = {TX(78), pick7_72612, Value(function(w11975, "", 2, {}, 2)), Value(2.7)}; invoke(t167350, NM(1564), SITE(109548), t167351, uint32_t(4)); }); });
}
// function 96585
Value w12006(const Call& c) { (void)c;   const Value a2_72786 = c.fn->held_()[0]; const Value b_72787 = c.fn->held_()[1];  Value h4_72797 = c[0]; 
return Value((({ Value t167697 = get(h4_72797, NM(169), SITE(109810)); less(t167697, Value((num(a2_72786) - 60.0)), 1); }) && ({ Value t167698 = get(h4_72797, NM(100), SITE(109811)); less(t167698, add(b_72787, Value(60.0)), 0); })));
}
// function 96741
Value w12045(const Call& c) { (void)c;   const Value P14_72970 = c.fn->held_()[0]; Box* j_72973 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_72977 = c[0]; 
return element(({ Value t168009 = ({ const Value t168008[] = {f3_72977}; call(P14_72970, undefined, t168008, uint32_t(1)); }); element(t168009, add(j_72973->v, Value(1.0))); }), 0.0);
}
// function 96790
Value w12073(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_73038 = c.fn->held_()[0]; const Value h4_73020 = c.fn->held_()[1]; const Value F6_73025 = c.fn->held_()[2]; const Value side7_73046 = c.fn->held_()[3];  Value s2_73049 = c[0]; 
return ({ const Value t168236 = lats_73038; ({ const Value t168237[] = {Value(function(w12074, "", 1, {h4_73020, F6_73025, s2_73049, side7_73046, self}, 2))}; invoke(t168236, NM(41), SITE(110127), t168237, uint32_t(1)); }); });
}
// V3 96826
Value f12082(Value o_73115, Value y03_73116, double T4_73117, double u_73118, Value h4_73020, double into2_73112, Value F6_73025, Value s2_73090, Value pt_73026) { Globals& G = *now_; 
Value y_73119 = ({ const Value t168269[] = {y03_73116, Value(T4_73117), Value(u_73118)}; call(G.mix_26, undefined, t168269, uint32_t(3)); }); double e_73120 = (({ double t168273 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t168270[] = {get(h4_73020, NM(72), SITE(110135)), Value(76.0), Value(((num(o_73115) / 11.0) + 50.0)), Value(((num(y_73119) / 9.0) + ((into2_73112 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_30, undefined, t168270, uint32_t(4)); }))))) * 5.0); (t168273 * num(({ const Value t168271[] = {Value(({ Value t168272 = add(o_73115, Value(2.3)); Jhypot(num(t168272), (num(y_73119) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_28, undefined, t168271, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_73118) * 5.0))); Value g2_73121 = ({ const Value t168274[] = {add(s2_73090, Value((into2_73112 * e_73120)))}; call(F6_73025, undefined, t168274, uint32_t(1)); });
return listed({({ const Value t168275[] = {g2_73121, o_73115, y_73119}; call(pt_73026, undefined, t168275, uint32_t(3)); }), listed({add(o_73115, Value(e_73120)), y_73119}), Value(e_73120)});
}
// function 97115
Value w12149(const Call& c) { (void)c;   const Value o_73504 = c.fn->held_()[0]; const Value e_73513 = c.fn->held_()[1];  Value f3_73517 = c[0]; 
return add(({ const Value t168752[] = {f3_73517}; call(o_73504, undefined, t168752, uint32_t(1)); }), e_73513);
}
// isle 97264
Value w12213(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73784 = c[0]; Value h4_73785 = c[1]; Value Q_73786 = c[2]; Value l_73787 = c[3]; const Value t169026 = c[4]; needObject(t169026); Value X_73788 = get(t169026, NM(76), SITE(110599)); Value z_73789 = get(t169026, NM(74), SITE(110600)); Value wd_73790 = get(t169026, NM(32), SITE(110601)); Value a2_73791 = c[5]; Value b_73792 = c[6]; 
Value s2_73793 = ({ const Value t169027 = Q_73786; ({ const Value t169028[] = {X_73788}; invoke(t169027, NM(81), SITE(110602), t169028, uint32_t(1)); }); }); const Value t169029 = k_73784; needObject(t169029); Value L2_73794 = get(t169029, NM(190), SITE(110603)); Value F6_73795 = get(t169029, NM(247), SITE(110604)); Value pt_73796 = get(t169029, NM(2903), SITE(110605));
if ((less(s2_73793, a2_73791, 0) || less(s2_73793, b_73792, 3))) {
return undefined;
}
Value f3_73797 = ({ const Value t169030[] = {s2_73793}; call(F6_73795, undefined, t169030, uint32_t(1)); }); Value o_73798 = ({ const Value t169031 = self; ({ const Value t169032[] = {get(Q_73786, NM(77), SITE(110606)), f3_73797, z_73789}; invoke(t169031, NM(367), SITE(110607), t169032, uint32_t(3)); }); }); double g_73800 = ({ Value t169035 = ({ const Value t169033 = Q_73786; ({ const Value t169034[] = {X_73788}; invoke(t169033, NM(336), SITE(110608), t169034, uint32_t(1)); }); }); (num(t169035) - num(get(f3_73797, NM(176), SITE(110609)))); });
{ double e_73806 = 0.0;
for (; (e_73806 < 20.0); (e_73806 = (e_73806 + 1.0))) {
{
double p_73807 = ((e_73806 / 20.0) * 6.2832); double q2_73808 = (((e_73806 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t169037 = L2_73794; ({ const Value t169038[] = {f12214(p_73807, 1.0, (g_73800 - 2.8), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), f12214(q2_73808, 1.0, (g_73800 - 2.8), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), f12214(q2_73808, 0.93, (g_73800 + 0.2), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), f12214(p_73807, 0.93, (g_73800 + 0.2), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(2911), SITE(110610))}; invoke(t169037, NM(1588), SITE(110611), t169038, uint32_t(6)); }); });
(void)({ const Value t169039 = L2_73794; ({ const Value t169040[] = {f12214(p_73807, 0.93, (g_73800 + 0.2), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), f12214(q2_73808, 0.93, (g_73800 + 0.2), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), f12214(q2_73808, 0.86, (g_73800 + 0.4), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), f12214(p_73807, 0.86, (g_73800 + 0.4), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(2911), SITE(110612))}; invoke(t169039, NM(1588), SITE(110613), t169040, uint32_t(6)); }); });
(void)({ const Value t169041 = L2_73794; ({ const Value t169042[] = {f12214(p_73807, 0.86, (g_73800 + 0.4), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), f12214(q2_73808, 0.86, (g_73800 + 0.4), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), f12214(0.0, 0.0, (g_73800 + 0.4), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), f12214(0.0, 0.0, (g_73800 + 0.4), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t169041, NM(1588), SITE(110614), t169042, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 97318
Value w12221(const Call& c) { (void)c;   Box* d_73827 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_73828 = c[0]; 
(void)(d_73827->v = get(get(K_73828, NM(190), SITE(110670)), NM(179), SITE(110671)));
return Value(1.0);
}
// one7 97538
Value f12243(Value c3_73935, double n4_73936, Value d_73929) { Globals& G = *now_; 
(void)({ Value t169363 = get(c3_73935, NM(1461), SITE(110979)); ({ const Value t169362 = get(d_73929, NM(736), SITE(110978)); set(t169363, NM(51), t169362, SITE(110980)); t169362; }); });
(void)({ Value t169365 = get(c3_73935, NM(1461), SITE(110982)); ({ const Value t169364 = get(d_73929, NM(176), SITE(110981)); set(t169365, NM(338), t169364, SITE(110983)); t169364; }); });
(void)({ const Value t169366 = c3_73935; ({ const Value t169367[] = {get(d_73929, NM(524), SITE(110984)), Value(0.0), Value(0.0), Value((-num(get(d_73929, NM(524), SITE(110985))))), Value(({ double t169368 = (-num(element(get(d_73929, NM(204), SITE(110986)), 0.0))); (t169368 * num(get(d_73929, NM(524), SITE(110987)))); })), Value(({ Value t169369 = element(get(d_73929, NM(204), SITE(110988)), 3.0); (num(t169369) * num(get(d_73929, NM(524), SITE(110989)))); }))}; invoke(t169366, NM(1008), SITE(110990), t169367, uint32_t(6)); }); });
{ try {
(void)({ const Value t169371 = d_73929; ({ const Value t169372[] = {({ const Value t169373[] = {c3_73935, Value(n4_73936), Value((1.0 / num(get(d_73929, NM(524), SITE(110991)))))}; construct(G.Brush_2367, t169373, uint32_t(3)); })}; invoke(t169371, NM(229), SITE(110992), t169372, uint32_t(1)); }); });
}
 catch (Thrown& t169370) { (void)t169370; 
} }
return undefined;
}
// v 97665
Value w12271(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_74090 = c.fn->held_()[0];  Value h4_74101 = c[0]; 
return Value(({ Value t169531 = ({ Value t169530 = get(d_74090, NM(33), SITE(111137)); add(t169530, Value(({ double t169529 = (num(element(get(d_74090, NM(204), SITE(111138)), 3.0)) - num(h4_74101)); (t169529 * num(get(d_74090, NM(524), SITE(111139)))); }))); }); (num(t169531) / num(get(self, NM(2915), SITE(111140)))); }));
}
// clamp9 99036
Value w12329(const Call& c) { (void)c;     Value x_74253 = c[0]; Value t169808 = c[1]; if (t169808.undef()) t169808 = Value(0.0); Value a2_74254 = t169808; Value t169809 = c[2]; if (t169809.undef()) t169809 = Value(1.0); Value b_74255 = t169809; 
return (less(x_74253, a2_74254, 0) ? a2_74254 : (less(x_74253, b_74255, 1) ? b_74255 : x_74253));
}
// bi 99284
Value w12345(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// nose 103077
Value w12687(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76075 = c[0]; 
(void)f4036(P14_76075, TX(8026), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t173716 = P14_76075; ({ const Value t173717[] = {({ const Value t173718[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov_3163, undefined, t173718, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.8)}; invoke(t173716, NM(1709), SITE(114745), t173717, uint32_t(4)); }); });
(void)({ const Value t173719 = P14_76075; ({ const Value t173720[] = {TX(1711), TX(8027)}; invoke(t173719, NM(217), SITE(114746), t173720, uint32_t(2)); }); });
Value d_76076 = ({ const Value t173721[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan_3164, undefined, t173721, uint32_t(7)); });
(void)({ const Value t173722[] = {P14_76075, d_76076, Value(55.0), Value(65.0)}; call(G.hole2_3187, undefined, t173722, uint32_t(4)); });
(void)({ const Value t173723[] = {P14_76075, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_3186, undefined, t173723, uint32_t(6)); });
(void)({ const Value t173724[] = {P14_76075, ({ const Value t173725[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan_3164, undefined, t173725, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_3187, undefined, t173724, uint32_t(4)); });
(void)({ const Value t173726 = P14_76075; ({ const Value t173727[] = {({ const Value t173728[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov_3163, undefined, t173728, uint32_t(4)); }), TX(1408)}; invoke(t173726, NM(169), SITE(114747), t173727, uint32_t(2)); }); });
(void)f4048(P14_76075, 66.0, 32.0, 3.5);
return undefined;
}
// rungs 103519
Value w12721(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76144 = c[0]; Value x02_76145 = c[1]; Value x12_76146 = c[2]; Value y02_76147 = c[3]; Value y12_76148 = c[4]; Value t174094 = c[5]; if (t174094.undef()) t174094 = Value(6.0); Value n3_76149 = t174094; Value t174095 = c[6]; if (t174095.undef()) t174095 = TX(2336); Value col_76150 = t174095; 
for (Walk t174096(listed({x02_76145, x12_76146})); t174096.next();) { Value x_76151 = t174096.now();
(void)({ const Value t174097 = P14_76144; ({ const Value t174098[] = {glue({TX(2295), x_76151, TX(25), y02_76147, TX(2296), x_76151, TX(25), y12_76148}), Value(2.4), col_76150, Value(1.0)}; invoke(t174097, NM(156), SITE(114858), t174098, uint32_t(4)); }); });
}
{ double i_76152 = 0.0;
for (; less(Value(i_76152), n3_76149, 0); (i_76152 = (i_76152 + 1.0))) {
{
Value y_76153 = ({ const Value t174100[] = {({ const Value t174101[] = {y02_76147, y12_76148, Value(((i_76152 + 0.5) / num(n3_76149)))}; call(G.I_3160, undefined, t174101, uint32_t(3)); })}; call(G.N4_3159, undefined, t174100, uint32_t(1)); });
(void)({ const Value t174102 = P14_76144; ({ const Value t174103[] = {glue({TX(2295), x02_76145, TX(25), y_76153, TX(2296), x12_76146, TX(25), y_76153}), Value(1.9), col_76150, Value(1.0)}; invoke(t174102, NM(156), SITE(114859), t174103, uint32_t(4)); }); });
(void)({ const Value t174104 = P14_76144; ({ const Value t174105[] = {glue({TX(2295), x02_76145, TX(25), Value((num(y_76153) - 1.0)), TX(2296), x12_76146, TX(25), Value((num(y_76153) - 1.0))}), Value(0.5), TX(1408), Value(0.5)}; invoke(t174104, NM(156), SITE(114860), t174105, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 103580
Value w12726(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76171 = c.fn->held_()[0];   
return ({ const Value t174157 = P14_76171; ({ const Value t174158[] = {({ const Value t174159[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx_3162, undefined, t174159, uint32_t(4)); }), TX(1408), Value(0.55)}; invoke(t174157, NM(154), SITE(114876), t174158, uint32_t(3)); }); });
}
// back 104350
Value w12780(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76300 = c[0]; 
(void)({ const Value t175080 = P14_76300; ({ const Value t175081[] = {({ const Value t175082[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx_3162, undefined, t175082, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.8)}; invoke(t175080, NM(156), SITE(115127), t175081, uint32_t(4)); }); });
(void)({ const Value t175083 = P14_76300; ({ const Value t175084[] = {({ const Value t175085[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx_3162, undefined, t175085, uint32_t(5)); }), TX(2304)}; invoke(t175083, NM(169), SITE(115128), t175084, uint32_t(2)); }); });
(void)({ const Value t175086[] = {P14_76300, Value(20.0), Value(104.0), Value(36.0), TX(2318)}; call(G.spare_3208, undefined, t175086, uint32_t(5)); });
(void)({ const Value t175087[] = {P14_76300, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(8117), Value(true), Value(1.2), TX(2304)}; call(G.lam_5878, undefined, t175087, uint32_t(6)); });
(void)({ const Value t175088 = P14_76300; ({ const Value t175089[] = {({ const Value t175090[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx_3162, undefined, t175090, uint32_t(5)); }), TX(2304)}; invoke(t175088, NM(154), SITE(115129), t175089, uint32_t(2)); }); });
(void)({ const Value t175091[] = {P14_76300, Value(92.0), TX(1685), Value((-46.0))}; call(G.plate3_5882, undefined, t175091, uint32_t(4)); });
(void)({ const Value t175092 = P14_76300; ({ const Value t175093[] = {({ const Value t175094[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx_3162, undefined, t175094, uint32_t(5)); }), TX(2317), Value(0.8)}; invoke(t175092, NM(154), SITE(115130), t175093, uint32_t(3)); }); });
(void)({ const Value t175095 = P14_76300; ({ const Value t175096[] = {TX(8126), Value(2.6), TX(2304), Value(1.0)}; invoke(t175095, NM(156), SITE(115131), t175096, uint32_t(4)); }); });
(void)({ const Value t175097[] = {P14_76300, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_3177, undefined, t175097, uint32_t(4)); });
return undefined;
}
// first 105057
Value w12840(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76417 = c[0]; 
(void)({ const Value t175862[] = {P14_76417, Value(118.0), Value(122.0)}; call(G.deck2_3246, undefined, t175862, uint32_t(3)); });
return undefined;
}
// leg 106366
Value w12937(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76660 = c[0]; Value h4_76661 = c[1]; Value k_76662 = c[2]; Value f3_76663 = c[3]; Value col_76664 = c[4]; Value t177177 = c[5]; if (t177177.undef()) t177177 = Value(15.0); Value w_76665 = t177177; Value t177178 = c[6]; if (t177178.undef()) t177178 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_76666 = t177178; 
(void)({ const Value t177179 = P14_76660; ({ const Value t177180[] = {glue({TX(2295), element(f3_76663, 0.0), TX(25), add(element(f3_76663, 1.0), Value(5.0)), TX(2296), element(k_76662, 0.0), TX(25), element(k_76662, 1.0)}), Value((num(w_76665) * 0.82)), col_76664, Value(1.0)}; invoke(t177179, NM(1709), SITE(115756), t177180, uint32_t(4)); }); });
(void)({ const Value t177181 = P14_76660; ({ const Value t177182[] = {glue({TX(2295), element(h4_76661, 0.0), TX(25), element(h4_76661, 1.0), TX(2296), element(k_76662, 0.0), TX(25), element(k_76662, 1.0)}), w_76665, col_76664, Value(1.0)}; invoke(t177181, NM(1709), SITE(115757), t177182, uint32_t(4)); }); });
(void)({ const Value t177183 = P14_76660; ({ const Value t177184[] = {glue({TX(2295), ({ Value t177185 = element(f3_76663, 0.0); add(t177185, Value((num(w_76665) * 0.2))); }), TX(25), add(element(f3_76663, 1.0), Value(6.0)), TX(2296), ({ Value t177186 = element(k_76662, 0.0); add(t177186, Value((num(w_76665) * 0.22))); }), TX(25), element(k_76662, 1.0), TX(2296), ({ Value t177187 = element(h4_76661, 0.0); add(t177187, Value((num(w_76665) * 0.2))); }), TX(25), add(element(h4_76661, 1.0), Value(2.0))}), Value((num(w_76665) * 0.3)), TX(1408), Value(0.22)}; invoke(t177183, NM(1709), SITE(115758), t177184, uint32_t(4)); }); });
(void)({ const Value t177188 = P14_76660; ({ const Value t177189[] = {({ const Value t177190[] = {Value((num(element(f3_76663, 0.0)) - 5.0)), Value((num(element(f3_76663, 1.0)) - 4.0)), add(element(f3_76663, 0.0), Value(6.0)), add(element(f3_76663, 1.0), Value(7.0)), Value(3.4)}; call(G.bx_3162, undefined, t177190, uint32_t(5)); }), shoe_76666}; invoke(t177188, NM(169), SITE(115759), t177189, uint32_t(2)); }); });
return undefined;
}
// trunk2 106377
Value w12939(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76674 = c[0]; Value y02_76675 = c[1]; Value y12_76676 = c[2]; Value x02_76677 = c[3]; Value x12_76678 = c[4]; Value col_76679 = c[5]; 
Value d_76680 = glue({TX(2295), Value((-num(x02_76677))), TX(25), y02_76675, TX(2312), Value(((-num(x02_76677)) * 0.9)), TX(25), ({ const Value t177203[] = {y02_76675, y12_76676, Value(0.35)}; call(G.I_3160, undefined, t177203, uint32_t(3)); }), TX(183), Value(((-num(x12_76678)) * 0.86)), TX(25), ({ const Value t177204[] = {y02_76675, y12_76676, Value(0.5)}; call(G.I_3160, undefined, t177204, uint32_t(3)); }), TX(183), Value((-num(x12_76678))), TX(25), Value((num(y12_76676) - 9.0)), TX(2312), Value(((-num(x12_76678)) * 0.96)), TX(25), Value((num(y12_76676) - 1.0)), TX(183), Value(((-num(x12_76678)) * 0.5)), TX(25), add(y12_76676, Value(2.0)), TX(2344), add(y12_76676, Value(4.0)), TX(2312), Value((num(x12_76678) * 0.5)), TX(25), add(y12_76676, Value(2.0)), TX(183), Value((num(x12_76678) * 0.96)), TX(25), Value((num(y12_76676) - 1.0)), TX(183), x12_76678, TX(25), Value((num(y12_76676) - 9.0)), TX(2312), Value((num(x12_76678) * 0.86)), TX(25), ({ const Value t177205[] = {y02_76675, y12_76676, Value(0.5)}; call(G.I_3160, undefined, t177205, uint32_t(3)); }), TX(183), Value((num(x02_76677) * 0.9)), TX(25), ({ const Value t177206[] = {y02_76675, y12_76676, Value(0.35)}; call(G.I_3160, undefined, t177206, uint32_t(3)); }), TX(183), x02_76677, TX(25), y02_76675, TX(2297)});
(void)({ const Value t177207 = P14_76674; ({ const Value t177208[] = {d_76680, col_76679}; invoke(t177207, NM(154), SITE(115763), t177208, uint32_t(2)); }); });
(void)({ const Value t177209 = P14_76674; ({ const Value t177210[] = {d_76680, y02_76675, add(y12_76676, Value(4.0)), listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(0.5), TX(1408), Value(0.08)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t177209, NM(192), SITE(115764), t177210, uint32_t(4)); }); });
(void)({ const Value t177211 = P14_76674; ({ const Value t177212[] = {d_76680, Value((-num(x12_76678))), x12_76678, listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(0.25), TX(1408), Value(0.0)}), listed({Value(0.75), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.34)})})}; invoke(t177211, NM(1708), SITE(115765), t177212, uint32_t(4)); }); });
return d_76680;
}
// nose 107011
Value w12973(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76793 = c[0]; 
(void)({ const Value t178104 = P14_76793; ({ const Value t178105[] = {({ const Value t178106[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3162, undefined, t178106, uint32_t(5)); }), TX(2349), Value(0.8)}; invoke(t178104, NM(154), SITE(116082), t178105, uint32_t(3)); }); });
(void)f4035(P14_76793, TX(166), Value(54.0), 74.0, 11.0, TX(2336), undefined);
(void)f4035(P14_76793, TX(1711), Value(54.0), 54.0, 4.6, TX(2304), undefined);
(void)({ const Value t178107 = P14_76793; ({ const Value t178108[] = {({ const Value t178109[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan_3164, undefined, t178109, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.7)}; invoke(t178107, NM(156), SITE(116083), t178108, uint32_t(4)); }); });
(void)({ const Value t178110 = P14_76793; ({ const Value t178111[] = {({ const Value t178112[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx_3162, undefined, t178112, uint32_t(5)); }), TX(2304)}; invoke(t178110, NM(154), SITE(116084), t178111, uint32_t(2)); }); });
(void)({ const Value t178113[] = {P14_76793, Value(29.0), Value(42.0), TX(2318), Value(73.0), Value(66.0)}; call(G.bump2_5881, undefined, t178113, uint32_t(6)); });
return undefined;
}
// nose 107040
Value w12977(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76797 = c[0]; 
(void)f4086(P14_76797, Value(1.0));
(void)({ const Value t178127[] = {P14_76797, TX(166), ({ const Value t178128[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3162, undefined, t178128, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178127, uint32_t(3)); });
(void)({ const Value t178129[] = {P14_76797, TX(1711), ({ const Value t178130[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3162, undefined, t178130, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178129, uint32_t(3)); });
return undefined;
}
// nose 107120
Value w12986(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76809 = c[0]; 
(void)({ Value t178211 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f4056(P14_76809, t178211, TX(35), made(SHAPE(1884), {Value(120.0), Value(0.01), Value(0.0), Value(0.8), Value(0.0), Value(2.4)})); });
(void)({ const Value t178212 = P14_76809; ({ const Value t178213[] = {({ const Value t178214[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_3161, undefined, t178214, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t178212, NM(1710), SITE(116110), t178213, uint32_t(4)); }); });
(void)({ const Value t178215[] = {P14_76809, TX(166), ({ const Value t178216[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_3161, undefined, t178216, uint32_t(4)); })}; call(G.strip2_3279, undefined, t178215, uint32_t(3)); });
(void)({ const Value t178217[] = {P14_76809, TX(1711), ({ const Value t178218[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx_3162, undefined, t178218, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178217, uint32_t(3)); });
(void)({ const Value t178219 = P14_76809; ({ const Value t178220[] = {({ const Value t178221[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx_3162, undefined, t178221, uint32_t(5)); }), TX(2349)}; invoke(t178219, NM(154), SITE(116111), t178220, uint32_t(2)); }); });
return undefined;
}
// face 107347
Value w13004(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76861 = c[0]; 
(void)f4089(P14_76861);
(void)({ const Value t178426 = P14_76861; ({ const Value t178427[] = {({ const Value t178428[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3162, undefined, t178428, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178426, NM(154), SITE(116175), t178427, uint32_t(3)); }); });
return undefined;
}
// rear 112913
Value w13265(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78225 = c[0]; 
Value D9_78226 = ({ const Value t189090[] = {G.B21_3384}; call(G.sym_3368, undefined, t189090, uint32_t(1)); });
(void)({ const Value t189091 = P14_78225; ({ const Value t189092[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t189091, NM(513), SITE(119818), t189092, uint32_t(3)); }); });
(void)({ const Value t189093[] = {P14_78225, Value(128.0), Value(13.0), Value(30.0)}; call(G.under5_3374, undefined, t189093, uint32_t(4)); });
(void)({ const Value t189094 = P14_78225; ({ const Value t189095[] = {D9_78226}; invoke(t189094, NM(154), SITE(119819), t189095, uint32_t(1)); }); });
(void)({ const Value t189096[] = {P14_78225, D9_78226, Value(89.8), Value(23.0), Value(144.2)}; call(G.round11_3372, undefined, t189096, uint32_t(5)); });
(void)({ const Value t189097[] = {P14_78225, D9_78226, Value(54.0), Value(62.0), Value(68.0), TX(1339), Value(0.5)}; call(G.band4_3373, undefined, t189097, uint32_t(7)); });
(void)({ const Value t189098[] = {P14_78225, D9_78226, Value(33.0), Value(45.0), Value(57.0), TX(1400), Value(0.3)}; call(G.band4_3373, undefined, t189098, uint32_t(7)); });
Value W6_78227 = TX(10336);
(void)({ const Value t189099[] = {P14_78225, W6_78227, TX(10337), Value(103.0), Value(132.0), listed({listed({Value(33.0), Value(109.0), Value(22.0), Value(12.0)}), listed({Value(33.0), Value(121.0), Value(21.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t189099, uint32_t(6)); });
(void)({ const Value t189100 = P14_78225; ({ const Value t189101[] = {W6_78227, Value(0.45), TX(2299), Value(0.7)}; invoke(t189100, NM(156), SITE(119820), t189101, uint32_t(4)); }); });
Value S37_78228 = TX(10338);
(void)({ const Value t189102 = P14_78225; ({ const Value t189103[] = {S37_78228}; invoke(t189102, NM(154), SITE(119821), t189103, uint32_t(1)); }); });
(void)({ const Value t189104 = P14_78225; ({ const Value t189105[] = {S37_78228, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.4), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t189104, NM(192), SITE(119822), t189105, uint32_t(4)); }); });
(void)({ const Value t189106 = P14_78225; ({ const Value t189107[] = {TX(10339), Value(0.5), TX(2299), Value(0.8)}; invoke(t189106, NM(156), SITE(119823), t189107, uint32_t(4)); }); });
(void)({ const Value t189108 = P14_78225; ({ const Value t189109[] = {TX(1405), TX(10340), TX(8024)}; invoke(t189108, NM(217), SITE(119824), t189109, uint32_t(3)); }); });
(void)({ const Value t189110 = P14_78225; ({ const Value t189111[] = {({ const Value t189112[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_3370, undefined, t189112, uint32_t(4)); }), TX(1408)}; invoke(t189110, NM(154), SITE(119825), t189111, uint32_t(2)); }); });
(void)({ const Value t189113 = P14_78225; ({ const Value t189114[] = {TX(10341), Value(1.2), TX(1408), Value(1.0)}; invoke(t189113, NM(156), SITE(119826), t189114, uint32_t(4)); }); });
(void)({ const Value t189115 = P14_78225; ({ const Value t189116[] = {TX(10342), Value(0.8), TX(1408), Value(1.0)}; invoke(t189115, NM(156), SITE(119827), t189116, uint32_t(4)); }); });
(void)({ const Value t189117 = P14_78225; ({ const Value t189118[] = {TX(10343), TX(2304)}; invoke(t189117, NM(154), SITE(119828), t189118, uint32_t(2)); }); });
(void)({ const Value t189119 = P14_78225; ({ const Value t189120[] = {TX(10344), Value(0.55), TX(2299), Value(0.85)}; invoke(t189119, NM(1709), SITE(119829), t189120, uint32_t(4)); }); });
(void)({ const Value t189121 = P14_78225; ({ const Value t189122[] = {TX(10345), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t189121, NM(1710), SITE(119830), t189122, uint32_t(4)); }); });
(void)({ const Value t189123 = P14_78225; ({ const Value t189124[] = {TX(10346), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t189123, NM(1710), SITE(119831), t189124, uint32_t(4)); }); });
(void)({ const Value t189125 = P14_78225; ({ const Value t189126[] = {({ const Value t189127[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_3370, undefined, t189127, uint32_t(3)); }), TX(2318)}; invoke(t189125, NM(154), SITE(119832), t189126, uint32_t(2)); }); });
(void)({ const Value t189128 = P14_78225; ({ const Value t189129[] = {({ const Value t189130[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_3370, undefined, t189130, uint32_t(3)); }), TX(1408)}; invoke(t189128, NM(154), SITE(119833), t189129, uint32_t(2)); }); });
(void)({ const Value t189131 = P14_78225; ({ const Value t189132[] = {({ const Value t189133[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_3370, undefined, t189133, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.9)}; invoke(t189131, NM(156), SITE(119834), t189132, uint32_t(4)); }); });
Value L2_78229 = TX(10347);
(void)({ const Value t189134 = P14_78225; ({ const Value t189135[] = {L2_78229, TX(1408)}; invoke(t189134, NM(169), SITE(119835), t189135, uint32_t(2)); }); });
(void)({ const Value t189136 = P14_78225; ({ const Value t189137[] = {TX(23), TX(10348), listed({Value(112.0), Value(14.0), Value(18.0)})}; invoke(t189136, NM(217), SITE(119836), t189137, uint32_t(3)); }); });
(void)({ const Value t189138 = P14_78225; ({ const Value t189139[] = {TX(10349), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t189138, NM(169), SITE(119837), t189139, uint32_t(2)); }); });
(void)({ const Value t189140 = P14_78225; ({ const Value t189141[] = {TX(10350), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t189140, NM(169), SITE(119838), t189141, uint32_t(2)); }); });
(void)({ const Value t189142 = P14_78225; ({ const Value t189143[] = {TX(1711), TX(10351), listed({Value(92.0), Value(16.0), Value(18.0)})}; invoke(t189142, NM(217), SITE(119839), t189143, uint32_t(3)); }); });
(void)({ const Value t189144 = P14_78225; ({ const Value t189145[] = {TX(2329), TX(10352), listed({Value(84.0), Value(22.0), Value(24.0)})}; invoke(t189144, NM(217), SITE(119840), t189145, uint32_t(3)); }); });
(void)({ const Value t189146 = P14_78225; ({ const Value t189147[] = {TX(10353), Value(0.7), TX(1408), Value(1.0)}; invoke(t189146, NM(1709), SITE(119841), t189147, uint32_t(4)); }); });
(void)({ const Value t189148 = P14_78225; ({ const Value t189149[] = {L2_78229, Value(0.45), TX(2299), Value(0.8)}; invoke(t189148, NM(1709), SITE(119842), t189149, uint32_t(4)); }); });
(void)({ const Value t189150 = P14_78225; ({ const Value t189151[] = {TX(10354), Value(0.4), TX(2299), Value(0.45)}; invoke(t189150, NM(1709), SITE(119843), t189151, uint32_t(4)); }); });
Value N8_78230 = TX(10355);
(void)({ const Value t189152 = P14_78225; ({ const Value t189153[] = {N8_78230, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(1400), Value(0.15)}), listed({Value(0.7), TX(1400), Value(0.45)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t189152, NM(192), SITE(119844), t189153, uint32_t(4)); }); });
(void)({ const Value t189154 = P14_78225; ({ const Value t189155[] = {({ const Value t189156[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box6_3371, undefined, t189156, uint32_t(5)); }), TX(1408)}; invoke(t189154, NM(154), SITE(119845), t189155, uint32_t(2)); }); });
(void)({ const Value t189157 = P14_78225; ({ const Value t189158[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t189157, NM(542), SITE(119846), t189158, uint32_t(4)); }); });
(void)({ const Value t189159 = P14_78225; ({ const Value t189160[] = {TX(142), TX(10356), TX(8024)}; invoke(t189159, NM(217), SITE(119847), t189160, uint32_t(3)); }); });
Value U2_78231 = TX(10357);
(void)({ const Value t189161 = P14_78225; ({ const Value t189162[] = {U2_78231, TX(2304)}; invoke(t189161, NM(154), SITE(119848), t189162, uint32_t(2)); }); });
(void)({ const Value t189163 = P14_78225; ({ const Value t189164[] = {U2_78231, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.7), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t189163, NM(192), SITE(119849), t189164, uint32_t(4)); }); });
(void)({ const Value t189165 = P14_78225; ({ const Value t189166[] = {TX(10358), TX(1408)}; invoke(t189165, NM(154), SITE(119850), t189166, uint32_t(2)); }); });
{ double x_78232 = (-40.0);
for (; (x_78232 <= 40.0); (void)(x_78232 = (x_78232 + 4.0))) {
(void)({ const Value t189168 = P14_78225; ({ const Value t189169[] = {glue({TX(2295), Value(x_78232), TX(10359)}), Value(0.4), TX(2318), Value(0.5)}; invoke(t189168, NM(156), SITE(119851), t189169, uint32_t(4)); }); });
} }
(void)({ const Value t189170 = P14_78225; ({ const Value t189171[] = {U2_78231, Value(0.4), TX(2299), Value(0.6)}; invoke(t189170, NM(156), SITE(119852), t189171, uint32_t(4)); }); });
(void)({ const Value t189172 = P14_78225; ({ const Value t189173[] = {Value(57.0), Value(25.6), Value(5.4)}; invoke(t189172, NM(709), SITE(119853), t189173, uint32_t(3)); }); });
(void)({ const Value t189174 = P14_78225; ({ const Value t189175[] = {({ const Value t189176[] = {Value(57.0), Value(25.6), Value(5.0)}; call(G.ell_3370, undefined, t189176, uint32_t(3)); }), Value(0.8), TX(1407), Value(0.9)}; invoke(t189174, NM(1709), SITE(119854), t189175, uint32_t(4)); }); });
return undefined;
}
// front 112963
Value w13266(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78233 = c[0]; 
Value D9_78234 = ({ const Value t189177[] = {G.F21_3385}; call(G.sym_3368, undefined, t189177, uint32_t(1)); });
(void)({ const Value t189178 = P14_78233; ({ const Value t189179[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t189178, NM(513), SITE(119855), t189179, uint32_t(3)); }); });
(void)({ const Value t189180 = P14_78233; ({ const Value t189181[] = {D9_78234}; invoke(t189180, NM(154), SITE(119856), t189181, uint32_t(1)); }); });
(void)({ const Value t189182[] = {P14_78233, D9_78234, Value(89.6), Value(19.0), Value(144.2)}; call(G.round11_3372, undefined, t189182, uint32_t(5)); });
Value W6_78235 = TX(10360);
(void)({ const Value t189183[] = {P14_78233, W6_78235, TX(10361), Value(95.0), Value(136.0), listed({listed({Value(36.0), Value(115.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3375, undefined, t189183, uint32_t(6)); });
(void)({ const Value t189184 = P14_78233; ({ const Value t189185[] = {({ const Value t189186[] = {Value(0.0), Value(130.0), Value(22.0), Value(6.0), Value(1.6)}; call(G.box6_3371, undefined, t189186, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t189184, NM(154), SITE(119857), t189185, uint32_t(3)); }); });
(void)({ const Value t189187 = P14_78233; ({ const Value t189188[] = {TX(10362), Value(0.9), TX(1408), Value(1.0)}; invoke(t189187, NM(156), SITE(119858), t189188, uint32_t(4)); }); });
(void)({ const Value t189189 = P14_78233; ({ const Value t189190[] = {TX(10363), Value(0.9), TX(1408), Value(1.0)}; invoke(t189189, NM(156), SITE(119859), t189190, uint32_t(4)); }); });
Value N8_78236 = TX(10364);
(void)({ const Value t189191 = P14_78233; ({ const Value t189192[] = {N8_78236, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.16)})})}; invoke(t189191, NM(192), SITE(119860), t189192, uint32_t(4)); }); });
(void)({ const Value t189193 = P14_78233; ({ const Value t189194[] = {TX(10365), Value(0.5), TX(2299), Value(0.85)}; invoke(t189193, NM(1709), SITE(119861), t189194, uint32_t(4)); }); });
(void)({ const Value t189195 = P14_78233; ({ const Value t189196[] = {TX(10366), Value(1.6), TX(1400), Value(0.28)}; invoke(t189195, NM(1709), SITE(119862), t189196, uint32_t(4)); }); });
Value G14_78237 = TX(10367);
(void)({ const Value t189197 = P14_78233; ({ const Value t189198[] = {G14_78237, TX(1408)}; invoke(t189197, NM(154), SITE(119863), t189198, uint32_t(2)); }); });
{ double x_78241 = (-36.0);
for (; (x_78241 <= 36.0); (void)(x_78241 = (x_78241 + 4.0))) {
(void)({ const Value t189200 = P14_78233; ({ const Value t189201[] = {glue({TX(2295), Value((x_78241 - 2.0)), TX(10368), Value((x_78241 - 2.0)), TX(10369)}), Value(0.35), TX(2318), Value(0.5)}; invoke(t189200, NM(156), SITE(119864), t189201, uint32_t(4)); }); });
} }
(void)({ const Value t189202 = P14_78233; ({ const Value t189203[] = {TX(10370), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t189202, NM(156), SITE(119865), t189203, uint32_t(4)); }); });
(void)({ const Value t189204 = P14_78233; ({ const Value t189205[] = {G14_78237, Value(0.5), TX(2299), Value(0.8)}; invoke(t189204, NM(156), SITE(119866), t189205, uint32_t(4)); }); });
(void)({ const Value t189206 = P14_78233; ({ const Value t189207[] = {({ const Value t189208[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_3370, undefined, t189208, uint32_t(3)); }), TX(1408)}; invoke(t189206, NM(154), SITE(119867), t189207, uint32_t(2)); }); });
(void)({ const Value t189209 = P14_78233; ({ const Value t189210[] = {({ const Value t189211[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_3370, undefined, t189211, uint32_t(3)); }), TX(2318), Value(0.9)}; invoke(t189209, NM(154), SITE(119868), t189210, uint32_t(3)); }); });
(void)({ const Value t189212 = P14_78233; ({ const Value t189213[] = {({ const Value t189214[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_3370, undefined, t189214, uint32_t(3)); }), TX(1408), Value(0.7)}; invoke(t189212, NM(154), SITE(119869), t189213, uint32_t(3)); }); });
(void)({ const Value t189215 = P14_78233; ({ const Value t189216[] = {({ const Value t189217[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_3370, undefined, t189217, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.9)}; invoke(t189215, NM(156), SITE(119870), t189216, uint32_t(4)); }); });
Value L2_78238 = TX(10371);
(void)({ const Value t189218 = P14_78233; ({ const Value t189219[] = {L2_78238, TX(1408)}; invoke(t189218, NM(169), SITE(119871), t189219, uint32_t(2)); }); });
(void)({ const Value t189220 = P14_78233; ({ const Value t189221[] = {TX(10372), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t189220, NM(169), SITE(119872), t189221, uint32_t(2)); }); });
(void)({ const Value t189222 = P14_78233; ({ const Value t189223[] = {TX(1711), TX(10373), TX(1410)}; invoke(t189222, NM(217), SITE(119873), t189223, uint32_t(3)); }); });
(void)({ const Value t189224 = P14_78233; ({ const Value t189225[] = {({ const Value t189226[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_3370, undefined, t189226, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t189224, NM(169), SITE(119874), t189225, uint32_t(2)); }); });
(void)({ const Value t189227 = P14_78233; ({ const Value t189228[] = {TX(166), ({ const Value t189229[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_3370, undefined, t189229, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t189227, NM(217), SITE(119875), t189228, uint32_t(3)); }); });
(void)({ const Value t189230 = P14_78233; ({ const Value t189231[] = {({ const Value t189232[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_3370, undefined, t189232, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t189230, NM(169), SITE(119876), t189231, uint32_t(2)); }); });
(void)({ const Value t189233 = P14_78233; ({ const Value t189234[] = {({ const Value t189235[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_3370, undefined, t189235, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t189233, NM(169), SITE(119877), t189234, uint32_t(2)); }); });
(void)({ const Value t189236 = P14_78233; ({ const Value t189237[] = {TX(8000), TX(10374), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t189236, NM(217), SITE(119878), t189237, uint32_t(3)); }); });
(void)({ const Value t189238 = P14_78233; ({ const Value t189239[] = {TX(10375), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t189238, NM(169), SITE(119879), t189239, uint32_t(2)); }); });
(void)({ const Value t189240 = P14_78233; ({ const Value t189241[] = {TX(10376), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t189240, NM(1709), SITE(119880), t189241, uint32_t(4)); }); });
(void)({ const Value t189242 = P14_78233; ({ const Value t189243[] = {L2_78238, Value(0.5), TX(2299), Value(0.8)}; invoke(t189242, NM(1709), SITE(119881), t189243, uint32_t(4)); }); });
Value M6_78239 = TX(10377);
(void)({ const Value t189244 = P14_78233; ({ const Value t189245[] = {M6_78239, TX(1408)}; invoke(t189244, NM(154), SITE(119882), t189245, uint32_t(2)); }); });
{ double r_78242 = 0.0;
for (; (r_78242 < 4.0); (r_78242 = (r_78242 + 1.0))) {
{ double x_78243 = ((-36.0) + (Jmod(r_78242, 2.0) * 2.0));
for (; (x_78243 <= 36.0); (void)(x_78243 = (x_78243 + 4.0))) {
if (({ double t189248 = std::fabs(x_78243); (t189248 < (34.0 + (r_78242 * 1.6))); })) {
(void)({ const Value t189249 = P14_78233; ({ const Value t189250[] = {glue({TX(2295), Value((x_78243 - 1.6)), TX(25), Value((30.4 + (r_78242 * 3.0))), TX(10378)}), Value(0.35), TX(2318), Value(0.5)}; invoke(t189249, NM(156), SITE(119883), t189250, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t189251 = P14_78233; ({ const Value t189252[] = {M6_78239, Value(0.5), TX(2299), Value(0.7)}; invoke(t189251, NM(156), SITE(119884), t189252, uint32_t(4)); }); });
Value F6_78240 = TX(10379);
(void)({ const Value t189253 = P14_78233; ({ const Value t189254[] = {F6_78240, TX(1408)}; invoke(t189253, NM(169), SITE(119885), t189254, uint32_t(2)); }); });
for (Walk t189255(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t189255.next();) { const Value t189256 = listOf(t189255.now()); Value y_78244 = element(t189256, 0.0); Value x_78245 = element(t189256, 1.0); Value q2_78246 = element(t189256, 2.0);
{
(void)({ const Value t189257 = P14_78233; ({ const Value t189258[] = {glue({TX(2295), q2_78246, TX(25), add(y_78244, Value(0.6)), TX(10380), add(y_78244, Value(0.4)), TX(10381), Value((num(y_78244) - 0.4)), TX(183), x_78245, TX(25), Value((num(y_78244) - 1.6)), TX(10382), Value((num(y_78244) - 1.6)), TX(10383), Value((num(y_78244) - 1.8)), TX(183), Value((num(q2_78246) - 0.5)), TX(25), Value((num(y_78244) - 1.4)), TX(2297)}), TX(2304)}; invoke(t189257, NM(169), SITE(119886), t189258, uint32_t(2)); }); });
(void)({ const Value t189259 = P14_78233; ({ const Value t189260[] = {glue({TX(2295), Value((num(q2_78246) - 0.2)), TX(25), add(y_78244, Value(0.5)), TX(10380), add(y_78244, Value(0.3)), TX(10381), Value((num(y_78244) - 0.5)), TX(183), x_78245, TX(25), Value((num(y_78244) - 1.6))}), Value(0.5), TX(2318), Value(0.8)}; invoke(t189259, NM(1709), SITE(119887), t189260, uint32_t(4)); }); });
}
}
(void)({ const Value t189261 = P14_78233; ({ const Value t189262[] = {F6_78240, Value(0.45), TX(2299), Value(0.6)}; invoke(t189261, NM(1709), SITE(119888), t189262, uint32_t(4)); }); });
(void)({ const Value t189263 = P14_78233; ({ const Value t189264[] = {TX(10384), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t189263, NM(192), SITE(119889), t189264, uint32_t(4)); }); });
(void)({ const Value t189265 = P14_78233; ({ const Value t189266[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t189265, NM(542), SITE(119890), t189266, uint32_t(4)); }); });
(void)({ const Value t189267 = P14_78233; ({ const Value t189268[] = {TX(10385), TX(1408)}; invoke(t189267, NM(154), SITE(119891), t189268, uint32_t(2)); }); });
(void)({ const Value t189269 = P14_78233; ({ const Value t189270[] = {TX(10386), Value(0.4), TX(2299), Value(0.5)}; invoke(t189269, NM(1709), SITE(119892), t189270, uint32_t(4)); }); });
(void)({ const Value t189271 = P14_78233; ({ const Value t189272[] = {TX(10387), Value(0.4), TX(2299), Value(0.35)}; invoke(t189271, NM(1709), SITE(119893), t189272, uint32_t(4)); }); });
return undefined;
}
// front 115583
Value w13380(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78895 = c[0]; 
(void)({ const Value t193732 = P14_78895; ({ const Value t193733[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t193732, NM(513), SITE(121634), t193733, uint32_t(3)); }); });
(void)({ const Value t193734 = P14_78895; ({ const Value t193735[] = {TX(11271), TX(1408)}; invoke(t193734, NM(154), SITE(121635), t193735, uint32_t(2)); }); });
Value O2_78896 = ({ const Value t193736[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull5_3400, undefined, t193736, uint32_t(1)); });
(void)({ const Value t193737[] = {P14_78895, O2_78896, Value(90.75), Value(131.5), made(SHAPE(1889), {Value(0.45), Value(0.3)})}; call(G.shell3_3404, undefined, t193737, uint32_t(5)); });
(void)({ const Value t193738[] = {P14_78895, ({ const Value t193739[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull5_3400, undefined, t193739, uint32_t(1)); }), ({ const Value t193740[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3400, undefined, t193740, uint32_t(1)); }), Value(97.0), Value(125.0), listed({listed({Value(16.0), Value(97.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t193738, uint32_t(6)); });
(void)({ const Value t193741 = P14_78895; ({ const Value t193742[] = {TX(11272), Value(1.0), TX(1408)}; invoke(t193741, NM(156), SITE(121636), t193742, uint32_t(3)); }); });
(void)({ const Value t193743 = P14_78895; ({ const Value t193744[] = {TX(11273), Value(1.0), TX(1408)}; invoke(t193743, NM(156), SITE(121637), t193744, uint32_t(3)); }); });
(void)({ const Value t193745 = P14_78895; ({ const Value t193746[] = {({ const Value t193747[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3400, undefined, t193747, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(1339), Value(0.75)}), listed({Value(0.45), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t193745, NM(192), SITE(121638), t193746, uint32_t(4)); }); });
(void)({ const Value t193748[] = {P14_78895, TX(11274), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.6)}), listed({Value(1.0), TX(1400), Value(0.35)})})}; call(G.side4_3408, undefined, t193748, uint32_t(5)); });
for (Walk t193749(listed({Value(1.0)})); t193749.next();) { Value x_78902 = t193749.now();
(void)({ const Value t193750 = P14_78895; ({ const Value t193751[] = {TX(11275), Value(0.5), TX(1400), Value(0.7)}; invoke(t193750, NM(1709), SITE(121639), t193751, uint32_t(4)); }); });
}
(void)({ const Value t193752 = P14_78895; ({ const Value t193753[] = {TX(11276), Value(0.95), TX(1408), Value(0.85)}; invoke(t193752, NM(156), SITE(121640), t193753, uint32_t(4)); }); });
(void)({ const Value t193754 = P14_78895; ({ const Value t193755[] = {TX(11277), Value(0.6), TX(1408), Value(0.75)}; invoke(t193754, NM(1709), SITE(121641), t193755, uint32_t(4)); }); });
(void)({ const Value t193756 = P14_78895; ({ const Value t193757[] = {TX(11278), Value(0.4), TX(2299), Value(0.55)}; invoke(t193756, NM(1709), SITE(121642), t193757, uint32_t(4)); }); });
(void)({ const Value t193758[] = {P14_78895, TX(11279), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.35), TX(1339), Value(0.5)}), listed({Value(0.7), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.4)})})}; call(G.side4_3408, undefined, t193758, uint32_t(5)); });
Value L2_78897 = TX(11280);
(void)({ const Value t193759 = P14_78895; ({ const Value t193760[] = {TX(11281), TX(1339), Value(0.45)}; invoke(t193759, NM(169), SITE(121643), t193760, uint32_t(3)); }); });
(void)({ const Value t193761 = P14_78895; ({ const Value t193762[] = {TX(11282), Value(0.4), TX(1400), Value(0.5)}; invoke(t193761, NM(1709), SITE(121644), t193762, uint32_t(4)); }); });
(void)({ const Value t193763 = P14_78895; ({ const Value t193764[] = {L2_78897, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t193763, NM(169), SITE(121645), t193764, uint32_t(2)); }); });
Value i_78898 = TX(11283);
(void)({ const Value t193765 = P14_78895; ({ const Value t193766[] = {i_78898, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t193765, NM(169), SITE(121646), t193766, uint32_t(2)); }); });
(void)({ const Value t193767 = P14_78895; ({ const Value t193768[] = {i_78898, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t193767, NM(1710), SITE(121647), t193768, uint32_t(4)); }); });
(void)({ const Value t193769 = P14_78895; ({ const Value t193770[] = {TX(11284), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t193769, NM(169), SITE(121648), t193770, uint32_t(2)); }); });
(void)({ const Value t193771 = P14_78895; ({ const Value t193772[] = {({ const Value t193773[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3402, undefined, t193773, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t193771, NM(169), SITE(121649), t193772, uint32_t(2)); }); });
(void)({ const Value t193774 = P14_78895; ({ const Value t193775[] = {({ const Value t193776[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3402, undefined, t193776, uint32_t(5)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t193774, NM(1709), SITE(121650), t193775, uint32_t(4)); }); });
(void)({ const Value t193777 = P14_78895; ({ const Value t193778[] = {({ const Value t193779[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_3403, undefined, t193779, uint32_t(3)); }), TX(1408)}; invoke(t193777, NM(169), SITE(121651), t193778, uint32_t(2)); }); });
(void)({ const Value t193780 = P14_78895; ({ const Value t193781[] = {TX(166), ({ const Value t193782[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_3403, undefined, t193782, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t193780, NM(217), SITE(121652), t193781, uint32_t(3)); }); });
if (!truthy(({ const Value t193783[] = {P14_78895, TX(166)}; call(G.on2_3406, undefined, t193783, uint32_t(2)); }))) {
(void)({ const Value t193784 = P14_78895; ({ const Value t193785[] = {({ const Value t193786[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_3403, undefined, t193786, uint32_t(3)); }), TX(1551), Value(0.7)}; invoke(t193784, NM(169), SITE(121653), t193785, uint32_t(3)); }); });
}
(void)({ const Value t193787 = P14_78895; ({ const Value t193788[] = {TX(8000), ({ const Value t193789[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_3403, undefined, t193789, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t193787, NM(217), SITE(121654), t193788, uint32_t(3)); }); });
(void)({ const Value t193790 = P14_78895; ({ const Value t193791[] = {({ const Value t193792[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_3403, undefined, t193792, uint32_t(3)); }), TX(1408), Value(0.5)}; invoke(t193790, NM(169), SITE(121655), t193791, uint32_t(3)); }); });
(void)({ const Value t193793 = P14_78895; ({ const Value t193794[] = {TX(1711), TX(11285), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t193793, NM(217), SITE(121656), t193794, uint32_t(3)); }); });
for (Walk t193795(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t193795.next();) { Value x_78903 = t193795.now();
(void)({ const Value t193796 = P14_78895; ({ const Value t193797[] = {glue({TX(2295), x_78903, TX(10179), add(x_78903, Value(0.6)), TX(11286)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t193796, NM(1709), SITE(121657), t193797, uint32_t(4)); }); });
}
(void)({ const Value t193798 = P14_78895; ({ const Value t193799[] = {TX(11287), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t193798, NM(1709), SITE(121658), t193799, uint32_t(4)); }); });
(void)({ const Value t193800 = P14_78895; ({ const Value t193801[] = {TX(11288), TX(1551), Value(0.22)}; invoke(t193800, NM(169), SITE(121659), t193801, uint32_t(3)); }); });
(void)({ const Value t193802 = P14_78895; ({ const Value t193803[] = {L2_78897, Value(0.5), TX(1408), Value(0.85)}; invoke(t193802, NM(1709), SITE(121660), t193803, uint32_t(4)); }); });
(void)({ const Value t193804 = P14_78895; ({ const Value t193805[] = {({ const Value t193806[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull5_3400, undefined, t193806, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.45), TX(1339), Value(0.25)}), listed({Value(0.8), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t193804, NM(192), SITE(121661), t193805, uint32_t(4)); }); });
(void)({ const Value t193807 = P14_78895; ({ const Value t193808[] = {TX(11289), TX(1400), Value(0.55)}; invoke(t193807, NM(169), SITE(121662), t193808, uint32_t(3)); }); });
(void)({ const Value t193809 = P14_78895; ({ const Value t193810[] = {TX(11289), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.3)})})}; invoke(t193809, NM(1710), SITE(121663), t193810, uint32_t(4)); }); });
(void)({ const Value t193811 = P14_78895; ({ const Value t193812[] = {TX(11290), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t193811, NM(1709), SITE(121664), t193812, uint32_t(4)); }); });
Value e_78899 = TX(11291);
(void)({ const Value t193813 = P14_78895; ({ const Value t193814[] = {e_78899, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(1400), Value(0.05)}), listed({Value(0.8), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1621), Value(0.7)})})}; invoke(t193813, NM(192), SITE(121665), t193814, uint32_t(4)); }); });
(void)({ const Value t193815 = P14_78895; ({ const Value t193816[] = {TX(11292), Value(0.4), TX(2299), Value(0.5)}; invoke(t193815, NM(1709), SITE(121666), t193816, uint32_t(4)); }); });
Value m3_78900 = TX(11293);
(void)({ const Value t193817 = P14_78895; ({ const Value t193818[] = {m3_78900, TX(1408)}; invoke(t193817, NM(154), SITE(121667), t193818, uint32_t(2)); }); });
for (Walk t193819(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t193819.next();) { const Value t193820 = listOf(t193819.now()); Value y_78904 = element(t193820, 0.0); Value x_78905 = element(t193820, 1.0);
(void)({ const Value t193821 = P14_78895; ({ const Value t193822[] = {glue({TX(2295), Value((-num(x_78905))), TX(25), add(y_78904, Value(0.4)), TX(11294), Value((num(y_78904) - 0.4)), TX(8189), Value((num(y_78904) - 0.4)), TX(183), x_78905, TX(25), add(y_78904, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t193821, NM(156), SITE(121668), t193822, uint32_t(4)); }); });
}
(void)({ const Value t193823 = P14_78895; ({ const Value t193824[] = {TX(11295), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t193823, NM(1709), SITE(121669), t193824, uint32_t(4)); }); });
(void)({ const Value t193825 = P14_78895; ({ const Value t193826[] = {TX(11296), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t193825, NM(1709), SITE(121670), t193826, uint32_t(4)); }); });
(void)({ const Value t193827 = P14_78895; ({ const Value t193828[] = {m3_78900, Value(0.5), TX(1408), Value(0.8)}; invoke(t193827, NM(156), SITE(121671), t193828, uint32_t(4)); }); });
Value b_78901 = TX(11297);
(void)({ const Value t193829 = P14_78895; ({ const Value t193830[] = {b_78901, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1339), Value(0.6)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t193829, NM(192), SITE(121672), t193830, uint32_t(4)); }); });
(void)({ const Value t193831 = P14_78895; ({ const Value t193832[] = {TX(11298), Value(0.35), TX(2299), Value(0.4)}; invoke(t193831, NM(156), SITE(121673), t193832, uint32_t(4)); }); });
(void)({ const Value t193833 = P14_78895; ({ const Value t193834[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t193833, NM(542), SITE(121674), t193834, uint32_t(4)); }); });
return undefined;
}
// box7 119297
Value w13516(const Call& c) { Globals& G = *now_; (void)c;     Value x02_79898 = c[0]; Value y02_79899 = c[1]; Value x12_79900 = c[2]; Value y12_79901 = c[3]; Value t200587 = c[4]; if (t200587.undef()) t200587 = Value(2.0); Value r_79902 = t200587; 
return glue({TX(2295), ({ const Value t200588[] = {add(x02_79898, r_79902)}; call(G.N5_3479, undefined, t200588, uint32_t(1)); }), TX(25), ({ const Value t200589[] = {y02_79899}; call(G.N5_3479, undefined, t200589, uint32_t(1)); }), TX(2296), ({ const Value t200590[] = {Value((num(x12_79900) - num(r_79902)))}; call(G.N5_3479, undefined, t200590, uint32_t(1)); }), TX(25), ({ const Value t200591[] = {y02_79899}; call(G.N5_3479, undefined, t200591, uint32_t(1)); }), TX(8002), ({ const Value t200592[] = {x12_79900}; call(G.N5_3479, undefined, t200592, uint32_t(1)); }), TX(25), ({ const Value t200593[] = {y02_79899}; call(G.N5_3479, undefined, t200593, uint32_t(1)); }), TX(183), ({ const Value t200594[] = {x12_79900}; call(G.N5_3479, undefined, t200594, uint32_t(1)); }), TX(25), ({ const Value t200595[] = {add(y02_79899, r_79902)}; call(G.N5_3479, undefined, t200595, uint32_t(1)); }), TX(2296), ({ const Value t200596[] = {x12_79900}; call(G.N5_3479, undefined, t200596, uint32_t(1)); }), TX(25), ({ const Value t200597[] = {Value((num(y12_79901) - num(r_79902)))}; call(G.N5_3479, undefined, t200597, uint32_t(1)); }), TX(8002), ({ const Value t200598[] = {x12_79900}; call(G.N5_3479, undefined, t200598, uint32_t(1)); }), TX(25), ({ const Value t200599[] = {y12_79901}; call(G.N5_3479, undefined, t200599, uint32_t(1)); }), TX(183), ({ const Value t200600[] = {Value((num(x12_79900) - num(r_79902)))}; call(G.N5_3479, undefined, t200600, uint32_t(1)); }), TX(25), ({ const Value t200601[] = {y12_79901}; call(G.N5_3479, undefined, t200601, uint32_t(1)); }), TX(2296), ({ const Value t200602[] = {add(x02_79898, r_79902)}; call(G.N5_3479, undefined, t200602, uint32_t(1)); }), TX(25), ({ const Value t200603[] = {y12_79901}; call(G.N5_3479, undefined, t200603, uint32_t(1)); }), TX(8002), ({ const Value t200604[] = {x02_79898}; call(G.N5_3479, undefined, t200604, uint32_t(1)); }), TX(25), ({ const Value t200605[] = {y12_79901}; call(G.N5_3479, undefined, t200605, uint32_t(1)); }), TX(183), ({ const Value t200606[] = {x02_79898}; call(G.N5_3479, undefined, t200606, uint32_t(1)); }), TX(25), ({ const Value t200607[] = {Value((num(y12_79901) - num(r_79902)))}; call(G.N5_3479, undefined, t200607, uint32_t(1)); }), TX(2296), ({ const Value t200608[] = {x02_79898}; call(G.N5_3479, undefined, t200608, uint32_t(1)); }), TX(25), ({ const Value t200609[] = {add(y02_79899, r_79902)}; call(G.N5_3479, undefined, t200609, uint32_t(1)); }), TX(8002), ({ const Value t200610[] = {x02_79898}; call(G.N5_3479, undefined, t200610, uint32_t(1)); }), TX(25), ({ const Value t200611[] = {y02_79899}; call(G.N5_3479, undefined, t200611, uint32_t(1)); }), TX(183), ({ const Value t200612[] = {add(x02_79898, r_79902)}; call(G.N5_3479, undefined, t200612, uint32_t(1)); }), TX(25), ({ const Value t200613[] = {y02_79899}; call(G.N5_3479, undefined, t200613, uint32_t(1)); }), TX(2297)});
}
// draw 119714
Value w13572(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80204 = c[0]; Value L2_80205 = c[1]; Value X_80206 = c[2]; 
(void)({ const Value t201393[] = {P14_80204, L2_80205, X_80206, made(SHAPE(1904), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_3494, undefined, t201393, uint32_t(4)); });
return undefined;
}
// empty 119921
Value w13594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t201530(get(self, NM(3002), SITE(124326))); t201530.next();) { Value q2_80285 = t201530.now();
(void)({ const Value t201531 = self; ({ Arr* t201532 = array(1); spread(t201532, q2_80285); const Value t201532r = invoke(t201531, NM(935), SITE(124327), t201532->a, uint32_t(t201532->n)); keep(t201532); t201532r; }); });
}
(void)({ const double t201533 = 0.0; set(get(self, NM(3002), SITE(124328)), NM(7), Value(t201533), SITE(124329)); t201533; });
return undefined;
}
// function 120426
Value w13651(const Call& c) { (void)c;   const Value size2_80429 = c.fn->held_()[0];  Value t_80431 = c[0]; 
return Value(equal(get(t_80431, NM(32), SITE(124973)), size2_80429));
}
// function 120713
Value w13687(const Call& c) { (void)c;     Value i_80658 = c[0]; 
return Value(equal(({ Value t202546; t202546 = ({ const Value t202548 = ({ const Value t202547 = i_80658; if (t202547.none()) goto L202545; get(t202547, NM(191), SITE(125341)); }); if (t202548.none()) goto L202545; get(t202548, NM(9), SITE(125342)); }); L202545: t202546; }), TX(7730)));
}
// function 120864
Value w13703(const Call& c) { (void)c;   const Value m3_80770 = c.fn->held_()[0];  Value k_80774 = c[0]; 
return ({ Value t202816 = ({ Value t202815 = ({ Value t202814 = element(m3_80770, k_80774); add(t202814, element(m3_80770, add(Value(4.0), k_80774))); }); add(t202815, element(m3_80770, add(Value(8.0), k_80774))); }); add(t202816, element(m3_80770, add(Value(12.0), k_80774))); });
}
// P14 120898
Value w13707(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_80799 = num(c.fn->held_()[0]); const double jr_80798 = num(c.fn->held_()[1]);  Value x_80809 = c[0]; 
return listed({({ const Value t202900 = self; ({ const Value t202901[] = {x_80809, Value(jl_80799), Value(0.24)}; invoke(t202900, NM(6), SITE(125583), t202901, uint32_t(3)); }); }), ({ const Value t202902 = self; ({ const Value t202903[] = {x_80809, Value(jl_80799), Value(6.14)}; invoke(t202902, NM(6), SITE(125584), t202903, uint32_t(3)); }); }), ({ const Value t202904 = self; ({ const Value t202905[] = {x_80809, Value(jr_80798), Value(6.14)}; invoke(t202904, NM(6), SITE(125585), t202905, uint32_t(3)); }); }), ({ const Value t202906 = self; ({ const Value t202907[] = {x_80809, Value(jr_80798), Value(0.24)}; invoke(t202906, NM(6), SITE(125586), t202907, uint32_t(3)); }); })});
}
// H5 121690
Value f13747(Value X_81154, Value w_81147) { 
return ({ const Value t204008 = w_81147; ({ const Value t204009[] = {X_81154}; invoke(t204008, NM(338), SITE(126567), t204009, uint32_t(1)); }); });
}
Value w13747(const Call& c) { (void)c; const Value w_81147 = c.fn->held_()[0]; return Value(f13747(c[0], w_81147)); }
// v 122764
Value w13868(const Call& c) { (void)c;     Value t_81860 = c[0]; 
return ({ const Value t205922 = get(t_81860, NM(1803), SITE(128330)); truthy(t205922) ? t205922 : Value(0.0); });
}
// H5 122987
Value f13896(double i_82000) { Globals& G = *now_; 
return ((i_82000 < 12.0) ? ({ const Value t206120[] = {Value(1.1), Value(3.2), Value((i_82000 / 12.0))}; call(G.mix8_3598, undefined, t206120, uint32_t(3)); }) : Value(3.2));
}
// f 123823
Value w13985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82489 = c[0]; Value col_82490 = c[1]; Value t207170 = c[2]; if (t207170.undef()) t207170 = Value(1.0); Value a2_82491 = t207170; Value t207171 = c[3]; if (t207171.undef()) t207171 = Value(0.0); Value o_82492 = t207171; 
(void)({ const Value t207172 = get(self, NM(601), SITE(129442)); ({ const Value t207173[] = {({ const Value t207174 = self; ({ const Value t207175[] = {t_82489, Value(true), o_82492}; invoke(t207174, NM(755), SITE(129443), t207175, uint32_t(3)); }); }), col_82490, a2_82491}; invoke(t207172, NM(154), SITE(129444), t207173, uint32_t(3)); }); });
return undefined;
}
// speaker2 124214
Value w14033(const Call& c) { (void)c;     Value D9_82707 = c[0]; Value b_82708 = c[1]; Value h4_82709 = c[2]; Value r_82710 = c[3]; Value t207794 = c[4]; if (t207794.undef()) t207794 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_82711 = t207794; 
(void)({ const Value t207795 = D9_82707; ({ const Value t207796[] = {({ const Value t207797 = D9_82707; ({ const Value t207798[] = {b_82708, h4_82709, r_82710}; invoke(t207797, NM(40), SITE(129772), t207798, uint32_t(3)); }); }), col_82711}; invoke(t207795, NM(154), SITE(129773), t207796, uint32_t(2)); }); });
(void)({ const Value t207799 = D9_82707; ({ const Value t207800[] = {({ const Value t207801 = D9_82707; ({ const Value t207802[] = {b_82708, h4_82709, r_82710}; invoke(t207801, NM(40), SITE(129774), t207802, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t207799, NM(306), SITE(129775), t207800, uint32_t(4)); }); });
(void)({ const Value t207803 = D9_82707; ({ const Value t207804[] = {({ const Value t207805 = D9_82707; ({ const Value t207806[] = {b_82708, h4_82709, Value((num(r_82710) * 0.72))}; invoke(t207805, NM(40), SITE(129776), t207806, uint32_t(3)); }); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t207803, NM(306), SITE(129777), t207804, uint32_t(4)); }); });
return undefined;
}
// door 125000
Value w14087(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82875 = c[0]; 
(void)({ const Value t208772 = D9_82875; ({ const Value t208773[] = {TX(12919), Value(0.8), TX(1407), Value(0.9)}; invoke(t208772, NM(156), SITE(130232), t208773, uint32_t(4)); }); });
(void)({ const Value t208774 = D9_82875; ({ const Value t208775[] = {TX(12920), Value(0.3), TX(1408), Value(0.7)}; invoke(t208774, NM(156), SITE(130233), t208775, uint32_t(4)); }); });
(void)({ const Value t208776 = D9_82875; ({ const Value t208777[] = {({ const Value t208778 = D9_82875; ({ const Value t208779[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t208778, NM(40), SITE(130234), t208779, uint32_t(3)); }); }), TX(1407), Value(1.0), Value(1.0)}; invoke(t208776, NM(154), SITE(130235), t208777, uint32_t(4)); }); });
(void)({ const Value t208780 = D9_82875; ({ const Value t208781[] = {TX(12921), Value(1.6), TX(1407), Value(1.0), Value(3.0)}; invoke(t208780, NM(156), SITE(130236), t208781, uint32_t(5)); }); });
(void)({ const Value t208782 = D9_82875; ({ const Value t208783[] = {TX(12922), Value(0.35), TX(1551), Value(0.5), Value(3.0)}; invoke(t208782, NM(156), SITE(130237), t208783, uint32_t(5)); }); });
(void)({ const Value t208784[] = {D9_82875, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(1407)}; call(G.crank4_3659, undefined, t208784, uint32_t(6)); });
(void)({ const Value t208785 = D9_82875; ({ const Value t208786[] = {TX(12923), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t208785, NM(154), SITE(130238), t208786, uint32_t(4)); }); });
(void)({ const Value t208787 = D9_82875; ({ const Value t208788[] = {TX(12924), Value(0.7), TX(1407), Value(0.8), Value(5.0)}; invoke(t208787, NM(156), SITE(130239), t208788, uint32_t(5)); }); });
{ double i_82876 = 0.0;
for (; (i_82876 < 5.0); (i_82876 = (i_82876 + 1.0))) {
(void)({ const Value t208790 = D9_82875; ({ const Value t208791[] = {listed({listed({Value(5.0), Value((31.0 + (i_82876 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_82876 * 2.0)))})}), Value(0.35), TX(1408), Value(0.45)}; invoke(t208790, NM(156), SITE(130240), t208791, uint32_t(4)); }); });
} }
(void)({ const Value t208792 = D9_82875; ({ const Value t208793[] = {TX(12925), Value(0.5), TX(2336), Value(0.6)}; invoke(t208792, NM(156), SITE(130241), t208793, uint32_t(4)); }); });
return undefined;
}
// function 125521
Value w14125(const Call& c) { Globals& G = *now_; (void)c;     Value n3_82981 = c[0]; 
return Value(Jround(num(({ const Value t209355[] = {n3_82981, Value(0.0), Value(255.0)}; call(G.clamp12_3666, undefined, t209355, uint32_t(3)); }))));
}
// function 127855
Value w14449(const Call& c) { (void)c;   const Value h4_83934 = c.fn->held_()[0];  Value n3_83935 = c[0]; 
return ({ const Value t211619[] = {({ const Value t211620 = h4_83934; ({ const Value t211621[] = {n3_83935, add(n3_83935, Value(2.0))}; invoke(t211620, NM(187), SITE(131925), t211621, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(131924)), undefined, t211619, uint32_t(2)); });
}
// function 129772
Value w14562(const Call& c) { (void)c;   const Value x_84704 = c.fn->held_()[0]; const Value P14_84712 = c.fn->held_()[1]; const Value k_84707 = c.fn->held_()[2]; const Value hx7_84717 = c.fn->held_()[3]; const double C1_84715 = num(c.fn->held_()[4]); const double S110_84716 = num(c.fn->held_()[5]); const double hy2_84718 = num(c.fn->held_()[6]);  Value p_84733 = c[0]; 
return ({ const Value t214267 = x_84704; ({ Arr* t214268 = array(1); spread(t214268, f14559(p_84733, 0.012, P14_84712, k_84707, hx7_84717, C1_84715, S110_84716, hy2_84718)); const Value t214268r = invoke(t214267, NM(138), SITE(134227), t214268->a, uint32_t(t214268->n)); keep(t214268); t214268r; }); });
}
// function 129777
Value w14563(const Call& c) { (void)c;   const Value n3_84720 = c.fn->held_()[0]; const Value x_84704 = c.fn->held_()[1]; const Value ox_84705 = c.fn->held_()[2]; const Value k_84707 = c.fn->held_()[3]; const Value y_84706 = c.fn->held_()[4];  Value p_84734 = c[0]; Value i_84735 = c[1]; 
return ({ const Value t214272 = ({ const Value t214269 = i_84735; !truthy(t214269) ? t214269 : Value(less(i_84735, Value((num(n3_84720) - 1.0)), 0)); }); !truthy(t214272) ? t214272 : ({ const Value t214270 = x_84704; ({ const Value t214271[] = {add(ox_84705, Value((num(element(p_84734, 0.0)) * num(k_84707)))), Value((num(y_84706) - ((num(element(p_84734, 1.0)) - 0.012) * num(k_84707))))}; invoke(t214270, NM(138), SITE(134228), t214271, uint32_t(2)); }); }); });
}
// warm 129781
Value w14564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84736 = c[0]; Value ox_84737 = c[1]; Value y_84738 = c[2]; Value k_84739 = c[3]; Value from3_84740 = c[4]; 
Value S37_84741 = get(self, NM(9), SITE(134229)); double up6_84742 = ({ Value t214273 = get(get(self, NM(2927), SITE(134230)), NM(401), SITE(134231)); (num(t214273) * (equal(S37_84741, TX(1209)) ? 0.8 : (equal(S37_84741, TX(1268)) ? 0.72 : (equal(S37_84741, TX(7982)) ? 0.62 : 0.72)))); });
(void)({ const Value t214274 = get(self, NM(2175), SITE(134232)); ({ const Value t214275[] = {x_84736, add(ox_84737, Value((num(get(get(self, NM(99), SITE(134233)), NM(1805), SITE(134234))) * num(k_84739)))), Value((num(y_84738) - (up6_84742 * num(k_84739)))), k_84739, Value((equal(S37_84741, TX(1209)) ? 0.22 : 0.46)), from3_84740}; invoke(t214274, NM(271), SITE(134235), t214275, uint32_t(6)); }); });
return undefined;
}
// read4 131535
Value w14706(const Call& c) { (void)c;     Value k_85657 = c[0]; Value d_85658 = c[1]; 
{ try {
return ({ const Value t216853 = ({ const Value t216849 = global(NM(2313), SITE(136722)); ({ const Value t216850[] = {({ const Value t216851 = global(NM(3289), SITE(136723)); ({ const Value t216852[] = {k_85657}; invoke(t216851, NM(3290), SITE(136724), t216852, uint32_t(1)); }); })}; invoke(t216849, NM(3291), SITE(136725), t216850, uint32_t(1)); }); }); !t216853.none() ? t216853 : d_85658; });
}
 catch (Thrown& t216848) { (void)t216848; 
return d_85658;
} }
}
// dyno 131731
Value w14738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85703 = c[0]; Value t_85704 = c[1]; 
const Value t217021 = get(self, NM(3283), SITE(136872)); needObject(t217021); Value cars6_85705 = get(t217021, NM(1363), SITE(136873)); Value store5_85706 = get(t217021, NM(1479), SITE(136874)); Value s2_85707 = get(element(cars6_85705, i_85703), NM(1175), SITE(136875)); Value key7_85708 = glue({get(t_85704, NM(1803), SITE(136876)), TX(470), get(t_85704, NM(2160), SITE(136877))});
if ((equal(get(t_85704, NM(1803), SITE(136878)), Value(1.0)) && equal(get(t_85704, NM(2160), SITE(136879)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3283), SITE(136880)), NM(3301), SITE(136881)), NM(2184), SITE(136882)), NM(1983), SITE(136883)))) {
(void)({ const Value t217022 = store5_85706; ({ const Value t217023[] = {add(TX(13331), i_85703), null}; invoke(t217022, NM(150), SITE(136884), t217023, uint32_t(2)); }); });
}
(void)({ const Value t217024 = self; invoke(t217024, NM(3302), SITE(136885), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t217026; t217026 = ({ const Value t217029 = ({ const Value t217027 = store5_85706; ({ const Value t217028[] = {add(TX(13331), i_85703), null}; invoke(t217027, NM(147), SITE(136886), t217028, uint32_t(2)); }); }); if (t217029.none()) goto L217025; get(t217029, NM(167), SITE(136887)); }); L217025: t217026; }), key7_85708)) {
return undefined;
}
if (!truthy(get(self, NM(32), SITE(136888)))) {
{
(void)({ const Value t217032 = ({ const Value t217030[] = {({ const Value t217031[] = {TX(13332), TX(12602)}; construct(global(NM(3009), SITE(136889)), t217031, uint32_t(2)); }), made(SHAPE(1919), {TX(12603)})}; construct(global(NM(3010), SITE(136890)), t217030, uint32_t(2)); }); set(self, NM(32), t217032, SITE(136891)); t217032; });
(void)({ Value t217034 = get(self, NM(32), SITE(136892)); ({ const Value t217033 = Value(function(w14739, "", 1, {store5_85706, cars6_85705, self}, 2)); set(t217034, NM(3011), t217033, SITE(136893)); t217033; }); });
}
}
(void)({ const Value t217035 = key7_85708; set(self, NM(167), t217035, SITE(136894)); t217035; });
(void)({ const Value t217036 = get(self, NM(32), SITE(136895)); ({ const Value t217037[] = {made(SHAPE(2055), {i_85703, key7_85708, t_85704, get(s2_85707, NM(1748), SITE(136896)), get(s2_85707, NM(1749), SITE(136897))})}; invoke(t217036, NM(2300), SITE(136898), t217037, uint32_t(1)); }); });
return undefined;
}
// function 132866
Value w14848(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top2_86033 = num(c.fn->held_()[0]); const Value many4_86031 = c.fn->held_()[1]; const Value most_86032 = c.fn->held_()[2]; const Value want_86030 = c.fn->held_()[3]; const Value S37_86034 = c.fn->held_()[4];  Value c3_86041 = c[0]; 
return Value(((((less(get(c3_86041, NM(1010), SITE(138260)), Value(top2_86033), 2) && ({ double t218441 = ({ Value t218440 = get(self, NM(304), SITE(138261)); (num(t218440) - num(({ const Value t218439 = ({ Value t218438 = get(self, NM(2676), SITE(138262)); element(t218438, get(c3_86041, NM(1), SITE(138263))); }); !t218439.none() ? t218439 : Value((-99.0)); }))); }); (t218441 > G.AGAIN_3966); })) && (({ Value t218444 = get(self, NM(93), SITE(138264)); (num(t218444) - num(({ const Value t218443 = ({ Value t218442 = get(self, NM(3330), SITE(138265)); element(t218442, get(c3_86041, NM(1), SITE(138266))); }); !t218443.none() ? t218443 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t218448 = get(c3_86041, NM(935), SITE(138267)); !truthy(t218448) ? t218448 : Value((({ Value t218447 = get(self, NM(93), SITE(138268)); (num(t218447) - num(({ const Value t218446 = ({ Value t218445 = get(self, NM(1904), SITE(138269)); element(t218445, get(c3_86041, NM(935), SITE(138270))); }); !t218446.none() ? t218446 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_86031) || ((less(get(c3_86041, NM(148), SITE(138271)), most_86032, 2) && less(get(c3_86041, NM(148), SITE(138272)), Value((Jmin(num(want_86030), num(S37_86034)) - 2.0)), 3)) && ({ Value t218449 = get(c3_86041, NM(148), SITE(138273)); less(t218449, Value((less(want_86030, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 132993
Value w14875(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t218707 = false; set(self, NM(3382), Value(t218707), SITE(138558)); t218707; });
return undefined;
}
// function 133268
Value w14927(const Call& c) { Globals& G = *now_; (void)c;     Value e_86234 = c[0]; 
return Value((({ double t219265 = ({ Value t219262 = ({ Value t219259 = ({ const Value t219257[] = {e_86234, TX(1879), TX(6068)}; call(G.at9_3975, undefined, t219257, uint32_t(3)); }); add(t219259, Value((0.6 * num(({ const Value t219258[] = {e_86234, TX(148), TX(13489)}; call(G.at9_3975, undefined, t219258, uint32_t(3)); }))))); }); (num(t219262) * num(({ const Value t219260 = e_86234; ({ const Value t219261[] = {Value(2.0), Value(8.0)}; invoke(t219260, NM(350), SITE(139013), t219261, uint32_t(2)); }); }))); }); (t219265 * num(({ const Value t219263 = e_86234; ({ const Value t219264[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t219263, NM(368), SITE(139014), t219264, uint32_t(3)); }); }))); }) * 0.5));
}
// function 133275
Value w14934(const Call& c) { (void)c;     Value e_86241 = c[0]; 
return Value((({ double t219324 = ({ double t219321 = ({ bool t219320 = (less(get(e_86241, NM(155), SITE(139040)), Value(1400.0), 1) && less(get(e_86241, NM(155), SITE(139041)), Value(2350.0), 0)); (double(t219320) * num(({ const Value t219318 = e_86241; ({ const Value t219319[] = {TX(13492)}; invoke(t219318, NM(6), SITE(139042), t219319, uint32_t(1)); }); }))); }); (t219321 * num(get(e_86241, NM(3414), SITE(139043)))); }); (t219324 * num(({ const Value t219322 = e_86241; ({ const Value t219323[] = {Value(85.0), Value(150.0)}; invoke(t219322, NM(368), SITE(139044), t219323, uint32_t(2)); }); }))); }) * 1.6));
}
// function 133295
Value w14953(const Call& c) { Globals& G = *now_; (void)c;     Value e_86260 = c[0]; 
return Value(({ double t219467 = (equal(get(e_86260, NM(62), SITE(139112)), TX(11)) ? (num(({ const Value t219462[] = {e_86260, TX(13500), TX(13501), TX(13502)}; call(G.at9_3975, undefined, t219462, uint32_t(4)); })) * 0.5) : (num(({ const Value t219463 = e_86260; ({ const Value t219464[] = {TX(168)}; invoke(t219463, NM(6), SITE(139111), t219464, uint32_t(1)); }); })) * 0.5)); (t219467 * num(({ Value t219466 = ({ Value t219465 = get(e_86260, NM(223), SITE(139113)); add(t219465, get(e_86260, NM(3415), SITE(139114))); }); add(t219466, Value((0.3 * num(get(e_86260, NM(292), SITE(139115)))))); }))); }));
}
// function 133305
Value w14961(const Call& c) { (void)c;     Value e_86268 = c[0]; 
return Value((({ Value t219528 = ({ const Value t219524 = e_86268; ({ const Value t219525[] = {TX(1904), TX(97), TX(13503)}; invoke(t219524, NM(6), SITE(139144), t219525, uint32_t(3)); }); }); (num(t219528) * num(({ const Value t219526 = e_86268; ({ const Value t219527[] = {Value(0.0), Value(5.0)}; invoke(t219526, NM(350), SITE(139145), t219527, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133367
Value w15018(const Call& c) { (void)c;     Value e_86325 = c[0]; 
return Value(({ double t219882 = ({ double t219881 = ({ Value t219878 = ({ const Value t219874 = e_86325; ({ const Value t219875[] = {TX(13171), TX(168)}; invoke(t219874, NM(6), SITE(139316), t219875, uint32_t(2)); }); }); (num(t219878) * num(({ const Value t219876 = e_86325; ({ const Value t219877[] = {Value(0.0), Value(5.0)}; invoke(t219876, NM(350), SITE(139317), t219877, uint32_t(2)); }); }))); }); (t219881 * num(add(({ const Value t219879 = e_86325; ({ const Value t219880[] = {Value(262.0), Value(335.0)}; invoke(t219879, NM(368), SITE(139318), t219880, uint32_t(2)); }); }), Value(0.1)))); }); (t219882 * (truthy(get(e_86325, NM(3416), SITE(139319))) ? 1.2 : 0.6)); }));
}
// function 133451
Value w15100(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_86408 = c.fn->held_()[0]; const Value b_86409 = c.fn->held_()[1];  Value e_86410 = c[0]; 
return ({ const Value t220471[] = {e_86410, a2_86408, b_86409, Value(0.3)}; call(G.hours_3976, undefined, t220471, uint32_t(4)); });
}
// function 133473
Value w15111(const Call& c) { (void)c;     Value e_86421 = c[0]; 
return Value(1.0);
}
// function 133539
Value w15128(const Call& c) { (void)c;     Value e_86443 = c[0]; 
return Value((({ double t220528 = ({ Value t220525 = ({ const Value t220521 = e_86443; ({ const Value t220522[] = {TX(1708), TX(1654), TX(97), TX(13486)}; invoke(t220521, NM(6), SITE(139602), t220522, uint32_t(4)); }); }); (num(t220525) * num(({ const Value t220523 = e_86443; ({ const Value t220524[] = {Value((-3.0)), Value(3.0)}; invoke(t220523, NM(350), SITE(139603), t220524, uint32_t(2)); }); }))); }); (t220528 * num(({ const Value t220526 = e_86443; ({ const Value t220527[] = {Value(60.0), Value(190.0)}; invoke(t220526, NM(368), SITE(139604), t220527, uint32_t(2)); }); }))); }) * 1.3));
}
// sun_ 133765
Value w15279(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_86604 = c.fn->held_()[0];  Value a3_86614 = c[0]; Value b_86615 = c[1]; 
return ({ const Value t221706[] = {sun_86604, a3_86614, b_86615}; call(G.up4_3995, undefined, t221706, uint32_t(3)); });
}
// function 134656
Value w15386(const Call& c) { (void)c;     Value p_87043 = c[0]; 
return Value((!equal(get(p_87043, NM(1960), SITE(141794)), TX(190)) || equal(get(p_87043, NM(107), SITE(141795)), TX(13601))));
}
// function 134768
Value w15395(const Call& c) { (void)c;   const Value H5_87068 = c.fn->held_()[0];  Value k2_87081 = c[0]; 
return element(element(H5_87068, k2_87081), 0.0);
}
// dim6 134872
Value f15412(Value v2_87129) { 
return ({ Value t223593; t223593 = ({ const Value t223594 = get(v2_87129, NM(141), SITE(142097)); if (t223594.none()) goto L223592; ({ const Value t223595[] = {TX(1379)}; invoke(t223594, NM(1028), SITE(142098), t223595, uint32_t(1)); }); }); L223592: t223593; });
}
// n3 135317
Value f15452(double k_87314, double p_87315, Value t_87305) { Globals& G = *now_; 
return ({ const Value t224277[] = {Value(83.0), Value(k_87314), Value((num(t_87305) / p_87315))}; call(G.noise_30, undefined, t224277, uint32_t(3)); });
}
// puff3 135317
double f15453(double k_87316, double p_87317, Value t_87305) { Globals& G = *now_; 
double u_87318 = ({ double t224279 = (num(t_87305) / p_87317); (t224279 + (3.0 * num(({ const Value t224278[] = {Value(84.0), Value(k_87316), Value((num(t_87305) / 31.0))}; call(G.noise_30, undefined, t224278, uint32_t(3)); })))); }); double i_87319 = std::floor(u_87318); double f3_87320 = (u_87318 - i_87319); Value v_87321 = ({ const Value t224280[] = {Value(85.0), Value(k_87316), Value(i_87319)}; call(G.hash_29, undefined, t224280, uint32_t(3)); });
return ({ double t224282 = ((num(v_87321) * num(v_87321)) * ((f3_87320 < 0.22) ? (f3_87320 / 0.22) : Jpow(((1.0 - f3_87320) / 0.78), 1.6))); (t224282 * (1.0 + (0.35 * num(({ const Value t224281[] = {Value(86.0), Value(k_87316), Value((num(t_87305) / 0.42))}; call(G.noise_30, undefined, t224281, uint32_t(3)); }))))); });
}
// db3 135464
Value w15465(const Call& c) { (void)c;     Value v_87399 = c[0]; 
return Value(Jpow(10.0, (num(v_87399) / 20.0)));
}
// names 135696
Value w15491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(get(self, NM(150), SITE(143222)), NM(877), SITE(143223)), Value(1.0)) ? listed({TX(1621)}) : (equal(get(get(self, NM(150), SITE(143220)), NM(877), SITE(143221)), Value(2.0)) ? listed({TX(1475)}) : listed({TX(1621), TX(1475)})));
}
// take3 135728
static Sleeper g15497(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_87483 = c.fn->held_()[0]; Box* first3_87485 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who4_87490 = c[0]; Value file2_87491 = c[1]; Value clips2_87492 = c[2]; Value rate_87493 = c[3]; 
Value raw_87494 = (co_await Wait{({ const Value t224781 = ({ const Value t224780[] = {f15496(file2_87491)}; call(global(NM(1213), SITE(143268)), undefined, t224780, uint32_t(1)); }); ({ const Value t224782[] = {Value(function(w15498, "", 1, {file2_87491}, 2))}; invoke(t224781, NM(1224), SITE(143269), t224782, uint32_t(1)); }); })});
if (!truthy(call(on13_87483, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_87495 = Value(object());
if (truthy(first3_87485->v)) {
(void)({ const Value t224783 = Value(object()); set(self, NM(141), t224783, SITE(143270)); t224783; });
}
Value g_87496 = ({ const Value t224785 = get(self, NM(141), SITE(143271)); const Value t224786 = who4_87490; Value t224784 = element(t224785, t224786); if (!truthy(t224784)) { t224784 = Value(object()); put(t224785, t224786, t224784); } t224784; });
for (Walk t224787(clips2_87492); t224787.next();) { const Value t224788 = listOf(t224787.now()); Value id_87498 = element(t224788, 0.0); const Value t224789 = listOf(element(t224788, 1.0)); Value s2_87499 = element(t224789, 0.0); Value len_87500 = element(t224789, 1.0); Value t224790 = element(t224789, 2.0); if (t224790.undef()) t224790 = Value(1.0); Value rank_87501 = t224790; Value t224791 = element(t224789, 3.0); if (t224791.undef()) t224791 = TX(7997); Value mood_87502 = t224791; Value t224792 = element(t224789, 4.0); if (t224792.undef()) t224792 = Value(0.2); Value wild3_87503 = t224792;
{
Value dot2_87504 = ({ const Value t224793 = id_87498; ({ const Value t224794[] = {TX(2621)}; invoke(t224793, NM(1000), SITE(143272), t224794, uint32_t(1)); }); }); Value grp_87505 = (less(dot2_87504, Value(0.0), 1) ? ({ const Value t224795 = id_87498; ({ const Value t224796[] = {Value(0.0), dot2_87504}; invoke(t224795, NM(187), SITE(143273), t224796, uint32_t(2)); }); }) : id_87498);
(void)({ Value t224798 = add(add(who4_87490, TX(102)), id_87498); ({ const Value t224797 = listed({s2_87499, len_87500}); put(map_87495, t224798, t224797); t224797; }); });
(void)({ const Value t224802 = ({ const Value t224800 = g_87496; const Value t224801 = grp_87505; Value t224799 = element(t224800, t224801); if (!truthy(t224799)) { t224799 = Value(array()); put(t224800, t224801, t224799); } t224799; }); ({ const Value t224803[] = {made(SHAPE(2152), {add(add(who4_87490, TX(102)), id_87498), id_87498, len_87500, mood_87502, wild3_87503, rank_87501})}; invoke(t224802, NM(5), SITE(143274), t224803, uint32_t(1)); }); });
}
}
(void)({ const Value t224804 = get(self, NM(155), SITE(143275)); ({ const Value t224805[] = {TX(13610), made(SHAPE(2153), {get(raw_87494, NM(3507), SITE(143276)), map_87495, rate_87493, first3_87485->v})}; invoke(t224804, NM(2174), SITE(143277), t224805, uint32_t(2)); }); });
(void)(first3_87485->v = Value(false));
co_return undefined;
}
Value w15497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// go4 136083
Value f15564(Value to_87693, double v_87694) { if (missing(v_87694)) v_87694 = 1.25; 
return made(SHAPE(2157), {to_87693, Value(v_87694)});
}
// function 136562
Value w15595(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_87909 = c[0]; Value i_87910 = c[1]; 
return listed({r_87909, element(get(self, NM(1741), SITE(144266)), i_87910)});
}
// clamp25 137819
Value w15681(const Call& c) { (void)c;     Value x_88502 = c[0]; Value t227611 = c[1]; if (t227611.undef()) t227611 = Value(0.0); Value a2_88503 = t227611; Value t227612 = c[2]; if (t227612.undef()) t227612 = Value(1.0); Value b_88504 = t227612; 
return (less(x_88502, a2_88503, 0) ? a2_88503 : (less(x_88502, b_88504, 1) ? b_88504 : x_88502));
}
// function 138737
Value w15797(const Call& c) { (void)c;     Value b_88857 = c[0]; Value i_88858 = c[1]; 
return (truthy(({ const Value t228936 = get(b_88857, NM(3546), SITE(147405)); truthy(t228936) ? t228936 : Value(less(get(b_88857, NM(470), SITE(147406)), Value(0.3), 1)); })) ? i_88858 : Value((-1.0)));
}
// spell2 139998
Value w15932(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89135 = c[0]; Value car3_89136 = c[1]; Value x_89137 = c[2]; Value t229474 = c[3]; if (t229474.undef()) t229474 = Value(true); Value sum5_89138 = t229474; 
if (!truthy(get(x_89137, NM(1763), SITE(147808)))) {
return (truthy(get(x_89137, NM(1784), SITE(147813))) ? get(({ Value t229475 = G.FAULTS_4159; element(t229475, get(x_89137, NM(154), SITE(147809))); }), NM(99), SITE(147810)) : get(({ Value t229476 = G.FAULTS_4159; element(t229476, get(x_89137, NM(154), SITE(147811))); }), NM(1942), SITE(147812)));
}
Value p_89139 = ({ const Value t229485 = sum5_89138; !truthy(t229485) ? t229485 : ({ const Value t229477 = global(NM(39), SITE(147814)); ({ Arr* t229478 = array(1); spread(t229478, ({ const Value t229483 = ({ const Value t229481 = ({ const Value t229479 = listed({TX(2706), TX(2707)}); ({ const Value t229480[] = {Value(function(w15933, "", 1, {s2_89135, car3_89136, x_89137}, 2))}; invoke(t229479, NM(41), SITE(147815), t229480, uint32_t(1)); }); }); ({ const Value t229482[] = {Value(function(w15934, "", 1, {}, 2))}; invoke(t229481, NM(4), SITE(147816), t229482, uint32_t(1)); }); }); ({ const Value t229484[] = {Value(function(w15935, "", 1, {}, 2))}; invoke(t229483, NM(41), SITE(147817), t229484, uint32_t(1)); }); })); const Value t229478r = invoke(t229477, NM(251), SITE(147818), t229478->a, uint32_t(t229478->n)); keep(t229478); t229478r; }); }); });
return add(({ Value t229488 = get(({ Value t229486 = G.FAULTS_4159; element(t229486, get(x_89137, NM(154), SITE(147819))); }), NM(18), SITE(147820)); add(t229488, (truthy(p_89139) ? glue({TX(13805), ({ const Value t229487[] = {p_89139}; call(G.money_4132, undefined, t229487, uint32_t(1)); })}) : TX(26))); }), TX(2621));
}
// tier 140228
Value w15944(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89158 = c[0]; 
return Value((truthy(({ const Value t229556 = ({ const Value t229555 = ({ const Value t229554 = get(get(s2_89158, NM(1903), SITE(147863)), NM(1973), SITE(147864)); truthy(t229554) ? t229554 : get(get(s2_89158, NM(1903), SITE(147865)), NM(2526), SITE(147866)); }); truthy(t229555) ? t229555 : get(get(s2_89158, NM(1903), SITE(147867)), NM(425), SITE(147868)); }); truthy(t229556) ? t229556 : Value(less(get(s2_89158, NM(18), SITE(147869)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t229553 = ({ const Value t229552 = ({ const Value t229551 = ({ const Value t229550 = get(get(s2_89158, NM(1903), SITE(147854)), NM(1664), SITE(147855)); truthy(t229550) ? t229550 : get(get(s2_89158, NM(1903), SITE(147856)), NM(2910), SITE(147857)); }); truthy(t229551) ? t229551 : get(get(s2_89158, NM(1903), SITE(147858)), NM(1578), SITE(147859)); }); truthy(t229552) ? t229552 : get(get(s2_89158, NM(1903), SITE(147860)), NM(349), SITE(147861)); }); truthy(t229553) ? t229553 : Value(less(get(s2_89158, NM(18), SITE(147862)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t229549 = ({ const Value t229546[] = {({ const Value t229547 = global(NM(2), SITE(147850)); ({ const Value t229548[] = {get(s2_89158, NM(1903), SITE(147851))}; invoke(t229547, NM(1114), SITE(147852), t229548, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t229546, uint32_t(1)); }); truthy(t229549) ? t229549 : Value(less(get(s2_89158, NM(18), SITE(147853)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// function 141107
Value w16110(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89431 = c.fn->held_()[0];  Value c3_89459 = c[0]; 
return ({ const Value t230665 = ({ const Value t230662[] = {s2_89431, c3_89459}; call(G.fit_4281, undefined, t230662, uint32_t(2)); }); !truthy(t230665) ? t230665 : ({ const Value t230663 = get(c3_89459, NM(1801), SITE(148683)); ({ const Value t230664[] = {Value(function(w16111, "", 1, {}, 2))}; invoke(t230663, NM(8), SITE(148684), t230664, uint32_t(1)); }); }); });
}
// no 141196
Value w16118(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89483 = c[0]; Value k_89484 = c[1]; 
(void)({ const Value t230731[] = {s2_89483}; call(G.free2_4290, undefined, t230731, uint32_t(1)); });
Value g_89485 = ({ Value t230732 = get(s2_89483, NM(1825), SITE(148745)); element(t230732, num(k_89484)); });
(void)({ const Value t230733[] = {g_89485, TX(14039)}; call(G.need2_4289, undefined, t230733, uint32_t(2)); });
(void)({ const Value t230734 = get(s2_89483, NM(1825), SITE(148746)); ({ const Value t230735[] = {Value(num(k_89484)), Value(1.0)}; invoke(t230734, NM(284), SITE(148747), t230735, uint32_t(2)); }); });
if (less(get(({ Value t230736 = get(s2_89483, NM(1841), SITE(148748)); element(t230736, get(g_89485, NM(1682), SITE(148749))); }), NM(1909), SITE(148750)), Value(2.0), 1)) {
(void)({ const Value t230737 = ({ Value t230741 = get(s2_89483, NM(1841), SITE(148751)); element(t230741, get(g_89485, NM(1682), SITE(148752))); }); const Value t230739 = get(t230737, NM(1909), SITE(148753)); const Value t230740 = add(t230739, Value(1.0)); set(t230737, NM(1909), t230740, SITE(148754)); t230740; });
}
return undefined;
}
// price 141284
Value w16131(const Call& c) { (void)c;      
return Value(400.0);
}
// nth 141885
Value w16164(const Call& c) { Globals& G = *now_; (void)c;     Value n3_89579 = c[0]; 
return ({ const Value t230917 = element(G.NTH_4323, n3_89579); truthy(t230917) ? t230917 : add(n3_89579, (((Jmod(num(n3_89579), 100.0) > 10.0) && (Jmod(num(n3_89579), 100.0) < 14.0)) ? TX(14076) : ({ const Value t230916 = ({ Value t230915 = listed({TX(14076), TX(1594), TX(14077), TX(14078)}); element(t230915, Jmod(num(n3_89579), 10.0)); }); truthy(t230916) ? t230916 : TX(14076); }))); });
}
// go 142301
Value w16185(const Call& c) { (void)c;     Value label2_89620 = c[0]; Value to_89621 = c[1]; Value t231003 = c[2]; if (t231003.undef()) t231003 = Value(object()); Value x_89622 = t231003; 
return ({ Obj* t231004 = object(4); t231004->put(NM(1844), label2_89620); t231004->put(NM(479), to_89621); t231004->put(NM(451), TX(26)); copyInto(t231004, x_89622); Value{t231004}; });
}
// function 142335
Value w16210(const Call& c) { (void)c;     Value x_89663 = c[0]; 
return element(x_89663, 1.0);
}
// order 142466
Value w16290(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89829 = c[0]; Box* i_89830 = box(c[1]); 
if (looseEqual(i_89830->v, null)) {
return made(SHAPE(2300), {TX(14403), TX(14404), TX(14405), listed({TX(3344)}), ({ const Value t231988 = ({ const Value t231986 = ({ const Value t231984 = ({ const Value t231982 = ({ const Value t231980 = global(NM(2), SITE(150055)); ({ const Value t231981[] = {G.CARS3_4143}; invoke(t231980, NM(415), SITE(150056), t231981, uint32_t(1)); }); }); ({ const Value t231983[] = {global(NM(1012), SITE(150057))}; invoke(t231982, NM(41), SITE(150058), t231983, uint32_t(1)); }); }); ({ const Value t231985[] = {Value(function(w16291, "", 1, {s2_89829}, 2))}; invoke(t231984, NM(4), SITE(150059), t231985, uint32_t(1)); }); }); ({ const Value t231987[] = {Value(function(w16292, "", 2, {}, 2))}; invoke(t231986, NM(21), SITE(150060), t231987, uint32_t(1)); }); }); ({ const Value t231989[] = {Value(function(w16293, "", 1, {s2_89829}, 2))}; invoke(t231988, NM(41), SITE(150061), t231989, uint32_t(1)); }); })});
}
(void)(i_89830->v = Value(num(i_89830->v)));
Value p_89831 = ({ const Value t231990[] = {s2_89829, i_89830->v}; call(G.newPrice_4214, undefined, t231990, uint32_t(2)); });
return made(SHAPE(2297), {TX(14403), glue({TX(14406), ({ const Value t231991[] = {i_89830->v}; call(G.carName_4149, undefined, t231991, uint32_t(1)); })}), glue({({ const Value t231992[] = {p_89831}; call(G.money_4132, undefined, t231992, uint32_t(1)); }), TX(14407)}), i_89830->v, Value(0.0), listed({TX(14403)}), listed({made(SHAPE(2298), {i_89830->v, TX(26), ({ const Value t231994 = ({ Value t231993 = G.PAINTS_1068; element(t231993, i_89830->v); }); ({ const Value t231995[] = {Value(function(w16294, "", 2, {Value(reinterpret_cast<uint64_t>(i_89830), 0), p_89831, s2_89829}, 2))}; invoke(t231994, NM(41), SITE(150062), t231995, uint32_t(1)); }); })})})});
}
// result 142757
Value w16367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90009 = c[0]; 
const Value t232552 = get(self, NM(3283), SITE(150806)); needObject(t232552); Value S37_90010 = get(t232552, NM(616), SITE(150807)); Value r_90011 = get(S37_90010, NM(304), SITE(150808)); bool left_90012 = ((!looseEqual(get(r_90011, NM(1919), SITE(150809)), null) || less(lengthOf(get(r_90011, NM(2200), SITE(150810)), SITE(150811)), Value(0.0), 1)) || less(get(t_90009, NM(1680), SITE(150812)), Value(0.4), 1));
return made(SHAPE(2322), {({ const Value t232553 = get(r_90011, NM(1919), SITE(150813)); !t232553.none() ? t232553 : null; }), ({ const Value t232554 = get(r_90011, NM(1871), SITE(150814)); !t232554.none() ? t232554 : null; }), ((left_90012 || less(get(t_90009, NM(1679), SITE(150816)), Value(0.0), 1)) ? get(t_90009, NM(1438), SITE(150815)) : Value(0.0)), get(t_90009, NM(1780), SITE(150817)), get(t_90009, NM(1800), SITE(150818)), get(t_90009, NM(1824), SITE(150819)), Value((less(get(t_90009, NM(1810), SITE(150820)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_90009, NM(1939), SITE(150821)), Value(0.0), 1)), ({ const Value t232555 = get(r_90011, NM(2003), SITE(150822)); truthy(t232555) ? t232555 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_90009, NM(643), SITE(150823))) / 100.0)))), get(get(S37_90010, NM(2158), SITE(150824)), NM(1937), SITE(150825)), get(get(S37_90010, NM(2158), SITE(150826)), NM(3633), SITE(150827)), ({ const Value t232556 = get(self, NM(3283), SITE(150828)); invoke(t232556, NM(3645), SITE(150829), nullptr, uint32_t(0)); })});
}
// rest 144061
Value w16535(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_4444;
}
// function 144118
Value w16554(const Call& c) { (void)c;   const Value x_90388 = c.fn->held_()[0]; const Value pull2_90390 = c.fn->held_()[1];  Value p_90391 = c[0]; 
(void)({ const Value t233463 = p_90391; ({ const Value t233464[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t233463, NM(281), SITE(151745), t233464, uint32_t(3)); }); });
for (Walk t233465(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t233465.next();) { const Value t233466 = listOf(t233465.now()); Value a2_90392 = element(t233466, 0.0); Value r_90393 = element(t233466, 1.0);
(void)({ const Value t233467 = p_90391; ({ const Value t233468[] = {({ Value t233469 = add(x_90388, a2_90392); add(t233469, Value((0.012 * num(pull2_90390)))); }), Value(0.0), Value(function(w16555, "", 1, {}, 2)), add(r_90393, Value((0.05 * num(pull2_90390))))}; invoke(t233467, NM(404), SITE(151746), t233468, uint32_t(4)); }); });
}
return undefined;
}
// at 145120
Value w16660(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90713 = c.fn->held_()[0]; const Value t0_90715 = c.fn->held_()[1]; const Value x_90714 = c.fn->held_()[2];  Value t_90716 = c[0]; 
return made(SHAPE(2341), {({ const Value t234279 = w_90713; ({ const Value t234280[] = {t_90716}; invoke(t234279, NM(6), SITE(152306), t234280, uint32_t(1)); }); }), made(SHAPE(2342), {Value(less(t_90716, t0_90715, 0)), ({ const Value t234281[] = {t_90716, t0_90715, add(t0_90715, Value(2.4))}; call(G.on4_4428, undefined, t234281, uint32_t(3)); })}), (truthy(({ const Value t234282[] = {t_90716, t0_90715, add(t0_90715, Value(2.4))}; call(G.on4_4428, undefined, t234282, uint32_t(3)); })) ? listed({Value(function(w16661, "", 1, {x_90714, t_90716}, 2))}) : Value(array()))});
}
// function 145688
Value w16769(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90846 = c.fn->held_()[0];  Value p2_90849 = c[0]; 
return ({ const Value t234702[] = {p2_90849, made(SHAPE(787), {q2_90846})}; call(G.mug_3744, undefined, t234702, uint32_t(2)); });
}
// talk 146627
Value w16875(const Call& c) { (void)c;     Value a2_91130 = c[0]; 
return ({ Obj* t235524 = object(3); copyInto(t235524, a2_91130); t235524->put(NM(205), ({ const Value t235527 = ({ const Value t235525 = get(a2_91130, NM(205), SITE(153252)); ({ const Value t235526[] = {Value(function(w16876, "", 1, {}, 2))}; invoke(t235525, NM(4), SITE(153253), t235526, uint32_t(1)); }); }); ({ const Value t235528[] = {Value(function(w16877, "", 1, {}, 2))}; invoke(t235527, NM(41), SITE(153254), t235528, uint32_t(1)); }); })); t235524->put(NM(6), Value(function(w16878, "at", 1, {a2_91130}, 2))); Value{t235524}; });
}
// at 147334
Value w17017(const Call& c) { (void)c;   const double a2_91516 = num(c.fn->held_()[0]); const Value z_91517 = c.fn->held_()[1];  Value t_91518 = c[0]; 
return made(SHAPE(937), {listed({made(SHAPE(831), {TX(2701), Value((a2_91516 + 0.45)), Value(1.0), (less(t_91518, Value(3.4), 0) ? TX(922) : TX(940)), t_91518}), ({ const Value t236644 = z_91517; ({ const Value t236645[] = {t_91518}; invoke(t236644, NM(6), SITE(153919), t236645, uint32_t(1)); }); })})});
}
// at 148951
Value w17142(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91831 = c.fn->held_()[0]; const double x_91830 = num(c.fn->held_()[1]); const Value P14_91829 = c.fn->held_()[2];  Value t_91833 = c[0]; 
return made(SHAPE(2353), {({ const Value t237192 = w_91831; ({ const Value t237193[] = {t_91833}; invoke(t237192, NM(6), SITE(154317), t237193, uint32_t(1)); }); }), made(SHAPE(2394), {({ const Value t237194[] = {Value((-0.07)), Value(0.1), ({ const Value t237195[] = {t_91833, Value((((x_91830 - num(get(P14_91829, NM(420), SITE(154318)))) / 1.15) + 1.6)), Value((((x_91830 - num(get(P14_91829, NM(420), SITE(154319)))) / 1.15) + 2.8))}; call(G.S23_4649, undefined, t237195, uint32_t(3)); })}; call(G.mix27_4646, undefined, t237194, uint32_t(3)); })})});
}
// function 149138
Value w17197(const Call& c) { (void)c;     Value p2_92001 = c[0]; 
(void)({ const Value t237649 = p2_92001; ({ const Value t237650[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(2502), Value(1.0), Value(0.02)}; invoke(t237649, NM(97), SITE(154678), t237650, uint32_t(7)); }); });
(void)({ const Value t237651 = p2_92001; ({ const Value t237652[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(2502), Value(0.02)}; invoke(t237651, NM(215), SITE(154679), t237652, uint32_t(3)); }); });
return undefined;
}
// function 149149
Value w17198(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92004 = c[0]; 
Value w_92005 = ({ const Value t237653[] = {TX(2707), get(get(c2_92004, NM(601), SITE(154680)), NM(420), SITE(154681))}; construct(G.Way2_4405, t237653, uint32_t(2)); });
(void)({ const Value t237660 = ({ const Value t237658 = ({ const Value t237656 = ({ const Value t237654 = w_92005; ({ const Value t237655[] = {Value((-1.0))}; invoke(t237654, NM(613), SITE(154682), t237655, uint32_t(1)); }); }); ({ const Value t237657[] = {TX(716), Value(5.4), made(SHAPE(92), {TX(46)})}; invoke(t237656, NM(890), SITE(154683), t237657, uint32_t(3)); }); }); ({ const Value t237659[] = {TX(901), Value(2.0), made(SHAPE(95), {TX(4026), TX(402)})}; invoke(t237658, NM(890), SITE(154684), t237659, uint32_t(3)); }); }); invoke(t237660, NM(82), SITE(154685), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_92005, NM(93), SITE(154686)), listed({listed({Value(1.4), TX(2707), TX(15060)})}), Value(array()), Value(function(w17199, "at", 1, {w_92005}, 2))});
}
// function 150571
Value w17414(const Call& c) { (void)c;     Value f3_92609 = c[0]; 
return Value(equal(get(f3_92609, NM(154), SITE(156706)), TX(2978)));
}
// function 150587
Value w17423(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_92610 = c.fn->held_()[0];  Value id_92618 = c[0]; 
Value l_92619 = element(G.BY_4643, id_92618);
if (truthy(l_92619)) {
(void)({ Value t239782 = get(self, NM(1956), SITE(156744)); ({ const Value t239781 = element(l_92619, 3.0); set(t239782, NM(2172), t239781, SITE(156745)); t239781; }); });
}
(void)({ Value t239784; t239784 = ({ const Value t239785 = app_92610; const Value t239786 = get(t239785, NM(2193), SITE(156746)); if (t239786.none()) goto L239783; ({ const Value t239787[] = {get(self, NM(331), SITE(156747)), id_92618}; call(t239786, t239785, t239787, uint32_t(2)); }); }); L239783: t239784; });
return undefined;
}
// low9 150762
double f17461(double n3_92706, Value car3_92701) { Globals& G = *now_; 
return (Jround((num(({ const Value t240082[] = {Value(((n3_92706 - num(get(car3_92701, NM(31), SITE(157050)))) / n3_92706))}; call(G.clamp42_4704, undefined, t240082, uint32_t(1)); })) * 10.0)) / 10.0);
}
// st2 152184
Value w17669(const Call& c) { Globals& G = *now_; (void)c;     Value t_93420 = c[0]; Value a2_93421 = c[1]; Value b_93422 = c[2]; 
return ({ const Value t241784[] = {Value(({ double t241785 = (num(t_93420) - num(a2_93421)); (t241785 / (num(b_93422) - num(a2_93421))); }))}; call(G.ease23_4817, undefined, t241784, uint32_t(1)); });
}
// function 152188
Value w17671(const Call& c) { (void)c;   Box* s2_93423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_93423->v = Value(Jmod((num(s2_93423->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 153053
Value w17770(const Call& c) { (void)c;   const Value b_93863 = c.fn->held_()[0]; const double h4_93859 = num(c.fn->held_()[1]); Box* z_93893 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th_93857 = num(c.fn->held_()[3]); const double rot_93860 = num(c.fn->held_()[4]);  Value p_93894 = c[0]; 
return ({ const Value t243111 = p_93894; ({ const Value t243112[] = {Value(0.0), Value(0.0), Value(function(w17771, "", 1, {b_93863, Value(h4_93859), Value(reinterpret_cast<uint64_t>(z_93893), 0), Value(th_93857)}, 2)), Value(rot_93860)}; invoke(t243111, NM(404), SITE(159299), t243112, uint32_t(4)); }); });
}
// function 153883
Value w17886(const Call& c) { Globals& G = *now_; (void)c;   const double n3_94350 = num(c.fn->held_()[0]);  Value p2_94351 = c[0]; 
{ double i_94352 = 0.0;
for (; (i_94352 < n3_94350); (i_94352 = (i_94352 + 1.0))) {
{
double e_94353 = ({ double t244215 = ((i_94352 - ((n3_94350 - 1.0) / 2.0)) * ((n3_94350 > 5.0) ? 0.085 : 0.12)); (t244215 + ((num(({ const Value t244214[] = {Value(61.0), Value(i_94352)}; call(G.hash_29, undefined, t244214, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_94354 = ({ Value t244217 = G.BAND3_4881; element(t244217, ({ double t244216 = i_94352; Jmod(t244216, num(lengthOf(G.BAND3_4881, SITE(160056)))); })); }); double l_94355 = (0.088 + (0.014 * num(({ const Value t244218[] = {Value(62.0), Value(i_94352)}; call(G.hash_29, undefined, t244218, uint32_t(2)); }))));
(void)({ const Value t244219 = p2_94351; ({ const Value t244220[] = {Value(0.0), Value(0.0), Value(function(w17887, "", 1, {Value(l_94355), c2_94354}, 2)), Value(e_94353)}; invoke(t244219, NM(404), SITE(160057), t244220, uint32_t(4)); }); });
}
} }
return undefined;
}
// auto 153993
Value w17900(const Call& c) { Globals& G = *now_; (void)c;     Value p_94400 = c[0]; Value q2_94401 = c[1]; Value a2_94402 = c[2]; Value t244332 = c[3]; if (t244332.undef()) t244332 = Value(1.0); Value dir_94403 = t244332; Value t244333 = c[4]; if (t244333.undef()) t244333 = Value(object()); Value o_94404 = t244333; Value t244334 = c[5]; if (t244334.undef()) t244334 = Value(0.0); Value y_94405 = t244334; 
if (!truthy(y_94405)) {
(void)({ const Value t244335 = p_94400; ({ const Value t244336[] = {a2_94402, Value((num(({ const Value t244337[] = {q2_94401}; call(G.long2_4898, undefined, t244337, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t244335, NM(281), SITE(160155), t244336, uint32_t(4)); }); });
}
(void)({ const Value t244338 = p_94400; ({ const Value t244339[] = {get(q2_94401, NM(78), SITE(160156)), Value((num(a2_94402) - (num(dir_94403) * num(({ const Value t244340[] = {q2_94401}; call(G.mid5_4899, undefined, t244340, uint32_t(1)); }))))), y_94405, Value(1.0), ({ Obj* t244341 = object(4); t244341->put(NM(85), dir_94403); t244341->put(NM(1056), Value(2.0)); copyInto(t244341, (truthy(get(q2_94401, NM(229), SITE(160159))) ? made(SHAPE(1979), {get(q2_94401, NM(229), SITE(160157))}) : made(SHAPE(2481), {get(q2_94401, NM(990), SITE(160158))}))); copyInto(t244341, o_94404); Value{t244341}; })}; invoke(t244338, NM(898), SITE(160160), t244339, uint32_t(5)); }); });
return undefined;
}
// over 154233
Value w17932(const Call& c) { Globals& G = *now_; (void)c;   const double V3_94561 = num(c.fn->held_()[0]);  Value p_94582 = c[0]; Value t_94583 = c[1]; 
double g_94584 = (0.35 + (0.65 * num(({ const Value t244751[] = {Value((0.5 + (0.5 * num(({ const Value t244752[] = {Value(((num(t_94583) * 6.2) - 1.2))}; call(G.sin9_4891, undefined, t244752, uint32_t(1)); }))))), Value(1.0), ({ const Value t244753[] = {t_94583, Value(8.0), Value(8.55)}; call(G.st3_4843, undefined, t244753, uint32_t(3)); })}; call(G.mix37_4888, undefined, t244751, uint32_t(3)); }))));
(void)({ const Value t244754 = p_94582; ({ const Value t244755[] = {Value((V3_94561 + 0.03)), Value(1.21), Value(0.055), glue({TX(15691), Value(g_94584), TX(74)}), Value(0.0)}; invoke(t244754, NM(80), SITE(160317), t244755, uint32_t(5)); }); });
(void)({ const Value t244756 = p_94582; ({ const Value t244757[] = {Value((V3_94561 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_94584))}; invoke(t244756, NM(280), SITE(160318), t244757, uint32_t(5)); }); });
(void)({ const Value t244758 = p_94582; ({ const Value t244759[] = {Value(V3_94561), Value(0.74), Value(0.07), Value(0.36), TX(15692), Value(0.0)}; invoke(t244758, NM(97), SITE(160319), t244759, uint32_t(6)); }); });
(void)({ const Value t244760 = p_94582; ({ const Value t244761[] = {Value(V3_94561), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t244760, NM(280), SITE(160320), t244761, uint32_t(5)); }); });
for (Walk t244762(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t244762.next();) { const Value t244763 = listOf(t244762.now()); Value a2_94585 = element(t244763, 0.0); Value b_94586 = element(t244763, 1.0);
{
double u_94587 = ((num(t_94583) - num(a2_94585)) / 1.5);
if (((u_94587 > 0.0) && (u_94587 < 1.0))) {
{
Value x_94588 = (less(b_94586, Value(0.0), 1) ? ({ const Value t244764[] = {Value((-3.0)), Value(14.0), Value(u_94587)}; call(G.mix37_4888, undefined, t244764, uint32_t(3)); }) : ({ const Value t244765[] = {Value(14.0), Value((-3.0)), Value(u_94587)}; call(G.mix37_4888, undefined, t244765, uint32_t(3)); }));
double z_94589 = (1.0 - num(({ const Value t244766[] = {Value((((num(add(x_94588, Value((num(b_94586) * 2.2)))) - V3_94561) + 0.7) / 0.6))}; call(G.clamp49_4887, undefined, t244766, uint32_t(1)); })));
(void)({ const Value t244767 = p_94582; ({ const Value t244768[] = {add(x_94588, Value((num(b_94586) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_94589)), Value(1.0)}; invoke(t244767, NM(280), SITE(160321), t244768, uint32_t(6)); }); });
(void)({ const Value t244769 = p_94582; ({ const Value t244770[] = {add(x_94588, Value((num(b_94586) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_94589))}; invoke(t244769, NM(280), SITE(160322), t244770, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// over 154881
Value w18043(const Call& c) { (void)c;     Value p_94848 = c[0]; 
(void)({ const Value t245481 = p_94848; ({ const Value t245482[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t245481, NM(280), SITE(160606), t245482, uint32_t(5)); }); });
(void)({ const Value t245483 = p_94848; ({ const Value t245484[] = {Value(0.68), Value(1.04), Value(0.05), TX(15782), Value(0.0)}; invoke(t245483, NM(80), SITE(160607), t245484, uint32_t(5)); }); });
return undefined;
}
// shows 155256
Value w18105(const Call& c) { Globals& G = *now_; (void)c;     Value k_95010 = c[0]; 
return Value((equal(k_95010, TX(2583)) || !!truthy(element(G.SHOW2_4920, k_95010))));
}
// function 155852
Value w18239(const Call& c) { (void)c;     Value c2_95280 = c[0]; 
return get(c2_95280, NM(1852), SITE(161977));
}
// function 155857
Value w18243(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_95287 = c[0]; 
return glue({TX(15991), Value((num(({ const Value t247107 = get(self, NM(83), SITE(161979)); ({ const Value t247108[] = {c2_95287}; invoke(t247107, NM(5), SITE(161980), t247108, uint32_t(1)); }); })) - 1.0)), TX(13413), (truthy(get(c2_95287, NM(820), SITE(161981))) ? TX(13414) : TX(26)), TX(13420), ({ const Value t247109[] = {get(c2_95287, NM(1844), SITE(161982))}; call(G.h3_4931, undefined, t247109, uint32_t(1)); }), (truthy(({ const Value t247111[] = {c2_95287}; call(G.sum4_4934, undefined, t247111, uint32_t(1)); })) ? glue({TX(15913), ({ const Value t247110[] = {c2_95287}; call(G.sum4_4934, undefined, t247110, uint32_t(1)); }), TX(15914)}) : TX(26)), TX(4396)});
}
// function 155985
Value w18300(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95414 = c[0]; 
return ({ const Value t247477 = self; ({ const Value t247478[] = {c2_95414}; invoke(t247477, NM(1345), SITE(162375), t247478, uint32_t(1)); }); });
}
// togLights 156792
Value w18376(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_5030, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t247956 = G.lamps2_5029; ({ const bool t247955 = !truthy(get(G.lamps2_5029, NM(423), SITE(162799))); set(t247956, NM(2169), Value(t247955), SITE(162800)); t247955; }); });
(void)({ Value t247958 = G.lamps2_5029; ({ const double t247957 = num(get(G.lamps2_5029, NM(2169), SITE(162801))); set(t247958, NM(423), Value(t247957), SITE(162802)); t247957; }); });
(void)({ Value t247961 = G.lamps2_5029; ({ const bool t247960 = ({ Value t247959 = get(G.lamps2_5029, NM(2169), SITE(162803)); equal(t247959, get(G.lamps2_5029, NM(179), SITE(162804))); }); set(t247961, NM(1337), Value(t247960), SITE(162805)); t247960; }); });
(void)({ const Value t247962[] = {Value(15.0)}; call(G.buzz_4994, undefined, t247962, uint32_t(1)); });
(void)({ const Value t247963[] = {(truthy(get(G.lamps2_5029, NM(2169), SITE(162806))) ? TX(16209) : TX(16210)), TX(26), Value(1200.0)}; call(G.say3_6156, undefined, t247963, uint32_t(3)); });
return undefined;
}
// driver 157232
Value w18462(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16282), ({ const Value t248299 = ({ const Value t248297 = ({ const Value t248296 = G.drivers_3935; invoke(t248296, NM(83), SITE(163146), nullptr, uint32_t(0)); }); ({ const Value t248298[] = {Value(function(w18463, "", 1, {}, 2))}; invoke(t248297, NM(41), SITE(163147), t248298, uint32_t(1)); }); }); ({ const Value t248300[] = {TX(26)}; invoke(t248299, NM(42), SITE(163148), t248300, uint32_t(1)); }); }), TX(16283), ({ const Value t248301[] = {get(get(G.drivers_3935, NM(907), SITE(163149)), NM(18), SITE(163150))}; call(G.esc_5100, undefined, t248301, uint32_t(1)); }), TX(16284), (less(lengthOf(({ const Value t248302 = G.drivers_3935; invoke(t248302, NM(83), SITE(163151), nullptr, uint32_t(0)); }), SITE(163152)), Value(1.0), 1) ? glue({TX(16285), (truthy(G.sureD_5123) ? TX(16286) : TX(16287)), TX(4396)}) : TX(26)), TX(16288)});
}
// function 157294
Value w18501(const Call& c) { Globals& G = *now_; (void)c;     const Value t248573 = listOf(c[0]); Value k_95640 = element(t248573, 0.0); Value n3_95641 = element(t248573, 1.0); 
return glue({TX(16556), k_95640, TX(4448), (equal(G.asking_5103, k_95640) ? TX(2241) : TX(26)), TX(13345), n3_95641, TX(15396), (equal(G.asking_5103, k_95640) ? TX(16557) : ({ const Value t248576 = ({ const Value t248574 = G.pad_5152; ({ const Value t248575[] = {element(get(G.pad_5152, NM(41), SITE(163440)), k_95640)}; invoke(t248574, NM(18), SITE(163441), t248575, uint32_t(1)); }); }); truthy(t248576) ? t248576 : TX(16421); })), TX(16014)});
}
// controls 157349
Value w18530(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248676 = ({ const Value t248670 = ({ const Value t248668 = global(NM(2), SITE(163517)); ({ const Value t248669[] = {G.CONTROLS_4964}; invoke(t248668, NM(415), SITE(163518), t248669, uint32_t(1)); }); }); ({ const Value t248671[] = {Value(function(w18531, "", 1, {}, 2))}; invoke(t248670, NM(268), SITE(163519), t248671, uint32_t(1)); }); }); !truthy(t248676) ? t248676 : Value(!truthy(lengthOf(({ const Value t248672 = global(NM(2), SITE(163520)); ({ const Value t248673[] = {({ const Value t248674 = G.store4_3934; ({ const Value t248675[] = {TX(82), Value(object())}; invoke(t248674, NM(147), SITE(163521), t248675, uint32_t(2)); }); })}; invoke(t248672, NM(415), SITE(163522), t248673, uint32_t(1)); }); }), SITE(163523)))); });
}
// function 157588
Value w18549(const Call& c) { Globals& G = *now_; (void)c;     Value e_95691 = c[0]; 
if (equal(get(get(e_95691, NM(3299), SITE(163715)), NM(1), SITE(163716)), TX(16596))) {
{
(void)({ const Value t248916 = G.drivers_3935; ({ const Value t248917[] = {get(get(e_95691, NM(3299), SITE(163717)), NM(470), SITE(163718))}; invoke(t248916, NM(3791), SITE(163719), t248917, uint32_t(1)); }); });
(void)f5409();
(void)f5406(G.sheet8_5089, Value(true));
}
}
return undefined;
}
// damage 157775
Value w18576(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t248968 = G.DAMAGE_3515; element(t248968, get(get(G.S36_4966, NM(2184), SITE(163771)), NM(1780), SITE(163772))); });
}
// function 157847
Value w18601(const Call& c) { Globals& G = *now_; (void)c;     Value e_95728 = c[0]; 
Value k_95729 = get(e_95728, NM(1263), SITE(163857));
if ((!truthy(({ const Value t249058 = G.held5_5137; ({ const Value t249059[] = {k_95729}; invoke(t249058, NM(471), SITE(163858), t249059, uint32_t(1)); }); })) || !truthy(get(G.S36_4966, NM(2198), SITE(163859))))) {
return undefined;
}
if ((equal(k_95729, TX(16605)) || equal(k_95729, TX(16601)))) {
(void)({ const Value t249060[] = {Value(0.0)}; call(G.setGas_5006, undefined, t249060, uint32_t(1)); });
}
if ((equal(k_95729, TX(16606)) || equal(k_95729, TX(16602)))) {
(void)({ const Value t249061[] = {Value(0.0)}; call(G.setBrake_5007, undefined, t249061, uint32_t(1)); });
}
if ((equal(k_95729, TX(16607)) || equal(k_95729, TX(16604)))) {
(void)call(G.upUp_5013, undefined, nullptr, uint32_t(0));
}
if (equal(k_95729, TX(16623))) {
(void)({ const Value t249062[] = {Value(false)}; call(G.crank6_5051, undefined, t249062, uint32_t(1)); });
}
if (equal(k_95729, TX(16611))) {
(void)call(G.handUp_5023, undefined, nullptr, uint32_t(0));
}
if (equal(k_95729, TX(16612))) {
(void)({ const Value t249063[] = {Value(false)}; call(G.horn2_5028, undefined, t249063, uint32_t(1)); });
}
if (equal(k_95729, TX(16613))) {
(void)f5420();
}
if (equal(k_95729, TX(16614))) {
(void)call(G.lampUp_5032, undefined, nullptr, uint32_t(0));
}
if (equal(k_95729, TX(16537))) {
(void)call(G.aUp_5047, undefined, nullptr, uint32_t(0));
}
if (equal(k_95729, TX(16609))) {
{
(void)({ const double t249064 = 0.0; set(G.S36_4966, NM(1808), Value(t249064), SITE(163860)); t249064; });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// things19 157877
Value w18606(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249081 = ({ Arr* t249078 = array(1); spread(t249078, ({ const Value t249079 = call(G.room6_5140, undefined, nullptr, uint32_t(0)); ({ const Value t249080[] = {TX(16632)}; invoke(t249079, NM(2234), SITE(163867), t249080, uint32_t(1)); }); })); Value{t249078}; }); ({ const Value t249082[] = {Value(function(w18607, "", 1, {}, 2))}; invoke(t249081, NM(4), SITE(163868), t249082, uint32_t(1)); }); });
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)w2, "roadshape.js:51 function"},
{(const void*)f48, "flow.js:16 gust"},
{(const void*)w121, "germanykit.js:50 function"},
{(const void*)w124, "germanykit.js:64 function"},
{(const void*)w184, "germanydom.js:26 function"},
{(const void*)f252, "road.js:55 build7"}, {(const void*)w252, "road.js:55 build7"},
{(const void*)w379, "road.js:195 function"},
{(const void*)f420, "roadcars.js:74 stand"},
{(const void*)f424, "roadcars.js:75 line8"},
{(const void*)w516, "figure.js:193 bag"},
{(const void*)w568, "figure.js:199 bar"},
{(const void*)f595, "fauna.js:156 headAt"},
{(const void*)w672, "wildkin.js:132 g"},
{(const void*)f688, "moonsuit.js:8 wear"},
{(const void*)w695, "stationroom.js:15 function"},
{(const void*)w758, "roadstop.js:56 function"},
{(const void*)g821, "stationlocal.js:49 function"}, {(const void*)w821, "stationlocal.js:49 function"},
{(const void*)w843, "stationlocal.js:60 function"},
{(const void*)g845, "stationlocal.js:61 function"}, {(const void*)w845, "stationlocal.js:61 function"},
{(const void*)g1049, "stationwild.js:22 function"}, {(const void*)w1049, "stationwild.js:22 function"},
{(const void*)w1062, "stationwild.js:30 function"},
{(const void*)w1074, "stationwild.js:33 function"},
{(const void*)g1102, "stationwild.js:48 function"}, {(const void*)w1102, "stationwild.js:48 function"},
{(const void*)g1110, "stationwild.js:54 function"}, {(const void*)w1110, "stationwild.js:54 function"},
{(const void*)w1137, "stationwild.js:59 function"},
{(const void*)g1273, "stationmoonrest.js:34 function"}, {(const void*)w1273, "stationmoonrest.js:34 function"},
{(const void*)f1702, "roadpaint.js:57 ink"},
{(const void*)f1725, "roadpaint.js:71 wide3"},
{(const void*)w1829, "weatherview.js:22 function"},
{(const void*)w1851, "light.js:128 function"},
{(const void*)f1898, "roadview.js:316 p"},
{(const void*)f1941, "roadview.js:397 all6"},
{(const void*)f1960, "roadview.js:413 top2"},
{(const void*)w2033, "roadview.js:574 function"},
{(const void*)f2050, "roadview.js:602 board9"}, {(const void*)w2050, "roadview.js:602 board9"},
{(const void*)w2068, "roadview.js:639 function"},
{(const void*)f2072, "roadview.js:641 more7"},
{(const void*)w2121, "roadview.js:172 time"},
{(const void*)w2182, "roadview.js:543 function"},
{(const void*)f2185, "roadview.js:591 hot3"}, {(const void*)w2185, "roadview.js:591 hot3"},
{(const void*)w2306, "nevadaview.js:319 X"},
{(const void*)f2397, "nevadacanyon.js:43 f3"},
{(const void*)w2417, "nevadacity.js:133 function"},
{(const void*)f2419, "nevadacity.js:141 digger"},
{(const void*)w2438, "nevadacity.js:160 r"},
{(const void*)f2470, "africalittles.js:105 camping"},
{(const void*)f2498, "africaview.js:115 over9"}, {(const void*)w2498, "africaview.js:115 over9"},
{(const void*)w2660, "asiaplaces.js:91 function"},
{(const void*)f2915, "mooncity.js:58 puffs2"},
{(const void*)w2965, "mooncity.js:113 function"},
{(const void*)w2975, "mooncity.js:118 function"},
{(const void*)w3054, "mooncity.js:212 function"},
{(const void*)f3071, "mooncity.js:234 streetPieces"},
{(const void*)f3097, "moonsky.js:35 lightOn"},
{(const void*)w3187, "dreamview.js:49 function"},
{(const void*)f3271, "japantokyo.js:45 plan2"},
{(const void*)f3439, "japansights.js:79 ferriswheel"}, {(const void*)w3439, "japansights.js:79 ferriswheel"},
{(const void*)w3477, "japanlittles.js:23 function"},
{(const void*)f3481, "japancars.js:22 r"},
{(const void*)f3532, "mend.js:13 on13"},
{(const void*)w3535, "mend.js:14 function"},
{(const void*)f3560, "stop.js:55 r"},
{(const void*)w3582, "form3.js:63 function"},
{(const void*)w3606, "form3.js:125 function"},
{(const void*)f3632, "form3.js:103 lit6"},
{(const void*)f3739, "fans.js:11 poly2"},
{(const void*)w3774, "meet.js:9 list"},
{(const void*)f3833, "skin.js:20 bare6"},
{(const void*)w3941, "solid.js:64 f3"},
{(const void*)w4030, "traffic.js:27 function"},
{(const void*)f4150, "shopwrecks.js:35 cyl2"},
{(const void*)f4162, "scene.js:194 bone"}, {(const void*)w4162, "scene.js:194 bone"},
{(const void*)f4259, "builder.js:64 amends"},
{(const void*)w4358, "builder.js:99 function"},
{(const void*)f4385, "career.js:235 needs"}, {(const void*)w4385, "career.js:235 needs"},
{(const void*)f4392, "career.js:263 entrants"},
{(const void*)f4458, "career.js:493 finish"},
{(const void*)w4565, "career.js:842 function"},
{(const void*)w4582, "career.js:847 function"},
{(const void*)f4612, "shopyard.js:23 rick"},
{(const void*)f4619, "shoprudy.js:18 still5"}, {(const void*)w4619, "shoprudy.js:18 still5"},
{(const void*)w4674, "shopcar.js:48 function"},
{(const void*)w4728, "shopunder.js:47 function"},
{(const void*)w4862, "shophome.js:48 function"},
{(const void*)f5001, "shopshed.js:198 x"},
{(const void*)w5007, "shopshed.js:201 function"},
{(const void*)f5022, "shopshed.js:222 smells"}, {(const void*)w5022, "shopshed.js:222 smells"},
{(const void*)w5093, "shopshed.js:285 at"},
{(const void*)w5169, "shopacts.js:56 function"},
{(const void*)w5292, "shopdeal.js:112 function"},
{(const void*)w5370, "main.js:68 function"},
{(const void*)w5476, "report.js:31 mark"},
{(const void*)w5653, "draw.js:176 function"},
{(const void*)w5866, "dials2.js:429 live"},
{(const void*)w5894, "dials.js:62 ring"},
{(const void*)w5949, "dials.js:161 live"},
{(const void*)w5952, "dials.js:171 X"},
{(const void*)w5961, "dials.js:197 live"},
{(const void*)w5969, "dials.js:229 live"},
{(const void*)w6023, "dials.js:335 pos"},
{(const void*)w6064, "dials.js:378 function"},
{(const void*)w6089, "dials.js:405 live"},
{(const void*)w6131, "trains.js:7 n"},
{(const void*)w6235, "germanyview.js:37 burg"},
{(const void*)w6322, "germanydom.js:40 blocks"},
{(const void*)w6535, "germanysights.js:126 tollcastle"},
{(const void*)w6712, "germanylittles.js:91 carriage"},
{(const void*)w6717, "germanylittles.js:96 wheelmonument"},
{(const void*)f6757, "road.js:7 r"}, {(const void*)w6757, "road.js:7 r"},
{(const void*)w6913, "roadclose.js:72 thin"},
{(const void*)w7042, "figure.js:5 lim"},
{(const void*)w7072, "figure.js:35 kneel"},
{(const void*)w7095, "figure.js:59 fiddle"},
{(const void*)w7183, "fauna.js:49 kind"},
{(const void*)w7189, "fauna.js:113 spell"},
{(const void*)w7404, "roadstop.js:183 function"},
{(const void*)w7421, "stationlocal.js:9 function"},
{(const void*)w7606, "stationlife.js:72 me"},
{(const void*)w7695, "stationlife.js:175 function"},
{(const void*)f7710, "stationlife.js:194 hit2"},
{(const void*)w7788, "stationlife.js:256 glass"},
{(const void*)w8069, "roadage.js:119 function"},
{(const void*)w8234, "weather.js:148 tell"},
{(const void*)w8315, "wild.js:144 funnel"},
{(const void*)w8417, "light.js:146 driver2"},
{(const void*)w8430, "light.js:190 halfOf2"},
{(const void*)w8442, "roadview.js:19 hexOf2"},
{(const void*)w8491, "roadview.js:118 function"},
{(const void*)w8587, "alpsvillage.js:16 draw"},
{(const void*)w8706, "alpslittles.js:8 heap2"},
{(const void*)w8804, "nevadaview.js:24 many"},
{(const void*)w8864, "nevadaview.js:225 arch"},
{(const void*)w8913, "nevadaview.js:278 mailboxes"},
{(const void*)w9084, "nevadasights.js:17 function"},
{(const void*)w9172, "nevadasights.js:123 hangars"},
{(const void*)w9396, "nevadacity.js:51 function"},
{(const void*)w9432, "nevadacity.js:146 function"},
{(const void*)w9443, "nevada.js:37 species"},
{(const void*)w9555, "africalittles.js:38 ostriches"},
{(const void*)w9582, "africalittles.js:56 flamingos"},
{(const void*)w9593, "africalittles.js:65 maizewomen"},
{(const void*)w9606, "africalittles.js:75 pumpkids"},
{(const void*)w9707, "africaview.js:70 function"},
{(const void*)w9839, "asiaview.js:12 area"},
{(const void*)w9892, "asiaview.js:195 washing"},
{(const void*)w9908, "asiaview.js:231 function"},
{(const void*)w9921, "asiaview.js:270 junk"},
{(const void*)w10015, "asiaplaces.js:24 coneAt"},
{(const void*)w10247, "africa.js:9 eve"},
{(const void*)w10367, "asiabazaar.js:71 wat"},
{(const void*)w10398, "asia.js:35 ground"},
{(const void*)w10468, "floridaview.js:128 turn"},
{(const void*)w10586, "floridaview.js:270 panthersign"},
{(const void*)w10636, "floridaplaces.js:29 low5"},
{(const void*)w10697, "floridaplaces.js:192 function"},
{(const void*)w10724, "floridaplaces.js:211 dryport"},
{(const void*)w10768, "floridaplaces.js:256 function"},
{(const void*)f10779, "floridaplaces.js:272 x"},
{(const void*)w10863, "florida.js:58 species"},
{(const void*)w10901, "grains.js:17 place3"},
{(const void*)w10910, "moonlock.js:25 roomAt"},
{(const void*)w10911, "moonlock.js:28 fresh2"},
{(const void*)w11088, "moontown.js:134 pickItem"},
{(const void*)w11169, "moonsky.js:38 round7"},
{(const void*)w11178, "moonlockview.js:12 spanIn"},
{(const void*)w11244, "moonsights.js:50 surveyor"},
{(const void*)w11275, "moonstation.js:72 roof"},
{(const void*)w11320, "dreamview.js:114 habitat"},
{(const void*)w11325, "dreamview.js:118 relay"},
{(const void*)w11348, "dreamview.js:157 bouldertrack"},
{(const void*)w11363, "dream.js:8 mare"},
{(const void*)w11374, "japankit.js:7 dayOf2"},
{(const void*)w11417, "japankit.js:66 function"},
{(const void*)w11439, "japankit.js:98 function"},
{(const void*)f11481, "japantokyo.js:32 r"},
{(const void*)w11544, "japanplaces.js:20 shinkansen"},
{(const void*)w11571, "japanplaces.js:42 footbridge"},
{(const void*)w11745, "japanlittles.js:138 teapickers"},
{(const void*)w11844, "mould.js:7 colourOf"},
{(const void*)w11872, "stamps.js:35 bent"},
{(const void*)w11899, "rails.js:15 function"},
{(const void*)w11912, "rails.js:28 function"},
{(const void*)w11958, "backs.js:7 florida"},
{(const void*)w11974, "close.js:17 stone"},
{(const void*)w12006, "moon.js:23 function"},
{(const void*)w12045, "moon.js:65 function"},
{(const void*)w12073, "moon.js:79 function"},
{(const void*)f12082, "moon.js:85 V3"},
{(const void*)w12149, "moon.js:140 function"},
{(const void*)w12213, "moon.js:158 isle"},
{(const void*)w12221, "moon.js:168 function"},
{(const void*)f12243, "moon.js:205 one7"},
{(const void*)w12271, "moon.js:232 v"},
{(const void*)w12329, "lineup.js:5 clamp9"},
{(const void*)w12345, "loose.js:5 bi"},
{(const void*)w12687, "traffic.js:88 nose"},
{(const void*)w12721, "traffic.js:159 rungs"},
{(const void*)w12726, "traffic.js:172 function"},
{(const void*)w12780, "traffic.js:268 back"},
{(const void*)w12840, "traffic.js:362 first"},
{(const void*)w12937, "traffic.js:534 leg"},
{(const void*)w12939, "traffic.js:537 trunk2"},
{(const void*)w12973, "traffic.js:606 nose"},
{(const void*)w12977, "traffic.js:609 nose"},
{(const void*)w12986, "traffic.js:620 nose"},
{(const void*)w13004, "traffic.js:648 face"},
{(const void*)w13265, "street.js:216 rear"},
{(const void*)w13266, "street.js:230 front"},
{(const void*)w13380, "icons.js:689 front"},
{(const void*)w13516, "hoods.js:16 box7"},
{(const void*)w13572, "hoods.js:95 draw"},
{(const void*)w13594, "maker.js:10 empty"},
{(const void*)w13651, "herd.js:9 function"},
{(const void*)w13687, "moonview.js:51 function"},
{(const void*)w13703, "moonview.js:85 function"},
{(const void*)w13707, "moonview.js:90 P14"},
{(const void*)f13747, "others.js:39 H5"}, {(const void*)w13747, "others.js:39 H5"},
{(const void*)w13868, "clocks.js:19 v"},
{(const void*)f13896, "clocks.js:96 H5"},
{(const void*)w13985, "room.js:28 f"},
{(const void*)w14033, "street.js:4 speaker2"},
{(const void*)w14087, "cars3.js:8 door"},
{(const void*)w14125, "cab.js:20 function"},
{(const void*)w14449, "scene.js:156 function"},
{(const void*)w14562, "scene.js:597 function"},
{(const void*)w14563, "scene.js:598 function"},
{(const void*)w14564, "scene.js:600 warm"},
{(const void*)w14706, "profile.js:2 read4"},
{(const void*)w14738, "garage.js:25 dyno"},
{(const void*)w14848, "crowd.js:230 function"},
{(const void*)w14875, "crowd.js:264 function"},
{(const void*)w14927, "surroundlife.js:34 function"},
{(const void*)w14934, "surroundlife.js:41 function"},
{(const void*)w14953, "surroundlife.js:61 function"},
{(const void*)w14961, "surroundlife.js:70 function"},
{(const void*)w15018, "surroundlife.js:130 function"},
{(const void*)w15100, "surroundlife.js:206 function"},
{(const void*)w15111, "surroundlife.js:210 function"},
{(const void*)w15128, "surround.js:36 function"},
{(const void*)w15279, "surround.js:186 sun_"},
{(const void*)w15386, "station.js:99 function"},
{(const void*)w15395, "station.js:126 function"},
{(const void*)f15412, "station.js:145 dim6"},
{(const void*)f15452, "station.js:218 n3"},
{(const void*)f15453, "station.js:218 puff3"},
{(const void*)w15465, "radio.js:18 db3"},
{(const void*)w15491, "announcer.js:18 names"},
{(const void*)g15497, "announcer.js:30 take3"}, {(const void*)w15497, "announcer.js:30 take3"},
{(const void*)f15564, "stage.js:45 go4"},
{(const void*)w15595, "stage.js:118 function"},
{(const void*)w15681, "tour.js:17 clamp25"},
{(const void*)w15797, "pad.js:40 function"},
{(const void*)w15932, "career.js:300 spell2"},
{(const void*)w15944, "career.js:378 tier"},
{(const void*)w16110, "career.js:571 function"},
{(const void*)w16118, "career.js:582 no"},
{(const void*)w16131, "career.js:594 price"},
{(const void*)w16164, "career.js:750 nth"},
{(const void*)w16185, "career.js:863 go"},
{(const void*)w16210, "career.js:879 function"},
{(const void*)w16290, "career.js:941 order"},
{(const void*)w16367, "careerrun.js:90 result"},
{(const void*)w16535, "shopollie.js:1 rest"},
{(const void*)w16554, "shopunder.js:23 function"},
{(const void*)w16660, "shopollie.js:177 at"},
{(const void*)w16769, "shopdrive.js:59 function"},
{(const void*)w16875, "shophome.js:122 talk"},
{(const void*)w17017, "shopshed.js:111 at"},
{(const void*)w17142, "shoplife.js:29 at"},
{(const void*)w17197, "shoplife.js:46 function"},
{(const void*)w17198, "shoplife.js:47 function"},
{(const void*)w17414, "shopview.js:13 function"},
{(const void*)w17423, "shopview.js:18 function"},
{(const void*)f17461, "shopdeal.js:16 low9"},
{(const void*)w17669, "firstevening.js:7 st2"},
{(const void*)w17671, "firstevening.js:7 function"},
{(const void*)w17770, "firstevening.js:179 function"},
{(const void*)w17886, "lastweek.js:79 function"},
{(const void*)w17900, "weekcard.js:27 auto"},
{(const void*)w17932, "weekcard.js:70 over"},
{(const void*)w18043, "weekcard.js:146 over"},
{(const void*)w18105, "weekcard.js:190 shows"},
{(const void*)w18239, "careerview.js:187 function"},
{(const void*)w18243, "careerview.js:188 function"},
{(const void*)w18300, "careerview.js:250 function"},
{(const void*)w18376, "main.js:217 togLights"},
{(const void*)w18462, "main.js:292 driver"},
{(const void*)w18501, "main.js:323 function"},
{(const void*)w18530, "main.js:337 controls"},
{(const void*)w18549, "main.js:370 function"},
{(const void*)w18576, "main.js:402 damage"},
{(const void*)w18601, "main.js:415 function"},
{(const void*)w18606, "main.js:420 things19"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
