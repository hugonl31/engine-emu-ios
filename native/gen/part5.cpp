#include "game.hpp"
// cell3 1480
Value f20(Value c2_6772, Value w_6768, Value x_6761) { 
return ((less(c2_6772, TX(33), 3) && less(c2_6772, TX(36), 2)) ? w_6768 : get(({ const Value t163 = x_6761; ({ const Value t164[] = {c2_6772}; invoke(t163, NM(50), SITE(113), t164, uint32_t(1)); }); }), NM(51), SITE(114)));
}
// townPieces 7505
Value f31(Value K_6879) { 
const Value t296 = K_6879; needObject(t296); Value X02_6880 = get(t296, NM(99), SITE(242)); Value X12_6881 = get(t296, NM(100), SITE(243)); Value w_6882 = get(t296, NM(101), SITE(244)); Value here3_6883 = get(t296, NM(102), SITE(245)); Value q2_6884 = made(SHAPE(7), {get(get(K_6879, NM(103), SITE(246)), NM(104), SITE(247)), ({ const Value t297 = get(here3_6883, NM(83), SITE(248)); truthy(t297) ? t297 : Value(0.0); }), get(here3_6883, NM(84), SITE(249))});
return (truthy(get(K_6879, NM(106), SITE(253))) ? Value(array()) : ({ const Value t300 = ({ double t298 = (num(X02_6880) - 2.0); Value t299 = add(X12_6881, Value(2.0)); f24(w_6882, Value(t298), t299, get(get(K_6879, NM(103), SITE(250)), NM(105), SITE(251)), q2_6884); }); ({ const Value t301[] = {Value(function(w32, "", 1, {K_6879, w_6882, q2_6884}, 2))}; invoke(t300, NM(41), SITE(252), t301, uint32_t(1)); }); }));
}
// l 8449
Value f112(double u_7491, double v_7492, Value a2_7483, Value w_7485, Value b_7484, double e_7489, Value w1_7488, Value h4_7486) { 
return listed({listed({add(a2_7483, Value((num(w_7485) * u_7491))), b_7484}), listed({({ Value t1081 = add(a2_7483, Value(e_7489)); add(t1081, Value((num(w1_7488) * u_7491))); }), add(b_7484, h4_7486)}), listed({({ Value t1082 = add(a2_7483, Value(e_7489)); add(t1082, Value((num(w1_7488) * v_7492))); }), add(b_7484, h4_7486)}), listed({add(a2_7483, Value((num(w_7485) * v_7492))), b_7484})});
}
// r 10610
Value f191(double n4_8239, double i_8231) { Globals& G = *now_; 
return ({ const Value t2557[] = {Value(i_8231), Value(n4_8239), Value(31.0)}; call(G.hash_29, undefined, t2557, uint32_t(3)); });
}
// build8 16944
Value f267(Value id_8918, Box* REG_8854, Box* seed2_8851, Box* NAMES13_8856, Box* land_8853, Box* N8_8869, Box* journeys9_8861, Box* JOURNEYS_8855, Box* levels_8862, Box* wished_8875, Box* owners_8878) { Globals& G = *now_; 
Value c2_8919 = f337(id_8918, N8_8869, journeys9_8861, JOURNEYS_8855, seed2_8851); Value R3_8920 = element(REG_8854->v, get(c2_8919, NM(68), SITE(2554))); Value r_8921 = ({ const Value t4010[] = {seed2_8851->v, add(Value(100.0), get(c2_8919, NM(92), SITE(2555))), get(c2_8919, NM(333), SITE(2556))}; call(G.dice2_542, undefined, t4010, uint32_t(3)); }); Value n3_8922 = f338(c2_8919, journeys9_8861, JOURNEYS_8855, seed2_8851); Value L3_8923 = get(c2_8919, NM(154), SITE(2557)); Value Ha_8924 = f352(c2_8919, levels_8862, wished_8875, REG_8854, journeys9_8861, JOURNEYS_8855, seed2_8851); Value Hb_8925 = f352(n3_8922, levels_8862, wished_8875, REG_8854, journeys9_8861, JOURNEYS_8855, seed2_8851); Value out9_8926 = ({ Obj* t4011 = object(4); copyInto(t4011, c2_8919); t4011->put(NM(1), id_8918); t4011->put(NM(69), R3_8920); t4011->put(NM(65), add(get(c2_8919, NM(78), SITE(2558)), L3_8923)); Value{t4011}; });
(void)({ const Value t4014 = ({ const Value t4012 = r_8921; ({ const Value t4013[] = {get(R3_8920, NM(391), SITE(2559))}; invoke(t4012, NM(274), SITE(2560), t4013, uint32_t(1)); }); }); set(out9_8926, NM(392), t4014, SITE(2561)); t4014; });
if (truthy(get(R3_8920, NM(393), SITE(2562)))) {
(void)({ const Value t4015 = TX(167); set(out9_8926, NM(392), t4015, SITE(2563)); t4015; });
}
double lim9_8927 = (num((equal(get(out9_8926, NM(392), SITE(2566)), TX(167)) ? Value(Jmin(num(get(R3_8920, NM(260), SITE(2564))), 4.5)) : get(R3_8920, NM(260), SITE(2565)))) / 100.0); Value Kc_8928 = get(R3_8920, NM(394), SITE(2567)); Value Ks_8929 = get(R3_8920, NM(395), SITE(2568)); double mean_8930 = ((num(Hb_8925) - num(Ha_8924)) / num(L3_8923));
Box* peak3_8931 = box(Value(0.0)); Box* top2_8932 = box(Value(0.0)); Value foot7_8933 = listed({Value(0.0), Value(0.0)}); Box* trend_8934 = box(undefined);
if (truthy(get(R3_8920, NM(396), SITE(2569)))) {
{
const Value t4016 = get(R3_8920, NM(396), SITE(2570)); needObject(t4016); Value sl_8979 = get(t4016, NM(397), SITE(2571)); Value rm_8980 = get(t4016, NM(398), SITE(2572)); Value pk_8981 = get(t4016, NM(399), SITE(2573));
(void)(top2_8932->v = Value((num(L3_8923) * num(({ const Value t4017[] = {Value(0.46), Value(0.54), call(r_8921, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t4017, uint32_t(3)); })))));
Value slope2_8982 = listed({({ Arr* t4018 = array(2); spread(t4018, sl_8979); t4018->push(call(r_8921, undefined, nullptr, uint32_t(0))); const Value t4018r = call(G.mix_26, undefined, t4018->a, uint32_t(t4018->n)); keep(t4018); t4018r; }), ({ Arr* t4019 = array(2); spread(t4019, sl_8979); t4019->push(call(r_8921, undefined, nullptr, uint32_t(0))); const Value t4019r = call(G.mix_26, undefined, t4019->a, uint32_t(t4019->n)); keep(t4019); t4019r; })}); Value room8_8983 = listed({Value((num(top2_8932->v) - num(rm_8980))), Value(((num(L3_8923) - num(top2_8932->v)) - num(rm_8980)))});
(void)(peak3_8931->v = Value(({ Value t4023 = ({ Arr* t4020 = array(2); spread(t4020, pk_8981); t4020->push(call(r_8921, undefined, nullptr, uint32_t(0))); const Value t4020r = call(G.mix_26, undefined, t4020->a, uint32_t(t4020->n)); keep(t4020); t4020r; }); Value t4024 = add(Ha_8924, Value(({ Value t4021 = element(slope2_8982, 0.0); (num(t4021) * num(element(room8_8983, 0.0))); }))); Jmin(Jmin(num(t4023), num(t4024)), num(add(Hb_8925, Value(({ Value t4022 = element(slope2_8982, 1.0); (num(t4022) * num(element(room8_8983, 1.0))); }))))); })));
Value run9_8984 = listed({Value(({ double t4025 = (num(peak3_8931->v) - num(Ha_8924)); (t4025 / num(element(slope2_8982, 0.0))); })), Value(({ double t4026 = (num(peak3_8931->v) - num(Hb_8925)); (t4026 / num(element(slope2_8982, 1.0))); }))});
(void)(foot7_8933 = listed({Value(({ Value t4027 = top2_8932->v; (num(t4027) - num(element(run9_8984, 0.0))); })), ({ Value t4028 = top2_8932->v; add(t4028, element(run9_8984, 1.0)); })}));
(void)(trend_8934->v = Value(function(w270, "trend", 1, {Value(reinterpret_cast<uint64_t>(top2_8932), 0), Ha_8924, Value(reinterpret_cast<uint64_t>(peak3_8931), 0), run9_8984, Hb_8925}, 2)));
}
} else {
if (truthy(get(R3_8920, NM(400), SITE(2574)))) {
{
Value V3_8990 = get(R3_8920, NM(401), SITE(2575)); double a2_8992 = ({ double t4029 = f271(Ha_8924, V3_8990, R3_8920); Jmin(t4029, (num(L3_8923) * 0.45)); }); double b_8993 = ({ double t4030 = f271(Hb_8925, V3_8990, R3_8920); Jmin(t4030, (num(L3_8923) * 0.45)); });
(void)(trend_8934->v = Value(function(w272, "trend", 1, {V3_8990, Ha_8924, Value(a2_8992), Hb_8925, L3_8923, Value(b_8993)}, 2)));
}
} else {
{
Value level2_8996 = (truthy(({ const Value t4031 = get(R3_8920, NM(79), SITE(2576)); truthy(t4031) ? t4031 : get(R3_8920, NM(15), SITE(2577)); })) ? Value((num(add(Ha_8924, Hb_8925)) / 2.0)) : f340(c2_8919, REG_8854, seed2_8851)); double bulge_8997 = ((num(level2_8996) - (num(add(Ha_8924, Hb_8925)) / 2.0)) * 1.9);
(void)(trend_8934->v = Value(function(w273, "trend", 1, {L3_8923, Ha_8924, Hb_8925, Value(bulge_8997)}, 2)));
}
}
}
Value floor9_8935 = ({ const Value t4032 = get(R3_8920, NM(402), SITE(2578)); !t4032.none() ? t4032 : Value(20.0); });
Value X_8937 = listed({Value(0.0)});
while (less(({ const Value t4033 = X_8937; ({ const Value t4034[] = {Value((-1.0))}; invoke(t4033, NM(6), SITE(2579), t4034, uint32_t(1)); }); }), L3_8923, 0)) {
(void)({ const Value t4035 = X_8937; ({ const Value t4036[] = {({ Value t4041 = ({ Value t4039 = ({ const Value t4037 = X_8937; ({ const Value t4038[] = {Value((-1.0))}; invoke(t4037, NM(6), SITE(2580), t4038, uint32_t(1)); }); }); add(t4039, element(get(R3_8920, NM(376), SITE(2581)), 0.0)); }); add(t4041, Value((({ Value t4040 = element(get(R3_8920, NM(376), SITE(2582)), 1.0); (num(t4040) * (-std::log((1.0 - (0.97 * num(call(r_8921, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t4035, NM(5), SITE(2583), t4036, uint32_t(1)); }); });
}
double k_8938 = (num(L3_8923) / num(({ const Value t4042 = X_8937; ({ const Value t4043[] = {Value((-1.0))}; invoke(t4042, NM(6), SITE(2584), t4043, uint32_t(1)); }); })));
{ double i_9001 = 1.0;
for (; ({ double t4045 = i_9001; less(Value(t4045), lengthOf(X_8937, SITE(2585)), 0); }); (i_9001 = (i_9001 + 1.0))) {
(void)({ const Value t4046 = X_8937; const Value t4047 = Value(i_9001); const Value t4048 = element(t4046, t4047); const double t4049 = (num(t4048) * k_8938); put(t4046, t4047, Value(t4049)); t4049; });
} }
(void)({ const Value t4050 = L3_8923; put(X_8937, Value((num(lengthOf(X_8937, SITE(2586))) - 1.0)), t4050); t4050; });
double m3_8939 = (num(lengthOf(X_8937, SITE(2587))) - 1.0);
Value ga_8941 = ({ const Value t4051[] = {Value(((mean_8930 + ({ double t4052 = (num(Ha_8924) - num(f352(f339(c2_8919, journeys9_8861, JOURNEYS_8855, seed2_8851), levels_8862, wished_8875, REG_8854, journeys9_8861, JOURNEYS_8855, seed2_8851))); (t4052 / num(get(f339(c2_8919, journeys9_8861, JOURNEYS_8855, seed2_8851), NM(154), SITE(2588)))); })) / 2.0)), Value((-f275(f339(c2_8919, journeys9_8861, JOURNEYS_8855, seed2_8851), c2_8919, REG_8854))), Value(f275(f339(c2_8919, journeys9_8861, JOURNEYS_8855, seed2_8851), c2_8919, REG_8854))}; call(G.clamp_25, undefined, t4051, uint32_t(3)); }); Value gb_8942 = ({ const Value t4053[] = {Value(((mean_8930 + ({ double t4054 = (num(f352(f338(n3_8922, journeys9_8861, JOURNEYS_8855, seed2_8851), levels_8862, wished_8875, REG_8854, journeys9_8861, JOURNEYS_8855, seed2_8851)) - num(Hb_8925)); (t4054 / num(get(n3_8922, NM(154), SITE(2589)))); })) / 2.0)), Value((-f275(c2_8919, n3_8922, REG_8854))), Value(f275(c2_8919, n3_8922, REG_8854))}; call(G.clamp_25, undefined, t4053, uint32_t(3)); });
Value H6_8943 = ({ const Value t4055 = X_8937; ({ const Value t4056[] = {Value(function(w276, "", 2, {L3_8923, floor9_8935, Value(reinterpret_cast<uint64_t>(trend_8934), 0), R3_8920, Value(reinterpret_cast<uint64_t>(seed2_8851), 0), id_8918}, 2))}; invoke(t4055, NM(41), SITE(2590), t4056, uint32_t(1)); }); });
if (truthy(get(R3_8920, NM(396), SITE(2591)))) {
{
Box* b_9007 = box(Value(0.0));
(void)({ const Value t4057 = X_8937; ({ const Value t4058[] = {Value(function(w277, "", 2, {Value(reinterpret_cast<uint64_t>(top2_8932), 0), X_8937, Value(reinterpret_cast<uint64_t>(b_9007), 0)}, 2))}; invoke(t4057, NM(12), SITE(2592), t4058, uint32_t(1)); }); });
(void)({ Value t4060 = b_9007->v; ({ const Value t4059 = peak3_8931->v; put(H6_8943, t4060, t4059); t4059; }); });
(void)(top2_8932->v = element(X_8937, b_9007->v));
}
}
(void)({ const Value t4061 = Ha_8924; put(H6_8943, Value(0.0), t4061); t4061; });
(void)({ const Value t4062 = Hb_8925; put(H6_8943, Value(m3_8939), t4062); t4062; });
(void)({ const Value t4063 = add(Ha_8924, Value((num(ga_8941) * num(element(X_8937, 1.0))))); put(H6_8943, Value(1.0), t4063); t4063; });
(void)({ const double t4064 = (num(Hb_8925) - (num(gb_8942) * (num(L3_8923) - num(element(X_8937, (m3_8939 - 1.0)))))); put(H6_8943, Value((m3_8939 - 1.0)), Value(t4064)); t4064; });
Value G15_8944 = ({ const Value t4065[] = {Value(m3_8939)}; construct(global(NM(403), SITE(2593)), t4065, uint32_t(1)); }); Value E2_8945 = ({ const Value t4066[] = {Value((m3_8939 + 1.0))}; construct(global(NM(403), SITE(2594)), t4066, uint32_t(1)); });

{ double round13_9016 = 0.0;
for (; (round13_9016 < 60.0); (round13_9016 = (round13_9016 + 1.0))) {
{
(void)f279(0.985, m3_8939, lim9_8927, X_8937, H6_8943);
(void)f278(m3_8939, H6_8943, X_8937, G15_8944);
double tight2_9017 = 0.0;
{ double i_9018 = 1.0;
for (; (i_9018 < m3_8939); (i_9018 = (i_9018 + 1.0))) {
{
double A3_9019 = (({ Value t4069 = element(G15_8944, i_9018); (num(t4069) - num(element(G15_8944, (i_9018 - 1.0)))); }) * 100.0); double need3_9020 = ((1.5 * num(((A3_9019 < 0.0) ? Kc_8928 : Ks_8929))) * std::fabs(A3_9019)); double have2_9021 = ({ double t4072 = ({ Value t4070 = element(X_8937, i_9018); (num(t4070) - num(element(X_8937, (i_9018 - 1.0)))); }); Jmin(t4072, ({ Value t4071 = element(X_8937, (i_9018 + 1.0)); (num(t4071) - num(element(X_8937, i_9018))); })); });
if ((need3_9020 > (have2_9021 * 1.0001))) {
{
(tight2_9017 = (tight2_9017 + 1.0));
double u_9022 = ({ double t4075 = ({ Value t4073 = element(X_8937, i_9018); (num(t4073) - num(element(X_8937, (i_9018 - 1.0)))); }); (t4075 / ({ Value t4074 = element(X_8937, (i_9018 + 1.0)); (num(t4074) - num(element(X_8937, (i_9018 - 1.0)))); })); }); Value chord_9023 = ({ const Value t4076[] = {element(H6_8943, (i_9018 - 1.0)), element(H6_8943, (i_9018 + 1.0)), Value(u_9022)}; call(G.mix_26, undefined, t4076, uint32_t(3)); }); double q2_9024 = (1.0 - ((0.97 * have2_9021) / need3_9020));
if (((i_9018 > 1.0) && (i_9018 < (m3_8939 - 1.0)))) {
(void)({ double t4079 = i_9018; ({ const Value t4078 = ({ const Value t4077[] = {element(H6_8943, i_9018), chord_9023, Value(q2_9024)}; call(G.mix_26, undefined, t4077, uint32_t(3)); }); put(H6_8943, Value(t4079), t4078); t4078; }); });
} else {
if (((i_9018 == 1.0) && (m3_8939 > 3.0))) {
(void)({ const Value t4084 = ({ const Value t4080[] = {element(H6_8943, 2.0), ({ Value t4083 = element(H6_8943, 1.0); add(t4083, Value(({ Value t4082 = element(G15_8944, 0.0); (num(t4082) * ({ Value t4081 = element(X_8937, 2.0); (num(t4081) - num(element(X_8937, 1.0))); })); }))); }), Value(q2_9024)}; call(G.mix_26, undefined, t4080, uint32_t(3)); }); put(H6_8943, Value(2.0), t4084); t4084; });
} else {
if ((m3_8939 > 3.0)) {
(void)({ const Value t4089 = ({ const Value t4085[] = {element(H6_8943, (m3_8939 - 2.0)), Value(({ Value t4088 = element(H6_8943, (m3_8939 - 1.0)); (num(t4088) - ({ Value t4087 = element(G15_8944, (m3_8939 - 1.0)); (num(t4087) * ({ Value t4086 = element(X_8937, (m3_8939 - 1.0)); (num(t4086) - num(element(X_8937, (m3_8939 - 2.0)))); })); })); })), Value(q2_9024)}; call(G.mix_26, undefined, t4085, uint32_t(3)); }); put(H6_8943, Value((m3_8939 - 2.0)), t4089); t4089; });
}
}
}
}
}
}
} }
if (!truthy(tight2_9017)) {
break;
}
}
} }
(void)f279(0.985, m3_8939, lim9_8927, X_8937, H6_8943);
(void)f278(m3_8939, H6_8943, X_8937, G15_8944);
{ double i_9025 = 1.0;
for (; (i_9025 < m3_8939); (i_9025 = (i_9025 + 1.0))) {
{
double A3_9026 = (std::fabs(({ Value t4091 = element(G15_8944, i_9025); (num(t4091) - num(element(G15_8944, (i_9025 - 1.0)))); })) * 100.0); Value K_9027 = (({ Value t4092 = element(G15_8944, i_9025); less(t4092, element(G15_8944, (i_9025 - 1.0)), 0); }) ? Kc_8928 : Ks_8929); double have2_9028 = ({ double t4095 = ({ Value t4093 = element(X_8937, i_9025); (num(t4093) - num(element(X_8937, (i_9025 - 1.0)))); }); Jmin(t4095, ({ Value t4094 = element(X_8937, (i_9025 + 1.0)); (num(t4094) - num(element(X_8937, i_9025))); })); });
(void)({ double t4100 = i_9025; ({ const double t4099 = (num(({ const Value t4096[] = {Value(({ double t4098 = ((1.5 * num(K_9027)) * A3_9026); (t4098 * num(({ const Value t4097[] = {Value(1.0), Value(2.2), call(r_8921, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t4097, uint32_t(3)); }))); })), Value(Jmin(120.0, have2_9028)), Value(have2_9028)}; call(G.clamp_25, undefined, t4096, uint32_t(3)); })) / 2.0); put(E2_8945, Value(t4100), Value(t4099)); t4099; }); });
}
} }
(void)({ const Value t4101 = global(NM(2), SITE(2595)); ({ const Value t4102[] = {out9_8926, made(SHAPE(42), {X_8937, H6_8943, G15_8944, E2_8945, Value(m3_8939), top2_8932->v, peak3_8931->v})}; invoke(t4101, NM(406), SITE(2596), t4102, uint32_t(2)); }); });
Value humps_8948 = Value(array());
Value high4_8950 = Value(function(w281, "high4", 1, {humps_8948, Value(m3_8939), X_8937, E2_8945, H6_8943, G15_8944}, 2));
(void)({ const Value t4103 = high4_8950; set(out9_8926, NM(407), t4103, SITE(2597)); t4103; });
Value arcs_8951 = Value(array()); Value want_8952 = listed({Value(f366(c2_8919, seed2_8851)), Value(f366(n3_8922, seed2_8851))}); double turn5_8953 = ({ Value t4104 = element(want_8952, 1.0); (num(t4104) - num(element(want_8952, 0.0))); }); double tail3_8954 = Jmin(2400.0, (num(L3_8923) * 0.3)); double stop2_8955 = ((num(L3_8923) - tail3_8954) - 60.0);
Value x_8956 = Value(200.0); double psi_8957 = 0.0; Value side7_8958 = ({ const Value t4105 = r_8921; invoke(t4105, NM(359), SITE(2598), nullptr, uint32_t(0)); }); double pins_8959 = 0.0;
while (true) {
{
Value pin_9045 = ({ const Value t4132 = ({ const Value t4124 = ({ const Value t4117 = ({ const Value t4111 = get(R3_8920, NM(396), SITE(2599)); !truthy(t4111) ? t4111 : Value(({ Value t4110 = x_8956; less(t4110, ({ const Value t4109 = ({ Value t4107; t4107 = ({ const Value t4108 = get(get(R3_8920, NM(396), SITE(2600)), NM(408), SITE(2601)); if (t4108.none()) goto L4106; element(t4108, 0.0); }); L4106: t4107; }); !t4109.none() ? t4109 : Value(6000.0); }), 1); })); }); !truthy(t4117) ? t4117 : Value(({ double t4116 = (num(L3_8923) - num(x_8956)); less(Value(t4116), ({ const Value t4115 = ({ Value t4113; t4113 = ({ const Value t4114 = get(get(R3_8920, NM(396), SITE(2602)), NM(408), SITE(2603)); if (t4114.none()) goto L4112; element(t4114, 0.0); }); L4112: t4113; }); !t4115.none() ? t4115 : Value(7000.0); }), 1); })); }); !truthy(t4124) ? t4124 : Value(({ double t4123 = std::fabs(({ Value t4118 = x_8956; (num(t4118) - num(top2_8932->v)); })); less(Value(t4123), ({ const Value t4122 = ({ Value t4120; t4120 = ({ const Value t4121 = get(get(R3_8920, NM(396), SITE(2604)), NM(408), SITE(2605)); if (t4121.none()) goto L4119; element(t4121, 1.0); }); L4119: t4120; }); !t4122.none() ? t4122 : Value(1300.0); }), 1); })); }); !truthy(t4132) ? t4132 : ({ const bool t4131 = (pins_8959 > 0.0); t4131 ? Value(t4131) : ({ const Value t4125 = r_8921; ({ const Value t4126[] = {({ const Value t4130 = ({ Value t4128; t4128 = ({ const Value t4129 = get(get(R3_8920, NM(396), SITE(2606)), NM(408), SITE(2607)); if (t4129.none()) goto L4127; element(t4129, 2.0); }); L4127: t4128; }); !t4130.none() ? t4130 : Value(0.16); })}; invoke(t4125, NM(409), SITE(2608), t4126, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t4133 = pin_9045; !truthy(t4133) ? t4133 : Value(!truthy(pins_8959)); }))) {
(void)(pins_8959 = (2.0 + std::floor((num(call(r_8921, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_9045)) {
(pins_8959 = (pins_8959 - 1.0));
} else {
(void)(pins_8959 = 0.0);
}
Value rad2_9046 = (truthy(pin_9045) ? ({ const Value t4134 = r_8921; ({ const Value t4135[] = {Value(13.0), Value(19.0)}; invoke(t4134, NM(410), SITE(2609), t4135, uint32_t(2)); }); }) : Value(({ Value t4138 = element(get(R3_8920, NM(108), SITE(2610)), 0.0); (num(t4138) * ({ double t4137 = ({ Value t4136 = element(get(R3_8920, NM(108), SITE(2611)), 1.0); (num(t4136) / num(element(get(R3_8920, NM(108), SITE(2612)), 0.0))); }); Jpow(t4137, num(call(r_8921, undefined, nullptr, uint32_t(0)))); })); }))); double want2_9047 = (turn5_8953 * num(({ const Value t4139[] = {Value((num(x_8956) / stop2_8955))}; call(G.clamp_25, undefined, t4139, uint32_t(1)); }))); double err_9048 = (want2_9047 - psi_8957); Value free4_9049 = (truthy(pin_9045) ? side7_8958 : ((std::fabs(err_9048) > 0.5) ? Value(Jsign(err_9048)) : (truthy(({ const Value t4140 = r_8921; ({ const Value t4141[] = {Value(0.62)}; invoke(t4140, NM(409), SITE(2613), t4141, uint32_t(1)); }); })) ? Value((-num(side7_8958))) : side7_8958)));
(void)(side7_8958 = free4_9049);
Value angle_9050 = (truthy(pin_9045) ? ({ const Value t4142 = r_8921; ({ const Value t4143[] = {Value(2.5), Value(3.0)}; invoke(t4142, NM(410), SITE(2614), t4143, uint32_t(2)); }); }) : Value(({ double t4147 = ({ Value t4146 = ({ const Value t4144 = r_8921; ({ const Value t4145[] = {Value(0.1), Value(0.62)}; invoke(t4144, NM(410), SITE(2615), t4145, uint32_t(2)); }); }); (num(t4146) * (truthy(get(R3_8920, NM(411), SITE(2616))) ? 1.6 : 1.0)); }); Jmin(t4147, (900.0 / num(rad2_9046))); }))); Value ramp_9051 = (truthy(pin_9045) ? Value(14.0) : ({ const Value t4148[] = {Value((num(rad2_9046) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp_25, undefined, t4148, uint32_t(3)); })); double len_9052 = ({ double t4150 = ({ double t4149 = ((num(angle_9050) * num(rad2_9046)) - num(ramp_9051)); Jmax(t4149, (num(ramp_9051) * 0.2)); }); (t4150 + (2.0 * num(ramp_9051))); });
if (less(add(x_8956, Value(len_9052)), Value(stop2_8955), 1)) {
break;
}
(void)({ const Value t4151 = arcs_8951; ({ const Value t4152[] = {made(SHAPE(43), {x_8956, Value(len_9052), ramp_9051, Value((num(side7_8958) / num(rad2_9046))), Value(psi_8957), rad2_9046, pin_9045})}; invoke(t4151, NM(5), SITE(2617), t4152, uint32_t(1)); }); });
(void)(psi_8957 = ({ double t4154 = psi_8957; (t4154 + ({ double t4153 = (num(side7_8958) / num(rad2_9046)); (t4153 * (len_9052 - num(ramp_9051))); })); }));
if (truthy(pin_9045)) {
(void)(side7_8958 = Value((-num(side7_8958))));
}
(void)(x_8956 = ({ Value t4161 = x_8956; add(t4161, add(Value(len_9052), (truthy(pin_9045) ? ({ const Value t4155 = r_8921; ({ const Value t4156[] = {Value(90.0), Value(260.0)}; invoke(t4155, NM(410), SITE(2618), t4156, uint32_t(2)); }); }) : Value(({ double t4160 = ({ double t4159 = (num(({ const Value t4157 = r_8921; ({ const Value t4158[] = {Value(0.2), Value(1.8)}; invoke(t4157, NM(410), SITE(2619), t4158, uint32_t(2)); }); })) * len_9052); (t4159 * num(get(R3_8920, NM(416), SITE(2620)))); }); (t4160 / (1.0 - num(get(R3_8920, NM(416), SITE(2621))))); }))))); }));
}
}
{
double ramp_9053 = Jmin(300.0, (tail3_8954 / 4.0)); double len_9054 = (tail3_8954 - 100.0);
(void)({ const Value t4162 = arcs_8951; ({ const Value t4163[] = {made(SHAPE(44), {Value((num(L3_8923) - tail3_8954)), Value(len_9054), Value(ramp_9053), Value(((turn5_8953 - psi_8957) / (len_9054 - ramp_9053))), Value(psi_8957), Value(std::fabs(((len_9054 - ramp_9053) / ({ const double t4164 = (turn5_8953 - psi_8957); truthy(t4164) ? t4164 : 1e-9; }))))})}; invoke(t4162, NM(5), SITE(2622), t4163, uint32_t(1)); }); });
}
if (((!truthy(get(R3_8920, NM(79), SITE(2623))) && !equal(get(out9_8926, NM(392), SITE(2624)), TX(40))) && !truthy(({ const Value t4165 = arcs_8951; ({ const Value t4166[] = {Value(function(w282, "", 1, {}, 2))}; invoke(t4165, NM(8), SITE(2625), t4166, uint32_t(1)); }); })))) {
{
Value d_9056 = ({ const Value t4167[] = {seed2_8851->v, add(Value(9100.0), get(c2_8919, NM(92), SITE(2626))), get(c2_8919, NM(333), SITE(2627))}; call(G.dice2_542, undefined, t4167, uint32_t(3)); }); bool hilly_9057 = (!!truthy(({ const Value t4168 = get(R3_8920, NM(411), SITE(2628)); truthy(t4168) ? t4168 : get(R3_8920, NM(396), SITE(2629)); })) && !truthy(get(R3_8920, NM(393), SITE(2630)))); bool vast_9058 = (!hilly_9057 && less(get(R3_8920, NM(416), SITE(2631)), Value(0.64), 3)); const Value t4169 = listOf((equal(get(out9_8926, NM(392), SITE(2632)), TX(167)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_9057 ? listed({Value(640.0), Value(1500.0)}) : (vast_9058 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_9059 = element(t4169, 0.0); Value hi_9060 = element(t4169, 1.0); double most_9061 = 1.0;
(void)({ const double t4170 = 0.0; set(arcs_8951, NM(7), Value(t4170), SITE(2633)); t4170; });
Value x2_9062 = ({ const Value t4171 = d_9056; ({ const Value t4172[] = {Value(120.0), Value(500.0)}; invoke(t4171, NM(410), SITE(2634), t4172, uint32_t(2)); }); }); double psi2_9063 = 0.0; Value side8_9064 = ({ const Value t4173 = d_9056; invoke(t4173, NM(359), SITE(2635), nullptr, uint32_t(0)); }); double run9_9065 = 0.0;
double room8_9066 = (hilly_9057 ? 0.62 : 0.55);
{ double n4_9071 = 0.0;
for (; (n4_9071 < 400.0); (n4_9071 = (n4_9071 + 1.0))) {
{
double rad2_9072 = (num(lo_9059) * ({ double t4175 = (num(hi_9060) / num(lo_9059)); Jpow(t4175, num(call(d_9056, undefined, nullptr, uint32_t(0)))); })); double err_9073 = ({ double t4177 = (turn5_8953 * num(({ const Value t4176[] = {Value((num(x2_9062) / stop2_8955))}; call(G.clamp_25, undefined, t4176, uint32_t(1)); }))); (t4177 - psi2_9063); });
(void)(side8_9064 = ((std::fabs(err_9073) > 0.3) ? Value(Jsign(err_9073)) : (truthy(({ const Value t4178 = d_9056; ({ const Value t4179[] = {Value(0.72)}; invoke(t4178, NM(409), SITE(2636), t4179, uint32_t(1)); }); })) ? Value((-num(side8_9064))) : side8_9064)));
if (((room8_9066 + (num(side8_9064) * err_9073)) < 0.16)) {
(void)(side8_9064 = Value((-num(side8_9064))));
}
double angle_9074 = ({ double t4184 = (room8_9066 + (num(side8_9064) * err_9073)); Jmin(Jmin(t4184, num((hilly_9057 ? ({ const Value t4180 = d_9056; ({ const Value t4181[] = {Value(0.3), Value(most_9061)}; invoke(t4180, NM(410), SITE(2637), t4181, uint32_t(2)); }); }) : ({ const Value t4182 = d_9056; ({ const Value t4183[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_9056, undefined, nullptr, uint32_t(0))))))}; invoke(t4182, NM(410), SITE(2638), t4183, uint32_t(2)); }); })))), (2100.0 / rad2_9072)); }); Value ramp2_9075 = ({ const Value t4185[] = {Value(((rad2_9072 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad2_9072))), Value(Jmax(330.0, (80000.0 / rad2_9072)))}; call(G.clamp_25, undefined, t4185, uint32_t(3)); }); double len2_9076 = ({ Value t4186 = add(Value((angle_9074 * rad2_9072)), ramp2_9075); Jmax(num(t4186), (2.2 * num(ramp2_9075))); });
if (less(add(x2_9062, Value(len2_9076)), Value(stop2_8955), 1)) {
break;
}
(void)({ const Value t4187 = arcs_8951; ({ const Value t4188[] = {made(SHAPE(44), {x2_9062, Value(len2_9076), ramp2_9075, Value((num(side8_9064) / rad2_9072)), Value(psi2_9063), Value(rad2_9072)})}; invoke(t4187, NM(5), SITE(2639), t4188, uint32_t(1)); }); });
(void)(psi2_9063 = ({ double t4190 = psi2_9063; (t4190 + ({ double t4189 = (num(side8_9064) / rad2_9072); (t4189 * (len2_9076 - num(ramp2_9075))); })); }));
if ((run9_9065 <= 0.0)) {
(void)(run9_9065 = (1.0 + std::floor((num(call(d_9056, undefined, nullptr, uint32_t(0))) * (vast_9058 ? 1.7 : 4.5)))));
}
(void)(x2_9062 = ({ Value t4197 = x2_9062; add(t4197, add(Value(len2_9076), (((run9_9065 = (run9_9065 - 1.0)) > 0.0) ? ({ const Value t4191 = d_9056; ({ const Value t4192[] = {Value(20.0), Value(170.0)}; invoke(t4191, NM(410), SITE(2640), t4192, uint32_t(2)); }); }) : (vast_9058 ? ({ const Value t4193 = d_9056; ({ const Value t4194[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R3_8920, NM(416), SITE(2641))) - 0.6)))))}; invoke(t4193, NM(410), SITE(2642), t4194, uint32_t(2)); }); }) : ({ const Value t4195 = d_9056; ({ const Value t4196[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R3_8920, NM(416), SITE(2643))))))}; invoke(t4195, NM(410), SITE(2644), t4196, uint32_t(2)); }); }))))); }));
}
} }
double from3_9067 = Jmax(num((less(x2_9062, Value(stop2_8955), 1) ? Value((num(L3_8923) - tail3_8954)) : x2_9062)), (stop2_8955 - 1500.0)); double rest5_9068 = ((num(L3_8923) - from3_9067) - 120.0); double ramp_9069 = Jmin(320.0, (rest5_9068 / 4.0)); double len_9070 = rest5_9068;
(void)({ const Value t4198 = arcs_8951; ({ const Value t4199[] = {made(SHAPE(44), {Value(from3_9067), Value(len_9070), Value(ramp_9069), Value(((turn5_8953 - psi2_9063) / (len_9070 - ramp_9069))), Value(psi2_9063), Value(std::fabs(((len_9070 - ramp_9069) / ({ const double t4200 = (turn5_8953 - psi2_9063); truthy(t4200) ? t4200 : 1e-9; }))))})}; invoke(t4198, NM(5), SITE(2645), t4199, uint32_t(1)); }); });
}
}
Value bend3_8960 = Value(function(w283, "bend3", 1, {arcs_8951, want_8952}, 2));
(void)({ const Value t4201 = bend3_8960; set(out9_8926, NM(417), t4201, SITE(2646)); t4201; });
(void)({ const Value t4202 = arcs_8951; set(out9_8926, NM(418), t4202, SITE(2647)); t4202; });
Value items_8961 = Value(array()); Value taken_8962 = Value(array());
(void)({ const Value t4203 = items_8961; set(out9_8926, NM(419), t4203, SITE(2648)); t4203; });

Value put6_8964 = Value(function(w286, "put6", 2, {c2_8919, items_8961}, 2));
Value fuelAt_8965 = ((!truthy(get(R3_8920, NM(420), SITE(2656))) && !truthy(get(R3_8920, NM(396), SITE(2657)))) ? Value(array()) : (truthy(get(R3_8920, NM(396), SITE(2655))) ? listed({Value(Jmax(1900.0, ({ Value t4206 = element(foot7_8933, 0.0); (num(t4206) - num(({ const Value t4204 = r_8921; ({ const Value t4205[] = {Value(900.0), Value(1800.0)}; invoke(t4204, NM(410), SITE(2649), t4205, uint32_t(2)); }); }))); }))), Value(({ double t4210 = (num(L3_8923) - 1900.0); Jmin(t4210, num(({ Value t4209 = element(foot7_8933, 1.0); add(t4209, ({ const Value t4207 = r_8921; ({ const Value t4208[] = {Value(900.0), Value(1800.0)}; invoke(t4207, NM(410), SITE(2650), t4208, uint32_t(2)); }); })); }))); }))}) : ({ const Value t4215 = ({ Arr* t4211 = array(1); spread(t4211, ({ const Value t4214 = ({ const Value t4212[] = {Value(Jmax(1.0, Jround((({ double t4213 = (num(L3_8923) / G.KM_541); (t4213 / num(get(R3_8920, NM(420), SITE(2652)))); }) + 0.15))))}; call(global(NM(136), SITE(2651)), undefined, t4212, uint32_t(1)); }); invoke(t4214, NM(421), SITE(2653), nullptr, uint32_t(0)); })); Value{t4211}; }); ({ const Value t4216[] = {Value(function(w287, "", 3, {r_8921, L3_8923}, 2))}; invoke(t4215, NM(41), SITE(2654), t4216, uint32_t(1)); }); })));
(void)({ const Value t4217 = fuelAt_8965; ({ const Value t4218[] = {Value(function(w288, "", 2, {L3_8923, high4_8950, taken_8962, R3_8920, put6_8964, r_8921, c2_8919, out9_8926, Value(reinterpret_cast<uint64_t>(NAMES13_8856), 0), items_8961, humps_8948, Value(m3_8939), X_8937, E2_8945, H6_8943, G15_8944}, 2))}; invoke(t4217, NM(12), SITE(2658), t4218, uint32_t(1)); }); });
if (truthy(get(R3_8920, NM(396), SITE(2659)))) {
{
(void)({ Value t4225 = top2_8932->v; f286(TX(168), t4225, made(SHAPE(45), {({ Value t4224 = ({ const Value t4219 = r_8921; ({ const Value t4220[] = {({ const Value t4221 = get(NAMES13_8856->v, NM(396), SITE(2660)); truthy(t4221) ? t4221 : get(NAMES13_8856->v, NM(75), SITE(2661)); })}; invoke(t4219, NM(274), SITE(2662), t4220, uint32_t(1)); }); }); add(t4224, (truthy(({ const Value t4222 = r_8921; ({ const Value t4223[] = {Value(0.7)}; invoke(t4222, NM(409), SITE(2665), t4223, uint32_t(1)); }); })) ? element(get(NAMES13_8856->v, NM(422), SITE(2663)), 0.0) : element(get(NAMES13_8856->v, NM(422), SITE(2664)), 1.0))); }), Value(Jround(num(element(f281(top2_8932->v, humps_8948, m3_8939, X_8937, E2_8945, H6_8943, G15_8944), 0.0))))}), c2_8919, items_8961); });
(void)({ Value t4226 = add(top2_8932->v, Value(130.0)); f286(TX(169), t4226, made(SHAPE(46), {TX(170)}), c2_8919, items_8961); });
if (truthy(get(get(R3_8920, NM(396), SITE(2666)), NM(423), SITE(2667)))) {
(void)({ Value t4230 = add(top2_8932->v, Value(40.0)); f286(TX(165), t4230, made(SHAPE(47), {get(get(R3_8920, NM(396), SITE(2668)), NM(423), SITE(2669)), Value(62.0), Value(std::floor((num(call(r_8921, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t4227 = r_8921; ({ const Value t4228[] = {({ const Value t4229 = get(NAMES13_8856->v, NM(396), SITE(2670)); truthy(t4229) ? t4229 : get(NAMES13_8856->v, NM(75), SITE(2671)); })}; invoke(t4227, NM(274), SITE(2672), t4228, uint32_t(1)); }); })}), c2_8919, items_8961); });
}
(void)({ const Value t4231 = taken_8962; ({ const Value t4232[] = {listed({Value((num(top2_8932->v) - 500.0)), add(top2_8932->v, Value(500.0))})}; invoke(t4231, NM(5), SITE(2673), t4232, uint32_t(1)); }); });
}
}
if (truthy(get(R3_8920, NM(396), SITE(2674)))) {
{
Value pins2_9113 = ({ const Value t4233 = arcs_8951; ({ const Value t4234[] = {Value(function(w292, "", 1, {}, 2))}; invoke(t4233, NM(4), SITE(2675), t4234, uint32_t(1)); }); });
(void)({ const Value t4235 = pins2_9113; ({ const Value t4236[] = {Value(function(w293, "", 2, {put6_8964, Value(reinterpret_cast<uint64_t>(top2_8932), 0), pins2_9113, high4_8950, humps_8948, Value(m3_8939), X_8937, E2_8945, H6_8943, G15_8944, c2_8919, items_8961}, 2))}; invoke(t4235, NM(12), SITE(2676), t4236, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4237 = get(R3_8920, NM(79), SITE(2677)); !truthy(t4237) ? t4237 : Value(!truthy(get(R3_8920, NM(424), SITE(2678)))); }))) {
{
Value name_9119 = f330(r_8921, ({ const Value t4238 = get(R3_8920, NM(425), SITE(2679)); truthy(t4238) ? t4238 : get(NAMES13_8856->v, NM(426), SITE(2680)); }), NAMES13_8856);
const Value t4244 = listOf((truthy(({ const Value t4243 = get(land_8853->v, NM(72), SITE(2681)); !truthy(t4243) ? t4243 : get(R3_8920, NM(70), SITE(2682)); })) ? listed({Value(({ double t4240 = ({ double t4239 = G.OPEN_208; (t4239 - num(element(G.PAVED_209, 0.0))); }); (t4240 - (truthy(f325(f339(c2_8919, journeys9_8861, JOURNEYS_8855, seed2_8851), TX(171), REG_8854)) ? G.OPEN_208 : 0.0)); })), Value(({ double t4242 = ({ double t4241 = G.OPEN_208; (t4241 - num(element(G.PAVED_209, 1.0))); }); (t4242 - (truthy(f325(f338(c2_8919, journeys9_8861, JOURNEYS_8855, seed2_8851), TX(171), REG_8854)) ? G.OPEN_208 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_9120 = element(t4244, 0.0); Value b_9121 = element(t4244, 1.0);
(void)f286(TX(40), a2_9120, made(SHAPE(48), {name_9119, Value((num(add(get(c2_8919, NM(78), SITE(2683)), L3_8923)) - num(b_9121)))}), c2_8919, items_8961);
}
}
if (truthy(get(R3_8920, NM(424), SITE(2684)))) {
(void)({ const Value t4245 = R3_8920; ({ const Value t4246[] = {out9_8926, made(SHAPE(49), {put6_8964, r_8921, seed2_8851->v, Value(function(w296, "name", 0, {r_8921, c2_8919, Value(reinterpret_cast<uint64_t>(NAMES13_8856), 0)}, 2)), Value(function(w297, "fuel", 2, {taken_8962, put6_8964, r_8921, c2_8919, Value(reinterpret_cast<uint64_t>(NAMES13_8856), 0), items_8961}, 2))})}; invoke(t4245, NM(424), SITE(2685), t4246, uint32_t(2)); }); });
}
Value build9_8966 = ({ const Value t4247 = get(R3_8920, NM(428), SITE(2686)); truthy(t4247) ? t4247 : Value(array()); });
for (Walk t4248(build9_8966); t4248.next();) { const Value t4249 = listOf(t4248.now()); Value kind4_9124 = element(t4249, 0.0); Value n4_9125 = element(t4249, 1.0); Value a2_9126 = element(t4249, 2.0); Value b_9127 = element(t4249, 3.0); Value da_9128 = element(t4249, 4.0); Value db5_9129 = element(t4249, 5.0);
{ double q2_9130 = std::floor(num(add(n4_9125, call(r_8921, undefined, nullptr, uint32_t(0)))));
for (; (q2_9130 > 0.0); (q2_9130 = (q2_9130 - 1.0))) {
{ double t_9131 = 0.0;
for (; (t_9131 < 14.0); (t_9131 = (t_9131 + 1.0))) {
{
Value len_9132 = ({ const Value t4252 = r_8921; ({ const Value t4253[] = {a2_9126, b_9127}; invoke(t4252, NM(410), SITE(2687), t4253, uint32_t(2)); }); }); Value x2_9133 = ({ const Value t4254 = r_8921; ({ const Value t4255[] = {Value(900.0), Value((num(L3_8923) - 900.0))}; invoke(t4254, NM(410), SITE(2688), t4255, uint32_t(2)); }); });
if (truthy(({ const Value t4258 = ({ const Value t4256 = arcs_8951; ({ const Value t4257[] = {Value(function(w298, "", 1, {x2_9133, len_9132}, 2))}; invoke(t4256, NM(8), SITE(2689), t4257, uint32_t(1)); }); }); truthy(t4258) ? t4258 : Value(!f284(x2_9133, len_9132, 260.0, L3_8923, taken_8962)); }))) {
continue;
}
if (equal(kind4_9124, TX(44))) {
{
double depth2_9135 = ({ Value t4263 = ({ const Value t4259 = r_8921; ({ const Value t4260[] = {da_9128, db5_9129}; invoke(t4259, NM(410), SITE(2690), t4260, uint32_t(2)); }); }); Jmin(num(t4263), ({ Value t4262 = element(f281(x2_9133, humps_8948, m3_8939, X_8937, E2_8945, H6_8943, G15_8944), 0.0); (num(t4262) - num(({ const Value t4261 = get(R3_8920, NM(429), SITE(2691)); !t4261.none() ? t4261 : Value((-99.0)); }))); })); });
Value it_9136 = ({ double t4267 = (num(x2_9133) - (num(len_9132) / 2.0)); f286(kind4_9124, Value(t4267), made(SHAPE(50), {len_9132, Value(depth2_9135), ({ Value t4264 = add(get(c2_8919, NM(78), SITE(2692)), x2_9133); add(t4264, Value((num(len_9132) / 2.0))); }), ({ const Value t4265 = r_8921; ({ const Value t4266[] = {get(NAMES13_8856->v, NM(400), SITE(2693))}; invoke(t4265, NM(274), SITE(2694), t4266, uint32_t(1)); }); })}), c2_8919, items_8961); });
if (truthy(get(R3_8920, NM(16), SITE(2695)))) {
{
(void)({ const bool t4268 = true; set(it_9136, NM(350), Value(t4268), SITE(2696)); t4268; });
if (less(len_9132, Value(1450.0), 1)) {
{
Value H7_9137 = ({ const Value t4269 = r_8921; ({ Arr* t4270 = array(1); spread(t4270, get(R3_8920, NM(16), SITE(2697))); const Value t4270r = invoke(t4269, NM(410), SITE(2698), t4270->a, uint32_t(t4270->n)); keep(t4270); t4270r; }); }); double half5_9138 = Jmax(((num(H7_9137) * G.PI2_539) / 0.084), 500.0);
(void)({ const Value t4271 = humps_8948; ({ const Value t4272[] = {listed({add(x2_9133, Value(({ double t4273 = (((num(len_9132) / 2.0) - half5_9138) - 60.0); (t4273 * ((num(call(r_8921, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half5_9138), H7_9137})}; invoke(t4271, NM(5), SITE(2699), t4272, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t4278 = (num(x2_9133) - (num(len_9132) / 2.0)); f286(kind4_9124, Value(t4278), made(SHAPE(51), {len_9132, ({ Value t4274 = add(get(c2_8919, NM(78), SITE(2700)), x2_9133); add(t4274, Value((num(len_9132) / 2.0))); }), ({ Value t4277 = f330(r_8921, ({ const Value t4275 = get(R3_8920, NM(431), SITE(2701)); truthy(t4275) ? t4275 : get(c2_8919, NM(68), SITE(2702)); }), NAMES13_8856); add(t4277, ({ const Value t4276 = get(land_8853->v, NM(432), SITE(2703)); !t4276.none() ? t4276 : TX(172); })); })}), c2_8919, items_8961); });
}
break;
}
} }
} }
}
Value seen2_8967 = construct(global(NM(433), SITE(2704)), nullptr, uint32_t(0)); Value sights8_8968 = ({ const Value t4279 = get(R3_8920, NM(434), SITE(2705)); ({ const Value t4280[] = {Value(function(w299, "", 1, {c2_8919, Value(reinterpret_cast<uint64_t>(owners_8878), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(REG_8854), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0)}, 2))}; invoke(t4279, NM(4), SITE(2706), t4280, uint32_t(1)); }); });
Value was_8969 = Value(array());
Value put__8970 = Value(array());
if (truthy(lengthOf(sights8_8968, SITE(2707)))) {
{ Box* x2_9143 = box((truthy(get(R3_8920, NM(436), SITE(2715))) ? ({ const Value t4289 = r_8921; ({ Arr* t4290 = array(1); spread(t4290, get(R3_8920, NM(436), SITE(2712))); const Value t4290r = invoke(t4289, NM(410), SITE(2713), t4290->a, uint32_t(t4290->n)); keep(t4290); t4290r; }); }) : ({ const Value t4291 = r_8921; ({ const Value t4292[] = {Value(2500.0), Value(7000.0)}; invoke(t4291, NM(410), SITE(2714), t4292, uint32_t(2)); }); })));
for (bool t4288 = false;; t4288 = true) { if (t4288) { x2_9143 = box(x2_9143->v); (void)(x2_9143->v = ({ Value t4287 = x2_9143->v; add(t4287, (truthy(get(R3_8920, NM(79), SITE(2711))) ? ({ const Value t4281 = r_8921; ({ const Value t4282[] = {Value(1400.0), Value(2400.0)}; invoke(t4281, NM(410), SITE(2708), t4282, uint32_t(2)); }); }) : ({ Value t4286 = ({ const Value t4283 = get(R3_8920, NM(275), SITE(2709)); truthy(t4283) ? t4283 : Value(3200.0); }); add(t4286, Value(({ Value t4285 = ({ const Value t4284 = get(R3_8920, NM(435), SITE(2710)); truthy(t4284) ? t4284 : Value(5200.0); }); (num(t4285) * (-std::log((1.0 - (0.95 * num(call(r_8921, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t4293 = x2_9143->v; less(t4293, Value((num(L3_8923) - (truthy(get(R3_8920, NM(436), SITE(2716))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f302(sights8_8968, seen2_8967, x2_9143, was_8969, put__8970), SITE(2717)))) {
{
if (truthy(({ const Value t4294 = sights8_8968; ({ const Value t4295[] = {Value(function(w305, "", 1, {seen2_8967}, 2))}; invoke(t4294, NM(276), SITE(2718), t4295, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t4298 = listOf(({ const Value t4296 = r_8921; ({ const Value t4297[] = {f302(sights8_8968, seen2_8967, x2_9143, was_8969, put__8970)}; invoke(t4296, NM(274), SITE(2719), t4297, uint32_t(1)); }); })); Value what_9145 = element(t4298, 0.0); Value a2_9146 = element(t4298, 1.0); Value b_9147 = element(t4298, 2.0); Value flat10_9148 = element(t4298, 3.0); Value z_9149 = ({ const Value t4299 = r_8921; ({ const Value t4300[] = {a2_9146, b_9147}; invoke(t4299, NM(410), SITE(2720), t4300, uint32_t(2)); }); });
(void)({ const Value t4301 = was_8969; ({ const Value t4302[] = {what_9145}; invoke(t4301, NM(5), SITE(2721), t4302, uint32_t(1)); }); });
if (truthy(({ const bool t4305 = !truthy(({ const Value t4303 = G.MANY3_260; ({ const Value t4304[] = {what_9145}; invoke(t4303, NM(10), SITE(2722), t4304, uint32_t(1)); }); })); t4305 ? Value(t4305) : get(R3_8920, NM(79), SITE(2723)); }))) {
(void)({ const Value t4306 = seen2_8967; ({ const Value t4307[] = {what_9145}; invoke(t4306, NM(437), SITE(2724), t4307, uint32_t(1)); }); });
}
if (truthy(({ const Value t4311 = ({ const Value t4308 = get(R3_8920, NM(16), SITE(2725)); !truthy(t4308) ? t4308 : Value(less(z_9149, Value(130.0), 0)); }); !truthy(t4311) ? t4311 : ({ const Value t4309 = items_8961; ({ const Value t4310[] = {Value(function(w306, "", 1, {Value(reinterpret_cast<uint64_t>(x2_9143), 0)}, 2))}; invoke(t4309, NM(8), SITE(2726), t4310, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4312 = was_8969; invoke(t4312, NM(188), SITE(2727), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat10_9148, TX(173))) {
{
if (({ Value t4313 = element(f281(x2_9143->v, humps_8948, m3_8939, X_8937, E2_8945, H6_8943, G15_8944), 0.0); less(t4313, add(get(get(R3_8920, NM(400), SITE(2728)), NM(401), SITE(2729)), Value(14.0)), 1); })) {
{
(void)({ const Value t4314 = was_8969; invoke(t4314, NM(188), SITE(2730), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat10_9148)) {
{
double low9_9156 = 9.0; Value x12_9157 = x2_9143->v;
{ double q2_9158 = (-10.0);
for (; (q2_9158 <= 10.0); (q2_9158 = (q2_9158 + 1.0))) {
{
Value e_9159 = ({ const Value t4316[] = {({ Value t4317 = x2_9143->v; add(t4317, Value((q2_9158 * 120.0))); }), Value(Jmin(1500.0, num(x2_9143->v))), Value(({ double t4318 = (num(L3_8923) - 1500.0); Jmax(t4318, num(x2_9143->v)); }))}; call(G.clamp_25, undefined, t4316, uint32_t(3)); }); double v_9160 = num(({ Value t4323 = ({ const Value t4319 = global(NM(39), SITE(2731)); ({ Arr* t4320 = array(1); spread(t4320, ({ const Value t4321 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t4322[] = {Value(function(w307, "", 1, {high4_8950, e_9159, humps_8948, Value(m3_8939), X_8937, E2_8945, H6_8943, G15_8944}, 2))}; invoke(t4321, NM(41), SITE(2732), t4322, uint32_t(1)); }); })); const Value t4320r = invoke(t4319, NM(260), SITE(2733), t4320->a, uint32_t(t4320->n)); keep(t4320); t4320r; }); }); add(t4323, Value((std::fabs(q2_9158) * 0.0004))); }));
if ((v_9160 < low9_9156)) {
{
(void)(low9_9156 = v_9160);
(void)(x12_9157 = e_9159);
}
}
}
} }
if ((low9_9156 > 0.034)) {
{
(void)({ const Value t4324 = was_8969; invoke(t4324, NM(188), SITE(2734), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_9143->v = x12_9157);
}
}
}
if (({ Value t4328 = lengthOf(was_8969, SITE(2735)); less(t4328, Value(Jmin(4.0, (num(get(({ const Value t4325[] = {({ const Value t4326 = sights8_8968; ({ const Value t4327[] = {Value(function(w308, "", 1, {}, 2))}; invoke(t4326, NM(41), SITE(2736), t4327, uint32_t(1)); }); })}; construct(global(NM(433), SITE(2737)), t4325, uint32_t(1)); }), NM(160), SITE(2738))) - 1.0))), 1); })) {
(void)({ const Value t4329 = was_8969; invoke(t4329, NM(208), SITE(2739), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t4332 = f300(what_9145, x2_9143->v, put__8970); truthy(t4332) ? t4332 : ({ const Value t4330 = put__8970; ({ const Value t4331[] = {Value(function(w309, "", 1, {Value(reinterpret_cast<uint64_t>(x2_9143), 0)}, 2))}; invoke(t4330, NM(8), SITE(2740), t4331, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4333 = was_8969; invoke(t4333, NM(188), SITE(2741), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t4334 = x2_9143->v; add(t4334, Value((num(z_9149) * 0.9))); }), L3_8923, 0) && !(equal(what_9145, TX(174)) && !f284(x2_9143->v, Value(900.0), 100.0, L3_8923, taken_8962)))) {
(void)({ const Value t4335 = put__8970; ({ const Value t4336[] = {listed({what_9145, x2_9143->v})}; invoke(t4335, NM(5), SITE(2742), t4336, uint32_t(1)); }); });
(void)({ Value t4339 = x2_9143->v; f286(TX(165), t4339, made(SHAPE(47), {what_9145, z_9149, Value(std::floor((num(call(r_8921, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t4337 = listed({TX(175), TX(176), TX(177), TX(178), TX(179), TX(180)}); ({ const Value t4338[] = {what_9145}; invoke(t4337, NM(249), SITE(2744), t4338, uint32_t(1)); }); })) ? f330(r_8921, get(c2_8919, NM(68), SITE(2743)), NAMES13_8856) : TX(26))}), c2_8919, items_8961); });
}
}
} }
}
{ double x2_9164 = ({ Value t4347 = ({ const Value t4345 = r_8921; ({ const Value t4346[] = {Value(3.0), Value(7.0)}; invoke(t4345, NM(410), SITE(2746), t4346, uint32_t(2)); }); }); (num(t4347) * G.KM_541); });
for (; ({ double t4348 = x2_9164; (t4348 < (num(L3_8923) - 2000.0)); }); (void)(x2_9164 = ({ double t4343 = x2_9164; (t4343 + ({ Value t4342 = ({ const Value t4340 = r_8921; ({ const Value t4341[] = {Value(9.0), Value(15.0)}; invoke(t4340, NM(410), SITE(2745), t4341, uint32_t(2)); }); }); (num(t4342) * G.KM_541); })); }))) {
{
double at15_9165 = 0.0; double low9_9166 = 1.0;
if (!equal(get(land_8853->v, NM(438), SITE(2747)), Value(false))) {
{ double q2_9167 = 0.0;
for (; (q2_9167 < 17.0); (q2_9167 = (q2_9167 + 1.0))) {
{
double y_9168 = ({ double t4351 = x2_9164; (t4351 + (({ double t4350 = (truthy(double(i32(q2_9167) & i32(1.0))) ? 1.0 : (-1.0)); (t4350 * double(i32((q2_9167 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_9168 < 1500.0) || (y_9168 > (num(L3_8923) - 1500.0))) || equal(({ Value t4353; t4353 = ({ const Value t4354 = land_8853->v; const Value t4355 = get(t4354, NM(398), SITE(2748)); if (t4355.none()) goto L4352; ({ const Value t4356[] = {out9_8926, Value(y_9168)}; call(t4355, t4354, t4356, uint32_t(2)); }); }); L4352: t4353; }), Value(false)))) {
continue;
}
double v_9169 = num(({ Value t4361 = ({ const Value t4357 = global(NM(39), SITE(2749)); ({ Arr* t4358 = array(1); spread(t4358, ({ const Value t4359 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4360[] = {Value(function(w310, "", 1, {high4_8950, Value(y_9168), humps_8948, Value(m3_8939), X_8937, E2_8945, H6_8943, G15_8944}, 2))}; invoke(t4359, NM(41), SITE(2750), t4360, uint32_t(1)); }); })); const Value t4358r = invoke(t4357, NM(260), SITE(2751), t4358->a, uint32_t(t4358->n)); keep(t4358); t4358r; }); }); add(t4361, Value((q2_9167 * 0.0004))); }));
if (((v_9169 < low9_9166) && !truthy(({ const Value t4362 = taken_8962; ({ const Value t4363[] = {Value(function(w311, "", 1, {Value(y_9168)}, 2))}; invoke(t4362, NM(8), SITE(2752), t4363, uint32_t(1)); }); })))) {
{
(void)(low9_9166 = v_9169);
(void)(at15_9165 = y_9168);
}
}
}
} }
}
if (truthy(({ const Value t4365 = ({ const double t4364 = at15_9165; !truthy(t4364) ? Value(t4364) : Value((low9_9166 < 0.06)); }); !truthy(t4365) ? t4365 : Value(f284(Value(at15_9165), Value(200.0), 200.0, L3_8923, taken_8962)); }))) {
(void)({ double t4367 = at15_9165; f286(TX(18), Value(t4367), made(SHAPE(52), {f330(r_8921, get(c2_8919, NM(68), SITE(2753)), NAMES13_8856), Value(std::floor((num(({ const Value t4366[] = {seed2_8851->v, Value(77.0), Value(Jround(at15_9165))}; call(G.hash_29, undefined, t4366, uint32_t(3)); })) * 1000000.0)))}), c2_8919, items_8961); });
}
}
} }
if (truthy(get(R3_8920, NM(439), SITE(2754)))) {
{ double q2_9172 = 0.0;
for (; (q2_9172 < 2.0); (q2_9172 = (q2_9172 + 1.0))) {
{
Value x2_9173 = ({ const Value t4369 = r_8921; ({ const Value t4370[] = {Value(3000.0), Value((num(L3_8923) - 2500.0))}; invoke(t4369, NM(410), SITE(2755), t4370, uint32_t(2)); }); });
if (f284(x2_9173, Value(100.0), 150.0, L3_8923, taken_8962)) {
(void)f286(TX(169), x2_9173, made(SHAPE(46), {f330(r_8921, get(c2_8919, NM(68), SITE(2756)), NAMES13_8856)}), c2_8919, items_8961);
}
}
} }
}
(void)({ const Value t4371 = Value(array()); set(out9_8926, NM(387), t4371, SITE(2757)); t4371; });
{ double x2_9174 = ({ Value t4375 = ({ const Value t4373 = r_8921; ({ const Value t4374[] = {Value(1.0), Value(9.0)}; invoke(t4373, NM(410), SITE(2758), t4374, uint32_t(2)); }); }); (num(t4375) * G.KM_541); });
for (; ({ double t4376 = x2_9174; (t4376 < (num(L3_8923) - 3000.0)); }); ) {
{
double len_9175 = ({ Value t4379 = ({ const Value t4377 = r_8921; ({ const Value t4378[] = {Value(3.0), Value(11.0)}; invoke(t4377, NM(410), SITE(2759), t4378, uint32_t(2)); }); }); (num(t4379) * G.KM_541); });
(void)({ const Value t4380 = get(out9_8926, NM(387), SITE(2760)); ({ const Value t4381[] = {made(SHAPE(53), {Value(x2_9174), Value(({ double t4382 = (num(L3_8923) - 500.0); Jmin(t4382, (x2_9174 + len_9175)); })), ({ const bool t4385 = !!truthy(get(R3_8920, NM(441), SITE(2761))); t4385 ? Value(t4385) : ({ const Value t4383 = r_8921; ({ const Value t4384[] = {Value(0.3)}; invoke(t4383, NM(409), SITE(2762), t4384, uint32_t(1)); }); }); })})}; invoke(t4380, NM(5), SITE(2763), t4381, uint32_t(1)); }); });
(void)(x2_9174 = ({ double t4389 = x2_9174; (t4389 + (len_9175 + ({ Value t4388 = ({ const Value t4386 = r_8921; ({ const Value t4387[] = {Value(4.0), Value(16.0)}; invoke(t4386, NM(410), SITE(2764), t4387, uint32_t(2)); }); }); (num(t4388) * G.KM_541); }))); }));
}
} }
if (truthy(({ const Value t4391 = ({ const Value t4390 = get(R3_8920, NM(396), SITE(2765)); truthy(t4390) ? t4390 : get(R3_8920, NM(79), SITE(2766)); }); truthy(t4391) ? t4391 : get(R3_8920, NM(442), SITE(2767)); }))) {
(void)({ const double t4392 = 0.0; set(get(out9_8926, NM(387), SITE(2768)), NM(7), Value(t4392), SITE(2769)); t4392; });
}
(void)({ const Value t4393 = Value(array()); set(out9_8926, NM(443), t4393, SITE(2770)); t4393; });
{ double x2_9176 = 0.0;
for (; less(Value(x2_9176), L3_8923, 0); (void)(x2_9176 = ({ double t4397 = x2_9176; (t4397 + ({ Value t4396 = ({ const Value t4394 = r_8921; ({ const Value t4395[] = {Value(3.0), Value(12.0)}; invoke(t4394, NM(410), SITE(2771), t4395, uint32_t(2)); }); }); (num(t4396) * G.KM_541); })); }))) {
(void)({ const Value t4399 = get(out9_8926, NM(443), SITE(2772)); ({ const Value t4400[] = {({ Obj* t4401 = object(2); t4401->put(NM(0), Value(x2_9176)); copyInto(t4401, ({ const Value t4402 = r_8921; ({ const Value t4403[] = {(equal(get(out9_8926, NM(392), SITE(2775)), TX(167)) ? listed({G.ASPHALT_545, G.ASPHALT_545, G.CONCRETE_546}) : (truthy(get(R3_8920, NM(445), SITE(2774))) ? listed({G.WORN_547, G.BROKEN_548, G.BROKEN_548}) : (truthy(get(R3_8920, NM(444), SITE(2773))) ? listed({G.ASPHALT_545, G.WORN_547, G.WORN_547}) : listed({G.ASPHALT_545, G.ASPHALT_545, G.WORN_547}))))}; invoke(t4402, NM(274), SITE(2776), t4403, uint32_t(1)); }); })); Value{t4401}; })}; invoke(t4399, NM(5), SITE(2777), t4400, uint32_t(1)); }); });
} }
if (truthy(get(R3_8920, NM(446), SITE(2778)))) {
(void)({ const Value t4404 = get(out9_8926, NM(443), SITE(2779)); ({ const Value t4405[] = {Value(function(w312, "", 2, {r_8921, R3_8920}, 2))}; invoke(t4404, NM(12), SITE(2780), t4405, uint32_t(1)); }); });
}
(void)({ const Value t4408 = ({ Value t4406 = get(out9_8926, NM(443), SITE(2781)); Value t4407 = get(out9_8926, NM(392), SITE(2782)); f7(t4406, land_8853->v, R3_8920, t4407, seed2_8851->v, id_8918, L3_8923, items_8961); }); set(out9_8926, NM(443), t4408, SITE(2783)); t4408; });
for (Walk t4409(get(out9_8926, NM(443), SITE(2784))); t4409.next();) { Value q2_9179 = t4409.now();
if (less(get(q2_9179, NM(0), SITE(2785)), Value(0.0), 1)) {
(void)({ const double t4412 = ({ double t4411 = (Jround((num(({ Value t4410 = get(c2_8919, NM(78), SITE(2786)); add(t4410, get(q2_9179, NM(0), SITE(2787))); })) / 10.0)) * 10.0); (t4411 - num(get(c2_8919, NM(78), SITE(2788)))); }); set(q2_9179, NM(0), Value(t4412), SITE(2789)); t4412; });
}
}
(void)({ const Value t4414 = ({ Value t4413 = get(out9_8926, NM(392), SITE(2790)); f1(land_8853->v, R3_8920, t4413, seed2_8851->v, id_8918, L3_8923, items_8961); }); set(out9_8926, NM(447), t4414, SITE(2791)); t4414; });
if (truthy(get(R3_8920, NM(26), SITE(2792)))) {
(void)f322(out9_8926, put6_8964, seed2_8851);
}
Value tunnels_8972 = ({ const Value t4415 = items_8961; ({ const Value t4416[] = {Value(function(w313, "", 1, {}, 2))}; invoke(t4415, NM(4), SITE(2793), t4416, uint32_t(1)); }); }); Value base9_8973 = (equal(get(out9_8926, NM(392), SITE(2807)), TX(167)) ? ({ const Value t4423 = ({ Value t4418; t4418 = ({ const Value t4419 = get(land_8853->v, NM(448), SITE(2794)); if (t4419.none()) goto L4417; get(t4419, NM(449), SITE(2795)); }); L4417: t4418; }); !t4423.none() ? t4423 : Value((truthy(({ const Value t4422 = ({ const Value t4420 = r_8921; ({ const Value t4421[] = {Value((truthy(get(R3_8920, NM(350), SITE(2797))) ? 0.6 : 0.35))}; invoke(t4420, NM(409), SITE(2798), t4421, uint32_t(1)); }); }); !truthy(t4422) ? t4422 : get(land_8853->v, NM(450), SITE(2799)); })) ? 0.0 : (truthy(get(R3_8920, NM(350), SITE(2796))) ? 130.0 : 120.0))); }) : (equal(get(out9_8926, NM(392), SITE(2806)), TX(40)) ? ({ const Value t4427 = ({ Value t4425; t4425 = ({ const Value t4426 = get(land_8853->v, NM(448), SITE(2800)); if (t4426.none()) goto L4424; get(t4426, NM(79), SITE(2801)); }); L4424: t4425; }); !t4427.none() ? t4427 : Value(50.0); }) : ({ const Value t4432 = get(R3_8920, NM(448), SITE(2802)); !t4432.none() ? t4432 : (equal(get(out9_8926, NM(392), SITE(2805)), TX(168)) ? Value(80.0) : ({ const Value t4431 = ({ Value t4429; t4429 = ({ const Value t4430 = get(land_8853->v, NM(448), SITE(2803)); if (t4430.none()) goto L4428; get(t4430, NM(451), SITE(2804)); }); L4428: t4429; }); !t4431.none() ? t4431 : Value(100.0); })); })));
Value zones_8974 = listed({listed({Value(0.0), base9_8973})});
for (Walk t4433(arcs_8951); t4433.next();) { Value o_9184 = t4433.now();
if (truthy(({ const bool t4434 = less(get(o_9184, NM(414), SITE(2808)), Value(900.0), 0); !t4434 ? Value(t4434) : base9_8973; }))) {
{
double v_9185 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_9184, NM(414), SITE(2809))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_9185), base9_8973, 0)) {
(void)({ double t4436 = (num(get(o_9184, NM(0), SITE(2810))) - 120.0); f314(Value(t4436), ({ Value t4435 = get(o_9184, NM(0), SITE(2811)); add(t4435, get(o_9184, NM(11), SITE(2812))); }), Jmax(30.0, v_9185), zones_8974); });
}
}
}
}
for (Walk t4437(tunnels_8972); t4437.next();) { Value t_9186 = t4437.now();
(void)({ double t4439 = (num(get(t_9186, NM(0), SITE(2813))) - 250.0); Value t4440 = ({ Value t4438 = get(t_9186, NM(0), SITE(2814)); add(t4438, get(t_9186, NM(11), SITE(2815))); }); f314(Value(t4439), t4440, (equal(get(out9_8926, NM(392), SITE(2816)), TX(167)) ? 100.0 : 70.0), zones_8974); });
}
(void)({ const Value t4441 = get(out9_8926, NM(443), SITE(2817)); ({ const Value t4442[] = {Value(function(w315, "", 2, {out9_8926, L3_8923, zones_8974}, 2))}; invoke(t4441, NM(12), SITE(2818), t4442, uint32_t(1)); }); });
if (equal(get(out9_8926, NM(392), SITE(2819)), TX(40))) {
{
(void)f314(Value(0.0), Value(600.0), 70.0, zones_8974);
(void)f314(Value((num(L3_8923) - 600.0)), L3_8923, 70.0, zones_8974);
}
}
Value cuts2_8976 = ({ const Value t4443 = zones_8974; ({ const Value t4444[] = {Value(1.0)}; invoke(t4443, NM(197), SITE(2820), t4444, uint32_t(1)); }); }); Value marks5_8977 = ({ const Value t4452 = ({ const Value t4450 = ({ Arr* t4445 = array(1); spread(t4445, ({ const Value t4446[] = {({ Arr* t4447 = array(2); t4447->push(Value(0.0)); spread(t4447, ({ const Value t4448 = cuts2_8976; ({ const Value t4449[] = {Value(function(w316, "", 1, {}, 2))}; invoke(t4448, NM(452), SITE(2821), t4449, uint32_t(1)); }); })); Value{t4447}; })}; construct(global(NM(433), SITE(2822)), t4446, uint32_t(1)); })); Value{t4445}; }); ({ const Value t4451[] = {Value(function(w317, "", 2, {}, 2))}; invoke(t4450, NM(21), SITE(2823), t4451, uint32_t(1)); }); }); ({ const Value t4453[] = {Value(function(w318, "", 1, {L3_8923}, 2))}; invoke(t4452, NM(4), SITE(2824), t4453, uint32_t(1)); }); }); Value lim22_8978 = ({ const Value t4454 = marks5_8977; ({ const Value t4455[] = {Value(function(w319, "", 1, {base9_8973, cuts2_8976}, 2))}; invoke(t4454, NM(41), SITE(2825), t4455, uint32_t(1)); }); });
(void)({ const Value t4456 = Value(array()); set(out9_8926, NM(453), t4456, SITE(2826)); t4456; });
{ double i_9198 = 0.0;
for (; ({ double t4458 = i_9198; less(Value(t4458), lengthOf(marks5_8977, SITE(2827)), 0); }); (i_9198 = (i_9198 + 1.0))) {
{
Value l_9199 = ({ const Value t4459 = get(out9_8926, NM(453), SITE(2828)); ({ const Value t4460[] = {Value((-1.0))}; invoke(t4459, NM(6), SITE(2829), t4460, uint32_t(1)); }); });
if (truthy(({ const Value t4470 = l_9199; !truthy(t4470) ? t4470 : ({ const bool t4469 = ({ Value t4461 = get(l_9199, NM(150), SITE(2830)); equal(t4461, element(lim22_8978, i_9198)); }); t4469 ? Value(t4469) : ({ const Value t4468 = ({ const Value t4466 = ({ const bool t4463 = (({ Value t4462 = element(lim22_8978, i_9198); less(t4462, get(l_9199, NM(150), SITE(2831)), 1); }) || !truthy(element(lim22_8978, i_9198))); !t4463 ? Value(t4463) : get(l_9199, NM(150), SITE(2832)); }); !truthy(t4466) ? t4466 : Value((({ Value t4465 = ({ const Value t4464 = element(marks5_8977, (i_9198 + 1.0)); !t4464.none() ? t4464 : L3_8923; }); (num(t4465) - num(element(marks5_8977, i_9198))); }) < 400.0)); }); !truthy(t4468) ? t4468 : Value(({ double t4467 = (i_9198 + 1.0); less(Value(t4467), lengthOf(marks5_8977, SITE(2833)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t4471 = get(out9_8926, NM(453), SITE(2834)); ({ const Value t4472[] = {made(SHAPE(54), {element(marks5_8977, i_9198), element(lim22_8978, i_9198)})}; invoke(t4471, NM(5), SITE(2835), t4472, uint32_t(1)); }); });
}
} }
(void)({ const Value t4473 = get(out9_8926, NM(453), SITE(2836)); ({ const Value t4474[] = {Value(function(w320, "", 2, {c2_8919, put6_8964, items_8961, Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0)}, 2))}; invoke(t4473, NM(12), SITE(2837), t4474, uint32_t(1)); }); });
(void)({ const Value t4475 = items_8961; ({ const Value t4476[] = {Value(function(w321, "", 2, {}, 2))}; invoke(t4475, NM(21), SITE(2838), t4476, uint32_t(1)); }); });
return out9_8926;
}
Value w267(const Call& c) { (void)c; Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* NAMES13_8856 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_8853 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* levels_8862 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* wished_8875 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* owners_8878 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f267(c[0], REG_8854, seed2_8851, NAMES13_8856, land_8853, N8_8869, journeys9_8861, JOURNEYS_8855, levels_8862, wished_8875, owners_8878)); }
// mirrorAt 26344
Value f708(Value w_11430, Value l_11431, Value X_11432, Value z_11433, Value moon3_11434) { Globals& G = *now_; 
double n3_11435 = 0.0;
while ((({ double t11412 = n3_11435; (t11412 < (num(lengthOf(G.RIGHTS_847, SITE(7309))) - 1.0)); }) && less(({ Value t11413 = G.RIGHTS_847; element(t11413, (n3_11435 + 1.0)); }), z_11433, 2))) {
(n3_11435 = (n3_11435 + 1.0));
}
double a2_11436 = f707(w_11430, l_11431, X_11432, ({ Value t11414 = G.RIGHTS_847; element(t11414, n3_11435); }), moon3_11434);
return ((({ double t11422 = (n3_11435 + 1.0); less(Value(t11422), lengthOf(G.RIGHTS_847, SITE(7310)), 0); }) && less(z_11433, add(({ Value t11423 = G.RIGHTS_847; element(t11423, n3_11435); }), Value(0.01)), 1)) ? ({ const Value t11415[] = {Value(a2_11436), Value(f707(w_11430, l_11431, X_11432, ({ Value t11416 = G.RIGHTS_847; element(t11416, (n3_11435 + 1.0)); }), moon3_11434)), Value(({ double t11421 = (num(z_11433) - num(({ Value t11417 = G.RIGHTS_847; element(t11417, n3_11435); }))); (t11421 / ({ Value t11420 = ({ Value t11418 = G.RIGHTS_847; element(t11418, (n3_11435 + 1.0)); }); (num(t11420) - num(({ Value t11419 = G.RIGHTS_847; element(t11419, n3_11435); }))); })); }))}; call(G.mix_26, undefined, t11415, uint32_t(3)); }) : Value(a2_11436));
}
// function 27128
Value w731(const Call& c) { (void)c;   const Value c2_11565 = c.fn->held_()[0];  const Value t12137 = listOf(c[0]); Value V3_11623 = element(t12137, 0.0); Value x_11624 = element(t12137, 1.0); Value y_11625 = element(t12137, 2.0); Value e_11626 = c[1]; 
return ({ const Value t12138 = c2_11565; const Value t12139 = element(t12138, (truthy(e_11626) ? TX(89) : TX(90))); ({ const Value t12140[] = {({ const Value t12141 = V3_11623; ({ const Value t12142[] = {x_11624}; invoke(t12141, NM(90), SITE(7759), t12142, uint32_t(1)); }); }), ({ const Value t12143 = V3_11623; ({ const Value t12144[] = {y_11625, x_11624}; invoke(t12143, NM(207), SITE(7760), t12144, uint32_t(2)); }); })}; call(t12139, t12138, t12140, uint32_t(2)); }); });
}
// function 27151
Value w737(const Call& c) { (void)c;      
return Value(array());
}
// function 27210
Value w743(const Call& c) { (void)c;     Value v_11678 = c[0]; 
return Value((num(v_11678) * 0.8));
}
// far6 27368
Value f755(Value X_11761, Value i_11737) { Globals& G = *now_; 
double d_11762 = std::fabs((num(X_11761) - num(get(i_11737, NM(64), SITE(7860)))));
return ({ const Value t12270[] = {Value(25.3), Value(Jmin(28.1, num(({ Value t12273 = ({ const Value t12271[] = {Value(d_11762), get(G.STOP_554, NM(835), SITE(7861))}; call(G.laneZ_918, undefined, t12271, uint32_t(2)); }); add(t12273, ({ const Value t12272[] = {Value(d_11762)}; call(G.inner_867, undefined, t12272, uint32_t(1)); })); })))), ({ const Value t12274[] = {Value(d_11762), Value(54.0), Value(74.0)}; call(G.ease_28, undefined, t12274, uint32_t(3)); })}; call(G.mix_26, undefined, t12270, uint32_t(3)); });
}
Value w755(const Call& c) { (void)c; const Value i_11737 = c.fn->held_()[0]; return Value(f755(c[0], i_11737)); }
// function 28726
static Sleeper g857(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12247 = c.fn->held_()[0]; const Value g_12249 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t13601 = S37_12247; ({ const Value t13602[] = {({ const Value t13603 = S37_12247; ({ const Value t13604[] = {Value(4.0), Value(8.0)}; invoke(t13603, NM(97), SITE(8619), t13604, uint32_t(2)); }); })}; invoke(t13601, NM(837), SITE(8620), t13602, uint32_t(1)); }); })});
(void)({ const double t13605 = 0.0; set(g_12249, NM(740), Value(t13605), SITE(8621)); t13605; });
(void)({ const double t13606 = 1.0; set(g_12249, NM(70), Value(t13606), SITE(8622)); t13606; });
(void)(co_await Each{({ const Value t13607 = S37_12247; ({ const Value t13608[] = {Value(3.0)}; invoke(t13607, NM(837), SITE(8623), t13608, uint32_t(1)); }); })});
(void)({ const Value t13609 = ({ 0.0; undefined; }); set(g_12249, NM(70), t13609, SITE(8624)); t13609; });
(void)({ const double t13610 = 1.0; set(g_12249, NM(740), Value(t13610), SITE(8625)); t13610; });
co_return undefined;
}
Value w857(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g857(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28784
Value w866(const Call& c) { (void)c;     Value a2_12276 = c[0]; 
return ({ const Value t13712 = a2_12276; ({ const Value t13713[] = {Value(1.0), made(SHAPE(175), {Value(1.7)})}; invoke(t13712, NM(906), SITE(8692), t13713, uint32_t(2)); }); });
}
// function 29115
Value w931(const Call& c) { (void)c;     Value S37_12405 = c[0]; 
return ({ Obj* t14453 = object(4); copyInto(t14453, ({ const Value t14454 = S37_12405; ({ const Value t14455[] = {({ const Value t14456 = S37_12405; ({ const Value t14457[] = {TX(663), TX(877), TX(709)}; invoke(t14456, NM(901), SITE(9183), t14457, uint32_t(3)); }); })}; invoke(t14454, NM(891), SITE(9184), t14455, uint32_t(1)); }); })); t14453->put(NM(123), Value(1.0)); t14453->put(NM(122), Value(1.0)); t14453->put(NM(644), Value(1.0)); Value{t14453}; });
}
// function 29211
Value w941(const Call& c) { (void)c;     Value S38_12432 = c[0]; 
return ({ Obj* t14648 = object(5); copyInto(t14648, ({ const Value t14649 = S38_12432; ({ const Value t14650[] = {({ const Value t14651 = S38_12432; ({ const Value t14652[] = {TX(16), TX(662)}; invoke(t14651, NM(901), SITE(9330), t14652, uint32_t(2)); }); })}; invoke(t14649, NM(891), SITE(9331), t14650, uint32_t(1)); }); })); t14648->put(NM(644), Value(1.0)); t14648->put(NM(125), Value(2.0)); t14648->put(NM(126), TX(999)); t14648->put(NM(123), Value(1.0)); Value{t14648}; });
}
// function 29326
Value w959(const Call& c) { (void)c;     Value a2_12468 = c[0]; 
return ({ const Value t14883 = TX(823); set(a2_12468, NM(10), t14883, SITE(9497)); t14883; });
}
// function 29733
Value w1031(const Call& c) { (void)c;   const Value S37_12612 = c.fn->held_()[0]; const Value p_12617 = c.fn->held_()[1]; const Value d_12618 = c.fn->held_()[2];  Value a2_12619 = c[0]; Value i_12620 = c[1]; 
return ({ const Value t15808 = Value(function(w1032, "", 0, {S37_12612, i_12620, a2_12619, p_12617, d_12618}, 0)); call(t15808, undefined, nullptr, uint32_t(0)); });
}
// function 29886
static Sleeper g1056(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12667 = c[0]; 
Value v_12668 = (co_await Each{({ const Value t16115 = S37_12667; ({ const Value t16116[] = {made(SHAPE(224), {TX(1099)})}; invoke(t16115, NM(912), SITE(10301), t16116, uint32_t(1)); }); })});
if (!truthy(v_12668)) {
co_return undefined;
}
Value s2_12669 = ({ const Value t16117 = S37_12667; ({ const Value t16118[] = {TX(754), Value((num(get(v_12668, NM(336), SITE(10302))) - 0.8)), Value((num(get(v_12668, NM(88), SITE(10303))) - 0.1)), made(SHAPE(225), {Value(0.9), Value(0.5)})}; invoke(t16117, NM(909), SITE(10304), t16118, uint32_t(4)); }); }); Value a2_12670 = ({ const Value t16119 = v_12668; ({ const Value t16120[] = {TX(675)}; invoke(t16119, NM(906), SITE(10305), t16120, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16121 = a2_12670; ({ const Value t16122[] = {Value((num(get(v_12668, NM(336), SITE(10306))) - 0.7)), get(v_12668, NM(91), SITE(10307)), made(SHAPE(185), {Value(true)})}; invoke(t16121, NM(900), SITE(10308), t16122, uint32_t(3)); }); })});
(void)({ const Value t16123 = S37_12667; ({ const Value t16124[] = {TX(1100), Value((-14.0)), a2_12670}; invoke(t16123, NM(884), SITE(10309), t16124, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16125 = a2_12670; ({ const Value t16126[] = {TX(917), Value(2.4)}; invoke(t16125, NM(904), SITE(10310), t16126, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16127 = a2_12670; ({ const Value t16128[] = {TX(788), Value(4.0), made(SHAPE(98), {TX(739)})}; invoke(t16127, NM(904), SITE(10311), t16128, uint32_t(3)); }); })});
Value b_12671 = ({ const Value t16129 = S37_12667; ({ const Value t16130[] = {TX(978), TX(678)}; invoke(t16129, NM(902), SITE(10312), t16130, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16131 = b_12671; ({ const Value t16132[] = {add(get(v_12668, NM(336), SITE(10313)), Value(0.5)), get(v_12668, NM(91), SITE(10314))}; invoke(t16131, NM(900), SITE(10315), t16132, uint32_t(2)); }); })});
(void)({ const Value t16133 = TX(685); set(b_12671, NM(10), t16133, SITE(10316)); t16133; });
(void)(co_await Each{({ const Value t16134 = S37_12667; ({ const Value t16135[] = {({ const Value t16136 = b_12671; ({ const Value t16137[] = {TX(1101), Value(6.0), made(SHAPE(181), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t16136, NM(904), SITE(10317), t16137, uint32_t(3)); }); }), ({ const Value t16138 = a2_12670; ({ const Value t16139[] = {TX(753), Value(6.0)}; invoke(t16138, NM(904), SITE(10318), t16139, uint32_t(2)); }); })}; invoke(t16134, NM(240), SITE(10319), t16135, uint32_t(2)); }); })});
(void)({ const Value t16140 = S37_12667; ({ const Value t16141[] = {TX(974), Value((-16.0)), b_12671}; invoke(t16140, NM(884), SITE(10320), t16141, uint32_t(3)); }); });
(void)({ const double t16142 = 0.9; set(s2_12669, NM(932), Value(t16142), SITE(10321)); t16142; });
(void)(co_await Each{({ const Value t16143 = S37_12667; ({ const Value t16144[] = {({ const Value t16145 = b_12671; ({ const Value t16146[] = {TX(336), Value(3.0), made(SHAPE(181), {Value((-1.0)), TX(805)})}; invoke(t16145, NM(904), SITE(10322), t16146, uint32_t(3)); }); }), ({ const Value t16147 = a2_12670; ({ const Value t16148[] = {TX(771), Value(3.0)}; invoke(t16147, NM(904), SITE(10323), t16148, uint32_t(2)); }); })}; invoke(t16143, NM(240), SITE(10324), t16144, uint32_t(2)); }); })});
(void)({ const bool t16149 = true; set(s2_12669, NM(910), Value(t16149), SITE(10325)); t16149; });
(void)(co_await Each{({ const Value t16150 = S37_12667; ({ const Value t16151[] = {({ const Value t16152 = b_12671; ({ const Value t16153[] = {TX(807), Value(2.0)}; invoke(t16152, NM(904), SITE(10326), t16153, uint32_t(2)); }); }), ({ const Value t16154 = a2_12670; ({ const Value t16155[] = {TX(722), Value(2.0)}; invoke(t16154, NM(904), SITE(10327), t16155, uint32_t(2)); }); })}; invoke(t16150, NM(240), SITE(10328), t16151, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16156 = S37_12667; ({ const Value t16157[] = {({ const Value t16158 = a2_12670; ({ const Value t16159[] = {TX(1102), Value(1.6)}; invoke(t16158, NM(904), SITE(10329), t16159, uint32_t(2)); }); }), ({ const Value t16160 = b_12671; ({ const Value t16161[] = {TX(1102), Value(1.6)}; invoke(t16160, NM(904), SITE(10330), t16161, uint32_t(2)); }); })}; invoke(t16156, NM(240), SITE(10331), t16157, uint32_t(2)); }); })});
(void)({ const Value t16162 = S37_12667; ({ const Value t16163[] = {({ const Value t16164 = b_12671; invoke(t16164, NM(426), SITE(10332), nullptr, uint32_t(0)); })}; invoke(t16162, NM(291), SITE(10333), t16163, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16165 = v_12668; ({ const Value t16166[] = {a2_12670}; invoke(t16165, NM(913), SITE(10334), t16166, uint32_t(1)); }); })});
(void)({ const Value t16167 = v_12668; invoke(t16167, NM(914), SITE(10335), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16168 = S37_12667; ({ const Value t16169[] = {Value(1.6)}; invoke(t16168, NM(837), SITE(10336), t16169, uint32_t(1)); }); })});
(void)({ const Value t16170 = v_12668; invoke(t16170, NM(915), SITE(10337), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1056(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1056(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30075
Value w1083(const Call& c) { (void)c;     Value b_12729 = c[0]; 
return ({ const Value t16610 = b_12729; invoke(t16610, NM(906), SITE(10623), nullptr, uint32_t(0)); });
}
// function 30549
static Sleeper g1133(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12849 = c[0]; 
Value a2_12850 = ({ const Value t17532 = S37_12849; ({ const Value t17533[] = {TX(709), TX(35)}; invoke(t17532, NM(902), SITE(11283), t17533, uint32_t(2)); }); }); Value D9_12851 = ({ const Value t17534[] = {S37_12849}; call(G.door_971, undefined, t17534, uint32_t(1)); });
(void)(co_await Each{({ const Value t17535 = a2_12850; ({ const Value t17536[] = {Value(16.0), made(SHAPE(234), {Value(false)})}; invoke(t17535, NM(337), SITE(11284), t17536, uint32_t(2)); }); })});
(void)({ const double t17537 = 1.0; set(a2_12850, NM(127), Value(t17537), SITE(11285)); t17537; });
(void)(co_await Each{({ const Value t17538 = a2_12850; ({ const Value t17539[] = {D9_12851, get(G.Z_987, NM(93), SITE(11286)), made(SHAPE(185), {Value(true)})}; invoke(t17538, NM(900), SITE(11287), t17539, uint32_t(3)); }); })});
(void)({ const Value t17540 = S37_12849; ({ const Value t17541[] = {TX(1130), Value((-20.0)), a2_12850}; invoke(t17540, NM(884), SITE(11288), t17541, uint32_t(3)); }); });
Value b_12852 = ({ const Value t17542 = S37_12849; ({ const Value t17543[] = {TX(898), TX(678)}; invoke(t17542, NM(902), SITE(11289), t17543, uint32_t(2)); }); });
(void)({ const Value t17544 = TX(617); set(b_12852, NM(10), t17544, SITE(11290)); t17544; });
(void)({ const Value t17545 = S37_12849; ({ const Value t17546[] = {TX(1044), Value((-8.0)), b_12852}; invoke(t17545, NM(884), SITE(11291), t17546, uint32_t(3)); }); });
{ Box* i_12853 = box(Value(0.0));
for (bool t17547 = false;; t17547 = true) { if (t17547) { i_12853 = box(i_12853->v); (i_12853->v = Value((num(i_12853->v) + 1.0)));
 } if (!less(i_12853->v, Value(3.0), 0)) break;
{
Value x_12854 = add(D9_12851, Value((truthy(double(i32(num(i_12853->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t17548 = S37_12849; ({ const Value t17549[] = {({ const Value t17550 = a2_12850; ({ const Value t17551[] = {x_12854, get(G.Z_987, NM(93), SITE(11292)), made(SHAPE(185), {Value(true)})}; invoke(t17550, NM(900), SITE(11293), t17551, uint32_t(3)); }); }), ({ const Value t17552 = Value(function(w1134, "", 0, {S37_12849, b_12852, x_12854, Value(reinterpret_cast<uint64_t>(i_12853), 0)}, 0)); call(t17552, undefined, nullptr, uint32_t(0)); })}; invoke(t17548, NM(240), SITE(11294), t17549, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t17553 = S37_12849; ({ const Value t17554[] = {Value(0.5)}; invoke(t17553, NM(584), SITE(11295), t17554, uint32_t(1)); }); }))) {
{
(void)({ const Value t17555 = S37_12849; ({ const Value t17556[] = {TX(958), Value((-12.0)), a2_12850}; invoke(t17555, NM(884), SITE(11296), t17556, uint32_t(3)); }); });
(void)({ const double t17557 = 0.0; set(a2_12850, NM(127), Value(t17557), SITE(11297)); t17557; });
(void)({ const Value t17558 = S37_12849; ({ const Value t17559[] = {TX(685), add(get(a2_12850, NM(0), SITE(11298)), Value(0.4)), get(G.Z_987, NM(93), SITE(11299)), Value(60.0)}; invoke(t17558, NM(915), SITE(11300), t17559, uint32_t(4)); }); });
(void)({ const Value t17560 = S37_12849; ({ const Value t17561[] = {TX(685), add(get(a2_12850, NM(0), SITE(11301)), Value(0.7)), get(G.Z_987, NM(93), SITE(11302)), Value(60.0)}; invoke(t17560, NM(915), SITE(11303), t17561, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t17562 = a2_12850; ({ const Value t17563[] = {TX(996), Value(1.6)}; invoke(t17562, NM(904), SITE(11304), t17563, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17564 = S37_12849; ({ const Value t17565[] = {({ const Value t17566 = a2_12850; ({ const Value t17567[] = {TX(781), Value(3.0)}; invoke(t17566, NM(904), SITE(11305), t17567, uint32_t(2)); }); }), ({ const Value t17568 = b_12852; ({ const Value t17569[] = {TX(753), Value(3.0)}; invoke(t17568, NM(904), SITE(11306), t17569, uint32_t(2)); }); })}; invoke(t17564, NM(240), SITE(11307), t17565, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17570 = a2_12850; ({ const Value t17571[] = {TX(1050), Value(3.0)}; invoke(t17570, NM(904), SITE(11308), t17571, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17572 = b_12852; ({ const Value t17573[] = {TX(460), Value(1.6)}; invoke(t17572, NM(904), SITE(11309), t17573, uint32_t(2)); }); })});
(void)({ const Value t17574 = S37_12849; ({ const Value t17575[] = {({ const Value t17576 = a2_12850; invoke(t17576, NM(426), SITE(11310), nullptr, uint32_t(0)); })}; invoke(t17574, NM(291), SITE(11311), t17575, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17577 = b_12852; invoke(t17577, NM(426), SITE(11312), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t17578 = a2_12850; ({ const Value t17579[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t17578, NM(906), SITE(11313), t17579, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17580 = b_12852; ({ const Value t17581[] = {TX(1031), Value(3.0)}; invoke(t17580, NM(904), SITE(11314), t17581, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17582 = b_12852; ({ const Value t17583[] = {TX(914), Value(2.4)}; invoke(t17582, NM(904), SITE(11315), t17583, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17584 = b_12852; invoke(t17584, NM(426), SITE(11316), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1133(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1133(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33787
Value w1378(const Call& c) { (void)c;   const Value S37_13543 = c.fn->held_()[0]; const Value p_13549 = c.fn->held_()[1];  Value a2_13550 = c[0]; Value i_13551 = c[1]; 
return ({ const Value t22235 = Value(function(w1379, "", 0, {S37_13543, i_13551, a2_13550, p_13549}, 0)); call(t22235, undefined, nullptr, uint32_t(0)); });
}
// bow 41357
Value f1523(Value p_14533, Value a2_14534, Value b_14535) { 
double t_14536 = (4.0 * std::atan(num(get(b_14535, NM(76), SITE(16177))))); double d_14537 = ({ double t24692 = ({ Value t24690 = get(b_14535, NM(0), SITE(16178)); (num(t24690) - num(get(a2_14534, NM(0), SITE(16179)))); }); Jhypot(t24692, ({ Value t24691 = get(b_14535, NM(33), SITE(16180)); (num(t24691) - num(get(a2_14534, NM(33), SITE(16181)))); })); }); double R3_14538 = ((d_14537 / 2.0) / std::sin((t_14536 / 2.0))); double h4_14539 = ((({ double t24695 = ({ Value t24693 = get(b_14535, NM(33), SITE(16182)); (num(t24693) - num(get(a2_14534, NM(33), SITE(16183)))); }); std::atan2(t24695, ({ Value t24694 = get(b_14535, NM(0), SITE(16184)); (num(t24694) - num(get(a2_14534, NM(0), SITE(16185)))); })); }) + (M_PI / 2.0)) - (t_14536 / 2.0)); Value x_14540 = add(get(a2_14534, NM(0), SITE(16186)), Value((R3_14538 * std::cos(h4_14539)))); Value y_14541 = add(get(a2_14534, NM(33), SITE(16187)), Value((R3_14538 * std::sin(h4_14539)))); double s2_14542 = ({ double t24696 = (num(get(a2_14534, NM(33), SITE(16188))) - num(y_14541)); std::atan2(t24696, (num(get(a2_14534, NM(0), SITE(16189))) - num(x_14540))); });
(void)({ const Value t24697 = p_14533; ({ const Value t24698[] = {x_14540, y_14541, Value(std::fabs(R3_14538)), Value(s2_14542), Value((s2_14542 + t_14536)), Value((t_14536 < 0.0))}; invoke(t24697, NM(158), SITE(16190), t24698, uint32_t(6)); }); });
return undefined;
}
// f3 41376
Value f1525(double u_14571, double v_14572, Value x_14560, double c2_14567, double d_14568, Value y_14561) { 
return listed({Value((num(add(x_14560, Value((u_14571 * c2_14567)))) - (v_14572 * d_14568))), add(add(y_14561, Value((u_14571 * d_14568))), Value((v_14572 * c2_14567)))});
}
// function 41856
Value w1578(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_14891 = c.fn->held_()[0]; const Value k_14914 = c.fn->held_()[1]; const Value K_14893 = c.fn->held_()[2]; const Value z_14915 = c.fn->held_()[3]; const Value d_14885 = c.fn->held_()[4]; const Value real3_14916 = c.fn->held_()[5]; const Value ax2_14887 = c.fn->held_()[6]; const Value S37_14894 = c.fn->held_()[7];  Value t_14919 = c[0]; Value n3_14920 = c[1]; 
if (truthy(({ Value t25399; t25399 = ({ const Value t25400 = element(get(V3_14891, NM(906), SITE(16623)), k_14914); if (t25400.none()) goto L25398; ({ const Value t25401[] = {n3_14920}; invoke(t25400, NM(10), SITE(16624), t25401, uint32_t(1)); }); }); L25398: t25399; }))) {
return undefined;
}
Value q2_14921 = element(K_14893, add(z_14915, n3_14920));
if (truthy(({ const bool t25403 = !truthy(q2_14921); t25403 ? Value(t25403) : ({ const Value t25402 = get(d_14885, NM(241), SITE(16625)); !truthy(t25402) ? t25402 : Value(!equal(get(q2_14921, NM(9), SITE(16626)), TX(196))); }); }))) {
return ({ const Value t25404 = real3_14916; ({ const Value t25405[] = {t_14919}; invoke(t25404, NM(5), SITE(16627), t25405, uint32_t(1)); }); });
}
if (equal(get(q2_14921, NM(9), SITE(16628)), TX(1432))) {
{
Value P14_14922 = construct(G.Points_1085, nullptr, uint32_t(0));
(void)f1524(P14_14922, t_14919, ax2_14887, undefined);
(void)({ const Value t25406 = get(S37_14894, NM(1018), SITE(16629)); ({ const Value t25407[] = {made(SHAPE(303), {get(P14_14922, NM(240), SITE(16630)), get(q2_14921, NM(117), SITE(16631)), get(q2_14921, NM(1007), SITE(16632))})}; invoke(t25406, NM(5), SITE(16633), t25407, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_14921, NM(9), SITE(16634)), TX(196))) {
{
Value P14_14923 = construct(G.Points_1085, nullptr, uint32_t(0));
(void)f1524(P14_14923, t_14919, ax2_14887, undefined);
Value y_14924 = ({ const Value t25409 = ({ const Value t25408 = get(P14_14923, NM(240), SITE(16635)); invoke(t25408, NM(618), SITE(16636), nullptr, uint32_t(0)); }); ({ const Value t25410[] = {Value(function(w1579, "", 1, {}, 2))}; invoke(t25409, NM(41), SITE(16637), t25410, uint32_t(1)); }); });
(void)({ const Value t25411 = element(S37_14894, get(q2_14921, NM(9), SITE(16638))); ({ const Value t25412[] = {made(SHAPE(304), {f1568(t_14919, ax2_14887), ({ const Value t25413 = global(NM(39), SITE(16639)); ({ Arr* t25414 = array(1); spread(t25414, y_14924); const Value t25414r = invoke(t25413, NM(259), SITE(16640), t25414->a, uint32_t(t25414->n)); keep(t25414); t25414r; }); }), ({ const Value t25415 = global(NM(39), SITE(16641)); ({ Arr* t25416 = array(1); spread(t25416, y_14924); const Value t25416r = invoke(t25415, NM(260), SITE(16642), t25416->a, uint32_t(t25416->n)); keep(t25416); t25416r; }); })})}; invoke(t25411, NM(5), SITE(16643), t25412, uint32_t(1)); }); });
}
}
}
return undefined;
}
// pane9 42170
Value f1610(Value q2_15104, Value P14_14961, Value lv_14957, double W8_14969, Value ctx_14944, Value d_14951, Value o_14949, Value tone3_14962, Value base9_14972, double fin2_14959, Value p_14952, Value a2_14950, Value rgb8_14982, Value edge5_14977, Value grey_14983, Value ink_14963, double u_14970) { Globals& G = *now_; 
if (!truthy(P14_14961)) {
return ({ Value t25955 = G.GLASS2_1143; double t25956 = (truthy(lv_14957) ? (W8_14969 * 0.75) : (W8_14969 * 0.8)); f1590(q2_15104, t25955, Value(t25956), Value((truthy(lv_14957) ? 0.8 : 0.75)), base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970); });
}
if (!truthy(q2_15104)) {
return undefined;
}
Value g_15105 = ({ const Value t25957 = ctx_14944; ({ const Value t25958[] = {Value(0.0), get(d_14951, NM(407), SITE(17131)), Value(0.0), Value((num(get(d_14951, NM(407), SITE(17132))) * 0.5))}; invoke(t25957, NM(233), SITE(17133), t25958, uint32_t(4)); }); });
for (Walk t25959((truthy(get(o_14949, NM(1016), SITE(17134))) ? listed({listed({Value(0.0), TX(1491)}), listed({Value(0.22), TX(1492)}), listed({Value(0.42), TX(1493)}), listed({Value(0.5), TX(1494)}), listed({Value(0.62), TX(1495)}), listed({Value(1.0), TX(1496)})}) : listed({listed({Value(0.0), TX(1497)}), listed({Value(0.4), TX(1498)}), listed({Value(1.0), TX(1499)})}))); t25959.next();) { const Value t25960 = listOf(t25959.now()); Value t_15106 = element(t25960, 0.0); Value h4_15107 = element(t25960, 1.0);
(void)({ const Value t25961 = g_15105; ({ const Value t25962[] = {t_15106, ({ const Value t25963[] = {h4_15107}; call(tone3_14962, undefined, t25963, uint32_t(1)); })}; invoke(t25961, NM(234), SITE(17135), t25962, uint32_t(2)); }); });
}
(void)({ const Value t25964 = base9_14972; set(ctx_14944, NM(163), t25964, SITE(17136)); t25964; });
(void)({ const Value t25965 = g_15105; set(ctx_14944, NM(49), t25965, SITE(17137)); t25965; });
(void)({ const Value t25966 = ctx_14944; ({ const Value t25967[] = {q2_15104}; invoke(t25966, NM(143), SITE(17138), t25967, uint32_t(1)); }); });
if (equal(lv_14957, Value(2.0))) {
{
(void)({ const Value t25968 = ctx_14944; invoke(t25968, NM(54), SITE(17139), nullptr, uint32_t(0)); });
(void)({ const Value t25969 = ctx_14944; ({ const Value t25970[] = {q2_15104}; invoke(t25969, NM(262), SITE(17140), t25970, uint32_t(1)); }); });
(void)({ const Value t25971 = ctx_14944; invoke(t25971, NM(54), SITE(17141), nullptr, uint32_t(0)); });
(void)({ const Value t25972 = ctx_14944; ({ const Value t25973[] = {Value(0.0), Value((-0.8))}; invoke(t25972, NM(165), SITE(17142), t25973, uint32_t(2)); }); });
(void)({ const Value t25974 = TX(1500); set(ctx_14944, NM(140), t25974, SITE(17143)); t25974; });
(void)({ const double t25975 = (num(base9_14972) * fin2_14959); set(ctx_14944, NM(163), Value(t25975), SITE(17144)); t25975; });
(void)({ const double t25976 = 4.2; set(ctx_14944, NM(144), Value(t25976), SITE(17145)); t25976; });
(void)({ const Value t25977 = ctx_14944; ({ const Value t25978[] = {q2_15104}; invoke(t25977, NM(145), SITE(17146), t25978, uint32_t(1)); }); });
(void)({ const Value t25979 = ctx_14944; invoke(t25979, NM(61), SITE(17147), nullptr, uint32_t(0)); });
if (truthy(get(p_14952, NM(410), SITE(17148)))) {
{
(void)({ const Value t25980 = TX(1501); set(ctx_14944, NM(49), t25980, SITE(17149)); t25980; });
(void)({ const Value t25981 = ctx_14944; ({ const Value t25982[] = {get(p_14952, NM(410), SITE(17150))}; invoke(t25981, NM(143), SITE(17151), t25982, uint32_t(1)); }); });
(void)f1589(Value(0.6), Value((0.22 * fin2_14959)), u_14970, ctx_14944, base9_14972);
(void)({ const Value t25984 = ({ const Value t25983[] = {TX(1502)}; call(tone3_14962, undefined, t25983, uint32_t(1)); }); set(ctx_14944, NM(140), t25984, SITE(17152)); t25984; });
(void)({ const Value t25985 = ctx_14944; ({ const Value t25986[] = {get(p_14952, NM(410), SITE(17153))}; invoke(t25985, NM(145), SITE(17154), t25986, uint32_t(1)); }); });
}
}
Value H6_15108 = get(d_14951, NM(407), SITE(17155)); double m3_15109 = (num(get(a2_14950, NM(1096), SITE(17156))) * 50.0);
(void)({ const Value t25987 = (truthy(P14_14961) ? glue({TX(75), rgb8_14982, TX(25), Value((truthy(get(o_14949, NM(1016), SITE(17157))) ? 0.09 : 0.035)), TX(76)}) : TX(1503)); set(ctx_14944, NM(49), t25987, SITE(17158)); t25987; });
(void)({ const double t25988 = (num(base9_14972) * fin2_14959); set(ctx_14944, NM(163), Value(t25988), SITE(17159)); t25988; });
(void)({ const Value t25989 = ctx_14944; invoke(t25989, NM(141), SITE(17160), nullptr, uint32_t(0)); });
for (Walk t25990(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t25990.next();) { const Value t25991 = listOf(t25990.now()); Value e_15110 = element(t25991, 0.0); Value w_15111 = element(t25991, 1.0);
{
(void)({ const Value t25992 = ctx_14944; ({ const Value t25993[] = {add(Value(m3_15109), e_15110), Value((num(H6_15108) * 0.4))}; invoke(t25992, NM(148), SITE(17161), t25993, uint32_t(2)); }); });
(void)({ const Value t25994 = ctx_14944; ({ const Value t25995[] = {({ Value t25996 = add(Value(m3_15109), e_15110); add(t25996, Value((num(H6_15108) * 0.42))); }), H6_15108}; invoke(t25994, NM(147), SITE(17162), t25995, uint32_t(2)); }); });
(void)({ const Value t25997 = ctx_14944; ({ const Value t25998[] = {add(({ Value t25999 = add(Value(m3_15109), e_15110); add(t25999, Value((num(H6_15108) * 0.42))); }), w_15111), H6_15108}; invoke(t25997, NM(147), SITE(17163), t25998, uint32_t(2)); }); });
(void)({ const Value t26000 = ctx_14944; ({ const Value t26001[] = {add(add(Value(m3_15109), e_15110), w_15111), Value((num(H6_15108) * 0.4))}; invoke(t26000, NM(147), SITE(17164), t26001, uint32_t(2)); }); });
(void)({ const Value t26002 = ctx_14944; invoke(t26002, NM(146), SITE(17165), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26003 = ctx_14944; invoke(t26003, NM(143), SITE(17166), nullptr, uint32_t(0)); });
(void)({ const Value t26004 = ctx_14944; invoke(t26004, NM(61), SITE(17167), nullptr, uint32_t(0)); });
}
}
(void)({ double t26005 = (truthy(lv_14957) ? (W8_14969 * 0.75) : (W8_14969 * 0.8)); f1589(Value(t26005), Value((truthy(lv_14957) ? 0.8 : 0.75)), u_14970, ctx_14944, base9_14972); });
(void)({ const Value t26006 = (truthy(get(o_14949, NM(1016), SITE(17168))) ? TX(1504) : edge5_14977); set(ctx_14944, NM(140), t26006, SITE(17169)); t26006; });
(void)({ const Value t26007 = ctx_14944; ({ const Value t26008[] = {q2_15104}; invoke(t26007, NM(145), SITE(17170), t26008, uint32_t(1)); }); });
return undefined;
}
// anvil 44108
Value w1657(const Call& c) { Globals& G = *now_; (void)c;     Value body3_15532 = c[0]; Value W8_15533 = c[1]; Value seed2_15534 = c[2]; Value ph_15535 = c[3]; Value p_15536 = c[4]; const Value t27240 = c[5]; needObject(t27240); Value cx_15537 = get(t27240, NM(0), SITE(17932)); Value wa_15538 = get(t27240, NM(1117), SITE(17933)); Value k_15539 = get(t27240, NM(117), SITE(17934)); Value foot7_15540 = get(t27240, NM(173), SITE(17935)); 
Value r_15541 = ({ const Value t27241[] = {seed2_15534, Value(32.0)}; call(G.dice3_1226, undefined, t27241, uint32_t(2)); }); Value age2_15542 = ({ const Value t27245 = ({ Value t27243; t27243 = ({ const Value t27244 = p_15536; if (t27244.none()) goto L27242; get(t27244, NM(1118), SITE(17936)); }); L27242: t27243; }); !t27245.none() ? t27245 : Value(1.0); }); Value s1_15543 = ({ const Value t27246[] = {seed2_15534, Value(21.0)}; call(G.hash_29, undefined, t27246, uint32_t(2)); }); Value s2_15544 = ({ const Value t27247[] = {seed2_15534, Value(22.0)}; call(G.hash_29, undefined, t27247, uint32_t(2)); }); Value ice_15545 = ({ const Value t27248[] = {age2_15542, Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t27248, uint32_t(3)); }); Value gone2_15546 = ({ const Value t27249[] = {age2_15542, Value(1.25), Value(1.9)}; call(G.ease_28, undefined, t27249, uint32_t(3)); }); double al_15547 = ({ double t27251 = (num(cx_15537) - (num(W8_15533) * 0.05)); Jmin(t27251, (num(W8_15533) * num(({ const Value t27250[] = {Value(0.4), Value(0.54)}; call(r_15541, undefined, t27250, uint32_t(2)); })))); }); double ar_15548 = ({ double t27253 = ((num(W8_15533) * 0.94) - num(cx_15537)); Jmin(t27253, (num(wa_15538) * num(({ const Value t27252[] = {Value(1.5), Value(2.1)}; call(r_15541, undefined, t27252, uint32_t(2)); })))); }); Value top0_15549 = ({ const Value t27254[] = {Value(0.885), Value(0.915)}; call(r_15541, undefined, t27254, uint32_t(2)); }); double dome3_15550 = ({ Value t27256 = ({ const Value t27255[] = {Value(0.018), Value(0.05)}; call(r_15541, undefined, t27255, uint32_t(2)); }); (num(t27256) * (1.0 - num(gone2_15546))); }); Value droop_15551 = ({ const Value t27257[] = {Value(0.02), Value(0.06)}; call(r_15541, undefined, t27257, uint32_t(2)); }); Value thin2_15552 = ({ const Value t27258[] = {Value(0.03), Value(0.05)}; call(r_15541, undefined, t27258, uint32_t(2)); }); double rain2_15553 = ({ Value t27263 = ({ const Value t27262 = ({ Value t27260; t27260 = ({ const Value t27261 = p_15536; if (t27261.none()) goto L27259; get(t27261, NM(83), SITE(17937)); }); L27259: t27260; }); !t27262.none() ? t27262 : Value(1.0); }); (num(t27263) * (1.0 - (0.5 * num(gone2_15546)))); }); double rx_15554 = (num(cx_15537) - (num(wa_15538) * num(({ const Value t27264[] = {Value(0.1), Value(0.5)}; call(r_15541, undefined, t27264, uint32_t(2)); })))); double rw_15555 = (num(wa_15538) * num(({ const Value t27265[] = {Value(0.6), Value(0.95)}; call(r_15541, undefined, t27265, uint32_t(2)); })));
return Value(function(w1658, "", 3, {body3_15532, cx_15537, Value(ar_15548), Value(al_15547), ice_15545, s1_15543, s2_15544, k_15539, gone2_15546, ph_15535, wa_15538, top0_15549, Value(dome3_15550), thin2_15552, droop_15551, foot7_15540, Value(rain2_15553), Value(rx_15554), Value(rw_15555)}, 2));
}
// function 48342
Value w1718(const Call& c) { Globals& G = *now_; (void)c;   const Value C5_16373 = c.fn->held_()[0];  Value p2_16379 = c[0]; 
(void)({ const Value t28797 = p2_16379; ({ const Value t28798[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C5_16373}; invoke(t28797, NM(108), SITE(18799), t28798, uint32_t(5)); }); });
{ double e_16380 = 0.0;
for (; (e_16380 < 5.0); (e_16380 = (e_16380 + 1.0))) {
(void)({ const Value t28800 = p2_16379; ({ const Value t28801[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_16380 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_16380 * 0.05)))})}), G.BLACK5_1342, Value(0.008)}; invoke(t28800, NM(168), SITE(18800), t28801, uint32_t(3)); }); });
} }
return undefined;
}
// function 49466
Value w1761(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16507 = c.fn->held_()[0]; const double line8_16636 = num(c.fn->held_()[1]); const Value S37_16635 = c.fn->held_()[2];  Value X_16639 = c[0]; Value t_16640 = c[1]; Value i_16641 = c[2]; 
double r_16642 = (0.05 + (0.17 * Jpow(num(({ const Value t29458[] = {sd_16507, Value(1032.0), i_16641}; call(G.hash_29, undefined, t29458, uint32_t(3)); })), 2.2))); double v_16643 = ({ double t29461 = (line8_16636 + (0.5 * num(({ const Value t29459[] = {sd_16507, Value(1010.0), Value((num(X_16639) / 13.0))}; call(G.noise_30, undefined, t29459, uint32_t(3)); })))); (t29461 + ((num(({ const Value t29460[] = {sd_16507, Value(1033.0), i_16641}; call(G.hash_29, undefined, t29460, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_16643 < (num(t_16640) - 0.6))) {
(void)({ const Value t29462 = S37_16635; ({ const Value t29463[] = {listed({X_16639, Value(v_16643), Value(r_16642), i_16641})}; invoke(t29462, NM(5), SITE(19090), t29463, uint32_t(1)); }); });
}
return undefined;
}
// function 50225
Value w1842(const Call& c) { Globals& G = *now_; (void)c;   Box* l_17187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17188 = c[0]; 
return ({ Value t30276 = ({ const Value t30274[] = {q2_17188}; call(G.base_39, undefined, t30274, uint32_t(1)); }); add(t30276, Value(({ double t30275 = G.LANE_32; (t30275 * (num(l_17187->v) - 0.5)); }))); });
}
// r 50690
Value f1887(double q3_17538, Value LT_17441, double j0_17531, double i0_17530, Value n3_17529) { Globals& G = *now_; 
return ({ const Value t31033[] = {element(LT_17441, (j0_17531 + q3_17538)), element(LT_17441, (i0_17530 + q3_17538)), n3_17529}; call(G.mix_26, undefined, t31033, uint32_t(3)); });
}
// function 54084
Value w2026(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_18885 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W8_19035 = num(c.fn->held_()[2]); const double m3_18884 = num(c.fn->held_()[3]); Box* y_18886 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T5_19036 = num(c.fn->held_()[5]);  const Value t35253 = listOf(c[0]); Value a2_19038 = element(t35253, 0.0); Value b_19039 = element(t35253, 1.0); Value j_19040 = c[1]; 
return ({ const Value t35254 = c2_17911->v; const Value t35255 = element(t35254, (truthy(j_19040) ? TX(89) : TX(90))); ({ const Value t35256[] = {({ Value t35257 = X_18885->v; add(t35257, Value((((num(a2_19038) * W8_19035) * 0.5) * m3_18884))); }), Value(({ Value t35258 = y_18886->v; (num(t35258) - ((num(b_19039) * T5_19036) * m3_18884)); }))}; call(t35255, t35254, t35256, uint32_t(2)); }); });
}
// curb2 55518
Value f2141(Value rested_18105, Box* X02_18043, Box* X12_18044, Box* near13_18051, Box* f3_17932, Box* dz_17924, Box* smear_18009, Box* PX_17947, Box* PY_17948, Value world_17913, Box* L3_17968, Box* line8_18004, Box* c2_17911, Value box10_17912, Box* glare_17983, Box* land_17929, Box* white2_17962, Box* here3_17939, Box* bare6_17959, Box* autumn2_17958, Box* sunEl_17951, Box* doy_17957, Box* rests_17915, Box* airy2_18006, Box* tone3_18008, Box* SOFT7_17971, Box* herd_18115, Box* time_17926, Box* dust2_18116, Box* veh_18157, Box* turn5_17928, Box* blinkOn_18117, Box* folk3_18111, Box* looks_18110, Box* RG_17925, Box* v_17921, Box* s2_17934, Box* frost_17998, Box* LEAFS2_17993, Box* stroll2_18112, Box* carX_17942, Box* yh_17944, Box* H0_17941, Box* keep4_18019, Box* big3_18012, Box* sunX_17953, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Box* right_17946, Value st4_17914, Box* vel_17920, Box* k_17931, Box* bot_17945, Box* pale2_18003, Box* here__17966, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* thick_17985, Box* win3_17988, Box* hour_17984, Box* dew_18011, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* now4_17990, Box* own8_17919, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* across2_18079, Box* dry6_17999, Box* ground4_18001, Box* rock3_18002, Box* ride4_18155, Box* lives_18107, Box* animal_18113, Box* headlamp_18159, Box* clearOf_18058, Box* kit__18015, Box* WX_17969, Box* note2_18013, Box* gone__17927, Box* snowy7_17997, Box* mo_17918, Box* need3_17976, Box* facing_17955, Box* w_17916) { Globals& G = *now_; 
for (Walk t37287(({ double t37288 = (num(X02_18043->v) - 20.0); f2029(Value(t37288), add(X12_18044->v, Value(20.0)), Value(1.0), land_17929, L3_17968, white2_17962, here3_17939, bare6_17959, autumn2_17958, sunEl_17951, doy_17957); })); t37287.next();) { Value q2_19758 = t37287.now();
if (truthy(({ const bool t37290 = ({ Value t37289 = get(q2_19758, NM(835), SITE(23840)); equal(t37289, get(G.BAY_833, NM(1443), SITE(23841))); }); !t37290 ? Value(t37290) : f2253(get(q2_19758, NM(64), SITE(23842)), near13_18051); }))) {
(void)f2034(({ Obj* t37291 = object(2); copyInto(t37291, q2_19758); t37291->put(NM(88), Value(({ Value t37292 = f2198(get(q2_19758, NM(64), SITE(23843)), world_17913); (num(t37292) - num(get(G.BAY_833, NM(1443), SITE(23844)))); }))); Value{t37291}; }), rests_17915, f3_17932, dz_17924, PX_17947, PY_17948, world_17913, land_17929, line8_18004, airy2_18006, tone3_18008, L3_17968, c2_17911, SOFT7_17971, herd_18115, time_17926, here3_17939, dust2_18116, veh_18157, turn5_17928, white2_17962, blinkOn_18117, folk3_18111, looks_18110, RG_17925, v_17921, s2_17934, frost_17998, LEAFS2_17993, stroll2_18112, st4_17914, keep4_18019, big3_18012, sunX_17953, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, vel_17920, k_17931, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, pale2_18003, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, lives_18107, animal_18113, headlamp_18159, near13_18051, clearOf_18058, kit__18015, WX_17969, note2_18013, gone__17927, snowy7_17997, carX_17942, mo_17918, need3_17976, facing_17955, w_17916);
}
}
for (Walk t37293(near13_18051->v); t37293.next();) { Value t_19759 = t37293.now();
if ((equal(get(t_19759, NM(9), SITE(23845)), TX(40)) && !truthy(get(t_19759, NM(74), SITE(23846))))) {
{ Box* X_19760 = box(Value((std::ceil((({ Value t37296 = ({ const Value t37295[] = {t_19759, near13_18051->v, Value(20.0)}; call(G.begins_215, undefined, t37295, uint32_t(3)); }); Jmax(num(t37296), (num(X02_18043->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t37294 = false;; t37294 = true) { if (t37294) { X_19760 = box(X_19760->v); (void)(X_19760->v = add(X_19760->v, Value(70.0)));
 } if (!({ Value t37298 = X_19760->v; less(t37298, Value(({ double t37297 = (num(get(t_19759, NM(65), SITE(23847))) - 20.0); Jmin(t37297, num(add(X12_18044->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t37299 = near13_18051->v; ({ const Value t37300[] = {Value(function(w2142, "", 1, {Value(reinterpret_cast<uint64_t>(X_19760), 0)}, 2))}; invoke(t37299, NM(8), SITE(23848), t37300, uint32_t(1)); }); }))) {
continue;
}
double z_19761 = (num(f2198(X_19760->v, world_17913)) - 1.3); double m3_19762 = (num(f3_17932->v) / num(add(Value(z_19761), dz_17924->v))); double soft9_19763 = ((num(smear_18009->v) * m3_19762) * 0.35); double q2_19764 = (1.0 / (1.0 + (soft9_19763 / 14.0))); Value x_19765 = f2154(X_19760->v, Value(z_19761), carX_17942, s2_17934, f3_17932, dz_17924); double y_19766 = f2155(({ const Value t37301 = world_17913; ({ const Value t37302[] = {X_19760->v}; invoke(t37301, NM(344), SITE(23849), t37302, uint32_t(1)); }); }), Value(z_19761), yh_17944, H0_17941, f3_17932, dz_17924); double top2_19767 = (y_19766 - (8.0 * m3_19762)); Value on13_19768 = ({ const Value t37303[] = {L3_17968->v, ({ const Value t37304[] = {get(world_17913, NM(86), SITE(23850)), Value(1400.0), Value(Jround((num(X_19760->v) / 35.0)))}; call(G.hash_29, undefined, t37304, uint32_t(3)); })}; call(G.street_1507, undefined, t37303, uint32_t(2)); });
(void)({ Value t37308 = c2_17911->v; ({ const Value t37307 = ({ const Value t37305[] = {({ const Value t37306[] = {line8_18004->v, G.WHITE8_1544, Value(0.1)}; call(G.mixc_1469, undefined, t37306, uint32_t(3)); }), Value((0.85 * q2_19764))}; call(G.css_1468, undefined, t37305, uint32_t(2)); }); set(t37308, NM(140), t37307, SITE(23851)); t37307; }); });
(void)({ const double t37309 = (Jmax(1.5, (0.13 * m3_19762)) + (soft9_19763 * 0.3)); set(c2_17911->v, NM(144), Value(t37309), SITE(23852)); t37309; });
(void)({ const Value t37310 = c2_17911->v; invoke(t37310, NM(141), SITE(23853), nullptr, uint32_t(0)); });
(void)({ const Value t37311 = c2_17911->v; ({ const Value t37312[] = {x_19765, Value(y_19766)}; invoke(t37311, NM(148), SITE(23854), t37312, uint32_t(2)); }); });
(void)({ const Value t37313 = c2_17911->v; ({ const Value t37314[] = {x_19765, Value((top2_19767 + 1.0))}; invoke(t37313, NM(147), SITE(23855), t37314, uint32_t(2)); }); });
(void)({ const Value t37315 = c2_17911->v; invoke(t37315, NM(145), SITE(23856), nullptr, uint32_t(0)); });
if ((top2_19767 < (num(get(box10_17912, NM(33), SITE(23857))) - 4.0))) {
continue;
}
(void)({ Value t37321 = c2_17911->v; ({ const Value t37320 = ({ const Value t37316[] = {({ const Value t37317[] = {line8_18004->v, ({ const Value t37318[] = {G.WARM7_1543, G.WHITE8_1544, Value(0.35)}; call(G.mixc_1469, undefined, t37318, uint32_t(3)); }), on13_19768}; call(G.mixc_1469, undefined, t37317, uint32_t(3)); }), ({ const Value t37319[] = {Value(q2_19764), Value((0.45 + (0.55 * q2_19764))), on13_19768}; call(G.mix_26, undefined, t37319, uint32_t(3)); })}; call(G.css_1468, undefined, t37316, uint32_t(2)); }); set(t37321, NM(49), t37320, SITE(23858)); t37320; }); });
(void)({ const Value t37322 = c2_17911->v; ({ const Value t37323[] = {Value(((num(x_19765) - (0.7 * m3_19762)) - (soft9_19763 / 2.0))), Value(top2_19767), Value(((1.4 * m3_19762) + soft9_19763)), Value(2.8)}; invoke(t37322, NM(243), SITE(23859), t37323, uint32_t(4)); }); });
if (less(on13_19768, Value(0.01), 1)) {
(void)({ Value t37325 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); Value t37326 = G.WARM7_1543; f1913(t37325, x_19765, top2_19767, (7.0 * m3_19762), t37326, (({ double t37324 = (0.6 * num(on13_19768)); (t37324 * (0.12 + (0.88 * num(glare_17983->v)))); }) * q2_19764)); });
}
}
} }
}
}
return undefined;
}
// skip 55536
bool f2144(double X_19793, double z2_19794, Value world_17913, Value V3_18047, Box* X02_18043, double dX_18042, double M7_18045, Value bridges_18052, Box* tunnels_18053, bool town2_19774, Box* near13_18051, Value open__19775, Box* stop2_18055) { Globals& G = *now_; if (missing(z2_19794)) z2_19794 = 0.0; 
if (truthy(({ const Value t37696 = ({ const bool t37693 = (f2145(X_19793, town2_19774, open__19775, stop2_18055) || (z2_19794 > (num(f2204(X_19793, stop2_18055)) - 0.5))); t37693 ? Value(t37693) : ({ Value t37689; t37689 = ({ const Value t37690 = get(world_17913, NM(63), SITE(24056)); const Value t37691 = get(t37690, NM(867), SITE(24057)); if (t37691.none()) goto L37688; ({ const Value t37692[] = {world_17913, Value(X_19793)}; call(t37691, t37690, t37692, uint32_t(2)); }); }); L37688: t37689; }); }); truthy(t37696) ? t37696 : ({ const Value t37695 = get(get(world_17913, NM(63), SITE(24058)), NM(109), SITE(24059)); !truthy(t37695) ? t37695 : Value(less(element(V3_18047, ({ const Value t37694[] = {Value(Jround(((X_19793 - num(X02_18043->v)) / dX_18042))), Value(0.0), Value(M7_18045)}; call(G.clamp_25, undefined, t37694, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t37697(bridges_18052); t37697.next();) { Value b2_19795 = t37697.now();
if (((X_19793 > (num(get(b2_19795, NM(64), SITE(24060))) - 1.0)) && less(Value(X_19793), add(get(b2_19795, NM(65), SITE(24061)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t37698(tunnels_18053->v); t37698.next();) { Value t_19796 = t37698.now();
if (((X_19793 > (num(get(t_19796, NM(64), SITE(24062))) - 8.0)) && less(Value(X_19793), add(get(t_19796, NM(65), SITE(24063)), Value(8.0)), 0))) {
return true;
}
}
if (town2_19774) {
{
for (Walk t37699(near13_18051->v); t37699.next();) { Value i_19797 = t37699.now();
if ((equal(get(i_19797, NM(9), SITE(24064)), TX(189)) && (std::fabs((X_19793 - num(get(i_19797, NM(64), SITE(24065))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// turn6 52105
Value f2194(Value az_20055, Value el2_20056, Box* view10_17949, Value st4_17914, Box* w_17916, Box* f3_17932, Value cx_20048, Box* yh_17944) { Globals& G = *now_; 
double d_20057 = (num(az_20055) - num(view10_17949->v));
(void)(d_20057 = ({ double t37855 = d_20057; (t37855 - ({ double t37854 = G.TAU32_1533; (t37854 * Jround(({ double t37853 = d_20057; (t37853 / G.TAU32_1533); }))); })); }));
return (truthy(get(st4_17914, NM(40), SITE(24141))) ? (({ double t37856 = std::fabs(d_20057); (t37856 > (((num(w_17916->v) / 2.0) / num(f3_17932->v)) + 0.6)); }) ? null : listed({add(cx_20048, Value((num(f3_17932->v) * d_20057))), Value((num(yh_17944->v) - (num(f3_17932->v) * std::tan(num(el2_20056))))), Value(d_20057)})) : ((std::fabs(d_20057) > 1.25) ? null : listed({add(cx_20048, Value((num(f3_17932->v) * std::tan(d_20057)))), Value((num(yh_17944->v) - ({ double t37857 = (num(f3_17932->v) * std::tan(num(el2_20056))); (t37857 / std::cos(d_20057)); }))), Value(d_20057)})));
}
Value w2194(const Call& c) { (void)c; Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st4_17914 = c.fn->held_()[1]; Box* w_17916 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_20048 = c.fn->held_()[4]; Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2194(c[0], c[1], view10_17949, st4_17914, w_17916, f3_17932, cx_20048, yh_17944)); }
// function 52504
Value w2200(const Call& c) { (void)c;   Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20113 = c[0]; 
return Value(((equal(get(i_20113, NM(9), SITE(24225)), TX(44)) && less(get(i_20113, NM(64), SITE(24226)), X12_18044->v, 0)) && less(get(i_20113, NM(65), SITE(24227)), X02_18043->v, 1)));
}
// function 55812
Value w2264(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_20407 = c.fn->held_()[0]; const Value reach6_20400 = c.fn->held_()[1];  Value q2_20429 = c[0]; const Value t38293 = listOf(c[1]); Value p2_20430 = element(t38293, 0.0); Value r_20431 = element(t38293, 1.0); Value e_20432 = element(t38293, 2.0); 
return add(q2_20429, Value((num(e_20432) * num(({ const Value t38294[] = {Value((1.15 - ({ double t38295 = std::fabs((num(p2_20430) - num(mid6_20407))); (t38295 / (0.45 * num(add(r_20431, reach6_20400)))); })))}; call(G.clamp_25, undefined, t38294, uint32_t(1)); })))));
}
// relief 59211
Value f2339(Value K_20855, Value n3_20856, Value z_20857, Value i0_20858, Value N8_20859, Value x02_20860, Value SP_20861, Value Y_20862) { Globals& G = *now_; 
const Value t39231 = K_20855; needObject(t39231); Value c2_20863 = get(t39231, NM(110), SITE(25147)); Value css11_20864 = get(t39231, NM(198), SITE(25148)); Value mixc14_20865 = get(t39231, NM(199), SITE(25149)); Value L3_20866 = get(t39231, NM(154), SITE(25150)); Value sd_20867 = get(get(K_20855, NM(101), SITE(25151)), NM(86), SITE(25152)); Value sun_20868 = ({ const Value t39232[] = {K_20855}; call(G.sunSide_1757, undefined, t39232, uint32_t(1)); }); double side7_20869 = (-num(sun_20868)); Value g_20870 = ({ const Value t39233[] = {K_20855}; call(G.dusk_1758, undefined, t39233, uint32_t(1)); }); Value air_20871 = ({ const Value t39234 = K_20855; ({ const Value t39235[] = {z_20857}; invoke(t39234, NM(264), SITE(25153), t39235, uint32_t(1)); }); }); double hard_20872 = ({ double t39239 = ({ double t39237 = ({ double t39236 = (0.3 + (0.7 * num(get(L3_20866, NM(230), SITE(25154))))); (t39236 * (0.35 + (0.65 * num(get(L3_20866, NM(231), SITE(25155)))))); }); double t39238 = (0.75 * num(g_20870)); Jmax(Jmax(t39237, t39238), (0.5 * num(get(L3_20866, NM(231), SITE(25156))))); }); (t39239 * (1.0 - (0.55 * num(air_20871)))); }); Value Rw_20873 = element(get(get(K_20855, NM(63), SITE(25157)), NM(586), SITE(25158)), n3_20856); Value feet3_20874 = construct(global(NM(375), SITE(25159)), nullptr, uint32_t(0)); Value dark4_20877 = ({ const Value t39240[] = {({ const Value t39241[] = {get(L3_20866, NM(63), SITE(25160)), get(L3_20866, NM(38), SITE(25161)), Value(0.4)}; call(mixc14_20865, undefined, t39241, uint32_t(3)); }), get(L3_20866, NM(246), SITE(25162)), Value((num(air_20871) * 0.6))}; call(mixc14_20865, undefined, t39240, uint32_t(3)); }); Value S37_20878 = Value(array()); Value G15_20879 = Value(array());
if ((hard_20872 < 0.05)) {
return undefined;
}
if (less(g_20870, Value(0.02), 1)) {
{
(void)({ const Value t39242 = c2_20863; invoke(t39242, NM(141), SITE(25163), nullptr, uint32_t(0)); });
{ double i_20886 = (num(N8_20859) - 1.0);
for (; (i_20886 >= 0.0); (i_20886 = (i_20886 - 1.0))) {
(void)({ const Value t39244 = c2_20863; ({ const Value t39245[] = {add(x02_20860, Value((i_20886 * num(SP_20861)))), Value(({ Value t39246 = element(Y_20862, i_20886); Jmax(num(t39246), num(f2341(Value(i_20886), i0_20858, feet3_20874, Rw_20873, K_20855, n3_20856, z_20857))); }))}; invoke(t39244, NM(147), SITE(25164), t39245, uint32_t(2)); }); });
} }
{ double i_20887 = 0.0;
for (; less(Value(i_20887), N8_20859, 0); (i_20887 = (i_20887 + 1.0))) {
(void)({ const Value t39248 = c2_20863; ({ const Value t39249[] = {add(x02_20860, Value((i_20887 * num(SP_20861)))), element(Y_20862, i_20887)}; invoke(t39248, NM(147), SITE(25165), t39249, uint32_t(2)); }); });
} }
(void)({ const Value t39250 = c2_20863; invoke(t39250, NM(146), SITE(25166), nullptr, uint32_t(0)); });
(void)({ const Value t39253 = ({ const Value t39251[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t39252 = (0.42 * num(g_20870)); (t39252 * (1.0 - (0.4 * num(air_20871)))); }))}; call(css11_20864, undefined, t39251, uint32_t(2)); }); set(c2_20863, NM(49), t39253, SITE(25167)); t39253; });
(void)({ const Value t39254 = c2_20863; invoke(t39254, NM(143), SITE(25168), nullptr, uint32_t(0)); });
}
}
{ double i_20888 = 2.0;
for (; ({ double t39256 = i_20888; (t39256 < (num(N8_20859) - 2.0)); }); (i_20888 = (i_20888 + 1.0))) {
{
if ((({ Value t39257 = f2341(Value(i_20888), i0_20858, feet3_20874, Rw_20873, K_20855, n3_20856, z_20857); (num(t39257) - num(element(Y_20862, i_20888))); }) < 7.0)) {
continue;
}
if ((((({ Value t39258 = element(Y_20862, i_20888); less(t39258, element(Y_20862, (i_20888 - 1.0)), 0); }) && ({ Value t39259 = element(Y_20862, i_20888); less(t39259, element(Y_20862, (i_20888 + 1.0)), 2); })) && ({ Value t39260 = element(Y_20862, i_20888); less(t39260, Value((num(element(Y_20862, (i_20888 - 2.0))) - 0.5)), 0); })) && ({ Value t39261 = element(Y_20862, i_20888); less(t39261, Value((num(element(Y_20862, (i_20888 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t39262 = S37_20878; ({ const Value t39263[] = {Value(i_20888)}; invoke(t39262, NM(5), SITE(25169), t39263, uint32_t(1)); }); });
} else {
if (less(({ const Value t39264[] = {sd_20867, add(Value(1740.0), n3_20856), add(i0_20858, Value(i_20888))}; call(G.hash_29, undefined, t39264, uint32_t(3)); }), Value(0.34), 0)) {
(void)({ const Value t39265 = G15_20879; ({ const Value t39266[] = {Value(i_20888)}; invoke(t39265, NM(5), SITE(25170), t39266, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t39267 = c2_20863; invoke(t39267, NM(141), SITE(25171), nullptr, uint32_t(0)); });
for (Walk t39268(S37_20878); t39268.next();) { Value i_20889 = t39268.now();
{
Value x_20890 = add(x02_20860, Value((num(i_20889) * num(SP_20861)))); Value foot7_20891 = f2341(i_20889, i0_20858, feet3_20874, Rw_20873, K_20855, n3_20856, z_20857); double len_20892 = (num(foot7_20891) - num(element(Y_20862, i_20889))); Value j_20893 = add(i0_20858, i_20889); double lean5_20894 = ((side7_20869 * len_20892) * (0.1 + (0.3 * num(({ const Value t39269[] = {sd_20867, add(Value(1741.0), n3_20856), j_20893}; call(G.hash_29, undefined, t39269, uint32_t(3)); })))));
Value e_20895 = i_20889;
(void)({ const Value t39270 = c2_20863; ({ const Value t39271[] = {x_20890, element(Y_20862, i_20889)}; invoke(t39270, NM(148), SITE(25172), t39271, uint32_t(2)); }); });
while ((((less(add(e_20895, Value(side7_20869)), Value(0.0), 1) && ({ Value t39272 = add(e_20895, Value(side7_20869)); less(t39272, Value((num(N8_20859) - 1.0)), 0); })) && (std::fabs((num(e_20895) - num(i_20889))) < 14.0)) && ({ Value t39273 = element(Y_20862, add(e_20895, Value(side7_20869))); less(t39273, Value((num(element(Y_20862, e_20895)) - 1.0)), 3); }))) {
{
(void)(e_20895 = add(e_20895, Value(side7_20869)));
(void)({ const Value t39274 = c2_20863; ({ const Value t39275[] = {add(x02_20860, Value((num(e_20895) * num(SP_20861)))), element(Y_20862, e_20895)}; invoke(t39274, NM(147), SITE(25173), t39275, uint32_t(2)); }); });
}
}
Value xe_20896 = add(x02_20860, Value((num(e_20895) * num(SP_20861))));
(void)({ const Value t39276 = c2_20863; ({ const Value t39277[] = {add(xe_20896, Value((side7_20869 * 3.0))), ({ const Value t39278[] = {element(Y_20862, e_20895), foot7_20891, Value(0.55)}; call(G.mix_26, undefined, t39278, uint32_t(3)); })}; invoke(t39276, NM(147), SITE(25174), t39277, uint32_t(2)); }); });
{ double q2_20897 = 1.0;
for (; (q2_20897 < 6.0); (q2_20897 = (q2_20897 + 1.0))) {
(void)({ const Value t39280 = c2_20863; ({ const Value t39281[] = {({ const Value t39282[] = {xe_20896, add(x_20890, Value(lean5_20894)), Value((q2_20897 / 6.0))}; call(G.mix_26, undefined, t39282, uint32_t(3)); }), Value((num(foot7_20891) - (len_20892 * (truthy(double(i32(q2_20897) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t39283[] = {sd_20867, Value((1743.0 + q2_20897)), j_20893}; call(G.hash_29, undefined, t39283, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t39284[] = {sd_20867, Value((1743.0 + q2_20897)), j_20893}; call(G.hash_29, undefined, t39284, uint32_t(3)); }))))))))}; invoke(t39280, NM(147), SITE(25175), t39281, uint32_t(2)); }); });
} }
{ double q2_20898 = 5.0;
for (; (q2_20898 > 0.0); (q2_20898 = (q2_20898 - 1.0))) {
{
double u_20899 = (q2_20898 / 5.0);
(void)({ const Value t39286 = c2_20863; ({ const Value t39287[] = {({ Value t39288 = add(x_20890, Value((lean5_20894 * u_20899))); add(t39288, Value(((side7_20869 * (truthy(double(i32(q2_20898) & i32(1.0))) ? 0.07 : (-0.05))) * len_20892))); }), ({ Value t39290 = element(Y_20862, i_20889); add(t39290, Value(((len_20892 * u_20899) * (0.86 + (0.1 * num(({ const Value t39289[] = {sd_20867, Value((1742.0 + q2_20898)), j_20893}; call(G.hash_29, undefined, t39289, uint32_t(3)); }))))))); })}; invoke(t39286, NM(147), SITE(25176), t39287, uint32_t(2)); }); });
}
} }
(void)({ const Value t39291 = c2_20863; invoke(t39291, NM(146), SITE(25177), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39293 = ({ const Value t39292[] = {dark4_20877, Value((0.56 * hard_20872))}; call(css11_20864, undefined, t39292, uint32_t(2)); }); set(c2_20863, NM(49), t39293, SITE(25178)); t39293; });
(void)({ const Value t39294 = c2_20863; invoke(t39294, NM(143), SITE(25179), nullptr, uint32_t(0)); });
(void)({ const Value t39295 = c2_20863; invoke(t39295, NM(141), SITE(25180), nullptr, uint32_t(0)); });
for (Walk t39296(G15_20879); t39296.next();) { Value i_20900 = t39296.now();
{
Value x_20901 = add(add(x02_20860, Value((num(i_20900) * num(SP_20861)))), Value(2.0)); Value foot7_20902 = f2341(i_20900, i0_20858, feet3_20874, Rw_20873, K_20855, n3_20856, z_20857); Value j_20903 = add(i0_20858, i_20900); double len_20904 = ({ double t39298 = (num(foot7_20902) - num(element(Y_20862, i_20900))); (t39298 * (0.3 + (0.4 * num(({ const Value t39297[] = {sd_20867, add(Value(1751.0), n3_20856), j_20903}; call(G.hash_29, undefined, t39297, uint32_t(3)); }))))); }); double w_20905 = (1.4 + (len_20904 * 0.1)); double d_20906 = (((num(({ const Value t39299[] = {sd_20867, add(Value(1752.0), n3_20856), j_20903}; call(G.hash_29, undefined, t39299, uint32_t(3)); })) - 0.5) * len_20904) * 0.4); Value y_20907 = ({ Value t39300 = element(Y_20862, i_20900); add(t39300, Value(((num(foot7_20902) - num(element(Y_20862, i_20900))) * 0.1))); });
(void)({ const Value t39301 = c2_20863; ({ const Value t39302[] = {x_20901, y_20907}; invoke(t39301, NM(148), SITE(25181), t39302, uint32_t(2)); }); });
(void)({ const Value t39303 = c2_20863; ({ const Value t39304[] = {add(add(x_20901, Value((d_20906 * 0.5))), Value((w_20905 * side7_20869))), add(y_20907, Value((len_20904 * 0.5)))}; invoke(t39303, NM(147), SITE(25182), t39304, uint32_t(2)); }); });
(void)({ const Value t39305 = c2_20863; ({ const Value t39306[] = {add(add(x_20901, Value(d_20906)), Value(((w_20905 * side7_20869) * 0.6))), add(y_20907, Value(len_20904))}; invoke(t39305, NM(147), SITE(25183), t39306, uint32_t(2)); }); });
(void)({ const Value t39307 = c2_20863; ({ const Value t39308[] = {add(x_20901, Value((d_20906 * 0.5))), add(y_20907, Value((len_20904 * 0.55)))}; invoke(t39307, NM(147), SITE(25184), t39308, uint32_t(2)); }); });
(void)({ const Value t39309 = c2_20863; invoke(t39309, NM(146), SITE(25185), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39311 = ({ const Value t39310[] = {dark4_20877, Value((0.38 * hard_20872))}; call(css11_20864, undefined, t39310, uint32_t(2)); }); set(c2_20863, NM(49), t39311, SITE(25186)); t39311; });
(void)({ const Value t39312 = c2_20863; invoke(t39312, NM(143), SITE(25187), nullptr, uint32_t(0)); });
(void)({ const Value t39313 = c2_20863; invoke(t39313, NM(141), SITE(25188), nullptr, uint32_t(0)); });
for (Walk t39314(G15_20879); t39314.next();) { Value i_20908 = t39314.now();
{
Value j_20909 = add(i0_20858, i_20908); Value h4_20910 = ({ const Value t39315[] = {sd_20867, add(Value(1753.0), n3_20856), j_20909}; call(G.hash_29, undefined, t39315, uint32_t(3)); }); Value foot7_20911 = f2341(i_20908, i0_20858, feet3_20874, Rw_20873, K_20855, n3_20856, z_20857);
if (less(h4_20910, Value(0.5), 1)) {
continue;
}
double x_20912 = (num(add(x02_20860, Value((num(i_20908) * num(SP_20861))))) - 3.0); Value y_20913 = ({ Value t39317 = element(Y_20862, i_20908); add(t39317, Value(({ double t39316 = (num(foot7_20911) - num(element(Y_20862, i_20908))); (t39316 * (0.24 + (0.4 * num(h4_20910)))); }))); }); double l_20914 = (5.0 + (12.0 * num(h4_20910)));
(void)({ const Value t39318 = c2_20863; ({ const Value t39319[] = {Value(x_20912), y_20913}; invoke(t39318, NM(148), SITE(25189), t39319, uint32_t(2)); }); });
(void)({ const Value t39320 = c2_20863; ({ const Value t39321[] = {Value((x_20912 + l_20914)), add(y_20913, Value((l_20914 * 0.3)))}; invoke(t39320, NM(147), SITE(25190), t39321, uint32_t(2)); }); });
(void)({ const Value t39322 = c2_20863; ({ const Value t39323[] = {Value((x_20912 + (l_20914 * 0.7))), add(y_20913, Value((l_20914 * 0.5)))}; invoke(t39322, NM(147), SITE(25191), t39323, uint32_t(2)); }); });
(void)({ const Value t39324 = c2_20863; invoke(t39324, NM(146), SITE(25192), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39329 = ({ const Value t39325[] = {({ const Value t39326[] = {get(L3_20866, NM(246), SITE(25193)), ({ const Value t39327 = L3_20866; ({ const Value t39328[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t39327, NM(237), SITE(25194), t39328, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_20871))))}; call(mixc14_20865, undefined, t39326, uint32_t(3)); }), Value((0.24 * hard_20872))}; call(css11_20864, undefined, t39325, uint32_t(2)); }); set(c2_20863, NM(49), t39329, SITE(25195)); t39329; });
(void)({ const Value t39330 = c2_20863; invoke(t39330, NM(143), SITE(25196), nullptr, uint32_t(0)); });
return undefined;
}
// X 60998
Value f2413(Value a2_21451, Value x_21432, Value m3_21434) { 
return add(x_21432, Value((num(a2_21451) * num(m3_21434))));
}
// tank 66779
Value f2525(Value K_22132, Value P14_22133, Value mat5_22134, double x_22135, double up6_22136) { Globals& G = *now_; if (missing(up6_22136)) up6_22136 = 1.6; 
(void)({ const Value t41980 = P14_22133; ({ const Value t41981[] = {listed({listed({listed({Value((x_22135 - 0.7)), Value(0.0)}), listed({Value((x_22135 - 0.6)), Value(up6_22136)})}), listed({listed({Value((x_22135 + 0.7)), Value(0.0)}), listed({Value((x_22135 + 0.6)), Value(up6_22136)})}), listed({listed({Value((x_22135 - 0.7)), Value(0.1)}), listed({Value((x_22135 + 0.6)), Value(up6_22136)})})}), ({ const Value t41982[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_22134, undefined, t41982, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P14_22133, NM(200), SITE(26790))))))}; invoke(t41980, NM(213), SITE(26791), t41981, uint32_t(3)); }); });
(void)({ const Value t41983 = P14_22133; ({ const Value t41984[] = {listed({listed({Value((x_22135 - 0.8)), Value(up6_22136)}), listed({Value((x_22135 - 0.8)), Value((up6_22136 + 1.5))}), listed({Value((x_22135 - 0.5)), Value((up6_22136 + 1.8))}), listed({Value((x_22135 + 0.5)), Value((up6_22136 + 1.8))}), listed({Value((x_22135 + 0.8)), Value((up6_22136 + 1.5))}), listed({Value((x_22135 + 0.8)), Value(up6_22136)})}), ({ const Value t41985[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_22134, undefined, t41985, uint32_t(1)); })}; invoke(t41983, NM(211), SITE(26792), t41984, uint32_t(2)); }); });
if (truthy(({ const Value t41986[] = {P14_22133}; call(G.all2_1994, undefined, t41986, uint32_t(1)); }))) {
(void)({ const Value t41987 = P14_22133; ({ const Value t41988[] = {listed({listed({listed({Value((x_22135 - 0.8)), Value((up6_22136 + 0.5))}), listed({Value((x_22135 + 0.8)), Value((up6_22136 + 0.5))})}), listed({listed({Value((x_22135 - 0.8)), Value((up6_22136 + 1.0))}), listed({Value((x_22135 + 0.8)), Value((up6_22136 + 1.0))})})}), ({ const Value t41989 = K_22132; ({ const Value t41990[] = {G.BLACK9_1989, Value(0.2)}; invoke(t41989, NM(198), SITE(26793), t41990, uint32_t(2)); }); }), Value(0.7)}; invoke(t41987, NM(213), SITE(26794), t41988, uint32_t(3)); }); });
}
return undefined;
}
// kraalRing 66784
Value f2526(Value K_22137, Value P14_22138, Value mat5_22139, double x_22140, double r_22141, Value s2_22142) { 
Value wood4_22143 = ({ const Value t41991[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_22139, undefined, t41991, uint32_t(1)); });
return made(SHAPE(429), {Value(function(w2528, "back", 0, {Value(x_22140), Value(r_22141), s2_22142, P14_22138, wood4_22143}, 2)), Value(function(w2529, "front", 0, {Value(x_22140), Value(r_22141), s2_22142, P14_22138, wood4_22143}, 2))});
}
// flush2 70059
Value f2651(Box* run9_23087, Value i0_23043, Value dx_23046, Value sd_23061, Box* j_23086, Value z_23042, Value d0_23062, bool tea2_23059, Value world_23053, Value G15_23063) { Globals& G = *now_; 
if (less(lengthOf(run9_23087->v, SITE(27985)), Value(2.0), 1)) {
{
{ double e_23095 = 1.0;
for (; ({ double t43894 = e_23095; (t43894 < (num(lengthOf(run9_23087->v, SITE(27986))) - 1.0)); }); (e_23095 = (e_23095 + 1.0))) {
(void)({ const Value t43895 = ({ Value t43899 = run9_23087->v; element(t43899, e_23095); }); const Value t43896 = Value(3.0); const Value t43897 = element(t43895, t43896); const double t43898 = (num(t43897) * ({ Value t43903 = element(({ Value t43900 = run9_23087->v; element(t43900, (e_23095 - 1.0)); }), 4.0); Value t43904 = element(({ Value t43901 = run9_23087->v; element(t43901, e_23095); }), 4.0); Jmin(Jmin(num(t43903), num(t43904)), num(element(({ Value t43902 = run9_23087->v; element(t43902, (e_23095 + 1.0)); }), 4.0))); })); put(t43895, t43896, Value(t43898)); t43898; });
} }
double X_23093 = (num(add(i0_23043, element(element(run9_23087->v, 0.0), 2.0))) * num(dx_23046)); Value k_23094 = (f2647(X_23093, tea2_23059, world_23053) ? (less(({ const Value t43905[] = {sd_23061, Value(1953.0), Value(double(i32(num(j_23086->v)) >> (u32(2.0) & 31))), Value(std::floor((X_23093 / ((num(z_23042) * 0.8) + 90.0))))}; call(G.hash_29, undefined, t43905, uint32_t(4)); }), Value(0.3), 0) ? TX(1155) : TX(1970)) : element(f2625(add(d0_23062, Value(((num(({ const Value t43906[] = {sd_23061, Value(1953.0), j_23086->v, Value(std::floor((X_23093 / ((num(z_23042) * 0.8) + 90.0))))}; call(G.hash_29, undefined, t43906, uint32_t(4)); })) - 0.5) * 24.0))), Value(1.0)), 0.0));
(void)f2650(k_23094, run9_23087->v, G15_23063);
}
}
(void)(run9_23087->v = Value(array()));
return undefined;
}
// shops 72635
Value f2742(double a2_23945, double w_23946, double h4_23947, double i_23918, Value P14_23915, Value K_23914, Value L3_23921, bool big3_23924, double X_23920) { Globals& G = *now_; if (missing(h4_23947)) h4_23947 = 3.4; 
double n3_23948 = Jmax(2.0, double(i32((w_23946 / 4.6)) | i32(0.0)));
{ double e_23949 = 0.0;
for (; (e_23949 < n3_23948); (e_23949 = (e_23949 + 1.0))) {
{
double x_23950 = (a2_23945 + ((w_23946 * e_23949) / n3_23948)); double ww_23951 = ((w_23946 / n3_23948) - 0.15); Value q2_23952 = ({ Value t45888 = G.NEON3_2074; element(t45888, ({ Value t45887 = G.COLS3_2075; element(t45887, Jmod(double(i32((i_23918 + e_23949)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t45889 = P14_23915; ({ const Value t45890[] = {Value(x_23950), Value(0.0), Value(ww_23951), Value(h4_23947), ({ const Value t45891 = K_23914; ({ const Value t45892[] = {({ const Value t45893 = K_23914; ({ const Value t45894[] = {({ const Value t45895 = L3_23921; ({ const Value t45896[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t45895, NM(237), SITE(29078), t45896, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t45899 = (0.8 * num(get(L3_23921, NM(189), SITE(29079)))); (t45899 * num(({ const Value t45897 = L3_23921; ({ const Value t45898[] = {Value(0.3), Value(0.6)}; invoke(t45897, NM(239), SITE(29080), t45898, uint32_t(2)); }); }))); }))}; invoke(t45893, NM(199), SITE(29081), t45894, uint32_t(3)); }); })}; invoke(t45891, NM(198), SITE(29082), t45892, uint32_t(1)); }); })}; invoke(t45889, NM(212), SITE(29083), t45890, uint32_t(5)); }); });
(void)({ const Value t45900 = P14_23915; ({ const Value t45901[] = {Value(x_23950), Value((h4_23947 - 0.75)), Value(ww_23951), Value(0.75), ({ const Value t45902 = K_23914; ({ const Value t45903[] = {({ const Value t45904 = K_23914; ({ const Value t45905[] = {({ const Value t45906 = L3_23921; ({ const Value t45907[] = {({ const Value t45908 = K_23914; ({ const Value t45909[] = {q2_23952, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t45908, NM(199), SITE(29084), t45909, uint32_t(3)); }); })}; invoke(t45906, NM(237), SITE(29085), t45907, uint32_t(1)); }); }), q2_23952, Value((0.55 * num(get(L3_23921, NM(189), SITE(29086)))))}; invoke(t45904, NM(199), SITE(29087), t45905, uint32_t(3)); }); })}; invoke(t45902, NM(198), SITE(29088), t45903, uint32_t(1)); }); })}; invoke(t45900, NM(212), SITE(29089), t45901, uint32_t(5)); }); });
if (big3_23924) {
{
(void)({ const Value t45910 = P14_23915; ({ const Value t45911[] = {({ Value t45912 = listed({TX(1992), TX(640), TX(1993), TX(1994), TX(1995), TX(1996), TX(1997), TX(1998)}); element(t45912, Jmod(double(i32(((i_23918 * 3.0) + e_23949)) & i32(255.0)), 8.0)); }), Value((x_23950 + (ww_23951 / 2.0))), Value((h4_23947 - 0.58)), Value(0.44), ({ const Value t45913 = K_23914; ({ const Value t45914[] = {G.WHITE13_2145, Value(0.95)}; invoke(t45913, NM(198), SITE(29090), t45914, uint32_t(2)); }); })}; invoke(t45910, NM(60), SITE(29091), t45911, uint32_t(5)); }); });
if (less(({ const Value t45915[] = {Value(i_23918), Value(e_23949), Value(4.0)}; call(G.hash_29, undefined, t45915, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t45916 = K_23914; ({ const Value t45917[] = {Value(((X_23920 + x_23950) + (ww_23951 * 0.5))), Value(60.0), ({ Obj* t45918 = object(3); copyInto(t45918, ({ const Value t45919 = K_23914; ({ const Value t45920[] = {Value(((i_23918 * 5.0) + e_23949))}; invoke(t45919, NM(330), SITE(29092), t45920, uint32_t(1)); }); })); t45918->put(NM(95), (less(({ const Value t45921[] = {Value(i_23918), Value(e_23949), Value(5.0)}; call(G.hash_29, undefined, t45921, uint32_t(3)); }), Value(0.4), 0) ? TX(49) : TX(51))); t45918->put(NM(96), Value((truthy(double(i32(e_23949) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t45918}; })}; invoke(t45916, NM(107), SITE(29093), t45917, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// done2 78255
Value f2812(Box* l_24568, Value c2_24555, Value base9_24565, Value css11_24556, Value col_24566, Value K_24546, Value L3_24557, Value z_24548, Value foot_2_24567, double m3_24563) { Globals& G = *now_; 
if (less(lengthOf(l_24568->v, SITE(29753)), Value(1.0), 1)) {
{
(void)({ const Value t47126 = c2_24555; invoke(t47126, NM(141), SITE(29754), nullptr, uint32_t(0)); });
(void)({ const Value t47127 = c2_24555; ({ const Value t47128[] = {Value((num(element(element(l_24568->v, 0.0), 0.0)) - 2.0)), base9_24565}; invoke(t47127, NM(148), SITE(29755), t47128, uint32_t(2)); }); });
for (Walk t47129(l_24568->v); t47129.next();) { Value p_24570 = t47129.now();
(void)({ const Value t47130 = c2_24555; ({ const Value t47131[] = {element(p_24570, 0.0), element(p_24570, 1.0)}; invoke(t47130, NM(147), SITE(29756), t47131, uint32_t(2)); }); });
}
(void)({ const Value t47132 = c2_24555; ({ const Value t47133[] = {add(element(({ const Value t47134 = l_24568->v; ({ const Value t47135[] = {Value((-1.0))}; invoke(t47134, NM(6), SITE(29757), t47135, uint32_t(1)); }); }), 0.0), Value(2.0)), base9_24565}; invoke(t47132, NM(147), SITE(29758), t47133, uint32_t(2)); }); });
(void)({ const Value t47136 = c2_24555; invoke(t47136, NM(146), SITE(29759), nullptr, uint32_t(0)); });
(void)({ const Value t47138 = ({ const Value t47137[] = {col_24566}; call(css11_24556, undefined, t47137, uint32_t(1)); }); set(c2_24555, NM(49), t47138, SITE(29760)); t47138; });
(void)({ const Value t47139 = c2_24555; invoke(t47139, NM(143), SITE(29761), nullptr, uint32_t(0)); });
(void)({ const Value t47145 = ({ const Value t47140[] = {({ const Value t47141 = K_24546; ({ const Value t47142[] = {get(K_24546, NM(204), SITE(29762)), get(L3_24557, NM(246), SITE(29763)), Value((num(({ const Value t47143 = K_24546; ({ const Value t47144[] = {z_24548}; invoke(t47143, NM(264), SITE(29764), t47144, uint32_t(1)); }); })) * 0.8))}; invoke(t47141, NM(199), SITE(29765), t47142, uint32_t(3)); }); }), Value(0.5)}; call(css11_24556, undefined, t47140, uint32_t(2)); }); set(c2_24555, NM(140), t47145, SITE(29766)); t47145; });
(void)({ const double t47146 = 0.8; set(c2_24555, NM(144), Value(t47146), SITE(29767)); t47146; });
(void)({ const Value t47147 = c2_24555; invoke(t47147, NM(145), SITE(29768), nullptr, uint32_t(0)); });
(void)({ const Value t47149 = ({ const Value t47148[] = {foot_2_24567, Value(0.8)}; call(css11_24556, undefined, t47148, uint32_t(2)); }); set(c2_24555, NM(49), t47149, SITE(29769)); t47149; });
(void)({ const Value t47150 = c2_24555; ({ const Value t47151[] = {element(element(l_24568->v, 0.0), 0.0), Value((num(base9_24565) - (0.9 * m3_24563))), Value(({ Value t47154 = element(({ const Value t47152 = l_24568->v; ({ const Value t47153[] = {Value((-1.0))}; invoke(t47152, NM(6), SITE(29770), t47153, uint32_t(1)); }); }), 0.0); (num(t47154) - num(element(element(l_24568->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_24563)))}; invoke(t47150, NM(243), SITE(29771), t47151, uint32_t(4)); }); });
(void)({ const Value t47158 = ({ const Value t47155[] = {({ const Value t47156 = K_24546; ({ const Value t47157[] = {get(L3_24557, NM(204), SITE(29772)), G.WHITE15_2305, Value((0.7 * num(get(L3_24557, NM(231), SITE(29773)))))}; invoke(t47156, NM(199), SITE(29774), t47157, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L3_24557, NM(231), SITE(29775))))))}; call(css11_24556, undefined, t47155, uint32_t(2)); }); set(c2_24555, NM(49), t47158, SITE(29776)); t47158; });
(void)({ const Value t47159 = c2_24555; ({ const Value t47160[] = {Value((num(element(element(l_24568->v, 0.0), 0.0)) - 2.0)), base9_24565, Value((({ Value t47163 = element(({ const Value t47161 = l_24568->v; ({ const Value t47162[] = {Value((-1.0))}; invoke(t47161, NM(6), SITE(29777), t47162, uint32_t(1)); }); }), 0.0); (num(t47163) - num(element(element(l_24568->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t47159, NM(243), SITE(29778), t47160, uint32_t(4)); }); });
}
}
(void)(l_24568->v = Value(array()));
return undefined;
}
// function 80065
Value w2840(const Call& c) { (void)c;   const Value dim11_24903 = c.fn->held_()[0]; const Value c2_24902 = c.fn->held_()[1];  Value p_24906 = c[0]; Value v_24907 = c[1]; Value t47747 = c[2]; if (t47747.undef()) t47747 = Value(true); Value s2_24908 = t47747; 
(void)({ const Value t47749 = ({ const Value t47748[] = {v_24907}; call(dim11_24903, undefined, t47748, uint32_t(1)); }); set(c2_24902, NM(49), t47749, SITE(30184)); t47749; });
(void)({ const Value t47750 = c2_24902; ({ const Value t47751[] = {p_24906}; invoke(t47750, NM(143), SITE(30185), t47751, uint32_t(1)); }); });
if (truthy(s2_24908)) {
(void)({ const Value t47752 = c2_24902; ({ const Value t47753[] = {p_24906}; invoke(t47752, NM(145), SITE(30186), t47753, uint32_t(1)); }); });
}
return undefined;
}
// function 80208
Value w2860(const Call& c) { (void)c;   const double a2_25041 = num(c.fn->held_()[0]); const double w_25042 = num(c.fn->held_()[1]);  Value __25052 = c[0]; Value e_25053 = c[1]; 
return listed({listed({Value(a2_25041), Value((1.2 + (num(e_25053) * 0.6)))}), listed({Value((a2_25041 + w_25042)), Value((1.2 + (num(e_25053) * 0.6)))})});
}
// callehouse 80918
Value f2894(Value K_25396, Value P14_25397, Value r_25398, Value mat5_25399, Value i_25400, Value W8_25401, Value X_25402) { Globals& G = *now_; 
const Value t48829 = K_25396; needObject(t48829); Value L3_25403 = get(t48829, NM(154), SITE(30703)); Value w_25404 = add(W8_25401, Value(0.03)); double kind3_25405 = double(i32((num(({ const Value t48830[] = {Value(1.0)}; call(r_25398, undefined, t48830, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_25406 = ({ Value t48832 = G.LOUD_2414; element(t48832, double(i32((num(({ const Value t48831[] = {Value(2.0)}; call(r_25398, undefined, t48831, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall4_25407 = ({ const Value t48833[] = {wall0_25406}; call(mat5_25399, undefined, t48833, uint32_t(1)); }); Value trim_25408 = ({ const Value t48834[] = {G.CREAM3_2379}; call(mat5_25399, undefined, t48834, uint32_t(1)); }); Value q2_25409 = ({ const Value t48835[] = {({ Value t48839 = G.LOUD_2414; element(t48839, Jmod(double(i32(({ double t48838 = ((num(({ const Value t48836[] = {Value(2.0)}; call(r_25398, undefined, t48836, uint32_t(1)); })) * 8.0) + 2.0); (t48838 + (3.0 * num(({ const Value t48837[] = {Value(3.0)}; call(r_25398, undefined, t48837, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_25399, undefined, t48835, uint32_t(1)); }); Value name_25410 = ({ Value t48840 = G.TIENDA_2415; element(t48840, Jmod(double(i32((num(i_25400) * 7.0)) & i32(1023.0)), 10.0)); }); bool big3_25411 = less(get(P14_25397, NM(200), SITE(30704)), Value(4.0), 1); bool open11_25412 = (less(get(get(K_25396, NM(103), SITE(30705)), NM(104), SITE(30706)), Value(6.0), 1) && less(get(get(K_25396, NM(103), SITE(30707)), NM(104), SITE(30708)), Value(23.0), 0)); double h4_25413 = ((kind3_25405 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t48841[] = {Value(4.0)}; call(r_25398, undefined, t48841, uint32_t(1)); })))));
(void)({ const Value t48842 = P14_25397; ({ const Value t48843[] = {Value(0.0), Value(0.0), w_25404, Value(h4_25413), wall4_25407}; invoke(t48842, NM(212), SITE(30709), t48843, uint32_t(5)); }); });
if ((kind3_25405 == 0.0)) {
{
(void)({ const Value t48844 = P14_25397; ({ const Value t48845[] = {listed({listed({Value((num(w_25404) * 0.2)), Value(h4_25413)}), listed({Value((num(w_25404) * 0.28)), Value((h4_25413 + 1.4))}), listed({Value((num(w_25404) * 0.72)), Value((h4_25413 + 1.4))}), listed({Value((num(w_25404) * 0.8)), Value(h4_25413)})}), wall4_25407}; invoke(t48844, NM(211), SITE(30710), t48845, uint32_t(2)); }); });
(void)({ const Value t48846 = P14_25397; ({ const Value t48847[] = {Value((-0.1)), Value((h4_25413 - 0.1)), add(w_25404, Value(0.2)), Value(0.3), trim_25408}; invoke(t48846, NM(212), SITE(30711), t48847, uint32_t(5)); }); });
}
} else {
if ((kind3_25405 == 2.0)) {
{
(void)({ const Value t48848 = P14_25397; ({ const Value t48849[] = {listed({listed({Value((-0.3)), Value((h4_25413 - 0.2))}), listed({Value((-0.1)), Value((h4_25413 + 0.9))}), listed({add(w_25404, Value(0.1)), Value((h4_25413 + 0.9))}), listed({add(w_25404, Value(0.3)), Value((h4_25413 - 0.2))})}), ({ const Value t48850[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_25399, undefined, t48850, uint32_t(1)); })}; invoke(t48848, NM(211), SITE(30712), t48849, uint32_t(2)); }); });
}
} else {
(void)({ const Value t48851 = P14_25397; ({ const Value t48852[] = {Value((-0.15)), Value(h4_25413), add(w_25404, Value(0.3)), Value(0.45), trim_25408}; invoke(t48851, NM(212), SITE(30713), t48852, uint32_t(5)); }); });
}
}
Value front6_25414 = ({ const Value t48853 = K_25396; ({ const Value t48854[] = {({ const Value t48855 = K_25396; ({ const Value t48856[] = {({ const Value t48857 = L3_25403; ({ const Value t48858[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t48857, NM(237), SITE(30714), t48858, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L3_25403, NM(189), SITE(30715)))) * (open11_25412 ? 1.0 : 0.15)))}; invoke(t48855, NM(199), SITE(30716), t48856, uint32_t(3)); }); })}; invoke(t48853, NM(198), SITE(30717), t48854, uint32_t(1)); }); });
(void)({ const Value t48859 = P14_25397; ({ const Value t48860[] = {Value(0.5), Value(0.1), Value((num(w_25404) - 1.0)), Value(2.5), front6_25414}; invoke(t48859, NM(212), SITE(30718), t48860, uint32_t(5)); }); });
(void)({ const Value t48861 = P14_25397; ({ const Value t48862[] = {Value((num(w_25404) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall4_25407, Value(false)}; invoke(t48861, NM(212), SITE(30719), t48862, uint32_t(6)); }); });
double a2_25415 = 0.7; double b_25416 = ((num(w_25404) * 0.4) - 0.4);
if (less(({ const Value t48863[] = {Value(5.0)}; call(r_25398, undefined, t48863, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t48864 = P14_25397; ({ const Value t48865[] = {Value(a2_25415), Value(0.1), Value(b_25416), Value(1.05), ({ const Value t48866[] = {({ Value t48867 = G.LOUD_2414; element(t48867, double(i32(num(i_25400)) & i32(7.0))); })}; call(mat5_25399, undefined, t48866, uint32_t(1)); })}; invoke(t48864, NM(212), SITE(30720), t48865, uint32_t(5)); }); });
(void)({ const Value t48868 = P14_25397; ({ const Value t48869[] = {Value((a2_25415 - 0.15)), Value(1.1), Value((b_25416 + 0.3)), Value(0.14), trim_25408}; invoke(t48868, NM(212), SITE(30721), t48869, uint32_t(5)); }); });
if (big3_25411) {
{ double e_25419 = 0.0;
for (; (e_25419 < 4.0); (e_25419 = (e_25419 + 1.0))) {
(void)({ const Value t48871 = P14_25397; ({ const Value t48872[] = {Value(((a2_25415 + 0.3) + ((e_25419 * b_25416) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t48873[] = {(truthy(double(i32(e_25419) & i32(1.0))) ? G.CREAM3_2379 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_25399, undefined, t48873, uint32_t(1)); }), Value(false)}; invoke(t48871, NM(212), SITE(30722), t48872, uint32_t(6)); }); });
} }
}
if (open11_25412) {
{
(void)({ const Value t48874[] = {K_25396, add(add(X_25402, Value(a2_25415)), Value((b_25416 * 0.3))), i_25400, made(SHAPE(181), {Value(1.0), TX(614)})}; call(G.person2_2413, undefined, t48874, uint32_t(4)); });
if (less(({ const Value t48875[] = {Value(6.0)}; call(r_25398, undefined, t48875, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t48876[] = {K_25396, add(add(X_25402, Value(a2_25415)), Value((b_25416 * 0.9))), add(i_25400, Value(1.0)), made(SHAPE(177), {Value((-1.0))})}; call(G.person2_2413, undefined, t48876, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t48877 = P14_25397; ({ const Value t48878[] = {Value((a2_25415 + 0.2)), Value(0.3), Value((b_25416 - 0.4)), Value(1.9), ({ const Value t48879[] = {K_25396, ({ const Value t48880[] = {Value(7.0)}; call(r_25398, undefined, t48880, uint32_t(1)); })}; call(G.glass_2388, undefined, t48879, uint32_t(2)); })}; invoke(t48877, NM(212), SITE(30723), t48878, uint32_t(5)); }); });
}
if (big3_25411) {
{
Value g_25420 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_25421 = (num(w_25404) * 0.48); double ww_25422 = ((num(w_25404) - 0.7) - x02_25421);
if (truthy(({ const Value t48881 = regex(TX(2069), ""); ({ const Value t48882[] = {name_25410}; invoke(t48881, NM(196), SITE(30724), t48882, uint32_t(1)); }); }))) {
{ double e_25423 = 0.0;
for (; (e_25423 < 3.0); (e_25423 = (e_25423 + 1.0))) {
{
double x_25424 = (x02_25421 + ((e_25423 * ww_25422) / 3.0)); double q3_25425 = ((ww_25422 / 3.0) - 0.14);
(void)({ const Value t48884 = P14_25397; ({ const Value t48885[] = {Value(x_25424), Value(0.1), Value(q3_25425), Value(0.55), ({ const Value t48886[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_25399, undefined, t48886, uint32_t(1)); })}; invoke(t48884, NM(212), SITE(30725), t48885, uint32_t(5)); }); });
{ double v_25426 = 0.0;
for (; (v_25426 < 7.0); (v_25426 = (v_25426 + 1.0))) {
(void)({ const Value t48888 = P14_25397; ({ const Value t48889[] = {Value(({ double t48890 = ((x_25424 + 0.12) + ((Jmod(v_25426, 4.0) * (q3_25425 - 0.24)) / 3.0)); (t48890 + ((v_25426 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_25426 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t48891[] = {element(g_25420, Jmod(double(i32(num(add(Value(e_25423), i_25400))) & i32(1023.0)), 5.0))}; call(mat5_25399, undefined, t48891, uint32_t(1)); }), Value(false)}; invoke(t48888, NM(215), SITE(30726), t48889, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_25427 = 0.0;
for (; (y2_25427 < 3.0); (y2_25427 = (y2_25427 + 1.0))) {
{
(void)({ const Value t48893 = P14_25397; ({ const Value t48894[] = {Value(x02_25421), Value((0.5 + (y2_25427 * 0.6))), Value(ww_25422), Value(0.06), ({ const Value t48895[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_25399, undefined, t48895, uint32_t(1)); }), Value(false)}; invoke(t48893, NM(212), SITE(30727), t48894, uint32_t(6)); }); });
{ double e_25428 = 0.0;
for (; (e_25428 < 7.0); (e_25428 = (e_25428 + 1.0))) {
if (less(({ const Value t48897[] = {i_25400, Value(y2_25427), Value(e_25428)}; call(G.hash_29, undefined, t48897, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t48898 = P14_25397; ({ const Value t48899[] = {Value(((x02_25421 + 0.08) + ((e_25428 * ww_25422) / 7.0))), Value((0.56 + (y2_25427 * 0.6))), Value(((ww_25422 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t48900[] = {Value(e_25428), Value(y2_25427), i_25400}; call(G.hash_29, undefined, t48900, uint32_t(3)); }))))), ({ const Value t48901[] = {({ const Value t48903 = element(g_25420, Jmod(double(i32(num(add(Value(({ double t48902 = (e_25428 * 2.0); (t48902 + y2_25427); })), i_25400))) & i32(1023.0)), 5.0)); ({ const Value t48904[] = {Value(function(w2895, "", 1, {}, 2))}; invoke(t48903, NM(41), SITE(30728), t48904, uint32_t(1)); }); })}; call(mat5_25399, undefined, t48901, uint32_t(1)); }), Value(false)}; invoke(t48898, NM(212), SITE(30729), t48899, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t48905 = P14_25397; ({ const Value t48906[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_25404, Value(0.1)), Value(2.35)}), listed({Value((num(w_25404) - 0.2)), Value(2.9)})}), q2_25409}; invoke(t48905, NM(211), SITE(30730), t48906, uint32_t(2)); }); });
if (big3_25411) {
(void)({ const Value t48907 = P14_25397; ({ const Value t48908[] = {({ const Value t48909 = global(NM(136), SITE(30731)); ({ const Value t48910[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w2896, "", 2, {w_25404}, 2))}; invoke(t48909, NM(80), SITE(30732), t48910, uint32_t(2)); }); }), trim_25408, Value(1.0)}; invoke(t48907, NM(213), SITE(30733), t48908, uint32_t(3)); }); });
}
double y_25417 = ((kind3_25405 == 1.0) ? 3.0 : (h4_25413 - 1.1)); Value lit6_25418 = ({ const Value t48911[] = {get(L3_25403, NM(189), SITE(30734)), Value(0.02), Value(0.5)}; call(G.ease_28, undefined, t48911, uint32_t(3)); });
if (less(({ const Value t48912[] = {Value(8.0)}; call(r_25398, undefined, t48912, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t48913[] = {K_25396, P14_25397, name_25410, Value((num(w_25404) / 2.0)), Value(y_25417), Value(0.85), ({ const Value t48914 = K_25396; ({ const Value t48915[] = {(less(({ Value t48917 = ({ Value t48916 = element(wall0_25406, 0.0); add(t48916, element(wall0_25406, 1.0)); }); add(t48917, element(wall0_25406, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t48920 = G.NEON3_2074; element(t48920, ({ Value t48919 = listed({TX(2052), TX(2050), TX(1968), TX(22)}); element(t48919, double(i32((num(({ const Value t48918[] = {Value(9.0)}; call(r_25398, undefined, t48918, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t48921[] = {get(L3_25403, NM(189), SITE(30735)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t48921, uint32_t(3)); })}; invoke(t48914, NM(199), SITE(30736), t48915, uint32_t(3)); }); }), Value((open11_25412 ? 1.0 : 0.3))}; call(G.neonText2_2082, undefined, t48913, uint32_t(8)); });
 } else { (void)({ const Value t48922 = P14_25397; ({ const Value t48923[] = {name_25410, Value((num(w_25404) / 2.0)), Value(y_25417), Value(0.8), ({ const Value t48924 = K_25396; ({ const Value t48925[] = {({ const Value t48926 = K_25396; ({ const Value t48927[] = {({ const Value t48928 = L3_25403; ({ const Value t48929[] = {(less(({ Value t48931 = ({ Value t48930 = element(wall0_25406, 0.0); add(t48930, element(wall0_25406, 1.0)); }); add(t48931, element(wall0_25406, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t48928, NM(237), SITE(30737), t48929, uint32_t(1)); }); }), G.WARM15_2373, Value((0.3 * num(lit6_25418)))}; invoke(t48926, NM(199), SITE(30738), t48927, uint32_t(3)); }); })}; invoke(t48924, NM(198), SITE(30739), t48925, uint32_t(1)); }); })}; invoke(t48922, NM(60), SITE(30740), t48923, uint32_t(5)); }); });
 }
if ((kind3_25405 == 1.0)) {
{
for (Walk t48932(listed({Value(0.12), Value(0.42), Value(0.72)})); t48932.next();) { Value u_25432 = t48932.now();
{
(void)({ const Value t48933 = P14_25397; ({ const Value t48934[] = {Value((num(w_25404) * num(u_25432))), Value(4.3), Value((num(w_25404) * 0.16)), Value(2.0), ({ const Value t48935[] = {K_25396, ({ const Value t48936[] = {i_25400, Value(double(i32((num(u_25432) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t48936, uint32_t(2)); })}; call(G.pane3_2078, undefined, t48935, uint32_t(2)); })}; invoke(t48933, NM(212), SITE(30741), t48934, uint32_t(5)); }); });
}
}
(void)({ const Value t48937 = P14_25397; ({ const Value t48938[] = {Value((-0.2)), Value(4.0), add(w_25404, Value(0.4)), Value(0.2), trim_25408}; invoke(t48937, NM(212), SITE(30742), t48938, uint32_t(5)); }); });
(void)({ const Value t48939 = P14_25397; ({ const Value t48940[] = {({ Arr* t48941 = array(2); t48941->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_25404, Value(0.1)), Value(5.0)})})); spread(t48941, ({ const Value t48942 = global(NM(136), SITE(30743)); ({ const Value t48943[] = {made(SHAPE(10), {Value(17.0)}), Value(function(w2897, "", 2, {w_25404}, 2))}; invoke(t48942, NM(80), SITE(30744), t48943, uint32_t(2)); }); })); Value{t48941}; }), ({ const Value t48944[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_25399, undefined, t48944, uint32_t(1)); }), Value(1.0)}; invoke(t48939, NM(213), SITE(30745), t48940, uint32_t(3)); }); });
if (less(({ const Value t48945[] = {Value(10.0)}; call(r_25398, undefined, t48945, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t48946 = P14_25397; ({ const Value t48947[] = {listed({listed({listed({Value((num(w_25404) * 0.26)), Value(5.86)}), listed({Value((num(w_25404) * 0.5)), Value(5.76)}), listed({Value((num(w_25404) * 0.72)), Value(5.86)})})}), ({ const Value t48948[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_25399, undefined, t48948, uint32_t(1)); }), Value(0.8)}; invoke(t48946, NM(213), SITE(30746), t48947, uint32_t(3)); }); });
(void)({ const Value t48949 = P14_25397; ({ const Value t48950[] = {Value((num(w_25404) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t48951[] = {({ Value t48953 = G.LOUD_2414; element(t48953, double(i32((num(({ const Value t48952[] = {Value(11.0)}; call(r_25398, undefined, t48952, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_25399, undefined, t48951, uint32_t(1)); }), Value(false)}; invoke(t48949, NM(212), SITE(30747), t48950, uint32_t(6)); }); });
(void)({ const Value t48954 = P14_25397; ({ const Value t48955[] = {Value(((num(w_25404) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t48956[] = {G.CREAM3_2379}; call(mat5_25399, undefined, t48956, uint32_t(1)); }), Value(false)}; invoke(t48954, NM(212), SITE(30748), t48955, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t48957[] = {Value(12.0)}; call(r_25398, undefined, t48957, uint32_t(1)); }), Value(0.3), 0)) {
(void)f2898(P14_25397, mat5_25399, add(w_25404, Value(0.1)), 1.9, i_25400);
} else {
if (less(({ const Value t48958[] = {Value(12.0)}; call(r_25398, undefined, t48958, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t48962 = (7.0 + (3.0 * num(({ const Value t48959[] = {Value(13.0)}; call(r_25398, undefined, t48959, uint32_t(1)); })))); Value t48963 = ({ const Value t48960[] = {G.LEAF2_2376}; call(mat5_25399, undefined, t48960, uint32_t(1)); }); f2832(K_25396, P14_25397, w_25404, Value(t48962), i_25400, t48963, (less(({ const Value t48961[] = {Value(14.0)}; call(r_25398, undefined, t48961, uint32_t(1)); }), Value(0.5), 0) ? TX(2034) : TX(2033))); });
}
}
return undefined;
}
Value w2894(const Call& c) { (void)c;  return Value(f2894(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// rider6 81035
Value f2906(Value K_25492, Value X_25493, Value z_25494, Value seed2_25495, double dir_25496, double w_25497, Value T4_25498, bool crouch_25499) { Globals& G = *now_; 
const Value t49084 = listOf(({ const Value t49083[] = {K_25492, X_25493, z_25494}; call(G.foot4_2121, undefined, t49083, uint32_t(3)); })); Value x_25500 = element(t49084, 0.0); Value y_25501 = element(t49084, 1.0); Value m3_25502 = element(t49084, 2.0); Value P14_25503 = ({ const Value t49085[] = {K_25492, x_25500, Value((num(y_25501) - (crouch_25499 ? ((0.06 * std::sin((w_25497 * 2.0))) * num(m3_25502)) : 0.0))), m3_25502, ({ const Value t49086 = get(T4_25498, NM(204), SITE(30820)); truthy(t49086) ? t49086 : get(T4_25498, NM(205), SITE(30821)); }), Value(dir_25496)}; call(G.pen5_2079, undefined, t49085, uint32_t(6)); }); Value f3_25504 = ({ const Value t49087 = get(T4_25498, NM(206), SITE(30822)); truthy(t49087) ? t49087 : get(T4_25498, NM(143), SITE(30823)); }); Value q2_25505 = ({ Value t49088 = G.LOUD_2414; element(t49088, Jmod(double(i32(num(seed2_25495)) & i32(1023.0)), 8.0)); });
(void)({ const Value t49089 = K_25492; ({ const Value t49090[] = {TX(968), X_25493, z_25494, made(SHAPE(449), {Value(dir_25496), Value(w_25497), Value(0.0), ({ Value t49091 = listed({TX(2073), TX(970), TX(2074), TX(2075)}); element(t49091, Jmod(double(i32(num(seed2_25495)) & i32(1023.0)), 4.0)); }), TX(2076), add(Value((num(get(K_25492, NM(105), SITE(30824))) * 2.0)), seed2_25495)})}; invoke(t49089, NM(928), SITE(30825), t49090, uint32_t(4)); }); });
(void)({ const Value t49092 = P14_25503; ({ const Value t49093[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t49094[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_25504, undefined, t49094, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_25502))))}; invoke(t49092, NM(213), SITE(30826), t49093, uint32_t(3)); }); });
(void)({ const Value t49095 = P14_25503; ({ const Value t49096[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t49097[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_25504, undefined, t49097, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_25502))))}; invoke(t49095, NM(213), SITE(30827), t49096, uint32_t(3)); }); });
(void)({ const Value t49098 = P14_25503; ({ const Value t49099[] = {(crouch_25499 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t49100[] = {q2_25505}; call(f3_25504, undefined, t49100, uint32_t(1)); })}; invoke(t49098, NM(211), SITE(30828), t49099, uint32_t(2)); }); });
const Value t49101 = listOf((crouch_25499 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_25506 = element(t49101, 0.0); Value b_25507 = element(t49101, 1.0);
(void)({ const Value t49102 = P14_25503; ({ const Value t49103[] = {a2_25506, b_25507, Value(0.13), ({ const Value t49104[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_25504, undefined, t49104, uint32_t(1)); })}; invoke(t49102, NM(215), SITE(30829), t49103, uint32_t(4)); }); });
(void)({ const Value t49105 = P14_25503; ({ const Value t49106[] = {listed({listed({Value((num(a2_25506) - 0.16)), add(b_25507, Value(0.02))}), listed({Value((num(a2_25506) - 0.1)), add(b_25507, Value(0.18))}), listed({add(a2_25506, Value(0.1)), add(b_25507, Value(0.18))}), listed({add(a2_25506, Value(0.15)), add(b_25507, Value(0.04))}), listed({add(a2_25506, Value(0.28)), add(b_25507, Value(0.02))})}), ({ const Value t49107[] = {({ Value t49108 = G.LOUD_2414; element(t49108, Jmod((double(i32(num(seed2_25495)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_25504, undefined, t49107, uint32_t(1)); })}; invoke(t49105, NM(211), SITE(30830), t49106, uint32_t(2)); }); });
(void)({ const Value t49109 = P14_25503; ({ const Value t49110[] = {listed({listed({listed({Value((num(a2_25506) - 0.3)), Value((num(b_25507) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t49111[] = {q2_25505}; call(f3_25504, undefined, t49111, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_25502))))}; invoke(t49109, NM(213), SITE(30831), t49110, uint32_t(3)); }); });
return undefined;
}
// stop2 83936
Value f2924(Value k_25684, Value dir_25685, Value free4_25686, Value shut3_25649, Value q2_25652, Box* S37_25653, Value under10_25660) { 
return ({ const Value t49814 = shut3_25649; ({ const Value t49815[] = {made(SHAPE(455), {({ Value t49816 = element(get(q2_25652, NM(1565), SITE(31311)), k_25684); add(t49816, Value((num(dir_25685) * 1.2))); }), Value(0.0), Value(less(dir_25685, Value(0.0), 1)), Value(less(dir_25685, Value(0.0), 0)), free4_25686, made(SHAPE(98), {Value(function(w2925, "has", 1, {free4_25686, Value(reinterpret_cast<uint64_t>(S37_25653), 0), k_25684, under10_25660}, 2))})})}; invoke(t49814, NM(5), SITE(31312), t49815, uint32_t(1)); }); });
}
// r 85624
Value f2960(double i_25929, Value Q_25921, Value z_25922, double j_25923) { Globals& G = *now_; 
return ({ const Value t50170[] = {({ const Value t50171 = get(Q_25921, NM(1581), SITE(31562)); !t50171.none() ? t50171 : get(Q_25921, NM(86), SITE(31563)); }), Value((7100.0 + i_25929)), Value(double(i32(num(z_25922)) | i32(0.0))), Value(j_25923)}; call(G.hash_29, undefined, t50170, uint32_t(4)); });
}
// cyclists 86226
Value f3035(Value K_26371, Value Q_26372, double z_26373, Value v_26374, Value G15_26375, double share6_26376, Value key7_26377) { Globals& G = *now_; 
if (truthy(get(K_26371, NM(1575), SITE(32210)))) {
return undefined;
}
double off3_26378 = (num(v_26374) * num(get(K_26371, NM(105), SITE(32211)))); const Value t51175 = listOf(({ const Value t51174[] = {K_26371, Value(z_26373), Value(4.0)}; call(G.span3_2577, undefined, t51174, uint32_t(3)); })); Value x02_26379 = element(t51175, 0.0); Value x12_26380 = element(t51175, 1.0);
{ Box* i_26381 = box(Value((std::floor(((num(x02_26379) - off3_26378) / num(G15_26375))) - 1.0)));
for (bool t51176 = false;; t51176 = true) { if (t51176) { i_26381 = box(i_26381->v); (i_26381->v = Value((num(i_26381->v) + 1.0)));
 } if (!({ Value t51177 = i_26381->v; less(t51177, Value(std::ceil(((num(x12_26380) - off3_26378) / num(G15_26375)))), 2); })) break;
{

if (less(f3036(0.0, Q_26372, key7_26377, i_26381), Value(share6_26376), 1)) {
continue;
}
double X_26383 = ((num(({ Value t51178 = i_26381->v; add(t51178, Value((0.7 * num(f3036(1.0, Q_26372, key7_26377, i_26381))))); })) * num(G15_26375)) + off3_26378);
if ((less(Value(X_26383), add(({ const Value t51179 = Q_26372; ({ const Value t51180[] = {Value(z_26373)}; invoke(t51179, NM(75), SITE(32212), t51180, uint32_t(1)); }); }), Value(12.0)), 0) || (X_26383 > (num(({ const Value t51181 = Q_26372; ({ const Value t51182[] = {Value(z_26373)}; invoke(t51181, NM(76), SITE(32213), t51182, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t51183 = K_26371; ({ const Value t51184[] = {made(SHAPE(472), {TX(1954), Value(Jmod(std::fabs(num(i_26381->v)), 7.0)), Value(X_26383), Value(Jsign(num(v_26374))), Value(std::fabs(num(v_26374))), Value(1.8), ({ Value t51185 = listed({TX(2117), TX(2118), TX(2119), TX(2120)}); element(t51185, Jmod(std::fabs(num(i_26381->v)), 4.0)); }), Value(std::fabs(X_26383)), Value(0.0), Value(true)}), Value(z_26373), Value(function(w3037, "", 1, {Q_26372}, 2))}; invoke(t51183, NM(1455), SITE(32214), t51184, uint32_t(3)); }); });
double m3_26384 = ({ Value t51186 = get(K_26371, NM(166), SITE(32215)); (num(t51186) / num(add(Value(z_26373), get(K_26371, NM(257), SITE(32216))))); }); double n3_26385 = (0.74 * num(get(get(K_26371, NM(154), SITE(32217)), NM(189), SITE(32218))));
(void)({ Value t51196 = ({ const Value t51187[] = {K_26371, ({ const Value t51188 = K_26371; ({ const Value t51189[] = {Value(X_26383), Value(z_26373)}; invoke(t51188, NM(268), SITE(32219), t51189, uint32_t(2)); }); }), ({ const Value t51190 = K_26371; ({ const Value t51191[] = {add(({ const Value t51192 = Q_26372; ({ const Value t51193[] = {Value(X_26383)}; invoke(t51192, NM(342), SITE(32220), t51193, uint32_t(1)); }); }), Value(0.3)), Value(z_26373)}; invoke(t51190, NM(269), SITE(32221), t51191, uint32_t(2)); }); }), Value(m3_26384), ({ const Value t51194 = K_26371; ({ const Value t51195[] = {get(K_26371, NM(204), SITE(32222)), Value(0.6)}; invoke(t51194, NM(198), SITE(32223), t51195, uint32_t(2)); }); }), Value(Jsign(num(v_26374)))}; call(G.pen5_2079, undefined, t51187, uint32_t(6)); }); Value t51197 = f2985(Value(std::floor((num(f3036(2.0, Q_26372, key7_26377, i_26381)) * 1000000.0)))); f2516(t51196, std::fabs(X_26383), t51197, Value(function(w3038, "", 1, {K_26371, Value(n3_26385)}, 2)), undefined); });
}
} }
return undefined;
}
// due 87311
Value f3161(Value seed2_27138, Value kind3_27139, Value time_27140) { Globals& G = *now_; 
Value q2_27141 = element(G.SKY2_2628, kind3_27139); Value k_27142 = element(G.NO_2629, kind3_27139); double n3_27143 = std::floor((num(time_27140) / num(get(q2_27141, NM(1604), SITE(33363))))); Value r_27144 = Value(function(w3162, "r", 1, {seed2_27138, k_27142, Value(n3_27143)}, 2));
if (({ Value t53061 = f3162(Value(0.0), seed2_27138, k_27142, n3_27143); less(t53061, get(q2_27141, NM(14), SITE(33364)), 1); })) {
return null;
}
Value last3_27145 = ({ Arr* t53062 = array(2); spread(t53062, get(q2_27141, NM(1253), SITE(33365))); t53062->push(f3162(Value(1.0), seed2_27138, k_27142, n3_27143)); const Value t53062r = call(G.mix_26, undefined, t53062->a, uint32_t(t53062->n)); keep(t53062); t53062r; }); double t_27146 = ({ double t53064 = ((num(time_27140) - (n3_27143 * num(get(q2_27141, NM(1604), SITE(33366))))) - 4.0); (t53064 - ({ Value t53063 = f3162(Value(2.0), seed2_27138, k_27142, n3_27143); (num(t53063) * ((num(get(q2_27141, NM(1604), SITE(33367))) - num(last3_27145)) - 8.0)); })); });
return (((t_27146 < 0.0) || less(Value(t_27146), last3_27145, 1)) ? null : made(SHAPE(493), {Value(n3_27143), Value(t_27146), last3_27145, Value((t_27146 / num(last3_27145))), r_27144}));
}
// lockAir 88328
Value f3215(Value K_27669) { Globals& G = *now_; 
for (Walk t54184(({ const Value t54185[] = {K_27669}; call(G.seen_2657, undefined, t54185, uint32_t(1)); })); t54184.next();) { Value q2_27670 = t54184.now();
{
Value S37_27671 = ({ const Value t54186[] = {get(K_27669, NM(101), SITE(34022)), q2_27670}; call(G.lockState_2493, undefined, t54186, uint32_t(2)); }); const Value t54187 = K_27669; needObject(t54187); Value f3_27672 = get(t54187, NM(166), SITE(34023)); Value dz_27673 = get(t54187, NM(257), SITE(34024)); Value time_27674 = get(t54187, NM(105), SITE(34025)); Value PX_27675 = get(t54187, NM(268), SITE(34026)); Value PY_27676 = get(t54187, NM(269), SITE(34027)); Value c2_27677 = get(t54187, NM(110), SITE(34028));
{ double i_27680 = 0.0;
for (; ({ double t54189 = i_27680; less(Value(t54189), get(q2_27670, NM(1566), SITE(34029)), 0); }); (i_27680 = (i_27680 + 1.0))) {
{
double d_27681 = std::fabs(num(({ Value t54190 = get(S37_27671, NM(768), SITE(34030)); element(t54190, i_27680); }))); Value p_27682 = ({ Value t54191 = get(S37_27671, NM(584), SITE(34031)); element(t54191, i_27680); }); double a2_27683 = ({ Value t54194 = ({ const Value t54192[] = {Value((d_27681 / 0.12))}; call(G.clamp_25, undefined, t54192, uint32_t(1)); }); (num(t54194) * num(({ const Value t54193[] = {p_27682, Value(0.01), Value(0.12)}; call(G.ease_28, undefined, t54193, uint32_t(3)); }))); }); Value w_27684 = (truthy(get(q2_27670, NM(91), SITE(34033))) ? Value(0.0) : ({ Value t54195 = get(S37_27671, NM(1572), SITE(34032)); element(t54195, i_27680); }));
if (((a2_27683 < 0.03) && less(w_27684, Value(0.03), 0))) {
continue;
}
{ double X_27685 = (std::ceil(((({ Value t54198 = ({ Value t54197 = get(q2_27670, NM(1565), SITE(34034)); element(t54197, i_27680); }); Jmax(num(t54198), num(get(K_27669, NM(99), SITE(34035)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t54201 = X_27685; (t54201 < (({ Value t54200 = ({ Value t54199 = get(q2_27670, NM(1565), SITE(34036)); element(t54199, (i_27680 + 1.0)); }); Jmin(num(t54200), num(get(K_27669, NM(100), SITE(34037)))); }) + 2.0)); }); (void)(X_27685 = (X_27685 + 6.0))) {
{
if ((({ double t54203 = X_27685; less(Value(t54203), add(({ Value t54202 = get(q2_27670, NM(1565), SITE(34038)); element(t54202, i_27680); }), Value(2.0)), 0); }) || ({ double t54205 = X_27685; (t54205 > (num(({ Value t54204 = get(q2_27670, NM(1565), SITE(34039)); element(t54204, (i_27680 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_27686 = 0.0;
for (; (e_27686 < 3.0); (e_27686 = (e_27686 + 1.0))) {
{
Value u_27687 = ({ double t54208 = (truthy(get(q2_27670, NM(91), SITE(34040))) ? 0.42 : 1.3); double t54209 = e_27686; f47(time_27674, t54208, t54209, Value(3.0), ({ const Value t54207[] = {Value(X_27685), Value(3.0)}; call(G.hash_29, undefined, t54207, uint32_t(2)); })); }); double z_27688 = (36.5 - (6.0 * Jmod(num(({ double t54211 = e_27686; add(Value(t54211), ({ const Value t54210[] = {Value(X_27685), Value(5.0)}; call(G.hash_29, undefined, t54210, uint32_t(2)); })); })), 1.0))); double m3_27689 = (num(f3_27672) / num(add(Value(z_27688), dz_27673))); bool top2_27690 = (double(i32((X_27685 / 6.0)) & i32(1.0)) == 0.0); double h4_27691 = (top2_27690 ? ({ double t54212 = (G.H3_2645 - 0.3); (t54212 - (2.6 * num(u_27687))); }) : (0.2 + (1.8 * num(u_27687))));
(void)({ const Value t54213[] = {K_27669, ({ const Value t54214[] = {Value(({ double t54216 = X_27685; (t54216 + (((num(({ const Value t54215[] = {Value(X_27685), Value(e_27686)}; call(G.hash_29, undefined, t54215, uint32_t(2)); })) - 0.5) * 3.0) * num(u_27687))); })), Value(z_27688)}; call(PX_27675, undefined, t54214, uint32_t(2)); }), ({ const Value t54217[] = {add(f3216(Value(X_27685), K_27669), Value(h4_27691)), Value(z_27688)}; call(PY_27676, undefined, t54217, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_27687))) * m3_27689)), (truthy(get(q2_27670, NM(91), SITE(34041))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t54218 = (truthy(get(q2_27670, NM(91), SITE(34042))) ? (0.34 * a2_27683) : (0.42 * num(w_27684))); (t54218 * std::sin((M_PI * Jmin(1.0, ((num(u_27687) * 1.1) + 0.08))))); }))}; call(G.glow2_2080, undefined, t54213, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_27670, NM(91), SITE(34043)))) {
{ double k_27692 = 0.0;
for (; ({ double t54220 = k_27692; less(Value(t54220), lengthOf(get(q2_27670, NM(1565), SITE(34044)), SITE(34045)), 0); }); (k_27692 = (k_27692 + 1.0))) {
{
Value l_27693 = (truthy(k_27692) ? ({ Value t54221 = get(S37_27671, NM(584), SITE(34046)); element(t54221, (k_27692 - 1.0)); }) : Value((less(get(q2_27670, NM(91), SITE(34047)), Value(0.0), 1) ? 0.0 : 1.0))); Value r_27694 = (({ double t54223 = k_27692; less(Value(t54223), get(q2_27670, NM(1566), SITE(34050)), 0); }) ? ({ Value t54222 = get(S37_27671, NM(584), SITE(34048)); element(t54222, k_27692); }) : Value((less(get(q2_27670, NM(91), SITE(34049)), Value(0.0), 1) ? 1.0 : 0.0))); double g_27695 = ({ double t54227 = ({ double t54225 = (num(l_27693) - num(r_27694)); (t54225 * Jmin(1.0, (num(({ Value t54224 = get(S37_27671, NM(94), SITE(34051)); element(t54224, k_27692); })) * 4.0))); }); (t54227 * (less(({ Value t54226 = get(S37_27671, NM(94), SITE(34052)); element(t54226, k_27692); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_27695) < 0.03)) {
continue;
}
Value X_27696 = ({ Value t54228 = get(q2_27670, NM(1565), SITE(34053)); element(t54228, k_27692); }); double dir_27697 = Jsign(g_27695);
if ((less(X_27696, Value((num(get(K_27669, NM(99), SITE(34054))) - 12.0)), 0) || less(X_27696, add(get(K_27669, NM(100), SITE(34055)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t54229 = c2_27677; invoke(t54229, NM(141), SITE(34056), nullptr, uint32_t(0)); });
{ double e_27698 = 0.0;
for (; (e_27698 < 14.0); (e_27698 = (e_27698 + 1.0))) {
{
const Value t54231 = listOf(f48(time_27674, Value(2.2), Value(e_27698), Value(29.0))); Value u_27699 = element(t54231, 0.0); Value r4_27700 = element(t54231, 1.0); double z_27701 = (29.0 + (8.0 * num(({ const Value t54232[] = {Value(e_27698), Value(7.0)}; call(G.hash_29, undefined, t54232, uint32_t(2)); })))); double h4_27702 = (0.3 + (4.0 * num(({ const Value t54233[] = {Value(1.0)}; call(r4_27700, undefined, t54233, uint32_t(1)); })))); Value x_27703 = add(X_27696, Value((dir_27697 * ((12.0 * num(u_27699)) - 3.0)))); double L3_27704 = (1.6 + (2.0 * num(({ const Value t54234[] = {Value(2.0)}; call(r4_27700, undefined, t54234, uint32_t(1)); }))));
(void)({ const Value t54235 = c2_27677; ({ const Value t54236[] = {({ const Value t54237[] = {x_27703, Value(z_27701)}; call(PX_27675, undefined, t54237, uint32_t(2)); }), ({ const Value t54238[] = {add(f3216(X_27696, K_27669), Value(h4_27702)), Value(z_27701)}; call(PY_27676, undefined, t54238, uint32_t(2)); })}; invoke(t54235, NM(148), SITE(34057), t54236, uint32_t(2)); }); });
(void)({ const Value t54239 = c2_27677; ({ const Value t54240[] = {({ const Value t54241[] = {add(x_27703, Value((dir_27697 * L3_27704))), Value(z_27701)}; call(PX_27675, undefined, t54241, uint32_t(2)); }), ({ const Value t54242[] = {add(f3216(X_27696, K_27669), Value(h4_27702)), Value(z_27701)}; call(PY_27676, undefined, t54242, uint32_t(2)); })}; invoke(t54239, NM(147), SITE(34058), t54240, uint32_t(2)); }); });
}
} }
(void)({ const Value t54246 = ({ const Value t54243 = K_27669; ({ const Value t54244[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t54245[] = {Value((std::fabs(g_27695) * 3.0))}; call(G.clamp_25, undefined, t54245, uint32_t(1)); }))))}; invoke(t54243, NM(198), SITE(34059), t54244, uint32_t(2)); }); }); set(c2_27677, NM(140), t54246, SITE(34060)); t54246; });
(void)({ const double t54247 = 1.2; set(c2_27677, NM(144), Value(t54247), SITE(34061)); t54247; });
(void)({ const Value t54248 = c2_27677; invoke(t54248, NM(145), SITE(34062), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// leg3 89275
Value f3237(Value q2_27819, Value B12_27806, Value x_27809, Value P14_27808) { 
(void)({ const Value t54541 = B12_27806; ({ const Value t54542[] = {listed({listed({listed({add(x_27809, Value((num(q2_27819) * 1.78))), Value(0.0)}), listed({add(x_27809, Value((num(q2_27819) * 1.8))), Value(1.5)}), listed({add(x_27809, Value((num(q2_27819) * 1.5))), Value(2.3)})}), listed({listed({add(x_27809, Value((num(q2_27819) * 1.8))), Value(1.5)}), listed({add(x_27809, Value((num(q2_27819) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B12_27806, NM(200), SITE(34238)))))), Value(1.0), ({ const Value t54543[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P14_27808, undefined, t54543, uint32_t(1)); })}; invoke(t54541, NM(213), SITE(34239), t54542, uint32_t(4)); }); });
(void)({ const Value t54544 = B12_27806; ({ const Value t54545[] = {Value((num(add(x_27809, Value((num(q2_27819) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t54546[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P14_27808, undefined, t54546, uint32_t(1)); })}; invoke(t54544, NM(235), SITE(34240), t54545, uint32_t(5)); }); });
return undefined;
}
// function 90038
Value w3277(const Call& c) { (void)c;   const Value c2_28131 = c.fn->held_()[0];  Value p_28148 = c[0]; Value e_28149 = c[1]; 
return ({ const Value t55226 = c2_28131; const Value t55227 = element(t55226, (truthy(e_28149) ? TX(89) : TX(90))); ({ const Value t55228[] = {element(p_28148, 0.0), element(p_28148, 1.0)}; call(t55227, t55226, t55228, uint32_t(2)); }); });
}
// function 91651
Value w3345(const Call& c) { (void)c;   Box* i_28644 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W8_28658 = num(c.fn->held_()[1]);  Value q2_28676 = c[0]; 
return Value((({ Value t56233 = get(q2_28676, NM(92), SITE(35312)); equal(t56233, i_28644->v); }) && less(get(q2_28676, NM(749), SITE(35313)), Value((W8_28658 - 0.01)), 3)));
}
// function 92643
Value w3454(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29431 = c.fn->held_()[0];  Value X_29440 = c[0]; 
return ({ const Value t58221[] = {K_29431, X_29440}; call(G.deckAt_2891, undefined, t58221, uint32_t(2)); });
}
// function 97768
Value w3608(const Call& c) { (void)c;   const double M7_30617 = num(c.fn->held_()[0]); const double wide4_30609 = num(c.fn->held_()[1]); const double h4_30608 = num(c.fn->held_()[2]); const Value put6_30612 = c.fn->held_()[3]; const Value q2_30613 = c.fn->held_()[4]; const Value side7_30607 = c.fn->held_()[5]; const double d0_30614 = num(c.fn->held_()[6]); const Value y02_30615 = c.fn->held_()[7]; const double lean5_30618 = num(c.fn->held_()[8]); const Value seed2_30610 = c.fn->held_()[9];  const Value t61167 = listOf(c[0]); Value u_30626 = element(t61167, 0.0); Value k_30627 = element(t61167, 1.0); Value e_30628 = c[1]; 
return ({ const Value t61168 = global(NM(136), SITE(37675)); ({ const Value t61169[] = {made(SHAPE(10), {Value(M7_30617)}), Value(function(w3609, "", 2, {Value(M7_30617), Value(wide4_30609), k_30627, e_30628, Value(h4_30608), u_30626, put6_30612, q2_30613, side7_30607, Value(d0_30614), y02_30615, Value(lean5_30618), seed2_30610}, 2))}; invoke(t61168, NM(80), SITE(37676), t61169, uint32_t(2)); }); });
}
// banks 97802
Value f3617(Value sc_30680, Value L3_30681, Value out9_30682, double S03_30683, Value len_30684, Value free4_30685) { Globals& G = *now_; 
if (!truthy(({ Value t61211 = G.PLOTS_3047; element(t61211, get(get(get(sc_30680, NM(30), SITE(37704)), NM(63), SITE(37705)), NM(1), SITE(37706))); }))) {
return undefined;
}
Value col_30686 = ({ const Value t61212 = sc_30680; ({ const Value t61213[] = {f699(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t61212, NM(253), SITE(37707), t61213, uint32_t(1)); }); }); Value low9_30687 = f699(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t61214(listed({Value((-1.0)), Value(1.0)})); t61214.next();) { Value side7_30688 = t61214.now();
{

{ double n3_30700 = 8.0;
for (; (n3_30700 <= 10.0); (n3_30700 = (n3_30700 + 1.0))) {
{
Value z0_30701 = ({ Value t61217 = ({ Value t61216 = G.Z4_3044; element(t61216, (n3_30700 + 1.0)); }); add(t61217, Value(((n3_30700 == 10.0) ? 4.0 : 0.0))); }); Value z1_30702 = ({ Value t61218 = G.Z4_3044; element(t61218, n3_30700); });
Value last3_30703 = null;
{ double X_30704 = (S03_30683 + 5.0);
for (; ({ double t61220 = X_30704; less(Value(t61220), add(Value(S03_30683), len_30684), 0); }); (void)(X_30704 = (X_30704 + 10.0))) {
{
Value r_30705 = ({ double t61221 = X_30704; f3591(sc_30680, Value(t61221), Value(n3_30700), side7_30688); });
if ((!truthy(r_30705) || !truthy(({ const Value t61222[] = {Value(X_30704), Value(4.0)}; call(free4_30685, undefined, t61222, uint32_t(2)); })))) {
{
(void)(last3_30703 = null);
continue;
}
}
{
Value a2_30706 = f3618(Value((X_30704 - 5.0)), z1_30702, sc_30680, out9_30682, side7_30688); Value b_30707 = f3618(Value((X_30704 + 5.0)), z1_30702, sc_30680, out9_30682, side7_30688);
if (truthy(({ const Value t61225 = ({ const Value t61223 = a2_30706; !truthy(t61223) ? t61223 : b_30707; }); !truthy(t61225) ? t61225 : Value((std::fabs(({ Value t61224 = get(a2_30706, NM(167), SITE(37708)); (num(t61224) - num(get(b_30707, NM(167), SITE(37709)))); })) < 3.0)); }))) {
{
(void)({ const Value t61226 = L3_30681; ({ const Value t61227[] = {({ const Value t61228 = a2_30706; ({ const Value t61229[] = {Value((num(get(a2_30706, NM(167), SITE(37710))) - 0.1)), Value((-0.5))}; invoke(t61228, NM(599), SITE(37711), t61229, uint32_t(2)); }); }), ({ const Value t61230 = b_30707; ({ const Value t61231[] = {Value((num(get(b_30707, NM(167), SITE(37712))) - 0.1)), Value((-0.5))}; invoke(t61230, NM(599), SITE(37713), t61231, uint32_t(2)); }); }), ({ const Value t61232 = b_30707; ({ const Value t61233[] = {add(get(b_30707, NM(167), SITE(37714)), Value(0.34)), Value(0.0)}; invoke(t61232, NM(599), SITE(37715), t61233, uint32_t(2)); }); }), ({ const Value t61234 = a2_30706; ({ const Value t61235[] = {add(get(a2_30706, NM(167), SITE(37716)), Value(0.34)), Value(0.0)}; invoke(t61234, NM(599), SITE(37717), t61235, uint32_t(2)); }); }), col_30686, Value(0.0)}; invoke(t61226, NM(1606), SITE(37718), t61227, uint32_t(6)); }); });
(void)({ const Value t61236 = L3_30681; ({ const Value t61237[] = {({ const Value t61238 = a2_30706; ({ const Value t61239[] = {add(get(a2_30706, NM(167), SITE(37719)), Value(0.34)), Value(0.0)}; invoke(t61238, NM(599), SITE(37720), t61239, uint32_t(2)); }); }), ({ const Value t61240 = b_30707; ({ const Value t61241[] = {add(get(b_30707, NM(167), SITE(37721)), Value(0.34)), Value(0.0)}; invoke(t61240, NM(599), SITE(37722), t61241, uint32_t(2)); }); }), ({ const Value t61242 = b_30707; ({ const Value t61243[] = {Value((num(get(b_30707, NM(167), SITE(37723))) - 0.1)), Value(0.5)}; invoke(t61242, NM(599), SITE(37724), t61243, uint32_t(2)); }); }), ({ const Value t61244 = a2_30706; ({ const Value t61245[] = {Value((num(get(a2_30706, NM(167), SITE(37725))) - 0.1)), Value(0.5)}; invoke(t61244, NM(599), SITE(37726), t61245, uint32_t(2)); }); }), low9_30687, Value(0.0)}; invoke(t61236, NM(1606), SITE(37727), t61237, uint32_t(6)); }); });
}
}
}
if ((!equal(last3_30703, null) && ({ Value t61246 = last3_30703; !equal(t61246, element(r_30705, 2.0)); }))) {
{
Value G15_30708 = element(r_30705, 2.0); double M7_30709 = 3.0;
{ double j_30710 = 0.0;
for (; (j_30710 < M7_30709); (j_30710 = (j_30710 + 1.0))) {
{
Value za_30711 = ({ const Value t61248[] = {z0_30701, z1_30702, Value((j_30710 / M7_30709))}; call(G.mix_26, undefined, t61248, uint32_t(3)); }); Value zb_30712 = ({ const Value t61249[] = {z0_30701, z1_30702, Value(((j_30710 + 1.0) / M7_30709))}; call(G.mix_26, undefined, t61249, uint32_t(3)); }); Value a2_30713 = f3618(Value((num(G15_30708) - 0.5)), za_30711, sc_30680, out9_30682, side7_30688); Value a22_30714 = f3618(add(G15_30708, Value(0.5)), za_30711, sc_30680, out9_30682, side7_30688); Value b_30715 = f3618(Value((num(G15_30708) - 0.5)), zb_30712, sc_30680, out9_30682, side7_30688); Value b2_30716 = f3618(add(G15_30708, Value(0.5)), zb_30712, sc_30680, out9_30682, side7_30688);
if (((((!truthy(a2_30713) || !truthy(b_30715)) || !truthy(a22_30714)) || !truthy(b2_30716)) || (std::fabs(({ Value t61250 = get(a2_30713, NM(167), SITE(37728)); (num(t61250) - num(get(b_30715, NM(167), SITE(37729)))); })) > 4.0))) {
continue;
}
(void)({ const Value t61251 = L3_30681; ({ const Value t61252[] = {({ const Value t61253 = a2_30713; ({ const Value t61254[] = {add(get(a2_30713, NM(167), SITE(37730)), Value(0.3)), Value(0.0)}; invoke(t61253, NM(599), SITE(37731), t61254, uint32_t(2)); }); }), ({ const Value t61255 = a22_30714; ({ const Value t61256[] = {add(get(a2_30713, NM(167), SITE(37732)), Value(0.3)), Value(0.0)}; invoke(t61255, NM(599), SITE(37733), t61256, uint32_t(2)); }); }), ({ const Value t61257 = b2_30716; ({ const Value t61258[] = {add(get(b_30715, NM(167), SITE(37734)), Value(0.3)), Value(0.0)}; invoke(t61257, NM(599), SITE(37735), t61258, uint32_t(2)); }); }), ({ const Value t61259 = b_30715; ({ const Value t61260[] = {add(get(b_30715, NM(167), SITE(37736)), Value(0.3)), Value(0.0)}; invoke(t61259, NM(599), SITE(37737), t61260, uint32_t(2)); }); }), col_30686, Value(0.0)}; invoke(t61251, NM(1606), SITE(37738), t61252, uint32_t(6)); }); });
Value u_30717 = f3618(Value((num(G15_30708) - 0.5)), za_30711, sc_30680, out9_30682, side7_30688); Value v_30718 = f3618(Value((num(G15_30708) - 0.5)), zb_30712, sc_30680, out9_30682, side7_30688);
(void)({ const Value t61261 = L3_30681; ({ const Value t61262[] = {({ const Value t61263 = u_30717; ({ const Value t61264[] = {Value((num(get(a2_30713, NM(167), SITE(37739))) - 0.1)), Value(0.0)}; invoke(t61263, NM(599), SITE(37740), t61264, uint32_t(2)); }); }), ({ const Value t61265 = u_30717; ({ const Value t61266[] = {add(get(a2_30713, NM(167), SITE(37741)), Value(0.3)), Value(0.0)}; invoke(t61265, NM(599), SITE(37742), t61266, uint32_t(2)); }); }), ({ const Value t61267 = v_30718; ({ const Value t61268[] = {add(get(b_30715, NM(167), SITE(37743)), Value(0.3)), Value(0.0)}; invoke(t61267, NM(599), SITE(37744), t61268, uint32_t(2)); }); }), ({ const Value t61269 = v_30718; ({ const Value t61270[] = {Value((num(get(b_30715, NM(167), SITE(37745))) - 0.1)), Value(0.0)}; invoke(t61269, NM(599), SITE(37746), t61270, uint32_t(2)); }); }), low9_30687, Value(0.0)}; invoke(t61261, NM(1606), SITE(37747), t61262, uint32_t(6)); }); });
}
} }
}
}
(void)(last3_30703 = element(r_30705, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// line8 101425
Value f3781(Value p_31838, Value wide4_31839, Value f3_31840, Value shut3_31841, double step4_31752, double S03_31747, Value S110_31748, Value V3_31751, Value P14_31745, Value at14_31746) { Globals& G = *now_; 
Value l_31842 = Value(array());
for (Walk t62929(({ const Value t62931 = p_31838; invoke(t62931, NM(3), SITE(38486), nullptr, uint32_t(0)); })); t62929.next();) { const Value t62930 = listOf(t62929.now()); Value i_31847 = element(t62930, 0.0); Value q2_31848 = element(t62930, 1.0);
{
if (truthy(i_31847)) {
{
Value r_31849 = element(p_31838, (num(i_31847) - 1.0)); double d_31850 = ({ Value t62932 = element(q2_31848, 0.0); (num(t62932) - num(element(r_31849, 0.0))); }); Value n3_31851 = ({ const Value t62933[] = {Value(1.0), ({ const Value t62934[] = {Value((std::fabs(d_31850) / step4_31752))}; call(G.ceil_3166, undefined, t62934, uint32_t(1)); }), Value(((std::fabs(({ Value t62935 = element(q2_31848, 1.0); (num(t62935) - num(element(r_31849, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_3164, undefined, t62933, uint32_t(3)); });
{ double k_31852 = 1.0;
for (; less(Value(k_31852), n3_31851, 0); (k_31852 = (k_31852 + 1.0))) {
(void)({ const Value t62937 = l_31842; ({ const Value t62938[] = {listed({({ Value t62939 = element(r_31849, 0.0); add(t62939, Value(((d_31850 * k_31852) / num(n3_31851)))); }), ({ Value t62942 = element(r_31849, 1.0); add(t62942, Value((({ double t62941 = ({ Value t62940 = element(q2_31848, 1.0); (num(t62940) - num(element(r_31849, 1.0))); }); (t62941 * k_31852); }) / num(n3_31851)))); })})}; invoke(t62937, NM(5), SITE(38487), t62938, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t62943 = l_31842; ({ const Value t62944[] = {q2_31848}; invoke(t62943, NM(5), SITE(38488), t62944, uint32_t(1)); }); });
}
}
if (truthy(shut3_31841)) {
(void)({ const Value t62945 = l_31842; ({ const Value t62946[] = {element(l_31842, 0.0)}; invoke(t62945, NM(5), SITE(38489), t62946, uint32_t(1)); }); });
}
Value c2_31843 = f3769(f3_31840, undefined); Value N8_31844 = lengthOf(l_31842, SITE(38490)); Value X_31845 = ({ const Value t62947 = l_31842; ({ const Value t62948[] = {Value(function(w3782, "", 1, {Value(S03_31747), S110_31748, P14_31745, Value(step4_31752), at14_31746}, 2))}; invoke(t62947, NM(41), SITE(38491), t62948, uint32_t(1)); }); });
{ Box* i_31861 = box(Value(1.0));
for (bool t62949 = false;; t62949 = true) { if (t62949) { i_31861 = box(i_31861->v); (i_31861->v = Value((num(i_31861->v) + 1.0)));
 } if (!less(i_31861->v, N8_31844, 0)) break;
{
Value a2_31862 = element(X_31845, (num(i_31861->v) - 1.0)); Value b_31863 = element(X_31845, i_31861->v); Value n3_31864 = ({ double t62950 = (num(i_31861->v) - 1.0); f3783(t62950, num(i_31861->v), X_31845); });
if (!truthy(n3_31864)) {
continue;
}
Value p2_31866 = f3784((num(i_31861->v) - 1.0), N8_31844, i_31861, n3_31864, X_31845); Value q2_31867 = f3784(num(i_31861->v), N8_31844, i_31861, n3_31864, X_31845); double h4_31868 = (num(wide4_31839) / 2.0);
for (Walk t62951(listed({listed({a2_31862, p2_31866, Value((-1.0))}), listed({a2_31862, p2_31866, Value(1.0)}), listed({b_31863, q2_31867, Value(1.0)}), listed({a2_31862, p2_31866, Value((-1.0))}), listed({b_31863, q2_31867, Value(1.0)}), listed({b_31863, q2_31867, Value((-1.0))})})); t62951.next();) { const Value t62952 = listOf(t62951.now()); Value v_31874 = element(t62952, 0.0); Value m3_31875 = element(t62952, 1.0); Value e_31876 = element(t62952, 2.0);
(void)({ double t62953 = (num(element(m3_31875, 0.0)) * num(e_31876)); double t62954 = (num(element(m3_31875, 1.0)) * num(e_31876)); f3768(v_31874, t62953, t62954, (h4_31868 * (less(e_31876, Value(0.0), 0) ? (-1.0) : 1.0)), c2_31843, V3_31751); });
}
}
} }
return undefined;
}
// topAt2 103272
Value f3812(double x_32132, Value l_32106) { Globals& G = *now_; 
Value y_32133 = Value(0.0); Value s2_32134 = null;
for (Walk t63638(l_32106); t63638.next();) { Value q2_32135 = t63638.now();
{
if (((x_32132 < (num(get(q2_32135, NM(304), SITE(39002))) - 0.05)) || less(Value(x_32132), add(get(q2_32135, NM(610), SITE(39003)), Value(0.05)), 1))) {
continue;
}
Value a2_32136 = ({ const Value t63639[] = {get(q2_32135, NM(584), SITE(39004)), Value(0.0)}; call(G.span5_3234, undefined, t63639, uint32_t(2)); }); Value t_32137 = (truthy(({ const Value t63641 = ({ const Value t63640 = get(q2_32135, NM(217), SITE(39008)); !truthy(t63640) ? t63640 : Value(less(Value(x_32132), get(get(q2_32135, NM(217), SITE(39009)), NM(304), SITE(39010)), 1)); }); !truthy(t63641) ? t63641 : Value(less(Value(x_32132), get(get(q2_32135, NM(217), SITE(39011)), NM(610), SITE(39012)), 0)); })) ? get(get(q2_32135, NM(217), SITE(39005)), NM(612), SITE(39006)) : get(q2_32135, NM(612), SITE(39007)));
(void)({ a2_32136; undefined; });
if (less(t_32137, y_32133, 1)) {
{
(void)(y_32133 = t_32137);
(void)(s2_32134 = q2_32135);
}
}
}
}
return listed({y_32133, s2_32134});
}
// rest2 103506
Value f3831(Value s2_32231) { Globals& G = *now_; 
Value u_32232 = get(s2_32231, NM(1272), SITE(39277));
if ((equal(get(u_32232, NM(1686), SITE(39278)), TX(2400)) && !truthy(get(u_32232, NM(162), SITE(39279))))) {
(void)f3831(u_32232);
}
(void)({ const bool t63868 = true; set(s2_32231, NM(162), Value(t63868), SITE(39280)); t63868; });
bool small10_32233 = (less(get(s2_32231, NM(30), SITE(39281)), Value(1.7), 0) && !truthy(get(s2_32231, NM(217), SITE(39282)))); Value mid6_32234 = ({ Value t63869 = get(u_32232, NM(76), SITE(39283)); add(t63869, Value((num(get(u_32232, NM(842), SITE(39284))) / 2.0))); });
if (small10_32233) {
{
(void)({ const double t63870 = Jmin(num(get(s2_32231, NM(30), SITE(39285))), 1.2); set(s2_32231, NM(842), Value(t63870), SITE(39286)); t63870; });
(void)({ const Value t63876 = ({ const Value t63871[] = {({ const Value t63872[] = {u_32232, Value(({ Value t63873 = add(get(s2_32231, NM(611), SITE(39287)), Value(0.3)); Jmin(num(t63873), num((truthy(get(u_32232, NM(217), SITE(39290))) ? get(get(u_32232, NM(217), SITE(39288)), NM(612), SITE(39289)) : Value(0.0)))); }))}; call(G.lean2_3246, undefined, t63872, uint32_t(2)); }), get(u_32232, NM(76), SITE(39291)), Value(({ Value t63875 = ({ Value t63874 = get(u_32232, NM(76), SITE(39292)); add(t63874, get(u_32232, NM(842), SITE(39293))); }); (num(t63875) - num(get(s2_32231, NM(842), SITE(39294)))); }))}; call(G.clamp_25, undefined, t63871, uint32_t(3)); }); set(s2_32231, NM(76), t63876, SITE(39295)); t63876; });
if (truthy(({ const Value t63878 = get(u_32232, NM(217), SITE(39296)); !truthy(t63878) ? t63878 : Value(({ Value t63877 = get(s2_32231, NM(611), SITE(39297)); less(t63877, Value((num(get(get(u_32232, NM(217), SITE(39298)), NM(612), SITE(39299))) - 0.8)), 1); })); }))) {
(void)({ const double t63879 = (num(mid6_32234) - (num(get(s2_32231, NM(842), SITE(39300))) / 2.0)); set(s2_32231, NM(76), Value(t63879), SITE(39301)); t63879; });
}
if (!truthy(get(u_32232, NM(217), SITE(39302)))) {
(void)({ const double t63880 = (num(mid6_32234) - (num(get(s2_32231, NM(842), SITE(39303))) / 2.0)); set(s2_32231, NM(76), Value(t63880), SITE(39304)); t63880; });
}
return undefined;
}
}
if (truthy(({ const Value t63885 = ({ const Value t63884 = ({ const Value t63882 = get(u_32232, NM(217), SITE(39305)); !truthy(t63882) ? t63882 : Value(({ Value t63881 = get(s2_32231, NM(611), SITE(39306)); less(t63881, Value((num(get(get(u_32232, NM(217), SITE(39307)), NM(612), SITE(39308))) - 0.3)), 0); })); }); !truthy(t63884) ? t63884 : Value(({ Value t63883 = get(s2_32231, NM(30), SITE(39309)); less(t63883, Value((0.7 * num(get(u_32232, NM(30), SITE(39310))))), 0); })); }); !truthy(t63885) ? t63885 : Value(!equal(get(get(u_32232, NM(217), SITE(39311)), NM(9), SITE(39312)), TX(1839))); }))) {
{
(void)({ const double t63888 = ({ Value t63887 = get(u_32232, NM(76), SITE(39313)); Jmax(num(t63887), num(({ const Value t63886[] = {u_32232, get(s2_32231, NM(611), SITE(39314))}; call(G.lean2_3246, undefined, t63886, uint32_t(2)); }))); }); set(s2_32231, NM(76), Value(t63888), SITE(39315)); t63888; });
(void)({ const double t63889 = Jmax(0.5, (num(mid6_32234) - num(get(s2_32231, NM(76), SITE(39316))))); set(s2_32231, NM(842), Value(t63889), SITE(39317)); t63889; });
(void)({ const bool t63890 = true; set(s2_32231, NM(1692), Value(t63890), SITE(39318)); t63890; });
return undefined;
}
}
if (({ Value t63891 = get(s2_32231, NM(30), SITE(39319)); less(t63891, Value((0.82 * num(get(u_32232, NM(30), SITE(39320))))), 0); })) {
{
(void)({ const double t63894 = ({ Value t63893 = get(s2_32231, NM(842), SITE(39321)); Jmin(num(t63893), ({ Value t63892 = get(u_32232, NM(842), SITE(39322)); (num(t63892) * (less(get(s2_32231, NM(30), SITE(39323)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_32231, NM(842), Value(t63894), SITE(39324)); t63894; });
(void)({ const double t63895 = (num(mid6_32234) - (num(get(s2_32231, NM(842), SITE(39325))) / 2.0)); set(s2_32231, NM(76), Value(t63895), SITE(39326)); t63895; });
}
} else {
{
(void)({ const Value t63896 = get(u_32232, NM(842), SITE(39327)); set(s2_32231, NM(842), t63896, SITE(39328)); t63896; });
(void)({ const Value t63897 = get(u_32232, NM(76), SITE(39329)); set(s2_32231, NM(76), t63897, SITE(39330)); t63897; });
}
}
return undefined;
}
// function 103695
Value w3842(const Call& c) { (void)c;     Value q2_32283 = c[0]; 
return element(q2_32283, 0.0);
}
// flat10 103941
Value f3914(Value q2_32628) { 
return (truthy(get(q2_32628, NM(200), SITE(39852))) ? get(get(q2_32628, NM(200), SITE(39842)), NM(168), SITE(39843)) : listed({listed({get(get(q2_32628, NM(64), SITE(39844)), NM(304), SITE(39845)), get(get(q2_32628, NM(64), SITE(39846)), NM(611), SITE(39847)), get(get(q2_32628, NM(64), SITE(39848)), NM(610), SITE(39849)), get(get(q2_32628, NM(64), SITE(39850)), NM(612), SITE(39851))})}));
}
// of3 104186
Value f3941(Value s2_32791) { 
Value u_32792 = s2_32791;
while (truthy(get(u_32792, NM(1272), SITE(40051)))) {
(void)(u_32792 = get(u_32792, NM(1272), SITE(40052)));
}
return get(u_32792, NM(1699), SITE(40053));
}
// function 104208
Value w3944(const Call& c) { (void)c;     Value s2_32841 = c[0]; 
return ({ Value t64861 = get(s2_32841, NM(76), SITE(40137)); add(t64861, get(s2_32841, NM(842), SITE(40138))); });
}
// dl 104217
double f3946(Value x_32845, Value b_32846, double sn_32812, Value sg_32802, double cs2_32811) { 
return ({ double t64863 = (num(x_32845) * sn_32812); (t64863 + (num((less(sg_32802, Value(0.0), 0) ? Value((-num(b_32846))) : b_32846)) * cs2_32811)); });
}
// P14 105733
Value f4067(Value e_33626, double i_33627, Value A3_33611, double X_33616) { Globals& G = *now_; 
return ({ const Value t66315 = get(A3_33611, NM(1416), SITE(41034)); ({ const Value t66316[] = {Value(X_33616), add(Value(G.MID2_3336), e_33626), ({ const Value t66317[] = {Value(i_33627)}; call(G.ROW5_3332, undefined, t66317, uint32_t(1)); })}; invoke(t66315, NM(807), SITE(41035), t66316, uint32_t(3)); }); });
}
// px3 108408
double f4185(Value x_34328, double y_34329, Value high4_34298, Value S37_34297) { Globals& G = *now_; 
return (num(({ double t67484 = (num(({ const Value t67482[] = {Value(Jround(y_34329)), Value(0.0), Value((num(high4_34298) - 1.0))}; call(G.clamp_25, undefined, t67482, uint32_t(3)); })) * num(S37_34297)); add(Value(t67484), ({ const Value t67483[] = {Value(Jround(num(x_34328))), Value(0.0), Value((num(S37_34297) - 1.0))}; call(G.clamp_25, undefined, t67483, uint32_t(3)); })); })) * 4.0);
}
// topH 108864
Value w4268(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_34742 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_34743 = num(c.fn->held_()[1]); const double zH_34644 = num(c.fn->held_()[2]); const Value Ol_34633 = c.fn->held_()[3]; Box* a2_34744 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_34770 = c[0]; 
double v_34771 = (num(z_34770) - num(z0_34742->v));
if (((v_34771 >= n3_34743) || less(z_34770, Value((zH_34644 - 6.0)), 0))) {
return null;
}
if ((v_34771 <= 0.0)) {
return ({ const Value t68451 = Ol_34633; ({ const Value t68452[] = {z_34770}; invoke(t68451, NM(813), SITE(42360), t68452, uint32_t(1)); }); });
}
double i_34772 = std::floor(v_34771);
return ({ const Value t68453[] = {element(a2_34744->v, i_34772), element(a2_34744->v, (i_34772 + 1.0)), Value((v_34771 - i_34772))}; call(G.mix_26, undefined, t68453, uint32_t(3)); });
}
// f3 108976
Value w4295(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// us_ 109001
Value f4301(Value i_34956, Value ring6_34846) { 
return element(element(element(ring6_34846, i_34956), 0.0), 2.0);
}
// function 109129
Value w4336(const Call& c) { (void)c;     Value p_35092 = c[0]; Value q2_35093 = c[1]; 
return ((!truthy(p_35092) || ({ Value t68758 = element(q2_35093, 0.0); less(t68758, element(p_35092, 0.0), 1); })) ? q2_35093 : p_35092);
}
// Q 109174
Value f4347(Value q2_35175, double k_35176, Value n4_35177, Value put6_34663, Value V3_34662, Value len_34625) { 
for (Walk t68795(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t68795.next();) { Value i_35178 = t68795.now();
(void)({ Value t68796 = element(q2_35175, i_35178); f4275(t68796, listed({Value(0.0), Value(0.0)}), Value(k_35176), Value(0.0), n4_35177, V3_34662, len_34625); });
}
return undefined;
}
// function 110158
Value w4417(const Call& c) { (void)c;   const Value q2_35518 = c.fn->held_()[0]; const Value P14_35526 = c.fn->held_()[1];   
return ({ Value t69315; t69315 = ({ const Value t69316 = q2_35518; const Value t69317 = get(t69316, NM(625), SITE(42743)); if (t69317.none()) goto L69314; ({ const Value t69318[] = {P14_35526}; call(t69317, t69316, t69318, uint32_t(1)); }); }); L69314: t69315; });
}
// portrait2 137452
Value f4569(Value el2_36484, Value i_36485, Value o_36486) { Globals& G = *now_; if (missing(o_36486)) o_36486 = Value(object()); 
Value out9_36487 = element(G.OUT2_1423, i_36485);
if (truthy(({ const Value t71338 = out9_36487; !truthy(t71338) ? t71338 : Value(!truthy(call(G.ready4_1431, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t71339 = call(G.fetchOut_1427, undefined, nullptr, uint32_t(0)); ({ const Value t71340[] = {Value(function(w4570, "", 0, {el2_36484, o_36486, i_36485}, 2))}; invoke(t71339, NM(1201), SITE(43791), t71340, uint32_t(1)); }); });
}
Value r_36488 = ({ const Value t71341 = el2_36484; invoke(t71341, NM(36), SITE(43792), nullptr, uint32_t(0)); }); double d_36489 = Jmin(3.0, num(({ const Value t71342 = global(NM(1094), SITE(43793)); truthy(t71342) ? t71342 : Value(1.0); }))); Value w_36490 = get(r_36488, NM(51), SITE(43794)); Value h4_36491 = get(r_36488, NM(344), SITE(43795));
if ((!truthy(w_36490) || !truthy(h4_36491))) {
return undefined;
}
(void)({ const double t71343 = Jround((num(w_36490) * d_36489)); set(el2_36484, NM(51), Value(t71343), SITE(43796)); t71343; });
(void)({ const double t71344 = Jround((num(h4_36491) * d_36489)); set(el2_36484, NM(344), Value(t71344), SITE(43797)); t71344; });
Value x_36492 = ({ const Value t71345 = el2_36484; ({ const Value t71346[] = {TX(311)}; invoke(t71345, NM(605), SITE(43798), t71346, uint32_t(1)); }); }); Value a2_36493 = element(G.ART_1168, i_36485); Value q2_36494 = ({ Value t71352 = ({ const Value t71347 = get(a2_36493, NM(1799), SITE(43799)); !t71347.none() ? t71347 : get(a2_36493, NM(512), SITE(43800)); }); add(t71352, ({ const Value t71351 = ({ Value t71349; t71349 = ({ const Value t71350 = out9_36487; if (t71350.none()) goto L71348; element(t71350, 2.0); }); L71348: t71349; }); truthy(t71351) ? t71351 : Value(0.0); })); }); double l_36495 = ({ Value t71362 = ({ const Value t71353 = global(NM(39), SITE(43801)); ({ Arr* t71354 = array(2); t71354->push(({ const Value t71355 = get(a2_36493, NM(1801), SITE(43802)); !t71355.none() ? t71355 : get(a2_36493, NM(514), SITE(43803)); })); spread(t71354, ({ const Value t71356 = get(a2_36493, NM(1031), SITE(43804)); ({ const Value t71357[] = {Value(function(w4572, "", 1, {}, 2))}; invoke(t71356, NM(41), SITE(43805), t71357, uint32_t(1)); }); })); const Value t71354r = invoke(t71353, NM(259), SITE(43806), t71354->a, uint32_t(t71354->n)); keep(t71354); t71354r; }); }); (num(t71362) - num(({ const Value t71361 = ({ Value t71359; t71359 = ({ const Value t71360 = out9_36487; if (t71360.none()) goto L71358; element(t71360, 1.0); }); L71358: t71359; }); truthy(t71361) ? t71361 : Value(0.0); }))); }); double tall_36496 = ({ double t71369 = ({ Value t71364 = get(a2_36493, NM(344), SITE(43807)); (num(t71364) * (({ Value t71363 = get(a2_36493, NM(38), SITE(43808)); less(t71363, get(a2_36493, NM(344), SITE(43809)), 1); }) ? 1.1 : 1.03)); }); Jmax(t71369, (truthy(get(a2_36493, NM(909), SITE(43818))) ? ({ double t71368 = ({ double t71367 = ({ Value t71365 = get(get(a2_36493, NM(909), SITE(43810)), NM(33), SITE(43811)); (num(t71365) * std::cos(num(get(a2_36493, NM(748), SITE(43812))))); }); (t71367 + ({ Value t71366 = get(get(a2_36493, NM(909), SITE(43813)), NM(0), SITE(43814)); (num(t71366) * std::sin(num(get(a2_36493, NM(748), SITE(43815))))); })); }); (t71368 + (num(get(get(a2_36493, NM(909), SITE(43816)), NM(108), SITE(43817))) * 1.02)); }) : 0.0)); }); double k_36497 = ({ Value t71374 = ({ const Value t71370 = get(o_36486, NM(117), SITE(43819)); truthy(t71370) ? t71370 : Value(1000000000.0); }); double t71375 = ({ double t71371 = (truthy(get(o_36486, NM(1016), SITE(43820))) ? (num(w_36490) * 0.95) : (num(w_36490) - 4.0)); (t71371 / (num(q2_36494) - l_36495)); }); Jmin(Jmin(num(t71374), t71375), (({ double t71373 = (num(h4_36491) - 1.5); (t71373 - num(({ const Value t71372 = get(o_36486, NM(402), SITE(43821)); truthy(t71372) ? t71372 : Value(1.5); }))); }) / tall_36496)); });
(void)({ const Value t71376 = x_36492; ({ const Value t71377[] = {Value(d_36489), Value(d_36489)}; invoke(t71376, NM(137), SITE(43822), t71377, uint32_t(2)); }); });
double X_36498 = (((num(w_36490) - ((num(q2_36494) - l_36495) * k_36497)) / 2.0) - (l_36495 * k_36497)); double Y_36499 = (num(h4_36491) - num(({ const Value t71378 = get(o_36486, NM(402), SITE(43823)); truthy(t71378) ? t71378 : Value(1.5); }))); Value opt_36500 = made(SHAPE(664), {get(o_36486, NM(204), SITE(43824)), get(o_36486, NM(1069), SITE(43825)), Value(false), ({ const Value t71380 = get(o_36486, NM(237), SITE(43826)); truthy(t71380) ? t71380 : ({ const Value t71379[] = {i_36485}; call(G.worn_1127, undefined, t71379, uint32_t(1)); }); }), Value(!!truthy(get(o_36486, NM(1016), SITE(43827)))), Value(less(({ const Value t71381 = get(o_36486, NM(117), SITE(43828)); truthy(t71381) ? t71381 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t71382 = get(o_36486, NM(117), SITE(43829)); truthy(t71382) ? t71382 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_36486, NM(1016), SITE(43830)))) {
(void)f4567(x_36492, i_36485, X_36498, Y_36499, k_36497, w_36490, d_36489, opt_36500, get(o_36486, NM(402), SITE(43831)));
}
if (truthy(out9_36487)) {
(void)f1737(x_36492, i_36485, Value(X_36498), Value(Y_36499), Value(k_36497), made(SHAPE(662), {({ Value t71384; t71384 = ({ const Value t71387 = ({ const Value t71386 = get(o_36486, NM(237), SITE(43832)); truthy(t71386) ? t71386 : ({ const Value t71385[] = {i_36485}; call(G.worn_1127, undefined, t71385, uint32_t(1)); }); }); if (t71387.none()) goto L71383; get(t71387, NM(110), SITE(43833)); }); L71383: t71384; })}));
}
(void)f1587(x_36492, i_36485, Value(X_36498), Value(Y_36499), Value(k_36497), opt_36500);
return made(SHAPE(665), {x_36492, Value(k_36497), w_36490, h4_36491, a2_36493, q2_36494, Value(l_36495)});
}
// idle 146230
Value w4714(const Call& c) { (void)c;   const Value free4_36772 = c.fn->held_()[0]; Box* own8_36747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_36743 = c.fn->held_()[2]; Box* ready7_36748 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_36802 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_36746 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_36739 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_37102 = c[0]; Value id_37103 = c[1]; 
(void)({ const Value t72660[] = {s2_37102}; call(free4_36772, undefined, t72660, uint32_t(1)); });
Value c2_37104 = ({ const Value t72661[] = {s2_37102, id_37103}; call(own8_36747->v, undefined, t72661, uint32_t(2)); });
(void)({ const Value t72662[] = {({ const Value t72667 = ({ Value t72664; t72664 = ({ const Value t72665 = c2_37104; if (t72665.none()) goto L72663; get(t72665, NM(1878), SITE(44994)); }); L72663: t72664; }); !truthy(t72667) ? t72667 : ({ const Value t72666[] = {s2_37102, c2_37104}; call(ready7_36748->v, undefined, t72666, uint32_t(2)); }); }), TX(2848)}; call(need3_36743, undefined, t72662, uint32_t(2)); });
(void)f4629(s2_37102, c2_37104, TX(2807), stamp3_36746, note2_36739);
return undefined;
}
// begin4 147418
Value f4744(Value s2_37187, Box* CATCH_37157, Value D9_37152, Box* SPARE_37159, Box* TELL_37158, Box* FIXED_37160) { 
if (truthy(get(s2_37187, NM(1934), SITE(45139)))) {
return undefined;
}
bool early2_37188 = less(get(s2_37187, NM(1849), SITE(45140)), CATCH_37157->v, 2);
(void)({ const Value t72806 = made(SHAPE(722), {Value((({ Value t72805 = (early2_37188 ? Value((num(get(s2_37187, NM(374), SITE(45141))) - 1.0)) : get(s2_37187, NM(374), SITE(45142))); (num(t72805) * num(get(D9_37152, NM(1946), SITE(45143)))); }) + 1.0)), Value(object()), Value(object()), TX(26), Value(0.0), Value(array()), TX(26), Value(object())}); set(s2_37187, NM(1934), t72806, SITE(45144)); t72806; });
if ((early2_37188 && less(get(s2_37187, NM(1849), SITE(45145)), Value(1.0), 1))) {
{
const Value t72807 = f4742(get(s2_37187, NM(1849), SITE(45146)), SPARE_37159, TELL_37158, FIXED_37160); needObject(t72807); Value plan8_37189 = get(t72807, NM(424), SITE(45147)); Value gone2_37190 = get(t72807, NM(910), SITE(45148));
(void)({ const Value t72808 = plan8_37189; set(get(s2_37187, NM(1934), SITE(45149)), NM(424), t72808, SITE(45150)); t72808; });
for (Walk t72809(gone2_37190); t72809.next();) { Value id_37191 = t72809.now();
(void)({ const Value t72810 = TX(26); put(get(get(s2_37187, NM(1934), SITE(45151)), NM(1851), SITE(45152)), id_37191, t72810); t72810; });
}
if (truthy(({ const Value t72811 = gone2_37190; ({ const Value t72812[] = {TX(2875)}; invoke(t72811, NM(249), SITE(45153), t72812, uint32_t(1)); }); }))) {
(void)({ const double t72813 = 0.0; set(get(get(s2_37187, NM(1934), SITE(45154)), NM(166), SITE(45155)), NM(239), Value(t72813), SITE(45156)); t72813; });
}
}
}
if (!early2_37188) {
{
(void)({ const Value t72814 = D9_37152; ({ const Value t72815[] = {s2_37187, TX(2881)}; invoke(t72814, NM(456), SITE(45157), t72815, uint32_t(2)); }); });
}
}
return undefined;
}
Value w4744(const Call& c) { (void)c; Box* CATCH_37157 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_37152 = c.fn->held_()[1]; Box* SPARE_37159 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_37158 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_37160 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f4744(c[0], CATCH_37157, D9_37152, SPARE_37159, TELL_37158, FIXED_37160)); }
// weekStart 148294
Value f4843(Value s2_37537) { Globals& G = *now_; 
(void)({ const Value t73847 = G.TALE_4633; ({ const Value t73848[] = {s2_37537}; invoke(t73847, NM(1849), SITE(46051), t73848, uint32_t(1)); }); });
(void)({ const double t73849 = G.EVENINGS_4396; set(s2_37537, NM(1908), Value(t73849), SITE(46052)); t73849; });
(void)({ const double t73850 = 0.0; set(s2_37537, NM(1974), Value(t73850), SITE(46053)); t73850; });
(void)({ const bool t73852 = ({ const bool t73851 = false; set(s2_37537, NM(1976), Value(t73851), SITE(46054)); t73851; }); set(s2_37537, NM(1975), Value(t73852), SITE(46055)); t73852; });
Value now4_37538 = ({ const Value t73853[] = {s2_37537}; call(G.stamp2_4502, undefined, t73853, uint32_t(1)); }); Value t_37539 = ({ const Value t73854[] = {s2_37537}; call(G.tier_4550, undefined, t73854, uint32_t(1)); });
for (Walk t73855(get(s2_37537, NM(1376), SITE(46056))); t73855.next();) { Value c2_37543 = t73855.now();
if (truthy(({ const Value t73856 = get(c2_37543, NM(906), SITE(46057)); !truthy(t73856) ? t73856 : Value(less(get(c2_37543, NM(906), SITE(46058)), now4_37538, 2)); }))) {
{
(void)({ const double t73857 = 0.0; set(c2_37543, NM(906), Value(t73857), SITE(46059)); t73857; });
if (truthy(get(c2_37543, NM(1826), SITE(46060)))) {
{
(void)({ const Value t73858[] = {s2_37537, get(c2_37543, NM(1826), SITE(46061))}; call(G.note_4468, undefined, t73858, uint32_t(2)); });
(void)({ const Value t73859 = null; set(c2_37543, NM(1826), t73859, SITE(46062)); t73859; });
}
}
}
}
}
(void)({ const Value t73862 = ({ const Value t73860 = get(s2_37537, NM(1699), SITE(46063)); ({ const Value t73861[] = {Value(function(w4844, "", 1, {now4_37538}, 2))}; invoke(t73860, NM(4), SITE(46064), t73861, uint32_t(1)); }); }); set(s2_37537, NM(1699), t73862, SITE(46065)); t73862; });
Value can5_37540 = ({ const Value t73867 = ({ const Value t73865 = ({ const Value t73863 = global(NM(2), SITE(46066)); ({ const Value t73864[] = {G.CARS4_4412}; invoke(t73863, NM(421), SITE(46067), t73864, uint32_t(1)); }); }); ({ const Value t73866[] = {Value(function(w4845, "", 1, {t_37539}, 2))}; invoke(t73865, NM(4), SITE(46068), t73866, uint32_t(1)); }); }); ({ const Value t73868[] = {global(NM(1025), SITE(46069))}; invoke(t73867, NM(41), SITE(46070), t73868, uint32_t(1)); }); });
double guard2_37541 = 0.0;
while ((less(lengthOf(get(s2_37537, NM(1699), SITE(46071)), SITE(46072)), Value(5.0), 0) && (({ const double t73869 = guard2_37541; guard2_37541 = (t73869 + 1.0); t73869; }) < 20.0))) {
{
Box* i_37546 = box(({ const Value t73870[] = {s2_37537, can5_37540}; call(G.pick4_4406, undefined, t73870, uint32_t(2)); }));
if (truthy(({ const Value t73871[] = {s2_37537, Value(0.45)}; call(G.hit_4408, undefined, t73871, uint32_t(2)); }))) {
(void)(i_37546->v = ({ const Value t73872[] = {s2_37537, ({ const Value t73873 = can5_37540; ({ const Value t73874[] = {Value(function(w4846, "", 1, {t_37539}, 2))}; invoke(t73873, NM(4), SITE(46073), t73874, uint32_t(1)); }); })}; call(G.pick4_4406, undefined, t73872, uint32_t(2)); }));
}
if (({ Value t73877 = lengthOf(({ const Value t73875 = get(s2_37537, NM(1699), SITE(46074)); ({ const Value t73876[] = {Value(function(w4847, "", 1, {Value(reinterpret_cast<uint64_t>(i_37546), 0)}, 2))}; invoke(t73875, NM(4), SITE(46075), t73876, uint32_t(1)); }); }), SITE(46076)); less(t73877, Value((1.0 + double((guard2_37541 > 12.0)))), 0); })) {
(void)({ const Value t73878 = get(s2_37537, NM(1699), SITE(46077)); ({ const Value t73879[] = {f4841(s2_37537, i_37546->v, undefined)}; invoke(t73878, NM(5), SITE(46078), t73879, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t73880 = get(s2_37537, NM(1699), SITE(46079)); ({ const Value t73881[] = {Value(function(w4848, "", 1, {s2_37537}, 2))}; invoke(t73880, NM(8), SITE(46080), t73881, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_37537, NM(1376), SITE(46081)), SITE(46082))))) {
(void)({ Value t73884 = get(s2_37537, NM(1699), SITE(46083)); ({ const Value t73883 = f4841(s2_37537, ({ const Value t73882[] = {s2_37537, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_4406, undefined, t73882, uint32_t(2)); }), Value(0.7)); put(t73884, Value(0.0), t73883); t73883; }); });
}
(void)({ const Value t73898 = ({ const Value t73896 = ({ const Value t73894 = ({ const Value t73892 = ({ const Value t73885[] = {s2_37537, ({ const Value t73890 = ({ const Value t73888 = ({ const Value t73886 = global(NM(2), SITE(46084)); ({ const Value t73887[] = {G.CARS4_4412}; invoke(t73886, NM(421), SITE(46085), t73887, uint32_t(1)); }); }); ({ const Value t73889[] = {global(NM(1025), SITE(46086))}; invoke(t73888, NM(41), SITE(46087), t73889, uint32_t(1)); }); }); ({ const Value t73891[] = {Value(function(w4849, "", 1, {t_37539, s2_37537}, 2))}; invoke(t73890, NM(4), SITE(46088), t73891, uint32_t(1)); }); })}; call(G.shuffle_4409, undefined, t73885, uint32_t(2)); }); ({ const Value t73893[] = {Value(0.0), Value(3.0)}; invoke(t73892, NM(197), SITE(46089), t73893, uint32_t(2)); }); }); ({ const Value t73895[] = {Value(function(w4850, "", 2, {}, 2))}; invoke(t73894, NM(21), SITE(46090), t73895, uint32_t(1)); }); }); ({ const Value t73897[] = {Value(function(w4851, "", 1, {}, 2))}; invoke(t73896, NM(41), SITE(46091), t73897, uint32_t(1)); }); }); set(s2_37537, NM(1982), t73898, SITE(46092)); t73898; });
if ((!truthy(lengthOf(get(s2_37537, NM(1376), SITE(46093)), SITE(46094))) && !truthy(({ const Value t73899 = get(s2_37537, NM(1982), SITE(46095)); ({ const Value t73900[] = {Value(function(w4852, "", 1, {}, 2))}; invoke(t73899, NM(8), SITE(46096), t73900, uint32_t(1)); }); })))) {
(void)({ const Value t73901 = get(s2_37537, NM(1982), SITE(46097)); ({ const Value t73902[] = {made(SHAPE(761), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t73901, NM(956), SITE(46098), t73902, uint32_t(1)); }); });
}
{
Value l_37555 = ({ const Value t73903 = G.lands2_4551; ({ const Value t73904[] = {Value(function(w4853, "", 1, {}, 2))}; invoke(t73903, NM(4), SITE(46099), t73904, uint32_t(1)); }); });
Value to_37556 = ({ const Value t73905 = G.TALE_4633; ({ const Value t73906[] = {s2_37537, Value((less(get(s2_37537, NM(1849), SITE(46100)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t73905, NM(1431), SITE(46101), t73906, uint32_t(2)); }); });
(void)({ const Value t73913 = (truthy(({ const Value t73912 = to_37556; !truthy(t73912) ? t73912 : ({ const Value t73910 = G.lands2_4551; ({ const Value t73911[] = {(equal(to_37556, TX(175)) ? TX(60) : to_37556)}; invoke(t73910, NM(249), SITE(46105), t73911, uint32_t(1)); }); }); })) ? to_37556 : ({ const Value t73909 = element(l_37555, ({ double t73908 = ({ double t73907 = (num(get(s2_37537, NM(374), SITE(46102))) * 2.0); (t73907 + (less(get(s2_37537, NM(1849), SITE(46103)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t73908, num(lengthOf(l_37555, SITE(46104)))); })); truthy(t73909) ? t73909 : TX(12); })); set(s2_37537, NM(1431), t73913, SITE(46106)); t73913; });
}
if (!(equal(get(s2_37537, NM(374), SITE(46107)), Value(1.0)) && equal(get(s2_37537, NM(1849), SITE(46108)), Value(1.0)))) {
(void)({ const Value t73915 = ({ const Value t73914[] = {s2_37537}; call(G.jobsNow_4547, undefined, t73914, uint32_t(1)); }); set(s2_37537, NM(391), t73915, SITE(46109)); t73915; });
}
(void)({ const Value t73916 = f4855(s2_37537); set(s2_37537, NM(1884), t73916, SITE(46110)); t73916; });
(void)({ const Value t73917 = f4858(s2_37537); set(s2_37537, NM(1983), t73917, SITE(46111)); t73917; });
if (truthy(({ const bool t73920 = (((!truthy(lengthOf(get(s2_37537, NM(1876), SITE(46112)), SITE(46113))) && less(lengthOf(get(s2_37537, NM(1877), SITE(46114)), SITE(46115)), Value(2.0), 0)) && less(get(s2_37537, NM(1984), SITE(46116)), now4_37538, 2)) && ({ Value t73918 = get(s2_37537, NM(1849), SITE(46117)); less(t73918, Value((G.LAST_RACE_4448 - 3.0)), 0); })); !t73920 ? Value(t73920) : ({ const Value t73919[] = {s2_37537, Value((0.1 + (num(get(s2_37537, NM(18), SITE(46118))) / 250.0)))}; call(G.hit_4408, undefined, t73919, uint32_t(2)); }); }))) {
(void)({ const Value t73921 = f4859(s2_37537); set(s2_37537, NM(1876), t73921, SITE(46119)); t73921; });
} else {
if (truthy(({ const Value t73923 = lengthOf(get(s2_37537, NM(1876), SITE(46120)), SITE(46121)); !truthy(t73923) ? t73923 : ({ const Value t73922[] = {s2_37537, Value(0.4)}; call(G.hit_4408, undefined, t73922, uint32_t(2)); }); }))) {
(void)({ const Value t73924 = Value(array()); set(s2_37537, NM(1876), t73924, SITE(46122)); t73924; });
}
}
if (truthy(({ const bool t73926 = (!truthy(get(s2_37537, NM(748), SITE(46123))) && less(get(s2_37537, NM(1849), SITE(46124)), Value(1.0), 1)); !t73926 ? Value(t73926) : ({ const Value t73925[] = {s2_37537, Value(0.33)}; call(G.hit_4408, undefined, t73925, uint32_t(2)); }); }))) {
(void)({ const Value t73927 = f4865(s2_37537); set(s2_37537, NM(748), t73927, SITE(46125)); t73927; });
}
Value cz_37542 = get(get(s2_37537, NM(1875), SITE(46126)), NM(2035), SITE(46127));
if (truthy(({ const Value t73928 = cz_37542; !truthy(t73928) ? t73928 : Value(less(cz_37542, now4_37538, 2)); }))) {
{
(void)eraseName(get(s2_37537, NM(1875), SITE(46128)), NM(2035));
if (truthy(({ const Value t73929[] = {s2_37537, Value(0.67)}; call(G.hit_4408, undefined, t73929, uint32_t(2)); }))) {
{
(void)f4791(s2_37537, Value(550.0), TX(2674));
(void)({ const Value t73930[] = {s2_37537, TX(3055)}; call(G.note_4468, undefined, t73930, uint32_t(2)); });
}
} else {
(void)({ const Value t73931[] = {s2_37537, TX(3056), TX(2653)}; call(G.note_4468, undefined, t73931, uint32_t(3)); });
}
}
}
if (truthy(element(G.T3_4417, (-11.0)))) {
(void)({ const Value t73932 = G.W7_4632; ({ const Value t73933[] = {s2_37537}; invoke(t73932, NM(1849), SITE(46129), t73933, uint32_t(1)); }); });
}
return undefined;
}
// function 149471
Value w4885(const Call& c) { (void)c;   const Value s2_37684 = c.fn->held_()[0];  Value g_37690 = c[0]; 
return ({ const bool t74351 = !equal(g_37690, TX(3135)); t74351 ? Value(t74351) : ({ const Value t74349 = get(s2_37684, NM(1376), SITE(46493)); ({ const Value t74350[] = {Value(function(w4886, "", 1, {}, 2))}; invoke(t74349, NM(8), SITE(46494), t74350, uint32_t(1)); }); }); });
}
// function 151421
Value w5057(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38310 = c[0]; 
return ({ const Value t76645[] = {p2_38310, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1611), TX(3693)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1613), TX(26)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(3694), TX(3695)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(3696), TX(26)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1614), TX(3697)})})}; call(G.tins_1383, undefined, t76645, uint32_t(2)); });
}
// function 151422
Value w5058(const Call& c) { (void)c;     Value p2_38311 = c[0]; 
return ({ const Value t76646 = p2_38311; ({ const Value t76647[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(3691)}; invoke(t76646, NM(108), SITE(48676), t76647, uint32_t(5)); }); });
}
// function 151901
Value w5094(const Call& c) { (void)c;     Value q2_38405 = c[0]; 
return Value((num(element(({ const Value t76873 = q2_38405; ({ const Value t76874[] = {TX(25)}; invoke(t76873, NM(45), SITE(48824), t76874, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// function 153191
Value w5206(const Call& c) { (void)c;     Value p2_38818 = c[0]; 
(void)({ const Value t77789 = p2_38818; ({ const Value t77790[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(3930)}; invoke(t77789, NM(108), SITE(49357), t77790, uint32_t(5)); }); });
(void)({ const Value t77791 = p2_38818; ({ const Value t77792[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(3931), Value(0.006)}; invoke(t77791, NM(168), SITE(49358), t77792, uint32_t(3)); }); });
(void)({ const Value t77793 = p2_38818; ({ const Value t77794[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(3924), Value(0.0)}; invoke(t77793, NM(108), SITE(49359), t77794, uint32_t(6)); }); });
(void)({ const Value t77795 = p2_38818; ({ const Value t77796[] = {TX(3932), Value(0.11), Value(0.02), Value(0.017), TX(3856)}; invoke(t77795, NM(104), SITE(49360), t77796, uint32_t(5)); }); });
return undefined;
}
// function 153197
Value w5207(const Call& c) { (void)c;     Value p2_38819 = c[0]; 
(void)({ const Value t77797 = p2_38819; ({ const Value t77798[] = {Value(0.06), Value(0.02), Value(function(w5208, "", 1, {}, 2)), Value((-0.5))}; invoke(t77797, NM(410), SITE(49361), t77798, uint32_t(4)); }); });
return undefined;
}
// f3 153619
double f5245(double a2_38988, Value u_38986, double W8_38951) { 
return (truthy(u_38986) ? (W8_38951 - a2_38988) : a2_38988);
}
// function 153710
Value w5258(const Call& c) { (void)c;   const Value dim11_38939 = c.fn->held_()[0];  Value p2_39022 = c[0]; 
(void)({ const Value t78345 = p2_39022; ({ const Value t78346[] = {TX(3992), Value(0.17), Value(0.06), Value(0.2), ({ const Value t78347[] = {TX(3988)}; call(dim11_38939, undefined, t78347, uint32_t(1)); })}; invoke(t78345, NM(104), SITE(49647), t78346, uint32_t(5)); }); });
return undefined;
}
// function 154510
Value w5320(const Call& c) { (void)c;     Value p3_39184 = c[0]; 
(void)({ const Value t79010 = p3_39184; ({ const Value t79011[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(3901), Value(1.0), Value(0.008)}; invoke(t79010, NM(108), SITE(49980), t79011, uint32_t(7)); }); });
(void)({ const Value t79012 = p3_39184; ({ const Value t79013[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1608), Value(1.0), Value(0.008)}; invoke(t79012, NM(108), SITE(49981), t79013, uint32_t(7)); }); });
(void)({ const Value t79014 = p3_39184; ({ const Value t79015[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4138), Value(0.0)}; invoke(t79014, NM(108), SITE(49982), t79015, uint32_t(6)); }); });
return undefined;
}
// function 154530
Value w5323(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39088 = c.fn->held_()[0]; const Value H6_39098 = c.fn->held_()[1];  Value p2_39187 = c[0]; 
(void)({ const Value t79034 = p2_39187; ({ const Value t79035[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t79034, NM(289), SITE(49992), t79035, uint32_t(3)); }); });
for (Walk t79036(listed({Value(0.02), Value(0.36), Value(0.7)})); t79036.next();) { Value a2_39192 = t79036.now();
(void)({ const Value t79037 = p2_39187; ({ const Value t79038[] = {a2_39192, Value(0.0), Value(0.08), Value(0.09), TX(3844)}; invoke(t79037, NM(108), SITE(49993), t79038, uint32_t(5)); }); });
}
(void)({ const Value t79039 = p2_39187; ({ const Value t79040[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(3908)}; invoke(t79039, NM(108), SITE(49994), t79040, uint32_t(5)); }); });
Value e_39188 = ({ const Value t79041 = get(s2_39088, NM(2172), SITE(49995)); !t79041.none() ? t79041 : Value(7.0); }); const Value t79043 = listOf(({ const Value t79042[] = {e_39188}; call(G.engineSize_1356, undefined, t79042, uint32_t(1)); })); Value W8_39189 = element(t79043, 0.0); Value Hh_39190 = element(t79043, 1.0); double z_39191 = ({ double t79044 = (0.72 / num(W8_39189)); Jmin(Jmin(1.0, t79044), (0.72 / num(Hh_39190))); });
(void)({ const Value t79045 = p2_39187; ({ const Value t79046[] = {Value(0.4), Value(0.12), Value(function(w5324, "", 1, {e_39188}, 2)), Value(0.0), Value(z_39191)}; invoke(t79045, NM(410), SITE(49996), t79046, uint32_t(5)); }); });
(void)({ const Value t79047 = p2_39187; ({ const Value t79048[] = {glue({TX(4147), Value((0.2 + (num(Hh_39190) * z_39191))), TX(3557), Value((0.22 + (num(Hh_39190) * z_39191))), TX(4148), Value((0.2 + (num(Hh_39190) * z_39191))), TX(4149)}), TX(4150), TX(4151), Value(0.006)}; invoke(t79047, NM(768), SITE(49997), t79048, uint32_t(4)); }); });
(void)({ const Value t79049 = p2_39187; ({ const Value t79050[] = {Value(0.62), Value(0.3), Value(function(w5325, "", 1, {}, 2)), Value((-0.08))}; invoke(t79049, NM(410), SITE(49998), t79050, uint32_t(4)); }); });
if (less(lengthOf(get(H6_39098, NM(1920), SITE(49999)), SITE(50000)), Value(1.0), 1)) {
(void)({ const Value t79051 = p2_39187; ({ const Value t79052[] = {glue({TX(4152), Value((num(lengthOf(get(H6_39098, NM(1920), SITE(50001)), SITE(50002))) - 1.0)), TX(4153)}), Value(0.4), Value(0.025), Value(0.036), TX(3856)}; invoke(t79051, NM(104), SITE(50003), t79052, uint32_t(5)); }); });
}
return undefined;
}
// function 154788
Value w5342(const Call& c) { (void)c;   const Value t_39224 = c.fn->held_()[0];  Value p3_39234 = c[0]; 
(void)({ const Value t79154 = p3_39234; ({ const Value t79155[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4183), Value(0.008)}; invoke(t79154, NM(168), SITE(50077), t79155, uint32_t(3)); }); });
(void)({ const Value t79156 = p3_39234; ({ const Value t79157[] = {TX(4184), TX(4183)}; invoke(t79156, NM(768), SITE(50078), t79157, uint32_t(2)); }); });
(void)({ const Value t79158 = p3_39234; ({ const Value t79159[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4185), Value(0.0)}; invoke(t79158, NM(94), SITE(50079), t79159, uint32_t(5)); }); });
(void)({ const Value t79160 = p3_39234; ({ const Value t79161[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4185), Value(0.0)}; invoke(t79160, NM(584), SITE(50080), t79161, uint32_t(3)); }); });
(void)({ const Value t79162 = p3_39234; ({ const Value t79163[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4185), Value(0.0)}; invoke(t79162, NM(584), SITE(50081), t79163, uint32_t(3)); }); });
if ((Jmod(num(t_39224), 6.0) < 0.2)) {
for (Walk t79164(listed({Value((-0.008)), Value(0.008)})); t79164.next();) { Value d_39235 = t79164.now();
(void)({ const Value t79165 = p3_39234; ({ const Value t79166[] = {d_39235, Value((-0.168)), Value(0.004), TX(4033), Value(0.0)}; invoke(t79165, NM(94), SITE(50082), t79166, uint32_t(5)); }); });
}
}
return undefined;
}
// function 155069
Value w5357(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_39291 = c.fn->held_()[0];  Value p2_39293 = c[0]; 
if (equal(n3_39291, Value(0.0))) {
(void)({ const Value t79294 = p2_39293; ({ const Value t79295[] = {({ const Value t79296 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t79297[] = {Value(function(w5358, "", 1, {}, 2))}; invoke(t79296, NM(41), SITE(50140), t79297, uint32_t(1)); }); }), TX(1644), G.INK14_4849, Value(0.004)}; invoke(t79294, NM(584), SITE(50141), t79295, uint32_t(4)); }); });
}
if (equal(n3_39291, Value(1.0))) {
{
(void)({ const Value t79298 = p2_39293; ({ const Value t79299[] = {Value(0.0), Value(0.0), Value(0.022), TX(1618), G.INK14_4849, Value(0.004)}; invoke(t79298, NM(94), SITE(50142), t79299, uint32_t(6)); }); });
(void)({ const Value t79300 = p2_39293; ({ const Value t79301[] = {Value(0.0), Value(0.0), Value(0.009), TX(4205), Value(0.0)}; invoke(t79300, NM(94), SITE(50143), t79301, uint32_t(5)); }); });
}
}
if (equal(n3_39291, Value(2.0))) {
{
(void)({ const Value t79302 = p2_39293; ({ const Value t79303[] = {Value(0.0), Value(0.0), Value(0.022), TX(1643), G.INK14_4849, Value(0.004)}; invoke(t79302, NM(94), SITE(50144), t79303, uint32_t(6)); }); });
(void)({ const Value t79304 = p2_39293; ({ const Value t79305[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4208), Value(0.007)}; invoke(t79304, NM(168), SITE(50145), t79305, uint32_t(3)); }); });
}
}
if (equal(n3_39291, Value(3.0))) {
{
(void)({ const Value t79306 = p2_39293; ({ const Value t79307[] = {Value(0.0), Value(0.0), Value(0.013), TX(4206), G.INK14_4849, Value(0.004)}; invoke(t79306, NM(94), SITE(50146), t79307, uint32_t(6)); }); });
for (Walk t79308(listed({Value((-1.0)), Value(1.0)})); t79308.next();) { Value d_39295 = t79308.now();
(void)({ const Value t79309 = p2_39293; ({ const Value t79310[] = {Value((num(d_39295) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4207), G.INK14_4849, Value(0.004)}; invoke(t79309, NM(599), SITE(50147), t79310, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 155862
Value w5448(const Call& c) { (void)c;     Value p2_39557 = c[0]; 
(void)({ const Value t79870 = p2_39557; ({ const Value t79871[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1644), Value(0.014)}; invoke(t79870, NM(168), SITE(50481), t79871, uint32_t(3)); }); });
for (Walk t79872(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t79872.next();) { Value a2_39558 = t79872.now();
(void)({ const Value t79873 = p2_39557; ({ const Value t79874[] = {listed({listed({a2_39558, Value(0.11)}), listed({a2_39558, Value(0.17)})}), TX(1644), Value(0.006)}; invoke(t79873, NM(168), SITE(50482), t79874, uint32_t(3)); }); });
}
return undefined;
}
// x 155976
double f5490(Value t_39686, double hit2_39681) { Globals& G = *now_; 
return (less(t_39686, Value(hit2_39681), 0) ? ((-9.5) * Jpow((1.0 - (num(t_39686) / hit2_39681)), 1.15)) : ({ double t80092 = (0.32 * (1.0 - std::exp(((-(num(t_39686) - hit2_39681)) * 6.0)))); (t80092 - (0.22 * num(({ const Value t80091[] = {t_39686, Value((hit2_39681 + 0.3)), Value((hit2_39681 + 1.4))}; call(G.S19_4850, undefined, t80091, uint32_t(3)); })))); }));
}
// function 156709
Value w5654(const Call& c) { (void)c;     Value q2_40316 = c[0]; 
return (truthy(element(q2_40316, 4.0)) ? ({ Arr* t81234 = array(2); spread(t81234, ({ const Value t81235 = q2_40316; ({ const Value t81236[] = {Value(0.0), Value(4.0)}; invoke(t81235, NM(197), SITE(51337), t81236, uint32_t(2)); }); })); t81234->push(Value(4.0)); Value{t81234}; }) : q2_40316);
}
// planOf2 161836
Value f5777(Value raced_40851, Value cups2_40852) { Globals& G = *now_; 
Value P14_40853 = made(SHAPE(1012), {Value(array()), listed({listed({Value(0.0), TX(2781)})}), Value(array()), listed({listed({Value(2.4), TX(4484), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H6_40854 = get(P14_40853, NM(527), SITE(52068));
Box* t_40855 = box(Value(0.55));
(void)({ const Value t82176 = H6_40854; ({ const Value t82177[] = {({ Arr* t82178 = array(3); t82178->push(Value(0.1)); spread(t82178, G.OFF4_5160); t82178->push(TX(4485)); Value{t82178}; })}; invoke(t82176, NM(5), SITE(52069), t82177, uint32_t(1)); }); });
{ double n3_40856 = ({ double t82180 = G.WEEKS2_5162; (t82180 - G.LEFT3_5163); });
for (; ({ double t82181 = n3_40856; (t82181 < G.WEEKS2_5162); }); (n3_40856 = (n3_40856 + 1.0))) {
{
const Value t82183 = listOf(({ const Value t82182[] = {Value(n3_40856)}; call(G.cell2_5166, undefined, t82182, uint32_t(1)); })); Value x_40857 = element(t82183, 0.0); Value y_40858 = element(t82183, 1.0); Value W8_40859 = element(t82183, 2.0); Value h4_40860 = element(t82183, 3.0); double a2_40861 = (num(W8_40859) * 0.3); double b_40862 = (num(h4_40860) * 0.28);
(void)({ const Value t82184 = H6_40854; ({ const Value t82185[] = {listed({t_40855->v, Value((num(x_40857) - a2_40861)), add(y_40858, Value(b_40862)), TX(4485)}), listed({add(t_40855->v, Value(0.15)), add(x_40857, Value(a2_40861)), Value((num(y_40858) - b_40862)), TX(4485)}), listed({add(t_40855->v, Value(0.24)), add(x_40857, Value(a2_40861)), add(y_40858, Value(b_40862)), TX(4485)}), listed({add(t_40855->v, Value(0.39)), Value((num(x_40857) - a2_40861)), Value((num(y_40858) - b_40862)), TX(4485)})}; invoke(t82184, NM(5), SITE(52070), t82185, uint32_t(4)); }); });
(void)({ const Value t82186 = get(P14_40853, NM(447), SITE(52071)); ({ const Value t82187[] = {listed({t_40855->v, Value(n3_40856)})}; invoke(t82186, NM(5), SITE(52072), t82187, uint32_t(1)); }); });
(void)({ const Value t82188 = get(P14_40853, NM(2065), SITE(52073)); ({ const Value t82189[] = {listed({t_40855->v, TX(4377), Value(4.0), Value(0.75), Value(0.0), add(t_40855->v, Value(0.16))}), listed({add(t_40855->v, Value(0.24)), TX(4377), Value(3.0), Value(0.75), Value(0.0), add(t_40855->v, Value(0.4))})}; invoke(t82188, NM(5), SITE(52074), t82189, uint32_t(2)); }); });
(void)(t_40855->v = ({ Value t82190 = t_40855->v; add(t82190, Value(G.STEP12_5164)); }));
}
} }
(void)(t_40855->v = add(t_40855->v, Value(0.05)));
(void)({ const Value t82191 = H6_40854; ({ const Value t82192[] = {({ Arr* t82193 = array(3); t82193->push(t_40855->v); spread(t82193, G.OFF4_5160); t82193->push(Value(0.0)); Value{t82193}; })}; invoke(t82191, NM(5), SITE(52075), t82192, uint32_t(1)); }); });
if (truthy(raced_40851)) {
{
(void)({ const Value t82194 = H6_40854; ({ const Value t82195[] = {({ Arr* t82196 = array(3); t82196->push(add(t_40855->v, Value(0.05))); spread(t82196, G.OFF4_5160); t82196->push(TX(4486)); Value{t82196}; }), listed({add(t_40855->v, Value(0.7)), add(element(G.NAIL_5159, 0.0), Value(0.004)), add(element(G.NAIL_5159, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_40855->v, Value(1.0)), add(element(G.NAIL_5159, 0.0), Value(0.05)), add(element(G.NAIL_5159, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t82197 = array(3); t82197->push(add(t_40855->v, Value(1.4))); spread(t82197, G.OFF4_5160); t82197->push(Value(0.0)); Value{t82197}; })}; invoke(t82194, NM(5), SITE(52076), t82195, uint32_t(4)); }); });
(void)({ const Value t82198 = add(t_40855->v, Value(0.7)); set(P14_40853, NM(2232), t82198, SITE(52077)); t82198; });
(void)({ const Value t82199 = get(P14_40853, NM(2065), SITE(52078)); ({ const Value t82200[] = {listed({get(P14_40853, NM(2232), SITE(52079)), TX(684), Value(2.0), Value(0.9)}), listed({add(get(P14_40853, NM(2232), SITE(52080)), Value(0.05)), TX(4264), Value((-5.0)), Value(0.9)})}; invoke(t82199, NM(5), SITE(52081), t82200, uint32_t(2)); }); });
(void)(t_40855->v = add(t_40855->v, Value(1.4)));
}
}
if (truthy(cups2_40852)) {
{
(void)({ const Value t82201 = H6_40854; ({ const Value t82202[] = {({ Arr* t82203 = array(3); t82203->push(add(t_40855->v, Value(0.1))); spread(t82203, G.OFF4_5160); t82203->push(TX(614)); Value{t82203}; }), listed({add(t_40855->v, Value(1.1)), add(element(G.CUP_5161, 0.0), Value(0.04)), add(element(G.CUP_5161, 1.0), Value(0.012)), TX(614)}), listed({add(t_40855->v, Value(1.3)), add(element(G.CUP_5161, 0.0), Value(0.04)), element(G.CUP_5161, 1.0), Value(0.0)}), listed({add(t_40855->v, Value(1.55)), add(element(G.CUP_5161, 0.0), Value(0.1)), add(element(G.CUP_5161, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t82204 = array(3); t82204->push(add(t_40855->v, Value(2.1))); spread(t82204, G.OFF4_5160); t82204->push(Value(0.0)); Value{t82204}; })}; invoke(t82201, NM(5), SITE(52082), t82202, uint32_t(5)); }); });
(void)({ const Value t82205 = add(t_40855->v, Value(1.3)); set(P14_40853, NM(162), t82205, SITE(52083)); t82205; });
(void)({ const Value t82206 = get(P14_40853, NM(2065), SITE(52084)); ({ const Value t82207[] = {listed({get(P14_40853, NM(162), SITE(52085)), TX(4259), Value((-2.0)), Value(0.4)})}; invoke(t82206, NM(5), SITE(52086), t82207, uint32_t(1)); }); });
(void)(t_40855->v = add(t_40855->v, Value(2.1)));
(void)({ const Value t82208 = t_40855->v; set(P14_40853, NM(1188), t82208, SITE(52087)); t82208; });
(void)({ const Value t82209 = G.FIRE_5168; ({ const Value t82210[] = {Value(function(w5778, "", 2, {P14_40853, Value(reinterpret_cast<uint64_t>(t_40855), 0)}, 2))}; invoke(t82209, NM(12), SITE(52088), t82210, uint32_t(1)); }); });
(void)({ const Value t82211 = get(P14_40853, NM(2065), SITE(52089)); ({ const Value t82212[] = {listed({add(t_40855->v, Value(0.7)), TX(782), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t82211, NM(5), SITE(52090), t82212, uint32_t(1)); }); });
(void)(t_40855->v = add(t_40855->v, Value(5.6)));
}
} else {
{
(void)({ const Value t82213 = get(P14_40853, NM(2065), SITE(52091)); ({ const Value t82214[] = {listed({add(t_40855->v, Value(0.9)), TX(4235), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t82213, NM(5), SITE(52092), t82214, uint32_t(1)); }); });
(void)(t_40855->v = add(t_40855->v, Value(2.2)));
}
}
(void)({ const double t82215 = Jmax(num(t_40855->v), 8.4); set(P14_40853, NM(65), Value(t82215), SITE(52093)); t82215; });
return P14_40853;
}
// function 168153
Value w5852(const Call& c) { Globals& G = *now_; (void)c;     Value k_41134 = c[0]; 
return listed({k_41134, element(get(G.S36_5332, NM(2279), SITE(53002)), k_41134)});
}
// no 9
Value f5891() { 
return undefined;
}
Value w5891(const Call& c) { (void)c;  return Value(f5891()); }
// function 30
Value w5904(const Call& c) { (void)c;     Value p_41274 = c[0]; Value q2_41275 = c[1]; 
return Value((num(p_41274) - num(q2_41275)));
}
// function 80
Value w5912(const Call& c) { (void)c;     Value q2_41285 = c[0]; 
return ({ const Value t84264 = ({ const Value t84261 = ({ Value t84256; t84256 = ({ const Value t84257 = q2_41285; if (t84257.none()) goto L84255; get(t84257, NM(1471), SITE(54288)); }); L84255: t84256; }); truthy(t84261) ? t84261 : ({ Value t84259; t84259 = ({ const Value t84260 = q2_41285; if (t84260.none()) goto L84258; get(t84260, NM(2405), SITE(54289)); }); L84258: t84259; }); }); truthy(t84264) ? t84264 : (equal(Value(kindOf(q2_41285)), TX(200)) ? ({ const Value t84262 = global(NM(2406), SITE(54290)); ({ const Value t84263[] = {q2_41285}; invoke(t84262, NM(2407), SITE(54291), t84263, uint32_t(1)); }); }) : Value(toStr(q2_41285))); });
}
// built 352
Value w5952(const Call& c) { (void)c;     Value q2_41379 = c[0]; 
if (!truthy(get(q2_41379, NM(97), SITE(54627)))) {
return Value(1.0);
}
double n3_41380 = 0.0;
for (Walk t84606(get(q2_41379, NM(419), SITE(54628))); t84606.next();) { Value i_41381 = t84606.now();
if (!equal(i_41381, ({ 0.0; undefined; }))) {
(n3_41380 = (n3_41380 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t84607 = n3_41380; (t84607 / num(get(q2_41379, NM(97), SITE(54629)))); })));
}
// blend 456
Value w5971(const Call& c) { Globals& G = *now_; (void)c;     Value a2_41439 = c[0]; Value b_41440 = c[1]; Value t_41441 = c[2]; 
if ((equal(a2_41439, b_41440) || less(t_41441, Value(0.0), 2))) {
return a2_41439;
}
if (less(t_41441, Value(1.0), 3)) {
return b_41440;
}
Value o_41442 = made(SHAPE(1069), {(less(t_41441, Value(0.5), 0) ? get(a2_41439, NM(1), SITE(54698)) : get(b_41440, NM(1), SITE(54699))), get(a2_41439, NM(1), SITE(54700)), get(b_41440, NM(1), SITE(54701)), t_41441});
for (Walk t84712(G.FIELDS_37); t84712.next();) { Value k_41443 = t84712.now();
(void)({ const Value t84714 = ({ const Value t84713[] = {element(a2_41439, k_41443), element(b_41440, k_41443), t_41441}; call(G.mix_26, undefined, t84713, uint32_t(3)); }); put(o_41442, k_41443, t84714); t84714; });
}
return o_41442;
}
// function 1768
Value w6104(const Call& c) { (void)c;   const double cols_42149 = num(c.fn->held_()[0]); const Value cw_42153 = c.fn->held_()[1]; const Value one8_42148 = c.fn->held_()[2]; const double y02_42160 = num(c.fn->held_()[3]); const double ch2_42158 = num(c.fn->held_()[4]);  Value i_42162 = c[0]; 
return listed({Value(({ double t86311 = Jmod(num(i_42162), cols_42149); (t86311 * num(add(cw_42153, Value((truthy(one8_42148) ? 11.0 : 14.0))))); })), Value((y02_42160 + (double(i32((num(i_42162) / cols_42149)) | i32(0.0)) * ch2_42158)))});
}
// k 1946
Value f6124(Value d_42265) { 
return ({ const Value t86538 = get(d_42265, NM(29), SITE(56298)); ({ const Value t86539[] = {Value(function(w6125, "", 2, {d_42265}, 2))}; invoke(t86538, NM(41), SITE(56299), t86539, uint32_t(1)); }); });
}
Value w6124(const Call& c) { (void)c;  return Value(f6124(c[0])); }
// function 1976
Value w6133(const Call& c) { (void)c;   const Value b_42280 = c.fn->held_()[0]; const Value X_42275 = c.fn->held_()[1]; const Value Y_42287 = c.fn->held_()[2]; const Value ys2_42294 = c.fn->held_()[3];  Value r_42298 = c[0]; Value i_42299 = c[1]; 
return (truthy(i_42299) ? ({ const Value t86601 = b_42280; ({ const Value t86602[] = {({ const Value t86603[] = {r_42298}; call(X_42275, undefined, t86603, uint32_t(1)); }), ({ const Value t86604[] = {element(ys2_42294, i_42299)}; call(Y_42287, undefined, t86604, uint32_t(1)); })}; invoke(t86601, NM(147), SITE(56365), t86602, uint32_t(2)); }); }) : ({ const Value t86605 = b_42280; ({ const Value t86606[] = {({ const Value t86607[] = {r_42298}; call(X_42275, undefined, t86607, uint32_t(1)); }), ({ const Value t86608[] = {element(ys2_42294, i_42299)}; call(Y_42287, undefined, t86608, uint32_t(1)); })}; invoke(t86605, NM(148), SITE(56366), t86606, uint32_t(2)); }); }));
}
// live 5846
Value w6428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44247 = c[0]; Value S37_44248 = c[1]; Value D9_44249 = c[2]; Value v_44250 = c[3]; 
Value f3_44251 = ({ const Value t91412[] = {Value(({ Value t91413 = get(v_44250, NM(28), SITE(59259)); (num(t91413) / num(get(S37_44248, NM(260), SITE(59260)))); }))}; call(G.clamp3_170, undefined, t91412, uint32_t(1)); }); double R3_44252 = ({ Value t91414 = get(S37_44248, NM(1080), SITE(59261)); (num(t91414) / num(get(S37_44248, NM(260), SITE(59262)))); }); Value t_44253 = get(v_44250, NM(104), SITE(59263));
(void)({ const Value t91415 = self; ({ const Value t91416[] = {p_44247, Value(0.0), Value(Jmin(num(f3_44251), R3_44252)), (truthy(get(v_44250, NM(1257), SITE(59264))) ? TX(5855) : TX(259))}; invoke(t91415, NM(542), SITE(59265), t91416, uint32_t(4)); }); });
if (less(f3_44251, Value(R3_44252), 1)) {
(void)({ const Value t91417 = self; ({ const Value t91418[] = {p_44247, Value(R3_44252), f3_44251, TX(5856)}; invoke(t91417, NM(542), SITE(59266), t91418, uint32_t(4)); }); });
}
(void)({ const Value t91419[] = {p_44247, get(v_44250, NM(881), SITE(59267)), Value(21.0), Value(14.0), Value(50.0), TX(259), Value(76.0), made(SHAPE(1161), {TX(32), Value(700.0), Value(1.0)})}; call(G.num2_199, undefined, t91419, uint32_t(8)); });
(void)({ const Value t91420 = p_44247; ({ const Value t91421[] = {get(v_44250, NM(2530), SITE(59268)), Value(30.0), Value(28.0), Value(9.5), TX(5852), made(SHAPE(1162), {TX(35), Value(1.0)})}; invoke(t91420, NM(60), SITE(59269), t91421, uint32_t(6)); }); });
(void)({ const Value t91422 = p_44247; ({ const Value t91423[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t91424 = v_44250; ({ const Value t91425[] = {TX(5857), TX(5858)}; invoke(t91424, NM(205), SITE(59270), t91425, uint32_t(2)); }); })}; invoke(t91422, NM(212), SITE(59271), t91423, uint32_t(6)); }); });
(void)({ const Value t91426 = p_44247; ({ const Value t91427[] = {get(v_44250, NM(57), SITE(59272)), Value(80.0), Value(13.5), Value(42.0), TX(259), made(SHAPE(1163), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t91426, NM(60), SITE(59273), t91427, uint32_t(6)); }); });
Value s2_44254 = ({ const Value t91428[] = {Value((std::fabs(num(({ const Value t91429 = get(t_44253, NM(1944), SITE(59274)); truthy(t91429) ? t91429 : Value(0.0); }))) / 0.3))}; call(G.clamp3_170, undefined, t91428, uint32_t(1)); });
(void)({ const Value t91430 = p_44247; ({ const Value t91431[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_44254)))), Value(7.0), (less(s2_44254, Value(0.66), 1) ? TX(5856) : (less(s2_44254, Value(0.4), 1) ? TX(5859) : TX(5860)))}; invoke(t91430, NM(235), SITE(59275), t91431, uint32_t(5)); }); });
(void)({ const Value t91432 = p_44247; ({ const Value t91433[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t91434[] = {({ const Value t91435 = get(t_44253, NM(522), SITE(59276)); truthy(t91435) ? t91435 : Value(0.0); })}; call(G.clamp3_170, undefined, t91434, uint32_t(1)); })))), Value(7.0), TX(5861)}; invoke(t91432, NM(235), SITE(59277), t91433, uint32_t(5)); }); });
(void)({ const Value t91436 = p_44247; ({ const Value t91437[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(259), get(v_44250, NM(208), SITE(59278)), TX(5706)}; invoke(t91436, NM(225), SITE(59279), t91437, uint32_t(6)); }); });
for (Walk t91438(listed({listed({Value((-129.0)), Value((-34.0)), TX(5847), Value(equal(get(v_44250, NM(57), SITE(59280)), TX(39)))}), listed({Value((-129.0)), Value((-8.0)), TX(5859), get(t_44253, NM(2546), SITE(59281))}), listed({Value((-129.0)), Value(18.0), TX(5859), get(t_44253, NM(2352), SITE(59282))}), listed({Value(129.0), Value((-34.0)), TX(5846), Value(less(get(t_44253, NM(2511), SITE(59283)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(5846), Value(less(get(t_44253, NM(2528), SITE(59284)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(5859), Value(less(get(t_44253, NM(2333), SITE(59285)), Value(1.5), 0))})})); t91438.next();) { const Value t91439 = listOf(t91438.now()); Value px3_44255 = element(t91439, 0.0); Value py2_44256 = element(t91439, 1.0); Value c2_44257 = element(t91439, 2.0); Value on13_44258 = element(t91439, 3.0);
(void)({ const Value t91440 = p_44247; ({ const Value t91441[] = {px3_44255, py2_44256, Value(5.0), (truthy(({ const Value t91443 = get(v_44250, NM(81), SITE(59286)); !truthy(t91443) ? t91443 : ({ const Value t91442 = on13_44258; truthy(t91442) ? t91442 : get(v_44250, NM(196), SITE(59287)); }); })) ? c2_44257 : TX(5862))}; invoke(t91440, NM(215), SITE(59288), t91441, uint32_t(4)); }); });
}
return undefined;
}
// X 5899
Value w6430(const Call& c) { (void)c;     Value f3_44272 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_44272))));
}
// live 6857
Value w6531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44714 = c[0]; Value S37_44715 = c[1]; Value D9_44716 = c[2]; Value v_44717 = c[3]; 
Value x_44718 = get(p_44714, NM(0), SITE(60195));
(void)({ const Value t92863 = x_44718; invoke(t92863, NM(54), SITE(60196), nullptr, uint32_t(0)); });
(void)({ const Value t92864 = x_44718; invoke(t92864, NM(141), SITE(60197), nullptr, uint32_t(0)); });
(void)({ const Value t92865 = x_44718; ({ const Value t92866[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t92865, NM(235), SITE(60198), t92866, uint32_t(4)); }); });
(void)({ const Value t92867 = x_44718; invoke(t92867, NM(262), SITE(60199), nullptr, uint32_t(0)); });
(void)({ const Value t92868 = p_44714; ({ const Value t92869[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t92870 = p_44714; ({ const Value t92871[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6126), TX(5376), TX(6127), TX(5376), TX(6126)}; invoke(t92870, NM(1044), SITE(60200), t92871, uint32_t(9)); }); })}; invoke(t92868, NM(235), SITE(60201), t92869, uint32_t(5)); }); });
{ double q2_44719 = 0.0;
for (; ({ double t92874 = q2_44719; less(Value(t92874), add(get(S37_44715, NM(260), SITE(60203)), Value(1.0)), 2); }); (void)(q2_44719 = ({ double t92872 = q2_44719; (t92872 + (num(get(S37_44715, NM(2542), SITE(60202))) / 5.0)); }))) {
{
const Value t92877 = listOf(({ const Value t92875 = self; ({ const Value t92876[] = {S37_44715, Value(q2_44719), get(v_44717, NM(28), SITE(60204))}; invoke(t92875, NM(207), SITE(60205), t92876, uint32_t(3)); }); })); Value a2_44720 = element(t92877, 0.0); Value y_44721 = element(t92877, 1.0);
if ((std::fabs(num(a2_44720)) > 1.4)) {
continue;
}
double c2_44722 = std::cos(num(a2_44720)); bool b_44723 = (Jmod(Jround(({ double t92878 = q2_44719; (t92878 / (num(get(S37_44715, NM(2542), SITE(60206))) / 5.0)); })), 5.0) == 0.0); bool red_44724 = ({ double t92879 = q2_44719; (t92879 >= (num(get(S37_44715, NM(1080), SITE(60207))) - 1.0)); });
(void)({ const double t92880 = (0.25 + (0.75 * c2_44722)); set(x_44718, NM(163), Value(t92880), SITE(60208)); t92880; });
(void)({ const Value t92881 = p_44714; ({ const Value t92882[] = {Value((-83.0)), Value((num(y_44721) - (1.4 * c2_44722))), Value((b_44723 ? 22.0 : 11.0)), Value((2.8 * c2_44722)), (red_44724 ? TX(5366) : TX(6124))}; invoke(t92881, NM(235), SITE(60209), t92882, uint32_t(5)); }); });
if ((b_44723 && (((c2_44722 * 34.0) * num(get(p_44714, NM(117), SITE(60210)))) > 9.0))) {
{
(void)({ const Value t92883 = x_44718; invoke(t92883, NM(54), SITE(60211), nullptr, uint32_t(0)); });
(void)({ const Value t92884 = x_44718; ({ const Value t92885[] = {Value((-16.0)), y_44721}; invoke(t92884, NM(165), SITE(60212), t92885, uint32_t(2)); }); });
(void)({ const Value t92886 = x_44718; ({ const Value t92887[] = {Value(1.0), Value(c2_44722)}; invoke(t92886, NM(137), SITE(60213), t92887, uint32_t(2)); }); });
(void)({ const Value t92888 = p_44714; ({ const Value t92889[] = {Value(({ double t92890 = q2_44719; (t92890 / num(get(S37_44715, NM(2524), SITE(60214)))); })), Value(0.0), Value(0.0), Value(34.0), (red_44724 ? TX(6125) : TX(6124)), ({ Obj* t92891 = object(2); copyInto(t92891, G.SANS_192); t92891->put(NM(2493), Value(46.0)); Value{t92891}; })}; invoke(t92888, NM(2521), SITE(60215), t92889, uint32_t(6)); }); });
(void)({ const Value t92892 = x_44718; invoke(t92892, NM(61), SITE(60216), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t92893 = 1.0; set(x_44718, NM(163), Value(t92893), SITE(60217)); t92893; });
(void)({ const Value t92894 = x_44718; invoke(t92894, NM(61), SITE(60218), nullptr, uint32_t(0)); });
(void)({ const Value t92895 = p_44714; ({ const Value t92896[] = {TX(5255), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t92895, NM(204), SITE(60219), t92896, uint32_t(6)); }); });
(void)({ const Value t92897 = p_44714; ({ const Value t92898[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5255)}; invoke(t92897, NM(250), SITE(60220), t92898, uint32_t(3)); }); });
(void)({ const Value t92899 = p_44714; ({ const Value t92900[] = {get(v_44717, NM(57), SITE(60221)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t92901 = v_44717; ({ const Value t92902[] = {TX(6124), TX(6123)}; invoke(t92901, NM(205), SITE(60222), t92902, uint32_t(2)); }); }), ({ Obj* t92903 = object(2); copyInto(t92903, G.SANS_192); t92903->put(NM(2493), Value(40.0)); Value{t92903}; })}; invoke(t92899, NM(2521), SITE(60223), t92900, uint32_t(6)); }); });
(void)({ const Value t92904 = p_44714; ({ const Value t92905[] = {get(v_44717, NM(881), SITE(60224)), Value(73.0), Value((-2.0)), Value(20.0), TX(6124), ({ Obj* t92906 = object(2); copyInto(t92906, G.SANS_192); t92906->put(NM(2493), Value(52.0)); Value{t92906}; })}; invoke(t92904, NM(2521), SITE(60225), t92905, uint32_t(6)); }); });
(void)({ const Value t92907 = p_44714; ({ const Value t92908[] = {get(v_44717, NM(2530), SITE(60226)), Value(73.0), Value(18.0), Value(8.6), TX(5636), made(SHAPE(1109), {Value(50.0)})}; invoke(t92907, NM(60), SITE(60227), t92908, uint32_t(6)); }); });
return undefined;
}
// back 6938
Value w6540(const Call& c) { (void)c;     Value p_44749 = c[0]; Value S37_44750 = c[1]; Value D9_44751 = c[2]; 
(void)({ const Value t92972 = p_44749; ({ const Value t92973[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6143), TX(6144), Value(21.0)}; invoke(t92972, NM(596), SITE(60270), t92973, uint32_t(8)); }); });
(void)({ const Value t92974 = p_44749; ({ const Value t92975[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6145), Value(1.2)}; invoke(t92974, NM(212), SITE(60271), t92975, uint32_t(8)); }); });
for (Walk t92976(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t92976.next();) { const Value t92977 = listOf(t92976.now()); Value l_44754 = element(t92977, 0.0); Value w_44755 = element(t92977, 1.0);
{
(void)({ const Value t92978 = p_44749; ({ const Value t92979[] = {l_44754, Value((-72.0)), w_44755, Value(144.0), Value(9.0), TX(6146), TX(6147), Value(1.4)}; invoke(t92978, NM(212), SITE(60272), t92979, uint32_t(8)); }); });
(void)({ const Value t92980 = p_44749; ({ const Value t92981[] = {add(l_44754, Value(5.0)), Value((-67.0)), Value((num(w_44755) - 10.0)), Value(134.0), Value(14.0), ({ const Value t92982 = p_44749; ({ const Value t92983[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6148), TX(6149), TX(6148)}; invoke(t92982, NM(1044), SITE(60273), t92983, uint32_t(7)); }); }), TX(6150)}; invoke(t92980, NM(212), SITE(60274), t92981, uint32_t(7)); }); });
(void)({ const Value t92984 = get(p_44749, NM(0), SITE(60275)); invoke(t92984, NM(54), SITE(60276), nullptr, uint32_t(0)); });
(void)({ const Value t92985 = get(p_44749, NM(0), SITE(60277)); invoke(t92985, NM(262), SITE(60278), nullptr, uint32_t(0)); });
(void)({ const double t92986 = 0.35; set(get(p_44749, NM(0), SITE(60279)), NM(163), Value(t92986), SITE(60280)); t92986; });
{ double y_44756 = (-66.0);
for (; (y_44756 < 67.0); (void)(y_44756 = (y_44756 + 2.4))) {
(void)({ const Value t92988 = p_44749; ({ const Value t92989[] = {l_44754, Value(y_44756), w_44755, Value(0.8), TX(2405)}; invoke(t92988, NM(235), SITE(60281), t92989, uint32_t(5)); }); });
} }
(void)({ const Value t92990 = get(p_44749, NM(0), SITE(60282)); invoke(t92990, NM(61), SITE(60283), nullptr, uint32_t(0)); });
}
}
double n3_44752 = ({ Value t92991 = get(S37_44750, NM(260), SITE(60284)); (num(t92991) / num(get(S37_44750, NM(2542), SITE(60285)))); }); double e_44753 = ((((108.0 / n3_44752) * num(get(p_44749, NM(117), SITE(60286)))) < 9.6) ? 2.0 : 1.0);
{ double i_44757 = 0.0;
for (; (i_44757 <= n3_44752); (void)(i_44757 = (i_44757 + e_44753))) {
(void)({ const Value t92993 = p_44749; ({ const Value t92994[] = {Value(toStr(Value(({ double t92996 = ({ double t92995 = i_44757; (t92995 * num(get(S37_44750, NM(2542), SITE(60287)))); }); (t92996 / num(get(S37_44750, NM(2524), SITE(60288)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_44757) / n3_44752))), Value(8.4), (({ double t92998 = ({ double t92997 = i_44757; (t92997 * num(get(S37_44750, NM(2542), SITE(60289)))); }); less(Value(t92998), get(S37_44750, NM(1080), SITE(60290)), 3); }) ? TX(6151) : TX(6152)), made(SHAPE(1178), {TX(5486), Value(700.0), TX(32)})}; invoke(t92993, NM(60), SITE(60291), t92994, uint32_t(6)); }); });
} }
(void)({ const Value t92999 = TX(6153); set(get(p_44749, NM(0), SITE(60292)), NM(140), t92999, SITE(60293)); t92999; });
(void)({ const double t93000 = 1.0; set(get(p_44749, NM(0), SITE(60294)), NM(144), Value(t93000), SITE(60295)); t93000; });
(void)({ const Value t93001 = get(p_44749, NM(0), SITE(60296)); ({ const Value t93002[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t93001, NM(338), SITE(60297), t93002, uint32_t(4)); }); });
(void)({ const Value t93003 = p_44749; ({ const Value t93004[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t93005 = get(S37_44750, NM(1080), SITE(60298)); (num(t93005) / num(get(S37_44750, NM(260), SITE(60299)))); })))), TX(6151)}; invoke(t93003, NM(235), SITE(60300), t93004, uint32_t(5)); }); });
return undefined;
}
// function 7388
Value w6577(const Call& c) { (void)c;   const Value K_44987 = c.fn->held_()[0]; const Value X_44988 = c.fn->held_()[1]; const Value X2_44989 = c.fn->held_()[2];  Value t_44990 = c[0]; 
if (truthy(({ const bool t93615 = !equal(get(t_44990, NM(9), SITE(60864)), TX(40)); t93615 ? Value(t93615) : get(t_44990, NM(74), SITE(60865)); }))) {
return Value(false);
}
const Value t93616 = listOf(f22(get(K_44987, NM(101), SITE(60866)), t_44990)); Value a2_44991 = element(t93616, 0.0); Value b_44992 = element(t93616, 1.0);
return Value((less(X_44988, a2_44991, 1) && less(X2_44989, b_44992, 0)));
}
// rect 8891
Value w6636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_45205 = c[0]; Value y_45206 = c[1]; Value w_45207 = c[2]; Value h4_45208 = c[3]; 
if (G.held2_304) {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
}
(void)(G.has_303 = false);
(void)({ const Value t93895[] = {x_45205, y_45206}; call(G.see_301, undefined, t93895, uint32_t(2)); });
(void)({ const Value t93896[] = {add(x_45205, w_45207), add(y_45206, h4_45208)}; call(G.see_301, undefined, t93896, uint32_t(2)); });
(void)({ const Value t93897 = get(G.P_288, NM(235), SITE(61032)); ({ const Value t93898[] = {self, x_45205, y_45206, w_45207, h4_45208}; invoke(t93897, NM(280), SITE(61033), t93898, uint32_t(5)); }); });
return undefined;
}
// hospice 11456
Value w6843(const Call& c) { Globals& G = *now_; (void)c;     Value K_46364 = c[0]; Value i_46365 = c[1]; Value T4_46366 = c[2]; 
const Value t96713 = K_46364; needObject(t96713); Value c2_46367 = get(t96713, NM(110), SITE(62929)); Value css11_46368 = get(t96713, NM(198), SITE(62930)); Value L3_46369 = get(t96713, NM(154), SITE(62931)); const Value t96714 = T4_46366; needObject(t96714); Value m3_46370 = get(t96714, NM(200), SITE(62932)); Value X_46371 = get(t96714, NM(90), SITE(62933)); Value y_46372 = get(t96714, NM(33), SITE(62934)); Value mat5_46373 = ({ const Value t96715[] = {K_46364}; call(G.near2_428, undefined, t96715, uint32_t(1)); }); double nw_46374 = (6.0 + Jmod(num(get(i_46365, NM(86), SITE(62935))), 4.0)); double nf_46375 = (2.0 + Jmod(double(i32(num(get(i_46365, NM(86), SITE(62936)))) >> (u32(2.0) & 31)), 3.0)); double w_46376 = (1.0 + (nw_46374 * 2.9)); double H0_46377 = (0.4 + (nf_46375 * 2.6)); double form_46378 = Jmod(double(i32(num(get(i_46365, NM(86), SITE(62937)))) >> (u32(4.0) & 31)), 3.0); Value side7_46379 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form_46378); Value shut3_46380 = ({ Value t96716 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t96716, Jmod(double(i32(num(get(i_46365, NM(86), SITE(62938)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t96717 = get(K_46364, NM(205), SITE(62939)); set(c2_46367, NM(140), t96717, SITE(62940)); t96717; });
(void)({ const double t96718 = 1.0; set(c2_46367, NM(144), Value(t96718), SITE(62941)); t96718; });

(void)({ Value t96721 = ((form_46378 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_46377)}), listed({Value((w_46376 / 2.0)), Value((H0_46377 + (w_46376 * 0.2)))}), listed({Value(w_46376), Value(H0_46377)}), listed({Value(w_46376), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_46377)}), listed({Value(w_46376), Value(H0_46377)}), listed({Value(w_46376), Value(0.0)})})); f6844(t96721, ({ const Value t96719[] = {({ Value t96720 = G.PLASTER_425; element(t96720, Jmod(num(get(i_46365, NM(86), SITE(62942))), 4.0)); })}; call(mat5_46373, undefined, t96719, uint32_t(1)); }), c2_46367, X_46371, m3_46370, y_46372); });
(void)({ Value t96724 = ((form_46378 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_46377 - 0.6))}), listed({Value((w_46376 / 2.0)), Value(((H0_46377 + (w_46376 * 0.2)) + 0.5))}), listed({Value((w_46376 + 1.0)), Value((H0_46377 - 0.6))}), listed({Value((w_46376 / 2.0)), Value(((H0_46377 + (w_46376 * 0.2)) - 0.5))})}) : ((form_46378 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_46377 - 0.2))}), listed({Value(0.6), Value((H0_46377 + 2.6))}), listed({Value(2.4), Value((H0_46377 + 4.0))}), listed({Value((w_46376 - 2.4)), Value((H0_46377 + 4.0))}), listed({Value((w_46376 - 0.6)), Value((H0_46377 + 2.6))}), listed({Value((w_46376 + 0.5)), Value((H0_46377 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_46377 - 0.2))}), listed({Value(1.6), Value((H0_46377 + 3.4))}), listed({Value((w_46376 - 1.6)), Value((H0_46377 + 3.4))}), listed({Value((w_46376 + 0.8)), Value((H0_46377 - 0.2))})}))); f6844(t96724, (less(get(K_46364, NM(307), SITE(62943)), Value(0.3), 1) ? ({ const Value t96722[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_46373, undefined, t96722, uint32_t(1)); }) : ({ const Value t96723[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_46373, undefined, t96723, uint32_t(1)); })), c2_46367, X_46371, m3_46370, y_46372); });
(void)({ Value t96726 = listed({listed({Value(w_46376), Value(0.0)}), listed({Value(w_46376), Value(3.2)}), listed({Value((w_46376 + 7.0)), Value(3.2)}), listed({Value((w_46376 + 7.0)), Value(0.0)})}); f6844(t96726, ({ const Value t96725[] = {side7_46379}; call(mat5_46373, undefined, t96725, uint32_t(1)); }), c2_46367, X_46371, m3_46370, y_46372); });
{ double f3_46387 = 0.0;
for (; (f3_46387 < nf_46375); (f3_46387 = (f3_46387 + 1.0))) {
{ double e_46388 = 0.0;
for (; (e_46388 < nw_46374); (e_46388 = (e_46388 + 1.0))) {
{
(void)({ const Value t96739 = ({ const Value t96729[] = {({ const Value t96730[] = {K_46364, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t96731 = L3_46369; ({ const Value t96732[] = {({ const Value t96733 = T4_46366; ({ const Value t96734[] = {Value(4.0), Value(({ double t96735 = (e_46388 * 3.0); (t96735 + f3_46387); }))}; invoke(t96733, NM(108), SITE(62944), t96734, uint32_t(2)); }); }), ({ const Value t96736 = T4_46366; ({ const Value t96737[] = {Value(14.0), Value(({ double t96738 = (e_46388 * 3.0); (t96738 + f3_46387); }))}; invoke(t96736, NM(108), SITE(62945), t96737, uint32_t(2)); }); })}; invoke(t96731, NM(239), SITE(62946), t96732, uint32_t(2)); }); }))))}; call(G.lamp_430, undefined, t96730, uint32_t(3)); })}; call(css11_46368, undefined, t96729, uint32_t(1)); }); set(c2_46367, NM(49), t96739, SITE(62947)); t96739; });
(void)({ const Value t96740 = c2_46367; ({ const Value t96741[] = {add(X_46371, Value(((1.2 + (e_46388 * 2.9)) * num(m3_46370)))), Value((num(y_46372) - ((2.2 + (f3_46387 * 2.6)) * num(m3_46370)))), Value((1.0 * num(m3_46370))), Value((1.3 * num(m3_46370)))}; invoke(t96740, NM(243), SITE(62948), t96741, uint32_t(4)); }); });
(void)({ const Value t96743 = ({ const Value t96742[] = {shut3_46380}; call(mat5_46373, undefined, t96742, uint32_t(1)); }); set(c2_46367, NM(49), t96743, SITE(62949)); t96743; });
(void)({ const Value t96744 = c2_46367; ({ const Value t96745[] = {add(X_46371, Value(((0.75 + (e_46388 * 2.9)) * num(m3_46370)))), Value((num(y_46372) - ((2.2 + (f3_46387 * 2.6)) * num(m3_46370)))), Value((0.38 * num(m3_46370))), Value((1.3 * num(m3_46370)))}; invoke(t96744, NM(243), SITE(62950), t96745, uint32_t(4)); }); });
(void)({ const Value t96746 = c2_46367; ({ const Value t96747[] = {add(X_46371, Value(((2.27 + (e_46388 * 2.9)) * num(m3_46370)))), Value((num(y_46372) - ((2.2 + (f3_46387 * 2.6)) * num(m3_46370)))), Value((0.38 * num(m3_46370))), Value((1.3 * num(m3_46370)))}; invoke(t96746, NM(243), SITE(62951), t96747, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t96750 = ({ const Value t96748 = K_46364; ({ const Value t96749[] = {Value(Jmin(15.0, (1.9 * num(m3_46370)))), Value(700.0)}; invoke(t96748, NM(255), SITE(62952), t96749, uint32_t(2)); }); }); set(c2_46367, NM(48), t96750, SITE(62953)); t96750; });
(void)({ const Value t96753 = (less(get(K_46364, NM(307), SITE(62954)), Value(0.3), 1) ? ({ const Value t96751[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_46373, undefined, t96751, uint32_t(1)); }) : ({ const Value t96752[] = {((form_46378 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_46373, undefined, t96752, uint32_t(1)); })); set(c2_46367, NM(49), t96753, SITE(62955)); t96753; });
(void)({ const Value t96754 = TX(34); set(c2_46367, NM(52), t96754, SITE(62956)); t96754; });
(void)({ const Value t96755 = c2_46367; ({ const Value t96756[] = {({ Value t96757 = listed({TX(6265), TX(6266), TX(6267), TX(6268), TX(6269)}); element(t96757, Jmod(num(get(i_46365, NM(86), SITE(62957))), 5.0)); }), add(X_46371, Value(((w_46376 / 2.0) * num(m3_46370)))), Value((num(y_46372) - (((form_46378 == 1.0) ? (H0_46377 - 0.1) : (H0_46377 + 0.8)) * num(m3_46370))))}; invoke(t96755, NM(53), SITE(62958), t96756, uint32_t(3)); }); });
(void)({ const Value t96758 = TX(35); set(c2_46367, NM(52), t96758, SITE(62959)); t96758; });
(void)({ const Value t96760 = ({ const Value t96759[] = {G.WARM5_423, Value((0.25 + (0.6 * num(get(L3_46369, NM(189), SITE(62960))))))}; call(css11_46368, undefined, t96759, uint32_t(2)); }); set(c2_46367, NM(49), t96760, SITE(62961)); t96760; });
(void)({ const Value t96761 = c2_46367; ({ const Value t96762[] = {add(X_46371, Value(((w_46376 + 1.0) * num(m3_46370)))), Value((num(y_46372) - (2.5 * num(m3_46370)))), Value((5.0 * num(m3_46370))), Value((1.5 * num(m3_46370)))}; invoke(t96761, NM(243), SITE(62962), t96762, uint32_t(4)); }); });
(void)({ double t96763 = (num(X_46371) - (3.0 * num(m3_46370))); f196(K_46364, Value(t96763), y_46372, m3_46370, 8.0, get(i_46365, NM(86), SITE(62963))); });
(void)({ double t96764 = (num(X_46371) - (5.5 * num(m3_46370))); f196(K_46364, Value(t96764), y_46372, m3_46370, 8.0, add(get(i_46365, NM(86), SITE(62964)), Value(1.0))); });
if (less(get(K_46364, NM(307), SITE(62965)), Value(0.6), 0)) {
{
Value P14_46389 = get(get(get(get(K_46364, NM(101), SITE(62966)), NM(63), SITE(62967)), NM(560), SITE(62968)), NM(237), SITE(62969)); Value H6_46390 = Value(function(w6846, "H6", 1, {K_46364, i_46365}, 2));
{ double e_46392 = 0.0;
for (; (e_46392 < 5.0); (e_46392 = (e_46392 + 1.0))) {
{
Value k_46393 = ({ Value t96767 = listed({TX(1280), TX(1279), TX(2042), TX(2043), TX(1954)}); element(t96767, Jmod(num(({ double t96766 = e_46392; add(Value(t96766), get(i_46365, NM(86), SITE(62970))); })), 5.0)); });
if (!equal(k_46393, TX(1954))) {
(void)({ const Value t96768 = K_46364; ({ const Value t96769[] = {made(SHAPE(430), {k_46393, ({ Value t96770 = add(get(i_46365, NM(64), SITE(62971)), Value(11.0)); add(t96770, Value((e_46392 * 5.6))); }), Value((truthy(double(i32(e_46392) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P14_46389, ({ Value t96772 = ({ double t96771 = (e_46392 * 5.0); add(Value(t96771), get(i_46365, NM(86), SITE(62972))); }); Jmod(num(t96772), num(lengthOf(P14_46389, SITE(62973)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_46365, NM(88), SITE(62974))) - 3.0)), H6_46390}; invoke(t96768, NM(1455), SITE(62975), t96769, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_46394 = 0.0;
for (; (e_46394 < 6.0); (e_46394 = (e_46394 + 1.0))) {
if (({ Value t96776 = get(L3_46369, NM(328), SITE(62976)); less(t96776, Value(((-1.0) - (5.0 * num(({ const Value t96774 = T4_46366; ({ const Value t96775[] = {Value(8.0), Value(e_46394)}; invoke(t96774, NM(108), SITE(62977), t96775, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_46395 = ({ const Value t96777[] = {K_46364, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t96778 = T4_46366; ({ const Value t96779[] = {Value(9.0), Value(e_46394)}; invoke(t96778, NM(108), SITE(62978), t96779, uint32_t(2)); }); })) * 2.0))}; call(G.loop_431, undefined, t96777, uint32_t(5)); });
(void)({ const Value t96780 = K_46364; ({ const Value t96781[] = {({ Value t96783 = ({ Value t96782 = add(get(i_46365, NM(64), SITE(62979)), Value(2.0)); add(t96782, Value((e_46394 * 5.0))); }); add(t96783, (truthy(double(i32(e_46394) & i32(1.0))) ? get(a2_46395, NM(0), SITE(62980)) : Value(0.0))); }), Value((num(get(i_46365, NM(88), SITE(62981))) - 4.2)), ({ Obj* t96784 = object(6); copyInto(t96784, ({ const Value t96785 = K_46364; ({ const Value t96786[] = {({ Value t96787 = get(i_46365, NM(86), SITE(62982)); add(t96787, Value(e_46394)); })}; invoke(t96785, NM(330), SITE(62983), t96786, uint32_t(1)); }); })); t96784->put(NM(96), get(a2_46395, NM(96), SITE(62984))); t96784->put(NM(93), (truthy(double(i32(e_46394) & i32(1.0))) ? Value(((num(get(a2_46395, NM(1181), SITE(62985))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t96784->put(NM(95), (truthy(double(i32(e_46394) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t96788 = listed({TX(614), TX(615), TX(49)}); element(t96788, Jmod(e_46394, 3.0)); }), TX(49)) ? TX(49) : TX(51)))); t96784->put(NM(10), ({ Value t96789 = listed({TX(614), ({ 0.0; undefined; }), TX(615)}); element(t96789, Jmod(e_46394, 3.0)); })); t96784->put(NM(125), Value(Jmod(e_46394, 3.0))); Value{t96784}; })}; invoke(t96780, NM(107), SITE(62986), t96781, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// cap 11883
Value w6884(const Call& c) { (void)c;     Value K_46650 = c[0]; Value P14_46651 = c[1]; Value l_46652 = c[2]; Value down5_46653 = c[3]; 
if (less(lengthOf(l_46652, SITE(63467)), Value(3.0), 0)) {
return undefined;
}
Value low9_46654 = Value(array());
{ double e_46655 = (num(lengthOf(l_46652, SITE(63468))) - 1.0);
for (; (e_46655 >= 0.0); (e_46655 = (e_46655 - 1.0))) {
{
(void)({ const Value t97475 = low9_46654; ({ const Value t97476[] = {listed({element(element(l_46652, e_46655), 0.0), ({ const Value t97477[] = {element(l_46652, e_46655)}; call(down5_46653, undefined, t97477, uint32_t(1)); })})}; invoke(t97475, NM(5), SITE(63469), t97476, uint32_t(1)); }); });
if (truthy(e_46655)) {
{
double a2_46656 = (num(({ Value t97478 = element(element(l_46652, e_46655), 0.0); add(t97478, element(element(l_46652, (e_46655 - 1.0)), 0.0)); })) / 2.0);
double y_46657 = (num(({ Value t97479 = element(element(l_46652, e_46655), 1.0); add(t97479, element(element(l_46652, (e_46655 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t97480 = low9_46654; ({ const Value t97481[] = {listed({Value(a2_46656), Value(Jmin((y_46657 - 3.0), ((num(({ Value t97484 = ({ const Value t97482[] = {element(l_46652, e_46655)}; call(down5_46653, undefined, t97482, uint32_t(1)); }); add(t97484, ({ const Value t97483[] = {element(l_46652, (e_46655 - 1.0))}; call(down5_46653, undefined, t97483, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t97480, NM(5), SITE(63470), t97481, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t97485 = P14_46651; ({ const Value t97486[] = {({ Arr* t97487 = array(2); spread(t97487, l_46652); spread(t97487, low9_46654); Value{t97487}; }), ({ const Value t97488 = K_46650; ({ const Value t97489[] = {({ const Value t97490 = K_46650; ({ const Value t97491[] = {get(get(K_46650, NM(154), SITE(63471)), NM(63), SITE(63472)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K_46650, NM(154), SITE(63473)), NM(231), SITE(63474))))))}; invoke(t97490, NM(199), SITE(63475), t97491, uint32_t(3)); }); })}; invoke(t97488, NM(198), SITE(63476), t97489, uint32_t(1)); }); }), Value(false)}; invoke(t97485, NM(211), SITE(63477), t97486, uint32_t(3)); }); });
return undefined;
}
// h4 14072
double f7000(Value x_47649, double D9_47645, double W8_47646) { 
return ((D9_47645 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_47649)) - W8_47646)) / 130.0) * (D9_47645 + 0.6)));
}
// function 14208
Value w7011(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_47714 = c.fn->held_()[0]; const Value i_47706 = c.fn->held_()[1]; const Value type_47711 = c.fn->held_()[2];   
return ({ const Value t100980[] = {P1_47714, Value(({ double t100983 = Jmod(num(get(i_47706, NM(86), SITE(65827))), 5.0); (t100983 + (truthy(({ const Value t100981 = G.SOUTH_464; ({ const Value t100982[] = {type_47711}; invoke(t100981, NM(249), SITE(65828), t100982, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t100985 = G.BRICKED_463; ({ const Value t100986[] = {type_47711}; invoke(t100985, NM(249), SITE(65830), t100986, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t100984 = G.PALE_462; element(t100984, Jmod(num(get(i_47706, NM(86), SITE(65829))), 3.0)); })), (truthy(({ const Value t100987 = listed({TX(6317), TX(6318)}); ({ const Value t100988[] = {type_47711}; invoke(t100987, NM(249), SITE(65831), t100988, uint32_t(1)); }); })) ? G.SLATE_279 : G.TILE_280)}; call(G.kirk_466, undefined, t100980, uint32_t(4)); });
}
// over3 14713
Value w7066(const Call& c) { (void)c;     Value first3_48096 = c[0]; 
return Value(function(w7067, "", 9, {first3_48096}, 2));
}
// function 15014
Value w7085(const Call& c) { Globals& G = *now_; (void)c;     Value __48189 = c[0]; Value e_48190 = c[1]; 
return ({ Value t102008 = G.TRADES_500; element(t102008, Jmod((num(e_48190) * 7.0), 15.0)); });
}
// function 17962
Value w7243(const Call& c) { Globals& G = *now_; (void)c;     Value i_48881 = c[0]; 
double row7_48882 = Jmod(num(i_48881), 6.0); double y_48883 = (1.36 + (row7_48882 * 0.36)); double a2_48884 = ({ double t103683 = (less(i_48881, Value(6.0), 0) ? (-11.75) : (-5.05)); (t103683 + (0.3 * num(({ const Value t103682[] = {i_48881, Value(61.0)}; call(G.hash_29, undefined, t103682, uint32_t(2)); })))); }); double b_48885 = ({ double t103685 = (less(i_48881, Value(6.0), 0) ? (-5.75) : 1.05); (t103685 - (0.35 * num(({ const Value t103684[] = {i_48881, Value(62.0)}; call(G.hash_29, undefined, t103684, uint32_t(2)); })))); });
return glue({TX(1626), ({ const Value t103686 = Value(a2_48884); ({ const Value t103687[] = {Value(2.0)}; invoke(t103686, NM(157), SITE(67468), t103687, uint32_t(1)); }); }), TX(190), ({ const Value t103688 = Value((y_48883 + 0.02)); ({ const Value t103689[] = {Value(2.0)}; invoke(t103688, NM(157), SITE(67469), t103689, uint32_t(1)); }); }), TX(1508), ({ const Value t103690 = Value((a2_48884 - 0.06)); ({ const Value t103691[] = {Value(2.0)}; invoke(t103690, NM(157), SITE(67470), t103691, uint32_t(1)); }); }), TX(190), ({ const Value t103692 = Value((y_48883 + 0.18)); ({ const Value t103693[] = {Value(2.0)}; invoke(t103692, NM(157), SITE(67471), t103693, uint32_t(1)); }); }), TX(190), ({ const Value t103694 = Value(a2_48884); ({ const Value t103695[] = {Value(2.0)}; invoke(t103694, NM(157), SITE(67472), t103695, uint32_t(1)); }); }), TX(190), ({ const Value t103696 = Value((y_48883 + 0.35)); ({ const Value t103697[] = {Value(2.0)}; invoke(t103696, NM(157), SITE(67473), t103697, uint32_t(1)); }); }), TX(1879), ({ const Value t103698 = Value(b_48885); ({ const Value t103699[] = {Value(2.0)}; invoke(t103698, NM(157), SITE(67474), t103699, uint32_t(1)); }); }), TX(190), ({ const Value t103700 = Value((y_48883 + 0.32)); ({ const Value t103701[] = {Value(2.0)}; invoke(t103700, NM(157), SITE(67475), t103701, uint32_t(1)); }); }), TX(1508), ({ const Value t103702 = Value((b_48885 + 0.05)); ({ const Value t103703[] = {Value(2.0)}; invoke(t103702, NM(157), SITE(67476), t103703, uint32_t(1)); }); }), TX(190), ({ const Value t103704 = Value((y_48883 + 0.18)); ({ const Value t103705[] = {Value(2.0)}; invoke(t103704, NM(157), SITE(67477), t103705, uint32_t(1)); }); }), TX(190), ({ const Value t103706 = Value(b_48885); ({ const Value t103707[] = {Value(2.0)}; invoke(t103706, NM(157), SITE(67478), t103707, uint32_t(1)); }); }), TX(190), ({ const Value t103708 = Value((y_48883 + 0.04)); ({ const Value t103709[] = {Value(2.0)}; invoke(t103708, NM(157), SITE(67479), t103709, uint32_t(1)); }); }), TX(3552)});
}
// caravan 18038
Value w7253(const Call& c) { Globals& G = *now_; (void)c;     Value r_48902 = c[0]; 
return listed({({ Value t103727 = G.CARS_601; element(t103727, (truthy(({ const Value t103725 = r_48902; ({ const Value t103726[] = {TX(2041)}; invoke(t103725, NM(331), SITE(67492), t103726, uint32_t(1)); }); })) ? TX(2041) : TX(2043))); }), ({ Value t103730 = G.TOW_602; element(t103730, (truthy(({ const Value t103728 = r_48902; ({ const Value t103729[] = {TX(2550)}; invoke(t103728, NM(1041), SITE(67493), t103729, uint32_t(1)); }); })) ? TX(2549) : TX(307))); })});
}
// box 18078
Value w7257(const Call& c) { (void)c;     Value c2_48910 = c[0]; Value a2_48911 = c[1]; Value b_48912 = c[2]; Value y_48913 = c[3]; 
(void)({ const Value t103747 = c2_48910; ({ const Value t103748[] = {a2_48911, add(y_48913, Value(0.1))}; invoke(t103747, NM(148), SITE(67503), t103748, uint32_t(2)); }); });
(void)({ const Value t103749 = c2_48910; ({ const Value t103750[] = {a2_48911, add(y_48913, Value(0.38)), add(a2_48911, Value(0.2)), add(y_48913, Value(0.4))}; invoke(t103749, NM(329), SITE(67504), t103750, uint32_t(4)); }); });
(void)({ const Value t103751 = c2_48910; ({ const Value t103752[] = {Value((num(b_48912) - 0.3)), add(y_48913, Value(0.4))}; invoke(t103751, NM(147), SITE(67505), t103752, uint32_t(2)); }); });
(void)({ const Value t103753 = c2_48910; ({ const Value t103754[] = {add(b_48912, Value(0.2)), add(y_48913, Value(0.34)), add(b_48912, Value(0.3)), add(y_48913, Value(0.1))}; invoke(t103753, NM(329), SITE(67506), t103754, uint32_t(4)); }); });
(void)({ const Value t103755 = c2_48910; invoke(t103755, NM(146), SITE(67507), nullptr, uint32_t(0)); });
return Value(true);
}
// good 19142
Value w7312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49091 = c[0]; Value v_49092 = c[1]; Value here3_49093 = c[2]; Value k_49094 = c[3]; 
if (truthy(({ const Value t104282 = ({ const Value t104281 = ({ const Value t104280 = ({ const Value t104279 = get(here3_49093, NM(79), SITE(68033)); truthy(t104279) ? t104279 : get(here3_49093, NM(432), SITE(68034)); }); truthy(t104280) ? t104280 : Value(equal(get(here3_49093, NM(391), SITE(68035)), TX(40))); }); truthy(t104281) ? t104281 : Value(((!equal(k_49094, TX(301)) && !equal(k_49094, TX(303))) && equal(get(here3_49093, NM(391), SITE(68036)), TX(168)))); }); truthy(t104282) ? t104282 : Value(((equal(k_49094, TX(301)) || equal(k_49094, TX(303))) && !truthy(get(get(self, NM(811), SITE(68037)), NM(1054), SITE(68038))))); }))) {
return Value(false);
}
for (Walk t104283(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t104283.next();) { Value a2_49095 = t104283.now();
{
Value c2_49096 = ({ const Value t104284 = get(get(self, NM(811), SITE(68039)), NM(1181), SITE(68040)); ({ const Value t104285[] = {add(s2_49091, a2_49095)}; invoke(t104284, NM(6), SITE(68041), t104285, uint32_t(1)); }); });
if (truthy(({ const Value t104288 = ({ const Value t104286 = get(c2_49096, NM(79), SITE(68042)); truthy(t104286) ? t104286 : Value((equal(get(c2_49096, NM(391), SITE(68043)), TX(168)) && equal(k_49094, TX(305)))); }); truthy(t104288) ? t104288 : ({ const Value t104287 = get(c2_49096, NM(432), SITE(68044)); !truthy(t104287) ? t104287 : Value(equal(k_49094, TX(305))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// constructor 19819
Value w7383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_49474 = c[0]; 
(void)({ const Value t105288 = T4_49474; set(self, NM(811), t105288, SITE(69127)); t105288; });
(void)({ const Value t105289 = construct(global(NM(375), SITE(69128)), nullptr, uint32_t(0)); set(self, NM(450), t105289, SITE(69129)); t105289; });
(void)({ const Value t105290 = Value(array()); set(self, NM(168), t105290, SITE(69130)); t105290; });
Value w_49475 = get(T4_49474, NM(30), SITE(69131));
(void)({ const Value t105291 = Value(function(w7384, "", 1, {w_49475, T4_49474}, 2)); set(w_49475, NM(1635), t105291, SITE(69132)); t105291; });
return self;
}
// argue 22227
Value w7537(const Call& c) { Globals& G = *now_; (void)c;     Value t_50468 = c[0]; 
return made(SHAPE(1318), {Value((0.1 + (0.05 * num(({ const Value t108218[] = {Value((num(t_50468) * 5.0))}; call(G.sin2_709, undefined, t108218, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t108219[] = {Value((num(t_50468) * 8.0))}; call(G.sin2_709, undefined, t108219, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t108220[] = {Value((num(t_50468) * 6.0))}; call(G.sin2_709, undefined, t108220, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t108221[] = {Value((num(t_50468) * 4.0))}; call(G.sin2_709, undefined, t108221, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t108222[] = {Value((num(t_50468) * 7.0))}; call(G.sin2_709, undefined, t108222, uint32_t(1)); }))))});
}
// rails 26463
Value w7743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51014 = c[0]; Value b_51015 = c[1]; Value side7_51016 = c[2]; 
Value out9_51017 = Value(array());
{ double i_51018 = std::floor((num(a2_51014) / G.STEP3_836));
for (; less(Value(({ double t109119 = i_51018; (t109119 * G.STEP3_836); })), b_51015, 0); (i_51018 = (i_51018 + 1.0))) {
if (truthy(({ const Value t109120 = self; ({ const Value t109121[] = {Value(i_51018), side7_51016}; invoke(t109120, NM(81), SITE(72805), t109121, uint32_t(2)); }); }))) {
{
Value l_51019 = ({ const Value t109122 = out9_51017; ({ const Value t109123[] = {Value((-1.0))}; invoke(t109122, NM(6), SITE(72806), t109123, uint32_t(1)); }); });
if (truthy(({ const Value t109126 = l_51019; !truthy(t109126) ? t109126 : Value(({ Value t109125 = element(l_51019, 1.0); equal(t109125, Value(({ double t109124 = i_51018; (t109124 * G.STEP3_836); }))); })); }))) {
(void)({ const Value t109127 = l_51019; const Value t109128 = Value(1.0); const Value t109129 = element(t109127, t109128); const Value t109130 = add(t109129, Value(G.STEP3_836)); put(t109127, t109128, t109130); t109130; });
} else {
(void)({ const Value t109131 = out9_51017; ({ const Value t109132[] = {listed({Value(({ double t109133 = i_51018; (t109133 * G.STEP3_836); })), Value(({ double t109134 = (i_51018 + 1.0); (t109134 * G.STEP3_836); }))})}; invoke(t109131, NM(5), SITE(72807), t109132, uint32_t(1)); }); });
}
}
}
} }
return out9_51017;
}
// inside12 26988
Value f7821(Value S37_51252, Value k_51255) { 
return lengthOf(({ const Value t109783 = get(S37_51252, NM(168), SITE(73358)); ({ const Value t109784[] = {Value(function(w7822, "", 1, {k_51255}, 2))}; invoke(t109783, NM(4), SITE(73359), t109784, uint32_t(1)); }); }), SITE(73360));
}
// guest 27064
static Sleeper g7828(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_51278 = c[0]; Value there2_51279 = c[1]; Value t109892 = c[2]; if (t109892.undef()) t109892 = Value(0.0); Value i_51280 = t109892; 
Value p_51281 = get(self, NM(584), SITE(73446));
Value a2_51282 = undefined;
if (truthy(there2_51279)) {
{
(void)(a2_51282 = ({ const Value t109893 = S37_51278; ({ const Value t109894[] = {({ const Value t109895 = S37_51278; ({ const Value t109896[] = {TX(675)}; invoke(t109895, NM(891), SITE(73447), t109896, uint32_t(1)); }); }), ({ Value t109897 = get(p_51281, NM(842), SITE(73448)); add(t109897, Value((truthy(double(i32(num(i_51280)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_912, NM(336), SITE(73449))}; invoke(t109893, NM(427), SITE(73450), t109894, uint32_t(3)); }); }));
(void)({ const bool t109898 = true; set(a2_51282, NM(410), Value(t109898), SITE(73451)); t109898; });
if (equal(get(a2_51282, NM(10), SITE(73452)), TX(6453))) {
(void)({ Value t109900 = a2_51282; ({ const Value t109899 = ({ 0.0; undefined; }); set(t109900, NM(10), t109899, SITE(73453)); t109899; }); });
}
if (truthy(({ const Value t109907 = ({ const bool t109904 = !looseEqual(get(p_51281, NM(811), SITE(73454)), null); !t109904 ? Value(t109904) : ({ const bool t109903 = equal(i_51280, Value(0.0)); t109903 ? Value(t109903) : ({ const Value t109901 = S37_51278; ({ const Value t109902[] = {Value(0.35)}; invoke(t109901, NM(584), SITE(73455), t109902, uint32_t(1)); }); }); }); }); !truthy(t109907) ? t109907 : ({ const Value t109905 = get(self, NM(940), SITE(73456)); ({ const Value t109906[] = {null}; invoke(t109905, NM(249), SITE(73457), t109906, uint32_t(1)); }); }); }))) {
{
(void)({ Value t109910 = a2_51282; ({ const Value t109909 = ({ Value t109908 = get(p_51281, NM(811), SITE(73458)); add(t109908, Value((truthy(element(get(self, NM(940), SITE(73459)), 0.0)) ? 0.62 : (-0.62)))); }); set(t109910, NM(0), t109909, SITE(73460)); t109909; }); });
(void)({ Value t109912 = a2_51282; ({ const Value t109911 = add(get(G.IN_912, NM(336), SITE(73461)), Value(0.3)); set(t109912, NM(88), t109911, SITE(73462)); t109911; }); });
(void)(co_await Each{({ const Value t109913 = self; ({ const Value t109914[] = {a2_51282, ({ const Value t109915 = S37_51278; ({ const Value t109916[] = {Value(20.0), Value(80.0)}; invoke(t109915, NM(97), SITE(73463), t109916, uint32_t(2)); }); })}; invoke(t109913, NM(748), SITE(73464), t109914, uint32_t(2)); }); })});
}
} else {
{
Value q2_51283 = ({ const Value t109917 = self; ({ const Value t109918[] = {S37_51278}; invoke(t109917, NM(807), SITE(73465), t109918, uint32_t(1)); }); });
(void)({ Value t109920 = a2_51282; ({ const Value t109919 = get(q2_51283, NM(0), SITE(73466)); set(t109920, NM(0), t109919, SITE(73467)); t109919; }); });
(void)({ Value t109922 = a2_51282; ({ const Value t109921 = get(q2_51283, NM(88), SITE(73468)); set(t109922, NM(88), t109921, SITE(73469)); t109921; }); });
(void)(co_await Each{({ const Value t109923 = a2_51282; ({ const Value t109924[] = {({ const Value t109925 = S37_51278; ({ const Value t109926[] = {TX(173), TX(979), TX(753)}; invoke(t109925, NM(901), SITE(73470), t109926, uint32_t(3)); }); }), ({ const Value t109927 = S37_51278; ({ const Value t109928[] = {Value(1.0), Value(5.0)}; invoke(t109927, NM(97), SITE(73471), t109928, uint32_t(2)); }); })}; invoke(t109923, NM(904), SITE(73472), t109924, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_51282 = ({ const Value t109929 = S37_51278; ({ const Value t109930[] = {TX(675), ({ const Value t109931 = S37_51278; ({ const Value t109932[] = {TX(35), TX(32)}; invoke(t109931, NM(901), SITE(73473), t109932, uint32_t(2)); }); }), Value(23.7)}; invoke(t109929, NM(902), SITE(73474), t109930, uint32_t(3)); }); }));
}
if (!truthy(there2_51279)) {
{
(void)(co_await Each{({ const Value t109933 = a2_51282; ({ const Value t109934[] = {get(p_51281, NM(842), SITE(73475)), Value(24.2)}; invoke(t109933, NM(900), SITE(73476), t109934, uint32_t(2)); }); })});
(void)({ const Value t109935 = S37_51278; ({ const Value t109936[] = {TX(1127), Value((-20.0)), a2_51282}; invoke(t109935, NM(884), SITE(73477), t109936, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t109937 = self; ({ const Value t109938[] = {a2_51282, ({ const Value t109939 = S37_51278; ({ const Value t109940[] = {Value(9.0), Value(38.0)}; invoke(t109939, NM(97), SITE(73478), t109940, uint32_t(2)); }); })}; invoke(t109937, NM(2704), SITE(73479), t109938, uint32_t(2)); }); })});
if (truthy(({ const bool t109943 = !truthy(there2_51279); !t109943 ? Value(t109943) : ({ const Value t109941 = S37_51278; ({ const Value t109942[] = {Value(0.6)}; invoke(t109941, NM(584), SITE(73480), t109942, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t109944 = self; ({ const Value t109945[] = {a2_51282, ({ const Value t109946 = S37_51278; ({ const Value t109947[] = {Value(40.0), Value(150.0)}; invoke(t109946, NM(97), SITE(73481), t109947, uint32_t(2)); }); })}; invoke(t109944, NM(748), SITE(73482), t109945, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t109948 = a2_51282; ({ const Value t109949[] = {get(p_51281, NM(842), SITE(73483)), Value(24.2)}; invoke(t109948, NM(900), SITE(73484), t109949, uint32_t(2)); }); })});
(void)({ const Value t109950 = S37_51278; ({ const Value t109951[] = {TX(1127), Value((-22.0)), a2_51282}; invoke(t109950, NM(884), SITE(73485), t109951, uint32_t(3)); }); });
if (truthy(({ const Value t109952 = S37_51278; ({ const Value t109953[] = {Value(0.25)}; invoke(t109952, NM(584), SITE(73486), t109953, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t109954 = a2_51282; ({ const Value t109955[] = {({ const Value t109956 = S37_51278; ({ const Value t109957[] = {TX(665), TX(49), TX(666), TX(721)}; invoke(t109956, NM(901), SITE(73487), t109957, uint32_t(4)); }); }), ({ const Value t109958 = S37_51278; ({ const Value t109959[] = {Value(3.0), Value(9.0)}; invoke(t109958, NM(97), SITE(73488), t109959, uint32_t(2)); }); }), made(SHAPE(98), {({ const Value t109960 = S37_51278; ({ const Value t109961[] = {TX(614), TX(49), TX(667)}; invoke(t109960, NM(901), SITE(73489), t109961, uint32_t(3)); }); })})}; invoke(t109954, NM(904), SITE(73490), t109955, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t109962 = a2_51282; ({ const Value t109963[] = {Value(0.0), made(SHAPE(470), {Value(23.7)})}; invoke(t109962, NM(906), SITE(73491), t109963, uint32_t(2)); }); })});
co_return undefined;
}
Value w7828(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7828(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28495
Value w7917(const Call& c) { (void)c;   const Value S37_51629 = c.fn->held_()[0];  Value q2_51635 = c[0]; 
return ((equal(get(get(S37_51629, NM(921), SITE(74636)), NM(63), SITE(74637)), TX(11)) && (std::fabs(num(q2_51635)) < 5.0)) ? Value(({ double t111231 = (less(q2_51635, Value(0.0), 0) ? (-1.0) : 1.0); (t111231 * num(({ const Value t111229 = S37_51629; ({ const Value t111230[] = {Value(5.5), Value(10.0)}; invoke(t111229, NM(97), SITE(74635), t111230, uint32_t(2)); }); }))); })) : q2_51635);
}
// function 31196
Value w7959(const Call& c) { (void)c;   const Value S37_51740 = c.fn->held_()[0];  Value g_51741 = c[0]; 
return ({ const Value t111743 = get(g_51741, NM(2706), SITE(75005)); !truthy(t111743) ? t111743 : Value(({ Value t111742 = get(g_51741, NM(64), SITE(75006)); less(t111742, get(get(S37_51740, NM(911), SITE(75007)), NM(64), SITE(75008)), 1); })); });
}
// function 32704
static Sleeper g7980(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_51802 = c[0]; 
Value o_51803 = ({ const Value t112046 = S37_51802; ({ const Value t112047[] = {TX(675), ({ const Value t112048 = S37_51802; ({ const Value t112049[] = {TX(35), TX(32)}; invoke(t112048, NM(901), SITE(75232), t112049, uint32_t(2)); }); })}; invoke(t112046, NM(902), SITE(75233), t112047, uint32_t(2)); }); }); Value d_51804 = ({ const Value t112050 = S37_51802; ({ const Value t112051[] = {({ const Value t112052[] = {S37_51802}; call(G.breed_990, undefined, t112052, uint32_t(1)); }), o_51803}; invoke(t112050, NM(903), SITE(75234), t112051, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t112053 = o_51803; ({ const Value t112054[] = {Value(({ Value t112055 = get(S37_51802, NM(0), SITE(75235)); (num(t112055) - num(get(o_51803, NM(96), SITE(75236)))); })), get(S37_51802, NM(88), SITE(75237))}; invoke(t112053, NM(900), SITE(75238), t112054, uint32_t(2)); }); })});
(void)({ const Value t112058 = ({ const Value t112056 = S37_51802; ({ const Value t112057[] = {TX(49), TX(50), TX(753)}; invoke(t112056, NM(901), SITE(75239), t112057, uint32_t(3)); }); }); set(o_51803, NM(95), t112058, SITE(75240)); t112058; });
(void)({ const Value t112059 = (equal(get(o_51803, NM(95), SITE(75241)), TX(49)) ? TX(49) : ({ 0.0; undefined; })); set(o_51803, NM(10), t112059, SITE(75242)); t112059; });
(void)(co_await Each{({ const Value t112060[] = {S37_51802, d_51804, ({ const Value t112061 = S37_51802; ({ const Value t112062[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t112061, NM(901), SITE(75243), t112062, uint32_t(3)); }); })}; call(G.sniff_5737, undefined, t112060, uint32_t(3)); })});
(void)(co_await Each{({ const Value t112063[] = {S37_51802, d_51804}; call(G.pee_5738, undefined, t112063, uint32_t(2)); })});
if (truthy(({ const Value t112064 = S37_51802; ({ const Value t112065[] = {Value(0.3)}; invoke(t112064, NM(584), SITE(75244), t112065, uint32_t(1)); }); }))) {
{
(void)({ const bool t112066 = true; set(d_51804, NM(905), Value(t112066), SITE(75245)); t112066; });
(void)(co_await Each{({ const Value t112067 = d_51804; ({ const Value t112068[] = {TX(51), Value(0.5)}; invoke(t112067, NM(904), SITE(75246), t112068, uint32_t(2)); }); })});
(void)({ const double t112069 = (-num(get(d_51804, NM(96), SITE(75247)))); set(d_51804, NM(96), Value(t112069), SITE(75248)); t112069; });
(void)({ const Value t112070 = S37_51802; ({ const Value t112071[] = {TX(1777), get(d_51804, NM(0), SITE(75249)), get(d_51804, NM(88), SITE(75250)), made(SHAPE(928), {Value(1.0)})}; invoke(t112070, NM(909), SITE(75251), t112071, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t112072 = S37_51802; ({ const Value t112073[] = {Value(1.2)}; invoke(t112072, NM(837), SITE(75252), t112073, uint32_t(1)); }); })});
(void)({ const bool t112074 = false; set(d_51804, NM(905), Value(t112074), SITE(75253)); t112074; });
}
}
(void)({ const Value t112075 = TX(51); set(o_51803, NM(95), t112075, SITE(75254)); t112075; });
(void)({ const Value t112076 = ({ 0.0; undefined; }); set(o_51803, NM(10), t112076, SITE(75255)); t112076; });
(void)(co_await Each{({ const Value t112077 = o_51803; ({ const Value t112078[] = {Value((equal(get(o_51803, NM(80), SITE(75256)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t112077, NM(906), SITE(75257), t112078, uint32_t(1)); }); })});
co_return undefined;
}
Value w7980(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7980(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32766
static Sleeper g7984(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_51820 = c[0]; 
Value o_51821 = ({ const Value t112189 = S37_51820; ({ const Value t112190[] = {TX(675)}; invoke(t112189, NM(902), SITE(75338), t112190, uint32_t(1)); }); }); Value k_51822 = ({ const Value t112191[] = {S37_51820}; call(G.breed_990, undefined, t112191, uint32_t(1)); }); Value d_51823 = ({ const Value t112192 = S37_51820; ({ const Value t112193[] = {k_51822, o_51821}; invoke(t112192, NM(903), SITE(75339), t112193, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t112194 = o_51821; ({ const Value t112195[] = {get(S37_51820, NM(0), SITE(75340)), get(S37_51820, NM(88), SITE(75341))}; invoke(t112194, NM(900), SITE(75342), t112195, uint32_t(2)); }); })});
(void)({ const bool t112196 = true; set(d_51823, NM(905), Value(t112196), SITE(75343)); t112196; });
(void)(co_await Each{({ const Value t112197 = o_51821; ({ const Value t112198[] = {TX(780), Value(2.2)}; invoke(t112197, NM(904), SITE(75344), t112198, uint32_t(2)); }); })});
(void)({ const bool t112199 = true; set(d_51823, NM(450), Value(t112199), SITE(75345)); t112199; });
(void)({ const bool t112200 = false; set(d_51823, NM(908), Value(t112200), SITE(75346)); t112200; });
double t_51824 = 90.0;
Value buy2_51825 = ({ const Value t112201 = S37_51820; ({ const Value t112202[] = {({ const Value t112203 = o_51821; ({ const Value t112204[] = {({ const Value t112205 = S37_51820; ({ const Value t112206[] = {Value(16.0), Value(40.0)}; invoke(t112205, NM(97), SITE(75347), t112206, uint32_t(2)); }); })}; invoke(t112203, NM(337), SITE(75348), t112204, uint32_t(1)); }); })}; invoke(t112201, NM(291), SITE(75349), t112202, uint32_t(1)); }); });
while (((t_51824 > 0.0) && !truthy(get(buy2_51825, NM(840), SITE(75350))))) {
{
Value s2_51826 = ({ const Value t112207 = S37_51820; ({ const Value t112208[] = {Value(2.0), Value(6.0)}; invoke(t112207, NM(97), SITE(75351), t112208, uint32_t(2)); }); });
(void)(t_51824 = (t_51824 - num(s2_51826)));
Value m3_51827 = ({ const Value t112209 = S37_51820; ({ const Value t112210[] = {TX(171), TX(6471), TX(2623), TX(4265), TX(2654), (truthy(({ const Value t112211 = S37_51820; ({ const Value t112212[] = {Value(0.3)}; invoke(t112211, NM(584), SITE(75352), t112212, uint32_t(1)); }); })) ? TX(6472) : TX(171))}; invoke(t112209, NM(901), SITE(75353), t112210, uint32_t(6)); }); });
(void)({ const bool t112213 = equal(m3_51827, TX(2623)); set(d_51823, NM(743), Value(t112213), SITE(75354)); t112213; });
(void)({ const double t112214 = (equal(m3_51827, TX(4265)) ? 1.0 : 0.0); set(d_51823, NM(740), Value(t112214), SITE(75355)); t112214; });
if (equal(m3_51827, TX(6471))) {
(void)({ const Value t112215[] = {S37_51820, d_51823}; call(G.bark_991, undefined, t112215, uint32_t(2)); });
}
if (equal(m3_51827, TX(2654))) {
(void)({ const Value t112216 = S37_51820; ({ const Value t112217[] = {TX(1137), Value((-24.0)), d_51823}; invoke(t112216, NM(884), SITE(75356), t112217, uint32_t(3)); }); });
}
if (equal(m3_51827, TX(6472))) {
(void)({ const Value t112218 = S37_51820; ({ const Value t112219[] = {TX(6472), Value((-18.0)), d_51823}; invoke(t112218, NM(884), SITE(75357), t112219, uint32_t(3)); }); });
}
if (truthy(({ const Value t112220 = S37_51820; ({ const Value t112221[] = {Value(0.4)}; invoke(t112220, NM(584), SITE(75358), t112221, uint32_t(1)); }); }))) {
(void)({ const double t112222 = (-num(get(d_51823, NM(96), SITE(75359)))); set(d_51823, NM(96), Value(t112222), SITE(75360)); t112222; });
}
(void)(co_await Each{({ const Value t112223 = S37_51820; ({ const Value t112224[] = {s2_51826}; invoke(t112223, NM(837), SITE(75361), t112224, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t112225 = S37_51820; ({ const Value t112226[] = {Value(function(w7985, "", 0, {buy2_51825}, 2)), Value(60.0)}; invoke(t112225, NM(917), SITE(75362), t112226, uint32_t(2)); }); })});
(void)({ const bool t112227 = false; set(d_51823, NM(743), Value(t112227), SITE(75363)); t112227; });
(void)({ const double t112228 = 0.0; set(d_51823, NM(740), Value(t112228), SITE(75364)); t112228; });
(void)({ const double t112229 = 14.0; set(d_51823, NM(733), Value(t112229), SITE(75365)); t112229; });
(void)({ const Value t112230[] = {S37_51820, d_51823, Value((-20.0))}; call(G.bark_991, undefined, t112230, uint32_t(3)); });
(void)({ const Value t112231 = S37_51820; ({ const Value t112232[] = {TX(6473), Value((-28.0)), d_51823, Value(1.2)}; invoke(t112231, NM(884), SITE(75366), t112232, uint32_t(4)); }); });
(void)({ const double t112233 = 1.0; set(o_51821, NM(127), Value(t112233), SITE(75367)); t112233; });
(void)(co_await Each{({ const Value t112234 = o_51821; ({ const Value t112235[] = {get(S37_51820, NM(0), SITE(75368)), get(S37_51820, NM(88), SITE(75369))}; invoke(t112234, NM(900), SITE(75370), t112235, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112236 = o_51821; ({ const Value t112237[] = {TX(780), Value(2.0)}; invoke(t112236, NM(904), SITE(75371), t112237, uint32_t(2)); }); })});
(void)({ const bool t112239 = ({ const bool t112238 = false; set(d_51823, NM(905), Value(t112238), SITE(75372)); t112238; }); set(d_51823, NM(450), Value(t112239), SITE(75373)); t112239; });
(void)({ const bool t112240 = true; set(d_51823, NM(908), Value(t112240), SITE(75374)); t112240; });
(void)(co_await Each{({ const Value t112241 = o_51821; invoke(t112241, NM(906), SITE(75375), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7984(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7984(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33326
static Sleeper g8036(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_51967 = c[0]; 
Value a2_51968 = ({ const Value t113312 = S37_51967; ({ const Value t113313[] = {TX(675), ({ const Value t113314 = S37_51967; ({ const Value t113315[] = {TX(35), TX(32)}; invoke(t113314, NM(901), SITE(76126), t113315, uint32_t(2)); }); })}; invoke(t113312, NM(902), SITE(76127), t113313, uint32_t(2)); }); });
(void)({ const Value t113316 = TX(771); set(a2_51968, NM(438), t113316, SITE(76128)); t113316; });
(void)({ const Value t113317 = TX(771); set(a2_51968, NM(95), t113317, SITE(76129)); t113317; });
(void)({ const Value t113320 = (truthy(({ const Value t113318 = S37_51967; ({ const Value t113319[] = {Value(0.5)}; invoke(t113318, NM(584), SITE(76130), t113319, uint32_t(1)); }); })) ? TX(684) : ({ 0.0; undefined; })); set(a2_51968, NM(10), t113320, SITE(76131)); t113320; });
(void)({ const Value t113321 = S37_51967; ({ const Value t113322[] = {TX(1153), Value((-24.0)), a2_51968}; invoke(t113321, NM(884), SITE(76132), t113322, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t113323 = a2_51968; ({ const Value t113324[] = {get(get(S37_51967, NM(911), SITE(76133)), NM(841), SITE(76134)), get(G.Z_987, NM(317), SITE(76135)), made(SHAPE(210), {Value(true), Value(true)})}; invoke(t113323, NM(900), SITE(76136), t113324, uint32_t(3)); }); })});
(void)({ const double t113325 = 0.0; set(a2_51968, NM(438), Value(t113325), SITE(76137)); t113325; });
(void)(co_await Each{({ const Value t113326 = a2_51968; ({ const Value t113327[] = {TX(677), Value(2.6)}; invoke(t113326, NM(904), SITE(76138), t113327, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113328 = a2_51968; invoke(t113328, NM(426), SITE(76139), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8036(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8036(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33416
static Sleeper g8045(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_51995 = c[0]; 
Value v_51996 = (co_await Each{({ const Value t113509 = S37_51995; ({ const Value t113510[] = {made(SHAPE(182), {TX(923), (equal(get(get(S37_51995, NM(921), SITE(76264)), NM(63), SITE(76265)), TX(41)) ? TX(1275) : (equal(get(get(S37_51995, NM(921), SITE(76262)), NM(63), SITE(76263)), TX(60)) ? TX(1979) : TX(937))), Value((num(get(get(S37_51995, NM(911), SITE(76266)), NM(841), SITE(76267))) - 4.0))})}; invoke(t113509, NM(912), SITE(76268), t113510, uint32_t(1)); }); })});
if (!truthy(v_51996)) {
co_return undefined;
}
Value a2_51997 = ({ const Value t113511 = v_51996; ({ const Value t113512[] = {TX(670)}; invoke(t113511, NM(906), SITE(76269), t113512, uint32_t(1)); }); });
(void)({ const Value t113513 = S37_51995; ({ const Value t113514[] = {TX(1043), Value((-16.0)), a2_51997}; invoke(t113513, NM(884), SITE(76270), t113514, uint32_t(3)); }); });
{ double i_51998 = 0.0;
for (; ({ double t113518 = i_51998; less(Value(t113518), ({ const Value t113516 = S37_51995; ({ const Value t113517[] = {Value(2.0), Value(3.0)}; invoke(t113516, NM(901), SITE(76271), t113517, uint32_t(2)); }); }), 0); }); (i_51998 = (i_51998 + 1.0))) {
{
(void)(co_await Each{({ const Value t113519 = a2_51997; ({ const Value t113520[] = {Value((num(get(v_51996, NM(513), SITE(76272))) - 0.4)), get(v_51996, NM(91), SITE(76273))}; invoke(t113519, NM(900), SITE(76274), t113520, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113521 = a2_51997; ({ const Value t113522[] = {TX(173), Value(1.6), made(SHAPE(177), {Value(1.0)})}; invoke(t113521, NM(904), SITE(76275), t113522, uint32_t(3)); }); })});
(void)({ const Value t113525 = ({ const Value t113523 = S37_51995; ({ const Value t113524[] = {TX(242), TX(919), TX(6487)}; invoke(t113523, NM(901), SITE(76276), t113524, uint32_t(3)); }); }); set(a2_51997, NM(10), t113525, SITE(76277)); t113525; });
(void)({ const Value t113527 = ({ const Value t113526 = (equal(get(a2_51997, NM(10), SITE(76278)), TX(6487)) ? TX(2126) : TX(920)); set(a2_51997, NM(95), t113526, SITE(76279)); t113526; }); set(a2_51997, NM(438), t113527, SITE(76280)); t113527; });
(void)(co_await Each{({ const Value t113528 = a2_51997; ({ const Value t113529[] = {get(get(S37_51995, NM(911), SITE(76281)), NM(841), SITE(76282)), get(G.Z_987, NM(317), SITE(76283)), made(SHAPE(180), {Value(true), Value(1.0)})}; invoke(t113528, NM(900), SITE(76284), t113529, uint32_t(3)); }); })});
(void)({ const Value t113530 = ({ 0.0; undefined; }); set(a2_51997, NM(10), t113530, SITE(76285)); t113530; });
(void)({ const double t113531 = 0.0; set(a2_51997, NM(438), Value(t113531), SITE(76286)); t113531; });
(void)(co_await Each{({ const Value t113532 = a2_51997; ({ const Value t113533[] = {({ const Value t113534 = S37_51995; ({ const Value t113535[] = {Value(5.0), Value(9.0)}; invoke(t113534, NM(97), SITE(76287), t113535, uint32_t(2)); }); })}; invoke(t113532, NM(337), SITE(76288), t113533, uint32_t(1)); }); })});
if (truthy(({ const Value t113536 = S37_51995; ({ const Value t113537[] = {Value(0.3)}; invoke(t113536, NM(584), SITE(76289), t113537, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t113538 = a2_51997; ({ const Value t113539[] = {TX(673), Value(2.4)}; invoke(t113538, NM(904), SITE(76290), t113539, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t113540 = a2_51997; ({ const Value t113541[] = {TX(911), Value(3.0), made(SHAPE(98), {TX(684)})}; invoke(t113540, NM(904), SITE(76291), t113541, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t113542 = v_51996; ({ const Value t113543[] = {a2_51997}; invoke(t113542, NM(913), SITE(76292), t113543, uint32_t(1)); }); })});
(void)({ const Value t113544 = v_51996; invoke(t113544, NM(914), SITE(76293), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t113545 = S37_51995; ({ const Value t113546[] = {Value(1.5)}; invoke(t113545, NM(837), SITE(76294), t113546, uint32_t(1)); }); })});
(void)({ const Value t113547 = v_51996; invoke(t113547, NM(915), SITE(76295), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w8045(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8045(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// through 34345
static Sleeper g8076(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_52109 = c[0]; 
const Value t113990 = self; needObject(t113990); Value S37_52110 = get(t113990, NM(575), SITE(76629)); Value D9_52111 = get(get(get(self, NM(854), SITE(76630)), NM(911), SITE(76631)), NM(841), SITE(76632)); Value X_52112 = add(D9_52111, Value(((Jmod(num(get(self, NM(1), SITE(76633))), 3.0) - 1.0) * 0.22))); Value step4_52113 = Value(function(w8077, "step4", 2, {}, 0)); Value R3_52114 = get(get(self, NM(854), SITE(76634)), NM(398), SITE(76635));
if (!truthy(into2_52109)) {
{
(void)({ const bool t113991 = false; set(self, NM(410), Value(t113991), SITE(76636)); t113991; });
(void)({ const double t113992 = 1.0; set(self, NM(959), Value(t113992), SITE(76637)); t113992; });
(void)({ const Value t113993 = X_52112; set(self, NM(0), t113993, SITE(76638)); t113993; });
(void)({ const double t113994 = 25.5; set(self, NM(88), Value(t113994), SITE(76639)); t113994; });
(void)({ const Value t113995 = self; invoke(t113995, NM(502), SITE(76640), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t113996 = S37_52110; ({ const Value t113997[] = {Value(2.6)}; invoke(t113996, NM(837), SITE(76641), t113997, uint32_t(1)); }); })});
}
}
(void)({ const double t113998 = 2.0; set(self, NM(959), Value(t113998), SITE(76642)); t113998; });
(void)(co_await Each{({ const Value t113999 = S37_52110; ({ const Value t114000[] = {Value(function(w8078, "", 0, {R3_52114}, 2)), Value(4.0)}; invoke(t113999, NM(917), SITE(76643), t114000, uint32_t(2)); }); })});
if (truthy(into2_52109)) {
{
(void)(co_await Each{({ const Value t114001[] = {self, Value(25.5)}; call(step4_52113, undefined, t114001, uint32_t(2)); })});
(void)({ const double t114002 = 1.0; set(self, NM(959), Value(t114002), SITE(76644)); t114002; });
(void)({ const Value t114003 = X_52112; set(self, NM(0), t114003, SITE(76645)); t114003; });
(void)({ const double t114004 = 1.0; set(self, NM(96), Value(t114004), SITE(76646)); t114004; });
(void)(co_await Each{({ const Value t114005 = S37_52110; ({ const Value t114006[] = {Value(function(w8079, "", 0, {R3_52114}, 2)), Value(6.0)}; invoke(t114005, NM(917), SITE(76647), t114006, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t114007 = S37_52110; ({ const Value t114008[] = {Value(2.6)}; invoke(t114007, NM(837), SITE(76648), t114008, uint32_t(1)); }); })});
(void)({ const bool t114009 = true; set(self, NM(410), Value(t114009), SITE(76649)); t114009; });
(void)({ const Value t114010 = D9_52111; set(self, NM(0), t114010, SITE(76650)); t114010; });
(void)({ const Value t114011 = get(G.IN_912, NM(336), SITE(76651)); set(self, NM(88), t114011, SITE(76652)); t114011; });
}
} else {
(void)(co_await Each{({ const Value t114012[] = {self, Value(24.35)}; call(step4_52113, undefined, t114012, uint32_t(2)); })});
}
(void)({ const double t114013 = 0.0; set(self, NM(959), Value(t114013), SITE(76653)); t114013; });
co_return undefined;
}
Value w8076(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8076(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 34714
Value w8125(const Call& c) { (void)c; Value self = c.self;  const Value L3_52251 = c.fn->held_()[0]; const bool near13_52253 = truthy(c.fn->held_()[1]);  Value who4_52255 = c[0]; Value t114477 = c[1]; if (t114477.undef()) t114477 = Value(0.0); Value seat3_52256 = t114477; 
(void)({ const Value t114478 = L3_52251; ({ const Value t114479[] = {TX(1118), Value((-16.0)), self}; invoke(t114478, NM(884), SITE(77043), t114479, uint32_t(3)); }); });
(void)({ const Value t114480 = L3_52251; ({ const Value t114481[] = {TX(1057), Value((-15.0)), self, Value(1.3)}; invoke(t114480, NM(884), SITE(77044), t114481, uint32_t(4)); }); });
Value a2_52257 = ({ const Value t114482 = L3_52251; ({ const Value t114483[] = {who4_52255, Value(({ Value t114484 = add(get(self, NM(0), SITE(77045)), Value(0.3)); (num(t114484) - (num(seat3_52256) * 0.9)); })), ({ Value t114485 = get(self, NM(91), SITE(77046)); add(t114485, Value(((near13_52253 ? (-0.05) : 0.05) * num(seat3_52256)))); })}; invoke(t114482, NM(427), SITE(77047), t114483, uint32_t(3)); }); });
(void)({ const Value t114486 = ({ Value t114490 = get(L3_52251, NM(854), SITE(77050)); Value t114491 = get(a2_52257, NM(0), SITE(77051)); f1430(t114490, a2_52257, t114491, get(a2_52257, NM(88), SITE(77052)), undefined); }); const Value t114487 = listOf(t114486); ({ const Value t114488 = element(t114487, 0.0); set(a2_52257, NM(0), t114488, SITE(77048)); t114488; }); ({ const Value t114489 = element(t114487, 1.0); set(a2_52257, NM(88), t114489, SITE(77049)); t114489; }); t114486; });
return a2_52257;
}
// grill 35760
Value w8305(const Call& c) { Globals& G = *now_; (void)c;     Value K_53147 = c[0]; Value a2_53148 = c[1]; Value x_53149 = c[2]; Value y_53150 = c[3]; Value m3_53151 = c[4]; Value t_53152 = c[5]; Value line8_53153 = c[6]; 
Value P14_53154 = ({ const Value t116228[] = {K_53147, a2_53148, x_53149, y_53150, m3_53151, line8_53153}; call(G.pen2_1046, undefined, t116228, uint32_t(6)); });
(void)({ const Value t116229 = P14_53154; ({ const Value t116230[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t116231[] = {TX(2119)}; call(t_53152, undefined, t116231, uint32_t(1)); })}; invoke(t116229, NM(204), SITE(78366), t116230, uint32_t(2)); }); });
(void)({ const Value t116232 = P14_53154; ({ const Value t116233[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t116234[] = {TX(2119)}; call(t_53152, undefined, t116234, uint32_t(1)); })}; invoke(t116232, NM(204), SITE(78367), t116233, uint32_t(2)); }); });
(void)({ const Value t116235 = P14_53154; ({ const Value t116236[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t116237[] = {TX(6484)}; call(t_53152, undefined, t116237, uint32_t(1)); })}; invoke(t116235, NM(250), SITE(78368), t116236, uint32_t(2)); }); });
{ double i_53155 = 0.0;
for (; (i_53155 < 4.0); (i_53155 = (i_53155 + 1.0))) {
(void)({ const Value t116239 = P14_53154; ({ const Value t116240[] = {Value(((-0.26) + (i_53155 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t116241[] = {TX(6560)}; call(t_53152, undefined, t116241, uint32_t(1)); }), Value(false)}; invoke(t116239, NM(212), SITE(78369), t116240, uint32_t(6)); }); });
} }
(void)({ const Value t116242 = G.THINGS_1049; ({ const Value t116243[] = {K_53147, made(SHAPE(1432), {Value(0.9), Value(0.25), Value(1.0)}), x_53149, y_53150, m3_53151, t_53152}; invoke(t116242, NM(228), SITE(78370), t116243, uint32_t(6)); }); });
return undefined;
}
// ice 35768
Value w8306(const Call& c) { Globals& G = *now_; (void)c;     Value K_53156 = c[0]; Value a2_53157 = c[1]; Value x_53158 = c[2]; Value y_53159 = c[3]; Value m3_53160 = c[4]; 
return ({ const Value t116245 = ({ const Value t116244[] = {K_53156, a2_53157, x_53158, y_53159, m3_53160}; call(G.pen2_1046, undefined, t116244, uint32_t(5)); }); ({ const Value t116246[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t116247 = K_53156; ({ const Value t116248[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t116247, NM(198), SITE(78371), t116248, uint32_t(2)); }); }), Value(false)}; invoke(t116245, NM(212), SITE(78372), t116246, uint32_t(6)); }); });
}
// draw 38571
Value w8391(const Call& c) { (void)c;     Value x_53596 = c[0]; Value w_53597 = c[1]; Value h4_53598 = c[2]; 
Value g_53599 = ({ const Value t117443 = x_53596; ({ const Value t117444[] = {Value(0.0), Value(0.0), w_53597, Value((num(h4_53598) * 0.8))}; invoke(t117443, NM(233), SITE(79341), t117444, uint32_t(4)); }); });
(void)({ const Value t117445 = listed({listed({TX(6597), Value(0.0)}), listed({TX(6598), Value(0.28)}), listed({TX(6599), Value(0.5)}), listed({TX(6600), Value(0.68)}), listed({TX(6601), Value(0.86)}), listed({TX(6602), Value(1.0)})}); ({ const Value t117446[] = {Value(function(w8392, "", 1, {g_53599}, 2))}; invoke(t117445, NM(12), SITE(79342), t117446, uint32_t(1)); }); });
(void)({ const Value t117447 = g_53599; set(x_53596, NM(49), t117447, SITE(79343)); t117447; });
(void)({ const Value t117448 = x_53596; ({ const Value t117449[] = {Value(0.0), Value(0.0), w_53597, h4_53598}; invoke(t117448, NM(243), SITE(79344), t117449, uint32_t(4)); }); });
return undefined;
}
// function 38894
Value w8421(const Call& c) { (void)c;     Value q2_53722 = c[0]; 
return ({ const Value t117719 = q2_53722; invoke(t117719, NM(1038), SITE(79470), nullptr, uint32_t(0)); });
}
// arc 41733
Value w8437(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_53771 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_53772 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_53767 = c.fn->held_()[2]; const Value B12_53769 = c.fn->held_()[3]; const Value P14_53770 = c.fn->held_()[4];  Value x_53798 = c[0]; Value y_53799 = c[1]; Value r_53800 = c[2]; Value a3_53801 = c[3]; Value b2_53802 = c[4]; Value cc_53803 = c[5]; 
double d_53804 = (num(b2_53802) - num(a3_53801));
if (truthy(({ const Value t117854 = cc_53803; !truthy(t117854) ? t117854 : Value((d_53804 > 0.0)); }))) {
(void)(d_53804 = ({ double t117855 = d_53804; (t117855 - G.TAU21_1140); }));
}
if ((!truthy(cc_53803) && (d_53804 < 0.0))) {
(void)(d_53804 = ({ double t117856 = d_53804; (t117856 + G.TAU21_1140); }));
}
{ double i_53805 = 0.0;
for (; (i_53805 <= 8.0); (i_53805 = (i_53805 + 1.0))) {
(void)({ Value t117862 = ({ Value t117859 = add(x_53798, ox_53771->v); add(t117859, Value((num(r_53800) * std::cos(num(add(a3_53801, Value((({ double t117858 = d_53804; (t117858 * i_53805); }) / 8.0)))))))); }); f8432(t117862, ({ Value t117861 = add(y_53799, oy_53772->v); add(t117861, Value((num(r_53800) * std::sin(num(add(a3_53801, Value((({ double t117860 = d_53804; (t117860 * i_53805); }) / 8.0)))))))); }), B12_53769, P14_53770); });
} }
(void)({ const Value t117863 = p_53767; ({ const Value t117864[] = {add(x_53798, ox_53771->v), add(y_53799, oy_53772->v), r_53800, a3_53801, b2_53802, cc_53803}; invoke(t117863, NM(158), SITE(79529), t117864, uint32_t(6)); }); });
return undefined;
}
// near13 43509
double f8594(Value X_54062, Value w_54019) { Globals& G = *now_; 
return ({ Value t118447 = ({ const Value t118444[] = {({ const Value t118445 = w_54019; ({ const Value t118446[] = {X_54062}; invoke(t118445, NM(98), SITE(79911), t118446, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t118444, uint32_t(1)); }); (num(t118447) - G.OURS_33); });
}
Value w8594(const Call& c) { (void)c; const Value w_54019 = c.fn->held_()[0]; return Value(f8594(c[0], w_54019)); }
// r 46802
Value w8832(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_55536 = c.fn->held_()[0];  Value n4_55541 = c[0]; 
return ({ const Value t121991[] = {get(get(self, NM(30), SITE(82109)), NM(86), SITE(82110)), add(Value(1330.0), n4_55541), id_55536}; call(G.hash_29, undefined, t121991, uint32_t(3)); });
}
// side7 47043
Value f8856(double d_55701, double k_55702, Value hs_55687, double m3_55674, Value K_55664, Value q2_55665, Value time_55671, Value z_55673, double slim2_55680, double H6_55676, double tip2_55679, Value G15_55675) { if (missing(k_55702)) k_55702 = 1.0; 
return ({ const Value t122435 = hs_55687; ({ const Value t122436[] = {Value(function(w8857, "", 1, {Value(d_55701), Value(k_55702), Value(m3_55674), K_55664, q2_55665, time_55671, z_55673, Value(slim2_55680), Value(H6_55676), Value(tip2_55679), G15_55675}, 2))}; invoke(t122435, NM(41), SITE(82507), t122436, uint32_t(1)); }); });
}
// function 49120
Value w9070(const Call& c) { Globals& G = *now_; (void)c;   const bool late_57078 = truthy(c.fn->held_()[0]);  Value p3_57089 = c[0]; 
(void)({ const Value t125207 = p3_57089; ({ const Value t125208[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1619), Value(0.03)}; invoke(t125207, NM(168), SITE(84532), t125208, uint32_t(3)); }); });
(void)({ const Value t125209 = p3_57089; ({ const Value t125210[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1619), Value(0.03)}; invoke(t125209, NM(168), SITE(84533), t125210, uint32_t(3)); }); });
(void)({ const Value t125211 = p3_57089; ({ const Value t125212[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f9067(TX(6922), TX(6923), late_57078), G.INK4_1401, Value(0.01)}; invoke(t125211, NM(108), SITE(84534), t125212, uint32_t(7)); }); });
(void)({ const Value t125213 = p3_57089; ({ const Value t125214[] = {TX(6924), Value(0.0), Value(0.89), Value(0.25), TX(6925)}; invoke(t125213, NM(104), SITE(84535), t125214, uint32_t(5)); }); });
return undefined;
}
// borgo 56235
Value w9263(const Call& c) { Globals& G = *now_; (void)c;     Value K_58119 = c[0]; Value i_58120 = c[1]; Value T4_58121 = c[2]; 
Value A3_58122 = (truthy(({ const Value t127231[] = {K_58119}; call(G.river3_1604, undefined, t127231, uint32_t(1)); })) ? ({ const Value t127230[] = {K_58119, i_58120, T4_58121, Value(12.0)}; call(G.across_1610, undefined, t127230, uint32_t(4)); }) : made(SHAPE(1530), {T4_58121}));
if (!truthy(A3_58122)) {
return undefined;
}
Value P14_58123 = ({ const Value t127232[] = {K_58119, get(A3_58122, NM(811), SITE(85783)), made(SHAPE(177), {Value((less(({ const Value t127233 = T4_58121; ({ const Value t127234[] = {Value(1.0)}; invoke(t127233, NM(108), SITE(85784), t127234, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1615, undefined, t127232, uint32_t(3)); }); double n3_58124 = (11.0 + double(i32((num(({ const Value t127235 = T4_58121; ({ const Value t127236[] = {Value(2.0)}; invoke(t127235, NM(108), SITE(85785), t127236, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_58125 = 3.0;
for (; (q2_58125 >= 0.0); (q2_58125 = (q2_58125 - 1.0))) {
{
double k_58126 = (n3_58124 - (q2_58125 * 2.0));
{ double e_58127 = 0.0;
for (; (e_58127 < k_58126); (e_58127 = (e_58127 + 1.0))) {
{
double a2_58128 = ({ double t127242 = ((e_58127 - (k_58126 / 2.0)) * 11.4); (t127242 + (5.0 * num(({ const Value t127239 = T4_58121; ({ const Value t127240[] = {Value(({ double t127241 = (q2_58125 * 20.0); (t127241 + e_58127); }))}; invoke(t127239, NM(108), SITE(85786), t127240, uint32_t(1)); }); })))); }); double b_58129 = ({ double t127245 = (q2_58125 * 8.5); (t127245 + (2.5 * num(({ const Value t127243 = T4_58121; ({ const Value t127244[] = {Value((40.0 + e_58127)), Value(q2_58125)}; invoke(t127243, NM(108), SITE(85787), t127244, uint32_t(2)); }); })))); });
if (less(({ const Value t127246 = T4_58121; ({ const Value t127247[] = {Value((60.0 + e_58127)), Value(q2_58125)}; invoke(t127246, NM(108), SITE(85788), t127247, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t127248[] = {P14_58123, Value((a2_58128 + 4.0)), Value(b_58129), Value(13.0), Value(double(i32(e_58127) & i32(3.0)))}; call(G.cypress_1613, undefined, t127248, uint32_t(5)); });
continue;
}
}
(void)({ const Value t127249[] = {P14_58123, Value(a2_58128), Value((b_58129 - (5.0 * double((q2_58125 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t127250 = T4_58121; ({ const Value t127251[] = {Value((80.0 + e_58127)), Value(q2_58125)}; invoke(t127250, NM(108), SITE(85789), t127251, uint32_t(2)); }); }))))), Value(({ double t127254 = (2.0 + double(i32((num(({ const Value t127252 = T4_58121; ({ const Value t127253[] = {Value((90.0 + e_58127)), Value(q2_58125)}; invoke(t127252, NM(108), SITE(85790), t127253, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t127254 + ((q2_58125 > 0.0) ? 1.0 : 0.0)); })), ({ Value t127256 = ({ Value t127255 = get(i_58120, NM(86), SITE(85791)); add(t127255, Value((e_58127 * 7.0))); }); add(t127256, Value((q2_58125 * 41.0))); }), made(SHAPE(1531), {Value(((q2_58125 == 0.0) && less(get(T4_58121, NM(200), SITE(85792)), Value(0.8), 1)))})}; call(G.casa_1616, undefined, t127249, uint32_t(7)); });
}
} }
if ((q2_58125 == 2.0)) {
(void)({ const Value t127257[] = {P14_58123, Value((6.0 + (20.0 * (num(({ const Value t127258 = T4_58121; ({ const Value t127259[] = {Value(4.0)}; invoke(t127258, NM(108), SITE(85793), t127259, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_58120, NM(86), SITE(85794)), Value(double(i32((num(({ const Value t127260 = T4_58121; ({ const Value t127261[] = {Value(5.0)}; invoke(t127260, NM(108), SITE(85795), t127261, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_1617, undefined, t127257, uint32_t(7)); });
}
}
} }
(void)({ const Value t127262 = P14_58123; ({ const Value t127263[] = {Value(((-n3_58124) * 6.0)), Value((-1.6)), Value((n3_58124 * 12.4)), Value(2.0), G.STONE2_1607}; invoke(t127262, NM(212), SITE(85796), t127263, uint32_t(5)); }); });
{ double e_58130 = 0.0;
for (; truthy(({ const bool t127265 = (e_58130 < 7.0); !t127265 ? Value(t127265) : get(A3_58122, NM(69), SITE(85797)); })); (e_58130 = (e_58130 + 1.0))) {
{
double a2_58131 = (((-n3_58124) * 5.6) + ((e_58130 * n3_58124) * 1.8));
(void)({ const Value t127266 = P14_58123; ({ const Value t127267[] = {listed({listed({Value(a2_58131), Value((-1.5))}), listed({Value((a2_58131 + 0.6)), Value((-2.6))}), listed({Value((a2_58131 + 5.0)), Value((-2.6))}), listed({Value((a2_58131 + 6.0)), Value((-1.4))})}), ({ Value t127268 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t127268, Jmod(e_58130, 3.0)); }), Value(false)}; invoke(t127266, NM(211), SITE(85798), t127267, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_58122, NM(69), SITE(85799)))) {
(void)({ const Value t127269[] = {K_58119, P14_58123, Value(((-n3_58124) * 6.0)), Value((n3_58124 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_287, undefined, t127269, uint32_t(6)); });
}
return undefined;
}
// snow 57306
Value w9366(const Call& c) { (void)c;     Value e_58771 = c[0]; 
return Value((less(get(e_58771, NM(307), SITE(86983)), Value(0.5), 1) && less(get(e_58771, NM(189), SITE(86984)), Value(0.6), 0)));
}
// function 58237
Value w9476(const Call& c) { (void)c;   const Value P14_59224 = c.fn->held_()[0];  const Value t129969 = listOf(c[0]); Value t_59225 = element(t129969, 0.0); Value a2_59226 = element(t129969, 1.0); 
(void)({ const Value t129970 = P14_59224; ({ const Value t129971[] = {Value((num(a2_59226) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t129970, NM(212), SITE(87500), t129971, uint32_t(5)); }); });
(void)({ const Value t129972 = P14_59224; ({ const Value t129973[] = {Value((num(a2_59226) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t129972, NM(212), SITE(87501), t129973, uint32_t(5)); }); });
(void)({ const Value t129974 = P14_59224; ({ const Value t129975[] = {t_59225, a2_59226, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t129974, NM(60), SITE(87502), t129975, uint32_t(5)); }); });
return undefined;
}
// Y 58853
double f9534(Value b_59441, Value y_59433, Value m3_59434) { 
return (num(y_59433) - (num(b_59441) * num(m3_59434)));
}
Value w9534(const Call& c) { (void)c; const Value y_59433 = c.fn->held_()[0]; const Value m3_59434 = c.fn->held_()[1]; return Value(f9534(c[0], y_59433, m3_59434)); }
// flick 58935
Value w9543(const Call& c) { Globals& G = *now_; (void)c;     Value K_59498 = c[0]; Value id_59499 = c[1]; 
if (less(({ const Value t130590[] = {id_59499, Value(3.0)}; call(G.hash_29, undefined, t130590, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_59500 = ({ double t130591 = (num(get(K_59498, NM(105), SITE(87890))) * 1.1); (t130591 + (num(id_59499) * 7.0)); }); double n3_59501 = std::floor((t_59500 * 9.0));
return Value(((less(({ const Value t130592[] = {id_59499, Value(5.0), Value((t_59500 * 0.4))}; call(G.noise_30, undefined, t130592, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t130593[] = {id_59499, Value(6.0), Value(n3_59501)}; call(G.hash_29, undefined, t130593, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// mailboxes 60219
Value w9655(const Call& c) { Globals& G = *now_; (void)c;     Value K_60139 = c[0]; Value q2_60140 = c[1]; Value T4_60141 = c[2]; 
Value P14_60142 = ({ const Value t132528[] = {K_60139, q2_60140, T4_60141}; call(G.straight_1768, undefined, t132528, uint32_t(3)); }); double n3_60143 = (3.0 + double(i32((num(({ const Value t132529 = T4_60141; ({ const Value t132530[] = {Value(1.0)}; invoke(t132529, NM(108), SITE(89102), t132530, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t132531[] = {K_60139, P14_60142, Value(0.2), Value(0.95)}; call(G.post_1774, undefined, t132531, uint32_t(4)); });
(void)({ const Value t132532[] = {K_60139, P14_60142, Value(((n3_60143 * 0.62) - 0.4)), Value(0.95)}; call(G.post_1774, undefined, t132532, uint32_t(4)); });
(void)({ const Value t132533 = P14_60142; ({ const Value t132534[] = {Value((-0.1)), Value(0.92), Value(((n3_60143 * 0.62) + 0.1)), Value(0.09), ({ const Value t132535 = T4_60141; ({ const Value t132536[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t132535, NM(143), SITE(89103), t132536, uint32_t(1)); }); })}; invoke(t132533, NM(212), SITE(89104), t132534, uint32_t(5)); }); });
{ double j_60144 = 0.0;
for (; (j_60144 < n3_60143); (j_60144 = (j_60144 + 1.0))) {
{
double a2_60145 = (j_60144 * 0.62);
(void)({ const Value t132538 = P14_60142; ({ const Value t132539[] = {listed({listed({Value(a2_60145), Value(1.02)}), listed({Value(a2_60145), Value(1.26)}), listed({Value((a2_60145 + 0.08)), Value(1.36)}), listed({Value((a2_60145 + 0.36)), Value(1.36)}), listed({Value((a2_60145 + 0.46)), Value(1.26)}), listed({Value((a2_60145 + 0.46)), Value(1.02)})}), ({ const Value t132540 = T4_60141; ({ const Value t132541[] = {({ Value t132544 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t132544, double(i32((num(({ const Value t132542 = T4_60141; ({ const Value t132543[] = {Value((5.0 + j_60144))}; invoke(t132542, NM(108), SITE(89105), t132543, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t132540, NM(143), SITE(89106), t132541, uint32_t(1)); }); })}; invoke(t132538, NM(211), SITE(89107), t132539, uint32_t(2)); }); });
if (less(({ const Value t132545 = T4_60141; ({ const Value t132546[] = {Value((20.0 + j_60144))}; invoke(t132545, NM(108), SITE(89108), t132546, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t132547 = P14_60142; ({ const Value t132548[] = {listed({listed({listed({Value((a2_60145 + 0.4)), Value(1.2)}), listed({Value((a2_60145 + 0.4)), Value(1.5)}), listed({Value((a2_60145 + 0.28)), Value(1.5)})})}), ({ const Value t132549 = T4_60141; ({ const Value t132550[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t132549, NM(143), SITE(89109), t132550, uint32_t(1)); }); }), Value(1.6)}; invoke(t132547, NM(213), SITE(89110), t132548, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// nosedown 60329
Value w9666(const Call& c) { Globals& G = *now_; (void)c;     Value K_60226 = c[0]; Value q2_60227 = c[1]; Value T4_60228 = c[2]; 
Value cols_60229 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_60230 = 0.0;
for (; (j_60230 < 7.0); (j_60230 = (j_60230 + 1.0))) {
{
const Value t132799 = listOf(({ const Value t132796 = T4_60228; ({ const Value t132797[] = {({ Value t132798 = get(q2_60227, NM(64), SITE(89279)); add(t132798, Value(((j_60230 - 3.0) * 3.1))); })}; invoke(t132796, NM(6), SITE(89280), t132797, uint32_t(1)); }); })); Value x_60231 = element(t132799, 0.0); Value y_60232 = element(t132799, 1.0); Value P14_60233 = ({ const Value t132800[] = {K_60226, x_60231, y_60232, get(T4_60228, NM(200), SITE(89281)), get(T4_60228, NM(205), SITE(89282))}; call(G.pen4_1731, undefined, t132800, uint32_t(5)); });
(void)({ const Value t132801 = T4_60228; ({ const Value t132802[] = {x_60231, y_60232, Value(0.9)}; invoke(t132801, NM(289), SITE(89283), t132802, uint32_t(3)); }); });
Value l_60234 = ({ const Value t132803 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t132804[] = {Value(function(w9667, "", 1, {}, 2))}; invoke(t132803, NM(41), SITE(89284), t132804, uint32_t(1)); }); });
(void)({ const Value t132805 = P14_60233; ({ const Value t132806[] = {l_60234, ({ const Value t132807 = T4_60228; ({ const Value t132808[] = {element(cols_60229, Jmod(num(({ double t132809 = j_60230; add(Value(t132809), get(q2_60227, NM(92), SITE(89285))); })), 7.0))}; invoke(t132807, NM(143), SITE(89286), t132808, uint32_t(1)); }); })}; invoke(t132805, NM(211), SITE(89287), t132806, uint32_t(2)); }); });
(void)({ const Value t132810 = P14_60233; ({ const Value t132811[] = {({ const Value t132812 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t132813[] = {Value(function(w9668, "", 1, {}, 2))}; invoke(t132812, NM(41), SITE(89288), t132813, uint32_t(1)); }); }), ({ const Value t132814 = T4_60228; ({ const Value t132815[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t132814, NM(143), SITE(89289), t132815, uint32_t(1)); }); })}; invoke(t132810, NM(211), SITE(89290), t132811, uint32_t(2)); }); });
for (Walk t132816(listed({Value(1.0), Value(3.7)})); t132816.next();) { Value b_60239 = t132816.now();
{
(void)({ const Value t132817 = P14_60233; ({ const Value t132818[] = {Value((0.55 + (num(b_60239) * 0.2))), b_60239, Value(0.36), ({ const Value t132819 = T4_60228; ({ const Value t132820[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t132819, NM(143), SITE(89291), t132820, uint32_t(1)); }); }), Value(true)}; invoke(t132817, NM(215), SITE(89292), t132818, uint32_t(5)); }); });
(void)({ const Value t132821 = P14_60233; ({ const Value t132822[] = {Value((0.55 + (num(b_60239) * 0.2))), b_60239, Value(0.17), ({ const Value t132823 = T4_60228; ({ const Value t132824[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t132823, NM(143), SITE(89293), t132824, uint32_t(1)); }); })}; invoke(t132821, NM(215), SITE(89294), t132822, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_60230) & i32(1.0)))) {
(void)({ const Value t132825 = P14_60233; ({ const Value t132826[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t132827 = T4_60228; ({ const Value t132828[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t132827, NM(143), SITE(89295), t132828, uint32_t(1)); }); }), Value(1.5)}; invoke(t132825, NM(213), SITE(89296), t132826, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// range2 60639
Value w9694(const Call& c) { (void)c;     Value near__60349 = c[0]; Value far__60350 = c[1]; Value w_60351 = c[2]; 
return Value(function(w9695, "", 5, {near__60349, far__60350, w_60351}, 2));
}
// function 62791
Value w9857(const Call& c) { (void)c;     const Value t134290 = listOf(c[0]); Value a2_61030 = element(t134290, 0.0); Value b_61031 = element(t134290, 1.0); 
return listed({a2_61030, Value((num(b_61031) - 0.8))});
}
// function 63537
Value w9919(const Call& c) { (void)c;     Value a2_61448 = c[0]; 
return listed({listed({Value((num(a2_61448) * 0.8)), Value(21.0)}), listed({Value((num(a2_61448) * 1.2)), Value(27.0)})});
}
// boatramp 64527
Value w10035(const Call& c) { Globals& G = *now_; (void)c;     Value K_62101 = c[0]; Value q2_62102 = c[1]; Value T4_62103 = c[2]; 
if (!truthy(({ const Value t137196[] = {K_62101, q2_62102}; call(G.byWater_1901, undefined, t137196, uint32_t(2)); }))) {
return undefined;
}
Value P14_62104 = f92(K_62101, T4_62103, undefined);
(void)({ const Value t137197[] = {K_62101, q2_62102, Value((-4.6)), TX(1275), Value(5.4), ({ Value t137198 = G.PAINT2_1910; element(t137198, Jmod(std::fabs(num(get(q2_62102, NM(92), SITE(91940)))), 7.0)); }), Value((-1.0))}; call(G.lying2_1911, undefined, t137197, uint32_t(7)); });
(void)({ const Value t137199 = P14_62104; ({ const Value t137200[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P14_62104, NM(205), SITE(91941)), Value(1.4)}; invoke(t137199, NM(213), SITE(91942), t137200, uint32_t(3)); }); });
(void)({ const Value t137201 = P14_62104; ({ const Value t137202[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t137201, NM(215), SITE(91943), t137202, uint32_t(4)); }); });
(void)({ const Value t137203 = P14_62104; ({ const Value t137204[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t137203, NM(215), SITE(91944), t137204, uint32_t(4)); }); });
(void)({ const Value t137205 = P14_62104; ({ const Value t137206[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t137205, NM(211), SITE(91945), t137206, uint32_t(2)); }); });
(void)({ const Value t137207 = P14_62104; ({ const Value t137208[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t137209 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t137209, double(i32(num(get(q2_62102, NM(92), SITE(91946)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T4_62103, NM(200), SITE(91947))))))}; invoke(t137207, NM(213), SITE(91948), t137208, uint32_t(3)); }); });
(void)({ const Value t137210 = P14_62104; ({ const Value t137211[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t137210, NM(211), SITE(91949), t137211, uint32_t(2)); }); });
(void)({ const Value t137212 = P14_62104; ({ const Value t137213[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t137212, NM(212), SITE(91950), t137213, uint32_t(5)); }); });
(void)({ const Value t137214[] = {K_62101, q2_62102, Value(7.2), made(SHAPE(1246), {Value((-1.0)), TX(950)})}; call(G.one4_1906, undefined, t137214, uint32_t(4)); });
(void)({ const Value t137215[] = {K_62101, q2_62102, Value((-8.0)), made(SHAPE(1588), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_1906, undefined, t137215, uint32_t(5)); });
return undefined;
}
// function 64999
Value w10091(const Call& c) { (void)c;   const Value a2_62399 = c.fn->held_()[0]; const Value d_62397 = c.fn->held_()[1]; const double w_62400 = num(c.fn->held_()[2]);  Value __62402 = c[0]; Value e_62403 = c[1]; 
return listed({({ Value t137928 = add(a2_62399, Value((0.4 * num(d_62397)))); add(t137928, Value((1.1 * std::cos(((num(e_62403) * 0.628) + w_62400))))); }), Value((3.1 + (0.3 * std::sin(((num(e_62403) * 0.628) + w_62400)))))});
}
// day9 66069
Value w10174(const Call& c) { (void)c;     Value e_62945 = c[0]; 
return Value(less(get(e_62945, NM(189), SITE(93321)), Value(0.6), 0));
}
// roofbags 66933
Value w10267(const Call& c) { Globals& G = *now_; (void)c;     Value c2_63304 = c[0]; Value a2_63305 = c[1]; Value b_63306 = c[2]; Value y_63307 = c[3]; 
Value x_63308 = a2_63305;
{ double i_63309 = 0.0;
for (; ({ Value t139893 = x_63308; less(t139893, Value((num(b_63306) - 0.3)), 0); }); (i_63309 = (i_63309 + 1.0))) {
{
double w_63310 = (0.42 + (0.4 * num(({ const Value t139894[] = {Value(i_63309), Value(5.0)}; call(G.hash_29, undefined, t139894, uint32_t(2)); })))); double h4_63311 = (0.26 + (0.34 * num(({ const Value t139895[] = {Value(i_63309), Value(6.0)}; call(G.hash_29, undefined, t139895, uint32_t(2)); }))));
(void)({ const Value t139896 = c2_63304; ({ const Value t139897[] = {x_63308, add(y_63307, Value(0.05)), Value(Jmin(w_63310, (num(b_63306) - num(x_63308)))), Value(h4_63311)}; invoke(t139896, NM(235), SITE(93457), t139897, uint32_t(4)); }); });
if (less(({ const Value t139898[] = {Value(i_63309), Value(7.0)}; call(G.hash_29, undefined, t139898, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t139899 = c2_63304; ({ const Value t139900[] = {add(x_63308, Value(0.06)), add(add(y_63307, Value(0.05)), Value(h4_63311)), Value((w_63310 * 0.6)), Value(0.2)}; invoke(t139899, NM(235), SITE(93458), t139900, uint32_t(4)); }); });
}
(void)(x_63308 = add(x_63308, Value((w_63310 + 0.03))));
}
} }
(void)({ const Value t139901 = c2_63304; ({ const Value t139902[] = {a2_63305, add(y_63307, Value(0.05))}; invoke(t139901, NM(148), SITE(93459), t139902, uint32_t(2)); }); });
(void)({ const Value t139903 = c2_63304; ({ const Value t139904[] = {b_63306, add(y_63307, Value(0.05))}; invoke(t139903, NM(147), SITE(93460), t139904, uint32_t(2)); }); });
return Value(true);
}
// buffalos 67063
Value w10295(const Call& c) { Globals& G = *now_; (void)c;     Value K_63414 = c[0]; Value q2_63415 = c[1]; Value T4_63416 = c[2]; 
(void)f2532(K_63414, q2_63415, T4_63416, TX(1097), ({ const Value t140010[] = {T4_63416, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2000, undefined, t140010, uint32_t(4)); }), 24.0, undefined);
{ double j_63417 = 0.0;
for (; (j_63417 < 2.0); (j_63417 = (j_63417 + 1.0))) {
(void)({ const Value t140012 = K_63414; ({ const Value t140013[] = {TX(7670), Value(({ double t140014 = (num(get(q2_63415, NM(64), SITE(93524))) - 3.0); (t140014 + (j_63417 * 6.0)); })), Value((num(get(q2_63415, NM(88), SITE(93525))) - 1.5)), made(SHAPE(1659), {Value((truthy(j_63417) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t140012, NM(928), SITE(93526), t140013, uint32_t(4)); }); });
} }
return undefined;
}
// seals 68347
Value w10456(const Call& c) { Globals& G = *now_; (void)c;     Value K_64315 = c[0]; Value i_64316 = c[1]; Value T03_64317 = c[2]; 
if (!truthy(({ const Value t142764[] = {K_64315, i_64316, Value((-40.0)), Value(40.0)}; call(G.wide2_2020, undefined, t142764, uint32_t(4)); }))) {
return undefined;
}
Value T4_64318 = ({ const Value t142765[] = {K_64315, i_64316, T03_64317, Value((-4.0))}; call(G.shoreline_2032, undefined, t142765, uint32_t(4)); }); Value y_64319 = ({ const Value t142766 = K_64315; ({ const Value t142767[] = {Value(1.3), get(T4_64318, NM(88), SITE(95355))}; invoke(t142766, NM(269), SITE(95356), t142767, uint32_t(2)); }); }); Value P14_64320 = ({ const Value t142768[] = {K_64315, get(T4_64318, NM(90), SITE(95357)), y_64319, get(T4_64318, NM(200), SITE(95358)), get(T4_64318, NM(204), SITE(95359))}; call(G.pen4_1731, undefined, t142768, uint32_t(5)); });
(void)({ const Value t142769 = P14_64320; ({ const Value t142770[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t142771 = T4_64318; ({ const Value t142772[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t142771, NM(206), SITE(95360), t142772, uint32_t(1)); }); })}; invoke(t142769, NM(211), SITE(95361), t142770, uint32_t(2)); }); });
{ double j_64321 = 0.0;
for (; (j_64321 < 34.0); (j_64321 = (j_64321 + 1.0))) {
{
double x_64322 = ((-31.0) + (63.0 * num(({ const Value t142774 = T4_64318; ({ const Value t142775[] = {Value((j_64321 + 100.0))}; invoke(t142774, NM(108), SITE(95362), t142775, uint32_t(1)); }); })))); double b_64323 = (0.9 - (1.4 * num(({ const Value t142776 = T4_64318; ({ const Value t142777[] = {Value((j_64321 + 140.0))}; invoke(t142776, NM(108), SITE(95363), t142777, uint32_t(1)); }); })))); double d_64324 = (less(({ const Value t142778 = T4_64318; ({ const Value t142779[] = {Value((j_64321 + 180.0))}; invoke(t142778, NM(108), SITE(95364), t142779, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_64325 = (less(({ const Value t142781 = T4_64318; ({ const Value t142782[] = {Value((j_64321 + 220.0))}; invoke(t142781, NM(108), SITE(95366), t142782, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t142780 = (num(get(K_64315, NM(105), SITE(95365))) * 1.4); (t142780 + j_64321); })))) : 0.16); double k_64326 = (less(({ const Value t142783 = T4_64318; ({ const Value t142784[] = {Value((j_64321 + 260.0))}; invoke(t142783, NM(108), SITE(95367), t142784, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t142785 = P14_64320; ({ const Value t142786[] = {listed({f10457((-1.0), 0.0, x_64322, d_64324, k_64326, b_64323), f10457((-0.8), 0.3, x_64322, d_64324, k_64326, b_64323), f10457((-0.1), 0.5, x_64322, d_64324, k_64326, b_64323), f10457(0.3, (0.42 + (up6_64325 * 0.6)), x_64322, d_64324, k_64326, b_64323), f10457(0.42, (0.55 + up6_64325), x_64322, d_64324, k_64326, b_64323), f10457(0.62, (0.56 + up6_64325), x_64322, d_64324, k_64326, b_64323), f10457(0.8, (0.42 + up6_64325), x_64322, d_64324, k_64326, b_64323), f10457(0.62, (0.3 + (up6_64325 * 0.4)), x_64322, d_64324, k_64326, b_64323), f10457(0.7, 0.0, x_64322, d_64324, k_64326, b_64323)}), ({ const Value t142787 = T4_64318; ({ const Value t142788[] = {({ Value t142789 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t142789, Jmod(j_64321, 3.0)); })}; invoke(t142787, NM(206), SITE(95368), t142788, uint32_t(1)); }); }), Value(less(get(T4_64318, NM(200), SITE(95369)), Value(2.4), 1))}; invoke(t142785, NM(211), SITE(95370), t142786, uint32_t(3)); }); });
}
} }
return undefined;
}
// firewood 69119
Value w10522(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64537 = c[0]; 
const Value t143348 = S37_64537; needObject(t143348); Value P14_64538 = get(t143348, NM(614), SITE(95718)); Value mat5_64539 = get(t143348, NM(206), SITE(95719)); Value r_64540 = get(t143348, NM(108), SITE(95720)); Value K_64541 = get(t143348, NM(970), SITE(95721));
{ double e_64542 = 0.0;
for (; (e_64542 < 4.0); (e_64542 = (e_64542 + 1.0))) {
{
double x_64543 = ((-2.0) + (e_64542 * 0.92)); double y_64544 = ((e_64542 == 3.0) ? 0.5 : 0.0); double w_64545 = 0.8;
(void)({ const Value t143350 = P14_64538; ({ const Value t143351[] = {listed({listed({Value((x_64543 - (w_64545 / 2.0))), Value(y_64544)}), listed({Value(((x_64543 - (w_64545 / 2.0)) - 0.04)), Value((y_64544 + 0.5))}), listed({Value(((x_64543 + (w_64545 / 2.0)) + 0.04)), Value((y_64544 + 0.52))}), listed({Value((x_64543 + (w_64545 / 2.0))), Value(y_64544)})}), ({ const Value t143352[] = {listed({Value((142.0 + (10.0 * num(({ const Value t143353[] = {Value(e_64542)}; call(r_64540, undefined, t143353, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_64539, undefined, t143352, uint32_t(1)); })}; invoke(t143350, NM(211), SITE(95722), t143351, uint32_t(2)); }); });
if (truthy(get(S37_64537, NM(356), SITE(95723)))) {
{
Value l_64546 = Value(array());
{ double k_64547 = 0.0;
for (; (k_64547 < 5.0); (k_64547 = (k_64547 + 1.0))) {
(void)({ const Value t143355 = l_64546; ({ const Value t143356[] = {listed({listed({Value((x_64543 - (w_64545 / 2.0))), Value(((y_64544 + 0.08) + (k_64547 * 0.09)))}), listed({Value((x_64543 + (w_64545 / 2.0))), Value(((y_64544 + 0.1) + (k_64547 * 0.085)))})})}; invoke(t143355, NM(5), SITE(95724), t143356, uint32_t(1)); }); });
} }
(void)({ const Value t143357 = P14_64538; ({ const Value t143358[] = {l_64546, ({ const Value t143359[] = {S37_64537, Value(0.28)}; call(G.K__2048, undefined, t143359, uint32_t(2)); }), Value(0.7)}; invoke(t143357, NM(213), SITE(95725), t143358, uint32_t(3)); }); });
(void)({ const Value t143360 = P14_64538; ({ const Value t143361[] = {listed({listed({listed({Value((x_64543 - 0.2)), Value(y_64544)}), listed({Value((x_64543 - 0.2)), Value((y_64544 + 0.5))})}), listed({listed({Value((x_64543 + 0.22)), Value(y_64544)}), listed({Value((x_64543 + 0.22)), Value((y_64544 + 0.5))})})}), ({ const Value t143362[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_64539, undefined, t143362, uint32_t(1)); }), Value(1.1)}; invoke(t143360, NM(213), SITE(95726), t143361, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t143363 = S37_64537; ({ const Value t143364[] = {Value(function(w10523, "", 0, {P14_64538, mat5_64539}, 2))}; invoke(t143363, NM(1016), SITE(95727), t143364, uint32_t(1)); }); });
(void)({ const Value t143365 = S37_64537; ({ const Value t143366[] = {Value(function(w10524, "", 0, {K_64541, S37_64537}, 2))}; invoke(t143365, NM(1016), SITE(95728), t143366, uint32_t(1)); }); });
return undefined;
}
// function 70919
Value w10660(const Call& c) { (void)c;     Value q2_65305 = c[0]; 
return Value((truthy(({ const Value t145438 = get(q2_65305, NM(1050), SITE(96986)); truthy(t145438) ? t145438 : get(q2_65305, NM(396), SITE(96987)); })) ? 1.0 : 0.0));
}
// bougain 72476
Value w10761(const Call& c) { Globals& G = *now_; (void)c;     Value K_66087 = c[0]; Value P14_66088 = c[1]; Value a2_66089 = c[2]; Value b_66090 = c[3]; Value w_66091 = c[4]; Value h4_66092 = c[5]; Value s2_66093 = c[6]; Value mat5_66094 = c[7]; 
(void)({ const Value t147605 = P14_66088; ({ const Value t147606[] = {({ const Value t147607[] = {s2_66093, a2_66089, b_66090, w_66091, h4_66092, Value(25.0), Value(0.22)}; call(G.blob2_2093, undefined, t147607, uint32_t(7)); }), ({ const Value t147608[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_66094, undefined, t147608, uint32_t(1)); }), Value(false)}; invoke(t147605, NM(211), SITE(98451), t147606, uint32_t(3)); }); });
(void)({ const Value t147609[] = {P14_66088, add(s2_66093, Value(5.0)), a2_66089, b_66090, Value((num(w_66091) * 0.8)), Value((num(h4_66092) * 0.8)), ({ const Value t147610[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_66094, undefined, t147610, uint32_t(1)); }), ({ const Value t147611[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_66094, undefined, t147611, uint32_t(1)); })}; call(G.bloom_2092, undefined, t147609, uint32_t(8)); });
return undefined;
}
// function 72926
Value w10771(const Call& c) { (void)c;   const double cy_66174 = num(c.fn->held_()[0]);  Value __66191 = c[0]; Value e_66192 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_66192) * 1.24))), Value((cy_66174 - (num(e_66192) * 0.84)))}), listed({Value(((-4.6) - (num(e_66192) * 1.24))), Value(((cy_66174 + 1.0) - (num(e_66192) * 0.84)))})});
}
// win3 73047
Value f10783(double a2_66279, double b_66280, double w_66281, double h5_66282, Value k_66283, Value P14_66271, Value K_66268, Value sh3_66276, Value pale2_66274) { Globals& G = *now_; 
(void)({ const Value t148283 = P14_66271; ({ const Value t148284[] = {listed({listed({Value((a2_66279 - w_66281)), Value(b_66280)}), listed({Value((a2_66279 - w_66281)), Value(((b_66280 + h5_66282) - w_66281))}), listed({Value((a2_66279 - w_66281)), Value((b_66280 + h5_66282)), Value(a2_66279), Value((b_66280 + h5_66282))}), listed({Value((a2_66279 + w_66281)), Value((b_66280 + h5_66282)), Value((a2_66279 + w_66281)), Value(((b_66280 + h5_66282) - w_66281))}), listed({Value((a2_66279 + w_66281)), Value(b_66280)})}), (less(k_66283, Value(0.7), 0) ? ({ const Value t148285[] = {K_66268, k_66283}; call(G.pane3_2078, undefined, t148285, uint32_t(2)); }) : sh3_66276)}; invoke(t148283, NM(461), SITE(98853), t148284, uint32_t(2)); }); });
(void)({ const Value t148286 = P14_66271; ({ const Value t148287[] = {listed({listed({listed({Value(a2_66279), Value(b_66280)}), listed({Value(a2_66279), Value((b_66280 + h5_66282))})}), listed({listed({Value((a2_66279 - w_66281)), Value((b_66280 + (h5_66282 * 0.5)))}), listed({Value((a2_66279 + w_66281)), Value((b_66280 + (h5_66282 * 0.5)))})})}), pale2_66274, Value(0.8)}; invoke(t148286, NM(213), SITE(98854), t148287, uint32_t(3)); }); });
return undefined;
}
// function 73165
Value w10794(const Call& c) { (void)c;     Value e_66369 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_66369) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_66369) * 3.0))), Value(3.5)})});
}
// wins 74187
Value w10876(const Call& c) { Globals& G = *now_; (void)c;     Value K_67005 = c[0]; Value P14_67006 = c[1]; Value a2_67007 = c[2]; Value w_67008 = c[3]; Value y_67009 = c[4]; Value n3_67010 = c[5]; Value h4_67011 = c[6]; Value r_67012 = c[7]; Value k0_67013 = c[8]; Value sh3_67014 = c[9]; Value arch4_67015 = c[10]; 
{ double e_67016 = 0.0;
for (; less(Value(e_67016), n3_67010, 0); (e_67016 = (e_67016 + 1.0))) {
{
Value x_67017 = add(a2_67007, Value(((num(w_67008) * (e_67016 + 0.5)) / num(n3_67010)))); Value q2_67018 = ({ const Value t150236[] = {add(k0_67013, Value(e_67016))}; call(r_67012, undefined, t150236, uint32_t(1)); });
if (truthy(arch4_67015)) {
(void)({ const Value t150237 = P14_67006; ({ const Value t150238[] = {listed({listed({Value((num(x_67017) - 0.42)), y_67009}), listed({Value((num(x_67017) - 0.42)), add(y_67009, Value((num(h4_67011) * 0.6)))}), listed({Value((num(x_67017) - 0.5)), add(y_67009, Value((num(h4_67011) * 0.95))), x_67017, add(y_67009, h4_67011)}), listed({add(x_67017, Value(0.5)), add(y_67009, Value((num(h4_67011) * 0.95))), add(x_67017, Value(0.42)), add(y_67009, Value((num(h4_67011) * 0.6)))}), listed({add(x_67017, Value(0.42)), y_67009})}), (less(q2_67018, Value(0.7), 0) ? ({ const Value t150239[] = {K_67005, q2_67018}; call(G.pane3_2078, undefined, t150239, uint32_t(2)); }) : sh3_67014)}; invoke(t150237, NM(461), SITE(100013), t150238, uint32_t(2)); }); });
} else {
(void)({ const Value t150240 = P14_67006; ({ const Value t150241[] = {Value((num(x_67017) - 0.42)), y_67009, Value(0.84), h4_67011, (less(q2_67018, Value(0.7), 0) ? ({ const Value t150242[] = {K_67005, q2_67018}; call(G.pane3_2078, undefined, t150242, uint32_t(2)); }) : sh3_67014)}; invoke(t150240, NM(212), SITE(100014), t150241, uint32_t(5)); }); });
}
if (truthy(({ const Value t150244 = ({ const bool t150243 = less(get(P14_67006, NM(200), SITE(100015)), Value(4.0), 1); !t150243 ? Value(t150243) : sh3_67014; }); !truthy(t150244) ? t150244 : Value(!truthy(arch4_67015)); }))) {
{
(void)({ const Value t150245 = P14_67006; ({ const Value t150246[] = {Value((num(x_67017) - 0.84)), y_67009, Value(0.4), h4_67011, sh3_67014}; invoke(t150245, NM(212), SITE(100016), t150246, uint32_t(5)); }); });
(void)({ const Value t150247 = P14_67006; ({ const Value t150248[] = {add(x_67017, Value(0.44)), y_67009, Value(0.4), h4_67011, sh3_67014}; invoke(t150247, NM(212), SITE(100017), t150248, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 74816
Value w10923(const Call& c) { (void)c;   const Value r_67353 = c.fn->held_()[0]; Box* e_67356 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_67358 = c[0]; 
return ({ const Value t151335[] = {add(a2_67358, Value((num(e_67356->v) * 7.0)))}; call(r_67353, undefined, t151335, uint32_t(1)); });
}
// function 75155
Value w10960(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67587 = c.fn->held_()[0]; const Value q2_67588 = c.fn->held_()[1]; const double dir_67590 = num(c.fn->held_()[2]); const Value u_67591 = c.fn->held_()[3]; const double n3_67593 = num(c.fn->held_()[4]); const Value T4_67589 = c.fn->held_()[5]; const Value f3_67594 = c.fn->held_()[6];   
(void)({ Value t152080 = ({ Value t152079 = get(q2_67588, NM(64), SITE(101095)); add(t152079, Value((dir_67590 * num(add(u_67591, Value(3.0)))))); }); double t152081 = (num(get(q2_67588, NM(88), SITE(101096))) - 0.2); Value t152082 = get(q2_67588, NM(92), SITE(101097)); f2803(K_67587, t152080, Value(t152081), t152082, Value(dir_67590), Value((num(u_67591) * 4.0))); });
{ double j_67595 = 0.0;
for (; (j_67595 < n3_67593); (j_67595 = (j_67595 + 1.0))) {
{
Value X_67596 = ({ Value t152084 = get(q2_67588, NM(64), SITE(101098)); add(t152084, Value((dir_67590 * (num(u_67591) - (j_67595 * 4.0))))); }); const Value t152086 = listOf(({ const Value t152085[] = {K_67587, X_67596, get(q2_67588, NM(88), SITE(101099))}; call(G.foot4_2121, undefined, t152085, uint32_t(3)); })); Value x_67597 = element(t152086, 0.0); Value y_67598 = element(t152086, 1.0); Value m3_67599 = element(t152086, 2.0); Value P14_67600 = ({ const Value t152087[] = {K_67587, x_67597, y_67598, m3_67599, get(T4_67589, NM(205), SITE(101100)), Value(dir_67590)}; call(G.pen5_2079, undefined, t152087, uint32_t(6)); });
(void)({ const Value t152088 = K_67587; ({ const Value t152089[] = {TX(1957), X_67596, get(q2_67588, NM(88), SITE(101101)), made(SHAPE(1742), {Value(dir_67590), Value(({ double t152090 = (num(u_67591) * 1.2); (t152090 + j_67595); })), ({ Value t152091 = get(K_67587, NM(105), SITE(101102)); add(t152091, Value(j_67595)); }), ({ Value t152093 = listed({TX(7832), TX(7833), TX(7834), TX(7835)}); element(t152093, Jmod(double(i32(num(({ double t152092 = j_67595; add(Value(t152092), get(q2_67588, NM(92), SITE(101103))); }))) & i32(255.0)), 4.0)); })})}; invoke(t152088, NM(928), SITE(101104), t152089, uint32_t(4)); }); });
(void)({ const Value t152094 = P14_67600; ({ const Value t152095[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t152096[] = {({ Value t152097 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t152097, Jmod(j_67595, 3.0)); })}; call(f3_67594, undefined, t152096, uint32_t(1)); })}; invoke(t152094, NM(461), SITE(101105), t152095, uint32_t(2)); }); });
(void)({ const Value t152098 = P14_67600; ({ const Value t152099[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t152100[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_67594, undefined, t152100, uint32_t(1)); }), Value(1.0)}; invoke(t152098, NM(213), SITE(101106), t152099, uint32_t(3)); }); });
(void)({ const Value t152101 = P14_67600; ({ const Value t152102[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T4_67589, NM(205), SITE(101107)), Value(0.7)}; invoke(t152101, NM(213), SITE(101108), t152102, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 75339
Value w10980(const Call& c) { Globals& G = *now_; (void)c;   const Value b_67734 = c.fn->held_()[0]; const Value t_67735 = c.fn->held_()[1];  Value q2_67736 = c[0]; Value i_67737 = c[1]; 
return ({ const Value t152452[] = {q2_67736, element(b_67734, i_67737), t_67735}; call(G.mix_26, undefined, t152452, uint32_t(3)); });
}
// eve 75346
Value w10988(const Call& c) { (void)c;     Value e_67747 = c[0]; 
return Value((less(get(e_67747, NM(189), SITE(101375)), Value(0.35), 1) && less(get(get(e_67747, NM(102), SITE(101376)), NM(83), SITE(101377)), Value(0.2), 0)));
}
// dry 75699
Value w11015(const Call& c) { Globals& G = *now_; (void)c;     Value d_67862 = c[0]; 
return Value(((0.3 * num(({ const Value t152579[] = {d_67862}; call(G.green2_2221, undefined, t152579, uint32_t(1)); }))) - 0.12));
}
// pier 78584
Value w11210(const Call& c) { Globals& G = *now_; (void)c;     Value K_68473 = c[0]; Value i_68474 = c[1]; Value T4_68475 = c[2]; 
const Value t153828 = K_68473; needObject(t153828); Value c2_68476 = get(t153828, NM(110), SITE(102061)); Value css11_68477 = get(t153828, NM(198), SITE(102062)); Value L3_68478 = get(t153828, NM(154), SITE(102063)); Value ink_68480 = get(T4_68475, NM(204), SITE(102064));
(void)({ const double t153829 = 0.9; set(c2_68476, NM(144), Value(t153829), SITE(102065)); t153829; });
(void)({ const Value t153830 = ink_68480; set(c2_68476, NM(140), t153830, SITE(102066)); t153830; });
Value Z6_68482 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D9_68483 = 5.2;
{ double e_68491 = (num(lengthOf(Z6_68482, SITE(102067))) - 1.0);
for (; (e_68491 >= 0.0); (e_68491 = (e_68491 - 1.0))) {
{
Value z_68492 = element(Z6_68482, e_68491); double m3_68493 = ({ Value t153832 = get(K_68473, NM(166), SITE(102068)); (num(t153832) / num(add(z_68492, get(K_68473, NM(257), SITE(102069))))); });
(void)({ const Value t153833 = c2_68476; invoke(t153833, NM(141), SITE(102070), nullptr, uint32_t(0)); });
for (Walk t153834(listed({Value((-2.6)), Value(2.6)})); t153834.next();) { Value x_68494 = t153834.now();
{
const Value t153835 = listOf(f11211(z_68492, x_68494, Value(D9_68483), K_68473, i_68474)); Value px3_68495 = element(t153835, 0.0); Value py2_68496 = element(t153835, 1.0); const Value t153836 = listOf(f11211(z_68492, x_68494, Value((less(z_68492, Value(112.0), 0) ? 0.8 : 0.0)), K_68473, i_68474)); Value y02_68497 = element(t153836, 1.0);
(void)({ const Value t153837 = c2_68476; ({ const Value t153838[] = {Value((num(px3_68495) - (0.22 * m3_68493))), py2_68496, Value((0.44 * m3_68493)), Value((num(y02_68497) - num(py2_68496)))}; invoke(t153837, NM(235), SITE(102071), t153838, uint32_t(4)); }); });
}
}
(void)({ const Value t153839 = f11212(z_68492, css11_68477, K_68473, L3_68478); set(c2_68476, NM(49), t153839, SITE(102072)); t153839; });
(void)({ const Value t153840 = c2_68476; invoke(t153840, NM(143), SITE(102073), nullptr, uint32_t(0)); });
(void)({ const Value t153841 = c2_68476; invoke(t153841, NM(145), SITE(102074), nullptr, uint32_t(0)); });
(void)({ const Value t153842 = c2_68476; invoke(t153842, NM(141), SITE(102075), nullptr, uint32_t(0)); });
for (Walk t153843(listed({Value((-1.0)), Value(1.0)})); t153843.next();) { Value d_68498 = t153843.now();
{
(void)({ const Value t153844 = c2_68476; ({ Arr* t153845 = array(1); spread(t153845, f11211(z_68492, Value(((-2.6) * num(d_68498))), Value(1.6), K_68473, i_68474)); const Value t153845r = invoke(t153844, NM(148), SITE(102076), t153845->a, uint32_t(t153845->n)); keep(t153845); t153845r; }); });
(void)({ const Value t153846 = c2_68476; ({ Arr* t153847 = array(1); spread(t153847, f11211(z_68492, Value((2.6 * num(d_68498))), Value((D9_68483 - 0.8)), K_68473, i_68474)); const Value t153847r = invoke(t153846, NM(147), SITE(102077), t153847->a, uint32_t(t153847->n)); keep(t153847); t153847r; }); });
}
}
(void)({ const Value t153848 = c2_68476; invoke(t153848, NM(145), SITE(102078), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t153849 = c2_68476; invoke(t153849, NM(141), SITE(102079), nullptr, uint32_t(0)); });
(void)({ const Value t153850 = c2_68476; ({ Arr* t153851 = array(1); spread(t153851, f11211(element(Z6_68482, 0.0), Value((-3.0)), Value(D9_68483), K_68473, i_68474)); const Value t153851r = invoke(t153850, NM(148), SITE(102080), t153851->a, uint32_t(t153851->n)); keep(t153851); t153851r; }); });
(void)({ const Value t153852 = c2_68476; ({ Arr* t153853 = array(1); spread(t153853, f11211(Value(330.0), Value((-3.0)), Value(D9_68483), K_68473, i_68474)); const Value t153853r = invoke(t153852, NM(147), SITE(102081), t153853->a, uint32_t(t153853->n)); keep(t153853); t153853r; }); });
(void)({ const Value t153854 = c2_68476; ({ Arr* t153855 = array(1); spread(t153855, f11211(Value(330.0), Value(3.0), Value(D9_68483), K_68473, i_68474)); const Value t153855r = invoke(t153854, NM(147), SITE(102082), t153855->a, uint32_t(t153855->n)); keep(t153855); t153855r; }); });
(void)({ const Value t153856 = c2_68476; ({ Arr* t153857 = array(1); spread(t153857, f11211(element(Z6_68482, 0.0), Value(3.0), Value(D9_68483), K_68473, i_68474)); const Value t153857r = invoke(t153856, NM(147), SITE(102083), t153857->a, uint32_t(t153857->n)); keep(t153857); t153857r; }); });
(void)({ const Value t153858 = c2_68476; invoke(t153858, NM(146), SITE(102084), nullptr, uint32_t(0)); });
(void)({ const Value t153859 = f11212(Value(110.0), css11_68477, K_68473, L3_68478); set(c2_68476, NM(49), t153859, SITE(102085)); t153859; });
(void)({ const Value t153860 = c2_68476; invoke(t153860, NM(143), SITE(102086), nullptr, uint32_t(0)); });
(void)({ const Value t153861 = c2_68476; invoke(t153861, NM(145), SITE(102087), nullptr, uint32_t(0)); });
(void)({ const Value t153862 = c2_68476; invoke(t153862, NM(141), SITE(102088), nullptr, uint32_t(0)); });
for (Walk t153863(listed({Value((-3.0)), Value(3.0)})); t153863.next();) { Value x_68499 = t153863.now();
for (Walk t153864(listed({Value(0.55), Value(1.1)})); t153864.next();) { Value h4_68500 = t153864.now();
{
(void)({ const Value t153865 = c2_68476; ({ Arr* t153866 = array(1); spread(t153866, ({ Value t153867 = element(Z6_68482, 0.0); f11211(t153867, x_68499, add(Value(D9_68483), h4_68500), K_68473, i_68474); })); const Value t153866r = invoke(t153865, NM(148), SITE(102089), t153866->a, uint32_t(t153866->n)); keep(t153866); t153866r; }); });
(void)({ const Value t153868 = c2_68476; ({ Arr* t153869 = array(1); spread(t153869, f11211(Value(330.0), x_68499, add(Value(D9_68483), h4_68500), K_68473, i_68474)); const Value t153869r = invoke(t153868, NM(147), SITE(102090), t153869->a, uint32_t(t153869->n)); keep(t153869); t153869r; }); });
}
}
}
for (Walk t153870(Z6_68482); t153870.next();) { Value z_68501 = t153870.now();
for (Walk t153871(listed({Value((-3.0)), Value(3.0)})); t153871.next();) { Value x_68502 = t153871.now();
{
(void)({ const Value t153872 = c2_68476; ({ Arr* t153873 = array(1); spread(t153873, f11211(z_68501, x_68502, Value(D9_68483), K_68473, i_68474)); const Value t153873r = invoke(t153872, NM(148), SITE(102091), t153873->a, uint32_t(t153873->n)); keep(t153873); t153873r; }); });
(void)({ const Value t153874 = c2_68476; ({ Arr* t153875 = array(1); spread(t153875, f11211(z_68501, x_68502, Value((D9_68483 + 1.1)), K_68473, i_68474)); const Value t153875r = invoke(t153874, NM(147), SITE(102092), t153875->a, uint32_t(t153875->n)); keep(t153875); t153875r; }); });
}
}
}
(void)({ const Value t153876 = c2_68476; invoke(t153876, NM(145), SITE(102093), nullptr, uint32_t(0)); });
Value E2_68484 = ({ const Value t153877[] = {K_68473, ({ const Value t153878 = K_68473; ({ const Value t153879[] = {get(i_68474, NM(64), SITE(102094)), Value(330.0)}; invoke(t153878, NM(268), SITE(102095), t153879, uint32_t(2)); }); }), ({ const Value t153880 = K_68473; ({ const Value t153881[] = {Value(D9_68483), Value(330.0)}; invoke(t153880, NM(269), SITE(102096), t153881, uint32_t(2)); }); }), Value(({ Value t153882 = get(K_68473, NM(166), SITE(102097)); (num(t153882) / num(add(Value(330.0), get(K_68473, NM(257), SITE(102098))))); })), ink_68480}; call(G.pen5_2079, undefined, t153877, uint32_t(5)); }); Value mat5_68485 = get(T4_68475, NM(206), SITE(102099));
(void)({ const Value t153883 = E2_68484; ({ const Value t153884[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t153885[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_68485, undefined, t153885, uint32_t(1)); })}; invoke(t153883, NM(212), SITE(102100), t153884, uint32_t(5)); }); });
(void)({ const Value t153886 = E2_68484; ({ const Value t153887[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t153888[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_68485, undefined, t153888, uint32_t(1)); })}; invoke(t153886, NM(212), SITE(102101), t153887, uint32_t(5)); }); });
(void)({ const Value t153889 = E2_68484; ({ const Value t153890[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t153891[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_68485, undefined, t153891, uint32_t(1)); })}; invoke(t153889, NM(211), SITE(102102), t153890, uint32_t(2)); }); });
(void)({ const Value t153892 = E2_68484; ({ const Value t153893[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t153894[] = {K_68473, ({ const Value t153895 = T4_68475; ({ const Value t153896[] = {Value(2.0)}; invoke(t153895, NM(108), SITE(102103), t153896, uint32_t(1)); }); })}; call(G.pane3_2078, undefined, t153894, uint32_t(2)); })}; invoke(t153892, NM(212), SITE(102104), t153893, uint32_t(5)); }); });
(void)({ const Value t153897 = E2_68484; ({ const Value t153898[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t153899[] = {K_68473, ({ const Value t153900 = T4_68475; ({ const Value t153901[] = {Value(3.0)}; invoke(t153900, NM(108), SITE(102105), t153901, uint32_t(1)); }); })}; call(G.pane3_2078, undefined, t153899, uint32_t(2)); })}; invoke(t153897, NM(212), SITE(102106), t153898, uint32_t(5)); }); });
{ double e_68503 = 3.0;
for (; (e_68503 >= 0.0); (e_68503 = (e_68503 - 1.0))) {
{
double z_68504 = (104.0 + (40.0 * e_68503)); double m3_68505 = ({ Value t153903 = get(K_68473, NM(166), SITE(102107)); (num(t153903) / num(add(Value(z_68504), get(K_68473, NM(257), SITE(102108))))); }); const Value t153904 = listOf(f11211(Value(z_68504), Value(2.3), Value(D9_68483), K_68473, i_68474)); Value x_68506 = element(t153904, 0.0); Value y_68507 = element(t153904, 1.0);
if ((less(({ const Value t153905 = T4_68475; ({ const Value t153906[] = {Value((20.0 + e_68503))}; invoke(t153905, NM(108), SITE(102109), t153906, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L3_68478, NM(189), SITE(102110)), Value(0.9), 0))) {
{
Value Q_68508 = ({ const Value t153907[] = {K_68473, x_68506, y_68507, Value(m3_68505), ink_68480}; call(G.pen5_2079, undefined, t153907, uint32_t(5)); });
(void)({ const Value t153908 = Q_68508; ({ const Value t153909[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t153910[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_68485, undefined, t153910, uint32_t(1)); }), Value(false)}; invoke(t153908, NM(212), SITE(102111), t153909, uint32_t(6)); }); });
(void)({ const Value t153911 = Q_68508; ({ const Value t153912[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t153913[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_68485, undefined, t153913, uint32_t(1)); }), Value(false)}; invoke(t153911, NM(215), SITE(102112), t153912, uint32_t(5)); }); });
(void)({ const Value t153914 = Q_68508; ({ const Value t153915[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t153916[] = {({ Value t153918 = G.SHADE_2312; element(t153918, Jmod(num(({ Value t153917 = get(i_68474, NM(86), SITE(102113)); add(t153917, Value(e_68503)); })), 6.0)); })}; call(mat5_68485, undefined, t153916, uint32_t(1)); }), Value(false)}; invoke(t153914, NM(212), SITE(102114), t153915, uint32_t(6)); }); });
(void)({ const Value t153919 = Q_68508; ({ const Value t153920[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D9_68483))})})}), ({ const Value t153921[] = {get(K_68473, NM(204), SITE(102115)), Value(0.5)}; call(css11_68477, undefined, t153921, uint32_t(2)); }), Value(0.7)}; invoke(t153919, NM(213), SITE(102116), t153920, uint32_t(3)); }); });
}
}
}
} }
Value F6_68486 = ({ const Value t153922[] = {K_68473, ({ const Value t153923 = K_68473; ({ const Value t153924[] = {get(i_68474, NM(64), SITE(102117)), Value(96.0)}; invoke(t153923, NM(268), SITE(102118), t153924, uint32_t(2)); }); }), ({ const Value t153925 = K_68473; ({ const Value t153926[] = {Value(D9_68483), Value(96.0)}; invoke(t153925, NM(269), SITE(102119), t153926, uint32_t(2)); }); }), Value(({ Value t153927 = get(K_68473, NM(166), SITE(102120)); (num(t153927) / num(add(Value(96.0), get(K_68473, NM(257), SITE(102121))))); })), ink_68480}; call(G.pen5_2079, undefined, t153922, uint32_t(5)); });
(void)({ const Value t153928 = F6_68486; ({ const Value t153929[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t153930[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_68485, undefined, t153930, uint32_t(1)); })}; invoke(t153928, NM(212), SITE(102122), t153929, uint32_t(5)); }); });
(void)({ const Value t153931 = F6_68486; ({ const Value t153932[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t153933[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_68485, undefined, t153933, uint32_t(1)); }), Value(1.6)}; invoke(t153931, NM(213), SITE(102123), t153932, uint32_t(3)); }); });
(void)({ const Value t153934 = F6_68486; ({ const Value t153935[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t153936[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_68485, undefined, t153936, uint32_t(1)); })}; invoke(t153934, NM(212), SITE(102124), t153935, uint32_t(5)); }); });
(void)({ const Value t153937 = F6_68486; ({ const Value t153938[] = {({ Value t153939 = listed({TX(7950), TX(7951), TX(7952)}); element(t153939, Jmod(num(get(i_68474, NM(86), SITE(102125))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t153940[] = {G.WHITE15_2305, Value(0.95)}; call(css11_68477, undefined, t153940, uint32_t(2)); })}; invoke(t153937, NM(60), SITE(102126), t153938, uint32_t(5)); }); });
(void)({ const Value t153941[] = {K_68473, F6_68486, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM14_2306}; call(G.lampRow_2129, undefined, t153941, uint32_t(4)); });
{ double e_68509 = 1.0;
for (; ({ double t153943 = e_68509; less(Value(t153943), lengthOf(Z6_68482, SITE(102127)), 0); }); (void)(e_68509 = (e_68509 + 2.0))) {
{
double m3_68510 = ({ Value t153945 = get(K_68473, NM(166), SITE(102128)); (num(t153945) / num(({ Value t153944 = element(Z6_68482, e_68509); add(t153944, get(K_68473, NM(257), SITE(102129))); }))); }); const Value t153946 = listOf(f11211(element(Z6_68482, e_68509), Value((-3.0)), Value((D9_68483 + 3.0)), K_68473, i_68474)); Value x_68511 = element(t153946, 0.0); Value y_68512 = element(t153946, 1.0);
(void)({ const Value t153947[] = {K_68473, made(SHAPE(1753), {Value(m3_68510), Value(function(w11213, "X", 0, {x_68511}, 2)), Value(function(w11214, "Y", 0, {y_68512}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM14_2306}; call(G.lampRow_2129, undefined, t153947, uint32_t(4)); });
}
} }
return undefined;
}
// col 78585
Value f11212(Value d_68490, Value css11_68477, Value K_68473, Value L3_68478) { 
return ({ const Value t153952[] = {({ const Value t153953 = K_68473; ({ const Value t153954[] = {({ const Value t153955 = K_68473; ({ const Value t153956[] = {d_68490, ({ const Value t153957 = L3_68478; ({ const Value t153958[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t153957, NM(237), SITE(102133), t153958, uint32_t(1)); }); })}; invoke(t153955, NM(256), SITE(102134), t153956, uint32_t(2)); }); }), get(L3_68478, NM(63), SITE(102135)), Value(0.1)}; invoke(t153953, NM(199), SITE(102136), t153954, uint32_t(3)); }); })}; call(css11_68477, undefined, t153952, uint32_t(1)); });
}
// raceboats 78722
Value w11220(const Call& c) { Globals& G = *now_; (void)c;     Value K_68566 = c[0]; Value i_68567 = c[1]; Value T4_68568 = c[2]; 
const Value t154123 = K_68566; needObject(t154123); Value c2_68569 = get(t154123, NM(110), SITE(102231)); Value css11_68570 = get(t154123, NM(198), SITE(102232)); Value L3_68571 = get(t154123, NM(154), SITE(102233)); Value time_68572 = get(t154123, NM(105), SITE(102234)); Value t0_68573 = add(time_68572, Value((num(({ const Value t154124 = T4_68568; ({ const Value t154125[] = {Value(1.0)}; invoke(t154124, NM(108), SITE(102235), t154125, uint32_t(1)); }); })) * 120.0)));
{ double j_68574 = 0.0;
for (; (j_68574 < 3.0); (j_68574 = (j_68574 + 1.0))) {
{
const Value t154130 = listOf(({ const Value t154127[] = {Value(({ double t154129 = (num(t0_68573) - j_68574); (t154129 - (0.4 * std::sin(({ double t154128 = (num(time_68572) * 0.21); (t154128 + (j_68574 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_1875, undefined, t154127, uint32_t(4)); })); Value u_68575 = element(t154130, 0.0); Value off3_68576 = element(t154130, 1.0); Value h4_68577 = element(t154130, 2.0); Value z_68578 = add(Value(({ Value t154131 = get(i_68567, NM(88), SITE(102236)); (num(t154131) * (1.0 - (0.1 * j_68574))); })), off3_68576); double m3_68579 = ({ Value t154132 = get(K_68566, NM(166), SITE(102237)); (num(t154132) / num(add(z_68578, get(K_68566, NM(257), SITE(102238))))); }); Value X_68580 = add(get(i_68567, NM(64), SITE(102239)), u_68575); Value x_68581 = ({ const Value t154133 = K_68566; ({ const Value t154134[] = {X_68580, z_68578}; invoke(t154133, NM(268), SITE(102240), t154134, uint32_t(2)); }); }); double hop2_68582 = (0.5 * std::fabs(std::sin(({ double t154135 = (num(time_68572) * 2.1); (t154135 + (j_68574 * 1.7)); })))); Value P14_68583 = ({ const Value t154136[] = {K_68566, x_68581, Value((num(({ const Value t154137 = K_68566; ({ const Value t154138[] = {Value(0.0), z_68578}; invoke(t154137, NM(269), SITE(102241), t154138, uint32_t(2)); }); })) - (hop2_68582 * m3_68579))), Value((m3_68579 * 1.5)), get(T4_68568, NM(204), SITE(102242)), ({ const Value t154139[] = {h4_68577, Value(0.26)}; call(G.broad_1876, undefined, t154139, uint32_t(2)); })}; call(G.pen5_2079, undefined, t154136, uint32_t(6)); });
if ((less(x_68581, Value((num(get(get(K_68566, NM(212), SITE(102243)), NM(0), SITE(102244))) - 160.0)), 0) || less(x_68581, add(get(K_68566, NM(272), SITE(102245)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t154140 = 0.8; set(c2_68569, NM(144), Value(t154140), SITE(102246)); t154140; });
Value g_68584 = ({ const Value t154141 = c2_68569; ({ const Value t154142[] = {({ const Value t154143 = P14_68583; ({ const Value t154144[] = {Value((-5.0))}; invoke(t154143, NM(90), SITE(102247), t154144, uint32_t(1)); }); }), Value(0.0), ({ const Value t154145 = P14_68583; ({ const Value t154146[] = {Value((-70.0))}; invoke(t154145, NM(90), SITE(102248), t154146, uint32_t(1)); }); }), Value(0.0)}; invoke(t154141, NM(233), SITE(102249), t154142, uint32_t(4)); }); });
(void)({ const Value t154147 = g_68584; ({ const Value t154148[] = {Value(0.0), ({ const Value t154149[] = {({ const Value t154150 = K_68566; ({ const Value t154151[] = {get(L3_68571, NM(204), SITE(102250)), G.WHITE15_2305, Value((0.85 * num(get(L3_68571, NM(231), SITE(102251)))))}; invoke(t154150, NM(199), SITE(102252), t154151, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L3_68571, NM(231), SITE(102253))))))}; call(css11_68570, undefined, t154149, uint32_t(2)); })}; invoke(t154147, NM(234), SITE(102254), t154148, uint32_t(2)); }); });
(void)({ const Value t154152 = g_68584; ({ const Value t154153[] = {Value(1.0), ({ const Value t154154[] = {get(L3_68571, NM(204), SITE(102255)), Value(0.0)}; call(css11_68570, undefined, t154154, uint32_t(2)); })}; invoke(t154152, NM(234), SITE(102256), t154153, uint32_t(2)); }); });
(void)({ const Value t154155 = g_68584; set(c2_68569, NM(49), t154155, SITE(102257)); t154155; });
(void)({ const Value t154156 = c2_68569; invoke(t154156, NM(141), SITE(102258), nullptr, uint32_t(0)); });
(void)({ const Value t154157 = c2_68569; ({ const Value t154158[] = {({ const Value t154159 = P14_68583; ({ const Value t154160[] = {Value((-3.0))}; invoke(t154159, NM(90), SITE(102259), t154160, uint32_t(1)); }); }), ({ const Value t154161 = P14_68583; ({ const Value t154162[] = {Value((-0.4))}; invoke(t154161, NM(207), SITE(102260), t154162, uint32_t(1)); }); })}; invoke(t154157, NM(148), SITE(102261), t154158, uint32_t(2)); }); });
(void)({ const Value t154163 = c2_68569; ({ const Value t154164[] = {({ const Value t154165 = P14_68583; ({ const Value t154166[] = {Value((-12.0))}; invoke(t154165, NM(90), SITE(102262), t154166, uint32_t(1)); }); }), ({ const Value t154167 = P14_68583; ({ const Value t154168[] = {Value(4.4)}; invoke(t154167, NM(207), SITE(102263), t154168, uint32_t(1)); }); }), ({ const Value t154169 = P14_68583; ({ const Value t154170[] = {Value((-26.0))}; invoke(t154169, NM(90), SITE(102264), t154170, uint32_t(1)); }); }), ({ const Value t154171 = P14_68583; ({ const Value t154172[] = {Value(1.6)}; invoke(t154171, NM(207), SITE(102265), t154172, uint32_t(1)); }); })}; invoke(t154163, NM(329), SITE(102266), t154164, uint32_t(4)); }); });
(void)({ const Value t154173 = c2_68569; ({ const Value t154174[] = {({ const Value t154175 = P14_68583; ({ const Value t154176[] = {Value((-70.0))}; invoke(t154175, NM(90), SITE(102267), t154176, uint32_t(1)); }); }), ({ const Value t154177 = P14_68583; ({ const Value t154178[] = {Value(0.2)}; invoke(t154177, NM(207), SITE(102268), t154178, uint32_t(1)); }); })}; invoke(t154173, NM(147), SITE(102269), t154174, uint32_t(2)); }); });
(void)({ const Value t154179 = c2_68569; ({ const Value t154180[] = {({ const Value t154181 = P14_68583; ({ const Value t154182[] = {Value((-70.0))}; invoke(t154181, NM(90), SITE(102270), t154182, uint32_t(1)); }); }), ({ const Value t154183 = P14_68583; ({ const Value t154184[] = {Value((-0.5))}; invoke(t154183, NM(207), SITE(102271), t154184, uint32_t(1)); }); })}; invoke(t154179, NM(147), SITE(102272), t154180, uint32_t(2)); }); });
(void)({ const Value t154185 = c2_68569; invoke(t154185, NM(146), SITE(102273), nullptr, uint32_t(0)); });
(void)({ const Value t154186 = c2_68569; invoke(t154186, NM(143), SITE(102274), nullptr, uint32_t(0)); });
(void)({ const Value t154187 = P14_68583; ({ const Value t154188[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t154189 = T4_68568; ({ const Value t154190[] = {({ Value t154191 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t154191, j_68574); })}; invoke(t154189, NM(206), SITE(102275), t154190, uint32_t(1)); }); })}; invoke(t154187, NM(461), SITE(102276), t154188, uint32_t(2)); }); });
(void)({ const Value t154192 = P14_68583; ({ const Value t154193[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t154194 = T4_68568; ({ const Value t154195[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t154194, NM(206), SITE(102277), t154195, uint32_t(1)); }); })}; invoke(t154192, NM(211), SITE(102278), t154193, uint32_t(2)); }); });
(void)({ const Value t154196 = P14_68583; ({ const Value t154197[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t154198[] = {G.WHITE15_2305, Value(0.7)}; call(css11_68570, undefined, t154198, uint32_t(2)); }), Value(1.0)}; invoke(t154196, NM(213), SITE(102279), t154197, uint32_t(3)); }); });
if (less(get(L3_68571, NM(189), SITE(102280)), Value(0.1), 1)) {
(void)({ const Value t154199[] = {K_68566, P14_68583, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE15_2305}; call(G.lampRow_2129, undefined, t154199, uint32_t(4)); });
}
}
} }
(void)({ const double t154200 = 1.0; set(c2_68569, NM(163), Value(t154200), SITE(102281)); t154200; });
return undefined;
}
// function 78856
Value w11230(const Call& c) { (void)c;     Value a2_68687 = c[0]; Value b_68688 = c[1]; 
return Value(({ Value t154477 = element(b_68688, 3.0); (num(t154477) - num(element(a2_68687, 3.0))); }));
}
// marina 78914
Value w11236(const Call& c) { Globals& G = *now_; (void)c;     Value K_68730 = c[0]; Value i_68731 = c[1]; Value T4_68732 = c[2]; 
const Value t154584 = T4_68732; needObject(t154584); Value r_68733 = get(t154584, NM(108), SITE(102520)); const Value t154585 = K_68730; needObject(t154585); Value c2_68734 = get(t154585, NM(110), SITE(102521)); Value L3_68735 = get(t154585, NM(154), SITE(102522)); Value time_68736 = get(t154585, NM(105), SITE(102523)); Value P14_68737 = ({ const Value t154586[] = {K_68730, i_68731, T4_68732}; call(G.float_2318, undefined, t154586, uint32_t(3)); }); Value mat5_68738 = ({ const Value t154587[] = {K_68730}; call(G.near6_2076, undefined, t154587, uint32_t(1)); });
{ double e_68739 = 8.0;
for (; (e_68739 >= 0.0); (e_68739 = (e_68739 - 1.0))) {
{
Value x_68740 = ({ double t154590 = ((-21.0) + (e_68739 * 5.4)); add(Value(t154590), ({ const Value t154589[] = {Value(e_68739)}; call(r_68733, undefined, t154589, uint32_t(1)); })); }); double b_68741 = (0.12 * std::sin(({ double t154591 = (num(time_68736) * 0.9); (t154591 + e_68739); }))); bool sail_68742 = less(({ const Value t154592[] = {Value((20.0 + e_68739))}; call(r_68733, undefined, t154592, uint32_t(1)); }), Value(0.4), 0); Value col_68743 = ({ const Value t154593[] = {(truthy(Jmod(e_68739, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t154594 = G.TRIM_2310; element(t154594, Jmod(e_68739, 5.0)); }))}; call(mat5_68738, undefined, t154593, uint32_t(1)); });
Value B_2_68744 = ({ const Value t154595[] = {K_68730, ({ const Value t154596 = P14_68737; ({ const Value t154597[] = {Value(0.0)}; invoke(t154596, NM(90), SITE(102524), t154597, uint32_t(1)); }); }), ({ const Value t154598 = P14_68737; ({ const Value t154599[] = {Value(b_68741)}; invoke(t154598, NM(207), SITE(102525), t154599, uint32_t(1)); }); }), get(P14_68737, NM(200), SITE(102526)), get(P14_68737, NM(205), SITE(102527))}; call(G.pen5_2079, undefined, t154595, uint32_t(5)); });
(void)({ const Value t154600[] = {K_68730, B_2_68744, x_68740, Value(6.4), col_68743, made(SHAPE(485), {Value(1.0)})}; call(G.boat2_2303, undefined, t154600, uint32_t(6)); });
if (sail_68742) {
(void)({ const Value t154601 = B_2_68744; ({ const Value t154602[] = {listed({listed({listed({x_68740, Value(1.2)}), listed({x_68740, Value((11.0 + (3.0 * num(({ const Value t154603[] = {Value((30.0 + e_68739))}; call(r_68733, undefined, t154603, uint32_t(1)); })))))})}), listed({listed({x_68740, Value(2.3)}), listed({Value((num(x_68740) - 2.6)), Value(2.4)})})}), ({ const Value t154604 = K_68730; ({ const Value t154605[] = {({ const Value t154606 = K_68730; ({ const Value t154607[] = {({ const Value t154608 = get(K_68730, NM(154), SITE(102528)); ({ const Value t154609[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t154608, NM(237), SITE(102529), t154609, uint32_t(1)); }); }), get(K_68730, NM(204), SITE(102530)), Value(0.3)}; invoke(t154606, NM(199), SITE(102531), t154607, uint32_t(3)); }); })}; invoke(t154604, NM(198), SITE(102532), t154605, uint32_t(1)); }); }), Value(1.0)}; invoke(t154601, NM(213), SITE(102533), t154602, uint32_t(3)); }); });
} else {
{
(void)({ const Value t154610 = B_2_68744; ({ const Value t154611[] = {listed({listed({Value((num(x_68740) - 1.4)), Value(1.2)}), listed({Value((num(x_68740) - 1.1)), Value(2.7)}), listed({add(x_68740, Value(0.8)), Value(2.7)}), listed({add(x_68740, Value(1.5)), Value(1.2)})}), ({ const Value t154612[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_68738, undefined, t154612, uint32_t(1)); })}; invoke(t154610, NM(211), SITE(102534), t154611, uint32_t(2)); }); });
(void)({ const Value t154613 = B_2_68744; ({ const Value t154614[] = {listed({listed({Value((num(x_68740) - 0.9)), Value(1.7)}), listed({Value((num(x_68740) - 0.8)), Value(2.4)}), listed({add(x_68740, Value(0.7)), Value(2.4)}), listed({add(x_68740, Value(1.0)), Value(1.7)})}), ({ const Value t154615 = K_68730; ({ const Value t154616[] = {({ const Value t154617 = K_68730; ({ const Value t154618[] = {({ const Value t154619 = L3_68735; ({ const Value t154620[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t154619, NM(237), SITE(102535), t154620, uint32_t(1)); }); }), G.WARM14_2306, Value((0.5 * num(get(L3_68735, NM(189), SITE(102536)))))}; invoke(t154617, NM(199), SITE(102537), t154618, uint32_t(3)); }); })}; invoke(t154615, NM(198), SITE(102538), t154616, uint32_t(1)); }); }), Value(false)}; invoke(t154613, NM(211), SITE(102539), t154614, uint32_t(3)); }); });
if (truthy(double(i32(e_68739) & i32(1.0)))) {
(void)({ const Value t154621 = B_2_68744; ({ const Value t154622[] = {listed({listed({listed({Value((num(x_68740) - 0.8)), Value(2.7)}), listed({Value((num(x_68740) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_68740) - 0.2)), Value(2.7)}), listed({Value((num(x_68740) - 2.0)), Value(6.4)})})}), ({ const Value t154623 = K_68730; ({ const Value t154624[] = {get(K_68730, NM(204), SITE(102540)), Value(0.7)}; invoke(t154623, NM(198), SITE(102541), t154624, uint32_t(2)); }); }), Value(0.8)}; invoke(t154621, NM(213), SITE(102542), t154622, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t154625 = P14_68737; ({ const Value t154626[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t154627[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_68738, undefined, t154627, uint32_t(1)); })}; invoke(t154625, NM(212), SITE(102543), t154626, uint32_t(5)); }); });
(void)({ const Value t154628 = P14_68737; ({ const Value t154629[] = {({ const Value t154630 = global(NM(136), SITE(102544)); ({ const Value t154631[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w11237, "", 2, {}, 2))}; invoke(t154630, NM(80), SITE(102545), t154631, uint32_t(2)); }); }), ({ const Value t154632[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_68738, undefined, t154632, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P14_68737, NM(200), SITE(102546))))))}; invoke(t154628, NM(213), SITE(102547), t154629, uint32_t(3)); }); });
(void)({ const Value t154633 = P14_68737; ({ const Value t154634[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t154635[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_68738, undefined, t154635, uint32_t(1)); })}; invoke(t154633, NM(212), SITE(102548), t154634, uint32_t(5)); }); });
(void)({ const Value t154636 = P14_68737; ({ const Value t154637[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t154638[] = {element(G.TIN3_2314, 0.0)}; call(mat5_68738, undefined, t154638, uint32_t(1)); })}; invoke(t154636, NM(211), SITE(102549), t154637, uint32_t(2)); }); });
(void)({ const Value t154639 = P14_68737; ({ const Value t154640[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t154641[] = {K_68730, ({ const Value t154642[] = {Value(3.0)}; call(r_68733, undefined, t154642, uint32_t(1)); })}; call(G.pane3_2078, undefined, t154641, uint32_t(2)); })}; invoke(t154639, NM(212), SITE(102550), t154640, uint32_t(5)); }); });
(void)({ const Value t154643 = P14_68737; ({ const Value t154644[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t154645[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_68738, undefined, t154645, uint32_t(1)); })}; invoke(t154643, NM(212), SITE(102551), t154644, uint32_t(5)); }); });
(void)({ const Value t154646 = P14_68737; ({ const Value t154647[] = {TX(7963), Value(20.0), Value(2.92), Value(0.5), ({ const Value t154648 = K_68730; ({ const Value t154649[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t154648, NM(198), SITE(102552), t154649, uint32_t(1)); }); })}; invoke(t154646, NM(60), SITE(102553), t154647, uint32_t(5)); }); });
(void)({ const Value t154650[] = {K_68730, P14_68737, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_2074, NM(1517), SITE(102554)), Value(1.2)}; call(G.tube4_2081, undefined, t154650, uint32_t(5)); });
{ double e_68747 = 0.0;
for (; (e_68747 < 3.0); (e_68747 = (e_68747 + 1.0))) {
if (less(({ const Value t154652[] = {Value((50.0 + e_68747))}; call(r_68733, undefined, t154652, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t154653 = K_68730; ({ const Value t154654[] = {TX(793), Value(({ double t154655 = (num(get(i_68731, NM(64), SITE(102555))) - 20.0); (t154655 + (e_68747 * 12.0)); })), get(i_68731, NM(88), SITE(102556)), made(SHAPE(1754), {({ const Value t154656 = P14_68737; ({ const Value t154657[] = {Value(1.7)}; invoke(t154656, NM(207), SITE(102557), t154657, uint32_t(1)); }); }), Value((less(({ const Value t154658[] = {Value((54.0 + e_68747))}; call(r_68733, undefined, t154658, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7964)})}; invoke(t154653, NM(928), SITE(102558), t154654, uint32_t(4)); }); });
}
} }
(void)({ const Value t154659[] = {K_68730, P14_68737, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM14_2306}; call(G.lampRow_2129, undefined, t154659, uint32_t(4)); });
return undefined;
}
// whale 79651
Value w11298(const Call& c) { Globals& G = *now_; (void)c;     Value K_69236 = c[0]; Value q2_69237 = c[1]; Value T4_69238 = c[2]; 
double m3_69239 = ({ Value t156321 = get(K_69236, NM(166), SITE(103560)); (num(t156321) / num(({ Value t156320 = get(q2_69237, NM(88), SITE(103561)); add(t156320, get(K_69236, NM(257), SITE(103562))); }))); }); Value P14_69240 = ({ const Value t156322[] = {K_69236, ({ const Value t156323 = K_69236; ({ const Value t156324[] = {get(q2_69237, NM(64), SITE(103563)), get(q2_69237, NM(88), SITE(103564))}; invoke(t156323, NM(268), SITE(103565), t156324, uint32_t(2)); }); }), ({ const Value t156325 = K_69236; ({ const Value t156326[] = {Value(0.0), get(q2_69237, NM(88), SITE(103566))}; invoke(t156325, NM(269), SITE(103567), t156326, uint32_t(2)); }); }), Value(m3_69239), get(T4_69238, NM(205), SITE(103568))}; call(G.pen5_2079, undefined, t156322, uint32_t(5)); }); double t_69241 = Jmod(num(get(K_69236, NM(105), SITE(103569))), 16.0); double a2_69242 = std::sin((M_PI * num(({ const Value t156327[] = {Value((t_69241 / 5.0))}; call(G.clamp_25, undefined, t156327, uint32_t(1)); })))); double b_69243 = std::sin((M_PI * num(({ const Value t156328[] = {Value(((t_69241 - 7.0) / 4.0))}; call(G.clamp_25, undefined, t156328, uint32_t(1)); }))));
if ((a2_69242 > 0.02)) {
{
(void)({ const Value t156329 = P14_69240; ({ const Value t156330[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_69242)), Value(1.0), Value((1.6 * a2_69242))}), listed({Value(5.0), Value((1.4 * a2_69242)), Value(7.0), Value(0.0)})}), ({ const Value t156331 = T4_69238; ({ const Value t156332[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t156331, NM(143), SITE(103570), t156332, uint32_t(1)); }); })}; invoke(t156329, NM(461), SITE(103571), t156330, uint32_t(2)); }); });
{ double e_69244 = 0.0;
for (; (e_69244 < 6.0); (e_69244 = (e_69244 + 1.0))) {
{
const Value t156336 = listOf(({ Value t156334 = get(K_69236, NM(105), SITE(103572)); double t156335 = e_69244; f48(t156334, Value(2.0), Value(t156335), get(q2_69237, NM(92), SITE(103573))); })); Value w_69245 = element(t156336, 0.0);
(void)({ Value t156344 = get(K_69236, NM(110), SITE(103574)); Value t156345 = ({ const Value t156337 = P14_69240; ({ const Value t156338[] = {Value(({ double t156339 = (4.0 + ((0.5 * std::sin((e_69244 * 2.4))) * num(w_69245))); (t156339 - (num(w_69245) * 0.8)); }))}; invoke(t156337, NM(90), SITE(103575), t156338, uint32_t(1)); }); }); Value t156346 = ({ const Value t156340 = P14_69240; ({ const Value t156341[] = {Value(((1.2 * a2_69242) + ((4.0 * a2_69242) * std::sin((num(w_69245) * 2.0)))))}; invoke(t156340, NM(207), SITE(103576), t156341, uint32_t(1)); }); }); double t156347 = ((0.3 + (0.9 * num(w_69245))) * m3_69239); Value t156348 = ({ const Value t156342 = K_69236; ({ const Value t156343[] = {get(get(K_69236, NM(154), SITE(103577)), NM(246), SITE(103578)), G.WHITE15_2305, Value((0.5 * num(get(get(K_69236, NM(154), SITE(103579)), NM(231), SITE(103580)))))}; invoke(t156342, NM(199), SITE(103581), t156343, uint32_t(3)); }); }); double t156349 = ((0.42 * a2_69242) * (1.0 - num(w_69245))); f55(t156344, t156345, t156346, t156347, t156348, Value(t156349), Value(e_69244)); });
}
} }
}
}
if ((b_69243 > 0.02)) {
(void)({ const Value t156350 = P14_69240; ({ const Value t156351[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_69243))}), listed({Value((-3.4)), Value((3.4 * b_69243)), Value((-3.8)), Value((3.9 * b_69243))}), listed({Value((-1.6)), Value((4.1 * b_69243)), Value(0.0), Value((3.2 * b_69243))}), listed({Value(1.6), Value((4.1 * b_69243)), Value(3.8), Value((3.9 * b_69243))}), listed({Value(3.4), Value((3.2 * b_69243)), Value(0.6), Value((2.0 * b_69243))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t156352 = T4_69238; ({ const Value t156353[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t156352, NM(143), SITE(103582), t156353, uint32_t(1)); }); })}; invoke(t156350, NM(461), SITE(103583), t156351, uint32_t(2)); }); });
}
return undefined;
}
// S_2 80001
Value f11342(Value l_69530, double k_69527) { 
return ({ const Value t157201 = l_69530; ({ const Value t157202[] = {Value(function(w11343, "", 1, {Value(k_69527)}, 2))}; invoke(t157201, NM(41), SITE(104174), t157202, uint32_t(1)); }); });
}
// dunes2 80491
Value w11379(const Call& c) { Globals& G = *now_; (void)c;     Value X_69687 = c[0]; Value z_69688 = c[1]; Value base9_69689 = c[2]; Value k_69690 = c[3]; Value sd_69691 = c[4]; Value w_69692 = c[5]; Value land_69693 = c[6]; 
(void)({ const Value t157595 = land_69693; ({ const Value t157596[] = {X_69687, Value(1000000000.0), Value(0.0)}; invoke(t157595, NM(318), SITE(104441), t157596, uint32_t(3)); }); });
Value shore5_69694 = ({ const Value t157597[] = {land_69693, X_69687, add(({ const Value t157598[] = {sd_69691, X_69687}; call(G.SHORE_2084, undefined, t157598, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_2393, undefined, t157597, uint32_t(4)); }); Value n3_69695 = ({ const Value t157599[] = {sd_69691, k_69690, X_69687, z_69688}; call(G.roll3_2391, undefined, t157599, uint32_t(4)); });
if (less(z_69688, shore5_69694, 0)) {
{
double top2_69696 = ({ double t157609 = ({ double t157607 = (({ Value t157602 = ({ const Value t157600[] = {z_69688, Value(58.0), Value(68.0)}; call(G.ease_28, undefined, t157600, uint32_t(3)); }); (num(t157602) * (1.0 - num(({ const Value t157601[] = {z_69688, Value(76.0), Value(92.0)}; call(G.ease_28, undefined, t157601, uint32_t(3)); })))); }) * 3.4); (t157607 * num(({ const Value t157603[] = {({ Value t157606 = ({ const Value t157604[] = {sd_69691, Value(1625.0), Value((num(X_69687) / 95.0))}; call(G.noise_30, undefined, t157604, uint32_t(3)); }); add(t157606, Value((0.4 * num(({ const Value t157605[] = {sd_69691, Value(1626.0), Value((num(X_69687) / 31.0))}; call(G.noise_30, undefined, t157605, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_28, undefined, t157603, uint32_t(3)); }))); }); (t157609 * (1.0 - (0.97 * num(({ const Value t157608[] = {w_69692, X_69687}; call(G.low5_2397, undefined, t157608, uint32_t(2)); }))))); });
return ({ Value t157614 = add(({ const Value t157610[] = {Value((num(base9_69689) - 0.5)), ({ const Value t157611[] = {Value(Jmax(2.2, (num(base9_69689) - 3.2))), Value(0.9), ({ const Value t157612[] = {z_69688, Value(66.0), shore5_69694}; call(G.ease_28, undefined, t157612, uint32_t(3)); })}; call(G.mix_26, undefined, t157611, uint32_t(3)); }), ({ const Value t157613[] = {z_69688, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t157613, uint32_t(3)); })}; call(G.mix_26, undefined, t157610, uint32_t(3)); }), Value(top2_69696)); add(t157614, Value((0.2 * num(n3_69695)))); });
}
}
return Value(((less(z_69688, Value(5000.0), 1) && less(({ const Value t157615[] = {sd_69691, add(k_69690, Value(200.0)), Value((num(X_69687) / 3400.0))}; call(G.noise_30, undefined, t157615, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_69688))) : (-8.0)));
}
// function 81771
Value w11463(const Call& c) { (void)c;     Value x_70269 = c[0]; 
return listed({x_70269, Value((f11455(x_70269) + 6.0))});
}
// species 83573
Value w11625(const Call& c) { (void)c;     Value r_71034 = c[0]; 
return (less(r_71034, Value(0.34), 0) ? listed({TX(2035), Value(11.0), Value(19.0)}) : (less(r_71034, Value(0.62), 0) ? listed({TX(2044), Value(8.0), Value(16.0)}) : (less(r_71034, Value(0.84), 0) ? listed({TX(8126), Value(16.0), Value(26.0)}) : listed({TX(8092), Value(13.0), Value(22.0)}))));
}
// basalt 84696
Value w11732(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71512 = c[0]; Value w_71513 = c[1]; Value h4_71514 = c[2]; Value sd_71515 = c[3]; 
double x_71516 = ((-num(w_71513)) / 2.0); double i_71517 = 0.0;
while (({ double t162334 = x_71516; (t162334 < (num(w_71513) / 2.0)); })) {
{
double W8_71518 = (2.0 + (1.6 * num(({ const Value t162335[] = {sd_71515, Value(1.0), Value(i_71517)}; call(G.hash_29, undefined, t162335, uint32_t(3)); })))); double H6_71519 = ({ double t162338 = (num(h4_71514) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t162336[] = {sd_71515, Value(2.0), Value((x_71516 / 11.0))}; call(G.noise_30, undefined, t162336, uint32_t(3)); }))))))); (t162338 + (1.4 * num(({ const Value t162337[] = {sd_71515, Value(3.0), Value(i_71517)}; call(G.hash_29, undefined, t162337, uint32_t(3)); })))); }); Value q2_71520 = ({ const Value t162339[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t162340[] = {sd_71515, Value(4.0), Value(i_71517)}; call(G.hash_29, undefined, t162340, uint32_t(3)); })}; call(G.mixc2_2519, undefined, t162339, uint32_t(3)); });
(void)({ const Value t162341 = B12_71512; ({ const Value t162342[] = {Value(x_71516), Value((-1.0)), Value((W8_71518 * 0.62)), Value((H6_71519 + 1.0)), q2_71520, Value(0.0)}; invoke(t162341, NM(212), SITE(107043), t162342, uint32_t(6)); }); });
(void)({ const Value t162343 = B12_71512; ({ const Value t162344[] = {Value((x_71516 + (W8_71518 * 0.62))), Value((-1.0)), Value((W8_71518 * 0.38)), Value((H6_71519 + 0.6)), ({ const Value t162345[] = {q2_71520, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc2_2519, undefined, t162345, uint32_t(3)); }), Value(0.0)}; invoke(t162343, NM(212), SITE(107044), t162344, uint32_t(6)); }); });
(void)({ const Value t162346 = B12_71512; ({ const Value t162347[] = {listed({listed({Value(x_71516), Value(H6_71519)}), listed({Value((x_71516 + (W8_71518 * 0.3))), Value((H6_71519 + 0.7))}), listed({Value((x_71516 + (W8_71518 * 0.8))), Value((H6_71519 + 0.6))}), listed({Value((x_71516 + W8_71518)), Value((H6_71519 - 0.3))}), listed({Value((x_71516 + (W8_71518 * 0.62))), Value((H6_71519 - 0.1))})}), ({ const Value t162348[] = {q2_71520, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc2_2519, undefined, t162348, uint32_t(3)); }), Value(0.0)}; invoke(t162346, NM(211), SITE(107045), t162347, uint32_t(3)); }); });
(void)(x_71516 = (x_71516 + W8_71518));
(i_71517 = (i_71517 + 1.0));
}
}
return undefined;
}
// r 84781
Value f11749(Value i_71599, Value sd_71590) { Globals& G = *now_; 
return ({ const Value t162490[] = {sd_71590, Value(60.0), i_71599}; call(G.hash_29, undefined, t162490, uint32_t(3)); });
}
// may 85603
Value w11847(const Call& c) { (void)c;   const Value h4_72005 = c.fn->held_()[0]; const Value w_72004 = c.fn->held_()[1];  Value X_72013 = c[0]; Value z_72014 = c[1]; 
return Value((f2941(h4_72005, X_72013, z_72014, get(w_72004, NM(86), SITE(107677))) - 10.0));
}
// more 86282
Value w11872(const Call& c) { (void)c;     Value K_72081 = c[0]; Value Q_72082 = c[1]; Value U2_72083 = c[2]; 
return f3045(K_72081, Q_72082, 52.0, U2_72083);
}
// PY 86315
Value w11878(const Call& c) { (void)c;   const double S37_72097 = num(c.fn->held_()[0]);  Value y_72101 = c[0]; 
return Value(((-num(y_72101)) * S37_72097));
}
// function 88957
Value w11998(const Call& c) { (void)c;     Value v_72637 = c[0]; 
return Value((num(v_72637) * 0.84));
}
// mat5 89176
Value f12013(Value q2_72764, Value K_72758, Value T4_72761) { 
return ({ const Value t165512 = K_72758; ({ const Value t165513[] = {({ const Value t165514 = T4_72761; ({ const Value t165515[] = {q2_72764}; invoke(t165514, NM(614), SITE(108853), t165515, uint32_t(1)); }); })}; invoke(t165512, NM(198), SITE(108854), t165513, uint32_t(1)); }); });
}
Value w12013(const Call& c) { (void)c; const Value K_72758 = c.fn->held_()[0]; const Value T4_72761 = c.fn->held_()[1]; return Value(f12013(c[0], K_72758, T4_72761)); }
// golfer 90068
Value w12078(const Call& c) { Globals& G = *now_; (void)c;     Value K_73120 = c[0]; Value q2_73121 = c[1]; Value T4_73122 = c[2]; 
const Value t166357 = K_73120; needObject(t166357); Value c2_73123 = get(t166357, NM(110), SITE(109366)); Value time_73124 = get(t166357, NM(105), SITE(109367)); double C5_73125 = 17.0; double u_73126 = Jmod(num(add(time_73124, Value((40.0 * num(({ const Value t166358 = q2_73121; ({ const Value t166359[] = {Value(1.0)}; invoke(t166358, NM(108), SITE(109368), t166359, uint32_t(1)); }); })))))), C5_73125); Value a2_73127 = ((u_73126 < 1.6) ? Value(2.6) : ((u_73126 < 1.9) ? ({ const Value t166360[] = {Value(2.6), Value((-1.0)), Value(((u_73126 - 1.6) / 0.3))}; call(G.mix_26, undefined, t166360, uint32_t(3)); }) : ((u_73126 < 4.0) ? Value((-1.0)) : ({ const Value t166361[] = {Value((-1.0)), Value(2.6), ({ const Value t166362[] = {Value(u_73126), Value(12.0), Value(14.0)}; call(G.ease_28, undefined, t166362, uint32_t(3)); })}; call(G.mix_26, undefined, t166361, uint32_t(3)); })))); double dir_73128 = (less(({ const Value t166363 = q2_73121; ({ const Value t166364[] = {Value(2.0)}; invoke(t166363, NM(108), SITE(109369), t166364, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t166365[] = {K_73120, get(q2_73121, NM(64), SITE(109370)), get(q2_73121, NM(88), SITE(109371)), made(SHAPE(1755), {Value(dir_73128), TX(1328), listed({Value((0.42 * std::cos((num(a2_73127) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_73127) - 1.2)))))})})}; call(G.who_2747, undefined, t166365, uint32_t(4)); });
Value P14_73129 = ({ const Value t166366[] = {K_73120, get(T4_73122, NM(0), SITE(109372)), get(T4_73122, NM(33), SITE(109373)), get(T4_73122, NM(200), SITE(109374)), get(T4_73122, NM(205), SITE(109375)), Value(dir_73128)}; call(G.pen5_2079, undefined, t166366, uint32_t(6)); }); Value h4_73130 = listed({Value((0.42 * std::cos((num(a2_73127) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_73127) - 1.2)))))}); Value e_73131 = (less(a2_73127, Value(0.0), 1) ? listed({Value((num(element(h4_73130, 0.0)) - 1.0)), add(element(h4_73130, 1.0), Value(0.5))}) : (((u_73126 < 1.9) || (u_73126 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_73130, 0.0), Value(0.9)), add(element(h4_73130, 1.0), Value(0.6))})));
(void)({ const Value t166367 = P14_73129; ({ const Value t166368[] = {listed({listed({h4_73130, (((u_73126 > 14.0) || (u_73126 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_73131)})}), null, Value(1.0)}; invoke(t166367, NM(213), SITE(109376), t166368, uint32_t(3)); }); });
(void)({ const Value t166371 = ({ const Value t166369 = K_73120; ({ const Value t166370[] = {G.WHITE22_2727, Value(0.95)}; invoke(t166369, NM(198), SITE(109377), t166370, uint32_t(2)); }); }); set(c2_73123, NM(49), t166371, SITE(109378)); t166371; });
if (((u_73126 < 1.8) || (u_73126 > 13.4))) {
(void)({ const Value t166372 = c2_73123; ({ const Value t166373[] = {Value((num(({ const Value t166374 = P14_73129; ({ const Value t166375[] = {Value(0.72)}; invoke(t166374, NM(90), SITE(109379), t166375, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t166376 = P14_73129; ({ const Value t166377[] = {Value(0.1)}; invoke(t166376, NM(207), SITE(109380), t166377, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t166372, NM(243), SITE(109381), t166373, uint32_t(4)); }); });
} else {
{
double t_73132 = (u_73126 - 1.8); double x_73133 = (0.7 + (11.0 * t_73132)); double y_73134 = ((9.0 * t_73132) - ((0.81 * t_73132) * t_73132));
if ((y_73134 > 0.0)) {
(void)({ const Value t166378 = c2_73123; ({ const Value t166379[] = {Value((num(({ const Value t166380 = P14_73129; ({ const Value t166381[] = {Value(x_73133)}; invoke(t166380, NM(90), SITE(109382), t166381, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t166382 = P14_73129; ({ const Value t166383[] = {Value(y_73134)}; invoke(t166382, NM(207), SITE(109383), t166383, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t166378, NM(243), SITE(109384), t166379, uint32_t(4)); }); });
}
}
}
(void)({ const Value t166384 = P14_73129; ({ const Value t166385[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(2.6)})})}), null, Value(1.0)}; invoke(t166384, NM(213), SITE(109385), t166385, uint32_t(3)); }); });
(void)({ const Value t166386 = P14_73129; ({ const Value t166387[] = {listed({listed({Value(24.0), Value(2.6)}), listed({Value(25.4), Value(2.2)}), listed({Value(24.0), Value(1.8)})}), ({ const Value t166388 = T4_73122; ({ const Value t166389[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t166388, NM(143), SITE(109386), t166389, uint32_t(1)); }); })}; invoke(t166386, NM(211), SITE(109387), t166387, uint32_t(2)); }); });
return undefined;
}
// function 90584
Value w12113(const Call& c) { Globals& G = *now_; (void)c;     Value o_73296 = c[0]; Value w_73297 = c[1]; Value s2_73298 = c[2]; 
for (Walk t166764(G.NONE_2780); t166764.next();) { Value k_73299 = t166764.now();
if (equal(Value(kindOf(element(o_73296, k_73299))), TX(1737))) {
(void)({ const double t166765 = 0.0; put(o_73296, k_73299, Value(t166765)); t166765; });
}
}
(void)({ const bool t166766 = false; set(o_73296, NM(209), Value(t166766), SITE(109613)); t166766; });
(void)({ const double t166767 = 4000000.0; set(o_73296, NM(169), Value(t166767), SITE(109614)); t166767; });
(void)({ const Value t166769 = ({ const Value t166768[] = {w_73297, s2_73298}; call(G.roofOver_2505, undefined, t166768, uint32_t(2)); }); set(o_73296, NM(217), t166769, SITE(109615)); t166769; });
(void)({ const bool t166770 = !!truthy(get(o_73296, NM(217), SITE(109616))); set(o_73296, NM(470), Value(t166770), SITE(109617)); t166770; });
return undefined;
}
// function 90608
Value w12118(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_73307 = c.fn->held_()[0]; const Value K_73304 = c.fn->held_()[1]; const Value P14_73310 = c.fn->held_()[2];  Value t_73311 = c[0]; Value a2_73312 = c[1]; Value b_73313 = c[2]; Value h4_73314 = c[3]; Value col_73315 = c[4]; Value t166778 = c[5]; if (t166778.undef()) t166778 = TX(34); Value al_73316 = t166778; Value t166779 = c[6]; if (t166779.undef()) t166779 = Value(700.0); Value w_73317 = t166779; 
if (((num(h4_73314) * num(m3_73307)) < 3.2)) {
return undefined;
}
const Value t166780 = K_73304; needObject(t166780); Value c2_73318 = get(t166780, NM(110), SITE(109627));
(void)({ const Value t166782 = ({ const Value t166781[] = {Value((num(h4_73314) * num(m3_73307))), w_73317}; call(G.JF_2792, undefined, t166781, uint32_t(2)); }); set(c2_73318, NM(48), t166782, SITE(109628)); t166782; });
(void)({ const Value t166783 = al_73316; set(c2_73318, NM(52), t166783, SITE(109629)); t166783; });
(void)({ const Value t166784 = col_73315; set(c2_73318, NM(49), t166784, SITE(109630)); t166784; });
(void)({ const Value t166785 = c2_73318; ({ const Value t166786[] = {t_73311, ({ const Value t166787 = P14_73310; ({ const Value t166788[] = {a2_73312}; invoke(t166787, NM(90), SITE(109631), t166788, uint32_t(1)); }); }), ({ const Value t166789 = P14_73310; ({ const Value t166790[] = {b_73313}; invoke(t166789, NM(207), SITE(109632), t166790, uint32_t(1)); }); })}; invoke(t166785, NM(53), SITE(109633), t166786, uint32_t(3)); }); });
(void)({ const Value t166791 = TX(35); set(c2_73318, NM(52), t166791, SITE(109634)); t166791; });
return undefined;
}
// newyear 90636
Value w12135(const Call& c) { (void)c;     Value d_73339 = c[0]; 
return Value((less(d_73339, Value(361.0), 1) || less(d_73339, Value(8.0), 0)));
}
// bare 90637
Value w12136(const Call& c) { Globals& G = *now_; (void)c;     Value d_73340 = c[0]; 
return Value(({ double t166808 = (1.0 - num(({ const Value t166806[] = {d_73340, Value(84.0), Value(108.0)}; call(G.ease_28, undefined, t166806, uint32_t(3)); }))); Jmax(t166808, num(({ const Value t166807[] = {d_73340, Value(340.0), Value(352.0)}; call(G.ease_28, undefined, t166807, uint32_t(3)); }))); }));
}
// post2 90798
Value f12161(double d_73507, Value P210_73505, Value x_73494, double s2_73501, double w_73502, double y_73504, Value col_73499) { 
return ({ const Value t167130 = P210_73505; ({ const Value t167131[] = {listed({listed({Value((num(add(x_73494, Value((d_73507 * s2_73501)))) - w_73502)), Value(0.0)}), listed({Value((num(add(x_73494, Value(((d_73507 * s2_73501) * 0.95)))) - (w_73502 * 0.84))), Value(y_73504)}), listed({add(add(x_73494, Value(((d_73507 * s2_73501) * 0.95))), Value((w_73502 * 0.84))), Value(y_73504)}), listed({add(add(x_73494, Value((d_73507 * s2_73501))), Value(w_73502)), Value(0.0)})}), col_73499}; invoke(t167130, NM(211), SITE(109807), t167131, uint32_t(2)); }); });
}
// higan 90955
Value w12183(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73651 = c[0]; 
Value m3_73652 = Value(array());
{ double i_73653 = 0.0;
for (; (i_73653 < 5.0); (i_73653 = (i_73653 + 1.0))) {
{
double x_73654 = ((((i_73653 / 4.0) * 2.0) - 1.0) * 0.4); double y_73655 = (0.8 + (0.16 * num(({ const Value t167352[] = {s2_73651, Value(i_73653)}; call(G.hash_29, undefined, t167352, uint32_t(2)); }))));
(void)({ const Value t167353 = m3_73652; ({ const Value t167354[] = {({ const Value t167355[] = {Value((x_73654 * 0.8)), Value(0.0), Value(x_73654), Value(y_73655), Value(0.012), Value(0.01)}; call(G.stick3_2090, undefined, t167355, uint32_t(6)); })}; invoke(t167353, NM(5), SITE(109879), t167354, uint32_t(1)); }); });
{ double e_73656 = 0.0;
for (; (e_73656 < 5.0); (e_73656 = (e_73656 + 1.0))) {
{
double a2_73657 = ((-1.2) + ((2.4 * e_73656) / 4.0));
(void)({ const Value t167357 = m3_73652; ({ const Value t167358[] = {({ const Value t167359[] = {Value(x_73654), Value(y_73655), Value((x_73654 + (std::sin(a2_73657) * 0.16))), Value((y_73655 + (std::cos(a2_73657) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_2090, undefined, t167359, uint32_t(6)); })}; invoke(t167357, NM(5), SITE(109880), t167358, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t167360[] = {m3_73652}; call(G.many3_2089, undefined, t167360, uint32_t(1)); });
}
// office 92046
Value w12230(const Call& c) { Globals& G = *now_; (void)c;     Value l_73914 = restArgs(c, 0); 
return ({ Arr* t167787 = array(3); t167787->push(TX(8287)); t167787->push(G.office__6155); spread(t167787, l_73914); const Value t167787r = call(G.whole_2860, undefined, t167787->a, uint32_t(t167787->n)); keep(t167787); t167787r; });
}
// function 92919
Value w12264(const Call& c) { Globals& G = *now_; (void)c;   const Value l_74054 = c.fn->held_()[0]; const Value K_74053 = c.fn->held_()[1];  Value X_74055 = c[0]; 
return ({ const Value t167962 = l_74054; ({ const Value t167963[] = {({ Value t167965; t167965 = ({ const Value t167967 = ({ const Value t167966[] = {K_74053, X_74055}; call(G.lookAt2_2859, undefined, t167966, uint32_t(2)); }); if (t167967.none()) goto L167964; get(t167967, NM(70), SITE(110162)); }); L167964: t167965; })}; invoke(t167962, NM(249), SITE(110163), t167963, uint32_t(1)); }); });
}
// pick7 93073
Value f12279(double q2_74162, Value seed2_74150) { Globals& G = *now_; 
return ({ Value t168203 = G.BAND_2789; element(t168203, ({ const Value t168202[] = {add(Value((q2_74162 * 5.0)), seed2_74150), Value(8.0)}; call(G.mod2_2856, undefined, t168202, uint32_t(2)); })); });
}
// function 93876
Value w12296(const Call& c) { (void)c;     Value a2_74310 = c[0]; 
return listed({listed({a2_74310, Value(2.0)}), listed({a2_74310, Value(17.0)})});
}
// lovehotel 93934
Value w12305(const Call& c) { Globals& G = *now_; (void)c;     Value K_74352 = c[0]; Value i_74353 = c[1]; Value T4_74354 = c[2]; 
Value P14_74355 = ({ const Value t168746[] = {K_74352, T4_74354}; call(G.at6_2908, undefined, t168746, uint32_t(2)); }); Value f3_74356 = ({ const Value t168747[] = {K_74352}; call(G.near6_2076, undefined, t168747, uint32_t(1)); }); Value s2_74357 = get(i_74353, NM(86), SITE(110573)); Value q2_74358 = ({ Value t168749 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t168749, ({ const Value t168748[] = {s2_74357, Value(3.0)}; call(G.mod2_2856, undefined, t168748, uint32_t(2)); })); }); Value wall4_74359 = ({ const Value t168750[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_74356, undefined, t168750, uint32_t(1)); }); Value top2_74360 = ({ const Value t168751[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_74356, undefined, t168751, uint32_t(1)); });
(void)({ const Value t168752 = P14_74355; ({ const Value t168753[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall4_74359}; invoke(t168752, NM(212), SITE(110574), t168753, uint32_t(5)); }); });
(void)({ const Value t168754[] = {K_74352, P14_74355, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_74357, made(SHAPE(530), {Value(0.34), Value(0.5)})}; call(G.panes4_2809, undefined, t168754, uint32_t(10)); });
for (Walk t168755(listed({Value((-13.0)), Value(13.0)})); t168755.next();) { Value x_74361 = t168755.now();
{
(void)({ const Value t168756 = P14_74355; ({ const Value t168757[] = {Value((num(x_74361) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall4_74359}; invoke(t168756, NM(212), SITE(110575), t168757, uint32_t(5)); }); });
(void)({ const Value t168758 = P14_74355; ({ const Value t168759[] = {listed({listed({Value((num(x_74361) - 3.0)), Value(17.0)}), listed({x_74361, Value(24.0)}), listed({add(x_74361, Value(3.0)), Value(17.0)})}), top2_74360}; invoke(t168758, NM(211), SITE(110576), t168759, uint32_t(2)); }); });
}
}
(void)({ const Value t168760 = P14_74355; ({ const Value t168761[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall4_74359}; invoke(t168760, NM(212), SITE(110577), t168761, uint32_t(5)); }); });
(void)({ const Value t168762 = P14_74355; ({ const Value t168763[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top2_74360}; invoke(t168762, NM(211), SITE(110578), t168763, uint32_t(2)); }); });
{ double e_74362 = 0.0;
for (; (e_74362 < 8.0); (e_74362 = (e_74362 + 1.0))) {
(void)({ const Value t168765 = P14_74355; ({ const Value t168766[] = {Value(((-12.0) + (e_74362 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall4_74359, Value(false)}; invoke(t168765, NM(212), SITE(110579), t168766, uint32_t(6)); }); });
} }
(void)({ const Value t168767[] = {K_74352, P14_74355, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(8310), q2_74358, Value(object())}; call(G.plate3_2808, undefined, t168767, uint32_t(9)); });
(void)({ const Value t168768[] = {K_74352, P14_74355, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_74358, Value(1.4)}; call(G.tube4_2081, undefined, t168768, uint32_t(5)); });
return undefined;
}
// fireflies 95178
Value w12423(const Call& c) { Globals& G = *now_; (void)c;     Value K_75180 = c[0]; Value q2_75181 = c[1]; Value T4_75182 = c[2]; 
const Value t171141 = K_75180; needObject(t171141); Value c2_75183 = get(t171141, NM(110), SITE(111834)); Value L3_75184 = get(t171141, NM(154), SITE(111835)); Value time_75185 = get(t171141, NM(105), SITE(111836));
if (less(get(get(K_75180, NM(102), SITE(111837)), NM(83), SITE(111838)), Value(0.3), 1)) {
return undefined;
}
{ double j_75186 = 0.0;
for (; (j_75186 < 22.0); (j_75186 = (j_75186 + 1.0))) {
{
double p_75187 = Jpow(Jmax(0.0, std::sin(({ double t171144 = (num(time_75185) * (1.5 + (0.2 * Jmod(j_75186, 3.0)))); (t171144 + (4.0 * num(({ const Value t171143[] = {get(q2_75181, NM(92), SITE(111839)), Value(j_75186)}; call(G.hash_29, undefined, t171143, uint32_t(2)); })))); }))), 3.0);
if ((p_75187 < 0.05)) {
continue;
}
Value x_75188 = ({ Value t171149 = get(T4_75182, NM(0), SITE(111840)); add(t171149, Value(({ double t171148 = ({ double t171147 = ((num(({ const Value t171145[] = {get(q2_75181, NM(92), SITE(111841)), Value(j_75186), Value(1.0)}; call(G.hash_29, undefined, t171145, uint32_t(3)); })) - 0.5) * 26.0); (t171147 + (1.4 * std::sin(({ double t171146 = (num(time_75185) * 0.3); (t171146 + j_75186); })))); }); (t171148 * num(get(T4_75182, NM(200), SITE(111842)))); }))); }); double y_75189 = ({ Value t171154 = get(T4_75182, NM(33), SITE(111843)); (num(t171154) - ({ double t171153 = ({ double t171152 = (0.4 + (2.2 * num(({ const Value t171150[] = {get(q2_75181, NM(92), SITE(111844)), Value(j_75186), Value(2.0)}; call(G.hash_29, undefined, t171150, uint32_t(3)); })))); (t171152 + (0.4 * std::sin(({ double t171151 = (num(time_75185) * 0.5); (t171151 + (j_75186 * 2.0)); })))); }); (t171153 * num(get(T4_75182, NM(200), SITE(111845)))); })); });
(void)({ const Value t171155[] = {K_75180, x_75188, Value(y_75189), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_75187) * num(({ const Value t171156[] = {K_75180}; call(G.eve3_2802, undefined, t171156, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t171155, uint32_t(6)); });
(void)({ const Value t171160 = ({ const Value t171157 = K_75180; ({ const Value t171158[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_75187 * num(({ const Value t171159[] = {K_75180}; call(G.eve3_2802, undefined, t171159, uint32_t(1)); }))))}; invoke(t171157, NM(198), SITE(111846), t171158, uint32_t(2)); }); }); set(c2_75183, NM(49), t171160, SITE(111847)); t171160; });
(void)({ const Value t171161 = c2_75183; ({ const Value t171162[] = {Value((num(x_75188) - 0.8)), Value((y_75189 - 0.8)), Value(1.6), Value(1.6)}; invoke(t171161, NM(243), SITE(111848), t171162, uint32_t(4)); }); });
}
} }
return undefined;
}
// streetsign 95381
Value w12446(const Call& c) { Globals& G = *now_; (void)c;     Value K_75339 = c[0]; Value q2_75340 = c[1]; Value T4_75341 = c[2]; 
Value P14_75342 = ({ const Value t171634[] = {K_75339, T4_75341}; call(G.at7_2947, undefined, t171634, uint32_t(2)); }); Value f3_75343 = ({ const Value t171635[] = {K_75339}; call(G.near6_2076, undefined, t171635, uint32_t(1)); });
(void)({ const Value t171636[] = {K_75339, P14_75342, Value(0.0), Value(3.1)}; call(G.mast3_2956, undefined, t171636, uint32_t(4)); });
(void)({ const Value t171637[] = {K_75339, P14_75342, Value(0.0), Value(2.8), ({ const Value t171638[] = {K_75339, get(q2_75340, NM(64), SITE(112128))}; call(G.limitOf_2959, undefined, t171638, uint32_t(2)); })}; call(G.ring2_2955, undefined, t171637, uint32_t(5)); });
Value u_75344 = ({ const Value t171639 = T4_75341; ({ const Value t171640[] = {Value(1.0)}; invoke(t171639, NM(108), SITE(112129), t171640, uint32_t(1)); }); });
if (less(u_75344, Value(0.5), 0)) {
{
(void)({ const Value t171641 = P14_75342; ({ const Value t171642[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t171643[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_75343, undefined, t171643, uint32_t(1)); })}; invoke(t171641, NM(215), SITE(112130), t171642, uint32_t(4)); }); });
(void)({ const Value t171644 = P14_75342; ({ const Value t171645[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t171646[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_75343, undefined, t171646, uint32_t(1)); }), Value(false)}; invoke(t171644, NM(215), SITE(112131), t171645, uint32_t(5)); }); });
(void)({ const Value t171647 = P14_75342; ({ const Value t171648[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t171649[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_75343, undefined, t171649, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P14_75342, NM(200), SITE(112132))))))}; invoke(t171647, NM(213), SITE(112133), t171648, uint32_t(3)); }); });
}
} else {
if (less(u_75344, Value(0.75), 0)) {
{
(void)({ const Value t171650 = P14_75342; ({ const Value t171651[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t171652[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_75343, undefined, t171652, uint32_t(1)); })}; invoke(t171650, NM(212), SITE(112134), t171651, uint32_t(5)); }); });
(void)({ const Value t171653 = P14_75342; ({ const Value t171654[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t171655[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_75343, undefined, t171655, uint32_t(1)); }), Value(false)}; invoke(t171653, NM(211), SITE(112135), t171654, uint32_t(3)); }); });
}
}
}
return undefined;
}
// bearsign 95735
Value w12486(const Call& c) { Globals& G = *now_; (void)c;     Value K_75602 = c[0]; Value q2_75603 = c[1]; Value T4_75604 = c[2]; 
Value P14_75605 = ({ const Value t172396[] = {K_75602, T4_75604}; call(G.at7_2947, undefined, t172396, uint32_t(2)); }); Value f3_75606 = ({ const Value t172397[] = {K_75602}; call(G.near6_2076, undefined, t172397, uint32_t(1)); });
(void)({ const Value t172398[] = {K_75602, P14_75605, Value(0.0), Value(2.5)}; call(G.mast3_2956, undefined, t172398, uint32_t(4)); });
(void)({ const Value t172399 = P14_75605; ({ const Value t172400[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t172401[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_75606, undefined, t172401, uint32_t(1)); })}; invoke(t172399, NM(212), SITE(112567), t172400, uint32_t(5)); }); });
(void)({ const Value t172402 = P14_75605; ({ const Value t172403[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t172404[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_75606, undefined, t172404, uint32_t(1)); })}; invoke(t172402, NM(461), SITE(112568), t172403, uint32_t(2)); }); });
(void)({ const Value t172405 = P14_75605; ({ const Value t172406[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t172407[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_75606, undefined, t172407, uint32_t(1)); }), Value(false)}; invoke(t172405, NM(215), SITE(112569), t172406, uint32_t(5)); }); });
(void)({ const Value t172408 = P14_75605; ({ const Value t172409[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t172410[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_75606, undefined, t172410, uint32_t(1)); }), Value(false)}; invoke(t172408, NM(215), SITE(112570), t172409, uint32_t(5)); }); });
(void)({ const Value t172411 = P14_75605; ({ const Value t172412[] = {TX(8422), Value(0.0), Value(1.3), Value(0.22), ({ const Value t172413[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_75606, undefined, t172413, uint32_t(1)); })}; invoke(t172411, NM(60), SITE(112571), t172412, uint32_t(5)); }); });
return undefined;
}
// species 96659
Value w12564(const Call& c) { (void)c;     Value r_75944 = c[0]; 
return (less(r_75944, Value(0.3), 0) ? listed({TX(2278), Value(4.0), Value(8.0)}) : (less(r_75944, Value(0.56), 0) ? listed({TX(2239), Value(6.0), Value(12.0)}) : (less(r_75944, Value(0.78), 0) ? listed({TX(2298), Value(5.0), Value(8.0)}) : (less(r_75944, Value(0.9), 0) ? listed({TX(8270), Value(6.0), Value(11.0)}) : listed({TX(2315), Value(10.0), Value(16.0)})))));
}
// grow 97043
Value w12579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_75967 = c[0]; 
while (less(get(self, NM(97), SITE(112915)), n3_75967, 2)) {
{
if (({ Value t173098 = ({ Value t173097 = get(self, NM(94), SITE(112916)); add(t173097, get(self, NM(97), SITE(112917))); }); less(t173098, lengthOf(get(self, NM(90), SITE(112918)), SITE(112919)), 3); })) {
(void)({ const Value t173099 = self; ({ const Value t173100[] = {Value(0.0), Value((G.BLOCK2_3025 * 4.0))}; invoke(t173099, NM(398), SITE(112920), t173100, uint32_t(2)); }); });
}
Value i_75968 = ({ Value t173101 = get(self, NM(94), SITE(112921)); add(t173101, get(self, NM(97), SITE(112922))); }); Value s2_75969 = ({ Value t173103 = get(self, NM(78), SITE(112923)); add(t173103, Value(({ Value t173102 = get(self, NM(97), SITE(112924)); (num(t173102) * G.STEP9_3024); }))); }); Value a0_75970 = ({ Value t173104 = get(self, NM(1370), SITE(112925)); element(t173104, (num(i_75968) - 1.0)); }); Value want_75971 = ({ const Value t173105 = self; ({ const Value t173106[] = {s2_75969}; invoke(t173105, NM(2959), SITE(112926), t173106, uint32_t(1)); }); }); Value was_75972 = ({ const Value t173107 = self; ({ const Value t173108[] = {Value((num(s2_75969) - G.STEP9_3024))}; invoke(t173107, NM(2959), SITE(112927), t173108, uint32_t(1)); }); }); Value k_75973 = ({ const Value t173109[] = {({ double t173112 = ({ double t173110 = (num(want_75971) - num(was_75972)); (t173110 / G.STEP9_3024); }); add(Value(t173112), ({ const Value t173111[] = {Value(((num(want_75971) - num(a0_75970)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp_25, undefined, t173111, uint32_t(3)); })); }), Value((-G.BEND2_3026)), Value(G.BEND2_3026)}; call(G.clamp_25, undefined, t173109, uint32_t(3)); }); Value k1_75974 = ({ Value t173116 = ({ Value t173113 = get(self, NM(970), SITE(112928)); element(t173113, (num(i_75968) - 1.0)); }); add(t173116, ({ const Value t173114[] = {Value((num(k_75973) - num(({ Value t173115 = get(self, NM(970), SITE(112929)); element(t173115, (num(i_75968) - 1.0)); })))), Value(((-0.000022) * G.STEP9_3024)), Value((0.000022 * G.STEP9_3024))}; call(G.clamp_25, undefined, t173114, uint32_t(3)); })); }); Value a2_75975 = add(a0_75970, Value((num(k1_75974) * G.STEP9_3024)));
(void)({ const Value t173117 = k1_75974; put(get(self, NM(970), SITE(112930)), i_75968, t173117); t173117; });
(void)({ const Value t173118 = a2_75975; put(get(self, NM(1370), SITE(112931)), i_75968, t173118); t173118; });
(void)({ Value t173123 = get(self, NM(90), SITE(112933)); ({ const Value t173122 = ({ Value t173121 = ({ Value t173119 = get(self, NM(90), SITE(112932)); element(t173119, (num(i_75968) - 1.0)); }); add(t173121, Value(({ double t173120 = std::sin((num(add(a2_75975, a0_75970)) / 2.0)); (t173120 * G.STEP9_3024); }))); }); put(t173123, i_75968, t173122); t173122; }); });
(void)({ Value t173128 = get(self, NM(598), SITE(112935)); ({ const double t173127 = ({ Value t173126 = ({ Value t173124 = get(self, NM(598), SITE(112934)); element(t173124, (num(i_75968) - 1.0)); }); (num(t173126) - ({ double t173125 = std::cos((num(add(a2_75975, a0_75970)) / 2.0)); (t173125 * G.STEP9_3024); })); }); put(t173128, i_75968, Value(t173127)); t173127; }); });
({ const Value t173129 = self; const Value t173131 = get(t173129, NM(97), SITE(112936)); const double t173132 = (num(t173131) + 1.0); set(t173129, NM(97), Value(t173132), SITE(112937)); t173132; });
}
}
return undefined;
}
// hue2 97380
Value w12603(const Call& c) { (void)c;   const Value K_76095 = c.fn->held_()[0]; const Value at14_76046 = c.fn->held_()[1];  Value q2_76098 = c[0]; 
return ({ const Value t173396 = K_76095; ({ const Value t173397[] = {({ const Value t173398 = K_76095; ({ const Value t173399[] = {get(at14_76046, NM(88), SITE(113155)), ({ const Value t173400 = get(K_76095, NM(154), SITE(113156)); ({ const Value t173401[] = {q2_76098}; invoke(t173400, NM(237), SITE(113157), t173401, uint32_t(1)); }); })}; invoke(t173398, NM(256), SITE(113158), t173399, uint32_t(2)); }); }), get(get(K_76095, NM(154), SITE(113159)), NM(63), SITE(113160)), Value((0.5 * (1.0 - num(get(get(K_76095, NM(154), SITE(113161)), NM(231), SITE(113162))))))}; invoke(t173396, NM(199), SITE(113163), t173397, uint32_t(3)); }); });
}
// function 97674
Value w12631(const Call& c) { (void)c;   const Value a2_76195 = c.fn->held_()[0]; const Value b_76196 = c.fn->held_()[1]; const Value side7_76197 = c.fn->held_()[2]; Box* out9_76198 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K_76199 = c[0]; 
(void)(out9_76198->v = ({ const Value t173584 = ({ const Value t173582 = K_76199; ({ const Value t173583[] = {a2_76195, b_76196, side7_76197}; invoke(t173582, NM(1346), SITE(113324), t173583, uint32_t(3)); }); }); ({ const Value t173585[] = {Value(function(w12632, "", 1, {a2_76195, b_76196}, 2))}; invoke(t173584, NM(4), SITE(113325), t173585, uint32_t(1)); }); }));
return Value(1.0);
}
// place8 98278
Value f12674(double X_76415, Value h4_76406, Value l_76405, double end_76411, Value T4_76400, Value o_76410, Value E2_76401) { Globals& G = *now_; 
double k_76416 = std::floor((X_76415 / 100.0)); Value H6_76417 = ({ const Value t173925 = h4_76406; ({ const Value t173926[] = {Value(k_76416)}; invoke(t173925, NM(159), SITE(113597), t173926, uint32_t(1)); }); });
if ((!truthy(H6_76417) || (std::fabs((X_76415 - num(get(l_76405, NM(64), SITE(113598))))) > end_76411))) {
return null;
}
double u_76418 = ((X_76415 - (k_76416 * 100.0)) / G.PACE2_3080); double i_76419 = Jmin((num(lengthOf(H6_76417, SITE(113599))) - 2.0), std::floor(u_76418)); Value p_76420 = ({ const Value t173927 = T4_76400; ({ const Value t173928[] = {Value(X_76415), Value(object())}; invoke(t173927, NM(6), SITE(113600), t173928, uint32_t(2)); }); }); Value b_76421 = ({ const Value t173929[] = {({ Obj* t173930 = object(2); copyInto(t173930, p_76420); copyInto(t173930, ({ const Value t173931 = T4_76400; ({ const Value t173932[] = {Value(X_76415), Value(object())}; invoke(t173931, NM(963), SITE(113601), t173932, uint32_t(2)); }); })); Value{t173930}; }), o_76410}; call(G.bow2_3029, undefined, t173929, uint32_t(2)); });
return listed({Value(({ Value t173934 = ({ Value t173933 = get(p_76420, NM(0), SITE(113602)); add(t173933, Value((std::cos(num(get(p_76420, NM(75), SITE(113603)))) * num(b_76421)))); }); (num(t173934) - num(element(E2_76401, 0.0))); })), Value(({ Value t173936 = add(({ const Value t173935[] = {element(H6_76417, i_76419), element(H6_76417, (i_76419 + 1.0)), Value((u_76418 - i_76419))}; call(G.mix_26, undefined, t173935, uint32_t(3)); }), Value(0.16)); (num(t173936) - num(element(E2_76401, 1.0))); })), Value(({ Value t173938 = ({ Value t173937 = get(p_76420, NM(88), SITE(113604)); add(t173937, Value((std::sin(num(get(p_76420, NM(75), SITE(113605)))) * num(b_76421)))); }); (num(t173938) - num(element(E2_76401, 2.0))); }))});
}
// constructor 99148
Value w12711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_76619 = c[0]; Value s2_76620 = c[1]; Value site_76621 = c[2]; 
(void)({ const Value t174128 = n3_76619; set(self, NM(97), t174128, SITE(113709)); t174128; });
(void)({ const Value t174129 = s2_76620; set(self, NM(64), t174129, SITE(113710)); t174129; });
(void)({ const Value t174130 = site_76621; set(self, NM(1716), t174130, SITE(113711)); t174130; });
(void)({ const double t174131 = ((num(n3_76619) * G.G9_3136) + 4.0); set(self, NM(90), Value(t174131), SITE(113712)); t174131; });
(void)({ const Value t174132 = Value(array()); set(self, NM(166), t174132, SITE(113713)); t174132; });
(void)({ const Value t174133 = Value(array()); set(self, NM(107), t174133, SITE(113714)); t174133; });
(void)({ const Value t174134 = Value(array()); set(self, NM(226), t174134, SITE(113715)); t174134; });
(void)({ const Value t174135 = Value(array()); set(self, NM(1738), t174135, SITE(113716)); t174135; });
(void)({ const double t174136 = 0.0; set(self, NM(92), Value(t174136), SITE(113717)); t174136; });
(void)({ const Value t174137 = listed({add(get(self, NM(90), SITE(113718)), Value(12.0)), Value(0.0)}); set(self, NM(201), t174137, SITE(113719)); t174137; });
return self;
}
// straw 99967
Value w12801(const Call& c) { (void)c;   const Value K_77249 = c.fn->held_()[0]; const Value a2_77250 = c.fn->held_()[1]; const Value b_77251 = c.fn->held_()[2]; const Value g_77252 = c.fn->held_()[3]; const Value S37_77255 = c.fn->held_()[4];  Value A3_77290 = c[0]; Value B12_77291 = c[1]; 
return f12796(A3_77290, B12_77291, 1.12, Value(function(w12802, "", 3, {K_77249}, 2)), a2_77250, b_77251, g_77252, S37_77255);
}
// up 100328
Value w12835(const Call& c) { (void)c;      
return TX(8468);
}
// people9 100659
Value f12860(Value a2_77609, double w_77610, double d_77611, double y_77612, Value k2_77613, Value h4_77554, Value near13_77542, Value K_77540) { if (missing(k2_77613)) k2_77613 = Value(0.8); 
{ Value q2_77614 = add(a2_77609, Value(0.5));
for (; ({ Value t176596 = q2_77614; less(t176596, Value((num(add(a2_77609, Value(w_77610))) - 0.4)), 0); }); (void)(q2_77614 = add(q2_77614, Value(0.72)))) {
if (({ Value t176598 = ({ const Value t176597[] = {Value(Jround((num(q2_77614) * 10.0)))}; call(h4_77554, undefined, t176597, uint32_t(1)); }); less(t176598, Value((num(k2_77613) * num(near13_77542))), 0); })) {
(void)({ const Value t176599 = K_77540; ({ const Value t176600[] = {q2_77614, Value((d_77611 + 0.25)), Value(y_77612), Value((less(({ const Value t176601[] = {Value(Jround((num(q2_77614) * 10.0))), Value(1.0)}; call(h4_77554, undefined, t176601, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t176599, NM(1639), SITE(114894), t176600, uint32_t(4)); }); });
}
} }
return undefined;
}
// zone 100759
Value f12864(Value q2_77639, Value ZONES_77635) { 
return element(ZONES_77635, std::floor(Jmod((Jmod((num(q2_77639) / 64.0), 4.0) + 4.0), 4.0)));
}
// four 101334
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value a2_77708 = c[0]; Value b_77709 = c[1]; Value c2_77710 = c[2]; Value d_77711 = c[3]; 
(void)({ const Value t176894 = G.dv_3168; ({ const Value t176895[] = {Value(0.0), ({ const Value t176896[] = {a2_77708}; call(G.B9_3167, undefined, t176896, uint32_t(1)); })}; invoke(t176894, NM(3000), SITE(115068), t176895, uint32_t(2)); }); });
(void)({ const Value t176897 = G.dv_3168; ({ const Value t176898[] = {Value(1.0), ({ const Value t176899[] = {b_77709}; call(G.B9_3167, undefined, t176899, uint32_t(1)); })}; invoke(t176897, NM(3000), SITE(115069), t176898, uint32_t(2)); }); });
(void)({ const Value t176900 = G.dv_3168; ({ const Value t176901[] = {Value(2.0), ({ const Value t176902[] = {c2_77710}; call(G.B9_3167, undefined, t176902, uint32_t(1)); })}; invoke(t176900, NM(3000), SITE(115070), t176901, uint32_t(2)); }); });
(void)({ const Value t176903 = G.dv_3168; ({ const Value t176904[] = {Value(3.0), Value(({ const double t176906 = double(i32(num(({ const Value t176905[] = {d_77711}; call(G.B9_3167, undefined, t176905, uint32_t(1)); }))) & i32(254.0)); truthy(t176906) ? t176906 : 1.0; }))}; invoke(t176903, NM(3000), SITE(115071), t176904, uint32_t(2)); }); });
return ({ const Value t176907 = G.dv_3168; ({ const Value t176908[] = {Value(0.0), Value(true)}; invoke(t176907, NM(3001), SITE(115072), t176908, uint32_t(2)); }); });
}
// function 102296
Value w13012(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_78285 = c.fn->held_()[0];  Value i_78286 = c[0]; 
return Value(({ double t178031 = std::fabs((num(get(i_78286, NM(64), SITE(115833))) - num(s2_78285))); less(Value(t178031), add(get(G.STOP_554, NM(80), SITE(115834)), Value(30.0)), 0); }));
}
// function 103088
Value w13188(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_79201 = c.fn->held_()[0];  Value q2_79220 = c[0]; 
return Value(({ double t179215 = std::fabs((num(get(q2_79220, NM(64), SITE(116741))) - num(s2_79201))); less(Value(t179215), add(get(G.STOP_554, NM(80), SITE(116742)), Value(20.0)), 0); }));
}
// key2 104141
Value w13246(const Call& c) { (void)c;     Value q2_79478 = c[0]; 
return ({ const Value t179580 = ({ const Value t179578 = listed({get(q2_79478, NM(304), SITE(117004)), get(q2_79478, NM(611), SITE(117005)), get(q2_79478, NM(610), SITE(117006)), get(q2_79478, NM(612), SITE(117007))}); ({ const Value t179579[] = {Value(function(w13247, "", 1, {}, 2))}; invoke(t179578, NM(41), SITE(117008), t179579, uint32_t(1)); }); }); invoke(t179580, NM(42), SITE(117009), nullptr, uint32_t(0)); });
}
// BACK 104372
Value w13253(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK2_3335);
}
// meet 104388
Value w13269(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_6298;
}
// nevada 106183
Value w13341(const Call& c) { (void)c;     Value K_79757 = c[0]; Value n3_79758 = c[1]; Value z_79759 = c[2]; 
return f2496(K_79757, z_79759);
}
// frost 106648
Value w13392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_79974 = c[0]; Value t180732 = c[1]; if (t180732.undef()) t180732 = Value(1.0); Value k_79975 = t180732; 
return (less(get(self, NM(307), SITE(117874)), Value(0.01), 1) ? ({ const Value t180733[] = {c2_79974, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(307), SITE(117873))) * 0.88) * num(k_79975)))}; call(G.mixc8_3401, undefined, t180733, uint32_t(3)); }) : c2_79974);
}
// function 106843
Value w13445(const Call& c) { (void)c;   const Value X2_80172 = c.fn->held_()[0]; const Value r_80173 = c.fn->held_()[1];  Value q2_80177 = c[0]; 
return Value(({ double t181239 = std::fabs((num(X2_80172) - num(get(q2_80177, NM(64), SITE(118395))))); less(Value(t181239), add(Value(60.0), r_80173), 0); }));
}
// P14 107158
Value f13515(Value X_80512, double k_80513, Value C5_80412, Value at14_80404, Value side7_80424, Value q2_80498) { 
Value p_80514 = ({ const Value t181838[] = {X_80512}; call(C5_80412, undefined, t181838, uint32_t(1)); });
return ({ const Value t181839[] = {p_80514, Value((num(side7_80424) * ({ double t181840 = (num(f13514(p_80514, side7_80424)) - 0.05); (t181840 + ((f13513(X_80512, q2_80498) + 0.05) * k_80513)); }))), add(get(p_80514, NM(186), SITE(118871)), Value(0.015))}; call(at14_80404, undefined, t181839, uint32_t(3)); });
}
// row 107685
Value w13594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_81121 = c[0]; Value out9_81122 = c[1]; Value solid3_81123 = c[2]; 
Value c2_81124 = get(i_81121, NM(1698), SITE(120120)); Value V3_81125 = Value(array()); double n3_81126 = 5.0; double W8_81127 = 50.0; Value off3_81128 = ({ const Value t182938 = get(i_81121, NM(835), SITE(120121)); truthy(t182938) ? t182938 : Value(11.0); }); Value kw_81129 = ({ const Value t182939 = get(i_81121, NM(1272), SITE(120122)); truthy(t182939) ? t182939 : Value(3.0); }); Value bodies7_81130 = solid3_81123;
Value u_81132 = Value(function(w13596, "u", 1, {c2_81124}, 2)); Value L3_81133 = ({ const Value t182940[] = {Value(120.0)}; construct(G.Heap_3411, t182940, uint32_t(1)); });
if (!truthy(bodies7_81130)) {
{ double j_81136 = 0.0;
for (; (j_81136 < n3_81126); (j_81136 = (j_81136 + 1.0))) {
{
Value a2_81137 = ({ const Value t182942 = self; ({ const Value t182943[] = {({ Value t182944 = get(i_81121, NM(90), SITE(120123)); add(t182944, Value(((W8_81127 * j_81136) / n3_81126))); }), out9_81122}; invoke(t182942, NM(156), SITE(120124), t182943, uint32_t(2)); }); }); Value b_81138 = ({ const Value t182945 = self; ({ const Value t182946[] = {({ Value t182947 = get(i_81121, NM(90), SITE(120125)); add(t182947, Value(((W8_81127 * (j_81136 + 1.0)) / n3_81126))); }), out9_81122}; invoke(t182945, NM(156), SITE(120126), t182946, uint32_t(2)); }); }); double ma_81139 = ((-25.0) + ((W8_81127 * j_81136) / n3_81126)); double mb_81140 = ((-25.0) + ((W8_81127 * (j_81136 + 1.0)) / n3_81126)); double ua_81141 = (less(get(i_81121, NM(91), SITE(120127)), Value(0.0), 0) ? f13596(Value(ma_81139), c2_81124) : f13596(Value((-ma_81139)), c2_81124)); double ub_81142 = (less(get(i_81121, NM(91), SITE(120128)), Value(0.0), 0) ? f13596(Value(mb_81140), c2_81124) : f13596(Value((-mb_81140)), c2_81124));
if (truthy(({ const bool t182953 = ((Jmax(ua_81141, ub_81142) < 0.0) || (Jmin(ua_81141, ub_81142) > 1.0)); t182953 ? Value(t182953) : ({ const Value t182952 = get(i_81121, NM(77), SITE(120129)); !truthy(t182952) ? t182952 : Value(({ double t182951 = std::fabs((less(get(i_81121, NM(91), SITE(120134)), Value(0.0), 0) ? (((ma_81139 + mb_81140) / 2.0) - (num(({ Value t182948 = element(get(i_81121, NM(77), SITE(120130)), 0.0); add(t182948, element(get(i_81121, NM(77), SITE(120131)), 1.0)); })) / 2.0)) : (((ma_81139 + mb_81140) / 2.0) + (num(({ Value t182949 = element(get(i_81121, NM(77), SITE(120132)), 0.0); add(t182949, element(get(i_81121, NM(77), SITE(120133)), 1.0)); })) / 2.0)))); (t182951 > (({ Value t182950 = element(get(i_81121, NM(77), SITE(120135)), 1.0); (num(t182950) - num(element(get(i_81121, NM(77), SITE(120136)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t182954 = V3_81125; ({ Arr* t182955 = array(18); spread(t182955, f13597(a2_81137, get(c2_81124, NM(611), SITE(120137)), out9_81122, i_81121, off3_81128)); t182955->push(Value(ua_81141)); t182955->push(Value(1.0)); spread(t182955, f13597(b_81138, get(c2_81124, NM(611), SITE(120138)), out9_81122, i_81121, off3_81128)); t182955->push(Value(ub_81142)); t182955->push(Value(1.0)); spread(t182955, f13597(b_81138, get(c2_81124, NM(612), SITE(120139)), out9_81122, i_81121, off3_81128)); t182955->push(Value(ub_81142)); t182955->push(Value(0.0)); spread(t182955, f13597(a2_81137, get(c2_81124, NM(611), SITE(120140)), out9_81122, i_81121, off3_81128)); t182955->push(Value(ua_81141)); t182955->push(Value(1.0)); spread(t182955, f13597(b_81138, get(c2_81124, NM(612), SITE(120141)), out9_81122, i_81121, off3_81128)); t182955->push(Value(ub_81142)); t182955->push(Value(0.0)); spread(t182955, f13597(a2_81137, get(c2_81124, NM(612), SITE(120142)), out9_81122, i_81121, off3_81128)); t182955->push(Value(ua_81141)); t182955->push(Value(0.0)); const Value t182955r = invoke(t182954, NM(5), SITE(120143), t182955->a, uint32_t(t182955->n)); keep(t182955); t182955r; }); });
}
} }
}
if (!truthy(bodies7_81130)) {
{
Value sg_81146 = get(i_81121, NM(91), SITE(120144)); Value q2_81147 = ({ const Value t182956 = self; ({ const Value t182957[] = {add(get(i_81121, NM(90), SITE(120145)), Value(25.0)), out9_81122}; invoke(t182956, NM(156), SITE(120146), t182957, uint32_t(2)); }); }); Value g_81148 = ({ const Value t182958[] = {Value((({ Value t182963 = ({ const Value t182959 = get(self, NM(30), SITE(120147)); ({ const Value t182960[] = {add(get(i_81121, NM(90), SITE(120148)), Value(31.0))}; invoke(t182959, NM(344), SITE(120149), t182960, uint32_t(1)); }); }); (num(t182963) - num(({ const Value t182961 = get(self, NM(30), SITE(120150)); ({ const Value t182962[] = {add(get(i_81121, NM(90), SITE(120151)), Value(19.0))}; invoke(t182961, NM(344), SITE(120152), t182962, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t182958, uint32_t(3)); });
(void)({ const Value t182964 = self; ({ const Value t182965[] = {i_81121, Value(function(w13598, "", 2, {i_81121, sg_81146, out9_81122, off3_81128, self}, 2)), Value(25.0), listed({Value((num(get(q2_81147, NM(97), SITE(120153))) * num(g_81148))), Value(((-num(get(q2_81147, NM(110), SITE(120154)))) * num(g_81148)))}), Value(10.0), u_81132}; invoke(t182964, NM(3077), SITE(120155), t182965, uint32_t(6)); }); });
}
}
if (truthy(bodies7_81130)) {
return undefined;
}
if (truthy(lengthOf(V3_81125, SITE(120156)))) {
(void)({ const Value t182969 = ({ const Value t182966 = get(self, NM(286), SITE(120157)); ({ const Value t182967[] = {TX(2406), ({ const Value t182968[] = {V3_81125}; construct(global(NM(490), SITE(120158)), t182968, uint32_t(1)); })}; invoke(t182966, NM(1702), SITE(120159), t182967, uint32_t(2)); }); }); set(i_81121, NM(200), t182969, SITE(120160)); t182969; });
}
if (truthy(get(i_81121, NM(625), SITE(120161)))) {
return undefined;
}
for (Walk t182970(({ const Value t182972 = get(c2_81124, NM(317), SITE(120162)); truthy(t182972) ? t182972 : Value(array()); })); t182970.next();) { const Value t182971 = listOf(t182970.now()); Value m3_81153 = element(t182971, 0.0); Value h4_81154 = element(t182971, 1.0); Value q2_81155 = element(t182971, 2.0); Value s2_81156 = element(t182971, 3.0); Value q0_81157 = element(t182971, 4.0);
{
bool face4_81158 = (less(get(i_81121, NM(91), SITE(120163)), Value(0.0), 0) ? less(s2_81156, Value(0.0), 1) : less(s2_81156, Value(0.0), 0)); Value X_81159 = ({ Value t182973 = add(get(i_81121, NM(90), SITE(120164)), Value(25.0)); add(t182973, (less(get(i_81121, NM(91), SITE(120165)), Value(0.0), 0) ? m3_81153 : Value((-num(m3_81153))))); });
if (((!face4_81158 || less(X_81159, get(i_81121, NM(90), SITE(120166)), 0)) || less(X_81159, add(get(i_81121, NM(90), SITE(120167)), Value(50.0)), 1))) {
continue;
}
Value p_81160 = ({ const Value t182974 = self; ({ const Value t182975[] = {X_81159, out9_81122}; invoke(t182974, NM(156), SITE(120168), t182975, uint32_t(2)); }); }); Value o_81161 = f13595(p_81160, i_81121, off3_81128); Value o2_81162 = add(o_81161, Value((num(get(i_81121, NM(91), SITE(120169))) * 10.0))); Value eave_81166 = (less(h4_81154, Value(4.0), 1) ? Value((num(h4_81154) - 0.35)) : h4_81154);
if (less(h4_81154, Value(4.0), 1)) {
{
(void)f13601(Value((-0.5)), Value(2.9), f13600(({ const Value t182976 = q0_81157; truthy(t182976) ? t182976 : q2_81155; }), 0.82), i_81121, L3_81133, o2_81162, o_81161, kw_81129, p_81160, out9_81122);
(void)f13601(Value(2.9), eave_81166, f13600(q2_81155, 0.82), i_81121, L3_81133, o2_81162, o_81161, kw_81129, p_81160, out9_81122);
(void)f13601(eave_81166, h4_81154, f13600(q2_81155, 0.5), i_81121, L3_81133, o2_81162, o_81161, kw_81129, p_81160, out9_81122);
}
} else {
(void)f13601(Value((-0.5)), h4_81154, f13600(q2_81155, 0.82), i_81121, L3_81133, o2_81162, o_81161, kw_81129, p_81160, out9_81122);
}
if (less(h4_81154, Value(5.0), 1)) {
{
Value P14_81174 = ({ const Value t182977 = self; ({ const Value t182978[] = {Value((num(X_81159) - 0.05)), out9_81122}; invoke(t182977, NM(156), SITE(120170), t182978, uint32_t(2)); }); }); Value O2_81175 = f13595(P14_81174, i_81121, off3_81128); Value W22_81176 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_81181 = 1.0;
for (; less(Value(((f3_81181 * 3.0) + 2.4)), h4_81154, 0); (f3_81181 = (f3_81181 + 1.0))) {
for (Walk t182980(listed({Value(2.2), Value(6.2)})); t182980.next();) { Value v_81182 = t182980.now();
if (less(({ const Value t182981[] = {Value(double(i32(num(X_81159)) | i32(0.0))), Value(f3_81181), v_81182}; call(G.hash_29, undefined, t182981, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_81121, NM(91), SITE(120171)), Value(0.0), 0)) { (void)({ const Value t182982 = L3_81133; ({ const Value t182983[] = {({ Value t182984 = add(v_81182, Value(1.3)); f13602(t182984, ((f3_81181 * 3.0) + 0.6), P14_81174, O2_81175, i_81121, out9_81122); }), f13602(v_81182, ((f3_81181 * 3.0) + 0.6), P14_81174, O2_81175, i_81121, out9_81122), f13602(v_81182, ((f3_81181 * 3.0) + 2.0), P14_81174, O2_81175, i_81121, out9_81122), ({ Value t182985 = add(v_81182, Value(1.3)); f13602(t182985, ((f3_81181 * 3.0) + 2.0), P14_81174, O2_81175, i_81121, out9_81122); }), W22_81176, kw_81129}; invoke(t182982, NM(1606), SITE(120172), t182983, uint32_t(6)); }); });
 } else { (void)({ const Value t182986 = L3_81133; ({ const Value t182987[] = {f13602(v_81182, ((f3_81181 * 3.0) + 0.6), P14_81174, O2_81175, i_81121, out9_81122), ({ Value t182988 = add(v_81182, Value(1.3)); f13602(t182988, ((f3_81181 * 3.0) + 0.6), P14_81174, O2_81175, i_81121, out9_81122); }), ({ Value t182989 = add(v_81182, Value(1.3)); f13602(t182989, ((f3_81181 * 3.0) + 2.0), P14_81174, O2_81175, i_81121, out9_81122); }), f13602(v_81182, ((f3_81181 * 3.0) + 2.0), P14_81174, O2_81175, i_81121, out9_81122), W22_81176, kw_81129}; invoke(t182986, NM(1606), SITE(120173), t182987, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L3_81133, NM(97), SITE(120174)))) {
(void)({ const Value t182993 = ({ const Value t182990 = get(self, NM(286), SITE(120175)); ({ const Value t182991[] = {TX(1746), ({ const Value t182992 = L3_81133; invoke(t182992, NM(607), SITE(120176), nullptr, uint32_t(0)); })}; invoke(t182990, NM(1702), SITE(120177), t182991, uint32_t(2)); }); }); set(i_81121, NM(221), t182993, SITE(120178)); t182993; });
}
return undefined;
}
// function 107750
Value w13609(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_81206 = c[0]; 
return ({ const Value t183061 = self; ({ const Value t183062[] = {k_81206}; invoke(t183061, NM(3079), SITE(120234), t183062, uint32_t(1)); }); });
}
// back 110857
Value w13803(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81877 = c[0]; 
(void)({ const Value t185484[] = {P14_81877, ({ const Value t185485[] = {Value(142.0), Value(78.0), Value(204.0), Value(70.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3453, undefined, t185485, uint32_t(7)); }), Value(function(w13804, "", 0, {P14_81877}, 2))}; call(G.inside9_3458, undefined, t185484, uint32_t(3)); });
(void)({ const Value t185486[] = {P14_81877, TX(8648)}; call(G.line5_3474, undefined, t185486, uint32_t(2)); });
(void)({ const Value t185487[] = {P14_81877, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(8649), Value(true), Value(2.0), TX(8564)}; call(G.lam_6332, undefined, t185487, uint32_t(6)); });
(void)({ const Value t185488 = P14_81877; ({ const Value t185489[] = {({ const Value t185490[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx_3451, undefined, t185490, uint32_t(5)); }), TX(1414)}; invoke(t185488, NM(166), SITE(121557), t185489, uint32_t(2)); }); });
(void)({ const Value t185491 = P14_81877; ({ const Value t185492[] = {TX(1412), ({ const Value t185493[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx_3451, undefined, t185493, uint32_t(5)); })}; invoke(t185491, NM(225), SITE(121558), t185492, uint32_t(2)); }); });
(void)({ const Value t185494 = P14_81877; ({ const Value t185495[] = {({ const Value t185496[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx_3451, undefined, t185496, uint32_t(5)); }), TX(8564)}; invoke(t185494, NM(76), SITE(121559), t185495, uint32_t(2)); }); });
return undefined;
}
// back 111357
Value w13849(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81967 = c[0]; 
(void)({ const Value t186134[] = {P14_81967, TX(8680)}; call(G.line5_3474, undefined, t186134, uint32_t(2)); });
(void)({ const Value t186135[] = {P14_81967, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(8565), Value(true), Value(2.4)}; call(G.lam_6332, undefined, t186135, uint32_t(5)); });
(void)({ const Value t186136 = P14_81967; ({ const Value t186137[] = {({ const Value t186138[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan2_3453, undefined, t186138, uint32_t(5)); }), TX(1407), Value(0.6)}; invoke(t186136, NM(166), SITE(121742), t186137, uint32_t(3)); }); });
(void)({ const Value t186139[] = {P14_81967, Value(77.0)}; call(G.keip_3522, undefined, t186139, uint32_t(2)); });
(void)({ const Value t186140 = P14_81967; ({ const Value t186141[] = {({ const Value t186142[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx_3451, undefined, t186142, uint32_t(5)); }), TX(2489)}; invoke(t186140, NM(166), SITE(121743), t186141, uint32_t(2)); }); });
(void)({ const Value t186143 = P14_81967; ({ const Value t186144[] = {TX(1412), ({ const Value t186145[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx_3451, undefined, t186145, uint32_t(5)); })}; invoke(t186143, NM(225), SITE(121744), t186144, uint32_t(2)); }); });
(void)({ const Value t186146 = P14_81967; ({ const Value t186147[] = {({ const Value t186148[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx_3451, undefined, t186148, uint32_t(5)); }), TX(8564)}; invoke(t186146, NM(76), SITE(121745), t186147, uint32_t(2)); }); });
return undefined;
}
// nose 111528
Value w13860(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81981 = c[0]; 
(void)({ Value t186281 = ({ const Value t186280[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_3450, undefined, t186280, uint32_t(4)); }); f4398(P14_81981, t186281, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t186282 = P14_81981; ({ const Value t186283[] = {TX(1839), ({ const Value t186284[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_3450, undefined, t186284, uint32_t(4)); })}; invoke(t186282, NM(225), SITE(121777), t186283, uint32_t(2)); }); });
Value d_81982 = ({ const Value t186285[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3453, undefined, t186285, uint32_t(7)); });
(void)({ const Value t186286[] = {P14_81981, d_81982, Value(62.0), Value(80.0)}; call(G.hole2_3476, undefined, t186286, uint32_t(4)); });
(void)({ const Value t186287[] = {P14_81981, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2521), Value(0.75), Value(1.4)}; call(G.slats_3475, undefined, t186287, uint32_t(9)); });
(void)({ const Value t186288 = P14_81981; ({ const Value t186289[] = {d_81982, Value(1.1), TX(1414), Value(0.8)}; invoke(t186288, NM(168), SITE(121778), t186289, uint32_t(4)); }); });
(void)({ const Value t186290[] = {P14_81981, ({ const Value t186291[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan2_3453, undefined, t186291, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3476, undefined, t186290, uint32_t(4)); });
(void)({ const Value t186292 = P14_81981; ({ const Value t186293[] = {({ const Value t186294[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx_3451, undefined, t186294, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t186292, NM(166), SITE(121779), t186293, uint32_t(2)); }); });
(void)({ const Value t186295 = P14_81981; ({ const Value t186296[] = {({ const Value t186297[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx_3451, undefined, t186297, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t186295, NM(166), SITE(121780), t186296, uint32_t(3)); }); });
(void)f4420(P14_81981);
(void)({ const Value t186298[] = {P14_81981, Value(44.0), TX(2500), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6336, undefined, t186298, uint32_t(5)); });
return undefined;
}
// ustape 112386
Value w13919(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82146 = c[0]; Value x_82147 = c[1]; Value y02_82148 = c[2]; Value y12_82149 = c[3]; 
{ double q2_82150 = 0.0;
for (; ({ double t187051 = q2_82150; (t187051 < (num(x_82147) - 14.0)); }); (void)(q2_82150 = (q2_82150 + 30.0))) {
{
(void)({ const Value t187052 = P14_82146; ({ const Value t187053[] = {({ const Value t187054[] = {Value(({ double t187055 = q2_82150; (t187055 + (truthy(q2_82150) ? 0.0 : 1.0)); })), y02_82148, Value((q2_82150 + 15.0)), add(y02_82148, Value(5.0))}; call(G.bx_3451, undefined, t187054, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t187052, NM(76), SITE(122018), t187053, uint32_t(2)); }); });
(void)({ const Value t187056 = P14_82146; ({ const Value t187057[] = {({ const Value t187058[] = {Value((q2_82150 + 15.0)), y02_82148, Value(Jmin((q2_82150 + 30.0), num(x_82147))), add(y02_82148, Value(5.0))}; call(G.bx_3451, undefined, t187058, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t187056, NM(76), SITE(122019), t187057, uint32_t(2)); }); });
}
} }
(void)({ const Value t187059 = P14_82146; ({ const Value t187060[] = {({ const Value t187061[] = {Value((num(x_82147) - 26.0)), Value((num(y12_82149) - 5.0)), x_82147, y12_82149}; call(G.bx_3451, undefined, t187061, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t187059, NM(76), SITE(122020), t187060, uint32_t(3)); }); });
(void)({ const Value t187062 = P14_82146; ({ const Value t187063[] = {({ const Value t187064[] = {Value((num(x_82147) - 5.0)), Value((num(y12_82149) - 28.0)), x_82147, Value((num(y12_82149) - 5.0))}; call(G.bx_3451, undefined, t187064, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t187062, NM(76), SITE(122021), t187063, uint32_t(3)); }); });
return undefined;
}
// lid 112848
Value w13961(const Call& c) { (void)c;     Value P14_82238 = c[0]; 
(void)({ const Value t187555 = P14_82238; ({ const Value t187556[] = {TX(8763), TX(2534), Value(0.92)}; invoke(t187555, NM(166), SITE(122172), t187556, uint32_t(3)); }); });
(void)({ const Value t187557 = P14_82238; ({ const Value t187558[] = {TX(8764), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t187557, NM(166), SITE(122173), t187558, uint32_t(3)); }); });
return undefined;
}
// lid 113891
Value w14031(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82450 = c[0]; 
(void)({ const Value t188863 = P14_82450; ({ const Value t188864[] = {({ const Value t188865[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3451, undefined, t188865, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t188863, NM(166), SITE(122614), t188864, uint32_t(3)); }); });
return undefined;
}
// band3 114410
Value w14091(const Call& c) { (void)c;     Value P14_82566 = c[0]; Value d_82567 = c[1]; Value a2_82568 = c[2]; Value b_82569 = c[3]; Value col_82570 = c[4]; Value q2_82571 = c[5]; 
return ({ const Value t189418 = P14_82566; ({ const Value t189419[] = {d_82567, a2_82568, b_82569, listed({listed({Value(0.0), col_82570, Value(0.0)}), listed({Value(0.5), col_82570, q2_82571}), listed({Value(1.0), col_82570, Value(0.0)})})}; invoke(t189418, NM(201), SITE(122778), t189419, uint32_t(4)); }); });
}
// v 115077
Value f14111(Value q2_82703, Value x_82697, Value z_82699, Value y_82698) { Globals& G = *now_; 
return ({ const Value t190880[] = {add(({ const Value t190885 = ({ const Value t190883 = ({ const Value t190881 = q2_82703; ({ const Value t190882[] = {TX(190)}; invoke(t190881, NM(45), SITE(123276), t190882, uint32_t(1)); }); }); ({ const Value t190884[] = {Value(function(w14112, "", 1, {x_82697, z_82699, y_82698}, 2))}; invoke(t190883, NM(41), SITE(123277), t190884, uint32_t(1)); }); }); ({ const Value t190886[] = {TX(190)}; invoke(t190885, NM(42), SITE(123278), t190886, uint32_t(1)); }); }), TX(9232))}; call(G.s_3580, undefined, t190880, uint32_t(1)); });
}
// dash 115748
Value w14131(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82870 = c[0]; 
(void)({ const Value t192239 = P14_82870; ({ const Value t192240[] = {({ const Value t192241[] = {TX(9502)}; call(G.s_3580, undefined, t192241, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t192239, NM(166), SITE(123750), t192240, uint32_t(2)); }); });
(void)({ const Value t192242 = P14_82870; ({ const Value t192243[] = {({ const Value t192244[] = {TX(9503)}; call(G.s_3580, undefined, t192244, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t192242, NM(166), SITE(123751), t192243, uint32_t(2)); }); });
(void)({ const Value t192245 = P14_82870; ({ const Value t192246[] = {({ const Value t192247[] = {TX(9503)}; call(G.s_3580, undefined, t192247, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.7), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.5)})})}; invoke(t192245, NM(201), SITE(123752), t192246, uint32_t(4)); }); });
(void)({ const Value t192248 = P14_82870; ({ const Value t192249[] = {({ const Value t192250[] = {TX(9504)}; call(G.s_3580, undefined, t192250, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t192248, NM(168), SITE(123753), t192249, uint32_t(4)); }); });
Value R3_82871 = ({ const Value t192251[] = {TX(9505)}; call(G.s_3580, undefined, t192251, uint32_t(1)); });
(void)({ const Value t192252 = P14_82870; ({ const Value t192253[] = {R3_82871, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t192252, NM(166), SITE(123754), t192253, uint32_t(2)); }); });
(void)({ const Value t192254 = P14_82870; ({ const Value t192255[] = {R3_82871, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(1415), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t192254, NM(201), SITE(123755), t192255, uint32_t(4)); }); });
for (Walk t192256(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t192256.next();) { Value x_82873 = t192256.now();
(void)({ const Value t192257 = P14_82870; ({ const Value t192258[] = {glue({TX(1626), x_82873, TX(9506)}), Value(0.3), TX(1415), Value(0.6)}; invoke(t192257, NM(168), SITE(123756), t192258, uint32_t(4)); }); });
}
Value A3_82872 = ({ const Value t192259[] = {TX(9507)}; call(G.s_3580, undefined, t192259, uint32_t(1)); });
(void)({ const Value t192260 = P14_82870; ({ const Value t192261[] = {A3_82872, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t192260, NM(166), SITE(123757), t192261, uint32_t(2)); }); });
(void)({ const Value t192262 = P14_82870; ({ const Value t192263[] = {A3_82872, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.5), TX(1415), Value(0.02)}), listed({Value(1.0), TX(1558), Value(0.25)})})}; invoke(t192262, NM(201), SITE(123758), t192263, uint32_t(4)); }); });
(void)({ const Value t192264 = P14_82870; ({ const Value t192265[] = {A3_82872, Value(0.4), TX(1415), Value(0.7)}; invoke(t192264, NM(168), SITE(123759), t192265, uint32_t(4)); }); });
(void)({ const Value t192266 = P14_82870; ({ const Value t192267[] = {({ const Value t192268[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_3584, undefined, t192268, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t192266, NM(166), SITE(123760), t192267, uint32_t(2)); }); });
(void)({ const Value t192269 = P14_82870; ({ const Value t192270[] = {({ const Value t192271[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_3584, undefined, t192271, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t192269, NM(201), SITE(123761), t192270, uint32_t(4)); }); });
(void)({ const Value t192272 = P14_82870; ({ const Value t192273[] = {({ const Value t192274[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring3_3583, undefined, t192274, uint32_t(3)); }), TX(1415)}; invoke(t192272, NM(166), SITE(123762), t192273, uint32_t(2)); }); });
(void)({ const Value t192275 = P14_82870; ({ const Value t192276[] = {({ const Value t192277[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring3_3583, undefined, t192277, uint32_t(3)); }), TX(22)}; invoke(t192275, NM(166), SITE(123763), t192276, uint32_t(2)); }); });
(void)({ const Value t192278 = P14_82870; ({ const Value t192279[] = {({ const Value t192280[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring3_3583, undefined, t192280, uint32_t(3)); }), TX(1415)}; invoke(t192278, NM(166), SITE(123764), t192279, uint32_t(2)); }); });
(void)({ const Value t192281 = P14_82870; ({ const Value t192282[] = {TX(9508), Value(0.9), TX(1414), Value(1.0)}; invoke(t192281, NM(168), SITE(123765), t192282, uint32_t(4)); }); });
(void)({ const Value t192283 = P14_82870; ({ const Value t192284[] = {({ const Value t192285[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring3_3583, undefined, t192285, uint32_t(3)); }), TX(1415)}; invoke(t192283, NM(166), SITE(123766), t192284, uint32_t(2)); }); });
(void)({ const Value t192286 = P14_82870; ({ const Value t192287[] = {({ const Value t192288[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring3_3583, undefined, t192288, uint32_t(3)); }), TX(1414)}; invoke(t192286, NM(166), SITE(123767), t192287, uint32_t(2)); }); });
for (Walk t192289(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t192289.next();) { const Value t192290 = listOf(t192289.now()); Value x_82874 = element(t192290, 0.0); Value y_82875 = element(t192290, 1.0);
(void)({ const Value t192291 = P14_82870; ({ const Value t192292[] = {({ const Value t192293[] = {x_82874, y_82875, Value(0.5)}; call(G.ring3_3583, undefined, t192293, uint32_t(3)); }), TX(1415)}; invoke(t192291, NM(166), SITE(123768), t192292, uint32_t(2)); }); });
}
for (Walk t192294(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t192294.next();) { Value x_82876 = t192294.now();
{
(void)({ const Value t192295 = P14_82870; ({ const Value t192296[] = {({ const Value t192297[] = {x_82876, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_3584, undefined, t192297, uint32_t(5)); }), TX(1415)}; invoke(t192295, NM(166), SITE(123769), t192296, uint32_t(2)); }); });
(void)({ const Value t192298 = P14_82870; ({ const Value t192299[] = {({ const Value t192300[] = {x_82876, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_3584, undefined, t192300, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t192298, NM(168), SITE(123770), t192299, uint32_t(4)); }); });
}
}
(void)({ const Value t192301 = P14_82870; ({ const Value t192302[] = {({ const Value t192303[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring3_3583, undefined, t192303, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t192301, NM(166), SITE(123771), t192302, uint32_t(2)); }); });
(void)({ const Value t192304 = P14_82870; ({ const Value t192305[] = {({ const Value t192306[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3583, undefined, t192306, uint32_t(3)); }), TX(1415)}; invoke(t192304, NM(166), SITE(123772), t192305, uint32_t(2)); }); });
(void)({ const Value t192307 = P14_82870; ({ const Value t192308[] = {({ const Value t192309[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3583, undefined, t192309, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t192307, NM(168), SITE(123773), t192308, uint32_t(4)); }); });
(void)({ const Value t192310 = P14_82870; ({ const Value t192311[] = {({ const Value t192312[] = {TX(9509)}; call(G.s_3580, undefined, t192312, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t192310, NM(166), SITE(123774), t192311, uint32_t(2)); }); });
(void)({ const Value t192313 = P14_82870; ({ const Value t192314[] = {({ const Value t192315[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_3584, undefined, t192315, uint32_t(5)); }), TX(2502)}; invoke(t192313, NM(166), SITE(123775), t192314, uint32_t(2)); }); });
(void)({ const Value t192316 = P14_82870; ({ const Value t192317[] = {({ const Value t192318[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_3584, undefined, t192318, uint32_t(5)); }), Value(0.35), TX(1415), Value(0.7)}; invoke(t192316, NM(168), SITE(123776), t192317, uint32_t(4)); }); });
(void)({ const Value t192319 = P14_82870; ({ const Value t192320[] = {({ const Value t192321[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3583, undefined, t192321, uint32_t(3)); }), TX(1414)}; invoke(t192319, NM(166), SITE(123777), t192320, uint32_t(2)); }); });
(void)({ const Value t192322 = P14_82870; ({ const Value t192323[] = {({ const Value t192324[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3583, undefined, t192324, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(0.4), TX(1415), Value(0.15)}), listed({Value(0.62), TX(1558), Value(0.5)}), listed({Value(0.78), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t192322, NM(201), SITE(123778), t192323, uint32_t(4)); }); });
(void)({ const Value t192325 = P14_82870; ({ const Value t192326[] = {({ const Value t192327[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3583, undefined, t192327, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.8)}; invoke(t192325, NM(168), SITE(123779), t192326, uint32_t(4)); }); });
(void)({ const Value t192328 = P14_82870; ({ const Value t192329[] = {({ const Value t192330[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring3_3583, undefined, t192330, uint32_t(3)); }), TX(1415)}; invoke(t192328, NM(166), SITE(123780), t192329, uint32_t(2)); }); });
(void)({ const Value t192331 = P14_82870; ({ const Value t192332[] = {({ const Value t192333[] = {TX(9510)}; call(G.s_3580, undefined, t192333, uint32_t(1)); }), TX(1415)}; invoke(t192331, NM(166), SITE(123781), t192332, uint32_t(2)); }); });
(void)({ const Value t192334 = P14_82870; ({ const Value t192335[] = {({ const Value t192336[] = {TX(9511)}; call(G.s_3580, undefined, t192336, uint32_t(1)); }), TX(1415)}; invoke(t192334, NM(166), SITE(123782), t192335, uint32_t(2)); }); });
(void)({ const Value t192337 = P14_82870; ({ const Value t192338[] = {({ const Value t192339[] = {TX(9512)}; call(G.s_3580, undefined, t192339, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t192337, NM(166), SITE(123783), t192338, uint32_t(2)); }); });
return undefined;
}
// rear 115816
Value w14134(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82889 = c[0]; 
Value B12_82890 = ({ const Value t192378[] = {G.S52_3593, TX(9513)}; call(G.hull4_3582, undefined, t192378, uint32_t(2)); });
(void)({ const Value t192379 = P14_82889; ({ const Value t192380[] = {({ const Value t192381[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box5_3584, undefined, t192381, uint32_t(5)); }), TX(1407)}; invoke(t192379, NM(76), SITE(123795), t192380, uint32_t(2)); }); });
(void)({ const Value t192382 = P14_82889; ({ const Value t192383[] = {({ const Value t192384[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring3_3583, undefined, t192384, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t192382, NM(166), SITE(123796), t192383, uint32_t(2)); }); });
(void)({ const Value t192385 = P14_82889; ({ const Value t192386[] = {B12_82890}; invoke(t192385, NM(166), SITE(123797), t192386, uint32_t(1)); }); });
(void)({ const Value t192387[] = {P14_82889, B12_82890, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round10_3585, undefined, t192387, uint32_t(6)); });
(void)({ const Value t192388 = P14_82889; ({ const Value t192389[] = {({ const Value t192390[] = {TX(9514)}; call(G.s_3580, undefined, t192390, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.6), TX(1346), Value(0.12)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t192388, NM(1776), SITE(123798), t192389, uint32_t(4)); }); });
(void)({ const Value t192391 = P14_82889; ({ const Value t192392[] = {({ const Value t192393[] = {TX(9515)}; call(G.s_3580, undefined, t192393, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1749), Value(0.75)}), listed({Value(0.5), TX(1749), Value(0.5)}), listed({Value(1.0), TX(1749), Value(0.04)})})}; invoke(t192391, NM(1776), SITE(123799), t192392, uint32_t(4)); }); });
(void)({ const Value t192394 = P14_82889; ({ const Value t192395[] = {({ const Value t192396[] = {TX(9516)}; call(G.m_3581, undefined, t192396, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(1407), Value(0.15)}), listed({Value(0.6), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t192394, NM(201), SITE(123800), t192395, uint32_t(4)); }); });
(void)({ const Value t192397 = P14_82889; ({ const Value t192398[] = {({ const Value t192399[] = {TX(9517)}; call(G.s_3580, undefined, t192399, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.5)}; invoke(t192397, NM(1775), SITE(123801), t192398, uint32_t(4)); }); });
(void)({ const Value t192400 = P14_82889; ({ const Value t192401[] = {({ const Value t192402[] = {TX(9518)}; call(G.s_3580, undefined, t192402, uint32_t(1)); })}; invoke(t192400, NM(76), SITE(123802), t192401, uint32_t(1)); }); });
(void)({ const Value t192403 = P14_82889; ({ const Value t192404[] = {({ const Value t192405[] = {TX(9518)}; call(G.s_3580, undefined, t192405, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.35)})})}; invoke(t192403, NM(1776), SITE(123803), t192404, uint32_t(4)); }); });
(void)({ const Value t192406 = P14_82889; ({ const Value t192407[] = {({ const Value t192408[] = {TX(9518)}; call(G.s_3580, undefined, t192408, uint32_t(1)); }), Value(0.3), TX(2484), Value(0.6)}; invoke(t192406, NM(1775), SITE(123804), t192407, uint32_t(4)); }); });
(void)({ const Value t192409 = P14_82889; ({ const Value t192410[] = {({ const Value t192411[] = {TX(9519)}; call(G.s_3580, undefined, t192411, uint32_t(1)); })}; invoke(t192409, NM(76), SITE(123805), t192410, uint32_t(1)); }); });
(void)({ const Value t192412 = P14_82889; ({ const Value t192413[] = {({ const Value t192414[] = {TX(9519)}; call(G.s_3580, undefined, t192414, uint32_t(1)); }), Value(0.3), TX(2484), Value(0.5)}; invoke(t192412, NM(1775), SITE(123806), t192413, uint32_t(4)); }); });
(void)({ const Value t192415 = P14_82889; ({ const Value t192416[] = {TX(9520), Value(0.8), TX(1407), Value(1.0)}; invoke(t192415, NM(1775), SITE(123807), t192416, uint32_t(4)); }); });
(void)({ const Value t192417 = P14_82889; ({ const Value t192418[] = {Value(24.6), Value(54.6), Value(4.0), Value(2.9)}; invoke(t192417, NM(722), SITE(123808), t192418, uint32_t(4)); }); });
(void)({ const Value t192419 = P14_82889; ({ const Value t192420[] = {({ const Value t192421[] = {TX(9521)}; call(G.m_3581, undefined, t192421, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t192419, NM(166), SITE(123809), t192420, uint32_t(2)); }); });
(void)({ const Value t192422 = P14_82889; ({ const Value t192423[] = {({ const Value t192424[] = {TX(9521)}; call(G.m_3581, undefined, t192424, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(1415), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t192422, NM(201), SITE(123810), t192423, uint32_t(4)); }); });
for (Walk t192425(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t192425.next();) { const Value t192426 = listOf(t192425.now()); Value a2_82894 = element(t192426, 0.0); Value b_82895 = element(t192426, 1.0); Value c2_82896 = element(t192426, 2.0); Value d_82897 = element(t192426, 3.0); Value w_82898 = element(t192426, 4.0);
{
(void)({ const Value t192427 = P14_82889; ({ const Value t192428[] = {glue({TX(1626), a2_82894, TX(25), b_82895, TX(2481), c2_82896, TX(25), d_82897}), w_82898, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t192427, NM(1775), SITE(123811), t192428, uint32_t(4)); }); });
(void)({ const Value t192429 = P14_82889; ({ const Value t192430[] = {glue({TX(1626), a2_82894, TX(25), add(b_82895, Value((num(w_82898) * 0.25))), TX(2481), c2_82896, TX(25), add(d_82897, Value((num(w_82898) * 0.25)))}), Value((num(w_82898) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t192429, NM(1775), SITE(123812), t192430, uint32_t(4)); }); });
}
}
(void)({ const Value t192431 = P14_82889; ({ const Value t192432[] = {({ const Value t192433[] = {TX(9522)}; call(G.m_3581, undefined, t192433, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t192431, NM(166), SITE(123813), t192432, uint32_t(2)); }); });
(void)({ const Value t192434 = P14_82889; ({ const Value t192435[] = {({ const Value t192436[] = {TX(9523)}; call(G.m_3581, undefined, t192436, uint32_t(1)); }), TX(1415)}; invoke(t192434, NM(166), SITE(123814), t192435, uint32_t(2)); }); });
(void)({ const Value t192437 = P14_82889; ({ const Value t192438[] = {({ const Value t192439[] = {TX(9524)}; call(G.s_3580, undefined, t192439, uint32_t(1)); }), TX(1415)}; invoke(t192437, NM(76), SITE(123815), t192438, uint32_t(2)); }); });
for (Walk t192440(listed({listed({Value(5.0), Value(32.6)}), listed({Value(26.0), Value(21.8)}), listed({Value(37.0), Value(20.6)})})); t192440.next();) { const Value t192441 = listOf(t192440.now()); Value x_82899 = element(t192441, 0.0); Value y_82900 = element(t192441, 1.0);
{
(void)({ const Value t192442 = P14_82889; ({ const Value t192443[] = {glue({TX(1626), x_82899, TX(9525), x_82899, TX(25), y_82900}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t192442, NM(1775), SITE(123816), t192443, uint32_t(4)); }); });
}
}
(void)({ const Value t192444 = P14_82889; ({ const Value t192445[] = {({ const Value t192446[] = {TX(9526)}; call(G.s_3580, undefined, t192446, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t192444, NM(168), SITE(123817), t192445, uint32_t(4)); }); });
(void)({ const Value t192447 = P14_82889; ({ const Value t192448[] = {({ const Value t192449[] = {TX(9527)}; call(G.m_3581, undefined, t192449, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t192447, NM(166), SITE(123818), t192448, uint32_t(2)); }); });
(void)({ const Value t192450 = P14_82889; ({ const Value t192451[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t192450, NM(518), SITE(123819), t192451, uint32_t(3)); }); });
(void)({ const Value t192452 = P14_82889; ({ const Value t192453[] = {({ const Value t192454[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box5_3584, undefined, t192454, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t192452, NM(1776), SITE(123820), t192453, uint32_t(4)); }); });
(void)({ const Value t192455 = P14_82889; ({ const Value t192456[] = {({ const Value t192457[] = {TX(9528)}; call(G.m_3581, undefined, t192457, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t192455, NM(166), SITE(123821), t192456, uint32_t(2)); }); });
(void)({ const Value t192458 = P14_82889; ({ const Value t192459[] = {({ const Value t192460[] = {TX(9528)}; call(G.m_3581, undefined, t192460, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t192458, NM(201), SITE(123822), t192459, uint32_t(4)); }); });
Value E2_82891 = ({ const Value t192461[] = {TX(9529)}; call(G.s_3580, undefined, t192461, uint32_t(1)); }); Value F6_82892 = ({ const Value t192462[] = {TX(9530)}; call(G.m_3581, undefined, t192462, uint32_t(1)); }); Value G15_82893 = ({ const Value t192463[] = {TX(9531)}; call(G.m_3581, undefined, t192463, uint32_t(1)); });
if (!truthy(get(get(P14_82889, NM(94), SITE(123823)), NM(960), SITE(123824)))) {
{
(void)({ const Value t192464 = P14_82889; ({ const Value t192465[] = {G15_82893, TX(1558)}; invoke(t192464, NM(166), SITE(123825), t192465, uint32_t(2)); }); });
(void)({ const Value t192466 = P14_82889; ({ const Value t192467[] = {G15_82893, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(1.0), TX(1415), Value(0.22)})})}; invoke(t192466, NM(201), SITE(123826), t192467, uint32_t(4)); }); });
(void)({ const Value t192468 = P14_82889; ({ const Value t192469[] = {({ const Value t192470[] = {TX(9532)}; call(G.m_3581, undefined, t192470, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t192468, NM(166), SITE(123827), t192469, uint32_t(2)); }); });
(void)({ const Value t192471 = P14_82889; ({ const Value t192472[] = {F6_82892, TX(1558)}; invoke(t192471, NM(166), SITE(123828), t192472, uint32_t(2)); }); });
(void)({ const Value t192473 = P14_82889; ({ const Value t192474[] = {F6_82892, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(1415), Value(0.28)}), listed({Value(1.0), TX(1415), Value(0.02)})})}; invoke(t192473, NM(201), SITE(123829), t192474, uint32_t(4)); }); });
(void)({ const Value t192475 = P14_82889; ({ const Value t192476[] = {TX(9533), Value(0.4), TX(2484), Value(0.6)}; invoke(t192475, NM(168), SITE(123830), t192476, uint32_t(4)); }); });
(void)({ const Value t192477 = P14_82889; ({ const Value t192478[] = {E2_82891}; invoke(t192477, NM(76), SITE(123831), t192478, uint32_t(1)); }); });
(void)({ const Value t192479 = P14_82889; ({ const Value t192480[] = {E2_82891, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t192479, NM(1776), SITE(123832), t192480, uint32_t(4)); }); });
(void)({ const Value t192481 = P14_82889; ({ const Value t192482[] = {E2_82891, Value(0.3), TX(2484), Value(0.7)}; invoke(t192481, NM(1775), SITE(123833), t192482, uint32_t(4)); }); });
}
}
(void)({ const Value t192483 = P14_82889; ({ const Value t192484[] = {({ const Value t192485[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box5_3584, undefined, t192485, uint32_t(5)); }), TX(1415)}; invoke(t192483, NM(166), SITE(123834), t192484, uint32_t(2)); }); });
(void)({ const Value t192486 = P14_82889; ({ const Value t192487[] = {TX(1412), ({ const Value t192488[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box5_3584, undefined, t192488, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t192486, NM(225), SITE(123835), t192487, uint32_t(3)); }); });
{ double y_82901 = 47.2;
for (; (y_82901 < 51.0); (void)(y_82901 = (y_82901 + 1.1))) {
{ double x_82902 = (-4.0);
for (; (x_82902 < 4.2); (void)(x_82902 = (x_82902 + 1.1))) {
(void)({ const Value t192491 = P14_82889; ({ const Value t192492[] = {({ const Value t192493[] = {Value(x_82902), Value(y_82901), Value(0.32)}; call(G.ring3_3583, undefined, t192493, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t192491, NM(166), SITE(123836), t192492, uint32_t(3)); }); });
} }
} }
(void)({ const Value t192494 = P14_82889; ({ const Value t192495[] = {({ const Value t192496[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box5_3584, undefined, t192496, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t192494, NM(166), SITE(123837), t192495, uint32_t(2)); }); });
return undefined;
}
// vent3 119030
Value w14280(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83728 = c[0]; Value x_83729 = c[1]; Value y_83730 = c[2]; Value r_83731 = c[3]; Value t198789 = c[4]; if (t198789.undef()) t198789 = TX(2489); Value rim4_83732 = t198789; 
(void)({ const Value t198790 = P14_83728; ({ const Value t198791[] = {({ const Value t198792[] = {x_83729, y_83730, r_83731}; call(G.ell_3658, undefined, t198792, uint32_t(3)); }), TX(1415)}; invoke(t198790, NM(166), SITE(125949), t198791, uint32_t(2)); }); });
(void)({ const Value t198793 = P14_83728; ({ const Value t198794[] = {({ const Value t198795[] = {x_83729, y_83730, r_83731}; call(G.ell_3658, undefined, t198795, uint32_t(3)); }), Value(1.0), rim4_83732, Value(1.0)}; invoke(t198793, NM(168), SITE(125950), t198794, uint32_t(4)); }); });
for (Walk t198796(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t198796.next();) { Value q2_83733 = t198796.now();
(void)({ const Value t198797 = P14_83728; ({ const Value t198798[] = {glue({TX(1626), Value(((num(x_83729) - (num(r_83731) * std::sqrt((1.0 - (num(q2_83733) * num(q2_83733)))))) + 0.8)), TX(25), add(y_83730, Value((num(q2_83733) * num(r_83731)))), TX(2481), Value((num(add(x_83729, Value((num(r_83731) * std::sqrt((1.0 - (num(q2_83733) * num(q2_83733)))))))) - 0.8)), TX(25), add(y_83730, Value((num(q2_83733) * num(r_83731))))}), Value(0.6), TX(2503), Value(0.6)}; invoke(t198797, NM(168), SITE(125951), t198798, uint32_t(4)); }); });
}
(void)({ const Value t198799 = P14_83728; ({ const Value t198800[] = {glue({TX(1626), x_83729, TX(25), Value(((num(y_83730) - num(r_83731)) + 1.0)), TX(2486), Value(((2.0 * num(r_83731)) - 2.0))}), Value(0.6), TX(2503), Value(0.6)}; invoke(t198799, NM(168), SITE(125952), t198800, uint32_t(4)); }); });
return undefined;
}
// rr 120539
Value w14343(const Call& c) { (void)c;     Value x_84077 = c[0]; Value y_84078 = c[1]; Value w_84079 = c[2]; Value h4_84080 = c[3]; Value t201334 = c[4]; if (t201334.undef()) t201334 = Value(1.0); Value r_84081 = t201334; 
return glue({TX(1626), add(x_84077, r_84081), TX(25), y_84078, TX(2481), Value((num(add(x_84077, w_84079)) - num(r_84081))), TX(25), y_84078, TX(8542), add(x_84077, w_84079), TX(25), y_84078, TX(190), add(x_84077, w_84079), TX(25), add(y_84078, r_84081), TX(2481), add(x_84077, w_84079), TX(25), Value((num(add(y_84078, h4_84080)) - num(r_84081))), TX(8542), add(x_84077, w_84079), TX(25), add(y_84078, h4_84080), TX(190), Value((num(add(x_84077, w_84079)) - num(r_84081))), TX(25), add(y_84078, h4_84080), TX(2481), add(x_84077, r_84081), TX(25), add(y_84078, h4_84080), TX(8542), x_84077, TX(25), add(y_84078, h4_84080), TX(190), x_84077, TX(25), Value((num(add(y_84078, h4_84080)) - num(r_84081))), TX(2481), x_84077, TX(25), add(y_84078, r_84081), TX(8542), x_84077, TX(25), y_84078, TX(190), add(x_84077, r_84081), TX(25), y_84078, TX(2482)});
}
// p 122769
Value f14439(double r_84677, double t_84678, double c2_84673, double s2_84674) { 
return glue({({ const Value t205251 = Value(((r_84677 * c2_84673) - (t_84678 * s2_84674))); ({ const Value t205252[] = {Value(2.0)}; invoke(t205251, NM(157), SITE(128494), t205252, uint32_t(1)); }); }), TX(25), ({ const Value t205253 = Value(((r_84677 * s2_84674) + (t_84678 * c2_84673))); ({ const Value t205254[] = {Value(2.0)}; invoke(t205253, NM(157), SITE(128495), t205254, uint32_t(1)); }); })});
}
// draw 124107
Value w14478(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85032 = c[0]; 
Value c2_85033 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t207598[] = {P14_85032, Value(3.0), Value(24.0)}; call(G.stalks_3619, undefined, t207598, uint32_t(3)); });
for (Walk t207599(listed({Value((-1.0)), Value(1.0)})); t207599.next();) { Value k_85035 = t207599.now();
{
(void)({ const Value t207600[] = {P14_85032, listed({listed({Value((num(k_85035) * 3.0)), Value(0.0)}), listed({Value((num(k_85035) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_85033}; call(G.spoke2_3617, undefined, t207600, uint32_t(5)); });
(void)({ const Value t207601 = P14_85032; ({ const Value t207602[] = {glue({TX(1626), Value((num(k_85035) * 7.0)), TX(12471), Value((num(k_85035) * 15.0)), TX(12472)}), Value(0.5), TX(1558), Value(0.35)}; invoke(t207601, NM(168), SITE(129400), t207602, uint32_t(4)); }); });
}
}
(void)({ const Value t207603[] = {P14_85032, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_85033}; call(G.spoke2_3617, undefined, t207603, uint32_t(5)); });
(void)({ const Value t207604[] = {P14_85032, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim2_3616, undefined, t207604, uint32_t(4)); });
Value h4_85034 = ({ const Value t207605[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov2_3609, undefined, t207605, uint32_t(3)); });
(void)({ const Value t207606 = P14_85032; ({ const Value t207607[] = {h4_85034, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t207606, NM(201), SITE(129401), t207607, uint32_t(4)); }); });
(void)({ const Value t207608 = P14_85032; ({ const Value t207609[] = {({ const Value t207610[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3609, undefined, t207610, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t207608, NM(201), SITE(129402), t207609, uint32_t(4)); }); });
(void)({ const Value t207611 = P14_85032; ({ const Value t207612[] = {h4_85034, Value(0.35), TX(1415), Value(0.7)}; invoke(t207611, NM(168), SITE(129403), t207612, uint32_t(4)); }); });
(void)({ const Value t207613 = P14_85032; ({ const Value t207614[] = {({ const Value t207615[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3609, undefined, t207615, uint32_t(3)); }), Value(0.3), TX(1415), Value(0.8)}; invoke(t207613, NM(168), SITE(129404), t207614, uint32_t(4)); }); });
return undefined;
}
// swell 125830
Value w14540(const Call& c) { (void)c;     Value P14_85423 = c[0]; Value x02_85424 = c[1]; Value x12_85425 = c[2]; Value y02_85426 = c[3]; Value y12_85427 = c[4]; Value h4_85428 = c[5]; Value t210910 = c[6]; if (t210910.undef()) t210910 = Value(8.0); Value s2_85429 = t210910; Value t210911 = c[7]; if (t210911.undef()) t210911 = Value(object()); Value o_85430 = t210911; 
(void)({ Value t210913; t210913 = ({ const Value t210914 = get(get(P14_85423, NM(94), SITE(130544)), NM(361), SITE(130545)); if (t210914.none()) goto L210912; ({ const Value t210915[] = {({ Obj* t210916 = object(7); t210916->put(NM(304), x02_85424); t210916->put(NM(610), x12_85425); t210916->put(NM(611), y02_85426); t210916->put(NM(612), y12_85427); t210916->put(NM(167), h4_85428); t210916->put(NM(64), s2_85429); copyInto(t210916, o_85430); Value{t210916}; })}; invoke(t210914, NM(5), SITE(130546), t210915, uint32_t(1)); }); }); L210912: t210913; });
return undefined;
}
// box8 125861
Value w14548(const Call& c) { Globals& G = *now_; (void)c;     Value x02_85479 = c[0]; Value y02_85480 = c[1]; Value x12_85481 = c[2]; Value y12_85482 = c[3]; Value t211006 = c[4]; if (t211006.undef()) t211006 = Value(2.0); Value r_85483 = t211006; 
return glue({TX(1626), ({ const Value t211007[] = {add(x02_85479, r_85483)}; call(G.N5_3766, undefined, t211007, uint32_t(1)); }), TX(25), ({ const Value t211008[] = {y02_85480}; call(G.N5_3766, undefined, t211008, uint32_t(1)); }), TX(2481), ({ const Value t211009[] = {Value((num(x12_85481) - num(r_85483)))}; call(G.N5_3766, undefined, t211009, uint32_t(1)); }), TX(25), ({ const Value t211010[] = {y02_85480}; call(G.N5_3766, undefined, t211010, uint32_t(1)); }), TX(8542), ({ const Value t211011[] = {x12_85481}; call(G.N5_3766, undefined, t211011, uint32_t(1)); }), TX(25), ({ const Value t211012[] = {y02_85480}; call(G.N5_3766, undefined, t211012, uint32_t(1)); }), TX(190), ({ const Value t211013[] = {x12_85481}; call(G.N5_3766, undefined, t211013, uint32_t(1)); }), TX(25), ({ const Value t211014[] = {add(y02_85480, r_85483)}; call(G.N5_3766, undefined, t211014, uint32_t(1)); }), TX(2481), ({ const Value t211015[] = {x12_85481}; call(G.N5_3766, undefined, t211015, uint32_t(1)); }), TX(25), ({ const Value t211016[] = {Value((num(y12_85482) - num(r_85483)))}; call(G.N5_3766, undefined, t211016, uint32_t(1)); }), TX(8542), ({ const Value t211017[] = {x12_85481}; call(G.N5_3766, undefined, t211017, uint32_t(1)); }), TX(25), ({ const Value t211018[] = {y12_85482}; call(G.N5_3766, undefined, t211018, uint32_t(1)); }), TX(190), ({ const Value t211019[] = {Value((num(x12_85481) - num(r_85483)))}; call(G.N5_3766, undefined, t211019, uint32_t(1)); }), TX(25), ({ const Value t211020[] = {y12_85482}; call(G.N5_3766, undefined, t211020, uint32_t(1)); }), TX(2481), ({ const Value t211021[] = {add(x02_85479, r_85483)}; call(G.N5_3766, undefined, t211021, uint32_t(1)); }), TX(25), ({ const Value t211022[] = {y12_85482}; call(G.N5_3766, undefined, t211022, uint32_t(1)); }), TX(8542), ({ const Value t211023[] = {x02_85479}; call(G.N5_3766, undefined, t211023, uint32_t(1)); }), TX(25), ({ const Value t211024[] = {y12_85482}; call(G.N5_3766, undefined, t211024, uint32_t(1)); }), TX(190), ({ const Value t211025[] = {x02_85479}; call(G.N5_3766, undefined, t211025, uint32_t(1)); }), TX(25), ({ const Value t211026[] = {Value((num(y12_85482) - num(r_85483)))}; call(G.N5_3766, undefined, t211026, uint32_t(1)); }), TX(2481), ({ const Value t211027[] = {x02_85479}; call(G.N5_3766, undefined, t211027, uint32_t(1)); }), TX(25), ({ const Value t211028[] = {add(y02_85480, r_85483)}; call(G.N5_3766, undefined, t211028, uint32_t(1)); }), TX(8542), ({ const Value t211029[] = {x02_85479}; call(G.N5_3766, undefined, t211029, uint32_t(1)); }), TX(25), ({ const Value t211030[] = {y02_85480}; call(G.N5_3766, undefined, t211030, uint32_t(1)); }), TX(190), ({ const Value t211031[] = {add(x02_85479, r_85483)}; call(G.N5_3766, undefined, t211031, uint32_t(1)); }), TX(25), ({ const Value t211032[] = {y02_85480}; call(G.N5_3766, undefined, t211032, uint32_t(1)); }), TX(2482)});
}
// function 126421
Value w14624(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_85850 = c.fn->held_()[0]; const double w_85852 = num(c.fn->held_()[1]); const Value c2_85851 = c.fn->held_()[2]; const double y_85854 = num(c.fn->held_()[3]); const double h4_85853 = num(c.fn->held_()[4]);  Value k_85855 = c[0]; Value n3_85856 = c[1]; 
double x_85857 = ({ double t211946 = std::ceil((num(get(t_85850, NM(575), SITE(130727))) * 0.06)); (t211946 + (num(n3_85856) * w_85852)); });
if (truthy(element(G.TONES_3793, k_85855))) {
{
(void)({ const Value t211947 = element(G.TONES_3793, k_85855); set(c2_85851, NM(49), t211947, SITE(130728)); t211947; });
(void)({ const Value t211948 = c2_85851; ({ const Value t211949[] = {Value(x_85857), Value(y_85854), Value(w_85852), Value(h4_85853)}; invoke(t211948, NM(243), SITE(130729), t211949, uint32_t(4)); }); });
(void)({ Value t211951 = get(self, NM(3118), SITE(130732)); ({ const Value t211950 = listed({Value(((x_85857 + (w_85852 / 2.0)) / num(get(t_85850, NM(575), SITE(130730))))), Value(((y_85854 + (h4_85853 / 2.0)) / num(get(t_85850, NM(1768), SITE(130731)))))}); put(t211951, k_85855, t211950); t211950; }); });
}
} else {
{
(void)({ const Value t211952 = TX(13102); set(c2_85851, NM(49), t211952, SITE(130733)); t211952; });
(void)({ const Value t211953 = c2_85851; ({ const Value t211954[] = {Value(x_85857), Value(y_85854), Value((w_85852 * 3.0)), Value(h4_85853)}; invoke(t211953, NM(243), SITE(130734), t211954, uint32_t(4)); }); });
(void)({ const Value t211955 = TX(5063); set(c2_85851, NM(49), t211955, SITE(130735)); t211955; });
double n4_85858 = 9.0; double s2_85859 = ((w_85852 * 3.0) / n4_85858);
{ double i_85860 = 0.0;
for (; (i_85860 < n4_85858); (i_85860 = (i_85860 + 1.0))) {
(void)({ const Value t211957 = c2_85851; ({ const Value t211958[] = {Value((x_85857 + ((i_85860 + 0.5) * s2_85859))), Value(y_85854), Value((s2_85859 * 0.5)), Value(h4_85853)}; invoke(t211957, NM(243), SITE(130736), t211958, uint32_t(4)); }); });
} }
(void)({ const Value t211959 = listed({Value((x_85857 / num(get(t_85850, NM(575), SITE(130737))))), Value(((x_85857 + (w_85852 * 3.0)) / num(get(t_85850, NM(575), SITE(130738))))), Value(((y_85854 + (h4_85853 / 2.0)) / num(get(t_85850, NM(1768), SITE(130739)))))}); set(self, NM(1612), t211959, SITE(130740)); t211959; });
}
}
return undefined;
}
// function 126462
Value w14635(const Call& c) { (void)c;   const Value m3_85894 = c.fn->held_()[0];  Value r_85896 = c[0]; 
return ({ const Value t212045 = r_85896; ({ const Value t212046[] = {Value(function(w14636, "", 2, {m3_85894}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t212045, NM(478), SITE(130776), t212046, uint32_t(2)); }); });
}
// step 126787
Value w14690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t212358 = c[0]; if (t212358.undef()) t212358 = Value(10.0); Value budget_86118 = t212358; Value t212359 = c[1]; if (t212359.undef()) t212359 = Value(3.0); Value most_86119 = t212359; 
if (truthy(get(self, NM(1864), SITE(130998)))) {
{
Value j_86130 = get(self, NM(1864), SITE(130999)); Value r_86131 = ({ const Value t212360 = get(j_86130, NM(3125), SITE(131000)); invoke(t212360, NM(474), SITE(131001), nullptr, uint32_t(0)); });
if (truthy(get(r_86131, NM(840), SITE(131002)))) {
{
(void)({ const Value t212361 = null; set(self, NM(1864), t212361, SITE(131003)); t212361; });
(void)({ const Value t212362 = self; ({ const Value t212363[] = {TX(1259), get(j_86130, NM(97), SITE(131004)), get(r_86131, NM(475), SITE(131005))}; invoke(t212362, NM(949), SITE(131006), t212363, uint32_t(3)); }); });
(void)({ const Value t212364 = get(self, NM(286), SITE(131007)); invoke(t212364, NM(519), SITE(131008), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r_86131, NM(475), SITE(131009)))) {
(void)({ const Value t212365 = self; ({ const Value t212366[] = {TX(13111), get(j_86130, NM(97), SITE(131010)), get(r_86131, NM(475), SITE(131011))}; invoke(t212365, NM(949), SITE(131012), t212366, uint32_t(3)); }); });
}
}
}
}
Value l_86120 = ({ const Value t212367 = get(self, NM(1376), SITE(131013)); truthy(t212367) ? t212367 : Value(array()); }); Value own8_86121 = ({ const Value t212368 = l_86120; ({ const Value t212369[] = {Value(function(w14691, "", 1, {}, 2))}; invoke(t212368, NM(480), SITE(131014), t212369, uint32_t(1)); }); }); Value car3_86122 = Value(function(w14692, "car3", 1, {l_86120, self}, 2));
if (less(own8_86121, Value(0.0), 3)) {
return ({ const Value t212370[] = {own8_86121}; call(car3_86122, undefined, t212370, uint32_t(1)); });
}
if (truthy(({ const Value t212372 = lengthOf(l_86120, SITE(131015)); !truthy(t212372) ? t212372 : Value(({ const bool t212371 = !truthy(get(self, NM(341), SITE(131016))); set(self, NM(341), Value(t212371), SITE(131017)); t212371; })); }))) {
return ({ const Value t212373[] = {Value(0.0)}; call(car3_86122, undefined, t212373, uint32_t(1)); });
}
Value q2_86123 = get(self, NM(529), SITE(131018));
if ((!truthy(q2_86123) || !truthy(get(self, NM(2424), SITE(131019))))) {
return (truthy(lengthOf(l_86120, SITE(131021))) ? ({ const Value t212374[] = {Value(0.0)}; call(car3_86122, undefined, t212374, uint32_t(1)); }) : Value(!!truthy(get(self, NM(1864), SITE(131020)))));
}
Value st4_86124 = get(self, NM(3124), SITE(131022));
(void)({ const Value t212375 = get(q2_86123, NM(104), SITE(131023)); set(st4_86124, NM(82), t212375, SITE(131024)); t212375; });
(void)({ const Value t212376 = get(q2_86123, NM(105), SITE(131025)); set(st4_86124, NM(105), t212376, SITE(131026)); t212376; });
(void)({ const Value t212377 = get(q2_86123, NM(64), SITE(131027)); set(st4_86124, NM(6), t212377, SITE(131028)); t212377; });
(void)({ const Value t212378 = get(q2_86123, NM(190), SITE(131029)); set(st4_86124, NM(190), t212378, SITE(131030)); t212378; });
if (!equal(get(self, NM(3126), SITE(131031)), q2_86123)) {
{
(void)({ const Value t212379 = q2_86123; set(self, NM(3126), t212379, SITE(131032)); t212379; });
(void)({ const Value t212380 = st4_86124; ({ const Value t212381[] = {get(q2_86123, NM(64), SITE(131033))}; invoke(t212380, NM(3127), SITE(131034), t212381, uint32_t(1)); }); });
}
}
Value sc_86125 = ({ const Value t212383 = self; Value t212382 = get(t212383, NM(1939), SITE(131035)); if (!truthy(t212382)) { t212382 = ({ const Value t212384[] = {get(self, NM(286), SITE(131037)), get(self, NM(30), SITE(131038)), get(self, NM(1416), SITE(131039)), st4_86124, get(q2_86123, NM(64), SITE(131040))}; construct(G.Scene2_3413, t212384, uint32_t(5)); }); set(t212383, NM(1939), t212382, SITE(131036)); } t212382; });
(void)({ const Value t212385 = get(q2_86123, NM(307), SITE(131041)); set(sc_86125, NM(307), t212385, SITE(131042)); t212385; });
(void)({ const Value t212386 = get(q2_86123, NM(308), SITE(131043)); set(sc_86125, NM(308), t212386, SITE(131044)); t212386; });
(void)({ const Value t212387 = get(q2_86123, NM(570), SITE(131045)); set(sc_86125, NM(570), t212387, SITE(131046)); t212387; });
double lead_86126 = (less(get(q2_86123, NM(150), SITE(131049)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_86123, NM(150), SITE(131047))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_86123, NM(150), SITE(131048)))) * 1.6)));
if (truthy(({ const Value t212394 = get(self, NM(3128), SITE(131050)); !truthy(t212394) ? t212394 : Value(((({ double t212392 = ({ double t212390 = std::fabs(({ Value t212388 = element(get(self, NM(3128), SITE(131051)), 0.0); (num(t212388) - num(element(get(q2_86123, NM(190), SITE(131052)), 0.0))); })); (t212390 + std::fabs(({ Value t212389 = element(get(self, NM(3128), SITE(131053)), 1.0); (num(t212389) - num(element(get(q2_86123, NM(190), SITE(131054)), 1.0))); }))); }); (t212392 + std::fabs(({ Value t212391 = element(get(self, NM(3128), SITE(131055)), 2.0); (num(t212391) - num(element(get(q2_86123, NM(190), SITE(131056)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t212393 = get(self, NM(3129), SITE(131057)); (num(t212393) - num(get(q2_86123, NM(189), SITE(131058)))); })) > 0.14))); }))) {
{
(void)({ const Value t212395 = sc_86125; invoke(t212395, NM(3083), SITE(131059), nullptr, uint32_t(0)); });
(void)({ const Value t212396 = null; set(self, NM(3128), t212396, SITE(131060)); t212396; });
}
}
if (!truthy(get(self, NM(3128), SITE(131061)))) {
{
(void)({ const Value t212397 = get(q2_86123, NM(190), SITE(131062)); set(self, NM(3128), t212397, SITE(131063)); t212397; });
(void)({ const Value t212398 = get(q2_86123, NM(189), SITE(131064)); set(self, NM(3129), t212398, SITE(131065)); t212398; });
}
}
Value t0_86127 = ({ const Value t212399 = global(NM(1010), SITE(131066)); invoke(t212399, NM(921), SITE(131067), nullptr, uint32_t(0)); });
Value n3_86128 = Value(0.0); Value m3_86129 = undefined;
do {
{
(void)(m3_86129 = ({ const Value t212400 = sc_86125; ({ const Value t212401[] = {get(q2_86123, NM(64), SITE(131068)), Value(1.0), Value(lead_86126)}; invoke(t212400, NM(2264), SITE(131069), t212401, uint32_t(3)); }); }));
if ((!truthy(m3_86129) || less(n3_86128, Value(9.0), 1))) {
(void)(m3_86129 = ({ Value t212404 = m3_86129; add(t212404, ({ const Value t212402 = sc_86125; ({ const Value t212403[] = {get(q2_86123, NM(64), SITE(131070)), Value(2.0), budget_86118, Value(lead_86126)}; invoke(t212402, NM(1171), SITE(131071), t212403, uint32_t(4)); }); })); }));
}
if (!truthy(m3_86129)) {
(void)(m3_86129 = ({ Value t212407 = m3_86129; add(t212407, ({ const Value t212405 = sc_86125; ({ const Value t212406[] = {get(q2_86123, NM(64), SITE(131072))}; invoke(t212405, NM(2867), SITE(131073), t212406, uint32_t(1)); }); })); }));
}
(void)(n3_86128 = ({ Value t212408 = n3_86128; add(t212408, m3_86129); }));
}
} while (truthy(({ const Value t212411 = ({ const Value t212410 = m3_86129; !truthy(t212410) ? t212410 : Value(less(Value((num(({ const Value t212409 = global(NM(1010), SITE(131074)); invoke(t212409, NM(921), SITE(131075), nullptr, uint32_t(0)); })) - num(t0_86127))), budget_86118, 0)); }); !truthy(t212411) ? t212411 : Value(less(n3_86128, most_86119, 0)); })));
(void)({ const Value t212412 = self; ({ const Value t212413[] = {sc_86125}; invoke(t212412, NM(2061), SITE(131076), t212413, uint32_t(1)); }); });
return Value(((less(n3_86128, Value(0.0), 1) || less(lengthOf(l_86120, SITE(131077)), Value(0.0), 1)) || !!truthy(get(self, NM(1864), SITE(131078)))));
}
// tell 126844
Value w14693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_86137 = c[0]; 
Value T4_86138 = ({ const Value t212423 = self; Value t212422 = get(t212423, NM(2381), SITE(131087)); if (!truthy(t212422)) { t212422 = construct(global(NM(375), SITE(131089)), nullptr, uint32_t(0)); set(t212423, NM(2381), t212422, SITE(131088)); } t212422; }); Value seen2_86139 = construct(global(NM(433), SITE(131090)), nullptr, uint32_t(0));
for (Walk t212424(listed({TX(669), TX(4388), TX(1836)})); t212424.next();) { Value map_86142 = t212424.now();
for (Walk t212425(element(sc_86137, map_86142)); t212425.next();) { const Value t212426 = listOf(t212425.now()); Value k_86143 = element(t212426, 0.0); Value q2_86144 = element(t212426, 1.0);
{
Value key7_86145 = add(map_86142, k_86143);
(void)({ const Value t212427 = seen2_86139; ({ const Value t212428[] = {key7_86145}; invoke(t212427, NM(437), SITE(131091), t212428, uint32_t(1)); }); });
Box* e_86146 = box(({ const Value t212429 = T4_86138; ({ const Value t212430[] = {key7_86145}; invoke(t212429, NM(159), SITE(131092), t212430, uint32_t(1)); }); }));
if ((!truthy(e_86146->v) || !equal(get(e_86146->v, NM(529), SITE(131093)), q2_86144))) {
{
(void)({ const Value t212431 = T4_86138; ({ const Value t212432[] = {key7_86145, (e_86146->v = made(SHAPE(2045), {q2_86144, map_86142, k_86143, construct(global(NM(375), SITE(131094)), nullptr, uint32_t(0))}))}; invoke(t212431, NM(162), SITE(131095), t212432, uint32_t(2)); }); });
(void)({ const Value t212433 = self; ({ const Value t212434[] = {TX(13114), get(self, NM(2424), SITE(131096)), map_86142, k_86143, made(SHAPE(2046), {get(q2_86144, NM(64), SITE(131097)), get(q2_86144, NM(11), SITE(131098)), get(q2_86144, NM(0), SITE(131099)), get(q2_86144, NM(33), SITE(131100)), get(q2_86144, NM(88), SITE(131101)), f14694(get(q2_86144, NM(63), SITE(131102))), f14694(get(q2_86144, NM(391), SITE(131103))), f14694(get(q2_86144, NM(2348), SITE(131104))), f14694(get(q2_86144, NM(873), SITE(131105))), f14694(get(q2_86144, NM(3051), SITE(131106))), lengthOf(({ const Value t212435 = get(q2_86144, NM(419), SITE(131107)); ({ const Value t212436[] = {Value(function(w14695, "", 1, {self}, 2))}; invoke(t212435, NM(4), SITE(131108), t212436, uint32_t(1)); }); }), SITE(131109)), ({ const Value t212437 = get(q2_86144, NM(226), SITE(131110)); truthy(t212437) ? t212437 : Value(array()); }), ({ const Value t212438 = get(q2_86144, NM(862), SITE(131111)); truthy(t212438) ? t212438 : Value(array()); }), ({ const Value t212440 = ({ const Value t212439 = get(q2_86144, NM(3064), SITE(131112)); truthy(t212439) ? t212439 : Value(array()); }); ({ const Value t212441[] = {Value(function(w14696, "", 1, {}, 2))}; invoke(t212440, NM(41), SITE(131113), t212441, uint32_t(1)); }); })})}; invoke(t212433, NM(949), SITE(131114), t212434, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t212442 = get(q2_86144, NM(814), SITE(131115)); !truthy(t212442) ? t212442 : Value(!truthy(get(e_86146->v, NM(814), SITE(131116)))); }))) {
{
(void)({ const bool t212443 = true; set(e_86146->v, NM(814), Value(t212443), SITE(131117)); t212443; });
(void)({ const Value t212444 = self; ({ const Value t212445[] = {TX(4836), get(self, NM(2424), SITE(131118)), k_86143, f14694(get(q2_86144, NM(814), SITE(131119))), f14694(get(get(sc_86137, NM(814), SITE(131120)), NM(1303), SITE(131121)))}; invoke(t212444, NM(949), SITE(131122), t212445, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t212446 = get(q2_86144, NM(1720), SITE(131123)); !truthy(t212446) ? t212446 : Value(!truthy(get(e_86146->v, NM(1720), SITE(131124)))); }))) {
{
(void)({ const bool t212447 = true; set(e_86146->v, NM(1720), Value(t212447), SITE(131125)); t212447; });
(void)({ const Value t212448 = self; ({ const Value t212449[] = {TX(2468), get(self, NM(2424), SITE(131126)), k_86143, f14694(get(q2_86144, NM(1720), SITE(131127))), f14694(get(sc_86137, NM(3049), SITE(131128)))}; invoke(t212448, NM(949), SITE(131129), t212449, uint32_t(5)); }); });
}
}
(void)({ const Value t212450 = get(q2_86144, NM(419), SITE(131130)); ({ const Value t212451[] = {Value(function(w14697, "", 2, {Value(reinterpret_cast<uint64_t>(e_86146), 0), map_86142, k_86143, self}, 2))}; invoke(t212450, NM(12), SITE(131131), t212451, uint32_t(1)); }); });
}
}
}
for (Walk t212452(get(sc_86137, NM(434), SITE(131132))); t212452.next();) { const Value t212453 = listOf(t212452.now()); Value k_86152 = element(t212453, 0.0); Value q2_86153 = element(t212453, 1.0);
{
Value key7_86154 = add(TX(2478), k_86152); Value c2_86155 = get(q2_86153, NM(1698), SITE(131133));
if (!truthy(c2_86155)) {
continue;
}
(void)({ const Value t212454 = seen2_86139; ({ const Value t212455[] = {key7_86154}; invoke(t212454, NM(437), SITE(131134), t212455, uint32_t(1)); }); });
if (!equal(({ Value t212457; t212457 = ({ const Value t212460 = ({ const Value t212458 = T4_86138; ({ const Value t212459[] = {key7_86154}; invoke(t212458, NM(159), SITE(131135), t212459, uint32_t(1)); }); }); if (t212460.none()) goto L212456; get(t212460, NM(110), SITE(131136)); }); L212456: t212457; }), c2_86155)) {
{
(void)({ const Value t212461 = T4_86138; ({ const Value t212462[] = {key7_86154, made(SHAPE(2047), {c2_86155, TX(2478), k_86152})}; invoke(t212461, NM(162), SITE(131137), t212462, uint32_t(2)); }); });
(void)({ const Value t212463 = self; ({ const Value t212464[] = {TX(13115), get(self, NM(2424), SITE(131138)), k_86152, made(SHAPE(2048), {get(q2_86153, NM(90), SITE(131139)), get(q2_86153, NM(88), SITE(131140)), get(q2_86153, NM(186), SITE(131141)), get(q2_86153, NM(618), SITE(131142)), get(c2_86155, NM(304), SITE(131143)), get(c2_86155, NM(610), SITE(131144)), get(c2_86155, NM(611), SITE(131145)), get(c2_86155, NM(612), SITE(131146)), get(get(c2_86155, NM(104), SITE(131147)), NM(1), SITE(131148)), get(c2_86155, NM(190), SITE(131149)), get(q2_86153, NM(960), SITE(131150)), f14694(get(q2_86153, NM(423), SITE(131151))), f14694(get(q2_86153, NM(200), SITE(131152)))})}; invoke(t212463, NM(949), SITE(131153), t212464, uint32_t(4)); }); });
}
}
}
}
for (Walk t212465(T4_86138); t212465.next();) { const Value t212466 = listOf(t212465.now()); Value key7_86156 = element(t212466, 0.0); Value e_86157 = element(t212466, 1.0);
if (!truthy(({ const Value t212467 = seen2_86139; ({ const Value t212468[] = {key7_86156}; invoke(t212467, NM(10), SITE(131154), t212468, uint32_t(1)); }); }))) {
{
(void)({ const Value t212469 = T4_86138; ({ const Value t212470[] = {key7_86156}; invoke(t212469, NM(476), SITE(131155), t212470, uint32_t(1)); }); });
(void)({ const Value t212471 = self; ({ const Value t212472[] = {TX(13116), get(self, NM(2424), SITE(131156)), get(e_86157, NM(41), SITE(131157)), get(e_86157, NM(117), SITE(131158))}; invoke(t212471, NM(949), SITE(131159), t212472, uint32_t(4)); }); });
}
}
}
(void)({ const Value t212473 = get(self, NM(286), SITE(131160)); invoke(t212473, NM(519), SITE(131161), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 128023
Value w14814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t214086 = construct(global(NM(375), SITE(132491)), nullptr, uint32_t(0)); set(self, NM(168), t214086, SITE(132492)); t214086; });
(void)({ const Value t214087 = null; set(self, NM(6), t214087, SITE(132493)); t214087; });
(void)({ const double t214088 = 0.0; set(self, NM(105), Value(t214088), SITE(132494)); t214088; });
return self;
}
// canAhead 128872
Value w14887(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_3899, null)) {
{
(void)({ const Value t215313 = G.GL2_3864; invoke(t215313, NM(488), SITE(133656), nullptr, uint32_t(0)); });
(void)(G.can4_3899 = Value(!!truthy(get(G.GL2_3864, NM(539), SITE(133657)))));
}
}
return G.can4_3899;
}
// function 129137
Value w14912(const Call& c) { (void)c;     Value a2_87428 = c[0]; Value b_87429 = c[1]; 
return Value(({ Value t216220 = get(b_87429, NM(64), SITE(134467)); (num(t216220) - num(get(a2_87428, NM(64), SITE(134468)))); }));
}
// of3 129627
Value f14964(Value q2_87700, Value e_87684) { Globals& G = *now_; 
Value f3_87701 = f14961(q2_87700); Value M7_87702 = ({ const Value t216834[] = {get(q2_87700, NM(75), SITE(135038)), get(q2_87700, NM(152), SITE(135039)), get(q2_87700, NM(521), SITE(135040))}; call(G.turnOf2_3447, undefined, t216834, uint32_t(3)); });
return listed({listed({Value(({ double t216839 = ({ double t216838 = ({ Value t216836 = get(q2_87700, NM(0), SITE(135041)); (num(t216836) - ({ Value t216835 = element(M7_87702, 8.0); (num(t216835) * num(get(f3_87701, NM(88), SITE(135042)))); })); }); (t216838 + ({ Value t216837 = element(M7_87702, 4.0); (num(t216837) * num(get(f3_87701, NM(33), SITE(135043)))); })); }); (t216839 - num(element(e_87684, 0.0))); })), Value(({ double t216844 = ({ double t216843 = ({ Value t216841 = get(q2_87700, NM(33), SITE(135044)); (num(t216841) - ({ Value t216840 = element(M7_87702, 9.0); (num(t216840) * num(get(f3_87701, NM(88), SITE(135045)))); })); }); (t216843 + ({ Value t216842 = element(M7_87702, 5.0); (num(t216842) * num(get(f3_87701, NM(33), SITE(135046)))); })); }); (t216844 - num(element(e_87684, 1.0))); })), Value(({ double t216849 = ({ double t216848 = ({ Value t216846 = get(q2_87700, NM(88), SITE(135047)); (num(t216846) - ({ Value t216845 = element(M7_87702, 10.0); (num(t216845) * num(get(f3_87701, NM(88), SITE(135048)))); })); }); (t216848 + ({ Value t216847 = element(M7_87702, 6.0); (num(t216847) * num(get(f3_87701, NM(33), SITE(135049)))); })); }); (t216849 - num(element(e_87684, 2.0))); })), get(f3_87701, NM(0), SITE(135050))}), listed({Value(std::sin(num(get(q2_87700, NM(75), SITE(135051))))), Value((-num(element(M7_87702, 9.0)))), Value((-std::cos(num(get(q2_87700, NM(75), SITE(135052))))))})});
}
// oil 129769
Value w14992(const Call& c) { (void)c;     Value p_87804 = c[0]; Value x_87805 = c[1]; Value y_87806 = c[2]; Value h4_87807 = c[3]; Value c2_87808 = c[4]; Value w_87809 = c[5]; 
double q2_87810 = (num(h4_87807) / 2.0);
(void)({ const Value t216996 = p_87804; ({ const Value t216997[] = {c2_87808, w_87809, Value((num(x_87805) - q2_87810)), Value((num(y_87806) - (q2_87810 * 0.3))), Value((num(x_87805) - (q2_87810 * 0.6))), Value((num(y_87806) - (q2_87810 * 0.1))), Value((num(x_87805) - (q2_87810 * 0.6))), add(y_87806, Value((q2_87810 * 0.55))), add(x_87805, Value((q2_87810 * 0.35))), add(y_87806, Value((q2_87810 * 0.55))), add(x_87805, Value(q2_87810)), Value((num(y_87806) - (q2_87810 * 0.35))), add(x_87805, Value((q2_87810 * 0.45))), Value((num(y_87806) - (q2_87810 * 0.1))), Value((num(x_87805) - (q2_87810 * 0.6))), Value((num(y_87806) - (q2_87810 * 0.1)))}; invoke(t216996, NM(204), SITE(135161), t216997, uint32_t(16)); }); });
(void)({ const Value t216998 = p_87804; ({ const Value t216999[] = {c2_87808, w_87809, Value((num(x_87805) - (q2_87810 * 0.1))), Value((num(y_87806) - (q2_87810 * 0.1))), Value((num(x_87805) - (q2_87810 * 0.1))), Value((num(y_87806) - (q2_87810 * 0.45)))}; invoke(t216998, NM(204), SITE(135162), t216999, uint32_t(6)); }); });
(void)({ const Value t217000 = p_87804; ({ const Value t217001[] = {c2_87808, w_87809, Value((num(x_87805) - (q2_87810 * 0.35))), Value((num(y_87806) - (q2_87810 * 0.45))), add(x_87805, Value((q2_87810 * 0.15))), Value((num(y_87806) - (q2_87810 * 0.45)))}; invoke(t217000, NM(204), SITE(135163), t217001, uint32_t(6)); }); });
(void)({ const Value t217002 = p_87804; ({ const Value t217003[] = {add(x_87805, Value(q2_87810)), add(y_87806, Value((q2_87810 * 0.15))), Value((q2_87810 * 0.14)), c2_87808}; invoke(t217002, NM(215), SITE(135164), t217003, uint32_t(4)); }); });
return undefined;
}
// write 130449
Value w15059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88111 = c[0]; Value s2_88112 = c[1]; Value x_88113 = c[2]; Value y_88114 = c[3]; Value h4_88115 = c[4]; Value col_88116 = c[5]; Value st4_88117 = c[6]; 
if (({ double t217608 = (num(h4_88115) * num(get(p_88111, NM(3239), SITE(135718)))); (t217608 < (G.LEAST_3912 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t217609 = regex(TX(13240), ""); ({ const Value t217610[] = {s2_88112}; invoke(t217609, NM(196), SITE(135719), t217610, uint32_t(1)); }); }))) {
(void)({ const Value t217611 = p_88111; ({ const Value t217612[] = {s2_88112, x_88113, y_88114, h4_88115, col_88116, st4_88117}; invoke(t217611, NM(2521), SITE(135720), t217612, uint32_t(6)); }); });
} else {
(void)({ const Value t217613 = p_88111; ({ const Value t217614[] = {s2_88112, x_88113, y_88114, h4_88115, col_88116}; invoke(t217613, NM(3158), SITE(135721), t217614, uint32_t(5)); }); });
}
(void)({ const Value t217615 = get(self, NM(1180), SITE(135722)); ({ const Value t217616[] = {listed({get(self, NM(6), SITE(135723)), s2_88112, x_88113, y_88114, Value((num(h4_88115) * num(get(p_88111, NM(3239), SITE(135724)))))})}; invoke(t217615, NM(5), SITE(135725), t217616, uint32_t(1)); }); });
return Value(true);
}
// crank 130978
Value w15136(const Call& c) { (void)c;     Value D9_88592 = c[0]; Value b_88593 = c[1]; Value h4_88594 = c[2]; Value x_88595 = c[3]; Value y_88596 = c[4]; Value t218581 = c[5]; if (t218581.undef()) t218581 = TX(2521); Value col_88597 = t218581; 
(void)({ const Value t218582 = D9_88592; ({ const Value t218583[] = {({ const Value t218584 = D9_88592; ({ const Value t218585[] = {b_88593, h4_88594, Value(2.4)}; invoke(t218584, NM(40), SITE(136472), t218585, uint32_t(3)); }); }), TX(2489), Value(1.0), Value(1.0)}; invoke(t218582, NM(166), SITE(136473), t218583, uint32_t(4)); }); });
(void)({ const Value t218586 = D9_88592; ({ const Value t218587[] = {({ const Value t218588 = D9_88592; ({ const Value t218589[] = {b_88593, h4_88594, Value(2.4)}; invoke(t218588, NM(40), SITE(136474), t218589, uint32_t(3)); }); }), Value(0.3), TX(2503), Value(0.8), Value(1.0)}; invoke(t218586, NM(313), SITE(136475), t218587, uint32_t(5)); }); });
(void)({ const Value t218590 = D9_88592; ({ const Value t218591[] = {listed({listed({b_88593, h4_88594}), listed({add(b_88593, x_88595), add(h4_88594, y_88596)})}), Value(1.7), col_88597, Value(1.0), Value(3.0)}; invoke(t218590, NM(168), SITE(136476), t218591, uint32_t(5)); }); });
(void)({ const Value t218592 = D9_88592; ({ const Value t218593[] = {listed({listed({Value((num(b_88593) - 0.3)), h4_88594}), listed({Value((num(add(b_88593, x_88595)) - 0.3)), add(h4_88594, y_88596)})}), Value(0.3), TX(1558), Value(0.3), Value(3.0)}; invoke(t218592, NM(168), SITE(136477), t218593, uint32_t(5)); }); });
(void)({ const Value t218594 = D9_88592; ({ const Value t218595[] = {({ const Value t218596 = D9_88592; ({ const Value t218597[] = {add(b_88593, x_88595), add(h4_88594, y_88596), Value(2.0)}; invoke(t218596, NM(40), SITE(136478), t218597, uint32_t(3)); }); }), TX(1415), Value(1.0), Value(6.0)}; invoke(t218594, NM(166), SITE(136479), t218595, uint32_t(4)); }); });
(void)({ const Value t218598 = D9_88592; ({ const Value t218599[] = {({ const Value t218600 = D9_88592; ({ const Value t218601[] = {add(b_88593, x_88595), add(h4_88594, y_88596), Value(2.0)}; invoke(t218600, NM(40), SITE(136480), t218601, uint32_t(3)); }); }), Value(0.3), TX(2503), Value(0.7), Value(6.0)}; invoke(t218598, NM(313), SITE(136481), t218599, uint32_t(5)); }); });
return undefined;
}
// door 132044
Value w15200(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88790 = c[0]; 
(void)({ const Value t219894 = D9_88790; ({ const Value t219895[] = {TX(13451), Value(0.9), TX(1414), Value(0.95)}; invoke(t219894, NM(168), SITE(137092), t219895, uint32_t(4)); }); });
(void)({ const Value t219896 = D9_88790; ({ const Value t219897[] = {TX(13452), Value(0.3), TX(1415), Value(0.7)}; invoke(t219896, NM(168), SITE(137093), t219897, uint32_t(4)); }); });
(void)({ const Value t219898 = D9_88790; ({ const Value t219899[] = {TX(13453), Value(0.8), TX(1414), Value(0.9)}; invoke(t219898, NM(168), SITE(137094), t219899, uint32_t(4)); }); });
(void)({ const Value t219900 = D9_88790; ({ const Value t219901[] = {TX(13454), Value(0.3), TX(1415), Value(0.7)}; invoke(t219900, NM(168), SITE(137095), t219901, uint32_t(4)); }); });
(void)({ const Value t219902 = D9_88790; ({ const Value t219903[] = {({ const Value t219904 = D9_88790; ({ const Value t219905[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t219904, NM(40), SITE(137096), t219905, uint32_t(3)); }); }), TX(1414), Value(1.0), Value(1.0)}; invoke(t219902, NM(166), SITE(137097), t219903, uint32_t(4)); }); });
(void)({ const Value t219906 = D9_88790; ({ const Value t219907[] = {TX(13455), Value(1.4), TX(1414), Value(1.0), Value(3.0)}; invoke(t219906, NM(168), SITE(137098), t219907, uint32_t(5)); }); });
(void)({ const Value t219908 = D9_88790; ({ const Value t219909[] = {TX(13456), Value(0.35), TX(1558), Value(0.5), Value(3.0)}; invoke(t219908, NM(168), SITE(137099), t219909, uint32_t(5)); }); });
(void)({ const Value t219910[] = {D9_88790, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(1414)}; call(G.crank4_3968, undefined, t219910, uint32_t(6)); });
(void)({ const Value t219911 = D9_88790; ({ const Value t219912[] = {TX(13457), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t219911, NM(166), SITE(137100), t219912, uint32_t(4)); }); });
(void)({ const Value t219913 = D9_88790; ({ const Value t219914[] = {TX(13458), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t219913, NM(168), SITE(137101), t219914, uint32_t(5)); }); });
return undefined;
}
// door 132067
Value w15201(const Call& c) { (void)c;     Value D9_88791 = c[0]; 
(void)({ const Value t219915 = D9_88791; ({ const Value t219916[] = {TX(13459), Value(0.4), TX(1415), Value(0.6)}; invoke(t219915, NM(168), SITE(137102), t219916, uint32_t(4)); }); });
Value I2_88792 = TX(13460);
(void)({ const Value t219917 = D9_88791; ({ const Value t219918[] = {I2_88792, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t219917, NM(166), SITE(137103), t219918, uint32_t(2)); }); });
(void)({ const Value t219919 = D9_88791; ({ const Value t219920[] = {I2_88792, listed({listed({Value(0.0), TX(1415), Value(0.28)}), listed({Value(1.0), TX(1558), Value(0.05)})})}; invoke(t219919, NM(201), SITE(137104), t219920, uint32_t(2)); }); });
(void)({ const Value t219921 = D9_88791; ({ const Value t219922[] = {I2_88792, Value(0.4), TX(1415), Value(0.7)}; invoke(t219921, NM(313), SITE(137105), t219922, uint32_t(4)); }); });
(void)({ const Value t219923 = D9_88791; ({ const Value t219924[] = {({ const Value t219925 = D9_88791; ({ const Value t219926[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t219925, NM(212), SITE(137106), t219926, uint32_t(5)); }); }), TX(1415)}; invoke(t219923, NM(166), SITE(137107), t219924, uint32_t(2)); }); });
(void)({ const Value t219927 = D9_88791; ({ const Value t219928[] = {({ const Value t219929 = D9_88791; ({ const Value t219930[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t219929, NM(212), SITE(137108), t219930, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t219927, NM(166), SITE(137109), t219928, uint32_t(4)); }); });
(void)({ const Value t219931 = D9_88791; ({ const Value t219932[] = {TX(13461), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t219931, NM(166), SITE(137110), t219932, uint32_t(4)); }); });
Value W8_88793 = TX(13462);
(void)({ const Value t219933 = D9_88791; ({ const Value t219934[] = {W8_88793, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t219933, NM(166), SITE(137111), t219934, uint32_t(4)); }); });
for (Walk t219935(listed({Value(18.0), Value(24.0), Value(30.0)})); t219935.next();) { Value x_88794 = t219935.now();
(void)({ const Value t219936 = D9_88791; ({ const Value t219937[] = {({ const Value t219938 = D9_88791; ({ const Value t219939[] = {Value((num(x_88794) - 2.0)), Value(24.7), add(x_88794, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t219938, NM(212), SITE(137112), t219939, uint32_t(5)); }); }), TX(1415), Value(0.9), Value(5.4)}; invoke(t219936, NM(166), SITE(137113), t219937, uint32_t(4)); }); });
}
(void)({ const Value t219940 = D9_88791; ({ const Value t219941[] = {({ const Value t219942 = D9_88791; ({ const Value t219943[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t219942, NM(40), SITE(137114), t219943, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t219940, NM(166), SITE(137115), t219941, uint32_t(2)); }); });
(void)({ const Value t219944 = D9_88791; ({ const Value t219945[] = {({ const Value t219946 = D9_88791; ({ const Value t219947[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t219946, NM(40), SITE(137116), t219947, uint32_t(3)); }); }), Value(0.4), TX(2503), Value(0.4)}; invoke(t219944, NM(313), SITE(137117), t219945, uint32_t(4)); }); });
{ double k_88795 = (-3.0);
for (; (k_88795 < 4.0); (k_88795 = (k_88795 + 1.0))) {
(void)({ const Value t219949 = D9_88791; ({ const Value t219950[] = {listed({listed({Value(4.0), Value((39.0 + (k_88795 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_88795 * 1.5)))})}), Value(0.3), TX(2503), Value(0.3)}; invoke(t219949, NM(168), SITE(137118), t219950, uint32_t(4)); }); });
} }
return undefined;
}
// function 132817
Value w15265(const Call& c) { (void)c;   const Value lamp8_89059 = c.fn->held_()[0]; const Value q2_89052 = c.fn->held_()[1];  Value v_89063 = c[0]; Value i_89064 = c[1]; 
return Value(Jmax(num(v_89063), ({ double t220938 = ({ Value t220937 = element(lamp8_89059, i_89064); (num(t220937) * num(({ const Value t220936 = get(q2_89052, NM(189), SITE(137879)); truthy(t220936) ? t220936 : Value(0.0); }))); }); (t220938 + (num(v_89063) * 0.4)); })));
}
// gap 133502
Value w15325(const Call& c) { Globals& G = *now_; (void)c;     Value o_89304 = c[0]; Value u_89305 = c[1]; 
double s2_89306 = (0.5 + ({ double t221313 = (0.5 * std::cos((num(u_89305) * 2.4))); (t221313 * (less(u_89305, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t221314[] = {o_89304, Value(G.STAND2_4045), Value((-2.0)), Value(0.0), TX(13525), TX(13525)}; call(G.pose2_4061, undefined, t221314, uint32_t(6)); });
(void)({ const double t221315 = 0.3; put(o_89304, Value(9.0), Value(t221315)); t221315; });
(void)({ const double t221316 = 0.32; put(o_89304, Value(11.0), Value(t221316)); t221316; });
(void)({ const double t221318 = (-num(({ const Value t221317[] = {Value(0.05), Value(0.18), Value(s2_89306)}; call(G.mix13_4027, undefined, t221317, uint32_t(3)); }))); put(o_89304, Value(13.0), Value(t221318)); t221318; });
return undefined;
}
// front 135737
Value w15463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90217 = c[0]; Value v_90218 = c[1]; 
if ((!truthy(get(self, NM(401), SITE(140650))) || !truthy(get(self, NM(3037), SITE(140651))))) {
return undefined;
}
Value k_90219 = get(v_90218, NM(117), SITE(140652)); Value y_90220 = get(v_90218, NM(33), SITE(140653)); Value K_90221 = get(self, NM(970), SITE(140654));
(void)({ const Value t224380 = x_90217; invoke(t224380, NM(54), SITE(140655), nullptr, uint32_t(0)); });
(void)({ const Value t224381 = TX(72); set(x_90217, NM(138), t224381, SITE(140656)); t224381; });
if (less(get(self, NM(1188), SITE(140657)), Value(0.02), 1)) {
(void)({ const Value t224382 = self; ({ const Value t224383[] = {x_90217, v_90218}; invoke(t224382, NM(3362), SITE(140658), t224383, uint32_t(2)); }); });
}
(void)({ const Value t224384 = self; ({ const Value t224385[] = {x_90217, v_90218, Value(1.0)}; invoke(t224384, NM(2828), SITE(140659), t224385, uint32_t(3)); }); });
{ double i_90222 = 0.0;
for (; ({ double t224387 = i_90222; less(Value(t224387), lengthOf(get(self, NM(111), SITE(140660)), SITE(140661)), 0); }); (i_90222 = (i_90222 + 1.0))) {
if (truthy(({ const Value t224392 = get(({ Value t224388 = get(self, NM(111), SITE(140662)); element(t224388, i_90222); }), NM(2501), SITE(140663)); !truthy(t224392) ? t224392 : ({ const Value t224389 = self; ({ const Value t224390[] = {({ Value t224391 = get(self, NM(111), SITE(140664)); element(t224391, i_90222); })}; invoke(t224389, NM(3363), SITE(140665), t224390, uint32_t(1)); }); }); }))) {
(void)({ const Value t224393 = self; ({ const Value t224394[] = {x_90217, v_90218, ({ Value t224395 = get(self, NM(111), SITE(140666)); element(t224395, i_90222); })}; invoke(t224393, NM(833), SITE(140667), t224394, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t224396 = less(get(self, NM(3304), SITE(140668)), Value(0.02), 1); !t224396 ? Value(t224396) : get(self, NM(832), SITE(140669)); }))) {
(void)({ const Value t224397 = self; ({ const Value t224398[] = {x_90217, ({ const Value t224399 = v_90218; ({ const Value t224400[] = {get(self, NM(304), SITE(140670))}; invoke(t224399, NM(90), SITE(140671), t224400, uint32_t(1)); }); }), y_90220, k_90219}; invoke(t224397, NM(3364), SITE(140672), t224398, uint32_t(4)); }); });
}
{ double i_90223 = 0.0;
for (; ({ double t224402 = i_90223; less(Value(t224402), lengthOf(get(self, NM(111), SITE(140673)), SITE(140674)), 0); }); (i_90223 = (i_90223 + 1.0))) {
if (truthy(({ const Value t224407 = get(({ Value t224403 = get(self, NM(111), SITE(140675)); element(t224403, i_90223); }), NM(2501), SITE(140676)); !truthy(t224407) ? t224407 : Value(!truthy(({ const Value t224404 = self; ({ const Value t224405[] = {({ Value t224406 = get(self, NM(111), SITE(140677)); element(t224406, i_90223); })}; invoke(t224404, NM(3363), SITE(140678), t224405, uint32_t(1)); }); }))); }))) {
(void)({ const Value t224408 = self; ({ const Value t224409[] = {x_90217, v_90218, ({ Value t224410 = get(self, NM(111), SITE(140679)); element(t224410, i_90223); })}; invoke(t224408, NM(833), SITE(140680), t224409, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t224411 = get(self, NM(2187), SITE(140681)); !truthy(t224411) ? t224411 : get(self, NM(1389), SITE(140682)); }))) {
{
const Value t224412 = listOf(get(self, NM(1389), SITE(140683))); Value a2_90224 = element(t224412, 0.0); Value b_90225 = element(t224412, 1.0); Value c2_90226 = element(t224412, 2.0); Value d_90227 = element(t224412, 3.0); Value X_90228 = ({ const Value t224413 = v_90218; ({ const Value t224414[] = {a2_90224}; invoke(t224413, NM(90), SITE(140684), t224414, uint32_t(1)); }); }); double Y_90229 = (num(y_90220) - (num(b_90225) * num(k_90219))); Value U2_90230 = ({ const Value t224415 = v_90218; ({ const Value t224416[] = {c2_90226}; invoke(t224415, NM(90), SITE(140685), t224416, uint32_t(1)); }); }); double W8_90231 = (num(y_90220) - (num(d_90227) * num(k_90219))); double w_90232 = (0.2 * num(k_90219)); Value G15_90233 = ({ const Value t224417 = x_90217; ({ const Value t224418[] = {X_90228, Value(Y_90229), U2_90230, Value(W8_90231)}; invoke(t224417, NM(233), SITE(140686), t224418, uint32_t(4)); }); });
(void)({ const Value t224419 = G15_90233; ({ const Value t224420[] = {Value(0.0), TX(13568)}; invoke(t224419, NM(234), SITE(140687), t224420, uint32_t(2)); }); });
(void)({ const Value t224421 = G15_90233; ({ const Value t224422[] = {Value(1.0), TX(13569)}; invoke(t224421, NM(234), SITE(140688), t224422, uint32_t(2)); }); });
(void)({ const Value t224423 = G15_90233; set(x_90217, NM(49), t224423, SITE(140689)); t224423; });
(void)({ const Value t224424 = x_90217; invoke(t224424, NM(141), SITE(140690), nullptr, uint32_t(0)); });
(void)({ const Value t224425 = x_90217; ({ const Value t224426[] = {X_90228, Value((Y_90229 - (0.02 * num(k_90219))))}; invoke(t224425, NM(148), SITE(140691), t224426, uint32_t(2)); }); });
(void)({ const Value t224427 = x_90217; ({ const Value t224428[] = {U2_90230, Value((W8_90231 - w_90232))}; invoke(t224427, NM(147), SITE(140692), t224428, uint32_t(2)); }); });
(void)({ const Value t224429 = x_90217; ({ const Value t224430[] = {U2_90230, Value((W8_90231 + w_90232))}; invoke(t224429, NM(147), SITE(140693), t224430, uint32_t(2)); }); });
(void)({ const Value t224431 = x_90217; ({ const Value t224432[] = {X_90228, Value((Y_90229 + (0.02 * num(k_90219))))}; invoke(t224431, NM(147), SITE(140694), t224432, uint32_t(2)); }); });
(void)({ const Value t224433 = x_90217; invoke(t224433, NM(146), SITE(140695), nullptr, uint32_t(0)); });
(void)({ const Value t224434 = x_90217; invoke(t224434, NM(143), SITE(140696), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t224435 = self; ({ const Value t224436[] = {x_90217, v_90218}; invoke(t224435, NM(185), SITE(140697), t224436, uint32_t(2)); }); });
(void)({ const Value t224437 = self; ({ const Value t224438[] = {x_90217, v_90218}; invoke(t224437, NM(3218), SITE(140698), t224438, uint32_t(2)); }); });
(void)({ const Value t224439 = x_90217; invoke(t224439, NM(61), SITE(140699), nullptr, uint32_t(0)); });
return undefined;
}
// function 137318
Value w15612(const Call& c) { Globals& G = *now_; (void)c;   const Value id_91117 = c.fn->held_()[0];  Value k_91118 = c[0]; 
return ({ const Value t226797[] = {id_91117, k_91118}; call(G.mine3_4145, undefined, t226797, uint32_t(2)); });
}
// rename 137348
Value w15624(const Call& c) { (void)c; Value self = c.self;    Value name_91134 = c[0]; 
Value n3_91135 = ({ const Value t226847 = ({ const Value t226846 = ({ const Value t226845 = name_91134; truthy(t226845) ? t226845 : TX(26); }); invoke(t226846, NM(1038), SITE(143025), nullptr, uint32_t(0)); }); ({ const Value t226848[] = {Value(0.0), Value(18.0)}; invoke(t226847, NM(197), SITE(143026), t226848, uint32_t(2)); }); });
if (truthy(n3_91135)) {
{
(void)({ const Value t226849 = n3_91135; set(get(self, NM(921), SITE(143027)), NM(18), t226849, SITE(143028)); t226849; });
(void)({ const Value t226850 = self; invoke(t226850, NM(54), SITE(143029), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(921), SITE(143030)), NM(18), SITE(143031));
}
// function 137617
Value w15658(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_91207 = c.fn->held_()[0]; const Value i_91205 = c.fn->held_()[1];  Value c3_91220 = c[0]; 
Value b2_91221 = ({ const Value t227185[] = {get(c3_91220, NM(92), SITE(143376))}; call(best2_91207, undefined, t227185, uint32_t(1)); });
return glue({TX(13699), get(c3_91220, NM(92), SITE(143377)), TX(4686), (equal(get(c3_91220, NM(92), SITE(143378)), i_91205) ? TX(2400) : TX(26)), TX(13700), ({ const Value t227186[] = {({ const Value t227187[] = {c3_91220}; call(G.called_4156, undefined, t227187, uint32_t(1)); })}; call(G.h_4157, undefined, t227186, uint32_t(1)); }), TX(13701), ({ ({ const Value t227188 = G.U_107; ({ const Value t227189[] = {null, c3_91220}; invoke(t227188, NM(162), SITE(143379), t227189, uint32_t(2)); }); }); (({ const Value t227190 = G.U_107; ({ const Value t227191[] = {TX(4596), get(c3_91220, NM(1800), SITE(143380))}; invoke(t227190, NM(64), SITE(143381), t227191, uint32_t(2)); }); })); }), TX(13702), (less(get(get(c3_91220, NM(1151), SITE(143387)), NM(500), SITE(143388)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_91220, NM(1151), SITE(143382)), NM(500), SITE(143383))) * 1000.0))), TX(13703)) : add(({ const Value t227192 = get(get(c3_91220, NM(1151), SITE(143384)), NM(500), SITE(143385)); ({ const Value t227193[] = {Value(1.0)}; invoke(t227192, NM(157), SITE(143386), t227193, uint32_t(1)); }); }), TX(2481))), TX(13704), (truthy(b2_91221) ? add(TX(13705), ({ const Value t227194 = get(b2_91221, NM(2002), SITE(143389)); ({ const Value t227195[] = {Value(2.0)}; invoke(t227194, NM(157), SITE(143390), t227195, uint32_t(1)); }); })) : add(TX(13706), ({ const Value t227197 = get(({ Value t227196 = get(c3_91220, NM(1321), SITE(143391)); element(t227196, get(get(get(self, NM(3402), SITE(143392)), NM(3421), SITE(143393)), NM(1321), SITE(143394))); }), NM(1807), SITE(143395)); ({ const Value t227198[] = {Value(2.0)}; invoke(t227197, NM(157), SITE(143396), t227198, uint32_t(1)); }); }))), TX(13707)});
}
// function 137784
Value w15683(const Call& c) { Globals& G = *now_; (void)c;   const Value o_91282 = c.fn->held_()[0]; const Value s2_91280 = c.fn->held_()[1];  Value r_91293 = c[0]; Value g_91294 = c[1]; 
return ({ const Value t227401[] = {add(TX(1347), g_91294), glue({({ const Value t227402 = G.U_107; ({ const Value t227403[] = {Value(((((num(get(s2_91280, NM(1811), SITE(143635))) * M_PI) / 30.0) / num(r_91293)) * 3.6))}; invoke(t227402, NM(150), SITE(143636), t227403, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(143637))})}; call(o_91282, undefined, t227401, uint32_t(2)); });
}
// function 138490
Value w15732(const Call& c) { Globals& G = *now_; (void)c;     Value v_91412 = c[0]; 
return ({ const Value t227995 = get(v_91412, NM(194), SITE(144185)); !truthy(t227995) ? t227995 : Value(!truthy(({ const Value t227993 = G.SAD_4186; ({ const Value t227994[] = {get(v_91412, NM(2042), SITE(144186))}; invoke(t227993, NM(10), SITE(144187), t227994, uint32_t(1)); }); }))); });
}
// function 139175
Value w15898(const Call& c) { Globals& G = *now_; (void)c;     Value e_91766 = c[0]; 
return Value(({ double t229648 = ({ double t229645 = ({ Value t229643 = ({ const Value t229641[] = {e_91766, TX(13809), TX(1888), TX(7714), TX(13810), TX(13816)}; call(G.at12_4200, undefined, t229641, uint32_t(6)); }); (num(t229643) * (truthy(({ const Value t229642 = get(e_91766, NM(1310), SITE(145479)); truthy(t229642) ? t229642 : Value(less(get(e_91766, NM(83), SITE(145480)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t229645 * num(({ Value t229644 = get(e_91766, NM(300), SITE(145481)); add(t229644, Value((0.9 * num(get(e_91766, NM(3535), SITE(145482)))))); }))); }); (t229648 * num((equal(get(e_91766, NM(355), SITE(145484)), TX(13810)) ? Value(1.0) : ({ const Value t229646 = e_91766; ({ const Value t229647[] = {Value(270.0), Value(95.0)}; invoke(t229646, NM(374), SITE(145483), t229647, uint32_t(2)); }); })))); }));
}
// function 139439
Value w16094(const Call& c) { (void)c;     Value e_91970 = c[0]; 
return Value((({ Value t230908 = ({ const Value t230904 = e_91970; ({ const Value t230905[] = {TX(79), TX(1888)}; invoke(t230904, NM(6), SITE(146086), t230905, uint32_t(2)); }); }); (num(t230908) * num(({ const Value t230906 = e_91970; ({ const Value t230907[] = {Value(2.0), Value(8.0)}; invoke(t230906, NM(357), SITE(146087), t230907, uint32_t(2)); }); }))); }) * 0.8));
}
// function 139493
Value w16144(const Call& c) { (void)c;     Value e_92020 = c[0]; 
return Value(({ double t231232 = ({ Value t231229 = ({ const Value t231225 = e_92020; ({ const Value t231226[] = {TX(2032), TX(40), TX(13804)}; invoke(t231225, NM(6), SITE(146270), t231226, uint32_t(3)); }); }); (num(t231229) * num(({ const Value t231227 = e_92020; ({ const Value t231228[] = {Value((-3.0)), Value(2.0)}; invoke(t231227, NM(357), SITE(146271), t231228, uint32_t(2)); }); }))); }); (t231232 * num(add(Value(0.3), ({ const Value t231230 = e_92020; ({ const Value t231231[] = {Value(35.0), Value(230.0)}; invoke(t231230, NM(374), SITE(146272), t231231, uint32_t(2)); }); })))); }));
}
// function 139506
Value w16164(const Call& c) { (void)c;     Value e_92040 = c[0]; 
return Value(({ double t231391 = ({ Value t231388 = ({ const Value t231384 = e_92040; ({ const Value t231385[] = {Value(2.0), Value(10.0)}; invoke(t231384, NM(357), SITE(146356), t231385, uint32_t(2)); }); }); (num(t231388) * num(({ const Value t231386 = e_92040; ({ const Value t231387[] = {TX(7879)}; invoke(t231386, NM(6), SITE(146357), t231387, uint32_t(1)); }); }))); }); (t231391 * num(({ const Value t231389 = e_92040; ({ const Value t231390[] = {Value(38.0)}; invoke(t231389, NM(24), SITE(146358), t231390, uint32_t(1)); }); }))); }));
}
// near 139608
Value w16188(const Call& c) { (void)c;   const Value S37_92075 = c.fn->held_()[0];  Value r_92090 = c[0]; 
return Value((truthy(({ const Value t231648 = S37_92075; ({ const Value t231649[] = {r_92090}; invoke(t231648, NM(426), SITE(146545), t231649, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 139795
Value w16213(const Call& c) { (void)c;   const Value r_92172 = c.fn->held_()[0];  Value k2_92187 = c[0]; 
return Value((!truthy(get(r_92172, NM(891), SITE(146992))) || ({ Value t232100 = ({ const Value t232098 = k2_92187; ({ const Value t232099[] = {regex(TX(13851), ""), TX(26)}; invoke(t232098, NM(1516), SITE(146993), t232099, uint32_t(2)); }); }); equal(t232100, get(r_92172, NM(891), SITE(146994))); })));
}
// function 140372
Value w16283(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_92455 = c.fn->held_()[0]; const Value what_92449 = c.fn->held_()[1];  Value k2_92461 = c[0]; 
return Value((less(lengthOf(all6_92455, SITE(147872)), Value(2.0), 0) || !equal(k2_92461, ({ Value t233041; t233041 = ({ const Value t233042 = get(self, NM(1844), SITE(147873)); if (t233042.none()) goto L233040; element(t233042, what_92449); }); L233040: t233041; }))));
}
// stop 141138
Value w16354(const Call& c) { (void)c;   const Value S37_92755 = c.fn->held_()[0];  Value t_92763 = c[0]; 
return ({ const Value t234163 = S37_92755; ({ const Value t234164[] = {Value(function(w16355, "", 1, {t_92763}, 2))}; invoke(t234163, NM(12), SITE(148989), t234164, uint32_t(1)); }); });
}
// place_ 143185
Value w16567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t237076 = ({ Value t237075 = G.SITES_3152; element(t237075, get(self, NM(1), SITE(151458))); }); truthy(t237076) ? t237076 : get(G.SITES_3152, NM(426), SITE(151459)); });
}
// blinking 144901
Value w16757(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_94634 = get(self, NM(864), SITE(153966));
return ({ const bool t239590 = !!truthy(D9_94634); !t239590 ? Value(t239590) : ({ const Value t239589 = ({ const Value t239587 = ({ const Value t239582 = get(D9_94634, NM(341), SITE(153967)); !truthy(t239582) ? t239582 : Value(!truthy(get(D9_94634, NM(410), SITE(153968)))); }); !truthy(t239587) ? t239587 : Value((equal(get(get(self, NM(420), SITE(153969)), NM(499), SITE(153970)), TX(198)) || (equal(({ Value t239584; t239584 = ({ const Value t239585 = get(self, NM(846), SITE(153971)); if (t239585.none()) goto L239583; get(t239585, NM(117), SITE(153972)); }); L239583: t239584; }), TX(2400)) && (({ Value t239586 = get(self, NM(105), SITE(153973)); (num(t239586) - num(get(get(self, NM(846), SITE(153974)), NM(104), SITE(153975)))); }) < 2.28)))); }); truthy(t239589) ? t239589 : ({ const Value t239588 = get(D9_94634, NM(410), SITE(153976)); !truthy(t239588) ? t239588 : Value((std::fabs(num(get(D9_94634, NM(835), SITE(153977)))) < 13.0)); }); }); });
}
// reset 145270
Value w16802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t240183 = null; set(self, NM(528), t240183, SITE(154724)); t240183; });
(void)({ const double t240184 = 0.0; set(self, NM(906), Value(t240184), SITE(154725)); t240184; });
(void)({ const double t240185 = 0.0; set(self, NM(150), Value(t240185), SITE(154726)); t240185; });
(void)({ const double t240186 = 0.0; set(self, NM(104), Value(t240186), SITE(154727)); t240186; });
(void)({ const Value t240187 = null; set(self, NM(3247), t240187, SITE(154728)); t240187; });
return undefined;
}
// none 146897
Value w17008(const Call& c) { (void)c;      
return TX(14634);
}
// tease 147208
Value w17084(const Call& c) { (void)c;      
return TX(14983);
}
// row5 147602
Value w17161(const Call& c) { (void)c;     Value good_95348 = c[0]; Value tired2_95349 = c[1]; Value eng_95350 = c[2]; Value box10_95351 = c[3]; Value clu_95352 = c[4]; Value tur_95353 = c[5]; Value tyre2_95354 = c[6]; Value tier2_95355 = c[7]; Value year_95356 = c[8]; Value kind3_95357 = c[9]; Value own8_95358 = c[10]; Value wear3_95359 = c[11]; Value fd_95360 = c[12]; Value gain2_95361 = c[13]; 
return made(SHAPE(2367), {good_95348, tired2_95349, eng_95350, box10_95351, clu_95352, tur_95353, tyre2_95354, tier2_95355, year_95356, kind3_95357, own8_95358, wear3_95359, fd_95360, gain2_95361});
}
// stamp2 147933
Value w17224(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95479 = c[0]; 
return ({ double t241329 = ({ double t241328 = (num(get(s2_95479, NM(374), SITE(155848))) - 1.0); (t241328 * G.WEEKS_4395); }); add(Value(t241329), get(s2_95479, NM(1849), SITE(155849))); });
}
// function 148056
Value w17261(const Call& c) { (void)c;   const Value s2_95538 = c.fn->held_()[0]; const Value car3_95539 = c.fn->held_()[1]; const Value x_95540 = c.fn->held_()[2];  Value h4_95543 = c[0]; 
return f4868(s2_95538, car3_95539, get(x_95540, NM(166), SITE(155930)), h4_95543);
}
// function 148695
Value w17397(const Call& c) { (void)c;   const Value id_95714 = c.fn->held_()[0];  Value x_95718 = c[0]; 
return Value(({ Value t241883 = get(x_95718, NM(1), SITE(156270)); equal(t241883, Value(num(id_95714))); }));
}
// part 148889
Value w17414(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95787 = c[0]; Value id_95788 = c[1]; Value k_95789 = c[2]; 
(void)({ const Value t242178[] = {s2_95787}; call(G.free2_4568, undefined, t242178, uint32_t(1)); });
(void)({ const Value t242179[] = {Value(!truthy(({ Value t242181; t242181 = ({ const Value t242183 = ({ const Value t242182[] = {s2_95787, id_95788}; call(G.own7_4503, undefined, t242182, uint32_t(2)); }); if (t242183.none()) goto L242180; get(t242183, NM(1878), SITE(156476)); }); L242180: t242181; }))), TX(15247)}; call(G.need2_4567, undefined, t242179, uint32_t(2)); });
Value c2_95790 = ({ const Value t242184[] = {s2_95787, id_95788}; call(G.own7_4503, undefined, t242184, uint32_t(2)); }); Value p_95791 = ({ const Value t242185 = element(G.PARTS2_4572, k_95789); ({ const Value t242186[] = {({ Value t242188; t242188 = ({ const Value t242189 = c2_95790; if (t242189.none()) goto L242187; get(t242189, NM(92), SITE(156477)); }); L242187: t242188; })}; invoke(t242185, NM(457), SITE(156478), t242186, uint32_t(1)); }); });
(void)({ const Value t242190[] = {({ const Value t242194 = ({ const Value t242191 = c2_95790; !truthy(t242191) ? t242191 : Value(!truthy(element(get(c2_95790, NM(511), SITE(156479)), k_95789))); }); !truthy(t242194) ? t242194 : ({ const Value t242192 = element(G.PARTS2_4572, k_95789); ({ const Value t242193[] = {get(c2_95790, NM(92), SITE(156480))}; invoke(t242192, NM(2653), SITE(156481), t242193, uint32_t(1)); }); }); }), TX(15233)}; call(G.need2_4567, undefined, t242190, uint32_t(2)); });
(void)({ const Value t242195[] = {s2_95787, p_95791}; call(G.cash_4570, undefined, t242195, uint32_t(2)); });
(void)f4791(s2_95787, Value((-num(p_95791))), TX(2822));
(void)({ const double t242196 = 1.0; put(get(c2_95790, NM(511), SITE(156482)), k_95789, Value(t242196)); t242196; });
if (equal(k_95789, TX(4373))) {
(void)({ const double t242197 = 5.0; set(c2_95790, NM(656), Value(t242197), SITE(156483)); t242197; });
}
return undefined;
}
// loan 148959
Value w17421(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95820 = c[0]; Value v_95821 = c[1]; 
(void)({ const Value t242306[] = {s2_95820}; call(G.free2_4568, undefined, t242306, uint32_t(1)); });
(void)(v_95821 = Value(num(v_95821)));
(void)({ const Value t242307[] = {Value(!truthy(get(s2_95820, NM(1910), SITE(156531)))), TX(15259)}; call(G.need2_4567, undefined, t242307, uint32_t(2)); });
(void)({ const Value t242308[] = {Value((!truthy(get(get(s2_95820, NM(1875), SITE(156532)), NM(3764), SITE(156533))) || ({ Value t242310 = get(get(s2_95820, NM(1875), SITE(156534)), NM(3764), SITE(156535)); less(t242310, ({ const Value t242309[] = {s2_95820}; call(G.stamp2_4502, undefined, t242309, uint32_t(1)); }), 2); }))), TX(15260)}; call(G.need2_4567, undefined, t242308, uint32_t(2)); });
(void)({ const Value t242311[] = {({ const Value t242313 = ({ const Value t242312[] = {s2_95820}; call(G.loanSizes_4580, undefined, t242312, uint32_t(1)); }); ({ const Value t242314[] = {v_95821}; invoke(t242313, NM(249), SITE(156536), t242314, uint32_t(1)); }); }), TX(15261)}; call(G.need2_4567, undefined, t242311, uint32_t(2)); });
(void)({ const Value t242315 = made(SHAPE(738), {Value(Jround((num(v_95821) * 1.12))), v_95821}); set(s2_95820, NM(1910), t242315, SITE(156537)); t242315; });
(void)f4791(s2_95820, v_95821, TX(2926));
(void)({ const Value t242316[] = {s2_95820, glue({TX(15262), ({ const Value t242317[] = {v_95821}; call(G.money_4401, undefined, t242317, uint32_t(1)); }), TX(15263)})}; call(G.note_4468, undefined, t242316, uint32_t(2)); });
return undefined;
}
// function 150450
Value w17529(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_96051 = c.fn->held_()[0]; const Value s2_96052 = c.fn->held_()[1];  Value v_96054 = c[0]; 
return ({ const Value t243075[] = {(truthy(get(q2_96051, NM(892), SITE(157244))) ? v_96054 : ({ const Value t243076[] = {s2_96052, v_96054}; call(G.pays_4619, undefined, t243076, uint32_t(2)); }))}; call(G.money_4401, undefined, t243075, uint32_t(1)); });
}
// function 150466
Value w17545(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96055 = c.fn->held_()[0];  Value c2_96082 = c[0]; 
return Value(((equal(({ Value t243209; t243209 = ({ const Value t243210 = get(c2_96082, NM(1864), SITE(157413)); if (t243210.none()) goto L243208; get(t243210, NM(149), SITE(157414)); }); L243208: t243209; }), TX(2641)) && !truthy(get(get(c2_96082, NM(1864), SITE(157415)), NM(37), SITE(157416)))) && ({ Value t243212 = get(c2_96082, NM(906), SITE(157417)); less(t243212, ({ const Value t243211[] = {s2_96055}; call(G.stamp2_4502, undefined, t243211, uint32_t(1)); }), 2); })));
}
// function 150684
Value w17682(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t244334 = self; invoke(t244334, NM(2364), SITE(158547), nullptr, uint32_t(0)); });
}
// rival 150934
Value w17718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t244685 = get(self, NM(3402), SITE(159029)); needObject(t244685); Value S37_96440 = get(t244685, NM(575), SITE(159030)); Value cars6_96441 = get(t244685, NM(1376), SITE(159031)); Value track3_96442 = get(t244685, NM(1416), SITE(159032)); Value describe2_96443 = get(t244685, NM(3427), SITE(159033)); Value run9_96444 = get(get(S37_96440, NM(2253), SITE(159034)), NM(311), SITE(159035)); Value t_96445 = ({ Value t244687; t244687 = ({ const Value t244688 = run9_96444; if (t244688.none()) goto L244686; get(t244688, NM(1933), SITE(159036)); }); L244686: t244687; });
if (!truthy(t_96445)) {
return null;
}
Value c2_96446 = element(cars6_96441, get(t_96445, NM(92), SITE(159037))); Value tr_96447 = ({ const Value t244689[] = {get(t_96445, NM(92), SITE(159038))}; call(track3_96442, undefined, t244689, uint32_t(1)); }); Value car3_96448 = ({ Obj* t244690 = object(1); copyInto(t244690, ({ const Value t244691[] = {get(t_96445, NM(92), SITE(159039)), TX(15)}; call(describe2_96443, undefined, t244691, uint32_t(2)); })); Value{t244690}; }); Value g_96449 = f4583(get(c2_96446, NM(964), SITE(159040)), MISSING); Value end_96450 = ({ Value t244692 = get(tr_96447, NM(1677), SITE(159041)); add(t244692, get(tr_96447, NM(1809), SITE(159042))); }); Value go4_96451 = ({ const Value t244693 = g_96449; ({ const Value t244694[] = {Value(function(w17719, "", 1, {}, 2))}; invoke(t244693, NM(480), SITE(159043), t244694, uint32_t(1)); }); }); double t0_96452 = (less(go4_96451, Value(0.0), 1) ? ((num(go4_96451) - ({ double t244696 = (num(element(g_96449, go4_96451)) - 0.305); (t244696 / Jmax(0.000001, ({ Value t244695 = element(g_96449, go4_96451); (num(t244695) - num(element(g_96449, (num(go4_96451) - 1.0)))); }))); })) / 10.0) : 0.0); double base9_96453 = (num(({ const Value t244697[] = {g_96449, get(tr_96447, NM(1677), SITE(159044))}; call(G.crossing_4175, undefined, t244697, uint32_t(2)); })) - t0_96452); Value et_96454 = ({ const Value t244699 = ({ const Value t244698 = get(t_96445, NM(2002), SITE(159045)); !t244698.none() ? t244698 : get(t_96445, NM(2004), SITE(159046)); }); !t244699.none() ? t244699 : Value(base9_96453); }); double k_96455 = (base9_96453 / num(et_96454)); Value pos_96456 = Value(array());
{ double n3_96463 = 0.0;
for (; (n3_96463 < 1800.0); (n3_96463 = (n3_96463 + 1.0))) {
{
Value p_96464 = ({ const Value t244701[] = {g_96449, Value((Jmax(0.0, (t0_96452 + (({ double t244702 = (n3_96463 / 10.0); (t244702 - num(get(t_96445, NM(1450), SITE(159047)))); }) * k_96455))) * 10.0))}; call(G.along2_4173, undefined, t244701, uint32_t(2)); });
(void)({ const Value t244703 = pos_96456; ({ const Value t244704[] = {p_96464}; invoke(t244703, NM(5), SITE(159048), t244704, uint32_t(1)); }); });
if (less(p_96464, (looseEqual(get(t_96445, NM(2002), SITE(159051)), null) ? Value((num(get(tr_96447, NM(1677), SITE(159049))) * 0.4)) : get(tr_96447, NM(1677), SITE(159050))), 3)) {
break;
}
}
} }
Value all6_96457 = (looseEqual(get(t_96445, NM(2002), SITE(159054)), null) ? f4588(pos_96456, Value((num(get(tr_96447, NM(1677), SITE(159052))) * 0.4)), end_96450) : f4588(pos_96456, get(tr_96447, NM(1677), SITE(159053)), end_96450)); Value own8_96458 = ({ Obj* t244705 = object(3); copyInto(t244705, car3_96448); t244705->put(NM(1812), get(get(c2_96446, NM(1151), SITE(159055)), NM(1812), SITE(159056))); t244705->put(NM(2254), get(c2_96446, NM(2254), SITE(159057))); Value{t244705}; }); Value v_96459 = ({ Value t244706 = get(own8_96458, NM(2254), SITE(159058)); Value t244707 = get(c2_96446, NM(2299), SITE(159059)); f4590(own8_96458, t244706, t244707, all6_96457, get(tr_96447, NM(1677), SITE(159060))); }); Value d_96460 = ({ const Value t244708 = self; ({ const Value t244709[] = {run9_96444}; invoke(t244708, NM(837), SITE(159061), t244709, uint32_t(1)); }); }); Value x_96461 = (looseEqual(get(t_96445, NM(2002), SITE(159063)), null) ? null : add(({ const Value t244710[] = {all6_96457, get(tr_96447, NM(1677), SITE(159062))}; call(G.crossing_4175, undefined, t244710, uint32_t(2)); }), d_96460));
return made(SHAPE(2467), {get(t_96445, NM(18), SITE(159064)), all6_96457, get(t_96445, NM(92), SITE(159065)), d_96460, x_96461, (looseEqual(get(t_96445, NM(2002), SITE(159067)), null) ? Value((num(get(tr_96447, NM(1677), SITE(159066))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2468), {get(t_96445, NM(92), SITE(159068)), ({ Value t244713 = get(own8_96458, NM(1810), SITE(159069)); add(t244713, Value(({ Value t244712 = get(c2_96446, NM(2299), SITE(159070)); (num(t244712) * ({ Value t244711 = get(own8_96458, NM(1811), SITE(159071)); (num(t244711) - num(get(own8_96458, NM(1810), SITE(159072)))); })); }))); }), all6_96457, get(v_96459, NM(28), SITE(159073)), get(v_96459, NM(1813), SITE(159074)), d_96460})});
}
// kettle 152258
Value w17885(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_4734;
}
// function 152526
Value w17922(const Call& c) { Globals& G = *now_; (void)c;     Value p2_96891 = c[0]; 
(void)({ const Value t245784 = p2_96891; ({ const Value t245785[] = {TX(15932), TX(4029)}; invoke(t245784, NM(768), SITE(160133), t245785, uint32_t(2)); }); });
(void)({ const Value t245786 = p2_96891; ({ const Value t245787[] = {TX(15933), TX(4029)}; invoke(t245786, NM(768), SITE(160134), t245787, uint32_t(2)); }); });
(void)({ const Value t245788 = p2_96891; ({ const Value t245789[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(15934)}; invoke(t245788, NM(108), SITE(160135), t245789, uint32_t(5)); }); });
(void)({ const Value t245790 = p2_96891; ({ const Value t245791[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_4711}; invoke(t245790, NM(94), SITE(160136), t245791, uint32_t(4)); }); });
(void)({ const Value t245792 = p2_96891; ({ const Value t245793[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(204), Value(0.014)}; invoke(t245792, NM(158), SITE(160137), t245793, uint32_t(7)); }); });
(void)({ const Value t245794 = p2_96891; ({ const Value t245795[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1690), Value(0.008)}; invoke(t245794, NM(168), SITE(160138), t245795, uint32_t(3)); }); });
return undefined;
}
// function 153046
Value w17973(const Call& c) { (void)c;   const Value c2_97035 = c.fn->held_()[0];  Value p_97037 = c[0]; 
(void)({ const Value t246198 = p_97037; ({ const Value t246199[] = {Value(0.02), Value(0.0), Value(function(w17974, "", 1, {}, 2))}; invoke(t246198, NM(410), SITE(160396), t246199, uint32_t(3)); }); });
{ double n3_97039 = 0.0;
for (; (n3_97039 < 3.0); (n3_97039 = (n3_97039 + 1.0))) {
{
Value f3_97040 = ({ Value t246201 = get(c2_97035, NM(104), SITE(160397)); f47(t246201, 0.3, n3_97039, Value(3.0), undefined); });
(void)({ const Value t246202 = p_97037; ({ const Value t246203[] = {Value((0.02 + (0.02 * std::sin(({ double t246204 = (num(get(c2_97035, NM(104), SITE(160398))) * 1.6); (t246204 + (n3_97039 * 2.0)); }))))), Value((0.11 + (num(f3_97040) * 0.3))), Value((0.025 + (num(f3_97040) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_97040) * M_PI))))}; invoke(t246202, NM(288), SITE(160399), t246203, uint32_t(5)); }); });
}
} }
return undefined;
}
// hex11 153514
Value w18111(const Call& c) { (void)c;     Value h4_97279 = c[0]; 
return ({ const Value t246782 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t246783[] = {Value(function(w18112, "", 1, {h4_97279}, 2))}; invoke(t246782, NM(41), SITE(160844), t246783, uint32_t(1)); }); });
}
// function 154630
Value w18198(const Call& c) { (void)c;   const double o_97519 = num(c.fn->held_()[0]);  Value p_97521 = c[0]; 
(void)({ const Value t247501 = p_97521; ({ const Value t247502[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(5839)}; invoke(t247501, NM(108), SITE(161365), t247502, uint32_t(5)); }); });
(void)({ const Value t247503 = p_97521; ({ const Value t247504[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_97519 > 0.5) ? TX(16163) : TX(4086)), Value(0.0)}; invoke(t247503, NM(108), SITE(161366), t247504, uint32_t(6)); }); });
if ((o_97519 > 0.3)) {
{
(void)({ const Value t247505 = p_97521; ({ const Value t247506[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_97519)), Value(0.5)}; invoke(t247505, NM(288), SITE(161367), t247506, uint32_t(6)); }); });
(void)({ const Value t247507 = p_97521; ({ const Value t247508[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_97519)), Value(1.2)}; invoke(t247507, NM(288), SITE(161368), t247508, uint32_t(6)); }); });
}
}
return undefined;
}
// function 154662
Value w18203(const Call& c) { (void)c;     Value c2_97535 = c[0]; 
return ({ const Value t247543 = c2_97535; ({ const Value t247544[] = {TX(4041), Value(function(w18204, "", 1, {c2_97535}, 2))}; invoke(t247543, NM(2156), SITE(161394), t247544, uint32_t(2)); }); });
}
// still 155394
Value w18339(const Call& c) { Globals& G = *now_; (void)c;     Value x_97863 = c[0]; Value V3_97864 = c[1]; Value P14_97865 = c[2]; Value s2_97866 = c[3]; 
const Value t248529 = V3_97864; needObject(t248529); Value k_97867 = get(t248529, NM(117), SITE(162076)); Value X_97868 = get(t248529, NM(90), SITE(162077)); Value g_97869 = get(t248529, NM(33), SITE(162078)); Value w_97870 = get(t248529, NM(30), SITE(162079)); Value h4_97871 = get(t248529, NM(167), SITE(162080)); Value B12_97872 = get(V3_97864, NM(67), SITE(162081)); Value R3_97873 = ({ const Value t248530[] = {Value(41.0)}; call(G.rng6_4852, undefined, t248530, uint32_t(1)); }); Value p_97874 = ({ const Value t248531[] = {x_97863, k_97867}; construct(G.Pen2_1336, t248531, uint32_t(2)); }); double L3_97875 = (num(w_97870) / num(k_97867));
Value G15_97876 = ({ const Value t248532 = x_97863; ({ const Value t248533[] = {Value(0.0), Value(0.0), Value(0.0), B12_97872}; invoke(t248532, NM(233), SITE(162082), t248533, uint32_t(4)); }); });
(void)({ const Value t248534 = G15_97876; ({ const Value t248535[] = {Value(0.0), TX(16278)}; invoke(t248534, NM(234), SITE(162083), t248535, uint32_t(2)); }); });
(void)({ const Value t248536 = G15_97876; ({ const Value t248537[] = {Value(1.0), TX(16279)}; invoke(t248536, NM(234), SITE(162084), t248537, uint32_t(2)); }); });
(void)({ const Value t248538 = G15_97876; set(x_97863, NM(49), t248538, SITE(162085)); t248538; });
(void)({ const Value t248539 = x_97863; ({ const Value t248540[] = {Value(0.0), Value(0.0), w_97870, B12_97872}; invoke(t248539, NM(243), SITE(162086), t248540, uint32_t(4)); }); });
{ double n3_97877 = 0.0;
for (; (n3_97877 < 60.0); (n3_97877 = (n3_97877 + 1.0))) {
{
(void)({ const Value t248542 = glue({TX(3629), Value((0.7 * num(call(R3_97873, undefined, nullptr, uint32_t(0))))), TX(76)}); set(x_97863, NM(49), t248542, SITE(162087)); t248542; });
(void)({ const Value t248543 = x_97863; ({ const Value t248544[] = {Value((num(call(R3_97873, undefined, nullptr, uint32_t(0))) * num(w_97870))), Value(((num(call(R3_97873, undefined, nullptr, uint32_t(0))) * num(B12_97872)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t248543, NM(243), SITE(162088), t248544, uint32_t(4)); }); });
}
} }
(void)({ const Value t248545 = p_97874; ({ const Value t248546[] = {({ const Value t248547[] = {add(get(P14_97865, NM(110), SITE(162089)), Value(2.6))}; call(X_97868, undefined, t248547, uint32_t(1)); }), Value(Jmax(26.0, (num(B12_97872) - (3.6 * num(k_97867))))), Value(function(w18340, "", 1, {}, 2))}; invoke(t248545, NM(6), SITE(162090), t248546, uint32_t(3)); }); });
(void)({ const Value t248548 = p_97874; ({ const Value t248549[] = {Value(0.0), B12_97872, Value(function(w18341, "", 1, {Value(L3_97875), R3_97873}, 2))}; invoke(t248548, NM(6), SITE(162091), t248549, uint32_t(3)); }); });
(void)(G15_97876 = ({ const Value t248550 = x_97863; ({ const Value t248551[] = {Value(0.0), B12_97872, Value(0.0), h4_97871}; invoke(t248550, NM(233), SITE(162092), t248551, uint32_t(4)); }); }));
(void)({ const Value t248552 = G15_97876; ({ const Value t248553[] = {Value(0.0), TX(16280)}; invoke(t248552, NM(234), SITE(162093), t248553, uint32_t(2)); }); });
(void)({ const Value t248554 = G15_97876; ({ const Value t248555[] = {Value(1.0), TX(4293)}; invoke(t248554, NM(234), SITE(162094), t248555, uint32_t(2)); }); });
(void)({ const Value t248556 = G15_97876; set(x_97863, NM(49), t248556, SITE(162095)); t248556; });
(void)({ const Value t248557 = x_97863; ({ const Value t248558[] = {Value(0.0), B12_97872, w_97870, Value((num(h4_97871) - num(B12_97872)))}; invoke(t248557, NM(243), SITE(162096), t248558, uint32_t(4)); }); });
{ double n3_97884 = 0.0;
for (; (n3_97884 < (L3_97875 * 30.0)); (n3_97884 = (n3_97884 + 1.0))) {
{
double a2_97885 = (num(call(R3_97873, undefined, nullptr, uint32_t(0))) * num(w_97870)); Value b_97886 = add(B12_97872, Value(({ Value t248560 = call(R3_97873, undefined, nullptr, uint32_t(0)); (num(t248560) * (num(h4_97871) - num(B12_97872))); })));
(void)({ const Value t248561 = (less(call(R3_97873, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4294) : TX(16281)); set(x_97863, NM(140), t248561, SITE(162097)); t248561; });
(void)({ const double t248562 = 1.2; set(x_97863, NM(144), Value(t248562), SITE(162098)); t248562; });
(void)({ const Value t248563 = x_97863; invoke(t248563, NM(141), SITE(162099), nullptr, uint32_t(0)); });
(void)({ const Value t248564 = x_97863; ({ const Value t248565[] = {Value(a2_97885), b_97886}; invoke(t248564, NM(148), SITE(162100), t248565, uint32_t(2)); }); });
(void)({ const Value t248566 = x_97863; ({ const Value t248567[] = {Value((a2_97885 + ((num(call(R3_97873, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_97886) - (0.12 * num(k_97867))))}; invoke(t248566, NM(147), SITE(162101), t248567, uint32_t(2)); }); });
(void)({ const Value t248568 = x_97863; invoke(t248568, NM(145), SITE(162102), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 157259
Value w18529(const Call& c) { (void)c;   const Value f3_98388 = c.fn->held_()[0];  Value p2_98391 = c[0]; 
return ({ const Value t249623 = p2_98391; ({ const Value t249624[] = {Value(0.0), Value(0.0), Value(function(w18530, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_98388)) * 5.0)))}; invoke(t249623, NM(410), SITE(162826), t249624, uint32_t(4)); }); });
}
// function 157380
Value w18563(const Call& c) { Globals& G = *now_; (void)c;     Value k_98495 = c[0]; 
return Value(equal(element(element(G.STORIES3_4939, k_98495), 0.0), TX(2785)));
}
// read6 157868
Value f18628(Value b_98632, Value c2_98615) { 
return ({ const Value t250316[] = {Value(function(w18629, "", 2, {c2_98615, b_98632}, 2))}; construct(global(NM(2826), SITE(163430)), t250316, uint32_t(1)); });
}
// tick 158787
Value w18776(const Call& c) { (void)c;   const Value snd_99075 = c.fn->held_()[0];  Value l_99080 = c[0]; 
return ({ const Value t251955 = snd_99075; ({ const Value t251956[] = {l_99080}; invoke(t251955, NM(2364), SITE(165053), t251956, uint32_t(1)); }); });
}
// function 158846
Value w18794(const Call& c) { (void)c;   const Value c3_99116 = c.fn->held_()[0];  Value q2_99117 = c[0]; 
return Value(({ Value t252106 = get(q2_99117, NM(1), SITE(165210)); equal(t252106, get(c3_99116, NM(1), SITE(165211))); }));
}
// label 158899
Value w18808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_99152 = !!truthy(get(get(self, NM(337), SITE(165287)), NM(311), SITE(165288)));
(void)({ const Value t252202 = get(get(self, NM(212), SITE(165289)), NM(43), SITE(165290)); ({ const Value t252203[] = {TX(16433), Value(run9_99152)}; invoke(t252202, NM(44), SITE(165291), t252203, uint32_t(2)); }); });
(void)({ const Value t252204 = get(self, NM(3865), SITE(165292)); ({ const Value t252205[] = {TX(4671), (run9_99152 ? TX(16434) : glue({({ const Value t252207 = ({ Value t252206 = G.ROOM12_4979; element(t252206, get(get(self, NM(337), SITE(165293)), NM(398), SITE(165294))); }); truthy(t252207) ? t252207 : TX(16435); }), TX(16436)}))}; invoke(t252204, NM(2309), SITE(165295), t252205, uint32_t(2)); }); });
return undefined;
}
// back 159057
Value w18828(const Call& c) { (void)c;     Value p_99210 = c[0]; Value P14_99211 = c[1]; 
(void)({ const Value t252329 = p_99210; ({ const Value t252330[] = {add(get(P14_99211, NM(108), SITE(165421)), Value(0.1)), Value(0.02), Value(function(w18829, "", 1, {}, 2))}; invoke(t252329, NM(410), SITE(165422), t252330, uint32_t(3)); }); });
return undefined;
}
// function 159078
Value w18833(const Call& c) { Globals& G = *now_; (void)c;     Value p2_99219 = c[0]; 
(void)({ const Value t252352 = p2_99219; ({ const Value t252353[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4173), G.INK15_4993, Value(0.02)}; invoke(t252352, NM(108), SITE(165434), t252353, uint32_t(7)); }); });
(void)({ const Value t252354 = p2_99219; ({ const Value t252355[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(16457), G.INK15_4993, Value(0.01)}; invoke(t252354, NM(108), SITE(165435), t252355, uint32_t(7)); }); });
return undefined;
}
// back 159084
Value w18834(const Call& c) { (void)c;     Value p_99220 = c[0]; Value P14_99221 = c[1]; 
return ({ const Value t252356 = p_99220; ({ const Value t252357[] = {add(get(P14_99221, NM(108), SITE(165436)), Value(0.15)), Value(0.02), Value(function(w18835, "", 1, {}, 2))}; invoke(t252356, NM(410), SITE(165437), t252357, uint32_t(3)); }); });
}
// function 159242
Value w18859(const Call& c) { (void)c;   const Value d_99283 = c.fn->held_()[0];  Value c2_99284 = c[0]; 
return f5687(c2_99284, d_99283);
}
// play 159450
Value w18890(const Call& c) { (void)c;   const Value d_99358 = c.fn->held_()[0];  Value c2_99360 = c[0]; 
return f5745(c2_99360, d_99358);
}
// clamp45 159492
Value w18895(const Call& c) { (void)c;     Value x_99365 = c[0]; Value a2_99366 = c[1]; Value b_99367 = c[2]; 
return (less(x_99365, a2_99366, 0) ? a2_99366 : (less(x_99365, b_99367, 1) ? b_99367 : x_99365));
}
// arm3 159727
Value w18942(const Call& c) { (void)c;   const Value p_99485 = c.fn->held_()[0]; Box* arm3_99490 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R3_99489 = c.fn->held_()[2];  Value a2_99491 = c[0]; Value b_99492 = c[1]; Value l_99493 = c[2]; Value d_99494 = c[3]; Value w_99495 = c[4]; 
if (less(l_99493, Value(0.16), 0)) {
return undefined;
}
Value e_99496 = listed({add(a2_99491, Value((std::cos(num(d_99494)) * num(l_99493)))), add(b_99492, Value((std::sin(num(d_99494)) * num(l_99493))))});
(void)({ const Value t252946 = p_99485; ({ const Value t252947[] = {listed({listed({a2_99491, b_99492}), e_99496}), TX(16512), w_99495}; invoke(t252946, NM(168), SITE(165890), t252947, uint32_t(3)); }); });
double n3_99497 = (less(l_99493, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_99498 = 0.0;
for (; (i_99498 < n3_99497); (i_99498 = (i_99498 + 1.0))) {
(void)({ Arr* t252949 = array(4); spread(t252949, e_99496); t252949->push(Value((num(l_99493) * (0.62 + (0.16 * num(call(R3_99489, undefined, nullptr, uint32_t(0)))))))); t252949->push(({ Value t252951 = ({ Value t252950 = add(d_99494, Value(((i_99498 - ((n3_99497 - 1.0) / 2.0)) * 0.62))); add(t252950, Value(((num(call(R3_99489, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t252951, Value((((M_PI / 2.0) - num(d_99494)) * 0.08))); })); t252949->push(Value((num(w_99495) * 0.62))); const Value t252949r = call(arm3_99490->v, undefined, t252949->a, uint32_t(t252949->n)); keep(t252949); t252949r; });
} }
return undefined;
}
// function 160185
Value w19002(const Call& c) { Globals& G = *now_; (void)c;   const double H6_99774 = num(c.fn->held_()[0]);  Value p2_99795 = c[0]; 
(void)({ const Value t253643 = p2_99795; ({ const Value t253644[] = {Value((H6_99774 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(16621), G.INK17_5044, Value(0.0), Value(0.02)}; invoke(t253643, NM(108), SITE(166229), t253644, uint32_t(8)); }); });
(void)({ const Value t253645 = p2_99795; ({ const Value t253646[] = {listed({listed({Value((H6_99774 + 1.05)), Value(1.5)}), listed({Value((H6_99774 + 1.05)), Value(2.22)})}), TX(16622), Value(0.045)}; invoke(t253645, NM(168), SITE(166230), t253646, uint32_t(3)); }); });
(void)({ const Value t253647 = p2_99795; ({ const Value t253648[] = {glue({TX(1626), Value((H6_99774 + 0.46)), TX(16623), Value((H6_99774 + 0.47)), TX(16624), Value((H6_99774 + 0.68)), TX(16625), Value((H6_99774 + 0.89)), TX(16624), Value((H6_99774 + 0.9)), TX(16626)}), TX(16627), Value(0.0)}; invoke(t253647, NM(768), SITE(166231), t253648, uint32_t(3)); }); });
(void)({ const Value t253649 = p2_99795; ({ const Value t253650[] = {Value((H6_99774 + 0.68)), Value(1.89), Value(0.1), TX(16627), Value(0.0)}; invoke(t253649, NM(94), SITE(166232), t253650, uint32_t(5)); }); });
return undefined;
}
// function 161277
Value w19132(const Call& c) { (void)c;   const double w_100379 = num(c.fn->held_()[0]); const double h4_100380 = num(c.fn->held_()[1]); const Value col_100409 = c.fn->held_()[2]; const Value more7_100411 = c.fn->held_()[3]; const Value r_100408 = c.fn->held_()[4];  Value p_100412 = c[0]; 
return ({ const Value t255331 = p_100412; ({ const Value t255332[] = {Value((-0.012)), Value(0.0), Value(function(w19133, "", 1, {Value(w_100379), Value(h4_100380), col_100409, more7_100411}, 2)), r_100408}; invoke(t255331, NM(410), SITE(167632), t255332, uint32_t(4)); }); });
}
// function 162029
Value w19235(const Call& c) { (void)c;     Value p3_100775 = c[0]; 
(void)({ const Value t256351 = p3_100775; ({ const Value t256352[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(16543), Value(0.0)}; invoke(t256351, NM(599), SITE(168350), t256352, uint32_t(6)); }); });
(void)({ const Value t256353 = p3_100775; ({ const Value t256354[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t256353, NM(288), SITE(168351), t256354, uint32_t(5)); }); });
(void)({ const Value t256355 = p3_100775; ({ const Value t256356[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t256355, NM(288), SITE(168352), t256356, uint32_t(6)); }); });
return undefined;
}
// fore 162263
Value w19268(const Call& c) { Globals& G = *now_; (void)c;     Value p_100946 = c[0]; Value w_100947 = c[1]; Value h4_100948 = c[2]; Value t256616 = c[3]; if (t256616.undef()) t256616 = Value(object()); Value o_100949 = t256616; 
(void)({ const Value t256617[] = {p_100946, w_100947, h4_100948, TX(16932), TX(16933)}; call(G.night10_5191, undefined, t256617, uint32_t(5)); });
{ double i_100951 = 0.0;
for (; (i_100951 < 14.0); (i_100951 = (i_100951 + 1.0))) {
(void)({ const Value t256619 = p_100946; ({ const Value t256620[] = {Value(({ double t256622 = ((i_100951 * 0.9) - 0.2); (t256622 + (0.4 * num(({ const Value t256621[] = {Value(6.0), Value(i_100951)}; call(G.hash_29, undefined, t256621, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t256623[] = {Value(7.0), Value(i_100951)}; call(G.hash_29, undefined, t256623, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t256624[] = {Value(8.0), Value(i_100951)}; call(G.hash_29, undefined, t256624, uint32_t(2)); }))))), TX(16934), Value(0.0)}; invoke(t256619, NM(94), SITE(168498), t256620, uint32_t(5)); }); });
} }
Value a2_100950 = ({ const Value t256625 = get(o_100949, NM(337), SITE(168499)); !t256625.none() ? t256625 : Value(6.2); });
(void)({ const Value t256626 = p_100946; ({ const Value t256627[] = {a2_100950, Value(0.0), Value(((num(w_100947) - num(a2_100950)) + 0.2)), h4_100948, TX(15857), G.INK21_5172}; invoke(t256626, NM(108), SITE(168500), t256627, uint32_t(6)); }); });
(void)({ const Value t256628 = p_100946; ({ const Value t256629[] = {a2_100950, Value(0.0), Value(((num(w_100947) - num(a2_100950)) + 0.2)), Value(0.5), TX(16935), Value(0.0)}; invoke(t256628, NM(108), SITE(168501), t256629, uint32_t(6)); }); });
(void)({ const Value t256630 = p_100946; ({ const Value t256631[] = {add(a2_100950, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(16936), G.INK21_5172}; invoke(t256630, NM(108), SITE(168502), t256631, uint32_t(6)); }); });
for (Walk t256632(listed({Value(0.6), Value(1.0), Value(1.4)})); t256632.next();) { Value y_100952 = t256632.now();
{
(void)({ const Value t256633 = p_100946; ({ const Value t256634[] = {add(a2_100950, Value(0.34)), y_100952, Value(2.82), Value(0.03), TX(3931), Value(0.0)}; invoke(t256633, NM(108), SITE(168503), t256634, uint32_t(6)); }); });
{ double i_100953 = 0.0;
for (; (i_100953 < 17.0); (i_100953 = (i_100953 + 1.0))) {
(void)({ const Value t256636 = p_100946; ({ const Value t256637[] = {({ Value t256638 = add(a2_100950, Value(0.38)); add(t256638, Value((i_100953 * 0.163))); }), add(y_100952, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t256639[] = {Value(double(i32((num(y_100952) * 9.0)) | i32(0.0))), Value(i_100953)}; call(G.hash_29, undefined, t256639, uint32_t(2)); }))))), ({ Value t256641 = listed({TX(16937), TX(16938), TX(16200), TX(16939), TX(3712), TX(16940)}); element(t256641, double(i32((num(({ const Value t256640[] = {Value(i_100953), Value(double(i32((num(y_100952) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t256640, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t256636, NM(108), SITE(168504), t256637, uint32_t(6)); }); });
} }
}
}
for (Walk t256642(listed({Value(1.0), Value(2.0)})); t256642.next();) { Value b_100954 = t256642.now();
(void)({ const Value t256643 = p_100946; ({ const Value t256644[] = {add(add(a2_100950, Value(0.3)), b_100954), Value(0.55), Value(0.05), Value(1.5), TX(16941), Value(0.0)}; invoke(t256643, NM(108), SITE(168505), t256644, uint32_t(6)); }); });
}
(void)({ const Value t256645 = p_100946; ({ const Value t256646[] = {add(a2_100950, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(16942), G.INK21_5172}; invoke(t256645, NM(108), SITE(168506), t256646, uint32_t(6)); }); });
(void)({ const Value t256647 = p_100946; ({ const Value t256648[] = {add(a2_100950, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(16943), Value(0.0)}; invoke(t256647, NM(108), SITE(168507), t256648, uint32_t(6)); }); });
(void)({ const Value t256649 = p_100946; ({ const Value t256650[] = {add(a2_100950, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(16944), Value(0.0)}; invoke(t256649, NM(108), SITE(168508), t256650, uint32_t(6)); }); });
(void)({ const Value t256651 = p_100946; ({ const Value t256652[] = {TX(7478), add(a2_100950, Value(3.92)), Value(1.6), Value(0.16), TX(16513)}; invoke(t256651, NM(104), SITE(168509), t256652, uint32_t(5)); }); });
(void)({ const Value t256653[] = {p_100946, w_100947, TX(16945)}; call(G.tarmac2_5193, undefined, t256653, uint32_t(3)); });
for (Walk t256654(({ const Value t256655 = get(o_100949, NM(862), SITE(168510)); truthy(t256655) ? t256655 : listed({Value(2.05), Value(5.9)}); })); t256654.next();) { Value b_100955 = t256654.now();
{
(void)({ const Value t256656 = p_100946; ({ const Value t256657[] = {Value((num(b_100955) - 0.1)), Value((G.BACK5_5176 - 0.04)), Value(0.2), h4_100948, ({ const Value t256658 = p_100946; ({ const Value t256659[] = {Value((num(b_100955) - 0.1)), Value(0.0), add(b_100955, Value(0.1)), Value(0.0), listed({Value(0.0), TX(16946)}), listed({Value(0.4), TX(16947)}), listed({Value(1.0), TX(16948)})}; invoke(t256658, NM(201), SITE(168511), t256659, uint32_t(7)); }); }), G.INK21_5172}; invoke(t256656, NM(108), SITE(168512), t256657, uint32_t(6)); }); });
(void)({ const Value t256660 = p_100946; ({ const Value t256661[] = {Value((num(b_100955) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(16513), Value(0.0)}; invoke(t256660, NM(108), SITE(168513), t256661, uint32_t(6)); }); });
}
}
for (Walk t256662(({ const Value t256664 = get(o_100949, NM(859), SITE(168514)); truthy(t256664) ? t256664 : listed({listed({Value(3.0), Value(3.3)})}); })); t256662.next();) { const Value t256663 = listOf(t256662.now()); Value n3_100956 = element(t256663, 0.0); Value b_100957 = element(t256663, 1.0);
(void)({ const Value t256665[] = {p_100946, b_100957, n3_100956}; call(G.pumpAt_5195, undefined, t256665, uint32_t(3)); });
}
return undefined;
}
// function 162539
Value w19300(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101077 = c[0]; 
(void)({ const Value t257033 = p2_101077; ({ const Value t257034[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17016), G.INK21_5172, Value(0.004)}; invoke(t257033, NM(108), SITE(168660), t257034, uint32_t(7)); }); });
(void)({ const Value t257035 = p2_101077; ({ const Value t257036[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17017)}; invoke(t257035, NM(584), SITE(168661), t257036, uint32_t(2)); }); });
return undefined;
}
// hills4 163820
Value w19487(const Call& c) { (void)c;     Value p_101577 = c[0]; Value w_101578 = c[1]; Value y_101579 = c[2]; Value t258341 = c[3]; if (t258341.undef()) t258341 = TX(17202); Value c1_101580 = t258341; Value t258342 = c[4]; if (t258342.undef()) t258342 = TX(17203); Value c2_101581 = t258342; 

(void)f19488(9.0, 0.62, c1_101580, 3.0, y_101579, w_101578, p_101577);
(void)f19488(22.0, 0.3, c2_101581, 4.0, y_101579, w_101578, p_101577);
return undefined;
}
// live 164828
Value w19666(const Call& c) { Globals& G = *now_; (void)c;     Value p_102084 = c[0]; Value t_102085 = c[1]; Value q2_102086 = c[2]; 
if (truthy(get(q2_102086, NM(827), SITE(169897)))) {
(void)({ const Value t259778[] = {p_102084, get(q2_102086, NM(827), SITE(169898)), Value(5.3), Value(1.0)}; call(G.auto_5186, undefined, t259778, uint32_t(4)); });
}
(void)({ const Value t259779 = p_102084; ({ const Value t259780[] = {Value(1.5), Value(0.0), Value(function(w19667, "", 1, {}, 2))}; invoke(t259779, NM(410), SITE(169899), t259780, uint32_t(3)); }); });
(void)({ const Value t259781 = q2_102086; ({ const Value t259782[] = {p_102084, t_102085, TX(2438), Value(1.52), made(SHAPE(2725), {Value(1.0), TX(1000), TX(614), Value(1.0)})}; invoke(t259781, NM(1927), SITE(169900), t259782, uint32_t(5)); }); });
return undefined;
}
// function 165594
Value w19816(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102566 = c[0]; 
(void)({ const Value t260959 = p2_102566; ({ const Value t260960[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1644), Value(0.014)}; invoke(t260959, NM(223), SITE(170459), t260960, uint32_t(3)); }); });
(void)({ const Value t260961 = p2_102566; ({ const Value t260962[] = {Value(0.0), Value(0.0), Value(0.022), TX(4569), G.INK22_5224, Value(0.002)}; invoke(t260961, NM(94), SITE(170460), t260962, uint32_t(6)); }); });
(void)f5788(p2_102566, TX(4529), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t260963 = object(2); copyInto(t260963, get(G.CUFF_5275, NM(1955), SITE(170461))); t260963->put(NM(96), Value((-1.0))); Value{t260963}; }));
return undefined;
}
// count 166158
Value w19913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102830 = c[0]; 
Value l_102831 = ({ const Value t261711 = get(self, NM(3402), SITE(171089)); ({ const Value t261712[] = {get(self, NM(1), SITE(171090)), k_102830}; invoke(t261711, NM(1310), SITE(171091), t261712, uint32_t(2)); }); });
(void)({ const bool t261713 = true; set(self, NM(2295), Value(t261713), SITE(171092)); t261713; });
(void)({ const bool t261714 = true; set(get(self, NM(0), SITE(171093)), NM(933), Value(t261714), SITE(171094)); t261714; });
(void)({ const Value t261715 = get(self, NM(213), SITE(171095)); ({ Arr* t261716 = array(1); spread(t261716, l_102831); const Value t261716r = invoke(t261715, NM(5), SITE(171096), t261716->a, uint32_t(t261716->n)); keep(t261716); t261716r; }); });
for (Walk t261717(({ const Value t261718 = self; ({ const Value t261719[] = {l_102831}; invoke(t261718, NM(1017), SITE(171097), t261719, uint32_t(1)); }); })); t261717.next();) { Value q2_102832 = t261717.now();
(void)({ const Value t261720 = get(get(self, NM(1378), SITE(171098)), NM(1017), SITE(171099)); ({ const Value t261721[] = {q2_102832}; invoke(t261720, NM(437), SITE(171100), t261721, uint32_t(1)); }); });
}
(void)({ const Value t261722 = get(self, NM(3402), SITE(171101)); ({ const Value t261723[] = {get(self, NM(1), SITE(171102)), k_102830}; invoke(t261722, NM(840), SITE(171103), t261723, uint32_t(2)); }); });
return undefined;
}
// function 166706
Value w20019(const Call& c) { (void)c;   const Value i_103013 = c.fn->held_()[0];  Value c2_103014 = c[0]; 
return Value(equal(get(c2_103014, NM(92), SITE(171994)), i_103013));
}
// function 166754
Value w20048(const Call& c) { (void)c;     Value g_103073 = c[0]; 
return get(g_103073, NM(1902), SITE(172276));
}
// back_ 166818
Value w20073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103142 = c[0]; 
Value p_103143 = get(get(self, NM(64), SITE(172400)), NM(1944), SITE(172401)); const Value t262945 = listOf(({ const Value t262943 = self; ({ const Value t262944[] = {v_103142}; invoke(t262943, NM(3916), SITE(172402), t262944, uint32_t(1)); }); })); Value tin_103144 = element(t262945, 0.0); Value facts_103145 = element(t262945, 1.0);
return made(SHAPE(2784), {get(v_103142, NM(1888), SITE(172403)), ({ const Value t262946[] = {get(p_103143, NM(92), SITE(172404))}; call(G.ours2_4421, undefined, t262946, uint32_t(1)); }), glue({(truthy(get(p_103143, NM(2030), SITE(172407))) ? glue({TX(17832), ({ const Value t262947[] = {get(get(p_103143, NM(2030), SITE(172405)), NM(104), SITE(172406))}; call(G.h3_5297, undefined, t262947, uint32_t(1)); }), TX(17917)}) : TX(26)), (truthy(get(v_103142, NM(1923), SITE(172410))) ? ({ const Value t262948 = self; ({ const Value t262949[] = {get(v_103142, NM(1923), SITE(172408))}; invoke(t262948, NM(1923), SITE(172409), t262949, uint32_t(1)); }); }) : TX(26)), ({ const Value t262952 = ({ const Value t262950 = get(p_103143, NM(1200), SITE(172411)); ({ const Value t262951[] = {Value(function(w20074, "", 1, {}, 2))}; invoke(t262950, NM(41), SITE(172412), t262951, uint32_t(1)); }); }); ({ const Value t262953[] = {TX(26)}; invoke(t262952, NM(42), SITE(172413), t262953, uint32_t(1)); }); }), tin_103144, ({ const Value t262956 = ({ const Value t262954 = get(p_103143, NM(213), SITE(172414)); ({ const Value t262955[] = {Value(function(w20075, "", 1, {}, 2))}; invoke(t262954, NM(41), SITE(172415), t262955, uint32_t(1)); }); }); ({ const Value t262957[] = {TX(26)}; invoke(t262956, NM(42), SITE(172416), t262957, uint32_t(1)); }); }), ({ const Value t262958 = self; ({ const Value t262959[] = {facts_103145}; invoke(t262958, NM(1905), SITE(172417), t262959, uint32_t(1)); }); }), (looseEqual(get(p_103143, NM(1923), SITE(172422)), null) ? TX(26) : glue({TX(17918), ({ const Value t262960 = self; ({ const Value t262961[] = {get(v_103142, NM(1851), SITE(172418))}; invoke(t262960, NM(2392), SITE(172419), t262961, uint32_t(1)); }); }), (less(lengthOf(get(p_103143, NM(1851), SITE(172420)), SITE(172421)), Value(6.0), 0) ? TX(17919) : TX(26))}))}), ({ const Value t262962 = self; ({ const Value t262963[] = {element(get(element(get(v_103142, NM(1906), SITE(172423)), 0.0), NM(1902), SITE(172424)), 0.0)}; invoke(t262962, NM(1912), SITE(172425), t262963, uint32_t(1)); }); })});
}
// function 166846
Value w20099(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_103185 = c[0]; 
return ({ const Value t263073 = self; ({ const Value t263074[] = {g_103185}; invoke(t263073, NM(212), SITE(172550), t263074, uint32_t(1)); }); });
}
// function 167027
Value w20129(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103234 = c[0]; 
return Value(({ Value t263307 = get(c2_103234, NM(92), SITE(172777)); equal(t263307, get(G.S36_5332, NM(92), SITE(172778))); }));
}
// function 167937
Value w20226(const Call& c) { (void)c;      
return undefined;
}
// function 168289
Value w20325(const Call& c) { Globals& G = *now_; (void)c;     const Value t264427 = listOf(c[0]); Value k_103456 = element(t264427, 0.0); Value n3_103457 = element(t264427, 1.0); 
return glue({TX(18429), k_103456, TX(4686), (equal(G.asking_5481, k_103456) ? TX(2400) : TX(26)), TX(13646), n3_103457, TX(16701), (equal(G.asking_5481, k_103456) ? TX(18430) : ({ const Value t264430 = ({ const Value t264428 = G.pad_5533; ({ const Value t264429[] = {element(get(G.pad_5533, NM(41), SITE(173832)), k_103456)}; invoke(t264428, NM(18), SITE(173833), t264429, uint32_t(1)); }); }); truthy(t264430) ? t264430 : TX(18281); })), TX(17861)});
}
// road 168363
Value w20342(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t264510 = ({ const Value t264508 = global(NM(2), SITE(173877)); ({ const Value t264509[] = {G.TOUR_4327}; invoke(t264508, NM(421), SITE(173878), t264509, uint32_t(1)); }); }); ({ const Value t264511[] = {Value(function(w20343, "", 1, {}, 2))}; invoke(t264510, NM(276), SITE(173879), t264511, uint32_t(1)); }); });
}
// function 168602
Value w20376(const Call& c) { (void)c;     Value e_103516 = c[0]; 
if (equal(get(get(e_103516, NM(3419), SITE(174138)), NM(1), SITE(174139)), TX(18468))) {
(void)({ const Value t264813 = TX(26); set(get(e_103516, NM(3419), SITE(174140)), NM(3937), t264813, SITE(174141)); t264813; });
}
return undefined;
}
// function 168978
Value w20478(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_5449, undefined, nullptr, uint32_t(0));
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)f20, "draw.js:70 cell3"},
{(const void*)f31, "townfolk.js:43 townPieces"},
{(const void*)f112, "germanykit.js:26 l"},
{(const void*)f191, "germanydom.js:35 r"},
{(const void*)f267, "road.js:55 build8"}, {(const void*)w267, "road.js:55 build8"},
{(const void*)f708, "roadside.js:19 mirrorAt"},
{(const void*)w731, "stationroom.js:78 function"},
{(const void*)w737, "stationroom.js:83 function"},
{(const void*)w743, "stationroom.js:89 function"},
{(const void*)f755, "roadstop.js:16 far6"}, {(const void*)w755, "roadstop.js:16 far6"},
{(const void*)g857, "stationlocal.js:53 function"}, {(const void*)w857, "stationlocal.js:53 function"},
{(const void*)w866, "stationlocal.js:57 function"},
{(const void*)w931, "stationlocal.js:97 function"},
{(const void*)w941, "stationlocal.js:109 function"},
{(const void*)w959, "stationlocal.js:120 function"},
{(const void*)w1031, "stationlocal.js:159 function"},
{(const void*)g1056, "stationwild.js:16 function"}, {(const void*)w1056, "stationwild.js:16 function"},
{(const void*)w1083, "stationwild.js:24 function"},
{(const void*)g1133, "stationwild.js:50 function"}, {(const void*)w1133, "stationwild.js:50 function"},
{(const void*)w1378, "stationmoon.js:25 function"},
{(const void*)f1523, "carart.js:1176 bow"},
{(const void*)f1525, "carart.js:1181 f3"},
{(const void*)w1578, "carart.js:1299 function"},
{(const void*)f1610, "carart.js:1373 pane9"},
{(const void*)w1657, "cloudpaint.js:98 anvil"},
{(const void*)w1718, "shopthings.js:72 function"},
{(const void*)w1761, "roadcut.js:39 function"},
{(const void*)w1842, "roadpaint.js:69 function"},
{(const void*)f1887, "light.js:86 r"},
{(const void*)w2026, "roadview.js:461 function"},
{(const void*)f2141, "roadview.js:706 curb2"},
{(const void*)f2144, "roadview.js:712 skip"},
{(const void*)f2194, "roadview.js:193 turn6"}, {(const void*)w2194, "roadview.js:193 turn6"},
{(const void*)w2200, "roadview.js:261 function"},
{(const void*)w2264, "roadview.js:737 function"},
{(const void*)f2339, "nevadaview.js:101 relief"},
{(const void*)f2413, "nevadaland.js:86 X"},
{(const void*)f2525, "africahouses.js:29 tank"},
{(const void*)f2526, "africahouses.js:31 kraalRing"},
{(const void*)f2651, "asiaview.js:118 flush2"},
{(const void*)f2742, "asiaplaces.js:112 shops"},
{(const void*)f2812, "floridaview.js:72 done2"},
{(const void*)w2840, "floridaview.js:302 function"},
{(const void*)w2860, "floridaview.js:339 function"},
{(const void*)f2894, "floridaplaces.js:112 callehouse"}, {(const void*)w2894, "floridaplaces.js:112 callehouse"},
{(const void*)f2906, "floridaplaces.js:138 rider6"},
{(const void*)f2924, "moonlock.js:42 stop2"},
{(const void*)f2960, "mooncity.js:26 r"},
{(const void*)f3035, "mooncity.js:115 cyclists"},
{(const void*)f3161, "moonsky.js:24 due"},
{(const void*)f3215, "moonlockview.js:110 lockAir"},
{(const void*)f3237, "moonrest.js:31 leg3"},
{(const void*)w3277, "dreamview.js:129 function"},
{(const void*)w3345, "japantokyo.js:53 function"},
{(const void*)w3454, "japantokyo.js:229 function"},
{(const void*)w3608, "coarse.js:46 function"},
{(const void*)f3617, "coarse.js:61 banks"},
{(const void*)f3781, "mend.js:21 line8"},
{(const void*)f3812, "form3.js:20 topAt2"},
{(const void*)f3831, "form3.js:68 rest2"},
{(const void*)w3842, "form3.js:100 function"},
{(const void*)f3914, "form3.js:153 flat10"},
{(const void*)f3941, "houses.js:13 of3"},
{(const void*)w3944, "houses.js:16 function"},
{(const void*)f3946, "houses.js:16 dl"},
{(const void*)f4067, "meet.js:93 P14"},
{(const void*)f4185, "skin.js:18 px3"},
{(const void*)w4268, "solid.js:46 topH"},
{(const void*)w4295, "solid.js:64 f3"},
{(const void*)f4301, "solid.js:67 us_"},
{(const void*)w4336, "solid.js:84 function"},
{(const void*)f4347, "solid.js:94 Q"},
{(const void*)w4417, "traffic.js:153 function"},
{(const void*)f4569, "garage.js:12 portrait2"},
{(const void*)w4714, "builder.js:57 idle"},
{(const void*)f4744, "story.js:544 begin4"}, {(const void*)w4744, "story.js:544 begin4"},
{(const void*)f4843, "career.js:389 weekStart"},
{(const void*)w4885, "career.js:655 function"},
{(const void*)w5057, "shoprudy.js:34 function"},
{(const void*)w5058, "shoprudy.js:35 function"},
{(const void*)w5094, "shopcar.js:48 function"},
{(const void*)w5206, "shopollie.js:129 function"},
{(const void*)w5207, "shopollie.js:129 function"},
{(const void*)f5245, "shopdrive.js:35 f3"},
{(const void*)w5258, "shopdrive.js:41 function"},
{(const void*)w5320, "shophome.js:64 function"},
{(const void*)w5323, "shophome.js:67 function"},
{(const void*)w5342, "shophome.js:111 function"},
{(const void*)w5357, "shopshed.js:26 function"},
{(const void*)w5448, "shopshed.js:226 function"},
{(const void*)f5490, "shopshed.js:268 x"},
{(const void*)w5654, "shopacts.js:177 function"},
{(const void*)f5777, "lastweek.js:14 planOf2"},
{(const void*)w5852, "main.js:284 function"},
{(const void*)f5891, "shim.js:2 no"}, {(const void*)w5891, "shim.js:2 no"},
{(const void*)w5904, "report.js:7 function"},
{(const void*)w5912, "report.js:16 function"},
{(const void*)w5952, "ready.js:7 built"},
{(const void*)w5971, "roadshape.js:16 blend"},
{(const void*)w6104, "draw.js:174 function"},
{(const void*)f6124, "draw.js:224 k"}, {(const void*)w6124, "draw.js:224 k"},
{(const void*)w6133, "draw.js:234 function"},
{(const void*)w6428, "dials.js:237 live"},
{(const void*)w6430, "dials.js:247 X"},
{(const void*)w6531, "dials.js:392 live"},
{(const void*)w6540, "dials.js:401 back"},
{(const void*)w6577, "built.js:21 function"},
{(const void*)w6636, "form.js:40 rect"},
{(const void*)w6843, "alpsview.js:42 hospice"},
{(const void*)w6884, "alpsview.js:102 cap"},
{(const void*)f7000, "germanysights.js:131 h4"},
{(const void*)w7011, "germanysights.js:152 function"},
{(const void*)w7066, "germanyland.js:63 over3"},
{(const void*)w7085, "germanyland.js:135 function"},
{(const void*)w7243, "roadcars.js:10 function"},
{(const void*)w7253, "roadcars.js:68 caravan"},
{(const void*)w7257, "roadcars.js:81 box"},
{(const void*)w7312, "roadfast.js:23 good"},
{(const void*)w7383, "roadclose.js:87 constructor"},
{(const void*)w7537, "figure.js:19 argue"},
{(const void*)w7743, "roadside.js:61 rails"},
{(const void*)f7821, "stationroom.js:47 inside12"},
{(const void*)g7828, "stationroom.js:62 guest"}, {(const void*)w7828, "stationroom.js:62 guest"},
{(const void*)w7917, "stationlocal.js:16 function"},
{(const void*)w7959, "stationrest.js:37 function"},
{(const void*)g7980, "stationplays.js:78 function"}, {(const void*)w7980, "stationplays.js:78 function"},
{(const void*)g7984, "stationplays.js:81 function"}, {(const void*)w7984, "stationplays.js:81 function"},
{(const void*)g8036, "stationplays.js:109 function"}, {(const void*)w8036, "stationplays.js:109 function"},
{(const void*)g8045, "stationplays.js:116 function"}, {(const void*)w8045, "stationplays.js:116 function"},
{(const void*)g8076, "stationlife.js:45 through"}, {(const void*)w8076, "stationlife.js:45 through"},
{(const void*)w8125, "stationlife.js:105 out"},
{(const void*)w8305, "stationlife.js:260 grill"},
{(const void*)w8306, "stationlife.js:260 ice"},
{(const void*)w8391, "paint.js:77 draw"},
{(const void*)w8421, "carpipes.js:18 function"},
{(const void*)w8437, "carart.js:1268 arc"},
{(const void*)f8594, "roadage.js:90 near13"}, {(const void*)w8594, "roadage.js:90 near13"},
{(const void*)w8832, "wild.js:103 r"},
{(const void*)f8856, "wild.js:146 side7"},
{(const void*)w9070, "shopwrecks.js:88 function"},
{(const void*)w9263, "alpssights.js:31 borgo"},
{(const void*)w9366, "alpsvillage.js:83 snow"},
{(const void*)w9476, "alpslittles.js:56 function"},
{(const void*)f9534, "nevadaview.js:11 Y"}, {(const void*)w9534, "nevadaview.js:11 Y"},
{(const void*)w9543, "nevadaview.js:21 flick"},
{(const void*)w9655, "nevadaview.js:280 mailboxes"},
{(const void*)w9666, "nevadaview.js:295 nosedown"},
{(const void*)w9694, "nevadaland.js:8 range2"},
{(const void*)w9857, "nevadasights.js:51 function"},
{(const void*)w9919, "nevadasights.js:128 function"},
{(const void*)w10035, "nevadalittles.js:103 boatramp"},
{(const void*)w10091, "nevadalittles.js:166 function"},
{(const void*)w10174, "nevada.js:4 day9"},
{(const void*)w10267, "africahouses.js:58 roofbags"},
{(const void*)w10295, "africalittles.js:37 buffalos"},
{(const void*)w10456, "africaview.js:80 seals"},
{(const void*)w10522, "africamarket.js:21 firewood"},
{(const void*)w10660, "asiaview.js:261 function"},
{(const void*)w10761, "asiaplaces.js:83 bougain"},
{(const void*)w10771, "asiaplaces.js:161 function"},
{(const void*)f10783, "asiaplaces.js:172 win3"},
{(const void*)w10794, "asiaplaces.js:185 function"},
{(const void*)w10876, "africaplaces.js:78 wins"},
{(const void*)w10923, "africaplaces.js:162 function"},
{(const void*)w10960, "africaplaces.js:209 function"},
{(const void*)w10980, "africa.js:8 function"},
{(const void*)w10988, "africa.js:9 eve"},
{(const void*)w11015, "africa.js:72 dry"},
{(const void*)w11210, "floridaview.js:137 pier"},
{(const void*)f11212, "floridaview.js:138 col"},
{(const void*)w11220, "floridaview.js:152 raceboats"},
{(const void*)w11230, "floridaview.js:163 function"},
{(const void*)w11236, "floridaview.js:168 marina"},
{(const void*)w11298, "floridaview.js:241 whale"},
{(const void*)f11342, "floridaview.js:290 S_2"},
{(const void*)w11379, "floridaplaces.js:30 dunes2"},
{(const void*)w11463, "floridaplaces.js:209 function"},
{(const void*)w11625, "florida.js:93 species"},
{(const void*)w11732, "moonstamp.js:80 basalt"},
{(const void*)f11749, "moontown.js:25 r"},
{(const void*)w11847, "mooncity.js:15 may"},
{(const void*)w11872, "mooncity.js:123 more"},
{(const void*)w11878, "mooncity.js:127 PY"},
{(const void*)w11998, "moonstation.js:23 function"},
{(const void*)f12013, "moonstation.js:71 mat5"}, {(const void*)w12013, "moonstation.js:71 mat5"},
{(const void*)w12078, "dreamview.js:141 golfer"},
{(const void*)w12113, "dream.js:67 function"},
{(const void*)w12118, "japankit.js:10 function"},
{(const void*)w12135, "japankit.js:16 newyear"},
{(const void*)w12136, "japankit.js:17 bare"},
{(const void*)f12161, "japankit.js:74 post2"},
{(const void*)w12183, "japankit.js:101 higan"},
{(const void*)w12230, "japantokyo.js:137 office"},
{(const void*)w12264, "japantowns.js:37 function"},
{(const void*)f12279, "japansights.js:26 pick7"},
{(const void*)w12296, "japanplaces.js:33 function"},
{(const void*)w12305, "japanplaces.js:38 lovehotel"},
{(const void*)w12423, "japanlittles.js:74 fireflies"},
{(const void*)w12446, "japanlittles.js:95 streetsign"},
{(const void*)w12486, "japanlittles.js:136 bearsign"},
{(const void*)w12564, "japan.js:73 species"},
{(const void*)w12579, "track.js:10 grow"},
{(const void*)w12603, "stamps.js:24 hue2"},
{(const void*)w12631, "stamps.js:70 function"},
{(const void*)f12674, "rails.js:62 place8"},
{(const void*)w12711, "sites.js:19 constructor"},
{(const void*)w12801, "sites.js:140 straw"},
{(const void*)w12835, "sites.js:194 up"},
{(const void*)f12860, "sites.js:234 people9"},
{(const void*)f12864, "sites.js:252 zone"},
{(const void*)w12878, "mend.js:5 four"},
{(const void*)w13012, "moon.js:77 function"},
{(const void*)w13188, "moon.js:210 function"},
{(const void*)w13246, "houses.js:4 key2"},
{(const void*)w13253, "meet.js:1 BACK"},
{(const void*)w13269, "meet.js:1 meet"},
{(const void*)w13341, "skyline.js:8 nevada"},
{(const void*)w13392, "scene.js:72 frost"},
{(const void*)w13445, "scene.js:98 function"},
{(const void*)f13515, "scene.js:160 P14"},
{(const void*)w13594, "scene.js:272 row"},
{(const void*)w13609, "scene.js:281 function"},
{(const void*)w13803, "traffic.js:253 back"},
{(const void*)w13849, "traffic.js:308 back"},
{(const void*)w13860, "traffic.js:325 nose"},
{(const void*)w13919, "traffic.js:443 ustape"},
{(const void*)w13961, "traffic.js:509 lid"},
{(const void*)w14031, "traffic.js:637 lid"},
{(const void*)w14091, "eight.js:20 band3"},
{(const void*)f14111, "eight.js:276 v"},
{(const void*)w14131, "eight.js:494 dash"},
{(const void*)w14134, "eight.js:517 rear"},
{(const void*)w14280, "street.js:48 vent3"},
{(const void*)w14343, "icons.js:6 rr"},
{(const void*)f14439, "cars3.js:160 p"},
{(const void*)w14478, "cars2.js:76 draw"},
{(const void*)w14540, "hoods.js:7 swell"},
{(const void*)w14548, "hoods.js:16 box8"},
{(const void*)w14624, "out.js:12 function"},
{(const void*)w14635, "out.js:21 function"},
{(const void*)w14690, "maker.js:22 step"},
{(const void*)w14693, "maker.js:30 tell"},
{(const void*)w14814, "yard.js:6 constructor"},
{(const void*)w14887, "view.js:5 canAhead"},
{(const void*)w14912, "view.js:49 function"},
{(const void*)f14964, "view.js:128 of3"},
{(const void*)w14992, "clocks.js:36 oil"},
{(const void*)w15059, "clocks.js:257 write"},
{(const void*)w15136, "young.js:3 crank"},
{(const void*)w15200, "cars3.js:20 door"},
{(const void*)w15201, "cars3.js:26 door"},
{(const void*)w15265, "glass.js:18 function"},
{(const void*)w15325, "scene.js:144 gap"},
{(const void*)w15463, "scene.js:638 front"},
{(const void*)w15612, "profile.js:5 function"},
{(const void*)w15624, "profile.js:16 rename"},
{(const void*)w15658, "garage.js:46 function"},
{(const void*)w15683, "garage.js:83 function"},
{(const void*)w15732, "crowd.js:154 function"},
{(const void*)w15898, "surroundlife.js:101 function"},
{(const void*)w16094, "surround.js:97 function"},
{(const void*)w16144, "surround.js:150 function"},
{(const void*)w16164, "surround.js:164 function"},
{(const void*)w16188, "surround.js:186 near"},
{(const void*)w16213, "surround.js:228 function"},
{(const void*)w16283, "station.js:76 function"},
{(const void*)w16354, "station.js:213 stop"},
{(const void*)w16567, "venue.js:35 place_"},
{(const void*)w16757, "tour.js:102 blinking"},
{(const void*)w16802, "tilt.js:11 reset"},
{(const void*)w17008, "story.js:271 none"},
{(const void*)w17084, "story.js:409 tease"},
{(const void*)w17161, "career.js:27 row5"},
{(const void*)w17224, "career.js:235 stamp2"},
{(const void*)w17261, "career.js:306 function"},
{(const void*)w17397, "career.js:532 function"},
{(const void*)w17414, "career.js:550 part"},
{(const void*)w17421, "career.js:559 loan"},
{(const void*)w17529, "career.js:900 function"},
{(const void*)w17545, "career.js:907 function"},
{(const void*)w17682, "careerrun.js:18 function"},
{(const void*)w17718, "careerrun.js:82 rival"},
{(const void*)w17885, "shopollie.js:1 kettle"},
{(const void*)w17922, "shopollie.js:31 function"},
{(const void*)w17973, "shopollie.js:107 function"},
{(const void*)w18111, "shopdrive.js:7 hex11"},
{(const void*)w18198, "shophome.js:89 function"},
{(const void*)w18203, "shophome.js:91 function"},
{(const void*)w18339, "shopshed.js:81 still"},
{(const void*)w18529, "shoplife.js:38 function"},
{(const void*)w18563, "shoplife.js:52 function"},
{(const void*)f18628, "shopsound.js:30 read6"},
{(const void*)w18776, "shopview.js:18 tick"},
{(const void*)w18794, "shopview.js:34 function"},
{(const void*)w18808, "shopview.js:50 label"},
{(const void*)w18828, "shopdeal.js:43 back"},
{(const void*)w18833, "shopdeal.js:48 function"},
{(const void*)w18834, "shopdeal.js:50 back"},
{(const void*)w18859, "shopdeal.js:104 function"},
{(const void*)w18890, "shopbig.js:62 play"},
{(const void*)w18895, "shopfilm.js:19 clamp45"},
{(const void*)w18942, "firstplaces.js:18 arm3"},
{(const void*)w19002, "firstplaces.js:124 function"},
{(const void*)w19132, "firstevening.js:184 function"},
{(const void*)w19235, "lastweek.js:69 function"},
{(const void*)w19268, "weekcard.js:38 fore"},
{(const void*)w19300, "weekcard.js:85 function"},
{(const void*)w19487, "storyart.js:19 hills4"},
{(const void*)w19666, "storyart.js:131 live"},
{(const void*)w19816, "storyart.js:197 function"},
{(const void*)w19913, "storyview.js:64 count"},
{(const void*)w20019, "careerview.js:168 function"},
{(const void*)w20048, "careerview.js:195 function"},
{(const void*)w20073, "careerview.js:232 back_"},
{(const void*)w20099, "careerview.js:246 function"},
{(const void*)w20129, "main.js:56 function"},
{(const void*)w20226, "main.js:252 function"},
{(const void*)w20325, "main.js:342 function"},
{(const void*)w20342, "main.js:359 road"},
{(const void*)w20376, "main.js:389 function"},
{(const void*)w20478, "main.js:450 function"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
