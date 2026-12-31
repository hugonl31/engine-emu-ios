#include "game.hpp"
// townPieces 9544
Value f41(Value K_7728) { 
const Value t467 = K_7728; needObject(t467); Value X02_7729 = get(t467, NM(142), SITE(357)); Value X12_7730 = get(t467, NM(143), SITE(358)); Value w_7731 = get(t467, NM(144), SITE(359)); Value here3_7732 = get(t467, NM(145), SITE(360)); Value q2_7733 = made(SHAPE(8), {get(get(K_7728, NM(146), SITE(361)), NM(147), SITE(362)), ({ const Value t468 = get(here3_7732, NM(128), SITE(363)); truthy(t468) ? t468 : Value(0.0); }), get(here3_7732, NM(129), SITE(364))});
return (truthy(get(K_7728, NM(149), SITE(368))) ? Value(array()) : ({ const Value t471 = ({ double t469 = (num(X02_7729) - 2.0); Value t470 = add(X12_7730, Value(2.0)); f33(w_7731, Value(t469), t470, get(get(K_7728, NM(146), SITE(365)), NM(148), SITE(366)), q2_7733); }); ({ const Value t472[] = {Value(function(w42, "", 1, {K_7728, w_7731, q2_7733}, 2))}; invoke(t471, NM(16), SITE(367), t472, uint32_t(1)); }); }));
}
// half5 10087
Value f85(Value l_8002) { 
Value r_8003 = Value(array());
for (Walk t833(l_8002); t833.next();) { Value q2_8004 = t833.now();
{
while ((less(lengthOf(r_8003, SITE(663)), Value(1.0), 1) && (({ Value t834 = element(r_8003, (num(lengthOf(r_8003, SITE(664))) - 2.0)); f84(t834, element(r_8003, (num(lengthOf(r_8003, SITE(665))) - 1.0)), q2_8004); }) <= 0.0))) {
(void)({ const Value t835 = r_8003; invoke(t835, NM(217), SITE(666), nullptr, uint32_t(0)); });
}
(void)({ const Value t836 = r_8003; ({ const Value t837[] = {q2_8004}; invoke(t836, NM(2), SITE(667), t837, uint32_t(1)); }); });
}
}
(void)({ const Value t838 = r_8003; invoke(t838, NM(217), SITE(668), nullptr, uint32_t(0)); });
return r_8003;
}
// r 11840
Value f193(double n4_8976, Value o_8955) { Globals& G = *now_; 
return ({ const Value t2428[] = {get(o_8955, NM(131), SITE(1620)), Value(n4_8976)}; call(G.hash_228, undefined, t2428, uint32_t(2)); });
}
// dim15 17676
Value f281(Value q2_9681, Value css12_9660, Value mixc17_9661, Value K_9654, Value o_9658, Value L3_9662) { 
return ({ const Value t4041[] = {({ const Value t4042[] = {({ const Value t4043 = K_9654; ({ const Value t4044[] = {get(o_9658, NM(133), SITE(2582)), ({ const Value t4045 = L3_9662; ({ const Value t4046[] = {q2_9681}; invoke(t4045, NM(282), SITE(2583), t4046, uint32_t(1)); }); })}; invoke(t4043, NM(299), SITE(2584), t4044, uint32_t(2)); }); }), get(L3_9662, NM(78), SITE(2585)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9662, NM(278), SITE(2586)))))))}; call(mixc17_9661, undefined, t4042, uint32_t(3)); })}; call(css12_9660, undefined, t4041, uint32_t(1)); });
}
Value w281(const Call& c) { (void)c; const Value css12_9660 = c.fn->held_()[0]; const Value mixc17_9661 = c.fn->held_()[1]; const Value K_9654 = c.fn->held_()[2]; const Value o_9658 = c.fn->held_()[3]; const Value L3_9662 = c.fn->held_()[4]; return Value(f281(c[0], css12_9660, mixc17_9661, K_9654, o_9658, L3_9662)); }
// X 17676
Value f283(Value a2_9683, Value x_9655, Value m3_9657) { 
return add(x_9655, Value((num(a2_9683) * num(m3_9657))));
}
Value w283(const Call& c) { (void)c; const Value x_9655 = c.fn->held_()[0]; const Value m3_9657 = c.fn->held_()[1]; return Value(f283(c[0], x_9655, m3_9657)); }
// build9 19894
Value f312(Value id_9950, Box* REG_9886, Box* seed2_9883, Box* land2_9885, Box* NAMES13_9888, Box* N8_9901, Box* journeys9_9893, Box* JOURNEYS_9887, Box* levels_9894, Box* wished_9907, Box* owners_9910) { Globals& G = *now_; 
Value c2_9951 = f386(id_9950, N8_9901, journeys9_9893, JOURNEYS_9887, seed2_9883); Value R4_9952 = element(REG_9886->v, get(c2_9951, NM(114), SITE(2863))); Value r_9953 = ({ const Value t4478[] = {seed2_9883->v, add(Value(100.0), get(c2_9951, NM(135), SITE(2864))), get(c2_9951, NM(371), SITE(2865))}; call(G.dice2_762, undefined, t4478, uint32_t(3)); }); Value n3_9954 = f387(c2_9951, journeys9_9893, JOURNEYS_9887, seed2_9883); Value L3_9955 = get(c2_9951, NM(186), SITE(2866)); Value Ha_9956 = f401(c2_9951, levels_9894, wished_9907, REG_9886, journeys9_9893, JOURNEYS_9887, seed2_9883); Value Hb_9957 = f401(n3_9954, levels_9894, wished_9907, REG_9886, journeys9_9893, JOURNEYS_9887, seed2_9883); Value out10_9958 = ({ Obj* t4479 = object(4); copyInto(t4479, c2_9951); t4479->put(NM(49), id_9950); t4479->put(NM(115), R4_9952); t4479->put(NM(75), add(get(c2_9951, NM(123), SITE(2867)), L3_9955)); Value{t4479}; });
(void)({ const Value t4482 = ({ const Value t4480 = r_9953; ({ const Value t4481[] = {get(R4_9952, NM(428), SITE(2868))}; invoke(t4480, NM(317), SITE(2869), t4481, uint32_t(1)); }); }); set(out10_9958, NM(429), t4482, SITE(2870)); t4482; });
if (truthy(get(R4_9952, NM(430), SITE(2871)))) {
(void)({ const Value t4483 = TX(196); set(out10_9958, NM(429), t4483, SITE(2872)); t4483; });
}
double lim9_9959 = (num((equal(get(out10_9958, NM(429), SITE(2875)), TX(196)) ? Value(Jmin(num(get(R4_9952, NM(303), SITE(2873))), 4.5)) : get(R4_9952, NM(303), SITE(2874)))) / 100.0); Value Kc_9960 = get(R4_9952, NM(431), SITE(2876)); Value Ks_9961 = get(R4_9952, NM(432), SITE(2877)); double mean_9962 = ((num(Hb_9957) - num(Ha_9956)) / num(L3_9955));
Box* peak3_9963 = box(Value(0.0)); Box* top3_9964 = box(Value(0.0)); Value foot8_9965 = listed({Value(0.0), Value(0.0)}); Box* trend_9966 = box(undefined);
if (truthy(get(R4_9952, NM(433), SITE(2878)))) {
{
const Value t4484 = get(R4_9952, NM(433), SITE(2879)); needObject(t4484); Value sl_10015 = get(t4484, NM(434), SITE(2880)); Value rm_10016 = get(t4484, NM(435), SITE(2881)); Value pk_10017 = get(t4484, NM(436), SITE(2882));
(void)(top3_9964->v = Value((num(L3_9955) * num(({ const Value t4485[] = {Value(0.46), Value(0.54), call(r_9953, undefined, nullptr, uint32_t(0))}; call(G.mix3_225, undefined, t4485, uint32_t(3)); })))));
Value slope2_10018 = listed({({ Arr* t4486 = array(2); spread(t4486, sl_10015); t4486->push(call(r_9953, undefined, nullptr, uint32_t(0))); const Value t4486r = call(G.mix3_225, undefined, t4486->a, uint32_t(t4486->n)); keep(t4486); t4486r; }), ({ Arr* t4487 = array(2); spread(t4487, sl_10015); t4487->push(call(r_9953, undefined, nullptr, uint32_t(0))); const Value t4487r = call(G.mix3_225, undefined, t4487->a, uint32_t(t4487->n)); keep(t4487); t4487r; })}); Value room8_10019 = listed({Value((num(top3_9964->v) - num(rm_10016))), Value(((num(L3_9955) - num(top3_9964->v)) - num(rm_10016)))});
(void)(peak3_9963->v = Value(({ Value t4491 = ({ Arr* t4488 = array(2); spread(t4488, pk_10017); t4488->push(call(r_9953, undefined, nullptr, uint32_t(0))); const Value t4488r = call(G.mix3_225, undefined, t4488->a, uint32_t(t4488->n)); keep(t4488); t4488r; }); Value t4492 = add(Ha_9956, Value(({ Value t4489 = element(slope2_10018, 0.0); (num(t4489) * num(element(room8_10019, 0.0))); }))); Jmin(Jmin(num(t4491), num(t4492)), num(add(Hb_9957, Value(({ Value t4490 = element(slope2_10018, 1.0); (num(t4490) * num(element(room8_10019, 1.0))); }))))); })));
Value run9_10020 = listed({Value(({ double t4493 = (num(peak3_9963->v) - num(Ha_9956)); (t4493 / num(element(slope2_10018, 0.0))); })), Value(({ double t4494 = (num(peak3_9963->v) - num(Hb_9957)); (t4494 / num(element(slope2_10018, 1.0))); }))});
(void)(foot8_9965 = listed({Value(({ Value t4495 = top3_9964->v; (num(t4495) - num(element(run9_10020, 0.0))); })), ({ Value t4496 = top3_9964->v; add(t4496, element(run9_10020, 1.0)); })}));
(void)(trend_9966->v = Value(function(w315, "trend", 1, {Value(reinterpret_cast<uint64_t>(top3_9964), 0), Ha_9956, Value(reinterpret_cast<uint64_t>(peak3_9963), 0), run9_10020, Hb_9957}, 2)));
}
} else {
if (truthy(get(R4_9952, NM(437), SITE(2883)))) {
{
Value V4_10026 = get(R4_9952, NM(438), SITE(2884)); double a2_10028 = ({ double t4497 = f316(Ha_9956, V4_10026, R4_9952); Jmin(t4497, (num(L3_9955) * 0.45)); }); double b_10029 = ({ double t4498 = f316(Hb_9957, V4_10026, R4_9952); Jmin(t4498, (num(L3_9955) * 0.45)); });
(void)(trend_9966->v = Value(function(w317, "trend", 1, {V4_10026, Ha_9956, Value(a2_10028), Hb_9957, L3_9955, Value(b_10029)}, 2)));
}
} else {
{
Value level2_10032 = (truthy(({ const Value t4499 = get(R4_9952, NM(124), SITE(2885)); truthy(t4499) ? t4499 : get(R4_9952, NM(61), SITE(2886)); })) ? Value((num(add(Ha_9956, Hb_9957)) / 2.0)) : f389(c2_9951, REG_9886, seed2_9883)); double bulge_10033 = ((num(level2_10032) - (num(add(Ha_9956, Hb_9957)) / 2.0)) * 1.9);
(void)(trend_9966->v = Value(function(w318, "trend", 1, {L3_9955, Ha_9956, Hb_9957, Value(bulge_10033)}, 2)));
}
}
}
Value floor9_9967 = ({ const Value t4500 = get(R4_9952, NM(439), SITE(2887)); !t4500.none() ? t4500 : Value(20.0); });
Value X_9969 = listed({Value(0.0)});
while (less(({ const Value t4501 = X_9969; ({ const Value t4502[] = {Value((-1.0))}; invoke(t4501, NM(53), SITE(2888), t4502, uint32_t(1)); }); }), L3_9955, 0)) {
(void)({ const Value t4503 = X_9969; ({ const Value t4504[] = {({ Value t4509 = ({ Value t4507 = ({ const Value t4505 = X_9969; ({ const Value t4506[] = {Value((-1.0))}; invoke(t4505, NM(53), SITE(2889), t4506, uint32_t(1)); }); }); add(t4507, element(get(R4_9952, NM(413), SITE(2890)), 0.0)); }); add(t4509, Value((({ Value t4508 = element(get(R4_9952, NM(413), SITE(2891)), 1.0); (num(t4508) * (-std::log((1.0 - (0.97 * num(call(r_9953, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t4503, NM(2), SITE(2892), t4504, uint32_t(1)); }); });
}
double k_9970 = (num(L3_9955) / num(({ const Value t4510 = X_9969; ({ const Value t4511[] = {Value((-1.0))}; invoke(t4510, NM(53), SITE(2893), t4511, uint32_t(1)); }); })));
{ double i_10037 = 1.0;
for (; ({ double t4513 = i_10037; less(Value(t4513), lengthOf(X_9969, SITE(2894)), 0); }); (i_10037 = (i_10037 + 1.0))) {
(void)({ const Value t4514 = X_9969; const Value t4515 = Value(i_10037); const Value t4516 = element(t4514, t4515); const double t4517 = (num(t4516) * k_9970); put(t4514, t4515, Value(t4517)); t4517; });
} }
(void)({ const Value t4518 = L3_9955; put(X_9969, Value((num(lengthOf(X_9969, SITE(2895))) - 1.0)), t4518); t4518; });
double m3_9971 = (num(lengthOf(X_9969, SITE(2896))) - 1.0);
Value ga_9973 = ({ const Value t4519[] = {Value(((mean_9962 + ({ double t4520 = (num(Ha_9956) - num(f401(f388(c2_9951, journeys9_9893, JOURNEYS_9887, seed2_9883), levels_9894, wished_9907, REG_9886, journeys9_9893, JOURNEYS_9887, seed2_9883))); (t4520 / num(get(f388(c2_9951, journeys9_9893, JOURNEYS_9887, seed2_9883), NM(186), SITE(2897)))); })) / 2.0)), Value((-f320(f388(c2_9951, journeys9_9893, JOURNEYS_9887, seed2_9883), c2_9951, REG_9886))), Value(f320(f388(c2_9951, journeys9_9893, JOURNEYS_9887, seed2_9883), c2_9951, REG_9886))}; call(G.clamp4_224, undefined, t4519, uint32_t(3)); }); Value gb_9974 = ({ const Value t4521[] = {Value(((mean_9962 + ({ double t4522 = (num(f401(f387(n3_9954, journeys9_9893, JOURNEYS_9887, seed2_9883), levels_9894, wished_9907, REG_9886, journeys9_9893, JOURNEYS_9887, seed2_9883)) - num(Hb_9957)); (t4522 / num(get(n3_9954, NM(186), SITE(2898)))); })) / 2.0)), Value((-f320(c2_9951, n3_9954, REG_9886))), Value(f320(c2_9951, n3_9954, REG_9886))}; call(G.clamp4_224, undefined, t4521, uint32_t(3)); });
Value H6_9975 = ({ const Value t4523 = X_9969; ({ const Value t4524[] = {Value(function(w321, "", 2, {L3_9955, floor9_9967, Value(reinterpret_cast<uint64_t>(trend_9966), 0), R4_9952, Value(reinterpret_cast<uint64_t>(seed2_9883), 0), id_9950}, 2))}; invoke(t4523, NM(16), SITE(2899), t4524, uint32_t(1)); }); });
if (truthy(get(R4_9952, NM(433), SITE(2900)))) {
{
Box* b_10043 = box(Value(0.0));
(void)({ const Value t4525 = X_9969; ({ const Value t4526[] = {Value(function(w322, "", 2, {Value(reinterpret_cast<uint64_t>(top3_9964), 0), X_9969, Value(reinterpret_cast<uint64_t>(b_10043), 0)}, 2))}; invoke(t4525, NM(21), SITE(2901), t4526, uint32_t(1)); }); });
(void)({ Value t4528 = b_10043->v; ({ const Value t4527 = peak3_9963->v; put(H6_9975, t4528, t4527); t4527; }); });
(void)(top3_9964->v = element(X_9969, b_10043->v));
}
}
(void)({ const Value t4529 = Ha_9956; put(H6_9975, Value(0.0), t4529); t4529; });
(void)({ const Value t4530 = Hb_9957; put(H6_9975, Value(m3_9971), t4530); t4530; });
(void)({ const Value t4531 = add(Ha_9956, Value((num(ga_9973) * num(element(X_9969, 1.0))))); put(H6_9975, Value(1.0), t4531); t4531; });
(void)({ const double t4532 = (num(Hb_9957) - (num(gb_9974) * (num(L3_9955) - num(element(X_9969, (m3_9971 - 1.0)))))); put(H6_9975, Value((m3_9971 - 1.0)), Value(t4532)); t4532; });
Value G17_9976 = ({ const Value t4533[] = {Value(m3_9971)}; construct(global(NM(440), SITE(2902)), t4533, uint32_t(1)); }); Value E2_9977 = ({ const Value t4534[] = {Value((m3_9971 + 1.0))}; construct(global(NM(440), SITE(2903)), t4534, uint32_t(1)); });

{ double round14_10052 = 0.0;
for (; (round14_10052 < 60.0); (round14_10052 = (round14_10052 + 1.0))) {
{
(void)f324(0.985, m3_9971, lim9_9959, X_9969, H6_9975);
(void)f323(m3_9971, H6_9975, X_9969, G17_9976);
double tight2_10053 = 0.0;
{ double i_10054 = 1.0;
for (; (i_10054 < m3_9971); (i_10054 = (i_10054 + 1.0))) {
{
double A3_10055 = (({ Value t4537 = element(G17_9976, i_10054); (num(t4537) - num(element(G17_9976, (i_10054 - 1.0)))); }) * 100.0); double need3_10056 = ((1.5 * num(((A3_10055 < 0.0) ? Kc_9960 : Ks_9961))) * std::fabs(A3_10055)); double have2_10057 = ({ double t4540 = ({ Value t4538 = element(X_9969, i_10054); (num(t4538) - num(element(X_9969, (i_10054 - 1.0)))); }); Jmin(t4540, ({ Value t4539 = element(X_9969, (i_10054 + 1.0)); (num(t4539) - num(element(X_9969, i_10054))); })); });
if ((need3_10056 > (have2_10057 * 1.0001))) {
{
(tight2_10053 = (tight2_10053 + 1.0));
double u_10058 = ({ double t4543 = ({ Value t4541 = element(X_9969, i_10054); (num(t4541) - num(element(X_9969, (i_10054 - 1.0)))); }); (t4543 / ({ Value t4542 = element(X_9969, (i_10054 + 1.0)); (num(t4542) - num(element(X_9969, (i_10054 - 1.0)))); })); }); Value chord_10059 = ({ const Value t4544[] = {element(H6_9975, (i_10054 - 1.0)), element(H6_9975, (i_10054 + 1.0)), Value(u_10058)}; call(G.mix3_225, undefined, t4544, uint32_t(3)); }); double q2_10060 = (1.0 - ((0.97 * have2_10057) / need3_10056));
if (((i_10054 > 1.0) && (i_10054 < (m3_9971 - 1.0)))) {
(void)({ double t4547 = i_10054; ({ const Value t4546 = ({ const Value t4545[] = {element(H6_9975, i_10054), chord_10059, Value(q2_10060)}; call(G.mix3_225, undefined, t4545, uint32_t(3)); }); put(H6_9975, Value(t4547), t4546); t4546; }); });
} else {
if (((i_10054 == 1.0) && (m3_9971 > 3.0))) {
(void)({ const Value t4552 = ({ const Value t4548[] = {element(H6_9975, 2.0), ({ Value t4551 = element(H6_9975, 1.0); add(t4551, Value(({ Value t4550 = element(G17_9976, 0.0); (num(t4550) * ({ Value t4549 = element(X_9969, 2.0); (num(t4549) - num(element(X_9969, 1.0))); })); }))); }), Value(q2_10060)}; call(G.mix3_225, undefined, t4548, uint32_t(3)); }); put(H6_9975, Value(2.0), t4552); t4552; });
} else {
if ((m3_9971 > 3.0)) {
(void)({ const Value t4557 = ({ const Value t4553[] = {element(H6_9975, (m3_9971 - 2.0)), Value(({ Value t4556 = element(H6_9975, (m3_9971 - 1.0)); (num(t4556) - ({ Value t4555 = element(G17_9976, (m3_9971 - 1.0)); (num(t4555) * ({ Value t4554 = element(X_9969, (m3_9971 - 1.0)); (num(t4554) - num(element(X_9969, (m3_9971 - 2.0)))); })); })); })), Value(q2_10060)}; call(G.mix3_225, undefined, t4553, uint32_t(3)); }); put(H6_9975, Value((m3_9971 - 2.0)), t4557); t4557; });
}
}
}
}
}
}
} }
if (!truthy(tight2_10053)) {
break;
}
}
} }
(void)f324(0.985, m3_9971, lim9_9959, X_9969, H6_9975);
(void)f323(m3_9971, H6_9975, X_9969, G17_9976);
{ double i_10061 = 1.0;
for (; (i_10061 < m3_9971); (i_10061 = (i_10061 + 1.0))) {
{
double A3_10062 = (std::fabs(({ Value t4559 = element(G17_9976, i_10061); (num(t4559) - num(element(G17_9976, (i_10061 - 1.0)))); })) * 100.0); Value K_10063 = (({ Value t4560 = element(G17_9976, i_10061); less(t4560, element(G17_9976, (i_10061 - 1.0)), 0); }) ? Kc_9960 : Ks_9961); double have2_10064 = ({ double t4563 = ({ Value t4561 = element(X_9969, i_10061); (num(t4561) - num(element(X_9969, (i_10061 - 1.0)))); }); Jmin(t4563, ({ Value t4562 = element(X_9969, (i_10061 + 1.0)); (num(t4562) - num(element(X_9969, i_10061))); })); });
(void)({ double t4568 = i_10061; ({ const double t4567 = (num(({ const Value t4564[] = {Value(({ double t4566 = ((1.5 * num(K_10063)) * A3_10062); (t4566 * num(({ const Value t4565[] = {Value(1.0), Value(2.2), call(r_9953, undefined, nullptr, uint32_t(0))}; call(G.mix3_225, undefined, t4565, uint32_t(3)); }))); })), Value(Jmin(120.0, have2_10064)), Value(have2_10064)}; call(G.clamp4_224, undefined, t4564, uint32_t(3)); })) / 2.0); put(E2_9977, Value(t4568), Value(t4567)); t4567; }); });
}
} }
(void)({ const Value t4569 = global(NM(50), SITE(2904)); ({ const Value t4570[] = {out10_9958, made(SHAPE(50), {X_9969, H6_9975, G17_9976, E2_9977, Value(m3_9971), top3_9964->v, peak3_9963->v})}; invoke(t4569, NM(443), SITE(2905), t4570, uint32_t(2)); }); });
Value humps_9980 = Value(array());
Value high4_9982 = Value(function(w326, "high4", 1, {humps_9980, Value(m3_9971), X_9969, E2_9977, H6_9975, G17_9976}, 2));
(void)({ const Value t4571 = high4_9982; set(out10_9958, NM(444), t4571, SITE(2906)); t4571; });
Value arcs_9983 = Value(array()); Value want_9984 = listed({Value(f415(c2_9951, seed2_9883)), Value(f415(n3_9954, seed2_9883))}); double turn5_9985 = ({ Value t4572 = element(want_9984, 1.0); (num(t4572) - num(element(want_9984, 0.0))); }); double tail3_9986 = Jmin(2400.0, (num(L3_9955) * 0.3)); double stop2_9987 = ((num(L3_9955) - tail3_9986) - 60.0);
Value x_9988 = Value(200.0); double psi_9989 = 0.0; Value side7_9990 = ({ const Value t4573 = r_9953; invoke(t4573, NM(396), SITE(2907), nullptr, uint32_t(0)); }); double pins_9991 = 0.0;
while (true) {
{
Value pin_10081 = ({ const Value t4600 = ({ const Value t4592 = ({ const Value t4585 = ({ const Value t4579 = get(R4_9952, NM(433), SITE(2908)); !truthy(t4579) ? t4579 : Value(({ Value t4578 = x_9988; less(t4578, ({ const Value t4577 = ({ Value t4575; t4575 = ({ const Value t4576 = get(get(R4_9952, NM(433), SITE(2909)), NM(445), SITE(2910)); if (t4576.none()) goto L4574; element(t4576, 0.0); }); L4574: t4575; }); !t4577.none() ? t4577 : Value(6000.0); }), 1); })); }); !truthy(t4585) ? t4585 : Value(({ double t4584 = (num(L3_9955) - num(x_9988)); less(Value(t4584), ({ const Value t4583 = ({ Value t4581; t4581 = ({ const Value t4582 = get(get(R4_9952, NM(433), SITE(2911)), NM(445), SITE(2912)); if (t4582.none()) goto L4580; element(t4582, 0.0); }); L4580: t4581; }); !t4583.none() ? t4583 : Value(7000.0); }), 1); })); }); !truthy(t4592) ? t4592 : Value(({ double t4591 = std::fabs(({ Value t4586 = x_9988; (num(t4586) - num(top3_9964->v)); })); less(Value(t4591), ({ const Value t4590 = ({ Value t4588; t4588 = ({ const Value t4589 = get(get(R4_9952, NM(433), SITE(2913)), NM(445), SITE(2914)); if (t4589.none()) goto L4587; element(t4589, 1.0); }); L4587: t4588; }); !t4590.none() ? t4590 : Value(1300.0); }), 1); })); }); !truthy(t4600) ? t4600 : ({ const bool t4599 = (pins_9991 > 0.0); t4599 ? Value(t4599) : ({ const Value t4593 = r_9953; ({ const Value t4594[] = {({ const Value t4598 = ({ Value t4596; t4596 = ({ const Value t4597 = get(get(R4_9952, NM(433), SITE(2915)), NM(445), SITE(2916)); if (t4597.none()) goto L4595; element(t4597, 2.0); }); L4595: t4596; }); !t4598.none() ? t4598 : Value(0.16); })}; invoke(t4593, NM(446), SITE(2917), t4594, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t4601 = pin_10081; !truthy(t4601) ? t4601 : Value(!truthy(pins_9991)); }))) {
(void)(pins_9991 = (2.0 + std::floor((num(call(r_9953, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_10081)) {
(pins_9991 = (pins_9991 - 1.0));
} else {
(void)(pins_9991 = 0.0);
}
Value rad2_10082 = (truthy(pin_10081) ? ({ const Value t4602 = r_9953; ({ const Value t4603[] = {Value(13.0), Value(19.0)}; invoke(t4602, NM(447), SITE(2918), t4603, uint32_t(2)); }); }) : Value(({ Value t4606 = element(get(R4_9952, NM(152), SITE(2919)), 0.0); (num(t4606) * ({ double t4605 = ({ Value t4604 = element(get(R4_9952, NM(152), SITE(2920)), 1.0); (num(t4604) / num(element(get(R4_9952, NM(152), SITE(2921)), 0.0))); }); Jpow(t4605, num(call(r_9953, undefined, nullptr, uint32_t(0)))); })); }))); double want2_10083 = (turn5_9985 * num(({ const Value t4607[] = {Value((num(x_9988) / stop2_9987))}; call(G.clamp4_224, undefined, t4607, uint32_t(1)); }))); double err_10084 = (want2_10083 - psi_9989); Value free4_10085 = (truthy(pin_10081) ? side7_9990 : ((std::fabs(err_10084) > 0.5) ? Value(Jsign(err_10084)) : (truthy(({ const Value t4608 = r_9953; ({ const Value t4609[] = {Value(0.62)}; invoke(t4608, NM(446), SITE(2922), t4609, uint32_t(1)); }); })) ? Value((-num(side7_9990))) : side7_9990)));
(void)(side7_9990 = free4_10085);
Value angle_10086 = (truthy(pin_10081) ? ({ const Value t4610 = r_9953; ({ const Value t4611[] = {Value(2.5), Value(3.0)}; invoke(t4610, NM(447), SITE(2923), t4611, uint32_t(2)); }); }) : Value(({ double t4615 = ({ Value t4614 = ({ const Value t4612 = r_9953; ({ const Value t4613[] = {Value(0.1), Value(0.62)}; invoke(t4612, NM(447), SITE(2924), t4613, uint32_t(2)); }); }); (num(t4614) * (truthy(get(R4_9952, NM(448), SITE(2925))) ? 1.6 : 1.0)); }); Jmin(t4615, (900.0 / num(rad2_10082))); }))); Value ramp_10087 = (truthy(pin_10081) ? Value(14.0) : ({ const Value t4616[] = {Value((num(rad2_10082) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_224, undefined, t4616, uint32_t(3)); })); double len2_10088 = ({ double t4618 = ({ double t4617 = ((num(angle_10086) * num(rad2_10082)) - num(ramp_10087)); Jmax(t4617, (num(ramp_10087) * 0.2)); }); (t4618 + (2.0 * num(ramp_10087))); });
if (less(add(x_9988, Value(len2_10088)), Value(stop2_9987), 1)) {
break;
}
(void)({ const Value t4619 = arcs_9983; ({ const Value t4620[] = {made(SHAPE(51), {x_9988, Value(len2_10088), ramp_10087, Value((num(side7_9990) / num(rad2_10082))), Value(psi_9989), rad2_10082, pin_10081})}; invoke(t4619, NM(2), SITE(2926), t4620, uint32_t(1)); }); });
(void)(psi_9989 = ({ double t4622 = psi_9989; (t4622 + ({ double t4621 = (num(side7_9990) / num(rad2_10082)); (t4621 * (len2_10088 - num(ramp_10087))); })); }));
if (truthy(pin_10081)) {
(void)(side7_9990 = Value((-num(side7_9990))));
}
(void)(x_9988 = ({ Value t4629 = x_9988; add(t4629, add(Value(len2_10088), (truthy(pin_10081) ? ({ const Value t4623 = r_9953; ({ const Value t4624[] = {Value(90.0), Value(260.0)}; invoke(t4623, NM(447), SITE(2927), t4624, uint32_t(2)); }); }) : Value(({ double t4628 = ({ double t4627 = (num(({ const Value t4625 = r_9953; ({ const Value t4626[] = {Value(0.2), Value(1.8)}; invoke(t4625, NM(447), SITE(2928), t4626, uint32_t(2)); }); })) * len2_10088); (t4627 * num(get(R4_9952, NM(453), SITE(2929)))); }); (t4628 / (1.0 - num(get(R4_9952, NM(453), SITE(2930))))); }))))); }));
}
}
{
double ramp_10089 = Jmin(300.0, (tail3_9986 / 4.0)); double len2_10090 = (tail3_9986 - 100.0);
(void)({ const Value t4630 = arcs_9983; ({ const Value t4631[] = {made(SHAPE(52), {Value((num(L3_9955) - tail3_9986)), Value(len2_10090), Value(ramp_10089), Value(((turn5_9985 - psi_9989) / (len2_10090 - ramp_10089))), Value(psi_9989), Value(std::fabs(((len2_10090 - ramp_10089) / ({ const double t4632 = (turn5_9985 - psi_9989); truthy(t4632) ? t4632 : 1e-9; }))))})}; invoke(t4630, NM(2), SITE(2931), t4631, uint32_t(1)); }); });
}
if (((!truthy(get(R4_9952, NM(124), SITE(2932))) && !equal(get(out10_9958, NM(429), SITE(2933)), TX(56))) && !truthy(({ const Value t4633 = arcs_9983; ({ const Value t4634[] = {Value(function(w327, "", 1, {}, 2))}; invoke(t4633, NM(55), SITE(2934), t4634, uint32_t(1)); }); })))) {
{
Value d_10092 = ({ const Value t4635[] = {seed2_9883->v, add(Value(9100.0), get(c2_9951, NM(135), SITE(2935))), get(c2_9951, NM(371), SITE(2936))}; call(G.dice2_762, undefined, t4635, uint32_t(3)); }); bool hilly_10093 = (!!truthy(({ const Value t4636 = get(R4_9952, NM(448), SITE(2937)); truthy(t4636) ? t4636 : get(R4_9952, NM(433), SITE(2938)); })) && !truthy(get(R4_9952, NM(430), SITE(2939)))); bool vast_10094 = (!hilly_10093 && less(get(R4_9952, NM(453), SITE(2940)), Value(0.64), 3)); const Value t4637 = listOf((equal(get(out10_9958, NM(429), SITE(2941)), TX(196)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_10093 ? listed({Value(640.0), Value(1500.0)}) : (vast_10094 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_10095 = element(t4637, 0.0); Value hi_10096 = element(t4637, 1.0); double most_10097 = 1.0;
(void)({ const double t4638 = 0.0; set(arcs_9983, NM(54), Value(t4638), SITE(2942)); t4638; });
Value x2_10098 = ({ const Value t4639 = d_10092; ({ const Value t4640[] = {Value(120.0), Value(500.0)}; invoke(t4639, NM(447), SITE(2943), t4640, uint32_t(2)); }); }); double psi2_10099 = 0.0; Value side8_10100 = ({ const Value t4641 = d_10092; invoke(t4641, NM(396), SITE(2944), nullptr, uint32_t(0)); }); double run9_10101 = 0.0;
double room8_10102 = (hilly_10093 ? 0.62 : 0.55);
{ double n4_10107 = 0.0;
for (; (n4_10107 < 400.0); (n4_10107 = (n4_10107 + 1.0))) {
{
double rad2_10108 = (num(lo_10095) * ({ double t4643 = (num(hi_10096) / num(lo_10095)); Jpow(t4643, num(call(d_10092, undefined, nullptr, uint32_t(0)))); })); double err_10109 = ({ double t4645 = (turn5_9985 * num(({ const Value t4644[] = {Value((num(x2_10098) / stop2_9987))}; call(G.clamp4_224, undefined, t4644, uint32_t(1)); }))); (t4645 - psi2_10099); });
(void)(side8_10100 = ((std::fabs(err_10109) > 0.3) ? Value(Jsign(err_10109)) : (truthy(({ const Value t4646 = d_10092; ({ const Value t4647[] = {Value(0.72)}; invoke(t4646, NM(446), SITE(2945), t4647, uint32_t(1)); }); })) ? Value((-num(side8_10100))) : side8_10100)));
if (((room8_10102 + (num(side8_10100) * err_10109)) < 0.16)) {
(void)(side8_10100 = Value((-num(side8_10100))));
}
double angle_10110 = ({ double t4652 = (room8_10102 + (num(side8_10100) * err_10109)); Jmin(Jmin(t4652, num((hilly_10093 ? ({ const Value t4648 = d_10092; ({ const Value t4649[] = {Value(0.3), Value(most_10097)}; invoke(t4648, NM(447), SITE(2946), t4649, uint32_t(2)); }); }) : ({ const Value t4650 = d_10092; ({ const Value t4651[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_10092, undefined, nullptr, uint32_t(0))))))}; invoke(t4650, NM(447), SITE(2947), t4651, uint32_t(2)); }); })))), (2100.0 / rad2_10108)); }); Value ramp2_10111 = ({ const Value t4653[] = {Value(((rad2_10108 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad2_10108))), Value(Jmax(330.0, (80000.0 / rad2_10108)))}; call(G.clamp4_224, undefined, t4653, uint32_t(3)); }); double len3_10112 = ({ Value t4654 = add(Value((angle_10110 * rad2_10108)), ramp2_10111); Jmax(num(t4654), (2.2 * num(ramp2_10111))); });
if (less(add(x2_10098, Value(len3_10112)), Value(stop2_9987), 1)) {
break;
}
(void)({ const Value t4655 = arcs_9983; ({ const Value t4656[] = {made(SHAPE(52), {x2_10098, Value(len3_10112), ramp2_10111, Value((num(side8_10100) / rad2_10108)), Value(psi2_10099), Value(rad2_10108)})}; invoke(t4655, NM(2), SITE(2948), t4656, uint32_t(1)); }); });
(void)(psi2_10099 = ({ double t4658 = psi2_10099; (t4658 + ({ double t4657 = (num(side8_10100) / rad2_10108); (t4657 * (len3_10112 - num(ramp2_10111))); })); }));
if ((run9_10101 <= 0.0)) {
(void)(run9_10101 = (1.0 + std::floor((num(call(d_10092, undefined, nullptr, uint32_t(0))) * (vast_10094 ? 1.7 : 4.5)))));
}
(void)(x2_10098 = ({ Value t4665 = x2_10098; add(t4665, add(Value(len3_10112), (((run9_10101 = (run9_10101 - 1.0)) > 0.0) ? ({ const Value t4659 = d_10092; ({ const Value t4660[] = {Value(20.0), Value(170.0)}; invoke(t4659, NM(447), SITE(2949), t4660, uint32_t(2)); }); }) : (vast_10094 ? ({ const Value t4661 = d_10092; ({ const Value t4662[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R4_9952, NM(453), SITE(2950))) - 0.6)))))}; invoke(t4661, NM(447), SITE(2951), t4662, uint32_t(2)); }); }) : ({ const Value t4663 = d_10092; ({ const Value t4664[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R4_9952, NM(453), SITE(2952))))))}; invoke(t4663, NM(447), SITE(2953), t4664, uint32_t(2)); }); }))))); }));
}
} }
double from3_10103 = Jmax(num((less(x2_10098, Value(stop2_9987), 1) ? Value((num(L3_9955) - tail3_9986)) : x2_10098)), (stop2_9987 - 1500.0)); double rest5_10104 = ((num(L3_9955) - from3_10103) - 120.0); double ramp_10105 = Jmin(320.0, (rest5_10104 / 4.0)); double len2_10106 = rest5_10104;
(void)({ const Value t4666 = arcs_9983; ({ const Value t4667[] = {made(SHAPE(52), {Value(from3_10103), Value(len2_10106), Value(ramp_10105), Value(((turn5_9985 - psi2_10099) / (len2_10106 - ramp_10105))), Value(psi2_10099), Value(std::fabs(((len2_10106 - ramp_10105) / ({ const double t4668 = (turn5_9985 - psi2_10099); truthy(t4668) ? t4668 : 1e-9; }))))})}; invoke(t4666, NM(2), SITE(2954), t4667, uint32_t(1)); }); });
}
}
Value bend3_9992 = Value(function(w328, "bend3", 1, {arcs_9983, want_9984}, 2));
(void)({ const Value t4669 = bend3_9992; set(out10_9958, NM(454), t4669, SITE(2955)); t4669; });
(void)({ const Value t4670 = arcs_9983; set(out10_9958, NM(455), t4670, SITE(2956)); t4670; });
Value items_9993 = Value(array()); Value taken_9994 = Value(array());
(void)({ const Value t4671 = items_9993; set(out10_9958, NM(456), t4671, SITE(2957)); t4671; });

Value put7_9996 = Value(function(w331, "put7", 2, {c2_9951, items_9993}, 2));
Value fuelAt_9997 = ((!truthy(get(R4_9952, NM(457), SITE(2965))) && !truthy(get(R4_9952, NM(433), SITE(2966)))) ? Value(array()) : (truthy(get(R4_9952, NM(433), SITE(2964))) ? listed({Value(Jmax(1900.0, ({ Value t4674 = element(foot8_9965, 0.0); (num(t4674) - num(({ const Value t4672 = r_9953; ({ const Value t4673[] = {Value(900.0), Value(1800.0)}; invoke(t4672, NM(447), SITE(2958), t4673, uint32_t(2)); }); }))); }))), Value(({ double t4678 = (num(L3_9955) - 1900.0); Jmin(t4678, num(({ Value t4677 = element(foot8_9965, 1.0); add(t4677, ({ const Value t4675 = r_9953; ({ const Value t4676[] = {Value(900.0), Value(1800.0)}; invoke(t4675, NM(447), SITE(2959), t4676, uint32_t(2)); }); })); }))); }))}) : ({ const Value t4683 = ({ Arr* t4679 = array(1); spread(t4679, ({ const Value t4682 = ({ const Value t4680[] = {Value(Jmax(1.0, Jround((({ double t4681 = (num(L3_9955) / G.KM_761); (t4681 / num(get(R4_9952, NM(457), SITE(2961)))); }) + 0.15))))}; call(global(NM(169), SITE(2960)), undefined, t4680, uint32_t(1)); }); invoke(t4682, NM(458), SITE(2962), nullptr, uint32_t(0)); })); Value{t4679}; }); ({ const Value t4684[] = {Value(function(w332, "", 3, {r_9953, L3_9955}, 2))}; invoke(t4683, NM(16), SITE(2963), t4684, uint32_t(1)); }); })));
Value nth2_9998 = ({ const Value t4685 = f380(get(c2_9951, NM(371), SITE(2967)), journeys9_9893, JOURNEYS_9887, seed2_9883); ({ const Value t4686[] = {Value(function(w333, "", 2, {c2_9951, Value(reinterpret_cast<uint64_t>(REG_9886), 0)}, 2)), get(c2_9951, NM(371), SITE(2968))}; invoke(t4685, NM(459), SITE(2969), t4686, uint32_t(2)); }); });
Value towny_9999 = f374(c2_9951, TX(56), REG_9886); bool first3_10000 = ({ Value t4689 = get(c2_9951, NM(135), SITE(2970)); equal(t4689, ({ const Value t4687 = f380(get(c2_9951, NM(371), SITE(2971)), journeys9_9893, JOURNEYS_9887, seed2_9883); ({ const Value t4688[] = {Value(function(w334, "", 1, {c2_9951}, 2))}; invoke(t4687, NM(460), SITE(2972), t4688, uint32_t(1)); }); })); });
(void)({ const Value t4690 = fuelAt_9997; ({ const Value t4691[] = {Value(function(w337, "", 2, {L3_9955, high4_9982, taken_9994, R4_9952, put7_9996, r_9953, c2_9951, Value(first3_10000), nth2_9998, out10_9958, Value(reinterpret_cast<uint64_t>(land2_9885), 0), Value(reinterpret_cast<uint64_t>(NAMES13_9888), 0), towny_9999, Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(REG_9886), 0), items_9993, humps_9980, Value(m3_9971), X_9969, E2_9977, H6_9975, G17_9976}, 2))}; invoke(t4690, NM(21), SITE(2973), t4691, uint32_t(1)); }); });
if (truthy(get(R4_9952, NM(433), SITE(2974)))) {
{
(void)({ Value t4698 = top3_9964->v; f331(TX(197), t4698, made(SHAPE(53), {({ Value t4697 = ({ const Value t4692 = r_9953; ({ const Value t4693[] = {({ const Value t4694 = get(NAMES13_9888->v, NM(433), SITE(2975)); truthy(t4694) ? t4694 : get(NAMES13_9888->v, NM(120), SITE(2976)); })}; invoke(t4692, NM(317), SITE(2977), t4693, uint32_t(1)); }); }); add(t4697, (truthy(({ const Value t4695 = r_9953; ({ const Value t4696[] = {Value(0.7)}; invoke(t4695, NM(446), SITE(2980), t4696, uint32_t(1)); }); })) ? element(get(NAMES13_9888->v, NM(461), SITE(2978)), 0.0) : element(get(NAMES13_9888->v, NM(461), SITE(2979)), 1.0))); }), Value(Jround(num(element(f326(top3_9964->v, humps_9980, m3_9971, X_9969, E2_9977, H6_9975, G17_9976), 0.0))))}), c2_9951, items_9993); });
(void)({ Value t4699 = add(top3_9964->v, Value(130.0)); f331(TX(198), t4699, made(SHAPE(54), {TX(199)}), c2_9951, items_9993); });
if (truthy(get(get(R4_9952, NM(433), SITE(2981)), NM(462), SITE(2982)))) {
(void)({ Value t4703 = add(top3_9964->v, Value(40.0)); f331(TX(194), t4703, made(SHAPE(55), {get(get(R4_9952, NM(433), SITE(2983)), NM(462), SITE(2984)), Value(62.0), Value(std::floor((num(call(r_9953, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t4700 = r_9953; ({ const Value t4701[] = {({ const Value t4702 = get(NAMES13_9888->v, NM(433), SITE(2985)); truthy(t4702) ? t4702 : get(NAMES13_9888->v, NM(120), SITE(2986)); })}; invoke(t4700, NM(317), SITE(2987), t4701, uint32_t(1)); }); })}), c2_9951, items_9993); });
}
(void)({ const Value t4704 = taken_9994; ({ const Value t4705[] = {listed({Value((num(top3_9964->v) - 500.0)), add(top3_9964->v, Value(500.0))})}; invoke(t4704, NM(2), SITE(2988), t4705, uint32_t(1)); }); });
}
}
if (truthy(get(R4_9952, NM(433), SITE(2989)))) {
{
Value pins2_10156 = ({ const Value t4706 = arcs_9983; ({ const Value t4707[] = {Value(function(w341, "", 1, {}, 2))}; invoke(t4706, NM(52), SITE(2990), t4707, uint32_t(1)); }); });
(void)({ const Value t4708 = pins2_10156; ({ const Value t4709[] = {Value(function(w342, "", 2, {put7_9996, Value(reinterpret_cast<uint64_t>(top3_9964), 0), pins2_10156, high4_9982, humps_9980, Value(m3_9971), X_9969, E2_9977, H6_9975, G17_9976, c2_9951, items_9993}, 2))}; invoke(t4708, NM(21), SITE(2991), t4709, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4710 = get(R4_9952, NM(124), SITE(2992)); !truthy(t4710) ? t4710 : Value(!truthy(get(R4_9952, NM(463), SITE(2993)))); }))) {
{
Value name_10162 = f379(r_9953, ({ const Value t4711 = get(R4_9952, NM(464), SITE(2994)); truthy(t4711) ? t4711 : get(NAMES13_9888->v, NM(465), SITE(2995)); }), NAMES13_9888);
const Value t4717 = listOf((truthy(({ const Value t4716 = get(land2_9885->v, NM(118), SITE(2996)); !truthy(t4716) ? t4716 : get(R4_9952, NM(116), SITE(2997)); })) ? listed({Value(({ double t4713 = ({ double t4712 = G.OPEN_333; (t4712 - num(element(G.PAVED_334, 0.0))); }); (t4713 - (truthy(f374(f388(c2_9951, journeys9_9893, JOURNEYS_9887, seed2_9883), TX(200), REG_9886)) ? G.OPEN_333 : 0.0)); })), Value(({ double t4715 = ({ double t4714 = G.OPEN_333; (t4714 - num(element(G.PAVED_334, 1.0))); }); (t4715 - (truthy(f374(f387(c2_9951, journeys9_9893, JOURNEYS_9887, seed2_9883), TX(200), REG_9886)) ? G.OPEN_333 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_10163 = element(t4717, 0.0); Value b_10164 = element(t4717, 1.0);
(void)f331(TX(56), a2_10163, made(SHAPE(56), {name_10162, Value((num(add(get(c2_9951, NM(123), SITE(2998)), L3_9955)) - num(b_10164)))}), c2_9951, items_9993);
}
}
if (truthy(get(R4_9952, NM(463), SITE(2999)))) {
(void)({ const Value t4718 = R4_9952; ({ const Value t4719[] = {out10_9958, made(SHAPE(57), {put7_9996, r_9953, seed2_9883->v, Value(function(w345, "name", 0, {r_9953, c2_9951, Value(reinterpret_cast<uint64_t>(NAMES13_9888), 0)}, 2)), Value(function(w346, "fuel", 2, {taken_9994, put7_9996, r_9953, c2_9951, Value(reinterpret_cast<uint64_t>(NAMES13_9888), 0), items_9993}, 2))})}; invoke(t4718, NM(463), SITE(3000), t4719, uint32_t(2)); }); });
}
Value build10_10002 = ({ const Value t4720 = get(R4_9952, NM(467), SITE(3001)); truthy(t4720) ? t4720 : Value(array()); });
for (Walk t4721(build10_10002); t4721.next();) { const Value t4722 = listOf(t4721.now()); Value kind4_10167 = element(t4722, 0.0); Value n4_10168 = element(t4722, 1.0); Value a2_10169 = element(t4722, 2.0); Value b_10170 = element(t4722, 3.0); Value da_10171 = element(t4722, 4.0); Value db5_10172 = element(t4722, 5.0);
{ double q2_10173 = std::floor(num(add(n4_10168, call(r_9953, undefined, nullptr, uint32_t(0)))));
for (; (q2_10173 > 0.0); (q2_10173 = (q2_10173 - 1.0))) {
{ double t_10174 = 0.0;
for (; (t_10174 < 14.0); (t_10174 = (t_10174 + 1.0))) {
{
Value len2_10175 = ({ const Value t4725 = r_9953; ({ const Value t4726[] = {a2_10169, b_10170}; invoke(t4725, NM(447), SITE(3002), t4726, uint32_t(2)); }); }); Value x2_10176 = ({ const Value t4727 = r_9953; ({ const Value t4728[] = {Value(900.0), Value((num(L3_9955) - 900.0))}; invoke(t4727, NM(447), SITE(3003), t4728, uint32_t(2)); }); });
if (truthy(({ const Value t4731 = ({ const Value t4729 = arcs_9983; ({ const Value t4730[] = {Value(function(w347, "", 1, {x2_10176, len2_10175}, 2))}; invoke(t4729, NM(55), SITE(3004), t4730, uint32_t(1)); }); }); truthy(t4731) ? t4731 : Value(!f329(x2_10176, len2_10175, 260.0, L3_9955, taken_9994)); }))) {
continue;
}
if (equal(kind4_10167, TX(60))) {
{
double depth2_10178 = ({ Value t4736 = ({ const Value t4732 = r_9953; ({ const Value t4733[] = {da_10171, db5_10172}; invoke(t4732, NM(447), SITE(3005), t4733, uint32_t(2)); }); }); Jmin(num(t4736), ({ Value t4735 = element(f326(x2_10176, humps_9980, m3_9971, X_9969, E2_9977, H6_9975, G17_9976), 0.0); (num(t4735) - num(({ const Value t4734 = get(R4_9952, NM(468), SITE(3006)); !t4734.none() ? t4734 : Value((-99.0)); }))); })); });
Value it_10179 = ({ double t4740 = (num(x2_10176) - (num(len2_10175) / 2.0)); f331(kind4_10167, Value(t4740), made(SHAPE(58), {len2_10175, Value(depth2_10178), ({ Value t4737 = add(get(c2_9951, NM(123), SITE(3007)), x2_10176); add(t4737, Value((num(len2_10175) / 2.0))); }), ({ const Value t4738 = r_9953; ({ const Value t4739[] = {get(NAMES13_9888->v, NM(437), SITE(3008))}; invoke(t4738, NM(317), SITE(3009), t4739, uint32_t(1)); }); })}), c2_9951, items_9993); });
if (truthy(get(R4_9952, NM(62), SITE(3010)))) {
{
(void)({ const bool t4741 = true; set(it_10179, NM(388), Value(t4741), SITE(3011)); t4741; });
if (less(len2_10175, Value(1450.0), 1)) {
{
Value H7_10180 = ({ const Value t4742 = r_9953; ({ Arr* t4743 = array(1); spread(t4743, get(R4_9952, NM(62), SITE(3012))); const Value t4743r = invoke(t4742, NM(447), SITE(3013), t4743->a, uint32_t(t4743->n)); keep(t4743); t4743r; }); }); double half5_10181 = Jmax(((num(H7_10180) * G.PI2_759) / 0.084), 500.0);
(void)({ const Value t4744 = humps_9980; ({ const Value t4745[] = {listed({add(x2_10176, Value(({ double t4746 = (((num(len2_10175) / 2.0) - half5_10181) - 60.0); (t4746 * ((num(call(r_9953, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half5_10181), H7_10180})}; invoke(t4744, NM(2), SITE(3014), t4745, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t4751 = (num(x2_10176) - (num(len2_10175) / 2.0)); f331(kind4_10167, Value(t4751), made(SHAPE(59), {len2_10175, ({ Value t4747 = add(get(c2_9951, NM(123), SITE(3015)), x2_10176); add(t4747, Value((num(len2_10175) / 2.0))); }), ({ Value t4750 = f379(r_9953, ({ const Value t4748 = get(R4_9952, NM(470), SITE(3016)); truthy(t4748) ? t4748 : get(c2_9951, NM(114), SITE(3017)); }), NAMES13_9888); add(t4750, ({ const Value t4749 = get(land2_9885->v, NM(471), SITE(3018)); !t4749.none() ? t4749 : TX(201); })); })}), c2_9951, items_9993); });
}
break;
}
} }
} }
}
Value seen2_10003 = construct(global(NM(472), SITE(3019)), nullptr, uint32_t(0)); Value sights9_10004 = ({ const Value t4752 = get(R4_9952, NM(473), SITE(3020)); ({ const Value t4753[] = {Value(function(w348, "", 1, {c2_9951, Value(reinterpret_cast<uint64_t>(owners_9910), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(REG_9886), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0)}, 2))}; invoke(t4752, NM(52), SITE(3021), t4753, uint32_t(1)); }); });
Value was_10005 = Value(array());
Value put__10006 = Value(array());
if (truthy(lengthOf(sights9_10004, SITE(3022)))) {
{ Box* x2_10186 = box((truthy(get(R4_9952, NM(475), SITE(3030))) ? ({ const Value t4762 = r_9953; ({ Arr* t4763 = array(1); spread(t4763, get(R4_9952, NM(475), SITE(3027))); const Value t4763r = invoke(t4762, NM(447), SITE(3028), t4763->a, uint32_t(t4763->n)); keep(t4763); t4763r; }); }) : ({ const Value t4764 = r_9953; ({ const Value t4765[] = {Value(2500.0), Value(7000.0)}; invoke(t4764, NM(447), SITE(3029), t4765, uint32_t(2)); }); })));
for (bool t4761 = false;; t4761 = true) { if (t4761) { x2_10186 = box(x2_10186->v); (void)(x2_10186->v = ({ Value t4760 = x2_10186->v; add(t4760, (truthy(get(R4_9952, NM(124), SITE(3026))) ? ({ const Value t4754 = r_9953; ({ const Value t4755[] = {Value(1400.0), Value(2400.0)}; invoke(t4754, NM(447), SITE(3023), t4755, uint32_t(2)); }); }) : ({ Value t4759 = ({ const Value t4756 = get(R4_9952, NM(318), SITE(3024)); truthy(t4756) ? t4756 : Value(3200.0); }); add(t4759, Value(({ Value t4758 = ({ const Value t4757 = get(R4_9952, NM(474), SITE(3025)); truthy(t4757) ? t4757 : Value(5200.0); }); (num(t4758) * (-std::log((1.0 - (0.95 * num(call(r_9953, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t4766 = x2_10186->v; less(t4766, Value((num(L3_9955) - (truthy(get(R4_9952, NM(475), SITE(3031))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f351(sights9_10004, seen2_10003, x2_10186, was_10005, put__10006), SITE(3032)))) {
{
if (truthy(({ const Value t4767 = sights9_10004; ({ const Value t4768[] = {Value(function(w354, "", 1, {seen2_10003}, 2))}; invoke(t4767, NM(319), SITE(3033), t4768, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t4771 = listOf(({ const Value t4769 = r_9953; ({ const Value t4770[] = {f351(sights9_10004, seen2_10003, x2_10186, was_10005, put__10006)}; invoke(t4769, NM(317), SITE(3034), t4770, uint32_t(1)); }); })); Value what_10188 = element(t4771, 0.0); Value a2_10189 = element(t4771, 1.0); Value b_10190 = element(t4771, 2.0); Value flat11_10191 = element(t4771, 3.0); Value z_10192 = ({ const Value t4772 = r_9953; ({ const Value t4773[] = {a2_10189, b_10190}; invoke(t4772, NM(447), SITE(3035), t4773, uint32_t(2)); }); });
(void)({ const Value t4774 = was_10005; ({ const Value t4775[] = {what_10188}; invoke(t4774, NM(2), SITE(3036), t4775, uint32_t(1)); }); });
if (truthy(({ const bool t4778 = !truthy(({ const Value t4776 = G.MANY3_393; ({ const Value t4777[] = {what_10188}; invoke(t4776, NM(57), SITE(3037), t4777, uint32_t(1)); }); })); t4778 ? Value(t4778) : get(R4_9952, NM(124), SITE(3038)); }))) {
(void)({ const Value t4779 = seen2_10003; ({ const Value t4780[] = {what_10188}; invoke(t4779, NM(247), SITE(3039), t4780, uint32_t(1)); }); });
}
if (truthy(({ const Value t4784 = ({ const Value t4781 = get(R4_9952, NM(62), SITE(3040)); !truthy(t4781) ? t4781 : Value(less(z_10192, Value(130.0), 0)); }); !truthy(t4784) ? t4784 : ({ const Value t4782 = items_9993; ({ const Value t4783[] = {Value(function(w355, "", 1, {Value(reinterpret_cast<uint64_t>(x2_10186), 0)}, 2))}; invoke(t4782, NM(55), SITE(3041), t4783, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4785 = was_10005; invoke(t4785, NM(217), SITE(3042), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat11_10191, TX(202))) {
{
if (({ Value t4786 = element(f326(x2_10186->v, humps_9980, m3_9971, X_9969, E2_9977, H6_9975, G17_9976), 0.0); less(t4786, add(get(get(R4_9952, NM(437), SITE(3043)), NM(438), SITE(3044)), Value(14.0)), 1); })) {
{
(void)({ const Value t4787 = was_10005; invoke(t4787, NM(217), SITE(3045), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat11_10191)) {
{
double low9_10199 = 9.0; Value x12_10200 = x2_10186->v;
{ double q2_10201 = (-10.0);
for (; (q2_10201 <= 10.0); (q2_10201 = (q2_10201 + 1.0))) {
{
Value e_10202 = ({ const Value t4789[] = {({ Value t4790 = x2_10186->v; add(t4790, Value((q2_10201 * 120.0))); }), Value(Jmin(1500.0, num(x2_10186->v))), Value(({ double t4791 = (num(L3_9955) - 1500.0); Jmax(t4791, num(x2_10186->v)); }))}; call(G.clamp4_224, undefined, t4789, uint32_t(3)); }); double v_10203 = num(({ Value t4796 = ({ const Value t4792 = global(NM(14), SITE(3046)); ({ Arr* t4793 = array(1); spread(t4793, ({ const Value t4794 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t4795[] = {Value(function(w356, "", 1, {high4_9982, e_10202, humps_9980, Value(m3_9971), X_9969, E2_9977, H6_9975, G17_9976}, 2))}; invoke(t4794, NM(16), SITE(3047), t4795, uint32_t(1)); }); })); const Value t4793r = invoke(t4792, NM(303), SITE(3048), t4793->a, uint32_t(t4793->n)); keep(t4793); t4793r; }); }); add(t4796, Value((std::fabs(q2_10201) * 0.0004))); }));
if ((v_10203 < low9_10199)) {
{
(void)(low9_10199 = v_10203);
(void)(x12_10200 = e_10202);
}
}
}
} }
if ((low9_10199 > 0.034)) {
{
(void)({ const Value t4797 = was_10005; invoke(t4797, NM(217), SITE(3049), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_10186->v = x12_10200);
}
}
}
if (({ Value t4801 = lengthOf(was_10005, SITE(3050)); less(t4801, Value(Jmin(4.0, (num(get(({ const Value t4798[] = {({ const Value t4799 = sights9_10004; ({ const Value t4800[] = {Value(function(w357, "", 1, {}, 2))}; invoke(t4799, NM(16), SITE(3051), t4800, uint32_t(1)); }); })}; construct(global(NM(472), SITE(3052)), t4798, uint32_t(1)); }), NM(192), SITE(3053))) - 1.0))), 1); })) {
(void)({ const Value t4802 = was_10005; invoke(t4802, NM(257), SITE(3054), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t4805 = f349(what_10188, x2_10186->v, put__10006); truthy(t4805) ? t4805 : ({ const Value t4803 = put__10006; ({ const Value t4804[] = {Value(function(w358, "", 1, {Value(reinterpret_cast<uint64_t>(x2_10186), 0)}, 2))}; invoke(t4803, NM(55), SITE(3055), t4804, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4806 = was_10005; invoke(t4806, NM(217), SITE(3056), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t4807 = x2_10186->v; add(t4807, Value((num(z_10192) * 0.9))); }), L3_9955, 0) && !(equal(what_10188, TX(203)) && !f329(x2_10186->v, Value(900.0), 100.0, L3_9955, taken_9994)))) {
(void)({ const Value t4808 = put__10006; ({ const Value t4809[] = {listed({what_10188, x2_10186->v})}; invoke(t4808, NM(2), SITE(3057), t4809, uint32_t(1)); }); });
(void)({ Value t4812 = x2_10186->v; f331(TX(194), t4812, made(SHAPE(55), {what_10188, z_10192, Value(std::floor((num(call(r_9953, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t4810 = listed({TX(204), TX(205), TX(206), TX(207), TX(208), TX(209)}); ({ const Value t4811[] = {what_10188}; invoke(t4810, NM(292), SITE(3059), t4811, uint32_t(1)); }); })) ? f379(r_9953, get(c2_9951, NM(114), SITE(3058)), NAMES13_9888) : TX(2))}), c2_9951, items_9993); });
}
}
} }
}
{ double x2_10207 = ({ Value t4820 = ({ const Value t4818 = r_9953; ({ const Value t4819[] = {Value(3.0), Value(7.0)}; invoke(t4818, NM(447), SITE(3061), t4819, uint32_t(2)); }); }); (num(t4820) * G.KM_761); });
for (; ({ double t4821 = x2_10207; (t4821 < (num(L3_9955) - 2000.0)); }); (void)(x2_10207 = ({ double t4816 = x2_10207; (t4816 + ({ Value t4815 = ({ const Value t4813 = r_9953; ({ const Value t4814[] = {Value(9.0), Value(15.0)}; invoke(t4813, NM(447), SITE(3060), t4814, uint32_t(2)); }); }); (num(t4815) * G.KM_761); })); }))) {
{
double at16_10208 = 0.0; double low9_10209 = 1.0;
if (!equal(get(land2_9885->v, NM(476), SITE(3062)), Value(false))) {
{ double q2_10210 = 0.0;
for (; (q2_10210 < 17.0); (q2_10210 = (q2_10210 + 1.0))) {
{
double y_10211 = ({ double t4824 = x2_10207; (t4824 + (({ double t4823 = (truthy(double(i32(q2_10210) & i32(1.0))) ? 1.0 : (-1.0)); (t4823 * double(i32((q2_10210 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_10211 < 1500.0) || (y_10211 > (num(L3_9955) - 1500.0))) || equal(({ Value t4826; t4826 = ({ const Value t4827 = land2_9885->v; const Value t4828 = get(t4827, NM(435), SITE(3063)); if (t4828.none()) goto L4825; ({ const Value t4829[] = {out10_9958, Value(y_10211)}; call(t4828, t4827, t4829, uint32_t(2)); }); }); L4825: t4826; }), Value(false)))) {
continue;
}
double v_10212 = num(({ Value t4834 = ({ const Value t4830 = global(NM(14), SITE(3064)); ({ Arr* t4831 = array(1); spread(t4831, ({ const Value t4832 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4833[] = {Value(function(w359, "", 1, {high4_9982, Value(y_10211), humps_9980, Value(m3_9971), X_9969, E2_9977, H6_9975, G17_9976}, 2))}; invoke(t4832, NM(16), SITE(3065), t4833, uint32_t(1)); }); })); const Value t4831r = invoke(t4830, NM(303), SITE(3066), t4831->a, uint32_t(t4831->n)); keep(t4831); t4831r; }); }); add(t4834, Value((q2_10210 * 0.0004))); }));
if (((v_10212 < low9_10209) && !truthy(({ const Value t4835 = taken_9994; ({ const Value t4836[] = {Value(function(w360, "", 1, {Value(y_10211)}, 2))}; invoke(t4835, NM(55), SITE(3067), t4836, uint32_t(1)); }); })))) {
{
(void)(low9_10209 = v_10212);
(void)(at16_10208 = y_10211);
}
}
}
} }
}
if (truthy(({ const Value t4838 = ({ const double t4837 = at16_10208; !truthy(t4837) ? Value(t4837) : Value((low9_10209 < 0.06)); }); !truthy(t4838) ? t4838 : Value(f329(Value(at16_10208), Value(200.0), 200.0, L3_9955, taken_9994)); }))) {
(void)({ double t4840 = at16_10208; f331(TX(41), Value(t4840), made(SHAPE(60), {f379(r_9953, get(c2_9951, NM(114), SITE(3068)), NAMES13_9888), Value(std::floor((num(({ const Value t4839[] = {seed2_9883->v, Value(77.0), Value(Jround(at16_10208))}; call(G.hash_228, undefined, t4839, uint32_t(3)); })) * 1000000.0)))}), c2_9951, items_9993); });
}
}
} }
if (truthy(get(R4_9952, NM(477), SITE(3069)))) {
{ double q2_10215 = 0.0;
for (; (q2_10215 < 2.0); (q2_10215 = (q2_10215 + 1.0))) {
{
Value x2_10216 = ({ const Value t4842 = r_9953; ({ const Value t4843[] = {Value(3000.0), Value((num(L3_9955) - 2500.0))}; invoke(t4842, NM(447), SITE(3070), t4843, uint32_t(2)); }); });
if (f329(x2_10216, Value(100.0), 150.0, L3_9955, taken_9994)) {
(void)f331(TX(198), x2_10216, made(SHAPE(54), {f379(r_9953, get(c2_9951, NM(114), SITE(3071)), NAMES13_9888)}), c2_9951, items_9993);
}
}
} }
}
(void)({ const Value t4844 = Value(array()); set(out10_9958, NM(424), t4844, SITE(3072)); t4844; });
{ double x2_10217 = ({ Value t4848 = ({ const Value t4846 = r_9953; ({ const Value t4847[] = {Value(1.0), Value(9.0)}; invoke(t4846, NM(447), SITE(3073), t4847, uint32_t(2)); }); }); (num(t4848) * G.KM_761); });
for (; ({ double t4849 = x2_10217; (t4849 < (num(L3_9955) - 3000.0)); }); ) {
{
double len2_10218 = ({ Value t4852 = ({ const Value t4850 = r_9953; ({ const Value t4851[] = {Value(3.0), Value(11.0)}; invoke(t4850, NM(447), SITE(3074), t4851, uint32_t(2)); }); }); (num(t4852) * G.KM_761); });
(void)({ const Value t4853 = get(out10_9958, NM(424), SITE(3075)); ({ const Value t4854[] = {made(SHAPE(61), {Value(x2_10217), Value(({ double t4855 = (num(L3_9955) - 500.0); Jmin(t4855, (x2_10217 + len2_10218)); })), ({ const bool t4858 = !!truthy(get(R4_9952, NM(479), SITE(3076))); t4858 ? Value(t4858) : ({ const Value t4856 = r_9953; ({ const Value t4857[] = {Value(0.3)}; invoke(t4856, NM(446), SITE(3077), t4857, uint32_t(1)); }); }); })})}; invoke(t4853, NM(2), SITE(3078), t4854, uint32_t(1)); }); });
(void)(x2_10217 = ({ double t4862 = x2_10217; (t4862 + (len2_10218 + ({ Value t4861 = ({ const Value t4859 = r_9953; ({ const Value t4860[] = {Value(4.0), Value(16.0)}; invoke(t4859, NM(447), SITE(3079), t4860, uint32_t(2)); }); }); (num(t4861) * G.KM_761); }))); }));
}
} }
if (truthy(({ const Value t4864 = ({ const Value t4863 = get(R4_9952, NM(433), SITE(3080)); truthy(t4863) ? t4863 : get(R4_9952, NM(124), SITE(3081)); }); truthy(t4864) ? t4864 : get(R4_9952, NM(480), SITE(3082)); }))) {
(void)({ const double t4865 = 0.0; set(get(out10_9958, NM(424), SITE(3083)), NM(54), Value(t4865), SITE(3084)); t4865; });
}
(void)({ const Value t4866 = Value(array()); set(out10_9958, NM(481), t4866, SITE(3085)); t4866; });
{ double x2_10219 = 0.0;
for (; less(Value(x2_10219), L3_9955, 0); (void)(x2_10219 = ({ double t4870 = x2_10219; (t4870 + ({ Value t4869 = ({ const Value t4867 = r_9953; ({ const Value t4868[] = {Value(3.0), Value(12.0)}; invoke(t4867, NM(447), SITE(3086), t4868, uint32_t(2)); }); }); (num(t4869) * G.KM_761); })); }))) {
(void)({ const Value t4872 = get(out10_9958, NM(481), SITE(3087)); ({ const Value t4873[] = {({ Obj* t4874 = object(2); t4874->put(NM(7), Value(x2_10219)); copyInto(t4874, ({ const Value t4875 = r_9953; ({ const Value t4876[] = {(equal(get(out10_9958, NM(429), SITE(3090)), TX(196)) ? listed({G.ASPHALT_765, G.ASPHALT_765, G.CONCRETE_766}) : (truthy(get(R4_9952, NM(483), SITE(3089))) ? listed({G.WORN_767, G.BROKEN_768, G.BROKEN_768}) : (truthy(get(R4_9952, NM(482), SITE(3088))) ? listed({G.ASPHALT_765, G.WORN_767, G.WORN_767}) : listed({G.ASPHALT_765, G.ASPHALT_765, G.WORN_767}))))}; invoke(t4875, NM(317), SITE(3091), t4876, uint32_t(1)); }); })); Value{t4874}; })}; invoke(t4872, NM(2), SITE(3092), t4873, uint32_t(1)); }); });
} }
if (truthy(get(R4_9952, NM(484), SITE(3093)))) {
(void)({ const Value t4877 = get(out10_9958, NM(481), SITE(3094)); ({ const Value t4878[] = {Value(function(w361, "", 2, {r_9953, R4_9952}, 2))}; invoke(t4877, NM(21), SITE(3095), t4878, uint32_t(1)); }); });
}
(void)({ const Value t4881 = ({ Value t4879 = get(out10_9958, NM(481), SITE(3096)); Value t4880 = get(out10_9958, NM(429), SITE(3097)); f15(t4879, land2_9885->v, R4_9952, t4880, seed2_9883->v, id_9950, L3_9955, items_9993); }); set(out10_9958, NM(481), t4881, SITE(3098)); t4881; });
for (Walk t4882(get(out10_9958, NM(481), SITE(3099))); t4882.next();) { Value q2_10222 = t4882.now();
if (less(get(q2_10222, NM(7), SITE(3100)), Value(0.0), 1)) {
(void)({ const double t4885 = ({ double t4884 = (Jround((num(({ Value t4883 = get(c2_9951, NM(123), SITE(3101)); add(t4883, get(q2_10222, NM(7), SITE(3102))); })) / 10.0)) * 10.0); (t4884 - num(get(c2_9951, NM(123), SITE(3103)))); }); set(q2_10222, NM(7), Value(t4885), SITE(3104)); t4885; });
}
}
(void)({ const Value t4887 = ({ Value t4886 = get(out10_9958, NM(429), SITE(3105)); f9(land2_9885->v, R4_9952, t4886, seed2_9883->v, id_9950, L3_9955, items_9993); }); set(out10_9958, NM(485), t4887, SITE(3106)); t4887; });
if (truthy(get(R4_9952, NM(72), SITE(3107)))) {
(void)f371(out10_9958, put7_9996, seed2_9883);
}
Value tunnels_10008 = ({ const Value t4888 = items_9993; ({ const Value t4889[] = {Value(function(w362, "", 1, {}, 2))}; invoke(t4888, NM(52), SITE(3108), t4889, uint32_t(1)); }); }); Value base10_10009 = (equal(get(out10_9958, NM(429), SITE(3122)), TX(196)) ? ({ const Value t4896 = ({ Value t4891; t4891 = ({ const Value t4892 = get(land2_9885->v, NM(486), SITE(3109)); if (t4892.none()) goto L4890; get(t4892, NM(487), SITE(3110)); }); L4890: t4891; }); !t4896.none() ? t4896 : Value((truthy(({ const Value t4895 = ({ const Value t4893 = r_9953; ({ const Value t4894[] = {Value((truthy(get(R4_9952, NM(388), SITE(3112))) ? 0.6 : 0.35))}; invoke(t4893, NM(446), SITE(3113), t4894, uint32_t(1)); }); }); !truthy(t4895) ? t4895 : get(land2_9885->v, NM(488), SITE(3114)); })) ? 0.0 : (truthy(get(R4_9952, NM(388), SITE(3111))) ? 130.0 : 120.0))); }) : (equal(get(out10_9958, NM(429), SITE(3121)), TX(56)) ? ({ const Value t4900 = ({ Value t4898; t4898 = ({ const Value t4899 = get(land2_9885->v, NM(486), SITE(3115)); if (t4899.none()) goto L4897; get(t4899, NM(124), SITE(3116)); }); L4897: t4898; }); !t4900.none() ? t4900 : Value(50.0); }) : ({ const Value t4905 = get(R4_9952, NM(486), SITE(3117)); !t4905.none() ? t4905 : (equal(get(out10_9958, NM(429), SITE(3120)), TX(197)) ? Value(80.0) : ({ const Value t4904 = ({ Value t4902; t4902 = ({ const Value t4903 = get(land2_9885->v, NM(486), SITE(3118)); if (t4903.none()) goto L4901; get(t4903, NM(489), SITE(3119)); }); L4901: t4902; }); !t4904.none() ? t4904 : Value(100.0); })); })));
Value zones_10010 = listed({listed({Value(0.0), base10_10009})});
for (Walk t4906(arcs_9983); t4906.next();) { Value o_10227 = t4906.now();
if (truthy(({ const bool t4907 = less(get(o_10227, NM(451), SITE(3123)), Value(900.0), 0); !t4907 ? Value(t4907) : base10_10009; }))) {
{
double v_10228 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_10227, NM(451), SITE(3124))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_10228), base10_10009, 0)) {
(void)({ double t4909 = (num(get(o_10227, NM(7), SITE(3125))) - 120.0); f363(Value(t4909), ({ Value t4908 = get(o_10227, NM(7), SITE(3126)); add(t4908, get(o_10227, NM(58), SITE(3127))); }), Jmax(30.0, v_10228), zones_10010); });
}
}
}
}
for (Walk t4910(tunnels_10008); t4910.next();) { Value t_10229 = t4910.now();
(void)({ double t4912 = (num(get(t_10229, NM(7), SITE(3128))) - 250.0); Value t4913 = ({ Value t4911 = get(t_10229, NM(7), SITE(3129)); add(t4911, get(t_10229, NM(58), SITE(3130))); }); f363(Value(t4912), t4913, (equal(get(out10_9958, NM(429), SITE(3131)), TX(196)) ? 100.0 : 70.0), zones_10010); });
}
(void)({ const Value t4914 = get(out10_9958, NM(481), SITE(3132)); ({ const Value t4915[] = {Value(function(w364, "", 2, {out10_9958, L3_9955, zones_10010}, 2))}; invoke(t4914, NM(21), SITE(3133), t4915, uint32_t(1)); }); });
if (equal(get(out10_9958, NM(429), SITE(3134)), TX(56))) {
{
(void)f363(Value(0.0), Value(600.0), 70.0, zones_10010);
(void)f363(Value((num(L3_9955) - 600.0)), L3_9955, 70.0, zones_10010);
}
}
Value cuts2_10012 = ({ const Value t4916 = zones_10010; ({ const Value t4917[] = {Value(1.0)}; invoke(t4916, NM(226), SITE(3135), t4917, uint32_t(1)); }); }); Value marks5_10013 = ({ const Value t4925 = ({ const Value t4923 = ({ Arr* t4918 = array(1); spread(t4918, ({ const Value t4919[] = {({ Arr* t4920 = array(2); t4920->push(Value(0.0)); spread(t4920, ({ const Value t4921 = cuts2_10012; ({ const Value t4922[] = {Value(function(w365, "", 1, {}, 2))}; invoke(t4921, NM(490), SITE(3136), t4922, uint32_t(1)); }); })); Value{t4920}; })}; construct(global(NM(472), SITE(3137)), t4919, uint32_t(1)); })); Value{t4918}; }); ({ const Value t4924[] = {Value(function(w366, "", 2, {}, 2))}; invoke(t4923, NM(67), SITE(3138), t4924, uint32_t(1)); }); }); ({ const Value t4926[] = {Value(function(w367, "", 1, {L3_9955}, 2))}; invoke(t4925, NM(52), SITE(3139), t4926, uint32_t(1)); }); }); Value lim22_10014 = ({ const Value t4927 = marks5_10013; ({ const Value t4928[] = {Value(function(w368, "", 1, {base10_10009, cuts2_10012}, 2))}; invoke(t4927, NM(16), SITE(3140), t4928, uint32_t(1)); }); });
(void)({ const Value t4929 = Value(array()); set(out10_9958, NM(491), t4929, SITE(3141)); t4929; });
{ double i_10241 = 0.0;
for (; ({ double t4931 = i_10241; less(Value(t4931), lengthOf(marks5_10013, SITE(3142)), 0); }); (i_10241 = (i_10241 + 1.0))) {
{
Value l_10242 = ({ const Value t4932 = get(out10_9958, NM(491), SITE(3143)); ({ const Value t4933[] = {Value((-1.0))}; invoke(t4932, NM(53), SITE(3144), t4933, uint32_t(1)); }); });
if (truthy(({ const Value t4943 = l_10242; !truthy(t4943) ? t4943 : ({ const bool t4942 = ({ Value t4934 = get(l_10242, NM(182), SITE(3145)); equal(t4934, element(lim22_10014, i_10241)); }); t4942 ? Value(t4942) : ({ const Value t4941 = ({ const Value t4939 = ({ const bool t4936 = (({ Value t4935 = element(lim22_10014, i_10241); less(t4935, get(l_10242, NM(182), SITE(3146)), 1); }) || !truthy(element(lim22_10014, i_10241))); !t4936 ? Value(t4936) : get(l_10242, NM(182), SITE(3147)); }); !truthy(t4939) ? t4939 : Value((({ Value t4938 = ({ const Value t4937 = element(marks5_10013, (i_10241 + 1.0)); !t4937.none() ? t4937 : L3_9955; }); (num(t4938) - num(element(marks5_10013, i_10241))); }) < 400.0)); }); !truthy(t4941) ? t4941 : Value(({ double t4940 = (i_10241 + 1.0); less(Value(t4940), lengthOf(marks5_10013, SITE(3148)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t4944 = get(out10_9958, NM(491), SITE(3149)); ({ const Value t4945[] = {made(SHAPE(62), {element(marks5_10013, i_10241), element(lim22_10014, i_10241)})}; invoke(t4944, NM(2), SITE(3150), t4945, uint32_t(1)); }); });
}
} }
(void)({ const Value t4946 = get(out10_9958, NM(491), SITE(3151)); ({ const Value t4947[] = {Value(function(w369, "", 2, {c2_9951, put7_9996, items_9993, Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0)}, 2))}; invoke(t4946, NM(21), SITE(3152), t4947, uint32_t(1)); }); });
(void)({ const Value t4948 = items_9993; ({ const Value t4949[] = {Value(function(w370, "", 2, {}, 2))}; invoke(t4948, NM(67), SITE(3153), t4949, uint32_t(1)); }); });
return out10_9958;
}
Value w312(const Call& c) { (void)c; Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* land2_9885 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* NAMES13_9888 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* levels_9894 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* wished_9907 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* owners_9910 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f312(c[0], REG_9886, seed2_9883, land2_9885, NAMES13_9888, N8_9901, journeys9_9893, JOURNEYS_9887, levels_9894, wished_9907, owners_9910)); }
// keep4 19820
Value f375(Value map_10276, Value k_10277, Value make6_10278, double max12_10279) { 
Value v_10280 = ({ const Value t5213 = map_10276; ({ const Value t5214[] = {k_10277}; invoke(t5213, NM(191), SITE(3327), t5214, uint32_t(1)); }); });
if (!truthy(v_10280)) {
{
if (less(get(map_10276, NM(192), SITE(3328)), Value(max12_10279), 3)) {
(void)({ const Value t5215 = map_10276; ({ const Value t5216[] = {get(({ const Value t5218 = ({ const Value t5217 = map_10276; invoke(t5217, NM(458), SITE(3329), nullptr, uint32_t(0)); }); invoke(t5218, NM(514), SITE(3330), nullptr, uint32_t(0)); }), NM(515), SITE(3331))}; invoke(t5215, NM(516), SITE(3332), t5216, uint32_t(1)); }); });
}
(void)({ const Value t5219 = map_10276; ({ const Value t5220[] = {k_10277, (v_10280 = ({ const Value t5221[] = {k_10277}; call(make6_10278, undefined, t5221, uint32_t(1)); }))}; invoke(t5219, NM(194), SITE(3333), t5220, uint32_t(2)); }); });
}
}
return v_10280;
}
// journey 19842
Value f380(Value j_10294, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883) { 
return f375(journeys9_9893->v, j_10294, Value(function(w381, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), j_10294, Value(reinterpret_cast<uint64_t>(seed2_9883), 0)}, 2)), 6.0);
}
// inside13 20378
Value f444(Value c2_10477, Value kind4_10478, Value s2_10479) { 
for (Walk t5510(get(c2_10477, NM(456), SITE(3561))); t5510.next();) { Value i_10480 = t5510.now();
if (((equal(get(i_10480, NM(56), SITE(3562)), kind4_10478) && less(s2_10479, get(i_10480, NM(77), SITE(3563)), 3)) && less(s2_10479, get(i_10480, NM(75), SITE(3564)), 0))) {
return i_10480;
}
}
return null;
}
// umbrella 27030
Value w615(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value S37_11577 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3]; const Value line8_11573 = c.fn->held_()[4]; const Value c2_11569 = c.fn->held_()[5]; const Value w_11570 = c.fn->held_()[6];   
return ({ Value t8378 = listed({listed({x_11580, Value((num(y_11581) - 0.06))}), listed({add(element(S37_11577, 0.0), Value(0.04)), add(element(S37_11577, 1.0), Value(0.8))})}); f580(t8378, 0.025, ({ const Value t8377[] = {TX(85)}; call(tint4_11572, undefined, t8377, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
}
// g 29873
Value w760(const Call& c) { (void)c;   const Value c2_12403 = c.fn->held_()[0];  Value i_12479 = c[0]; Value p_12480 = restArgs(c, 1); 
return ({ const Value t11908 = c2_12403; const Value t11909 = element(t11908, i_12479); ({ Arr* t11910 = array(1); spread(t11910, ({ const Value t11911 = p_12480; invoke(t11911, NM(667), SITE(7656), nullptr, uint32_t(0)); })); const Value t11910r = call(t11909, t11908, t11910->a, uint32_t(t11910->n)); keep(t11910); t11910r; }); });
}
// function 31166
Value w798(const Call& c) { (void)c;   const Value c2_12752 = c.fn->held_()[0];  const Value t13013 = listOf(c[0]); Value V4_12810 = element(t13013, 0.0); Value x_12811 = element(t13013, 1.0); Value y_12812 = element(t13013, 2.0); Value e_12813 = c[1]; 
return ({ const Value t13014 = c2_12752; const Value t13015 = element(t13014, (truthy(e_12813) ? TX(106) : TX(107))); ({ const Value t13016[] = {({ const Value t13017 = V4_12810; ({ const Value t13018[] = {x_12811}; invoke(t13017, NM(108), SITE(8420), t13018, uint32_t(1)); }); }), ({ const Value t13019 = V4_12810; ({ const Value t13020[] = {y_12812, x_12811}; invoke(t13019, NM(256), SITE(8421), t13020, uint32_t(2)); }); })}; call(t13015, t13014, t13016, uint32_t(2)); }); });
}
// g 31850
Value f830(Value a2_12980, Value b_12981, Value u_12976) { 
return listed({({ Value t13278 = element(a2_12980, 0.0); add(t13278, Value((({ Value t13277 = element(b_12981, 0.0); (num(t13277) - num(element(a2_12980, 0.0))); }) * num(u_12976)))); }), ({ Value t13280 = element(a2_12980, 1.0); add(t13280, Value((({ Value t13279 = element(b_12981, 1.0); (num(t13279) - num(element(a2_12980, 1.0))); }) * num(u_12976)))); })});
}
// function 32071
Value w864(const Call& c) { Globals& G = *now_; (void)c;   const Value world_13178 = c.fn->held_()[0]; const Value i_13169 = c.fn->held_()[1]; const Value K_13168 = c.fn->held_()[2]; const Value T5_13183 = c.fn->held_()[3]; const Value box10_13180 = c.fn->held_()[4]; const Value hush2_13172 = c.fn->held_()[5];  Value B13_13184 = c[0]; 
Value R4_13185 = ({ const Value t13592[] = {world_13178, i_13169}; call(G.roomOf_1243, undefined, t13592, uint32_t(2)); });
if (!truthy(R4_13185)) {
return undefined;
}
Value go4_13186 = Value(function(w865, "go4", 0, {K_13168, B13_13184, T5_13183, R4_13185, i_13169, box10_13180}, 2));
if (!truthy(hush2_13172)) {
{
(void)f865(K_13168, B13_13184, T5_13183, R4_13185, i_13169, box10_13180);
return undefined;
}
}
for (Walk t13593(get(R4_13185, NM(284), SITE(8821))); t13593.next();) { const Value t13594 = listOf(t13593.now()); Value x_13187 = element(t13594, 0.0); Value w_13188 = element(t13594, 2.0);
for (Walk t13595(listed({Value(0.2), Value(0.6)})); t13595.next();) { Value u_13189 = t13595.now();
(void)({ const Value t13596 = B13_13184; ({ const Value t13597[] = {add(x_13187, Value((num(w_13188) * num(u_13189)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t13598 = T5_13183; ({ const Value t13599[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t13598, NM(663), SITE(8822), t13599, uint32_t(1)); }); }), Value(false)}; invoke(t13596, NM(229), SITE(8823), t13597, uint32_t(6)); }); });
}
}
(void)({ const Value t13600[] = {go4_13186}; call(hush2_13172, undefined, t13600, uint32_t(1)); });
return undefined;
}
// restBack 32729
Value f883(Value K_13284, Value i_13285) { Globals& G = *now_; 
const Value t13861 = K_13284; needObject(t13861); Value c2_13286 = get(t13861, NM(154), SITE(9024)); Value world_13287 = get(t13861, NM(144), SITE(9025)); Value css12_13288 = get(t13861, NM(248), SITE(9026)); Value mixc17_13289 = get(t13861, NM(249), SITE(9027)); Value L3_13290 = get(t13861, NM(186), SITE(9028)); Value PX_13291 = get(t13861, NM(311), SITE(9029)); Value PY_13292 = get(t13861, NM(312), SITE(9030)); Value X02_13293 = get(t13861, NM(142), SITE(9031)); Value X12_13294 = get(t13861, NM(143), SITE(9032)); Value white2_13295 = get(t13861, NM(347), SITE(9033)); double a2_13296 = Jmax((({ Value t13862 = get(i_13285, NM(77), SITE(9034)); (num(t13862) - num(get(G.STOP_774, NM(125), SITE(9035)))); }) - 30.0), num(X02_13293)); double b_13297 = Jmin(num(add(({ Value t13863 = get(i_13285, NM(77), SITE(9036)); add(t13863, get(G.STOP_774, NM(125), SITE(9037))); }), Value(30.0))), num(X12_13294));
if ((b_13297 <= a2_13296)) {
return undefined;
}
Value XS_13298 = ({ const Value t13864 = K_13284; ({ const Value t13865[] = {Value(a2_13296), Value(b_13297), Value(3.0)}; invoke(t13864, NM(383), SITE(9038), t13865, uint32_t(3)); }); }); double n3_13299 = (num(lengthOf(XS_13298, SITE(9039))) - 1.0);
Value near13_13300 = Value(function(w884, "near13", 1, {i_13285}, 2)); Value far7_13301 = Value(function(w885, "far7", 1, {i_13285}, 2));
(void)f776(K_13284, i_13285, XS_13298);
Value tar5_13304 = ({ const Value t13866[] = {({ const Value t13867 = L3_13290; ({ const Value t13868[] = {({ const Value t13872 = ({ Value t13870; t13870 = ({ const Value t13871 = get(get(world_13287, NM(78), SITE(9040)), NM(540), SITE(9041)); if (t13871.none()) goto L13869; get(t13871, NM(381), SITE(9042)); }); L13869: t13870; }); truthy(t13872) ? t13872 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t13867, NM(282), SITE(9043), t13868, uint32_t(1)); }); }), get(L3_13290, NM(48), SITE(9044)), Value(0.08)}; call(mixc17_13289, undefined, t13866, uint32_t(3)); });
(void)({ const Value t13873 = c2_13286; invoke(t13873, NM(174), SITE(9045), nullptr, uint32_t(0)); });
(void)f887(near13_13300, undefined, n3_13299, XS_13298, c2_13286, PX_13291, PY_13292, world_13287);
(void)f887(far7_13301, Value(true), n3_13299, XS_13298, c2_13286, PX_13291, PY_13292, world_13287);
(void)({ const Value t13874 = c2_13286; invoke(t13874, NM(179), SITE(9046), nullptr, uint32_t(0)); });
(void)({ const Value t13879 = ({ const Value t13875[] = {(less(white2_13295, Value(0.3), 1) ? ({ const Value t13876[] = {tar5_13304, ({ const Value t13877 = L3_13290; ({ const Value t13878[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t13877, NM(282), SITE(9047), t13878, uint32_t(1)); }); }), Value((0.25 * num(white2_13295)))}; call(mixc17_13289, undefined, t13876, uint32_t(3)); }) : tar5_13304)}; call(css12_13288, undefined, t13875, uint32_t(1)); }); set(c2_13286, NM(25), t13879, SITE(9048)); t13879; });
(void)({ const Value t13880[] = {Value(function(w888, "", 0, {c2_13286}, 2))}; call(G.plain_468, undefined, t13880, uint32_t(1)); });
if (less(get(get(K_13284, NM(145), SITE(9049)), NM(508), SITE(9050)), Value(0.05), 1)) {
{
(void)({ const Value t13883 = ({ const Value t13881[] = {({ const Value t13882[] = {get(L3_13290, NM(289), SITE(9051)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc17_13289, undefined, t13882, uint32_t(3)); }), Value((0.24 * num(get(get(K_13284, NM(145), SITE(9052)), NM(508), SITE(9053)))))}; call(css12_13288, undefined, t13881, uint32_t(2)); }); set(c2_13286, NM(25), t13883, SITE(9054)); t13883; });
(void)({ const Value t13884 = c2_13286; invoke(t13884, NM(176), SITE(9055), nullptr, uint32_t(0)); });
}
}
Value mark2_13305 = ({ const Value t13885[] = {get(L3_13290, NM(48), SITE(9056)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc17_13289, undefined, t13885, uint32_t(3)); }); Value P15_13306 = ({ const Value t13886[] = {K_13284}; call(G.paintOf_1274, undefined, t13886, uint32_t(1)); }); Value slab3_13307 = Value(function(w889, "slab3", 5, {X02_13293, X12_13294, c2_13286, css12_13288, PX_13291, PY_13292, world_13287}, 2));

(void)f891(Value(function(w892, "", 1, {near13_13300, i_13285}, 2)), 0.7, 1.4, c2_13286, n3_13299, XS_13298, css12_13288, mark2_13305, PX_13291, PY_13292, world_13287);
Value own9_13309 = ({ const Value t13887[] = {world_13287, i_13285}; call(G.lookOf3_1271, undefined, t13887, uint32_t(2)); }); Value lawn_13310 = (equal(get(own9_13309, NM(916), SITE(9065)), Value(false)) ? null : (truthy(get(own9_13309, NM(916), SITE(9064))) ? ({ const Value t13888[] = {get(own9_13309, NM(916), SITE(9057))}; call(P15_13306, undefined, t13888, uint32_t(1)); }) : (truthy(get(K_13284, NM(381), SITE(9063))) ? ({ const Value t13889[] = {get(K_13284, NM(381), SITE(9058)), ({ const Value t13890 = L3_13290; ({ const Value t13891[] = {({ const Value t13892 = get(get(get(K_13284, NM(78), SITE(9059)), NM(877), SITE(9060)), NM(917), SITE(9061)); truthy(t13892) ? t13892 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t13890, NM(282), SITE(9062), t13891, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_13295) * 1.4)))))}; call(mixc17_13289, undefined, t13889, uint32_t(3)); }) : null)));
if (truthy(lawn_13310)) {
(void)({ double t13893 = (num(get(i_13285, NM(77), SITE(9066))) - 40.0); Value t13894 = add(get(i_13285, NM(77), SITE(9067)), Value(40.0)); f889(Value(t13893), t13894, Value((G.KERB2_1273 + 0.1)), Value(27.9), lawn_13310, Value(0.85), X02_13293, X12_13294, c2_13286, css12_13288, PX_13291, PY_13292, world_13287); });
}
(void)({ double t13897 = (num(get(i_13285, NM(77), SITE(9068))) - 22.0); Value t13898 = add(get(i_13285, NM(77), SITE(9069)), Value(16.0)); double t13899 = G.KERB2_1273; double t13900 = (G.KERB2_1273 + 0.95); f889(Value(t13897), t13898, Value(t13899), Value(t13900), ({ const Value t13895[] = {({ const Value t13896[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_13295) * 0.6))}; call(G.mix32_1275, undefined, t13896, uint32_t(3)); })}; call(P15_13306, undefined, t13895, uint32_t(1)); }), undefined, X02_13293, X12_13294, c2_13286, css12_13288, PX_13291, PY_13292, world_13287); });
(void)({ double t13905 = (num(({ Value t13901 = get(i_13285, NM(77), SITE(9070)); add(t13901, get(G.WC_1262, NM(120), SITE(9071))); })) - 0.4); Value t13906 = add(({ Value t13902 = get(i_13285, NM(77), SITE(9072)); add(t13902, get(G.WC_1262, NM(121), SITE(9073))); }), Value(0.4)); double t13907 = G.KERB2_1273; Value t13908 = add(get(G.WC_1262, NM(133), SITE(9074)), Value(0.1)); f889(Value(t13905), t13906, Value(t13907), t13908, ({ const Value t13903[] = {({ const Value t13904[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_13295) * 0.6))}; call(G.mix32_1275, undefined, t13904, uint32_t(3)); })}; call(P15_13306, undefined, t13903, uint32_t(1)); }), undefined, X02_13293, X12_13294, c2_13286, css12_13288, PX_13291, PY_13292, world_13287); });
for (Walk t13909(G.TABLES_1259); t13909.next();) { Value x_13332 = t13909.now();
(void)({ double t13912 = (num(add(get(i_13285, NM(77), SITE(9075)), x_13332)) - 1.9); Value t13913 = add(add(get(i_13285, NM(77), SITE(9076)), x_13332), Value(1.9)); double t13914 = (G.TZ_1261 - 0.75); double t13915 = (G.TZ_1261 + 0.75); f889(Value(t13912), t13913, Value(t13914), Value(t13915), ({ const Value t13910[] = {({ const Value t13911[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_13295) * 0.7))}; call(G.mix32_1275, undefined, t13911, uint32_t(3)); })}; call(P15_13306, undefined, t13910, uint32_t(1)); }), Value(0.8), X02_13293, X12_13294, c2_13286, css12_13288, PX_13291, PY_13292, world_13287); });
}
(void)({ double t13917 = (num(get(i_13285, NM(77), SITE(9077))) - 40.0); Value t13918 = add(get(i_13285, NM(77), SITE(9078)), Value(40.0)); double t13919 = (G.KERB2_1273 - 0.14); double t13920 = G.KERB2_1273; f889(Value(t13917), t13918, Value(t13919), Value(t13920), ({ const Value t13916[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P15_13306, undefined, t13916, uint32_t(1)); }), undefined, X02_13293, X12_13294, c2_13286, css12_13288, PX_13291, PY_13292, world_13287); });
{ double q2_13333 = (-3.0);
for (; (q2_13333 <= 3.0); (q2_13333 = (q2_13333 + 1.0))) {
{
Value X_13334 = ({ Value t13922 = get(i_13285, NM(77), SITE(9079)); add(t13922, Value((q2_13333 * 6.6))); });
(void)({ double t13923 = (num(X_13334) - 0.06); f889(Value(t13923), add(X_13334, Value(0.06)), Value(14.5), Value(17.2), mark2_13305, Value(0.5), X02_13293, X12_13294, c2_13286, css12_13288, PX_13291, PY_13292, world_13287); });
(void)({ double t13924 = (num(X_13334) - 0.06); f889(Value(t13924), add(X_13334, Value(0.06)), Value(19.8), Value(22.1), mark2_13305, Value(0.4), X02_13293, X12_13294, c2_13286, css12_13288, PX_13291, PY_13292, world_13287); });
}
} }
(void)({ Value t13925 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f847(K_13284, i_13285, slab3_13307, mark2_13305, t13925, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L3_13290, NM(218), SITE(9080)), Value(0.01), 1)) {
for (Walk t13926(G.LAMPS3_1263); t13926.next();) { Value x_13335 = t13926.now();
{
const Value t13927 = listOf(f886(add(get(i_13285, NM(77), SITE(9081)), x_13335), Value(24.2), PX_13291, PY_13292, world_13287)); Value X_13336 = element(t13927, 0.0); Value Y_13337 = element(t13927, 1.0); double m3_13338 = ({ Value t13928 = get(K_13284, NM(196), SITE(9082)); (num(t13928) / num(add(Value(24.2), get(K_13284, NM(300), SITE(9083))))); }); Value g_13339 = ({ const Value t13929 = c2_13286; ({ const Value t13930[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t13929, NM(42), SITE(9084), t13930, uint32_t(6)); }); });
(void)({ const Value t13931 = g_13339; ({ const Value t13932[] = {Value(0.0), ({ const Value t13933[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L3_13290, NM(218), SITE(9085)))))}; call(css12_13288, undefined, t13933, uint32_t(2)); })}; invoke(t13931, NM(43), SITE(9086), t13932, uint32_t(2)); }); });
(void)({ const Value t13934 = g_13339; ({ const Value t13935[] = {Value(1.0), ({ const Value t13936[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_13288, undefined, t13936, uint32_t(2)); })}; invoke(t13934, NM(43), SITE(9087), t13935, uint32_t(2)); }); });
(void)({ const Value t13937 = c2_13286; invoke(t13937, NM(31), SITE(9088), nullptr, uint32_t(0)); });
(void)({ const Value t13938 = c2_13286; ({ const Value t13939[] = {X_13336, Y_13337}; invoke(t13938, NM(195), SITE(9089), t13939, uint32_t(2)); }); });
(void)({ const Value t13940 = c2_13286; ({ const Value t13941[] = {Value((7.5 * m3_13338)), Value((1.9 * m3_13338))}; invoke(t13940, NM(170), SITE(9090), t13941, uint32_t(2)); }); });
(void)({ const Value t13942 = g_13339; set(c2_13286, NM(25), t13942, SITE(9091)); t13942; });
(void)({ const Value t13943 = c2_13286; ({ const Value t13944[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t13943, NM(44), SITE(9092), t13944, uint32_t(4)); }); });
(void)({ const Value t13945 = c2_13286; invoke(t13945, NM(38), SITE(9093), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w883(const Call& c) { (void)c;  return Value(f883(c[0], c[1])); }
// function 33535
static Sleeper g980(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13662 = c[0]; 
Value l_13663 = ({ const Value t15188[] = {S37_13662, Value(function(w981, "", 1, {}, 2)), Value(2.0)}; call(G.group_1289, undefined, t15188, uint32_t(3)); });
(void)(co_await Each{({ const Value t15189 = S37_13662; ({ Arr* t15190 = array(1); spread(t15190, ({ const Value t15191 = l_13663; ({ const Value t15192[] = {Value(function(w982, "", 2, {S37_13662}, 2))}; invoke(t15191, NM(16), SITE(9770), t15192, uint32_t(1)); }); })); const Value t15190r = invoke(t15189, NM(285), SITE(9771), t15190->a, uint32_t(t15190->n)); keep(t15190); t15190r; }); })});
(void)(co_await Each{({ const Value t15193 = element(l_13663, 0.0); ({ const Value t15194[] = {TX(1016), Value(5.0), made(SHAPE(118), {TX(1016)})}; invoke(t15193, NM(949), SITE(9772), t15194, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15195 = element(l_13663, 1.0); ({ const Value t15196[] = {TX(511), Value(3.0)}; invoke(t15195, NM(949), SITE(9773), t15196, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15197 = S37_13662; ({ Arr* t15198 = array(1); spread(t15198, ({ const Value t15199 = l_13663; ({ const Value t15200[] = {Value(function(w983, "", 1, {}, 2))}; invoke(t15199, NM(16), SITE(9774), t15200, uint32_t(1)); }); })); const Value t15198r = invoke(t15197, NM(285), SITE(9775), t15198->a, uint32_t(t15198->n)); keep(t15198); t15198r; }); })});
(void)(co_await Each{({ const Value t15201 = S37_13662; ({ Arr* t15202 = array(1); spread(t15202, ({ const Value t15203 = l_13663; ({ const Value t15204[] = {Value(function(w984, "", 1, {}, 2))}; invoke(t15203, NM(16), SITE(9776), t15204, uint32_t(1)); }); })); const Value t15202r = invoke(t15201, NM(285), SITE(9777), t15202->a, uint32_t(t15202->n)); keep(t15202); t15202r; }); })});
(void)(co_await Each{({ const Value t15205 = S37_13662; ({ Arr* t15206 = array(1); spread(t15206, ({ const Value t15207 = l_13663; ({ const Value t15208[] = {Value(function(w985, "", 1, {}, 2))}; invoke(t15207, NM(16), SITE(9778), t15208, uint32_t(1)); }); })); const Value t15206r = invoke(t15205, NM(285), SITE(9779), t15206->a, uint32_t(t15206->n)); keep(t15206); t15206r; }); })});
co_return undefined;
}
Value w980(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g980(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34326
static Sleeper g1116(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13941 = c[0]; 
Value a2_13942 = ({ const Value t16900 = S37_13941; ({ const Value t16901[] = {TX(969), TX(12)}; invoke(t16900, NM(947), SITE(10961), t16901, uint32_t(2)); }); }); Value b_13943 = ({ const Value t16902 = S37_13941; ({ const Value t16903[] = {TX(969), TX(9)}; invoke(t16902, NM(947), SITE(10962), t16903, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16904 = S37_13941; ({ const Value t16905[] = {({ const Value t16906 = a2_13942; ({ const Value t16907[] = {Value((num(get(S37_13941, NM(7), SITE(10963))) - 0.75)), get(S37_13941, NM(133), SITE(10964))}; invoke(t16906, NM(945), SITE(10965), t16907, uint32_t(2)); }); }), ({ const Value t16908 = b_13943; ({ const Value t16909[] = {add(get(S37_13941, NM(7), SITE(10966)), Value(0.75)), get(S37_13941, NM(133), SITE(10967))}; invoke(t16908, NM(945), SITE(10968), t16909, uint32_t(2)); }); })}; invoke(t16904, NM(285), SITE(10969), t16905, uint32_t(2)); }); })});
(void)({ const double t16910 = 1.0; set(a2_13942, NM(139), Value(t16910), SITE(10970)); t16910; });
(void)({ const double t16911 = (-1.0); set(b_13943, NM(139), Value(t16911), SITE(10971)); t16911; });
{ double i_13944 = 0.0;
for (; (i_13944 < 2.0); (i_13944 = (i_13944 + 1.0))) {
(void)(co_await Each{({ const Value t16913 = S37_13941; ({ const Value t16914[] = {({ const Value t16915 = a2_13942; ({ const Value t16916[] = {TX(965), Value(3.4)}; invoke(t16915, NM(949), SITE(10972), t16916, uint32_t(2)); }); }), ({ const Value t16917 = b_13943; ({ const Value t16918[] = {TX(965), Value(3.4)}; invoke(t16917, NM(949), SITE(10973), t16918, uint32_t(2)); }); })}; invoke(t16913, NM(285), SITE(10974), t16914, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t16919 = a2_13942; ({ const Value t16920[] = {TX(976), Value(1.6), made(SHAPE(118), {TX(736)})}; invoke(t16919, NM(949), SITE(10975), t16920, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16921[] = {S37_13941, a2_13942, b_13943, ({ const Value t16922 = S37_13941; ({ const Value t16923[] = {Value(8.0), Value(14.0)}; invoke(t16922, NM(140), SITE(10976), t16923, uint32_t(2)); }); })}; call(G.chat_6438, undefined, t16921, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16924 = S37_13941; ({ const Value t16925[] = {({ const Value t16926 = a2_13942; ({ const Value t16927[] = {TX(965), Value(3.4)}; invoke(t16926, NM(949), SITE(10977), t16927, uint32_t(2)); }); }), ({ const Value t16928 = b_13943; ({ const Value t16929[] = {TX(965), Value(3.4)}; invoke(t16928, NM(949), SITE(10978), t16929, uint32_t(2)); }); })}; invoke(t16924, NM(285), SITE(10979), t16925, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16930 = S37_13941; ({ const Value t16931[] = {({ const Value t16932 = a2_13942; ({ const Value t16933[] = {Value((-1.0))}; invoke(t16932, NM(951), SITE(10980), t16933, uint32_t(1)); }); }), ({ const Value t16934 = b_13943; ({ const Value t16935[] = {Value(1.0)}; invoke(t16934, NM(951), SITE(10981), t16935, uint32_t(1)); }); })}; invoke(t16930, NM(285), SITE(10982), t16931, uint32_t(2)); }); })});
co_return undefined;
}
Value w1116(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1116(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34360
Value w1128(const Call& c) { (void)c;   const Value S37_13958 = c.fn->held_()[0];  Value a2_13962 = c[0]; Value i_13963 = c[1]; 
return ({ const Value t17037 = a2_13962; ({ const Value t17038[] = {element(listed({TX(1011), TX(718), TX(717)}), i_13963), ({ const Value t17039 = S37_13958; ({ const Value t17040[] = {Value(9.0), Value(14.0)}; invoke(t17039, NM(140), SITE(11037), t17040, uint32_t(2)); }); }), made(SHAPE(118), {element(listed({TX(587), TX(719), TX(737)}), i_13963)})}; invoke(t17037, NM(949), SITE(11038), t17038, uint32_t(3)); }); });
}
// function 34494
static Sleeper g1145(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14000 = c[0]; 
Value v_14001 = (co_await Each{({ const Value t17269 = S37_14000; ({ const Value t17270[] = {made(SHAPE(255), {TX(1163)})}; invoke(t17269, NM(957), SITE(11168), t17270, uint32_t(1)); }); })});
if (!truthy(v_14001)) {
co_return undefined;
}
Value s2_14002 = ({ const Value t17271 = S37_14000; ({ const Value t17272[] = {TX(808), Value((num(get(v_14001, NM(376), SITE(11169))) - 0.8)), Value((num(get(v_14001, NM(133), SITE(11170))) - 0.1)), made(SHAPE(256), {Value(0.9), Value(0.5)})}; invoke(t17271, NM(954), SITE(11171), t17272, uint32_t(4)); }); }); Value a2_14003 = ({ const Value t17273 = v_14001; ({ const Value t17274[] = {TX(727)}; invoke(t17273, NM(951), SITE(11172), t17274, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17275 = a2_14003; ({ const Value t17276[] = {Value((num(get(v_14001, NM(376), SITE(11173))) - 0.7)), get(v_14001, NM(109), SITE(11174)), made(SHAPE(218), {Value(true)})}; invoke(t17275, NM(945), SITE(11175), t17276, uint32_t(3)); }); })});
(void)({ const Value t17277 = S37_14000; ({ const Value t17278[] = {TX(1164), Value((-14.0)), a2_14003}; invoke(t17277, NM(930), SITE(11176), t17278, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17279 = a2_14003; ({ const Value t17280[] = {TX(983), Value(2.4)}; invoke(t17279, NM(949), SITE(11177), t17280, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17281 = a2_14003; ({ const Value t17282[] = {TX(842), Value(4.0), made(SHAPE(118), {TX(793)})}; invoke(t17281, NM(949), SITE(11178), t17282, uint32_t(3)); }); })});
Value b_14004 = ({ const Value t17283 = S37_14000; ({ const Value t17284[] = {TX(1043), TX(730)}; invoke(t17283, NM(947), SITE(11179), t17284, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17285 = b_14004; ({ const Value t17286[] = {add(get(v_14001, NM(376), SITE(11180)), Value(0.5)), get(v_14001, NM(109), SITE(11181))}; invoke(t17285, NM(945), SITE(11182), t17286, uint32_t(2)); }); })});
(void)({ const Value t17287 = TX(737); set(b_14004, NM(57), t17287, SITE(11183)); t17287; });
(void)(co_await Each{({ const Value t17288 = S37_14000; ({ const Value t17289[] = {({ const Value t17290 = b_14004; ({ const Value t17291[] = {TX(1165), Value(6.0), made(SHAPE(213), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t17290, NM(949), SITE(11184), t17291, uint32_t(3)); }); }), ({ const Value t17292 = a2_14003; ({ const Value t17293[] = {TX(807), Value(6.0)}; invoke(t17292, NM(949), SITE(11185), t17293, uint32_t(2)); }); })}; invoke(t17288, NM(285), SITE(11186), t17289, uint32_t(2)); }); })});
(void)({ const Value t17294 = S37_14000; ({ const Value t17295[] = {TX(1039), Value((-16.0)), b_14004}; invoke(t17294, NM(930), SITE(11187), t17295, uint32_t(3)); }); });
(void)({ const double t17296 = 0.9; set(s2_14002, NM(978), Value(t17296), SITE(11188)); t17296; });
(void)(co_await Each{({ const Value t17297 = S37_14000; ({ const Value t17298[] = {({ const Value t17299 = b_14004; ({ const Value t17300[] = {TX(389), Value(3.0), made(SHAPE(213), {Value((-1.0)), TX(859)})}; invoke(t17299, NM(949), SITE(11189), t17300, uint32_t(3)); }); }), ({ const Value t17301 = a2_14003; ({ const Value t17302[] = {TX(825), Value(3.0)}; invoke(t17301, NM(949), SITE(11190), t17302, uint32_t(2)); }); })}; invoke(t17297, NM(285), SITE(11191), t17298, uint32_t(2)); }); })});
(void)({ const bool t17303 = true; set(s2_14002, NM(955), Value(t17303), SITE(11192)); t17303; });
(void)(co_await Each{({ const Value t17304 = S37_14000; ({ const Value t17305[] = {({ const Value t17306 = b_14004; ({ const Value t17307[] = {TX(861), Value(2.0)}; invoke(t17306, NM(949), SITE(11193), t17307, uint32_t(2)); }); }), ({ const Value t17308 = a2_14003; ({ const Value t17309[] = {TX(776), Value(2.0)}; invoke(t17308, NM(949), SITE(11194), t17309, uint32_t(2)); }); })}; invoke(t17304, NM(285), SITE(11195), t17305, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17310 = S37_14000; ({ const Value t17311[] = {({ const Value t17312 = a2_14003; ({ const Value t17313[] = {TX(1166), Value(1.6)}; invoke(t17312, NM(949), SITE(11196), t17313, uint32_t(2)); }); }), ({ const Value t17314 = b_14004; ({ const Value t17315[] = {TX(1166), Value(1.6)}; invoke(t17314, NM(949), SITE(11197), t17315, uint32_t(2)); }); })}; invoke(t17310, NM(285), SITE(11198), t17311, uint32_t(2)); }); })});
(void)({ const Value t17316 = S37_14000; ({ const Value t17317[] = {({ const Value t17318 = b_14004; invoke(t17318, NM(465), SITE(11199), nullptr, uint32_t(0)); })}; invoke(t17316, NM(332), SITE(11200), t17317, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17319 = v_14001; ({ const Value t17320[] = {a2_14003}; invoke(t17319, NM(958), SITE(11201), t17320, uint32_t(1)); }); })});
(void)({ const Value t17321 = v_14001; invoke(t17321, NM(959), SITE(11202), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17322 = S37_14000; ({ const Value t17323[] = {Value(1.6)}; invoke(t17322, NM(881), SITE(11203), t17323, uint32_t(1)); }); })});
(void)({ const Value t17324 = v_14001; invoke(t17324, NM(960), SITE(11204), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1145(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1145(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34810
static Sleeper g1179(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14090 = c[0]; 
Value l_14091 = ({ const Value t18026[] = {S37_14090, TX(727), Value(3.0)}; call(G.group2_1292, undefined, t18026, uint32_t(3)); });
(void)(co_await Each{({ const Value t18027 = S37_14090; ({ Arr* t18028 = array(1); spread(t18028, ({ const Value t18029 = l_14091; ({ const Value t18030[] = {Value(function(w1180, "", 2, {S37_14090}, 2))}; invoke(t18029, NM(16), SITE(11678), t18030, uint32_t(1)); }); })); const Value t18028r = invoke(t18027, NM(285), SITE(11679), t18028->a, uint32_t(t18028->n)); keep(t18028); t18028r; }); })});
(void)({ const Value t18031 = l_14091; ({ const Value t18032[] = {Value(function(w1181, "", 1, {}, 2))}; invoke(t18031, NM(21), SITE(11680), t18032, uint32_t(1)); }); });
Value u_14092 = ({ const Value t18033 = S37_14090; ({ const Value t18034[] = {TX(1186), add(get(S37_14090, NM(7), SITE(11681)), Value(14.0)), Value(26.8), made(SHAPE(263), {Value(13.0), Value(20.0)})}; invoke(t18033, NM(954), SITE(11682), t18034, uint32_t(4)); }); });
double t_14093 = 0.0;
(void)(co_await Each{({ const Value t18035 = S37_14090; ({ const Value t18036[] = {Value(1.0)}; invoke(t18035, NM(881), SITE(11683), t18036, uint32_t(1)); }); })});
(void)({ const Value t18037 = l_14091; ({ const Value t18038[] = {Value(function(w1182, "", 1, {}, 2))}; invoke(t18037, NM(21), SITE(11684), t18038, uint32_t(1)); }); });
(void)({ const Value t18039 = S37_14090; ({ const Value t18040[] = {TX(1042), Value((-14.0)), element(l_14091, 0.0)}; invoke(t18039, NM(930), SITE(11685), t18040, uint32_t(3)); }); });
while ((t_14093 < 1.0)) {
{
(void)(t_14093 = ({ double t18041 = t_14093; (t18041 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t18044 = ({ double t18043 = ({ Value t18042 = add(get(S37_14090, NM(7), SITE(11686)), Value(14.0)); (num(t18042) - (22.0 * t_14093)); }); (t18043 + (2.0 * std::sin((t_14093 * 9.0)))); }); set(u_14092, NM(7), Value(t18044), SITE(11687)); t18044; });
(void)({ const double t18046 = ({ double t18045 = (13.0 + (2.0 * std::sin((t_14093 * 14.0)))); (t18045 + ((t_14093 > 0.85) ? ((t_14093 - 0.85) * 90.0) : 0.0)); }); set(u_14092, NM(665), Value(t18046), SITE(11688)); t18046; });
}
}
(void)({ const bool t18047 = true; set(u_14092, NM(955), Value(t18047), SITE(11689)); t18047; });
(void)({ const Value t18048 = l_14091; ({ const Value t18049[] = {Value(function(w1183, "", 1, {}, 2))}; invoke(t18048, NM(21), SITE(11690), t18049, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18050 = S37_14090; ({ const Value t18051[] = {({ const Value t18052 = element(l_14091, 0.0); ({ const Value t18053[] = {TX(983), Value(2.0)}; invoke(t18052, NM(949), SITE(11691), t18053, uint32_t(2)); }); }), ({ const Value t18054 = element(l_14091, 1.0); ({ const Value t18055[] = {TX(63), Value(3.0), made(SHAPE(118), {TX(63)})}; invoke(t18054, NM(949), SITE(11692), t18055, uint32_t(3)); }); }), ({ const Value t18056 = element(l_14091, 2.0); ({ const Value t18057[] = {TX(837), Value(3.0)}; invoke(t18056, NM(949), SITE(11693), t18057, uint32_t(2)); }); })}; invoke(t18050, NM(285), SITE(11694), t18051, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18058 = S37_14090; ({ Arr* t18059 = array(1); spread(t18059, ({ const Value t18060 = l_14091; ({ const Value t18061[] = {Value(function(w1184, "", 1, {S37_14090}, 2))}; invoke(t18060, NM(16), SITE(11695), t18061, uint32_t(1)); }); })); const Value t18059r = invoke(t18058, NM(285), SITE(11696), t18059->a, uint32_t(t18059->n)); keep(t18059); t18059r; }); })});
co_return undefined;
}
Value w1179(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1179(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34832
static Sleeper g1185(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14100 = c[0]; 
Value a2_14101 = ({ const Value t18073 = S37_14100; ({ const Value t18074[] = {TX(967), null, made(SHAPE(224), {Value((num(element(get(S37_14100, NM(337), SITE(11706)), 0.0)) - 1.0)), get(S37_14100, NM(133), SITE(11707))})}; invoke(t18073, NM(948), SITE(11708), t18074, uint32_t(3)); }); }); Value b_14102 = ({ const Value t18075 = S37_14100; ({ const Value t18076[] = {TX(967), null, made(SHAPE(224), {add(element(get(S37_14100, NM(337), SITE(11709)), 1.0), Value(1.0)), get(S37_14100, NM(133), SITE(11710))})}; invoke(t18075, NM(948), SITE(11711), t18076, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18077 = S37_14100; ({ const Value t18078[] = {({ const Value t18079 = a2_14101; ({ const Value t18080[] = {Value((num(get(S37_14100, NM(7), SITE(11712))) - 0.5)), get(S37_14100, NM(133), SITE(11713))}; invoke(t18079, NM(945), SITE(11714), t18080, uint32_t(2)); }); }), ({ const Value t18081 = b_14102; ({ const Value t18082[] = {add(get(S37_14100, NM(7), SITE(11715)), Value(0.5)), get(S37_14100, NM(133), SITE(11716))}; invoke(t18081, NM(945), SITE(11717), t18082, uint32_t(2)); }); })}; invoke(t18077, NM(285), SITE(11718), t18078, uint32_t(2)); }); })});
(void)({ const double t18083 = 1.0; set(a2_14101, NM(139), Value(t18083), SITE(11719)); t18083; });
(void)({ const double t18084 = (-1.0); set(b_14102, NM(139), Value(t18084), SITE(11720)); t18084; });
(void)({ const Value t18085 = S37_14100; ({ const Value t18086[] = {TX(1187), Value((-14.0)), a2_14101}; invoke(t18085, NM(930), SITE(11721), t18086, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18087 = S37_14100; ({ const Value t18088[] = {Value(3.0)}; invoke(t18087, NM(881), SITE(11722), t18088, uint32_t(1)); }); })});
(void)({ const Value t18089 = S37_14100; ({ const Value t18090[] = {TX(1139), Value((-10.0)), a2_14101}; invoke(t18089, NM(930), SITE(11723), t18090, uint32_t(3)); }); });
Value f3_14103 = ({ const Value t18091 = S37_14100; ({ const Value t18092[] = {TX(1188), get(S37_14100, NM(7), SITE(11724)), Value((num(get(S37_14100, NM(133), SITE(11725))) - 0.1))}; invoke(t18091, NM(954), SITE(11726), t18092, uint32_t(3)); }); });
Value t_14104 = Value(0.0);
while (less(t_14104, Value(2.2), 0)) {
{
(void)(t_14104 = ({ Value t18093 = t_14104; add(t18093, (co_await Rest{undefined})); }));
(void)({ const double t18095 = ({ double t18094 = (num(get(S37_14100, NM(7), SITE(11727))) - 0.3); (t18094 + (0.2 * std::sin((num(t_14104) * 17.0)))); }); set(a2_14101, NM(7), Value(t18095), SITE(11728)); t18095; });
(void)({ const Value t18097 = ({ Value t18096 = add(get(S37_14100, NM(7), SITE(11729)), Value(0.3)); add(t18096, Value((0.2 * std::cos((num(t_14104) * 15.0))))); }); set(b_14102, NM(7), t18097, SITE(11730)); t18097; });
}
}
(void)({ const bool t18098 = true; set(f3_14103, NM(955), Value(t18098), SITE(11731)); t18098; });
Value o_14105 = ({ const Value t18099 = S37_14100; ({ const Value t18100[] = {TX(727), ({ const Value t18101 = S37_14100; ({ const Value t18102[] = {TX(12), TX(9)}; invoke(t18101, NM(946), SITE(11732), t18102, uint32_t(2)); }); })}; invoke(t18099, NM(947), SITE(11733), t18100, uint32_t(2)); }); });
(void)({ const Value t18103 = S37_14100; ({ const Value t18104[] = {({ const Value t18105 = Value(function(w1186, "", 0, {o_14105, S37_14100}, 0)); call(t18105, undefined, nullptr, uint32_t(0)); })}; invoke(t18103, NM(332), SITE(11734), t18104, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18106 = S37_14100; ({ const Value t18107[] = {({ const Value t18108 = a2_14101; ({ const Value t18109[] = {Value((num(element(get(S37_14100, NM(337), SITE(11735)), 0.0)) - 1.0)), get(S37_14100, NM(133), SITE(11736)), made(SHAPE(207), {Value(5.0)})}; invoke(t18108, NM(945), SITE(11737), t18109, uint32_t(3)); }); }), ({ const Value t18110 = b_14102; ({ const Value t18111[] = {add(element(get(S37_14100, NM(337), SITE(11738)), 1.0), Value(1.0)), get(S37_14100, NM(133), SITE(11739)), made(SHAPE(207), {Value(5.0)})}; invoke(t18110, NM(945), SITE(11740), t18111, uint32_t(3)); }); })}; invoke(t18106, NM(285), SITE(11741), t18107, uint32_t(2)); }); })});
(void)({ const bool t18113 = ({ const bool t18112 = true; set(b_14102, NM(955), Value(t18112), SITE(11742)); t18112; }); set(a2_14101, NM(955), Value(t18113), SITE(11743)); t18113; });
(void)(co_await Each{({ const Value t18114 = S37_14100; ({ const Value t18115[] = {Value(function(w1187, "", 0, {o_14105}, 2)), Value(60.0)}; invoke(t18114, NM(962), SITE(11744), t18115, uint32_t(2)); }); })});
co_return undefined;
}
Value w1185(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1185(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34920
Value w1198(const Call& c) { (void)c;     Value a2_14136 = c[0]; 
return Value(({ const double t18405 = 0.0; set(a2_14136, NM(692), Value(t18405), SITE(11934)); t18405; }));
}
// function 35403
static Sleeper g1247(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14229 = c.fn->held_()[0]; const Value a2_14235 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19258 = S37_14229; ({ const Value t19259[] = {Value(6.0)}; invoke(t19258, NM(881), SITE(12555), t19259, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19260 = a2_14235; ({ const Value t19261[] = {Value(1.0)}; invoke(t19260, NM(951), SITE(12556), t19261, uint32_t(1)); }); })});
co_return undefined;
}
Value w1247(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1247(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 35817
static Sleeper g1291(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14338 = c[0]; Value l_14339 = c[1]; 
Value a2_14340 = ({ const Value t20009 = S37_14338; ({ const Value t20010[] = {l_14339}; invoke(t20009, NM(946), SITE(13037), t20010, uint32_t(1)); }); });
(void)({ const Value t20011 = S37_14338; ({ const Value t20012[] = {TX(1108), Value((-26.0)), a2_14340}; invoke(t20011, NM(930), SITE(13038), t20012, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20013 = a2_14340; ({ const Value t20014[] = {TX(1066), Value(2.0)}; invoke(t20013, NM(949), SITE(13039), t20014, uint32_t(2)); }); })});
co_return undefined;
}
Value w1291(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1291(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36278
static Sleeper g1349(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14499 = c[0]; 
Value T5_14500 = ({ const Value t21005 = get(S37_14499, NM(896), SITE(13691)); ({ const Value t21006[] = {S37_14499, get(S37_14499, NM(7), SITE(13692))}; invoke(t21005, NM(986), SITE(13693), t21006, uint32_t(2)); }); });
if (!truthy(T5_14500)) {
co_return undefined;
}
Value L3_14501 = get(get(S37_14499, NM(966), SITE(13694)), NM(78), SITE(13695)); Value k_14502 = (equal(L3_14501, TX(57)) ? TX(1204) : (equal(L3_14501, TX(74)) ? TX(1093) : (equal(L3_14501, TX(33)) ? TX(1190) : (equal(L3_14501, TX(34)) ? TX(821) : TX(500))))); const Value t21008 = listOf(({ const Value t21007[] = {T5_14500}; call(G.seats_1295, undefined, t21007, uint32_t(1)); })); Value p_14503 = element(t21008, 0.0); Value q2_14504 = element(t21008, 1.0); Value a2_14505 = ({ const Value t21009 = S37_14499; ({ const Value t21010[] = {({ const Value t21011 = S37_14499; ({ const Value t21012[] = {TX(715), TX(943)}; invoke(t21011, NM(946), SITE(13696), t21012, uint32_t(2)); }); }), TX(12)}; invoke(t21009, NM(947), SITE(13697), t21010, uint32_t(2)); }); }); Value b_14506 = ({ const Value t21013 = S37_14499; ({ const Value t21014[] = {TX(943), TX(12)}; invoke(t21013, NM(947), SITE(13698), t21014, uint32_t(2)); }); });
(void)({ const Value t21015 = b_14506; const Value t21017 = get(t21015, NM(7), SITE(13699)); const double t21018 = (num(t21017) - 0.9); set(t21015, NM(7), Value(t21018), SITE(13700)); t21018; });
(void)(co_await Each{({ const Value t21019 = S37_14499; ({ const Value t21020[] = {({ const Value t21021 = a2_14505; ({ const Value t21022[] = {element(p_14503, 0.0), element(p_14503, 1.0)}; invoke(t21021, NM(945), SITE(13701), t21022, uint32_t(2)); }); }), ({ const Value t21023 = b_14506; ({ const Value t21024[] = {element(q2_14504, 0.0), element(q2_14504, 1.0)}; invoke(t21023, NM(945), SITE(13702), t21024, uint32_t(2)); }); })}; invoke(t21019, NM(285), SITE(13703), t21020, uint32_t(2)); }); })});
(void)({ const Value t21025 = element(p_14503, 2.0); set(a2_14505, NM(139), t21025, SITE(13704)); t21025; });
(void)({ const Value t21026 = element(q2_14504, 2.0); set(b_14506, NM(139), t21026, SITE(13705)); t21026; });
(void)({ const Value t21030 = ({ const Value t21029 = ({ const Value t21028 = ({ const Value t21027 = TX(1221); set(b_14506, NM(138), t21027, SITE(13706)); t21027; }); set(b_14506, NM(476), t21028, SITE(13707)); t21028; }); set(a2_14505, NM(138), t21029, SITE(13708)); t21029; }); set(a2_14505, NM(476), t21030, SITE(13709)); t21030; });
Value f3_14507 = ({ const Value t21031 = S37_14499; ({ const Value t21032[] = {TX(364), get(T5_14500, NM(7), SITE(13710)), Value((G.TZ_1261 - 0.06)), made(SHAPE(231), {Value(0.77), TX(1222)})}; invoke(t21031, NM(954), SITE(13711), t21032, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21033 = S37_14499; ({ const Value t21034[] = {({ const Value t21035 = a2_14505; ({ const Value t21036[] = {TX(1221), Value(9.0), made(SHAPE(121), {TX(719), TX(1222)})}; invoke(t21035, NM(949), SITE(13712), t21036, uint32_t(3)); }); }), ({ const Value t21037 = b_14506; ({ const Value t21038[] = {TX(1066), Value(9.0)}; invoke(t21037, NM(949), SITE(13713), t21038, uint32_t(2)); }); })}; invoke(t21033, NM(285), SITE(13714), t21034, uint32_t(2)); }); })});
Value d_14508 = ({ const Value t21039 = S37_14499; ({ const Value t21040[] = {k_14502, null, made(SHAPE(224), {Value(Jmin(40.0, num(add(element(get(S37_14499, NM(337), SITE(13715)), 1.0), Value(2.0))))), get(G.Z_1307, NM(562), SITE(13716))})}; invoke(t21039, NM(948), SITE(13717), t21040, uint32_t(3)); }); });
(void)({ const double t21041 = (-1.0); set(d_14508, NM(139), Value(t21041), SITE(13718)); t21041; });
(void)(co_await Each{({ const Value t21042 = d_14508; ({ const Value t21043[] = {add(get(T5_14500, NM(7), SITE(13719)), Value(3.0)), get(G.Z_1307, NM(562), SITE(13720)), made(SHAPE(207), {Value(1.2)})}; invoke(t21042, NM(945), SITE(13721), t21043, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21044 = S37_14499; ({ const Value t21045[] = {Value(1.6)}; invoke(t21044, NM(881), SITE(13722), t21045, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21046 = d_14508; ({ const Value t21047[] = {add(get(T5_14500, NM(7), SITE(13723)), Value(0.5)), Value((G.TZ_1261 + 0.35)), made(SHAPE(207), {Value(3.4)})}; invoke(t21046, NM(945), SITE(13724), t21047, uint32_t(3)); }); })});
(void)({ const bool t21048 = true; set(f3_14507, NM(955), Value(t21048), SITE(13725)); t21048; });
(void)({ const double t21049 = 0.4; set(d_14508, NM(790), Value(t21049), SITE(13726)); t21049; });
(void)({ const Value t21050 = S37_14499; ({ const Value t21051[] = {TX(1042), Value((-18.0)), b_14506}; invoke(t21050, NM(930), SITE(13727), t21051, uint32_t(3)); }); });
(void)({ const double t21052 = 0.0; set(a2_14505, NM(476), Value(t21052), SITE(13728)); t21052; });
(void)({ const Value t21053 = TX(921); set(b_14506, NM(476), t21053, SITE(13729)); t21053; });
(void)({ const Value t21054 = S37_14499; ({ const Value t21055[] = {({ const Value t21056 = b_14506; ({ const Value t21057[] = {TX(1066), Value(3.0)}; invoke(t21056, NM(949), SITE(13730), t21057, uint32_t(2)); }); })}; invoke(t21054, NM(332), SITE(13731), t21055, uint32_t(1)); }); });
(void)({ const Value t21058 = S37_14499; ({ const Value t21059[] = {({ const Value t21060 = d_14508; ({ const Value t21061[] = {Value(1.0), made(SHAPE(207), {Value(5.0)})}; invoke(t21060, NM(951), SITE(13732), t21061, uint32_t(2)); }); })}; invoke(t21058, NM(332), SITE(13733), t21059, uint32_t(1)); }); });
(void)({ const Value t21062 = a2_14505; ({ const Value t21063[] = {TX(1108), Value((-16.0))}; invoke(t21062, NM(994), SITE(13734), t21063, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21064 = a2_14505; ({ const Value t21065[] = {add(get(T5_14500, NM(7), SITE(13735)), Value(4.0)), Value(24.4), made(SHAPE(218), {Value(true)})}; invoke(t21064, NM(945), SITE(13736), t21065, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21066 = a2_14505; ({ const Value t21067[] = {TX(980), Value(2.0)}; invoke(t21066, NM(949), SITE(13737), t21067, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21068 = a2_14505; ({ const Value t21069[] = {TX(807), Value(2.0)}; invoke(t21068, NM(949), SITE(13738), t21069, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21070 = a2_14505; ({ const Value t21071[] = {Value((num(get(T5_14500, NM(7), SITE(13739))) - 1.4)), Value(24.3)}; invoke(t21070, NM(945), SITE(13740), t21071, uint32_t(2)); }); })});
(void)({ const Value t21072 = S37_14499; ({ const Value t21073[] = {TX(1090), Value((-20.0)), b_14506}; invoke(t21072, NM(930), SITE(13741), t21073, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21074 = S37_14499; ({ const Value t21075[] = {({ const Value t21076 = b_14506; ({ const Value t21077[] = {TX(1066), Value(3.0)}; invoke(t21076, NM(949), SITE(13742), t21077, uint32_t(2)); }); }), ({ const Value t21078 = a2_14505; ({ const Value t21079[] = {TX(837), Value(3.0)}; invoke(t21078, NM(949), SITE(13743), t21079, uint32_t(2)); }); })}; invoke(t21074, NM(285), SITE(13744), t21075, uint32_t(2)); }); })});
(void)({ const double t21080 = 0.0; set(b_14506, NM(476), Value(t21080), SITE(13745)); t21080; });
(void)({ const Value t21081 = TX(65); set(b_14506, NM(138), t21081, SITE(13746)); t21081; });
(void)(co_await Each{({ const Value t21082 = S37_14499; ({ const Value t21083[] = {({ const Value t21084 = a2_14505; ({ const Value t21085[] = {Value((-1.0))}; invoke(t21084, NM(951), SITE(13747), t21085, uint32_t(1)); }); }), ({ const Value t21086 = b_14506; ({ const Value t21087[] = {Value((-1.0))}; invoke(t21086, NM(951), SITE(13748), t21087, uint32_t(1)); }); })}; invoke(t21082, NM(285), SITE(13749), t21083, uint32_t(2)); }); })});
co_return undefined;
}
Value w1349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc2 36451
Value f1371(Value S37_14577) { Globals& G = *now_; 
return made(SHAPE(224), {get(G.WC_1262, NM(886), SITE(13907)), Value(24.2)});
}
// function 38576
static Sleeper g1491(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14956 = c[0]; 
Value l_14957 = ({ const Value t23746[] = {S37_14956, listed({TX(715), TX(943), TX(1000), TX(969)}), Value(4.0), TX(12), Value(1.1)}; call(G.group4_1320, undefined, t23746, uint32_t(5)); }); Value w_14958 = ({ const Value t23747 = S37_14956; ({ const Value t23748[] = {TX(722), TX(9)}; invoke(t23747, NM(947), SITE(15473), t23748, uint32_t(2)); }); }); Value s2_14959 = ({ const Value t23749 = S37_14956; ({ const Value t23750[] = {TX(1184), add(get(S37_14956, NM(7), SITE(15474)), Value(3.0)), get(S37_14956, NM(133), SITE(15475))}; invoke(t23749, NM(954), SITE(15476), t23750, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23751 = S37_14956; ({ Arr* t23752 = array(2); t23752->push(({ const Value t23753 = w_14958; ({ const Value t23754[] = {add(get(S37_14956, NM(7), SITE(15477)), Value(2.6)), get(S37_14956, NM(133), SITE(15478))}; invoke(t23753, NM(945), SITE(15479), t23754, uint32_t(2)); }); })); spread(t23752, ({ const Value t23755 = l_14957; ({ const Value t23756[] = {Value(function(w1492, "", 2, {S37_14956}, 2))}; invoke(t23755, NM(16), SITE(15480), t23756, uint32_t(1)); }); })); const Value t23752r = invoke(t23751, NM(285), SITE(15481), t23752->a, uint32_t(t23752->n)); keep(t23752); t23752r; }); })});
(void)({ const double t23757 = (-1.0); set(w_14958, NM(139), Value(t23757), SITE(15482)); t23757; });
(void)({ const Value t23758 = S37_14956; ({ const Value t23759[] = {TX(1194), Value((-20.0)), s2_14959}; invoke(t23758, NM(930), SITE(15483), t23759, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23760 = w_14958; ({ const Value t23761[] = {TX(835), Value(2.4)}; invoke(t23760, NM(949), SITE(15484), t23761, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23762 = S37_14956; ({ Arr* t23763 = array(2); t23763->push(({ const Value t23764 = w_14958; ({ const Value t23765[] = {TX(511), Value(3.0)}; invoke(t23764, NM(949), SITE(15485), t23765, uint32_t(2)); }); })); spread(t23763, ({ const Value t23766 = l_14957; ({ const Value t23767[] = {Value(function(w1493, "", 1, {}, 2))}; invoke(t23766, NM(16), SITE(15486), t23767, uint32_t(1)); }); })); const Value t23763r = invoke(t23762, NM(285), SITE(15487), t23763->a, uint32_t(t23763->n)); keep(t23763); t23763r; }); })});
(void)(co_await Each{({ const Value t23768 = S37_14956; ({ Arr* t23769 = array(2); t23769->push(({ const Value t23770 = w_14958; ({ const Value t23771[] = {TX(977), Value(7.0), made(SHAPE(118), {TX(736)})}; invoke(t23770, NM(949), SITE(15488), t23771, uint32_t(3)); }); })); spread(t23769, ({ const Value t23772 = l_14957; ({ const Value t23773[] = {Value(function(w1494, "", 1, {S37_14956}, 2))}; invoke(t23772, NM(16), SITE(15489), t23773, uint32_t(1)); }); })); const Value t23769r = invoke(t23768, NM(285), SITE(15490), t23769->a, uint32_t(t23769->n)); keep(t23769); t23769r; }); })});
(void)({ const bool t23774 = true; set(s2_14959, NM(955), Value(t23774), SITE(15491)); t23774; });
(void)(co_await Each{({ const Value t23775 = w_14958; ({ const Value t23776[] = {TX(861), Value(1.6)}; invoke(t23775, NM(949), SITE(15492), t23776, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23777 = S37_14956; ({ Arr* t23778 = array(1); spread(t23778, ({ const Value t23779 = l_14957; ({ const Value t23780[] = {Value(function(w1495, "", 1, {S37_14956}, 2))}; invoke(t23779, NM(16), SITE(15493), t23780, uint32_t(1)); }); })); const Value t23778r = invoke(t23777, NM(285), SITE(15494), t23778->a, uint32_t(t23778->n)); keep(t23778); t23778r; }); })});
(void)(co_await Each{({ const Value t23781 = S37_14956; ({ Arr* t23782 = array(2); t23782->push(({ const Value t23783 = w_14958; invoke(t23783, NM(465), SITE(15495), nullptr, uint32_t(0)); })); spread(t23782, ({ const Value t23784 = l_14957; ({ const Value t23785[] = {Value(function(w1496, "", 1, {}, 2))}; invoke(t23784, NM(16), SITE(15496), t23785, uint32_t(1)); }); })); const Value t23782r = invoke(t23781, NM(285), SITE(15497), t23782->a, uint32_t(t23782->n)); keep(t23782); t23782r; }); })});
co_return undefined;
}
Value w1491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38853
Value w1526(const Call& c) { (void)c;   const Value last4_15101 = c.fn->held_()[0];  Value q2_15128 = c[0]; 
return Value(((num(q2_15128) * num(last4_15101)) < 0.0));
}
// function 42127
Value w1573(const Call& c) { (void)c;   const Value f3_15468 = c.fn->held_()[0];  Value L3_15469 = c[0]; 
return made(SHAPE(313), {(({ Value t25171 = element(element(L3_15469, 0.0), 0.0); less(t25171, element(element(L3_15469, (num(lengthOf(L3_15469, SITE(16725))) - 1.0)), 0.0), 1); }) ? ({ const Value t25170 = ({ Arr* t25169 = array(1); spread(t25169, L3_15469); Value{t25169}; }); invoke(t25170, NM(216), SITE(16724), nullptr, uint32_t(0)); }) : L3_15469), get(f3_15468, NM(158), SITE(16726)), get(f3_15468, NM(1055), SITE(16727))});
}
// function 52252
Value w1818(const Call& c) { (void)c;     Value a2_17817 = c[0]; Value b_17818 = c[1]; 
return (({ Value t30087 = element(b_17818, 0.0); less(t30087, element(a2_17817, 0.0), 1); }) ? b_17818 : a2_17817);
}
// Y02 54406
Value f1843(Value X_17987, Value PY_17955, Value world_17956, Value z_17960) { 
return ({ const Value t30805[] = {({ const Value t30806 = world_17956; ({ const Value t30807[] = {X_17987}; invoke(t30806, NM(40), SITE(20147), t30807, uint32_t(1)); }); }), z_17960}; call(PY_17955, undefined, t30805, uint32_t(2)); });
}
// lane3 55138
Value f1906(double l_18442, double n3_18438, Value world_18343) { 
return ((l_18442 < n3_18438) ? Value(function(w1907, "", 0, {Value(l_18442)}, 2)) : Value(function(w1908, "", 1, {world_18343, Value(l_18442), Value(n3_18438)}, 2)));
}
// beams 56359
Value f2025(Value K_19278, double wood4_19279) { Globals& G = *now_; 
const Value t32847 = K_19278; needObject(t32847); Value c2_19280 = get(t32847, NM(154), SITE(21212)); Value css12_19281 = get(t32847, NM(248), SITE(21213)); Value L3_19282 = get(t32847, NM(186), SITE(21214)); Value here3_19283 = get(t32847, NM(145), SITE(21215)); Value PX_19284 = get(t32847, NM(311), SITE(21216)); Value PY_19285 = get(t32847, NM(312), SITE(21217)); Value s2_19286 = get(t32847, NM(77), SITE(21218)); Value f3_19287 = get(t32847, NM(196), SITE(21219)); Value dz_19288 = get(t32847, NM(300), SITE(21220)); Value box10_19289 = get(t32847, NM(107), SITE(21221)); Value right_19290 = get(t32847, NM(315), SITE(21222)); Value world_19291 = get(t32847, NM(144), SITE(21223)); double thick_19292 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_19283, NM(199), SITE(21224))))) * 260.0))); double a2_19293 = ({ double t32858 = ({ double t32856 = ({ double t32854 = ({ double t32851 = ({ double t32849 = (wood4_19279 * num(get(L3_19282, NM(297), SITE(21225)))); (t32849 * num(({ const Value t32848[] = {get(L3_19282, NM(339), SITE(21226)), Value((-0.2)), Value(3.5)}; call(G.ease_227, undefined, t32848, uint32_t(3)); }))); }); (t32851 * (1.0 - num(({ const Value t32850[] = {get(L3_19282, NM(339), SITE(21227)), Value(26.0), Value(42.0)}; call(G.ease_227, undefined, t32850, uint32_t(3)); })))); }); (t32854 * num(({ const Value t32852[] = {Value((((thick_19292 - 0.03) * 2.2) + (0.5 * num(({ const Value t32853 = get(K_19278, NM(1352), SITE(21228)); truthy(t32853) ? t32853 : Value(0.0); })))))}; call(G.clamp4_224, undefined, t32852, uint32_t(1)); }))); }); (t32856 * (1.0 - num(({ const Value t32855[] = {get(L3_19282, NM(1175), SITE(21229)), Value(0.5), Value(0.85)}; call(G.ease_227, undefined, t32855, uint32_t(3)); })))); }); (t32858 * (1.0 - num(({ const Value t32857[] = {get(K_19278, NM(182), SITE(21230)), Value(45.0), Value(80.0)}; call(G.ease_227, undefined, t32857, uint32_t(3)); })))); });
if ((a2_19293 < 0.02)) {
return undefined;
}
if (truthy(get(K_19278, NM(1308), SITE(21231)))) {
return undefined;
}
Value V4_19294 = f2024(K_19278); double z_19295 = 64.0; Value Z6_19296 = add(Value(z_19295), dz_19288); double m3_19297 = (num(f3_19287) / num(Z6_19296)); double G17_19298 = 13.0; double i0_19299 = (std::floor(((num(s2_19286) - (({ Value t32860 = ({ const Value t32859[] = {s2_19286, Value(z_19295)}; call(PX_19284, undefined, t32859, uint32_t(2)); }); (num(t32860) - num(get(box10_19289, NM(7), SITE(21232)))); }) / m3_19297)) / G17_19298)) - 9.0); double i1_19300 = (std::ceil((num(add(s2_19286, Value(((num(right_19290) - num(({ const Value t32861[] = {s2_19286, Value(z_19295)}; call(PX_19284, undefined, t32861, uint32_t(2)); }))) / m3_19297)))) / G17_19298)) + 9.0); double si_19301 = std::sin(Jmax(num(get(V4_19294, NM(339), SITE(21233))), 0.02)); bool toward2_19302 = less(get(V4_19294, NM(945), SITE(21234)), Value(0.0), 1); double wide4_19303 = ((num(right_19290) - num(get(box10_19289, NM(7), SITE(21235)))) * 0.75);
{ double i_19304 = i0_19299;
for (; (i_19304 <= i1_19300); (i_19304 = (i_19304 + 1.0))) {
{
Value r_19305 = ({ const Value t32863[] = {get(world_19291, NM(131), SITE(21236)), Value(891.0), Value(i_19304)}; call(G.hash_228, undefined, t32863, uint32_t(3)); });
if (less(r_19305, Value(0.62), 1)) {
continue;
}
double X_19306 = (num(({ double t32865 = i_19304; add(Value(t32865), ({ const Value t32864[] = {get(world_19291, NM(131), SITE(21237)), Value(892.0), Value(i_19304)}; call(G.hash_228, undefined, t32864, uint32_t(3)); })); })) * G17_19298); double high4_19307 = (4.0 + (6.0 * num(({ const Value t32866[] = {get(world_19291, NM(131), SITE(21238)), Value(893.0), Value(i_19304)}; call(G.hash_228, undefined, t32866, uint32_t(3)); }))));
if (less(({ Value t32868; t32868 = ({ const Value t32869 = get(K_19278, NM(78), SITE(21239)); if (t32869.none()) goto L32867; const Value t32870 = get(t32869, NM(321), SITE(21240)); if (t32870.none()) goto L32867; ({ const Value t32871[] = {Value(X_19306), Value(z_19295)}; call(t32870, t32869, t32871, uint32_t(2)); }); }); L32867: t32868; }), Value(3.0), 1)) {
continue;
}
Value x02_19308 = ({ const Value t32872[] = {Value(X_19306), Value(z_19295)}; call(PX_19284, undefined, t32872, uint32_t(2)); }); Value y02_19309 = ({ const Value t32873[] = {add(({ const Value t32874 = world_19291; ({ const Value t32875[] = {Value(X_19306)}; invoke(t32874, NM(40), SITE(21241), t32875, uint32_t(1)); }); }), Value(high4_19307)), Value(z_19295)}; call(PY_19285, undefined, t32873, uint32_t(2)); }); double t_19310 = Jmin(Jmin((high4_19307 / si_19301), 75.0), (toward2_19302 ? ({ double t32876 = (num(Z6_19296) - 24.0); (t32876 / num(get(V4_19294, NM(945), SITE(21242)))); }) : 75.0)); double k_19311 = (num(Z6_19296) / (num(Z6_19296) - (t_19310 * num(get(V4_19294, NM(945), SITE(21243)))))); Value x12_19312 = ({ Value t32877 = get(V4_19294, NM(7), SITE(21244)); add(t32877, Value(((num(x02_19308) - num(get(V4_19294, NM(7), SITE(21245)))) * k_19311))); }); Value y12_19313 = ({ Value t32878 = get(V4_19294, NM(8), SITE(21246)); add(t32878, Value(((num(y02_19309) - num(get(V4_19294, NM(8), SITE(21247)))) * k_19311))); }); double w_19314 = ((0.5 + (1.9 * num(r_19305))) * m3_19297);
if (((Jmax(num(x02_19308), num(x12_19312)) < (num(get(box10_19289, NM(7), SITE(21248))) - 40.0)) || less(Value(Jmin(num(x02_19308), num(x12_19312))), add(right_19290, Value(40.0)), 1))) {
continue;
}
double dx_19315 = (num(x12_19312) - num(x02_19308)); double dy_19316 = (num(y12_19313) - num(y02_19309)); double len2_19317 = Jhypot(dx_19315, dy_19316);
if ((len2_19317 < 6.0)) {
continue;
}
double nx_19318 = ((-dy_19316) / len2_19317); double ny_19319 = (dx_19315 / len2_19317); double far7_19320 = (({ double t32879 = (num(x02_19308) - num(get(V4_19294, NM(7), SITE(21249)))); Jhypot(t32879, (num(y02_19309) - num(get(V4_19294, NM(8), SITE(21250))))); }) / wide4_19303); double al_19321 = (a2_19293 * (toward2_19302 ? (0.35 + (0.65 * std::exp(((-far7_19320) * far7_19320)))) : 0.3)); Value g_19322 = ({ const Value t32880 = c2_19280; ({ const Value t32881[] = {x02_19308, y02_19309, x12_19312, y12_19313}; invoke(t32880, NM(280), SITE(21251), t32881, uint32_t(4)); }); });
for (Walk t32882(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t32882.next();) { const Value t32883 = listOf(t32882.now()); Value u_19323 = element(t32883, 0.0); Value q2_19324 = element(t32883, 1.0);
(void)({ const Value t32884 = g_19322; ({ const Value t32885[] = {u_19323, ({ const Value t32886[] = {get(L3_19282, NM(246), SITE(21252)), Value((num(q2_19324) * al_19321))}; call(css12_19281, undefined, t32886, uint32_t(2)); })}; invoke(t32884, NM(43), SITE(21253), t32885, uint32_t(2)); }); });
}
(void)({ const Value t32887 = g_19322; set(c2_19280, NM(25), t32887, SITE(21254)); t32887; });
for (Walk t32888(listed({Value(1.0), Value(0.55)})); t32888.next();) { Value e_19325 = t32888.now();
{
double p_19326 = (w_19314 * num(e_19325)); double q2_19327 = (p_19326 * k_19311);
(void)({ const Value t32889 = c2_19280; invoke(t32889, NM(174), SITE(21255), nullptr, uint32_t(0)); });
(void)({ const Value t32890 = c2_19280; ({ const Value t32891[] = {Value((num(x02_19308) - (nx_19318 * p_19326))), Value((num(y02_19309) - (ny_19319 * p_19326)))}; invoke(t32890, NM(181), SITE(21256), t32891, uint32_t(2)); }); });
(void)({ const Value t32892 = c2_19280; ({ const Value t32893[] = {add(x02_19308, Value((nx_19318 * p_19326))), add(y02_19309, Value((ny_19319 * p_19326)))}; invoke(t32892, NM(180), SITE(21257), t32893, uint32_t(2)); }); });
(void)({ const Value t32894 = c2_19280; ({ const Value t32895[] = {add(x12_19312, Value((nx_19318 * q2_19327))), add(y12_19313, Value((ny_19319 * q2_19327)))}; invoke(t32894, NM(180), SITE(21258), t32895, uint32_t(2)); }); });
(void)({ const Value t32896 = c2_19280; ({ const Value t32897[] = {Value((num(x12_19312) - (nx_19318 * q2_19327))), Value((num(y12_19313) - (ny_19319 * q2_19327)))}; invoke(t32896, NM(180), SITE(21259), t32897, uint32_t(2)); }); });
(void)({ const Value t32898 = c2_19280; invoke(t32898, NM(179), SITE(21260), nullptr, uint32_t(0)); });
(void)({ const Value t32899 = c2_19280; invoke(t32899, NM(176), SITE(21261), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 58537
Value w2103(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35595 = c2_19412->v; invoke(t35595, NM(176), SITE(22964), nullptr, uint32_t(0)); });
}
// function 58657
Value w2116(const Call& c) { (void)c;   const Value l_20290 = c.fn->held_()[0];  Value v2_20329 = c[0]; Value i_20330 = c[1]; 
return Value(({ double t35759 = (2.0 * num(v2_20329)); (t35759 - num(element(element(l_20290, 2.0), i_20330))); }));
}
// function 60528
Value w2250(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21292 = c[0]; Value i_21293 = c[1]; 
return ({ const Value t38614 = c2_19412->v; const Value t38615 = element(t38614, (truthy(i_21293) ? TX(106) : TX(107))); ({ Arr* t38616 = array(1); spread(t38616, p_21292); const Value t38616r = call(t38615, t38614, t38616->a, uint32_t(t38616->n)); keep(t38616); t38616r; }); });
}
// street9 60700
Value f2261(Value t_21375, Box* near13_19556, Box* X02_19547, Box* X12_19548, Box* f3_19433, Box* dz_19425, Box* smear_19513, Box* PX_19448, Box* PY_19449, Value world_19414, Box* L3_19469, Box* glare_19486, Box* c2_19412, Box* thick_19488, Box* line8_19508, Box* mo_19419, Box* carX_19443, Box* s2_19435, Box* yh_19445, Box* H0_19442, Value st4_19415, Box* keep4_19523, Box* big3_19516, Box* turn5_19429, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Value box10_19413, Box* right_19447, Box* land2_19430, Box* v_19422, Box* vel_19421, Box* k_19432, Box* bot_19446, Box* pale2_19507, Box* white2_19463, Box* here3_19440, Box* here__19467, Box* time_19427, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* RG_19426, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* tone3_19512, Box* across3_19588, Box* airy2_19510, Box* frost_19502, Box* dry6_19503, Box* ground5_19505, Box* rock3_19506, Box* ride6_19667, Box* veh_19669, Box* folk3_19623, Box* lives_19619, Box* herd_19627, Box* animal_19625, Box* stroll2_19624, Box* looks_19622, Box* dust2_19628, Box* blinkOn_19629, Box* headlamp_19671, Box* clearOf_19563, Box* kit__19519) { Globals& G = *now_; 
{ Box* X_21376 = box(Value((std::ceil((({ Value t38694 = ({ const Value t38693[] = {t_21375, near13_19556->v, Value(20.0)}; call(G.begins_340, undefined, t38693, uint32_t(3)); }); Jmax(num(t38694), (num(X02_19547->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t38692 = false;; t38692 = true) { if (t38692) { X_21376 = box(X_21376->v); (void)(X_21376->v = add(X_21376->v, Value(35.0)));
 } if (!({ Value t38696 = X_21376->v; less(t38696, Value(({ double t38695 = (num(get(t_21375, NM(75), SITE(24742))) - 20.0); Jmin(t38695, num(add(X12_19548->v, Value(14.0)))); })), 0); })) break;
{
Value z_21377 = add(f2362(X_21376->v, world_19414), Value(1.3)); double m3_21378 = (num(f3_19433->v) / num(add(z_21377, dz_19425->v))); double up6_21379 = 8.0; double soft9_21380 = ((num(smear_19513->v) * m3_21378) * 0.35); double q2_21381 = (1.0 / (1.0 + (soft9_21380 / 14.0)));
if (truthy(({ const Value t38697 = near13_19556->v; ({ const Value t38698[] = {Value(function(w2262, "", 1, {Value(reinterpret_cast<uint64_t>(X_21376), 0)}, 2))}; invoke(t38697, NM(55), SITE(24743), t38698, uint32_t(1)); }); }))) {
continue;
}
Value x_21382 = f2318(X_21376->v, z_21377, carX_19443, s2_19435, f3_19433, dz_19425); double y_21383 = f2319(({ const Value t38699 = world_19414; ({ const Value t38700[] = {X_21376->v}; invoke(t38699, NM(40), SITE(24744), t38700, uint32_t(1)); }); }), z_21377, yh_19445, H0_19442, f3_19433, dz_19425); double top3_21384 = (y_21383 - (up6_21379 * m3_21378));
Value on13_21385 = ({ const Value t38701[] = {L3_19469->v, ({ const Value t38702[] = {get(world_19414, NM(131), SITE(24745)), Value(1400.0), Value(Jround((num(X_21376->v) / 35.0)))}; call(G.hash_228, undefined, t38702, uint32_t(3)); })}; call(G.street_1854, undefined, t38701, uint32_t(2)); }); double fall3_21386 = (num(on13_21385) * (0.12 + (0.88 * num(glare_19486->v))));
if (less(on13_21385, Value(0.01), 1)) {
{
double R4_21388 = (13.0 * m3_21378); Value g_21389 = ({ const Value t38703 = c2_19412->v; ({ const Value t38704[] = {x_21382, Value(y_21383), Value(0.0), x_21382, Value(y_21383), Value(R4_21388)}; invoke(t38703, NM(42), SITE(24746), t38704, uint32_t(6)); }); });
(void)({ const Value t38705 = g_21389; ({ const Value t38706[] = {Value(0.0), ({ const Value t38707[] = {G.WARM10_1890, Value((0.24 * fall3_21386))}; call(G.css2_1815, undefined, t38707, uint32_t(2)); })}; invoke(t38705, NM(43), SITE(24747), t38706, uint32_t(2)); }); });
(void)({ const Value t38708 = g_21389; ({ const Value t38709[] = {Value(0.5), ({ const Value t38710[] = {G.WARM10_1890, Value((0.08 * fall3_21386))}; call(G.css2_1815, undefined, t38710, uint32_t(2)); })}; invoke(t38708, NM(43), SITE(24748), t38709, uint32_t(2)); }); });
(void)({ const Value t38711 = g_21389; ({ const Value t38712[] = {Value(1.0), ({ const Value t38713[] = {G.WARM10_1890, Value(0.0)}; call(G.css2_1815, undefined, t38713, uint32_t(2)); })}; invoke(t38711, NM(43), SITE(24749), t38712, uint32_t(2)); }); });
(void)({ const Value t38714 = c2_19412->v; invoke(t38714, NM(31), SITE(24750), nullptr, uint32_t(0)); });
(void)({ const Value t38715 = c2_19412->v; ({ const Value t38716[] = {Value(0.0), Value(y_21383)}; invoke(t38715, NM(195), SITE(24751), t38716, uint32_t(2)); }); });
(void)({ const Value t38717 = c2_19412->v; ({ const Value t38718[] = {Value(1.0), Value(0.22)}; invoke(t38717, NM(170), SITE(24752), t38718, uint32_t(2)); }); });
(void)({ const Value t38719 = c2_19412->v; ({ const Value t38720[] = {Value(0.0), Value((-y_21383))}; invoke(t38719, NM(195), SITE(24753), t38720, uint32_t(2)); }); });
(void)({ const Value t38721 = g_21389; set(c2_19412->v, NM(25), t38721, SITE(24754)); t38721; });
(void)({ const Value t38722 = c2_19412->v; ({ const Value t38723[] = {Value((num(x_21382) - R4_21388)), Value((y_21383 - R4_21388)), Value((R4_21388 * 2.0)), Value((R4_21388 * 2.0))}; invoke(t38722, NM(44), SITE(24755), t38723, uint32_t(4)); }); });
(void)({ const Value t38724 = c2_19412->v; invoke(t38724, NM(38), SITE(24756), nullptr, uint32_t(0)); });
(void)({ Value t38725 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); Value t38726 = G.WARM10_1890; f2027(t38725, x_21382, (top3_21384 + 2.0), y_21383, (0.5 * m3_21378), ((6.0 * m3_21378) + soft9_21380), t38726, (((0.02 + (0.42 * num(thick_19488->v))) * fall3_21386) * q2_21381)); });
}
}
(void)({ Value t38730 = c2_19412->v; ({ const Value t38729 = ({ const Value t38727[] = {({ const Value t38728[] = {line8_19508->v, G.WHITE9_1891, Value(0.15)}; call(G.mixc2_1816, undefined, t38728, uint32_t(3)); }), Value((0.8 * q2_21381))}; call(G.css2_1815, undefined, t38727, uint32_t(2)); }); set(t38730, NM(173), t38729, SITE(24757)); t38729; }); });
(void)({ const double t38731 = (1.5 + (soft9_21380 * 0.3)); set(c2_19412->v, NM(177), Value(t38731), SITE(24758)); t38731; });
(void)({ const Value t38732 = c2_19412->v; invoke(t38732, NM(174), SITE(24759), nullptr, uint32_t(0)); });
(void)({ const Value t38733 = c2_19412->v; ({ const Value t38734[] = {x_21382, Value(y_21383)}; invoke(t38733, NM(181), SITE(24760), t38734, uint32_t(2)); }); });
(void)({ const Value t38735 = c2_19412->v; ({ const Value t38736[] = {x_21382, Value((top3_21384 + 1.0))}; invoke(t38735, NM(180), SITE(24761), t38736, uint32_t(2)); }); });
(void)({ const Value t38737 = c2_19412->v; invoke(t38737, NM(178), SITE(24762), nullptr, uint32_t(0)); });
(void)({ Value t38743 = c2_19412->v; ({ const Value t38742 = ({ const Value t38738[] = {({ const Value t38739[] = {line8_19508->v, ({ const Value t38740[] = {G.WARM10_1890, G.WHITE9_1891, Value(0.35)}; call(G.mixc2_1816, undefined, t38740, uint32_t(3)); }), on13_21385}; call(G.mixc2_1816, undefined, t38739, uint32_t(3)); }), ({ const Value t38741[] = {Value(q2_21381), Value((0.45 + (0.55 * q2_21381))), on13_21385}; call(G.mix3_225, undefined, t38741, uint32_t(3)); })}; call(G.css2_1815, undefined, t38738, uint32_t(2)); }); set(t38743, NM(25), t38742, SITE(24763)); t38742; }); });
(void)({ const Value t38744 = c2_19412->v; ({ const Value t38745[] = {Value(((num(x_21382) - (0.7 * m3_21378)) - (soft9_21380 / 2.0))), Value(top3_21384), Value(((1.4 * m3_21378) + soft9_21380)), Value(2.4)}; invoke(t38744, NM(44), SITE(24764), t38745, uint32_t(4)); }); });
if (less(on13_21385, Value(0.01), 1)) {
(void)({ Value t38746 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); f2026(t38746, x_21382, top3_21384, (7.0 * m3_21378), G.WARM10_1890, ((0.75 * fall3_21386) * q2_21381)); });
}
if (less(on13_21385, Value(0.05), 1)) {
(void)({ Value t38748; t38748 = ({ const Value t38749 = mo_19419->v; if (t38749.none()) goto L38747; ({ const Value t38750[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), x_21382, Value((top3_21384 + 1.2)), Value(m3_21378), G.WARM10_1890, on13_21385}; invoke(t38749, NM(272), SITE(24765), t38750, uint32_t(6)); }); }); L38747: t38748; });
}
}
} }
return undefined;
}
// function 61041
Value w2291(const Call& c) { (void)c;   Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21538 = c.fn->held_()[1]; Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_21575 = c[0]; 
return f2318(X_21575, z_21538, carX_19443, s2_19435, f3_19433, dz_19425);
}
// function 57738
Value w2367(const Call& c) { (void)c;     Value i_22007 = c[0]; 
return Value((equal(get(i_22007, NM(56), SITE(25655)), TX(40)) || (equal(get(i_22007, NM(56), SITE(25656)), TX(41)) && ({ Value t40200 = get(i_22007, NM(131), SITE(25657)); !equal(t40200, ({ 0.0; undefined; })); }))));
}
// RZ 60121
Value f2401(double i_22159, Value z_22160) { 
return (equal(Value(kindOf(z_22160)), TX(1805)) ? z_22160 : element(z_22160, i_22159));
}
// flood2 61506
Value f2430(Value X_22294, Value z_22295, Value dir_22296, double E2_22297, Value reach7_22298, Value hi_22299, double gap3_22300, Box* dz_19425, Box* f3_19433, Box* PX_19448, Box* PY_19449, Value world_19414, Box* right_19447, Value box10_19413, Value pools5_19683, Box* c2_19412, Box* yh_19445, Box* white2_19463, Box* L3_19469, Box* carX_19443, Box* RG_19426, Box* here3_19440, Value edge5_19634, Value A3_19552, Value back5_19635, Value N__19553, Box* bot_19446, Box* s2_19435, Box* H0_19442, Box* ra_19464, Box* rt_19466, Box* rb_19465, double M7_19549, Box* X02_19547, double dX_19546, Value P15_19550) { Globals& G = *now_; if (missing(hi_22299)) hi_22299 = Value(0.0); if (missing(gap3_22300)) gap3_22300 = 0.55; 
Value Z6_22301 = add(z_22295, dz_19425->v); double m3_22302 = (num(f3_19433->v) / num(Z6_22301)); Value x_22303 = f2318(X_22294, z_22295, carX_19443, s2_19435, f3_19433, dz_19425); double y_22304 = f2319(({ const Value t40403 = world_19414; ({ const Value t40404[] = {X_22294}; invoke(t40403, NM(40), SITE(25774), t40404, uint32_t(1)); }); }), z_22295, yh_19445, H0_19442, f3_19433, dz_19425);
if (((E2_22297 < 0.02) || (less(dir_22296, Value(0.0), 1) ? (less(x_22303, right_19447->v, 1) || less(x_22303, Value(({ Value t40405 = get(box10_19413, NM(7), SITE(25775)); (num(t40405) - ((num(reach7_22298) * m3_22302) * 1.2)); })), 0)) : (less(x_22303, get(box10_19413, NM(7), SITE(25776)), 0) || less(x_22303, add(right_19447->v, Value(((num(reach7_22298) * m3_22302) * 1.2))), 1))))) {
return undefined;
}
Value mid5_22305 = add(X_22294, Value(((num(dir_22296) * num(reach7_22298)) * 0.3))); Value had_22306 = ({ const Value t40406 = pools5_19683; ({ const Value t40407[] = {Value(function(w2431, "", 2, {mid5_22305, reach7_22298}, 2)), Value(0.0)}; invoke(t40406, NM(459), SITE(25777), t40407, uint32_t(2)); }); });
(void)({ const Value t40408 = pools5_19683; ({ const Value t40409[] = {listed({mid5_22305, reach7_22298, Value(E2_22297)})}; invoke(t40408, NM(2), SITE(25778), t40409, uint32_t(1)); }); });
Value dodge_22307 = call(G.dodges_1946, undefined, nullptr, uint32_t(0)); double top3_22308 = 5.0; double steps3_22309 = (truthy(({ const Value t40410 = dodge_22307; !truthy(t40410) ? t40410 : Value(!equal(get(c2_19412->v, NM(327), SITE(25779)), Value(true))); })) ? 0.0 : 3.0); Value near__22310 = f2363(X_22294, world_19414); double tall2_22311 = Jmax(0.8, ((y_22304 - num(yh_19445->v)) / m3_22302)); Value T6_22312 = ({ const Value t40411[] = {made(SHAPE(437), {Z6_22301, Value(tall2_22311), f3_19433->v, dir_22296, hi_22299, reach7_22298, Value(gap3_22300), listed({Value((num((less(near__22310, Value(90.0), 0) ? near__22310 : Value((num(z_22295) - 2.0)))) - num(z_22295))), Value((num(f2362(X_22294, world_19414)) - num(z_22295)))}), Value(((less(f2323(TX(1646), RG_19426, ra_19464, rt_19466, rb_19465), Value(0.4), 1) || less(white2_19463->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_22309), get(L3_19469->v, NM(649), SITE(25780)), Value(top3_22308)})}; call(G.patch_6366, undefined, t40411, uint32_t(1)); });
if (!truthy(T6_22312)) {
return undefined;
}
Value k2_22313 = ({ const Value t40412[] = {Value(((E2_22297 / num(add(Value(1.0), had_22306))) / top3_22308))}; call(G.clamp4_224, undefined, t40412, uint32_t(1)); }); double up6_22314 = (({ double t40417 = f2319(({ const Value t40413 = world_19414; ({ const Value t40414[] = {add(X_22294, Value((num(dir_22296) * 25.0)))}; invoke(t40413, NM(40), SITE(25781), t40414, uint32_t(1)); }); }), z_22295, yh_19445, H0_19442, f3_19433, dz_19425); (t40417 - f2319(({ const Value t40415 = world_19414; ({ const Value t40416[] = {X_22294}; invoke(t40415, NM(40), SITE(25782), t40416, uint32_t(1)); }); }), z_22295, yh_19445, H0_19442, f3_19433, dz_19425)); }) / (25.0 * m3_22302)); double lean5_22315 = ((num(x_22303) - num(carX_19443->v)) / (tall2_22311 * m3_22302));

(void)({ const Value t40418 = c2_19412->v; invoke(t40418, NM(31), SITE(25783), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_19426->v, get(here3_19440->v, NM(393), SITE(25784))), NM(153), SITE(25785)))) {
{
(void)({ const Value t40419 = c2_19412->v; invoke(t40419, NM(174), SITE(25786), nullptr, uint32_t(0)); });
(void)f2402(A3_19552, undefined, M7_19549, PX_19448, X02_19547, dX_19546, PY_19449, P15_19550, c2_19412, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
(void)f2403(N__19553, undefined, M7_19549, c2_19412, PX_19448, X02_19547, dX_19546, PY_19449, P15_19550, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
(void)({ const Value t40420 = c2_19412->v; invoke(t40420, NM(305), SITE(25787), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_19412->v, NM(327), SITE(25788)), Value(true))) {
{
(void)({ const Value t40421 = TX(1914); set(c2_19412->v, NM(235), t40421, SITE(25789)); t40421; });
(void)({ Value t40423 = c2_19412->v; ({ const double t40422 = ((Jpow((1.0 + (num(k2_22313) * top3_22308)), (1.0 / steps3_22309)) - 1.0) / (Jpow((1.0 + top3_22308), (1.0 / steps3_22309)) - 1.0)); set(t40423, NM(45), Value(t40422), SITE(25790)); t40422; }); });
(void)f2432(c2_19412->v, dir_22296, up6_22314, lean5_22315, x_22303, y_22304);
{ double i_22333 = 0.0;
for (; (i_22333 < steps3_22309); (i_22333 = (i_22333 + 1.0))) {
(void)({ const Value t40425 = c2_19412->v; ({ const Value t40426[] = {get(T6_22312, NM(661), SITE(25791)), get(T6_22312, NM(237), SITE(25792)), get(T6_22312, NM(239), SITE(25793)), Value(({ Value t40427 = get(T6_22312, NM(238), SITE(25794)); (num(t40427) - num(get(T6_22312, NM(237), SITE(25795)))); })), Value(({ Value t40428 = get(T6_22312, NM(240), SITE(25796)); (num(t40428) - num(get(T6_22312, NM(239), SITE(25797)))); }))}; invoke(t40425, NM(46), SITE(25798), t40426, uint32_t(5)); }); });
} }
(void)({ const Value t40429 = c2_19412->v; invoke(t40429, NM(38), SITE(25799), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_22307)) {
{
(void)({ const Value t40430 = TX(1915); set(c2_19412->v, NM(235), t40430, SITE(25800)); t40430; });
(void)({ const Value t40431 = k2_22313; set(c2_19412->v, NM(45), t40431, SITE(25801)); t40431; });
(void)f2432(c2_19412->v, dir_22296, up6_22314, lean5_22315, x_22303, y_22304);
(void)({ const Value t40432 = c2_19412->v; ({ const Value t40433[] = {get(T6_22312, NM(661), SITE(25802)), get(T6_22312, NM(237), SITE(25803)), get(T6_22312, NM(239), SITE(25804)), Value(({ Value t40434 = get(T6_22312, NM(238), SITE(25805)); (num(t40434) - num(get(T6_22312, NM(237), SITE(25806)))); })), Value(({ Value t40435 = get(T6_22312, NM(240), SITE(25807)); (num(t40435) - num(get(T6_22312, NM(239), SITE(25808)))); }))}; invoke(t40432, NM(46), SITE(25809), t40433, uint32_t(5)); }); });
(void)({ const Value t40436 = c2_19412->v; invoke(t40436, NM(38), SITE(25810), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_19412->v, NM(1523), SITE(25811))) || !truthy(get(c2_19412->v, NM(230), SITE(25812))))) {
{
(void)({ const Value t40437 = c2_19412->v; invoke(t40437, NM(38), SITE(25813), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_22317 = ({ const Value t40438 = c2_19412->v; invoke(t40438, NM(230), SITE(25814), nullptr, uint32_t(0)); }); Value xs_22318 = ({ const Value t40439 = listed({get(T6_22312, NM(237), SITE(25815)), get(T6_22312, NM(238), SITE(25816))}); ({ const Value t40440[] = {Value(function(w2433, "", 1, {T6_22312, x_22303, dir_22296, Value(lean5_22315)}, 2))}; invoke(t40439, NM(490), SITE(25817), t40440, uint32_t(1)); }); }); Value ys_22319 = ({ const Value t40441 = listed({get(T6_22312, NM(237), SITE(25818)), get(T6_22312, NM(238), SITE(25819))}); ({ const Value t40442[] = {Value(function(w2435, "", 1, {T6_22312, Value(y_22304), Value(up6_22314)}, 2))}; invoke(t40441, NM(490), SITE(25820), t40442, uint32_t(1)); }); }); double x02_22320 = std::floor(num(({ double t40447 = ({ Value t40446 = get(M_2_22317, NM(120), SITE(25821)); (num(t40446) * ({ Value t40445 = get(box10_19413, NM(7), SITE(25822)); Jmax(num(t40445), num(({ const Value t40443 = global(NM(14), SITE(25823)); ({ Arr* t40444 = array(1); spread(t40444, xs_22318); const Value t40444r = invoke(t40443, NM(302), SITE(25824), t40444->a, uint32_t(t40444->n)); keep(t40444); t40444r; }); }))); })); }); add(Value(t40447), get(M_2_22317, NM(231), SITE(25825))); }))); double x2_22321 = std::ceil(num(({ double t40451 = ({ Value t40450 = get(M_2_22317, NM(120), SITE(25826)); (num(t40450) * Jmin(num(right_19447->v), num(({ const Value t40448 = global(NM(14), SITE(25827)); ({ Arr* t40449 = array(1); spread(t40449, xs_22318); const Value t40449r = invoke(t40448, NM(303), SITE(25828), t40449->a, uint32_t(t40449->n)); keep(t40449); t40449r; }); })))); }); add(Value(t40451), get(M_2_22317, NM(231), SITE(25829))); }))); double y02_22322 = std::floor(num(({ double t40456 = ({ Value t40455 = get(M_2_22317, NM(232), SITE(25830)); (num(t40455) * ({ Value t40454 = get(box10_19413, NM(8), SITE(25831)); Jmax(num(t40454), num(({ const Value t40452 = global(NM(14), SITE(25832)); ({ Arr* t40453 = array(1); spread(t40453, ys_22319); const Value t40453r = invoke(t40452, NM(302), SITE(25833), t40453->a, uint32_t(t40453->n)); keep(t40453); t40453r; }); }))); })); }); add(Value(t40456), get(M_2_22317, NM(196), SITE(25834))); }))); double y2_22323 = std::ceil(num(({ double t40460 = ({ Value t40459 = get(M_2_22317, NM(232), SITE(25835)); (num(t40459) * Jmin(num(bot_19446->v), num(({ const Value t40457 = global(NM(14), SITE(25836)); ({ Arr* t40458 = array(1); spread(t40458, ys_22319); const Value t40458r = invoke(t40457, NM(303), SITE(25837), t40458->a, uint32_t(t40458->n)); keep(t40458); t40458r; }); })))); }); add(Value(t40460), get(M_2_22317, NM(196), SITE(25838))); }))); double w0_22324 = (x2_22321 - x02_22320); double h0_22325 = (y2_22323 - y02_22322);
if (((w0_22324 < 2.0) || (h0_22325 < 2.0))) {
{
(void)({ const Value t40461 = c2_19412->v; invoke(t40461, NM(38), SITE(25839), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t40462 = G.pool__1944; if (t40462.none()) { t40462 = ({ const Value t40463 = global(NM(5), SITE(25840)); ({ const Value t40464[] = {TX(18)}; invoke(t40463, NM(39), SITE(25841), t40464, uint32_t(1)); }); }); G.pool__1944 = t40462; } t40462; });
if ((less(get(G.pool__1944, NM(27), SITE(25842)), Value(w0_22324), 0) || less(get(G.pool__1944, NM(40), SITE(25843)), Value(h0_22325), 0))) {
{
(void)({ Value t40466 = G.pool__1944; ({ const double t40465 = Jmax(num(get(G.pool__1944, NM(27), SITE(25844))), w0_22324); set(t40466, NM(27), Value(t40465), SITE(25845)); t40465; }); });
(void)({ Value t40468 = G.pool__1944; ({ const double t40467 = Jmax(num(get(G.pool__1944, NM(40), SITE(25846))), h0_22325); set(t40468, NM(40), Value(t40467), SITE(25847)); t40467; }); });
}
}
Value p_22326 = ({ const Value t40469 = G.pool__1944; ({ const Value t40470[] = {TX(19)}; invoke(t40469, NM(41), SITE(25848), t40470, uint32_t(1)); }); });
(void)({ const Value t40471 = c2_19412->v; ({ const Value t40472[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t40471, NM(1069), SITE(25849), t40472, uint32_t(6)); }); });
(void)({ const Value t40473 = TX(332); set(c2_19412->v, NM(235), t40473, SITE(25850)); t40473; });
double part__22327 = ((Jpow((1.0 + (num(k2_22313) * top3_22308)), (1.0 / steps3_22309)) - 1.0) / (Jpow((1.0 + top3_22308), (1.0 / steps3_22309)) - 1.0));
{ double i_22338 = 0.0;
for (; (i_22338 < steps3_22309); (i_22338 = (i_22338 + 1.0))) {
{
(void)({ const Value t40475 = p_22326; ({ const Value t40476[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t40475, NM(1069), SITE(25851), t40476, uint32_t(6)); }); });
(void)({ const Value t40477 = TX(101); set(p_22326, NM(235), t40477, SITE(25852)); t40477; });
(void)({ const Value t40478 = p_22326; ({ const Value t40479[] = {get(c2_19412->v, NM(1523), SITE(25853)), Value(x02_22320), Value(y02_22322), Value(w0_22324), Value(h0_22325), Value(0.0), Value(0.0), Value(w0_22324), Value(h0_22325)}; invoke(t40478, NM(46), SITE(25854), t40479, uint32_t(9)); }); });
(void)({ const Value t40480 = TX(1916); set(p_22326, NM(235), t40480, SITE(25855)); t40480; });
(void)({ const Value t40481 = p_22326; ({ const Value t40482[] = {get(M_2_22317, NM(120), SITE(25856)), get(M_2_22317, NM(121), SITE(25857)), get(M_2_22317, NM(154), SITE(25858)), get(M_2_22317, NM(232), SITE(25859)), Value((num(get(M_2_22317, NM(231), SITE(25860))) - x02_22320)), Value((num(get(M_2_22317, NM(196), SITE(25861))) - y02_22322))}; invoke(t40481, NM(1069), SITE(25862), t40482, uint32_t(6)); }); });
(void)f2432(p_22326, dir_22296, up6_22314, lean5_22315, x_22303, y_22304);
(void)({ const Value t40483 = p_22326; ({ const Value t40484[] = {get(T6_22312, NM(661), SITE(25863)), get(T6_22312, NM(237), SITE(25864)), get(T6_22312, NM(239), SITE(25865)), Value(({ Value t40485 = get(T6_22312, NM(238), SITE(25866)); (num(t40485) - num(get(T6_22312, NM(237), SITE(25867)))); })), Value(({ Value t40486 = get(T6_22312, NM(240), SITE(25868)); (num(t40486) - num(get(T6_22312, NM(239), SITE(25869)))); }))}; invoke(t40483, NM(46), SITE(25870), t40484, uint32_t(5)); }); });
(void)({ const Value t40487 = TX(1917); set(p_22326, NM(235), t40487, SITE(25871)); t40487; });
(void)({ const Value t40488 = TX(1411); set(p_22326, NM(25), t40488, SITE(25872)); t40488; });
(void)({ const Value t40489 = p_22326; ({ const Value t40490[] = {add(get(T6_22312, NM(237), SITE(25873)), Value(2.0)), add(get(T6_22312, NM(239), SITE(25874)), Value(2.0)), Value((({ Value t40491 = get(T6_22312, NM(238), SITE(25875)); (num(t40491) - num(get(T6_22312, NM(237), SITE(25876)))); }) - 4.0)), Value((({ Value t40492 = get(T6_22312, NM(240), SITE(25877)); (num(t40492) - num(get(T6_22312, NM(239), SITE(25878)))); }) - 4.0))}; invoke(t40489, NM(44), SITE(25879), t40490, uint32_t(4)); }); });
(void)({ const double t40493 = part__22327; set(c2_19412->v, NM(45), Value(t40493), SITE(25880)); t40493; });
(void)({ const Value t40494 = c2_19412->v; ({ const Value t40495[] = {G.pool__1944, Value(0.0), Value(0.0), Value(w0_22324), Value(h0_22325), Value(x02_22320), Value(y02_22322), Value(w0_22324), Value(h0_22325)}; invoke(t40494, NM(46), SITE(25881), t40495, uint32_t(9)); }); });
}
} }
(void)({ const Value t40496 = c2_19412->v; invoke(t40496, NM(38), SITE(25882), nullptr, uint32_t(0)); });
return undefined;
}
// lay4 61514
Value f2432(Value q2_22332, Value dir_22296, double up6_22314, double lean5_22315, Value x_22303, double y_22304) { 
(void)({ const Value t40500 = q2_22332; ({ const Value t40501[] = {dir_22296, Value(up6_22314), Value(lean5_22315), Value(1.0), x_22303, Value(y_22304)}; invoke(t40500, NM(1524), SITE(25883), t40501, uint32_t(6)); }); });
(void)({ const bool t40502 = true; set(q2_22332, NM(1183), Value(t40502), SITE(25884)); t40502; });
return undefined;
}
// function 61689
Value w2458(const Call& c) { (void)c;   const Value marks5_22394 = c.fn->held_()[0]; const double per_22389 = num(c.fn->held_()[1]);  Value q2_22465 = c[0]; 
return ({ const Value t40789 = get(q2_22465, NM(1528), SITE(26148)); !truthy(t40789) ? t40789 : Value(f2448(q2_22465, marks5_22394, per_22389)); });
}
// hut3 63202
Value f2473(Value K_22556, Value x_22557, Value y_22558, Value m3_22559, Value o_22560) { Globals& G = *now_; 
const Value t41014 = K_22556; needObject(t41014); Value c2_22561 = get(t41014, NM(154), SITE(26278)); Value css12_22562 = get(t41014, NM(248), SITE(26279)); Value mixc17_22563 = get(t41014, NM(249), SITE(26280)); Value L3_22564 = get(t41014, NM(186), SITE(26281)); Value type_22566 = get(({ const Value t41015 = get(K_22556, NM(144), SITE(26282)); ({ const Value t41016[] = {get(o_22560, NM(108), SITE(26283)), Value(12.0)}; invoke(t41015, NM(53), SITE(26284), t41016, uint32_t(2)); }); }), NM(393), SITE(26285)); Value k_22567 = ({ const Value t41017 = element(G.HOUSE_2017, type_22566); !t41017.none() ? t41017 : Value(5.0); }); Value dim15_22568 = Value(function(w2475, "dim15", 1, {css12_22562, mixc17_22563, K_22556, o_22560, L3_22564}, 2)); Value X_22570 = Value(function(w2477, "X", 1, {x_22557, m3_22559}, 2)); Value Yb_22571 = Value(function(w2478, "Yb", 1, {y_22558, m3_22559}, 2));
(void)({ const Value t41022 = ({ const Value t41018[] = {({ const Value t41019[] = {get(K_22556, NM(48), SITE(26286)), get(L3_22564, NM(289), SITE(26287)), ({ const Value t41020 = K_22556; ({ const Value t41021[] = {get(o_22560, NM(133), SITE(26288))}; invoke(t41020, NM(307), SITE(26289), t41021, uint32_t(1)); }); })}; call(mixc17_22563, undefined, t41019, uint32_t(3)); }), Value((less(get(o_22560, NM(133), SITE(26290)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_22562, undefined, t41018, uint32_t(2)); }); set(c2_22561, NM(173), t41022, SITE(26291)); t41022; });
(void)({ const double t41023 = 0.7; set(c2_22561, NM(177), Value(t41023), SITE(26292)); t41023; });
Value walls2_22573 = Value(array()); Value WOOD7_22576 = ({ Value t41024 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t41024, double(i32((num(f2474(3.0, K_22556, o_22560)) * 4.0)) | i32(0.0))); }); double w_22577 = (9.0 + (4.0 * num(f2474(2.0, K_22556, o_22560))));
double W9_22578 = w_22577;
if (equal(k_22567, Value(0.0))) {
{
Value q2_22600 = ({ Value t41025 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t41025, double(i32((num(f2474(4.0, K_22556, o_22560)) * 5.0)) | i32(0.0))); });
(void)({ double t41026 = (W9_22578 = w_22577); double t41027 = (6.0 + (3.0 * double(less(f2474(5.0, K_22556, o_22560), Value(0.4), 0)))); f2481(0.0, t41026, t41027, 1.8, q2_22600, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_22573, dim15_22568, css12_22562, mixc17_22563, K_22556, o_22560, L3_22564, c2_22561, X_22570, Yb_22571, x_22557, m3_22559, y_22558); });
if (truthy(get(o_22560, NM(30), SITE(26293)))) {
{
(void)({ Value t41028 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2481((w_22577 + 0.4), 7.0, 5.0, 1.4, t41028, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_22573, dim15_22568, css12_22562, mixc17_22563, K_22556, o_22560, L3_22564, c2_22561, X_22570, Yb_22571, x_22557, m3_22559, y_22558); });
(void)(W9_22578 = (W9_22578 + 7.0));
}
}
if ((less(f2474(6.0, K_22556, o_22560), Value(0.5), 0) && less(m3_22559, Value(0.5), 1))) {
(void)({ Value t41029 = listed({listed({Value((W9_22578 + 2.0)), Value(0.0)}), listed({Value((W9_22578 + 1.2)), Value(4.0)}), listed({Value((W9_22578 + 2.4)), Value(13.0)}), listed({Value((W9_22578 + 3.6)), Value(4.0)}), listed({Value((W9_22578 + 2.8)), Value(0.0)})}); f2479(t41029, f2475(listed({Value(48.0), Value(68.0), Value(48.0)}), css12_22562, mixc17_22563, K_22556, o_22560, L3_22564), c2_22561, X_22570, Yb_22571, x_22557, m3_22559, y_22558); });
}
}
} else {
if (equal(k_22567, Value(1.0))) {
{
(void)({ double t41031 = (W9_22578 = (w_22577 + 3.0)); Value t41032 = ({ Value t41030 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t41030, double(i32((num(f2474(4.0, K_22556, o_22560)) * 3.0)) | i32(0.0))); }); f2480(0.0, t41031, 7.4, 2.8, t41032, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_22573, dim15_22568, css12_22562, mixc17_22563, K_22556, o_22560, L3_22564, c2_22561, X_22570, Yb_22571, x_22557, m3_22559, y_22558); });
if (truthy(get(o_22560, NM(30), SITE(26294)))) {
(void)({ double t41033 = W9_22578; f2481(t41033, 12.0, 6.0, 2.4, WOOD7_22576, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_22573, dim15_22568, css12_22562, mixc17_22563, K_22556, o_22560, L3_22564, c2_22561, X_22570, Yb_22571, x_22557, m3_22559, y_22558); });
}
}
} else {
if (equal(k_22567, Value(2.0))) {
{
(void)({ double t41034 = (W9_22578 = (w_22577 * 0.7)); Value t41035 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2480(0.0, t41034, 2.6, 2.0, t41035, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_22573, dim15_22568, css12_22562, mixc17_22563, K_22556, o_22560, L3_22564, c2_22561, X_22570, Yb_22571, x_22557, m3_22559, y_22558); });
}
} else {
if (equal(k_22567, Value(3.0))) {
{
(void)({ double t41036 = (W9_22578 = (w_22577 * 0.85)); Value t41037 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2480(0.0, t41036, 5.0, 2.4, t41037, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD7_22576, walls2_22573, dim15_22568, css12_22562, mixc17_22563, K_22556, o_22560, L3_22564, c2_22561, X_22570, Yb_22571, x_22557, m3_22559, y_22558); });
if (truthy(get(o_22560, NM(30), SITE(26295)))) {
(void)({ double t41038 = (W9_22578 + 3.0); f2481(t41038, 11.0, 3.6, 2.6, WOOD7_22576, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_22573, dim15_22568, css12_22562, mixc17_22563, K_22556, o_22560, L3_22564, c2_22561, X_22570, Yb_22571, x_22557, m3_22559, y_22558); });
}
}
} else {
if (equal(k_22567, Value(4.0))) {
{
if (less(f2474(4.0, K_22556, o_22560), Value(0.5), 0)) {
(void)({ double t41039 = (W9_22578 = (w_22577 * 0.8)); Value t41040 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2480(0.0, t41039, 7.0, 2.8, t41040, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_22573, dim15_22568, css12_22562, mixc17_22563, K_22556, o_22560, L3_22564, c2_22561, X_22570, Yb_22571, x_22557, m3_22559, y_22558); });
} else {
(void)({ double t41041 = (W9_22578 = (w_22577 * 0.8)); Value t41042 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t41043 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2480(0.0, t41041, 6.4, 2.8, t41042, t41043, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_22573, dim15_22568, css12_22562, mixc17_22563, K_22556, o_22560, L3_22564, c2_22561, X_22570, Yb_22571, x_22557, m3_22559, y_22558); });
}
if (truthy(get(o_22560, NM(30), SITE(26296)))) {
(void)({ double t41044 = (W9_22578 + 1.0); Value t41045 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2480(t41044, 6.0, 5.0, 2.4, t41045, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_22573, dim15_22568, css12_22562, mixc17_22563, K_22556, o_22560, L3_22564, c2_22561, X_22570, Yb_22571, x_22557, m3_22559, y_22558); });
}
}
} else {
{
(void)({ double t41046 = (W9_22578 = (w_22577 + 1.0)); Value t41047 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2480(0.0, t41046, 6.0, 3.2, t41047, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD7_22576, walls2_22573, dim15_22568, css12_22562, mixc17_22563, K_22556, o_22560, L3_22564, c2_22561, X_22570, Yb_22571, x_22557, m3_22559, y_22558); });
if (truthy(get(o_22560, NM(30), SITE(26297)))) {
(void)({ double t41048 = W9_22578; f2481(t41048, 13.0, 4.8, 3.2, WOOD7_22576, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_22573, dim15_22568, css12_22562, mixc17_22563, K_22556, o_22560, L3_22564, c2_22561, X_22570, Yb_22571, x_22557, m3_22559, y_22558); });
}
}
}
}
}
}
}
if (less(m3_22559, Value(0.6), 1)) {
(void)({ const Value t41049[] = {c2_22561, walls2_22573, X_22570, Yb_22571, m3_22559, dim15_22568}; call(G.panes_705, undefined, t41049, uint32_t(6)); });
}
if (less(get(o_22560, NM(219), SITE(26298)), Value(0.01), 1)) {
{
Value s2_22601 = ({ const Value t41050[] = {Value((1.5 * num(m3_22559))), Value(1.0), Value(2.2)}; call(G.clamp4_224, undefined, t41050, uint32_t(3)); });
(void)({ const Value t41052 = ({ const Value t41051[] = {G.WARM4_422, get(o_22560, NM(219), SITE(26299))}; call(css12_22562, undefined, t41051, uint32_t(2)); }); set(c2_22561, NM(25), t41052, SITE(26300)); t41052; });
(void)({ const Value t41053 = c2_22561; ({ const Value t41054[] = {f2477(Value((W9_22578 * 0.2)), x_22557, m3_22559), Value(f2478(Value(2.6), y_22558, m3_22559)), s2_22601, Value((num(s2_22601) * 1.1))}; invoke(t41053, NM(44), SITE(26301), t41054, uint32_t(4)); }); });
if (less(f2474(8.0, K_22556, o_22560), Value(0.6), 0)) {
(void)({ const Value t41055 = c2_22561; ({ const Value t41056[] = {f2477(Value((W9_22578 * 0.62)), x_22557, m3_22559), Value(f2478(Value(2.6), y_22558, m3_22559)), s2_22601, Value((num(s2_22601) * 1.1))}; invoke(t41055, NM(44), SITE(26302), t41056, uint32_t(4)); }); });
}
if (less(f2474(9.0, K_22556, o_22560), Value(0.4), 0)) {
(void)({ const Value t41057 = c2_22561; ({ const Value t41058[] = {f2477(Value((W9_22578 * 0.4)), x_22557, m3_22559), Value(f2478(Value(5.0), y_22558, m3_22559)), s2_22601, s2_22601}; invoke(t41057, NM(44), SITE(26303), t41058, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2473(const Call& c) { (void)c;  return Value(f2473(c[0], c[1], c[2], c[3], c[4])); }
// top3 67869
Value f2646(double i_23702, Value h4_23703, Value K_23662, Value D10_23683, double sh3_23684, Value z_23664, double m3_23679, Value sd_23678, Value i0_23665, Value dx_23668) { Globals& G = *now_; 
return ({ Value t43458 = ({ const Value t43453 = K_23662; ({ const Value t43454[] = {add(add(h4_23703, D10_23683), Value(sh3_23684)), z_23664}; invoke(t43453, NM(312), SITE(27758), t43454, uint32_t(2)); }); }); add(t43458, Value(({ double t43457 = (m3_23679 * ((num(z_23664) * 0.0014) + 3.0)); (t43457 * num(({ const Value t43455[] = {sd_23678, Value((1700.0 + Jmod(double(i32(num(h4_23703)) | i32(0.0)), 61.0))), Value(({ double t43456 = (num(add(i0_23665, Value(i_23702))) * num(dx_23668)); (t43456 / ((num(z_23664) * 0.016) + 14.0)); }))}; call(G.noise_229, undefined, t43455, uint32_t(3)); }))); }))); });
}
// mk 71828
Value f2679(Value K2_23970, Value x_23966, Value y_23967, double m3_23949, Value z_23944, Value L3_23942, Value zr_23938, Value r_23961) { Globals& G = *now_; 
return f128(K2_23970, made(SHAPE(38), {x_23966, y_23967, Value(m3_23949), ({ const Value t44021[] = {K2_23970, z_23944}; call(G.near23_2012, undefined, t44021, uint32_t(2)); }), ({ const Value t44022 = K2_23970; ({ const Value t44023[] = {({ const Value t44024 = K2_23970; ({ const Value t44025[] = {get(K2_23970, NM(48), SITE(28132)), get(L3_23942, NM(289), SITE(28133)), ({ const Value t44026 = K2_23970; ({ const Value t44027[] = {z_23944}; invoke(t44026, NM(307), SITE(28134), t44027, uint32_t(1)); }); })}; invoke(t44024, NM(249), SITE(28135), t44025, uint32_t(3)); }); }), Value((less(zr_23938, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t44022, NM(248), SITE(28136), t44023, uint32_t(2)); }); }), r_23961}), undefined);
}
Value w2679(const Call& c) { (void)c; const Value x_23966 = c.fn->held_()[0]; const Value y_23967 = c.fn->held_()[1]; const double m3_23949 = num(c.fn->held_()[2]); const Value z_23944 = c.fn->held_()[3]; const Value L3_23942 = c.fn->held_()[4]; const Value zr_23938 = c.fn->held_()[5]; const Value r_23961 = c.fn->held_()[6]; return Value(f2679(c[0], x_23966, y_23967, m3_23949, z_23944, L3_23942, zr_23938, r_23961)); }
// function 72596
Value w2704(const Call& c) { (void)c;   const Value x_24071 = c.fn->held_()[0]; const Value w_24072 = c.fn->held_()[1]; const Value h4_24073 = c.fn->held_()[2];  Value a2_24086 = c[0]; 
return listed({listed({add(x_24071, Value((num(a2_24086) * num(w_24072)))), Value(0.0)}), listed({add(x_24071, Value((num(a2_24086) * num(w_24072)))), Value((num(h4_24073) - 0.3))})});
}
// strip5 76015
Value f2832(Value l_25059, double a2_25060, double b_25061, Value c2_25006) { 
(void)({ const Value t46231 = c2_25006; invoke(t46231, NM(174), SITE(29492), nullptr, uint32_t(0)); });
for (Walk t46232(l_25059); t46232.next();) { Value q2_25062 = t46232.now();
{
(void)({ const Value t46233 = q2_25062; ({ const Value t46234[] = {Value(function(w2833, "", 2, {c2_25006, q2_25062, Value(a2_25060)}, 2))}; invoke(t46233, NM(21), SITE(29493), t46234, uint32_t(1)); }); });
{ double i_25065 = (num(lengthOf(q2_25062, SITE(29494))) - 1.0);
for (; (i_25065 >= 0.0); (i_25065 = (i_25065 - 1.0))) {
(void)({ const Value t46236 = c2_25006; ({ const Value t46237[] = {element(element(q2_25062, i_25065), 0.0), ({ Value t46241 = element(element(q2_25062, i_25065), 1.0); add(t46241, Value(({ double t46240 = Jmin(num(element(element(q2_25062, i_25065), 3.0)), 11.0); (t46240 * (truthy(({ const double t46239 = i_25065; !truthy(t46239) ? Value(t46239) : Value(({ double t46238 = i_25065; (t46238 < (num(lengthOf(q2_25062, SITE(29495))) - 1.0)); })); })) ? b_25061 : 0.0)); }))); })}; invoke(t46236, NM(180), SITE(29496), t46237, uint32_t(2)); }); });
} }
(void)({ const Value t46242 = c2_25006; invoke(t46242, NM(179), SITE(29497), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 78735
Value w2939(const Call& c) { (void)c;   const Value s2_26033 = c.fn->held_()[0];  Value q2_26057 = c[0]; 
return Value(((equal(get(q2_26057, NM(56), SITE(30730)), TX(56)) && less(Value((num(get(q2_26057, NM(77), SITE(30731))) - 900.0)), s2_26033, 0)) && less(add(get(q2_26057, NM(75), SITE(30732)), Value(900.0)), s2_26033, 1)));
}
// ring7 79928
Value f2943(double k_26081, Value c2_26059, Value world_26065, Value cx_26072, Value a2_26073, Value zc_26075, Value b_26074, Value PX_26063, Value PY_26064, Value H6_26067) { Globals& G = *now_; 
(void)({ const Value t48524 = c2_26059; invoke(t48524, NM(174), SITE(30787), nullptr, uint32_t(0)); });
{ double e_26082 = 0.0;
for (; (e_26082 <= 72.0); (e_26082 = (e_26082 + 1.0))) {
{
double g2_26083 = ({ double t48526 = (e_26082 / 72.0); (t48526 * G.TAU42_2536); }); double q2_26084 = (k_26081 * (1.0 + (0.12 * num(({ const Value t48527[] = {get(world_26065, NM(131), SITE(30788)), Value((2514.0 + double(i32(num(cx_26072)) | i32(0.0)))), Value((((std::cos(g2_26083) * 1.6) + 7.0) + std::sin(g2_26083)))}; call(G.noise_229, undefined, t48527, uint32_t(3)); }))))); const Value t48529 = listOf(({ Value t48528 = add(cx_26072, Value(((num(a2_26073) * q2_26084) * std::cos(g2_26083)))); f2942(t48528, add(zc_26075, Value(((num(b_26074) * Jmin(1.1, q2_26084)) * std::sin(g2_26083)))), PX_26063, PY_26064, H6_26067); })); Value x_26085 = element(t48529, 0.0); Value y_26086 = element(t48529, 1.0);
(void)({ const Value t48530 = c2_26059; const Value t48531 = element(t48530, (truthy(e_26082) ? TX(106) : TX(107))); ({ const Value t48532[] = {x_26085, y_26086}; call(t48531, t48530, t48532, uint32_t(2)); }); });
}
} }
(void)({ const Value t48533 = c2_26059; invoke(t48533, NM(179), SITE(30789), nullptr, uint32_t(0)); });
return undefined;
}
// cityblock 80231
Value f2967(Value K_26332, Value P15_26333, Value r_26334, Value mat5_26335, Value i_26336, Value W9_26337, Value X_26338) { Globals& G = *now_; 
const Value t48979 = K_26332; needObject(t48979); Value L3_26339 = get(t48979, NM(186), SITE(31006)); Value c2_26340 = get(t48979, NM(154), SITE(31007)); Value town2_26341 = ({ const Value t48980 = get(K_26332, NM(212), SITE(31008)); ({ const Value t48981[] = {Value(function(w2968, "", 1, {X_26338}, 2))}; invoke(t48980, NM(370), SITE(31009), t48981, uint32_t(1)); }); }); Value named_26342 = (truthy(town2_26341) ? ({ const Value t48983 = ({ const Value t48982[] = {get(K_26332, NM(144), SITE(31010)), town2_26341, W9_26337, Value(5.0), Value(6.0)}; call(G.once_396, undefined, t48982, uint32_t(5)); }); ({ const Value t48984[] = {i_26336}; invoke(t48983, NM(372), SITE(31011), t48984, uint32_t(1)); }); }) : Value((-1.0))); Value u_26343 = (equal(named_26342, Value(4.0)) ? Value(0.6) : (less(named_26342, Value(0.0), 3) ? Value(0.1) : ({ const Value t48985[] = {Value(function(w2969, "", 1, {K_26332}, 2)), i_26336}; call(G.lot_2564, undefined, t48985, uint32_t(2)); }))); double w_26344 = (num(W9_26337) - 2.4);

if (less(u_26343, Value(0.28), 0)) {
{
double fl_26369 = (9.0 + double(i32((num(({ const Value t48986[] = {Value(2.0)}; call(r_26334, undefined, t48986, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_26370 = (3.4 + (fl_26369 * 3.3)); Value wall5_26371 = ({ const Value t48987[] = {({ Value t48989 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t48989, double(i32((num(({ const Value t48988[] = {Value(3.0)}; call(r_26334, undefined, t48988, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26335, undefined, t48987, uint32_t(1)); });
(void)({ const Value t48990 = P15_26333; ({ const Value t48991[] = {Value(0.0), Value(0.0), Value(w_26344), Value(h4_26370), wall5_26371}; invoke(t48990, NM(107), SITE(31012), t48991, uint32_t(5)); }); });
(void)f2971(0.0, w_26344, 4.0, i_26336, P15_26333, K_26332, L3_26339, mat5_26335);
(void)f2970(0.4, 3.6, (w_26344 - 0.8), (h4_26370 - 4.0), 7.0, fl_26369, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_26336, c2_26340, P15_26333, K_26332, L3_26339);
if (less(named_26342, Value(0.0), 3)) {
{
(void)({ const Value t48992 = P15_26333; ({ const Value t48993[] = {Value((w_26344 * 0.3)), Value(h4_26370), Value((w_26344 * 0.4)), Value(2.6), wall5_26371}; invoke(t48992, NM(107), SITE(31013), t48993, uint32_t(5)); }); });
(void)({ const Value t48994 = P15_26333; ({ const Value t48995[] = {Value((w_26344 * 0.1)), Value((h4_26370 + 2.6)), Value((w_26344 * 0.8)), Value(2.4), ({ const Value t48996[] = {({ Value t48998 = G.STRONG_2343; element(t48998, double(i32((num(({ const Value t48997[] = {Value(5.0)}; call(r_26334, undefined, t48997, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_26335, undefined, t48996, uint32_t(1)); })}; invoke(t48994, NM(107), SITE(31014), t48995, uint32_t(5)); }); });
(void)({ const Value t48999 = P15_26333; ({ const Value t49000[] = {element(listed({TX(2068), TX(2069), TX(2070), TX(2071)}), named_26342), Value((w_26344 / 2.0)), Value((h4_26370 + 3.1)), Value(1.5), ({ const Value t49001 = K_26332; ({ const Value t49002[] = {G.WHITE15_2537, Value(0.95)}; invoke(t49001, NM(248), SITE(31015), t49002, uint32_t(2)); }); })}; invoke(t48999, NM(37), SITE(31016), t49000, uint32_t(5)); }); });
if (less(get(L3_26339, NM(218), SITE(31017)), Value(0.01), 1)) {
(void)({ const Value t49003[] = {K_26332, ({ const Value t49004 = P15_26333; ({ const Value t49005[] = {Value((w_26344 / 2.0))}; invoke(t49004, NM(108), SITE(31018), t49005, uint32_t(1)); }); }), ({ const Value t49006 = P15_26333; ({ const Value t49007[] = {Value((h4_26370 + 3.8))}; invoke(t49006, NM(256), SITE(31019), t49007, uint32_t(1)); }); }), Value((9.0 * num(get(P15_26333, NM(250), SITE(31020))))), G.WARM16_2538, Value((0.3 * num(get(L3_26339, NM(218), SITE(31021)))))}; call(G.glow3_2430, undefined, t49003, uint32_t(6)); });
}
}
} else {
(void)({ const Value t49008 = P15_26333; ({ const Value t49009[] = {listed({listed({listed({Value((w_26344 / 2.0)), Value(h4_26370)}), listed({Value((w_26344 / 2.0)), Value((h4_26370 + 9.0))})})}), ({ const Value t49010[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_26335, undefined, t49010, uint32_t(1)); }), Value(1.2)}; invoke(t49008, NM(261), SITE(31022), t49009, uint32_t(3)); }); });
}
}
} else {
if (less(u_26343, Value(0.46), 0)) {
{
double h4_26372 = (46.0 + (40.0 * num(({ const Value t49011[] = {Value(2.0)}; call(r_26334, undefined, t49011, uint32_t(1)); })))); Value glass3_26373 = ({ const Value t49012[] = {({ Value t49014 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t49014, double(i32((num(({ const Value t49013[] = {Value(3.0)}; call(r_26334, undefined, t49013, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26335, undefined, t49012, uint32_t(1)); });
(void)({ const Value t49015 = P15_26333; ({ const Value t49016[] = {Value((-0.6)), Value(0.0), Value((w_26344 + 1.2)), Value(5.0), ({ const Value t49017[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_26335, undefined, t49017, uint32_t(1)); })}; invoke(t49015, NM(107), SITE(31023), t49016, uint32_t(5)); }); });
(void)f2971((-0.4), (w_26344 + 0.8), 3.0, i_26336, P15_26333, K_26332, L3_26339, mat5_26335);
(void)({ const Value t49018 = P15_26333; ({ const Value t49019[] = {(less(({ const Value t49020[] = {Value(4.0)}; call(r_26334, undefined, t49020, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_26372)}), listed({Value((w_26344 * 0.55)), Value((h4_26372 + 5.0))}), listed({Value((w_26344 - 1.0)), Value(h4_26372)}), listed({Value((w_26344 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_26372)}), listed({Value((w_26344 - 1.0)), Value((h4_26372 + 7.0))}), listed({Value((w_26344 - 1.0)), Value(5.0)})})), glass3_26373}; invoke(t49018, NM(260), SITE(31024), t49019, uint32_t(2)); }); });
(void)f2970(1.4, 5.4, (w_26344 - 2.8), (h4_26372 - 7.0), 6.0, double(i32((h4_26372 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_26336, c2_26340, P15_26333, K_26332, L3_26339);
(void)({ const Value t49021 = P15_26333; ({ const Value t49022[] = {({ const Value t49023 = global(NM(169), SITE(31025)); ({ const Value t49024[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w2972, "", 2, {Value(w_26344), Value(h4_26372)}, 2))}; invoke(t49023, NM(125), SITE(31026), t49024, uint32_t(2)); }); }), ({ const Value t49025 = K_26332; ({ const Value t49026[] = {get(K_26332, NM(48), SITE(31027)), Value(0.22)}; invoke(t49025, NM(248), SITE(31028), t49026, uint32_t(2)); }); }), Value(0.7)}; invoke(t49021, NM(261), SITE(31029), t49022, uint32_t(3)); }); });
}
} else {
if (less(u_26343, Value(0.66), 0)) {
{
Value wall5_26376 = ({ const Value t49027[] = {({ Value t49029 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t49029, double(i32((num(({ const Value t49028[] = {Value(2.0)}; call(r_26334, undefined, t49028, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26335, undefined, t49027, uint32_t(1)); }); Value rim4_26377 = ({ const Value t49030[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_26335, undefined, t49030, uint32_t(1)); }); double h4_26378 = 13.4;
(void)({ const Value t49031 = P15_26333; ({ const Value t49032[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_26378)}), listed({Value((w_26344 - 3.0)), Value(h4_26378)}), listed({Value(w_26344), Value(h4_26378), Value(w_26344), Value((h4_26378 - 3.0))}), listed({Value(w_26344), Value(0.0)})}), wall5_26376}; invoke(t49031, NM(501), SITE(31030), t49032, uint32_t(2)); }); });
(void)f2971(0.0, w_26344, 4.0, i_26336, P15_26333, K_26332, L3_26339, mat5_26335);
{ double f3_26379 = 1.0;
for (; (f3_26379 < 4.0); (f3_26379 = (f3_26379 + 1.0))) {
{
(void)({ const Value t49034 = P15_26333; ({ const Value t49035[] = {Value((-0.3)), Value(((f3_26379 * 3.3) + 0.2)), Value((w_26344 + 0.5)), Value(0.4), rim4_26377, Value(false)}; invoke(t49034, NM(107), SITE(31031), t49035, uint32_t(6)); }); });
(void)({ double t49036 = ((f3_26379 * 3.3) + 0.8); Value t49037 = listed({Value(70.0), Value(80.0), Value(88.0)}); f2970(0.6, t49036, (w_26344 - 1.4), 2.5, 7.0, 1.0, t49037, (20.0 + f3_26379), i_26336, c2_26340, P15_26333, K_26332, L3_26339); });
}
} }
(void)({ const Value t49038 = P15_26333; ({ const Value t49039[] = {Value((w_26344 * 0.36)), Value(h4_26378), Value((w_26344 * 0.22)), Value(3.4), wall5_26376}; invoke(t49038, NM(107), SITE(31032), t49039, uint32_t(5)); }); });
(void)({ const Value t49040 = P15_26333; ({ const Value t49041[] = {listed({listed({listed({Value((w_26344 * 0.47)), Value((h4_26378 + 3.4))}), listed({Value((w_26344 * 0.47)), Value((h4_26378 + 7.0))})})}), ({ const Value t49042[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_26335, undefined, t49042, uint32_t(1)); }), Value(1.2)}; invoke(t49040, NM(261), SITE(31033), t49041, uint32_t(3)); }); });
if (equal(named_26342, Value(4.0))) {
(void)({ const Value t49043 = P15_26333; ({ const Value t49044[] = {TX(2072), Value((w_26344 * 0.47)), Value((h4_26378 + 1.0)), Value(1.0), ({ const Value t49045 = K_26332; ({ const Value t49046[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t49045, NM(248), SITE(31034), t49046, uint32_t(2)); }); })}; invoke(t49043, NM(37), SITE(31035), t49044, uint32_t(5)); }); });
}
}
} else {
if (less(u_26343, Value(0.82), 0)) {
{
{ double e_26380 = 0.0;
for (; (e_26380 < 3.0); (e_26380 = (e_26380 + 1.0))) {
{
double a2_26381 = (e_26380 * 7.2); Value q2_26382 = ({ Value t49049 = G.STRONG_2343; element(t49049, double(i32((num(({ const Value t49048[] = {Value((10.0 + e_26380))}; call(r_26334, undefined, t49048, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t49050 = P15_26333; ({ const Value t49051[] = {Value(a2_26381), Value(0.1), Value(6.2), Value(2.6), ({ const Value t49052[] = {q2_26382}; call(mat5_26335, undefined, t49052, uint32_t(1)); })}; invoke(t49050, NM(107), SITE(31036), t49051, uint32_t(5)); }); });
if (less(get(P15_26333, NM(250), SITE(31037)), Value(4.0), 1)) {
(void)({ const Value t49053 = P15_26333; ({ const Value t49054[] = {({ const Value t49055 = global(NM(169), SITE(31038)); ({ const Value t49056[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w2973, "", 2, {Value(a2_26381)}, 2))}; invoke(t49055, NM(125), SITE(31039), t49056, uint32_t(2)); }); }), ({ const Value t49057[] = {K_26332, Value(0.13)}; call(G.shade6_2544, undefined, t49057, uint32_t(2)); }), Value(0.6)}; invoke(t49053, NM(261), SITE(31040), t49054, uint32_t(3)); }); });
}
(void)({ const Value t49058 = P15_26333; ({ const Value t49059[] = {Value((a2_26381 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t49060 = K_26332; ({ const Value t49061[] = {({ const Value t49062 = K_26332; ({ const Value t49063[] = {({ const Value t49064 = L3_26339; ({ const Value t49065[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t49064, NM(282), SITE(31041), t49065, uint32_t(1)); }); }), G.WARM16_2538, Value((0.75 * num(get(L3_26339, NM(218), SITE(31042)))))}; invoke(t49062, NM(249), SITE(31043), t49063, uint32_t(3)); }); })}; invoke(t49060, NM(248), SITE(31044), t49061, uint32_t(1)); }); })}; invoke(t49058, NM(107), SITE(31045), t49059, uint32_t(5)); }); });
(void)({ const Value t49066 = P15_26333; ({ const Value t49067[] = {listed({listed({Value((a2_26381 + 0.3)), Value(2.2)}), listed({Value(a2_26381), Value(2.9)}), listed({Value((a2_26381 + 3.9)), Value(2.9)}), listed({Value((a2_26381 + 3.7)), Value(2.2)})}), ({ const Value t49068[] = {({ Value t49070 = G.STRONG_2343; element(t49070, double(i32((num(({ const Value t49069[] = {Value((20.0 + e_26380))}; call(r_26334, undefined, t49069, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_26335, undefined, t49068, uint32_t(1)); })}; invoke(t49066, NM(260), SITE(31046), t49067, uint32_t(2)); }); });
(void)({ const Value t49071 = P15_26333; ({ const Value t49072[] = {Value((a2_26381 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t49073[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_26335, undefined, t49073, uint32_t(1)); })}; invoke(t49071, NM(107), SITE(31047), t49072, uint32_t(5)); }); });
(void)({ const Value t49074 = P15_26333; ({ const Value t49075[] = {({ Value t49076 = listed({TX(2073), TX(2074), TX(2075), TX(2076), TX(2077), TX(2078)}); element(t49076, Jmod(double(i32(num(add(i_26336, Value(e_26380)))) & i32(255.0)), 6.0)); }), Value((a2_26381 + 3.1)), Value(2.82), Value(0.5), ({ const Value t49077 = K_26332; ({ const Value t49078[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t49077, NM(248), SITE(31048), t49078, uint32_t(2)); }); })}; invoke(t49074, NM(37), SITE(31049), t49075, uint32_t(5)); }); });
if ((less(({ const Value t49079[] = {Value((30.0 + e_26380))}; call(r_26334, undefined, t49079, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t49080[] = {K_26332, add(i_26336, Value(e_26380))}; call(G.day10_2335, undefined, t49080, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t49081 = K_26332; ({ const Value t49082[] = {add(add(X_26338, Value(a2_26381)), Value(1.8)), Value(60.0), ({ Obj* t49083 = object(2); copyInto(t49083, ({ const Value t49084 = K_26332; ({ const Value t49085[] = {add(i_26336, Value(e_26380))}; invoke(t49084, NM(368), SITE(31050), t49085, uint32_t(1)); }); })); t49083->put(NM(139), Value((truthy(double(i32(e_26380) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t49083}; })}; invoke(t49081, NM(151), SITE(31051), t49082, uint32_t(3)); }); });
}
}
} }
(void)({ Value t49088 = add(add(X_26338, Value(w_26344)), Value(0.6)); Value t49089 = ({ 0.0; undefined; }); f2711(K_26332, TX(2027), t49088, Value(61.0), Value(8.0), i_26336, mat5_26335, t49089, ({ const Value t49086 = P15_26333; ({ const Value t49087[] = {Value(0.0)}; invoke(t49086, NM(256), SITE(31052), t49087, uint32_t(1)); }); })); });
}
} else {
if (less(u_26343, Value(0.93), 0)) {
{
double fl_26385 = (5.0 + double(i32((num(({ const Value t49090[] = {Value(2.0)}; call(r_26334, undefined, t49090, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall5_26386 = ({ const Value t49091[] = {({ Value t49093 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t49093, double(i32((num(({ const Value t49092[] = {Value(3.0)}; call(r_26334, undefined, t49092, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26335, undefined, t49091, uint32_t(1)); });
(void)({ const Value t49094 = P15_26333; ({ const Value t49095[] = {Value(0.0), Value(0.0), Value(w_26344), Value(((fl_26385 * 3.0) + 0.4)), wall5_26386}; invoke(t49094, NM(107), SITE(31053), t49095, uint32_t(5)); }); });
(void)f2970(0.5, 0.4, (w_26344 - 1.0), (fl_26385 * 3.0), 6.0, fl_26385, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_26336, c2_26340, P15_26333, K_26332, L3_26339);
{ double f3_26387 = 0.0;
for (; (f3_26387 < fl_26385); (f3_26387 = (f3_26387 + 1.0))) {
{
(void)({ const Value t49097 = P15_26333; ({ const Value t49098[] = {Value(0.4), Value(((f3_26387 * 3.0) + 0.3)), Value((w_26344 * 0.4)), Value(0.9), ({ const Value t49099[] = {({ Value t49101 = G.STRONG_2343; element(t49101, double(i32((num(({ const Value t49100[] = {Value(4.0)}; call(r_26334, undefined, t49100, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_26335, undefined, t49099, uint32_t(1)); }), Value(less(get(P15_26333, NM(250), SITE(31054)), Value(4.0), 1))}; invoke(t49097, NM(107), SITE(31055), t49098, uint32_t(6)); }); });
(void)({ const Value t49102 = P15_26333; ({ const Value t49103[] = {Value((w_26344 * 0.56)), Value(((f3_26387 * 3.0) + 0.3)), Value((w_26344 * 0.4)), Value(0.9), ({ const Value t49104[] = {({ Value t49106 = G.STRONG_2343; element(t49106, double(i32((num(({ const Value t49105[] = {Value(4.0)}; call(r_26334, undefined, t49105, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_26335, undefined, t49104, uint32_t(1)); }), Value(less(get(P15_26333, NM(250), SITE(31056)), Value(4.0), 1))}; invoke(t49102, NM(107), SITE(31057), t49103, uint32_t(6)); }); });
}
} }
{ double e_26388 = 0.0;
for (; (e_26388 < 4.0); (e_26388 = (e_26388 + 1.0))) {
(void)({ const Value t49108 = P15_26333; ({ const Value t49109[] = {listed({listed({listed({Value((w_26344 * (0.1 + (0.24 * e_26388)))), Value(((fl_26385 * 3.0) + 0.4))}), listed({Value((w_26344 * (0.1 + (0.24 * e_26388)))), Value(((fl_26385 * 3.0) + 1.6))})})}), ({ const Value t49110[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_26335, undefined, t49110, uint32_t(1)); }), Value(1.0)}; invoke(t49108, NM(261), SITE(31058), t49109, uint32_t(3)); }); });
} }
}
} else {
for (Walk t49111(listed({Value(4.0), Value(12.0), Value(19.0)})); t49111.next();) { Value a2_26389 = t49111.now();
(void)({ Value t49115 = (equal(a2_26389, Value(12.0)) ? TX(2027) : TX(2028)); Value t49116 = add(X_26338, a2_26389); double t49117 = (8.0 + (2.0 * num(({ const Value t49112[] = {a2_26389}; call(r_26334, undefined, t49112, uint32_t(1)); })))); Value t49118 = add(i_26336, a2_26389); Value t49119 = ({ 0.0; undefined; }); f2711(K_26332, t49115, t49116, Value(61.0), Value(t49117), t49118, mat5_26335, t49119, ({ const Value t49113 = P15_26333; ({ const Value t49114[] = {Value(0.0)}; invoke(t49113, NM(256), SITE(31059), t49114, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w2967(const Call& c) { (void)c;  return Value(f2967(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// pools 84428
Value f3009(Value K_26729, Value n3_26730, Value z_26731, Value i0_26732, Value N8_26733, Value dx_26734) { Globals& G = *now_; 
const Value t49838 = K_26729; needObject(t49838); Value c2_26735 = get(t49838, NM(154), SITE(31513)); Value css12_26736 = get(t49838, NM(248), SITE(31514)); Value mixc17_26737 = get(t49838, NM(249), SITE(31515)); Value L3_26738 = get(t49838, NM(186), SITE(31516)); Value world_26739 = get(t49838, NM(144), SITE(31517)); Value PX_26740 = get(t49838, NM(311), SITE(31518)); Value PY_26741 = get(t49838, NM(312), SITE(31519)); Value land2_26742 = get(t49838, NM(78), SITE(31520)); Value f3_26743 = get(t49838, NM(196), SITE(31521)); Value dz_26744 = get(t49838, NM(300), SITE(31522)); Value G17_26745 = element(G.POOLS_2702, z_26731); double m3_26746 = (num(f3_26743) / num(add(z_26731, dz_26744))); double a2_26747 = (std::floor(((num(i0_26732) * num(dx_26734)) / num(G17_26745))) - 1.0); double b_26748 = (std::ceil(((num(add(i0_26732, N8_26733)) * num(dx_26734)) / num(G17_26745))) + 1.0); Value water5_26749 = (truthy(get(L3_26738, NM(336), SITE(31526))) ? ({ const Value t49839[] = {get(L3_26738, NM(289), SITE(31523)), get(L3_26738, NM(13), SITE(31524)), Value(0.3)}; call(mixc17_26737, undefined, t49839, uint32_t(3)); }) : get(L3_26738, NM(289), SITE(31525)));
{ Box* i_26750 = box(Value(a2_26747));
for (bool t49840 = false;; t49840 = true) { if (t49840) { i_26750 = box(i_26750->v); (i_26750->v = Value((num(i_26750->v) + 1.0)));
 } if (!less(i_26750->v, Value(b_26748), 2)) break;
{

if (less(f3010(0.0, world_26739, n3_26730, i_26750), Value(0.5), 1)) {
continue;
}
double X_26752 = (num(({ Value t49841 = i_26750->v; add(t49841, f3010(1.0, world_26739, n3_26730, i_26750)); })) * num(G17_26745));
if ((less(({ const Value t49842[] = {K_26729, Value(X_26752), TX(2088)}; call(G.share4_2698, undefined, t49842, uint32_t(3)); }), Value(0.8), 0) || (({ Value t49847 = ({ const Value t49843 = land2_26742; ({ const Value t49844[] = {Value(X_26752), z_26731}; invoke(t49843, NM(53), SITE(31527), t49844, uint32_t(2)); }); }); Jmin(num(t49847), num(({ const Value t49845 = land2_26742; ({ const Value t49846[] = {Value(X_26752), Value((num(z_26731) * 0.8))}; invoke(t49845, NM(53), SITE(31528), t49846, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_26753 = ({ const Value t49848[] = {({ Value t49851 = get(element(get(land2_26742, NM(641), SITE(31529)), n3_26730), NM(197), SITE(31530)); element(t49851, ({ const Value t49849 = land2_26742; ({ const Value t49850[] = {n3_26730, f3_26743, Value(Jround((X_26752 / num(dx_26734))))}; invoke(t49849, NM(1404), SITE(31531), t49850, uint32_t(3)); }); })); }), z_26731}; call(PY_26741, undefined, t49848, uint32_t(2)); }); double deep4_26754 = ({ Value t49854 = ({ const Value t49852[] = {Value(0.0), Value((num(z_26731) * 0.72))}; call(PY_26741, undefined, t49852, uint32_t(2)); }); (num(t49854) - num(({ const Value t49853[] = {Value(0.0), z_26731}; call(PY_26741, undefined, t49853, uint32_t(2)); }))); }); double w_26755 = ((num(G17_26745) * (0.22 + (0.3 * num(f3010(2.0, world_26739, n3_26730, i_26750))))) * m3_26746); double h4_26756 = Jmin((deep4_26754 * 0.34), (w_26755 * 0.12)); Value x_26757 = ({ const Value t49855[] = {Value(X_26752), z_26731}; call(PX_26740, undefined, t49855, uint32_t(2)); }); Value Y02_26758 = add(y_26753, Value((deep4_26754 * (0.3 + (0.35 * num(f3010(3.0, world_26739, n3_26730, i_26750)))))));
(void)({ const Value t49856 = c2_26735; invoke(t49856, NM(174), SITE(31532), nullptr, uint32_t(0)); });
(void)({ const Value t49857 = c2_26735; ({ const Value t49858[] = {x_26757, Y02_26758, Value(w_26755), Value(h4_26756), Value(0.0), Value(0.0), Value(G.TAU43_2661)}; invoke(t49857, NM(175), SITE(31533), t49858, uint32_t(7)); }); });
(void)({ const Value t49859 = c2_26735; ({ const Value t49860[] = {add(x_26757, Value((w_26755 * (0.5 - num(f3010(4.0, world_26739, n3_26730, i_26750)))))), add(Y02_26758, Value((h4_26756 * 0.5))), Value((w_26755 * 0.62)), Value((h4_26756 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU43_2661)}; invoke(t49859, NM(175), SITE(31534), t49860, uint32_t(7)); }); });
(void)({ const Value t49867 = ({ const Value t49861[] = {({ const Value t49862[] = {({ const Value t49863 = K_26729; ({ const Value t49864[] = {z_26731, ({ const Value t49865 = L3_26738; ({ const Value t49866[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t49865, NM(282), SITE(31535), t49866, uint32_t(1)); }); })}; invoke(t49863, NM(299), SITE(31536), t49864, uint32_t(2)); }); }), water5_26749, Value(0.35)}; call(mixc17_26737, undefined, t49862, uint32_t(3)); })}; call(css12_26736, undefined, t49861, uint32_t(1)); }); set(c2_26735, NM(25), t49867, SITE(31537)); t49867; });
(void)({ const Value t49868 = c2_26735; invoke(t49868, NM(176), SITE(31538), nullptr, uint32_t(0)); });
(void)({ const Value t49869 = c2_26735; invoke(t49869, NM(174), SITE(31539), nullptr, uint32_t(0)); });
(void)({ const Value t49870 = c2_26735; ({ const Value t49871[] = {x_26757, add(Y02_26758, Value((h4_26756 * 0.22))), Value((w_26755 * 0.95)), Value((h4_26756 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU43_2661)}; invoke(t49870, NM(175), SITE(31540), t49871, uint32_t(7)); }); });
(void)({ const Value t49874 = ({ const Value t49872[] = {({ const Value t49873[] = {water5_26749, get(L3_26738, NM(78), SITE(31541)), Value(0.16)}; call(mixc17_26737, undefined, t49873, uint32_t(3)); })}; call(css12_26736, undefined, t49872, uint32_t(1)); }); set(c2_26735, NM(25), t49874, SITE(31542)); t49874; });
(void)({ const Value t49875 = c2_26735; invoke(t49875, NM(176), SITE(31543), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 86931
Value w3080(const Call& c) { (void)c;   const Value w_27388 = c.fn->held_()[0];  Value __27417 = c[0]; Value e_27418 = c[1]; 
return listed({listed({Value(((num(e_27418) * num(w_27388)) / 16.0)), Value(4.2)}), listed({Value(((num(e_27418) * num(w_27388)) / 16.0)), Value(5.0)})});
}
// down5 90003
bool f3116(Value k_27720, Box* S37_27637) { 
return ((equal(element(get(S37_27637->v, NM(137), SITE(32877)), k_27720), Value(0.0)) && equal(element(get(S37_27637->v, NM(182), SITE(32878)), k_27720), Value(0.0))) && !truthy(element(get(S37_27637->v, NM(316), SITE(32879)), k_27720)));
}
// flyers 91505
Value f3141(Value K_27885, Value Q5_27886, double z_27887) { Globals& G = *now_; 
const Value t52482 = K_27885; needObject(t52482); Value c2_27888 = get(t52482, NM(154), SITE(33043)); Value time_27889 = get(t52482, NM(148), SITE(33044)); double m3_27890 = ({ Value t52483 = get(K_27885, NM(196), SITE(33045)); (num(t52483) / num(add(Value(z_27887), get(K_27885, NM(300), SITE(33046))))); });
{ double k_27891 = 0.0;
for (; (k_27891 < 2.0); (k_27891 = (k_27891 + 1.0))) {
{
double v_27892 = ((truthy(k_27891) ? (-1.0) : 1.0) * 6.5); double G_2_27893 = 240.0; double x02_27894 = ({ Value t52488 = get(K_27885, NM(77), SITE(33047)); (num(t52488) - (({ Value t52487 = ({ const Value t52485 = K_27885; ({ const Value t52486[] = {get(K_27885, NM(77), SITE(33048)), Value(z_27887)}; invoke(t52485, NM(311), SITE(33049), t52486, uint32_t(2)); }); }); (num(t52487) - num(get(get(K_27885, NM(107), SITE(33050)), NM(7), SITE(33051)))); }) / m3_27890)); }); double off3_27895 = ({ double t52489 = (v_27892 * num(time_27889)); (t52489 + (140.0 * k_27891)); }); double i_27896 = std::floor(((x02_27894 - off3_27895) / G_2_27893)); double X_27897 = (((i_27896 + 1.0) * G_2_27893) + off3_27895);
if (((less(Value(X_27897), add(({ const Value t52490 = Q5_27886; ({ const Value t52491[] = {Value(z_27887)}; invoke(t52490, NM(120), SITE(33052), t52491, uint32_t(1)); }); }), Value(40.0)), 0) || (X_27897 > (num(({ const Value t52492 = Q5_27886; ({ const Value t52493[] = {Value(z_27887)}; invoke(t52492, NM(121), SITE(33053), t52493, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t52494[] = {get(Q5_27886, NM(131), SITE(33054)), Value(7970.0), Value(i_27896), Value(k_27891)}; call(G.hash_228, undefined, t52494, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_27898 = ({ const Value t52495 = K_27885; ({ const Value t52496[] = {Value(X_27897), Value(z_27887)}; invoke(t52495, NM(311), SITE(33055), t52496, uint32_t(2)); }); }); double H6_27899 = ({ double t52499 = (21.0 + (9.0 * num(({ const Value t52497[] = {Value(i_27896), Value(k_27891)}; call(G.hash_228, undefined, t52497, uint32_t(2)); })))); (t52499 + (3.0 * std::sin(({ double t52498 = (num(time_27889) * 0.4); (t52498 + k_27891); })))); }); Value y_27900 = ({ const Value t52500 = K_27885; ({ const Value t52501[] = {add(({ const Value t52502 = Q5_27886; ({ const Value t52503[] = {Value(X_27897)}; invoke(t52502, NM(381), SITE(33056), t52503, uint32_t(1)); }); }), Value(H6_27899)), Value(z_27887)}; invoke(t52500, NM(312), SITE(33057), t52501, uint32_t(2)); }); }); double d_27901 = Jsign(v_27892); double f3_27902 = std::sin(({ double t52504 = (num(time_27889) * 3.1); (t52504 + k_27891); })); double glide_27903 = ((std::sin(({ double t52505 = (num(time_27889) * 0.5); (t52505 + (k_27891 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_27904 = (3.1 * m3_27890); Value q2_27905 = ({ Value t52506 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t52506, k_27891); });
if (truthy(({ const Value t52509 = get(Q5_27886, NM(1622), SITE(33058)); !truthy(t52509) ? t52509 : Value(less(({ const Value t52507 = Q5_27886; ({ const Value t52508[] = {Value(X_27897), Value(z_27887)}; invoke(t52507, NM(1622), SITE(33059), t52508, uint32_t(2)); }); }), Value((H6_27899 + 8.0)), 0)); }))) {
continue;
}
Value day17_27906 = get(get(K_27885, NM(186), SITE(33060)), NM(218), SITE(33061));
for (Walk t52510(listed({Value((-1.0)), Value(1.0)})); t52510.next();) { Value s2_27907 = t52510.now();
{
double tip2_27908 = (((-(0.25 + ((0.8 * f3_27902) * glide_27903))) * w_27904) * 0.55);
(void)({ const Value t52511 = c2_27888; invoke(t52511, NM(174), SITE(33062), nullptr, uint32_t(0)); });
(void)({ const Value t52512 = c2_27888; ({ const Value t52513[] = {add(x_27898, Value(((0.5 * m3_27890) * d_27901))), y_27900}; invoke(t52512, NM(181), SITE(33063), t52513, uint32_t(2)); }); });
(void)({ const Value t52514 = c2_27888; ({ const Value t52515[] = {add(x_27898, Value(((0.2 * m3_27890) * d_27901))), Value((num(add(y_27900, Value((tip2_27908 * 0.6)))) - (0.3 * m3_27890))), Value((num(x_27898) - (((0.4 + (less(s2_27907, Value(0.0), 0) ? 0.5 : 0.0)) * m3_27890) * d_27901))), add(y_27900, Value((tip2_27908 * (less(s2_27907, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t52514, NM(227), SITE(33064), t52515, uint32_t(4)); }); });
(void)({ const Value t52516 = c2_27888; ({ const Value t52517[] = {Value((num(x_27898) - ((1.0 * m3_27890) * d_27901))), add(y_27900, Value((tip2_27908 * 0.35))), Value((num(x_27898) - ((0.9 * m3_27890) * d_27901))), add(y_27900, Value((0.1 * m3_27890)))}; invoke(t52516, NM(227), SITE(33065), t52517, uint32_t(4)); }); });
(void)({ const Value t52518 = c2_27888; invoke(t52518, NM(179), SITE(33066), nullptr, uint32_t(0)); });
(void)({ const Value t52529 = ({ const Value t52519 = K_27885; ({ const Value t52520[] = {({ const Value t52521 = K_27885; ({ const Value t52522[] = {({ const Value t52523 = get(K_27885, NM(186), SITE(33067)); ({ const Value t52524[] = {(less(s2_27907, Value(0.0), 0) ? ({ const Value t52525 = q2_27905; ({ const Value t52526[] = {Value(function(w3142, "", 1, {}, 2))}; invoke(t52525, NM(16), SITE(33068), t52526, uint32_t(1)); }); }) : q2_27905)}; invoke(t52523, NM(282), SITE(33069), t52524, uint32_t(1)); }); }), ({ const Value t52527 = q2_27905; ({ const Value t52528[] = {Value(function(w3143, "", 1, {}, 2))}; invoke(t52527, NM(16), SITE(33070), t52528, uint32_t(1)); }); }), Value((0.5 * num(day17_27906)))}; invoke(t52521, NM(249), SITE(33071), t52522, uint32_t(3)); }); })}; invoke(t52519, NM(248), SITE(33072), t52520, uint32_t(1)); }); }); set(c2_27888, NM(25), t52529, SITE(33073)); t52529; });
(void)({ const Value t52530 = c2_27888; invoke(t52530, NM(176), SITE(33074), nullptr, uint32_t(0)); });
(void)({ const Value t52533 = ({ const Value t52531 = K_27885; ({ const Value t52532[] = {G.INK6_2898, Value(0.5)}; invoke(t52531, NM(248), SITE(33075), t52532, uint32_t(2)); }); }); set(c2_27888, NM(173), t52533, SITE(33076)); t52533; });
(void)({ const double t52534 = 0.8; set(c2_27888, NM(177), Value(t52534), SITE(33077)); t52534; });
(void)({ const Value t52535 = c2_27888; invoke(t52535, NM(178), SITE(33078), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52542 = ({ const Value t52536 = K_27885; ({ const Value t52537[] = {({ const Value t52538 = K_27885; ({ const Value t52539[] = {({ const Value t52540 = get(K_27885, NM(186), SITE(33079)); ({ const Value t52541[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t52540, NM(282), SITE(33080), t52541, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_27906)))}; invoke(t52538, NM(249), SITE(33081), t52539, uint32_t(3)); }); })}; invoke(t52536, NM(248), SITE(33082), t52537, uint32_t(1)); }); }); set(c2_27888, NM(173), t52542, SITE(33083)); t52542; });
(void)({ const double t52543 = Jmax(1.4, (0.3 * m3_27890)); set(c2_27888, NM(177), Value(t52543), SITE(33084)); t52543; });
(void)({ const Value t52544 = TX(86); set(c2_27888, NM(172), t52544, SITE(33085)); t52544; });
(void)({ const Value t52545 = c2_27888; invoke(t52545, NM(174), SITE(33086), nullptr, uint32_t(0)); });
(void)({ const Value t52546 = c2_27888; ({ const Value t52547[] = {add(x_27898, Value(((0.5 * m3_27890) * d_27901))), y_27900}; invoke(t52546, NM(181), SITE(33087), t52547, uint32_t(2)); }); });
(void)({ const Value t52548 = c2_27888; ({ const Value t52549[] = {Value((num(x_27898) - ((1.1 * m3_27890) * d_27901))), add(y_27900, Value((0.16 * m3_27890)))}; invoke(t52548, NM(180), SITE(33088), t52549, uint32_t(2)); }); });
(void)({ const Value t52550 = c2_27888; invoke(t52550, NM(178), SITE(33089), nullptr, uint32_t(0)); });
(void)({ const Value t52551 = TX(706); set(c2_27888, NM(172), t52551, SITE(33090)); t52551; });
(void)({ const Value t52556 = ({ const Value t52552 = K_27885; ({ const Value t52553[] = {({ const Value t52554 = get(K_27885, NM(186), SITE(33091)); ({ const Value t52555[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t52554, NM(282), SITE(33092), t52555, uint32_t(1)); }); })}; invoke(t52552, NM(248), SITE(33093), t52553, uint32_t(1)); }); }); set(c2_27888, NM(25), t52556, SITE(33094)); t52556; });
(void)({ const Value t52557 = c2_27888; invoke(t52557, NM(174), SITE(33095), nullptr, uint32_t(0)); });
(void)({ const Value t52558 = c2_27888; ({ const Value t52559[] = {add(x_27898, Value(((0.72 * m3_27890) * d_27901))), Value((num(y_27900) - (0.04 * m3_27890))), Value(Jmax(1.0, (0.15 * m3_27890))), Value(0.0), Value(G.TAU47_2895)}; invoke(t52558, NM(190), SITE(33096), t52559, uint32_t(5)); }); });
(void)({ const Value t52560 = c2_27888; invoke(t52560, NM(176), SITE(33097), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pussy 91894
Value f3178(Value K_28180, Value x_28181, double y_28182, double m3_28183, Value id_28184) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_1112, NM(1627), SITE(33503)))) {
(void)({ Value t53135 = get(K_28180, NM(154), SITE(33504)); f761(t53135, TX(967), x_28181, Value(y_28182), Value(m3_28183), made(SHAPE(498), {Value((truthy(Jmod(num(id_28184), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t53131 = K_28180; ({ const Value t53132[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t53131, NM(248), SITE(33505), t53132, uint32_t(2)); }); }), add(Value((num(get(K_28180, NM(148), SITE(33506))) * 2.0)), id_28184), get(K_28180, NM(148), SITE(33507)), ({ Value t53133 = listed({TX(2159), TX(2160), TX(1089), TX(2161)}); element(t53133, Jmod(num(id_28184), 4.0)); }), ({ Value t53134 = listed({TX(2162), TX(2163), TX(2164), TX(2165)}); element(t53134, Jmod(num(id_28184), 4.0)); })})); });
}
return undefined;
}
// function 92214
Value w3222(const Call& c) { (void)c;   const Value Q5_28362 = c.fn->held_()[0];  Value q2_28377 = c[0]; 
return add(({ const Value t53600 = Q5_28362; ({ const Value t53601[] = {q2_28377}; invoke(t53600, NM(381), SITE(33767), t53601, uint32_t(1)); }); }), Value(0.3));
}
// PX 93218
Value w3329(const Call& c) { (void)c;     Value X_29082 = c[0]; 
return X_29082;
}
// span 93218
Value w3331(const Call& c) { (void)c;   const Value a2_29076 = c.fn->held_()[0]; const Value b_29077 = c.fn->held_()[1];  Value z_29084 = c[0]; Value pad3_29085 = c[1]; 
return listed({Value((num(a2_29076) - num(pad3_29085))), add(b_29077, pad3_29085)});
}
// r 93683
Value f3367(double q3_29402, Value w_29375, Value e_29382, Box* i_29394) { Globals& G = *now_; 
return ({ const Value t55909[] = {get(w_29375, NM(131), SITE(35207)), Value((7995.0 + q3_29402)), ({ double t55910 = (num(get(e_29382, NM(140), SITE(35208))) * 64.0); add(Value(t55910), i_29394->v); })}; call(G.hash_228, undefined, t55909, uint32_t(3)); });
}
// function 94063
Value w3376(const Call& c) { Globals& G = *now_; (void)c;   Box* i_29502 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_29504 = c[0]; 
return ({ const Value t56171[] = {B13_29504, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_29502->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_3027, undefined, t56171, uint32_t(4)); });
}
// locks 94173
Value f3381(Value K_29564) { Globals& G = *now_; 
Value out10_29565 = Value(array()); const Value t56330 = K_29564; needObject(t56330); Value X02_29566 = get(t56330, NM(142), SITE(35421)); Value X12_29567 = get(t56330, NM(143), SITE(35422));
for (Walk t56331(({ const Value t56332[] = {K_29564}; call(G.seen_3014, undefined, t56332, uint32_t(1)); })); t56331.next();) { Value q2_29568 = t56331.now();
{
Value S37_29569 = ({ const Value t56333[] = {get(K_29564, NM(144), SITE(35423)), q2_29568}; call(G.lockState_2850, undefined, t56333, uint32_t(2)); });
{ Box* k_29570 = box(Value(0.0));
for (bool t56334 = false;; t56334 = true) { if (t56334) { k_29570 = box(k_29570->v); (k_29570->v = Value((num(k_29570->v) + 1.0)));
 } if (!({ Value t56335 = k_29570->v; less(t56335, lengthOf(get(q2_29568, NM(1609), SITE(35424)), SITE(35425)), 0); })) break;
{
Value X_29571 = ({ Value t56336 = get(q2_29568, NM(1609), SITE(35426)); element(t56336, k_29570->v); });
if ((less(X_29571, Value((num(X02_29566) - 4.0)), 0) || less(X_29571, add(X12_29567, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t56337 = out10_29565; ({ const Value t56338[] = {listed({Value(99.0), Value(function(w3382, "", 0, {K_29564, q2_29568, X_29571}, 2))})}; invoke(t56337, NM(2), SITE(35427), t56338, uint32_t(1)); }); });
if (less(({ Value t56339 = get(S37_29569, NM(137), SITE(35428)); element(t56339, k_29570->v); }), Value(0.999), 0)) {
(void)({ const Value t56340 = out10_29565; ({ const Value t56341[] = {listed({Value((({ Value t56346 = ({ const Value t56342 = K_29564; ({ const Value t56343[] = {X_29571, Value(33.0)}; invoke(t56342, NM(311), SITE(35429), t56343, uint32_t(2)); }); }); less(t56346, ({ const Value t56344 = K_29564; ({ const Value t56345[] = {get(K_29564, NM(872), SITE(35430)), Value(33.0)}; invoke(t56344, NM(311), SITE(35431), t56345, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3383, "", 0, {K_29564, q2_29568, S37_29569, Value(reinterpret_cast<uint64_t>(k_29570), 0)}, 2))})}; invoke(t56340, NM(2), SITE(35432), t56341, uint32_t(1)); }); });
}
if (less(({ Value t56347 = get(S37_29569, NM(137), SITE(35433)); element(t56347, k_29570->v); }), Value(0.999), 0)) {
(void)({ const Value t56348 = out10_29565; ({ const Value t56349[] = {listed({add(G.Z0_3000, Value(0.1)), Value(function(w3384, "", 0, {K_29564, q2_29568, S37_29569, Value(reinterpret_cast<uint64_t>(k_29570), 0)}, 2))})}; invoke(t56348, NM(2), SITE(35434), t56349, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t56350 = out10_29565; ({ const Value t56351[] = {listed({Value(99.0), Value(function(w3385, "", 0, {K_29564, q2_29568}, 2))})}; invoke(t56350, NM(2), SITE(35435), t56351, uint32_t(1)); }); });
{ double i_29572 = 0.0;
for (; ({ double t56353 = i_29572; less(Value(t56353), get(q2_29568, NM(1610), SITE(35436)), 0); }); (i_29572 = (i_29572 + 1.0))) {
for (Walk t56354(f3395(q2_29568, i_29572)); t56354.next();) { Value w_29573 = t56354.now();
if ((({ Value t56355 = get(w_29573, NM(108), SITE(35437)); less(t56355, Value((num(X02_29566) - 2.0)), 1); }) && ({ Value t56356 = get(w_29573, NM(108), SITE(35438)); less(t56356, add(X12_29567, Value(2.0)), 0); }))) {
(void)({ const Value t56357 = out10_29565; ({ const Value t56358[] = {listed({get(w_29573, NM(133), SITE(35439)), Value(function(w3386, "", 0, {K_29564, w_29573}, 2))})}; invoke(t56357, NM(2), SITE(35440), t56358, uint32_t(1)); }); });
}
}
} }
}
}
return out10_29565;
}
// function 94182
Value w3384(const Call& c) { (void)c;   const Value K_29564 = c.fn->held_()[0]; const Value q2_29568 = c.fn->held_()[1]; const Value S37_29569 = c.fn->held_()[2]; Box* k_29570 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3394(K_29564, q2_29568, S37_29569, num(k_29570->v));
}
// r 95428
Value f3433(double q2_29931, Value sd_29900, Value n3_29873, Box* i_29922) { Globals& G = *now_; 
return ({ const Value t57289[] = {sd_29900, add(add(Value(3060.0), n3_29873), Value((q2_29931 * 50.0))), i_29922->v}; call(G.hash_228, undefined, t57289, uint32_t(3)); });
}
// paint4 97094
Value f3484(Value c2_30238, double al_30257, Value x_30249, double u_30250, Value base10_30253, Value css12_30240, Value rock3_30259, Value mixc17_30241, Value L3_30239, Value d_30252, Value snow2_30260, Value far7_30245, double sun_30255) { Globals& G = *now_; 
(void)({ const Value t57886 = c2_30238; invoke(t57886, NM(31), SITE(36416), nullptr, uint32_t(0)); });
(void)({ const Value t57887 = c2_30238; const Value t57889 = get(t57887, NM(45), SITE(36417)); const double t57890 = (num(t57889) * al_30257); set(t57887, NM(45), Value(t57890), SITE(36418)); t57890; });
double R4_30273 = 24.0; double n3_30274 = 90.0;
(void)({ const Value t57891 = c2_30238; invoke(t57891, NM(174), SITE(36419), nullptr, uint32_t(0)); });
{ double i_30280 = 0.0;
for (; (i_30280 <= n3_30274); (i_30280 = (i_30280 + 1.0))) {
(void)({ const Value t57893 = c2_30238; const Value t57894 = element(t57893, (truthy(i_30280) ? TX(106) : TX(107))); ({ const Value t57895[] = {add(x_30249, Value((f3485(i_30280, n3_30274, R4_30273) * u_30250))), Value(f3482((f3483(Value(f3485(i_30280, n3_30274, R4_30273)), far7_30245) - 380.0), base10_30253, u_30250))}; call(t57894, t57893, t57895, uint32_t(2)); }); });
} }
(void)({ const Value t57896 = c2_30238; ({ const Value t57897[] = {add(x_30249, Value((R4_30273 * u_30250))), add(base10_30253, Value(40.0))}; invoke(t57896, NM(180), SITE(36420), t57897, uint32_t(2)); }); });
(void)({ const Value t57898 = c2_30238; ({ const Value t57899[] = {Value((num(x_30249) - (R4_30273 * u_30250))), add(base10_30253, Value(40.0))}; invoke(t57898, NM(180), SITE(36421), t57899, uint32_t(2)); }); });
(void)({ const Value t57900 = c2_30238; invoke(t57900, NM(179), SITE(36422), nullptr, uint32_t(0)); });
Value g_30276 = ({ const Value t57901 = c2_30238; ({ const Value t57902[] = {Value(0.0), Value(f3482(3400.0, base10_30253, u_30250)), Value(0.0), add(base10_30253, Value(6.0))}; invoke(t57901, NM(280), SITE(36423), t57902, uint32_t(4)); }); });
(void)({ const Value t57903 = g_30276; ({ const Value t57904[] = {Value(0.0), ({ const Value t57905[] = {rock3_30259}; call(css12_30240, undefined, t57905, uint32_t(1)); })}; invoke(t57903, NM(43), SITE(36424), t57904, uint32_t(2)); }); });
(void)({ const Value t57906 = g_30276; ({ const Value t57907[] = {Value(0.6), ({ const Value t57908[] = {({ const Value t57909[] = {rock3_30259, get(L3_30239, NM(289), SITE(36425)), Value(0.12)}; call(mixc17_30241, undefined, t57909, uint32_t(3)); })}; call(css12_30240, undefined, t57908, uint32_t(1)); })}; invoke(t57906, NM(43), SITE(36426), t57907, uint32_t(2)); }); });
(void)({ const Value t57910 = g_30276; ({ const Value t57911[] = {Value(1.0), ({ const Value t57912[] = {({ const Value t57913[] = {rock3_30259, get(L3_30239, NM(289), SITE(36427)), Value(0.55)}; call(mixc17_30241, undefined, t57913, uint32_t(3)); })}; call(css12_30240, undefined, t57912, uint32_t(1)); })}; invoke(t57910, NM(43), SITE(36428), t57911, uint32_t(2)); }); });
(void)({ const Value t57914 = g_30276; set(c2_30238, NM(25), t57914, SITE(36429)); t57914; });
(void)({ const Value t57915 = c2_30238; invoke(t57915, NM(176), SITE(36430), nullptr, uint32_t(0)); });
Value line8_30277 = ({ const Value t57916[] = {d_30252}; call(G.snowOn2_3203, undefined, t57916, uint32_t(1)); });
if (less(line8_30277, Value(3780.0), 0)) {
{
(void)({ const Value t57917 = c2_30238; invoke(t57917, NM(174), SITE(36431), nullptr, uint32_t(0)); });
Value l_30281 = Value(array());
{ double i_30282 = 0.0;
for (; (i_30282 <= n3_30274); (i_30282 = (i_30282 + 1.0))) {
{
double r_30283 = f3485(i_30282, n3_30274, R4_30273);
if (({ double t57919 = f3483(Value(r_30283), far7_30245); (t57919 > (num(line8_30277) - 260.0)); })) {
(void)({ const Value t57920 = l_30281; ({ const Value t57921[] = {Value(r_30283)}; invoke(t57920, NM(2), SITE(36432), t57921, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_30281, SITE(36433)), Value(2.0), 1)) {
{
(void)({ const Value t57922 = l_30281; ({ const Value t57923[] = {Value(function(w3486, "", 2, {c2_30238, x_30249, Value(u_30250), far7_30245, base10_30253}, 2))}; invoke(t57922, NM(21), SITE(36434), t57923, uint32_t(1)); }); });
Value a2_30284 = element(l_30281, 0.0); Value b_30285 = ({ const Value t57924 = l_30281; ({ const Value t57925[] = {Value((-1.0))}; invoke(t57924, NM(53), SITE(36435), t57925, uint32_t(1)); }); }); double k_30286 = 46.0;
{ double i_30289 = k_30286;
for (; (i_30289 >= 0.0); (i_30289 = (i_30289 - 1.0))) {
{
Value r_30290 = ({ const Value t57927[] = {a2_30284, b_30285, Value((i_30289 / k_30286))}; call(G.mix3_225, undefined, t57927, uint32_t(3)); }); double t_30291 = (truthy(double(i32(i_30289) & i32(1.0))) ? 1.0 : 0.0); double h4_30292 = ({ double t57931 = f3483(r_30290, far7_30245); Jmin(t57931, num(({ Value t57930 = add(line8_30277, Value(((truthy(t_30291) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t57928[] = {Value(9.0), Value(i_30289)}; call(G.hash_228, undefined, t57928, uint32_t(2)); }))))))); add(t57930, Value((160.0 * num(({ const Value t57929[] = {Value(3.0), Value(8.0), Value((num(r_30290) * 2.0))}; call(G.noise_229, undefined, t57929, uint32_t(3)); }))))); }))); });
(void)({ const Value t57932 = c2_30238; ({ const Value t57933[] = {add(x_30249, Value(({ double t57935 = (num(r_30290) * u_30250); (t57935 * num(({ const Value t57934[] = {Value(0.9), Value(1.0), Value(t_30291)}; call(G.mix3_225, undefined, t57934, uint32_t(3)); }))); }))), Value(f3482((h4_30292 - 380.0), base10_30253, u_30250))}; invoke(t57932, NM(180), SITE(36436), t57933, uint32_t(2)); }); });
}
} }
(void)({ const Value t57936 = c2_30238; invoke(t57936, NM(179), SITE(36437), nullptr, uint32_t(0)); });
(void)({ const Value t57938 = ({ const Value t57937[] = {snow2_30260}; call(css12_30240, undefined, t57937, uint32_t(1)); }); set(c2_30238, NM(25), t57938, SITE(36438)); t57938; });
(void)({ const Value t57939 = c2_30238; invoke(t57939, NM(176), SITE(36439), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far7_30245)) {
{
(void)({ const Value t57940 = c2_30238; invoke(t57940, NM(174), SITE(36440), nullptr, uint32_t(0)); });
{ double i_30293 = 0.0;
for (; (i_30293 <= 30.0); (i_30293 = (i_30293 + 1.0))) {
{
double r_30294 = ((i_30293 / 30.0) * 9.0);
(void)({ const Value t57942 = c2_30238; const Value t57943 = element(t57942, (truthy(i_30293) ? TX(106) : TX(107))); ({ const Value t57944[] = {Value((num(x_30249) - ((sun_30255 * r_30294) * u_30250))), Value(f3482((f3483(Value(((-sun_30255) * r_30294)), far7_30245) - 380.0), base10_30253, u_30250))}; call(t57943, t57942, t57944, uint32_t(2)); }); });
}
} }
(void)({ const Value t57945 = c2_30238; ({ const Value t57946[] = {Value((num(x_30249) - ((sun_30255 * 3.2) * u_30250))), base10_30253}; invoke(t57945, NM(180), SITE(36441), t57946, uint32_t(2)); }); });
(void)({ const Value t57947 = c2_30238; ({ const Value t57948[] = {add(x_30249, Value(((sun_30255 * 0.5) * u_30250))), base10_30253}; invoke(t57947, NM(180), SITE(36442), t57948, uint32_t(2)); }); });
(void)({ const Value t57949 = c2_30238; ({ const Value t57950[] = {Value((num(x_30249) - ((sun_30255 * 0.5) * u_30250))), Value(f3482(1700.0, base10_30253, u_30250))}; invoke(t57949, NM(180), SITE(36443), t57950, uint32_t(2)); }); });
(void)({ const Value t57951 = c2_30238; ({ const Value t57952[] = {add(x_30249, Value(((sun_30255 * 0.12) * u_30250))), Value(f3482(2700.0, base10_30253, u_30250))}; invoke(t57951, NM(180), SITE(36444), t57952, uint32_t(2)); }); });
(void)({ const Value t57953 = c2_30238; invoke(t57953, NM(179), SITE(36445), nullptr, uint32_t(0)); });
(void)({ const Value t57957 = ({ const Value t57954[] = {({ const Value t57955[] = {rock3_30259, ({ const Value t57956[] = {get(L3_30239, NM(13), SITE(36446)), get(L3_30239, NM(78), SITE(36447)), Value(0.4)}; call(mixc17_30241, undefined, t57956, uint32_t(3)); }), Value(0.5)}; call(mixc17_30241, undefined, t57955, uint32_t(3)); }), Value(((0.3 * num(get(L3_30239, NM(277), SITE(36448)))) + 0.1))}; call(css12_30240, undefined, t57954, uint32_t(2)); }); set(c2_30238, NM(25), t57957, SITE(36449)); t57957; });
(void)({ const Value t57958 = c2_30238; invoke(t57958, NM(176), SITE(36450), nullptr, uint32_t(0)); });
(void)({ const Value t57959 = c2_30238; invoke(t57959, NM(174), SITE(36451), nullptr, uint32_t(0)); });
{ double i_30295 = 0.0;
for (; (i_30295 < 13.0); (i_30295 = (i_30295 + 1.0))) {
{
double q2_30296 = (((i_30295 / 12.0) * 2.0) - 1.0); double r0_30297 = (q2_30296 * 0.9); double r12_30298 = (q2_30296 * (2.4 + (1.4 * num(({ const Value t57961[] = {Value(4.0), Value(i_30295)}; call(G.hash_228, undefined, t57961, uint32_t(2)); }))))); double h0_30299 = ({ double t57963 = ((f3483(Value(r0_30297), far7_30245) - 380.0) - 250.0); (t57963 - (300.0 * num(({ const Value t57962[] = {Value(5.0), Value(i_30295)}; call(G.hash_228, undefined, t57962, uint32_t(2)); })))); });
(void)({ const Value t57964 = c2_30238; ({ const Value t57965[] = {add(x_30249, Value((r0_30297 * u_30250))), Value(f3482(Jmin(h0_30299, (f3483(Value(r0_30297), far7_30245) - 420.0)), base10_30253, u_30250))}; invoke(t57964, NM(181), SITE(36452), t57965, uint32_t(2)); }); });
(void)({ const Value t57966 = c2_30238; ({ const Value t57967[] = {add(x_30249, Value((r12_30298 * u_30250))), Value(f3482(({ double t57969 = (f3483(Value(r12_30298), far7_30245) - 520.0); Jmin(t57969, ((h0_30299 - 700.0) - (500.0 * num(({ const Value t57968[] = {Value(6.0), Value(i_30295)}; call(G.hash_228, undefined, t57968, uint32_t(2)); }))))); }), base10_30253, u_30250))}; invoke(t57966, NM(180), SITE(36453), t57967, uint32_t(2)); }); });
}
} }
(void)({ const Value t57972 = ({ const Value t57970[] = {({ const Value t57971[] = {rock3_30259, get(L3_30239, NM(13), SITE(36454)), Value(0.5)}; call(mixc17_30241, undefined, t57971, uint32_t(3)); }), Value(0.22)}; call(css12_30240, undefined, t57970, uint32_t(2)); }); set(c2_30238, NM(173), t57972, SITE(36455)); t57972; });
(void)({ const double t57973 = 0.9; set(c2_30238, NM(177), Value(t57973), SITE(36456)); t57973; });
(void)({ const Value t57974 = c2_30238; invoke(t57974, NM(178), SITE(36457), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57975 = c2_30238; invoke(t57975, NM(38), SITE(36458), nullptr, uint32_t(0)); });
return undefined;
}
// r 97657
Value f3529(Value e_30684, Value sd_30632, Value z_30651, Box* i_30655) { Globals& G = *now_; 
return ({ const Value t58660[] = {sd_30632, add(add(Value(4300.0), z_30651), e_30684), i_30655->v}; call(G.hash_228, undefined, t58660, uint32_t(3)); });
}
Value w3529(const Call& c) { (void)c; const Value sd_30632 = c.fn->held_()[0]; const Value z_30651 = c.fn->held_()[1]; Box* i_30655 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3529(c[0], sd_30632, z_30651, i_30655)); }
// function 97725
Value w3539(const Call& c) { (void)c;   const Value c2_30698 = c.fn->held_()[0];   
return ({ const Value t58839 = c2_30698; invoke(t58839, NM(176), SITE(36996), nullptr, uint32_t(0)); });
}
// function 98075
Value w3578(const Call& c) { (void)c;     Value v_31024 = c[0]; 
return Value((num(v_31024) * 0.86));
}
// function 98797
Value w3652(const Call& c) { (void)c;   const double x_31492 = num(c.fn->held_()[0]); const double w_31508 = num(c.fn->held_()[1]); Box* y_31502 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_31509 = num(c.fn->held_()[3]);  Value u_31511 = c[0]; 
return listed({listed({Value((x_31492 + (num(u_31511) * w_31508))), y_31502->v}), listed({Value((x_31492 + (num(u_31511) * w_31508))), add(y_31502->v, Value(h4_31509))})});
}
// function 100702
Value w3730(const Call& c) { Globals& G = *now_; (void)c;   const Value K_32149 = c.fn->held_()[0];  Value X_32163 = c[0]; 
return ({ const Value t62831[] = {K_32149, X_32163}; call(G.deckAt2_3297, undefined, t62831, uint32_t(2)); });
}
// function 103992
Value w3807(const Call& c) { Globals& G = *now_; (void)c;   const double key7_32809 = num(c.fn->held_()[0]); Box* m3_32833 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_32810 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_32835 = c[0]; 
return ({ const Value t63896[] = {Value(key7_32809), ({ Value t63897 = add(Value(1850.0), e_32835); add(t63897, Value((50.0 * num(m3_32833->v)))); }), i_32810->v}; call(G.hash_228, undefined, t63896, uint32_t(3)); });
}
// function 104106
Value w3823(const Call& c) { (void)c;     Value q2_32998 = c[0]; 
return Value(less(element(q2_32998, 1.0), Value(190.0), 0));
}
// function 104627
Value w3925(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33548 = c.fn->held_()[0];  Value e_33619 = c[0]; 
return ({ const Value t65269[] = {sc_33548, get(e_33619, NM(1016), SITE(40442))}; call(G.G__3464, undefined, t65269, uint32_t(2)); });
}
// at15 105429
Value f3996(Value p_34115, Value o_34116, double h4_34117, Value out10_34094) { 
return listed({({ Value t66066 = get(p_34115, NM(7), SITE(40990)); add(t66066, Value((num(get(p_34115, NM(154), SITE(40991))) * num(o_34116)))); }), Value(({ Value t66067 = add(get(p_34115, NM(215), SITE(40992)), Value(h4_34117)); (num(t66067) - num(get(out10_34094, NM(8), SITE(40993)))); })), ({ Value t66068 = get(p_34115, NM(133), SITE(40994)); add(t66068, Value((num(get(p_34115, NM(140), SITE(40995))) * num(o_34116)))); })});
}
// function 111701
Value w4276(const Call& c) { (void)c;   const Value p_36186 = c.fn->held_()[0]; const Value q2_36187 = c.fn->held_()[1];  Value y2_36212 = c[0]; 
return listed({y2_36212, Value(f4275(y2_36212, p_36186, q2_36187))});
}
// function 112188
Value w4357(const Call& c) { (void)c;     Value s2_36648 = c[0]; Value i_36649 = c[1]; 
(void)({ const Value t70240 = i_36649; set(s2_36648, NM(1782), t70240, SITE(43698)); t70240; });
return undefined;
}
// body 112252
Value w4367(const Call& c) { (void)c;   const Value lots_36691 = c.fn->held_()[0]; const Value out10_36659 = c.fn->held_()[1]; const Value ex_36688 = c.fn->held_()[2]; const Value eb_36689 = c.fn->held_()[3]; const Value H6_36667 = c.fn->held_()[4]; const Value swim2_36662 = c.fn->held_()[5]; const Value sc_36657 = c.fn->held_()[6]; const Value X_36682 = c.fn->held_()[7]; const Value Z6_36683 = c.fn->held_()[8]; const Value i_36658 = c.fn->held_()[9]; const Value sg_36665 = c.fn->held_()[10]; const double cs2_36674 = num(c.fn->held_()[11]); const double sn_36675 = num(c.fn->held_()[12]);  Value s2_36728 = c[0]; 
Value e_36729 = ({ const Value t70352 = ({ const Value t70350 = lots_36691; ({ const Value t70351[] = {get(s2_36728, NM(1782), SITE(43789))}; invoke(t70350, NM(191), SITE(43790), t70351, uint32_t(1)); }); }); truthy(t70352) ? t70352 : listed({Value(0.0), Value(0.0), f4364(Value(0.0), Value(0.0), swim2_36662, sc_36657, out10_36659, X_36682, ex_36688, eb_36689, Z6_36683, i_36658, sg_36665, cs2_36674, sn_36675)}); }); double y02_36730 = ({ Value t70353 = element(e_36729, 2.0); (num(t70353) - num(get(out10_36659, NM(8), SITE(43791)))); });
return made(SHAPE(638), {Value(function(w4368, "at", 3, {Value(y02_36730), X_36682, ex_36688, eb_36689, Z6_36683}, 2)), ex_36688, eb_36689, get(H6_36667, NM(354), SITE(43792)), Value((truthy(({ const bool t70358 = !equal(swim2_36662, ({ 0.0; undefined; })); t70358 ? Value(t70358) : get(H6_36667, NM(510), SITE(43797)); })) ? 0.0 : (truthy(({ const Value t70357 = ({ const Value t70356 = get(s2_36728, NM(900), SITE(43794)); truthy(t70356) ? t70356 : Value(equal(get(s2_36728, NM(1767), SITE(43795)), TX(2460))); }); truthy(t70357) ? t70357 : Value(equal(get(s2_36728, NM(1767), SITE(43796)), TX(2153))); })) ? 0.0 : ({ double t70355 = (({ Value t70354 = element(e_36729, 2.0); (num(t70354) - num(element(e_36729, 0.0))); }) + 0.35); (t70355 + Jmax(0.0, num(get(s2_36728, NM(239), SITE(43793))))); }))))});
}
// sheet 112369
Value w4391(const Call& c) { (void)c;   const Value at15_36830 = c.fn->held_()[0]; const Value f3_36827 = c.fn->held_()[1]; const Value lots_36832 = c.fn->held_()[2]; const Value out10_36821 = c.fn->held_()[3]; const Value off3_36823 = c.fn->held_()[4]; const Value cols2_36828 = c.fn->held_()[5]; const Value sc_36819 = c.fn->held_()[6]; const Value mid5_36822 = c.fn->held_()[7]; const double sg_36824 = num(c.fn->held_()[8]); const Value walk6_36826 = c.fn->held_()[9];  Value x_36863 = c[0]; Value b_36864 = c[1]; Value low9_36865 = c[2]; 
Value q2_36866 = f4386(x_36863, b_36864, off3_36823, cols2_36828, sc_36819, mid5_36822, sg_36824, out10_36821);
Value y_36867 = Value(0.0);
if (truthy(low9_36865)) {
(void)(y_36867 = f4387(x_36863, b_36864, walk6_36826, sc_36819, off3_36823, mid5_36822, sg_36824, cols2_36828, out10_36821));
} else {
{
Value s2_36868 = null;
for (Walk t70478(get(f3_36827, NM(198), SITE(43922))); t70478.next();) { Value e_36869 = t70478.now();
if (((less(x_36863, Value((num(get(e_36869, NM(237), SITE(43923))) - 1.0)), 1) && less(x_36863, add(get(e_36869, NM(238), SITE(43924)), Value(1.0)), 0)) && !truthy(({ const Value t70480 = s2_36868; !truthy(t70480) ? t70480 : Value(({ Value t70479 = get(s2_36868, NM(240), SITE(43925)); less(t70479, get(e_36869, NM(240), SITE(43926)), 1); })); })))) {
(void)(s2_36868 = e_36869);
}
}
(void)(y_36867 = ({ const Value t70487 = ({ const Value t70486 = s2_36868; !truthy(t70486) ? t70486 : ({ Value t70482; t70482 = ({ const Value t70485 = ({ const Value t70483 = lots_36832; ({ const Value t70484[] = {get(s2_36868, NM(1782), SITE(43927))}; invoke(t70483, NM(191), SITE(43928), t70484, uint32_t(1)); }); }); if (t70485.none()) goto L70481; element(t70485, 3.0); }); L70481: t70482; }); }); truthy(t70487) ? t70487 : f4387(x_36863, b_36864, walk6_36826, sc_36819, off3_36823, mid5_36822, sg_36824, cols2_36828, out10_36821); }));
}
}
return listed({element(q2_36866, 0.0), Value(({ Value t70488 = y_36867; (num(t70488) - num(get(out10_36821, NM(8), SITE(43929)))); })), element(q2_36866, 1.0)});
}
// P15 113704
Value f4475(double u_37348, double v_37349, Value F6_37259, double W9_37339, Value out10_37244, Value cache2_37249, Value sc_37242, Value S03_37246) { Globals& G = *now_; 
return ({ double t71726 = (num(F6_37259) - 0.03); double t71727 = ((G.EL2_3791 - 0.7) + (u_37348 * W9_37339)); f4477(Value(t71726), Value(t71727), Value((f4474(u_37348) + v_37349)), out10_37244, cache2_37249, sc_37242, S03_37246); });
}
// wall3 113814
Value f4494(Value A3_37536) { 
Value H6_37537 = get(A3_37536, NM(1801), SITE(44744)); Value p_37538 = get(A3_37536, NM(1803), SITE(44745)); Value e_37539 = get(A3_37536, NM(832), SITE(44746));
if ((!truthy(({ Value t71871; t71871 = ({ const Value t71872 = H6_37537; if (t71872.none()) goto L71870; get(t71872, NM(140), SITE(44747)); }); L71870: t71871; })) || !truthy(p_37538))) {
return undefined;
}
(void)({ const Value t71873 = get(A3_37536, NM(327), SITE(44748)); ({ const Value t71874[] = {TX(351), listed({Value(({ Value t71875 = get(p_37538, NM(7), SITE(44749)); (num(t71875) - num(element(e_37539, 0.0))); })), Value(({ Value t71876 = get(p_37538, NM(8), SITE(44750)); (num(t71876) - num(element(e_37539, 1.0))); })), Value(({ Value t71877 = get(p_37538, NM(133), SITE(44751)); (num(t71877) - num(element(e_37539, 2.0))); }))})}; invoke(t71873, NM(194), SITE(44752), t71874, uint32_t(2)); }); });
(void)({ const Value t71878 = get(A3_37536, NM(327), SITE(44753)); ({ const Value t71879[] = {TX(1813), get(H6_37537, NM(196), SITE(44754)), Value((num(get(H6_37537, NM(140), SITE(44755))) * 7.0))}; invoke(t71878, NM(818), SITE(44756), t71879, uint32_t(3)); }); });
return undefined;
}
Value w4494(const Call& c) { (void)c;  return Value(f4494(c[0])); }
// function 113844
Value w4500(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_37570 = c.fn->held_()[0]; const Value A3_37565 = c.fn->held_()[1]; const Value K_37567 = c.fn->held_()[2]; const Value tone3_37572 = c.fn->held_()[3]; const Value line8_37571 = c.fn->held_()[4]; const Value st4_37566 = c.fn->held_()[5];  Value q2_37574 = c[0]; 
const Value t71918 = listOf(({ const Value t71917 = ({ Value t71916 = G.SIZES_3788; element(t71916, get(q2_37574, NM(158), SITE(44796))); }); truthy(t71917) ? t71917 : listed({Value(1.6), Value(2.1)}); })); Value w_37575 = element(t71918, 0.0); Value h4_37576 = element(t71918, 1.0); Value X_37577 = ({ Value t71919 = get(m3_37570, NM(77), SITE(44797)); add(t71919, get(q2_37574, NM(108), SITE(44798))); }); Value k_37578 = ({ const Value t71920 = get(q2_37574, NM(192), SITE(44799)); truthy(t71920) ? t71920 : Value(1.0); }); Value H6_37579 = ({ Value t71924 = ({ const Value t71921 = get(A3_37565, NM(4), SITE(44800)); ({ const Value t71922[] = {X_37577}; invoke(t71921, NM(40), SITE(44801), t71922, uint32_t(1)); }); }); add(t71924, ({ const Value t71923 = get(q2_37574, NM(8), SITE(44802)); truthy(t71923) ? t71923 : Value(0.0); })); });
return made(SHAPE(655), {glue({get(q2_37574, NM(158), SITE(44803)), get(q2_37574, NM(49), SITE(44804))}), X_37577, get(q2_37574, NM(137), SITE(44805)), Value(((num(w_37575) * num(k_37578)) * 1.15)), Value(((num(h4_37576) * num(k_37578)) * 1.1)), Value(0.2), H6_37579, Value(({ Value t71925 = get(q2_37574, NM(136), SITE(44806)); equal(t71925, ({ 0.0; undefined; })); })), X_37577, Value((30.0 - num(get(q2_37574, NM(137), SITE(44807))))), Value(function(w4501, "paint", 0, {q2_37574, K_37567, X_37577, A3_37565, tone3_37572, line8_37571, st4_37566}, 2))});
}
// function 114426
Value w4581(const Call& c) { (void)c;   const double M7_38082 = num(c.fn->held_()[0]); const Value seed2_38081 = c.fn->held_()[1]; const double X_38076 = num(c.fn->held_()[2]); const double wide4_38079 = num(c.fn->held_()[3]); const double z_38077 = num(c.fn->held_()[4]); const double deep4_38083 = num(c.fn->held_()[5]); const Value side7_38078 = c.fn->held_()[6]; const Value c0_38085 = c.fn->held_()[7]; const double H6_38080 = num(c.fn->held_()[8]); const Value sc_38059 = c.fn->held_()[9]; const Value out10_38063 = c.fn->held_()[10];  const Value t72783 = listOf(c[0]); Value u_38088 = element(t72783, 0.0); Value k_38089 = element(t72783, 1.0); Value e_38090 = c[1]; 
return ({ const Value t72784 = global(NM(169), SITE(45385)); ({ const Value t72785[] = {made(SHAPE(12), {Value(M7_38082)}), Value(function(w4582, "", 2, {Value(M7_38082), k_38089, seed2_38081, Value(X_38076), Value(wide4_38079), Value(z_38077), Value(deep4_38083), side7_38078, c0_38085, u_38088, Value(H6_38080), e_38090, sc_38059, out10_38063}, 2))}; invoke(t72784, NM(125), SITE(45386), t72785, uint32_t(2)); }); });
}
// r 114416
Value f4599(double e_38190, Value sd_38067, Value n3_38184, double j_38186) { Globals& G = *now_; 
return ({ const Value t72831[] = {sd_38067, Value(((1700.0 + e_38190) + (num(n3_38184) * 11.0))), Value(j_38186)}; call(G.hash_228, undefined, t72831, uint32_t(3)); });
}
// inside 117587
Value w4672(const Call& c) { Globals& G = *now_; (void)c;   const double H6_38535 = num(c.fn->held_()[0]); const double k_38533 = num(c.fn->held_()[1]); const double W9_38534 = num(c.fn->held_()[2]); const Value d_38536 = c.fn->held_()[3];  Value y_38567 = c[0]; Value x_38568 = c[1]; Value dir_38569 = c[2]; 
double r_38570 = Jround(((H6_38535 - 2.0) - (num(y_38567) * k_38533)));
if (((r_38570 < 0.0) || (r_38570 >= H6_38535))) {
return x_38568;
}
{ double q2_38571 = 0.0;
for (; (q2_38571 < 18.0); (void)(q2_38571 = (q2_38571 + (1.0 / k_38533)))) {
{
Value i_38572 = ({ const Value t73302[] = {Value(Jround(((num(add(x_38568, Value((num(dir_38569) * q2_38571)))) * k_38533) + 4.0))), Value(0.0), Value((W9_38534 - 1.0))}; call(G.clamp4_224, undefined, t73302, uint32_t(3)); });
if (less(element(d_38536, add(Value((r_38570 * W9_38534)), i_38572)), Value(150.0), 1)) {
return add(x_38568, Value((num(dir_38569) * q2_38571)));
}
}
} }
return x_38568;
}
// f3 117950
Value w4739(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// patch6 117989
Value f4745(Value poly2_38990, Value what_38991, Value sx_38992, Value own__38993, Value E2_38591, Box* trim_38593, Value bay4_38840, Value Hd_38622, double zH_38624, Value uH_38629, Value put7_38643, Value V4_38642, Value len2_38603, double kS_38605, double S37_38597, double sideY_38606, double TT_38599, double tw_38607, double kE_38609, double th2_38608) { 
if (!truthy(poly2_38990)) {
return undefined;
}
double s2_38994 = Jsign(num(sx_38992));
Value k_38995 = Value(0.0); Value f3_38996 = undefined; double mode_38997 = 0.0;
if (equal(what_38991, Value(3.0))) {
(void)(f3_38996 = Value(function(w4746, "f3", 1, {Value(kS_38605), Value(S37_38597), Value(sideY_38606), Value(TT_38599)}, 2)));
} else {
if (equal(what_38991, Value(1.0))) {
{
(void)(f3_38996 = Value(function(w4747, "f3", 1, {Value(tw_38607), Value(kE_38609), Value(S37_38597), Value(sideY_38606), Value(th2_38608), Value(TT_38599)}, 2)));
(void)(mode_38997 = 1.0);
}
} else {
if (equal(what_38991, Value(2.0))) {
{
(void)(f3_38996 = Value(function(w4748, "f3", 1, {Value(tw_38607), Value(kE_38609), Value(S37_38597), Value(sideY_38606), Value(th2_38608), Value(TT_38599)}, 2)));
(void)(mode_38997 = 2.0);
}
} else {
{
Value z_39001 = ({ const Value t74501 = poly2_38990; ({ const Value t74502[] = {Value(function(w4749, "", 1, {}, 2))}; invoke(t74501, NM(16), SITE(46337), t74502, uint32_t(1)); }); }); double zm_39002 = (num(({ Value t74507 = ({ const Value t74503 = global(NM(14), SITE(46338)); ({ Arr* t74504 = array(1); spread(t74504, z_39001); const Value t74504r = invoke(t74503, NM(302), SITE(46339), t74504->a, uint32_t(t74504->n)); keep(t74504); t74504r; }); }); add(t74507, ({ const Value t74505 = global(NM(14), SITE(46340)); ({ Arr* t74506 = array(1); spread(t74506, z_39001); const Value t74506r = invoke(t74505, NM(303), SITE(46341), t74506->a, uint32_t(t74506->n)); keep(t74506); t74506r; }); })); })) / 2.0); double y_39003 = ({ Value t74510 = ({ const Value t74508 = poly2_38990; ({ const Value t74509[] = {Value(function(w4750, "", 2, {}, 2)), Value(0.0)}; invoke(t74508, NM(459), SITE(46342), t74509, uint32_t(2)); }); }); (num(t74510) / num(lengthOf(poly2_38990, SITE(46343)))); });
(void)(k_38995 = ({ const Value t74515 = own__38993; truthy(t74515) ? t74515 : Value((less(Value(y_39003), ({ const Value t74514 = get(E2_38591, NM(283), SITE(46346)); truthy(t74514) ? t74514 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t74513 = trim_38593->v; !truthy(t74513) ? t74513 : Value(less(Value(y_39003), ({ const Value t74512 = ({ const Value t74511 = get(E2_38591, NM(517), SITE(46344)); truthy(t74511) ? t74511 : get(E2_38591, NM(685), SITE(46345)); }); truthy(t74512) ? t74512 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_38996 = Value(function(w4751, "f3", 0, {}, 2)));
if (truthy(({ const Value t74517 = ({ const Value t74516 = bay4_38840; !truthy(t74516) ? t74516 : Value((zm_39002 > (num(element(bay4_38840, 0.0)) - 2.0))); }); !truthy(t74517) ? t74517 : Value(less(Value(zm_39002), element(bay4_38840, 1.0), 0)); }))) {
(void)(k_38995 = Value(4.0));
}
if (truthy(({ const Value t74521 = ({ const Value t74518 = Hd_38622; !truthy(t74518) ? t74518 : Value(less(k_38995, Value(3.0), 0)); }); !truthy(t74521) ? t74521 : Value(less(({ const Value t74519 = global(NM(14), SITE(46347)); ({ Arr* t74520 = array(1); spread(t74520, z_39001); const Value t74520r = invoke(t74519, NM(302), SITE(46348), t74520->a, uint32_t(t74520->n)); keep(t74520); t74520r; }); }), Value((zH_38624 - 4.0)), 1)); }))) {
{
(void)(k_38995 = Value((truthy(({ const Value t74524 = trim_38593->v; !truthy(t74524) ? t74524 : Value(less(Value(y_39003), (truthy(({ const Value t74523 = get(get(E2_38591, NM(1304), SITE(46352)), NM(517), SITE(46353)); !truthy(t74523) ? t74523 : Value(less(element(get(element(poly2_38990, 0.0), NM(140), SITE(46354)), 1.0), Value(0.45), 1)); })) ? get(get(E2_38591, NM(1304), SITE(46349)), NM(517), SITE(46350)) : ({ const Value t74522 = get(E2_38591, NM(517), SITE(46351)); truthy(t74522) ? t74522 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_38996 = uH_38629);
}
}
}
}
}
}
{ double i_39007 = 1.0;
for (; ({ double t74526 = i_39007; (t74526 < (num(lengthOf(poly2_38990, SITE(46355))) - 1.0)); }); (i_39007 = (i_39007 + 1.0))) {
for (Walk t74527(((s2_38994 > 0.0) ? listed({element(poly2_38990, 0.0), element(poly2_38990, i_39007), element(poly2_38990, (i_39007 + 1.0))}) : listed({element(poly2_38990, (i_39007 + 1.0)), element(poly2_38990, i_39007), element(poly2_38990, 0.0)}))); t74527.next();) { Value q2_39008 = t74527.now();
(void)({ Value t74529 = get(q2_39008, NM(236), SITE(46356)); Value t74530 = ({ const Value t74528[] = {get(q2_39008, NM(236), SITE(46357))}; call(f3_38996, undefined, t74528, uint32_t(1)); }); Value t74531 = k_38995; double t74532 = mode_38997; f4712(t74529, t74530, t74531, Value(t74532), get(q2_39008, NM(140), SITE(46358)), V4_38642, len2_38603); });
}
} }
return undefined;
}
// rumour 156807
Value w5181(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41287 = c.fn->held_()[0]; Box* own9_41262 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41258 = c.fn->held_()[2]; const Value evening2_41257 = c.fn->held_()[3]; Box* note2_41254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_41273 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_41543 = c[0]; Value id_41544 = c[1]; 
(void)({ const Value t79189[] = {s2_41543}; call(free4_41287, undefined, t79189, uint32_t(1)); });
Value c2_41545 = ({ const Value t79190[] = {s2_41543, id_41544}; call(own9_41262->v, undefined, t79190, uint32_t(2)); }); Value k_41546 = ({ const Value t79195 = c2_41545; !truthy(t79195) ? t79195 : ({ const Value t79193 = ({ const Value t79191 = global(NM(50), SITE(49407)); ({ const Value t79192[] = {G.KITS_94}; invoke(t79191, NM(458), SITE(49408), t79192, uint32_t(1)); }); }); ({ const Value t79194[] = {Value(function(w5182, "", 1, {c2_41545, s2_41543}, 2))}; invoke(t79193, NM(370), SITE(49409), t79194, uint32_t(1)); }); }); });
(void)({ const Value t79196[] = {k_41546, TX(2956)}; call(need3_41258, undefined, t79196, uint32_t(2)); });
(void)({ const Value t79197[] = {s2_41543}; call(evening2_41257, undefined, t79197, uint32_t(1)); });
(void)f5157(s2_41543, k_41546, MISSING);
(void)({ const Value t79198[] = {s2_41543, glue({TX(2957), ({ const Value t79199[] = {get(c2_41545, NM(135), SITE(49410))}; call(the2_41273->v, undefined, t79199, uint32_t(1)); }), TX(2807), element(get(get(element(G.KITS_94, k_41546), NM(1960), SITE(49411)), NM(377), SITE(49412)), 1.0)})}; call(note2_41254->v, undefined, t79198, uint32_t(2)); });
return undefined;
}
// begin 156850
Value w5188(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41287 = c.fn->held_()[0]; Box* own9_41262 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41258 = c.fn->held_()[2]; Box* ready7_41263 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41256 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41255 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_41248 = c.fn->held_()[6]; Box* stamp3_41261 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_41309 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_41308 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_41251 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_41567 = c[0]; Value id_41568 = c[1]; Value eid_41569 = c[2]; 
(void)({ const Value t79267[] = {s2_41567}; call(free4_41287, undefined, t79267, uint32_t(1)); });
Value c2_41570 = ({ const Value t79268[] = {s2_41567, id_41568}; call(own9_41262->v, undefined, t79268, uint32_t(2)); }); Value e_41571 = ({ const Value t79269 = f5154(s2_41567); ({ const Value t79270[] = {Value(function(w5189, "", 1, {eid_41569}, 2))}; invoke(t79269, NM(370), SITE(49468), t79270, uint32_t(1)); }); });
(void)({ const Value t79271[] = {e_41571, TX(2969)}; call(need3_41258, undefined, t79271, uint32_t(2)); });
(void)f5180(s2_41567, c2_41570, get(e_41571, NM(158), SITE(49469)), need3_41258, stamp3_41261);
(void)({ const Value t79272[] = {({ const Value t79276 = ({ const Value t79275 = ({ const Value t79274 = ({ const Value t79273[] = {s2_41567, c2_41570}; call(ready7_41263->v, undefined, t79273, uint32_t(2)); }); truthy(t79274) ? t79274 : Value(less(get(c2_41570, NM(1901), SITE(49470)), Value(0.0), 2)); }); truthy(t79275) ? t79275 : Value(less(get(c2_41570, NM(1908), SITE(49471)), Value(0.0), 2)); }); truthy(t79276) ? t79276 : Value(less(get(c2_41570, NM(1983), SITE(49472)), Value(0.0), 2)); }), TX(2856)}; call(need3_41258, undefined, t79272, uint32_t(2)); });
(void)({ const Value t79277[] = {Value(!truthy(get(c2_41570, NM(2022), SITE(49473)))), TX(2869)}; call(need3_41258, undefined, t79277, uint32_t(2)); });
(void)({ const Value t79278[] = {Value(({ Value t79282 = ({ Value t79280; t79280 = ({ const Value t79281 = get(s2_41567, NM(2023), SITE(49474)); if (t79281.none()) goto L79279; get(t79281, NM(126), SITE(49475)); }); L79279: t79280; }); !equal(t79282, get(c2_41570, NM(49), SITE(49476))); })), TX(2886)}; call(need3_41258, undefined, t79278, uint32_t(2)); });
(void)({ const Value t79283[] = {Value(!truthy(get(c2_41570, NM(2024), SITE(49477)))), TX(2902)}; call(need3_41258, undefined, t79283, uint32_t(2)); });
(void)({ const Value t79284[] = {Value(less(get(s2_41567, NM(2021), SITE(49478)), Value(0.0), 1)), TX(2970)}; call(need3_41258, undefined, t79284, uint32_t(2)); });
Value again3_41572 = ({ Value t79286; t79286 = ({ const Value t79287 = get(e_41571, NM(1124), SITE(49479)); if (t79287.none()) goto L79285; get(t79287, NM(285), SITE(49480)); }); L79285: t79286; });
if (truthy(again3_41572)) {
(void)({ const Value t79288[] = {s2_41567, Value(G.GASKETS_4908)}; call(cash3_41256->v, undefined, t79288, uint32_t(2)); });
}
(void)({ Value t79292 = get(s2_41567, NM(1112), SITE(49482)); ({ const Value t79291 = ({ const Value t79289 = f5154(s2_41567); ({ const Value t79290[] = {Value(function(w5190, "", 1, {e_41571}, 2))}; invoke(t79289, NM(52), SITE(49481), t79290, uint32_t(1)); }); }); set(t79292, NM(2033), t79291, SITE(49483)); t79291; }); });
(void)f5178(s2_41567, c2_41570, e_41571, bodily_41309, OWNED2_41308, FAULTS2_41251);
if (truthy(get(e_41571, NM(1124), SITE(49484)))) {
{
(void)({ Value t79296 = get(c2_41570, NM(467), SITE(49488)); ({ const Value t79295 = ({ const Value t79293 = get(get(e_41571, NM(1124), SITE(49485)), NM(885), SITE(49486)); ({ const Value t79294[] = {Value(function(w5191, "", 1, {}, 2))}; invoke(t79293, NM(52), SITE(49487), t79294, uint32_t(1)); }); }); set(t79296, NM(885), t79295, SITE(49489)); t79295; }); });
if (truthy(again3_41572)) {
{
(void)({ const Value t79297[] = {s2_41567, Value((-G.GASKETS_4908)), TX(2964)}; call(pay2_41255->v, undefined, t79297, uint32_t(3)); });
(void)({ Value t79304 = get(c2_41570, NM(467), SITE(49494)); ({ const Value t79303 = ({ const Value t79301 = ({ const Value t79299 = get(({ Value t79298 = G.KITS_94; element(t79298, get(e_41571, NM(158), SITE(49490))); }), NM(656), SITE(49491)); ({ const Value t79300[] = {Value(function(w5192, "", 1, {}, 2))}; invoke(t79299, NM(16), SITE(49492), t79300, uint32_t(1)); }); }); ({ const Value t79302[] = {Value(function(w5193, "", 1, {}, 2))}; invoke(t79301, NM(52), SITE(49493), t79302, uint32_t(1)); }); }); set(t79304, NM(885), t79303, SITE(49495)); t79303; }); });
}
}
}
}
(void)({ const Value t79305 = made(SHAPE(768), {TX(2787), (truthy(again3_41572) ? TX(2795) : TX(2788)), Value((truthy(again3_41572) ? 4.0 : 1.0)), Value(0.0)}); set(c2_41570, NM(1979), t79305, SITE(49496)); t79305; });
(void)({ const Value t79306 = get(K_41248, NM(2040), SITE(49497)); ({ const Value t79307[] = {s2_41567, id_41568}; invoke(t79306, NM(2041), SITE(49498), t79307, uint32_t(2)); }); });
return undefined;
}
// stepOf 157170
Value w5227(const Call& c) { Globals& G = *now_; (void)c;     Value c2_41655 = c[0]; 
return ({ const Value t79555 = get(c2_41655, NM(467), SITE(49719)); !truthy(t79555) ? t79555 : ({ const Value t79553 = get(({ Value t79552 = G.KITS_94; element(t79552, get(get(c2_41655, NM(467), SITE(49720)), NM(158), SITE(49721))); }), NM(656), SITE(49722)); ({ const Value t79554[] = {Value(function(w5228, "", 1, {c2_41655}, 2))}; invoke(t79553, NM(370), SITE(49723), t79554, uint32_t(1)); }); }); });
}
// function 158278
Value w5247(const Call& c) { (void)c;   const Value l_41738 = c.fn->held_()[0];  Value k2_41751 = c[0]; 
return element(element(l_41738, k2_41751), 1.0);
}
// keeps 158313
Value w5266(const Call& c) { (void)c;   Box* n3_41668 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_41667 = c.fn->held_()[1];  Value s2_41804 = c[0]; Value id_41805 = c[1]; 
return Value(((equal(id_41805, TX(3005)) && (f5250(s2_41804, D10_41667) > 2.0)) && ({ double t79837 = f5250(s2_41804, D10_41667); less(Value(t79837), add(({ const Value t79836 = ({ Value t79834; t79834 = ({ const Value t79835 = get(get(s2_41804, NM(2047), SITE(50013)), NM(463), SITE(50014)); if (t79835.none()) goto L79833; get(t79835, NM(2058), SITE(50015)); }); L79833: t79834; }); !t79836.none() ? t79836 : Value(11.0); }), Value(1.0)), 0); })));
}
// at 163251
Value w5632(const Call& c) { Globals& G = *now_; (void)c;   const Value X_43109 = c.fn->held_()[0]; const Value c2_43106 = c.fn->held_()[1]; const Value mx_43111 = c.fn->held_()[2]; const Value G17_43108 = c.fn->held_()[3]; const bool clu_43110 = truthy(c.fn->held_()[4]);  Value t_43112 = c[0]; 
if ((less(t_43112, Value(1.15), 0) || less(t_43112, Value(3.75), 1))) {
{
Value pull2_43114 = ({ const Value t84137[] = {t_43112, Value((less(t_43112, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_5260, undefined, t84137, uint32_t(2)); });
return made(SHAPE(894), {Value(array()), null, made(SHAPE(895), {pull2_43114}), listed({({ const Value t84138[] = {add(X_43109, Value(0.3)), t_43112, pull2_43114}; call(G.soles_5280, undefined, t84138, uint32_t(3)); })})});
}
}
Value m3_43113 = made(SHAPE(896), {get(c2_43106, NM(936), SITE(53825)), mx_43111, Value((-1.0)), t_43112, TX(3977)});
(void)({ double t84139 = (num(mx_43111) - 0.42); double t84140 = (0.72 + (0.02 * std::sin((num(t_43112) * 3.0)))); f5623(m3_43113, Value(t84139), Value(t84140), made(SHAPE(897), {Value(1.0)})); });
return made(SHAPE(898), {listed({m3_43113}), listed({Value(function(w5633, "", 1, {X_43109, G17_43108, mx_43111, Value(clu_43110), t_43112}, 2))})});
}
// function 163654
Value w5676(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43276 = c[0]; 
(void)({ const Value t84469 = p2_43276; ({ const Value t84470[] = {TX(4033), TX(4034)}; invoke(t84469, NM(232), SITE(54000), t84470, uint32_t(2)); }); });
(void)({ const Value t84471 = p2_43276; ({ const Value t84472[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(4035), G.BRASS_5299, Value(0.008)}; invoke(t84471, NM(152), SITE(54001), t84472, uint32_t(7)); }); });
(void)({ const Value t84473 = p2_43276; ({ const Value t84474[] = {({ const Value t84475 = global(NM(169), SITE(54002)); ({ const Value t84476[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w5677, "", 2, {}, 2))}; invoke(t84475, NM(125), SITE(54003), t84476, uint32_t(2)); }); }), TX(4036)}; invoke(t84473, NM(236), SITE(54004), t84474, uint32_t(2)); }); });
(void)({ const Value t84477 = p2_43276; ({ const Value t84478[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_5299}; invoke(t84477, NM(137), SITE(54005), t84478, uint32_t(4)); }); });
(void)({ const Value t84479 = p2_43276; ({ const Value t84480[] = {Value(0.21), Value(0.51), Value(0.158), TX(4037)}; invoke(t84479, NM(137), SITE(54006), t84480, uint32_t(4)); }); });
return undefined;
}
// function 163760
Value w5693(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43318 = c[0]; 
return ({ const Value t84635[] = {p2_43318, made(SHAPE(904), {TX(4093), TX(4094)})}; call(G.under10_5313, undefined, t84635, uint32_t(2)); });
}
// function 165280
Value w5791(const Call& c) { (void)c;     Value p2_43695 = c[0]; 
return ({ const Value t85825 = p2_43695; ({ const Value t85826[] = {TX(4274), Value(0.0), Value(0.0), Value(0.03), TX(4275)}; invoke(t85825, NM(147), SITE(54700), t85826, uint32_t(5)); }); });
}
// function 166008
Value w5865(const Call& c) { Globals& G = *now_; (void)c;   const Value u_43863 = c.fn->held_()[0]; const Value n3_43868 = c.fn->held_()[1]; const double x_43864 = num(c.fn->held_()[2]); const Value t_43866 = c.fn->held_()[3]; const double y_43865 = num(c.fn->held_()[4]);  const Value t86330 = listOf(c[0]); Value a2_43870 = element(t86330, 0.0); Value b_43871 = element(t86330, 1.0); Value i_43872 = c[1]; 
Value e_43873 = ({ const Value t86331[] = {Value(({ double t86332 = (num(u_43863) * 1.6); (t86332 - ((1.0 - (less(i_43872, Value(9.0), 0) ? (num(i_43872) / 8.0) : ((num(n3_43868) - num(i_43872)) / 5.0))) * 0.6)); }))}; call(G.clamp40_5421, undefined, t86331, uint32_t(1)); }); double g_43874 = ((num(i_43872) * num(G.TAU75_5423)) / num(n3_43868)); Value f3_43875 = ({ const Value t86333[] = {e_43873}; call(G.ease17_5422, undefined, t86333, uint32_t(1)); });
return listed({({ Value t86336 = ({ const Value t86334[] = {a2_43870, Value((x_43864 + (0.17 * std::cos(g_43874)))), f3_43875}; call(G.mix25_5420, undefined, t86334, uint32_t(3)); }); add(t86336, Value((({ double t86335 = ((0.02 * std::sin(num(add(Value((num(t_43866) * 7.0)), i_43872)))) * num(u_43863)); (t86335 * (1.0 - num(u_43863))); }) * 4.0))); }), ({ Value t86338 = ({ const Value t86337[] = {b_43871, Value(((y_43865 - 0.16) + ((0.3 * std::sin(g_43874)) * 0.8))), f3_43875}; call(G.mix25_5420, undefined, t86337, uint32_t(3)); }); add(t86338, Value((0.34 * std::sin((M_PI * num(f3_43875)))))); })});
}
// function 166016
Value w5866(const Call& c) { Globals& G = *now_; (void)c;   const Value Q5_43869 = c.fn->held_()[0]; const Value i_43876 = c.fn->held_()[1]; const Value j_43877 = c.fn->held_()[2];  Value q2_43879 = c[0]; Value k_43880 = c[1]; 
return (truthy(k_43880) ? ({ Value t86340 = ({ const Value t86339[] = {element(element(Q5_43869, i_43876), 1.0), element(element(Q5_43869, j_43877), 1.0), Value(0.3)}; call(G.mix25_5420, undefined, t86339, uint32_t(3)); }); add(t86340, Value((truthy(i_43876) ? 0.02 : 0.01))); }) : q2_43879);
}
// mostly 166952
Value f6016(Value c2_44305, Value d_44306) { 
const Value t87171 = c2_44305; needObject(t87171); Value P15_44307 = get(t87171, NM(663), SITE(55516)); Value G17_44308 = get(t87171, NM(441), SITE(55517)); bool v_44309 = !equal(get(d_44306, NM(158), SITE(55518)), TX(1339)); Value X_44310 = add(get(P15_44307, NM(152), SITE(55519)), Value(0.15)); double len2_44311 = 11.2;
return made(SHAPE(927), {Value(len2_44311), (v_44309 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w6017, "view", 1, {Value(v_44309), X_44310}, 2)), ({ Arr* t87172 = array(3); t87172->push(listed({Value(0.4), TX(2821), TX(4480)})); spread(t87172, (v_44309 ? listed({listed({Value(4.5), TX(2821), TX(4481)})}) : Value(array()))); t87172->push(listed({Value((v_44309 ? 8.0 : 5.0)), TX(2840), TX(4482)})); Value{t87172}; }), listed({listed({Value(3.6), TX(1007), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(1007), Value(2.0), Value(0.6)})}), Value(function(w6018, "at", 1, {X_44310, Value(v_44309), d_44306, G17_44308}, 0))});
}
// function 167011
Value w6030(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44344 = c[0]; 
return ({ const Value t87274 = p2_44344; ({ const Value t87275[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4496), G.INK14_5424, Value(0.005)}; invoke(t87274, NM(236), SITE(55579), t87275, uint32_t(4)); }); });
}
// function 170252
Value w6245(const Call& c) { Globals& G = *now_; (void)c;   const double h4_45242 = num(c.fn->held_()[0]);  Value p2_45271 = c[0]; 
return ({ const Value t88914[] = {p2_45271, Value(h4_45242)}; call(G.lid5_5598, undefined, t88914, uint32_t(2)); });
}
// function 170310
Value w6258(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_45305 = c.fn->held_()[0]; const Value d_45304 = c.fn->held_()[1]; const Value t_45315 = c.fn->held_()[2]; const double A3_45310 = num(c.fn->held_()[3]);  Value p_45321 = c[0]; 
return ({ const Value t88956[] = {p_45321, get(P15_45305, NM(154), SITE(56698)), Value(1.3), d_45304, ({ const Value t88957[] = {t_45315, Value((A3_45310 + 0.3)), Value((A3_45310 + 1.7))}; call(G.S35_5595, undefined, t88957, uint32_t(3)); })}; call(G.ring5_5605, undefined, t88956, uint32_t(5)); });
}
// keepBest 178502
bool f6332(Value t_45604) { Globals& G = *now_; if (missing(t_45604)) t_45604 = get(G.host3_5902, NM(966), SITE(57474)); 
Value r_45605 = get(G.S36_5921, NM(351), SITE(57475));
if (truthy(({ const Value t89796 = ({ const Value t89795 = ({ const Value t89794 = ({ const Value t89793 = ({ const Value t89792 = get(G.S36_5921, NM(1834), SITE(57476)); truthy(t89792) ? t89792 : Value(!truthy(r_45605)); }); truthy(t89793) ? t89793 : Value(looseEqual(get(r_45605, NM(2115), SITE(57477)), null)); }); truthy(t89794) ? t89794 : get(r_45605, NM(508), SITE(57478)); }); truthy(t89795) ? t89795 : get(r_45605, NM(1403), SITE(57479)); }); truthy(t89796) ? t89796 : Value(less(get(t_45604, NM(1805), SITE(57480)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t89797 = true; set(r_45605, NM(1403), Value(t89797), SITE(57481)); t89797; });
Value b_45606 = ({ const Value t89798 = G.store4_4662; ({ const Value t89799[] = {get(r_45605, NM(208), SITE(57482)), null}; invoke(t89798, NM(191), SITE(57483), t89799, uint32_t(2)); }); });
if (truthy(({ const Value t89801 = b_45606; !truthy(t89801) ? t89801 : Value(({ Value t89800 = get(b_45606, NM(2115), SITE(57484)); less(t89800, get(r_45605, NM(2115), SITE(57485)), 2); })); }))) {
return false;
}
(void)({ const Value t89802 = G.store4_4662; ({ const Value t89803[] = {get(r_45605, NM(208), SITE(57486)), made(SHAPE(1101), {get(r_45605, NM(2115), SITE(57487)), get(r_45605, NM(1923), SITE(57488)), get(t_45604, NM(1496), SITE(57489)), get(r_45605, NM(2395), SITE(57490)), get(r_45605, NM(1010), SITE(57491)), get(r_45605, NM(0), SITE(57492)), get(r_45605, NM(1927), SITE(57493))})}; invoke(t89802, NM(194), SITE(57494), t89803, uint32_t(2)); }); });
return true;
}
// buttons 180322
Value f6364() { Globals& G = *now_; 
(void)({ const Value t90294 = get(G.body2_5895, NM(18), SITE(58011)); ({ const Value t90295[] = {TX(2494), call(G.away2_6166, undefined, nullptr, uint32_t(0))}; invoke(t90294, NM(19), SITE(58012), t90295, uint32_t(2)); }); });
(void)({ Value t90297 = get(G.body2_5895, NM(2418), SITE(58015)); ({ const Value t90296 = (truthy(call(G.away2_6166, undefined, nullptr, uint32_t(0))) ? get(G.S36_5921, NM(1047), SITE(58013)) : get(G.S36_5921, NM(337), SITE(58014))); set(t90297, NM(337), t90296, SITE(58016)); t90296; }); });
(void)({ Value t90299 = get(G.body2_5895, NM(2418), SITE(58018)); ({ const Value t90298 = get(G.S36_5921, NM(2427), SITE(58017)); set(t90299, NM(2427), t90298, SITE(58019)); t90298; }); });
(void)({ const Value t90302 = ({ const Value t90300 = global(NM(5), SITE(58020)); ({ const Value t90301[] = {TX(4884)}; invoke(t90300, NM(2428), SITE(58021), t90301, uint32_t(1)); }); }); ({ const Value t90303[] = {Value(function(w6365, "", 1, {}, 2))}; invoke(t90302, NM(21), SITE(58022), t90303, uint32_t(1)); }); });
(void)({ const Value t90306 = ({ const Value t90304 = global(NM(5), SITE(58023)); ({ const Value t90305[] = {TX(4885)}; invoke(t90304, NM(2428), SITE(58024), t90305, uint32_t(1)); }); }); ({ const Value t90307[] = {Value(function(w6366, "", 1, {}, 2))}; invoke(t90306, NM(21), SITE(58025), t90307, uint32_t(1)); }); });
Value R4_45728 = call(G.ruled2_5995, undefined, nullptr, uint32_t(0));
(void)({ Value t90312 = ({ const Value t90310[] = {TX(4892)}; call(G.__5894, undefined, t90310, uint32_t(1)); }); ({ const Value t90311 = glue({TX(4886), (truthy(get(R4_45728, NM(107), SITE(58028))) ? ({ Value t90308 = listed({TX(2), TX(4887), TX(4888)}); element(t90308, get(R4_45728, NM(107), SITE(58026))); }) : ({ Value t90309 = listed({TX(4889), TX(4890), TX(4891)}); element(t90309, get(R4_45728, NM(1396), SITE(58027))); }))}); set(t90312, NM(2407), t90311, SITE(58029)); t90311; }); });
for (Walk t90313(listed({TX(4893), TX(4894)})); t90313.next();) { Value k_45731 = t90313.now();
{
(void)({ const Value t90315 = get(({ const Value t90314[] = {add(TX(1395), k_45731)}; call(G.__5894, undefined, t90314, uint32_t(1)); }), NM(18), SITE(58030)); ({ const Value t90316[] = {TX(2461), Value(!!truthy(element(R4_45728, k_45731)))}; invoke(t90315, NM(19), SITE(58031), t90316, uint32_t(2)); }); });
(void)({ const Value t90318 = ({ const Value t90317[] = {add(TX(1395), k_45731)}; call(G.__5894, undefined, t90317, uint32_t(1)); }); ({ const Value t90319[] = {TX(4895), Value(!!truthy(element(R4_45728, k_45731)))}; invoke(t90318, NM(2412), SITE(58032), t90319, uint32_t(2)); }); });
}
}
(void)({ Value t90326 = ({ const Value t90324[] = {TX(4897)}; call(G.__5894, undefined, t90324, uint32_t(1)); }); ({ const Value t90325 = ({ Value t90323 = ({ const Value t90321[] = {TX(4896)}; call(G.__5894, undefined, t90321, uint32_t(1)); }); ({ const Value t90322 = ({ Value t90320 = call(G.ears3_6088, undefined, nullptr, uint32_t(0)); element(t90320, get(G.S36_5921, NM(755), SITE(58033))); }); set(t90323, NM(2373), t90322, SITE(58034)); t90322; }); }); set(t90326, NM(2373), t90325, SITE(58035)); t90325; }); });
for (Walk t90327(listed({TX(4898), TX(4899)})); t90327.next();) { Value q2_45732 = t90327.now();
(void)({ Value t90332 = get(({ const Value t90330[] = {q2_45732}; call(G.__5894, undefined, t90330, uint32_t(1)); }), NM(2418), SITE(58040)); ({ const Value t90331 = ((equal(get(G.S36_5921, NM(755), SITE(58037)), Value(1.0)) && !truthy(({ const Value t90328 = G.BIKE_6007; ({ const Value t90329[] = {get(G.S36_5921, NM(135), SITE(58038))}; invoke(t90328, NM(292), SITE(58039), t90329, uint32_t(1)); }); }))) ? Value(3.0) : get(G.S36_5921, NM(755), SITE(58036))); set(t90332, NM(1366), t90331, SITE(58041)); t90331; }); });
}
{
Value on13_45733 = ({ const bool t90333 = (equal(get(G.S36_5921, NM(337), SITE(58042)), TX(2832)) || equal(get(G.S36_5921, NM(337), SITE(58043)), TX(38))); !t90333 ? Value(t90333) : get(G.tour_6167, NM(1750), SITE(58044)); });
(void)({ const Value t90334 = get(G.body2_5895, NM(18), SITE(58045)); ({ const Value t90335[] = {TX(4900), on13_45733}; invoke(t90334, NM(19), SITE(58046), t90335, uint32_t(2)); }); });
(void)({ const Value t90336 = get(G.body2_5895, NM(18), SITE(58047)); ({ const Value t90337[] = {TX(4901), ({ const Value t90338 = on13_45733; !truthy(t90338) ? t90338 : Value(equal(get(G.S36_5921, NM(755), SITE(58048)), Value(2.0))); })}; invoke(t90336, NM(19), SITE(58049), t90337, uint32_t(2)); }); });
(void)({ Value t90341 = ({ const Value t90339[] = {TX(4902)}; call(G.__5894, undefined, t90339, uint32_t(1)); }); ({ const bool t90340 = (!truthy(on13_45733) || !equal(get(G.S36_5921, NM(337), SITE(58050)), TX(2832))); set(t90341, NM(979), Value(t90340), SITE(58051)); t90340; }); });
if (!equal(get(G.S36_5921, NM(337), SITE(58052)), TX(38))) {
(void)({ const Value t90342 = G.strip4_5913; invoke(t90342, NM(2429), SITE(58053), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S36_5921, NM(337), SITE(58054)), TX(2832))) {
(void)({ const Value t90343 = G.tour_6167; invoke(t90343, NM(2430), SITE(58055), nullptr, uint32_t(0)); });
}
for (Walk t90344(listed({TX(4903), TX(4904)})); t90344.next();) { Value q2_45734 = t90344.now();
(void)({ Value t90347 = get(({ const Value t90345[] = {q2_45734}; call(G.__5894, undefined, t90345, uint32_t(1)); }), NM(2418), SITE(58056)); ({ const double t90346 = (truthy(on13_45733) ? 1.0 : 0.0); set(t90347, NM(126), Value(t90346), SITE(58057)); t90346; }); });
}
}
(void)({ const Value t90348 = get(G.body2_5895, NM(18), SITE(58058)); ({ const Value t90349[] = {TX(4871), Value(!!truthy(get(R4_45728, NM(818), SITE(58059))))}; invoke(t90348, NM(19), SITE(58060), t90349, uint32_t(2)); }); });
{
Value i_45735 = ({ const Value t90350[] = {TX(4905)}; call(G.__5894, undefined, t90350, uint32_t(1)); });
if (({ Value t90351 = get(get(i_45735, NM(2418), SITE(58061)), NM(140), SITE(58062)); !equal(t90351, Value(toStr(get(G.S36_5921, NM(438), SITE(58063))))); })) {
{
(void)({ Value t90353 = get(i_45735, NM(2418), SITE(58065)); ({ const Value t90352 = get(G.S36_5921, NM(438), SITE(58064)); set(t90353, NM(140), t90352, SITE(58066)); t90352; }); });
(void)({ const Value t90358 = glue({TX(4906), ({ const Value t90356 = ({ const Value t90354 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t90355[] = {Value(function(w6367, "", 1, {}, 2))}; invoke(t90354, NM(16), SITE(58067), t90355, uint32_t(1)); }); }); ({ const Value t90357[] = {TX(2)}; invoke(t90356, NM(17), SITE(58068), t90357, uint32_t(1)); }); }), TX(4907)}); set(i_45735, NM(2407), t90358, SITE(58069)); t90358; });
}
}
}
(void)({ Value t90362 = ({ const Value t90360[] = {TX(4908)}; call(G.__5894, undefined, t90360, uint32_t(1)); }); ({ const Value t90361 = get(({ Value t90359 = G.LEVELS3_4304; element(t90359, get(G.S36_5921, NM(438), SITE(58070))); }), NM(64), SITE(58071)); set(t90362, NM(2373), t90361, SITE(58072)); t90361; }); });
(void)({ const Value t90364 = get(({ const Value t90363[] = {TX(4909)}; call(G.__5894, undefined, t90363, uint32_t(1)); }), NM(18), SITE(58073)); ({ const Value t90365[] = {TX(4910), Value(less(lengthOf(({ const Value t90366[] = {get(G.S36_5921, NM(438), SITE(58074)), R4_45728}; call(G.changed_4305, undefined, t90366, uint32_t(2)); }), SITE(58075)), Value(0.0), 1))}; invoke(t90364, NM(19), SITE(58076), t90365, uint32_t(2)); }); });
(void)({ Value t90370 = ({ const Value t90368[] = {TX(4909)}; call(G.__5894, undefined, t90368, uint32_t(1)); }); ({ const Value t90369 = add(TX(4911), ({ const Value t90367[] = {get(G.S36_5921, NM(438), SITE(58077)), R4_45728}; call(G.levelName_4306, undefined, t90367, uint32_t(2)); })); set(t90370, NM(2002), t90369, SITE(58078)); t90369; }); });
(void)({ const Value t90371 = get(G.body2_5895, NM(18), SITE(58079)); ({ const Value t90372[] = {TX(4912), Value(!truthy(get(R4_45728, NM(1078), SITE(58080))))}; invoke(t90371, NM(19), SITE(58081), t90372, uint32_t(2)); }); });
(void)({ const Value t90374 = get(({ const Value t90373[] = {TX(4913)}; call(G.__5894, undefined, t90373, uint32_t(1)); }), NM(18), SITE(58082)); ({ const Value t90375[] = {TX(2461), get(G.S36_5921, NM(2380), SITE(58083))}; invoke(t90374, NM(19), SITE(58084), t90375, uint32_t(2)); }); });
if ((!equal(get(G.S36_5921, NM(1047), SITE(58085)), TX(2832)) || !truthy(({ Value t90377; t90377 = ({ const Value t90379 = get(get(({ const Value t90378[] = {TX(4913)}; call(G.__5894, undefined, t90378, uint32_t(1)); }), NM(2418), SITE(58086)), NM(77), SITE(58087)); if (t90379.none()) goto L90376; ({ const Value t90380[] = {TX(4914)}; invoke(t90379, NM(369), SITE(58088), t90380, uint32_t(1)); }); }); L90376: t90377; })))) {
(void)({ Value t90382 = ({ const Value t90381[] = {TX(4913)}; call(G.__5894, undefined, t90381, uint32_t(1)); }); f6383(t90382, (equal(get(G.S36_5921, NM(1047), SITE(58089)), TX(2832)) ? TX(4914) : TX(4915))); });
}
(void)({ Value t90386 = ({ const Value t90384[] = {TX(4916)}; call(G.__5894, undefined, t90384, uint32_t(1)); }); ({ const Value t90385 = get(({ Value t90383 = G.DIST2_24; element(t90383, get(G.S36_5921, NM(1360), SITE(58090))); }), NM(64), SITE(58091)); set(t90386, NM(2373), t90385, SITE(58092)); t90385; }); });
(void)f6377();
return undefined;
}
// createElement 11
Value w6411(const Call& c) { (void)c;   const Value el2_45873 = c.fn->held_()[0]; const Value no_45872 = c.fn->held_()[1];  Value k_45874 = c[0]; 
return (equal(k_45874, TX(18)) ? ({ const Value t91450[] = {Value(1.0), Value(1.0)}; construct(global(NM(1932), SITE(59308)), t91450, uint32_t(2)); }) : f6408(no_45872));
}
// setCar 699
Value w6506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46112 = c[0]; 
(void)({ const Value t92104 = get(self, NM(789), SITE(59998)); invoke(t92104, NM(193), SITE(59999), nullptr, uint32_t(0)); });
Value all6_46113 = ({ const Value t92105 = global(NM(50), SITE(60000)); ({ const Value t92106[] = {({ const Value t92110 = ({ const Value t92108 = ({ const Value t92107[] = {car3_46112}; call(G.channels_55, undefined, t92107, uint32_t(1)); }); ({ const Value t92109[] = {Value(function(w6507, "", 1, {}, 2))}; invoke(t92108, NM(490), SITE(60001), t92109, uint32_t(1)); }); }); ({ const Value t92111[] = {Value(function(w6508, "", 1, {}, 2))}; invoke(t92110, NM(16), SITE(60002), t92111, uint32_t(1)); }); })}; invoke(t92105, NM(1111), SITE(60003), t92106, uint32_t(1)); }); });
Value want_46114 = ({ const Value t92114 = get(self, NM(2370), SITE(60004)); truthy(t92114) ? t92114 : ({ const Value t92112 = G.SIDE_STD_81; ({ const Value t92113[] = {Value(function(w6509, "", 1, {car3_46112}, 2))}; invoke(t92112, NM(16), SITE(60005), t92113, uint32_t(1)); }); }); });
(void)(want_46114 = ({ const Value t92116 = ({ Arr* t92115 = array(1); spread(t92115, want_46114); Value{t92115}; }); ({ const Value t92117[] = {Value(function(w6510, "", 2, {}, 2))}; invoke(t92116, NM(67), SITE(60006), t92117, uint32_t(1)); }); }));
(void)({ const Value t92124 = ({ const Value t92122 = ({ const Value t92120 = ({ const Value t92118 = want_46114; ({ const Value t92119[] = {Value(function(w6511, "", 1, {car3_46112, all6_46113}, 2))}; invoke(t92118, NM(16), SITE(60007), t92119, uint32_t(1)); }); }); ({ const Value t92121[] = {global(NM(519), SITE(60008))}; invoke(t92120, NM(52), SITE(60009), t92121, uint32_t(1)); }); }); ({ const Value t92123[] = {Value(0.0), Value(8.0)}; invoke(t92122, NM(226), SITE(60010), t92123, uint32_t(2)); }); }); set(self, NM(154), t92124, SITE(60011)); t92124; });
(void)({ const Value t92128 = ({ const Value t92125[] = {({ const Value t92126 = get(self, NM(154), SITE(60012)); ({ const Value t92127[] = {Value(function(w6512, "", 1, {}, 2))}; invoke(t92126, NM(16), SITE(60013), t92127, uint32_t(1)); }); })}; construct(global(NM(472), SITE(60014)), t92125, uint32_t(1)); }); set(self, NM(458), t92128, SITE(60015)); t92128; });
(void)({ Value t92130 = G.HUD_63; ({ const Value t92129 = lengthOf(get(self, NM(154), SITE(60016)), SITE(60017)); set(t92130, NM(2529), t92129, SITE(60018)); t92129; }); });
(void)({ const bool t92131 = true; set(get(self, NM(77), SITE(60019)), NM(2417), Value(t92131), SITE(60020)); t92131; });
return undefined;
}
// function 940
Value w6540(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46300 = c.fn->held_()[0]; const Value w_46287 = c.fn->held_()[1]; const Value h4_46288 = c.fn->held_()[2];  Value n4_46302 = c[0]; Value i_46303 = c[1]; 
return ({ const Value t92549[] = {q2_46300, n4_46302, Value(((num(add(i_46303, Value(0.5))) / 4.0) * num(w_46287))), Value((num(h4_46288) - 5.0)), Value(11.0), get(G.C_30, NM(265), SITE(60372)), TX(11)}; call(G.label_52, undefined, t92549, uint32_t(7)); });
}
// live 1805
Value w6622(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_46403 = c.fn->held_()[0]; const Value water5_46402 = c.fn->held_()[1]; const Value oilP2_46400 = c.fn->held_()[2]; const Value clamp54_46399 = c.fn->held_()[3]; const Value TAU88_46407 = c.fn->held_()[4]; const Value clk2_46397 = c.fn->held_()[5]; const Value SOFT9_46415 = c.fn->held_()[6]; const Value TOP13_46419 = c.fn->held_()[7]; const Value bodyOf3_46409 = c.fn->held_()[8]; const Value U2_46408 = c.fn->held_()[9];  Value p_46791 = c[0]; Value S37_46792 = c[1]; Value D10_46793 = c[2]; Value v_46794 = c[3]; 
Value t_46795 = get(v_46794, NM(147), SITE(61124)); Value N8_46796 = TX(5468); Value d_46797 = construct(global(NM(529), SITE(61125)), nullptr, uint32_t(0));
(void)({ const Value t93738 = listed({({ const Value t93734[] = {t_46795, D10_46793}; call(fuel2_46403, undefined, t93734, uint32_t(2)); }), ({ const Value t93735[] = {t_46795}; call(water5_46402, undefined, t93735, uint32_t(1)); }), ({ const Value t93736[] = {t_46795}; call(oilP2_46400, undefined, t93736, uint32_t(1)); }), ({ const Value t93737[] = {Value((truthy(get(t_46795, NM(2378), SITE(61127))) ? 0.56 : (truthy(get(v_46794, NM(126), SITE(61126))) ? 0.36 : 0.5)))}; call(clamp54_46399, undefined, t93737, uint32_t(1)); })}); ({ const Value t93739[] = {Value(function(w6623, "", 2, {p_46791, N8_46796, self}, 2))}; invoke(t93738, NM(21), SITE(61128), t93739, uint32_t(1)); }); });
double h4_46798 = ({ double t93742 = Jmod(num(({ const Value t93740 = d_46797; invoke(t93740, NM(1293), SITE(61129), nullptr, uint32_t(0)); })), 12.0); (t93742 + (num(({ const Value t93741 = d_46797; invoke(t93741, NM(1294), SITE(61130), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_46799 = ({ const Value t93743 = d_46797; invoke(t93743, NM(1294), SITE(61131), nullptr, uint32_t(0)); });
(void)({ const Value t93744 = p_46791; ({ const Value t93745[] = {Value((-110.0)), Value(2.0), Value((((h4_46798 / 12.0) * num(TAU88_46407)) - (M_PI / 2.0))), TX(5223), Value(14.0), Value(2.4), TX(5469), Value(0.0)}; invoke(t93744, NM(579), SITE(61132), t93745, uint32_t(8)); }); });
(void)({ const Value t93746 = p_46791; ({ const Value t93747[] = {Value((-110.0)), Value(2.0), Value((((num(m3_46799) / 60.0) * num(TAU88_46407)) - (M_PI / 2.0))), TX(5223), Value(21.0), Value(1.8), TX(5469), Value(0.0)}; invoke(t93746, NM(579), SITE(61133), t93747, uint32_t(8)); }); });
(void)({ const Value t93748 = p_46791; ({ const Value t93749[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5470)}; invoke(t93748, NM(246), SITE(61134), t93749, uint32_t(4)); }); });
{
Value a2_46802 = ({ const Value t93750 = p_46791; ({ const Value t93751[] = {S37_46792, get(v_46794, NM(0), SITE(61135))}; invoke(t93750, NM(1411), SITE(61136), t93751, uint32_t(2)); }); }); double c2_46803 = std::cos(num(a2_46802)); double s2_46804 = std::sin(num(a2_46802));
(void)({ const Value t93752 = p_46791; ({ const Value t93753[] = {TX(5471), Value(4.6), Value(((-110.0) + (c2_46803 * 34.0))), Value((2.0 + (s2_46804 * 34.0))), Value(((-110.0) + (c2_46803 * 50.0))), Value((2.0 + (s2_46804 * 50.0)))}; invoke(t93752, NM(48), SITE(61137), t93753, uint32_t(6)); }); });
(void)({ const Value t93754 = p_46791; ({ const Value t93755[] = {TX(5471), Value(3.0), Value(((-110.0) + (c2_46803 * 48.0))), Value((2.0 + (s2_46804 * 48.0))), Value(((-110.0) + (c2_46803 * 64.0))), Value((2.0 + (s2_46804 * 64.0)))}; invoke(t93754, NM(48), SITE(61138), t93755, uint32_t(6)); }); });
}
(void)f6566(p_46791, get(v_46794, NM(927), SITE(61139)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT9_46415);
(void)({ Value t93758 = get(v_46794, NM(35), SITE(61140)); f6566(p_46791, t93758, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t93756 = v_46794; ({ const Value t93757[] = {TX(5201), TX(5222)}; invoke(t93756, NM(254), SITE(61141), t93757, uint32_t(2)); }); }), undefined, SOFT9_46415); });
(void)({ const Value t93759 = p_46791; ({ const Value t93760[] = {Value(26.0), Value(2.0), ({ const Value t93761[] = {Value(((-130.0) + (260.0 * num(f6571(v_46794, f6567(D10_46793, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t93761, uint32_t(1)); }), TX(5223), Value(52.0), Value(4.0), N8_46796, Value(9.0)}; invoke(t93759, NM(579), SITE(61142), t93760, uint32_t(8)); }); });
(void)({ const Value t93762 = p_46791; ({ const Value t93763[] = {Value(26.0), Value(2.0), Value(7.0), TX(5225)}; invoke(t93762, NM(246), SITE(61143), t93763, uint32_t(4)); }); });
(void)({ const Value t93764 = p_46791; ({ const Value t93765[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5226)}; invoke(t93764, NM(47), SITE(61144), t93765, uint32_t(5)); }); });
return undefined;
}
// back 1943
Value w6635(const Call& c) { (void)c; Value self = c.self;  const Value figured_46427 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value TOP13_46419 = c.fn->held_()[3]; const Value bodyOf3_46409 = c.fn->held_()[4];  Value p_46868 = c[0]; Value S37_46869 = c[1]; Value D10_46870 = c[2]; 
Value W9_46871 = TX(5507); Value st4_46872 = made(SHAPE(1180), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t93918 = p_46868; ({ const Value t93919[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t93920 = p_46868; ({ const Value t93921[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5508), TX(5509), TX(268)}; invoke(t93920, NM(1092), SITE(61236), t93921, uint32_t(7)); }); }), TX(5230), Value(1.4)}; invoke(t93918, NM(293), SITE(61237), t93919, uint32_t(5)); }); });
(void)({ const Value t93922 = p_46868; ({ const Value t93923[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5510), TX(5203), Value(1.2)}; invoke(t93922, NM(293), SITE(61238), t93923, uint32_t(5)); }); });
for (Walk t93924(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t93924.next();) { const Value t93925 = listOf(t93924.now()); Value X_46873 = element(t93925, 0.0); Value y_46874 = element(t93925, 1.0); Value r_46875 = element(t93925, 2.0);
{
(void)({ const Value t93926 = p_46868; ({ const Value t93927[] = {X_46873, y_46874, add(r_46875, Value(2.0)), TX(5203)}; invoke(t93926, NM(246), SITE(61239), t93927, uint32_t(4)); }); });
(void)({ const Value t93928 = p_46868; ({ const Value t93929[] = {X_46873, y_46874, r_46875, TX(5511), TX(5512)}; invoke(t93928, NM(712), SITE(61240), t93929, uint32_t(5)); }); });
(void)({ const Value t93930 = p_46868; ({ const Value t93931[] = {X_46873, y_46874, Value((num(r_46875) - 0.6)), Value(0.8), TX(5513)}; invoke(t93930, NM(47), SITE(61241), t93931, uint32_t(5)); }); });
}
}
(void)({ const Value t93932 = p_46868; ({ const Value t93933[] = {S37_46869, Value(58.0), made(SHAPE(1156), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_46871, W9_46871, W9_46871}), TX(5244)})}; invoke(t93932, NM(2566), SITE(61242), t93933, uint32_t(3)); }); });
(void)({ const Value t93934 = p_46868; ({ const Value t93935[] = {S37_46869, get(S37_46869, NM(1126), SITE(61243)), get(S37_46869, NM(303), SITE(61244)), Value(57.0), Value(3.2), TX(5514)}; invoke(t93934, NM(929), SITE(61245), t93935, uint32_t(6)); }); });
(void)({ const Value t93936 = p_46868; ({ const Value t93937[] = {S37_46869, Value(41.0), Value(13.0), W9_46871, made(SHAPE(1157), {st4_46872, TX(5515)})}; invoke(t93936, NM(2567), SITE(61246), t93937, uint32_t(5)); }); });
(void)({ const Value t93938 = p_46868; ({ const Value t93939[] = {add(add(TX(5220), get(S37_46869, NM(2568), SITE(61247))), TX(2720)), Value((-98.0)), Value(42.0), Value(6.6), W9_46871, made(SHAPE(1160), {Value(46.0)})}; invoke(t93938, NM(103), SITE(61248), t93939, uint32_t(6)); }); });
(void)({ const Value t93940[] = {p_46868, Value(28.0), Value(2.0), Value(58.0), f6567(D10_46870, TOP13_46419, bodyOf3_46409), made(SHAPE(1181), {Value((-126.0)), Value(126.0), Value(8.4), st4_46872, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_46427, undefined, t93940, uint32_t(6)); });
(void)({ const Value t93941 = p_46868; ({ const Value t93942[] = {get(U2_46408, NM(140), SITE(61249)), Value(28.0), Value((-17.0)), Value(6.6), W9_46871}; invoke(t93941, NM(103), SITE(61250), t93942, uint32_t(5)); }); });
for (Walk t93943(get(self, NM(1182), SITE(61251))); t93943.next();) { const Value t93944 = listOf(t93943.now()); Value X_46876 = element(t93944, 0.0); Value y_46877 = element(t93944, 1.0); Value n3_46878 = element(t93944, 2.0); Value l_46879 = element(t93944, 3.0); Value r_46880 = element(t93944, 4.0);
{
(void)({ const Value t93945 = p_46868; ({ const Value t93946[] = {X_46876, y_46877, Value(32.0), TX(5203)}; invoke(t93945, NM(246), SITE(61252), t93946, uint32_t(4)); }); });
(void)({ const Value t93947 = p_46868; ({ const Value t93948[] = {X_46876, y_46877, Value(30.4), TX(5511), TX(5512)}; invoke(t93947, NM(712), SITE(61253), t93948, uint32_t(5)); }); });
{ double k_46881 = 0.0;
for (; (k_46881 <= 4.0); (k_46881 = (k_46881 + 1.0))) {
{
Value w_46882 = ({ const Value t93950[] = {Value(((-60.0) + (k_46881 * 30.0)))}; call(clk2_46397, undefined, t93950, uint32_t(1)); }); double c2_46883 = std::cos(num(w_46882)); double s2_46884 = std::sin(num(w_46882)); bool hot3_46885 = (equal(n3_46878, TX(5177)) ? (k_46881 == 4.0) : (k_46881 == 0.0));
(void)({ const Value t93951 = p_46868; ({ const Value t93952[] = {(hot3_46885 ? TX(5244) : W9_46871), Value((truthy(Jmod(k_46881, 2.0)) ? 1.1 : 2.2)), add(X_46876, Value((c2_46883 * 27.0))), add(add(y_46877, Value(4.0)), Value((s2_46884 * 27.0))), add(X_46876, Value((c2_46883 * 20.0))), add(add(y_46877, Value(4.0)), Value((s2_46884 * 20.0)))}; invoke(t93951, NM(48), SITE(61254), t93952, uint32_t(6)); }); });
}
} }
(void)({ const Value t93953 = p_46868; ({ const Value t93954[] = {l_46879, Value((num(X_46876) - 20.0)), add(y_46877, Value(12.0)), Value(7.0), W9_46871, st4_46872}; invoke(t93953, NM(2565), SITE(61255), t93954, uint32_t(6)); }); });
(void)({ const Value t93955 = p_46868; ({ const Value t93956[] = {r_46880, add(X_46876, Value(20.0)), add(y_46877, Value(12.0)), Value(7.0), W9_46871, st4_46872}; invoke(t93955, NM(2565), SITE(61256), t93956, uint32_t(6)); }); });
(void)({ const Value t93957 = p_46868; ({ const Value t93958[] = {n3_46878, X_46876, add(y_46877, Value(19.0)), Value(6.0), W9_46871, made(SHAPE(1160), {Value(28.0)})}; invoke(t93957, NM(103), SITE(61257), t93958, uint32_t(6)); }); });
}
}
return undefined;
}
// on 7048
Value w7094(const Call& c) { Globals& G = *now_; (void)c;     Value p_49445 = c[0]; Value v_49446 = c[1]; Value t_49447 = c[2]; Value c2_49448 = c[3]; Value D10_49449 = c[4]; 
if (truthy(get(D10_49449, NM(119), SITE(65599)))) {
{
(void)({ const Value t100393 = p_49445; ({ const Value t100394[] = {get(v_49446, NM(927), SITE(65600)), Value(20.0), Value((-2.6)), Value(4.0), TX(5882), G.LEAN_167}; invoke(t100393, NM(2495), SITE(65601), t100394, uint32_t(6)); }); });
(void)({ const Value t100395 = p_49445; ({ const Value t100396[] = {get(G.U_21, NM(140), SITE(65602)), Value(20.0), Value(1.6), Value(1.15), TX(6395)}; invoke(t100395, NM(2610), SITE(65603), t100396, uint32_t(5)); }); });
(void)({ const Value t100397[] = {p_49445, v_49446, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6396), TX(6394), Value(3.1)}; call(G.TEMPS_180, undefined, t100397, uint32_t(8)); });
(void)({ const Value t100398 = D10_49449; ({ const Value t100399[] = {p_49445, TX(6397), Value(20.0), Value(5.4), Value(1.25), TX(6395)}; invoke(t100398, NM(1064), SITE(65604), t100399, uint32_t(6)); }); });
return undefined;
}
}
double r_49450 = 9.2; double y_49451 = (-0.4); double q2_49453 = ({ Value t100400 = get(v_49446, NM(0), SITE(65605)); (num(t100400) / num(get(v_49446, NM(303), SITE(65606)))); });
(void)({ const Value t100401[] = {p_49445, Value(0.0), Value(y_49451), Value(7.9), Value(9.1), f7095(0.0), f7095(({ Value t100402 = get(v_49446, NM(1126), SITE(65607)); (num(t100402) / num(get(v_49446, NM(303), SITE(65608)))); })), TX(1602)}; call(G.wedge_181, undefined, t100401, uint32_t(8)); });
(void)({ const Value t100403[] = {p_49445, Value(0.0), Value(y_49451), Value(7.9), Value(9.1), f7095(({ Value t100404 = get(v_49446, NM(1126), SITE(65609)); (num(t100404) / num(get(v_49446, NM(303), SITE(65610)))); })), f7095(1.0), TX(6398)}; call(G.wedge_181, undefined, t100403, uint32_t(8)); });
if ((q2_49453 > 0.004)) {
(void)({ const Value t100405[] = {p_49445, Value(0.0), Value(y_49451), Value(7.9), Value(9.1), f7095(0.0), f7095(q2_49453), (({ Value t100406 = get(v_49446, NM(0), SITE(65611)); less(t100406, get(v_49446, NM(1126), SITE(65612)), 1); }) ? TX(5891) : TX(5894))}; call(G.wedge_181, undefined, t100405, uint32_t(8)); });
}
{ double i_49455 = 0.0;
for (; ({ double t100408 = i_49455; (t100408 <= (num(get(v_49446, NM(303), SITE(65613))) / 1000.0)); }); (i_49455 = (i_49455 + 1.0))) {
{
Value g_49456 = f7095(({ double t100409 = (i_49455 * 1000.0); (t100409 / num(get(v_49446, NM(303), SITE(65614)))); })); double C6_49457 = std::cos(num(g_49456)); double s2_49458 = std::sin(num(g_49456));
(void)({ const Value t100410 = p_49445; ({ const Value t100411[] = {TX(1566), Value(0.28), Value((C6_49457 * 7.8)), Value((y_49451 + (s2_49458 * 7.8))), Value((C6_49457 * 9.2)), Value((y_49451 + (s2_49458 * 9.2)))}; invoke(t100410, NM(48), SITE(65615), t100411, uint32_t(6)); }); });
(void)({ const Value t100412 = p_49445; ({ const Value t100413[] = {Value(i_49455), Value((C6_49457 * 6.7)), Value((y_49451 + (s2_49458 * 6.7))), Value(1.05), (({ double t100414 = (i_49455 * 1000.0); less(Value(t100414), get(v_49446, NM(1126), SITE(65616)), 3); }) ? TX(5312) : TX(3801)), G.LEAN_167}; invoke(t100412, NM(2495), SITE(65617), t100413, uint32_t(6)); }); });
}
} }
(void)({ const Value t100415 = p_49445; ({ const Value t100416[] = {get(v_49446, NM(35), SITE(65618)), Value(0.0), Value((y_49451 - 0.2)), Value(5.4), TX(5849), made(SHAPE(1180), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t100415, NM(2495), SITE(65619), t100416, uint32_t(6)); }); });
(void)({ const Value t100417 = p_49445; ({ const Value t100418[] = {get(v_49446, NM(927), SITE(65620)), Value(19.0), Value((-2.6)), Value(4.0), TX(5882), G.LEAN_167}; invoke(t100417, NM(2495), SITE(65621), t100418, uint32_t(6)); }); });
(void)({ const Value t100419 = p_49445; ({ const Value t100420[] = {get(G.U_21, NM(140), SITE(65622)), Value(19.0), Value(1.6), Value(1.15), TX(6395)}; invoke(t100419, NM(2610), SITE(65623), t100420, uint32_t(5)); }); });
(void)({ const Value t100421[] = {p_49445, v_49446, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6396), TX(6394), Value(3.1)}; call(G.TEMPS_180, undefined, t100421, uint32_t(8)); });
(void)({ const Value t100422 = D10_49449; ({ const Value t100423[] = {p_49445, TX(6397), Value(19.0), Value(5.4), Value(1.25), TX(6395)}; invoke(t100422, NM(1064), SITE(65624), t100423, uint32_t(6)); }); });
return undefined;
}
// function 7435
Value w7128(const Call& c) { (void)c;     Value c2_49585 = c[0]; 
return listed({get(c2_49585, NM(158), SITE(65824)), Value(({ Value t100664 = get(c2_49585, NM(7), SITE(65825)); (num(t100664) - num(get(c2_49585, NM(152), SITE(65826)))); })), ({ Value t100665 = get(c2_49585, NM(7), SITE(65827)); add(t100665, get(c2_49585, NM(152), SITE(65828))); })});
}
// show 7977
Value w7192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49948 = c[0]; Value what_49949 = c[1]; Value x_49950 = c[2]; Value y_49951 = c[3]; Value h4_49952 = c[4]; Value col_49953 = c[5]; 
if (({ double t101552 = (num(h4_49952) * num(get(p_49948, NM(2608), SITE(66722)))); (t101552 < (G.LEAST2_161 * 0.98)); })) {
return undefined;
}
Value s2_49954 = (equal(what_49949, TX(6397)) ? ({ const Value t101553 = self; invoke(t101553, NM(2062), SITE(66723), nullptr, uint32_t(0)); }) : ({ const Value t101554 = self; invoke(t101554, NM(2628), SITE(66724), nullptr, uint32_t(0)); })); double w_49955 = (num(h4_49952) * 0.74); Value o_49956 = made(SHAPE(1225), {Value(0.06)});
if (equal(what_49949, TX(6397))) {
{
(void)({ const Value t101555 = p_49948; ({ const Value t101556[] = {({ const Value t101557 = s2_49954; ({ const Value t101558[] = {Value(0.0), Value((-2.0))}; invoke(t101557, NM(226), SITE(66725), t101558, uint32_t(2)); }); }), Value((num(x_49950) - (w_49955 * 0.3))), y_49951, h4_49952, col_49953, Value(0.0), ({ Obj* t101559 = object(2); copyInto(t101559, o_49956); t101559->put(NM(287), Value(1.0)); Value{t101559}; })}; invoke(t101555, NM(2573), SITE(66726), t101556, uint32_t(7)); }); });
(void)({ const Value t101560 = p_49948; ({ const Value t101561[] = {({ const Value t101562 = s2_49954; ({ const Value t101563[] = {Value((-2.0))}; invoke(t101562, NM(226), SITE(66727), t101563, uint32_t(1)); }); }), add(x_49950, Value((w_49955 * 0.3))), y_49951, h4_49952, col_49953, Value(0.0), ({ Obj* t101564 = object(2); copyInto(t101564, o_49956); t101564->put(NM(287), Value((-1.0))); Value{t101564}; })}; invoke(t101560, NM(2573), SITE(66728), t101561, uint32_t(7)); }); });
for (Walk t101565(listed({Value((-1.0)), Value(1.0)})); t101565.next();) { Value m3_49960 = t101565.now();
(void)({ const Value t101566 = p_49948; ({ const Value t101567[] = {x_49950, add(y_49951, Value(((num(m3_49960) * num(h4_49952)) * 0.2))), Value((num(h4_49952) * 0.08)), col_49953}; invoke(t101566, NM(246), SITE(66729), t101567, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t101570 = listOf(({ const Value t101568 = s2_49954; ({ const Value t101569[] = {TX(2846)}; invoke(t101568, NM(20), SITE(66730), t101569, uint32_t(1)); }); })); Value a2_49957 = element(t101570, 0.0); Value b_49958 = element(t101570, 1.0); double all6_49959 = (num(({ Value t101571 = lengthOf(a2_49957, SITE(66731)); add(t101571, Value((truthy(b_49958) ? 1.0 : 0.0))); })) * w_49955);
(void)({ const Value t101572 = p_49948; ({ const Value t101573[] = {a2_49957, Value(({ Value t101574 = add(x_49950, Value((all6_49959 / 2.0))); (num(t101574) - (truthy(b_49958) ? (w_49955 * 1.15) : 0.0)); })), y_49951, h4_49952, col_49953, Value(0.0), ({ Obj* t101575 = object(2); copyInto(t101575, o_49956); t101575->put(NM(287), Value(1.0)); Value{t101575}; })}; invoke(t101572, NM(2573), SITE(66732), t101573, uint32_t(7)); }); });
if (truthy(b_49958)) {
{
(void)({ const Value t101576 = p_49948; ({ const Value t101577[] = {b_49958, Value((num(add(x_49950, Value((all6_49959 / 2.0)))) - (w_49955 * 0.8))), y_49951, h4_49952, col_49953, Value(0.0), ({ Obj* t101578 = object(2); copyInto(t101578, o_49956); t101578->put(NM(287), Value((-1.0))); Value{t101578}; })}; invoke(t101576, NM(2573), SITE(66733), t101577, uint32_t(7)); }); });
(void)({ const Value t101579 = p_49948; ({ const Value t101580[] = {Value((num(add(x_49950, Value((all6_49959 / 2.0)))) - (w_49955 * 0.96))), add(y_49951, Value((num(h4_49952) * 0.45))), Value((num(h4_49952) * 0.09)), col_49953}; invoke(t101579, NM(246), SITE(66734), t101580, uint32_t(4)); }); });
}
}
return undefined;
}
// reel 7994
Value w7193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49961 = c[0]; Value c2_49962 = c[1]; 
Value q2_49963 = get(c2_49962, NM(2619), SITE(66735)); Value s2_49964 = ({ const Value t101582 = Value(toStr(Value(Jmod(std::floor((({ Value t101581 = get(self, NM(105), SITE(66736)); (num(t101581) * num(get(G.U_21, NM(158), SITE(66737)))); }) * 10.0)), 10000.0)))); ({ const Value t101583[] = {Value(4.0), TX(10)}; invoke(t101582, NM(1015), SITE(66738), t101583, uint32_t(2)); }); }); double w_49965 = (num(get(q2_49963, NM(197), SITE(66739))) * 0.92); double X_49966 = (num(get(c2_49962, NM(7), SITE(66740))) - (w_49965 * 2.0));
(void)({ const Value t101584 = p_49961; ({ const Value t101585[] = {Value((X_49966 - (w_49965 * 0.12))), Value(({ Value t101586 = get(q2_49963, NM(8), SITE(66741)); (num(t101586) - (num(get(q2_49963, NM(197), SITE(66742))) * 0.72)); })), Value((w_49965 * 4.24)), Value((num(get(q2_49963, NM(197), SITE(66743))) * 1.44)), element(get(q2_49963, NM(188), SITE(66744)), 0.0)}; invoke(t101584, NM(229), SITE(66745), t101585, uint32_t(5)); }); });
(void)({ const Value t101587 = p_49961; ({ const Value t101588[] = {Value((X_49966 + (w_49965 * 3.0))), Value(({ Value t101589 = get(q2_49963, NM(8), SITE(66746)); (num(t101589) - (num(get(q2_49963, NM(197), SITE(66747))) * 0.72)); })), Value((w_49965 * 1.1)), Value((num(get(q2_49963, NM(197), SITE(66748))) * 1.44)), element(get(q2_49963, NM(188), SITE(66749)), 2.0)}; invoke(t101587, NM(229), SITE(66750), t101588, uint32_t(5)); }); });
{ double i_49967 = 0.0;
for (; (i_49967 < 4.0); (i_49967 = (i_49967 + 1.0))) {
(void)({ const Value t101591 = p_49961; ({ const Value t101592[] = {element(s2_49964, i_49967), Value((X_49966 + (w_49965 * (i_49967 + 0.5)))), get(q2_49963, NM(8), SITE(66751)), get(q2_49963, NM(197), SITE(66752)), element(get(q2_49963, NM(188), SITE(66753)), 1.0), G.DIN2_163}; invoke(t101591, NM(2495), SITE(66754), t101592, uint32_t(6)); }); });
} }
return undefined;
}
// farOf 8515
Value w7280(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50204 = c[0]; 
return ({ Value t102288 = ({ Value t102287 = ({ Value t102286 = ({ const Value t102284[] = {q2_50204}; call(G.base_239, undefined, t102284, uint32_t(1)); }); add(t102286, Value(({ double t102285 = G.LANE_232; (t102285 * (num(get(q2_50204, NM(250), SITE(67345))) - 1.0)); }))); }); add(t102287, Value(G.HALF_234)); }); add(t102288, get(q2_50204, NM(352), SITE(67346))); });
}
// see 11014
Value w7425(const Call& c) { Globals& G = *now_; (void)c;     Value x_50951 = c[0]; Value y_50952 = c[1]; 
if (less(x_50951, G.x0_437, 0)) {
(void)(G.x0_437 = x_50951);
}
if (less(x_50951, G.x1_439, 1)) {
(void)(G.x1_439 = x_50951);
}
if (less(y_50952, G.y0_438, 0)) {
(void)(G.y0_438 = y_50952);
}
if (less(y_50952, G.y1_440, 1)) {
(void)(G.y1_440 = y_50952);
}
return undefined;
}
// draw 12520
Value w7551(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51613 = c[0]; Value r_51614 = c[1]; Value s2_51615 = c[2]; 
Value q2_51616 = (less(({ const Value t105009[] = {Value(1.0)}; call(r_51614, undefined, t105009, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_509 : G.GREY_517); Value R4_51617 = (less(({ const Value t105010[] = {Value(2.0)}; call(r_51614, undefined, t105010, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_515 : G.TILE2_516);
(void)({ const Value t105011[] = {P15_51613, Value(43.0), Value(15.0), Value(18.0), q2_51616, R4_51617, add(s2_51615, Value(5.0))}; call(G.apse_522, undefined, t105011, uint32_t(7)); });
(void)({ const Value t105012 = P15_51613; ({ const Value t105013[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_51616}; invoke(t105012, NM(107), SITE(69351), t105013, uint32_t(5)); }); });
(void)({ const Value t105014 = P15_51613; ({ const Value t105015[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t105016 = P15_51613; ({ const Value t105017[] = {R4_51617}; invoke(t105016, NM(264), SITE(69352), t105017, uint32_t(1)); }); })}; invoke(t105014, NM(260), SITE(69353), t105015, uint32_t(2)); }); });
(void)({ const Value t105018[] = {P15_51613, ({ const Value t105019 = global(NM(169), SITE(69354)); ({ const Value t105020[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w7552, "", 2, {}, 2))}; invoke(t105019, NM(125), SITE(69355), t105020, uint32_t(2)); }); }), G.DARK2_525}; call(G.gothic_524, undefined, t105018, uint32_t(3)); });
(void)({ const Value t105021[] = {P15_51613, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_51615, Value(0.3)}; call(G.win_519, undefined, t105021, uint32_t(9)); });
{ double e_51620 = 0.0;
for (; (e_51620 < 8.0); (e_51620 = (e_51620 + 1.0))) {
{
(void)({ const Value t105023 = P15_51613; ({ const Value t105024[] = {Value((12.0 + (e_51620 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_51616}; invoke(t105023, NM(107), SITE(69356), t105024, uint32_t(5)); }); });
(void)({ const Value t105025[] = {P15_51613, Value((12.0 + (e_51620 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_51616, Value(0.1)}; call(G.tri_518, undefined, t105025, uint32_t(7)); });
}
} }
(void)({ const Value t105026 = P15_51613; ({ const Value t105027[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_51616}; invoke(t105026, NM(107), SITE(69357), t105027, uint32_t(5)); }); });
(void)({ const Value t105028[] = {P15_51613, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK2_525}; call(G.gothic_524, undefined, t105028, uint32_t(3)); });
(void)({ const Value t105029[] = {P15_51613, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_521, undefined, t105029, uint32_t(4)); });
for (Walk t105030(listed({Value(0.0), Value(10.0)})); t105030.next();) { Value a2_51621 = t105030.now();
{
(void)({ const Value t105031 = P15_51613; ({ const Value t105032[] = {a2_51621, Value((-2.0)), Value(1.4), Value(44.0), q2_51616}; invoke(t105031, NM(107), SITE(69358), t105032, uint32_t(5)); }); });
(void)({ const Value t105033[] = {P15_51613, a2_51621, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_515, Value(0.1)}; call(G.tri_518, undefined, t105033, uint32_t(7)); });
}
}
(void)({ const Value t105034 = P15_51613; ({ const Value t105035[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t105036 = P15_51613; ({ const Value t105037[] = {(less(({ const Value t105038[] = {Value(3.0)}; call(r_51614, undefined, t105038, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_514 : G.SLATE2_515)}; invoke(t105036, NM(264), SITE(69359), t105037, uint32_t(1)); }); })}; invoke(t105034, NM(260), SITE(69360), t105035, uint32_t(2)); }); });
(void)({ const Value t105039[] = {P15_51613, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross_520, undefined, t105039, uint32_t(4)); });
return undefined;
}
// heartOf 12703
Value w7564(const Call& c) { Globals& G = *now_; (void)c;     Value world_51677 = c[0]; Value lookAt3_51678 = c[1]; Value X_51679 = c[2]; 
double j_51680 = std::floor((num(X_51679) / G.J_536)); Value id_51681 = add(add(get(world_51677, NM(131), SITE(69451)), TX(119)), Value(j_51680));
Value m3_51682 = ({ const Value t105253 = G.hearts_535; ({ const Value t105254[] = {id_51681}; invoke(t105253, NM(191), SITE(69452), t105254, uint32_t(1)); }); });
if (!truthy(m3_51682)) {
{
(void)(m3_51682 = construct(global(NM(412), SITE(69453)), nullptr, uint32_t(0)));
Value used_51683 = Value(array());
{ Value x_51684 = Value(((j_51680 * G.J_536) + 1.0)); double n3_51685 = 0.0;
for (; (({ Value t105256 = x_51684; less(t105256, Value(((j_51680 + 1.0) * G.J_536)), 0); }) && (n3_51685 < 60.0)); (n3_51685 = (n3_51685 + 1.0))) {
{
Value c2_51686 = ({ const Value t105257 = world_51677; ({ const Value t105258[] = {x_51684}; invoke(t105257, NM(112), SITE(69454), t105258, uint32_t(1)); }); }); double mid5_51687 = (num(({ Value t105259 = get(c2_51686, NM(123), SITE(69455)); add(t105259, get(c2_51686, NM(75), SITE(69456))); })) / 2.0); Value look7_51688 = ({ const Value t105260[] = {Value(mid5_51687)}; call(lookAt3_51678, undefined, t105260, uint32_t(1)); });
if (truthy(({ const Value t105261 = look7_51688; !truthy(t105261) ? t105261 : element(G.HEARTS_534, look7_51688); }))) {
{
Value l_51689 = element(G.HEARTS_534, look7_51688); double at15_51690 = double(i32(({ Value t105263 = ({ const Value t105262[] = {get(world_51677, NM(131), SITE(69457)), Value(1830.0), Value(j_51680), Value(n3_51685)}; call(G.hash_228, undefined, t105262, uint32_t(4)); }); (num(t105263) * num(lengthOf(l_51689, SITE(69458)))); })) | i32(0.0)); Value turn5_51691 = ({ const Value t105264 = l_51689; ({ const Value t105265[] = {Value(function(w7565, "", 2, {l_51689, Value(at15_51690)}, 2))}; invoke(t105264, NM(16), SITE(69459), t105265, uint32_t(1)); }); }); Value k_51693 = ({ const Value t105266 = turn5_51691; ({ const Value t105267[] = {Value(function(w7567, "", 2, {used_51683}, 2))}; invoke(t105266, NM(459), SITE(69460), t105267, uint32_t(1)); }); });
(void)({ const Value t105268 = used_51683; ({ const Value t105269[] = {k_51693}; invoke(t105268, NM(2), SITE(69461), t105269, uint32_t(1)); }); });
(void)({ const Value t105270 = m3_51682; ({ const Value t105271[] = {get(c2_51686, NM(123), SITE(69462)), k_51693}; invoke(t105270, NM(194), SITE(69463), t105271, uint32_t(2)); }); });
}
}
(void)(x_51684 = add(get(c2_51686, NM(75), SITE(69464)), Value(1.0)));
}
} }
if (less(get(G.hearts_535, NM(192), SITE(69465)), Value(20.0), 1)) {
(void)({ const Value t105272 = G.hearts_535; invoke(t105272, NM(193), SITE(69466), nullptr, uint32_t(0)); });
}
(void)({ const Value t105273 = G.hearts_535; ({ const Value t105274[] = {id_51681, m3_51682}; invoke(t105273, NM(194), SITE(69467), t105274, uint32_t(2)); }); });
}
}
return ({ const Value t105279 = ({ const Value t105275 = m3_51682; ({ const Value t105276[] = {get(({ const Value t105277 = world_51677; ({ const Value t105278[] = {X_51679}; invoke(t105277, NM(112), SITE(69468), t105278, uint32_t(1)); }); }), NM(123), SITE(69469))}; invoke(t105275, NM(191), SITE(69470), t105276, uint32_t(1)); }); }); truthy(t105279) ? t105279 : TX(4860); });
}
// function 12990
Value w7590(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_51796 = c.fn->held_()[0];  Value K_51797 = c[0]; Value n3_51798 = c[1]; Value z_51799 = c[2]; Value i0_51800 = c[3]; Value N8_51801 = c[4]; Value x02_51802 = c[5]; Value dx_51803 = c[6]; Value SP_51804 = c[7]; Value Y_51805 = c[8]; 
(void)({ const Value t105526[] = {K_51797, n3_51798, z_51799, i0_51800, N8_51801, x02_51802, dx_51803, SP_51804, Y_51805}; call(first3_51796, undefined, t105526, uint32_t(9)); });
Value A3_51806 = ({ Value t105527 = get(K_51797, NM(389), SITE(69641)); element(t105527, get(K_51797, NM(390), SITE(69642))); }); Value B13_51807 = ({ Value t105528 = get(K_51797, NM(389), SITE(69643)); element(t105528, get(K_51797, NM(392), SITE(69644))); });
if (!truthy(({ const Value t105531 = ({ const Value t105530 = ({ const Value t105529 = get(A3_51806, NM(2713), SITE(69645)); truthy(t105529) ? t105529 : get(B13_51807, NM(2713), SITE(69646)); }); truthy(t105530) ? t105530 : get(A3_51806, NM(2714), SITE(69647)); }); truthy(t105531) ? t105531 : get(B13_51807, NM(2714), SITE(69648)); }))) {
return undefined;
}
Value q2_51808 = Value(function(w7591, "q2", 1, {}, 2));
if (truthy(({ const Value t105532 = get(A3_51806, NM(2714), SITE(69649)); truthy(t105532) ? t105532 : get(B13_51807, NM(2714), SITE(69650)); }))) {
{
if ((equal(z_51799, Value(480.0)) || equal(z_51799, Value(260.0)))) {
(void)f162(K_51797, made(SHAPE(1283), {Value((equal(z_51799, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w7592, "sure", 1, {K_51797, z_51799}, 2)), add(Value(90.0), z_51799), Value(112.0), Value(true), Value(function(w7593, "has", 1, {}, 2)), G.blocks_551}));
}
if ((!truthy(get(A3_51806, NM(2713), SITE(69651))) && !truthy(get(B13_51807, NM(2713), SITE(69652))))) {
return undefined;
}
}
}
if ((equal(z_51799, Value(900.0)) || equal(z_51799, Value(480.0)))) {
(void)f162(K_51797, made(SHAPE(1283), {Value((equal(z_51799, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w7594, "sure", 1, {K_51797, z_51799}, 2)), add(Value(90.0), z_51799), Value(112.0), Value(true), q2_51808, G.blocks_551}));
}
if (equal(z_51799, Value(150.0))) {
(void)f162(K_51797, made(SHAPE(452), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_51808, G.oldfront_550}));
}
if (equal(z_51799, Value(53.0))) {
(void)f162(K_51797, made(SHAPE(1284), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_51808, G.promenade_552}));
}
return undefined;
}
// sure 12999
Value w7594(const Call& c) { Globals& G = *now_; (void)c;   const Value K_51797 = c.fn->held_()[0]; const Value z_51799 = c.fn->held_()[1];  Value g_51812 = c[0]; 
return ({ const Value t105534[] = {K_51797, Value((equal(z_51799, Value(900.0)) ? 620.0 : 330.0)), g_51812, Value(104.0)}; call(G.kindAt_533, undefined, t105534, uint32_t(4)); });
}
// dom 13056
Value w7606(const Call& c) { (void)c;     Value K_51855 = c[0]; Value i_51856 = c[1]; Value T5_51857 = c[2]; 
(void)({ Value t105657 = ({ Obj* t105655 = object(2); copyInto(t105655, T5_51857); t105655->put(NM(108), Value(({ Value t105656 = get(T5_51857, NM(108), SITE(69734)); (num(t105656) - (60.0 * num(get(T5_51857, NM(250), SITE(69735))))); }))); Value{t105655}; }); f222(K_51855, t105657, get(i_51856, NM(131), SITE(69736))); });
Value P15_51858 = f128(K_51855, T5_51857, undefined);
(void)({ const Value t105658 = P15_51858; ({ const Value t105659[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t105658, NM(107), SITE(69737), t105659, uint32_t(5)); }); });
{ double e_51859 = 0.0;
for (; (e_51859 < 14.0); (e_51859 = (e_51859 + 1.0))) {
{
double u_51860 = ({ double t105661 = (num(get(K_51855, NM(148), SITE(69738))) * 0.06); (t105661 + (e_51859 * 1.9)); }); bool w_51861 = (Jmod(e_51859, 3.0) == 0.0);
(void)({ const Value t105662 = K_51855; ({ const Value t105663[] = {Value((({ double t105664 = (num(get(i_51856, NM(77), SITE(69739))) - 40.0); (t105664 + (e_51859 * 6.4)); }) + (w_51861 ? (3.0 * std::sin(u_51860)) : 0.0))), Value((num(get(i_51856, NM(133), SITE(69740))) - 3.0)), ({ Obj* t105665 = object(4); copyInto(t105665, ({ const Value t105666 = K_51855; ({ const Value t105667[] = {Value(double(i32(num(({ Value t105668 = get(i_51856, NM(131), SITE(69741)); add(t105668, Value(e_51859)); }))) & i32(4095.0)))}; invoke(t105666, NM(368), SITE(69742), t105667, uint32_t(1)); }); })); t105665->put(NM(139), Value(((std::cos(u_51860) > 0.0) ? 1.0 : (-1.0)))); t105665->put(NM(136), (w_51861 ? Value(((3.0 * std::sin(u_51860)) / 0.23)) : ({ 0.0; undefined; }))); t105665->put(NM(57), ((Jmod(e_51859, 4.0) == 1.0) ? TX(665) : ({ 0.0; undefined; }))); Value{t105665}; })}; invoke(t105662, NM(151), SITE(69743), t105663, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 13584
Value w7679(const Call& c) { (void)c;   const Value c2_52138 = c.fn->held_()[0]; const Value Q5_52164 = c.fn->held_()[1];  const Value t106465 = listOf(c[0]); Value x_52166 = element(t106465, 0.0); Value y2_52167 = element(t106465, 1.0); Value n3_52168 = c[1]; 
return ({ const Value t106466 = c2_52138; const Value t106467 = element(t106466, (truthy(n3_52168) ? TX(106) : TX(107))); ({ const Value t106468[] = {({ const Value t106469 = Q5_52164; ({ const Value t106470[] = {x_52166}; invoke(t106469, NM(108), SITE(70265), t106470, uint32_t(1)); }); }), ({ const Value t106471 = Q5_52164; ({ const Value t106472[] = {y2_52167}; invoke(t106471, NM(256), SITE(70266), t106472, uint32_t(1)); }); })}; call(t106467, t106466, t106468, uint32_t(2)); }); });
}
// farm 14288
Value w7747(const Call& c) { Globals& G = *now_; (void)c;     Value K_52514 = c[0]; Value i_52515 = c[1]; Value T5_52516 = c[2]; 
const Value t107402 = T5_52516; needObject(t107402); Value m3_52517 = get(t107402, NM(250), SITE(70832)); Value r_52518 = get(t107402, NM(152), SITE(70833));
(void)({ Value t107404 = get(T5_52516, NM(108), SITE(70834)); Value t107405 = add(get(T5_52516, NM(8), SITE(70835)), Value(1.0)); f239(K_52514, t107404, t107405, m3_52517, made(SHAPE(1297), {Value((14.0 + (4.0 * num(({ const Value t107403[] = {Value(1.0)}; call(r_52518, undefined, t107403, uint32_t(1)); }))))), Value(2.0), get(i_52515, NM(131), SITE(70836)), Value(true), get(T5_52516, NM(255), SITE(70837)), get(T5_52516, NM(48), SITE(70838))})); });
(void)({ const Value t107406[] = {K_52514, ({ Value t107407 = get(T5_52516, NM(108), SITE(70839)); add(t107407, Value((24.0 * num(m3_52517)))); }), add(get(T5_52516, NM(8), SITE(70840)), Value(1.0)), Value((num(m3_52517) * 1.5)), add(get(i_52515, NM(131), SITE(70841)), Value(1.0)), get(T5_52516, NM(255), SITE(70842))}; call(G.hut_649, undefined, t107406, uint32_t(6)); });
if (less(({ const Value t107408[] = {Value(2.0)}; call(r_52518, undefined, t107408, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t107409 = K_52514; needObject(t107409); Value c2_52519 = get(t107409, NM(154), SITE(70843));
(void)({ const Value t107412 = ({ const Value t107410 = T5_52516; ({ const Value t107411[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t107410, NM(255), SITE(70844), t107411, uint32_t(1)); }); }); set(c2_52519, NM(25), t107412, SITE(70845)); t107412; });
(void)({ const Value t107413 = get(T5_52516, NM(48), SITE(70846)); set(c2_52519, NM(173), t107413, SITE(70847)); t107413; });
(void)({ const Value t107414 = c2_52519; invoke(t107414, NM(174), SITE(70848), nullptr, uint32_t(0)); });
(void)({ const Value t107415 = c2_52519; ({ const Value t107416[] = {Value(({ Value t107417 = get(T5_52516, NM(108), SITE(70849)); (num(t107417) - (6.0 * num(m3_52517))); })), Value(({ Value t107418 = get(T5_52516, NM(8), SITE(70850)); (num(t107418) - (9.0 * num(m3_52517))); })), Value((3.6 * num(m3_52517))), Value((9.4 * num(m3_52517)))}; invoke(t107415, NM(229), SITE(70851), t107416, uint32_t(4)); }); });
(void)({ const Value t107419 = c2_52519; ({ const Value t107420[] = {Value(({ Value t107421 = get(T5_52516, NM(108), SITE(70852)); (num(t107421) - (4.2 * num(m3_52517))); })), Value(({ Value t107422 = get(T5_52516, NM(8), SITE(70853)); (num(t107422) - (9.0 * num(m3_52517))); })), Value((1.8 * num(m3_52517))), Value(M_PI), Value(0.0)}; invoke(t107419, NM(190), SITE(70854), t107420, uint32_t(5)); }); });
(void)({ const Value t107423 = c2_52519; invoke(t107423, NM(176), SITE(70855), nullptr, uint32_t(0)); });
(void)({ const Value t107424 = c2_52519; invoke(t107424, NM(178), SITE(70856), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// football 15146
Value w7818(const Call& c) { Globals& G = *now_; (void)c;     Value K_52958 = c[0]; Value q2_52959 = c[1]; Value T5_52960 = c[2]; 
const Value t108670 = K_52958; needObject(t108670); Value c2_52961 = get(t108670, NM(154), SITE(71759));
{ double j_52965 = 0.0;
for (; (j_52965 < 7.0); (j_52965 = (j_52965 + 1.0))) {
{
Value a2_52966 = ({ const Value t108672[] = {K_52958, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t108673 = T5_52960; ({ const Value t108674[] = {Value(j_52965)}; invoke(t108673, NM(152), SITE(71760), t108674, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t108675 = T5_52960; ({ const Value t108676[] = {Value((j_52965 + 9.0))}; invoke(t108675, NM(152), SITE(71761), t108676, uint32_t(1)); }); })) * 2.0))}; call(G.loop_647, undefined, t108672, uint32_t(5)); });
(void)({ const Value t108677 = K_52958; ({ const Value t108678[] = {({ Value t108680 = ({ Value t108679 = get(q2_52959, NM(77), SITE(71762)); add(t108679, Value(((j_52965 - 3.0) * 5.0))); }); add(t108680, get(a2_52966, NM(7), SITE(71763))); }), get(q2_52959, NM(133), SITE(71764)), ({ const Value t108681[] = {K_52958, ({ Value t108682 = get(q2_52959, NM(135), SITE(71765)); add(t108682, Value(j_52965)); }), made(SHAPE(1303), {Value((num(get(a2_52966, NM(105), SITE(71766))) * 6.0)), get(a2_52966, NM(139), SITE(71767)), (truthy(double(i32(j_52965) & i32(1.0))) ? TX(6607) : TX(6608)), Value(0.72)})}; call(G.kid_655, undefined, t108681, uint32_t(3)); })}; invoke(t108677, NM(151), SITE(71768), t108678, uint32_t(3)); }); });
}
} }
double u_52962 = Jmod((num(get(K_52958, NM(148), SITE(71769))) * 0.35), 1.0); const Value t108686 = listOf(({ const Value t108683 = T5_52960; ({ const Value t108684[] = {({ Value t108685 = get(q2_52959, NM(77), SITE(71770)); add(t108685, Value((std::sin((num(get(K_52958, NM(148), SITE(71771))) * 0.5)) * 13.0))); })}; invoke(t108683, NM(53), SITE(71772), t108684, uint32_t(1)); }); })); Value x_52963 = element(t108686, 0.0); Value y_52964 = element(t108686, 1.0);
(void)({ const Value t108689 = ({ const Value t108687 = T5_52960; ({ const Value t108688[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t108687, NM(176), SITE(71773), t108688, uint32_t(1)); }); }); set(c2_52961, NM(25), t108689, SITE(71774)); t108689; });
(void)({ const Value t108690 = c2_52961; invoke(t108690, NM(174), SITE(71775), nullptr, uint32_t(0)); });
(void)({ const Value t108691 = c2_52961; ({ const Value t108692[] = {x_52963, Value((num(y_52964) - ((0.12 + ((2.2 * u_52962) * (1.0 - u_52962))) * num(get(T5_52960, NM(250), SITE(71776)))))), Value(Jmax(1.0, (0.13 * num(get(T5_52960, NM(250), SITE(71777)))))), Value(0.0), Value(G.TAU11_637)}; invoke(t108691, NM(190), SITE(71778), t108692, uint32_t(5)); }); });
(void)({ const Value t108693 = c2_52961; invoke(t108693, NM(176), SITE(71779), nullptr, uint32_t(0)); });
for (Walk t108694(listed({Value((-20.0)), Value(20.0)})); t108694.next();) { Value e_52967 = t108694.now();
{
const Value t108697 = listOf(({ const Value t108695 = T5_52960; ({ const Value t108696[] = {add(get(q2_52959, NM(77), SITE(71780)), e_52967)}; invoke(t108695, NM(53), SITE(71781), t108696, uint32_t(1)); }); })); Value gx_52968 = element(t108697, 0.0); Value gy_52969 = element(t108697, 1.0);
(void)({ const Value t108700 = ({ const Value t108698 = T5_52960; ({ const Value t108699[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t108698, NM(176), SITE(71782), t108699, uint32_t(1)); }); }); set(c2_52961, NM(173), t108700, SITE(71783)); t108700; });
(void)({ const double t108701 = 1.0; set(c2_52961, NM(177), Value(t108701), SITE(71784)); t108701; });
(void)({ const Value t108702 = c2_52961; invoke(t108702, NM(174), SITE(71785), nullptr, uint32_t(0)); });
(void)({ const Value t108703 = c2_52961; ({ const Value t108704[] = {gx_52968, gy_52969}; invoke(t108703, NM(181), SITE(71786), t108704, uint32_t(2)); }); });
(void)({ const Value t108705 = c2_52961; ({ const Value t108706[] = {gx_52968, Value((num(gy_52969) - (2.0 * num(get(T5_52960, NM(250), SITE(71787))))))}; invoke(t108705, NM(180), SITE(71788), t108706, uint32_t(2)); }); });
(void)({ const Value t108707 = c2_52961; ({ const Value t108708[] = {add(gx_52968, Value(((Jsign(num(e_52967)) * 1.2) * num(get(T5_52960, NM(250), SITE(71789)))))), gy_52969}; invoke(t108707, NM(180), SITE(71790), t108708, uint32_t(2)); }); });
(void)({ const Value t108709 = c2_52961; invoke(t108709, NM(178), SITE(71791), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// snowpoles 15591
Value w7841(const Call& c) { (void)c;     Value K_53168 = c[0]; Value q2_53169 = c[1]; Value T5_53170 = c[2]; 
const Value t109490 = K_53168; needObject(t109490); Value c2_53171 = get(t109490, NM(154), SITE(72383)); const Value t109491 = T5_53170; needObject(t109491); Value m3_53172 = get(t109491, NM(250), SITE(72384));
{ double j_53173 = 0.0;
for (; (j_53173 < 12.0); (j_53173 = (j_53173 + 1.0))) {
{
const Value t109496 = listOf(({ const Value t109493 = T5_53170; ({ const Value t109494[] = {({ Value t109495 = get(q2_53169, NM(77), SITE(72385)); add(t109495, Value(((j_53173 - 6.0) * 12.0))); })}; invoke(t109493, NM(53), SITE(72386), t109494, uint32_t(1)); }); })); Value x_53174 = element(t109496, 0.0); Value y_53175 = element(t109496, 1.0);
(void)({ const double t109497 = Jmax(1.2, (0.09 * num(m3_53172))); set(c2_53171, NM(177), Value(t109497), SITE(72387)); t109497; });
{ double e_53176 = 0.0;
for (; (e_53176 < 5.0); (e_53176 = (e_53176 + 1.0))) {
{
(void)({ const Value t109501 = ({ const Value t109499 = T5_53170; ({ const Value t109500[] = {(truthy(double(i32(e_53176) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t109499, NM(176), SITE(72388), t109500, uint32_t(1)); }); }); set(c2_53171, NM(173), t109501, SITE(72389)); t109501; });
(void)({ const Value t109502 = c2_53171; invoke(t109502, NM(174), SITE(72390), nullptr, uint32_t(0)); });
(void)({ const Value t109503 = c2_53171; ({ const Value t109504[] = {x_53174, Value((num(y_53175) - ((e_53176 * 0.6) * num(m3_53172))))}; invoke(t109503, NM(181), SITE(72391), t109504, uint32_t(2)); }); });
(void)({ const Value t109505 = c2_53171; ({ const Value t109506[] = {x_53174, Value((num(y_53175) - (((e_53176 + 1.0) * 0.6) * num(m3_53172))))}; invoke(t109505, NM(180), SITE(72392), t109506, uint32_t(2)); }); });
(void)({ const Value t109507 = c2_53171; invoke(t109507, NM(178), SITE(72393), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// has2 17613
Value w7982(const Call& c) { (void)c;     Value K_54297 = c[0]; Value k_54298 = c[1]; 
return ({ const Value t112717 = element(({ Value t112715 = get(K_54297, NM(389), SITE(74364)); element(t112715, get(K_54297, NM(390), SITE(74365))); }), k_54298); truthy(t112717) ? t112717 : element(({ Value t112716 = get(K_54297, NM(389), SITE(74366)); element(t112716, get(K_54297, NM(392), SITE(74367))); }), k_54298); });
}
// fishvan 18733
Value w8066(const Call& c) { Globals& G = *now_; (void)c;     Value K_54603 = c[0]; Value q2_54604 = c[1]; Value T5_54605 = c[2]; 
Value P15_54606 = f128(K_54603, T5_54605, undefined);
(void)({ const Value t113279 = T5_54605; ({ const Value t113280[] = {get(T5_54605, NM(7), SITE(74740)), get(T5_54605, NM(8), SITE(74741)), Value(3.0)}; invoke(t113279, NM(330), SITE(74742), t113280, uint32_t(3)); }); });
(void)({ const Value t113281 = P15_54606; ({ const Value t113282[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t113281, NM(260), SITE(74743), t113282, uint32_t(2)); }); });
for (Walk t113283(listed({Value((-2.0)), Value(1.9)})); t113283.next();) { Value a2_54607 = t113283.now();
(void)({ const Value t113284 = P15_54606; ({ const Value t113285[] = {a2_54607, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t113284, NM(246), SITE(74744), t113285, uint32_t(4)); }); });
}
(void)({ const Value t113286 = P15_54606; ({ const Value t113287[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t113288 = K_54603; ({ const Value t113289[] = {({ const Value t113290 = K_54603; ({ const Value t113291[] = {({ const Value t113292 = get(K_54603, NM(186), SITE(74745)); ({ const Value t113293[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t113292, NM(282), SITE(74746), t113293, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t113294 = get(K_54603, NM(186), SITE(74747)); ({ const Value t113295[] = {({ const Value t113296 = T5_54605; ({ const Value t113297[] = {Value(2.0)}; invoke(t113296, NM(152), SITE(74748), t113297, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t113294, NM(126), SITE(74749), t113295, uint32_t(4)); }); }))))}; invoke(t113290, NM(249), SITE(74750), t113291, uint32_t(3)); }); })}; invoke(t113288, NM(248), SITE(74751), t113289, uint32_t(1)); }); })}; invoke(t113286, NM(107), SITE(74752), t113287, uint32_t(5)); }); });
(void)({ const Value t113298[] = {P15_54606, K_54603, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_54604, NM(135), SITE(74753))}; call(G.inside3_750, undefined, t113298, uint32_t(7)); });
(void)({ const Value t113299[] = {P15_54606, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_746, undefined, t113299, uint32_t(9)); });
(void)({ const Value t113300 = P15_54606; ({ const Value t113301[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t113300, NM(107), SITE(74754), t113301, uint32_t(5)); }); });
(void)({ const Value t113302 = P15_54606; ({ const Value t113303[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t113302, NM(107), SITE(74755), t113303, uint32_t(5)); }); });
(void)({ const Value t113304 = P15_54606; ({ const Value t113305[] = {TX(6663), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t113304, NM(37), SITE(74756), t113305, uint32_t(5)); }); });
if ((less(get(get(K_54603, NM(186), SITE(74757)), NM(367), SITE(74758)), Value((-8.0)), 1) && less(get(get(K_54603, NM(145), SITE(74759)), NM(128), SITE(74760)), Value(0.4), 0))) {
{ double e_54608 = 0.0;
for (; (e_54608 < 4.0); (e_54608 = (e_54608 + 1.0))) {
(void)({ const Value t113307[] = {K_54603, q2_54604, Value(((-2.0) + (e_54608 * 1.2))), made(SHAPE(213), {Value((truthy(double(i32(e_54608) & i32(1.0))) ? 1.0 : (-1.0))), ((e_54608 > 1.0) ? TX(664) : ({ 0.0; undefined; }))}), Value(e_54608)}; call(G.one2_744, undefined, t113307, uint32_t(5)); });
} }
}
return undefined;
}
// pinkpipes 19057
Value w8093(const Call& c) { Globals& G = *now_; (void)c;     Value K_54789 = c[0]; Value q2_54790 = c[1]; Value T5_54791 = c[2]; 
Value P15_54792 = f128(K_54789, T5_54791, undefined); Value l_54793 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t113789 = P15_54792; ({ const Value t113790[] = {listed({l_54793}), get(T5_54791, NM(254), SITE(75047)), Value(Jmax(3.4, (0.5 * num(get(T5_54791, NM(250), SITE(75048))))))}; invoke(t113789, NM(261), SITE(75049), t113790, uint32_t(3)); }); });
(void)({ const Value t113791 = P15_54792; ({ const Value t113792[] = {listed({l_54793}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T5_54791, NM(250), SITE(75050))))))}; invoke(t113791, NM(261), SITE(75051), t113792, uint32_t(3)); }); });
for (Walk t113793(({ const Value t113795 = l_54793; ({ const Value t113796[] = {Value(1.0), Value((-1.0))}; invoke(t113795, NM(226), SITE(75052), t113796, uint32_t(2)); }); })); t113793.next();) { const Value t113794 = listOf(t113793.now()); Value a2_54794 = element(t113794, 0.0); Value b_54795 = element(t113794, 1.0);
(void)({ const Value t113797 = P15_54792; ({ const Value t113798[] = {a2_54794, b_54795, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t113797, NM(246), SITE(75053), t113798, uint32_t(4)); }); });
}
(void)({ const Value t113799 = P15_54792; ({ const Value t113800[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t113799, NM(107), SITE(75054), t113800, uint32_t(5)); }); });
(void)({ const Value t113801 = P15_54792; ({ const Value t113802[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t113801, NM(107), SITE(75055), t113802, uint32_t(5)); }); });
{ double e_54796 = 0.0;
for (; (e_54796 < 4.0); (e_54796 = (e_54796 + 1.0))) {
{
(void)({ const Value t113804 = P15_54792; ({ const Value t113805[] = {Value(((-4.0) + (e_54796 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_54796) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t113804, NM(107), SITE(75056), t113805, uint32_t(6)); }); });
(void)({ const Value t113806 = P15_54792; ({ const Value t113807[] = {listed({listed({listed({Value(((-3.9) + (e_54796 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_54796 * 1.5))), Value(0.7)})})}), get(P15_54792, NM(254), SITE(75057)), Value(0.9)}; invoke(t113806, NM(261), SITE(75058), t113807, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t113808[] = {K_54789}; call(G.out_742, undefined, t113808, uint32_t(1)); }))) {
(void)({ const Value t113809 = K_54789; ({ const Value t113810[] = {Value((num(get(q2_54790, NM(77), SITE(75059))) - 0.6)), get(q2_54790, NM(133), SITE(75060)), made(SHAPE(1302), {TX(6679), TX(6679), Value(4.0), TX(6683), TX(666), Value(1.0)})}; invoke(t113809, NM(151), SITE(75061), t113810, uint32_t(3)); }); });
}
return undefined;
}
// terrace 19401
Value w8124(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54987 = c[0]; Value X_54988 = c[1]; 
return ({ const Value t114414[] = {({ const Value t114415[] = {sd_54987, Value(1470.0), Value((num(X_54988) / 520.0))}; call(G.noise_229, undefined, t114415, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_227, undefined, t114414, uint32_t(3)); });
}
// rgba 21634
Value w8204(const Call& c) { (void)c;     Value c2_55250 = c[0]; Value a2_55251 = c[1]; 
return glue({TX(89), element(c2_55250, 0.0), TX(1), element(c2_55250, 1.0), TX(1), element(c2_55250, 2.0), TX(1), ({ const Value t114814 = Value(Jmax(0.0, Jmin(1.0, num(a2_55251)))); ({ const Value t114815[] = {Value(3.0)}; invoke(t114814, NM(189), SITE(75609), t114815, uint32_t(1)); }); }), TX(21)});
}
// constructor 21871
Value w8214(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_55268 = c[0]; 
(void)({ const Value t114834 = traffic_55268; set(self, NM(550), t114834, SITE(75620)); t114834; });
(void)({ const Value t114835 = get(get(traffic_55268, NM(550), SITE(75621)), NM(2737), SITE(75622)); set(self, NM(1182), t114835, SITE(75623)); t114835; });
(void)({ const Value t114836 = TX(2); set(self, NM(1297), t114836, SITE(75624)); t114836; });
(void)({ const double t114837 = 0.0; set(self, NM(2166), Value(t114837), SITE(75625)); t114837; });
(void)({ const double t114838 = 0.0; set(self, NM(2075), Value(t114838), SITE(75626)); t114838; });
(void)({ const double t114839 = 0.0; set(self, NM(2252), Value(t114839), SITE(75627)); t114839; });
(void)({ const double t114840 = 0.0; set(self, NM(518), Value(t114840), SITE(75628)); t114840; });
(void)({ const Value t114841 = Value(array()); set(self, NM(2010), t114841, SITE(75629)); t114841; });
(void)({ const Value t114842 = Value(object()); set(self, NM(1875), t114842, SITE(75630)); t114842; });
(void)({ const Value t114845 = ({ const Value t114844 = ({ const Value t114843 = null; set(self, NM(2738), t114843, SITE(75631)); t114843; }); set(self, NM(2739), t114844, SITE(75632)); t114844; }); set(self, NM(2740), t114845, SITE(75633)); t114845; });
return self;
}
// function 25627
Value w8515(const Call& c) { (void)c;   const Value o_56949 = c.fn->held_()[0]; const Value s2_56951 = c.fn->held_()[1];  Value q3_56968 = c[0]; 
return ({ const Value t120007 = ({ const bool t120006 = ((!equal(q3_56968, o_56949) && less(get(q3_56968, NM(139), SITE(81295)), Value(0.0), 1)) && !truthy(get(q3_56968, NM(541), SITE(81296)))); !t120006 ? Value(t120006) : get(q3_56968, NM(537), SITE(81297)); }); !truthy(t120007) ? t120007 : Value((std::fabs((num(get(q3_56968, NM(77), SITE(81298))) - num(s2_56951))) < 60.0)); });
}
// argue 26135
Value w8541(const Call& c) { Globals& G = *now_; (void)c;     Value t_57082 = c[0]; 
return made(SHAPE(1413), {Value((0.1 + (0.05 * num(({ const Value t120203[] = {Value((num(t_57082) * 5.0))}; call(G.sin2_1006, undefined, t120203, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t120204[] = {Value((num(t_57082) * 8.0))}; call(G.sin2_1006, undefined, t120204, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t120205[] = {Value((num(t_57082) * 6.0))}; call(G.sin2_1006, undefined, t120205, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t120206[] = {Value((num(t_57082) * 4.0))}; call(G.sin2_1006, undefined, t120206, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t120207[] = {Value((num(t_57082) * 7.0))}; call(G.sin2_1006, undefined, t120207, uint32_t(1)); }))))});
}
// kneel 26180
Value w8559(const Call& c) { Globals& G = *now_; (void)c;     Value t_57110 = c[0]; 
return made(SHAPE(1423), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t120250[] = {Value((num(t_57110) * 6.0))}; call(G.sin2_1006, undefined, t120250, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t120251[] = {Value((num(t_57110) * 6.0))}; call(G.cos2_1007, undefined, t120251, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// brow 26213
Value w8576(const Call& c) { Globals& G = *now_; (void)c;     Value t_57132 = c[0]; 
Value u_57133 = ({ const Value t120278[] = {t_57132, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_1017, undefined, t120278, uint32_t(4)); });
return made(SHAPE(1428), {({ const Value t120279[] = {G.D3_1019, listed({Value(0.12), Value(0.24)}), u_57133}; call(G.mid2_1018, undefined, t120279, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// ohno 26248
Value w8593(const Call& c) { Globals& G = *now_; (void)c;     Value t_57155 = c[0]; 
return made(SHAPE(1427), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t120338[] = {Value((num(t_57155) * 2.5))}; call(G.sin2_1006, undefined, t120338, uint32_t(1)); }))))), Value((-0.1))});
}
// cuffing 26256
Value w8598(const Call& c) { Globals& G = *now_; (void)c;     Value t_57161 = c[0]; 
return made(SHAPE(644), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t120343[] = {Value((num(t_57161) * 6.0))}; call(G.sin2_1006, undefined, t120343, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// back 26346
Value w8657(const Call& c) { (void)c;     Value t_57225 = c[0]; 
return made(SHAPE(1456), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// P6 29158
Value w8686(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57371 = c[0]; 
return (G.DOM4_1087 ? ({ const Value t120673[] = {s2_57371}; construct(global(NM(386), SITE(81616)), t120673, uint32_t(1)); }) : s2_57371);
}
// edge 30628
Value w8773(const Call& c) { Globals& G = *now_; (void)c;     Value d_57731 = c[0]; Value side7_57732 = c[1]; 
return Value((30.0 - num(({ const Value t121363[] = {({ Value t121367 = ({ const Value t121364[] = {d_57731, get(G.STOP_774, NM(879), SITE(82066))}; call(G.lat_1167, undefined, t121364, uint32_t(2)); }); add(t121367, Value((2.2 * (({ Value t121366 = ({ const Value t121365[] = {d_57731}; call(G.abs4_1154, undefined, t121365, uint32_t(1)); }); less(t121366, Value((num(get(G.STOP_774, NM(125), SITE(82067))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t121368[] = {d_57731, add(get(G.STOP_774, NM(879), SITE(82068)), side7_57732)}; call(G.lat_1167, undefined, t121368, uint32_t(2)); })}; call(G.max5_1158, undefined, t121363, uint32_t(2)); }))));
}
// bodyOf2 30757
Value w8784(const Call& c) { Globals& G = *now_; (void)c;     Value o_57763 = c[0]; Value mid5_57764 = c[1]; 
return ({ const Value t121415[] = {get(o_57763, NM(77), SITE(82094)), ({ const Value t121416[] = {Value((num(get(o_57763, NM(77), SITE(82095))) - num(mid5_57764))), ({ const Value t121417 = get(o_57763, NM(879), SITE(82096)); !t121417.none() ? t121417 : get(o_57763, NM(878), SITE(82097)); })}; call(G.lat_1167, undefined, t121416, uint32_t(2)); }), get(o_57763, NM(58), SITE(82098)), ({ const Value t121418[] = {o_57763}; call(G.width_1173, undefined, t121418, uint32_t(1)); }), ({ Value t121422 = ({ const Value t121419 = get(o_57763, NM(632), SITE(82099)); truthy(t121419) ? t121419 : Value(0.0); }); add(t121422, ({ const Value t121420[] = {Value((num(get(o_57763, NM(77), SITE(82100))) - num(mid5_57764))), ({ const Value t121421 = get(o_57763, NM(879), SITE(82101)); !t121421.none() ? t121421 : get(o_57763, NM(878), SITE(82102)); })}; call(G.slope_1171, undefined, t121420, uint32_t(2)); })); })}; call(G.box3_1174, undefined, t121415, uint32_t(5)); });
}
// stream 31718
Value w8864(const Call& c) { Globals& G = *now_; (void)c;     Value K_58112 = c[0]; Value i_58113 = c[1]; Value B13_58114 = c[2]; Value T5_58115 = c[3]; 
Value P15_58116 = get(T5_58115, NM(663), SITE(82863)); const Value t122582 = K_58112; needObject(t122582); Value L3_58117 = get(t122582, NM(186), SITE(82864)); Value cream_58118 = listed({Value(241.0), Value(231.0), Value(210.0)}); Value sea_58119 = listed({Value(125.0), Value(181.0), Value(174.0)}); Value coral_58120 = listed({Value(217.0), Value(137.0), Value(114.0)});
(void)({ const Value t122583 = B13_58114; ({ const Value t122584[] = {Value(5.8), Value(0.0), Value(6.4), Value(3.2), ({ const Value t122585[] = {({ const Value t122586 = cream_58118; ({ const Value t122587[] = {Value(function(w8866, "", 1, {}, 2))}; invoke(t122586, NM(16), SITE(82865), t122587, uint32_t(1)); }); })}; call(P15_58116, undefined, t122585, uint32_t(1)); })}; invoke(t122583, NM(229), SITE(82866), t122584, uint32_t(5)); }); });
(void)({ const Value t122588 = B13_58114; ({ const Value t122589[] = {Value(6.6), Value(0.0), Value(4.8), Value(2.6), ({ const Value t122590[] = {sea_58119}; call(P15_58116, undefined, t122590, uint32_t(1)); })}; invoke(t122588, NM(229), SITE(82867), t122589, uint32_t(5)); }); });
(void)({ const Value t122591 = B13_58114; ({ const Value t122592[] = {({ const Value t122593[] = {Value(6.6), Value(11.4), listed({Value(0.65), Value(1.3), Value(1.95)})}; call(G.rows_1222, undefined, t122593, uint32_t(3)); }), Value(0.8), Value(0.5)}; invoke(t122591, NM(261), SITE(82868), t122592, uint32_t(3)); }); });
(void)({ const Value t122594 = B13_58114; ({ const Value t122595[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(4.1), ({ const Value t122596[] = {cream_58118}; call(P15_58116, undefined, t122596, uint32_t(1)); })}; invoke(t122594, NM(229), SITE(82869), t122595, uint32_t(5)); }); });
(void)({ const Value t122597 = B13_58114; ({ const Value t122598[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(0.42), ({ const Value t122599[] = {sea_58119}; call(P15_58116, undefined, t122599, uint32_t(1)); }), Value(false)}; invoke(t122597, NM(229), SITE(82870), t122598, uint32_t(6)); }); });
for (Walk t122600(listed({listed({Value((-7.8)), Value(0.32), Value(0.72)}), listed({Value((-7.48)), Value(0.36), Value(0.86)})})); t122600.next();) { const Value t122601 = listOf(t122600.now()); Value x_58125 = element(t122601, 0.0); Value w_58126 = element(t122601, 1.0); Value k_58127 = element(t122601, 2.0);
(void)({ const Value t122602 = B13_58114; ({ const Value t122603[] = {x_58125, Value(0.42), w_58126, Value(3.68), ({ const Value t122604[] = {({ const Value t122605 = cream_58118; ({ const Value t122606[] = {Value(function(w8867, "", 1, {k_58127}, 2))}; invoke(t122605, NM(16), SITE(82871), t122606, uint32_t(1)); }); })}; call(P15_58116, undefined, t122604, uint32_t(1)); }), Value(false)}; invoke(t122602, NM(229), SITE(82872), t122603, uint32_t(6)); }); });
}
(void)({ const Value t122607 = T5_58115; ({ const Value t122608[] = {B13_58114}; invoke(t122607, NM(435), SITE(82873), t122608, uint32_t(1)); }); });
(void)({ const Value t122609 = B13_58114; ({ const Value t122610[] = {Value((-8.3)), Value(2.86), Value(7.0), Value(0.16), ({ const Value t122611[] = {cream_58118}; call(P15_58116, undefined, t122611, uint32_t(1)); })}; invoke(t122609, NM(229), SITE(82874), t122610, uint32_t(5)); }); });
(void)({ const Value t122612 = B13_58114; ({ const Value t122613[] = {Value(1.2), Value(2.86), Value(5.0), Value(0.16), ({ const Value t122614[] = {cream_58118}; call(P15_58116, undefined, t122614, uint32_t(1)); })}; invoke(t122612, NM(229), SITE(82875), t122613, uint32_t(5)); }); });
{ double e_58129 = 0.0;
for (; (e_58129 < 3.0); (e_58129 = (e_58129 + 1.0))) {
(void)({ const Value t122616 = B13_58114; ({ const Value t122617[] = {Value((-7.8)), Value((3.26 + (e_58129 * 0.24))), Value(13.6), Value(0.1), ({ const Value t122618[] = {(truthy(double(i32(e_58129) & i32(1.0))) ? sea_58119 : coral_58120)}; call(P15_58116, undefined, t122618, uint32_t(1)); }), Value(false)}; invoke(t122616, NM(229), SITE(82876), t122617, uint32_t(6)); }); });
} }
(void)({ const Value t122619 = B13_58114; ({ const Value t122620[] = {listed({listed({Value(0.2), Value(2.7)}), listed({Value(0.2), Value(8.0)}), listed({Value(0.7), Value(7.7)}), listed({Value(1.1), Value(6.6)}), listed({Value(1.1), Value(2.7)})}), ({ const Value t122621[] = {cream_58118}; call(P15_58116, undefined, t122621, uint32_t(1)); })}; invoke(t122619, NM(293), SITE(82877), t122620, uint32_t(2)); }); });
(void)({ const Value t122622 = B13_58114; ({ const Value t122623[] = {listed({listed({Value((-1.2)), Value(2.7)}), listed({Value((-1.2)), Value(8.1)}), listed({Value((-0.6)), Value(9.2)}), listed({Value(0.2), Value(9.5)}), listed({Value(0.2), Value(2.7)})}), ({ const Value t122624[] = {coral_58120}; call(P15_58116, undefined, t122624, uint32_t(1)); })}; invoke(t122622, NM(293), SITE(82878), t122623, uint32_t(2)); }); });
(void)({ const Value t122627 = ({ const Value t122625 = TX(123); ({ const Value t122626[] = {TX(2)}; invoke(t122625, NM(20), SITE(82879), t122626, uint32_t(1)); }); }); ({ const Value t122628[] = {Value(function(w8868, "", 2, {K_58112, B13_58114, T5_58115}, 2))}; invoke(t122627, NM(21), SITE(82880), t122628, uint32_t(1)); }); });
(void)({ Value t122629 = listed({Value(255.0), Value(120.0), Value(150.0)}); f8865(t122629, listed({listed({listed({Value((-1.3)), Value(4.2)}), listed({Value((-1.3)), Value(8.15)}), listed({Value((-0.65)), Value(9.33)}), listed({Value(0.25), Value(9.62)})})}), L3_58117, B13_58114); });
(void)({ Value t122630 = listed({Value(120.0), Value(230.0), Value(220.0)}); f8865(t122630, listed({listed({listed({Value((-7.8)), Value(4.18)}), listed({Value((-1.2)), Value(4.18)})}), listed({listed({Value(1.0), Value(4.18)}), listed({Value(5.8), Value(4.18)})})}), L3_58117, B13_58114); });
if (!truthy(get(T5_58115, NM(414), SITE(82881)))) {
for (Walk t122631(listed({listed({Value((-10.6)), Value(7.6)}), listed({Value(14.0), Value(6.6)})})); t122631.next();) { const Value t122632 = listOf(t122631.now()); Value x_58132 = element(t122632, 0.0); Value h4_58133 = element(t122632, 1.0);
{
(void)({ const Value t122633[] = {B13_58114, T5_58115, x_58132, h4_58133, add(get(K_58112, NM(148), SITE(82882)), x_58132)}; call(G.palm_1229, undefined, t122633, uint32_t(5)); });
(void)({ const Value t122634 = B13_58114; ({ const Value t122635[] = {Value((num(x_58132) - 0.7)), Value(0.0), Value(1.5), Value(0.3), ({ const Value t122636[] = {cream_58118}; call(P15_58116, undefined, t122636, uint32_t(1)); })}; invoke(t122634, NM(229), SITE(82883), t122635, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 33171
static Sleeper g8974(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_58563 = c.fn->held_()[0]; const double i_58574 = num(c.fn->held_()[1]); const Value o_58562 = c.fn->held_()[2]; const Value h4_58567 = c.fn->held_()[3];  
Value b_58575 = ({ const Value t124229 = S37_58563; ({ const Value t124230[] = {TX(727), ({ const Value t124231 = S37_58563; ({ const Value t124232[] = {TX(12), TX(9)}; invoke(t124231, NM(946), SITE(84226), t124232, uint32_t(2)); }); })}; invoke(t124229, NM(947), SITE(84227), t124230, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t124233 = b_58575; ({ const Value t124234[] = {add(add(get(S37_58563, NM(7), SITE(84228)), Value(1.5)), Value((Jmod(i_58574, 4.0) * 0.75))), get(S37_58563, NM(133), SITE(84229))}; invoke(t124233, NM(945), SITE(84230), t124234, uint32_t(2)); }); })});
(void)({ const double t124235 = (-1.0); set(b_58575, NM(139), Value(t124235), SITE(84231)); t124235; });
Value how_58576 = ({ const Value t124236 = S37_58563; ({ const Value t124237[] = {TX(1030), TX(1029), TX(781), TX(64), TX(1032), TX(661), TX(1031)}; invoke(t124236, NM(946), SITE(84232), t124237, uint32_t(7)); }); });
if (truthy(({ const bool t124238 = equal(how_58576, TX(781)); !t124238 ? Value(t124238) : get(o_58562, NM(942), SITE(84233)); }))) {
(void)({ const Value t124239 = S37_58563; ({ const Value t124240[] = {TX(777), Value((-26.0)), b_58575}; invoke(t124239, NM(930), SITE(84234), t124240, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t124241 = b_58575; ({ const Value t124242[] = {how_58576, ({ const Value t124243 = S37_58563; ({ const Value t124244[] = {Value(6.0), Value(18.0)}; invoke(t124243, NM(140), SITE(84235), t124244, uint32_t(2)); }); }), made(SHAPE(118), {(equal(how_58576, TX(661)) ? TX(63) : ({ 0.0; undefined; }))})}; invoke(t124241, NM(949), SITE(84236), t124242, uint32_t(3)); }); })});
if (truthy(({ const Value t124245 = S37_58563; ({ const Value t124246[] = {Value(0.6)}; invoke(t124245, NM(236), SITE(84237), t124246, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t124247 = b_58575; ({ const Value t124248[] = {add(get(h4_58567, NM(7), SITE(84238)), Value(0.5)), get(S37_58563, NM(133), SITE(84239))}; invoke(t124247, NM(945), SITE(84240), t124248, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124249 = b_58575; ({ const Value t124250[] = {TX(833), Value(1.2), made(SHAPE(209), {Value((-1.0))})}; invoke(t124249, NM(949), SITE(84241), t124250, uint32_t(3)); }); })});
(void)({ const Value t124251 = S37_58563; ({ const Value t124252[] = {TX(1007), Value((-22.0)), h4_58567}; invoke(t124251, NM(930), SITE(84242), t124252, uint32_t(3)); }); });
({ const Value t124253 = h4_58567; const Value t124255 = get(t124253, NM(2896), SITE(84243)); const double t124256 = (num(t124255) + 1.0); set(t124253, NM(2896), Value(t124256), SITE(84244)); t124256; });
}
}
if (truthy(({ const Value t124257 = S37_58563; ({ const Value t124258[] = {Value(0.4)}; invoke(t124257, NM(236), SITE(84245), t124258, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t124259 = b_58575; ({ const Value t124260[] = {TX(861), Value(1.3)}; invoke(t124259, NM(949), SITE(84246), t124260, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t124261 = b_58575; invoke(t124261, NM(951), SITE(84247), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8974(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8974(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35744
Value w9000(const Call& c) { (void)c;   const Value S37_58634 = c.fn->held_()[0]; const Value o_58633 = c.fn->held_()[1]; const Value from3_58637 = c.fn->held_()[2];  Value __58643 = c[0]; Value i_58644 = c[1]; 
Value a2_58645 = ({ const Value t124578 = S37_58634; ({ const Value t124579[] = {({ const Value t124580 = S37_58634; ({ const Value t124581[] = {({ const Value t124582 = get(o_58633, NM(936), SITE(84466)); truthy(t124582) ? t124582 : listed({TX(715), TX(943), TX(1000), TX(765), TX(39), TX(714), TX(762)}); })}; invoke(t124580, NM(946), SITE(84467), t124581, uint32_t(1)); }); }), from3_58637}; invoke(t124578, NM(947), SITE(84468), t124579, uint32_t(2)); }); });
(void)({ const Value t124583 = a2_58645; const Value t124585 = get(t124583, NM(7), SITE(84469)); const double t124586 = (num(t124585) - ((num(get(a2_58645, NM(139), SITE(84470))) * num(i_58644)) * 0.9)); set(t124583, NM(7), Value(t124586), SITE(84471)); t124586; });
return a2_58645;
}
// function 38060
Value w9097(const Call& c) { (void)c;     Value q2_58916 = c[0]; 
return Value(({ const bool t126388 = true; set(q2_58916, NM(955), Value(t126388), SITE(85755)); t126388; }));
}
// function 39650
Value w9211(const Call& c) { (void)c;     Value a2_59292 = c[0]; 
return Value((((!truthy(get(a2_59292, NM(963), SITE(87012))) && !truthy(get(a2_59292, NM(979), SITE(87013)))) && !truthy(get(a2_59292, NM(447), SITE(87014)))) && !truthy(get(a2_59292, NM(955), SITE(87015)))));
}
// stories 39653
Value w9212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t127834 = lengthOf(({ const Value t127830 = get(self, NM(2913), SITE(87016)); ({ const Value t127831[] = {Value(function(w9213, "", 1, {}, 2))}; invoke(t127830, NM(52), SITE(87017), t127831, uint32_t(1)); }); }), SITE(87018)); add(t127834, lengthOf(({ const Value t127832 = get(get(self, NM(1425), SITE(87019)), NM(198), SITE(87020)); ({ const Value t127833[] = {Value(function(w9214, "", 1, {}, 2))}; invoke(t127832, NM(52), SITE(87021), t127833, uint32_t(1)); }); }), SITE(87022))); });
}
// quiet 39656
Value w9215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t127837 = ({ const Value t127836 = self; invoke(t127836, NM(2322), SITE(87027), nullptr, uint32_t(0)); }); less(t127837, get(self, NM(103), SITE(87028)), 0); }) && less(({ const Value t127838 = self; invoke(t127838, NM(1303), SITE(87029), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// start 39674
Value w9219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R4_59306 = get(self, NM(1295), SITE(87047));
(void)({ const Value t127866 = self; Value t127865 = get(t127866, NM(514), SITE(87048)); if (!truthy(t127865)) { t127865 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R4_59306, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R4_59306, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R4_59306, undefined, nullptr, uint32_t(0))))))}); set(t127866, NM(514), t127865, SITE(87049)); } t127865; });
(void)({ const double t127867 = (5.0 + (12.0 * num(call(R4_59306, undefined, nullptr, uint32_t(0))))); set(self, NM(318), Value(t127867), SITE(87050)); t127867; });
(void)({ const Value t127868 = null; set(self, NM(2105), t127868, SITE(87051)); t127868; });
Value P15_59307 = get(self, NM(956), SITE(87052));
(void)({ const Value t127871 = (equal(get(P15_59307, NM(56), SITE(87054)), TX(41)) ? ({ const Value t127869 = G.TABLES_1259; ({ const Value t127870[] = {Value(function(w9220, "", 1, {}, 2))}; invoke(t127869, NM(16), SITE(87053), t127870, uint32_t(1)); }); }) : Value(array())); set(self, NM(1571), t127871, SITE(87055)); t127871; });
if (truthy(get(P15_59307, NM(435), SITE(87056)))) {
{
(void)({ const Value t127874 = ({ const Value t127872[] = {self, get(P15_59307, NM(435), SITE(87057)), ({ const Value t127873 = get(P15_59307, NM(131), SITE(87058)); truthy(t127873) ? t127873 : Value(1.0); })}; construct(G.Room_1213, t127872, uint32_t(3)); }); set(self, NM(435), t127874, SITE(87059)); t127874; });
Value S37_59310 = ({ const Value t127876 = ({ const Value t127875[] = {self, made(SHAPE(1515), {TX(1191), Value((-1.0)), Value(true)}), made(SHAPE(224), {get(P15_59307, NM(886), SITE(87060)), Value(24.0)})}; construct(G.Scene_1360, t127875, uint32_t(3)); }); set(self, NM(2916), t127876, SITE(87061)); t127876; });
(void)({ const Value t127877 = S37_59310; ({ const Value t127878[] = {({ const Value t127879 = get(self, NM(435), SITE(87062)); ({ const Value t127880[] = {S37_59310}; invoke(t127879, NM(1215), SITE(87063), t127880, uint32_t(1)); }); })}; invoke(t127877, NM(332), SITE(87064), t127878, uint32_t(1)); }); });
}
}
Value E2_59308 = get(self, NM(500), SITE(87065));
if (({ Value t127881 = call(R4_59306, undefined, nullptr, uint32_t(0)); less(t127881, Value((0.5 + (0.45 * num(E2_59308)))), 0); })) {
(void)({ const Value t127882 = self; invoke(t127882, NM(1339), SITE(87066), nullptr, uint32_t(0)); });
}
if (({ Value t127883 = call(R4_59306, undefined, nullptr, uint32_t(0)); less(t127883, Value(((0.4 * num(E2_59308)) - 0.1)), 0); })) {
(void)({ const Value t127884 = self; invoke(t127884, NM(1339), SITE(87067), nullptr, uint32_t(0)); });
}
return undefined;
}
// dirt 40139
Value w9310(const Call& c) { Globals& G = *now_; (void)c;     Value K_59670 = c[0]; Value a2_59671 = c[1]; Value x_59672 = c[2]; Value y_59673 = c[3]; Value m3_59674 = c[4]; Value t_59675 = c[5]; Value line8_59676 = c[6]; 
Value P15_59677 = ({ const Value t128635[] = {K_59670, a2_59671, x_59672, y_59673, m3_59674, line8_59676}; call(G.pen2_1368, undefined, t128635, uint32_t(6)); }); Value k_59678 = ({ const Value t128636 = get(a2_59671, NM(192), SITE(87669)); truthy(t128636) ? t128636 : Value(1.0); });
(void)({ const Value t128637 = P15_59677; ({ const Value t128638[] = {Value(0.0), Value((0.02 * num(k_59678))), Value((0.09 * num(k_59678))), Value((0.035 * num(k_59678))), ({ const Value t128639[] = {TX(6883)}; call(t_59675, undefined, t128639, uint32_t(1)); })}; invoke(t128637, NM(263), SITE(87670), t128638, uint32_t(5)); }); });
(void)({ const Value t128640 = P15_59677; ({ const Value t128641[] = {Value(0.01), Value((0.06 * num(k_59678))), Value((0.06 * num(k_59678))), Value((0.03 * num(k_59678))), ({ const Value t128642[] = {TX(6884)}; call(t_59675, undefined, t128642, uint32_t(1)); })}; invoke(t128640, NM(263), SITE(87671), t128641, uint32_t(5)); }); });
(void)({ const Value t128643 = P15_59677; ({ const Value t128644[] = {Value(0.0), Value((0.095 * num(k_59678))), Value((0.03 * num(k_59678))), Value((0.025 * num(k_59678))), ({ const Value t128645[] = {TX(6885)}; call(t_59675, undefined, t128645, uint32_t(1)); })}; invoke(t128643, NM(263), SITE(87672), t128644, uint32_t(5)); }); });
return undefined;
}
// stool 40170
Value w9315(const Call& c) { Globals& G = *now_; (void)c;     Value K_59719 = c[0]; Value a2_59720 = c[1]; Value x_59721 = c[2]; Value y_59722 = c[3]; Value m3_59723 = c[4]; Value t_59724 = c[5]; Value line8_59725 = c[6]; 
Value P15_59726 = ({ const Value t128695[] = {K_59719, a2_59720, x_59721, y_59722, m3_59723, line8_59725}; call(G.pen2_1368, undefined, t128695, uint32_t(6)); });
(void)({ const Value t128696 = P15_59726; ({ const Value t128697[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t128698[] = {({ const Value t128699 = get(a2_59720, NM(165), SITE(87692)); truthy(t128699) ? t128699 : TX(878); })}; call(t_59724, undefined, t128698, uint32_t(1)); })}; invoke(t128696, NM(293), SITE(87693), t128697, uint32_t(2)); }); });
return undefined;
}
// skateboard 40302
Value w9342(const Call& c) { Globals& G = *now_; (void)c;     Value K_59932 = c[0]; Value a2_59933 = c[1]; Value x_59934 = c[2]; Value y_59935 = c[3]; Value m3_59936 = c[4]; Value t_59937 = c[5]; 
Value P15_59938 = ({ const Value t128944[] = {K_59932, a2_59933, x_59934, y_59935, m3_59936}; call(G.pen2_1368, undefined, t128944, uint32_t(5)); });
(void)({ const Value t128945 = P15_59938; ({ const Value t128946[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t128947[] = {TX(472)}; call(t_59937, undefined, t128947, uint32_t(1)); }), Value(0.035)}; invoke(t128945, NM(48), SITE(87805), t128946, uint32_t(3)); }); });
(void)({ const Value t128948 = P15_59938; ({ const Value t128949[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t128950[] = {TX(84)}; call(t_59937, undefined, t128950, uint32_t(1)); }), Value(false)}; invoke(t128948, NM(246), SITE(87806), t128949, uint32_t(5)); }); });
(void)({ const Value t128951 = P15_59938; ({ const Value t128952[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t128953[] = {TX(84)}; call(t_59937, undefined, t128953, uint32_t(1)); }), Value(false)}; invoke(t128951, NM(246), SITE(87807), t128952, uint32_t(5)); }); });
return undefined;
}
// trolley 40308
Value w9343(const Call& c) { Globals& G = *now_; (void)c;     Value K_59939 = c[0]; Value a2_59940 = c[1]; Value x_59941 = c[2]; Value y_59942 = c[3]; Value m3_59943 = c[4]; Value t_59944 = c[5]; Value line8_59945 = c[6]; 
Value P15_59946 = ({ const Value t128954[] = {K_59939, a2_59940, x_59941, y_59942, m3_59943, line8_59945}; call(G.pen2_1368, undefined, t128954, uint32_t(6)); });
(void)({ const Value t128955 = P15_59946; ({ const Value t128956[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t128957[] = {TX(436)}; call(t_59944, undefined, t128957, uint32_t(1)); }), Value(0.035)}; invoke(t128955, NM(48), SITE(87808), t128956, uint32_t(3)); }); });
(void)({ const Value t128958 = P15_59946; ({ const Value t128959[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_59940, NM(542), SITE(87809))) ? ({ const Value t128960[] = {TX(471)}; call(t_59944, undefined, t128960, uint32_t(1)); }) : null)}; invoke(t128958, NM(293), SITE(87810), t128959, uint32_t(2)); }); });
(void)({ const Value t128961[] = {P15_59946, t_59944, Value((-0.32)), Value(0.08)}; call(G.wheel3_1369, undefined, t128961, uint32_t(4)); });
(void)({ const Value t128962[] = {P15_59946, t_59944, Value(0.32), Value(0.08)}; call(G.wheel3_1369, undefined, t128962, uint32_t(4)); });
return undefined;
}
// horn 40429
Value w9356(const Call& c) { Globals& G = *now_; (void)c;     Value K_60053 = c[0]; Value a2_60054 = c[1]; Value x_60055 = c[2]; Value y_60056 = c[3]; Value m3_60057 = c[4]; Value t_60058 = c[5]; 
Value P15_60059 = ({ const Value t129155[] = {K_60053, a2_60054, x_60055, y_60056, m3_60057}; call(G.pen2_1368, undefined, t129155, uint32_t(5)); });
(void)({ const Value t129156 = P15_60059; ({ const Value t129157[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t129158[] = {TX(470)}; call(t_60058, undefined, t129158, uint32_t(1)); }), Value(0.09)}; invoke(t129156, NM(48), SITE(87933), t129157, uint32_t(3)); }); });
(void)({ const Value t129159 = P15_60059; ({ const Value t129160[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t129161[] = {TX(470)}; call(t_60058, undefined, t129161, uint32_t(1)); })}; invoke(t129159, NM(293), SITE(87934), t129160, uint32_t(2)); }); });
return undefined;
}
// wear4 43520
Value w9465(const Call& c) { Globals& G = *now_; (void)c;     Value i_60622 = c[0]; Value v_60623 = c[1]; 
(void)({ const Value t130584 = v_60623; put(G.mine2_1450, i_60622, t130584); t130584; });
return undefined;
}
// arc 46563
Value w9495(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_60722 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_60723 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_60718 = c.fn->held_()[2]; const Value B13_60720 = c.fn->held_()[3]; const Value P15_60721 = c.fn->held_()[4];  Value x_60749 = c[0]; Value y_60750 = c[1]; Value r_60751 = c[2]; Value a3_60752 = c[3]; Value b2_60753 = c[4]; Value cc_60754 = c[5]; 
double d_60755 = (num(b2_60753) - num(a3_60752));
if (truthy(({ const Value t130829 = cc_60754; !truthy(t130829) ? t130829 : Value((d_60755 > 0.0)); }))) {
(void)(d_60755 = ({ double t130830 = d_60755; (t130830 - G.TAU23_1470); }));
}
if ((!truthy(cc_60754) && (d_60755 < 0.0))) {
(void)(d_60755 = ({ double t130831 = d_60755; (t130831 + G.TAU23_1470); }));
}
{ double i_60756 = 0.0;
for (; (i_60756 <= 8.0); (i_60756 = (i_60756 + 1.0))) {
(void)({ Value t130837 = ({ Value t130834 = add(x_60749, ox_60722->v); add(t130834, Value((num(r_60751) * std::cos(num(add(a3_60752, Value((({ double t130833 = d_60755; (t130833 * i_60756); }) / 8.0)))))))); }); f9490(t130837, ({ Value t130836 = add(y_60750, oy_60723->v); add(t130836, Value((num(r_60751) * std::sin(num(add(a3_60752, Value((({ double t130835 = d_60755; (t130835 * i_60756); }) / 8.0)))))))); }), B13_60720, P15_60721); });
} }
(void)({ const Value t130838 = p_60718; ({ const Value t130839[] = {add(x_60749, ox_60722->v), add(y_60750, oy_60723->v), r_60751, a3_60752, b2_60753, cc_60754}; invoke(t130838, NM(190), SITE(89113), t130839, uint32_t(6)); }); });
return undefined;
}
// hook 49180
Value w9769(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61697 = c[0]; Value seed2_61698 = c[1]; Value ph_61699 = c[2]; 
Value r_61700 = ({ const Value t132518[] = {seed2_61698, Value(19.0)}; call(G.dice3_1568, undefined, t132518, uint32_t(2)); }); Value l_61701 = Value(array()); double n3_61702 = Jround(((num(W9_61697) * 1.6) + 1.5)); double d_61703 = ({ call(r_61700, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_61704 = 0.0;
for (; (i_61704 < n3_61702); (i_61704 = (i_61704 + 1.0))) {
{
Value L3_61705 = ({ const Value t132520[] = {Value(0.5), Value(1.05)}; call(r_61700, undefined, t132520, uint32_t(2)); }); double hx7_61706 = (num(W9_61697) * (0.1 + ((0.62 * num(({ double t132522 = i_61704; add(Value(t132522), ({ const Value t132521[] = {Value(0.1), Value(0.9)}; call(r_61700, undefined, t132521, uint32_t(2)); })); }))) / n3_61702)));
(void)({ const Value t132523 = l_61701; ({ const Value t132524[] = {listed({Value(((d_61703 > 0.0) ? hx7_61706 : (num(W9_61697) - hx7_61706))), ({ const Value t132525[] = {Value(0.52), Value(0.82)}; call(r_61700, undefined, t132525, uint32_t(2)); }), L3_61705, Value(({ Value t132527 = ({ const Value t132526[] = {Value(0.26), Value(0.44)}; call(r_61700, undefined, t132526, uint32_t(2)); }); (num(t132527) * (0.5 + (0.5 * num(L3_61705)))); })), ({ const Value t132528[] = {Value(0.045), Value(0.085)}; call(r_61700, undefined, t132528, uint32_t(2)); }), ({ const Value t132529[] = {Value(0.0), Value(9.0)}; call(r_61700, undefined, t132529, uint32_t(2)); }), ({ const Value t132530[] = {Value(0.7), Value(1.0)}; call(r_61700, undefined, t132530, uint32_t(2)); })})}; invoke(t132523, NM(2), SITE(89726), t132524, uint32_t(1)); }); });
}
} }
return Value(function(w9770, "", 2, {l_61701, ph_61699, Value(d_61703)}, 2));
}
// things 51629
Value w9918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62575 = c[0]; 
Value out10_62576 = Value(array()); double G17_62577 = 620.0;
if (truthy(get(get(K_62575, NM(145), SITE(91640)), NM(471), SITE(91641)))) {
return out10_62576;
}
for (Walk t134925(get(self, NM(198), SITE(91642))); t134925.next();) { Value e_62578 = t134925.now();
if (less(get(e_62578, NM(133), SITE(91643)), Value(45.0), 3)) {
(void)({ const Value t134926 = out10_62576; ({ const Value t134927[] = {made(SHAPE(386), {get(e_62578, NM(133), SITE(91644)), Value(function(w9919, "draw", 0, {K_62575, e_62578, self}, 2))})}; invoke(t134926, NM(2), SITE(91645), t134927, uint32_t(1)); }); });
}
}
{ double i_62579 = std::floor(((num(get(K_62575, NM(142), SITE(91646))) - 90.0) / G17_62577));
for (; ({ double t134929 = i_62579; (t134929 <= std::ceil((num(add(get(K_62575, NM(143), SITE(91647)), Value(90.0))) / G17_62577))); }); (i_62579 = (i_62579 + 1.0))) {
{
Value y_62580 = ({ const Value t134930 = self; ({ const Value t134931[] = {K_62575, Value(i_62579)}; invoke(t134930, NM(1441), SITE(91648), t134931, uint32_t(2)); }); });
if (!truthy(y_62580)) {
continue;
}
Value x_62581 = ({ const Value t134932 = K_62575; ({ const Value t134933[] = {get(y_62580, NM(108), SITE(91649)), get(y_62580, NM(133), SITE(91650))}; invoke(t134932, NM(311), SITE(91651), t134933, uint32_t(2)); }); }); double m3_62582 = ({ Value t134935 = get(K_62575, NM(196), SITE(91652)); (num(t134935) / num(({ Value t134934 = get(y_62580, NM(133), SITE(91653)); add(t134934, get(K_62575, NM(300), SITE(91654))); }))); });
if ((((less(x_62581, Value((num(get(get(K_62575, NM(107), SITE(91655)), NM(7), SITE(91656))) - (14.0 * m3_62582))), 0) || less(x_62581, add(get(K_62575, NM(315), SITE(91657)), Value((14.0 * m3_62582))), 1)) || less(({ const Value t134936 = get(K_62575, NM(78), SITE(91658)); ({ const Value t134937[] = {get(y_62580, NM(108), SITE(91659)), get(y_62580, NM(133), SITE(91660))}; invoke(t134936, NM(321), SITE(91661), t134937, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_62580, NM(133), SITE(91662)), Value(52.0), 1) && (std::fabs(({ Value t134942 = ({ const Value t134938 = get(K_62575, NM(78), SITE(91663)); ({ const Value t134939[] = {Value((num(get(y_62580, NM(108), SITE(91664))) - 8.0)), get(y_62580, NM(133), SITE(91665))}; invoke(t134938, NM(53), SITE(91666), t134939, uint32_t(2)); }); }); (num(t134942) - num(({ const Value t134940 = get(K_62575, NM(78), SITE(91667)); ({ const Value t134941[] = {add(get(y_62580, NM(108), SITE(91668)), Value(8.0)), get(y_62580, NM(133), SITE(91669))}; invoke(t134940, NM(53), SITE(91670), t134941, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t134943 = out10_62576; ({ const Value t134944[] = {made(SHAPE(386), {get(y_62580, NM(133), SITE(91671)), Value(function(w9920, "draw", 0, {K_62575, y_62580, x_62581, Value(m3_62582), self}, 2))})}; invoke(t134943, NM(2), SITE(91672), t134944, uint32_t(1)); }); });
}
} }
return out10_62576;
}
// band6 52485
Value f9992(Value a2_63046, Value b_63047, Value c2_63022, Value R4_63021) { 
(void)({ const Value t136274 = c2_63022; invoke(t136274, NM(174), SITE(92774), nullptr, uint32_t(0)); });
(void)({ const Value t136275 = R4_63021; ({ const Value t136276[] = {a2_63046}; invoke(t136275, NM(202), SITE(92775), t136276, uint32_t(1)); }); });
(void)({ const Value t136277 = R4_63021; ({ const Value t136278[] = {b_63047}; invoke(t136277, NM(562), SITE(92776), t136278, uint32_t(1)); }); });
(void)({ const Value t136279 = c2_63022; invoke(t136279, NM(179), SITE(92777), nullptr, uint32_t(0)); });
return undefined;
}
// pale2 52904
double f10025(double size2_63469, double len2_63470) { 
return Jmax(0.3, Jpow(((size2_63469 * 5.0) / ((size2_63469 * 5.0) + len2_63470)), 0.6));
}
// gorgeAt 56624
Value w10289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_64765 = c[0]; Value z_64766 = c[1]; Value side7_64767 = c[2]; 
double id_64768 = double(i32(num(get(b_64765, NM(77), SITE(95059)))) | i32(0.0)); double half5_64769 = ({ double t139687 = (num(get(b_64765, NM(58), SITE(95060))) / 2.0); (t139687 + ((num(z_64766) - 60.0) * 0.06)); }); double sg_64770 = (less(side7_64767, Value(0.0), 1) ? 20.0 : 0.0); Value zz_64771 = (less(side7_64767, Value(0.0), 1) ? Value((num(z_64766) - 13.0)) : z_64766); Value far7_64772 = ({ const Value t139688[] = {zz_64771, Value(35.0), Value(54.0)}; call(G.ease_227, undefined, t139688, uint32_t(3)); }); double lz_64773 = std::log(Jmax(20.0, num(zz_64771))); Value l_64774 = listed({({ const Value t139689 = self; ({ const Value t139690[] = {b_64765, z_64766, side7_64767}; invoke(t139689, NM(669), SITE(95061), t139690, uint32_t(3)); }); })});
for (Walk t139691(listed({Value(0.0), Value(10.0)})); t139691.next();) { Value e_64775 = t139691.now();
{

(void)({ const Value t139692 = l_64774; ({ const Value t139693[] = {Value(({ double t139702 = (half5_64769 * (1.0 + (num(far7_64772) * ({ double t139698 = ({ double t139696 = (0.14 + (0.3 * num(({ const Value t139694[] = {z_64766, Value(60.0), Value(300.0)}; call(G.ease_227, undefined, t139694, uint32_t(3)); })))); (t139696 + (0.34 * num(({ const Value t139695[] = {Value(id_64768), f10290(0.0, sg_64770, e_64775), Value((lz_64773 * 2.6))}; call(G.noise_229, undefined, t139695, uint32_t(3)); })))); }); (t139698 + (0.24 * num(({ const Value t139697[] = {Value(id_64768), f10290(1.0, sg_64770, e_64775), Value((lz_64773 * 6.5))}; call(G.noise_229, undefined, t139697, uint32_t(3)); })))); })))); (t139702 + ({ Value t139701 = ({ const Value t139699[] = {zz_64771, Value(38.0), Value(45.0)}; call(G.ease_227, undefined, t139699, uint32_t(3)); }); (num(t139701) * (2.5 + (5.0 * num(({ const Value t139700[] = {Value(id_64768), f10290(9.0, sg_64770, e_64775), Value((num(zz_64771) / 13.0))}; call(G.noise_229, undefined, t139700, uint32_t(3)); }))))); })); })), Value((0.2 + (0.15 * num(({ const Value t139703[] = {Value(id_64768), f10290(4.0, sg_64770, e_64775), Value((lz_64773 * 3.4))}; call(G.noise_229, undefined, t139703, uint32_t(3)); }))))), Value((1.75 + (0.65 * num(({ const Value t139704[] = {Value(id_64768), f10290(5.0, sg_64770, e_64775), Value((lz_64773 * 4.2))}; call(G.noise_229, undefined, t139704, uint32_t(3)); })))))}; invoke(t139692, NM(2), SITE(95062), t139693, uint32_t(3)); }); });
}
}
for (Walk t139705(listed({Value(0.0), Value(10.0)})); t139705.next();) { Value e_64778 = t139705.now();
{
(void)({ const Value t139706 = l_64774; ({ const Value t139707[] = {Value(({ double t139710 = (0.4 * num(({ const Value t139708[] = {Value(id_64768), add(Value((1742.0 + sg_64770)), e_64778), Value((num(zz_64771) / 70.0))}; call(G.noise_229, undefined, t139708, uint32_t(3)); }))); (t139710 + (((less(({ const Value t139709[] = {Value(id_64768), add(Value((1744.0 + sg_64770)), e_64778)}; call(G.hash_228, undefined, t139709, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * num(zz_64771)) / 62.0)); }))}; invoke(t139706, NM(2), SITE(95063), t139707, uint32_t(1)); }); });
{ double q2_64779 = 0.0;
for (; (q2_64779 < 6.0); (q2_64779 = (q2_64779 + 1.0))) {
(void)({ const Value t139712 = l_64774; ({ const Value t139713[] = {({ const Value t139714[] = {({ const Value t139715[] = {Value(id_64768), ({ Value t139716 = add(Value((1743.0 + sg_64770)), e_64778); add(t139716, Value(double(i32(q2_64779) & i32(3.0)))); }), Value(({ double t139717 = (num(zz_64771) / 31.0); (t139717 + (q2_64779 * 9.7)); }))}; call(G.noise_229, undefined, t139715, uint32_t(3)); }), Value((-0.35)), Value(0.3)}; call(G.ease_227, undefined, t139714, uint32_t(3)); })}; invoke(t139712, NM(2), SITE(95064), t139713, uint32_t(1)); }); });
} }
}
}
return l_64774;
}
// firBig 56923
Value w10318(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64990 = c[0]; 
Value l_64991 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R4_64992 = Value(array()); double n3_64993 = (8.0 + double(i32((num(({ const Value t140163[] = {s2_64990, Value(1.0)}; call(G.hash_228, undefined, t140163, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_64994 = (0.17 + (0.06 * num(({ const Value t140164[] = {s2_64990, Value(2.0)}; call(G.hash_228, undefined, t140164, uint32_t(2)); }))));
(void)({ const Value t140165 = Value(array()); set(l_64991, NM(258), t140165, SITE(95400)); t140165; });
{ double i_65000 = 0.0;
for (; (i_65000 < n3_64993); (i_65000 = (i_65000 + 1.0))) {
{
const Value t140167 = listOf(f10319(i_65000, 3.0, n3_64993, w_64994, s2_64990)); Value q2_65001 = element(t140167, 0.0); Value y_65002 = element(t140167, 1.0); double g_65003 = (0.93 / n3_64993);
(void)({ const Value t140168 = l_64991; ({ const Value t140169[] = {listed({Value(((-num(q2_65001)) * 0.9)), add(y_65002, Value(0.012))}), listed({Value((-num(q2_65001))), Value((num(y_65002) - 0.006))}), listed({Value(((-num(q2_65001)) * 0.62)), add(y_65002, Value((g_65003 * 0.34)))}), listed({Value(((-num(q2_65001)) * 0.44)), add(y_65002, Value((g_65003 * 0.62)))})}; invoke(t140168, NM(2), SITE(95401), t140169, uint32_t(4)); }); });
if (truthy(i_65000)) {
(void)({ const Value t140170 = get(l_64991, NM(258), SITE(95402)); ({ const Value t140171[] = {listed({listed({Value(((-num(q2_65001)) * 0.98)), add(y_65002, Value(0.002))}), listed({Value(((-num(q2_65001)) * 0.6)), add(y_65002, Value((g_65003 * 0.36)))}), listed({Value(((-num(q2_65001)) * 0.12)), add(y_65002, Value((g_65003 * 0.5)))}), listed({Value(((-num(q2_65001)) * 0.3)), add(y_65002, Value((g_65003 * 0.16)))})})}; invoke(t140170, NM(2), SITE(95403), t140171, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t140172 = l_64991; ({ const Value t140173[] = {listed({Value(0.0), Value(1.0)})}; invoke(t140172, NM(2), SITE(95404), t140173, uint32_t(1)); }); });
{ double i_65004 = (n3_64993 - 1.0);
for (; (i_65004 >= 0.0); (i_65004 = (i_65004 - 1.0))) {
{
const Value t140175 = listOf(f10319(i_65004, 4.0, n3_64993, w_64994, s2_64990)); Value q2_65005 = element(t140175, 0.0); Value y_65006 = element(t140175, 1.0); double g_65007 = (0.93 / n3_64993);
(void)({ const Value t140176 = l_64991; ({ const Value t140177[] = {listed({Value((num(q2_65005) * 0.44)), add(y_65006, Value((g_65007 * 0.62)))}), listed({Value((num(q2_65005) * 0.62)), add(y_65006, Value((g_65007 * 0.34)))}), listed({q2_65005, Value((num(y_65006) - 0.006))}), listed({Value((num(q2_65005) * 0.9)), add(y_65006, Value(0.012))})}; invoke(t140176, NM(2), SITE(95405), t140177, uint32_t(4)); }); });
if (truthy(i_65004)) {
(void)({ const Value t140178 = get(l_64991, NM(258), SITE(95406)); ({ const Value t140179[] = {listed({listed({Value((num(q2_65005) * 0.98)), add(y_65006, Value(0.002))}), listed({Value((num(q2_65005) * 0.6)), add(y_65006, Value((g_65007 * 0.36)))}), listed({Value((num(q2_65005) * 0.06)), add(y_65006, Value((g_65007 * 0.5)))}), listed({Value((num(q2_65005) * 0.34)), add(y_65006, Value((g_65007 * 0.16)))})})}; invoke(t140178, NM(2), SITE(95407), t140179, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t140180 = l_64991; ({ const Value t140181[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t140180, NM(2), SITE(95408), t140181, uint32_t(2)); }); });
(void)({ const Value t140182 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_64991, NM(224), t140182, SITE(95409)); t140182; });
(void)({ R4_64992; undefined; });
return l_64991;
}
// cliffabbey 62564
Value w10417(const Call& c) { Globals& G = *now_; (void)c;     Value K_65703 = c[0]; Value i_65704 = c[1]; Value T5_65705 = c[2]; 
Value g_65706 = ({ const Value t141953 = K_65703; ({ const Value t141954[] = {Value(0.55), get(T5_65705, NM(250), SITE(96433))}; invoke(t141953, NM(30), SITE(96434), t141954, uint32_t(2)); }); }); Value P15_65707 = f128(K_65703, T5_65705, made(SHAPE(1321), {g_65706, Value((less(({ const Value t141955 = T5_65705; ({ const Value t141956[] = {Value(1.0)}; invoke(t141955, NM(152), SITE(96435), t141956, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_65708 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_65711 = 0.0;
for (; (e_65711 <= 30.0); (e_65711 = (e_65711 + 1.0))) {
{
double u_65712 = (e_65711 / 30.0);
(void)({ const Value t141958 = l_65708; ({ const Value t141959[] = {listed({Value((((-140.0) + (280.0 * u_65712)) + (5.0 * (num(({ const Value t141960[] = {get(i_65704, NM(131), SITE(96436)), Value(e_65711), Value(5.0)}; call(G.hash_228, undefined, t141960, uint32_t(3)); })) - 0.5)))), Value(({ double t141963 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_65712))))) + (30.0 * num(({ const Value t141961[] = {get(i_65704, NM(131), SITE(96437)), Value(4.0), Value((u_65712 * 6.0))}; call(G.noise_229, undefined, t141961, uint32_t(3)); })))); (t141963 + (13.0 * (num(({ const Value t141962[] = {get(i_65704, NM(131), SITE(96438)), Value(e_65711)}; call(G.hash_228, undefined, t141962, uint32_t(2)); })) - 0.5))); }))})}; invoke(t141958, NM(2), SITE(96439), t141959, uint32_t(1)); }); });
}
} }
(void)({ const Value t141964 = l_65708; ({ const Value t141965[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t141964, NM(2), SITE(96440), t141965, uint32_t(1)); }); });
(void)({ const Value t141966 = P15_65707; ({ const Value t141967[] = {l_65708, ({ const Value t141968 = K_65703; ({ const Value t141969[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t141968, NM(296), SITE(96441), t141969, uint32_t(2)); }); })}; invoke(t141966, NM(260), SITE(96442), t141967, uint32_t(2)); }); });
if (less(get(K_65703, NM(347), SITE(96443)), Value(0.3), 1)) {
(void)({ const Value t141970[] = {K_65703, P15_65707, ({ const Value t141971 = l_65708; ({ const Value t141972[] = {Value(2.0), Value((-2.0))}; invoke(t141971, NM(226), SITE(96444), t141972, uint32_t(2)); }); }), Value(function(w10418, "", 1, {i_65704, K_65703}, 2))}; call(G.cap_652, undefined, t141970, uint32_t(4)); });
}
Value v_65709 = Value(array());
{ double e_65714 = 0.0;
for (; (e_65714 < 16.0); (e_65714 = (e_65714 + 1.0))) {
{
double a2_65715 = ({ double t141975 = ((-110.0) + (e_65714 * 15.0)); (t141975 + (8.0 * num(({ const Value t141974[] = {get(i_65704, NM(131), SITE(96445)), Value(e_65714), Value(6.0)}; call(G.hash_228, undefined, t141974, uint32_t(3)); })))); }); double j_65716 = (Jround((((a2_65715 + 140.0) / 280.0) * 30.0)) + 1.0); double b_65717 = ({ double t141977 = (num(element(element(l_65708, j_65716), 1.0)) - 8.0); Jmin(t141977, (66.0 + (80.0 * num(({ const Value t141976[] = {get(i_65704, NM(131), SITE(96446)), Value(e_65714), Value(2.0)}; call(G.hash_228, undefined, t141976, uint32_t(3)); }))))); }); double d_65718 = (14.0 + (18.0 * num(({ const Value t141978[] = {get(i_65704, NM(131), SITE(96447)), Value(e_65714), Value(7.0)}; call(G.hash_228, undefined, t141978, uint32_t(3)); }))));
if ((((a2_65715 < (-58.0)) || (a2_65715 > 60.0)) || ((b_65717 - d_65718) > 78.0))) {
(void)({ const Value t141979 = v_65709; ({ const Value t141980[] = {listed({listed({Value(a2_65715), Value(b_65717)}), listed({Value((a2_65715 + 1.5)), Value((b_65717 - (d_65718 * 0.5)))}), listed({Value(((a2_65715 + (6.0 * num(({ const Value t141981[] = {get(i_65704, NM(131), SITE(96448)), Value(e_65714), Value(8.0)}; call(G.hash_228, undefined, t141981, uint32_t(3)); })))) - 1.0)), Value((b_65717 - d_65718))})})}; invoke(t141979, NM(2), SITE(96449), t141980, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141982 = P15_65707; ({ const Value t141983[] = {v_65709, ({ const Value t141984 = K_65703; ({ const Value t141985[] = {G.BLACK2_423, Value(0.28)}; invoke(t141984, NM(248), SITE(96450), t141985, uint32_t(2)); }); }), Value(0.8)}; invoke(t141982, NM(261), SITE(96451), t141983, uint32_t(3)); }); });
Value w_65710 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t141986 = P15_65707; ({ const Value t141987[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_65710}; invoke(t141986, NM(107), SITE(96452), t141987, uint32_t(5)); }); });
(void)({ const Value t141988 = P15_65707; ({ const Value t141989[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_65704, NM(131), SITE(96453))}; invoke(t141988, NM(269), SITE(96454), t141989, uint32_t(9)); }); });
(void)({ const Value t141990 = P15_65707; ({ const Value t141991[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t141992 = P15_65707; ({ const Value t141993[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t141992, NM(264), SITE(96455), t141993, uint32_t(1)); }); })}; invoke(t141990, NM(260), SITE(96456), t141991, uint32_t(2)); }); });
(void)({ const Value t141994[] = {P15_65707, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_65704, NM(131), SITE(96457)), Value(1.0), w_65710}; call(G.bell3_1965, undefined, t141994, uint32_t(8)); });
(void)({ const Value t141995 = P15_65707; ({ const Value t141996[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t141995, NM(260), SITE(96458), t141996, uint32_t(2)); }); });
(void)({ const Value t141997 = P15_65707; ({ const Value t141998[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t141997, NM(261), SITE(96459), t141998, uint32_t(3)); }); });
(void)({ const Value t141999 = P15_65707; ({ const Value t142000[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t141999, NM(267), SITE(96460), t142000, uint32_t(3)); }); });
{ double e_65719 = 0.0;
for (; (e_65719 < 14.0); (e_65719 = (e_65719 + 1.0))) {
(void)({ const Value t142002 = P15_65707; ({ const Value t142003[] = {Value(((-136.0) + (e_65719 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t142004 = T5_65705; ({ const Value t142005[] = {Value(8.0), Value(e_65719)}; invoke(t142004, NM(152), SITE(96461), t142005, uint32_t(2)); }); }))))), TX(109), Value(e_65719)}; invoke(t142002, NM(276), SITE(96462), t142003, uint32_t(5)); }); });
} }
return undefined;
}
// y 62690
Value w10445(const Call& c) { Globals& G = *now_; (void)c;   const Value l_65812 = c.fn->held_()[0];  Value z_65816 = c[0]; 
double e_65817 = 0.0;
while ((({ double t142171 = e_65817; (t142171 < (num(lengthOf(l_65812, SITE(96589))) - 2.0)); }) && less(z_65816, element(element(l_65812, (e_65817 + 1.0)), 0.0), 1))) {
(e_65817 = (e_65817 + 1.0));
}
const Value t142172 = listOf(element(l_65812, e_65817)); Value a2_65818 = element(t142172, 0.0); Value p_65819 = element(t142172, 1.0); const Value t142173 = listOf(element(l_65812, (e_65817 + 1.0))); Value b_65820 = element(t142173, 0.0); Value q2_65821 = element(t142173, 1.0); Value u_65822 = ({ const Value t142174[] = {Value(({ double t142175 = (num(z_65816) - num(a2_65818)); (t142175 / (num(b_65820) - num(a2_65818))); }))}; call(G.clamp4_224, undefined, t142174, uint32_t(1)); });
return Value(({ Value t142179 = ({ const Value t142176[] = {p_65819, q2_65821, u_65822}; call(G.mix3_225, undefined, t142176, uint32_t(3)); }); (num(t142179) - ({ double t142178 = ({ double t142177 = (4.0 * num(u_65822)); (t142177 * (1.0 - num(u_65822))); }); (t142178 * Jmin(7.0, ((num(b_65820) - num(a2_65818)) * 0.02))); })); }));
}
// behind2 62988
Value w10472(const Call& c) { Globals& G = *now_; (void)c;     Value K_65959 = c[0]; 
for (Walk t142664(get(K_65959, NM(212), SITE(96879))); t142664.next();) { Value i_65960 = t142664.now();
if (equal(get(i_65960, NM(56), SITE(96880)), TX(194))) {
{
if (equal(get(i_65960, NM(110), SITE(96881)), TX(7325))) {
(void)({ const Value t142665[] = {K_65959, i_65960, Value(7.0), Value(100.0)}; call(G.lift_1988, undefined, t142665, uint32_t(4)); });
}
}
}
}
return undefined;
}
// mustangs 65856
Value w10751(const Call& c) { (void)c;     Value K_67282 = c[0]; Value q2_67283 = c[1]; Value T5_67284 = c[2]; 
(void)({ const Value t145908 = K_67282; ({ const Value t145909[] = {q2_67283, TX(1033), made(SHAPE(1278), {Value(double(i32((3.0 + (num(({ const Value t145910 = T5_67284; ({ const Value t145911[] = {Value(1.0)}; invoke(t145910, NM(152), SITE(98890), t145911, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7500), TX(611)}), listed({TX(7502), TX(7533)}), listed({TX(7501), TX(489)}), listed({TX(7534), TX(7535)}), listed({TX(7536), TX(611)})})})}; invoke(t145908, NM(1473), SITE(98891), t145909, uint32_t(3)); }); });
return undefined;
}
// photo 66010
Value w10778(const Call& c) { (void)c;     Value K_67415 = c[0]; Value q2_67416 = c[1]; Value T5_67417 = c[2]; 
double len2_67418 = 5.0;
(void)({ const Value t146254 = K_67415; ({ const Value t146255[] = {made(SHAPE(460), {({ Value t146258 = listed({TX(2098), TX(348), TX(228), TX(6621)}); element(t146258, double(i32((num(({ const Value t146256 = T5_67417; ({ const Value t146257[] = {Value(1.0)}; invoke(t146256, NM(152), SITE(99123), t146257, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_67416, NM(77), SITE(99124))) - 6.0)), Value(1.0), Value(0.0), Value(len2_67418), ({ Value t146261 = listed({TX(7575), TX(7576), TX(7577), TX(7578)}); element(t146261, double(i32((num(({ const Value t146259 = T5_67417; ({ const Value t146260[] = {Value(2.0)}; invoke(t146259, NM(152), SITE(99125), t146260, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_67416, NM(133), SITE(99126)), get(get(K_67415, NM(144), SITE(99127)), NM(40), SITE(99128))}; invoke(t146254, NM(1501), SITE(99129), t146255, uint32_t(3)); }); });
{ double j_67419 = 0.0;
for (; ({ double t146265 = j_67419; (t146265 < (2.0 + double(i32((num(({ const Value t146263 = T5_67417; ({ const Value t146264[] = {Value(3.0)}; invoke(t146263, NM(152), SITE(99130), t146264, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_67419 = (j_67419 + 1.0))) {
(void)({ const Value t146266 = K_67415; ({ const Value t146267[] = {({ Value t146268 = get(q2_67416, NM(77), SITE(99131)); add(t146268, Value((j_67419 * 1.5))); }), ({ Value t146269 = get(q2_67416, NM(133), SITE(99132)); add(t146269, Value((0.3 * j_67419))); }), ({ Obj* t146270 = object(6); copyInto(t146270, ({ const Value t146271 = K_67415; ({ const Value t146272[] = {({ Value t146273 = get(q2_67416, NM(135), SITE(99133)); add(t146273, Value(j_67419)); })}; invoke(t146271, NM(368), SITE(99134), t146272, uint32_t(1)); }); })); t146270->put(NM(98), Value((less(({ const Value t146274 = T5_67417; ({ const Value t146275[] = {Value((6.0 + j_67419))}; invoke(t146274, NM(152), SITE(99135), t146275, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t146270->put(NM(99), TX(7579)); t146270->put(NM(138), ((j_67419 == 1.0) ? TX(1015) : TX(65))); t146270->put(NM(57), ((j_67419 == 0.0) ? TX(665) : ({ 0.0; undefined; }))); t146270->put(NM(139), Value((truthy(j_67419) ? (-1.0) : 1.0))); Value{t146270}; })}; invoke(t146266, NM(151), SITE(99136), t146267, uint32_t(3)); }); });
} }
return undefined;
}
// stem 66459
Value w10829(const Call& c) { (void)c;     Value x02_67686 = c[0]; Value y02_67687 = c[1]; Value x12_67688 = c[2]; Value y12_67689 = c[3]; Value w0_67690 = c[4]; Value w1_67691 = c[5]; 
return listed({listed({Value((num(x02_67686) - num(w0_67690))), y02_67687}), listed({Value((num(x12_67688) - num(w1_67691))), y12_67689}), listed({add(x12_67688, w1_67691), y12_67689}), listed({add(x02_67686, w0_67690), y02_67687})});
}
// night2 68039
Value w10917(const Call& c) { (void)c;     Value e_67962 = c[0]; 
return Value(less(get(e_67962, NM(218), SITE(99705)), Value(0.75), 1));
}
// function 68843
Value w10994(const Call& c) { (void)c;   const Value K_68426 = c.fn->held_()[0]; const Value i_68427 = c.fn->held_()[1];  Value X_68433 = c[0]; 
return ({ const Value t148396 = get(K_68426, NM(78), SITE(100371)); ({ const Value t148397[] = {X_68433, Value((num(get(i_68427, NM(133), SITE(100372))) - 1.0))}; invoke(t148396, NM(53), SITE(100373), t148397, uint32_t(2)); }); });
}
// sh3 71098
Value f11248(Value q2_69927, double al_69928, Value K_69874, Value i_69875, Value L3_69882, Value d_69881) { if (missing(al_69928)) al_69928 = 1.0; 
return ({ const Value t152306 = K_69874; ({ const Value t152307[] = {({ const Value t152308 = K_69874; ({ const Value t152309[] = {({ const Value t152310 = K_69874; ({ const Value t152311[] = {({ const Value t152312 = K_69874; ({ const Value t152313[] = {get(i_69875, NM(133), SITE(102812)), ({ const Value t152314 = L3_69882; ({ const Value t152315[] = {q2_69927}; invoke(t152314, NM(282), SITE(102813), t152315, uint32_t(1)); }); })}; invoke(t152312, NM(299), SITE(102814), t152313, uint32_t(2)); }); }), get(L3_69882, NM(78), SITE(102815)), Value(0.1)}; invoke(t152310, NM(249), SITE(102816), t152311, uint32_t(3)); }); }), q2_69927, Value((0.35 + (0.65 * num(d_69881))))}; invoke(t152308, NM(249), SITE(102817), t152309, uint32_t(3)); }); }), Value(al_69928)}; invoke(t152306, NM(248), SITE(102818), t152307, uint32_t(2)); }); });
}
// function 74605
Value w11587(const Call& c) { (void)c;     Value a2_71633 = c[0]; 
return listed({listed({a2_71633, Value(0.0)}), listed({a2_71633, Value(2.8)})});
}
// function 75222
Value w11678(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71932 = c.fn->held_()[0]; const Value r_71935 = c.fn->held_()[1]; const Value P15_71933 = c.fn->held_()[2]; const Value mat5_71934 = c.fn->held_()[3];   
(void)f2777(S37_71932, (-1.0), 0.67, 1.0, 0.44, G.MANGO_2402, 5.0, MISSING);
if (less(({ const Value t157537[] = {Value(3.0)}; call(r_71935, undefined, t157537, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_71936 = 0.0;
for (; (e_71936 < 4.0); (e_71936 = (e_71936 + 1.0))) {
{
(void)({ const Value t157539 = P15_71933; ({ const Value t157540[] = {listed({listed({Value((0.02 + (e_71936 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_71936 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_71936 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_71936 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_71936 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_71936 * 0.4))), Value(0.67)})}), ({ const Value t157541[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_71934, undefined, t157541, uint32_t(1)); })}; invoke(t157539, NM(260), SITE(106003), t157540, uint32_t(2)); }); });
(void)({ const Value t157542[] = {S37_71932, Value((0.12 + (e_71936 * 0.4))), Value(1.02)}; call(G.tuft2_2409, undefined, t157542, uint32_t(3)); });
}
} }
} else {
(void)f2777(S37_71932, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_71937 = 0.0;
for (; (e_71937 < 4.0); (e_71937 = (e_71937 + 1.0))) {
(void)({ const Value t157544 = P15_71933; ({ const Value t157545[] = {listed({listed({Value(((-1.5) + (e_71937 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_71937 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_71937 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_71937 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_71937 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_71937 * 0.84))), Value(0.02)})}), ({ const Value t157546[] = {({ Value t157547 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t157547, double(i32(e_71937) & i32(1.0))); })}; call(mat5_71934, undefined, t157546, uint32_t(1)); })}; invoke(t157544, NM(260), SITE(106004), t157545, uint32_t(2)); }); });
} }
return undefined;
}
// function 75242
Value w11680(const Call& c) { (void)c;   const Value K_71941 = c.fn->held_()[0]; const Value S37_71938 = c.fn->held_()[1];   
(void)({ const Value t157567 = K_71941; ({ const Value t157568[] = {made(SHAPE(460), {TX(2016), add(get(S37_71938, NM(108), SITE(106017)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(2017), Value(0.0), Value(1.0), Value(true)}), get(S37_71938, NM(133), SITE(106018)), get(get(K_71941, NM(144), SITE(106019)), NM(40), SITE(106020))}; invoke(t157567, NM(1501), SITE(106021), t157568, uint32_t(3)); }); });
(void)({ const Value t157569 = S37_71938; ({ const Value t157570[] = {Value(1.6), made(SHAPE(1814), {Value(0.2), TX(666), Value((-1.0))})}; invoke(t157569, NM(151), SITE(106022), t157570, uint32_t(2)); }); });
return undefined;
}
// banana2 75580
Value w11725(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72152 = c[0]; 
Value m3_72153 = Value(array()); double n3_72154 = (2.0 + double(i32((num(({ const Value t157958[] = {s2_72152, Value(1.0)}; call(G.hash_228, undefined, t157958, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_72156 = 0.0;
for (; (q2_72156 < n3_72154); (q2_72156 = (q2_72156 + 1.0))) {
{
double x_72157 = ((q2_72156 - ((n3_72154 - 1.0) / 2.0)) * 0.3); double h4_72158 = (0.42 + (0.16 * num(({ const Value t157960[] = {s2_72152, Value(q2_72156), Value(2.0)}; call(G.hash_228, undefined, t157960, uint32_t(3)); }))));
(void)({ const Value t157961 = m3_72153; ({ const Value t157962[] = {({ const Value t157963[] = {Value((x_72157 * 0.7)), Value(0.0), Value(x_72157), Value(h4_72158), Value(0.05), Value(0.035)}; call(G.stick3_2440, undefined, t157963, uint32_t(6)); })}; invoke(t157961, NM(2), SITE(106248), t157962, uint32_t(1)); }); });
{ double i_72159 = 0.0;
for (; (i_72159 < 6.0); (i_72159 = (i_72159 + 1.0))) {
{
Value a2_72160 = ({ Value t157967 = ({ const Value t157965[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_72159 / 5.0))}; call(G.mix3_225, undefined, t157965, uint32_t(3)); }); add(t157967, Value((0.2 * (num(({ const Value t157966[] = {s2_72152, Value(q2_72156), Value(i_72159)}; call(G.hash_228, undefined, t157966, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t157968 = m3_72153; ({ const Value t157969[] = {({ const Value t157970[] = {Value(x_72157), Value(h4_72158), a2_72160, Value((0.42 + (0.12 * num(({ const Value t157971[] = {s2_72152, Value(i_72159), Value((q2_72156 + 5.0))}; call(G.hash_228, undefined, t157971, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_72160)))))), Value(0.1), Value(0.0)}; call(G.frond_2444, undefined, t157970, uint32_t(7)); })}; invoke(t157968, NM(2), SITE(106249), t157969, uint32_t(1)); }); });
}
} }
}
} }
Value g_72155 = ({ const Value t157972[] = {m3_72153}; call(G.many3_2439, undefined, t157972, uint32_t(1)); });
(void)({ const Value t157973 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_72155, NM(352), t157973, SITE(106250)); t157973; });
return g_72155;
}
// mirrorOf 76451
Value w11773(const Call& c) { Globals& G = *now_; (void)c;     Value K_72352 = c[0]; Value x_72353 = c[1]; Value y_72354 = c[2]; Value w_72355 = c[3]; Value h4_72356 = c[4]; Value t158336 = c[5]; if (t158336.undef()) t158336 = Value(0.3); Value a2_72357 = t158336; 
const Value t158337 = K_72352; needObject(t158337); Value c2_72358 = get(t158337, NM(154), SITE(106420)); double r_72359 = (num(w_72355) / 2.0);
(void)(h4_72356 = Value(Jmax(1.0, num(h4_72356))));
(void)({ const Value t158342 = ({ const Value t158338 = K_72352; ({ const Value t158339[] = {({ const Value t158340 = K_72352; ({ const Value t158341[] = {get(get(K_72352, NM(186), SITE(106421)), NM(78), SITE(106422)), G.BLACK11_2421, Value(0.2)}; invoke(t158340, NM(249), SITE(106423), t158341, uint32_t(3)); }); }), a2_72357}; invoke(t158338, NM(248), SITE(106424), t158339, uint32_t(2)); }); }); set(c2_72358, NM(25), t158342, SITE(106425)); t158342; });
(void)({ const Value t158343 = c2_72358; invoke(t158343, NM(174), SITE(106426), nullptr, uint32_t(0)); });
(void)({ const Value t158344 = c2_72358; ({ const Value t158345[] = {Value((num(x_72353) - r_72359)), y_72354}; invoke(t158344, NM(181), SITE(106427), t158345, uint32_t(2)); }); });
(void)({ const Value t158346 = c2_72358; ({ const Value t158347[] = {Value((num(x_72353) - (r_72359 * 0.94))), add(y_72354, Value((num(h4_72356) * 0.9))), Value((num(x_72353) - (r_72359 * 0.62))), add(y_72354, h4_72356)}; invoke(t158346, NM(227), SITE(106428), t158347, uint32_t(4)); }); });
(void)({ const Value t158348 = c2_72358; ({ const Value t158349[] = {add(x_72353, Value((r_72359 * 0.62))), add(y_72354, h4_72356)}; invoke(t158348, NM(180), SITE(106429), t158349, uint32_t(2)); }); });
(void)({ const Value t158350 = c2_72358; ({ const Value t158351[] = {add(x_72353, Value((r_72359 * 0.94))), add(y_72354, Value((num(h4_72356) * 0.9))), add(x_72353, Value(r_72359)), y_72354}; invoke(t158350, NM(227), SITE(106430), t158351, uint32_t(4)); }); });
(void)({ const Value t158352 = c2_72358; invoke(t158352, NM(179), SITE(106431), nullptr, uint32_t(0)); });
(void)({ const Value t158353 = c2_72358; invoke(t158353, NM(176), SITE(106432), nullptr, uint32_t(0)); });
return undefined;
}
// hammocks 77218
Value w11827(const Call& c) { Globals& G = *now_; (void)c;     Value K_72914 = c[0]; Value q2_72915 = c[1]; Value T5_72916 = c[2]; 
const Value t160153 = T5_72916; needObject(t160153); Value r_72917 = get(t160153, NM(152), SITE(107590)); Value m3_72918 = get(t160153, NM(250), SITE(107591)); Value P15_72919 = ({ const Value t160154[] = {K_72914, get(T5_72916, NM(7), SITE(107592)), get(T5_72916, NM(8), SITE(107593)), m3_72918, get(T5_72916, NM(254), SITE(107594))}; call(G.pen5_2429, undefined, t160154, uint32_t(5)); }); Value f3_72920 = get(T5_72916, NM(176), SITE(107595)); const Value t160155 = K_72914; needObject(t160155); Value c2_72921 = get(t160155, NM(154), SITE(107596)); Value time_72922 = get(t160155, NM(148), SITE(107597));
(void)({ const Value t160156 = T5_72916; ({ const Value t160157[] = {get(T5_72916, NM(7), SITE(107598)), get(T5_72916, NM(8), SITE(107599)), Value(3.0)}; invoke(t160156, NM(330), SITE(107600), t160157, uint32_t(3)); }); });
(void)({ const double t160158 = 0.9; set(c2_72921, NM(177), Value(t160158), SITE(107601)); t160158; });
(void)({ const Value t160159 = P15_72919; ({ const Value t160160[] = {({ const Value t160161 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t160162[] = {Value(function(w11828, "", 1, {}, 2))}; invoke(t160161, NM(16), SITE(107602), t160162, uint32_t(1)); }); }), ({ const Value t160163[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_72920, undefined, t160163, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_72918))))}; invoke(t160159, NM(261), SITE(107603), t160160, uint32_t(3)); }); });
(void)({ const Value t160164 = P15_72919; ({ const Value t160165[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t160166[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_72920, undefined, t160166, uint32_t(1)); })}; invoke(t160164, NM(260), SITE(107604), t160165, uint32_t(2)); }); });
{ double j_72924 = 0.0;
for (; (j_72924 < 2.0); (j_72924 = (j_72924 + 1.0))) {
{
double a2_72925 = ((-3.0) + (j_72924 * 2.2)); double sw_72926 = (0.06 * std::sin(({ double t160168 = (num(time_72922) * 0.9); (t160168 + (j_72924 * 2.0)); }))); bool on13_72927 = less(({ const Value t160169[] = {Value((3.0 + j_72924))}; call(r_72917, undefined, t160169, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t160170 = P15_72919; ({ const Value t160171[] = {listed({listed({Value(a2_72925), Value(1.6)}), listed({Value(((a2_72925 + 1.1) + sw_72926)), Value((on13_72927 ? 0.3 : 0.62)), Value((a2_72925 + 2.2)), Value(1.6)}), listed({Value(((a2_72925 + 1.1) + sw_72926)), Value((on13_72927 ? 0.06 : 0.4)), Value(a2_72925), Value(1.6)})}), ({ const Value t160172[] = {({ Value t160174 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t160174, Jmod(double(i32(num(({ Value t160173 = get(q2_72915, NM(135), SITE(107605)); add(t160173, Value(j_72924)); }))) & i32(255.0)), 3.0)); })}; call(f3_72920, undefined, t160172, uint32_t(1)); })}; invoke(t160170, NM(501), SITE(107606), t160171, uint32_t(2)); }); });
if (on13_72927) {
{
(void)({ const Value t160175 = P15_72919; ({ const Value t160176[] = {listed({listed({Value((a2_72925 + 0.5)), Value(1.12)}), listed({Value(((a2_72925 + 1.1) + sw_72926)), Value(0.62), Value((a2_72925 + 1.62)), Value(1.0)})}), null, ({ const Value t160177[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_72920, undefined, t160177, uint32_t(1)); })}; invoke(t160175, NM(501), SITE(107607), t160176, uint32_t(3)); }); });
(void)({ const Value t160178 = P15_72919; ({ const Value t160179[] = {Value((a2_72925 + 0.46)), Value(1.17), Value(0.13), ({ const Value t160180[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_72920, undefined, t160180, uint32_t(1)); })}; invoke(t160178, NM(246), SITE(107608), t160179, uint32_t(4)); }); });
(void)({ const Value t160181 = P15_72919; ({ const Value t160182[] = {listed({listed({listed({Value((a2_72925 + 1.6)), Value(1.0)}), listed({Value((a2_72925 + 1.95)), Value(1.2)})})}), ({ const Value t160183[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_72920, undefined, t160183, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_72918))))}; invoke(t160181, NM(261), SITE(107609), t160182, uint32_t(3)); }); });
if (less(m3_72918, Value(7.0), 1)) {
(void)({ const Value t160184[] = {K_72914, ({ const Value t160185 = P15_72919; ({ const Value t160186[] = {Value((a2_72925 + 0.46))}; invoke(t160185, NM(108), SITE(107610), t160186, uint32_t(1)); }); }), ({ const Value t160187 = P15_72919; ({ const Value t160188[] = {Value(0.0)}; invoke(t160187, NM(256), SITE(107611), t160188, uint32_t(1)); }); }), m3_72918, Value(1.36), Value(0.2)}; call(G.cone4_2474, undefined, t160184, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t160189 = P15_72919; ({ const Value t160190[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t160191[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_72920, undefined, t160191, uint32_t(1)); })}; invoke(t160189, NM(107), SITE(107612), t160190, uint32_t(5)); }); });
(void)({ const Value t160192 = P15_72919; ({ const Value t160193[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t160194 = K_72914; ({ const Value t160195[] = {({ const Value t160196 = K_72914; ({ const Value t160197[] = {({ const Value t160198 = get(K_72914, NM(186), SITE(107613)); ({ const Value t160199[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t160198, NM(282), SITE(107614), t160199, uint32_t(1)); }); }), G.WARM14_2420, Value((0.6 * num(get(get(K_72914, NM(186), SITE(107615)), NM(218), SITE(107616)))))}; invoke(t160196, NM(249), SITE(107617), t160197, uint32_t(3)); }); })}; invoke(t160194, NM(248), SITE(107618), t160195, uint32_t(1)); }); })}; invoke(t160192, NM(107), SITE(107619), t160193, uint32_t(5)); }); });
(void)({ const Value t160200[] = {K_72914, add(get(q2_72915, NM(77), SITE(107620)), Value(5.0)), get(q2_72915, NM(133), SITE(107621)), get(q2_72915, NM(135), SITE(107622))}; call(G.scoot_2491, undefined, t160200, uint32_t(4)); });
return undefined;
}
// petrol 77239
Value w11829(const Call& c) { Globals& G = *now_; (void)c;     Value K_72928 = c[0]; Value q2_72929 = c[1]; Value T5_72930 = c[2]; 
const Value t160201 = T5_72930; needObject(t160201); Value m3_72931 = get(t160201, NM(250), SITE(107623)); Value r_72932 = get(t160201, NM(152), SITE(107624)); Value P15_72933 = ({ const Value t160202[] = {K_72928, get(T5_72930, NM(7), SITE(107625)), get(T5_72930, NM(8), SITE(107626)), m3_72931, get(T5_72930, NM(254), SITE(107627))}; call(G.pen5_2429, undefined, t160202, uint32_t(5)); }); Value f3_72934 = get(T5_72930, NM(176), SITE(107628));
(void)({ const Value t160203 = T5_72930; ({ const Value t160204[] = {get(T5_72930, NM(7), SITE(107629)), get(T5_72930, NM(8), SITE(107630)), Value(1.0)}; invoke(t160203, NM(330), SITE(107631), t160204, uint32_t(3)); }); });
(void)({ const double t160205 = 0.9; set(get(K_72928, NM(154), SITE(107632)), NM(177), Value(t160205), SITE(107633)); t160205; });
(void)({ const Value t160206 = P15_72933; ({ const Value t160207[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t160208[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_72934, undefined, t160208, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_72931))))}; invoke(t160206, NM(261), SITE(107634), t160207, uint32_t(3)); }); });
{ double e_72936 = 0.0;
for (; (e_72936 < 8.0); (e_72936 = (e_72936 + 1.0))) {
{
double a2_72937 = ((-0.86) + (Jmod(e_72936, 4.0) * 0.4)); double b_72938 = ((e_72936 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t160210 = P15_72933; ({ const Value t160211[] = {Value(a2_72937), Value(b_72938), Value(0.22), Value(0.3), ({ const Value t160212[] = {(truthy(Jmod(e_72936, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_72934, undefined, t160212, uint32_t(1)); })}; invoke(t160210, NM(107), SITE(107635), t160211, uint32_t(5)); }); });
(void)({ const Value t160213 = P15_72933; ({ const Value t160214[] = {Value((a2_72937 + 0.07)), Value((b_72938 + 0.3)), Value(0.08), Value(0.12), ({ const Value t160215[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_72934, undefined, t160215, uint32_t(1)); }), Value(false)}; invoke(t160213, NM(107), SITE(107636), t160214, uint32_t(6)); }); });
}
} }
(void)({ const Value t160216 = P15_72933; ({ const Value t160217[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t160218[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_72934, undefined, t160218, uint32_t(1)); })}; invoke(t160216, NM(107), SITE(107637), t160217, uint32_t(5)); }); });
(void)({ const Value t160219 = P15_72933; ({ const Value t160220[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t160219, NM(261), SITE(107638), t160220, uint32_t(1)); }); });
Value oil3_72935 = ({ const Value t160222 = ({ const Value t160221[] = {get(K_72928, NM(144), SITE(107639)), get(q2_72929, NM(77), SITE(107640)), TX(3846)}; call(G.wordAt_307, undefined, t160221, uint32_t(3)); }); truthy(t160222) ? t160222 : TX(8120); });
(void)({ const Value t160223 = P15_72933; ({ const Value t160224[] = {oil3_72935, Value(1.75), Value(0.74), ({ const Value t160225[] = {oil3_72935, Value(1.2), Value(0.38)}; call(G.fitOf_316, undefined, t160225, uint32_t(3)); }), ({ const Value t160226 = K_72928; ({ const Value t160227[] = {({ const Value t160228 = get(K_72928, NM(186), SITE(107641)); ({ const Value t160229[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t160228, NM(282), SITE(107642), t160229, uint32_t(1)); }); })}; invoke(t160226, NM(248), SITE(107643), t160227, uint32_t(1)); }); })}; invoke(t160223, NM(37), SITE(107644), t160224, uint32_t(5)); }); });
if (less(({ const Value t160230[] = {Value(1.0)}; call(r_72932, undefined, t160230, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t160231[] = {P15_72933, Value((-2.0)), ({ const Value t160232[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_72934, undefined, t160232, uint32_t(1)); })}; call(G.stool_2489, undefined, t160231, uint32_t(3)); });
(void)({ const Value t160233 = K_72928; ({ const Value t160234[] = {Value((num(get(q2_72929, NM(77), SITE(107645))) - 2.0)), get(q2_72929, NM(133), SITE(107646)), ({ Obj* t160235 = object(2); copyInto(t160235, ({ const Value t160236 = K_72928; ({ const Value t160237[] = {get(q2_72929, NM(135), SITE(107647))}; invoke(t160236, NM(368), SITE(107648), t160237, uint32_t(1)); }); })); t160235->put(NM(138), TX(921)); Value{t160235}; })}; invoke(t160233, NM(151), SITE(107649), t160234, uint32_t(3)); }); });
}
}
if (less(({ const Value t160238[] = {Value(2.0)}; call(r_72932, undefined, t160238, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t160239[] = {K_72928, add(get(q2_72929, NM(77), SITE(107650)), Value(4.0)), get(q2_72929, NM(133), SITE(107651)), add(get(q2_72929, NM(135), SITE(107652)), Value(2.0))}; call(G.scoot_2491, undefined, t160239, uint32_t(4)); });
}
return undefined;
}
// bay 79888
Value w12007(const Call& c) { (void)c;     Value high4_74301 = c[0]; Value far7_74302 = c[1]; 
return Value(function(w12008, "", 5, {far7_74302, high4_74301}, 2));
}
// function 79897
Value w12010(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74311 = c.fn->held_()[0];  Value j_74315 = c[0]; 
return Value(less(({ const Value t164063[] = {sd_74311, Value(2510.0), j_74315}; call(G.hash_228, undefined, t164063, uint32_t(3)); }), Value(0.9), 0));
}
// function 80832
Value w12068(const Call& c) { (void)c;     Value __74746 = c[0]; Value e_74747 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_74747) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_74747) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_74747), 3.0))))})});
}
// rainNorth 81371
Value w12141(const Call& c) { Globals& G = *now_; (void)c;     Value d_75198 = c[0]; 
return Value(({ Value t166464 = ({ const Value t166462[] = {d_75198, Value(175.0), Value(215.0)}; call(G.ease_227, undefined, t166462, uint32_t(3)); }); (num(t166464) * (1.0 - num(({ const Value t166463[] = {d_75198, Value(262.0), Value(310.0)}; call(G.ease_227, undefined, t166463, uint32_t(3)); })))); }));
}
// turtlenest 85552
Value w12436(const Call& c) { Globals& G = *now_; (void)c;     Value K_76526 = c[0]; Value q2_76527 = c[1]; Value T5_76528 = c[2]; 
Value P15_76529 = ({ const Value t170060[] = {K_76526, T5_76528}; call(G.small6_2674, undefined, t170060, uint32_t(2)); });
for (Walk t170061(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t170061.next();) { Value a2_76530 = t170061.now();
(void)({ const Value t170062 = P15_76529; ({ const Value t170063[] = {listed({listed({listed({a2_76530, Value(0.0)}), listed({a2_76530, Value(1.1)})})}), ({ const Value t170064 = T5_76528; ({ const Value t170065[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t170064, NM(176), SITE(113521), t170065, uint32_t(1)); }); }), Value(1.4)}; invoke(t170062, NM(261), SITE(113522), t170063, uint32_t(3)); }); });
}
(void)({ const Value t170066 = P15_76529; ({ const Value t170067[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t170068 = T5_76528; ({ const Value t170069[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t170068, NM(176), SITE(113523), t170069, uint32_t(1)); }); }), Value(1.2)}; invoke(t170066, NM(261), SITE(113524), t170067, uint32_t(3)); }); });
(void)({ const Value t170070 = P15_76529; ({ const Value t170071[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t170072 = T5_76528; ({ const Value t170073[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t170072, NM(176), SITE(113525), t170073, uint32_t(1)); }); })}; invoke(t170070, NM(107), SITE(113526), t170071, uint32_t(5)); }); });
(void)({ const Value t170074 = P15_76529; ({ const Value t170075[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t170076 = T5_76528; ({ const Value t170077[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t170076, NM(176), SITE(113527), t170077, uint32_t(1)); }); }), Value(false)}; invoke(t170074, NM(246), SITE(113528), t170075, uint32_t(5)); }); });
(void)({ const Value t170078 = P15_76529; ({ const Value t170079[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t170080 = T5_76528; ({ const Value t170081[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t170080, NM(176), SITE(113529), t170081, uint32_t(1)); }); }), Value(false)}; invoke(t170078, NM(246), SITE(113530), t170079, uint32_t(5)); }); });
(void)({ const Value t170082 = P15_76529; ({ const Value t170083[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t170084 = T5_76528; ({ const Value t170085[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t170084, NM(176), SITE(113531), t170085, uint32_t(1)); }); }), Value(1.2)}; invoke(t170082, NM(261), SITE(113532), t170083, uint32_t(3)); }); });
return undefined;
}
// r 87421
Value f12572(double n3_77384, Value T5_77371, Box* e_77375) { 
return ({ const Value t172495 = T5_77371; ({ const Value t172496[] = {Value(((num(e_77375->v) * 17.0) + n3_77384))}; invoke(t172495, NM(152), SITE(115018), t172496, uint32_t(1)); }); });
}
// function 87423
Value w12573(const Call& c) { (void)c;   const Value K_77369 = c.fn->held_()[0]; const Value i_77370 = c.fn->held_()[1];  Value X_77385 = c[0]; 
return ({ const Value t172497 = get(K_77369, NM(78), SITE(115019)); ({ const Value t172498[] = {X_77385, get(i_77370, NM(133), SITE(115020))}; invoke(t172497, NM(53), SITE(115021), t172498, uint32_t(2)); }); });
}
// assembly 87972
Value w12624(const Call& c) { Globals& G = *now_; (void)c;     Value K_77774 = c[0]; Value i_77775 = c[1]; Value T5_77776 = c[2]; 
Value P15_77777 = ({ const Value t173796[] = {K_77774, T5_77776}; call(G.P04_2737, undefined, t173796, uint32_t(2)); }); const Value t173797 = T5_77776; needObject(t173797); Value mat5_77778 = get(t173797, NM(255), SITE(115680)); Value m3_77779 = get(t173797, NM(250), SITE(115681)); Value w_77780 = ({ const Value t173798[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_77778, undefined, t173798, uint32_t(1)); }); Value g_77781 = ({ const Value t173799[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_77778, undefined, t173799, uint32_t(1)); }); Value dk_77782 = ({ const Value t173800[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_77778, undefined, t173800, uint32_t(1)); });
(void)({ const Value t173801 = P15_77777; ({ const Value t173802[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_77781}; invoke(t173801, NM(107), SITE(115682), t173802, uint32_t(5)); }); });
(void)({ const Value t173803 = P15_77777; ({ const Value t173804[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_77780}; invoke(t173803, NM(107), SITE(115683), t173804, uint32_t(5)); }); });
(void)({ const Value t173805 = P15_77777; ({ const Value t173806[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_77781}; invoke(t173805, NM(107), SITE(115684), t173806, uint32_t(5)); }); });
for (Walk t173807(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t173807.next();) { Value x_77783 = t173807.now();
(void)({ const Value t173808 = P15_77777; ({ const Value t173809[] = {Value((num(x_77783) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_77783, Value(0.0), 0) ? g_77781 : dk_77782), Value(less(m3_77779, Value(0.4), 1))}; invoke(t173808, NM(107), SITE(115685), t173809, uint32_t(6)); }); });
}
(void)({ const Value t173810 = P15_77777; ({ const Value t173811[] = {({ const Value t173812 = global(NM(169), SITE(115686)); ({ const Value t173813[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12625, "", 2, {}, 2))}; invoke(t173812, NM(125), SITE(115687), t173813, uint32_t(2)); }); }), w_77780, Value(1.0)}; invoke(t173810, NM(261), SITE(115688), t173811, uint32_t(3)); }); });
(void)({ const Value t173814 = P15_77777; ({ const Value t173815[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t173816[] = {K_77774, Value(0.1)}; call(G.dark2_2739, undefined, t173816, uint32_t(2)); }), Value(false)}; invoke(t173814, NM(260), SITE(115689), t173815, uint32_t(3)); }); });
(void)({ const Value t173817 = P15_77777; ({ const Value t173818[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t173819[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_77778, undefined, t173819, uint32_t(1)); })}; invoke(t173817, NM(246), SITE(115690), t173818, uint32_t(4)); }); });
(void)({ const Value t173820 = P15_77777; ({ const Value t173821[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t173822[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_77778, undefined, t173822, uint32_t(1)); }), Value(false)}; invoke(t173820, NM(501), SITE(115691), t173821, uint32_t(3)); }); });
(void)({ const Value t173823 = P15_77777; ({ const Value t173824[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t173825[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_77778, undefined, t173825, uint32_t(1)); }), Value(false)}; invoke(t173823, NM(246), SITE(115692), t173824, uint32_t(5)); }); });
(void)({ const Value t173826 = P15_77777; ({ const Value t173827[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t173828[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_77778, undefined, t173828, uint32_t(1)); }), Value(false)}; invoke(t173826, NM(246), SITE(115693), t173827, uint32_t(5)); }); });
(void)({ const Value t173829 = P15_77777; ({ const Value t173830[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_77780}; invoke(t173829, NM(107), SITE(115694), t173830, uint32_t(5)); }); });
(void)({ const Value t173831 = P15_77777; ({ const Value t173832[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t173833[] = {K_77774, Value(0.3)}; call(G.glass_2745, undefined, t173833, uint32_t(2)); })}; invoke(t173831, NM(107), SITE(115695), t173832, uint32_t(5)); }); });
(void)({ const Value t173834 = P15_77777; ({ const Value t173835[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_77781}; invoke(t173834, NM(107), SITE(115696), t173835, uint32_t(5)); }); });
if (less(get(get(K_77774, NM(186), SITE(115697)), NM(218), SITE(115698)), Value(0.01), 1)) {
{
for (Walk t173836(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t173836.next();) { Value x_77786 = t173836.now();
(void)({ const Value t173837[] = {K_77774, ({ const Value t173838 = P15_77777; ({ const Value t173839[] = {x_77786}; invoke(t173838, NM(108), SITE(115699), t173839, uint32_t(1)); }); }), ({ const Value t173840 = P15_77777; ({ const Value t173841[] = {Value(10.0)}; invoke(t173840, NM(256), SITE(115700), t173841, uint32_t(1)); }); }), Value((70.0 * num(m3_77779))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K_77774, NM(186), SITE(115701)), NM(218), SITE(115702)))))}; call(G.glow3_2430, undefined, t173837, uint32_t(6)); });
}
(void)({ const Value t173842[] = {K_77774, P15_77777, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED14_2732}; call(G.lampRow_2484, undefined, t173842, uint32_t(4)); });
if (truthy(double(i32(num(get(i_77775, NM(131), SITE(115703)))) & i32(1.0)))) {
(void)({ const Value t173843 = P15_77777; ({ const Value t173844[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t173845 = K_77774; ({ const Value t173846[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K_77774, NM(186), SITE(115704)), NM(218), SITE(115705)))))}; invoke(t173845, NM(248), SITE(115706), t173846, uint32_t(2)); }); }), Value(false)}; invoke(t173843, NM(107), SITE(115707), t173844, uint32_t(6)); }); });
}
}
}
return undefined;
}
// Q5 88081
Value f12640(Value l_77867) { 
return ({ const Value t174102 = l_77867; ({ const Value t174103[] = {Value(function(w12641, "", 1, {}, 2))}; invoke(t174102, NM(16), SITE(115870), t174103, uint32_t(1)); }); });
}
// basalt 90675
Value w12879(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78869 = c[0]; Value w_78870 = c[1]; Value h4_78871 = c[2]; Value sd_78872 = c[3]; 
double x_78873 = ((-num(w_78870)) / 2.0); double i_78874 = 0.0;
while (({ double t176224 = x_78873; (t176224 < (num(w_78870) / 2.0)); })) {
{
double W9_78875 = (2.0 + (1.6 * num(({ const Value t176225[] = {sd_78872, Value(1.0), Value(i_78874)}; call(G.hash_228, undefined, t176225, uint32_t(3)); })))); double H6_78876 = ({ double t176228 = (num(h4_78871) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t176226[] = {sd_78872, Value(2.0), Value((x_78873 / 11.0))}; call(G.noise_229, undefined, t176226, uint32_t(3)); }))))))); (t176228 + (1.4 * num(({ const Value t176227[] = {sd_78872, Value(3.0), Value(i_78874)}; call(G.hash_228, undefined, t176227, uint32_t(3)); })))); }); Value q2_78877 = ({ const Value t176229[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t176230[] = {sd_78872, Value(4.0), Value(i_78874)}; call(G.hash_228, undefined, t176230, uint32_t(3)); })}; call(G.mixc3_2876, undefined, t176229, uint32_t(3)); });
(void)({ const Value t176231 = B13_78869; ({ const Value t176232[] = {Value(x_78873), Value((-1.0)), Value((W9_78875 * 0.62)), Value((H6_78876 + 1.0)), q2_78877, Value(0.0)}; invoke(t176231, NM(107), SITE(117112), t176232, uint32_t(6)); }); });
(void)({ const Value t176233 = B13_78869; ({ const Value t176234[] = {Value((x_78873 + (W9_78875 * 0.62))), Value((-1.0)), Value((W9_78875 * 0.38)), Value((H6_78876 + 0.6)), ({ const Value t176235[] = {q2_78877, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc3_2876, undefined, t176235, uint32_t(3)); }), Value(0.0)}; invoke(t176233, NM(107), SITE(117113), t176234, uint32_t(6)); }); });
(void)({ const Value t176236 = B13_78869; ({ const Value t176237[] = {listed({listed({Value(x_78873), Value(H6_78876)}), listed({Value((x_78873 + (W9_78875 * 0.3))), Value((H6_78876 + 0.7))}), listed({Value((x_78873 + (W9_78875 * 0.8))), Value((H6_78876 + 0.6))}), listed({Value((x_78873 + W9_78875)), Value((H6_78876 - 0.3))}), listed({Value((x_78873 + (W9_78875 * 0.62))), Value((H6_78876 - 0.1))})}), ({ const Value t176238[] = {q2_78877, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc3_2876, undefined, t176238, uint32_t(3)); }), Value(0.0)}; invoke(t176236, NM(260), SITE(117114), t176237, uint32_t(3)); }); });
(void)(x_78873 = (x_78873 + W9_78875));
(i_78874 = (i_78874 + 1.0));
}
}
return undefined;
}
// sport 90949
Value w12911(const Call& c) { (void)c;     Value r_79064 = c[0]; 
return Value((8.0 + (2.4 * num(r_79064))));
}
// hives 91137
Value w12940(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79176 = c[0]; 
(void)({ const Value t176906 = E2_79176; ({ const Value t176907[] = {TX(8597), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t176906, NM(466), SITE(117399), t176907, uint32_t(5)); }); });
(void)({ const Value t176908 = E2_79176; ({ const Value t176909[] = {Value(1.0), Value(2.7), made(SHAPE(1890), {TX(202), Value((-1.0)), Value(2.0), TX(8598), TX(8598), TX(8598), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t176908, NM(936), SITE(117400), t176909, uint32_t(3)); }); });
(void)({ Value t176913 = get(get(E2_79176, NM(1016), SITE(117402)), NM(154), SITE(117403)); ({ const Value t176912 = ({ const Value t176910 = E2_79176; ({ const Value t176911[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t176910, NM(188), SITE(117401), t176911, uint32_t(1)); }); }); set(t176913, NM(25), t176912, SITE(117404)); t176912; }); });
{ double i_79177 = 0.0;
for (; (i_79177 < 9.0); (i_79177 = (i_79177 + 1.0))) {
{
double a2_79178 = ({ double t176917 = ({ Value t176916 = get(E2_79176, NM(147), SITE(117405)); (num(t176916) * num(add(Value(1.2), ({ const Value t176915[] = {Value(i_79177), Value(3.0)}; call(G.hash_228, undefined, t176915, uint32_t(2)); })))); }); (t176917 + (i_79177 * 2.0)); });
(void)({ const Value t176918 = get(get(E2_79176, NM(1016), SITE(117406)), NM(154), SITE(117407)); ({ const Value t176919[] = {({ const Value t176920 = get(E2_79176, NM(663), SITE(117408)); ({ const Value t176921[] = {Value((std::sin(a2_79178) * num(add(Value(1.0), ({ const Value t176922[] = {Value(i_79177), Value(4.0)}; call(G.hash_228, undefined, t176922, uint32_t(2)); })))))}; invoke(t176920, NM(108), SITE(117409), t176921, uint32_t(1)); }); }), ({ const Value t176923 = get(E2_79176, NM(663), SITE(117410)); ({ const Value t176924[] = {Value((1.1 + (0.7 * std::sin(((a2_79178 * 1.7) + i_79177)))))}; invoke(t176923, NM(256), SITE(117411), t176924, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t176918, NM(44), SITE(117412), t176919, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 91886
Value w13006(const Call& c) { Globals& G = *now_; (void)c;     Value k_79392 = c[0]; 
return element(G.BEASTS_1112, k_79392);
}
// ground 93210
Value w13042(const Call& c) { Globals& G = *now_; (void)c;   const Value w_79486 = c.fn->held_()[0]; const Value s2_79492 = c.fn->held_()[1]; const Value q2_79487 = c.fn->held_()[2]; const Value sum5_79491 = c.fn->held_()[3];  Value X_79498 = c[0]; 
return Value((num(({ const Value t177600 = w_79486; ({ const Value t177601[] = {({ const Value t177602[] = {Value(f13041(X_79498, sum5_79491)), get(q2_79487, NM(120), SITE(117925)), get(q2_79487, NM(121), SITE(117926))}; call(G.clamp4_224, undefined, t177602, uint32_t(3)); })}; invoke(t177600, NM(40), SITE(117927), t177601, uint32_t(1)); }); })) - 0.3));
}
// may 93213
Value w13049(const Call& c) { (void)c;   const Value q2_79487 = c.fn->held_()[0];  Value X_79507 = c[0]; Value z_79508 = c[1]; 
return Value(({ double t177614 = (num(get(q2_79487, NM(444), SITE(117938))) * 0.8); (t177614 * std::sqrt(Jmax(0.0, (1.0 - ({ double t177613 = ({ double t177612 = Jpow((num(X_79507) - num(get(q2_79487, NM(1088), SITE(117939)))), 2.0); (t177612 + Jpow(({ double t177611 = (60.0 - num(z_79508)); (t177611 - num(get(q2_79487, NM(1646), SITE(117940)))); }), 2.0)); }); (t177613 / Jpow(num(get(q2_79487, NM(115), SITE(117941))), 2.0)); }))))); }));
}
// function 93216
Value w13052(const Call& c) { (void)c;      
return Value(0.0);
}
// pumps 93802
Value w13076(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79602 = c[0]; Value w_79603 = c[1]; Value h4_79604 = c[2]; Value sd_79605 = c[3]; 
(void)({ const Value t177800[] = {B13_79602, G.HULL2_3017, G.DADO_3018}; call(G.base5_3016, undefined, t177800, uint32_t(3)); });
(void)({ const Value t177801 = B13_79602; ({ const Value t177802[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t177803 = B13_79602; ({ const Value t177804[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t177803, NM(126), SITE(118030), t177804, uint32_t(3)); }); }), Value(0.7)}; invoke(t177801, NM(107), SITE(118031), t177802, uint32_t(6)); }); });
for (Walk t177805(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t177805.next();) { Value x_79606 = t177805.now();
{
(void)({ const Value t177806 = B13_79602; ({ const Value t177807[] = {listed({listed({Value((num(x_79606) - 1.2)), Value(1.5)}), listed({Value((num(x_79606) - 1.2)), Value(2.6)}), listed({Value((num(x_79606) - 1.2)), Value(3.4), x_79606, Value(3.4)}), listed({add(x_79606, Value(1.2)), Value(3.4), add(x_79606, Value(1.2)), Value(2.6)}), listed({add(x_79606, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t177806, NM(260), SITE(118032), t177807, uint32_t(3)); }); });
(void)({ const Value t177808 = B13_79602; ({ const Value t177809[] = {x_79606, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t177808, NM(246), SITE(118033), t177809, uint32_t(5)); }); });
(void)({ const Value t177810 = B13_79602; ({ const Value t177811[] = {x_79606, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t177810, NM(246), SITE(118034), t177811, uint32_t(4)); }); });
(void)({ const Value t177812 = B13_79602; ({ const Value t177813[] = {listed({listed({x_79606, Value(3.4)}), listed({x_79606, Value(4.3)}), listed({add(x_79606, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t177812, NM(48), SITE(118035), t177813, uint32_t(3)); }); });
}
}
for (Walk t177814(listed({Value((-1.7)), Value(1.7)})); t177814.next();) { Value x_79607 = t177814.now();
(void)({ const Value t177815 = B13_79602; ({ const Value t177816[] = {listed({listed({x_79607, Value(1.5)}), listed({x_79607, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t177815, NM(48), SITE(118036), t177816, uint32_t(3)); }); });
}
(void)({ const Value t177817 = B13_79602; ({ const Value t177818[] = {TX(8630), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t177817, NM(37), SITE(118037), t177818, uint32_t(5)); }); });
(void)({ const Value t177819[] = {B13_79602, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_3019, undefined, t177819, uint32_t(4)); });
(void)({ const Value t177820[] = {B13_79602, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3015, undefined, t177820, uint32_t(2)); });
(void)({ sd_79605; undefined; });
return undefined;
}
// hexa 94030
Value w13086(const Call& c) { (void)c;     Value v_79658 = c[0]; 
return (equal(Value(kindOf(v_79658)), TX(104)) ? ({ const Value t177985 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t177986[] = {Value(function(w13087, "", 1, {v_79658}, 2))}; invoke(t177985, NM(16), SITE(118108), t177986, uint32_t(1)); }); }) : v_79658);
}
// function 94376
Value w13110(const Call& c) { (void)c;   const double k_79724 = num(c.fn->held_()[0]); const Value B13_79721 = c.fn->held_()[1];  Value q2_79725 = c[0]; 
return listed({Value((num(element(q2_79725, 0.0)) * k_79724)), Value((num(element(q2_79725, 1.0)) * k_79724)), Value(({ Value t178087 = element(q2_79725, 2.0); (num(t178087) * (k_79724 + (0.06 * num(get(B13_79721, NM(140), SITE(118158)))))); }))});
}
// arc2 94417
Value f13115(double k_79750, double a2_79751, Value c2_79739, Value X_79742, double R4_79744, Value y_79746, double H6_79745) { if (missing(a2_79751)) a2_79751 = 0.0; 
(void)({ const Value t178183 = c2_79739; invoke(t178183, NM(174), SITE(118226), nullptr, uint32_t(0)); });
{ double e_79752 = 0.0;
for (; (e_79752 <= 28.0); (e_79752 = (e_79752 + 1.0))) {
{
double u_79753 = (M_PI * (1.0 - (e_79752 / 28.0)));
(void)({ const Value t178185 = c2_79739; ({ const Value t178186[] = {add(X_79742, Value(((std::cos(u_79753) * R4_79744) * k_79750))), Value(((num(y_79746) - ((Jpow(std::sin(u_79753), 0.86) * H6_79745) * k_79750)) + a2_79751))}; invoke(t178185, NM(180), SITE(118227), t178186, uint32_t(2)); }); });
}
} }
(void)({ const Value t178187 = c2_79739; invoke(t178187, NM(179), SITE(118228), nullptr, uint32_t(0)); });
return undefined;
}
// function 94941
Value w13145(const Call& c) { (void)c;     Value v_79994 = c[0]; 
return Value((num(v_79994) * 0.84));
}
// lampsUnder 95144
Value w13157(const Call& c) { Globals& G = *now_; (void)c;     Value K_80107 = c[0]; Value B13_80108 = c[1]; Value H6_80109 = c[2]; Value w_80110 = c[3]; Value t179372 = c[4]; if (t179372.undef()) t179372 = G.COOL3_3051; Value q2_80111 = t179372; 
if (less(get(get(K_80107, NM(186), SITE(118903)), NM(218), SITE(118904)), Value(0.01), 0)) {
return undefined;
}
const Value t179373 = K_80107; needObject(t179373); Value c2_80112 = get(t179373, NM(154), SITE(118905));
(void)({ const Value t179379 = ({ const Value t179374 = K_80107; ({ const Value t179375[] = {({ const Value t179376 = K_80107; ({ const Value t179377[] = {q2_80111, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t179376, NM(249), SITE(118906), t179377, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t179378[] = {get(get(K_80107, NM(186), SITE(118907)), NM(218), SITE(118908)), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t179378, uint32_t(3)); }))))}; invoke(t179374, NM(248), SITE(118909), t179375, uint32_t(2)); }); }); set(c2_80112, NM(25), t179379, SITE(118910)); t179379; });
{ double e_80113 = (-10.0);
for (; (e_80113 <= 10.0); (void)(e_80113 = (e_80113 + 4.0))) {
(void)({ const Value t179381 = c2_80112; ({ const Value t179382[] = {({ const Value t179383 = B13_80108; ({ const Value t179384[] = {Value(e_80113)}; invoke(t179383, NM(108), SITE(118911), t179384, uint32_t(1)); }); }), ({ const Value t179385 = B13_80108; ({ const Value t179386[] = {Value((num(({ const Value t179387[] = {Value((e_80113 / num(w_80110)))}; call(H6_80109, undefined, t179387, uint32_t(1)); })) - 0.12))}; invoke(t179385, NM(256), SITE(118912), t179386, uint32_t(1)); }); }), Value((1.7 * num(get(B13_80108, NM(250), SITE(118913))))), Value(1.7)}; invoke(t179381, NM(44), SITE(118914), t179382, uint32_t(4)); }); });
} }
return undefined;
}
// function 96296
Value w13242(const Call& c) { (void)c;     Value s2_80590 = c[0]; 
return f3479(s2_80590, 0.8);
}
// windows2 96684
Value w13292(const Call& c) { Globals& G = *now_; (void)c;     Value K_80725 = c[0]; Value u_80726 = c[1]; Value p_80727 = c[2]; 
return Value(({ Value t180756 = ({ const Value t180749 = get(K_80725, NM(186), SITE(119740)); ({ const Value t180750[] = {u_80726, p_80727}; invoke(t180749, NM(284), SITE(119741), t180750, uint32_t(2)); }); }); Jmax(num(t180756), ((Jmod(num(get(get(K_80725, NM(146), SITE(119744)), NM(147), SITE(119745))), 24.0) > 12.0) ? ({ double t180755 = ({ Value t180754 = ({ const Value t180751[] = {({ const Value t180752[] = {K_80725}; call(G.eve3_3159, undefined, t180752, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_80726)))), Value((0.4 + (0.6 * num(u_80726))))}; call(G.ease_227, undefined, t180751, uint32_t(3)); }); (num(t180754) * num(({ const Value t180753[] = {get(get(K_80725, NM(186), SITE(119742)), NM(218), SITE(119743)), Value(0.75), Value(0.35)}; call(G.ease_227, undefined, t180753, uint32_t(3)); }))); }); (t180755 * (less(u_80726, add(p_80727, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// halo4 96715
Value w13296(const Call& c) { Globals& G = *now_; (void)c;     Value K_80748 = c[0]; Value P15_80749 = c[1]; Value a2_80750 = c[2]; Value b_80751 = c[3]; Value w_80752 = c[4]; Value h4_80753 = c[5]; Value q2_80754 = c[6]; Value al_80755 = c[7]; 
double n3_80756 = (num(({ const Value t180814[] = {K_80748}; call(G.eve3_3159, undefined, t180814, uint32_t(1)); })) * num(al_80755));
if ((n3_80756 < 0.03)) {
return undefined;
}
const Value t180815 = K_80748; needObject(t180815); Value c2_80757 = get(t180815, NM(154), SITE(119777)); double r_80758 = (Jmax(num(w_80752), num(h4_80753)) * num(get(P15_80749, NM(250), SITE(119778))));
if ((r_80758 < 7.0)) {
return undefined;
}
(void)({ const Value t180816 = c2_80757; invoke(t180816, NM(31), SITE(119779), nullptr, uint32_t(0)); });
(void)({ const Value t180817 = c2_80757; ({ const Value t180818[] = {({ const Value t180819 = P15_80749; ({ const Value t180820[] = {add(a2_80750, Value((num(w_80752) / 2.0)))}; invoke(t180819, NM(108), SITE(119780), t180820, uint32_t(1)); }); }), ({ const Value t180821 = P15_80749; ({ const Value t180822[] = {add(b_80751, Value((num(h4_80753) / 2.0)))}; invoke(t180821, NM(256), SITE(119781), t180822, uint32_t(1)); }); })}; invoke(t180817, NM(195), SITE(119782), t180818, uint32_t(2)); }); });
(void)({ const Value t180823 = c2_80757; ({ const Value t180824[] = {Value((less(w_80752, h4_80753, 3) ? 1.0 : Jmax(0.35, ((num(w_80752) / num(h4_80753)) * 1.6)))), Value((less(w_80752, h4_80753, 3) ? Jmax(0.35, ((num(h4_80753) / num(w_80752)) * 1.6)) : 1.0))}; invoke(t180823, NM(170), SITE(119783), t180824, uint32_t(2)); }); });
(void)({ const Value t180825[] = {K_80748, Value((r_80758 * 0.85)), q2_80754, Value(n3_80756)}; call(G.soft6_3163, undefined, t180825, uint32_t(4)); });
(void)({ const Value t180826 = c2_80757; invoke(t180826, NM(38), SITE(119784), nullptr, uint32_t(0)); });
return undefined;
}
// rope 96815
Value w13309(const Call& c) { Globals& G = *now_; (void)c;     Value K_80867 = c[0]; Value P15_80868 = c[1]; Value a2_80869 = c[2]; Value b_80870 = c[3]; Value y_80871 = c[4]; Value sag_80872 = c[5]; Value t181027 = c[6]; if (t181027.undef()) t181027 = y_80871; Value y2_80873 = t181027; 
Value f3_80874 = ({ const Value t181028[] = {K_80867}; call(G.near6_2426, undefined, t181028, uint32_t(1)); });
(void)({ const Value t181029 = P15_80868; ({ const Value t181030[] = {listed({listed({a2_80869, y_80871}), listed({Value((num(add(a2_80869, b_80870)) / 2.0)), Value(({ double t181031 = (num(add(y_80871, y2_80873)) / 2.0); (t181031 - (num(sag_80872) * 2.0)); })), b_80870, y2_80873})}), null, ({ const Value t181032[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_80874, undefined, t181032, uint32_t(1)); })}; invoke(t181029, NM(501), SITE(119888), t181030, uint32_t(3)); }); });
Value l_80875 = Value(array());
{ double i_80876 = 1.0;
for (; (i_80876 < 4.0); (i_80876 = (i_80876 + 1.0))) {
{
double u_80877 = (i_80876 / 4.0); Value x_80878 = ({ const Value t181034[] = {a2_80869, b_80870, Value(u_80877)}; call(G.mix3_225, undefined, t181034, uint32_t(3)); }); double t_80879 = ({ Value t181036 = ({ const Value t181035[] = {y_80871, y2_80873, Value(u_80877)}; call(G.mix3_225, undefined, t181035, uint32_t(3)); }); (num(t181036) - (((num(sag_80872) * 4.0) * u_80877) * (1.0 - u_80877))); }); double k_80880 = Jmin(0.5, ((num(b_80870) - num(a2_80869)) * 0.07));
(void)({ const Value t181037 = l_80875; ({ const Value t181038[] = {listed({listed({x_80878, Value(t_80879)}), listed({add(x_80878, Value((k_80880 * 0.4))), Value((t_80879 - (k_80880 * 0.5)))}), listed({Value((num(x_80878) - (k_80880 * 0.1))), Value((t_80879 - (k_80880 * 0.6)))}), listed({add(x_80878, Value((k_80880 * 0.4))), Value((t_80879 - (k_80880 * 1.2)))})})}; invoke(t181037, NM(2), SITE(119889), t181038, uint32_t(1)); }); });
}
} }
(void)({ const Value t181039 = P15_80868; ({ const Value t181040[] = {l_80875, ({ const Value t181041[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_80874, undefined, t181041, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_80868, NM(250), SITE(119890))))))}; invoke(t181039, NM(261), SITE(119891), t181040, uint32_t(3)); }); });
return undefined;
}
// function 96837
Value w13311(const Call& c) { (void)c;   const Value x_80883 = c.fn->held_()[0]; const Value w_80885 = c.fn->held_()[1]; const Value y_80884 = c.fn->held_()[2]; const Value h4_80886 = c.fn->held_()[3];  Value u_80893 = c[0]; 
return listed({listed({Value((num(x_80883) - ({ double t181085 = (num(w_80885) * 0.5); (t181085 * std::sqrt((1.0 - (((4.0 * num(u_80893)) * num(u_80893)) * 0.9)))); }))), add(y_80884, Value((num(u_80893) * num(h4_80886))))}), listed({add(x_80883, Value(({ double t181086 = (num(w_80885) * 0.5); (t181086 * std::sqrt((1.0 - (((4.0 * num(u_80893)) * num(u_80893)) * 0.9)))); }))), add(y_80884, Value((num(u_80893) * num(h4_80886))))})});
}
// laketorii 100131
Value w13470(const Call& c) { Globals& G = *now_; (void)c;     Value K_81864 = c[0]; Value i_81865 = c[1]; Value T5_81866 = c[2]; 
Value P15_81867 = ({ const Value t183052[] = {K_81864, get(T5_81866, NM(108), SITE(120842)), ({ const Value t183053 = K_81864; ({ const Value t183054[] = {Value(0.0), get(i_81865, NM(133), SITE(120843))}; invoke(t183053, NM(312), SITE(120844), t183054, uint32_t(2)); }); }), get(T5_81866, NM(250), SITE(120845)), get(T5_81866, NM(48), SITE(120846))}; call(G.pen6_3150, undefined, t183052, uint32_t(5)); });
(void)({ const Value t183055[] = {K_81864, P15_81867, Value(0.0), Value(9.0), G.VERM_3144, made(SHAPE(1959), {Value(1.0)})}; call(G.torii_3170, undefined, t183055, uint32_t(6)); });
(void)({ const Value t183056[] = {K_81864, P15_81867, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3288, undefined, t183056, uint32_t(4)); });
(void)({ const Value t183057 = P15_81867; ({ const Value t183058[] = {({ const Value t183059[] = {get(i_81865, NM(131), SITE(120847)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_2443, undefined, t183059, uint32_t(7)); }), ({ const Value t183060 = T5_81866; ({ const Value t183061[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t183060, NM(255), SITE(120848), t183061, uint32_t(1)); }); })}; invoke(t183057, NM(260), SITE(120849), t183058, uint32_t(2)); }); });
return undefined;
}
// rgbOf 100819
Value f13527(Value q2_82290) { 
return ({ const Value t184293 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t184294[] = {Value(function(w13528, "", 1, {q2_82290}, 2))}; invoke(t184293, NM(16), SITE(121506), t184294, uint32_t(1)); }); });
}
// bearsign 101751
Value w13637(const Call& c) { Globals& G = *now_; (void)c;     Value K_82977 = c[0]; Value q2_82978 = c[1]; Value T5_82979 = c[2]; 
Value P15_82980 = ({ const Value t186324[] = {K_82977, T5_82979}; call(G.at8_3305, undefined, t186324, uint32_t(2)); }); Value f3_82981 = ({ const Value t186325[] = {K_82977}; call(G.near6_2426, undefined, t186325, uint32_t(1)); });
(void)({ const Value t186326[] = {K_82977, P15_82980, Value(0.0), Value(2.5)}; call(G.mast3_3314, undefined, t186326, uint32_t(4)); });
(void)({ const Value t186327 = P15_82980; ({ const Value t186328[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t186329[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_82981, undefined, t186329, uint32_t(1)); })}; invoke(t186327, NM(107), SITE(122664), t186328, uint32_t(5)); }); });
(void)({ const Value t186330 = P15_82980; ({ const Value t186331[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t186332[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_82981, undefined, t186332, uint32_t(1)); })}; invoke(t186330, NM(501), SITE(122665), t186331, uint32_t(2)); }); });
(void)({ const Value t186333 = P15_82980; ({ const Value t186334[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t186335[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_82981, undefined, t186335, uint32_t(1)); }), Value(false)}; invoke(t186333, NM(246), SITE(122666), t186334, uint32_t(5)); }); });
(void)({ const Value t186336 = P15_82980; ({ const Value t186337[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t186338[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_82981, undefined, t186338, uint32_t(1)); }), Value(false)}; invoke(t186336, NM(246), SITE(122667), t186337, uint32_t(5)); }); });
(void)({ const Value t186339 = P15_82980; ({ const Value t186340[] = {TX(8811), Value(0.0), Value(1.3), Value(0.22), ({ const Value t186341[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_82981, undefined, t186341, uint32_t(1)); })}; invoke(t186339, NM(37), SITE(122668), t186340, uint32_t(5)); }); });
return undefined;
}
// draw 102293
Value w13678(const Call& c) { (void)c;     Value K_83198 = c[0]; 
(void)f3666(K_83198);
(void)f3636(K_83198, Value(true));
(void)f3642(K_83198);
return undefined;
}
// species 102688
Value w13717(const Call& c) { (void)c;     Value r_83329 = c[0]; 
return (less(r_83329, Value(0.3), 0) ? listed({TX(2335), Value(4.0), Value(8.0)}) : (less(r_83329, Value(0.56), 0) ? listed({TX(2296), Value(6.0), Value(12.0)}) : (less(r_83329, Value(0.78), 0) ? listed({TX(2355), Value(5.0), Value(8.0)}) : (less(r_83329, Value(0.9), 0) ? listed({TX(8660), Value(6.0), Value(11.0)}) : listed({TX(2372), Value(10.0), Value(16.0)})))));
}
// plane 104974
Value w13868(const Call& c) { Globals& G = *now_; (void)c;     Value T5_84051 = c[0]; Value sc_84052 = c[1]; Value L3_84053 = c[2]; Value i_84054 = c[3]; 
const Value t188211 = T5_84051; needObject(t188211); Value a2_84055 = get(t188211, NM(120), SITE(123832)); Value box10_84056 = get(t188211, NM(107), SITE(123833)); Value m3_84057 = get(i_84054, NM(77), SITE(123834)); Value W9_84058 = G.PLANE_605; Value ochre_84059 = G.PLASTER_623; Value white2_84060 = listed({Value(250.0), Value(246.0), Value(232.0)}); Value X_84061 = listed({get(W9_84058, NM(6), SITE(123835)), Value(6.4), Value(11.0), get(W9_84058, NM(608), SITE(123836))}); Value y_84064 = get(W9_84058, NM(900), SITE(123837));
for (Walk t188212(listed({Value((-1.0)), Value(1.0)})); t188212.next();) { Value e_84070 = t188212.now();
{
{ double n3_84073 = 0.0;
for (; (n3_84073 < 3.0); (n3_84073 = (n3_84073 + 1.0))) {
{
Value p_84074 = element(X_84061, n3_84073); Value q2_84075 = element(X_84061, (n3_84073 + 1.0)); const Value t188214 = listOf((less(e_84070, Value(0.0), 1) ? listed({p_84074, q2_84075}) : listed({q2_84075, p_84074}))); Value s2_84076 = element(t188214, 0.0); Value t_84077 = element(t188214, 1.0); Value S37_84078 = add(m3_84057, Value((num(e_84070) * num(s2_84076)))); Value V4_84079 = add(m3_84057, Value((num(e_84070) * num(t_84077))));
(void)({ const Value t188215 = L3_84053; ({ const Value t188216[] = {({ const Value t188217[] = {S37_84078, f13869(s2_84076, W9_84058), f13871(s2_84076, y_84064, W9_84058)}; call(a2_84055, undefined, t188217, uint32_t(3)); }), ({ const Value t188218[] = {S37_84078, f13870(s2_84076, W9_84058), f13871(s2_84076, y_84064, W9_84058)}; call(a2_84055, undefined, t188218, uint32_t(3)); }), ({ const Value t188219[] = {V4_84079, f13870(t_84077, W9_84058), f13871(t_84077, y_84064, W9_84058)}; call(a2_84055, undefined, t188219, uint32_t(3)); }), ({ const Value t188220[] = {V4_84079, f13869(t_84077, W9_84058), f13871(t_84077, y_84064, W9_84058)}; call(a2_84055, undefined, t188220, uint32_t(3)); }), ({ const Value t188221 = sc_84052; ({ const Value t188222[] = {ochre_84059}; invoke(t188221, NM(296), SITE(123838), t188222, uint32_t(1)); }); }), Value(3.0)}; invoke(t188215, NM(1650), SITE(123839), t188216, uint32_t(6)); }); });
(void)({ const Value t188223 = L3_84053; ({ const Value t188224[] = {({ const Value t188225[] = {V4_84079, f13869(t_84077, W9_84058), y_84064}; call(a2_84055, undefined, t188225, uint32_t(3)); }), ({ const Value t188226[] = {V4_84079, f13870(t_84077, W9_84058), y_84064}; call(a2_84055, undefined, t188226, uint32_t(3)); }), ({ const Value t188227[] = {S37_84078, f13870(s2_84076, W9_84058), y_84064}; call(a2_84055, undefined, t188227, uint32_t(3)); }), ({ const Value t188228[] = {S37_84078, f13869(s2_84076, W9_84058), y_84064}; call(a2_84055, undefined, t188228, uint32_t(3)); }), ({ const Value t188229[] = {ochre_84059, Value(0.86)}; call(G.dim4_3477, undefined, t188229, uint32_t(2)); }), Value(G.UNDER2_3479)}; invoke(t188223, NM(1650), SITE(123840), t188224, uint32_t(6)); }); });
(void)({ const Value t188230 = L3_84053; ({ const Value t188231[] = {({ const Value t188232[] = {V4_84079, f13869(t_84077, W9_84058), y_84064}; call(a2_84055, undefined, t188232, uint32_t(3)); }), ({ const Value t188233[] = {S37_84078, f13869(s2_84076, W9_84058), y_84064}; call(a2_84055, undefined, t188233, uint32_t(3)); }), ({ const Value t188234[] = {S37_84078, f13869(s2_84076, W9_84058), f13871(s2_84076, y_84064, W9_84058)}; call(a2_84055, undefined, t188234, uint32_t(3)); }), ({ const Value t188235[] = {V4_84079, f13869(t_84077, W9_84058), f13871(t_84077, y_84064, W9_84058)}; call(a2_84055, undefined, t188235, uint32_t(3)); }), ({ const Value t188236[] = {ochre_84059, Value(0.86)}; call(G.dim4_3477, undefined, t188236, uint32_t(2)); }), Value(3.0)}; invoke(t188230, NM(1650), SITE(123841), t188231, uint32_t(6)); }); });
(void)({ const Value t188237 = L3_84053; ({ const Value t188238[] = {({ const Value t188239[] = {V4_84079, Value((num(f13869(t_84077, W9_84058)) - 0.02)), add(y_84064, Value(0.1))}; call(a2_84055, undefined, t188239, uint32_t(3)); }), ({ const Value t188240[] = {S37_84078, Value((num(f13869(s2_84076, W9_84058)) - 0.02)), add(y_84064, Value(0.1))}; call(a2_84055, undefined, t188240, uint32_t(3)); }), ({ const Value t188241[] = {S37_84078, Value((num(f13869(s2_84076, W9_84058)) - 0.02)), add(y_84064, Value(0.2))}; call(a2_84055, undefined, t188241, uint32_t(3)); }), ({ const Value t188242[] = {V4_84079, Value((num(f13869(t_84077, W9_84058)) - 0.02)), add(y_84064, Value(0.2))}; call(a2_84055, undefined, t188242, uint32_t(3)); }), white2_84060, Value(3.0)}; invoke(t188237, NM(1650), SITE(123842), t188238, uint32_t(6)); }); });
(void)({ const Value t188243 = L3_84053; ({ const Value t188244[] = {({ const Value t188245[] = {S37_84078, f13870(s2_84076, W9_84058), y_84064}; call(a2_84055, undefined, t188245, uint32_t(3)); }), ({ const Value t188246[] = {V4_84079, f13870(t_84077, W9_84058), y_84064}; call(a2_84055, undefined, t188246, uint32_t(3)); }), ({ const Value t188247[] = {V4_84079, f13870(t_84077, W9_84058), f13871(t_84077, y_84064, W9_84058)}; call(a2_84055, undefined, t188247, uint32_t(3)); }), ({ const Value t188248[] = {S37_84078, f13870(s2_84076, W9_84058), f13871(s2_84076, y_84064, W9_84058)}; call(a2_84055, undefined, t188248, uint32_t(3)); }), ({ const Value t188249[] = {ochre_84059, Value(0.9)}; call(G.dim4_3477, undefined, t188249, uint32_t(2)); }), Value(3.0)}; invoke(t188243, NM(1650), SITE(123843), t188244, uint32_t(6)); }); });
}
} }
Value x_84071 = add(m3_84057, Value((num(e_84070) * num(get(W9_84058, NM(608), SITE(123844)))))); Value o_84072 = listed({f13869(get(W9_84058, NM(608), SITE(123845)), W9_84058), f13870(get(W9_84058, NM(608), SITE(123846)), W9_84058)});
(void)({ const Value t188250 = L3_84053; ({ Arr* t188251 = array(3); spread(t188251, (less(e_84070, Value(0.0), 0) ? listed({({ const Value t188252[] = {x_84071, element(o_84072, 0.0), y_84064}; call(a2_84055, undefined, t188252, uint32_t(3)); }), ({ const Value t188253[] = {x_84071, element(o_84072, 1.0), y_84064}; call(a2_84055, undefined, t188253, uint32_t(3)); }), ({ const Value t188254[] = {x_84071, element(o_84072, 1.0), add(y_84064, get(W9_84058, NM(547), SITE(123847)))}; call(a2_84055, undefined, t188254, uint32_t(3)); }), ({ const Value t188255[] = {x_84071, element(o_84072, 0.0), add(y_84064, get(W9_84058, NM(547), SITE(123848)))}; call(a2_84055, undefined, t188255, uint32_t(3)); })}) : listed({({ const Value t188256[] = {x_84071, element(o_84072, 1.0), y_84064}; call(a2_84055, undefined, t188256, uint32_t(3)); }), ({ const Value t188257[] = {x_84071, element(o_84072, 0.0), y_84064}; call(a2_84055, undefined, t188257, uint32_t(3)); }), ({ const Value t188258[] = {x_84071, element(o_84072, 0.0), add(y_84064, get(W9_84058, NM(547), SITE(123849)))}; call(a2_84055, undefined, t188258, uint32_t(3)); }), ({ const Value t188259[] = {x_84071, element(o_84072, 1.0), add(y_84064, get(W9_84058, NM(547), SITE(123850)))}; call(a2_84055, undefined, t188259, uint32_t(3)); })}))); t188251->push((less(e_84070, Value(0.0), 0) ? ochre_84059 : ({ const Value t188260[] = {ochre_84059, Value(0.7)}; call(G.dim4_3477, undefined, t188260, uint32_t(2)); }))); t188251->push(Value(3.0)); const Value t188251r = invoke(t188250, NM(1650), SITE(123851), t188251->a, uint32_t(t188251->n)); keep(t188251); t188251r; }); });
}
}
(void)({ const Value t188261[] = {Value((num(m3_84057) - num(get(W9_84058, NM(6), SITE(123852))))), add(m3_84057, get(W9_84058, NM(6), SITE(123853))), Value(6.4), Value(27.3), Value((num(y_84064) - 0.1)), add(y_84064, Value(1.7)), ochre_84059}; call(box10_84056, undefined, t188261, uint32_t(7)); });
(void)({ const Value t188262 = L3_84053; ({ const Value t188263[] = {({ const Value t188264[] = {add(m3_84057, get(W9_84058, NM(6), SITE(123854))), Value(6.4), Value((num(y_84064) - 0.11))}; call(a2_84055, undefined, t188264, uint32_t(3)); }), ({ const Value t188265[] = {add(m3_84057, get(W9_84058, NM(6), SITE(123855))), Value(27.3), Value((num(y_84064) - 0.11))}; call(a2_84055, undefined, t188265, uint32_t(3)); }), ({ const Value t188266[] = {Value((num(m3_84057) - num(get(W9_84058, NM(6), SITE(123856))))), Value(27.3), Value((num(y_84064) - 0.11))}; call(a2_84055, undefined, t188266, uint32_t(3)); }), ({ const Value t188267[] = {Value((num(m3_84057) - num(get(W9_84058, NM(6), SITE(123857))))), Value(6.4), Value((num(y_84064) - 0.11))}; call(a2_84055, undefined, t188267, uint32_t(3)); }), ({ const Value t188268[] = {ochre_84059, Value(0.8)}; call(G.dim4_3477, undefined, t188268, uint32_t(2)); }), Value(G.UNDER2_3479)}; invoke(t188262, NM(1650), SITE(123858), t188263, uint32_t(6)); }); });
for (Walk t188269(listed({Value((-num(get(W9_84058, NM(913), SITE(123859))))), get(W9_84058, NM(913), SITE(123860))})); t188269.next();) { Value x_84082 = t188269.now();
(void)({ const Value t188270[] = {Value((num(add(m3_84057, x_84082)) - 0.25)), add(add(m3_84057, x_84082), Value(0.25)), Value((G.P13_3476 - 0.25)), Value((G.P13_3476 + 0.25)), Value(0.15), Value((num(y_84064) - 0.1)), ochre_84059}; call(box10_84056, undefined, t188270, uint32_t(7)); });
}
(void)({ const Value t188271[] = {Value((num(m3_84057) - num(get(W9_84058, NM(6), SITE(123861))))), add(m3_84057, get(W9_84058, NM(6), SITE(123862))), Value(25.6), Value(27.3), Value(3.7), Value((num(y_84064) - 0.1)), ochre_84059}; call(box10_84056, undefined, t188271, uint32_t(7)); });
for (Walk t188272(listed({Value(0.35), Value(0.8), Value(1.25)})); t188272.next();) { Value h4_84083 = t188272.now();
(void)({ const Value t188273[] = {T5_84051, L3_84053, Value(((num(m3_84057) - num(get(W9_84058, NM(6), SITE(123863)))) - 0.03)), add(add(m3_84057, get(W9_84058, NM(6), SITE(123864))), Value(0.03)), Value(6.37), Value(27.3), add(y_84064, h4_84083), add(add(y_84064, h4_84083), Value(0.1)), white2_84060}; call(G.ring3_3481, undefined, t188273, uint32_t(9)); });
}
Value nose2_84065 = listed({listed({Value((-num(get(W9_84058, NM(6), SITE(123865))))), Value(6.4)}), listed({Value((-1.5)), Value(5.3)}), listed({Value(0.0), Value(4.8)}), listed({Value(1.5), Value(5.3)}), listed({get(W9_84058, NM(6), SITE(123866)), Value(6.4)})});
{ double n3_84084 = 0.0;
for (; (n3_84084 < 4.0); (n3_84084 = (n3_84084 + 1.0))) {
{
const Value t188275 = listOf(element(nose2_84065, n3_84084)); Value p_84085 = element(t188275, 0.0); Value o_84086 = element(t188275, 1.0); const Value t188276 = listOf(element(nose2_84065, (n3_84084 + 1.0))); Value q2_84087 = element(t188276, 0.0); Value r_84088 = element(t188276, 1.0); Value k_84089 = ({ Value t188277 = listed({Value(0.98), Value(0.92), Value(0.84), Value(0.76)}); element(t188277, n3_84084); });
(void)f13872((-0.1), 1.7, ({ const Value t188278[] = {ochre_84059, k_84089}; call(G.dim4_3477, undefined, t188278, uint32_t(2)); }), MISSING, L3_84053, a2_84055, m3_84057, q2_84087, r_84088, y_84064, p_84085, o_84086);
(void)f13872(0.85, 1.35, listed({Value(58.0), Value(72.0), Value(80.0)}), 0.02, L3_84053, a2_84055, m3_84057, q2_84087, r_84088, y_84064, p_84085, o_84086);
(void)({ const Value t188279 = L3_84053; ({ const Value t188280[] = {({ const Value t188281[] = {add(m3_84057, p_84085), o_84086, add(y_84064, Value(1.7))}; call(a2_84055, undefined, t188281, uint32_t(3)); }), ({ const Value t188282[] = {add(m3_84057, p_84085), Value(6.4), add(y_84064, Value(1.7))}; call(a2_84055, undefined, t188282, uint32_t(3)); }), ({ const Value t188283[] = {add(m3_84057, q2_84087), Value(6.4), add(y_84064, Value(1.7))}; call(a2_84055, undefined, t188283, uint32_t(3)); }), ({ const Value t188284[] = {add(m3_84057, q2_84087), r_84088, add(y_84064, Value(1.7))}; call(a2_84055, undefined, t188284, uint32_t(3)); }), ({ const Value t188285 = sc_84052; ({ const Value t188286[] = {ochre_84059}; invoke(t188285, NM(296), SITE(123867), t188286, uint32_t(1)); }); }), Value(3.0)}; invoke(t188279, NM(1650), SITE(123868), t188280, uint32_t(6)); }); });
(void)({ const Value t188287 = L3_84053; ({ const Value t188288[] = {({ const Value t188289[] = {add(m3_84057, q2_84087), r_84088, Value((num(y_84064) - 0.1))}; call(a2_84055, undefined, t188289, uint32_t(3)); }), ({ const Value t188290[] = {add(m3_84057, q2_84087), Value(6.4), Value((num(y_84064) - 0.1))}; call(a2_84055, undefined, t188290, uint32_t(3)); }), ({ const Value t188291[] = {add(m3_84057, p_84085), Value(6.4), Value((num(y_84064) - 0.1))}; call(a2_84055, undefined, t188291, uint32_t(3)); }), ({ const Value t188292[] = {add(m3_84057, p_84085), o_84086, Value((num(y_84064) - 0.1))}; call(a2_84055, undefined, t188292, uint32_t(3)); }), ({ const Value t188293[] = {ochre_84059, Value(0.78)}; call(G.dim4_3477, undefined, t188293, uint32_t(2)); }), Value(G.UNDER2_3479)}; invoke(t188287, NM(1650), SITE(123869), t188288, uint32_t(6)); }); });
}
} }
Value c0_84066 = add(y_84064, Value(1.7)); Value c1_84067 = add(c0_84066, Value(2.0));
(void)({ const Value t188294[] = {Value((num(m3_84057) - 3.0)), add(m3_84057, Value(3.0)), Value(8.2), Value(14.0), c0_84066, c1_84067, ochre_84059}; call(box10_84056, undefined, t188294, uint32_t(7)); });
(void)({ const Value t188295[] = {T5_84051, L3_84053, Value((num(m3_84057) - 3.03)), add(m3_84057, Value(3.03)), Value(8.17), Value(12.6), add(c0_84066, Value(0.7)), add(c0_84066, Value(1.4)), listed({Value(58.0), Value(72.0), Value(80.0)})}; call(G.ring3_3481, undefined, t188295, uint32_t(9)); });
{

(void)({ Value t188296 = listed({Value((-3.04)), Value(8.16)}); f13873(t188296, listed({Value((-3.04)), Value(12.6)}), L3_84053, a2_84055, m3_84057, c0_84066); });
(void)({ Value t188297 = listed({Value(3.04), Value(8.16)}); f13873(t188297, listed({Value((-3.04)), Value(8.16)}), L3_84053, a2_84055, m3_84057, c0_84066); });
}
for (Walk t188298(listed({Value(0.45), Value(1.7)})); t188298.next();) { Value h4_84098 = t188298.now();
(void)({ const Value t188299[] = {T5_84051, L3_84053, Value((num(m3_84057) - 3.04)), add(m3_84057, Value(3.04)), Value(8.16), Value(14.0), add(c0_84066, h4_84098), add(add(c0_84066, h4_84098), Value(0.1)), white2_84060}; call(G.ring3_3481, undefined, t188299, uint32_t(9)); });
}
for (Walk t188300(listed({listed({Value(10.6), Value(15.4), Value(4.6)}), listed({Value(10.6), Value(14.2), Value(6.6)}), listed({Value(10.6), Value(12.6), Value(8.2)})})); t188300.next();) { const Value t188301 = listOf(t188300.now()); Value o0_84099 = element(t188301, 0.0); Value o1_84100 = element(t188301, 1.0); Value h4_84101 = element(t188301, 2.0);
(void)({ const Value t188302[] = {Value((num(m3_84057) - 0.7)), add(m3_84057, Value(0.7)), o0_84099, o1_84100, Value((num(c1_84067) - 0.1)), add(add(y_84064, h4_84101), Value(1.7)), ochre_84059}; call(box10_84056, undefined, t188302, uint32_t(7)); });
}
for (Walk t188303(listed({Value(10.9), Value(12.3)})); t188303.next();) { Value o_84102 = t188303.now();
(void)({ const Value t188304[] = {Value((num(m3_84057) - 0.05)), add(m3_84057, Value(0.05)), Value((num(o_84102) - 0.05)), add(o_84102, Value(0.05)), add(y_84064, Value(9.9)), add(y_84064, Value(11.8)), listed({Value(120.0), Value(116.0), Value(104.0)})}; call(box10_84056, undefined, t188304, uint32_t(7)); });
}
for (Walk t188305(listed({Value(11.5), Value(10.9)})); t188305.next();) { Value q2_84103 = t188305.now();
(void)({ const Value t188306 = L3_84053; ({ const Value t188307[] = {({ const Value t188308[] = {Value((num(m3_84057) - 0.72)), Value(10.6), Value((num(add(y_84064, q2_84103)) - 2.0))}; call(a2_84055, undefined, t188308, uint32_t(3)); }), ({ const Value t188309[] = {Value((num(m3_84057) - 0.72)), Value(12.6), Value((num(add(y_84064, q2_84103)) - 2.0))}; call(a2_84055, undefined, t188309, uint32_t(3)); }), ({ const Value t188310[] = {Value((num(m3_84057) - 0.72)), Value(12.6), Value((num(add(y_84064, q2_84103)) - 1.9))}; call(a2_84055, undefined, t188310, uint32_t(3)); }), ({ const Value t188311[] = {Value((num(m3_84057) - 0.72)), Value(10.6), Value((num(add(y_84064, q2_84103)) - 1.9))}; call(a2_84055, undefined, t188311, uint32_t(3)); }), listed({Value(224.0), Value(200.0), Value(150.0)}), Value(G.UNDER2_3479)}; invoke(t188306, NM(1650), SITE(123870), t188307, uint32_t(6)); }); });
}
return y_84064;
}
// function 105333
Value w13889(const Call& c) { (void)c;     Value p_84188 = c[0]; Value q2_84189 = c[1]; 
return Value(({ double t188420 = ({ Value t188418 = element(q2_84189, 5.0); (num(t188418) * num(element(q2_84189, 7.0))); }); (t188420 - ({ Value t188419 = element(p_84188, 5.0); (num(t188419) * num(element(p_84188, 7.0))); })); }));
}
// function 106984
Value w14003(const Call& c) { (void)c;   const Value X_84867 = c.fn->held_()[0]; const double u_84870 = num(c.fn->held_()[1]); const Value d_84868 = c.fn->held_()[2]; const double v_84871 = num(c.fn->held_()[3]);  const Value t189428 = listOf(c[0]); Value x_84874 = element(t189428, 0.0); Value y_84875 = element(t189428, 1.0); Value e_84876 = element(t189428, 2.0); 
return listed({Value(({ Value t189429 = add(X_84867, Value(((num(x_84874) - num(X_84867)) * u_84870))); (num(t189429) - ((num(e_84876) - num(d_84868)) * v_84871)); })), y_84875, ({ Value t189430 = add(d_84868, Value(((num(x_84874) - num(X_84867)) * v_84871))); add(t189430, Value(((num(e_84876) - num(d_84868)) * u_84870))); })});
}
// cart 107164
Value w14019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85022 = c[0]; Value d_85023 = c[1]; Value t189713 = c[2]; if (t189713.undef()) t189713 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_85024 = t189713; 
(void)({ const Value t189714 = self; ({ const Value t189715[] = {add(X_85022, Value(2.0)), d_85023}; invoke(t189714, NM(53), SITE(124650), t189715, uint32_t(2)); }); });
Value D10_85025 = add(d_85023, Value(1.5)); Value w_85026 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t189716 = self; ({ const Value t189717[] = {X_85022, add(X_85022, Value(2.9)), add(d_85023, Value(0.1)), Value((num(D10_85025) - 0.1)), Value(0.92), Value(1.02), w_85026}; invoke(t189716, NM(107), SITE(124651), t189717, uint32_t(7)); }); });
for (Walk t189718(listed({add(d_85023, Value(0.12)), Value((num(D10_85025) - 0.12))})); t189718.next();) { Value e_85027 = t189718.now();
{
(void)({ const Value t189719 = self; ({ const Value t189720[] = {X_85022, Value(1.42), e_85027, add(X_85022, Value(2.9)), Value(1.42), e_85027, Value(0.07), w_85026}; invoke(t189719, NM(603), SITE(124652), t189720, uint32_t(8)); }); });
{ double i_85028 = 0.0;
for (; (i_85028 < 6.0); (i_85028 = (i_85028 + 1.0))) {
(void)({ const Value t189722 = self; ({ const Value t189723[] = {({ Value t189724 = add(X_85022, Value(0.1)); add(t189724, Value((i_85028 * 0.54))); }), e_85027, Value(1.02), Value(1.45), Value(0.05), ({ const Value t189725[] = {w_85026, Value(0.9)}; call(G.dim8_3573, undefined, t189725, uint32_t(2)); })}; invoke(t189722, NM(478), SITE(124653), t189723, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t189726 = self; ({ const Value t189727[] = {add(X_85022, Value(2.9)), Value(0.95), add(d_85023, Value(0.5)), add(X_85022, Value(5.2)), Value(0.16), add(d_85023, Value(0.72)), Value(0.1), w_85026}; invoke(t189726, NM(603), SITE(124654), t189727, uint32_t(8)); }); });
(void)({ const Value t189728 = self; ({ const Value t189729[] = {add(X_85022, Value(2.9)), Value(0.95), Value((num(D10_85025) - 0.5)), add(X_85022, Value(5.2)), Value(0.16), Value((num(D10_85025) - 0.72)), Value(0.1), ({ const Value t189730[] = {w_85026, Value(0.9)}; call(G.dim8_3573, undefined, t189730, uint32_t(2)); })}; invoke(t189728, NM(603), SITE(124655), t189729, uint32_t(8)); }); });
(void)({ const Value t189731 = self; ({ const Value t189732[] = {add(X_85022, Value(5.1)), Value(0.14), add(d_85023, Value(0.1)), add(X_85022, Value(5.22)), Value(0.14), Value((num(D10_85025) - 0.1)), Value(0.1), ({ const Value t189733[] = {w_85026, Value(1.1)}; call(G.dim8_3573, undefined, t189733, uint32_t(2)); })}; invoke(t189731, NM(603), SITE(124656), t189732, uint32_t(8)); }); });
for (Walk t189734(listed({d_85023, D10_85025})); t189734.next();) { Value e_85029 = t189734.now();
{
{ double i_85030 = 0.0;
for (; (i_85030 < 10.0); (i_85030 = (i_85030 + 1.0))) {
{
double a2_85031 = (((i_85030 / 10.0) * M_PI) * 2.0); double b_85032 = (a2_85031 + (M_PI / 5.0)); double r_85033 = 0.74;
(void)({ const Value t189736 = self; ({ const Value t189737[] = {add(add(X_85022, Value(1.4)), Value((std::cos(a2_85031) * r_85033))), Value((0.72 + (std::sin(a2_85031) * r_85033))), e_85029, add(add(X_85022, Value(1.4)), Value((std::cos(b_85032) * r_85033))), Value((0.72 + (std::sin(b_85032) * r_85033))), e_85029, Value(0.1), ({ const Value t189738[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim8_3573, undefined, t189738, uint32_t(2)); })}; invoke(t189736, NM(603), SITE(124657), t189737, uint32_t(8)); }); });
if ((i_85030 < 5.0)) {
(void)({ const Value t189739 = self; ({ const Value t189740[] = {Value((num(add(X_85022, Value(1.4))) - (std::cos(a2_85031) * r_85033))), Value((0.74 - (std::sin(a2_85031) * r_85033))), e_85029, add(add(X_85022, Value(1.4)), Value((std::cos(a2_85031) * r_85033))), Value((0.74 + (std::sin(a2_85031) * r_85033))), e_85029, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t189739, NM(603), SITE(124658), t189740, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t189741 = self; ({ const Value t189742[] = {add(X_85022, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_85029) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t189741, NM(246), SITE(124659), t189742, uint32_t(5)); }); });
}
}
if (truthy(load_85024)) {
{
(void)({ const Value t189743 = self; ({ const Value t189744[] = {add(X_85022, Value(0.9)), Value(1.45), add(d_85023, Value(0.75)), Value(0.72), load_85024, Value(0.8)}; invoke(t189743, NM(738), SITE(124660), t189744, uint32_t(6)); }); });
(void)({ const Value t189745 = self; ({ const Value t189746[] = {add(X_85022, Value(1.95)), Value(1.5), add(d_85023, Value(0.75)), Value(0.78), ({ const Value t189747[] = {load_85024, Value(1.05)}; call(G.dim8_3573, undefined, t189747, uint32_t(2)); }), Value(0.8)}; invoke(t189745, NM(738), SITE(124661), t189746, uint32_t(6)); }); });
}
}
return undefined;
}
// function 107520
Value w14059(const Call& c) { Globals& G = *now_; (void)c;   const Value K_85229 = c.fn->held_()[0];  Value X_85303 = c[0]; Value i_85304 = c[1]; Value h4_85305 = c[2]; 
double n3_85306 = (3.0 + double(less(({ const Value t190280[] = {Value(8.0)}; call(h4_85305, undefined, t190280, uint32_t(1)); }), Value(0.45), 0)));
{ double e_85307 = 0.0;
for (; (e_85307 < n3_85306); (e_85307 = (e_85307 + 1.0))) {
{
Value c2_85308 = ({ const Value t190282[] = {(less(({ const Value t190283[] = {Value(e_85307)}; call(h4_85305, undefined, t190283, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t190284[] = {Value(e_85307), Value(1.0)}; call(h4_85305, undefined, t190284, uint32_t(2)); })))))}; call(G.dim8_3573, undefined, t190282, uint32_t(2)); }); double q2_85309 = (double(i32(e_85307) & i32(1.0)) * 0.33); double k_85310 = (0.1 * num(({ const Value t190285[] = {Value(e_85307), Value(2.0)}; call(h4_85305, undefined, t190285, uint32_t(2)); }))); double y_85311 = (e_85307 * 0.2);
if (!truthy(get(K_85229, NM(1750), SITE(124899)))) {
{
(void)({ const Value t190286 = K_85229; ({ const Value t190287[] = {listed({listed({add(add(X_85303, Value(q2_85309)), Value(0.04)), Value(y_85311), Value((0.03 + k_85310))}), listed({add(add(X_85303, Value(q2_85309)), Value(0.62)), Value(y_85311), Value((0.03 + k_85310))}), listed({add(add(X_85303, Value(q2_85309)), Value(0.6)), Value((y_85311 + 0.19)), Value((0.03 + k_85310))}), listed({add(add(X_85303, Value(q2_85309)), Value(0.06)), Value((y_85311 + 0.19)), Value((0.03 + k_85310))})}), ({ const Value t190288[] = {c2_85308, Value((0.8 + (0.16 * num(({ const Value t190289[] = {Value(e_85307), Value(3.0)}; call(h4_85305, undefined, t190289, uint32_t(2)); })))))}; call(G.dim8_3573, undefined, t190288, uint32_t(2)); })}; invoke(t190286, NM(674), SITE(124900), t190287, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t190290 = K_85229; ({ const Value t190291[] = {listed({listed({add(add(X_85303, Value(q2_85309)), Value(0.05)), Value(y_85311), Value((0.04 + k_85310))}), listed({add(add(X_85303, Value(q2_85309)), Value(0.6)), Value(y_85311), Value((0.04 + k_85310))}), listed({add(add(X_85303, Value(q2_85309)), Value(0.66)), Value((y_85311 + 0.12)), Value((0.02 + k_85310))}), listed({add(X_85303, Value(q2_85309)), Value((y_85311 + 0.12)), Value((0.02 + k_85310))})}), ({ const Value t190292[] = {c2_85308, Value(0.8)}; call(G.dim8_3573, undefined, t190292, uint32_t(2)); })}; invoke(t190290, NM(674), SITE(124901), t190291, uint32_t(2)); }); });
(void)({ const Value t190293 = K_85229; ({ const Value t190294[] = {listed({listed({add(X_85303, Value(q2_85309)), Value((y_85311 + 0.12)), Value((0.02 + k_85310))}), listed({add(add(X_85303, Value(q2_85309)), Value(0.66)), Value((y_85311 + 0.12)), Value((0.02 + k_85310))}), listed({add(add(X_85303, Value(q2_85309)), Value(0.58)), Value((y_85311 + 0.21)), Value((0.16 + k_85310))}), listed({add(add(X_85303, Value(q2_85309)), Value(0.08)), Value((y_85311 + 0.21)), Value((0.16 + k_85310))})}), c2_85308}; invoke(t190293, NM(674), SITE(124902), t190294, uint32_t(2)); }); });
(void)({ const Value t190295 = K_85229; ({ const Value t190296[] = {add(X_85303, Value(q2_85309)), Value((0.03 + k_85310)), Value((0.5 + k_85310)), Value(y_85311), Value((y_85311 + 0.2)), ({ const Value t190297[] = {c2_85308, Value(0.7)}; call(G.dim8_3573, undefined, t190297, uint32_t(2)); })}; invoke(t190295, NM(109), SITE(124903), t190296, uint32_t(6)); }); });
if ((e_85307 == (n3_85306 - 1.0))) {
(void)({ const Value t190298 = K_85229; ({ const Value t190299[] = {add(add(X_85303, Value(q2_85309)), Value(0.06)), add(add(X_85303, Value(q2_85309)), Value(0.6)), Value((0.14 + k_85310)), Value((0.5 + k_85310)), Value((y_85311 + 0.21)), Value((y_85311 + 0.19)), ({ const Value t190300[] = {c2_85308, Value(1.08)}; call(G.dim8_3573, undefined, t190300, uint32_t(2)); })}; invoke(t190298, NM(434), SITE(124904), t190299, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 107571
Value w14069(const Call& c) { (void)c;   const Value B13_85350 = c.fn->held_()[0]; const Value K_85229 = c.fn->held_()[1];  Value X_85351 = c[0]; Value i_85352 = c[1]; Value h4_85353 = c[2]; 
if (less(add(X_85351, Value(7.0)), B13_85350, 0)) {
(void)({ const Value t190358 = K_85229; ({ const Value t190359[] = {add(X_85351, Value(0.8)), Value(0.9), (less(call(h4_85353, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t190358, NM(935), SITE(124916), t190359, uint32_t(3)); }); });
}
return undefined;
}
// alps 109561
Value w14162(const Call& c) { Globals& G = *now_; (void)c;     Value R4_85804 = c[0]; 
return (truthy(get(R4_85804, NM(1534), SITE(125749))) ? ({ const Value t191851[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own6_3655, undefined, t191851, uint32_t(3)); }) : null);
}
// function 109655
Value w14175(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85847 = c[0]; Value p_85848 = c[1]; 
double w_85849 = (0.75 + (0.5 * num(({ const Value t191956[] = {p_85848, Value(1.0), Value(31.0)}; call(G.hash_228, undefined, t191956, uint32_t(3)); })))); Value P15_85851 = listed({listed({Value((-w_85849)), Value(0.0)}), listed({Value((((-w_85849) * 0.92) * f14176(1.0, p_85848))), Value((0.42 * f14176(2.0, p_85848)))}), listed({Value(((-w_85849) * 0.45)), Value((0.86 * f14176(3.0, p_85848)))}), listed({Value((w_85849 * 0.25)), Value(0.98)}), listed({Value((w_85849 * 0.82)), Value((0.62 * f14176(4.0, p_85848)))}), listed({Value(w_85849), Value(0.16)}), listed({Value((w_85849 * 0.94)), Value(0.0)})});
(void)({ const Value t191957 = c2_85847; invoke(t191957, NM(174), SITE(125817), nullptr, uint32_t(0)); });
(void)({ const Value t191958 = P15_85851; ({ const Value t191959[] = {Value(function(w14177, "", 2, {c2_85847}, 2))}; invoke(t191958, NM(21), SITE(125818), t191959, uint32_t(1)); }); });
(void)({ const Value t191960 = c2_85847; invoke(t191960, NM(179), SITE(125819), nullptr, uint32_t(0)); });
(void)({ const Value t191961 = TX(8877); set(c2_85847, NM(25), t191961, SITE(125820)); t191961; });
(void)({ const Value t191962 = c2_85847; invoke(t191962, NM(176), SITE(125821), nullptr, uint32_t(0)); });
(void)({ const Value t191963 = c2_85847; invoke(t191963, NM(174), SITE(125822), nullptr, uint32_t(0)); });
(void)({ const Value t191964 = c2_85847; ({ Arr* t191965 = array(1); spread(t191965, element(P15_85851, 1.0)); const Value t191965r = invoke(t191964, NM(181), SITE(125823), t191965->a, uint32_t(t191965->n)); keep(t191965); t191965r; }); });
(void)({ const Value t191966 = c2_85847; ({ Arr* t191967 = array(1); spread(t191967, element(P15_85851, 2.0)); const Value t191967r = invoke(t191966, NM(180), SITE(125824), t191967->a, uint32_t(t191967->n)); keep(t191967); t191967r; }); });
(void)({ const Value t191968 = c2_85847; ({ Arr* t191969 = array(1); spread(t191969, element(P15_85851, 3.0)); const Value t191969r = invoke(t191968, NM(180), SITE(125825), t191969->a, uint32_t(t191969->n)); keep(t191969); t191969r; }); });
(void)({ const Value t191970 = c2_85847; ({ Arr* t191971 = array(1); spread(t191971, element(P15_85851, 4.0)); const Value t191971r = invoke(t191970, NM(180), SITE(125826), t191971->a, uint32_t(t191971->n)); keep(t191971); t191971r; }); });
(void)({ const Value t191972 = c2_85847; ({ const Value t191973[] = {Value((w_85849 * 0.3)), Value(0.62)}; invoke(t191972, NM(180), SITE(125827), t191973, uint32_t(2)); }); });
(void)({ const Value t191974 = c2_85847; ({ const Value t191975[] = {Value(((-w_85849) * 0.3)), Value(0.56)}; invoke(t191974, NM(180), SITE(125828), t191975, uint32_t(2)); }); });
(void)({ const Value t191976 = c2_85847; invoke(t191976, NM(179), SITE(125829), nullptr, uint32_t(0)); });
(void)({ const Value t191977 = TX(8878); set(c2_85847, NM(25), t191977, SITE(125830)); t191977; });
(void)({ const Value t191978 = c2_85847; invoke(t191978, NM(176), SITE(125831), nullptr, uint32_t(0)); });
(void)({ const Value t191979 = c2_85847; invoke(t191979, NM(174), SITE(125832), nullptr, uint32_t(0)); });
(void)({ const Value t191980 = c2_85847; ({ const Value t191981[] = {Value((w_85849 * 0.3)), Value(0.62)}; invoke(t191980, NM(181), SITE(125833), t191981, uint32_t(2)); }); });
(void)({ const Value t191982 = c2_85847; ({ Arr* t191983 = array(1); spread(t191983, element(P15_85851, 4.0)); const Value t191983r = invoke(t191982, NM(180), SITE(125834), t191983->a, uint32_t(t191983->n)); keep(t191983); t191983r; }); });
(void)({ const Value t191984 = c2_85847; ({ Arr* t191985 = array(1); spread(t191985, element(P15_85851, 5.0)); const Value t191985r = invoke(t191984, NM(180), SITE(125835), t191985->a, uint32_t(t191985->n)); keep(t191985); t191985r; }); });
(void)({ const Value t191986 = c2_85847; ({ Arr* t191987 = array(1); spread(t191987, element(P15_85851, 6.0)); const Value t191987r = invoke(t191986, NM(180), SITE(125836), t191987->a, uint32_t(t191987->n)); keep(t191987); t191987r; }); });
(void)({ const Value t191988 = c2_85847; ({ const Value t191989[] = {Value((w_85849 * 0.4)), Value(0.0)}; invoke(t191988, NM(180), SITE(125837), t191989, uint32_t(2)); }); });
(void)({ const Value t191990 = c2_85847; invoke(t191990, NM(179), SITE(125838), nullptr, uint32_t(0)); });
(void)({ const Value t191991 = TX(8879); set(c2_85847, NM(25), t191991, SITE(125839)); t191991; });
(void)({ const Value t191992 = c2_85847; invoke(t191992, NM(176), SITE(125840), nullptr, uint32_t(0)); });
return undefined;
}
// y 110204
Value f14280(Value r_86395, double u_86396) { Globals& G = *now_; 
return ({ const Value t192986[] = {Value((-4.0)), r_86395, Value(u_86396)}; call(G.mix3_225, undefined, t192986, uint32_t(3)); });
}
// tube 110515
Value w14349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86804 = c[0]; Value h4_86805 = c[1]; Value Q5_86806 = c[2]; Value l_86807 = c[3]; const Value t193450 = c[4]; needObject(t193450); Value z_86808 = get(t193450, NM(133), SITE(126755)); Value H6_86809 = get(t193450, NM(215), SITE(126756)); Value a2_86810 = c[5]; Value b_86811 = c[6]; 
const Value t193451 = k_86804; needObject(t193451); Value L3_86812 = get(t193451, NM(186), SITE(126757)); Value F6_86813 = get(t193451, NM(298), SITE(126758)); Value pt_86814 = get(t193451, NM(3199), SITE(126759)); Value band6_86815 = get(t193451, NM(595), SITE(126760)); Value sc_86816 = get(t193451, NM(1174), SITE(126761)); Value fine_86817 = get(t193451, NM(858), SITE(126762)); Value o_86818 = Value(function(w14350, "o", 1, {Q5_86806, z_86808, self}, 2)); Value m3_86819 = ({ const Value t193452 = l_86807; ({ const Value t193453[] = {Value(function(w14351, "", 1, {h4_86805}, 2))}; invoke(t193452, NM(52), SITE(126763), t193453, uint32_t(1)); }); }); Value st4_86820 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at15_86821 = Value(function(w14352, "at15", 3, {pt_86814}, 2));
if (less(lengthOf(m3_86819, SITE(126764)), Value(2.0), 0)) {
return undefined;
}
for (Walk t193454(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st4_86820}), listed({Value(2.2), Value((-0.5)), Value(0.3), st4_86820}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t193454.next();) { const Value t193455 = listOf(t193454.now()); Value e_86827 = element(t193455, 0.0); Value y02_86828 = element(t193455, 1.0); Value y12_86829 = element(t193455, 2.0); Value q2_86830 = element(t193455, 3.0);
(void)({ const Value t193456[] = {m3_86819, Value(function(w14353, "", 1, {o_86818, e_86827}, 2)), add(H6_86809, y02_86828), Value(function(w14354, "", 1, {o_86818, e_86827}, 2)), add(H6_86809, y12_86829), q2_86830, get(self, NM(3205), SITE(126765))}; call(band6_86815, undefined, t193456, uint32_t(7)); });
}
(void)({ const Value t193457[] = {m3_86819, Value(function(w14355, "", 1, {o_86818}, 2)), Value((num(H6_86809) - 0.5)), Value(function(w14356, "", 1, {o_86818}, 2)), Value((num(H6_86809) - 0.5)), ({ const Value t193458[] = {st4_86820, Value(0.5)}; call(G.dim10_3671, undefined, t193458, uint32_t(2)); }), get(self, NM(3205), SITE(126766))}; call(band6_86815, undefined, t193457, uint32_t(7)); });
if (truthy(get(self, NM(882), SITE(126767)))) {
{ double i_86835 = 0.0;
for (; ({ double t193460 = (i_86835 + 1.0); less(Value(t193460), lengthOf(m3_86819, SITE(126768)), 0); }); (i_86835 = (i_86835 + 1.0))) {
{
Value f3_86836 = ({ const Value t193461[] = {element(m3_86819, i_86835)}; call(F6_86813, undefined, t193461, uint32_t(1)); }); Value g_86837 = ({ const Value t193462[] = {element(m3_86819, (i_86835 + 1.0))}; call(F6_86813, undefined, t193462, uint32_t(1)); });
for (Walk t193463(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t193463.next();) { const Value t193464 = listOf(t193463.now()); Value x02_86838 = element(t193464, 0.0); Value y02_86839 = element(t193464, 1.0); Value x12_86840 = element(t193464, 2.0); Value y12_86841 = element(t193464, 3.0);
(void)({ const Value t193465 = self; ({ const Value t193466[] = {({ const Value t193467[] = {f3_86836, add(({ const Value t193468[] = {f3_86836}; call(o_86818, undefined, t193468, uint32_t(1)); }), x02_86838), add(H6_86809, y02_86839)}; call(pt_86814, undefined, t193467, uint32_t(3)); }), ({ const Value t193469[] = {g_86837, add(({ const Value t193470[] = {g_86837}; call(o_86818, undefined, t193470, uint32_t(1)); }), x02_86838), add(H6_86809, y02_86839)}; call(pt_86814, undefined, t193469, uint32_t(3)); }), ({ const Value t193471[] = {g_86837, add(({ const Value t193472[] = {g_86837}; call(o_86818, undefined, t193472, uint32_t(1)); }), x12_86840), add(H6_86809, y12_86841)}; call(pt_86814, undefined, t193471, uint32_t(3)); }), ({ const Value t193473[] = {f3_86836, add(({ const Value t193474[] = {f3_86836}; call(o_86818, undefined, t193474, uint32_t(1)); }), x12_86840), add(H6_86809, y12_86841)}; call(pt_86814, undefined, t193473, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t193465, NM(862), SITE(126769), t193466, uint32_t(6)); }); });
}
}
} }
}
{ double s2_86842 = (std::ceil((num(a2_86810) / 46.0)) * 46.0);
for (; less(Value(s2_86842), b_86811, 0); (void)(s2_86842 = (s2_86842 + 46.0))) {
if ((({ double t193476 = s2_86842; less(Value(t193476), add(get(h4_86805, NM(120), SITE(126770)), Value(14.0)), 1); }) && ({ double t193477 = s2_86842; (t193477 < (num(get(h4_86805, NM(121), SITE(126771))) - 14.0)); }))) {
{
Value p_86843 = ({ const Value t193478[] = {Value(s2_86842)}; call(F6_86813, undefined, t193478, uint32_t(1)); });
(void)({ const Value t193479 = sc_86816; ({ const Value t193480[] = {L3_86812, p_86843, at15_86821, ({ const Value t193481[] = {p_86843}; call(o_86818, undefined, t193481, uint32_t(1)); }), Value((truthy(fine_86817) ? 0.9 : 1.6)), Value(((num(H6_86809) - 0.5) + 0.4)), Value(0.9), st4_86820, Value((-0.4)), get(self, NM(3205), SITE(126772))}; invoke(t193479, NM(913), SITE(126773), t193480, uint32_t(10)); }); });
for (Walk t193482(listed({Value((-1.0)), Value(1.0)})); t193482.next();) { Value e_86844 = t193482.now();
(void)({ const Value t193483 = L3_86812; ({ const Value t193484[] = {({ const Value t193485[] = {p_86843, ({ const Value t193486[] = {p_86843}; call(o_86818, undefined, t193486, uint32_t(1)); }), Value((num(H6_86809) - 4.4))}; call(pt_86814, undefined, t193485, uint32_t(3)); }), ({ const Value t193487[] = {p_86843, ({ Value t193489 = ({ const Value t193488[] = {p_86843}; call(o_86818, undefined, t193488, uint32_t(1)); }); add(t193489, Value((num(e_86844) * 0.5))); }), Value((num(H6_86809) - 4.4))}; call(pt_86814, undefined, t193487, uint32_t(3)); }), ({ const Value t193490[] = {p_86843, ({ Value t193492 = ({ const Value t193491[] = {p_86843}; call(o_86818, undefined, t193491, uint32_t(1)); }); add(t193492, Value((num(e_86844) * 3.4))); }), Value((num(H6_86809) - 0.5))}; call(pt_86814, undefined, t193490, uint32_t(3)); }), ({ const Value t193493[] = {p_86843, ({ Value t193495 = ({ const Value t193494[] = {p_86843}; call(o_86818, undefined, t193494, uint32_t(1)); }); add(t193495, Value((num(e_86844) * 2.4))); }), Value((num(H6_86809) - 0.5))}; call(pt_86814, undefined, t193493, uint32_t(3)); }), ({ const Value t193496[] = {st4_86820, Value(0.8)}; call(G.dim10_3671, undefined, t193496, uint32_t(2)); }), get(self, NM(3205), SITE(126774))}; invoke(t193483, NM(1650), SITE(126775), t193484, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// paint 110833
Value w14437(const Call& c) { Globals& G = *now_; (void)c;   Box* i_87181 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_87182 = c[0]; 
return ({ const Value t193986[] = {i_87181->v, B13_87182}; call(G.bystander_3034, undefined, t193986, uint32_t(2)); });
}
// steam 112464
Value w14541(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_7050;
}
// spark 112874
Value w14571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87668 = c[0]; Value y_87669 = c[1]; Value vx_87670 = c[2]; Value vy_87671 = c[3]; Value life_87672 = c[4]; 
Value s2_87673 = get(self, NM(1016), SITE(127832)); double i_87674 = (num(get(self, NM(3217), SITE(127833))) * 6.0);
(void)({ const double t194721 = ({ Value t194720 = add(get(self, NM(3217), SITE(127834)), Value(1.0)); Jmod(num(t194720), G.NK_3759); }); set(self, NM(3217), Value(t194721), SITE(127835)); t194721; });
(void)({ const Value t194722 = x_87668; put(s2_87673, Value(i_87674), t194722); t194722; });
(void)({ const Value t194723 = y_87669; put(s2_87673, Value((i_87674 + 1.0)), t194723); t194723; });
(void)({ const Value t194724 = vx_87670; put(s2_87673, Value((i_87674 + 2.0)), t194724); t194724; });
(void)({ const Value t194725 = vy_87671; put(s2_87673, Value((i_87674 + 3.0)), t194725); t194725; });
(void)({ const Value t194726 = life_87672; put(s2_87673, Value((i_87674 + 4.0)), t194726); t194726; });
(void)({ const Value t194727 = life_87672; put(s2_87673, Value((i_87674 + 5.0)), t194727); t194727; });
return undefined;
}
// zOf 114690
Value w14649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87958 = c[0]; Value lat2_87959 = c[1]; 
return Value((less(lat2_87959, Value(0.0), 0) ? (30.0 - num(({ const Value t195599[] = {p_87958, lat2_87959}; call(G.bow2_3389, undefined, t195599, uint32_t(2)); }))) : ({ Value t195601 = add(Value(35.6), ({ const Value t195600[] = {p_87958, lat2_87959}; call(G.bow2_3389, undefined, t195600, uint32_t(2)); })); (num(t195601) - num(get(p_87958, NM(1689), SITE(128464)))); })));
}
// function 115231
Value w14732(const Call& c) { (void)c;     Value q2_88496 = c[0]; 
return get(q2_88496, NM(197), SITE(129597));
}
// function 115357
Value w14748(const Call& c) { (void)c;     Value v_88591 = c[0]; Value i2_88592 = c[1]; 
return add(v_88591, Value((num(i2_88592) * 7.0)));
}
// function 115434
Value w14770(const Call& c) { (void)c;     Value i_88644 = c[0]; 
return Value(equal(get(i_88644, NM(56), SITE(129670)), TX(219)));
}
// put7 115443
Value f14772(Value p_88656, Value u_88657, Value lights3_88385, Value V4_88384, Value at15_88378, Value race_88649, double lap2_88651, Value off3_88382, Value w_88351, Value P15_88363, Box* i_88647, Value step4_88348, Value M7_88364, Value C6_88652, Value oy_88356) { Globals& G = *now_; 
double o_88658 = (less(u_88657, Value(0.0), 0) ? ({ double t196948 = (-num(get(p_88656, NM(1688), SITE(129672)))); (t196948 * (-num(u_88657))); }) : (num(get(p_88656, NM(1689), SITE(129673))) * num(u_88657))); double base10_88659 = (30.0 - num(({ const Value t196949[] = {get(p_88656, NM(581), SITE(129674))}; call(G.nearOf_242, undefined, t196949, uint32_t(1)); }))); Value li_88660 = ({ const Value t196950 = lights3_88385; ({ const Value t196951[] = {Value(function(w14773, "", 1, {p_88656}, 2))}; invoke(t196950, NM(370), SITE(129675), t196951, uint32_t(1)); }); });
(void)({ const Value t196952 = V4_88384; ({ Arr* t196953 = array(18); spread(t196953, f14715(p_88656, Value(o_88658), get(p_88656, NM(215), SITE(129676)), oy_88356)); t196953->push(Value(o_88658)); t196953->push(Value((truthy(race_88649) ? ({ Value t196954 = get(p_88656, NM(77), SITE(129677)); (num(t196954) - num(get(race_88649, NM(77), SITE(129678)))); }) : (num(get(p_88656, NM(77), SITE(129679))) - lap2_88651)))); t196953->push(get(get(p_88656, NM(581), SITE(129680)), NM(140), SITE(129681))); t196953->push(get(get(p_88656, NM(581), SITE(129682)), NM(250), SITE(129683))); t196953->push(get(get(p_88656, NM(581), SITE(129684)), NM(1331), SITE(129685))); t196953->push(get(get(p_88656, NM(581), SITE(129686)), NM(523), SITE(129687))); t196953->push(get(get(p_88656, NM(581), SITE(129688)), NM(1330), SITE(129689))); t196953->push(get(get(p_88656, NM(581), SITE(129690)), NM(352), SITE(129691))); t196953->push(get(get(p_88656, NM(581), SITE(129692)), NM(580), SITE(129693))); t196953->push((truthy(({ const Value t196955 = lengthOf(off3_88382, SITE(129696)); !truthy(t196955) ? t196955 : f14768(p_88656, off3_88382); })) ? Value(3.0) : get(get(p_88656, NM(581), SITE(129694)), NM(202), SITE(129695)))); t196953->push((truthy(race_88649) ? get(race_88649, NM(1753), SITE(129697)) : Value((truthy(({ const Value t196956 = w_88351; ({ const Value t196957[] = {get(p_88656, NM(77), SITE(129698))}; invoke(t196956, NM(419), SITE(129699), t196957, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t196953->push((truthy(race_88649) ? ({ const Value t196958 = get(get(w_88351, NM(1797), SITE(129700)), NM(66), SITE(129701)); !t196958.none() ? t196958 : Value(3.0); }) : Value(f14771(({ Value t196959 = get(element(P15_88363, i_88647->v), NM(77), SITE(129702)); add(t196959, Value((num(step4_88348) / 2.0))); }), w_88351)))); t196953->push(Value((truthy(li_88660) ? ({ Value t196960 = add(Value(50.0), get(p_88656, NM(77), SITE(129703))); (num(t196960) - num(get(li_88660, NM(77), SITE(129704)))); }) : 0.0))); t196953->push((truthy(get(p_88656, NM(1700), SITE(129712))) ? (truthy(({ Value t196963; t196963 = ({ const Value t196964 = M7_88364; if (t196964.none()) goto L196962; get(t196964, NM(147), SITE(129707)); }); L196962: t196963; })) ? ({ const Value t196961[] = {get(M7_88364, NM(147), SITE(129705)), get(p_88656, NM(77), SITE(129706))}; call(G.share6_3687, undefined, t196961, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t196968; t196968 = ({ const Value t196970 = ({ const Value t196969 = M7_88364; if (t196969.none()) goto L196967; get(t196969, NM(3104), SITE(129710)); }); ({ const Value t196971[] = {Value(function(w14774, "", 1, {p_88656}, 2))}; invoke(t196970, NM(55), SITE(129711), t196971, uint32_t(1)); }); }); L196967: t196968; })) ? 0.5 : (truthy(({ const bool t196966 = !truthy(get(p_88656, NM(1700), SITE(129708))); !t196966 ? Value(t196966) : ({ const Value t196965[] = {w_88351, get(p_88656, NM(77), SITE(129709))}; call(G.roofed_3510, undefined, t196965, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t196953->push(element(C6_88652, 0.0)); t196953->push(element(C6_88652, 1.0)); t196953->push(element(C6_88652, 2.0)); const Value t196953r = invoke(t196952, NM(2), SITE(129713), t196953->a, uint32_t(t196953->n)); keep(t196953); t196953r; }); });
(void)({ base10_88659; undefined; });
return undefined;
}
// wall5 116489
Value f14933(Value a3_89686, Value b_89687, Value ha_89688, Value hb_89689, Value V4_89665, Value lean5_89660) { 
for (Walk t199019(listed({listed({a3_89686, Value(0.0)}), listed({b_89687, Value(0.0)}), listed({b_89687, hb_89689}), listed({a3_89686, Value(0.0)}), listed({b_89687, hb_89689}), listed({a3_89686, ha_89688})})); t199019.next();) { const Value t199020 = listOf(t199019.now()); Value q2_89690 = element(t199020, 0.0); Value y_89691 = element(t199020, 1.0);
(void)({ const Value t199021 = V4_89665; ({ Arr* t199022 = array(6); spread(t199022, q2_89690); t199022->push(Value((-1.0))); t199022->push(Value((-1.0))); t199022->push(Value(0.0)); t199022->push(y_89691); spread(t199022, lean5_89660); const Value t199022r = invoke(t199021, NM(2), SITE(131786), t199022->a, uint32_t(t199022->n)); keep(t199022); t199022r; }); });
}
return undefined;
}
// face 119137
Value w15097(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90396 = c[0]; 
if (equal(get(get(P15_90396, NM(137), SITE(133161)), NM(591), SITE(133162)), TX(315))) {
(void)({ const Value t200847[] = {P15_90396, G.PATROL_3962}; call(G.livery_3956, undefined, t200847, uint32_t(2)); });
}
return undefined;
}
// function 120341
Value w15189(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90612 = c.fn->held_()[0];   
for (Walk t202283(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t202283.next();) { Value x_90614 = t202283.now();
(void)({ const Value t202284 = P15_90612; ({ const Value t202285[] = {({ const Value t202286[] = {Value((num(x_90614) - 15.0)), Value(120.0), add(x_90614, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx_3923, undefined, t202286, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t202284, NM(196), SITE(133569), t202285, uint32_t(3)); }); });
}
(void)({ const Value t202287 = P15_90612; ({ const Value t202288[] = {({ const Value t202289[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx_3923, undefined, t202289, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t202287, NM(196), SITE(133570), t202288, uint32_t(3)); }); });
return undefined;
}
// first 121819
Value w15305(const Call& c) { (void)c;     Value P15_90885 = c[0]; 
(void)f4901(P15_90885);
return undefined;
}
// rear 122241
Value w15335(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90984 = c[0]; 
(void)({ const Value t204219[] = {P15_90984, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_4033, undefined, t204219, uint32_t(4)); });
(void)({ const Value t204220[] = {P15_90984, Value(42.0), Value(124.0)}; call(G.mirrorglass_4034, undefined, t204220, uint32_t(3)); });
(void)({ const Value t204221 = P15_90984; ({ const Value t204222[] = {({ const Value t204223[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3925, undefined, t204223, uint32_t(5)); }), G.SKY3_3933, Value(0.45)}; invoke(t204221, NM(196), SITE(134168), t204222, uint32_t(3)); }); });
(void)({ const Value t204224 = P15_90984; ({ const Value t204225[] = {({ const Value t204226[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3925, undefined, t204226, uint32_t(5)); }), Value(0.7), TX(2555), Value(0.7)}; invoke(t204224, NM(198), SITE(134169), t204225, uint32_t(4)); }); });
(void)({ const Value t204227[] = {P15_90984, Value(33.0), Value(18.0)}; call(G.tyre_4024, undefined, t204227, uint32_t(3)); });
(void)({ const Value t204228[] = {P15_90984, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_4025}; call(G.arm_4028, undefined, t204228, uint32_t(5)); });
(void)({ const Value t204229[] = {P15_90984, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_4025}; call(G.leg_4027, undefined, t204229, uint32_t(5)); });
(void)({ const Value t204230[] = {P15_90984, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_4025}; call(G.trunk2_4029, undefined, t204230, uint32_t(6)); });
Value c2_90985 = ({ const Value t204231[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx_3923, undefined, t204231, uint32_t(5)); });
(void)({ const Value t204232 = P15_90984; ({ const Value t204233[] = {c2_90985, TX(1499)}; invoke(t204232, NM(121), SITE(134170), t204233, uint32_t(2)); }); });
(void)({ const Value t204234 = P15_90984; ({ const Value t204235[] = {c2_90985, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.6), TX(1477), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t204234, NM(1856), SITE(134171), t204235, uint32_t(4)); }); });
(void)({ const Value t204236 = P15_90984; ({ const Value t204237[] = {c2_90985, Value(0.6), TX(1477), Value(0.8)}; invoke(t204236, NM(1855), SITE(134172), t204237, uint32_t(4)); }); });
(void)({ const Value t204238 = P15_90984; ({ const Value t204239[] = {TX(9182), Value(0.7), TX(1477), Value(0.7)}; invoke(t204238, NM(1855), SITE(134173), t204239, uint32_t(4)); }); });
(void)({ const Value t204240 = P15_90984; ({ const Value t204241[] = {({ const Value t204242[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx_3923, undefined, t204242, uint32_t(5)); }), TX(2555)}; invoke(t204240, NM(121), SITE(134174), t204241, uint32_t(2)); }); });
(void)({ const Value t204243 = P15_90984; ({ const Value t204244[] = {({ const Value t204245[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx_3923, undefined, t204245, uint32_t(5)); }), TX(45), Value(0.8)}; invoke(t204243, NM(121), SITE(134175), t204244, uint32_t(3)); }); });
Value t_90986 = ({ const Value t204246[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx_3923, undefined, t204246, uint32_t(5)); });
(void)({ const Value t204247 = P15_90984; ({ const Value t204248[] = {t_90986, TX(1499)}; invoke(t204247, NM(196), SITE(134176), t204248, uint32_t(2)); }); });
(void)({ const Value t204249 = P15_90984; ({ const Value t204250[] = {t_90986, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.32)})})}; invoke(t204249, NM(251), SITE(134177), t204250, uint32_t(4)); }); });
(void)({ const Value t204251 = P15_90984; ({ const Value t204252[] = {t_90986, Value(0.6), TX(1477), Value(0.8)}; invoke(t204251, NM(198), SITE(134178), t204252, uint32_t(4)); }); });
(void)({ const Value t204253 = P15_90984; ({ const Value t204254[] = {TX(9183), Value(0.8), TX(1477), Value(0.7)}; invoke(t204253, NM(198), SITE(134179), t204254, uint32_t(4)); }); });
(void)({ const Value t204255 = P15_90984; ({ const Value t204256[] = {({ const Value t204257[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx_3923, undefined, t204257, uint32_t(5)); }), TX(2555)}; invoke(t204255, NM(196), SITE(134180), t204256, uint32_t(2)); }); });
(void)({ const Value t204258 = P15_90984; ({ const Value t204259[] = {({ const Value t204260[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx_3923, undefined, t204260, uint32_t(5)); }), TX(45), Value(0.8)}; invoke(t204258, NM(196), SITE(134181), t204259, uint32_t(3)); }); });
Value s2_90987 = ({ const Value t204261[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_3922, undefined, t204261, uint32_t(4)); });
(void)({ const Value t204262 = P15_90984; ({ const Value t204263[] = {s2_90987, TX(1499)}; invoke(t204262, NM(196), SITE(134182), t204263, uint32_t(2)); }); });
(void)({ const Value t204264 = P15_90984; ({ const Value t204265[] = {s2_90987, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_3931, Value(0.4)}), listed({Value(1.0), G.SH_3931, Value(0.0)})})}; invoke(t204264, NM(251), SITE(134183), t204265, uint32_t(4)); }); });
(void)({ const Value t204266 = P15_90984; ({ const Value t204267[] = {TX(46), ({ const Value t204268[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx_3923, undefined, t204268, uint32_t(5)); })}; invoke(t204266, NM(272), SITE(134184), t204267, uint32_t(2)); }); });
(void)({ const Value t204269 = P15_90984; ({ const Value t204270[] = {TX(1905), ({ const Value t204271[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov_3924, undefined, t204271, uint32_t(4)); })}; invoke(t204269, NM(272), SITE(134185), t204270, uint32_t(2)); }); });
(void)({ const Value t204272 = P15_90984; ({ const Value t204273[] = {({ const Value t204274[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3922, undefined, t204274, uint32_t(4)); }), TX(2555)}; invoke(t204272, NM(196), SITE(134186), t204273, uint32_t(2)); }); });
(void)({ const Value t204275 = P15_90984; ({ const Value t204276[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t204275, NM(600), SITE(134187), t204276, uint32_t(4)); }); });
(void)({ const Value t204277 = P15_90984; ({ const Value t204278[] = {({ const Value t204279[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov_3924, undefined, t204279, uint32_t(4)); }), TX(2576)}; invoke(t204277, NM(196), SITE(134188), t204278, uint32_t(2)); }); });
(void)({ const Value t204280 = P15_90984; ({ const Value t204281[] = {({ const Value t204282[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov_3924, undefined, t204282, uint32_t(4)); }), TX(1477)}; invoke(t204280, NM(196), SITE(134189), t204281, uint32_t(2)); }); });
(void)({ const Value t204283[] = {P15_90984, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(1499)}; call(G.lid2_4030, undefined, t204283, uint32_t(5)); });
return undefined;
}
// nose 122874
Value w15374(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91083 = c[0]; 
(void)({ Value t205061 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f4875(P15_91083, t205061, TX(12), made(SHAPE(2127), {Value(120.0), Value(0.01), Value(0.0), Value(0.8), Value(0.0), Value(2.4)})); });
(void)({ const Value t205062 = P15_91083; ({ const Value t205063[] = {({ const Value t205064[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_3922, undefined, t205064, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t205062, NM(1856), SITE(134453), t205063, uint32_t(4)); }); });
(void)({ const Value t205065[] = {P15_91083, TX(202), ({ const Value t205066[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_3922, undefined, t205066, uint32_t(4)); })}; call(G.strip2_4040, undefined, t205065, uint32_t(3)); });
(void)({ const Value t205067[] = {P15_91083, TX(1905), ({ const Value t205068[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx_3923, undefined, t205068, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205067, uint32_t(3)); });
(void)({ const Value t205069 = P15_91083; ({ const Value t205070[] = {({ const Value t205071[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx_3923, undefined, t205071, uint32_t(5)); }), TX(2607)}; invoke(t205069, NM(196), SITE(134454), t205070, uint32_t(2)); }); });
return undefined;
}
// t 125698
Value f15524(Value m3_91820, Value n3_91821, Value o_91822, Value c2_91823, Value q2_91810, Value p_91809, double l_91814) { 
return (truthy(c2_91823) ? listed({Value(({ Value t210195 = element(q2_91810, 0.0); (num(t210195) - num(element(p_91809, 0.0))); })), Value(({ Value t210196 = element(q2_91810, 1.0); (num(t210196) - num(element(p_91809, 1.0))); }))}) : listed({Value((({ double t210199 = ({ Value t210197 = element(o_91822, 0.0); (num(t210197) - num(element(m3_91820, 0.0))); }); (t210199 / ({ double t210198 = f15523(m3_91820, n3_91821); (t210198 + f15523(n3_91821, o_91822)); })); }) * l_91814)), Value((({ double t210202 = ({ Value t210200 = element(o_91822, 1.0); (num(t210200) - num(element(m3_91820, 1.0))); }); (t210202 / ({ double t210201 = f15523(m3_91820, n3_91821); (t210201 + f15523(n3_91821, o_91822)); })); }) * l_91814))}));
}
// back3 125770
Value w15540(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91905 = c[0]; Value d_91906 = c[1]; Value y02_91907 = c[2]; Value y12_91908 = c[3]; 
if (truthy(get(get(P15_91905, NM(137), SITE(136235)), NM(569), SITE(136236)))) {
return undefined;
}
(void)({ const Value t210331 = P15_91905; ({ const Value t210332[] = {d_91906, G.SUIT2_4093}; invoke(t210331, NM(196), SITE(136237), t210332, uint32_t(2)); }); });
(void)({ const Value t210333 = P15_91905; ({ const Value t210334[] = {d_91906, y02_91907, y12_91908, listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.5), TX(1477), Value(0.12)}), listed({Value(0.8), TX(1628), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t210333, NM(251), SITE(136238), t210334, uint32_t(4)); }); });
(void)({ const Value t210335 = P15_91905; ({ const Value t210336[] = {d_91906, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.2), TX(1477), Value(0.0)}), listed({Value(0.8), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t210335, NM(1854), SITE(136239), t210336, uint32_t(4)); }); });
(void)({ const Value t210337 = P15_91905; ({ const Value t210338[] = {d_91906, Value(0.4), TX(1477), Value(0.6)}; invoke(t210337, NM(198), SITE(136240), t210338, uint32_t(4)); }); });
return undefined;
}
// bonnet 127141
Value w15588(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92146 = c[0]; 
Value b_92147 = ({ const Value t213255[] = {TX(10773)}; call(G.shut_4079, undefined, t213255, uint32_t(1)); });
(void)({ const Value t213256 = P15_92146; ({ const Value t213257[] = {b_92147, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t213256, NM(251), SITE(137209), t213257, uint32_t(4)); }); });
(void)({ const Value t213258 = P15_92146; ({ const Value t213259[] = {({ const Value t213260[] = {TX(10774)}; call(G.run4_4080, undefined, t213260, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t213258, NM(198), SITE(137210), t213259, uint32_t(4)); }); });
(void)({ const Value t213261 = P15_92146; ({ const Value t213262[] = {({ const Value t213263[] = {TX(10775)}; call(G.run4_4080, undefined, t213263, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t213261, NM(198), SITE(137211), t213262, uint32_t(4)); }); });
(void)({ const Value t213264 = P15_92146; ({ const Value t213265[] = {({ const Value t213266[] = {TX(10776)}; call(G.run4_4080, undefined, t213266, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t213264, NM(198), SITE(137212), t213265, uint32_t(4)); }); });
return undefined;
}
// rear 127206
Value w15591(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92156 = c[0]; 
Value st4_92157 = ({ const Value t213364[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box6_4082, undefined, t213364, uint32_t(4)); });
(void)({ const Value t213365 = P15_92156; ({ const Value t213366[] = {st4_92157, TX(1476)}; invoke(t213365, NM(121), SITE(137244), t213366, uint32_t(2)); }); });
(void)({ const Value t213367 = P15_92156; ({ const Value t213368[] = {({ const Value t213369[] = {TX(10791)}; call(G.shut_4079, undefined, t213369, uint32_t(1)); }), TX(1476)}; invoke(t213367, NM(121), SITE(137245), t213368, uint32_t(2)); }); });
(void)({ const Value t213370[] = {P15_92156, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME_4101, undefined, t213370, uint32_t(5)); });
(void)({ const Value t213371 = P15_92156; ({ const Value t213372[] = {({ const Value t213373[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov2_4081, undefined, t213373, uint32_t(4)); }), TX(1477)}; invoke(t213371, NM(121), SITE(137246), t213372, uint32_t(2)); }); });
(void)({ const Value t213374 = P15_92156; ({ const Value t213375[] = {({ const Value t213376[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov2_4081, undefined, t213376, uint32_t(4)); }), Value(0.8), TX(2576), Value(0.9)}; invoke(t213374, NM(1855), SITE(137247), t213375, uint32_t(4)); }); });
(void)({ const Value t213377 = P15_92156; ({ const Value t213378[] = {TX(10792), Value(1.8), TX(1476), Value(1.0)}; invoke(t213377, NM(1855), SITE(137248), t213378, uint32_t(4)); }); });
(void)({ const Value t213379 = P15_92156; ({ const Value t213380[] = {TX(10793), Value(1.8), TX(1476), Value(1.0)}; invoke(t213379, NM(1855), SITE(137249), t213380, uint32_t(4)); }); });
(void)({ const Value t213381 = P15_92156; ({ const Value t213382[] = {({ const Value t213383[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4082, undefined, t213383, uint32_t(5)); }), TX(1476)}; invoke(t213381, NM(121), SITE(137250), t213382, uint32_t(2)); }); });
(void)({ const Value t213384 = P15_92156; ({ const Value t213385[] = {({ const Value t213386[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box6_4082, undefined, t213386, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t213384, NM(1856), SITE(137251), t213385, uint32_t(4)); }); });
(void)({ const Value t213387 = P15_92156; ({ const Value t213388[] = {({ const Value t213389[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4082, undefined, t213389, uint32_t(5)); }), Value(0.6), TX(1477), Value(0.6)}; invoke(t213387, NM(1855), SITE(137252), t213388, uint32_t(4)); }); });
(void)({ const Value t213390 = P15_92156; ({ const Value t213391[] = {({ const Value t213392[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box6_4082, undefined, t213392, uint32_t(4)); }), TX(1477)}; invoke(t213390, NM(196), SITE(137253), t213391, uint32_t(2)); }); });
(void)({ const Value t213393 = P15_92156; ({ const Value t213394[] = {({ const Value t213395[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box6_4082, undefined, t213395, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t213393, NM(196), SITE(137254), t213394, uint32_t(2)); }); });
(void)({ const Value t213396 = P15_92156; ({ const Value t213397[] = {({ const Value t213398[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_4081, undefined, t213398, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t213396, NM(251), SITE(137255), t213397, uint32_t(4)); }); });
(void)({ const Value t213399 = P15_92156; ({ const Value t213400[] = {({ const Value t213401[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_4081, undefined, t213401, uint32_t(3)); }), Value(0.6), TX(1477), Value(0.8)}; invoke(t213399, NM(198), SITE(137256), t213400, uint32_t(4)); }); });
(void)({ const Value t213402 = P15_92156; ({ const Value t213403[] = {({ const Value t213404[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov2_4081, undefined, t213404, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.5)}; invoke(t213402, NM(198), SITE(137257), t213403, uint32_t(4)); }); });
(void)({ const Value t213405 = P15_92156; ({ const Value t213406[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t213405, NM(568), SITE(137258), t213406, uint32_t(3)); }); });
(void)({ const Value t213407 = P15_92156; ({ const Value t213408[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t213407, NM(568), SITE(137259), t213408, uint32_t(3)); }); });
Value b_92158 = ({ const Value t213409[] = {G.E15_4124}; call(G.half2_4077, undefined, t213409, uint32_t(1)); });
(void)({ const Value t213410 = P15_92156; ({ const Value t213411[] = {b_92158}; invoke(t213410, NM(196), SITE(137260), t213411, uint32_t(1)); }); });
(void)({ const Value t213412 = P15_92156; ({ const Value t213413[] = {b_92158, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1816), Value(0.65)}), listed({Value(0.12), TX(1816), Value(0.2)}), listed({Value(0.5), TX(1499), Value(0.0)}), listed({Value(0.85), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.75)})})}; invoke(t213412, NM(251), SITE(137261), t213413, uint32_t(4)); }); });
(void)({ const Value t213414 = P15_92156; ({ const Value t213415[] = {b_92158, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1816), Value(0.72)}), listed({Value(0.05), TX(1816), Value(0.3)}), listed({Value(0.11), TX(1816), Value(0.0)}), listed({Value(0.89), TX(1816), Value(0.0)}), listed({Value(0.95), TX(1816), Value(0.3)}), listed({Value(1.0), TX(1816), Value(0.72)})})}; invoke(t213414, NM(1854), SITE(137262), t213415, uint32_t(4)); }); });
(void)({ const Value t213416 = P15_92156; ({ const Value t213417[] = {b_92158, Value(0.9), TX(2550), Value(0.75)}; invoke(t213416, NM(198), SITE(137263), t213417, uint32_t(4)); }); });
(void)({ const Value t213418 = P15_92156; ({ const Value t213419[] = {({ const Value t213420[] = {TX(10794)}; call(G.arch2_4078, undefined, t213420, uint32_t(1)); }), Value(0.6), TX(2550), Value(0.6)}; invoke(t213418, NM(198), SITE(137264), t213419, uint32_t(4)); }); });
(void)({ const Value t213421 = P15_92156; ({ const Value t213422[] = {({ const Value t213423[] = {TX(10795)}; call(G.run4_4080, undefined, t213423, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.45)}; invoke(t213421, NM(1855), SITE(137265), t213422, uint32_t(4)); }); });
{ double x_92161 = 6.0;
for (; (x_92161 < 102.0); (void)(x_92161 = (x_92161 + 9.6))) {
(void)({ const Value t213425 = P15_92156; ({ const Value t213426[] = {glue({TX(1694), ({ const Value t213427[] = {Value(x_92161)}; call(G.R_4073, undefined, t213427, uint32_t(1)); }), TX(10796)}), Value(1.0), TX(2550), Value(0.4)}; invoke(t213425, NM(1855), SITE(137266), t213426, uint32_t(4)); }); });
} }
Value d_92159 = ({ const Value t213428[] = {TX(10797)}; call(G.half2_4077, undefined, t213428, uint32_t(1)); });
(void)({ const Value t213429 = P15_92156; ({ const Value t213430[] = {d_92159, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t213429, NM(196), SITE(137267), t213430, uint32_t(2)); }); });
(void)({ const Value t213431 = P15_92156; ({ const Value t213432[] = {d_92159, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t213431, NM(251), SITE(137268), t213432, uint32_t(4)); }); });
(void)({ const Value t213433 = P15_92156; ({ const Value t213434[] = {({ const Value t213435[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_4082, undefined, t213435, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t213433, NM(196), SITE(137269), t213434, uint32_t(2)); }); });
(void)({ const Value t213436 = P15_92156; ({ const Value t213437[] = {({ const Value t213438[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_4082, undefined, t213438, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t213436, NM(251), SITE(137270), t213437, uint32_t(4)); }); });
(void)({ const Value t213439 = P15_92156; ({ const Value t213440[] = {({ const Value t213441[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_4082, undefined, t213441, uint32_t(5)); }), Value(0.6), TX(1477), Value(0.7)}; invoke(t213439, NM(198), SITE(137271), t213440, uint32_t(4)); }); });
(void)({ const Value t213442 = P15_92156; ({ const Value t213443[] = {TX(10798), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t213442, NM(1855), SITE(137272), t213443, uint32_t(4)); }); });
Value f3_92160 = ({ const Value t213444[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box6_4082, undefined, t213444, uint32_t(5)); });
(void)({ const Value t213445 = P15_92156; ({ const Value t213446[] = {f3_92160, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t213445, NM(121), SITE(137273), t213446, uint32_t(2)); }); });
(void)({ const Value t213447 = P15_92156; ({ const Value t213448[] = {f3_92160, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.8), TX(1628), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t213447, NM(1856), SITE(137274), t213448, uint32_t(4)); }); });
(void)({ const Value t213449 = P15_92156; ({ const Value t213450[] = {f3_92160, Value(0.6), TX(1477), Value(0.8)}; invoke(t213449, NM(1855), SITE(137275), t213450, uint32_t(4)); }); });
(void)({ const Value t213451 = P15_92156; ({ const Value t213452[] = {({ const Value t213453[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_4082, undefined, t213453, uint32_t(5)); }), TX(2576)}; invoke(t213451, NM(121), SITE(137276), t213452, uint32_t(2)); }); });
(void)({ const Value t213454 = P15_92156; ({ const Value t213455[] = {({ const Value t213456[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_4082, undefined, t213456, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t213454, NM(1856), SITE(137277), t213455, uint32_t(4)); }); });
(void)({ const Value t213457 = P15_92156; ({ const Value t213458[] = {({ const Value t213459[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box6_4082, undefined, t213459, uint32_t(5)); }), TX(1477)}; invoke(t213457, NM(121), SITE(137278), t213458, uint32_t(2)); }); });
(void)({ const Value t213460 = P15_92156; ({ const Value t213461[] = {TX(2569), ({ const Value t213462[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov2_4081, undefined, t213462, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t213460, NM(272), SITE(137279), t213461, uint32_t(3)); }); });
(void)({ const Value t213463 = P15_92156; ({ const Value t213464[] = {TX(1905), ({ const Value t213465[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_4081, undefined, t213465, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t213463, NM(272), SITE(137280), t213464, uint32_t(3)); }); });
(void)({ const Value t213466[] = {P15_92156, ({ const Value t213467[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_4081, undefined, t213467, uint32_t(3)); })}; call(G.redTurn_4099, undefined, t213466, uint32_t(2)); });
(void)({ const Value t213468 = P15_92156; ({ const Value t213469[] = {TX(46), ({ const Value t213470[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov2_4081, undefined, t213470, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t213468, NM(272), SITE(137281), t213469, uint32_t(3)); }); });
(void)({ const Value t213471 = P15_92156; ({ const Value t213472[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t213471, NM(600), SITE(137282), t213472, uint32_t(4)); }); });
return undefined;
}
// w 127380
Value f15595(Value d_92189, double y02_92190, double y12_92191, Value P15_92186) { 
(void)({ const Value t213768 = P15_92186; ({ const Value t213769[] = {d_92189, TX(1902)}; invoke(t213768, NM(196), SITE(137384), t213769, uint32_t(2)); }); });
(void)({ const Value t213770 = P15_92186; ({ const Value t213771[] = {d_92189, Value(y02_92190), Value(y12_92191), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t213770, NM(251), SITE(137385), t213771, uint32_t(4)); }); });
(void)({ const Value t213772 = P15_92186; ({ const Value t213773[] = {d_92189, Value(0.5), TX(1477), Value(0.8)}; invoke(t213772, NM(198), SITE(137386), t213773, uint32_t(4)); }); });
return undefined;
}
// function 129648
Value w15701(const Call& c) { (void)c;     Value __92769 = c[0]; Value x_92770 = c[1]; Value y_92771 = c[2]; 
return glue({Value((-num(x_92770))), TX(1), y_92771});
}
// bonnet 132948
Value w15827(const Call& c) { (void)c;     Value P15_93635 = c[0]; 
Value N8_93636 = TX(12754); Value T5_93637 = ({ const Value t223315 = N8_93636; ({ const Value t223316[] = {Value(0.0), Value((-2.0))}; invoke(t223315, NM(226), SITE(141073), t223316, uint32_t(2)); }); });
(void)({ const Value t223317 = P15_93635; ({ const Value t223318[] = {N8_93636, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.55), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t223317, NM(251), SITE(141074), t223318, uint32_t(4)); }); });
(void)({ const Value t223319 = P15_93635; ({ const Value t223320[] = {T5_93637, Value(0.4), TX(2550), Value(0.6)}; invoke(t223319, NM(198), SITE(141075), t223320, uint32_t(4)); }); });
for (Walk t223321(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t223321.next();) { const Value t223322 = listOf(t223321.now()); Value a2_93638 = element(t223322, 0.0); Value b_93639 = element(t223322, 1.0);
{
Value V4_93640 = glue({TX(1694), Value((num(a2_93638) - (7.0 * num(b_93639)))), TX(12755), add(a2_93638, Value((7.0 * num(b_93639)))), TX(12756), add(a2_93638, Value((9.0 * num(b_93639)))), TX(12757), Value((num(a2_93638) - (6.0 * num(b_93639)))), TX(12758)});
(void)({ const Value t223323 = P15_93635; ({ const Value t223324[] = {V4_93640, TX(1477), Value(0.9)}; invoke(t223323, NM(196), SITE(141076), t223324, uint32_t(3)); }); });
}
}
(void)({ const Value t223325 = P15_93635; ({ const Value t223326[] = {TX(12759), Value(1.0), TX(1477), Value(0.95)}; invoke(t223325, NM(198), SITE(141077), t223326, uint32_t(4)); }); });
return undefined;
}
// front 134213
Value w15871(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93901 = c[0]; 
(void)({ const Value t225829 = P15_93901; ({ const Value t225830[] = {({ const Value t225831[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box6_4082, undefined, t225831, uint32_t(4)); }), TX(1477)}; invoke(t225829, NM(196), SITE(141923), t225830, uint32_t(2)); }); });
(void)({ const Value t225832 = P15_93901; ({ const Value t225833[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t225832, NM(568), SITE(141924), t225833, uint32_t(3)); }); });
(void)({ const Value t225834[] = {P15_93901, ({ const Value t225835[] = {G.E54f_4226}; call(G.half2_4077, undefined, t225835, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint2_4084, undefined, t225834, uint32_t(6)); });
Value T5_93902 = ({ const Value t225836[] = {TX(13226)}; call(G.half2_4077, undefined, t225836, uint32_t(1)); });
(void)({ const Value t225837 = P15_93901; ({ const Value t225838[] = {T5_93902, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225837, NM(196), SITE(141925), t225838, uint32_t(2)); }); });
(void)({ const Value t225839 = P15_93901; ({ const Value t225840[] = {T5_93902, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t225839, NM(251), SITE(141926), t225840, uint32_t(4)); }); });
(void)({ const Value t225841[] = {P15_93901, ({ const Value t225842[] = {TX(13227)}; call(G.half2_4077, undefined, t225842, uint32_t(1)); }), ({ const Value t225843[] = {TX(13228)}; call(G.half2_4077, undefined, t225843, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane5_4086, undefined, t225841, uint32_t(5)); });
(void)({ const Value t225844 = P15_93901; ({ const Value t225845[] = {({ const Value t225846[] = {TX(13229)}; call(G.shut_4079, undefined, t225846, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t225844, NM(121), SITE(141927), t225845, uint32_t(3)); }); });
(void)({ const Value t225847 = P15_93901; ({ const Value t225848[] = {({ const Value t225849[] = {TX(13230)}; call(G.shut_4079, undefined, t225849, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t225847, NM(121), SITE(141928), t225848, uint32_t(3)); }); });
(void)({ const Value t225850 = P15_93901; ({ const Value t225851[] = {({ const Value t225852[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(5.0), Value(1.8)}; call(G.box6_4082, undefined, t225852, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t225850, NM(196), SITE(141929), t225851, uint32_t(3)); }); });
(void)({ const Value t225853 = P15_93901; ({ const Value t225854[] = {({ const Value t225855[] = {TX(13231)}; call(G.run4_4080, undefined, t225855, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.95)}; invoke(t225853, NM(198), SITE(141930), t225854, uint32_t(4)); }); });
(void)({ const Value t225856 = P15_93901; ({ const Value t225857[] = {({ const Value t225858[] = {TX(13232)}; call(G.run4_4080, undefined, t225858, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.95)}; invoke(t225856, NM(198), SITE(141931), t225857, uint32_t(4)); }); });
(void)({ const Value t225859 = P15_93901; ({ const Value t225860[] = {({ const Value t225861[] = {TX(13233)}; call(G.half2_4077, undefined, t225861, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.36), TX(1409), Value(0.5)}), listed({Value(0.5), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1470), Value(0.16)})})}; invoke(t225859, NM(251), SITE(141932), t225860, uint32_t(4)); }); });
(void)({ const Value t225862 = P15_93901; ({ const Value t225863[] = {({ const Value t225864[] = {TX(13234)}; call(G.shut_4079, undefined, t225864, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t225862, NM(1856), SITE(141933), t225863, uint32_t(4)); }); });
(void)({ const Value t225865 = P15_93901; ({ const Value t225866[] = {({ const Value t225867[] = {TX(13235)}; call(G.arch2_4078, undefined, t225867, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t225865, NM(198), SITE(141934), t225866, uint32_t(4)); }); });
(void)({ const Value t225868 = P15_93901; ({ const Value t225869[] = {({ const Value t225870[] = {TX(13236)}; call(G.run4_4080, undefined, t225870, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.45)}; invoke(t225868, NM(1855), SITE(141935), t225869, uint32_t(4)); }); });
Value lid6_93903 = ({ const Value t225871[] = {TX(13237)}; call(G.shut_4079, undefined, t225871, uint32_t(1)); });
if (truthy(({ const Value t225872[] = {P15_93901}; call(G.LIT4_4092, undefined, t225872, uint32_t(1)); }))) {
{
(void)({ const Value t225873 = P15_93901; ({ const Value t225874[] = {({ const Value t225875[] = {TX(13238)}; call(G.shut_4079, undefined, t225875, uint32_t(1)); }), TX(1477)}; invoke(t225873, NM(121), SITE(141936), t225874, uint32_t(2)); }); });
(void)({ const Value t225876 = P15_93901; ({ const Value t225877[] = {({ const Value t225878[] = {TX(13239)}; call(G.shut_4079, undefined, t225878, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(1470)}), listed({Value(1.0), TX(1409)})})}; invoke(t225876, NM(1856), SITE(141937), t225877, uint32_t(4)); }); });
for (Walk t225879(listed({Value(49.6), Value(63.0)})); t225879.next();) { Value x_93906 = t225879.now();
{
(void)({ const Value t225880 = P15_93901; ({ const Value t225881[] = {({ const Value t225882[] = {x_93906, Value(62.6), Value(5.8)}; call(G.ov2_4081, undefined, t225882, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t225880, NM(121), SITE(141938), t225881, uint32_t(2)); }); });
(void)({ const Value t225883 = P15_93901; ({ const Value t225884[] = {TX(202), ({ const Value t225885[] = {x_93906, Value(62.6), Value(4.9)}; call(G.ov2_4081, undefined, t225885, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t225883, NM(272), SITE(141939), t225884, uint32_t(3)); }); });
}
}
(void)({ const Value t225886 = P15_93901; ({ const Value t225887[] = {({ const Value t225888[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box6_4082, undefined, t225888, uint32_t(5)); }), Value(0.5), TX(2577), Value(0.6)}; invoke(t225886, NM(1855), SITE(141940), t225887, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t225889 = P15_93901; ({ const Value t225890[] = {lid6_93903, Value(0.45), TX(2550), Value(0.8)}; invoke(t225889, NM(1855), SITE(141941), t225890, uint32_t(4)); }); });
(void)({ const Value t225891 = P15_93901; ({ const Value t225892[] = {lid6_93903, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.0)})})}; invoke(t225891, NM(1856), SITE(141942), t225892, uint32_t(4)); }); });
(void)({ Value t225894; t225894 = ({ const Value t225895 = get(get(P15_93901, NM(137), SITE(141943)), NM(495), SITE(141944)); if (t225895.none()) goto L225893; ({ const Value t225896[] = {made(SHAPE(2104), {TX(202), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t225895, NM(2), SITE(141945), t225896, uint32_t(1)); }); }); L225893: t225894; });
}
}
(void)({ const Value t225897 = P15_93901; ({ const Value t225898[] = {({ const Value t225899[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov2_4081, undefined, t225899, uint32_t(4)); }), TX(1477)}; invoke(t225897, NM(121), SITE(141946), t225898, uint32_t(2)); }); });
Value L3_93904 = ({ const Value t225900[] = {TX(13240)}; call(G.shut_4079, undefined, t225900, uint32_t(1)); });
(void)({ const Value t225901 = P15_93901; ({ const Value t225902[] = {L3_93904, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t225901, NM(121), SITE(141947), t225902, uint32_t(2)); }); });
(void)({ const Value t225903 = P15_93901; ({ const Value t225904[] = {TX(8932), ({ const Value t225905[] = {TX(13241)}; call(G.shut_4079, undefined, t225905, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t225903, NM(272), SITE(141948), t225904, uint32_t(3)); }); });
(void)({ const Value t225906 = P15_93901; ({ const Value t225907[] = {TX(1905), ({ const Value t225908[] = {TX(13242)}; call(G.shut_4079, undefined, t225908, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t225906, NM(272), SITE(141949), t225907, uint32_t(3)); }); });
{ double x_93907 = 45.0;
for (; (x_93907 < 74.0); (void)(x_93907 = (x_93907 + 3.0))) {
(void)({ const Value t225910 = P15_93901; ({ const Value t225911[] = {glue({TX(1694), Value(x_93907), TX(13243)}), Value(0.22), TX(2577), Value(0.55)}; invoke(t225910, NM(1855), SITE(141950), t225911, uint32_t(4)); }); });
} }
(void)({ const Value t225912 = P15_93901; ({ const Value t225913[] = {L3_93904, Value(0.4), TX(2550), Value(0.85)}; invoke(t225912, NM(1855), SITE(141951), t225913, uint32_t(4)); }); });
(void)({ const Value t225914 = P15_93901; ({ const Value t225915[] = {({ const Value t225916[] = {TX(13244)}; call(G.half2_4077, undefined, t225916, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.0)})})}; invoke(t225914, NM(251), SITE(141952), t225915, uint32_t(4)); }); });
(void)({ const Value t225917 = P15_93901; ({ const Value t225918[] = {({ const Value t225919[] = {TX(13245)}; call(G.arch2_4078, undefined, t225919, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.55)}; invoke(t225917, NM(198), SITE(141953), t225918, uint32_t(4)); }); });
(void)({ const Value t225920 = P15_93901; ({ const Value t225921[] = {({ const Value t225922[] = {TX(13246)}; call(G.half2_4077, undefined, t225922, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(1470), Value(0.55)}), listed({Value(1.0), TX(1470), Value(0.12)})})}; invoke(t225920, NM(251), SITE(141954), t225921, uint32_t(4)); }); });
(void)({ const Value t225923 = P15_93901; ({ const Value t225924[] = {({ const Value t225925[] = {TX(13247)}; call(G.half2_4077, undefined, t225925, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t225923, NM(196), SITE(141955), t225924, uint32_t(2)); }); });
for (Walk t225926(listed({Value(26.6), Value(31.0)})); t225926.next();) { Value y_93908 = t225926.now();
(void)({ const Value t225927 = P15_93901; ({ const Value t225928[] = {glue({TX(11798), y_93908, TX(13248)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t225927, NM(198), SITE(141956), t225928, uint32_t(4)); }); });
}
(void)({ const Value t225929 = P15_93901; ({ const Value t225930[] = {({ const Value t225931[] = {TX(13247)}; call(G.half2_4077, undefined, t225931, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t225929, NM(198), SITE(141957), t225930, uint32_t(4)); }); });
(void)({ const Value t225932 = P15_93901; ({ const Value t225933[] = {({ const Value t225934[] = {TX(13249)}; call(G.shut_4079, undefined, t225934, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t225932, NM(121), SITE(141958), t225933, uint32_t(2)); }); });
(void)({ const Value t225935 = P15_93901; ({ const Value t225936[] = {({ const Value t225937[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_4082, undefined, t225937, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t225935, NM(121), SITE(141959), t225936, uint32_t(2)); }); });
{ double x_93909 = 46.0;
for (; (x_93909 < 58.0); (void)(x_93909 = (x_93909 + 2.6))) {
(void)({ const Value t225939 = P15_93901; ({ const Value t225940[] = {glue({TX(1694), Value(x_93909), TX(13250)}), Value(0.22), TX(2577), Value(0.6)}; invoke(t225939, NM(1855), SITE(141960), t225940, uint32_t(4)); }); });
} }
(void)({ const Value t225941 = P15_93901; ({ const Value t225942[] = {({ const Value t225943[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_4082, undefined, t225943, uint32_t(5)); }), Value(0.5), TX(2577), Value(0.7)}; invoke(t225941, NM(1855), SITE(141961), t225942, uint32_t(4)); }); });
Value lip_93905 = ({ const Value t225944[] = {TX(13251)}; call(G.half2_4077, undefined, t225944, uint32_t(1)); });
(void)({ const Value t225945 = P15_93901; ({ const Value t225946[] = {lip_93905, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t225945, NM(196), SITE(141962), t225946, uint32_t(2)); }); });
(void)({ const Value t225947 = P15_93901; ({ const Value t225948[] = {lip_93905, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t225947, NM(251), SITE(141963), t225948, uint32_t(4)); }); });
(void)({ const Value t225949 = P15_93901; ({ const Value t225950[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t225949, NM(600), SITE(141964), t225950, uint32_t(4)); }); });
(void)({ const Value t225951 = P15_93901; ({ const Value t225952[] = {({ const Value t225953[] = {TX(13252)}; call(G.run4_4080, undefined, t225953, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.6)}; invoke(t225951, NM(1855), SITE(141965), t225952, uint32_t(4)); }); });
return undefined;
}
// dim13 134980
Value w15905(const Call& c) { (void)c;     Value P15_94119 = c[0]; Value d_94120 = c[1]; Value w_94121 = c[2]; Value a2_94122 = c[3]; 
if (!truthy(get(get(P15_94119, NM(137), SITE(142427)), NM(398), SITE(142428)))) {
(void)({ const Value t227212 = P15_94119; ({ const Value t227213[] = {d_94120, w_94121, TX(1477), a2_94122}; invoke(t227212, NM(1855), SITE(142429), t227213, uint32_t(4)); }); });
}
return undefined;
}
// draw 135253
Value w15946(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94350 = c[0]; Value L3_94351 = c[1]; Value X_94352 = c[2]; 
const Value t227723 = listOf(({ const Value t227722[] = {P15_94350, L3_94351, X_94352, made(SHAPE(2139), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_4251, undefined, t227722, uint32_t(4)); })); Value x_94353 = element(t227723, 0.0); Value y_94354 = element(t227723, 1.0);
(void)({ const Value t227724[] = {P15_94350, ({ const Value t227725[] = {Value((num(x_94353) * 0.6)), Value(0.0), Value((num(x_94353) * 0.36)), y_94354}; call(G.between4_4262, undefined, t227725, uint32_t(4)); }), Value(0.0), y_94354, Value(0.07)}; call(G.raise_4254, undefined, t227724, uint32_t(5)); });
(void)({ const Value t227726[] = {P15_94350, ({ const Value t227727[] = {Value((num(x_94353) * 0.6)), Value(0.0), Value((num(x_94353) * 0.36)), y_94354}; call(G.two7_4260, undefined, t227727, uint32_t(4)); }), Value(0.36)}; call(G.fold_4253, undefined, t227726, uint32_t(3)); });
(void)({ const Value t227728[] = {P15_94350, Value((num(x_94353) * 0.3)), Value((num(L3_94351) * 0.36))}; call(G.jets_4259, undefined, t227728, uint32_t(3)); });
return undefined;
}
// function 135593
Value w15994(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_94562 = c.fn->held_()[0]; const double w_94564 = num(c.fn->held_()[1]); const Value c2_94563 = c.fn->held_()[2]; const double y_94566 = num(c.fn->held_()[3]); const double h4_94565 = num(c.fn->held_()[4]);  Value k_94567 = c[0]; Value n3_94568 = c[1]; 
double x_94569 = ({ double t228192 = std::ceil((num(get(t_94562, NM(631), SITE(142618))) * 0.06)); (t228192 + (num(n3_94568) * w_94564)); });
if (truthy(element(G.TONES_4275, k_94567))) {
{
(void)({ const Value t228193 = element(G.TONES_4275, k_94567); set(c2_94563, NM(25), t228193, SITE(142619)); t228193; });
(void)({ const Value t228194 = c2_94563; ({ const Value t228195[] = {Value(x_94569), Value(y_94566), Value(w_94564), Value(h4_94565)}; invoke(t228194, NM(44), SITE(142620), t228195, uint32_t(4)); }); });
(void)({ Value t228197 = get(self, NM(3319), SITE(142623)); ({ const Value t228196 = listed({Value(((x_94569 + (w_94564 / 2.0)) / num(get(t_94562, NM(631), SITE(142621))))), Value(((y_94566 + (h4_94565 / 2.0)) / num(get(t_94562, NM(1847), SITE(142622)))))}); put(t228197, k_94567, t228196); t228196; }); });
}
} else {
{
(void)({ const Value t228198 = TX(13491); set(c2_94563, NM(25), t228198, SITE(142624)); t228198; });
(void)({ const Value t228199 = c2_94563; ({ const Value t228200[] = {Value(x_94569), Value(y_94566), Value((w_94564 * 3.0)), Value(h4_94565)}; invoke(t228199, NM(44), SITE(142625), t228200, uint32_t(4)); }); });
(void)({ const Value t228201 = TX(5238); set(c2_94563, NM(25), t228201, SITE(142626)); t228201; });
double n4_94570 = 9.0; double s2_94571 = ((w_94564 * 3.0) / n4_94570);
{ double i_94572 = 0.0;
for (; (i_94572 < n4_94570); (i_94572 = (i_94572 + 1.0))) {
(void)({ const Value t228203 = c2_94563; ({ const Value t228204[] = {Value((x_94569 + ((i_94572 + 0.5) * s2_94571))), Value(y_94566), Value((s2_94571 * 0.5)), Value(h4_94565)}; invoke(t228203, NM(44), SITE(142627), t228204, uint32_t(4)); }); });
} }
(void)({ const Value t228205 = listed({Value((x_94569 / num(get(t_94562, NM(631), SITE(142628))))), Value(((x_94569 + (w_94564 * 3.0)) / num(get(t_94562, NM(631), SITE(142629))))), Value(((y_94566 + (h4_94565 / 2.0)) / num(get(t_94562, NM(1847), SITE(142630)))))}); set(self, NM(1655), t228205, SITE(142631)); t228205; });
}
}
return undefined;
}
// blown 135734
Value w16034(const Call& c) { Globals& G = *now_; (void)c;     Value s2_94740 = c[0]; const Value t228447 = c[1]; needObject(t228447); Value top3_94741 = get(t228447, NM(13), SITE(142747)); Value tail3_94742 = c[2]; 
(void)({ top3_94741; undefined; });
double y_94743 = 38.0;
(void)f16036((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13494), s2_94740, y_94743);
(void)f16036((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(173), s2_94740, y_94743);
for (Walk t228448(listed({Value((-1.0)), Value(1.0)})); t228448.next();) { Value d_94758 = t228448.now();
{
double C6_94759 = std::cos((M_PI / 4.0));
(void)({ const Value t228449 = s2_94740; ({ const Value t228450[] = {listed({f16038((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_94758, C6_94759, y_94743), f16038((-9.0), 9.0, (-12.0), 7.0, 0.28, d_94758, C6_94759, y_94743)}), TX(2576)}; invoke(t228449, NM(3321), SITE(142748), t228450, uint32_t(2)); }); });
(void)({ const Value t228451 = s2_94740; ({ const Value t228452[] = {listed({f16038((-7.0), 7.0, 7.0, 14.0, (-0.31), d_94758, C6_94759, y_94743), f16038((-7.0), 7.0, 7.0, 14.0, 0.26, d_94758, C6_94759, y_94743)}), TX(2594)}; invoke(t228451, NM(3321), SITE(142749), t228452, uint32_t(2)); }); });
{ double q3_94770 = 0.0;
for (; (q3_94770 < 4.0); (q3_94770 = (q3_94770 + 1.0))) {
{
double u_94771 = ((-0.24) + (q3_94770 * 0.13));
(void)({ const Value t228454 = s2_94740; ({ const Value t228455[] = {listed({listed({Value((num(d_94758) * 30.0)), Value((y_94743 + 30.0)), Value(f16035(Value(u_94771)))}), listed({Value((num(d_94758) * 40.0)), Value((y_94743 + 24.0)), Value(f16035(Value((u_94771 + 0.03))))}), listed({Value((num(d_94758) * 48.0)), Value((y_94743 + 28.0)), Value(f16035(Value((u_94771 + 0.08))))}), listed({Value((num(d_94758) * 53.0)), Value((y_94743 + 46.0)), Value(f16035(Value((u_94771 + 0.13))))})}), Value(2.5), TX(2594), made(SHAPE(2164), {TX(1470)})}; invoke(t228454, NM(744), SITE(142750), t228455, uint32_t(4)); }); });
}
} }
}
}
(void)f16036((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(173), s2_94740, y_94743);
(void)f16036((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(2594), s2_94740, y_94743);
{ double e_94772 = 0.0;
for (; (e_94772 < 8.0); (e_94772 = (e_94772 + 1.0))) {
for (Walk t228457(listed({Value((-1.0)), Value(1.0)})); t228457.next();) { Value d_94773 = t228457.now();
(void)({ double t228458 = ((num(d_94773) * 15.6) - 0.7); double t228459 = ((num(d_94773) * 15.6) + 0.7); double t228460 = ((-0.27) + (e_94772 * 0.062)); f16036(t228458, t228459, 52.0, 68.0, t228460, ((-0.25) + (e_94772 * 0.062)), TX(13494), s2_94740, y_94743); });
}
} }
(void)f16036((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13494), s2_94740, y_94743);
(void)({ const Value t228461 = s2_94740; ({ const Value t228462[] = {({ const Value t228463 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t228464[] = {Value(function(w16039, "", 1, {Value(y_94743)}, 2))}; invoke(t228463, NM(16), SITE(142751), t228464, uint32_t(1)); }); }), TX(45)}; invoke(t228461, NM(3321), SITE(142752), t228462, uint32_t(2)); }); });
for (Walk t228465(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t228465.next();) { Value x_94775 = t228465.now();
(void)({ const Value t228466 = s2_94740; ({ const Value t228467[] = {listed({listed({x_94775, Value((y_94743 + 85.0)), Value(f16035(Value(0.19)))}), listed({x_94775, Value((y_94743 + 85.0)), Value(f16035(Value(0.215)))})}), Value(3.6), TX(1470), made(SHAPE(1001), {Value(10.0)})}; invoke(t228466, NM(744), SITE(142753), t228467, uint32_t(4)); }); });
}
for (Walk t228468(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t228468.next();) { const Value t228469 = listOf(t228468.now()); Value h4_94776 = element(t228469, 0.0); Value r_94777 = element(t228469, 1.0);
(void)({ const Value t228470 = s2_94740; ({ const Value t228471[] = {listed({listed({Value(0.0), add(Value(y_94743), h4_94776), Value(f16035(Value(0.3)))}), listed({Value(0.0), add(Value(y_94743), h4_94776), Value(f16035(Value(0.42)))})}), r_94777, TX(2594), made(SHAPE(1001), {Value(14.0)})}; invoke(t228470, NM(744), SITE(142754), t228471, uint32_t(4)); }); });
}
for (Walk t228472(listed({Value((-1.0)), Value(1.0)})); t228472.next();) { Value d_94778 = t228472.now();
(void)({ const Value t228473 = s2_94740; ({ const Value t228474[] = {Value(((num(d_94778) * 6.8) - 0.6)), Value(((num(d_94778) * 6.8) + 0.6)), Value((y_94743 + 17.0)), Value((y_94743 + 60.0)), Value(f16035(Value(0.41))), Value(f16035(Value(0.345))), TX(1477)}; invoke(t228473, NM(107), SITE(142755), t228474, uint32_t(7)); }); });
}
(void)({ const Value t228475 = s2_94740; ({ const Value t228476[] = {listed({listed({Value((-14.0)), Value((y_94743 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_94743 + 22.0)), Value(f16035(Value((-0.36))))})}), Value(9.0), TX(173), made(SHAPE(1001), {Value(10.0)})}; invoke(t228475, NM(744), SITE(142756), t228476, uint32_t(4)); }); });
Value a2_94746 = listed({Value(2.0), Value(118.0)}); Value b_94747 = listed({Value((-50.0)), Value(152.0)}); Value N8_94748 = ({ const Value t228477[] = {listed({Value(0.0), Value(({ Value t228478 = element(a2_94746, 0.0); (num(t228478) - num(element(b_94747, 0.0))); })), Value(({ Value t228479 = element(b_94747, 1.0); (num(t228479) - num(element(a2_94746, 1.0))); }))})}; call(G.unit_4274, undefined, t228477, uint32_t(1)); });
(void)({ const Value t228480 = s2_94740; ({ const Value t228481[] = {listed({listed({f16040((-50.0), a2_94746, 0.0, N8_94748), f16040(50.0, a2_94746, 0.0, N8_94748), f16040(50.0, a2_94746, 3.4, N8_94748), f16040((-50.0), a2_94746, 3.4, N8_94748)}), listed({f16040((-47.0), b_94747, 0.0, N8_94748), f16040(47.0, b_94747, 0.0, N8_94748), f16040(47.0, b_94747, 3.4, N8_94748), f16040((-47.0), b_94747, 3.4, N8_94748)})}), TX(1499)}; invoke(t228480, NM(3321), SITE(142757), t228481, uint32_t(2)); }); });
return undefined;
}
// function 136510
Value w16122(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K_94987 = c.fn->held_()[0]; const Value m3_95023 = c.fn->held_()[1]; const Value id_95024 = c.fn->held_()[2];   
return ({ const Value t229314 = K_94987; ({ const Value t229315[] = {get(m3_95023, NM(108), SITE(143632)), get(m3_95023, NM(133), SITE(143633)), ({ Obj* t229316 = object(2); copyInto(t229316, ({ const Value t229317[] = {m3_95023, K_94987}; call(G.herdsman_1403, undefined, t229317, uint32_t(2)); })); t229316->put(NM(139), ({ const Value t229323 = ({ Value t229319; t229319 = ({ const Value t229322 = ({ const Value t229320 = get(self, NM(581), SITE(143634)); ({ const Value t229321[] = {id_95024}; invoke(t229320, NM(191), SITE(143635), t229321, uint32_t(1)); }); }); if (t229322.none()) goto L229318; get(t229322, NM(522), SITE(143636)); }); L229318: t229319; }); truthy(t229323) ? t229323 : Value(1.0); })); Value{t229316}; })}; invoke(t229314, NM(151), SITE(143637), t229315, uint32_t(3)); }); });
}
// function 136587
Value w16129(const Call& c) { (void)c;   const Value x_95073 = c.fn->held_()[0]; const Value PX_95077 = c.fn->held_()[1]; const double r_95075 = num(c.fn->held_()[2]);  Value X__95079 = c[0]; Value z__95080 = c[1]; 
return add(x_95073, Value(((num(({ const Value t229426[] = {X__95079, z__95080}; call(PX_95077, undefined, t229426, uint32_t(2)); })) - num(x_95073)) * r_95075)));
}
// one9 136798
Value f16160(Value q2_95247, Value i_95248, Box* was_95245, Value gl_95243, Value O2_95242) { 
if (({ Value t229687 = was_95245->v; !equal(t229687, get(i_95248, NM(147), SITE(143942))); })) {
(void)({ const Value t229688 = gl_95243; ({ const Value t229689[] = {(was_95245->v = get(i_95248, NM(147), SITE(143943)))}; invoke(t229688, NM(946), SITE(143944), t229689, uint32_t(1)); }); });
}
(void)({ const Value t229690 = gl_95243; ({ const Value t229691[] = {TX(351), ({ const Value t229692[] = {q2_95247}; call(O2_95242, undefined, t229692, uint32_t(1)); })}; invoke(t229690, NM(194), SITE(143945), t229691, uint32_t(2)); }); });
(void)({ const Value t229693 = gl_95243; ({ const Value t229694[] = {get(i_95248, NM(250), SITE(143946))}; invoke(t229693, NM(322), SITE(143947), t229694, uint32_t(1)); }); });
return undefined;
}
// glows 136953
Value w16176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3347), SITE(144134)))) {
for (Walk t229984(get(get(self, NM(3347), SITE(144135)), NM(273), SITE(144136))); t229984.next();) { const Value t229985 = listOf(t229984.now()); Value p_95383 = element(t229985, 0.0); Value c2_95384 = element(t229985, 1.0); Value r_95385 = element(t229985, 2.0);
(void)({ const Value t229986 = get(self, NM(1411), SITE(144137)); ({ const Value t229987[] = {listed({({ Value t229988 = element(p_95383, 0.0); add(t229988, element(get(get(self, NM(1411), SITE(144138)), NM(832), SITE(144139)), 0.0)); }), ({ Value t229989 = element(p_95383, 1.0); add(t229989, element(get(get(self, NM(1411), SITE(144140)), NM(832), SITE(144141)), 1.0)); }), ({ Value t229990 = element(p_95383, 2.0); add(t229990, element(get(get(self, NM(1411), SITE(144142)), NM(832), SITE(144143)), 2.0)); })}), r_95385, c2_95384, Value(0.5)}; invoke(t229986, NM(853), SITE(144144), t229987, uint32_t(4)); }); });
}
}
Value A3_95377 = get(self, NM(1411), SITE(144145)); Value s2_95378 = get(A3_95377, NM(1226), SITE(144146)); Value w_95379 = get(self, NM(4), SITE(144147)); Value e_95380 = get(A3_95377, NM(832), SITE(144148)); Value time_95381 = get(A3_95377, NM(1297), SITE(144149)); Value spot6_95382 = Value(function(w16177, "spot6", 6, {A3_95377, e_95380, self}, 2));
for (Walk t229991(get(self, NM(74), SITE(144150))); t229991.next();) { Value q2_95393 = t229991.now();
{
Value S37_95394 = ({ const Value t229992[] = {w_95379, q2_95393}; call(G.lockState_2850, undefined, t229992, uint32_t(2)); }); double jr_95395 = ((30.0 - num(({ const Value t229993[] = {({ const Value t229994 = w_95379; ({ const Value t229995[] = {get(q2_95393, NM(120), SITE(144151))}; invoke(t229994, NM(141), SITE(144152), t229995, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t229993, uint32_t(1)); }))) + 0.7);
(void)({ const Value t229996 = get(q2_95393, NM(1609), SITE(144153)); ({ const Value t229997[] = {Value(function(w16178, "", 2, {s2_95378, S37_95394, time_95381, spot6_95382, Value(jr_95395)}, 2))}; invoke(t229996, NM(21), SITE(144154), t229997, uint32_t(1)); }); });
{ double i_95407 = 0.0;
for (; ({ double t229999 = i_95407; less(Value(t229999), get(q2_95393, NM(1610), SITE(144155)), 0); }); (i_95407 = (i_95407 + 1.0))) {
{
Value a2_95408 = ({ Value t230000 = get(q2_95393, NM(1609), SITE(144156)); element(t230000, i_95407); }); Value b_95409 = ({ Value t230001 = get(q2_95393, NM(1609), SITE(144157)); element(t230001, (i_95407 + 1.0)); });
if ((less(b_95409, s2_95378, 0) || less(a2_95408, add(s2_95378, Value(260.0)), 1))) {
continue;
}
Value T5_95410 = (truthy(get(q2_95393, NM(109), SITE(144159))) ? ({ const Value t230002[] = {({ Value t230003 = get(S37_95394, NM(236), SITE(144158)); element(t230003, i_95407); })}; call(G.tone_3011, undefined, t230002, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_95413 = (std::ceil((num(add(a2_95408, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t230005 = x_95413; (t230005 < (num(b_95409) - 3.0)); }); (void)(x_95413 = (x_95413 + 6.0))) {
if (less(Value(x_95413), s2_95378, 1)) {
(void)({ const Value t230006[] = {Value(x_95413), Value((-2.95)), Value(5.95), Value(1.9), T5_95410, Value(0.3)}; call(spot6_95382, undefined, t230006, uint32_t(6)); });
}
} }
if (((({ double t230007 = std::fabs((num(a2_95408) - num(s2_95378))); Jmin(t230007, std::fabs((num(b_95409) - num(s2_95378)))); }) > 90.0) && ({ Value t230009 = ({ const Value t230008[] = {q2_95393, s2_95378}; call(G.roomAt_2846, undefined, t230008, uint32_t(2)); }); !equal(t230009, Value(i_95407)); }))) {
continue;
}
double d_95411 = std::fabs(num(({ Value t230010 = get(S37_95394, NM(232), SITE(144160)); element(t230010, i_95407); }))); double m3_95412 = (truthy(get(q2_95393, NM(109), SITE(144163))) ? ({ double t230014 = (0.3 * num(({ const Value t230011[] = {Value((d_95411 / 0.12))}; call(G.clamp4_224, undefined, t230011, uint32_t(1)); }))); (t230014 * num(({ const Value t230012[] = {({ Value t230013 = get(S37_95394, NM(236), SITE(144161)); element(t230013, i_95407); }), Value(0.01), Value(0.12)}; call(G.ease_227, undefined, t230012, uint32_t(3)); }))); }) : (0.34 * num(({ Value t230015 = get(S37_95394, NM(1616), SITE(144162)); element(t230015, i_95407); }))));
if ((m3_95412 > 0.02)) {
{
{ double x_95414 = (std::ceil((num(add(a2_95408, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t230017 = x_95414; (t230017 < (num(b_95409) - 2.0)); }); (void)(x_95414 = (x_95414 + 6.0))) {
if ((({ double t230018 = x_95414; less(Value(t230018), add(s2_95378, Value(1.0)), 1); }) && ({ double t230019 = x_95414; less(Value(t230019), add(s2_95378, Value(90.0)), 0); }))) {
for (Walk t230020(listed({listed({Value((jr_95395 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t230020.next();) { const Value t230021 = listOf(t230020.now()); Value o_95415 = element(t230021, 0.0); Value z_95416 = element(t230021, 1.0);
{ double n3_95417 = 0.0;
for (; (n3_95417 < 2.0); (n3_95417 = (n3_95417 + 1.0))) {
{
double u_95418 = Jmod(({ double t230024 = ({ double t230023 = (num(time_95381) * (truthy(get(q2_95393, NM(109), SITE(144164))) ? 0.42 : 1.3)); (t230023 + (n3_95417 / 2.0)); }); (t230024 + std::fabs(std::sin(num(add(Value((x_95414 * 7.3)), z_95416))))); }), 1.0);
(void)({ const Value t230025[] = {Value((x_95414 + (u_95418 * 0.8))), Value((num(o_95415) - (num(z_95416) * (1.2 + (1.2 * u_95418))))), Value((truthy(n3_95417) ? (5.6 - (2.4 * u_95418)) : (0.3 + (1.8 * u_95418)))), Value((1.3 + (2.4 * u_95418))), (truthy(get(q2_95393, NM(109), SITE(144165))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_95412) * std::sin((M_PI * Jmin(1.0, ((u_95418 * 1.1) + 0.06))))))}; call(spot6_95382, undefined, t230025, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// function 137130
Value w16188(const Call& c) { (void)c;   const Value eye4_95475 = c.fn->held_()[0];  Value v_95477 = c[0]; Value i_95478 = c[1]; 
return Value((num(v_95477) - num(element(eye4_95475, i_95478))));
}
// FS 137386
Value w16203(const Call& c) { Globals& G = *now_; (void)c;     Value out10_95637 = c[0]; Value body3_95638 = c[1]; 
return glue({TX(13521), G.COMMON_4342, TX(220), ({ const Value t230638 = out10_95637; ({ const Value t230639[] = {regex(TX(13523), "g"), TX(894)}; invoke(t230638, NM(1561), SITE(144705), t230639, uint32_t(2)); }); }), TX(13526), body3_95638});
}
// mod3 138304
Value w16260(const Call& c) { (void)c;     Value a2_95969 = c[0]; Value b_95970 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_95969), num(b_95970))), b_95970)), num(b_95970)));
}
// gl2 138884
Value w16298(const Call& c) { (void)c;     Value A3_96192 = c[0]; 
return ((less(({ Value t232112; t232112 = ({ const Value t232113 = get(get(A3_96192, NM(327), SITE(145967)), NM(3345), SITE(145968)); if (t232113.none()) goto L232111; get(t232113, NM(3342), SITE(145969)); }); L232111: t232112; }), Value(0.02), 1) && ({ Value t232114 = get(get(get(A3_96192, NM(327), SITE(145970)), NM(3345), SITE(145971)), NM(3341), SITE(145972)); !equal(t232114, get(get(get(A3_96192, NM(327), SITE(145973)), NM(3345), SITE(145974)), NM(219), SITE(145975))); })) ? get(get(get(A3_96192, NM(327), SITE(145964)), NM(3345), SITE(145965)), NM(3341), SITE(145966)) : null);
}
// bars 139606
Value w16375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_96580 = c[0]; Value g_96581 = c[1]; Value s2_96582 = c[2]; Value me_96583 = c[3]; Value hd_96584 = c[4]; Value cock_96585 = c[5]; Value off3_96586 = c[6]; 
if ((!truthy(hd_96584) && !truthy(cock_96585))) {
return undefined;
}
double R4_96587 = (num(get(get(get(self, NM(4), SITE(147297)), NM(1797), SITE(147298)), NM(264), SITE(147299))) - 0.2); Value e_96588 = get(self, NM(832), SITE(147300)); double cx_96589 = std::cos(num(get(me_96583, NM(120), SITE(147301)))); double sx_96590 = std::sin(num(get(me_96583, NM(120), SITE(147302)))); Value m3_96591 = get(get(self, NM(4), SITE(147303)), NM(117), SITE(147304)); double X02_96592 = (num(s2_96582) - num(get(m3_96591, NM(77), SITE(147305)))); Value c2_96593 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t233531 = 0.0; set(self, NM(3393), Value(t233531), SITE(147306)); t233531; });
Value put7_96594 = Value(function(w16376, "put7", 5, {e_96588, Value(sx_96590), Value(cx_96589), c2_96593, self}, 2));
{ double q2_96600 = ((std::ceil(((X02_96592 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_96601 = 0.0;
for (; (n3_96601 < 6.0); (void)(q2_96600 = (q2_96600 + 4.0)), (n3_96601 = (n3_96601 + 1.0))) {
{
double D10_96602 = ({ double t233533 = (q2_96600 - X02_96592); (t233533 + (truthy(hd_96584) ? (-num(get(hd_96584, NM(133), SITE(147307)))) : 0.0)); });
if ((((D10_96602 <= 0.0) || ({ double t233534 = q2_96600; less(Value(t233534), add(get(m3_96591, NM(75), SITE(147308)), Value(12.0)), 1); })) || (q2_96600 < (-70.0)))) {
continue;
}
if (truthy(hd_96584)) {
{
double E2_96603 = 0.34; double u_96604 = (E2_96603 / ((E2_96603 + R4_96587) - (({ Value t233535 = element(e_96588, 1.0); (num(t233535) - num(get(me_96583, NM(8), SITE(147309)))); }) - E2_96603))); double z_96605 = (D10_96602 * u_96604); double a2_96606 = ({ Value t233538 = ({ const Value t233536[] = {Value(z_96605), Value(0.5), Value(0.56)}; call(G.ease_227, undefined, t233536, uint32_t(3)); }); (num(t233538) * (1.0 - num(({ const Value t233537[] = {Value(z_96605), Value(0.92), Value(1.05)}; call(G.ease_227, undefined, t233537, uint32_t(3)); })))); });
if ((a2_96606 > 0.01)) {
{ double i_96607 = (-4.0);
for (; (i_96607 <= 4.0); (i_96607 = (i_96607 + 1.0))) {
(void)({ const Value t233540[] = {Value(z_96605), Value(({ double t233541 = (((-num(off3_96586)) * u_96604) * 1.5); (t233541 + (i_96607 * 0.042)); })), Value(((num(element(e_96588, 1.0)) - E2_96603) + 0.02)), Value(0.09), Value((a2_96606 * 0.75))}; call(put7_96594, undefined, t233540, uint32_t(5)); });
} }
}
}
} else {
if ((D10_96602 < 7.0)) {
{
double p_96608 = (1.0 - (D10_96602 / 7.0)); double a2_96609 = ({ double t233544 = (0.12 * num(({ const Value t233542[] = {Value(p_96608), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t233542, uint32_t(3)); }))); (t233544 * (1.0 - num(({ const Value t233543[] = {Value(p_96608), Value(0.8), Value(1.0)}; call(G.ease_227, undefined, t233543, uint32_t(3)); })))); });
{ double i_96610 = (-5.0);
for (; (i_96610 <= 5.0); (i_96610 = (i_96610 + 1.0))) {
(void)({ const Value t233546 = self; ({ const Value t233547[] = {listed({({ Value t233548 = add(element(e_96588, 0.0), Value((sx_96590 * 0.8))); add(t233548, Value(((cx_96589 * i_96610) * 0.15))); }), Value(((num(element(e_96588, 1.0)) - 0.1) + (0.42 * p_96608))), Value(({ double t233549 = (num(element(e_96588, 2.0)) - (cx_96589 * 0.8)); (t233549 + ((sx_96590 * i_96610) * 0.15)); }))}), Value(0.24), c2_96593, Value((a2_96609 * 0.8))}; invoke(t233546, NM(853), SITE(147310), t233547, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3393), SITE(147311)))) {
return undefined;
}
(void)({ const Value t233550 = g_96581; ({ const Value t233551[] = {get(g_96581, NM(3296), SITE(147312))}; invoke(t233550, NM(1883), SITE(147313), t233551, uint32_t(1)); }); });
(void)({ const Value t233552 = g_96581; ({ const Value t233553[] = {Value(false)}; invoke(t233552, NM(1728), SITE(147314), t233553, uint32_t(1)); }); });
(void)({ const Value t233554 = g_96581; ({ const Value t233555[] = {get(g_96581, NM(3306), SITE(147315)), get(g_96581, NM(3350), SITE(147316))}; invoke(t233554, NM(3351), SITE(147317), t233555, uint32_t(2)); }); });
(void)({ const Value t233556 = gl_96580; ({ const Value t233557[] = {TX(13519)}; invoke(t233556, NM(625), SITE(147318), t233557, uint32_t(1)); }); });
(void)({ const Value t233558 = g_96581; ({ const Value t233559[] = {element(get(get(get(get(gl_96580, NM(236), SITE(147319)), NM(329), SITE(147320)), NM(878), SITE(147321)), NM(53), SITE(147322)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t233558, NM(1729), SITE(147323), t233559, uint32_t(4)); }); });
(void)({ const Value t233560 = gl_96580; ({ const Value t233561[] = {TX(13519), get(self, NM(3390), SITE(147324)), get(self, NM(3393), SITE(147325))}; invoke(t233560, NM(818), SITE(147326), t233561, uint32_t(3)); }); });
(void)({ const Value t233562 = g_96581; ({ const Value t233563[] = {Value(true)}; invoke(t233562, NM(1728), SITE(147327), t233563, uint32_t(1)); }); });
(void)({ const Value t233564 = g_96581; ({ const Value t233565[] = {get(g_96581, NM(3296), SITE(147328))}; invoke(t233564, NM(1727), SITE(147329), t233565, uint32_t(1)); }); });
(void)({ const Value t233566 = g_96581; ({ const Value t233567[] = {get(g_96581, NM(3306), SITE(147330)), get(g_96581, NM(3307), SITE(147331))}; invoke(t233566, NM(3351), SITE(147332), t233567, uint32_t(2)); }); });
return undefined;
}
// door 140448
Value w16471(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97138 = c[0]; 
(void)({ const Value t234885 = D10_97138; ({ const Value t234886[] = {TX(13631), Value(0.45), TX(1477), Value(0.7)}; invoke(t234885, NM(198), SITE(148111), t234886, uint32_t(4)); }); });
Value I2_97139 = TX(13632);
(void)({ const Value t234887 = D10_97138; ({ const Value t234888[] = {I2_97139, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t234887, NM(196), SITE(148112), t234888, uint32_t(2)); }); });
(void)({ const Value t234889 = D10_97138; ({ const Value t234890[] = {I2_97139, listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.12)})})}; invoke(t234889, NM(251), SITE(148113), t234890, uint32_t(2)); }); });
for (Walk t234891(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t234891.next();) { Value h4_97140 = t234891.now();
(void)({ const Value t234892 = D10_97138; ({ const Value t234893[] = {listed({listed({Value(25.0), h4_97140}), listed({Value(70.0), h4_97140})}), Value(0.35), TX(1477), Value(0.45)}; invoke(t234892, NM(198), SITE(148114), t234893, uint32_t(4)); }); });
}
(void)({ const Value t234894 = D10_97138; ({ const Value t234895[] = {I2_97139, Value(0.4), TX(1477), Value(0.7)}; invoke(t234894, NM(47), SITE(148115), t234895, uint32_t(4)); }); });
(void)({ const Value t234896 = D10_97138; ({ const Value t234897[] = {({ const Value t234898 = D10_97138; ({ const Value t234899[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t234898, NM(107), SITE(148116), t234899, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t234896, NM(196), SITE(148117), t234897, uint32_t(2)); }); });
(void)({ const Value t234900 = D10_97138; ({ const Value t234901[] = {({ const Value t234902 = D10_97138; ({ const Value t234903[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t234902, NM(107), SITE(148118), t234903, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t234900, NM(47), SITE(148119), t234901, uint32_t(4)); }); });
(void)({ const Value t234904 = D10_97138; ({ const Value t234905[] = {({ const Value t234906 = D10_97138; ({ const Value t234907[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t234906, NM(107), SITE(148120), t234907, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t234904, NM(196), SITE(148121), t234905, uint32_t(4)); }); });
(void)({ const Value t234908 = D10_97138; ({ const Value t234909[] = {TX(13633), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t234908, NM(196), SITE(148122), t234909, uint32_t(4)); }); });
(void)({ const Value t234910 = D10_97138; ({ const Value t234911[] = {TX(13634), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t234910, NM(198), SITE(148123), t234911, uint32_t(5)); }); });
(void)({ const Value t234912[] = {D10_97138, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_4457, undefined, t234912, uint32_t(4)); });
return undefined;
}
// door 140607
Value w16478(const Call& c) { (void)c;     Value D10_97160 = c[0]; 
(void)({ const Value t235061 = D10_97160; ({ const Value t235062[] = {TX(13662), Value(0.4), TX(1477), Value(0.8)}; invoke(t235061, NM(198), SITE(148193), t235062, uint32_t(4)); }); });
{ double b_97161 = 3.0;
for (; (b_97161 < 60.0); (void)(b_97161 = (b_97161 + 6.0))) {
(void)({ const Value t235064 = D10_97160; ({ const Value t235065[] = {({ const Value t235066 = D10_97160; ({ const Value t235067[] = {Value(b_97161), Value(1.7), Value(0.5)}; invoke(t235066, NM(15), SITE(148194), t235067, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t235064, NM(196), SITE(148195), t235065, uint32_t(2)); }); });
} }
(void)({ const Value t235068 = D10_97160; ({ const Value t235069[] = {({ const Value t235070 = D10_97160; ({ const Value t235071[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t235070, NM(107), SITE(148196), t235071, uint32_t(5)); }); }), TX(1477)}; invoke(t235068, NM(196), SITE(148197), t235069, uint32_t(2)); }); });
(void)({ const Value t235072 = D10_97160; ({ const Value t235073[] = {TX(13663), Value(1.2), TX(45), Value(0.9), Value(2.0)}; invoke(t235072, NM(198), SITE(148198), t235073, uint32_t(5)); }); });
(void)({ const Value t235074 = D10_97160; ({ const Value t235075[] = {TX(13664), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t235074, NM(47), SITE(148199), t235075, uint32_t(4)); }); });
{ double i_97162 = 0.0;
for (; (i_97162 < 9.0); (i_97162 = (i_97162 + 1.0))) {
(void)({ const Value t235077 = D10_97160; ({ const Value t235078[] = {listed({listed({Value((8.0 + (i_97162 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_97162 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t235077, NM(198), SITE(148200), t235078, uint32_t(4)); }); });
} }
return undefined;
}
// door 141458
Value w16531(const Call& c) { (void)c;     Value D10_97329 = c[0]; Value P15_97330 = c[1]; 
Value K_97331 = ({ const Value t236126 = D10_97329; ({ const Value t236127[] = {TX(13816)}; invoke(t236126, NM(236), SITE(148695), t236127, uint32_t(1)); }); });
(void)({ const Value t236128 = get(D10_97329, NM(3448), SITE(148696)); ({ const Value t236129[] = {K_97331, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t236128, NM(196), SITE(148697), t236129, uint32_t(2)); }); });
(void)({ const Value t236130 = get(D10_97329, NM(3448), SITE(148698)); ({ const Value t236131[] = {K_97331, Value(0.3), TX(1477), Value(0.6)}; invoke(t236130, NM(198), SITE(148699), t236131, uint32_t(4)); }); });
(void)({ const Value t236132 = get(D10_97329, NM(3448), SITE(148700)); ({ const Value t236133[] = {({ const Value t236134 = D10_97329; ({ const Value t236135[] = {TX(13817)}; invoke(t236134, NM(236), SITE(148701), t236135, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t236132, NM(196), SITE(148702), t236133, uint32_t(2)); }); });
(void)({ const Value t236136 = D10_97329; ({ const Value t236137[] = {made(SHAPE(2231), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(86), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t236136, NM(1127), SITE(148703), t236137, uint32_t(1)); }); });
(void)({ const Value t236138 = P15_97330; ({ const Value t236139[] = {({ const Value t236140 = D10_97329; ({ const Value t236141[] = {TX(13818), Value(false)}; invoke(t236140, NM(236), SITE(148704), t236141, uint32_t(2)); }); }), Value(0.5), TX(1477), Value(0.5)}; invoke(t236138, NM(198), SITE(148705), t236139, uint32_t(4)); }); });
{ Box* u_97333 = box(Value(46.0));
for (bool t236142 = false;; t236142 = true) { if (t236142) { u_97333 = box(u_97333->v); (void)(u_97333->v = add(u_97333->v, Value(4.0)));
 } if (!less(u_97333->v, Value(104.0), 0)) break;
(void)({ const Value t236143 = P15_97330; ({ const Value t236144[] = {({ const Value t236145 = D10_97329; ({ const Value t236146[] = {({ const Value t236149 = ({ const Value t236147 = D10_97329; ({ const Value t236148[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t236147, NM(15), SITE(148706), t236148, uint32_t(3)); }); }); ({ const Value t236150[] = {Value(function(w16532, "", 1, {Value(reinterpret_cast<uint64_t>(u_97333), 0)}, 2))}; invoke(t236149, NM(16), SITE(148707), t236150, uint32_t(1)); }); })}; invoke(t236145, NM(236), SITE(148708), t236146, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t236143, NM(196), SITE(148709), t236144, uint32_t(3)); }); });
} }
Value C6_97332 = ({ const Value t236151 = D10_97329; ({ const Value t236152[] = {TX(13819)}; invoke(t236151, NM(236), SITE(148710), t236152, uint32_t(1)); }); });
(void)({ const Value t236153 = P15_97330; ({ const Value t236154[] = {C6_97332, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t236153, NM(196), SITE(148711), t236154, uint32_t(2)); }); });
(void)({ const Value t236155 = P15_97330; ({ const Value t236156[] = {C6_97332, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.6), TX(1477), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t236155, NM(251), SITE(148712), t236156, uint32_t(4)); }); });
(void)({ const Value t236157 = P15_97330; ({ const Value t236158[] = {C6_97332, Value(0.4), TX(1477), Value(0.8)}; invoke(t236157, NM(198), SITE(148713), t236158, uint32_t(4)); }); });
return undefined;
}
// has5 143352
Value w16694(const Call& c) { Globals& G = *now_; (void)c;     Value w_98004 = c[0]; 
return ({ const Value t237829[] = {Value(function(w16695, "", 1, {w_98004}, 2))}; call(G.call2_4587, undefined, t237829, uint32_t(1)); });
}
// flames 145237
Value w16816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98930 = c[0]; Value v_98931 = c[1]; 
(void)({ Value t240864 = ({ const Value t240857 = v_98931; ({ const Value t240858[] = {({ Value t240859 = get(self, NM(237), SITE(152562)); add(t240859, get(get(self, NM(154), SITE(152563)), NM(1980), SITE(152564))); })}; invoke(t240857, NM(108), SITE(152565), t240858, uint32_t(1)); }); }); double t240865 = ({ Value t240862 = get(v_98931, NM(8), SITE(152566)); (num(t240862) - ({ double t240861 = ({ double t240860 = (truthy(get(self, NM(2045), SITE(152569))) ? (0.55 - (0.3 * num(get(get(self, NM(2045), SITE(152567)), NM(2958), SITE(152568))))) : 0.62); (t240860 * num(get(get(self, NM(3220), SITE(152570)), NM(444), SITE(152571)))); }); (t240861 * num(get(v_98931, NM(158), SITE(152572)))); })); }); Value t240866 = get(v_98931, NM(158), SITE(152573)); Value t240867 = get(self, NM(1232), SITE(152574)); Value t240868 = get(self, NM(148), SITE(152575)); double t240869 = (num(get(self, NM(288), SITE(152576))) * 0.35); f4415(x_98930, t240864, t240865, t240866, t240867, t240868, t240869, 1.0, ({ const Value t240863 = get(self, NM(182), SITE(152577)); truthy(t240863) ? t240863 : Value(0.0); })); });
return undefined;
}
// clocks 146103
Value w16885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box10_99434 = c[0]; 
Value i_99435 = get(self, NM(957), SITE(153657));
if (!truthy(({ Value t242028; t242028 = ({ const Value t242029 = element(G.ENDS_4266, i_99435); if (t242029.none()) goto L242027; get(t242029, NM(1477), SITE(153658)); }); L242027: t242028; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_99436 = ({ const Value t242030[] = {box10_99434}; call(G.scaleOf_4622, undefined, t242030, uint32_t(1)); }); Value m3_99437 = ({ const Value t242031[] = {i_99435, box10_99434, k_99436}; call(G.aside4_4480, undefined, t242031, uint32_t(3)); }); Value D10_99438 = ({ const Value t242032[] = {i_99435, get(element(G.ENDS_4266, i_99435), NM(1477), SITE(153659))}; call(G.chief_196, undefined, t242032, uint32_t(2)); }); Value l_99439 = ({ const Value t242034 = ({ const Value t242033[] = {i_99435}; call(G.reach_188, undefined, t242033, uint32_t(1)); }); truthy(t242034) ? t242034 : listed({get(D10_99438, NM(7), SITE(153660)), get(D10_99438, NM(7), SITE(153661))}); });
return listed({Value(f16886(({ Value t242036 = element(l_99439, 0.0); Jmin(num(t242036), ({ Value t242035 = get(D10_99438, NM(7), SITE(153662)); (num(t242035) - num(get(D10_99438, NM(152), SITE(153663)))); })); }), box10_99434, m3_99437, k_99436)), Value(f16886(({ Value t242038 = element(l_99439, 1.0); Jmax(num(t242038), num(({ Value t242037 = get(D10_99438, NM(7), SITE(153664)); add(t242037, get(D10_99438, NM(152), SITE(153665))); }))); }), box10_99434, m3_99437, k_99436))});
}
// wear 146358
Value w16922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99580 = restArgs(c, 0); 
(void)({ Arr* t242473 = array(1); spread(t242473, a2_99580); const Value t242473r = call(G.wear_76, undefined, t242473->a, uint32_t(t242473->n)); keep(t242473); t242473r; });
return undefined;
}
// X 146437
double f16929(Value m3_99661, double eye4_99636, double k_99635) { 
return ((num(m3_99661) - eye4_99636) * k_99635);
}
Value w16929(const Call& c) { (void)c; const double eye4_99636 = num(c.fn->held_()[0]); const double k_99635 = num(c.fn->held_()[1]); return Value(f16929(c[0], eye4_99636, k_99635)); }
// function 146946
Value w16954(const Call& c) { (void)c;     Value c2_99818 = c[0]; 
return Value(equal(get(get(c2_99818, NM(1196), SITE(155036)), NM(3613), SITE(155037)), Value(2.0)));
}
// function 147815
Value w17074(const Call& c) { (void)c;     Value v_100091 = c[0]; 
return ({ Value t244359; t244359 = get(({ const Value t244360 = get(v_100091, NM(236), SITE(156005)); if (t244360.none()) goto L244358; get(t244360, NM(154), SITE(156006)); }), NM(936), SITE(156007)); L244358: t244359; });
}
// function 148638
Value w17159(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_100353 = c.fn->held_()[0];  Value c2_100357 = c[0]; 
return ({ const Value t245476 = ({ const Value t245473 = get(c2_100357, NM(49), SITE(157094)); ({ const Value t245474[] = {kind3_100353}; invoke(t245473, NM(369), SITE(157095), t245474, uint32_t(1)); }); }); !truthy(t245476) ? t245476 : Value(({ Value t245475 = get(c2_100357, NM(49), SITE(157096)); !equal(t245475, get(self, NM(3732), SITE(157097))); })); });
}
// function 148784
Value w17202(const Call& c) { Globals& G = *now_; (void)c;     Value e_100432 = c[0]; 
return Value((({ double t245908 = ({ double t245906 = ({ Value t245903 = ({ const Value t245901[] = {e_100432, TX(1923), TX(7368)}; call(G.at13_4714, undefined, t245901, uint32_t(3)); }); (num(t245903) * num(({ Value t245902 = get(e_100432, NM(341), SITE(157384)); add(t245902, Value((0.4 * num(get(e_100432, NM(3740), SITE(157385)))))); }))); }); (t245906 * num(({ const Value t245904 = e_100432; ({ const Value t245905[] = {Value(112.0), Value(240.0)}; invoke(t245904, NM(411), SITE(157386), t245905, uint32_t(2)); }); }))); }); (t245908 * num(({ const Value t245907[] = {get(e_100432, NM(129), SITE(157387)), Value(10.0), Value(15.0)}; call(G.up3_4712, undefined, t245907, uint32_t(3)); }))); }) * 1.3));
}
// function 148848
Value w17261(const Call& c) { Globals& G = *now_; (void)c;     Value e_100491 = c[0]; 
return Value((({ double t246307 = ({ Value t246304 = ({ const Value t246301[] = {e_100491, TX(14142), TX(14140), TX(197), TX(14143)}; call(G.at13_4714, undefined, t246301, uint32_t(5)); }); (num(t246304) * num(({ Value t246303 = ({ Value t246302 = get(e_100491, NM(341), SITE(157580)); add(t246302, Value((0.7 * num(get(e_100491, NM(3740), SITE(157581)))))); }); add(t246303, Value((truthy(get(e_100491, NM(1351), SITE(157583))) ? (0.4 * num(get(e_100491, NM(278), SITE(157582)))) : 0.0))); }))); }); (t246307 * num(({ const Value t246305 = e_100491; ({ const Value t246306[] = {Value(95.0), Value(300.0)}; invoke(t246305, NM(411), SITE(157584), t246306, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148849
Value w17262(const Call& c) { Globals& G = *now_; (void)c;     Value e_100492 = c[0]; 
return Value((({ Value t246311 = ({ const Value t246308[] = {e_100492, TX(8066), TX(14140), TX(56), TX(1950), TX(6503), TX(14139), TX(14143), TX(6579)}; call(G.at13_4714, undefined, t246308, uint32_t(9)); }); (num(t246311) * num(({ const Value t246309 = e_100492; ({ const Value t246310[] = {Value((-3.0)), Value(2.0)}; invoke(t246309, NM(394), SITE(157585), t246310, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148954
Value w17361(const Call& c) { Globals& G = *now_; (void)c;     Value e_100591 = c[0]; 
return Value((({ double t247051 = ({ Value t247050 = ({ const Value t247048 = get(e_100591, NM(1644), SITE(157921)); truthy(t247048) ? t247048 : ({ const Value t247047[] = {e_100591, TX(2064)}; call(G.at13_4714, undefined, t247047, uint32_t(2)); }); }); (num(t247050) * num(({ const Value t247049[] = {get(e_100591, NM(288), SITE(157922)), Value(1.0), Value(4.0)}; call(G.up3_4712, undefined, t247049, uint32_t(3)); }))); }); (t247051 * double(less(get(e_100591, NM(129), SITE(157923)), Value((-2.0)), 1))); }) * 0.9));
}
// function 148983
Value w17380(const Call& c) { (void)c;     Value e_100613 = c[0]; 
return Value(1.0);
}
// function 149175
Value w17518(const Call& c) { (void)c;     Value e_100756 = c[0]; 
return Value(({ double t247981 = ({ double t247980 = ({ Value t247977 = ({ const Value t247973 = e_100756; ({ const Value t247974[] = {Value(90.0), Value(195.0)}; invoke(t247973, NM(411), SITE(158419), t247974, uint32_t(2)); }); }); (num(t247977) * num(({ const Value t247975 = e_100756; ({ const Value t247976[] = {Value((-3.0)), Value(3.0)}; invoke(t247975, NM(394), SITE(158420), t247976, uint32_t(2)); }); }))); }); (t247980 * num(({ const Value t247978 = e_100756; ({ const Value t247979[] = {TX(1902)}; invoke(t247978, NM(53), SITE(158421), t247979, uint32_t(1)); }); }))); }); (t247981 * double(less(get(e_100756, NM(197), SITE(158422)), Value(1700.0), 0))); }));
}
// function 149586
Value w17595(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_100982 = c[0]; Value b_100983 = c[1]; 
return Value(({ double t248932 = ({ double t248929 = ({ Value t248928 = get(a2_100982, NM(77), SITE(159240)); (num(t248928) - num(get(self, NM(1806), SITE(159241)))); }); Jhypot(t248929, num(get(a2_100982, NM(133), SITE(159242)))); }); (t248932 - ({ double t248931 = ({ Value t248930 = get(b_100983, NM(77), SITE(159243)); (num(t248930) - num(get(self, NM(1806), SITE(159244)))); }); Jhypot(t248931, num(get(b_100983, NM(133), SITE(159245)))); })); }));
}
// function 149913
Value w17626(const Call& c) { (void)c;     Value v_101111 = c[0]; 
return made(SHAPE(2373), {get(get(v_101111, NM(236), SITE(159704)), NM(182), SITE(159705)), get(get(v_101111, NM(236), SITE(159706)), NM(3766), SITE(159707))});
}
// load 151316
static Sleeper g17783(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t251507 = true; set(self, NM(2393), Value(t251507), SITE(161732)); t251507; });
(void)({ const bool t251508 = false; set(self, NM(1942), Value(t251508), SITE(161733)); t251508; });
(void)({ const Value t251509 = Value(object()); set(self, NM(285), t251509, SITE(161734)); t251509; });
Value turn5_101725 = ({ const Value t251511 = add(({ const Value t251510 = get(self, NM(380), SITE(161735)); truthy(t251510) ? t251510 : Value(0.0); }), Value(1.0)); set(self, NM(380), t251511, SITE(161736)); t251511; }); Value on13_101726 = Value(function(w17784, "on13", 0, {turn5_101725, self}, 2));
Box* first3_101728 = box(Value(true));
Value more7_101729 = Value(array());
Value take3_101730 = Value(function(w17786, "take3", 4, {on13_101726, Value(reinterpret_cast<uint64_t>(first3_101728), 0), self}, 2));
Value open11_101731 = Value(function(w17788, "open11", 2, {take3_101730, on13_101726, more7_101729, self}, 2));
(void)({ const Value t251512 = Value(function(w17793, "", 0, {on13_101726, take3_101730, self}, 2)); set(self, NM(163), t251512, SITE(161737)); t251512; });
if (truthy(({ Value t251514; t251514 = ({ const Value t251515 = get(self, NM(663), SITE(161738)); if (t251515.none()) goto L251513; get(t251515, NM(119), SITE(161739)); }); L251513: t251514; }))) {
{
(void)({ const Value t251516 = Value(object()); set(self, NM(182), t251516, SITE(161740)); t251516; });
(void)({ const bool t251517 = true; set(self, NM(1942), Value(t251517), SITE(161741)); t251517; });
{
Value L3_101779 = get(self, NM(1668), SITE(161742));
(void)({ const Value t251518 = null; set(self, NM(1668), t251518, SITE(161743)); t251518; });
if (truthy(({ const Value t251521 = L3_101779; !truthy(t251521) ? t251521 : Value((({ Value t251520 = ({ const Value t251519 = global(NM(1058), SITE(161744)); invoke(t251519, NM(966), SITE(161745), nullptr, uint32_t(0)); }); (num(t251520) - num(element(L3_101779, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t251522[] = {Value(function(w17797, "", 0, {L3_101779, self}, 2)), Value(600.0)}; call(global(NM(1060), SITE(161746)), undefined, t251522, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t251524 = ({ const Value t251523 = self; invoke(t251523, NM(163), SITE(161747), nullptr, uint32_t(0)); }); ({ const Value t251525[] = {Value(function(w17798, "", 1, {}, 2))}; invoke(t251524, NM(2651), SITE(161748), t251525, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t251528 = false; Value t251527; try {
(void)(co_await Wait{({ const Value t251529 = self; invoke(t251529, NM(117), SITE(161749), nullptr, uint32_t(0)); })});
if (!truthy(call(on13_101726, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t251530(({ const Value t251531 = self; invoke(t251531, NM(403), SITE(161750), nullptr, uint32_t(0)); })); t251530.next();) { Value n3_101783 = t251530.now();
if (truthy(call(on13_101726, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t251533 = ({ const Value t251532[] = {n3_101783, n3_101783}; call(open11_101731, undefined, t251532, uint32_t(2)); }); ({ const Value t251534[] = {Value(function(w17799, "", 1, {n3_101783}, 2))}; invoke(t251533, NM(2651), SITE(161751), t251534, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t251535 = first3_101728->v; !truthy(t251535) ? t251535 : call(on13_101726, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t251536[] = {element(({ const Value t251537 = self; invoke(t251537, NM(403), SITE(161752), nullptr, uint32_t(0)); }), 0.0), TX(14237)}; call(open11_101731, undefined, t251536, uint32_t(2)); })});
}
if (truthy(({ const bool t251538 = !truthy(call(on13_101726, undefined, nullptr, uint32_t(0))); t251538 ? Value(t251538) : first3_101728->v; }))) {
co_return undefined;
}
(void)({ const bool t251539 = true; set(self, NM(1942), Value(t251539), SITE(161753)); t251539; });
(void)(co_await Wait{({ const Value t251541 = ({ const Value t251540 = self; invoke(t251540, NM(163), SITE(161754), nullptr, uint32_t(0)); }); ({ const Value t251542[] = {Value(function(w17800, "", 1, {}, 2))}; invoke(t251541, NM(2651), SITE(161755), t251542, uint32_t(1)); }); })});
Value lim9_101781 = add(({ Value t251543 = G.LIMIT_4779; element(t251543, get(get(self, NM(194), SITE(161756)), NM(1071), SITE(161757))); }), Value(0.001)); Value news_101782 = Value(function(w17801, "news", 1, {lim9_101781, self}, 2));
for (Walk t251544(({ const Value t251545 = self; invoke(t251545, NM(403), SITE(161758), nullptr, uint32_t(0)); })); t251544.next();) { Value w_101792 = t251544.now();
{
Value l_101793 = ({ const Value t251554 = ({ const Value t251552 = ({ const Value t251550 = ({ const Value t251548 = ({ const Value t251546 = more7_101729; ({ const Value t251547[] = {Value(function(w17803, "", 1, {w_101792}, 2))}; invoke(t251546, NM(52), SITE(161759), t251547, uint32_t(1)); }); }); ({ const Value t251549[] = {Value(function(w17804, "", 1, {news_101782}, 2))}; invoke(t251548, NM(16), SITE(161760), t251549, uint32_t(1)); }); }); ({ const Value t251551[] = {Value(function(w17805, "", 1, {}, 2))}; invoke(t251550, NM(52), SITE(161761), t251551, uint32_t(1)); }); }); ({ const Value t251553[] = {Value(function(w17806, "", 1, {self}, 2))}; invoke(t251552, NM(16), SITE(161762), t251553, uint32_t(1)); }); }); ({ const Value t251555[] = {Value(function(w17807, "", 2, {}, 2))}; invoke(t251554, NM(67), SITE(161763), t251555, uint32_t(1)); }); });
double left_101794 = ({ double t251557 = G.HOLD2_4782; (t251557 / num(lengthOf(({ const Value t251556 = self; invoke(t251556, NM(403), SITE(161764), nullptr, uint32_t(0)); }), SITE(161765)))); }); Value one9_101795 = Value(0.0);
for (Walk t251558(l_101793); t251558.next();) { const Value t251559 = listOf(t251558.now()); Value q2_101803 = element(t251559, 0.0);
{
if (!truthy(call(on13_101726, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t251560 = element(q2_101803, 4.0); !truthy(t251560) ? t251560 : one9_101795; }))) {
continue;
}
Value sec7_101804 = ({ const Value t251561 = element(q2_101803, 2.0); ({ const Value t251562[] = {Value(function(w17808, "", 2, {}, 2)), Value(0.0)}; invoke(t251561, NM(459), SITE(161766), t251562, uint32_t(2)); }); });
if (less(sec7_101804, Value(left_101794), 1)) {
continue;
}
(void)(left_101794 = (left_101794 - num(sec7_101804)));
(void)({ Value t251563 = one9_101795; if (!truthy(t251563)) { t251563 = element(q2_101803, 4.0); one9_101795 = t251563; } t251563; });
(void)(co_await Wait{({ Arr* t251564 = array(1); spread(t251564, ({ const Value t251565 = q2_101803; ({ const Value t251566[] = {Value(0.0), Value(4.0)}; invoke(t251565, NM(226), SITE(161767), t251566, uint32_t(2)); }); })); const Value t251564r = call(take3_101730, undefined, t251564->a, uint32_t(t251564->n)); keep(t251564); t251564r; })});
}
}
}
}
}
 catch (Thrown& t251526) { t251528 = true; t251527 = t251526.v; } if (t251528) { Value e_101807 = t251527;
(void)({ const Value t251567 = global(NM(2338), SITE(161768)); ({ const Value t251568[] = {TX(14238), e_101807}; invoke(t251567, NM(36), SITE(161769), t251568, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17783(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17783(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// take3 151323
static Sleeper g17786(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_101726 = c.fn->held_()[0]; Box* first3_101728 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who4_101733 = c[0]; Value file2_101734 = c[1]; Value clips2_101735 = c[2]; Value rate_101736 = c[3]; 
Value raw_101737 = (co_await Wait{({ const Value t251571 = ({ const Value t251570[] = {f17785(file2_101734)}; call(global(NM(1234), SITE(161772)), undefined, t251570, uint32_t(1)); }); ({ const Value t251572[] = {Value(function(w17787, "", 1, {file2_101734}, 2))}; invoke(t251571, NM(1245), SITE(161773), t251572, uint32_t(1)); }); })});
if (!truthy(call(on13_101726, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_101738 = Value(object());
if (truthy(first3_101728->v)) {
(void)({ const Value t251573 = Value(object()); set(self, NM(182), t251573, SITE(161774)); t251573; });
}
Value g_101739 = ({ const Value t251575 = get(self, NM(182), SITE(161775)); const Value t251576 = who4_101733; Value t251574 = element(t251575, t251576); if (!truthy(t251574)) { t251574 = Value(object()); put(t251575, t251576, t251574); } t251574; });
for (Walk t251577(clips2_101735); t251577.next();) { const Value t251578 = listOf(t251577.now()); Value id_101741 = element(t251578, 0.0); const Value t251579 = listOf(element(t251578, 1.0)); Value s2_101742 = element(t251579, 0.0); Value len2_101743 = element(t251579, 1.0); Value t251580 = element(t251579, 2.0); if (t251580.undef()) t251580 = Value(1.0); Value rank_101744 = t251580; Value t251581 = element(t251579, 3.0); if (t251581.undef()) t251581 = TX(2426); Value mood_101745 = t251581; Value t251582 = element(t251579, 4.0); if (t251582.undef()) t251582 = Value(0.2); Value wild3_101746 = t251582; Value t251583 = element(t251579, 5.0); if (t251583.undef()) t251583 = Value(0.0); Value part2_101747 = t251583;
{
Value dot3_101748 = ({ const Value t251584 = id_101741; ({ const Value t251585[] = {TX(2846)}; invoke(t251584, NM(1061), SITE(161776), t251585, uint32_t(1)); }); }); Value grp_101749 = (less(dot3_101748, Value(0.0), 1) ? ({ const Value t251586 = id_101741; ({ const Value t251587[] = {Value(0.0), dot3_101748}; invoke(t251586, NM(226), SITE(161777), t251587, uint32_t(2)); }); }) : id_101741);
(void)({ Value t251589 = add(add(who4_101733, TX(119)), id_101741); ({ const Value t251588 = listed({s2_101742, len2_101743}); put(map_101738, t251589, t251588); t251588; }); });
(void)({ const Value t251593 = ({ const Value t251591 = g_101739; const Value t251592 = grp_101749; Value t251590 = element(t251591, t251592); if (!truthy(t251590)) { t251590 = Value(array()); put(t251591, t251592, t251590); } t251590; }); ({ const Value t251594[] = {made(SHAPE(2412), {add(add(who4_101733, TX(119)), id_101741), id_101741, len2_101743, mood_101745, wild3_101746, rank_101744, Value(!truthy(part2_101747))})}; invoke(t251593, NM(2), SITE(161778), t251594, uint32_t(1)); }); });
}
}
(void)({ const Value t251595 = get(self, NM(197), SITE(161779)); ({ const Value t251596[] = {TX(14236), made(SHAPE(2413), {get(raw_101737, NM(3830), SITE(161780)), map_101738, rate_101736, first3_101728->v})}; invoke(t251595, NM(2374), SITE(161781), t251596, uint32_t(2)); }); });
(void)(first3_101728->v = Value(false));
co_return undefined;
}
Value w17786(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17786(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 151398
Value w17808(const Call& c) { (void)c;     Value a2_101805 = c[0]; const Value t251718 = listOf(c[1]); Value c2_101806 = element(t251718, 1.0); 
return add(a2_101805, element(c2_101806, 1.0));
}
// function 152472
Value w17928(const Call& c) { (void)c;   const Value x_102302 = c.fn->held_()[0]; const Value m3_102326 = c.fn->held_()[1]; const double y2_102327 = num(c.fn->held_()[2]); const Value k_102304 = c.fn->held_()[3]; const double shake_102311 = num(c.fn->held_()[4]);   
(void)({ const Value t253291 = x_102302; invoke(t253291, NM(174), SITE(163172), nullptr, uint32_t(0)); });
(void)({ const Value t253292 = x_102302; ({ const Value t253293[] = {m3_102326, Value((y2_102327 - (0.34 * num(k_102304))))}; invoke(t253292, NM(181), SITE(163173), t253293, uint32_t(2)); }); });
(void)({ const Value t253294 = x_102302; ({ const Value t253295[] = {add(m3_102326, Value(shake_102311)), Value((-9.0))}; invoke(t253294, NM(180), SITE(163174), t253295, uint32_t(2)); }); });
return undefined;
}
// box10 152642
Value f17936(Value a2_102389, double b_102390, double c2_102391, double d_102392, Value f3_102393, double lw_102394, Value x_102378) { Globals& G = *now_; if (missing(lw_102394)) lw_102394 = 0.9; 
(void)({ const Value t253504 = x_102378; invoke(t253504, NM(174), SITE(163306), nullptr, uint32_t(0)); });
(void)({ const Value t253505 = x_102378; ({ const Value t253506[] = {a2_102389, Value(b_102390), Value(c2_102391), Value(d_102392)}; invoke(t253505, NM(229), SITE(163307), t253506, uint32_t(4)); }); });
(void)({ const Value t253507 = f3_102393; set(x_102378, NM(25), t253507, SITE(163308)); t253507; });
(void)({ const Value t253508 = x_102378; invoke(t253508, NM(176), SITE(163309), nullptr, uint32_t(0)); });
if (truthy(lw_102394)) {
{
(void)({ const Value t253509 = G.INK8_4792; set(x_102378, NM(173), t253509, SITE(163310)); t253509; });
(void)({ const double t253510 = lw_102394; set(x_102378, NM(177), Value(t253510), SITE(163311)); t253510; });
(void)({ const Value t253511 = x_102378; invoke(t253511, NM(178), SITE(163312), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 154316
Value w18111(const Call& c) { (void)c;     Value n3_103357 = c[0]; 
return (equal(n3_103357, TX(7021)) ? TX(14324) : n3_103357);
}
// put 155901
Value w18293(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104046 = c[0]; Value j_104047 = c[1]; 
Value f3_104048 = ({ const Value t258270 = get(self, NM(339), SITE(168161)); ({ const Value t258271[] = {glue({TX(14485), n3_104046, TX(14084)})}; invoke(t258270, NM(2425), SITE(168162), t258271, uint32_t(1)); }); });
if (!truthy(f3_104048)) {
return undefined;
}
Value c2_104049 = ({ const Value t258272 = f3_104048; ({ const Value t258273[] = {TX(18)}; invoke(t258272, NM(2425), SITE(168163), t258273, uint32_t(1)); }); });
(void)({ const Value t258274 = get(j_104047, NM(4), SITE(168164)); set(c2_104049, NM(27), t258274, SITE(168165)); t258274; });
(void)({ const Value t258275 = get(j_104047, NM(197), SITE(168166)); set(c2_104049, NM(40), t258275, SITE(168167)); t258275; });
(void)({ const Value t258278 = ({ const Value t258276 = c2_104049; ({ const Value t258277[] = {TX(19)}; invoke(t258276, NM(41), SITE(168168), t258277, uint32_t(1)); }); }); ({ const Value t258279[] = {({ const Value t258280[] = {get(j_104047, NM(659), SITE(168169)), get(j_104047, NM(4), SITE(168170)), get(j_104047, NM(197), SITE(168171))}; construct(global(NM(1063), SITE(168172)), t258280, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t258278, NM(660), SITE(168173), t258279, uint32_t(3)); }); });
(void)({ const Value t258281 = null; set(j_104047, NM(659), t258281, SITE(168174)); t258281; });
(void)({ const Value t258282 = self; ({ const Value t258283[] = {f3_104048, j_104047}; invoke(t258282, NM(176), SITE(168175), t258283, uint32_t(2)); }); });
(void)({ const Value t258284 = get(f3_104048, NM(18), SITE(168176)); ({ const Value t258285[] = {TX(14486)}; invoke(t258284, NM(247), SITE(168177), t258285, uint32_t(1)); }); });
return undefined;
}
// code 156334
Value w18330(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_104249 = c.fn->held_()[0]; const Value p_104247 = c.fn->held_()[1];  Value c2_104256 = c[0]; 
return ({ const Value t258842 = ({ const Value t258841[] = {c2_104256}; call(G.codes_4888, undefined, t258841, uint32_t(1)); }); ({ const Value t258843[] = {Value(function(w18331, "", 1, {side7_104249, p_104247, self}, 2))}; invoke(t258842, NM(55), SITE(168665), t258843, uint32_t(1)); }); });
}
// act 157259
Value w18384(const Call& c) { (void)c;     Value x_104370 = c[0]; Value k_104371 = c[1]; Value D10_104372 = c[2]; 
if (equal(k_104371, TX(3980))) {
{
(void)({ const double t259104 = 1.0; set(get(x_104370, NM(196), SITE(168904)), NM(1793), Value(t259104), SITE(168905)); t259104; });
(void)({ const Value t259105 = D10_104372; ({ const Value t259106[] = {get(x_104370, NM(77), SITE(168906)), Value((-2.0)), TX(2820)}; invoke(t259105, NM(888), SITE(168907), t259106, uint32_t(3)); }); });
(void)({ const Value t259107 = D10_104372; ({ const Value t259108[] = {get(x_104370, NM(77), SITE(168908)), TX(14611), TX(14612)}; invoke(t259107, NM(963), SITE(168909), t259108, uint32_t(3)); }); });
}
}
return undefined;
}
// none 157330
Value w18406(const Call& c) { (void)c;      
return TX(14697);
}
// ask 157498
Value w18455(const Call& c) { Globals& G = *now_; (void)c;     Value x_104433 = c[0]; 
return listed({TX(14893), ({ Arr* t259137 = array(3); spread(t259137, (truthy(({ const Value t259139[] = {x_104433}; call(G.know_4919, undefined, t259139, uint32_t(1)); })) ? listed({listed({TX(3002), TX(14894), glue({({ const Value t259138[] = {G.FOOT3_4913}; call(G.cap2_4915, undefined, t259138, uint32_t(1)); }), TX(14895)})})}) : Value(array()))); t259137->push(listed({TX(3379), TX(14896), TX(14897)})); t259137->push(listed({TX(14771), TX(14898), TX(14899)})); Value{t259137}; })});
}
// tease 157580
Value w18482(const Call& c) { (void)c;      
return TX(15018);
}
// ask 157675
Value w18516(const Call& c) { Globals& G = *now_; (void)c;     Value x_104484 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t259173[] = {x_104484}; call(G.know_4919, undefined, t259173, uint32_t(1)); })) ? listed({TX(3723), TX(15103), TX(15104)}) : listed({TX(15105), TX(15106), TX(15107)})), listed({TX(8894), TX(15108), TX(15109)})})});
}
// then 157945
Value w18581(const Call& c) { (void)c;     Value x_104562 = c[0]; Value k_104563 = c[1]; 
return ({ Arr* t259245 = array(4); spread(t259245, (equal(k_104563, TX(14574)) ? listed({listed({TX(2498), TX(15417), TX(14595)})}) : listed({listed({TX(2498), TX(15418), TX(14595)})}))); t259245->push(listed({TX(1446), TX(15386)})); t259245->push(listed({TX(14564), TX(15419), TX(15420)})); t259245->push(listed({TX(2), TX(15421), TX(15309)})); Value{t259245}; });
}
// function 158491
Value w18687(const Call& c) { Globals& G = *now_; (void)c;   const Value i_104698 = c.fn->held_()[0];  Value f3_104699 = c[0]; 
return Value((((!equal(f3_104699, TX(3262)) && !truthy(({ const Value t259392 = ({ const Value t259391 = get(element(G.FAULTS_4974, f3_104699), NM(977), SITE(169301)); truthy(t259391) ? t259391 : Value(array()); }); ({ const Value t259393[] = {({ const Value t259394[] = {i_104698, f3_104699}; call(G.whose_4975, undefined, t259394, uint32_t(2)); })}; invoke(t259392, NM(292), SITE(169302), t259393, uint32_t(1)); }); }))) && !truthy(({ const Value t259398 = get(element(G.FAULTS_4974, f3_104699), NM(310), SITE(169303)); !truthy(t259398) ? t259398 : Value(!truthy(({ const Value t259395 = get(element(G.FAULTS_4974, f3_104699), NM(310), SITE(169304)); ({ const Value t259396[] = {({ const Value t259397[] = {i_104698, f3_104699}; call(G.whose_4975, undefined, t259397, uint32_t(2)); })}; invoke(t259395, NM(292), SITE(169305), t259396, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_4974, f3_104699), NM(1836), SITE(169306)), TX(2797)) && !truthy(get(element(G.CARS4_4952, i_104698), NM(1982), SITE(169307))))));
}
// his 158555
Value w18696(const Call& c) { (void)c;     Value r_104714 = c[0]; 
return (equal(get(r_104714, NM(3964), SITE(169317)), TX(1400)) ? TX(15542) : TX(15546));
}
// coatFor 158649
Value w18715(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_104749 = c[0]; Value i_104750 = c[1]; Value id_104751 = c[2]; 
Value q2_104752 = ({ const Value t259467[] = {seed2_104749, id_104751, Value(1.0)}; call(G.die_5029, undefined, t259467, uint32_t(3)); }); Value r_104753 = ({ const Value t259468[] = {seed2_104749, id_104751, Value(2.0)}; call(G.die_5029, undefined, t259468, uint32_t(3)); }); Value l_104754 = ({ const Value t259472 = ({ Value t259470; t259470 = ({ const Value t259471 = element(G.PAINTS_1441, i_104750); if (t259471.none()) goto L259469; lengthOf(t259471, SITE(169357)); }); L259469: t259470; }); truthy(t259472) ? t259472 : Value(1.0); });
return (less(q2_104752, Value(0.86), 0) ? Value(std::floor(({ double t259473 = (((num(r_104753) * num(r_104753)) * 0.55) * num(l_104754)); (t259473 + ((num(r_104753) * 0.45) * num(l_104754))); }))) : (less(q2_104752, Value(0.97), 0) ? get(({ Value t259474 = G.PLAIN3_1446; element(t259474, std::floor((num(r_104753) * num(lengthOf(G.PLAIN3_1446, SITE(169358)))))); }), NM(154), SITE(169359)) : (less(r_104753, Value(0.7), 0) ? TX(2803) : TX(15547))));
}
// function 158715
Value w18738(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_104801 = c.fn->held_()[0];  Value d_104805 = c[0]; 
return Value(less(lengthOf(({ const Value t259581[] = {car3_104801, d_104805}; call(G.lastRuns_5048, undefined, t259581, uint32_t(2)); }), SITE(169437)), Value(1.0), 1));
}
// nameOf 158771
Value w18754(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104832 = c[0]; Value id_104833 = c[1]; 
return ({ const Value t259631 = ({ Value t259629; t259629 = ({ const Value t259630 = element(G.RIVALS_5005, id_104833); if (t259630.none()) goto L259628; get(t259630, NM(140), SITE(169477)); }); L259628: t259629; }); truthy(t259631) ? t259631 : id_104833; });
}
// beats 158784
Value w18755(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104834 = c[0]; Value x_104835 = c[1]; Value y_104836 = c[2]; Value bracket_104837 = c[3]; 
return (truthy(get(({ const Value t259632[] = {({ const Value t259633[] = {s2_104834, x_104835, Value(2.0), made(SHAPE(2525), {bracket_104837})}; call(G.theirRun_7183, undefined, t259633, uint32_t(4)); }), ({ const Value t259634[] = {s2_104834, y_104836, Value(2.0), made(SHAPE(2525), {bracket_104837})}; call(G.theirRun_7183, undefined, t259634, uint32_t(4)); }), made(SHAPE(2525), {bracket_104837})}; call(G.decide_7182, undefined, t259632, uint32_t(3)); }), NM(284), SITE(169478))) ? x_104835 : y_104836);
}
// function 159094
Value w18801(const Call& c) { (void)c;     Value q2_104909 = c[0]; 
return Value(equal(get(q2_104909, NM(158), SITE(169581)), TX(3070)));
}
// useLands 159112
Value w18815(const Call& c) { Globals& G = *now_; (void)c;     Value l_104926 = c[0]; Value now4_104927 = c[1]; 
Value k_104928 = ({ const Value t259836 = ({ Arr* t259831 = array(1); spread(t259831, ({ const Value t259832[] = {({ const Value t259834 = ({ const Value t259833 = l_104926; truthy(t259833) ? t259833 : Value(array()); }); ({ const Value t259835[] = {G.landOf3_5088}; invoke(t259834, NM(16), SITE(169622), t259835, uint32_t(1)); }); })}; construct(global(NM(472), SITE(169623)), t259832, uint32_t(1)); })); Value{t259831}; }); ({ const Value t259837[] = {Value(function(w18816, "", 1, {}, 2))}; invoke(t259836, NM(52), SITE(169624), t259837, uint32_t(1)); }); });
if (truthy(lengthOf(k_104928, SITE(169625)))) {
(void)(G.lands2_5112 = k_104928);
}
(void)(G.here_5113 = ({ const Value t259838[] = {now4_104927}; call(G.landOf3_5088, undefined, t259838, uint32_t(1)); }));
return undefined;
}
// ok 159267
Value w18840(const Call& c) { (void)c;     Value s2_104965 = c[0]; 
return Value((Jmod(num(get(s2_104965, NM(1965), SITE(169662))), 2.0) == 0.0));
}
// gear 159703
Value w18959(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105152 = c[0]; Value k_105153 = c[1]; Value id_105154 = c[2]; 
(void)({ const Value t260495[] = {s2_105152}; call(G.free2_5129, undefined, t260495, uint32_t(1)); });
Value g_105155 = element(G.GEAR_5057, k_105153);
(void)({ const Value t260496[] = {s2_105152, get(g_105155, NM(496), SITE(170125))}; call(G.cash_5131, undefined, t260496, uint32_t(2)); });
if (equal(get(g_105155, NM(936), SITE(170126)), TX(2925))) {
{
(void)({ const Value t260497[] = {Value(!truthy(element(get(s2_105152, NM(35), SITE(170127)), k_105153))), TX(15706)}; call(G.need2_5128, undefined, t260497, uint32_t(2)); });
if (truthy(get(g_105155, NM(2021), SITE(170128)))) {
(void)({ const Value t260498[] = {s2_105152, get(g_105155, NM(2021), SITE(170129))}; call(G.evening_5130, undefined, t260498, uint32_t(2)); });
}
(void)({ const bool t260499 = true; put(get(s2_105152, NM(35), SITE(170130)), k_105153, Value(t260499)); t260499; });
}
} else {
{
Value c2_105156 = ({ const Value t260500[] = {s2_105152, id_105154}; call(G.own8_5056, undefined, t260500, uint32_t(2)); });
(void)({ const Value t260501[] = {({ const Value t260502 = c2_105156; !truthy(t260502) ? t260502 : Value(!truthy(element(get(c2_105156, NM(2111), SITE(170131)), k_105153))); }), TX(15707)}; call(G.need2_5128, undefined, t260501, uint32_t(2)); });
(void)({ const double t260503 = 1.0; put(get(c2_105156, NM(2111), SITE(170132)), k_105153, Value(t260503)); t260503; });
}
}
(void)f5281(s2_105152, Value((-num(get(g_105155, NM(496), SITE(170133))))), TX(15708));
if (equal(k_105153, TX(3074))) {
(void)({ const Value t260504[] = {s2_105152, TX(15709), TX(2831)}; call(G.note_5018, undefined, t260504, uint32_t(3)); });
}
return undefined;
}
// riskOf 160269
Value w19038(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105348 = c[0]; Value car3_105349 = c[1]; 
return ({ const Value t261252[] = {Value(Jmax(250.0, ({ double t261253 = f5285(car3_105349); (t261253 * (0.1 + (0.05 * num(get(s2_105348, NM(2091), SITE(170717)))))); })))}; call(G.round52_4942, undefined, t261252, uint32_t(1)); });
}
// function 161364
Value w19112(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105497 = c[0]; 
return ({ const Value t261642[] = {get(c2_105497, NM(135), SITE(171138))}; call(G.roadable_5028, undefined, t261642, uint32_t(1)); });
}
// function 161446
Value w19149(const Call& c) { Globals& G = *now_; (void)c;     const Value t262166 = listOf(c[0]); Value n3_105590 = element(t262166, 0.0); Value v_105591 = element(t262166, 1.0); 
return listed({({ const Value t262167[] = {n3_105590}; call(G.cap3_5015, undefined, t262167, uint32_t(1)); }), ({ const Value t262168[] = {v_105591}; call(G.money_4941, undefined, t262168, uint32_t(1)); })});
}
// function 161477
Value w19177(const Call& c) { (void)c;     Value p_105641 = c[0]; 
return element(made(SHAPE(2596), {TX(14088), TX(4943), TX(16226)}), p_105641);
}
// function 161478
Value w19184(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105599 = c.fn->held_()[0]; const Value c2_105602 = c.fn->held_()[1]; const Value m3_105647 = c.fn->held_()[2];  Value h4_105648 = c[0]; 
Value q2_105649 = ({ const Value t262511[] = {s2_105599, c2_105602, h4_105648}; call(G.mixJob_5136, undefined, t262511, uint32_t(3)); });
return ({ const Value t262512[] = {glue({({ const Value t262513[] = {m3_105647}; call(G.cap3_5015, undefined, t262513, uint32_t(1)); }), TX(3581), (equal(h4_105648, TX(2925)) ? TX(16228) : element(({ const Value t262514 = get(element(G.HANDS_4986, h4_105648), NM(64), SITE(171987)); ({ const Value t262515[] = {TX(220)}; invoke(t262514, NM(20), SITE(171988), t262515, uint32_t(1)); }); }), 0.0))}), listed({TX(4574), get(c2_105602, NM(49), SITE(171989)), m3_105647, h4_105648}), made(SHAPE(757), {get(q2_105649, NM(543), SITE(171990)), Value((equal(h4_105648, TX(2925)) ? 1.0 : 0.0)), ({ const Value t262517 = glue({(equal(m3_105647, TX(14776)) ? glue({TX(2872), ({ const Value t262516[] = {Value((f5286(c2_105602, undefined, undefined) * 0.006))}; call(G.sec5_4943, undefined, t262516, uint32_t(1)); }), TX(16229)}) : TX(16230)), TX(220), (equal(h4_105648, TX(2925)) ? (truthy(get(c2_105602, NM(1987), SITE(171992))) ? TX(16231) : glue({TX(16232), Value(Jround((num(get(q2_105649, NM(943), SITE(171991))) * 100.0))), TX(16233)})) : TX(2))}); invoke(t262517, NM(1086), SITE(171993), nullptr, uint32_t(0)); }), (truthy(({ const Value t262523[] = {s2_105599, c2_105602}; call(G.ready6_5053, undefined, t262523, uint32_t(2)); })) ? (truthy(({ const Value t262522 = ({ const bool t262521 = equal(({ Value t262519; t262519 = ({ const Value t262520 = get(c2_105602, NM(615), SITE(171994)); if (t262520.none()) goto L262518; get(t262520, NM(158), SITE(171995)); }); L262518: t262519; }), m3_105647); !t262521 ? Value(t262521) : get(get(c2_105602, NM(615), SITE(171996)), NM(1241), SITE(171997)); }); !truthy(t262522) ? t262522 : get(get(c2_105602, NM(615), SITE(171998)), NM(2396), SITE(171999)); })) ? TX(15714) : TX(2)) : TX(3137))})}; call(G.ch_5198, undefined, t262512, uint32_t(3)); });
}
// mixc14 162124
Value w19314(const Call& c) { (void)c;     Value a2_105930 = c[0]; Value b_105931 = c[1]; Value u_105932 = c[2]; 
return ({ const Value t263419 = a2_105930; ({ const Value t263420[] = {Value(function(w19315, "", 2, {b_105931, u_105932}, 2))}; invoke(t263419, NM(16), SITE(173100), t263420, uint32_t(1)); }); });
}
// function 163041
Value w19414(const Call& c) { (void)c;   const Value c2_106198 = c.fn->held_()[0];  Value p_106199 = c[0]; 
(void)({ const Value t264099 = p_106199; ({ const Value t264100[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1786), Value(1.0), Value(0.02)}; invoke(t264099, NM(152), SITE(173798), t264100, uint32_t(7)); }); });
(void)({ const Value t264101 = p_106199; ({ const Value t264102[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1786), Value(0.02)}; invoke(t264101, NM(270), SITE(173799), t264102, uint32_t(3)); }); });
double u_106200 = Jmod(num(get(c2_106198, NM(147), SITE(173800))), 6.0);
if ((u_106200 < 0.5)) {
(void)({ const Value t264103 = p_106199; ({ const Value t264104[] = {Value(0.2), Value((0.15 - ((u_106200 * u_106200) * 0.6))), Value(0.006), Value(0.01), TX(3770), Value(0.0)}; invoke(t264103, NM(231), SITE(173801), t264104, uint32_t(6)); }); });
}
return undefined;
}
// function 163060
Value w19418(const Call& c) { (void)c;     Value p3_106208 = c[0]; 
(void)({ const Value t264110 = p3_106208; ({ const Value t264111[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16444)}; invoke(t264110, NM(152), SITE(173804), t264111, uint32_t(5)); }); });
(void)({ const Value t264112 = p3_106208; ({ const Value t264113[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2634), {TX(4018), TX(1496), Value(0.0)})}; invoke(t264112, NM(957), SITE(173805), t264113, uint32_t(5)); }); });
(void)({ const Value t264114 = p3_106208; ({ const Value t264115[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(3952), Value(0.006)}; invoke(t264114, NM(198), SITE(173806), t264115, uint32_t(3)); }); });
(void)({ const Value t264116 = p3_106208; ({ const Value t264117[] = {TX(16445), Value(0.33), Value(0.23), Value(0.05), TX(3952)}; invoke(t264116, NM(147), SITE(173807), t264117, uint32_t(5)); }); });
(void)({ const Value t264118 = p3_106208; ({ const Value t264119[] = {Value(0.02), Value(0.28), Value(0.008), TX(3952), Value(0.0)}; invoke(t264118, NM(137), SITE(173808), t264119, uint32_t(5)); }); });
(void)({ const Value t264120 = p3_106208; ({ const Value t264121[] = {Value(0.4), Value(0.28), Value(0.008), TX(3952), Value(0.0)}; invoke(t264120, NM(137), SITE(173809), t264121, uint32_t(5)); }); });
return undefined;
}
// at 164363
Value w19627(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106692 = c.fn->held_()[0]; const Value t0_106693 = c.fn->held_()[1];  Value t_106694 = c[0]; 
return made(SHAPE(2653), {({ const Value t265342 = w_106692; ({ const Value t265343[] = {t_106694}; invoke(t265342, NM(53), SITE(174659), t265343, uint32_t(1)); }); }), made(SHAPE(2654), {TX(3993), ({ const Value t265344[] = {t_106694, add(t0_106693, Value(0.6)), add(t0_106693, Value(5.0))}; call(G.on4_5289, undefined, t265344, uint32_t(3)); })})});
}
// plan 164401
Value w19656(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan8_7277;
}
// HALF 164413
Value w19663(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_5359);
}
// function 164958
Value w19725(const Call& c) { (void)c;     Value t_106825 = c[0]; 
return get(t_106825, NM(64), SITE(174953));
}
// key 166242
Value w19899(const Call& c) { (void)c;      
return TX(16807);
}
// function 166552
Value w19961(const Call& c) { Globals& G = *now_; (void)c;   const Value d_107424 = c.fn->held_()[0]; const Value G17_107425 = c.fn->held_()[1]; const Value pitch_107426 = c.fn->held_()[2]; const Value j_107428 = c.fn->held_()[3]; const Value o_107429 = c.fn->held_()[4];  Value p2_107431 = c[0]; 
return ({ const Value t267429 = G.outside2_1763; const Value t267430 = element(t267429, get(d_107424, NM(158), SITE(176084))); ({ const Value t267431[] = {p2_107431, made(SHAPE(358), {get(G17_107425, NM(561), SITE(176085)), get(G17_107425, NM(563), SITE(176086)), get(get(G17_107425, NM(562), SITE(176087)), NM(152), SITE(176088))}), pitch_107426, j_107428, o_107429}; call(t267430, t267429, t267431, uint32_t(5)); }); });
}
// function 166562
Value w19966(const Call& c) { Globals& G = *now_; (void)c;   const Value o_107443 = c.fn->held_()[0];  Value p2_107445 = c[0]; 
return ({ const Value t267451[] = {p2_107445, o_107443}; call(G.hung_1760, undefined, t267451, uint32_t(2)); });
}
// bow3 166982
Value w19984(const Call& c) { Globals& G = *now_; (void)c;     Value p_107498 = c[0]; Value t267553 = c[1]; if (t267553.undef()) t267553 = Value(1.0); Value s2_107499 = t267553; 
for (Walk t267554(listed({Value((-1.0)), Value(1.0)})); t267554.next();) { Value d_107500 = t267554.now();
{
(void)({ const Value t267555 = p_107498; ({ const Value t267556[] = {glue({TX(1766), Value(((num(d_107500) * 0.07) * num(s2_107499))), TX(220), Value((0.09 * num(s2_107499))), TX(220), Value(((num(d_107500) * 0.13) * num(s2_107499))), TX(220), Value((0.05 * num(s2_107499))), TX(1578), Value(((num(d_107500) * 0.14) * num(s2_107499))), TX(220), Value(((-0.03) * num(s2_107499))), TX(16871)}), TX(16778), G.INK14_5424, Value(0.005)}; invoke(t267555, NM(232), SITE(176147), t267556, uint32_t(4)); }); });
(void)({ const Value t267557 = p_107498; ({ const Value t267558[] = {glue({TX(1766), Value(((num(d_107500) * 0.03) * num(s2_107499))), TX(220), Value(((-0.08) * num(s2_107499))), TX(220), Value(((num(d_107500) * 0.08) * num(s2_107499))), TX(220), Value(((-0.13) * num(s2_107499))), TX(1941), Value(((num(d_107500) * 0.045) * num(s2_107499))), TX(220), Value(((-0.14) * num(s2_107499))), TX(1578), Value(((num(d_107500) * 0.01) * num(s2_107499))), TX(220), Value(((-0.07) * num(s2_107499))), TX(16871)}), TX(16872), G.INK14_5424, Value(0.004)}; invoke(t267557, NM(232), SITE(176148), t267558, uint32_t(4)); }); });
}
}
(void)({ const Value t267559 = p_107498; ({ const Value t267560[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_107499))), TX(16873), G.INK14_5424, Value(0.004)}; invoke(t267559, NM(137), SITE(176149), t267560, uint32_t(6)); }); });
return undefined;
}
// function 168069
Value w20065(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_107700 = c.fn->held_()[0]; const double x_107712 = num(c.fn->held_()[1]); const Value a2_107702 = c.fn->held_()[2]; const Value r_107701 = c.fn->held_()[3]; const Value c2_107698 = c.fn->held_()[4];  Value p2_107716 = c[0]; 
return ({ const Value t267921[] = {p2_107716, get(G17_107700, NM(135), SITE(176433)), get(G17_107700, NM(568), SITE(176434)), Value(((-(x_107712 - num(a2_107702))) / num(r_107701))), get(c2_107698, NM(1049), SITE(176435))}; call(G.wheel4_1692, undefined, t267921, uint32_t(5)); });
}
// function 168170
Value w20096(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107803 = c.fn->held_()[0];  Value p2_107808 = c[0]; 
return ({ const Value t268163[] = {p2_107808, made(SHAPE(2632), {t_107803, Value((less(t_107803, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_1738, undefined, t268163, uint32_t(2)); });
}
// room 168569
Value w20177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_108014 = box(c[0]); 
Value x_108015 = get(self, NM(2055), SITE(177090));
if (!truthy(get(self, NM(951), SITE(177091)))) {
{
(void)({ const Value t268718 = ({ const Value t268717 = x_108015; invoke(t268717, NM(3719), SITE(177092), nullptr, uint32_t(0)); }); set(self, NM(951), t268718, SITE(177093)); t268718; });
(void)({ Value t268721 = get(get(self, NM(951), SITE(177095)), NM(657), SITE(177096)); ({ const Value t268720 = ({ const Value t268719 = self; invoke(t268719, NM(657), SITE(177094), nullptr, uint32_t(0)); }); set(t268721, NM(515), t268720, SITE(177097)); t268720; }); });
(void)({ const Value t268722 = get(self, NM(951), SITE(177098)); ({ const Value t268723[] = {get(x_108015, NM(3709), SITE(177099))}; invoke(t268722, NM(3711), SITE(177100), t268723, uint32_t(1)); }); });
(void)({ const Value t268724 = get(self, NM(951), SITE(177101)); set(self, NM(615), t268724, SITE(177102)); t268724; });
if (truthy(get(x_108015, NM(3712), SITE(177103)))) {
{
Value m3_108016 = ({ const Value t268726 = ({ const Value t268725 = x_108015; invoke(t268725, NM(3712), SITE(177104), nullptr, uint32_t(0)); }); set(self, NM(615), t268726, SITE(177105)); t268726; });
(void)({ const double t268727 = (-14.0); set(get(m3_108016, NM(3713), SITE(177106)), NM(515), Value(t268727), SITE(177107)); t268727; });
(void)({ const double t268728 = 8.0; set(get(m3_108016, NM(688), SITE(177108)), NM(515), Value(t268728), SITE(177109)); t268728; });
(void)({ const double t268729 = 2.5; set(get(m3_108016, NM(1926), SITE(177110)), NM(515), Value(t268729), SITE(177111)); t268729; });
(void)({ const double t268730 = 0.004; set(get(m3_108016, NM(3714), SITE(177112)), NM(515), Value(t268730), SITE(177113)); t268730; });
(void)({ const double t268731 = 0.16; set(get(m3_108016, NM(3715), SITE(177114)), NM(515), Value(t268731), SITE(177115)); t268731; });
(void)({ const Value t268732 = m3_108016; ({ const Value t268733[] = {get(self, NM(951), SITE(177116))}; invoke(t268732, NM(3711), SITE(177117), t268733, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_108014->v = ({ const Value t268734[] = {kind3_108014->v}; call(G.echoOf_5528, undefined, t268734, uint32_t(1)); }));
return ({ const Value t268736 = get(self, NM(1610), SITE(177118)); const Value t268737 = kind3_108014->v; Value t268735 = element(t268736, t268737); if (!truthy(t268735)) { t268735 = ({ const Value t268738 = Value(function(w20178, "", 0, {x_108015, Value(reinterpret_cast<uint64_t>(kind3_108014), 0), self}, 2)); call(t268738, undefined, nullptr, uint32_t(0)); }); put(t268736, t268737, t268735); } t268735; });
}
// function 169332
Value w20278(const Call& c) { (void)c;     Value a2_108269 = c[0]; Value b_108270 = c[1]; 
return Value(({ double t269778 = ({ Value t269777 = ({ Value t269776 = get(a2_108269, NM(7), SITE(178144)); add(t269776, Value((num(get(a2_108269, NM(4), SITE(178145))) / 2.0))); }); (num(t269777) - num(get(b_108270, NM(7), SITE(178146)))); }); (t269778 - (num(get(b_108270, NM(4), SITE(178147))) / 2.0)); }));
}
// function 169766
Value w20364(const Call& c) { (void)c;   const Value c3_108544 = c.fn->held_()[0];  Value q2_108545 = c[0]; 
return Value(({ Value t270679 = get(q2_108545, NM(49), SITE(179042)); equal(t270679, get(c3_108544, NM(49), SITE(179043))); }));
}
// S35 170187
Value w20438(const Call& c) { Globals& G = *now_; (void)c;     Value t_108725 = c[0]; Value a2_108726 = c[1]; Value b_108727 = c[2]; 
return ({ const Value t271032[] = {Value(({ double t271033 = (num(t_108725) - num(a2_108726)); (t271033 / (num(b_108727) - num(a2_108726))); }))}; call(G.ease22_5593, undefined, t271032, uint32_t(1)); });
}
// go 170454
Value w20472(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t271231 = null; set(self, NM(351), t271231, SITE(179515)); t271231; });
(void)({ const double t271232 = 1.0; set(self, NM(885), Value(t271232), SITE(179516)); t271232; });
(void)({ Value t271234; t271234 = ({ const Value t271235 = get(self, NM(3698), SITE(179517)); const Value t271236 = get(t271235, NM(885), SITE(179518)); if (t271236.none()) goto L271233; call(t271236, t271235, nullptr, uint32_t(0)); }); L271233: t271234; });
return undefined;
}
// live 170922
Value w20539(const Call& c) { Globals& G = *now_; (void)c;     Value p_109077 = c[0]; Value c2_109078 = c[1]; 
const Value t271897 = c2_109078; needObject(t271897); Value t_109079 = get(t271897, NM(147), SITE(179890)); Value T5_109080 = get(t271897, NM(550), SITE(179891)); Value L3_109081 = ({ const Value t271898 = G.barn_5658; ({ const Value t271899[] = {c2_109078}; invoke(t271898, NM(286), SITE(179892), t271899, uint32_t(1)); }); }); Value car3_109082 = ({ const Value t271901 = c2_109078; Value t271900 = get(t271901, NM(957), SITE(179893)); if (!truthy(t271900)) { t271900 = ({ const Value t271902 = construct(G.ShopCar_5244, nullptr, uint32_t(0)); ({ const Value t271903[] = {get(get(get(c2_109078, NM(232), SITE(179895)), NM(2086), SITE(179896)), NM(135), SITE(179897)), get(get(get(c2_109078, NM(232), SITE(179898)), NM(2086), SITE(179899)), NM(1049), SITE(179900)), ({ const Value t271909 = ({ Value t271905; t271905 = ({ const Value t271906 = get(c2_109078, NM(232), SITE(179901)); const Value t271907 = get(t271906, NM(3493), SITE(179902)); if (t271907.none()) goto L271904; ({ const Value t271908[] = {get(get(get(c2_109078, NM(232), SITE(179903)), NM(2086), SITE(179904)), NM(135), SITE(179905))}; call(t271907, t271906, t271908, uint32_t(1)); }); }); L271904: t271905; }); truthy(t271909) ? t271909 : Value(object()); })}; invoke(t271902, NM(194), SITE(179906), t271903, uint32_t(3)); }); }); set(t271901, NM(957), t271900, SITE(179894)); } t271900; }); double u_109083 = Jpow(num(({ const Value t271910[] = {t_109079, Value((G.PULL_5646 + 0.1)), Value((G.PULL_5646 + 1.35))}; call(G.st_5625, undefined, t271910, uint32_t(3)); })), 1.25); Value run9_109084 = get(c2_109078, NM(351), SITE(179907)); Value turn5_109085 = get(c2_109078, NM(4086), SITE(179908)); double jolt_109086 = (truthy(turn5_109085) ? ({ double t271911 = (std::sin((num(T5_109080) * 46.0)) * 0.006); (t271911 + (std::sin((num(T5_109080) * 31.0)) * 0.004)); }) : (truthy(run9_109084) ? ({ double t271913 = (std::sin((num(T5_109080) * 83.0)) * 0.0022); (t271913 * (1.0 + (2.5 * std::exp(((-num(({ const Value t271912 = get(c2_109078, NM(2199), SITE(179909)); truthy(t271912) ? t271912 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t271914 = p_109077; ({ const Value t271915[] = {Value(G.D0_5650), Value(G.FLOOR2_5653), Value(({ double t271916 = G.D1_5651; (t271916 - G.D0_5650); })), Value((({ double t271917 = G.DH_5652; (t271917 - G.FLOOR2_5653); }) + 0.0)), Value(function(w20540, "", 1, {t_109079, Value(jolt_109086), car3_109082, c2_109078, Value(u_109083), T5_109080, L3_109081}, 2))}; invoke(t271914, NM(305), SITE(179910), t271915, uint32_t(5)); }); });
(void)({ const Value t271918[] = {p_109077, c2_109078, Value(true)}; call(G.hens_5657, undefined, t271918, uint32_t(3)); });
return undefined;
}
// turning 171631
Value w20634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_109411 = get(self, NM(147), SITE(180655));
return ({ const bool t272952 = (equal(get(self, NM(126), SITE(180656)), TX(3059)) && !truthy(get(self, NM(351), SITE(180657)))); !t272952 ? Value(t272952) : ({ const Value t272951 = ({ const Value t272949 = G.TRY2_5648; ({ const Value t272950[] = {Value(function(w20635, "", 1, {t_109411}, 2))}; invoke(t272949, NM(55), SITE(180658), t272950, uint32_t(1)); }); }); truthy(t272951) ? t272951 : Value(less(t_109411, Value(G.START4_5649), 3)); }); });
}
// lay 172091
Value w20671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109696 = c[0]; Value z_109697 = c[1]; Value f3_109698 = c[2]; Value t273685 = c[3]; if (t273685.undef()) t273685 = Value(0.0); Value dx_109699 = t273685; Value t273686 = c[4]; if (t273686.undef()) t273686 = Value(0.0); Value dy_109700 = t273686; 
const Value t273687 = self; needObject(t273687); Value x_109701 = get(t273687, NM(7), SITE(181381)); Value L3_109702 = get(t273687, NM(186), SITE(181382)); Value k_109703 = get(L3_109702, NM(158), SITE(181383)); Value cx_109704 = add((equal(Value(kindOf(n3_109696)), TX(1805)) ? element(get(L3_109702, NM(1088), SITE(181384)), n3_109696) : element(n3_109696, 0.0)), dx_109699); Value cy_109705 = add((equal(Value(kindOf(n3_109696)), TX(1805)) ? get(L3_109702, NM(1087), SITE(181385)) : element(n3_109696, 1.0)), dy_109700); double sh3_109706 = ({ double t273690 = ({ double t273689 = ({ double t273688 = G.F5_5682; (t273688 * ((num(get(self, NM(4), SITE(181386))) / 2.0) - num(cx_109704))); }); (t273689 / Jmax(60.0, (num(cy_109705) - num(get(L3_109702, NM(2523), SITE(181387)))))); }); (t273690 * num(get(L3_109702, NM(669), SITE(181388)))); });
(void)({ const Value t273691 = x_109701; invoke(t273691, NM(31), SITE(181389), nullptr, uint32_t(0)); });
(void)({ const Value t273692 = x_109701; ({ const Value t273693[] = {k_109703, Value(0.0), Value((num(k_109703) * sh3_109706)), Value(({ double t273694 = (-num(k_109703)); (t273694 * G.F5_5682); })), cx_109704, Value((num(cy_109705) - ({ double t273695 = (num(z_109697) * num(k_109703)); (t273695 * G.UP2_5683); })))}; invoke(t273692, NM(1524), SITE(181390), t273693, uint32_t(6)); }); });
(void)({ const Value t273697 = ({ const Value t273696 = TX(86); set(x_109701, NM(172), t273696, SITE(181391)); t273696; }); set(x_109701, NM(171), t273697, SITE(181392)); t273697; });
(void)({ const Value t273698[] = {({ const Value t273699[] = {x_109701, k_109703}; construct(G.Pen5_5675, t273699, uint32_t(2)); })}; call(f3_109698, undefined, t273698, uint32_t(1)); });
(void)({ const Value t273700 = x_109701; invoke(t273700, NM(38), SITE(181393), nullptr, uint32_t(0)); });
return undefined;
}
// man2 173138
Value w20825(const Call& c) { Globals& G = *now_; (void)c;     Value p_110289 = c[0]; Value a2_110290 = c[1]; Value who4_110291 = c[2]; Value t275099 = c[3]; if (t275099.undef()) t275099 = Value(object()); Value o_110292 = t275099; Value t275100 = c[4]; if (t275100.undef()) t275100 = Value(0.0); Value y_110293 = t275100; 
Value q2_110294 = ({ Obj* t275101 = object(2); copyInto(t275101, ({ const Value t275103 = ({ const Value t275102 = element(G.WHO2_5759, who4_110291); truthy(t275102) ? t275102 : element(G.LOOKS5_5512, who4_110291); }); truthy(t275103) ? t275103 : get(G.LOOKS5_5512, NM(937), SITE(182340)); })); copyInto(t275101, o_110292); Value{t275101}; });
(void)({ const Value t275106 = ({ const Value t275105 = ({ const Value t275104 = get(o_110292, NM(147), SITE(182341)); truthy(t275104) ? t275104 : Value(0.0); }); set(q2_110294, NM(147), t275105, SITE(182342)); t275105; }); set(q2_110294, NM(148), t275106, SITE(182343)); t275106; });
if ((!truthy(y_110293) && !equal(get(o_110292, NM(330), SITE(182344)), Value(0.0)))) {
(void)({ const Value t275107 = p_110289; ({ const Value t275108[] = {a2_110290, Value(0.32), Value(0.42), Value(0.045)}; invoke(t275107, NM(330), SITE(182345), t275108, uint32_t(4)); }); });
}
(void)({ const Value t275109[] = {p_110289, a2_110290, y_110293, Value(function(w20826, "", 2, {q2_110294}, 2))}; call(G.px2_5632, undefined, t275109, uint32_t(4)); });
return undefined;
}
// live 173810
Value w20929(const Call& c) { Globals& G = *now_; (void)c;     Value p_110664 = c[0]; Value t_110665 = c[1]; 
Value c2_110666 = made(SHAPE(1085), {Value(19.0), Value(1.0)}); double a2_110667 = 5.4; double n3_110668 = (a2_110667 + (num(({ const Value t275990[] = {c2_110666}; call(G.long3_5762, undefined, t275990, uint32_t(1)); })) / 2.0));
Value b_110669 = listed({Value((n3_110668 - 1.02)), Value(0.98)}); double u_110670 = 1.02;
(void)({ const Value t275991[] = {p_110664, c2_110666, Value(a2_110667)}; call(G.auto_5764, undefined, t275991, uint32_t(3)); });
(void)({ const Value t275992 = p_110664; ({ const Value t275993[] = {listed({listed({element(b_110669, 0.0), Value((num(element(b_110669, 1.0)) - 0.04))}), listed({Value((n3_110668 - 0.12)), Value(0.72)}), listed({Value((n3_110668 - 0.16)), Value(0.62)}), listed({add(element(b_110669, 0.0), Value(0.04)), Value(0.86)})}), TX(5484), Value(0.0)}; invoke(t275992, NM(236), SITE(182717), t275993, uint32_t(3)); }); });
(void)({ const Value t275994 = p_110664; ({ const Value t275995[] = {listed({listed({element(b_110669, 0.0), element(b_110669, 1.0)}), listed({add(element(b_110669, 0.0), Value((std::cos(u_110670) * 0.95))), add(element(b_110669, 1.0), Value((std::sin(u_110670) * 0.95)))}), listed({add(add(element(b_110669, 0.0), Value((std::cos(u_110670) * 0.95))), Value(0.05)), Value((num(add(element(b_110669, 1.0), Value((std::sin(u_110670) * 0.95)))) - 0.03))}), listed({add(element(b_110669, 0.0), Value(0.06)), Value((num(element(b_110669, 1.0)) - 0.02))})}), TX(1684)}; invoke(t275994, NM(236), SITE(182718), t275995, uint32_t(2)); }); });
(void)({ const Value t275996 = p_110664; ({ const Value t275997[] = {listed({listed({Value((n3_110668 - 0.3)), Value(0.74)}), listed({add(element(b_110669, 0.0), Value((std::cos(u_110670) * 0.8))), add(element(b_110669, 1.0), Value((std::sin(u_110670) * 0.8)))})}), TX(1687), Value(0.02)}; invoke(t275996, NM(198), SITE(182719), t275997, uint32_t(3)); }); });
(void)({ const Value t275998[] = {p_110664, t_110665, Value((n3_110668 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_5767, undefined, t275998, uint32_t(11)); });
(void)({ const Value t275999[] = {p_110664, Value((n3_110668 + 0.52)), TX(4465), made(SHAPE(2799), {t_110665, Value((-1.0)), (less(t_110665, Value(2.4), 0) ? TX(1165) : (less(t_110665, Value(5.0), 0) ? TX(1044) : TX(837)))})}; call(G.man2_5760, undefined, t275999, uint32_t(4)); });
(void)({ const Value t276000[] = {p_110664, Value(0.95), TX(2925), made(SHAPE(2804), {t_110665, (less(t_110665, Value(4.0), 0) ? TX(65) : TX(4405)), (less(t_110665, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1413), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_5760, undefined, t276000, uint32_t(4)); });
return undefined;
}
// function 173858
Value w20938(const Call& c) { (void)c;   const Value x_110685 = c.fn->held_()[0]; const double r_110686 = num(c.fn->held_()[1]); const Value t_110684 = c.fn->held_()[2];  Value p2_110688 = c[0]; 
(void)({ const Value t276036 = p2_110688; ({ const Value t276037[] = {Value(0.0), Value(0.0), Value(function(w20939, "", 1, {}, 2)), Value(({ double t276038 = ((-num(x_110685)) / r_110686); (t276038 * (less(t_110684, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t276036, NM(447), SITE(182729), t276037, uint32_t(4)); }); });
return undefined;
}
// shows2 174457
Value w21039(const Call& c) { Globals& G = *now_; (void)c;     Value k_110937 = c[0]; 
return Value((equal(k_110937, TX(2808)) || !!truthy(element(G.SHOW2_5786, k_110937))));
}
// hand5 175216
Value w21134(const Call& c) { (void)c;     Value p_111301 = c[0]; Value s2_111302 = c[1]; Value a2_111303 = c[2]; Value b_111304 = c[3]; Value size2_111305 = c[4]; Value t277613 = c[5]; if (t277613.undef()) t277613 = TX(17840); Value c2_111306 = t277613; Value t277614 = c[6]; if (t277614.undef()) t277614 = Value(0.0); Value rot_111307 = t277614; 
return ({ const Value t277615 = p_111301; ({ const Value t277616[] = {a2_111303, b_111304, Value(function(w21135, "", 1, {size2_111305, c2_111306, s2_111302}, 2)), rot_111307}; invoke(t277615, NM(447), SITE(183478), t277616, uint32_t(4)); }); });
}
// fridge 175266
Value w21145(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t277677[] = {Value(0.82), Value(0.04), Value(function(w21146, "", 4, {}, 2)), made(SHAPE(2839), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4449), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT3_5848, undefined, t277677, uint32_t(4)); });
}
// live 175718
Value w21224(const Call& c) { Globals& G = *now_; (void)c;     Value p_111503 = c[0]; Value t_111504 = c[1]; Value q2_111505 = c[2]; 
(void)({ const Value t278323[] = {p_111503, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_111504}; call(G.bunting_5826, undefined, t278323, uint32_t(7)); });
(void)({ const Value t278324[] = {p_111503, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_111504}; call(G.bunting_5826, undefined, t278324, uint32_t(7)); });
Value go4_111506 = ({ const Value t278325 = q2_111505; ({ const Value t278326[] = {TX(17986)}; invoke(t278325, NM(2359), SITE(183765), t278326, uint32_t(1)); }); }); double at15_111507 = (6.35 - (2.3 * num(({ const Value t278327[] = {Value((num((truthy(get(q2_111505, NM(1720), SITE(183766))) ? Value(0.0) : go4_111506)) / 9.0))}; call(G.clamp53_5806, undefined, t278327, uint32_t(1)); }))));
(void)({ const Value t278328[] = {p_111503, Value(at15_111507), Value((less(go4_111506, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w21225, "", 2, {t_111504, go4_111506}, 2))}; call(G.px2_5632, undefined, t278328, uint32_t(4)); });
(void)({ const Value t278329 = q2_111505; ({ const Value t278330[] = {p_111503, t_111504, TX(15092), Value(4.6), made(SHAPE(2864), {TX(1015), Value((-1.0)), Value(1.0), TX(1050)})}; invoke(t278329, NM(2040), SITE(183767), t278330, uint32_t(5)); }); });
(void)({ const Value t278331 = q2_111505; ({ const Value t278332[] = {p_111503, t_111504, TX(14846), Value(0.95), made(SHAPE(577), {TX(807)})}; invoke(t278331, NM(2040), SITE(183768), t278332, uint32_t(5)); }); });
(void)({ const Value t278333[] = {p_111503, Value(2.2), Value(1.0), TX(17475)}; call(G.chair2_5830, undefined, t278333, uint32_t(4)); });
(void)({ const Value t278334 = q2_111505; ({ const Value t278335[] = {p_111503, t_111504, TX(2526), Value(2.2), made(SHAPE(2865), {Value(1.0), TX(921)})}; invoke(t278334, NM(2040), SITE(183769), t278335, uint32_t(5)); }); });
(void)({ const Value t278336 = p_111503; ({ const Value t278337[] = {Value(3.3), Value((-0.3)), Value(function(w21227, "", 1, {}, 2))}; invoke(t278336, NM(447), SITE(183770), t278337, uint32_t(3)); }); });
return undefined;
}
// live 176785
Value w21429(const Call& c) { Globals& G = *now_; (void)c;     Value p_112125 = c[0]; Value t_112126 = c[1]; Value q3_112127 = c[2]; 
Value u_112128 = ({ const Value t279901[] = {q3_112127, t_112126, Value(3.0), Value(1.4)}; call(G.since_5853, undefined, t279901, uint32_t(4)); }); Value b_112129 = ({ const Value t279902[] = {q3_112127, Value(1.2)}; call(G.pit2_5852, undefined, t279902, uint32_t(2)); });
(void)f6285(p_112125, TX(2499), 0.4, b_112129, 1.2, made(SHAPE(2911), {t_112126, TX(976), listed({Value(0.32), Value((-0.4))}), TX(4721), TX(2), ({ const Value t279903 = q3_112127; ({ const Value t279904[] = {TX(2499), t_112126}; invoke(t279903, NM(2343), SITE(184495), t279904, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t279909 = (num(b_112129) - 0.05); f6285(p_112125, TX(2498), 1.72, Value(t279909), 1.16, made(SHAPE(2912), {t_112126, Value((-1.0)), TX(976), listed({({ const Value t279905[] = {Value(0.06), Value(0.33), u_112128}; call(G.mix39_5807, undefined, t279905, uint32_t(3)); }), ({ const Value t279906[] = {Value((-0.6)), Value((-0.37)), u_112128}; call(G.mix39_5807, undefined, t279906, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4721), ({ const Value t279907 = q3_112127; ({ const Value t279908[] = {TX(2498), t_112126}; invoke(t279907, NM(2343), SITE(184496), t279908, uint32_t(2)); }); }), (less(u_112128, Value(0.6), 0) ? TX(2770) : TX(4572)), Value(1.2), TX(4693)})); });
double y_112130 = (num(b_112129) - 0.5);
(void)({ const Value t279910 = p_112125; ({ const Value t279911[] = {listed({listed({Value(0.8), Value(y_112130)}), listed({Value(1.32), Value((y_112130 - ((0.01 * (1.0 - num(u_112128))) * 3.0)))}), listed({Value(1.32), Value(((y_112130 + 0.05) - (0.03 * (1.0 - num(u_112128)))))}), listed({Value(0.8), Value((y_112130 + 0.05))})}), ({ const Value t279912 = p_112125; ({ const Value t279913[] = {Value(0.0), Value(y_112130), Value(0.0), Value((y_112130 + 0.05)), listed({Value(0.0), TX(4205)}), listed({Value(0.5), TX(4761)}), listed({Value(1.0), TX(4205)})}; invoke(t279912, NM(251), SITE(184497), t279913, uint32_t(7)); }); }), G.INK22_5805, Value(0.004)}; invoke(t279910, NM(236), SITE(184498), t279911, uint32_t(4)); }); });
for (Walk t279914(listed({Value(0.92), Value(1.2)})); t279914.next();) { Value a2_112131 = t279914.now();
(void)({ const Value t279915 = p_112125; ({ const Value t279916[] = {a2_112131, Value((y_112130 + 0.024)), Value(0.012), TX(4521), Value(0.0)}; invoke(t279915, NM(137), SITE(184499), t279916, uint32_t(5)); }); });
}
(void)({ double t279917 = (num(b_112129) - 0.475); f6293(p_112125, TX(4721), Value(0.76), Value(t279917), Value(0.0), 1.2, made(SHAPE(1077), {TX(18233), Value(0.5)})); });
return undefined;
}
// live 176812
Value w21436(const Call& c) { Globals& G = *now_; (void)c;     Value p_112148 = c[0]; Value t_112149 = c[1]; Value q3_112150 = c[2]; 
double y_112151 = ((num(get(q3_112150, NM(215), SITE(184507))) / 2.0) - 0.03); Value u_112152 = ({ const Value t279939[] = {q3_112150, t_112149, Value(0.5), Value(1.1)}; call(G.since_5853, undefined, t279939, uint32_t(4)); });
(void)f6293(p_112148, TX(228), Value(0.1), Value((y_112151 - 0.04)), Value(0.1), 1.0, get(G.CUFF_5857, NM(2068), SITE(184508)));
(void)({ const Value t279940 = p_112148; ({ const Value t279941[] = {Value(0.26), Value(y_112151), Value(function(w21437, "", 1, {u_112152}, 2)), Value(0.1), Value(1.35)}; invoke(t279940, NM(447), SITE(184509), t279941, uint32_t(5)); }); });
return undefined;
}
// function 176819
Value w21438(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112154 = c[0]; 
(void)({ const Value t279956 = p3_112154; ({ const Value t279957[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18241), G.INK22_5805, Value(0.004), Value(0.0016)}; invoke(t279956, NM(152), SITE(184517), t279957, uint32_t(8)); }); });
(void)({ const Value t279958 = p3_112154; ({ const Value t279959[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(18110), G.INK22_5805, Value(0.0016)}; invoke(t279958, NM(137), SITE(184518), t279959, uint32_t(6)); }); });
(void)({ const Value t279960 = p3_112154; ({ const Value t279961[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(18109), Value(0.0)}; invoke(t279960, NM(137), SITE(184519), t279961, uint32_t(5)); }); });
(void)({ const Value t279962 = p3_112154; ({ const Value t279963[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18242), G.INK22_5805, Value(0.002), Value(0.0012)}; invoke(t279962, NM(152), SITE(184520), t279963, uint32_t(8)); }); });
return undefined;
}
// function 176850
Value w21444(const Call& c) { Globals& G = *now_; (void)c;     Value p_112165 = c[0]; Value w_112166 = c[1]; Value h4_112167 = c[2]; 
(void)({ const Value t279994[] = {p_112165, w_112166, h4_112167, TX(18250)}; call(G.speck2_5859, undefined, t279994, uint32_t(4)); });
return undefined;
}
// function 177551
Value w21559(const Call& c) { (void)c;   const double id_112425 = num(c.fn->held_()[0]);  Value l_112427 = c[0]; 
return Value(equal(get(l_112427, NM(49), SITE(185502)), Value(id_112425)));
}
// function 177627
Value w21571(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t281152 = self; ({ const Value t281153[] = {Value(true)}; invoke(t281152, NM(322), SITE(185673), t281153, uint32_t(1)); }); });
}
// function 177799
Value w21585(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112477 = c[0]; 
double i_112478 = num(get(get(c2_112477, NM(2418), SITE(185895)), NM(135), SITE(185896))); Value d_112479 = get(c2_112477, NM(2418), SITE(185897));
(void)f5057(c2_112477, Value(i_112478), made(SHAPE(2934), {get(G.C_30, NM(37), SITE(185898)), (truthy(get(d_112479, NM(1531), SITE(185901))) ? ({ const Value t281315[] = {Value(i_112478), Value(num(get(d_112479, NM(1531), SITE(185899)))), null}; call(G.other_1456, undefined, t281315, uint32_t(3)); }) : ({ const Value t281316[] = {Value(i_112478), ({ const Value t281317[] = {({ const Value t281318 = get(d_112479, NM(1049), SITE(185900)); truthy(t281318) ? t281318 : TX(10); })}; call(G.coatIn_5875, undefined, t281317, uint32_t(1)); })}; call(G.paintOf2_1447, undefined, t281316, uint32_t(2)); }))}));
return undefined;
}
// look7 177873
Value f21618(Value c2_112559) { Globals& G = *now_; 
return made(SHAPE(1085), {get(c2_112559, NM(135), SITE(186113)), ({ const Value t281534[] = {c2_112559}; call(G.coatOf_5031, undefined, t281534, uint32_t(1)); })});
}
// function 178019
Value w21697(const Call& c) { Globals& G = *now_; (void)c;     Value x_112735 = c[0]; 
return glue({TX(2753), ({ const Value t282090[] = {x_112735}; call(G.h3_5881, undefined, t282090, uint32_t(1)); }), TX(2695)});
}
// ask 178381
static Sleeper g21765(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t282536 = get(global(NM(5), SITE(187115)), NM(979), SITE(187116)); truthy(t282536) ? t282536 : get(self, NM(2769), SITE(187117)); }))) {
co_return undefined;
}
{ bool t282539 = false; Value t282538; try {
Value r_112854 = (co_await Wait{({ const Value t282540[] = {TX(6485), made(SHAPE(2954), {TX(6496)})}; call(global(NM(1234), SITE(187118)), undefined, t282540, uint32_t(2)); })});
if (!truthy(get(r_112854, NM(1241), SITE(187119)))) {
co_return undefined;
}
const Value t282542 = (co_await Wait{({ const Value t282541 = r_112854; invoke(t282541, NM(1242), SITE(187120), nullptr, uint32_t(0)); })}); needObject(t282542); Value v_112855 = get(t282542, NM(182), SITE(187121));
if (!truthy(v_112855)) {
co_return undefined;
}
if (equal(get(self, NM(182), SITE(187122)), null)) {
(void)({ const Value t282543 = v_112855; set(self, NM(182), t282543, SITE(187123)); t282543; });
} else {
if (!equal(v_112855, get(self, NM(182), SITE(187124)))) {
(void)({ const bool t282544 = true; set(self, NM(2769), Value(t282544), SITE(187125)); t282544; });
}
}
}
 catch (Thrown& t282537) { t282539 = true; t282538 = t282537.v; } if (t282539) { 
} }
co_return undefined;
}
Value w21765(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21765(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 178410
Value w21768(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282558 = G.fresh3_5940; invoke(t282558, NM(2465), SITE(187144), nullptr, uint32_t(0)); });
}
// togLights 179353
Value w21858(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_6042, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t283248 = G.lamps2_6041; ({ const bool t283247 = !truthy(get(G.lamps2_6041, NM(468), SITE(187782))); set(t283248, NM(2370), Value(t283247), SITE(187783)); t283247; }); });
(void)({ Value t283250 = G.lamps2_6041; ({ const double t283249 = num(get(G.lamps2_6041, NM(2370), SITE(187784))); set(t283250, NM(468), Value(t283249), SITE(187785)); t283249; }); });
(void)({ Value t283253 = G.lamps2_6041; ({ const bool t283252 = ({ Value t283251 = get(G.lamps2_6041, NM(2370), SITE(187786)); equal(t283251, get(G.lamps2_6041, NM(218), SITE(187787))); }); set(t283253, NM(1396), Value(t283252), SITE(187788)); t283252; }); });
(void)({ const Value t283254[] = {Value(15.0)}; call(G.buzz_5959, undefined, t283254, uint32_t(1)); });
(void)({ const Value t283255[] = {(truthy(get(G.lamps2_6041, NM(2370), SITE(187789))) ? TX(18681) : TX(18682)), TX(2), Value(1200.0)}; call(G.say4_7385, undefined, t283255, uint32_t(3)); });
return undefined;
}
// function 179921
Value w21973(const Call& c) { (void)c;     const Value t283782 = listOf(c[0]); Value k_113087 = element(t283782, 0.0); Value n3_113088 = element(t283782, 1.0); 
return listed({k_113087, n3_113088});
}
// function 179938
Value w21987(const Call& c) { (void)c;     Value a2_113103 = c[0]; 
return element(a2_113103, 1.0);
}
// race 179995
Value w22014(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t284030 = 2.0; set(G.S36_5921, NM(352), Value(t284030), SITE(188561)); t284030; });
(void)f6312(TX(2), Value(true));
(void)({ const Value t284031[] = {made(SHAPE(2961), {Value(2.0), TX(4791), Value(1.0), Value(0.0)})}; call(G.put6_6154, undefined, t284031, uint32_t(1)); });
(void)({ const double t284032 = 0.0; set(G.strip4_5913, NM(1789), Value(t284032), SITE(188562)); t284032; });
(void)f6325();
(void)f6317(undefined);
return undefined;
}
// road 180024
Value w22018(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t284054(G.TOUR_4846); t284054.next();) { Value k_113156 = t284054.now();
if (!truthy(({ const Value t284055 = G.SKYSET_6156; ({ const Value t284056[] = {k_113156}; invoke(t284055, NM(292), SITE(188573), t284056, uint32_t(1)); }); }))) {
(void)({ const Value t284057 = G.tour_6167; ({ const Value t284058[] = {k_113156, element(G.TOUR_4846, k_113156)}; invoke(t284057, NM(466), SITE(188574), t284058, uint32_t(2)); }); });
}
}
(void)({ const Value t284059 = G.tour_6167; invoke(t284059, NM(388), SITE(188575), nullptr, uint32_t(0)); });
return undefined;
}
// function 180039
Value w22022(const Call& c) { Globals& G = *now_; (void)c;     Value k_113158 = c[0]; 
return ({ const Value t284076 = ({ const Value t284073 = G.SKYSET_6156; ({ const Value t284074[] = {k_113158}; invoke(t284073, NM(292), SITE(188583), t284074, uint32_t(1)); }); }); truthy(t284076) ? t284076 : Value(({ Value t284075 = element(get(G.tour_6167, NM(194), SITE(188584)), k_113158); equal(t284075, element(G.TOUR_4846, k_113158)); })); });
}
// function 181635
Value w22212(const Call& c) { (void)c;     Value w_113323 = c[0]; 
Value f3_113324 = ({ const Value t284907[] = {TX(19163), glue({TX(19164), ({ const Value t284908[] = {add(add(TX(19165), w_113323), TX(19166)), TX(13508)}; construct(global(NM(3329), SITE(189380)), t284908, uint32_t(2)); }), TX(21)}), made(SHAPE(2975), {w_113323})}; construct(global(NM(4166), SITE(189381)), t284907, uint32_t(3)); });
(void)({ const Value t284909 = get(global(NM(4165), SITE(189382)), NM(4080), SITE(189383)); ({ const Value t284910[] = {f3_113324}; invoke(t284909, NM(247), SITE(189384), t284910, uint32_t(1)); }); });
return ({ const Value t284911 = f3_113324; invoke(t284911, NM(597), SITE(189385), nullptr, uint32_t(0)); });
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)f41, "townfolk.js:46 townPieces"},
{(const void*)f85, "shadows.js:40 half5"},
{(const void*)f193, "germanyview.js:11 r"},
{(const void*)f281, "germanyland.js:84 dim15"}, {(const void*)w281, "germanyland.js:84 dim15"},
{(const void*)f283, "germanyland.js:84 X"}, {(const void*)w283, "germanyland.js:84 X"},
{(const void*)f312, "road.js:55 build9"}, {(const void*)w312, "road.js:55 build9"},
{(const void*)f375, "road.js:20 keep4"},
{(const void*)f380, "road.js:26 journey"},
{(const void*)f444, "road.js:201 inside13"},
{(const void*)w615, "figure.js:211 umbrella"},
{(const void*)w760, "wildkin.js:132 g"},
{(const void*)w798, "stationroom.js:78 function"},
{(const void*)f830, "stationkinds.js:142 g"},
{(const void*)w864, "roadstop.js:45 function"},
{(const void*)f883, "restplace.js:21 restBack"}, {(const void*)w883, "restplace.js:21 restBack"},
{(const void*)g980, "stationlocal.js:71 function"}, {(const void*)w980, "stationlocal.js:71 function"},
{(const void*)g1116, "stationlocal.js:160 function"}, {(const void*)w1116, "stationlocal.js:160 function"},
{(const void*)w1128, "stationlocal.js:163 function"},
{(const void*)g1145, "stationwild.js:16 function"}, {(const void*)w1145, "stationwild.js:16 function"},
{(const void*)g1179, "stationwild.js:30 function"}, {(const void*)w1179, "stationwild.js:30 function"},
{(const void*)g1185, "stationwild.js:31 function"}, {(const void*)w1185, "stationwild.js:31 function"},
{(const void*)w1198, "stationwild.js:39 function"},
{(const void*)g1247, "stationwild.js:56 function"}, {(const void*)w1247, "stationwild.js:56 function"},
{(const void*)g1291, "stationrest.js:44 each"}, {(const void*)w1291, "stationrest.js:44 each"},
{(const void*)g1349, "stationrest.js:70 function"}, {(const void*)w1349, "stationrest.js:70 function"},
{(const void*)f1371, "stationmoonrest.js:13 wc2"},
{(const void*)g1491, "stationmoon.js:33 function"}, {(const void*)w1491, "stationmoon.js:33 function"},
{(const void*)w1526, "stationway.js:57 function"},
{(const void*)w1573, "carlines.js:78 function"},
{(const void*)w1818, "weatherview.js:22 function"},
{(const void*)f1843, "roadcut.js:12 Y02"},
{(const void*)f1906, "roadpaint.js:36 lane3"},
{(const void*)f2025, "lightview.js:17 beams"},
{(const void*)w2103, "roadview.js:420 function"},
{(const void*)w2116, "roadview.js:441 function"},
{(const void*)w2250, "roadview.js:694 function"},
{(const void*)f2261, "roadview.js:717 street9"},
{(const void*)w2291, "roadview.js:765 function"},
{(const void*)w2367, "roadview.js:295 function"},
{(const void*)f2401, "roadview.js:626 RZ"},
{(const void*)f2430, "roadview.js:835 flood2"},
{(const void*)f2432, "roadview.js:840 lay4"},
{(const void*)w2458, "roadview.js:886 function"},
{(const void*)f2473, "alpsland.js:44 hut3"}, {(const void*)w2473, "alpsland.js:44 hut3"},
{(const void*)f2646, "nevadacanyon.js:37 top3"},
{(const void*)f2679, "nevadacity.js:154 mk"}, {(const void*)w2679, "nevadacity.js:154 mk"},
{(const void*)w2704, "africahouses.js:26 function"},
{(const void*)f2832, "asiaview.js:127 strip5"},
{(const void*)w2939, "asiaplaces.js:140 function"},
{(const void*)f2943, "africaplaces.js:36 ring7"},
{(const void*)f2967, "africaplaces.js:96 cityblock"}, {(const void*)w2967, "africaplaces.js:96 cityblock"},
{(const void*)f3009, "floridaview.js:106 pools"},
{(const void*)w3080, "floridaplaces.js:118 function"},
{(const void*)f3116, "moonlock.js:61 down5"},
{(const void*)f3141, "moontown.js:149 flyers"},
{(const void*)f3178, "mooncity.js:68 pussy"},
{(const void*)w3222, "mooncity.js:115 function"},
{(const void*)w3329, "mooncity.js:247 PX"},
{(const void*)w3331, "mooncity.js:247 span"},
{(const void*)f3367, "moonsky.js:87 r"},
{(const void*)w3376, "moonlockview.js:67 function"},
{(const void*)f3381, "moonlockview.js:88 locks"},
{(const void*)w3384, "moonlockview.js:89 function"},
{(const void*)f3433, "dreamview.js:33 r"},
{(const void*)f3484, "japankit.js:128 paint4"},
{(const void*)f3529, "japantokyo.js:51 r"}, {(const void*)w3529, "japantokyo.js:51 r"},
{(const void*)w3539, "japantokyo.js:62 function"},
{(const void*)w3578, "japantokyo.js:139 function"},
{(const void*)w3652, "japantowns.js:20 function"},
{(const void*)w3730, "japanroad.js:16 function"},
{(const void*)w3807, "gorge.js:24 function"},
{(const void*)w3823, "gorge.js:62 function"},
{(const void*)w3925, "earth.js:77 function"},
{(const void*)f3996, "gallery.js:15 at15"},
{(const void*)w4276, "form3.js:151 function"},
{(const void*)w4357, "houses.js:13 function"},
{(const void*)w4367, "houses.js:23 body"},
{(const void*)w4391, "houses.js:43 sheet"},
{(const void*)f4475, "meet.js:68 P15"},
{(const void*)f4494, "meet.js:91 wall3"}, {(const void*)w4494, "meet.js:91 wall3"},
{(const void*)w4500, "meet.js:99 function"},
{(const void*)w4581, "wetland.js:24 function"},
{(const void*)f4599, "wetland.js:23 r"},
{(const void*)w4672, "solid.js:20 inside"},
{(const void*)w4739, "solid.js:69 f3"},
{(const void*)f4745, "solid.js:75 patch6"},
{(const void*)w5181, "builder.js:38 rumour"},
{(const void*)w5188, "builder.js:45 begin"},
{(const void*)w5227, "builder.js:136 stepOf"},
{(const void*)w5247, "story.js:574 function"},
{(const void*)w5266, "story.js:588 keeps"},
{(const void*)w5632, "shopunder.js:26 at"},
{(const void*)w5676, "shopollie.js:65 function"},
{(const void*)w5693, "shopollie.js:72 function"},
{(const void*)w5791, "shophome.js:50 function"},
{(const void*)w5865, "shopshed.js:30 function"},
{(const void*)w5866, "shopshed.js:31 function"},
{(const void*)f6016, "shopshed.js:283 mostly"},
{(const void*)w6030, "shopshed.js:296 function"},
{(const void*)w6245, "shopbig.js:34 function"},
{(const void*)w6258, "shopbig.js:54 function"},
{(const void*)f6332, "main.js:107 keepBest"},
{(const void*)f6364, "main.js:453 buttons"},
{(const void*)w6411, "shim.js:2 createElement"},
{(const void*)w6506, "draw.js:186 setCar"},
{(const void*)w6540, "draw.js:239 function"},
{(const void*)w6622, "dials2.js:145 live"},
{(const void*)w6635, "dials2.js:176 back"},
{(const void*)w7094, "clocks.js:60 on"},
{(const void*)w7128, "clocks.js:208 function"},
{(const void*)w7192, "clocks.js:333 show"},
{(const void*)w7193, "clocks.js:338 reel"},
{(const void*)w7280, "roadshape.js:21 farOf"},
{(const void*)w7425, "form.js:6 see"},
{(const void*)w7551, "germanchurches.js:23 draw"},
{(const void*)w7564, "germanchurches.js:61 heartOf"},
{(const void*)w7590, "germanydom.js:43 function"},
{(const void*)w7594, "germanydom.js:46 sure"},
{(const void*)w7606, "germanydom.js:63 dom"},
{(const void*)w7679, "pumproofs.js:68 function"},
{(const void*)w7747, "alpsview.js:39 farm"},
{(const void*)w7818, "alpsview.js:142 football"},
{(const void*)w7841, "alpsview.js:164 snowpoles"},
{(const void*)w7982, "germanyland.js:60 has2"},
{(const void*)w8066, "germanylittles.js:30 fishvan"},
{(const void*)w8093, "germanylittles.js:80 pinkpipes"},
{(const void*)w8124, "europe.js:15 terrace"},
{(const void*)w8204, "roadcars.js:137 rgba"},
{(const void*)w8214, "roadhorn.js:15 constructor"},
{(const void*)w8515, "traffic.js:212 function"},
{(const void*)w8541, "figure.js:19 argue"},
{(const void*)w8559, "figure.js:37 kneel"},
{(const void*)w8576, "figure.js:55 brow"},
{(const void*)w8593, "figure.js:72 ohno"},
{(const void*)w8598, "figure.js:77 cuffing"},
{(const void*)w8657, "figure.js:137 back"},
{(const void*)w8686, "wildkin.js:6 P6"},
{(const void*)w8773, "roadyard.js:13 edge"},
{(const void*)w8784, "roadyard.js:54 bodyOf2"},
{(const void*)w8864, "stationkinds.js:108 stream"},
{(const void*)g8974, "stationlocal.js:26 function"}, {(const void*)w8974, "stationlocal.js:26 function"},
{(const void*)w9000, "stationrest.js:29 function"},
{(const void*)w9097, "stationplays.js:121 function"},
{(const void*)w9211, "stationlife.js:149 function"},
{(const void*)w9212, "stationlife.js:151 stories"},
{(const void*)w9215, "stationlife.js:152 quiet"},
{(const void*)w9219, "stationlife.js:159 start"},
{(const void*)w9310, "stationlife.js:260 dirt"},
{(const void*)w9315, "stationlife.js:262 stool"},
{(const void*)w9342, "stationlife.js:264 skateboard"},
{(const void*)w9343, "stationlife.js:264 trolley"},
{(const void*)w9356, "stationlife.js:267 horn"},
{(const void*)w9465, "paint.js:95 wear4"},
{(const void*)w9495, "carart.js:1269 arc"},
{(const void*)w9769, "cloudpaint.js:142 hook"},
{(const void*)w9918, "wild.js:78 things"},
{(const void*)f9992, "weatherview.js:77 band6"},
{(const void*)f10025, "weatherview.js:155 pale2"},
{(const void*)w10289, "roadview.js:60 gorgeAt"},
{(const void*)w10318, "roadview.js:135 firBig"},
{(const void*)w10417, "alpssights.js:100 cliffabbey"},
{(const void*)w10445, "alpsvillage.js:18 y"},
{(const void*)w10472, "alpsvillage.js:79 behind2"},
{(const void*)w10751, "nevadaview.js:265 mustangs"},
{(const void*)w10778, "nevadaview.js:288 photo"},
{(const void*)w10829, "nevadaland.js:26 stem"},
{(const void*)w10917, "nevadathird.js:4 night2"},
{(const void*)w10994, "nevadasights.js:75 function"},
{(const void*)f11248, "nevadacity.js:31 sh3"},
{(const void*)w11587, "africaview.js:164 function"},
{(const void*)w11678, "africamarket.js:46 function"},
{(const void*)w11680, "africamarket.js:47 function"},
{(const void*)w11725, "asiaview.js:44 banana2"},
{(const void*)w11773, "asiaview.js:208 mirrorOf"},
{(const void*)w11827, "asiaview.js:320 hammocks"},
{(const void*)w11829, "asiaview.js:322 petrol"},
{(const void*)w12007, "africaplaces.js:22 bay"},
{(const void*)w12010, "africaplaces.js:24 function"},
{(const void*)w12068, "africaplaces.js:172 function"},
{(const void*)w12141, "africa.js:32 rainNorth"},
{(const void*)w12436, "floridaview.js:236 turtlenest"},
{(const void*)f12572, "floridaplaces.js:179 r"},
{(const void*)w12573, "floridaplaces.js:179 function"},
{(const void*)w12624, "floridaplaces.js:229 assembly"},
{(const void*)f12640, "floridaplaces.js:240 Q5"},
{(const void*)w12879, "moonstamp.js:80 basalt"},
{(const void*)w12911, "moontown.js:46 sport"},
{(const void*)w12940, "moontown.js:80 hives"},
{(const void*)w13006, "mooncity.js:65 function"},
{(const void*)w13042, "mooncity.js:241 ground"},
{(const void*)w13049, "mooncity.js:242 may"},
{(const void*)w13052, "mooncity.js:244 function"},
{(const void*)w13076, "moonlockview.js:24 pumps"},
{(const void*)w13086, "moonlockview.js:60 hexa"},
{(const void*)w13110, "moonlockview.js:125 function"},
{(const void*)f13115, "moonsights.js:10 arc2"},
{(const void*)w13145, "moonstation.js:23 function"},
{(const void*)w13157, "moonstation.js:68 lampsUnder"},
{(const void*)w13242, "dreamview.js:188 function"},
{(const void*)w13292, "japankit.js:44 windows2"},
{(const void*)w13296, "japankit.js:48 halo4"},
{(const void*)w13309, "japankit.js:80 rope"},
{(const void*)w13311, "japankit.js:82 function"},
{(const void*)w13470, "japanplaces.js:51 laketorii"},
{(const void*)f13527, "japanlittles.js:18 rgbOf"},
{(const void*)w13637, "japanlittles.js:136 bearsign"},
{(const void*)w13678, "japanview.js:37 draw"},
{(const void*)w13717, "japan.js:73 species"},
{(const void*)w13868, "roofs.js:64 plane"},
{(const void*)w13889, "steam.js:4 function"},
{(const void*)w14003, "sites.js:71 function"},
{(const void*)w14019, "sites.js:96 cart"},
{(const void*)w14059, "sites.js:143 function"},
{(const void*)w14069, "sites.js:148 function"},
{(const void*)w14162, "backs.js:11 alps"},
{(const void*)w14175, "close.js:17 function"},
{(const void*)f14280, "moon.js:94 y"},
{(const void*)w14349, "moon.js:152 tube"},
{(const void*)w14437, "moon.js:201 paint"},
{(const void*)w14541, "meet.js:1 steam"},
{(const void*)w14571, "loose.js:44 spark"},
{(const void*)w14649, "scene.js:55 zOf"},
{(const void*)w14732, "scene.js:176 function"},
{(const void*)w14748, "scene.js:186 function"},
{(const void*)w14770, "scene.js:205 function"},
{(const void*)f14772, "scene.js:205 put7"},
{(const void*)f14933, "scene.js:398 wall5"},
{(const void*)w15097, "traffic.js:135 face"},
{(const void*)w15189, "traffic.js:289 function"},
{(const void*)w15305, "traffic.js:500 first"},
{(const void*)w15335, "traffic.js:552 rear"},
{(const void*)w15374, "traffic.js:620 nose"},
{(const void*)f15524, "young.js:16 t"},
{(const void*)w15540, "young.js:34 back3"},
{(const void*)w15588, "young.js:524 bonnet"},
{(const void*)w15591, "young.js:543 rear"},
{(const void*)f15595, "young.js:591 w"},
{(const void*)w15701, "icons.js:15 function"},
{(const void*)w15827, "cars3.js:440 bonnet"},
{(const void*)w15871, "cars2.js:411 front"},
{(const void*)w15905, "hoods.js:7 dim13"},
{(const void*)w15946, "hoods.js:71 draw"},
{(const void*)w15994, "out.js:12 function"},
{(const void*)w16034, "out.js:59 blown"},
{(const void*)w16122, "herd.js:17 function"},
{(const void*)w16129, "herd.js:36 function"},
{(const void*)f16160, "moonview.js:60 one9"},
{(const void*)w16176, "moonview.js:93 glows"},
{(const void*)w16188, "folk.js:26 function"},
{(const void*)w16203, "gl.js:55 FS"},
{(const void*)w16260, "fall.js:5 mod3"},
{(const void*)w16298, "view.js:4 gl2"},
{(const void*)w16375, "view.js:114 bars"},
{(const void*)w16471, "street.js:23 door"},
{(const void*)w16478, "street.js:61 door"},
{(const void*)w16531, "cars2.js:38 door"},
{(const void*)w16694, "scene.js:252 has5"},
{(const void*)w16816, "scene.js:693 flames"},
{(const void*)w16885, "ride.js:46 clocks"},
{(const void*)w16922, "strip.js:33 wear"},
{(const void*)f16929, "strip.js:45 X"}, {(const void*)w16929, "strip.js:45 X"},
{(const void*)w16954, "order.js:4 function"},
{(const void*)w17074, "crowd.js:67 function"},
{(const void*)w17159, "crowd.js:289 function"},
{(const void*)w17202, "surroundlife.js:40 function"},
{(const void*)w17261, "surroundlife.js:102 function"},
{(const void*)w17262, "surroundlife.js:103 function"},
{(const void*)w17361, "surroundlife.js:202 function"},
{(const void*)w17380, "surroundlife.js:210 function"},
{(const void*)w17518, "surround.js:161 function"},
{(const void*)w17595, "surround.js:252 function"},
{(const void*)w17626, "station.js:37 function"},
{(const void*)g17783, "announcer.js:54 load"}, {(const void*)w17783, "announcer.js:54 load"},
{(const void*)g17786, "announcer.js:56 take3"}, {(const void*)w17786, "announcer.js:56 take3"},
{(const void*)w17808, "announcer.js:70 function"},
{(const void*)w17928, "stage.js:144 function"},
{(const void*)f17936, "stage.js:160 box10"},
{(const void*)w18111, "tour.js:17 function"},
{(const void*)w18293, "hello.js:54 put"},
{(const void*)w18330, "pad.js:43 code"},
{(const void*)w18384, "story.js:55 act"},
{(const void*)w18406, "story.js:96 none"},
{(const void*)w18455, "story.js:189 ask"},
{(const void*)w18482, "story.js:240 tease"},
{(const void*)w18516, "story.js:290 ask"},
{(const void*)w18581, "story.js:402 then"},
{(const void*)w18687, "career.js:113 function"},
{(const void*)w18696, "career.js:170 his"},
{(const void*)w18715, "career.js:210 coatFor"},
{(const void*)w18738, "career.js:243 function"},
{(const void*)w18754, "career.js:274 nameOf"},
{(const void*)w18755, "career.js:285 beats"},
{(const void*)w18801, "career.js:406 function"},
{(const void*)w18815, "career.js:416 useLands"},
{(const void*)w18840, "career.js:487 ok"},
{(const void*)w18959, "career.js:578 gear"},
{(const void*)w19038, "career.js:671 riskOf"},
{(const void*)w19112, "career.js:967 function"},
{(const void*)w19149, "career.js:1007 function"},
{(const void*)w19177, "career.js:1020 function"},
{(const void*)w19184, "career.js:1021 function"},
{(const void*)w19314, "shopyard.js:4 mixc14"},
{(const void*)w19414, "shopmarta.js:45 function"},
{(const void*)w19418, "shopmarta.js:50 function"},
{(const void*)w19627, "shopollie.js:188 at"},
{(const void*)w19656, "shophome.js:1 plan"},
{(const void*)w19663, "shopdrive.js:1 HALF"},
{(const void*)w19725, "shophome.js:8 function"},
{(const void*)w19899, "shopshed.js:66 key"},
{(const void*)w19961, "shopshed.js:155 function"},
{(const void*)w19966, "shopshed.js:160 function"},
{(const void*)w19984, "shopshed.js:291 bow3"},
{(const void*)w20065, "shoplife.js:28 function"},
{(const void*)w20096, "shoplife.js:37 function"},
{(const void*)w20177, "shopvoice.js:66 room"},
{(const void*)w20278, "shop.js:61 function"},
{(const void*)w20364, "shopview.js:34 function"},
{(const void*)w20438, "shopbig.js:4 S35"},
{(const void*)w20472, "shopfilm.js:26 go"},
{(const void*)w20539, "firstplaces.js:77 live"},
{(const void*)w20634, "firstevening.js:77 turning"},
{(const void*)w20671, "firstevening.js:161 lay"},
{(const void*)w20825, "weekcard.js:24 man2"},
{(const void*)w20929, "weekcard.js:125 live"},
{(const void*)w20938, "weekcard.js:131 function"},
{(const void*)w21039, "weekcard.js:197 shows2"},
{(const void*)w21134, "storyart.js:85 hand5"},
{(const void*)w21145, "storyart.js:91 fridge"},
{(const void*)w21224, "storyart.js:130 live"},
{(const void*)w21429, "storyart.js:218 live"},
{(const void*)w21436, "storyart.js:221 live"},
{(const void*)w21438, "storyart.js:221 function"},
{(const void*)w21444, "storyart.js:225 function"},
{(const void*)w21559, "careerview.js:91 function"},
{(const void*)w21571, "careerview.js:107 function"},
{(const void*)w21585, "careerview.js:136 function"},
{(const void*)f21618, "careerview.js:170 look7"},
{(const void*)w21697, "careerview.js:251 function"},
{(const void*)g21765, "main.js:83 ask"}, {(const void*)w21765, "main.js:83 ask"},
{(const void*)w21768, "main.js:85 function"},
{(const void*)w21858, "main.js:273 togLights"},
{(const void*)w21973, "main.js:371 function"},
{(const void*)w21987, "main.js:380 function"},
{(const void*)w22014, "main.js:408 race"},
{(const void*)w22018, "main.js:410 road"},
{(const void*)w22022, "main.js:413 function"},
{(const void*)w22212, "makerwork.js:6 function"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
