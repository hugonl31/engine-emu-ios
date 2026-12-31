#include "game.hpp"
// function 10854
Value w105(const Call& c) { (void)c;   const Value o_8414 = c.fn->held_()[0]; const double w_8412 = num(c.fn->held_()[1]);  Value p_8415 = c[0]; 
return listed({({ Value t1130 = element(p_8415, 0.0); add(t1130, Value((((truthy(o_8414) ? 1.0 : (-1.0)) * w_8412) * 2.2))); }), element(p_8415, 1.0)});
}
// ink2 16518
Value f284(Value q2_9892, double up6_9893, Value K_9878, Value L3_9886, Value on13_9885) { if (missing(up6_9893)) up6_9893 = 0.7; 
return ({ const Value t4040 = K_9878; ({ const Value t4041[] = {({ const Value t4042 = K_9878; ({ const Value t4043[] = {({ const Value t4044 = L3_9886; ({ const Value t4045[] = {({ const Value t4046 = q2_9892; ({ const Value t4047[] = {Value(function(w285, "", 2, {}, 2))}; invoke(t4046, NM(16), SITE(2584), t4047, uint32_t(1)); }); })}; invoke(t4044, NM(302), SITE(2585), t4045, uint32_t(1)); }); }), ({ const Value t4048 = q2_9892; ({ const Value t4049[] = {Value(function(w286, "", 1, {Value(up6_9893)}, 2))}; invoke(t4048, NM(16), SITE(2586), t4049, uint32_t(1)); }); }), on13_9885}; invoke(t4042, NM(269), SITE(2587), t4043, uint32_t(3)); }); })}; invoke(t4040, NM(268), SITE(2588), t4041, uint32_t(1)); }); });
}
// chimney3 18356
Value f304(Value form2_9986, Value r_9969, Value P16_9970, Value w_9976, double H6_9980, bool behind6_9987, Value o_9967) { 
if ((!equal(form2_9986, TX(212)) && less(({ const Value t4425[] = {Value(5.0)}; call(r_9969, undefined, t4425, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t4426 = P16_9970; ({ const Value t4427[] = {Value((num(w_9976) * (less(({ const Value t4430[] = {Value(19.0)}; call(r_9969, undefined, t4430, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t4428[] = {Value(6.0)}; call(r_9969, undefined, t4428, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t4429[] = {Value(6.0)}; call(r_9969, undefined, t4429, uint32_t(1)); }))))))), Value((H6_9980 + (behind6_9987 ? (num(w_9976) * 0.2) : Jmin(2.2, (truthy(get(o_9967, NM(413), SITE(2822))) ? (num(get(o_9967, NM(413), SITE(2821))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_9987 ? (2.4 + (num(w_9976) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t4426, NM(84), SITE(2823), t4427, uint32_t(5)); }); });
}
return undefined;
}
// safe 20376
double f319(Value w_10131, Value s2_10132) { Globals& G = *now_; 
Value f3_10133 = ({ const Value t4556 = ({ const Value t4554 = ({ const Value t4552 = w_10131; ({ const Value t4553[] = {Value((num(s2_10132) - (60.0 * G.KM_819))), add(s2_10132, Value((60.0 * G.KM_819))), TX(41)}; invoke(t4552, NM(75), SITE(2907), t4553, uint32_t(3)); }); }); ({ const Value t4555[] = {Value(function(w320, "", 1, {}, 2))}; invoke(t4554, NM(53), SITE(2908), t4555, uint32_t(1)); }); }); ({ const Value t4557[] = {Value(function(w321, "", 2, {s2_10132}, 2))}; invoke(t4556, NM(68), SITE(2909), t4557, uint32_t(1)); }); });
for (Walk t4558(f3_10133); t4558.next();) { Value i_10137 = t4558.now();
{ double p_10138 = (num(get(i_10137, NM(78), SITE(2910))) - 1500.0);
for (; ({ double t4560 = p_10138; (t4560 > (num(get(i_10137, NM(78), SITE(2911))) - 3500.0)); }); (void)(p_10138 = (p_10138 - 100.0))) {
if (((std::fabs(num(get(({ const Value t4561 = w_10131; ({ const Value t4562[] = {Value(p_10138), Value(12.0)}; invoke(t4561, NM(54), SITE(2912), t4562, uint32_t(2)); }); }), NM(423), SITE(2913)))) < 0.035) && !truthy(({ const Value t4565 = ({ const Value t4563 = w_10131; ({ const Value t4564[] = {Value((p_10138 - 200.0)), Value((p_10138 + 300.0))}; invoke(t4563, NM(75), SITE(2914), t4564, uint32_t(2)); }); }); ({ const Value t4566[] = {Value(function(w322, "", 1, {}, 2))}; invoke(t4565, NM(56), SITE(2915), t4566, uint32_t(1)); }); })))) {
return p_10138;
}
} }
}
return 1200.0;
}
// build9 20462
Value f324(Value id_10208, Box* REG_10143, Box* seed2_10140, Box* land2_10142, Box* NAMES14_10145, Box* N8_10158, Box* journeys9_10150, Box* JOURNEYS_10144, Box* levels_10151, Box* wished_10164, Box* owners_10167) { Globals& G = *now_; 
Value c2_10209 = f406(id_10208, N8_10158, journeys9_10150, JOURNEYS_10144, seed2_10140); Value R5_10210 = element(REG_10143->v, get(c2_10209, NM(128), SITE(2935))); Value r_10211 = ({ const Value t4575[] = {seed2_10140->v, add(Value(100.0), get(c2_10209, NM(148), SITE(2936))), get(c2_10209, NM(387), SITE(2937))}; call(G.dice2_820, undefined, t4575, uint32_t(3)); }); Value n3_10212 = f407(c2_10209, journeys9_10150, JOURNEYS_10144, seed2_10140); Value L3_10213 = get(c2_10209, NM(198), SITE(2938)); Value Ha_10214 = f421(c2_10209, levels_10151, wished_10164, REG_10143, journeys9_10150, JOURNEYS_10144, seed2_10140); Value Hb_10215 = f421(n3_10212, levels_10151, wished_10164, REG_10143, journeys9_10150, JOURNEYS_10144, seed2_10140); Value out10_10216 = ({ Obj* t4576 = object(4); copyInto(t4576, c2_10209); t4576->put(NM(50), id_10208); t4576->put(NM(129), R5_10210); t4576->put(NM(76), add(get(c2_10209, NM(137), SITE(2939)), L3_10213)); Value{t4576}; });
(void)({ const Value t4579 = ({ const Value t4577 = r_10211; ({ const Value t4578[] = {get(R5_10210, NM(444), SITE(2940))}; invoke(t4577, NM(334), SITE(2941), t4578, uint32_t(1)); }); }); set(out10_10216, NM(445), t4579, SITE(2942)); t4579; });
if (truthy(get(R5_10210, NM(446), SITE(2943)))) {
(void)({ const Value t4580 = TX(224); set(out10_10216, NM(445), t4580, SITE(2944)); t4580; });
}
double lim9_10217 = (num((equal(get(out10_10216, NM(445), SITE(2947)), TX(224)) ? Value(Jmin(num(get(R5_10210, NM(256), SITE(2945))), 4.5)) : get(R5_10210, NM(256), SITE(2946)))) / 100.0); Value Kc_10218 = get(R5_10210, NM(447), SITE(2948)); Value Ks_10219 = get(R5_10210, NM(448), SITE(2949)); double mean_10220 = ((num(Hb_10215) - num(Ha_10214)) / num(L3_10213));
Box* peak3_10221 = box(Value(0.0)); Box* top3_10222 = box(Value(0.0)); Value foot8_10223 = listed({Value(0.0), Value(0.0)}); Box* trend_10224 = box(undefined);
if (truthy(get(R5_10210, NM(449), SITE(2950)))) {
{
const Value t4581 = get(R5_10210, NM(449), SITE(2951)); needObject(t4581); Value sl_10273 = get(t4581, NM(450), SITE(2952)); Value rm_10274 = get(t4581, NM(451), SITE(2953)); Value pk_10275 = get(t4581, NM(452), SITE(2954));
(void)(top3_10222->v = Value((num(L3_10213) * num(({ const Value t4582[] = {Value(0.46), Value(0.54), call(r_10211, undefined, nullptr, uint32_t(0))}; call(G.mix3_257, undefined, t4582, uint32_t(3)); })))));
Value slope2_10276 = listed({({ Arr* t4583 = array(2); spread(t4583, sl_10273); t4583->push(call(r_10211, undefined, nullptr, uint32_t(0))); const Value t4583r = call(G.mix3_257, undefined, t4583->a, uint32_t(t4583->n)); keep(t4583); t4583r; }), ({ Arr* t4584 = array(2); spread(t4584, sl_10273); t4584->push(call(r_10211, undefined, nullptr, uint32_t(0))); const Value t4584r = call(G.mix3_257, undefined, t4584->a, uint32_t(t4584->n)); keep(t4584); t4584r; })}); Value room8_10277 = listed({Value((num(top3_10222->v) - num(rm_10274))), Value(((num(L3_10213) - num(top3_10222->v)) - num(rm_10274)))});
(void)(peak3_10221->v = Value(({ Value t4588 = ({ Arr* t4585 = array(2); spread(t4585, pk_10275); t4585->push(call(r_10211, undefined, nullptr, uint32_t(0))); const Value t4585r = call(G.mix3_257, undefined, t4585->a, uint32_t(t4585->n)); keep(t4585); t4585r; }); Value t4589 = add(Ha_10214, Value(({ Value t4586 = element(slope2_10276, 0.0); (num(t4586) * num(element(room8_10277, 0.0))); }))); Jmin(Jmin(num(t4588), num(t4589)), num(add(Hb_10215, Value(({ Value t4587 = element(slope2_10276, 1.0); (num(t4587) * num(element(room8_10277, 1.0))); }))))); })));
Value run9_10278 = listed({Value(({ double t4590 = (num(peak3_10221->v) - num(Ha_10214)); (t4590 / num(element(slope2_10276, 0.0))); })), Value(({ double t4591 = (num(peak3_10221->v) - num(Hb_10215)); (t4591 / num(element(slope2_10276, 1.0))); }))});
(void)(foot8_10223 = listed({Value(({ Value t4592 = top3_10222->v; (num(t4592) - num(element(run9_10278, 0.0))); })), ({ Value t4593 = top3_10222->v; add(t4593, element(run9_10278, 1.0)); })}));
(void)(trend_10224->v = Value(function(w327, "trend", 1, {Value(reinterpret_cast<uint64_t>(top3_10222), 0), Ha_10214, Value(reinterpret_cast<uint64_t>(peak3_10221), 0), run9_10278, Hb_10215}, 2)));
}
} else {
if (truthy(get(R5_10210, NM(453), SITE(2955)))) {
{
Value V5_10284 = get(R5_10210, NM(454), SITE(2956)); double a2_10286 = ({ double t4594 = f328(Ha_10214, V5_10284, R5_10210); Jmin(t4594, (num(L3_10213) * 0.45)); }); double b_10287 = ({ double t4595 = f328(Hb_10215, V5_10284, R5_10210); Jmin(t4595, (num(L3_10213) * 0.45)); });
(void)(trend_10224->v = Value(function(w329, "trend", 1, {V5_10284, Ha_10214, Value(a2_10286), Hb_10215, L3_10213, Value(b_10287)}, 2)));
}
} else {
{
Value level2_10290 = (truthy(({ const Value t4596 = get(R5_10210, NM(138), SITE(2957)); truthy(t4596) ? t4596 : get(R5_10210, NM(62), SITE(2958)); })) ? Value((num(add(Ha_10214, Hb_10215)) / 2.0)) : f409(c2_10209, REG_10143, seed2_10140)); double bulge_10291 = ((num(level2_10290) - (num(add(Ha_10214, Hb_10215)) / 2.0)) * 1.9);
(void)(trend_10224->v = Value(function(w330, "trend", 1, {L3_10213, Ha_10214, Hb_10215, Value(bulge_10291)}, 2)));
}
}
}
Value floor9_10225 = ({ const Value t4597 = get(R5_10210, NM(455), SITE(2959)); !t4597.none() ? t4597 : Value(20.0); });
Value X_10227 = listed({Value(0.0)});
while (less(({ const Value t4598 = X_10227; ({ const Value t4599[] = {Value((-1.0))}; invoke(t4598, NM(54), SITE(2960), t4599, uint32_t(1)); }); }), L3_10213, 0)) {
(void)({ const Value t4600 = X_10227; ({ const Value t4601[] = {({ Value t4606 = ({ Value t4604 = ({ const Value t4602 = X_10227; ({ const Value t4603[] = {Value((-1.0))}; invoke(t4602, NM(54), SITE(2961), t4603, uint32_t(1)); }); }); add(t4604, element(get(R5_10210, NM(429), SITE(2962)), 0.0)); }); add(t4606, Value((({ Value t4605 = element(get(R5_10210, NM(429), SITE(2963)), 1.0); (num(t4605) * (-std::log((1.0 - (0.97 * num(call(r_10211, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t4600, NM(2), SITE(2964), t4601, uint32_t(1)); }); });
}
double k_10228 = (num(L3_10213) / num(({ const Value t4607 = X_10227; ({ const Value t4608[] = {Value((-1.0))}; invoke(t4607, NM(54), SITE(2965), t4608, uint32_t(1)); }); })));
{ double i_10295 = 1.0;
for (; ({ double t4610 = i_10295; less(Value(t4610), lengthOf(X_10227, SITE(2966)), 0); }); (i_10295 = (i_10295 + 1.0))) {
(void)({ const Value t4611 = X_10227; const Value t4612 = Value(i_10295); const Value t4613 = element(t4611, t4612); const double t4614 = (num(t4613) * k_10228); put(t4611, t4612, Value(t4614)); t4614; });
} }
(void)({ const Value t4615 = L3_10213; put(X_10227, Value((num(lengthOf(X_10227, SITE(2967))) - 1.0)), t4615); t4615; });
double m3_10229 = (num(lengthOf(X_10227, SITE(2968))) - 1.0);
Value ga_10231 = ({ const Value t4616[] = {Value(((mean_10220 + ({ double t4617 = (num(Ha_10214) - num(f421(f408(c2_10209, journeys9_10150, JOURNEYS_10144, seed2_10140), levels_10151, wished_10164, REG_10143, journeys9_10150, JOURNEYS_10144, seed2_10140))); (t4617 / num(get(f408(c2_10209, journeys9_10150, JOURNEYS_10144, seed2_10140), NM(198), SITE(2969)))); })) / 2.0)), Value((-f332(f408(c2_10209, journeys9_10150, JOURNEYS_10144, seed2_10140), c2_10209, REG_10143))), Value(f332(f408(c2_10209, journeys9_10150, JOURNEYS_10144, seed2_10140), c2_10209, REG_10143))}; call(G.clamp4_256, undefined, t4616, uint32_t(3)); }); Value gb_10232 = ({ const Value t4618[] = {Value(((mean_10220 + ({ double t4619 = (num(f421(f407(n3_10212, journeys9_10150, JOURNEYS_10144, seed2_10140), levels_10151, wished_10164, REG_10143, journeys9_10150, JOURNEYS_10144, seed2_10140)) - num(Hb_10215)); (t4619 / num(get(n3_10212, NM(198), SITE(2970)))); })) / 2.0)), Value((-f332(c2_10209, n3_10212, REG_10143))), Value(f332(c2_10209, n3_10212, REG_10143))}; call(G.clamp4_256, undefined, t4618, uint32_t(3)); });
Value H6_10233 = ({ const Value t4620 = X_10227; ({ const Value t4621[] = {Value(function(w333, "", 2, {L3_10213, floor9_10225, Value(reinterpret_cast<uint64_t>(trend_10224), 0), R5_10210, Value(reinterpret_cast<uint64_t>(seed2_10140), 0), id_10208}, 2))}; invoke(t4620, NM(16), SITE(2971), t4621, uint32_t(1)); }); });
if (truthy(get(R5_10210, NM(449), SITE(2972)))) {
{
Box* b_10301 = box(Value(0.0));
(void)({ const Value t4622 = X_10227; ({ const Value t4623[] = {Value(function(w334, "", 2, {Value(reinterpret_cast<uint64_t>(top3_10222), 0), X_10227, Value(reinterpret_cast<uint64_t>(b_10301), 0)}, 2))}; invoke(t4622, NM(21), SITE(2973), t4623, uint32_t(1)); }); });
(void)({ Value t4625 = b_10301->v; ({ const Value t4624 = peak3_10221->v; put(H6_10233, t4625, t4624); t4624; }); });
(void)(top3_10222->v = element(X_10227, b_10301->v));
}
}
(void)({ const Value t4626 = Ha_10214; put(H6_10233, Value(0.0), t4626); t4626; });
(void)({ const Value t4627 = Hb_10215; put(H6_10233, Value(m3_10229), t4627); t4627; });
(void)({ const Value t4628 = add(Ha_10214, Value((num(ga_10231) * num(element(X_10227, 1.0))))); put(H6_10233, Value(1.0), t4628); t4628; });
(void)({ const double t4629 = (num(Hb_10215) - (num(gb_10232) * (num(L3_10213) - num(element(X_10227, (m3_10229 - 1.0)))))); put(H6_10233, Value((m3_10229 - 1.0)), Value(t4629)); t4629; });
Value G17_10234 = ({ const Value t4630[] = {Value(m3_10229)}; construct(global(NM(456), SITE(2974)), t4630, uint32_t(1)); }); Value E2_10235 = ({ const Value t4631[] = {Value((m3_10229 + 1.0))}; construct(global(NM(456), SITE(2975)), t4631, uint32_t(1)); });

{ double round15_10310 = 0.0;
for (; (round15_10310 < 60.0); (round15_10310 = (round15_10310 + 1.0))) {
{
(void)f336(0.985, m3_10229, lim9_10217, X_10227, H6_10233);
(void)f335(m3_10229, H6_10233, X_10227, G17_10234);
double tight2_10311 = 0.0;
{ double i_10312 = 1.0;
for (; (i_10312 < m3_10229); (i_10312 = (i_10312 + 1.0))) {
{
double A3_10313 = (({ Value t4634 = element(G17_10234, i_10312); (num(t4634) - num(element(G17_10234, (i_10312 - 1.0)))); }) * 100.0); double need3_10314 = ((1.5 * num(((A3_10313 < 0.0) ? Kc_10218 : Ks_10219))) * std::fabs(A3_10313)); double have2_10315 = ({ double t4637 = ({ Value t4635 = element(X_10227, i_10312); (num(t4635) - num(element(X_10227, (i_10312 - 1.0)))); }); Jmin(t4637, ({ Value t4636 = element(X_10227, (i_10312 + 1.0)); (num(t4636) - num(element(X_10227, i_10312))); })); });
if ((need3_10314 > (have2_10315 * 1.0001))) {
{
(tight2_10311 = (tight2_10311 + 1.0));
double u_10316 = ({ double t4640 = ({ Value t4638 = element(X_10227, i_10312); (num(t4638) - num(element(X_10227, (i_10312 - 1.0)))); }); (t4640 / ({ Value t4639 = element(X_10227, (i_10312 + 1.0)); (num(t4639) - num(element(X_10227, (i_10312 - 1.0)))); })); }); Value chord_10317 = ({ const Value t4641[] = {element(H6_10233, (i_10312 - 1.0)), element(H6_10233, (i_10312 + 1.0)), Value(u_10316)}; call(G.mix3_257, undefined, t4641, uint32_t(3)); }); double q2_10318 = (1.0 - ((0.97 * have2_10315) / need3_10314));
if (((i_10312 > 1.0) && (i_10312 < (m3_10229 - 1.0)))) {
(void)({ double t4644 = i_10312; ({ const Value t4643 = ({ const Value t4642[] = {element(H6_10233, i_10312), chord_10317, Value(q2_10318)}; call(G.mix3_257, undefined, t4642, uint32_t(3)); }); put(H6_10233, Value(t4644), t4643); t4643; }); });
} else {
if (((i_10312 == 1.0) && (m3_10229 > 3.0))) {
(void)({ const Value t4649 = ({ const Value t4645[] = {element(H6_10233, 2.0), ({ Value t4648 = element(H6_10233, 1.0); add(t4648, Value(({ Value t4647 = element(G17_10234, 0.0); (num(t4647) * ({ Value t4646 = element(X_10227, 2.0); (num(t4646) - num(element(X_10227, 1.0))); })); }))); }), Value(q2_10318)}; call(G.mix3_257, undefined, t4645, uint32_t(3)); }); put(H6_10233, Value(2.0), t4649); t4649; });
} else {
if ((m3_10229 > 3.0)) {
(void)({ const Value t4654 = ({ const Value t4650[] = {element(H6_10233, (m3_10229 - 2.0)), Value(({ Value t4653 = element(H6_10233, (m3_10229 - 1.0)); (num(t4653) - ({ Value t4652 = element(G17_10234, (m3_10229 - 1.0)); (num(t4652) * ({ Value t4651 = element(X_10227, (m3_10229 - 1.0)); (num(t4651) - num(element(X_10227, (m3_10229 - 2.0)))); })); })); })), Value(q2_10318)}; call(G.mix3_257, undefined, t4650, uint32_t(3)); }); put(H6_10233, Value((m3_10229 - 2.0)), t4654); t4654; });
}
}
}
}
}
}
} }
if (!truthy(tight2_10311)) {
break;
}
}
} }
(void)f336(0.985, m3_10229, lim9_10217, X_10227, H6_10233);
(void)f335(m3_10229, H6_10233, X_10227, G17_10234);
{ double i_10319 = 1.0;
for (; (i_10319 < m3_10229); (i_10319 = (i_10319 + 1.0))) {
{
double A3_10320 = (std::fabs(({ Value t4656 = element(G17_10234, i_10319); (num(t4656) - num(element(G17_10234, (i_10319 - 1.0)))); })) * 100.0); Value K_10321 = (({ Value t4657 = element(G17_10234, i_10319); less(t4657, element(G17_10234, (i_10319 - 1.0)), 0); }) ? Kc_10218 : Ks_10219); double have2_10322 = ({ double t4660 = ({ Value t4658 = element(X_10227, i_10319); (num(t4658) - num(element(X_10227, (i_10319 - 1.0)))); }); Jmin(t4660, ({ Value t4659 = element(X_10227, (i_10319 + 1.0)); (num(t4659) - num(element(X_10227, i_10319))); })); });
(void)({ double t4665 = i_10319; ({ const double t4664 = (num(({ const Value t4661[] = {Value(({ double t4663 = ((1.5 * num(K_10321)) * A3_10320); (t4663 * num(({ const Value t4662[] = {Value(1.0), Value(2.2), call(r_10211, undefined, nullptr, uint32_t(0))}; call(G.mix3_257, undefined, t4662, uint32_t(3)); }))); })), Value(Jmin(120.0, have2_10322)), Value(have2_10322)}; call(G.clamp4_256, undefined, t4661, uint32_t(3)); })) / 2.0); put(E2_10235, Value(t4665), Value(t4664)); t4664; }); });
}
} }
(void)({ const Value t4666 = global(NM(51), SITE(2976)); ({ const Value t4667[] = {out10_10216, made(SHAPE(50), {X_10227, H6_10233, G17_10234, E2_10235, Value(m3_10229), top3_10222->v, peak3_10221->v})}; invoke(t4666, NM(459), SITE(2977), t4667, uint32_t(2)); }); });
Value humps_10238 = Value(array());
Value high4_10240 = Value(function(w338, "high4", 1, {humps_10238, Value(m3_10229), X_10227, E2_10235, H6_10233, G17_10234}, 2));
(void)({ const Value t4668 = high4_10240; set(out10_10216, NM(460), t4668, SITE(2978)); t4668; });
Value arcs_10241 = Value(array()); Value want_10242 = listed({Value(f435(c2_10209, seed2_10140)), Value(f435(n3_10212, seed2_10140))}); double turn6_10243 = ({ Value t4669 = element(want_10242, 1.0); (num(t4669) - num(element(want_10242, 0.0))); }); double tail3_10244 = Jmin(2400.0, (num(L3_10213) * 0.3)); double stop2_10245 = ((num(L3_10213) - tail3_10244) - 60.0);
Value x_10246 = Value(200.0); double psi_10247 = 0.0; Value side7_10248 = ({ const Value t4670 = r_10211; invoke(t4670, NM(412), SITE(2979), nullptr, uint32_t(0)); }); double pins_10249 = 0.0;
while (true) {
{
Value pin_10339 = ({ const Value t4697 = ({ const Value t4689 = ({ const Value t4682 = ({ const Value t4676 = get(R5_10210, NM(449), SITE(2980)); !truthy(t4676) ? t4676 : Value(({ Value t4675 = x_10246; less(t4675, ({ const Value t4674 = ({ Value t4672; t4672 = ({ const Value t4673 = get(get(R5_10210, NM(449), SITE(2981)), NM(461), SITE(2982)); if (t4673.none()) goto L4671; element(t4673, 0.0); }); L4671: t4672; }); !t4674.none() ? t4674 : Value(6000.0); }), 1); })); }); !truthy(t4682) ? t4682 : Value(({ double t4681 = (num(L3_10213) - num(x_10246)); less(Value(t4681), ({ const Value t4680 = ({ Value t4678; t4678 = ({ const Value t4679 = get(get(R5_10210, NM(449), SITE(2983)), NM(461), SITE(2984)); if (t4679.none()) goto L4677; element(t4679, 0.0); }); L4677: t4678; }); !t4680.none() ? t4680 : Value(7000.0); }), 1); })); }); !truthy(t4689) ? t4689 : Value(({ double t4688 = std::fabs(({ Value t4683 = x_10246; (num(t4683) - num(top3_10222->v)); })); less(Value(t4688), ({ const Value t4687 = ({ Value t4685; t4685 = ({ const Value t4686 = get(get(R5_10210, NM(449), SITE(2985)), NM(461), SITE(2986)); if (t4686.none()) goto L4684; element(t4686, 1.0); }); L4684: t4685; }); !t4687.none() ? t4687 : Value(1300.0); }), 1); })); }); !truthy(t4697) ? t4697 : ({ const bool t4696 = (pins_10249 > 0.0); t4696 ? Value(t4696) : ({ const Value t4690 = r_10211; ({ const Value t4691[] = {({ const Value t4695 = ({ Value t4693; t4693 = ({ const Value t4694 = get(get(R5_10210, NM(449), SITE(2987)), NM(461), SITE(2988)); if (t4694.none()) goto L4692; element(t4694, 2.0); }); L4692: t4693; }); !t4695.none() ? t4695 : Value(0.16); })}; invoke(t4690, NM(462), SITE(2989), t4691, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t4698 = pin_10339; !truthy(t4698) ? t4698 : Value(!truthy(pins_10249)); }))) {
(void)(pins_10249 = (2.0 + std::floor((num(call(r_10211, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_10339)) {
(pins_10249 = (pins_10249 - 1.0));
} else {
(void)(pins_10249 = 0.0);
}
Value rad2_10340 = (truthy(pin_10339) ? ({ const Value t4699 = r_10211; ({ const Value t4700[] = {Value(13.0), Value(19.0)}; invoke(t4699, NM(463), SITE(2990), t4700, uint32_t(2)); }); }) : Value(({ Value t4703 = element(get(R5_10210, NM(165), SITE(2991)), 0.0); (num(t4703) * ({ double t4702 = ({ Value t4701 = element(get(R5_10210, NM(165), SITE(2992)), 1.0); (num(t4701) / num(element(get(R5_10210, NM(165), SITE(2993)), 0.0))); }); Jpow(t4702, num(call(r_10211, undefined, nullptr, uint32_t(0)))); })); }))); double want2_10341 = (turn6_10243 * num(({ const Value t4704[] = {Value((num(x_10246) / stop2_10245))}; call(G.clamp4_256, undefined, t4704, uint32_t(1)); }))); double err_10342 = (want2_10341 - psi_10247); Value free4_10343 = (truthy(pin_10339) ? side7_10248 : ((std::fabs(err_10342) > 0.5) ? Value(Jsign(err_10342)) : (truthy(({ const Value t4705 = r_10211; ({ const Value t4706[] = {Value(0.62)}; invoke(t4705, NM(462), SITE(2994), t4706, uint32_t(1)); }); })) ? Value((-num(side7_10248))) : side7_10248)));
(void)(side7_10248 = free4_10343);
Value angle_10344 = (truthy(pin_10339) ? ({ const Value t4707 = r_10211; ({ const Value t4708[] = {Value(2.5), Value(3.0)}; invoke(t4707, NM(463), SITE(2995), t4708, uint32_t(2)); }); }) : Value(({ double t4712 = ({ Value t4711 = ({ const Value t4709 = r_10211; ({ const Value t4710[] = {Value(0.1), Value(0.62)}; invoke(t4709, NM(463), SITE(2996), t4710, uint32_t(2)); }); }); (num(t4711) * (truthy(get(R5_10210, NM(464), SITE(2997))) ? 1.6 : 1.0)); }); Jmin(t4712, (900.0 / num(rad2_10340))); }))); Value ramp_10345 = (truthy(pin_10339) ? Value(14.0) : ({ const Value t4713[] = {Value((num(rad2_10340) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_256, undefined, t4713, uint32_t(3)); })); double len2_10346 = ({ double t4715 = ({ double t4714 = ((num(angle_10344) * num(rad2_10340)) - num(ramp_10345)); Jmax(t4714, (num(ramp_10345) * 0.2)); }); (t4715 + (2.0 * num(ramp_10345))); });
if (less(add(x_10246, Value(len2_10346)), Value(stop2_10245), 1)) {
break;
}
(void)({ const Value t4716 = arcs_10241; ({ const Value t4717[] = {made(SHAPE(51), {x_10246, Value(len2_10346), ramp_10345, Value((num(side7_10248) / num(rad2_10340))), Value(psi_10247), rad2_10340, pin_10339})}; invoke(t4716, NM(2), SITE(2998), t4717, uint32_t(1)); }); });
(void)(psi_10247 = ({ double t4719 = psi_10247; (t4719 + ({ double t4718 = (num(side7_10248) / num(rad2_10340)); (t4718 * (len2_10346 - num(ramp_10345))); })); }));
if (truthy(pin_10339)) {
(void)(side7_10248 = Value((-num(side7_10248))));
}
(void)(x_10246 = ({ Value t4726 = x_10246; add(t4726, add(Value(len2_10346), (truthy(pin_10339) ? ({ const Value t4720 = r_10211; ({ const Value t4721[] = {Value(90.0), Value(260.0)}; invoke(t4720, NM(463), SITE(2999), t4721, uint32_t(2)); }); }) : Value(({ double t4725 = ({ double t4724 = (num(({ const Value t4722 = r_10211; ({ const Value t4723[] = {Value(0.2), Value(1.8)}; invoke(t4722, NM(463), SITE(3000), t4723, uint32_t(2)); }); })) * len2_10346); (t4724 * num(get(R5_10210, NM(469), SITE(3001)))); }); (t4725 / (1.0 - num(get(R5_10210, NM(469), SITE(3002))))); }))))); }));
}
}
{
double ramp_10347 = Jmin(300.0, (tail3_10244 / 4.0)); double len2_10348 = (tail3_10244 - 100.0);
(void)({ const Value t4727 = arcs_10241; ({ const Value t4728[] = {made(SHAPE(52), {Value((num(L3_10213) - tail3_10244)), Value(len2_10348), Value(ramp_10347), Value(((turn6_10243 - psi_10247) / (len2_10348 - ramp_10347))), Value(psi_10247), Value(std::fabs(((len2_10348 - ramp_10347) / ({ const double t4729 = (turn6_10243 - psi_10247); truthy(t4729) ? t4729 : 1e-9; }))))})}; invoke(t4727, NM(2), SITE(3003), t4728, uint32_t(1)); }); });
}
if (((!truthy(get(R5_10210, NM(138), SITE(3004))) && !equal(get(out10_10216, NM(445), SITE(3005)), TX(79))) && !truthy(({ const Value t4730 = arcs_10241; ({ const Value t4731[] = {Value(function(w339, "", 1, {}, 2))}; invoke(t4730, NM(56), SITE(3006), t4731, uint32_t(1)); }); })))) {
{
Value d_10350 = ({ const Value t4732[] = {seed2_10140->v, add(Value(9100.0), get(c2_10209, NM(148), SITE(3007))), get(c2_10209, NM(387), SITE(3008))}; call(G.dice2_820, undefined, t4732, uint32_t(3)); }); bool hilly_10351 = (!!truthy(({ const Value t4733 = get(R5_10210, NM(464), SITE(3009)); truthy(t4733) ? t4733 : get(R5_10210, NM(449), SITE(3010)); })) && !truthy(get(R5_10210, NM(446), SITE(3011)))); bool vast_10352 = (!hilly_10351 && less(get(R5_10210, NM(469), SITE(3012)), Value(0.64), 3)); const Value t4734 = listOf((equal(get(out10_10216, NM(445), SITE(3013)), TX(224)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_10351 ? listed({Value(640.0), Value(1500.0)}) : (vast_10352 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_10353 = element(t4734, 0.0); Value hi_10354 = element(t4734, 1.0); double most2_10355 = 1.0;
(void)({ const double t4735 = 0.0; set(arcs_10241, NM(55), Value(t4735), SITE(3014)); t4735; });
Value x2_10356 = ({ const Value t4736 = d_10350; ({ const Value t4737[] = {Value(120.0), Value(500.0)}; invoke(t4736, NM(463), SITE(3015), t4737, uint32_t(2)); }); }); double psi2_10357 = 0.0; Value side8_10358 = ({ const Value t4738 = d_10350; invoke(t4738, NM(412), SITE(3016), nullptr, uint32_t(0)); }); double run9_10359 = 0.0;
double room8_10360 = (hilly_10351 ? 0.62 : 0.55);
{ double n4_10365 = 0.0;
for (; (n4_10365 < 400.0); (n4_10365 = (n4_10365 + 1.0))) {
{
double rad2_10366 = (num(lo_10353) * ({ double t4740 = (num(hi_10354) / num(lo_10353)); Jpow(t4740, num(call(d_10350, undefined, nullptr, uint32_t(0)))); })); double err_10367 = ({ double t4742 = (turn6_10243 * num(({ const Value t4741[] = {Value((num(x2_10356) / stop2_10245))}; call(G.clamp4_256, undefined, t4741, uint32_t(1)); }))); (t4742 - psi2_10357); });
(void)(side8_10358 = ((std::fabs(err_10367) > 0.3) ? Value(Jsign(err_10367)) : (truthy(({ const Value t4743 = d_10350; ({ const Value t4744[] = {Value(0.72)}; invoke(t4743, NM(462), SITE(3017), t4744, uint32_t(1)); }); })) ? Value((-num(side8_10358))) : side8_10358)));
if (((room8_10360 + (num(side8_10358) * err_10367)) < 0.16)) {
(void)(side8_10358 = Value((-num(side8_10358))));
}
double angle_10368 = ({ double t4749 = (room8_10360 + (num(side8_10358) * err_10367)); Jmin(Jmin(t4749, num((hilly_10351 ? ({ const Value t4745 = d_10350; ({ const Value t4746[] = {Value(0.3), Value(most2_10355)}; invoke(t4745, NM(463), SITE(3018), t4746, uint32_t(2)); }); }) : ({ const Value t4747 = d_10350; ({ const Value t4748[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_10350, undefined, nullptr, uint32_t(0))))))}; invoke(t4747, NM(463), SITE(3019), t4748, uint32_t(2)); }); })))), (2100.0 / rad2_10366)); }); Value ramp2_10369 = ({ const Value t4750[] = {Value(((rad2_10366 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad2_10366))), Value(Jmax(330.0, (80000.0 / rad2_10366)))}; call(G.clamp4_256, undefined, t4750, uint32_t(3)); }); double len3_10370 = ({ Value t4751 = add(Value((angle_10368 * rad2_10366)), ramp2_10369); Jmax(num(t4751), (2.2 * num(ramp2_10369))); });
if (less(add(x2_10356, Value(len3_10370)), Value(stop2_10245), 1)) {
break;
}
(void)({ const Value t4752 = arcs_10241; ({ const Value t4753[] = {made(SHAPE(52), {x2_10356, Value(len3_10370), ramp2_10369, Value((num(side8_10358) / rad2_10366)), Value(psi2_10357), Value(rad2_10366)})}; invoke(t4752, NM(2), SITE(3020), t4753, uint32_t(1)); }); });
(void)(psi2_10357 = ({ double t4755 = psi2_10357; (t4755 + ({ double t4754 = (num(side8_10358) / rad2_10366); (t4754 * (len3_10370 - num(ramp2_10369))); })); }));
if ((run9_10359 <= 0.0)) {
(void)(run9_10359 = (1.0 + std::floor((num(call(d_10350, undefined, nullptr, uint32_t(0))) * (vast_10352 ? 1.7 : 4.5)))));
}
(void)(x2_10356 = ({ Value t4762 = x2_10356; add(t4762, add(Value(len3_10370), (((run9_10359 = (run9_10359 - 1.0)) > 0.0) ? ({ const Value t4756 = d_10350; ({ const Value t4757[] = {Value(20.0), Value(170.0)}; invoke(t4756, NM(463), SITE(3021), t4757, uint32_t(2)); }); }) : (vast_10352 ? ({ const Value t4758 = d_10350; ({ const Value t4759[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R5_10210, NM(469), SITE(3022))) - 0.6)))))}; invoke(t4758, NM(463), SITE(3023), t4759, uint32_t(2)); }); }) : ({ const Value t4760 = d_10350; ({ const Value t4761[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R5_10210, NM(469), SITE(3024))))))}; invoke(t4760, NM(463), SITE(3025), t4761, uint32_t(2)); }); }))))); }));
}
} }
double from3_10361 = Jmax(num((less(x2_10356, Value(stop2_10245), 1) ? Value((num(L3_10213) - tail3_10244)) : x2_10356)), (stop2_10245 - 1500.0)); double rest5_10362 = ((num(L3_10213) - from3_10361) - 120.0); double ramp_10363 = Jmin(320.0, (rest5_10362 / 4.0)); double len2_10364 = rest5_10362;
(void)({ const Value t4763 = arcs_10241; ({ const Value t4764[] = {made(SHAPE(52), {Value(from3_10361), Value(len2_10364), Value(ramp_10363), Value(((turn6_10243 - psi2_10357) / (len2_10364 - ramp_10363))), Value(psi2_10357), Value(std::fabs(((len2_10364 - ramp_10363) / ({ const double t4765 = (turn6_10243 - psi2_10357); truthy(t4765) ? t4765 : 1e-9; }))))})}; invoke(t4763, NM(2), SITE(3026), t4764, uint32_t(1)); }); });
}
}
Value bend3_10250 = Value(function(w340, "bend3", 1, {arcs_10241, want_10242}, 2));
(void)({ const Value t4766 = bend3_10250; set(out10_10216, NM(470), t4766, SITE(3027)); t4766; });
(void)({ const Value t4767 = arcs_10241; set(out10_10216, NM(471), t4767, SITE(3028)); t4767; });
Value items_10251 = Value(array()); Value taken_10252 = Value(array());
(void)({ const Value t4768 = items_10251; set(out10_10216, NM(472), t4768, SITE(3029)); t4768; });

Value put7_10254 = Value(function(w343, "put7", 2, {c2_10209, items_10251}, 2));
Value fuelAt_10255 = ((!truthy(get(R5_10210, NM(473), SITE(3037))) && !truthy(get(R5_10210, NM(449), SITE(3038)))) ? Value(array()) : (truthy(get(R5_10210, NM(449), SITE(3036))) ? listed({Value(Jmax(1900.0, ({ Value t4771 = element(foot8_10223, 0.0); (num(t4771) - num(({ const Value t4769 = r_10211; ({ const Value t4770[] = {Value(900.0), Value(1800.0)}; invoke(t4769, NM(463), SITE(3030), t4770, uint32_t(2)); }); }))); }))), Value(({ double t4775 = (num(L3_10213) - 1900.0); Jmin(t4775, num(({ Value t4774 = element(foot8_10223, 1.0); add(t4774, ({ const Value t4772 = r_10211; ({ const Value t4773[] = {Value(900.0), Value(1800.0)}; invoke(t4772, NM(463), SITE(3031), t4773, uint32_t(2)); }); })); }))); }))}) : ({ const Value t4780 = ({ Arr* t4776 = array(1); spread(t4776, ({ const Value t4779 = ({ const Value t4777[] = {Value(Jmax(1.0, Jround((({ double t4778 = (num(L3_10213) / G.KM_819); (t4778 / num(get(R5_10210, NM(473), SITE(3033)))); }) + 0.15))))}; call(global(NM(181), SITE(3032)), undefined, t4777, uint32_t(1)); }); invoke(t4779, NM(474), SITE(3034), nullptr, uint32_t(0)); })); Value{t4776}; }); ({ const Value t4781[] = {Value(function(w344, "", 3, {r_10211, L3_10213}, 2))}; invoke(t4780, NM(16), SITE(3035), t4781, uint32_t(1)); }); })));
Value nth2_10256 = ({ const Value t4782 = f400(get(c2_10209, NM(387), SITE(3039)), journeys9_10150, JOURNEYS_10144, seed2_10140); ({ const Value t4783[] = {Value(function(w345, "", 2, {c2_10209, Value(reinterpret_cast<uint64_t>(REG_10143), 0)}, 2)), get(c2_10209, NM(387), SITE(3040))}; invoke(t4782, NM(475), SITE(3041), t4783, uint32_t(2)); }); });
Value towny_10257 = f394(c2_10209, TX(79), REG_10143); bool first3_10258 = ({ Value t4786 = get(c2_10209, NM(148), SITE(3042)); equal(t4786, ({ const Value t4784 = f400(get(c2_10209, NM(387), SITE(3043)), journeys9_10150, JOURNEYS_10144, seed2_10140); ({ const Value t4785[] = {Value(function(w346, "", 1, {c2_10209}, 2))}; invoke(t4784, NM(476), SITE(3044), t4785, uint32_t(1)); }); })); });
(void)({ const Value t4787 = fuelAt_10255; ({ const Value t4788[] = {Value(function(w349, "", 2, {L3_10213, high4_10240, taken_10252, R5_10210, put7_10254, r_10211, c2_10209, Value(first3_10258), nth2_10256, out10_10216, Value(reinterpret_cast<uint64_t>(land2_10142), 0), Value(reinterpret_cast<uint64_t>(NAMES14_10145), 0), towny_10257, Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(REG_10143), 0), items_10251, humps_10238, Value(m3_10229), X_10227, E2_10235, H6_10233, G17_10234}, 2))}; invoke(t4787, NM(21), SITE(3045), t4788, uint32_t(1)); }); });
if (truthy(get(R5_10210, NM(449), SITE(3046)))) {
{
(void)({ Value t4795 = top3_10222->v; f343(TX(225), t4795, made(SHAPE(53), {({ Value t4794 = ({ const Value t4789 = r_10211; ({ const Value t4790[] = {({ const Value t4791 = get(NAMES14_10145->v, NM(449), SITE(3047)); truthy(t4791) ? t4791 : get(NAMES14_10145->v, NM(134), SITE(3048)); })}; invoke(t4789, NM(334), SITE(3049), t4790, uint32_t(1)); }); }); add(t4794, (truthy(({ const Value t4792 = r_10211; ({ const Value t4793[] = {Value(0.7)}; invoke(t4792, NM(462), SITE(3052), t4793, uint32_t(1)); }); })) ? element(get(NAMES14_10145->v, NM(477), SITE(3050)), 0.0) : element(get(NAMES14_10145->v, NM(477), SITE(3051)), 1.0))); }), Value(Jround(num(element(f338(top3_10222->v, humps_10238, m3_10229, X_10227, E2_10235, H6_10233, G17_10234), 0.0))))}), c2_10209, items_10251); });
(void)({ Value t4796 = add(top3_10222->v, Value(130.0)); f343(TX(226), t4796, made(SHAPE(54), {TX(227)}), c2_10209, items_10251); });
if (truthy(get(get(R5_10210, NM(449), SITE(3053)), NM(478), SITE(3054)))) {
(void)({ Value t4800 = add(top3_10222->v, Value(40.0)); f343(TX(222), t4800, made(SHAPE(55), {get(get(R5_10210, NM(449), SITE(3055)), NM(478), SITE(3056)), Value(62.0), Value(std::floor((num(call(r_10211, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t4797 = r_10211; ({ const Value t4798[] = {({ const Value t4799 = get(NAMES14_10145->v, NM(449), SITE(3057)); truthy(t4799) ? t4799 : get(NAMES14_10145->v, NM(134), SITE(3058)); })}; invoke(t4797, NM(334), SITE(3059), t4798, uint32_t(1)); }); })}), c2_10209, items_10251); });
}
(void)({ const Value t4801 = taken_10252; ({ const Value t4802[] = {listed({Value((num(top3_10222->v) - 500.0)), add(top3_10222->v, Value(500.0))})}; invoke(t4801, NM(2), SITE(3060), t4802, uint32_t(1)); }); });
}
}
if (truthy(get(R5_10210, NM(449), SITE(3061)))) {
{
Value pins2_10414 = ({ const Value t4803 = arcs_10241; ({ const Value t4804[] = {Value(function(w353, "", 1, {}, 2))}; invoke(t4803, NM(53), SITE(3062), t4804, uint32_t(1)); }); });
(void)({ const Value t4805 = pins2_10414; ({ const Value t4806[] = {Value(function(w354, "", 2, {put7_10254, Value(reinterpret_cast<uint64_t>(top3_10222), 0), pins2_10414, high4_10240, humps_10238, Value(m3_10229), X_10227, E2_10235, H6_10233, G17_10234, c2_10209, items_10251}, 2))}; invoke(t4805, NM(21), SITE(3063), t4806, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4807 = get(R5_10210, NM(138), SITE(3064)); !truthy(t4807) ? t4807 : Value(!truthy(get(R5_10210, NM(479), SITE(3065)))); }))) {
{
Value name_10420 = f399(r_10211, ({ const Value t4808 = get(R5_10210, NM(480), SITE(3066)); truthy(t4808) ? t4808 : get(NAMES14_10145->v, NM(481), SITE(3067)); }), NAMES14_10145);
const Value t4814 = listOf((truthy(({ const Value t4813 = get(land2_10142->v, NM(132), SITE(3068)); !truthy(t4813) ? t4813 : get(R5_10210, NM(130), SITE(3069)); })) ? listed({Value(({ double t4810 = ({ double t4809 = G.OPEN_388; (t4809 - num(element(G.PAVED_389, 0.0))); }); (t4810 - (truthy(f394(f408(c2_10209, journeys9_10150, JOURNEYS_10144, seed2_10140), TX(228), REG_10143)) ? G.OPEN_388 : 0.0)); })), Value(({ double t4812 = ({ double t4811 = G.OPEN_388; (t4811 - num(element(G.PAVED_389, 1.0))); }); (t4812 - (truthy(f394(f407(c2_10209, journeys9_10150, JOURNEYS_10144, seed2_10140), TX(228), REG_10143)) ? G.OPEN_388 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_10421 = element(t4814, 0.0); Value b_10422 = element(t4814, 1.0);
(void)f343(TX(79), a2_10421, made(SHAPE(56), {name_10420, Value((num(add(get(c2_10209, NM(137), SITE(3070)), L3_10213)) - num(b_10422)))}), c2_10209, items_10251);
}
}
if (truthy(get(R5_10210, NM(479), SITE(3071)))) {
(void)({ const Value t4815 = R5_10210; ({ const Value t4816[] = {out10_10216, made(SHAPE(57), {put7_10254, r_10211, seed2_10140->v, Value(function(w357, "name", 0, {r_10211, c2_10209, Value(reinterpret_cast<uint64_t>(NAMES14_10145), 0)}, 2)), Value(function(w358, "fuel", 2, {taken_10252, put7_10254, r_10211, c2_10209, Value(reinterpret_cast<uint64_t>(NAMES14_10145), 0), items_10251}, 2))})}; invoke(t4815, NM(479), SITE(3072), t4816, uint32_t(2)); }); });
}
Value build10_10260 = ({ const Value t4817 = get(R5_10210, NM(483), SITE(3073)); truthy(t4817) ? t4817 : Value(array()); });
for (Walk t4818(build10_10260); t4818.next();) { const Value t4819 = listOf(t4818.now()); Value kind4_10425 = element(t4819, 0.0); Value n4_10426 = element(t4819, 1.0); Value a2_10427 = element(t4819, 2.0); Value b_10428 = element(t4819, 3.0); Value da_10429 = element(t4819, 4.0); Value db5_10430 = element(t4819, 5.0);
{ double q2_10431 = std::floor(num(add(n4_10426, call(r_10211, undefined, nullptr, uint32_t(0)))));
for (; (q2_10431 > 0.0); (q2_10431 = (q2_10431 - 1.0))) {
{ double t_10432 = 0.0;
for (; (t_10432 < 14.0); (t_10432 = (t_10432 + 1.0))) {
{
Value len2_10433 = ({ const Value t4822 = r_10211; ({ const Value t4823[] = {a2_10427, b_10428}; invoke(t4822, NM(463), SITE(3074), t4823, uint32_t(2)); }); }); Value x2_10434 = ({ const Value t4824 = r_10211; ({ const Value t4825[] = {Value(900.0), Value((num(L3_10213) - 900.0))}; invoke(t4824, NM(463), SITE(3075), t4825, uint32_t(2)); }); });
if (truthy(({ const Value t4828 = ({ const Value t4826 = arcs_10241; ({ const Value t4827[] = {Value(function(w359, "", 1, {x2_10434, len2_10433}, 2))}; invoke(t4826, NM(56), SITE(3076), t4827, uint32_t(1)); }); }); truthy(t4828) ? t4828 : Value(!f341(x2_10434, len2_10433, 260.0, L3_10213, taken_10252)); }))) {
continue;
}
if (equal(kind4_10425, TX(83))) {
{
double depth2_10436 = ({ Value t4833 = ({ const Value t4829 = r_10211; ({ const Value t4830[] = {da_10429, db5_10430}; invoke(t4829, NM(463), SITE(3077), t4830, uint32_t(2)); }); }); Jmin(num(t4833), ({ Value t4832 = element(f338(x2_10434, humps_10238, m3_10229, X_10227, E2_10235, H6_10233, G17_10234), 0.0); (num(t4832) - num(({ const Value t4831 = get(R5_10210, NM(484), SITE(3078)); !t4831.none() ? t4831 : Value((-99.0)); }))); })); });
Value it_10437 = ({ double t4837 = (num(x2_10434) - (num(len2_10433) / 2.0)); f343(kind4_10425, Value(t4837), made(SHAPE(58), {len2_10433, Value(depth2_10436), ({ Value t4834 = add(get(c2_10209, NM(137), SITE(3079)), x2_10434); add(t4834, Value((num(len2_10433) / 2.0))); }), ({ const Value t4835 = r_10211; ({ const Value t4836[] = {get(NAMES14_10145->v, NM(453), SITE(3080))}; invoke(t4835, NM(334), SITE(3081), t4836, uint32_t(1)); }); })}), c2_10209, items_10251); });
if (truthy(get(R5_10210, NM(63), SITE(3082)))) {
{
(void)({ const bool t4838 = true; set(it_10437, NM(404), Value(t4838), SITE(3083)); t4838; });
if (less(len2_10433, Value(1450.0), 1)) {
{
Value H7_10438 = ({ const Value t4839 = r_10211; ({ Arr* t4840 = array(1); spread(t4840, get(R5_10210, NM(63), SITE(3084))); const Value t4840r = invoke(t4839, NM(463), SITE(3085), t4840->a, uint32_t(t4840->n)); keep(t4840); t4840r; }); }); double half6_10439 = Jmax(((num(H7_10438) * G.PI2_817) / 0.084), 500.0);
(void)({ const Value t4841 = humps_10238; ({ const Value t4842[] = {listed({add(x2_10434, Value(({ double t4843 = (((num(len2_10433) / 2.0) - half6_10439) - 60.0); (t4843 * ((num(call(r_10211, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half6_10439), H7_10438})}; invoke(t4841, NM(2), SITE(3086), t4842, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t4848 = (num(x2_10434) - (num(len2_10433) / 2.0)); f343(kind4_10425, Value(t4848), made(SHAPE(59), {len2_10433, ({ Value t4844 = add(get(c2_10209, NM(137), SITE(3087)), x2_10434); add(t4844, Value((num(len2_10433) / 2.0))); }), ({ Value t4847 = f399(r_10211, ({ const Value t4845 = get(R5_10210, NM(486), SITE(3088)); truthy(t4845) ? t4845 : get(c2_10209, NM(128), SITE(3089)); }), NAMES14_10145); add(t4847, ({ const Value t4846 = get(land2_10142->v, NM(487), SITE(3090)); !t4846.none() ? t4846 : TX(229); })); })}), c2_10209, items_10251); });
}
break;
}
} }
} }
}
Value seen2_10261 = construct(global(NM(488), SITE(3091)), nullptr, uint32_t(0)); Value sights9_10262 = ({ const Value t4849 = get(R5_10210, NM(489), SITE(3092)); ({ const Value t4850[] = {Value(function(w360, "", 1, {c2_10209, Value(reinterpret_cast<uint64_t>(owners_10167), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(REG_10143), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0)}, 2))}; invoke(t4849, NM(53), SITE(3093), t4850, uint32_t(1)); }); });
Value was_10263 = Value(array());
Value put__10264 = Value(array());
if (truthy(lengthOf(sights9_10262, SITE(3094)))) {
{ Box* x2_10444 = box((truthy(get(R5_10210, NM(491), SITE(3102))) ? ({ const Value t4859 = r_10211; ({ Arr* t4860 = array(1); spread(t4860, get(R5_10210, NM(491), SITE(3099))); const Value t4860r = invoke(t4859, NM(463), SITE(3100), t4860->a, uint32_t(t4860->n)); keep(t4860); t4860r; }); }) : ({ const Value t4861 = r_10211; ({ const Value t4862[] = {Value(2500.0), Value(7000.0)}; invoke(t4861, NM(463), SITE(3101), t4862, uint32_t(2)); }); })));
for (bool t4858 = false;; t4858 = true) { if (t4858) { x2_10444 = box(x2_10444->v); (void)(x2_10444->v = ({ Value t4857 = x2_10444->v; add(t4857, (truthy(get(R5_10210, NM(138), SITE(3098))) ? ({ const Value t4851 = r_10211; ({ const Value t4852[] = {Value(1400.0), Value(2400.0)}; invoke(t4851, NM(463), SITE(3095), t4852, uint32_t(2)); }); }) : ({ Value t4856 = ({ const Value t4853 = get(R5_10210, NM(335), SITE(3096)); truthy(t4853) ? t4853 : Value(3200.0); }); add(t4856, Value(({ Value t4855 = ({ const Value t4854 = get(R5_10210, NM(490), SITE(3097)); truthy(t4854) ? t4854 : Value(5200.0); }); (num(t4855) * (-std::log((1.0 - (0.95 * num(call(r_10211, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t4863 = x2_10444->v; less(t4863, Value((num(L3_10213) - (truthy(get(R5_10210, NM(491), SITE(3103))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f363(sights9_10262, seen2_10261, x2_10444, was_10263, put__10264), SITE(3104)))) {
{
if (truthy(({ const Value t4864 = sights9_10262; ({ const Value t4865[] = {Value(function(w366, "", 1, {seen2_10261}, 2))}; invoke(t4864, NM(336), SITE(3105), t4865, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t4868 = listOf(({ const Value t4866 = r_10211; ({ const Value t4867[] = {f363(sights9_10262, seen2_10261, x2_10444, was_10263, put__10264)}; invoke(t4866, NM(334), SITE(3106), t4867, uint32_t(1)); }); })); Value what_10446 = element(t4868, 0.0); Value a2_10447 = element(t4868, 1.0); Value b_10448 = element(t4868, 2.0); Value flat11_10449 = element(t4868, 3.0); Value z_10450 = ({ const Value t4869 = r_10211; ({ const Value t4870[] = {a2_10447, b_10448}; invoke(t4869, NM(463), SITE(3107), t4870, uint32_t(2)); }); });
(void)({ const Value t4871 = was_10263; ({ const Value t4872[] = {what_10446}; invoke(t4871, NM(2), SITE(3108), t4872, uint32_t(1)); }); });
if (truthy(({ const bool t4875 = !truthy(({ const Value t4873 = G.MANY3_448; ({ const Value t4874[] = {what_10446}; invoke(t4873, NM(58), SITE(3109), t4874, uint32_t(1)); }); })); t4875 ? Value(t4875) : get(R5_10210, NM(138), SITE(3110)); }))) {
(void)({ const Value t4876 = seen2_10261; ({ const Value t4877[] = {what_10446}; invoke(t4876, NM(246), SITE(3111), t4877, uint32_t(1)); }); });
}
if (truthy(({ const Value t4881 = ({ const Value t4878 = get(R5_10210, NM(63), SITE(3112)); !truthy(t4878) ? t4878 : Value(less(z_10450, Value(130.0), 0)); }); !truthy(t4881) ? t4881 : ({ const Value t4879 = items_10251; ({ const Value t4880[] = {Value(function(w367, "", 1, {Value(reinterpret_cast<uint64_t>(x2_10444), 0)}, 2))}; invoke(t4879, NM(56), SITE(3113), t4880, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4882 = was_10263; invoke(t4882, NM(229), SITE(3114), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat11_10449, TX(230))) {
{
if (({ Value t4883 = element(f338(x2_10444->v, humps_10238, m3_10229, X_10227, E2_10235, H6_10233, G17_10234), 0.0); less(t4883, add(get(get(R5_10210, NM(453), SITE(3115)), NM(454), SITE(3116)), Value(14.0)), 1); })) {
{
(void)({ const Value t4884 = was_10263; invoke(t4884, NM(229), SITE(3117), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat11_10449)) {
{
double low9_10457 = 9.0; Value x12_10458 = x2_10444->v;
{ double q2_10459 = (-10.0);
for (; (q2_10459 <= 10.0); (q2_10459 = (q2_10459 + 1.0))) {
{
Value e_10460 = ({ const Value t4886[] = {({ Value t4887 = x2_10444->v; add(t4887, Value((q2_10459 * 120.0))); }), Value(Jmin(1500.0, num(x2_10444->v))), Value(({ double t4888 = (num(L3_10213) - 1500.0); Jmax(t4888, num(x2_10444->v)); }))}; call(G.clamp4_256, undefined, t4886, uint32_t(3)); }); double v_10461 = num(({ Value t4893 = ({ const Value t4889 = global(NM(14), SITE(3118)); ({ Arr* t4890 = array(1); spread(t4890, ({ const Value t4891 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t4892[] = {Value(function(w368, "", 1, {high4_10240, e_10460, humps_10238, Value(m3_10229), X_10227, E2_10235, H6_10233, G17_10234}, 2))}; invoke(t4891, NM(16), SITE(3119), t4892, uint32_t(1)); }); })); const Value t4890r = invoke(t4889, NM(256), SITE(3120), t4890->a, uint32_t(t4890->n)); keep(t4890); t4890r; }); }); add(t4893, Value((std::fabs(q2_10459) * 0.0004))); }));
if ((v_10461 < low9_10457)) {
{
(void)(low9_10457 = v_10461);
(void)(x12_10458 = e_10460);
}
}
}
} }
if ((low9_10457 > 0.034)) {
{
(void)({ const Value t4894 = was_10263; invoke(t4894, NM(229), SITE(3121), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_10444->v = x12_10458);
}
}
}
if (({ Value t4898 = lengthOf(was_10263, SITE(3122)); less(t4898, Value(Jmin(4.0, (num(get(({ const Value t4895[] = {({ const Value t4896 = sights9_10262; ({ const Value t4897[] = {Value(function(w369, "", 1, {}, 2))}; invoke(t4896, NM(16), SITE(3123), t4897, uint32_t(1)); }); })}; construct(global(NM(488), SITE(3124)), t4895, uint32_t(1)); }), NM(204), SITE(3125))) - 1.0))), 1); })) {
(void)({ const Value t4899 = was_10263; invoke(t4899, NM(277), SITE(3126), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t4902 = f361(what_10446, x2_10444->v, put__10264); truthy(t4902) ? t4902 : ({ const Value t4900 = put__10264; ({ const Value t4901[] = {Value(function(w370, "", 1, {Value(reinterpret_cast<uint64_t>(x2_10444), 0)}, 2))}; invoke(t4900, NM(56), SITE(3127), t4901, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4903 = was_10263; invoke(t4903, NM(229), SITE(3128), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t4904 = x2_10444->v; add(t4904, Value((num(z_10450) * 0.9))); }), L3_10213, 0) && !(equal(what_10446, TX(231)) && !f341(x2_10444->v, Value(900.0), 100.0, L3_10213, taken_10252)))) {
(void)({ const Value t4905 = put__10264; ({ const Value t4906[] = {listed({what_10446, x2_10444->v})}; invoke(t4905, NM(2), SITE(3129), t4906, uint32_t(1)); }); });
(void)({ Value t4909 = x2_10444->v; f343(TX(222), t4909, made(SHAPE(55), {what_10446, z_10450, Value(std::floor((num(call(r_10211, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t4907 = listed({TX(232), TX(233), TX(234), TX(235), TX(236), TX(237)}); ({ const Value t4908[] = {what_10446}; invoke(t4907, NM(311), SITE(3131), t4908, uint32_t(1)); }); })) ? f399(r_10211, get(c2_10209, NM(128), SITE(3130)), NAMES14_10145) : TX(2))}), c2_10209, items_10251); });
}
}
} }
}
{ double x2_10465 = ({ Value t4917 = ({ const Value t4915 = r_10211; ({ const Value t4916[] = {Value(3.0), Value(7.0)}; invoke(t4915, NM(463), SITE(3133), t4916, uint32_t(2)); }); }); (num(t4917) * G.KM_819); });
for (; ({ double t4918 = x2_10465; (t4918 < (num(L3_10213) - 2000.0)); }); (void)(x2_10465 = ({ double t4913 = x2_10465; (t4913 + ({ Value t4912 = ({ const Value t4910 = r_10211; ({ const Value t4911[] = {Value(9.0), Value(15.0)}; invoke(t4910, NM(463), SITE(3132), t4911, uint32_t(2)); }); }); (num(t4912) * G.KM_819); })); }))) {
{
double at16_10466 = 0.0; double low9_10467 = 1.0;
if (!equal(get(land2_10142->v, NM(492), SITE(3134)), Value(false))) {
{ double q2_10468 = 0.0;
for (; (q2_10468 < 17.0); (q2_10468 = (q2_10468 + 1.0))) {
{
double y_10469 = ({ double t4921 = x2_10465; (t4921 + (({ double t4920 = (truthy(double(i32(q2_10468) & i32(1.0))) ? 1.0 : (-1.0)); (t4920 * double(i32((q2_10468 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_10469 < 1500.0) || (y_10469 > (num(L3_10213) - 1500.0))) || equal(({ Value t4923; t4923 = ({ const Value t4924 = land2_10142->v; const Value t4925 = get(t4924, NM(451), SITE(3135)); if (t4925.none()) goto L4922; ({ const Value t4926[] = {out10_10216, Value(y_10469)}; call(t4925, t4924, t4926, uint32_t(2)); }); }); L4922: t4923; }), Value(false)))) {
continue;
}
double v_10470 = num(({ Value t4931 = ({ const Value t4927 = global(NM(14), SITE(3136)); ({ Arr* t4928 = array(1); spread(t4928, ({ const Value t4929 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4930[] = {Value(function(w371, "", 1, {high4_10240, Value(y_10469), humps_10238, Value(m3_10229), X_10227, E2_10235, H6_10233, G17_10234}, 2))}; invoke(t4929, NM(16), SITE(3137), t4930, uint32_t(1)); }); })); const Value t4928r = invoke(t4927, NM(256), SITE(3138), t4928->a, uint32_t(t4928->n)); keep(t4928); t4928r; }); }); add(t4931, Value((q2_10468 * 0.0004))); }));
if (((v_10470 < low9_10467) && !truthy(({ const Value t4932 = taken_10252; ({ const Value t4933[] = {Value(function(w372, "", 1, {Value(y_10469)}, 2))}; invoke(t4932, NM(56), SITE(3139), t4933, uint32_t(1)); }); })))) {
{
(void)(low9_10467 = v_10470);
(void)(at16_10466 = y_10469);
}
}
}
} }
}
if (truthy(({ const Value t4935 = ({ const double t4934 = at16_10466; !truthy(t4934) ? Value(t4934) : Value((low9_10467 < 0.06)); }); !truthy(t4935) ? t4935 : Value(f341(Value(at16_10466), Value(200.0), 200.0, L3_10213, taken_10252)); }))) {
(void)({ double t4937 = at16_10466; f343(TX(42), Value(t4937), made(SHAPE(60), {f399(r_10211, get(c2_10209, NM(128), SITE(3140)), NAMES14_10145), Value(std::floor((num(({ const Value t4936[] = {seed2_10140->v, Value(77.0), Value(Jround(at16_10466))}; call(G.hash_260, undefined, t4936, uint32_t(3)); })) * 1000000.0)))}), c2_10209, items_10251); });
}
}
} }
if (truthy(get(R5_10210, NM(493), SITE(3141)))) {
{ double q2_10473 = 0.0;
for (; (q2_10473 < 2.0); (q2_10473 = (q2_10473 + 1.0))) {
{
Value x2_10474 = ({ const Value t4939 = r_10211; ({ const Value t4940[] = {Value(3000.0), Value((num(L3_10213) - 2500.0))}; invoke(t4939, NM(463), SITE(3142), t4940, uint32_t(2)); }); });
if (f341(x2_10474, Value(100.0), 150.0, L3_10213, taken_10252)) {
(void)f343(TX(226), x2_10474, made(SHAPE(54), {f399(r_10211, get(c2_10209, NM(128), SITE(3143)), NAMES14_10145)}), c2_10209, items_10251);
}
}
} }
}
(void)({ const Value t4941 = Value(array()); set(out10_10216, NM(440), t4941, SITE(3144)); t4941; });
{ double x2_10475 = ({ Value t4945 = ({ const Value t4943 = r_10211; ({ const Value t4944[] = {Value(1.0), Value(9.0)}; invoke(t4943, NM(463), SITE(3145), t4944, uint32_t(2)); }); }); (num(t4945) * G.KM_819); });
for (; ({ double t4946 = x2_10475; (t4946 < (num(L3_10213) - 3000.0)); }); ) {
{
double len2_10476 = ({ Value t4949 = ({ const Value t4947 = r_10211; ({ const Value t4948[] = {Value(3.0), Value(11.0)}; invoke(t4947, NM(463), SITE(3146), t4948, uint32_t(2)); }); }); (num(t4949) * G.KM_819); });
(void)({ const Value t4950 = get(out10_10216, NM(440), SITE(3147)); ({ const Value t4951[] = {made(SHAPE(61), {Value(x2_10475), Value(({ double t4952 = (num(L3_10213) - 500.0); Jmin(t4952, (x2_10475 + len2_10476)); })), ({ const bool t4955 = !!truthy(get(R5_10210, NM(495), SITE(3148))); t4955 ? Value(t4955) : ({ const Value t4953 = r_10211; ({ const Value t4954[] = {Value(0.3)}; invoke(t4953, NM(462), SITE(3149), t4954, uint32_t(1)); }); }); })})}; invoke(t4950, NM(2), SITE(3150), t4951, uint32_t(1)); }); });
(void)(x2_10475 = ({ double t4959 = x2_10475; (t4959 + (len2_10476 + ({ Value t4958 = ({ const Value t4956 = r_10211; ({ const Value t4957[] = {Value(4.0), Value(16.0)}; invoke(t4956, NM(463), SITE(3151), t4957, uint32_t(2)); }); }); (num(t4958) * G.KM_819); }))); }));
}
} }
if (truthy(({ const Value t4961 = ({ const Value t4960 = get(R5_10210, NM(449), SITE(3152)); truthy(t4960) ? t4960 : get(R5_10210, NM(138), SITE(3153)); }); truthy(t4961) ? t4961 : get(R5_10210, NM(496), SITE(3154)); }))) {
(void)({ const double t4962 = 0.0; set(get(out10_10216, NM(440), SITE(3155)), NM(55), Value(t4962), SITE(3156)); t4962; });
}
(void)({ const Value t4963 = Value(array()); set(out10_10216, NM(497), t4963, SITE(3157)); t4963; });
{ double x2_10477 = 0.0;
for (; less(Value(x2_10477), L3_10213, 0); (void)(x2_10477 = ({ double t4967 = x2_10477; (t4967 + ({ Value t4966 = ({ const Value t4964 = r_10211; ({ const Value t4965[] = {Value(3.0), Value(12.0)}; invoke(t4964, NM(463), SITE(3158), t4965, uint32_t(2)); }); }); (num(t4966) * G.KM_819); })); }))) {
(void)({ const Value t4969 = get(out10_10216, NM(497), SITE(3159)); ({ const Value t4970[] = {({ Obj* t4971 = object(2); t4971->put(NM(7), Value(x2_10477)); copyInto(t4971, ({ const Value t4972 = r_10211; ({ const Value t4973[] = {(equal(get(out10_10216, NM(445), SITE(3162)), TX(224)) ? listed({G.ASPHALT_823, G.ASPHALT_823, G.CONCRETE_824}) : (truthy(get(R5_10210, NM(499), SITE(3161))) ? listed({G.WORN_825, G.BROKEN_826, G.BROKEN_826}) : (truthy(get(R5_10210, NM(498), SITE(3160))) ? listed({G.ASPHALT_823, G.WORN_825, G.WORN_825}) : listed({G.ASPHALT_823, G.ASPHALT_823, G.WORN_825}))))}; invoke(t4972, NM(334), SITE(3163), t4973, uint32_t(1)); }); })); Value{t4971}; })}; invoke(t4969, NM(2), SITE(3164), t4970, uint32_t(1)); }); });
} }
if (truthy(get(R5_10210, NM(500), SITE(3165)))) {
(void)({ const Value t4974 = get(out10_10216, NM(497), SITE(3166)); ({ const Value t4975[] = {Value(function(w373, "", 2, {r_10211, R5_10210}, 2))}; invoke(t4974, NM(21), SITE(3167), t4975, uint32_t(1)); }); });
}
(void)({ const Value t4978 = ({ Value t4976 = get(out10_10216, NM(497), SITE(3168)); Value t4977 = get(out10_10216, NM(445), SITE(3169)); f15(t4976, land2_10142->v, R5_10210, t4977, seed2_10140->v, id_10208, L3_10213, items_10251); }); set(out10_10216, NM(497), t4978, SITE(3170)); t4978; });
for (Walk t4979(get(out10_10216, NM(497), SITE(3171))); t4979.next();) { Value q2_10480 = t4979.now();
if (less(get(q2_10480, NM(7), SITE(3172)), Value(0.0), 1)) {
(void)({ const double t4982 = ({ double t4981 = (Jround((num(({ Value t4980 = get(c2_10209, NM(137), SITE(3173)); add(t4980, get(q2_10480, NM(7), SITE(3174))); })) / 10.0)) * 10.0); (t4981 - num(get(c2_10209, NM(137), SITE(3175)))); }); set(q2_10480, NM(7), Value(t4982), SITE(3176)); t4982; });
}
}
(void)({ const Value t4984 = ({ Value t4983 = get(out10_10216, NM(445), SITE(3177)); f9(land2_10142->v, R5_10210, t4983, seed2_10140->v, id_10208, L3_10213, items_10251); }); set(out10_10216, NM(501), t4984, SITE(3178)); t4984; });
if (truthy(get(R5_10210, NM(73), SITE(3179)))) {
(void)f391(out10_10216, put7_10254, seed2_10140);
}
Value tunnels_10266 = ({ const Value t4985 = items_10251; ({ const Value t4986[] = {Value(function(w374, "", 1, {}, 2))}; invoke(t4985, NM(53), SITE(3180), t4986, uint32_t(1)); }); }); Value base10_10267 = (equal(get(out10_10216, NM(445), SITE(3194)), TX(224)) ? ({ const Value t4993 = ({ Value t4988; t4988 = ({ const Value t4989 = get(land2_10142->v, NM(502), SITE(3181)); if (t4989.none()) goto L4987; get(t4989, NM(503), SITE(3182)); }); L4987: t4988; }); !t4993.none() ? t4993 : Value((truthy(({ const Value t4992 = ({ const Value t4990 = r_10211; ({ const Value t4991[] = {Value((truthy(get(R5_10210, NM(404), SITE(3184))) ? 0.6 : 0.35))}; invoke(t4990, NM(462), SITE(3185), t4991, uint32_t(1)); }); }); !truthy(t4992) ? t4992 : get(land2_10142->v, NM(504), SITE(3186)); })) ? 0.0 : (truthy(get(R5_10210, NM(404), SITE(3183))) ? 130.0 : 120.0))); }) : (equal(get(out10_10216, NM(445), SITE(3193)), TX(79)) ? ({ const Value t4997 = ({ Value t4995; t4995 = ({ const Value t4996 = get(land2_10142->v, NM(502), SITE(3187)); if (t4996.none()) goto L4994; get(t4996, NM(138), SITE(3188)); }); L4994: t4995; }); !t4997.none() ? t4997 : Value(50.0); }) : ({ const Value t5002 = get(R5_10210, NM(502), SITE(3189)); !t5002.none() ? t5002 : (equal(get(out10_10216, NM(445), SITE(3192)), TX(225)) ? Value(80.0) : ({ const Value t5001 = ({ Value t4999; t4999 = ({ const Value t5000 = get(land2_10142->v, NM(502), SITE(3190)); if (t5000.none()) goto L4998; get(t5000, NM(505), SITE(3191)); }); L4998: t4999; }); !t5001.none() ? t5001 : Value(100.0); })); })));
Value zones_10268 = listed({listed({Value(0.0), base10_10267})});
for (Walk t5003(arcs_10241); t5003.next();) { Value o_10485 = t5003.now();
if (truthy(({ const bool t5004 = less(get(o_10485, NM(467), SITE(3195)), Value(900.0), 0); !t5004 ? Value(t5004) : base10_10267; }))) {
{
double v_10486 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_10485, NM(467), SITE(3196))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_10486), base10_10267, 0)) {
(void)({ double t5006 = (num(get(o_10485, NM(7), SITE(3197))) - 120.0); f375(Value(t5006), ({ Value t5005 = get(o_10485, NM(7), SITE(3198)); add(t5005, get(o_10485, NM(59), SITE(3199))); }), Jmax(30.0, v_10486), zones_10268); });
}
}
}
}
for (Walk t5007(tunnels_10266); t5007.next();) { Value t_10487 = t5007.now();
(void)({ double t5009 = (num(get(t_10487, NM(7), SITE(3200))) - 250.0); Value t5010 = ({ Value t5008 = get(t_10487, NM(7), SITE(3201)); add(t5008, get(t_10487, NM(59), SITE(3202))); }); f375(Value(t5009), t5010, (equal(get(out10_10216, NM(445), SITE(3203)), TX(224)) ? 100.0 : 70.0), zones_10268); });
}
(void)({ const Value t5011 = get(out10_10216, NM(497), SITE(3204)); ({ const Value t5012[] = {Value(function(w376, "", 2, {out10_10216, L3_10213, zones_10268}, 2))}; invoke(t5011, NM(21), SITE(3205), t5012, uint32_t(1)); }); });
if (equal(get(out10_10216, NM(445), SITE(3206)), TX(79))) {
{
(void)f375(Value(0.0), Value(600.0), 70.0, zones_10268);
(void)f375(Value((num(L3_10213) - 600.0)), L3_10213, 70.0, zones_10268);
}
}
Value cuts2_10270 = ({ const Value t5013 = zones_10268; ({ const Value t5014[] = {Value(1.0)}; invoke(t5013, NM(237), SITE(3207), t5014, uint32_t(1)); }); }); Value marks5_10271 = ({ const Value t5022 = ({ const Value t5020 = ({ Arr* t5015 = array(1); spread(t5015, ({ const Value t5016[] = {({ Arr* t5017 = array(2); t5017->push(Value(0.0)); spread(t5017, ({ const Value t5018 = cuts2_10270; ({ const Value t5019[] = {Value(function(w377, "", 1, {}, 2))}; invoke(t5018, NM(506), SITE(3208), t5019, uint32_t(1)); }); })); Value{t5017}; })}; construct(global(NM(488), SITE(3209)), t5016, uint32_t(1)); })); Value{t5015}; }); ({ const Value t5021[] = {Value(function(w378, "", 2, {}, 2))}; invoke(t5020, NM(68), SITE(3210), t5021, uint32_t(1)); }); }); ({ const Value t5023[] = {Value(function(w379, "", 1, {L3_10213}, 2))}; invoke(t5022, NM(53), SITE(3211), t5023, uint32_t(1)); }); }); Value lim22_10272 = ({ const Value t5024 = marks5_10271; ({ const Value t5025[] = {Value(function(w380, "", 1, {base10_10267, cuts2_10270}, 2))}; invoke(t5024, NM(16), SITE(3212), t5025, uint32_t(1)); }); });
(void)({ const Value t5026 = Value(array()); set(out10_10216, NM(507), t5026, SITE(3213)); t5026; });
{ double i_10499 = 0.0;
for (; ({ double t5028 = i_10499; less(Value(t5028), lengthOf(marks5_10271, SITE(3214)), 0); }); (i_10499 = (i_10499 + 1.0))) {
{
Value l_10500 = ({ const Value t5029 = get(out10_10216, NM(507), SITE(3215)); ({ const Value t5030[] = {Value((-1.0))}; invoke(t5029, NM(54), SITE(3216), t5030, uint32_t(1)); }); });
if (truthy(({ const Value t5040 = l_10500; !truthy(t5040) ? t5040 : ({ const bool t5039 = ({ Value t5031 = get(l_10500, NM(194), SITE(3217)); equal(t5031, element(lim22_10272, i_10499)); }); t5039 ? Value(t5039) : ({ const Value t5038 = ({ const Value t5036 = ({ const bool t5033 = (({ Value t5032 = element(lim22_10272, i_10499); less(t5032, get(l_10500, NM(194), SITE(3218)), 1); }) || !truthy(element(lim22_10272, i_10499))); !t5033 ? Value(t5033) : get(l_10500, NM(194), SITE(3219)); }); !truthy(t5036) ? t5036 : Value((({ Value t5035 = ({ const Value t5034 = element(marks5_10271, (i_10499 + 1.0)); !t5034.none() ? t5034 : L3_10213; }); (num(t5035) - num(element(marks5_10271, i_10499))); }) < 400.0)); }); !truthy(t5038) ? t5038 : Value(({ double t5037 = (i_10499 + 1.0); less(Value(t5037), lengthOf(marks5_10271, SITE(3220)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t5041 = get(out10_10216, NM(507), SITE(3221)); ({ const Value t5042[] = {made(SHAPE(62), {element(marks5_10271, i_10499), element(lim22_10272, i_10499)})}; invoke(t5041, NM(2), SITE(3222), t5042, uint32_t(1)); }); });
}
} }
(void)({ const Value t5043 = get(out10_10216, NM(507), SITE(3223)); ({ const Value t5044[] = {Value(function(w381, "", 2, {c2_10209, put7_10254, items_10251, Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0)}, 2))}; invoke(t5043, NM(21), SITE(3224), t5044, uint32_t(1)); }); });
if (truthy(get(R5_10210, NM(508), SITE(3225)))) {
(void)f383(out10_10216, put7_10254, seed2_10140);
}
(void)({ const Value t5045 = items_10251; ({ const Value t5046[] = {Value(function(w382, "", 2, {}, 2))}; invoke(t5045, NM(68), SITE(3226), t5046, uint32_t(1)); }); });
return out10_10216;
}
Value w324(const Call& c) { (void)c; Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* land2_10142 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* NAMES14_10145 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* levels_10151 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* wished_10164 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* owners_10167 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f324(c[0], REG_10143, seed2_10140, land2_10142, NAMES14_10145, N8_10158, journeys9_10150, JOURNEYS_10144, levels_10151, wished_10164, owners_10167)); }
// run9 20477
double f328(Value h4_10288, Value V5_10284, Value R5_10210) { 
return Jmax(900.0, ({ double t5055 = (1.5 * std::fabs((num(h4_10288) - num(V5_10284)))); (t5055 / ((num(get(R5_10210, NM(256), SITE(3227))) / 100.0) * 0.7)); }));
}
// journey 20410
Value f400(Value j_10579, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140) { 
return f395(journeys9_10150->v, j_10579, Value(function(w401, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), j_10579, Value(reinterpret_cast<uint64_t>(seed2_10140), 0)}, 2)), 6.0);
}
// room8 20438
double f418(Value c2_10625, Box* REG_10143) { 
Value R5_10626 = element(REG_10143->v, get(c2_10625, NM(128), SITE(3492)));
return (truthy(get(R5_10626, NM(449), SITE(3497))) ? 1000000000.0 : ({ double t5446 = ((num((truthy(get(R5_10626, NM(446), SITE(3495))) ? Value(Jmin(num(get(R5_10626, NM(256), SITE(3493))), 4.5)) : get(R5_10626, NM(256), SITE(3494)))) / 100.0) * 0.7); (t5446 * Jmax(200.0, (num(get(c2_10625, NM(198), SITE(3496))) - 1300.0))); }));
}
// each4 21010
Value f466(double a2_10769, Value b_10770, Value f3_10771, Box* find2_10181, Box* here3_10180, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140, Box* N8_10158, Box* chapters_10152, Box* build9_10176) { 
Value c2_10772 = f437(Value(a2_10769), here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176);
while (true) {
{
(void)({ const Value t5637[] = {c2_10772}; call(f3_10771, undefined, t5637, uint32_t(1)); });
if (less(get(c2_10772, NM(76), SITE(3668)), b_10770, 3)) {
break;
}
(void)(c2_10772 = f437(add(get(c2_10772, NM(76), SITE(3669)), Value(0.01)), here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176));
}
}
return undefined;
}
// function 23355
Value w551(const Call& c) { (void)c;     Value q2_11571 = c[0]; 
return element(q2_11571, 0.0);
}
// hollow 26630
Value f649(Value q2_12200, double inward_12201, Value ctx_12044, Value rgb11_12082, Value base10_12072, double fin2_12059, double u_12070) { 
Value g_12202 = ({ const Value t8283 = ctx_12044; ({ const Value t8284[] = {Value(0.0), get(q2_12200, NM(263), SITE(5378)), Value(0.0), get(q2_12200, NM(262), SITE(5379))}; invoke(t8283, NM(300), SITE(5380), t8284, uint32_t(4)); }); }); Value up6_12203 = glue({TX(112), rgb11_12082, TX(1), Value((truthy(inward_12201) ? 0.2 : 0.3)), TX(22)}); Value down5_12204 = glue({TX(451), Value((truthy(inward_12201) ? 0.42 : 0.34)), TX(22)});
(void)({ const Value t8285 = g_12202; ({ const Value t8286[] = {Value(0.0), (truthy(inward_12201) ? down5_12204 : up6_12203)}; invoke(t8285, NM(45), SITE(5381), t8286, uint32_t(2)); }); });
(void)({ const Value t8287 = g_12202; ({ const Value t8288[] = {Value((truthy(inward_12201) ? 0.55 : 0.35)), TX(459)}; invoke(t8287, NM(45), SITE(5382), t8288, uint32_t(2)); }); });
(void)({ const Value t8289 = g_12202; ({ const Value t8290[] = {Value(1.0), (truthy(inward_12201) ? up6_12203 : down5_12204)}; invoke(t8289, NM(45), SITE(5383), t8290, uint32_t(2)); }); });
(void)({ const double t8291 = (num(base10_12072) * fin2_12059); set(ctx_12044, NM(30), Value(t8291), SITE(5384)); t8291; });
(void)({ const Value t8292 = g_12202; set(ctx_12044, NM(27), t8292, SITE(5385)); t8292; });
(void)({ const Value t8293 = ctx_12044; ({ const Value t8294[] = {get(q2_12200, NM(259), SITE(5386))}; invoke(t8293, NM(188), SITE(5387), t8294, uint32_t(1)); }); });
if (!truthy(inward_12201)) {
{
(void)f629(Value(0.7), Value((0.4 * fin2_12059)), u_12070, ctx_12044, base10_12072);
(void)({ const Value t8295 = TX(460); set(ctx_12044, NM(185), t8295, SITE(5388)); t8295; });
(void)({ const Value t8296 = ctx_12044; ({ const Value t8297[] = {get(q2_12200, NM(259), SITE(5389))}; invoke(t8296, NM(190), SITE(5390), t8297, uint32_t(1)); }); });
}
}
return undefined;
}
// function 27143
Value w669(const Call& c) { (void)c;   const Value g_12335 = c.fn->held_()[0]; const Value S37_12333 = c.fn->held_()[1]; const Value tone3_12062 = c.fn->held_()[2];  Value h4_12336 = c[0]; Value n3_12337 = c[1]; 
return ({ const Value t8946 = g_12335; ({ const Value t8947[] = {Value((num(n3_12337) / (num(lengthOf(S37_12333, SITE(5877))) - 1.0))), ({ const Value t8948[] = {h4_12336}; call(tone3_12062, undefined, t8948, uint32_t(1)); })}; invoke(t8946, NM(45), SITE(5878), t8947, uint32_t(2)); }); });
}
// function 35678
Value w934(const Call& c) { (void)c;   const Value o_13816 = c.fn->held_()[0];  Value v_13900 = c[0]; 
return ({ const Value t14195 = o_13816; ({ const Value t14196[] = {v_13900}; invoke(t14195, NM(323), SITE(9409), t14196, uint32_t(1)); }); });
}
// veil 36217
Value w952(const Call& c) { (void)c;   const bool fine_14003 = truthy(c.fn->held_()[0]); Box* c2_13990 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top3_14012 = c[0]; Value t14566 = c[1]; if (t14566.undef()) t14566 = Value(0.26); Value low9_14013 = t14566; Value t14567 = c[2]; if (t14567.undef()) t14567 = Value(0.0); Value hi_14014 = t14567; 
if (!fine_14003) {
return undefined;
}
Value g_14015 = ({ const Value t14568 = c2_13990->v; ({ const Value t14569[] = {Value(0.0), top3_14012, Value(0.0), Value(0.0)}; invoke(t14568, NM(300), SITE(9563), t14569, uint32_t(4)); }); });
(void)({ const Value t14570 = g_14015; ({ const Value t14571[] = {Value(0.0), glue({TX(910), hi_14014, TX(22)})}; invoke(t14570, NM(45), SITE(9564), t14571, uint32_t(2)); }); });
(void)({ const Value t14572 = g_14015; ({ const Value t14573[] = {Value(0.34), TX(845)}; invoke(t14572, NM(45), SITE(9565), t14573, uint32_t(2)); }); });
(void)({ const Value t14574 = g_14015; ({ const Value t14575[] = {Value(0.45), TX(809)}; invoke(t14574, NM(45), SITE(9566), t14575, uint32_t(2)); }); });
(void)({ const Value t14576 = g_14015; ({ const Value t14577[] = {Value(1.0), glue({TX(911), low9_14013, TX(22)})}; invoke(t14576, NM(45), SITE(9567), t14577, uint32_t(2)); }); });
(void)({ const Value t14578 = g_14015; set(c2_13990->v, NM(27), t14578, SITE(9568)); t14578; });
(void)({ const Value t14579 = c2_13990->v; invoke(t14579, NM(188), SITE(9569), nullptr, uint32_t(0)); });
return undefined;
}
// function 38158
Value w1017(const Call& c) { (void)c;     Value v_14605 = c[0]; 
return Value((num(v_14605) * 0.8));
}
// slabSide 38794
Value f1037(Value K_14714, Value i_14715, Value S37_14716, Value T5_14717, Value box10_14718) { Globals& G = *now_; 
const Value t16656 = K_14714; needObject(t16656); Value c2_14719 = get(t16656, NM(167), SITE(10835)); Value L3_14720 = get(t16656, NM(198), SITE(10836)); Value P16_14721 = get(T5_14717, NM(797), SITE(10837)); Value N8_14722 = ({ const Value t16657[] = {add(get(S37_14716, NM(1020), SITE(10838)), Value(6.4))}; call(box10_14718, undefined, t16657, uint32_t(1)); }); Value F7_14723 = ({ const Value t16658[] = {add(get(S37_14716, NM(1021), SITE(10839)), Value(6.4))}; call(box10_14718, undefined, t16658, uint32_t(1)); }); Value y02_14724 = ({ const Value t16659 = S37_14716; ({ const Value t16660[] = {get(S37_14716, NM(1020), SITE(10840))}; invoke(t16659, NM(209), SITE(10841), t16660, uint32_t(1)); }); }); Value y12_14725 = ({ const Value t16661 = S37_14716; ({ const Value t16662[] = {get(S37_14716, NM(1021), SITE(10842))}; invoke(t16661, NM(209), SITE(10843), t16662, uint32_t(1)); }); }); Value n3_14726 = ({ const Value t16663 = get(S37_14716, NM(720), SITE(10844)); truthy(t16663) ? t16663 : Value(0.0); }); Value M7_14727 = ({ const Value t16665 = n3_14726; !truthy(t16665) ? t16665 : ({ const Value t16664[] = {add(add(get(S37_14716, NM(1020), SITE(10845)), n3_14726), Value(6.4))}; call(box10_14718, undefined, t16664, uint32_t(1)); }); }); Value ym_14728 = ({ const Value t16668 = n3_14726; !truthy(t16668) ? t16668 : ({ const Value t16666 = S37_14716; ({ const Value t16667[] = {add(get(S37_14716, NM(1020), SITE(10846)), n3_14726)}; invoke(t16666, NM(209), SITE(10847), t16667, uint32_t(1)); }); }); });

(void)({ Value t16670 = f1038(Value(0.0), n3_14726, F7_14723, S37_14716, y12_14725, M7_14727, ym_14728, N8_14722, y02_14724); f1041(t16670, ({ const Value t16669[] = {K_14714, P16_14721, get(S37_14716, NM(1022), SITE(10848))}; call(G.below_689, undefined, t16669, uint32_t(3)); }), c2_14719); });
Value t_14731 = f1038(get(S37_14716, NM(160), SITE(10849)), n3_14726, F7_14723, S37_14716, y12_14725, M7_14727, ym_14728, N8_14722, y02_14724);
if (({ Value t16671 = element(element(t_14731, 0.0), 1.0); less(t16671, element(element(t_14731, (truthy(n3_14726) ? 2.0 : 1.0)), 1.0), 0); })) {
{
(void)f1041(t_14731, ({ const Value t16672 = K_14714; ({ const Value t16673[] = {({ const Value t16674[] = {K_14714, T5_14717, get(S37_14716, NM(13), SITE(10850))}; call(G.top_1429, undefined, t16674, uint32_t(3)); })}; invoke(t16672, NM(268), SITE(10851), t16673, uint32_t(1)); }); }), c2_14719);
if (truthy(({ const Value t16675 = get(S37_14716, NM(626), SITE(10852)); !truthy(t16675) ? t16675 : Value(!truthy(get(S37_14716, NM(413), SITE(10853)))); }))) {
{
Value q3_14748 = ({ const Value t16676 = K_14714; ({ const Value t16677[] = {({ const Value t16678[] = {get(S37_14716, NM(626), SITE(10854))}; call(P16_14721, undefined, t16678, uint32_t(1)); }), Value(0.7)}; invoke(t16676, NM(268), SITE(10855), t16677, uint32_t(2)); }); });
(void)({ const Value t16679 = q3_14748; set(c2_14719, NM(185), t16679, SITE(10856)); t16679; });
(void)({ const double t16680 = 0.8; set(c2_14719, NM(189), Value(t16680), SITE(10857)); t16680; });
(void)({ const Value t16681 = c2_14719; invoke(t16681, NM(186), SITE(10858), nullptr, uint32_t(0)); });
{ Value x_14749 = add(get(S37_14716, NM(134), SITE(10859)), Value(1.0));
for (; ({ Value t16683 = x_14749; less(t16683, get(S37_14716, NM(135), SITE(10860)), 0); }); (void)(x_14749 = add(x_14749, Value(1.0)))) {
{
(void)({ const Value t16684 = c2_14719; ({ const Value t16685[] = {({ const Value t16686 = N8_14722; ({ const Value t16687[] = {x_14749}; invoke(t16686, NM(122), SITE(10861), t16687, uint32_t(1)); }); }), ({ const Value t16688 = N8_14722; ({ const Value t16689[] = {add(y02_14724, get(S37_14716, NM(160), SITE(10862)))}; invoke(t16688, NM(276), SITE(10863), t16689, uint32_t(1)); }); })}; invoke(t16684, NM(193), SITE(10864), t16685, uint32_t(2)); }); });
(void)({ const Value t16690 = c2_14719; ({ const Value t16691[] = {({ const Value t16692 = F7_14723; ({ const Value t16693[] = {x_14749}; invoke(t16692, NM(122), SITE(10865), t16693, uint32_t(1)); }); }), ({ const Value t16694 = F7_14723; ({ const Value t16695[] = {add(y12_14725, get(S37_14716, NM(160), SITE(10866)))}; invoke(t16694, NM(276), SITE(10867), t16695, uint32_t(1)); }); })}; invoke(t16690, NM(192), SITE(10868), t16691, uint32_t(2)); }); });
}
} }
(void)({ const Value t16696 = c2_14719; invoke(t16696, NM(190), SITE(10869), nullptr, uint32_t(0)); });
}
}
}
}

if (truthy(get(S37_14716, NM(413), SITE(10870)))) {
{
Value y_14755 = add(y02_14724, get(S37_14716, NM(160), SITE(10871))); Value mid5_14756 = ({ const Value t16697[] = {Value(((num(({ Value t16698 = get(S37_14716, NM(1020), SITE(10872)); add(t16698, get(S37_14716, NM(1021), SITE(10873))); })) / 2.0) + 6.4))}; call(box10_14718, undefined, t16697, uint32_t(1)); }); Value r_14759 = listed({({ double t16699 = (num(get(S37_14716, NM(134), SITE(10874))) - 0.3); f1045(Value(t16699), (num(y_14755) - 0.1), N8_14722); }), ({ Value t16700 = get(S37_14716, NM(134), SITE(10875)); f1044(t16700, add(y_14755, get(S37_14716, NM(413), SITE(10876))), mid5_14756); }), ({ Value t16701 = get(S37_14716, NM(135), SITE(10877)); f1044(t16701, add(y_14755, get(S37_14716, NM(413), SITE(10878))), mid5_14756); }), ({ Value t16702 = add(get(S37_14716, NM(135), SITE(10879)), Value(0.3)); f1045(t16702, (num(y_14755) - 0.1), N8_14722); })});
(void)f1041(r_14759, ({ const Value t16703 = K_14714; ({ const Value t16704[] = {({ const Value t16705[] = {K_14714, T5_14717, get(S37_14716, NM(13), SITE(10880))}; call(G.top_1429, undefined, t16705, uint32_t(3)); })}; invoke(t16703, NM(268), SITE(10881), t16704, uint32_t(1)); }); }), c2_14719);
(void)({ const Value t16709 = ({ const Value t16706 = K_14714; ({ const Value t16707[] = {({ const Value t16708[] = {get(S37_14716, NM(626), SITE(10882))}; call(P16_14721, undefined, t16708, uint32_t(1)); }), Value(0.8)}; invoke(t16706, NM(268), SITE(10883), t16707, uint32_t(2)); }); }); set(c2_14719, NM(185), t16709, SITE(10884)); t16709; });
(void)({ const double t16710 = 0.9; set(c2_14719, NM(189), Value(t16710), SITE(10885)); t16710; });
(void)({ const Value t16711 = c2_14719; invoke(t16711, NM(186), SITE(10886), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16712[] = {S37_14716}; call(G.reedy_1435, undefined, t16712, uint32_t(1)); }))) {
for (Walk t16713(listed({Value(0.25), Value(0.5), Value(0.75)})); t16713.next();) { Value u_14764 = t16713.now();
{
Value p_14766 = ({ Value t16714 = element(r_14759, 0.0); f1046(t16714, element(r_14759, 1.0), u_14764); }); Value q3_14767 = ({ Value t16715 = element(r_14759, 3.0); f1046(t16715, element(r_14759, 2.0), u_14764); });
(void)({ const Value t16716 = c2_14719; ({ const Value t16717[] = {element(p_14766, 0.0), element(p_14766, 1.0)}; invoke(t16716, NM(193), SITE(10887), t16717, uint32_t(2)); }); });
(void)({ const Value t16718 = c2_14719; ({ const Value t16719[] = {element(q3_14767, 0.0), element(q3_14767, 1.0)}; invoke(t16718, NM(192), SITE(10888), t16719, uint32_t(2)); }); });
}
}
} else {
{ Value x_14770 = add(get(S37_14716, NM(134), SITE(10889)), Value(0.8));
for (; ({ Value t16721 = x_14770; less(t16721, get(S37_14716, NM(135), SITE(10890)), 0); }); (void)(x_14770 = add(x_14770, Value(0.8)))) {
{
(void)({ const Value t16722 = c2_14719; ({ const Value t16723[] = {({ const Value t16724 = N8_14722; ({ const Value t16725[] = {x_14770}; invoke(t16724, NM(122), SITE(10891), t16725, uint32_t(1)); }); }), ({ const Value t16726 = N8_14722; ({ const Value t16727[] = {y_14755}; invoke(t16726, NM(276), SITE(10892), t16727, uint32_t(1)); }); })}; invoke(t16722, NM(193), SITE(10893), t16723, uint32_t(2)); }); });
(void)({ const Value t16728 = c2_14719; ({ const Value t16729[] = {({ const Value t16730 = mid5_14756; ({ const Value t16731[] = {x_14770}; invoke(t16730, NM(122), SITE(10894), t16731, uint32_t(1)); }); }), ({ const Value t16732 = mid5_14756; ({ const Value t16733[] = {add(y_14755, get(S37_14716, NM(413), SITE(10895)))}; invoke(t16732, NM(276), SITE(10896), t16733, uint32_t(1)); }); })}; invoke(t16728, NM(192), SITE(10897), t16729, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t16734 = c2_14719; invoke(t16734, NM(190), SITE(10898), nullptr, uint32_t(0)); });
(void)({ const Value t16735 = c2_14719; invoke(t16735, NM(186), SITE(10899), nullptr, uint32_t(0)); });
(void)({ const Value t16736 = r_14759; ({ const Value t16737[] = {Value(function(w1047, "", 2, {c2_14719}, 2))}; invoke(t16736, NM(21), SITE(10900), t16737, uint32_t(1)); }); });
(void)({ const Value t16738 = c2_14719; invoke(t16738, NM(191), SITE(10901), nullptr, uint32_t(0)); });
(void)({ const Value t16739 = get(T5_14717, NM(274), SITE(10902)); set(c2_14719, NM(185), t16739, SITE(10903)); t16739; });
(void)({ const double t16740 = 1.0; set(c2_14719, NM(189), Value(t16740), SITE(10904)); t16740; });
(void)({ const Value t16741 = c2_14719; invoke(t16741, NM(190), SITE(10905), nullptr, uint32_t(0)); });
}
}
(void)({ Value t16745 = get(S37_14716, NM(160), SITE(10906)); f1043(Value(0.0), t16745, ({ const Value t16742 = K_14714; ({ const Value t16743[] = {({ const Value t16744[] = {get(S37_14716, NM(214), SITE(10907))}; call(P16_14721, undefined, t16744, uint32_t(1)); })}; invoke(t16742, NM(268), SITE(10908), t16743, uint32_t(1)); }); }), n3_14726, N8_14722, S37_14716, y02_14724, c2_14719, F7_14723, y12_14725, M7_14727, ym_14728); });
for (Walk t16746(listed({get(S37_14716, NM(49), SITE(10909)), get(S37_14716, NM(1023), SITE(10910))})); t16746.next();) { Value q3_14774 = t16746.now();
if (truthy(q3_14774)) {
(void)({ Value t16752 = element(q3_14774, 1.0); Value t16753 = element(q3_14774, 2.0); f1043(t16752, t16753, ({ const Value t16747 = K_14714; ({ const Value t16748[] = {({ const Value t16749 = K_14714; ({ const Value t16750[] = {({ const Value t16751[] = {element(q3_14774, 0.0)}; call(P16_14721, undefined, t16751, uint32_t(1)); }), element(q3_14774, 0.0), Value((0.6 * num(get(L3_14720, NM(230), SITE(10911)))))}; invoke(t16749, NM(269), SITE(10912), t16750, uint32_t(3)); }); })}; invoke(t16747, NM(268), SITE(10913), t16748, uint32_t(1)); }); }), n3_14726, N8_14722, S37_14716, y02_14724, c2_14719, F7_14723, y12_14725, M7_14727, ym_14728); });
}
}
(void)({ const Value t16754 = get(T5_14717, NM(274), SITE(10914)); set(c2_14719, NM(185), t16754, SITE(10915)); t16754; });
(void)({ const double t16755 = 1.0; set(c2_14719, NM(189), Value(t16755), SITE(10916)); t16755; });
(void)({ const Value t16756 = c2_14719; invoke(t16756, NM(186), SITE(10917), nullptr, uint32_t(0)); });
{
Value p_14775 = f1038(Value(0.0), n3_14726, F7_14723, S37_14716, y12_14725, M7_14727, ym_14728, N8_14722, y02_14724); Value q3_14776 = f1038(get(S37_14716, NM(160), SITE(10918)), n3_14726, F7_14723, S37_14716, y12_14725, M7_14727, ym_14728, N8_14722, y02_14724); Value o_14777 = (truthy(n3_14726) ? listed({element(p_14775, 1.0), element(p_14775, 2.0), element(p_14775, 3.0), element(p_14775, 4.0), element(q3_14776, 4.0), element(q3_14776, 3.0), element(q3_14776, 2.0), element(q3_14776, 1.0)}) : listed({element(p_14775, 1.0), element(p_14775, 2.0), element(q3_14776, 2.0), element(q3_14776, 1.0)}));
(void)({ const Value t16757 = o_14777; ({ const Value t16758[] = {Value(function(w1048, "", 2, {c2_14719}, 2))}; invoke(t16757, NM(21), SITE(10919), t16758, uint32_t(1)); }); });
(void)({ const Value t16759 = c2_14719; invoke(t16759, NM(191), SITE(10920), nullptr, uint32_t(0)); });
(void)({ const Value t16760 = c2_14719; invoke(t16760, NM(190), SITE(10921), nullptr, uint32_t(0)); });
}
if (less(get(L3_14720, NM(230), SITE(10922)), Value(0.01), 1)) {
{
(void)({ const Value t16763 = ({ const Value t16761 = K_14714; ({ const Value t16762[] = {listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.9 * num(get(L3_14720, NM(230), SITE(10923)))))}; invoke(t16761, NM(268), SITE(10924), t16762, uint32_t(2)); }); }); set(c2_14719, NM(27), t16763, SITE(10925)); t16763; });
{ Value x_14781 = add(get(S37_14716, NM(134), SITE(10926)), Value(1.0));
for (; ({ Value t16765 = x_14781; less(t16765, Value((num(get(S37_14716, NM(135), SITE(10927))) - 1.2)), 0); }); (void)(x_14781 = add(x_14781, Value(2.8)))) {
(void)({ const Value t16766 = c2_14719; ({ const Value t16767[] = {({ const Value t16768 = N8_14722; ({ const Value t16769[] = {x_14781}; invoke(t16768, NM(122), SITE(10928), t16769, uint32_t(1)); }); }), Value((num(({ const Value t16770 = N8_14722; ({ const Value t16771[] = {y02_14724}; invoke(t16770, NM(276), SITE(10929), t16771, uint32_t(1)); }); })) - 1.0)), Value((1.3 * num(get(N8_14722, NM(270), SITE(10930))))), Value(1.6)}; invoke(t16766, NM(46), SITE(10931), t16767, uint32_t(4)); }); });
} }
}
}
Value q2_14733 = ({ Value t16772 = get(K_14714, NM(157), SITE(10932)); f244(t16772, i_14715, get(T5_14717, NM(1014), SITE(10933))); }); double x02_14734 = (num(({ Value t16773 = get(S37_14716, NM(134), SITE(10934)); add(t16773, get(S37_14716, NM(135), SITE(10935))); })) / 2.0); Value z_14735 = ({ const Value t16774[] = {S37_14716}; call(G.wordSize_1436, undefined, t16774, uint32_t(1)); });
if (truthy(q2_14733)) {
{
Value y_14782 = add(y02_14724, (truthy(get(S37_14716, NM(413), SITE(10938))) ? add(get(S37_14716, NM(160), SITE(10936)), Value(0.12)) : Value((num(get(S37_14716, NM(160), SITE(10937))) - 0.02)))); Value y2_14783 = y_14782;
if (!truthy(get(q2_14733, NM(391), SITE(10939)))) {
for (Walk t16775(listed({Value((-1.0)), Value(1.0)})); t16775.next();) { Value e_14784 = t16775.now();
(void)({ const Value t16776 = N8_14722; ({ const Value t16777[] = {Value((x02_14734 + (((num(e_14784) * num(get(q2_14733, NM(4), SITE(10940)))) * num(z_14735)) * 0.36))), Value((num(y_14782) - 0.1)), Value(0.06), Value(0.4), ({ const Value t16778[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(P16_14721, undefined, t16778, uint32_t(1)); }), Value(false)}; invoke(t16776, NM(250), SITE(10941), t16777, uint32_t(6)); }); });
}
}
(void)f245(K_14714, made(SHAPE(131), {get(N8_14722, NM(270), SITE(10942)), Value(function(w1049, "rect", 6, {N8_14722, Value(x02_14734), z_14735, y2_14783}, 2)), Value(function(w1050, "text", 7, {N8_14722, Value(x02_14734), z_14735, y2_14783}, 2))}), q2_14733);
}
}
return undefined;
}
// disc 39037
Value w1077(const Call& c) { (void)c; Value self = c.self;  const Value c2_14905 = c.fn->held_()[0]; const double m3_14917 = num(c.fn->held_()[1]); const Value css12_14907 = c.fn->held_()[2];  Value x_14945 = c[0]; Value y_14946 = c[1]; Value r_14947 = c[2]; Value fill_14948 = c[3]; 
(void)({ const Value t17093 = c2_14905; invoke(t17093, NM(186), SITE(11146), nullptr, uint32_t(0)); });
(void)({ const Value t17094 = c2_14905; ({ const Value t17095[] = {({ const Value t17096 = self; ({ const Value t17097[] = {x_14945}; invoke(t17096, NM(122), SITE(11147), t17097, uint32_t(1)); }); }), ({ const Value t17098 = self; ({ const Value t17099[] = {y_14946, x_14945}; invoke(t17098, NM(276), SITE(11148), t17099, uint32_t(2)); }); }), Value((num(r_14947) * m3_14917)), Value(0.0), Value(7.0)}; invoke(t17094, NM(202), SITE(11149), t17095, uint32_t(5)); }); });
(void)({ const Value t17101 = (equal(Value(kindOf(fill_14948)), TX(130)) ? fill_14948 : ({ const Value t17100[] = {fill_14948, Value(1.0)}; call(css12_14907, undefined, t17100, uint32_t(2)); })); set(c2_14905, NM(27), t17101, SITE(11150)); t17101; });
(void)({ const Value t17102 = c2_14905; invoke(t17102, NM(188), SITE(11151), nullptr, uint32_t(0)); });
return undefined;
}
// r 39086
Value w1085(const Call& c) { Globals& G = *now_; (void)c;   const Value i_14979 = c.fn->held_()[0];  Value n3_15000 = c[0]; 
return ({ const Value t17194[] = {({ const Value t17195 = get(i_14979, NM(144), SITE(11226)); truthy(t17195) ? t17195 : Value(1.0); }), n3_15000}; call(G.hash_260, undefined, t17194, uint32_t(2)); });
}
// function 39102
Value w1089(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_14993 = c.fn->held_()[0]; const Value K_14978 = c.fn->held_()[1]; const Value i_14979 = c.fn->held_()[2]; const Value B13_15006 = c.fn->held_()[3]; const Value T5_14996 = c.fn->held_()[4]; const double x_15007 = num(c.fn->held_()[5]);   
return ({ const Value t17213 = ({ const Value t17212 = get(look7_14993, NM(513), SITE(11234)); truthy(t17212) ? t17212 : G.price_6624; }); ({ const Value t17214[] = {K_14978, i_14979, B13_15006, T5_14996, Value(x_15007)}; call(t17213, undefined, t17214, uint32_t(5)); }); });
}
// function 39846
Value w1133(const Call& c) { (void)c;   const Value K_15128 = c.fn->held_()[0];  Value q2_15199 = c[0]; 
return ({ const Value t17687 = ({ const Value t17684 = ({ const Value t17682 = q2_15199; !truthy(t17682) ? t17682 : Value(less(element(q2_15199, 2.0), Value(4.4), 3)); }); !truthy(t17684) ? t17684 : ({ Value t17683 = get(K_15128, NM(309), SITE(11552)); element(t17683, element(q2_15199, 0.0)); }); }); !truthy(t17687) ? t17687 : Value(!truthy(({ const Value t17685 = regex(TX(1004), ""); ({ const Value t17686[] = {element(q2_15199, 0.0)}; invoke(t17685, NM(88), SITE(11553), t17686, uint32_t(1)); }); }))); });
}
// function 40938
Value w1267(const Call& c) { (void)c;   const Value S37_15587 = c.fn->held_()[0];  Value a2_15593 = c[0]; Value i_15594 = c[1]; 
return ({ const Value t19634 = a2_15593; ({ const Value t19635[] = {Value((num(get(S37_15587, NM(7), SITE(12755))) - num(i_15594))), get(S37_15587, NM(146), SITE(12756)), made(SHAPE(229), {Value(0.8)})}; invoke(t19634, NM(1065), SITE(12757), t19635, uint32_t(3)); }); });
}
// cuff 41450
static Sleeper g1355(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15778 = c[0]; Value c2_15779 = c[1]; Value r_15780 = c[2]; 
(void)(co_await Each{({ const Value t20734 = c2_15779; ({ const Value t20735[] = {Value(({ Value t20736 = get(r_15780, NM(7), SITE(13493)); (num(t20736) - (num(get(r_15780, NM(152), SITE(13494))) * 0.55)); })), get(r_15780, NM(146), SITE(13495)), made(SHAPE(240), {Value(true)})}; invoke(t20734, NM(1065), SITE(13496), t20735, uint32_t(3)); }); })});
(void)({ const double t20738 = (({ Value t20737 = get(r_15780, NM(7), SITE(13497)); less(t20737, get(c2_15779, NM(7), SITE(13498)), 1); }) ? 1.0 : (-1.0)); set(c2_15779, NM(152), Value(t20738), SITE(13499)); t20738; });
(void)({ const Value t20739 = get(c2_15779, NM(152), SITE(13500)); set(r_15780, NM(152), t20739, SITE(13501)); t20739; });
(void)({ const Value t20740 = S37_15778; ({ const Value t20741[] = {TX(1411), Value((-16.0)), r_15780}; invoke(t20740, NM(1051), SITE(13502), t20741, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20742 = S37_15778; ({ const Value t20743[] = {({ const Value t20744 = c2_15779; ({ const Value t20745[] = {TX(1412), Value(3.0)}; invoke(t20744, NM(1069), SITE(13503), t20745, uint32_t(2)); }); }), ({ const Value t20746 = r_15780; ({ const Value t20747[] = {TX(1413), Value(3.0)}; invoke(t20746, NM(1069), SITE(13504), t20747, uint32_t(2)); }); })}; invoke(t20742, NM(305), SITE(13505), t20743, uint32_t(2)); }); })});
(void)({ const Value t20749 = ({ const Value t20748 = TX(1413); set(r_15780, NM(151), t20748, SITE(13506)); t20748; }); set(r_15780, NM(492), t20749, SITE(13507)); t20749; });
(void)({ const double t20750 = 0.0; set(r_15780, NM(821), Value(t20750), SITE(13508)); t20750; });
co_return undefined;
}
Value w1355(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1355(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild 41477
Value f1360(Value P16_15787) { Globals& G = *now_; 
(void)({ const Value t20781[] = {TX(1416), Value(2.0), made(SHAPE(264), {G.NM_1495, TX(1019), Value(1.0), TX(41)}), Value(function(w1361, "", 1, {}, 0))}; call(P16_15787, undefined, t20781, uint32_t(4)); });
(void)({ const Value t20782[] = {TX(1417), Value(2.0), made(SHAPE(265), {G.NM_1495, listed({TX(89), TX(1010), TX(1019)}), Value(5.0)}), Value(function(w1362, "", 1, {}, 0))}; call(P16_15787, undefined, t20782, uint32_t(4)); });
(void)({ const Value t20783[] = {TX(1418), Value(2.0), made(SHAPE(265), {G.NM_1495, listed({TX(89), TX(1010), TX(1019)}), Value(4.0)}), Value(function(w1369, "", 1, {}, 0))}; call(P16_15787, undefined, t20783, uint32_t(4)); });
(void)({ const Value t20784[] = {TX(1419), Value(2.0), made(SHAPE(265), {G.NM_1495, listed({TX(89), TX(1019), TX(1010)}), Value(4.0)}), Value(function(w1371, "", 1, {}, 0))}; call(P16_15787, undefined, t20784, uint32_t(4)); });
(void)({ const Value t20785[] = {TX(1420), Value(2.0), made(SHAPE(266), {G.NM_1495, listed({TX(89), TX(1010), TX(1019)}), Value(5.0), Value(function(w1379, "when", 1, {}, 2))}), Value(function(w1380, "", 1, {}, 0))}; call(P16_15787, undefined, t20785, uint32_t(4)); });
(void)({ const Value t20786[] = {TX(1421), Value(2.0), made(SHAPE(265), {G.NM_1495, listed({TX(1019), TX(89), TX(1010)}), Value(6.0)}), Value(function(w1381, "", 1, {}, 0))}; call(P16_15787, undefined, t20786, uint32_t(4)); });
(void)({ const Value t20787[] = {TX(1422), Value(2.0), made(SHAPE(265), {G.NM_1495, listed({TX(89), TX(1010)}), Value(4.0)}), Value(function(w1383, "", 1, {}, 0))}; call(P16_15787, undefined, t20787, uint32_t(4)); });
(void)({ const Value t20788[] = {TX(1423), Value(2.0), made(SHAPE(265), {G.NM_1495, listed({TX(89), TX(1019)}), Value(3.0)}), Value(function(w1384, "", 1, {}, 0))}; call(P16_15787, undefined, t20788, uint32_t(4)); });
(void)({ const Value t20789[] = {TX(1424), Value(2.0), made(SHAPE(265), {G.NM_1495, listed({TX(89), TX(1019), TX(1010)}), Value(7.0)}), Value(function(w1385, "", 1, {}, 0))}; call(P16_15787, undefined, t20789, uint32_t(4)); });
(void)({ const Value t20790[] = {TX(1425), Value(2.0), made(SHAPE(267), {G.NM_1495, TX(1426), Value(4.0), TX(41)}), Value(function(w1389, "", 1, {}, 0))}; call(P16_15787, undefined, t20790, uint32_t(4)); });
(void)({ const Value t20791[] = {TX(1427), Value(2.0), made(SHAPE(268), {G.NM_1495, listed({TX(1019), TX(1010), TX(89)}), Value(6.0), Value(false)}), Value(function(w1390, "", 1, {}, 0))}; call(P16_15787, undefined, t20791, uint32_t(4)); });
(void)({ const Value t20792[] = {TX(1428), Value(2.0), made(SHAPE(264), {G.NM_1495, TX(1019), Value(1.0), TX(41)}), Value(function(w1391, "", 1, {}, 0))}; call(P16_15787, undefined, t20792, uint32_t(4)); });
(void)({ const Value t20793[] = {TX(1429), Value(2.0), made(SHAPE(269), {G.NM_1495, TX(1019), Value(1.0), TX(41), Value(true)}), Value(function(w1392, "", 1, {}, 0))}; call(P16_15787, undefined, t20793, uint32_t(4)); });
(void)({ const Value t20794[] = {TX(1430), Value(2.0), made(SHAPE(264), {G.NM_1495, TX(1019), Value(1.0), TX(41)}), Value(function(w1394, "", 1, {}, 0))}; call(P16_15787, undefined, t20794, uint32_t(4)); });
(void)({ const Value t20795[] = {TX(1431), Value(2.0), made(SHAPE(222), {listed({TX(35), TX(34)}), listed({TX(1010), TX(1019), TX(89)}), Value(5.0), Value(true)}), Value(function(w1395, "", 1, {}, 0))}; call(P16_15787, undefined, t20795, uint32_t(4)); });
(void)({ const Value t20796[] = {TX(1432), Value(2.0), made(SHAPE(270), {G.NM_1495, listed({TX(365), TX(89), TX(1010)}), Value(4.0), Value(true)}), Value(function(w1401, "", 1, {}, 0))}; call(P16_15787, undefined, t20796, uint32_t(4)); });
(void)({ const Value t20797[] = {TX(1433), Value(2.0), made(SHAPE(265), {G.NM_1495, listed({TX(1019), TX(89)}), Value(4.0)}), Value(function(w1404, "", 1, {}, 0))}; call(P16_15787, undefined, t20797, uint32_t(4)); });
(void)({ const Value t20798[] = {TX(1434), Value(2.0), made(SHAPE(271), {listed({TX(34), TX(36)}), listed({TX(89), TX(365), TX(1010)}), Value(4.0), Value(true), Value(true)}), Value(function(w1405, "", 1, {}, 0))}; call(P16_15787, undefined, t20798, uint32_t(4)); });
(void)({ const Value t20799[] = {TX(1435), Value(3.0), made(SHAPE(272), {G.NM_1495, TX(89), Value(1.0), TX(41), TX(1436), Value(true)}), Value(function(w1413, "", 1, {}, 0))}; call(P16_15787, undefined, t20799, uint32_t(4)); });
(void)({ const Value t20800[] = {TX(1437), Value(3.0), made(SHAPE(272), {G.NM_1495, TX(1019), Value(1.0), TX(41), TX(1436), Value(true)}), Value(function(w1433, "", 1, {}, 0))}; call(P16_15787, undefined, t20800, uint32_t(4)); });
(void)({ const Value t20801[] = {TX(1438), Value(3.0), made(SHAPE(273), {G.NM_1495, listed({TX(1010), TX(1019), TX(89)}), Value(6.0), TX(1439)}), Value(function(w1436, "", 1, {}, 0))}; call(P16_15787, undefined, t20801, uint32_t(4)); });
(void)({ const Value t20802[] = {TX(1440), Value(3.0), made(SHAPE(274), {G.NM_1495, TX(1019), Value(1.0), TX(41), TX(1436)}), Value(function(w1437, "", 1, {}, 0))}; call(P16_15787, undefined, t20802, uint32_t(4)); });
(void)({ const Value t20803[] = {TX(1441), Value(3.0), made(SHAPE(274), {G.NM_1495, TX(89), Value(1.0), TX(41), TX(1436)}), Value(function(w1438, "", 1, {}, 0))}; call(P16_15787, undefined, t20803, uint32_t(4)); });
(void)({ const Value t20804[] = {TX(1442), Value(3.0), made(SHAPE(273), {G.NM_1495, listed({TX(1019), TX(89), TX(1010)}), Value(5.0), TX(1436)}), Value(function(w1440, "", 1, {}, 0))}; call(P16_15787, undefined, t20804, uint32_t(4)); });
(void)({ const Value t20805[] = {TX(1443), Value(3.0), made(SHAPE(273), {G.NM_1495, listed({TX(89), TX(1019)}), Value(5.0), TX(1436)}), Value(function(w1441, "", 1, {}, 0))}; call(P16_15787, undefined, t20805, uint32_t(4)); });
(void)({ const Value t20806[] = {TX(1444), Value(3.0), made(SHAPE(274), {G.NM_1495, TX(1039), Value(1.0), TX(41), TX(1436)}), Value(function(w1442, "", 1, {}, 0))}; call(P16_15787, undefined, t20806, uint32_t(4)); });
(void)({ const Value t20807[] = {TX(1445), Value(3.0), made(SHAPE(138), {listed({TX(80)}), listed({TX(89), TX(1019)}), Value(6.0)}), Value(function(w1444, "", 1, {}, 0))}; call(P16_15787, undefined, t20807, uint32_t(4)); });
(void)({ const Value t20808[] = {TX(1446), Value(3.0), made(SHAPE(222), {listed({TX(80)}), listed({TX(1019), TX(89)}), Value(7.0), Value(false)}), Value(function(w1449, "", 1, {}, 0))}; call(P16_15787, undefined, t20808, uint32_t(4)); });
(void)({ const Value t20809[] = {TX(1447), Value(3.0), made(SHAPE(159), {listed({TX(80)}), TX(1039), Value(1.0)}), Value(function(w1457, "", 1, {}, 0))}; call(P16_15787, undefined, t20809, uint32_t(4)); });
(void)({ const Value t20810[] = {TX(1448), Value(3.0), made(SHAPE(275), {listed({TX(34)}), TX(89), Value(1.0), TX(41), Value(12.0)}), Value(function(w1464, "", 1, {}, 0))}; call(P16_15787, undefined, t20810, uint32_t(4)); });
(void)({ const Value t20811[] = {TX(1449), Value(3.0), made(SHAPE(138), {listed({TX(34)}), listed({TX(1019), TX(89)}), Value(6.0)}), Value(function(w1468, "", 1, {}, 0))}; call(P16_15787, undefined, t20811, uint32_t(4)); });
(void)({ const Value t20812[] = {TX(1450), Value(3.0), made(SHAPE(138), {listed({TX(43), TX(35)}), listed({TX(365), TX(89), TX(1010)}), Value(6.0)}), Value(function(w1470, "", 1, {}, 0))}; call(P16_15787, undefined, t20812, uint32_t(4)); });
(void)({ const Value t20813[] = {TX(1451), Value(3.0), made(SHAPE(138), {listed({TX(35), TX(36), TX(43), TX(80)}), listed({TX(1019), TX(89)}), Value(7.0)}), Value(function(w1473, "", 1, {}, 0))}; call(P16_15787, undefined, t20813, uint32_t(4)); });
(void)({ const Value t20814[] = {TX(1452), Value(3.0), made(SHAPE(222), {listed({TX(97), TX(164)}), listed({TX(89), TX(1019)}), Value(7.0), Value(false)}), Value(function(w1476, "", 1, {}, 0))}; call(P16_15787, undefined, t20814, uint32_t(4)); });
(void)({ const Value t20815[] = {TX(1453), Value(3.0), made(SHAPE(187), {listed({TX(97)}), TX(1019), Value(1.0), TX(41)}), Value(function(w1482, "", 1, {}, 0))}; call(P16_15787, undefined, t20815, uint32_t(4)); });
(void)({ const Value t20816[] = {TX(1454), Value(3.0), made(SHAPE(159), {listed({TX(97)}), listed({TX(1019), TX(365), TX(1010)}), Value(1.0)}), Value(function(w1487, "", 1, {}, 0))}; call(P16_15787, undefined, t20816, uint32_t(4)); });
(void)({ const Value t20817[] = {TX(655), Value(3.0), made(SHAPE(276), {G.NM_1495, TX(1019), Value(1.0), TX(1436), Value(true)}), Value(function(w1490, "", 1, {}, 0))}; call(P16_15787, undefined, t20817, uint32_t(4)); });
(void)({ const Value t20818[] = {TX(1455), Value(3.0), made(SHAPE(227), {listed({TX(82)}), listed({TX(1019), TX(89)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1496, "", 1, {}, 0))}; call(P16_15787, undefined, t20818, uint32_t(4)); });
return undefined;
}
// function 42303
static Sleeper g1447(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_15997 = c.fn->held_()[0]; const Value s2_15995 = c.fn->held_()[1]; const Value S37_15994 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22642 = h4_15997; ({ const Value t22643[] = {(less(s2_15995, Value(0.0), 1) ? Value((num(element(get(S37_15994, NM(353), SITE(14779)), 0.0)) - 4.0)) : add(element(get(S37_15994, NM(353), SITE(14780)), 1.0), Value(4.0))), get(S37_15994, NM(146), SITE(14781)), made(SHAPE(229), {Value(4.4)})}; invoke(t22642, NM(1065), SITE(14782), t22643, uint32_t(3)); }); })});
(void)({ const bool t22644 = true; set(h4_15997, NM(1073), Value(t22644), SITE(14783)); t22644; });
co_return undefined;
}
Value w1447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 42851
Value w1513(const Call& c) { (void)c;     Value N8_16145 = c[0]; Value P17_16146 = c[1]; 
return Value(true);
}
// function 42851
static Sleeper g1514(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16147 = c[0]; 
Value g_16148 = ({ const Value t23645[] = {S37_16147}; call(G.truck_1504, undefined, t23645, uint32_t(1)); }); Value a2_16149 = ({ const Value t23646 = S37_16147; ({ const Value t23647[] = {TX(1029), TX(9)}; invoke(t23646, NM(1067), SITE(15460), t23647, uint32_t(2)); }); });
if (!truthy(g_16148)) {
{
(void)(co_await Each{({ const Value t23648 = a2_16149; ({ const Value t23649[] = {get(S37_16147, NM(7), SITE(15461)), get(G.Z_1512, NM(149), SITE(15462))}; invoke(t23648, NM(1065), SITE(15463), t23649, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23650[] = {S37_16147, a2_16149, Value(14.0)}; call(G.idle_6655, undefined, t23650, uint32_t(3)); })});
(void)(co_await Each{({ const Value t23651 = a2_16149; ({ const Value t23652[] = {Value(1.0)}; invoke(t23651, NM(585), SITE(15464), t23652, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t23654 = listOf(({ const Value t23653[] = {S37_16147, g_16148}; call(G.ends_1505, undefined, t23653, uint32_t(2)); })); Value b_16150 = element(t23654, 0.0); Value f3_16151 = element(t23654, 1.0);
for (Walk t23655(listed({Value(0.82), Value(0.4), Value(0.18)})); t23655.next();) { Value u_16152 = t23655.now();
{
(void)(co_await Each{({ const Value t23656 = a2_16149; ({ const Value t23657[] = {add(b_16150, Value(((num(f3_16151) - num(b_16150)) * num(u_16152)))), Value(21.0)}; invoke(t23656, NM(1065), SITE(15465), t23657, uint32_t(2)); }); })});
(void)({ const double t23660 = (truthy(({ const Value t23658 = S37_16147; ({ const Value t23659[] = {Value(0.5)}; invoke(t23658, NM(259), SITE(15466), t23659, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_16149, NM(152), Value(t23660), SITE(15467)); t23660; });
(void)(co_await Each{({ const Value t23661 = a2_16149; ({ const Value t23662[] = {TX(1106), Value(1.6)}; invoke(t23661, NM(1069), SITE(15468), t23662, uint32_t(2)); }); })});
(void)({ const Value t23663 = S37_16147; ({ const Value t23664[] = {TX(1333), Value((-24.0)), a2_16149, Value(0.1)}; invoke(t23663, NM(1051), SITE(15469), t23664, uint32_t(4)); }); });
if (truthy(({ const Value t23665 = S37_16147; ({ const Value t23666[] = {Value(0.5)}; invoke(t23665, NM(259), SITE(15470), t23666, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t23667 = a2_16149; ({ const Value t23668[] = {TX(1129), Value(2.4)}; invoke(t23667, NM(1069), SITE(15471), t23668, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t23669 = a2_16149; ({ const Value t23670[] = {TX(1103), Value(2.0)}; invoke(t23669, NM(1069), SITE(15472), t23670, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23671 = a2_16149; ({ const Value t23672[] = {Value(1.0)}; invoke(t23671, NM(585), SITE(15473), t23672, uint32_t(1)); }); })});
co_return undefined;
}
Value w1514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43342
static Sleeper g1574(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16310 = c.fn->held_()[0]; const Value g_16314 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24762 = S37_16310; ({ const Value t24763[] = {Value(1.5)}; invoke(t24762, NM(1004), SITE(16192), t24763, uint32_t(1)); }); })});
(void)({ const double t24764 = (-num(get(g_16314, NM(152), SITE(16193)))); set(g_16314, NM(152), Value(t24764), SITE(16194)); t24764; });
(void)({ const double t24765 = 1.0; set(g_16314, NM(130), Value(t24765), SITE(16195)); t24765; });
(void)(co_await Each{({ const Value t24766 = S37_16310; ({ const Value t24767[] = {Value(2.0)}; invoke(t24766, NM(1004), SITE(16196), t24767, uint32_t(1)); }); })});
(void)({ const Value t24768 = ({ 0.0; undefined; }); set(g_16314, NM(130), t24768, SITE(16197)); t24768; });
co_return undefined;
}
Value w1574(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1574(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// walkies 44161
static Sleeper g1648(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16578 = c[0]; Value car3_16579 = c[1]; 
(void)(co_await Each{({ const Value t26374 = S37_16578; ({ const Value t26375[] = {({ const Value t26376 = S37_16578; ({ const Value t26377[] = {Value(2.0), Value(6.0)}; invoke(t26376, NM(153), SITE(17225), t26377, uint32_t(2)); }); })}; invoke(t26374, NM(1004), SITE(17226), t26375, uint32_t(1)); }); })});
Value o_16580 = ({ const Value t26378 = car3_16579; ({ const Value t26379[] = {({ const Value t26380 = S37_16578; ({ const Value t26381[] = {TX(1236), TX(1013), TX(1059), TX(1012)}; invoke(t26380, NM(1066), SITE(17227), t26381, uint32_t(4)); }); }), Value(0.8)}; invoke(t26378, NM(585), SITE(17228), t26379, uint32_t(2)); }); }); Value L3_16581 = get(get(S37_16578, NM(581), SITE(17229)), NM(79), SITE(17230)); Value k_16582 = (truthy(({ const Value t26385 = S37_16578; ({ const Value t26386[] = {Value(0.8)}; invoke(t26385, NM(259), SITE(17232), t26386, uint32_t(1)); }); })) ? ({ const Value t26382[] = {S37_16578}; call(G.breed_1515, undefined, t26382, uint32_t(1)); }) : ({ const Value t26383 = S37_16578; ({ const Value t26384[] = {((equal(L3_16581, TX(43)) || equal(L3_16581, TX(36))) ? listed({TX(1036), TX(1260), TX(1061), TX(1058)}) : (equal(L3_16581, TX(164)) ? listed({TX(1260), TX(1058), TX(1061), TX(1260)}) : (equal(L3_16581, TX(97)) ? listed({TX(1377), TX(1260), TX(1378), TX(1379)}) : (equal(L3_16581, TX(34)) ? listed({TX(943), TX(1260), TX(1368), TX(1058)}) : (equal(L3_16581, TX(35)) ? listed({TX(1369), TX(1260), TX(271), TX(1036)}) : listed({TX(1036), TX(1377), TX(1260)}))))))}; invoke(t26383, NM(1066), SITE(17231), t26384, uint32_t(1)); }); })); Value d_16583 = ({ const Value t26387 = S37_16578; ({ const Value t26388[] = {k_16582, o_16580}; invoke(t26387, NM(1068), SITE(17233), t26388, uint32_t(2)); }); }); Value spot6_16584 = ({ const Value t26389 = S37_16578; ({ const Value t26390[] = {Value(({ Value t26393 = get(car3_16579, NM(7), SITE(17234)); (num(t26393) - num(({ const Value t26391 = S37_16578; ({ const Value t26392[] = {Value(3.0), Value(7.0)}; invoke(t26391, NM(153), SITE(17235), t26392, uint32_t(2)); }); }))); })), ({ Value t26396 = get(car3_16579, NM(7), SITE(17236)); add(t26396, ({ const Value t26394 = S37_16578; ({ const Value t26395[] = {Value(3.0), Value(7.0)}; invoke(t26394, NM(153), SITE(17237), t26395, uint32_t(2)); }); })); })}; invoke(t26389, NM(1066), SITE(17238), t26390, uint32_t(2)); }); }); Value z_16585 = (truthy(({ const Value t26397 = S37_16578; ({ const Value t26398[] = {Value(0.6)}; invoke(t26397, NM(259), SITE(17241), t26398, uint32_t(1)); }); })) ? get(G.Z_1512, NM(1118), SITE(17239)) : get(G.Z_1512, NM(657), SITE(17240)));
if (truthy(({ const Value t26399 = S37_16578; ({ const Value t26400[] = {Value(0.4)}; invoke(t26399, NM(259), SITE(17242), t26400, uint32_t(1)); }); }))) {
(void)({ const Value t26401[] = {S37_16578, d_16583}; call(G.bark_1516, undefined, t26401, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t26402 = o_16580; ({ const Value t26403[] = {(equal(z_16585, get(G.Z_1512, NM(657), SITE(17243))) ? Value((less(spot6_16584, Value(0.0), 0) ? Jmin(num(spot6_16584), (-12.0)) : Jmax(num(spot6_16584), 17.5))) : spot6_16584), z_16585}; invoke(t26402, NM(1065), SITE(17244), t26403, uint32_t(2)); }); })});
(void)({ const Value t26404 = TX(86); set(o_16580, NM(151), t26404, SITE(17245)); t26404; });
(void)({ const Value t26405 = TX(86); set(o_16580, NM(58), t26405, SITE(17246)); t26405; });
(void)(co_await Each{({ const Value t26406[] = {S37_16578, d_16583, ({ const Value t26407 = S37_16578; ({ const Value t26408[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t26407, NM(1066), SITE(17247), t26408, uint32_t(3)); }); })}; call(G.sniff_6650, undefined, t26406, uint32_t(3)); })});
(void)(co_await Each{({ const Value t26409[] = {S37_16578, d_16583}; call(G.pee_6651, undefined, t26409, uint32_t(2)); })});
if (truthy(({ const Value t26410 = S37_16578; ({ const Value t26411[] = {Value(0.4)}; invoke(t26410, NM(259), SITE(17248), t26411, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26412[] = {S37_16578, d_16583, Value(1.0)}; call(G.sniff_6650, undefined, t26412, uint32_t(3)); })});
Value p_16586 = (co_await Each{({ const Value t26413[] = {S37_16578, d_16583, Value((truthy(({ const Value t26414 = G.SMALL2_1514; ({ const Value t26415[] = {k_16582}; invoke(t26414, NM(58), SITE(17249), t26415, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_6652, undefined, t26413, uint32_t(3)); })});
(void)({ const Value t26416 = TX(88); set(o_16580, NM(151), t26416, SITE(17250)); t26416; });
(void)({ const Value t26417 = ({ 0.0; undefined; }); set(o_16580, NM(58), t26417, SITE(17251)); t26417; });
(void)(co_await Each{({ const Value t26418[] = {S37_16578, o_16580, p_16586}; call(G.pickup_6653, undefined, t26418, uint32_t(3)); })});
}
}
(void)({ const Value t26419 = TX(88); set(o_16580, NM(151), t26419, SITE(17252)); t26419; });
(void)({ const Value t26420 = ({ 0.0; undefined; }); set(o_16580, NM(58), t26420, SITE(17253)); t26420; });
(void)({ const bool t26421 = false; set(d_16583, NM(1070), Value(t26421), SITE(17254)); t26421; });
if (truthy(({ const Value t26422 = S37_16578; ({ const Value t26423[] = {Value(0.35)}; invoke(t26422, NM(259), SITE(17255), t26423, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26424 = o_16580; ({ const Value t26425[] = {add(get(car3_16579, NM(7), SITE(17256)), Value(1.8)), get(car3_16579, NM(123), SITE(17257))}; invoke(t26424, NM(1065), SITE(17258), t26425, uint32_t(2)); }); })});
Value b_16587 = ({ const Value t26426 = S37_16578; ({ const Value t26427[] = {TX(1173), add(get(o_16580, NM(7), SITE(17259)), Value(0.6)), Value((num(get(o_16580, NM(146), SITE(17260))) - 0.05))}; invoke(t26426, NM(688), SITE(17261), t26427, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26428 = o_16580; ({ const Value t26429[] = {TX(695), Value(1.2), made(SHAPE(140), {TX(1153)})}; invoke(t26428, NM(1069), SITE(17262), t26429, uint32_t(3)); }); })});
(void)({ const bool t26430 = true; set(d_16583, NM(1070), Value(t26430), SITE(17263)); t26430; });
(void)(co_await Each{({ const Value t26431 = d_16583; ({ const Value t26432[] = {Value((num(get(b_16587, NM(7), SITE(17264))) - 0.5)), Value((num(get(o_16580, NM(146), SITE(17265))) - 0.06))}; invoke(t26431, NM(1065), SITE(17266), t26432, uint32_t(2)); }); })});
(void)({ const double t26433 = 1.0; set(d_16583, NM(152), Value(t26433), SITE(17267)); t26433; });
(void)({ const double t26434 = 0.9; set(d_16583, NM(919), Value(t26434), SITE(17268)); t26434; });
(void)({ const Value t26435 = S37_16578; ({ const Value t26436[] = {TX(1263), Value((-26.0)), d_16583}; invoke(t26435, NM(1051), SITE(17269), t26436, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26437 = o_16580; ({ const Value t26438[] = {TX(1103), ({ const Value t26439 = S37_16578; ({ const Value t26440[] = {Value(4.0), Value(8.0)}; invoke(t26439, NM(153), SITE(17270), t26440, uint32_t(2)); }); })}; invoke(t26437, NM(1069), SITE(17271), t26438, uint32_t(2)); }); })});
(void)({ const double t26441 = 0.0; set(d_16583, NM(919), Value(t26441), SITE(17272)); t26441; });
(void)({ const bool t26442 = false; set(d_16583, NM(1070), Value(t26442), SITE(17273)); t26442; });
(void)({ const bool t26443 = true; set(b_16587, NM(1073), Value(t26443), SITE(17274)); t26443; });
}
}
(void)(co_await Each{({ const Value t26444 = car3_16579; ({ const Value t26445[] = {o_16580, Value(0.8)}; invoke(t26444, NM(1076), SITE(17275), t26445, uint32_t(2)); }); })});
co_return undefined;
}
Value w1648(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1648(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 45234
Value f1651(Value id_16603, double r_16604, Value o_16605, Value f3_16606, Value P16_16598, Value MO_16599) { 
return ({ const Value t26484[] = {id_16603, Value(r_16604), ({ Obj* t26485 = object(5); t26485->put(NM(1049), MO_16599); t26485->put(NM(356), Value(1.0)); t26485->put(NM(1064), Value(1.0)); t26485->put(NM(525), Value(true)); copyInto(t26485, o_16605); Value{t26485}; }), f3_16606}; call(P16_16598, undefined, t26484, uint32_t(4)); });
}
// function 45424
static Sleeper g1688(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16687 = c[0]; 
Value a2_16688 = ({ const Value t26977 = S37_16687; ({ const Value t26978[] = {TX(1257), TX(13)}; invoke(t26977, NM(1067), SITE(17614), t26978, uint32_t(2)); }); }); Value b_16689 = ({ const Value t26979 = S37_16687; ({ const Value t26980[] = {TX(1461), add(get(S37_16687, NM(7), SITE(17615)), Value(0.5)), get(S37_16687, NM(146), SITE(17616)), made(SHAPE(238), {({ const Value t26981 = S37_16687; ({ const Value t26982[] = {TX(1670), TX(1177), TX(1671)}; invoke(t26981, NM(1066), SITE(17617), t26982, uint32_t(3)); }); })})}; invoke(t26979, NM(688), SITE(17618), t26980, uint32_t(4)); }); }); Value k_16690 = ({ const Value t26983 = S37_16687; ({ const Value t26984[] = {TX(1331), Value((num(get(S37_16687, NM(7), SITE(17619))) - 0.5)), add(get(S37_16687, NM(146), SITE(17620)), Value(0.03))}; invoke(t26983, NM(688), SITE(17621), t26984, uint32_t(3)); }); });
(void)({ const Value t26985 = TX(1672); set(a2_16688, NM(814), t26985, SITE(17622)); t26985; });
(void)(co_await Each{({ const Value t26986 = a2_16688; ({ const Value t26987[] = {get(S37_16687, NM(7), SITE(17623)), get(S37_16687, NM(146), SITE(17624))}; invoke(t26986, NM(1065), SITE(17625), t26987, uint32_t(2)); }); })});
(void)({ const double t26988 = 1.0; set(a2_16688, NM(152), Value(t26988), SITE(17626)); t26988; });
(void)(co_await Each{({ const Value t26989 = a2_16688; ({ const Value t26990[] = {TX(695), ({ const Value t26991 = S37_16687; ({ const Value t26992[] = {Value(4.0), Value(7.0)}; invoke(t26991, NM(153), SITE(17627), t26992, uint32_t(2)); }); })}; invoke(t26989, NM(1069), SITE(17628), t26990, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26993 = a2_16688; ({ const Value t26994[] = {TX(1129), ({ const Value t26995 = S37_16687; ({ const Value t26996[] = {Value(5.0), Value(9.0)}; invoke(t26995, NM(153), SITE(17629), t26996, uint32_t(2)); }); })}; invoke(t26993, NM(1069), SITE(17630), t26994, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26997 = a2_16688; ({ const Value t26998[] = {TX(230), ({ const Value t26999 = S37_16687; ({ const Value t27000[] = {Value(3.0), Value(6.0)}; invoke(t26999, NM(153), SITE(17631), t27000, uint32_t(2)); }); })}; invoke(t26997, NM(1069), SITE(17632), t26998, uint32_t(2)); }); })});
if (truthy(({ const Value t27001 = S37_16687; ({ const Value t27002[] = {Value(0.6)}; invoke(t27001, NM(259), SITE(17633), t27002, uint32_t(1)); }); }))) {
{
Value c2_16691 = ({ const Value t27003 = S37_16687; ({ const Value t27004[] = {TX(1293), TX(9)}; invoke(t27003, NM(1067), SITE(17634), t27004, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t27005 = c2_16691; ({ const Value t27006[] = {add(get(S37_16687, NM(7), SITE(17635)), Value(1.3)), get(S37_16687, NM(146), SITE(17636))}; invoke(t27005, NM(1065), SITE(17637), t27006, uint32_t(2)); }); })});
(void)({ const double t27007 = (-1.0); set(c2_16691, NM(152), Value(t27007), SITE(17638)); t27007; });
(void)(co_await Each{({ const Value t27008 = S37_16687; ({ const Value t27009[] = {({ const Value t27010 = c2_16691; ({ const Value t27011[] = {TX(817), Value(2.0)}; invoke(t27010, NM(1069), SITE(17639), t27011, uint32_t(2)); }); }), ({ const Value t27012 = a2_16688; ({ const Value t27013[] = {TX(85), Value(3.0)}; invoke(t27012, NM(1069), SITE(17640), t27013, uint32_t(2)); }); })}; invoke(t27008, NM(305), SITE(17641), t27009, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27014 = S37_16687; ({ const Value t27015[] = {({ const Value t27016 = c2_16691; ({ const Value t27017[] = {TX(230), Value(4.0)}; invoke(t27016, NM(1069), SITE(17642), t27017, uint32_t(2)); }); }), ({ const Value t27018 = a2_16688; ({ const Value t27019[] = {TX(1103), Value(4.0)}; invoke(t27018, NM(1069), SITE(17643), t27019, uint32_t(2)); }); })}; invoke(t27014, NM(305), SITE(17644), t27015, uint32_t(2)); }); })});
(void)({ const Value t27020 = S37_16687; ({ const Value t27021[] = {({ const Value t27022 = c2_16691; ({ const Value t27023[] = {Value(1.0)}; invoke(t27022, NM(585), SITE(17645), t27023, uint32_t(1)); }); })}; invoke(t27020, NM(348), SITE(17646), t27021, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t27024 = a2_16688; ({ const Value t27025[] = {TX(1023), Value(2.0)}; invoke(t27024, NM(1069), SITE(17647), t27025, uint32_t(2)); }); })});
(void)({ const bool t27026 = true; set(k_16690, NM(1073), Value(t27026), SITE(17648)); t27026; });
(void)({ const double t27027 = 1.0; set(b_16689, NM(1080), Value(t27027), SITE(17649)); t27027; });
(void)({ const bool t27028 = true; set(b_16689, NM(1073), Value(t27028), SITE(17650)); t27028; });
(void)(co_await Each{({ const Value t27029 = a2_16688; ({ const Value t27030[] = {Value((-1.0))}; invoke(t27029, NM(585), SITE(17651), t27030, uint32_t(1)); }); })});
co_return undefined;
}
Value w1688(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1688(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// neck 48269
Value f1763(double T5_17067, Value q2_17015, Value o_17014, Value c2_17009) { 
double L3_17068 = (({ Value t28115 = get(q2_17015, NM(584), SITE(18520)); (num(t28115) - num(element(get(q2_17015, NM(259), SITE(18521)), 1.0))); }) * 0.96); Value e_17069 = ({ const Value t28116 = get(o_17014, NM(919), SITE(18522)); truthy(t28116) ? t28116 : Value(0.0); }); Value a2_17070 = (truthy(get(q2_17015, NM(375), SITE(18523))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_17068 * 0.12))}), listed({Value(0.1), Value((L3_17068 * 0.55))}), listed({Value(0.14), Value((L3_17068 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_17068 * 0.22))}), listed({Value(0.1), Value((L3_17068 * 0.62))}), listed({Value(0.16), Value(L3_17068)})}));
(void)({ const Value t28117 = c2_17009; invoke(t28117, NM(186), SITE(18524), nullptr, uint32_t(0)); });
(void)({ const Value t28118 = c2_17009; ({ Arr* t28119 = array(1); spread(t28119, element(a2_17070, 0.0)); const Value t28119r = invoke(t28118, NM(193), SITE(18525), t28119->a, uint32_t(t28119->n)); keep(t28119); t28119r; }); });
if (truthy(({ const bool t28120 = less(e_17069, Value(0.5), 1); !t28120 ? Value(t28120) : get(q2_17015, NM(375), SITE(18526)); }))) {
{
(void)({ const Value t28121 = c2_17009; ({ const Value t28122[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_17015, NM(259), SITE(18527)), 1.0))) + 0.14))}; invoke(t28121, NM(249), SITE(18528), t28122, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t28123 = c2_17009; ({ const Value t28124[] = {element(element(a2_17070, 1.0), 0.0), element(element(a2_17070, 1.0), 1.0), element(element(a2_17070, 2.0), 0.0), element(element(a2_17070, 2.0), 1.0)}; invoke(t28123, NM(248), SITE(18529), t28124, uint32_t(4)); }); });
(void)({ const Value t28125 = c2_17009; ({ const Value t28126[] = {Value((num(element(element(a2_17070, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_17070, 3.0), 1.0)) * 0.86)), element(element(a2_17070, 3.0), 0.0), element(element(a2_17070, 3.0), 1.0)}; invoke(t28125, NM(248), SITE(18530), t28126, uint32_t(4)); }); });
}
}
(void)({ const double t28127 = T5_17067; set(c2_17009, NM(189), Value(t28127), SITE(18531)); t28127; });
(void)({ const Value t28128 = c2_17009; invoke(t28128, NM(190), SITE(18532), nullptr, uint32_t(0)); });
return (truthy(({ const bool t28129 = less(e_17069, Value(0.5), 1); !t28129 ? Value(t28129) : get(q2_17015, NM(375), SITE(18534)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_17015, NM(259), SITE(18533)), 1.0))) + 0.1))}) : element(a2_17070, 3.0));
}
// stone2 48975
Value f1786(Value K_17228, Value x_17229, double y_17230, double m3_17231, Value n3_17232, Value a2_17233, Value txt_17234) { 
const Value t28612 = K_17228; needObject(t28612); Value c2_17235 = get(t28612, NM(167), SITE(19031)); Value css12_17236 = get(t28612, NM(268), SITE(19032)); Value mixc17_17237 = get(t28612, NM(269), SITE(19033)); Value L3_17238 = get(t28612, NM(198), SITE(19034)); double k_17239 = (m3_17231 * 1.5); double w_17240 = (0.44 * k_17239); double b_17241 = (0.5 * k_17239); double R5_17242 = (w_17240 / 2.0); Value pale2_17243 = ({ const Value t28613[] = {({ const Value t28614[] = {get(L3_17238, NM(79), SITE(19035)), listed({Value(236.0), Value(236.0), Value(230.0)}), Value((0.2 + (0.8 * num(a2_17233))))}; call(mixc17_17237, undefined, t28614, uint32_t(3)); })}; call(css12_17236, undefined, t28613, uint32_t(1)); }); Value red_17244 = ({ const Value t28615[] = {({ const Value t28616[] = {get(L3_17238, NM(79), SITE(19036)), listed({Value(196.0), Value(44.0), Value(36.0)}), Value((0.2 + (0.8 * num(a2_17233))))}; call(mixc17_17237, undefined, t28616, uint32_t(3)); })}; call(css12_17236, undefined, t28615, uint32_t(1)); }); Value rim4_17245 = ({ const Value t28617[] = {({ const Value t28618[] = {get(L3_17238, NM(79), SITE(19037)), listed({Value(70.0), Value(72.0), Value(70.0)}), Value(0.6)}; call(mixc17_17237, undefined, t28618, uint32_t(3)); }), Value(0.8)}; call(css12_17236, undefined, t28617, uint32_t(2)); });
(void)({ const Value t28619 = pale2_17243; set(c2_17235, NM(27), t28619, SITE(19038)); t28619; });
(void)({ const Value t28620 = c2_17235; ({ const Value t28621[] = {Value((num(x_17229) - R5_17242)), Value((y_17230 - b_17241)), Value(w_17240), Value((b_17241 + 1.0))}; invoke(t28620, NM(46), SITE(19039), t28621, uint32_t(4)); }); });
(void)({ const Value t28622 = red_17244; set(c2_17235, NM(27), t28622, SITE(19040)); t28622; });
(void)({ const Value t28623 = c2_17235; invoke(t28623, NM(186), SITE(19041), nullptr, uint32_t(0)); });
(void)({ const Value t28624 = c2_17235; ({ const Value t28625[] = {x_17229, Value((y_17230 - b_17241)), Value(R5_17242), Value(M_PI), Value(0.0)}; invoke(t28624, NM(202), SITE(19042), t28625, uint32_t(5)); }); });
(void)({ const Value t28626 = c2_17235; invoke(t28626, NM(191), SITE(19043), nullptr, uint32_t(0)); });
(void)({ const Value t28627 = c2_17235; invoke(t28627, NM(188), SITE(19044), nullptr, uint32_t(0)); });
(void)({ const Value t28628 = rim4_17245; set(c2_17235, NM(185), t28628, SITE(19045)); t28628; });
(void)({ const double t28629 = 0.8; set(c2_17235, NM(189), Value(t28629), SITE(19046)); t28629; });
(void)({ const Value t28630 = c2_17235; invoke(t28630, NM(186), SITE(19047), nullptr, uint32_t(0)); });
(void)({ const Value t28631 = c2_17235; ({ const Value t28632[] = {Value((num(x_17229) - R5_17242)), Value(y_17230)}; invoke(t28631, NM(193), SITE(19048), t28632, uint32_t(2)); }); });
(void)({ const Value t28633 = c2_17235; ({ const Value t28634[] = {Value((num(x_17229) - R5_17242)), Value((y_17230 - b_17241))}; invoke(t28633, NM(192), SITE(19049), t28634, uint32_t(2)); }); });
(void)({ const Value t28635 = c2_17235; ({ const Value t28636[] = {x_17229, Value((y_17230 - b_17241)), Value(R5_17242), Value(M_PI), Value(0.0)}; invoke(t28635, NM(202), SITE(19050), t28636, uint32_t(5)); }); });
(void)({ const Value t28637 = c2_17235; ({ const Value t28638[] = {add(x_17229, Value(R5_17242)), Value(y_17230)}; invoke(t28637, NM(192), SITE(19051), t28638, uint32_t(2)); }); });
(void)({ const Value t28639 = c2_17235; invoke(t28639, NM(190), SITE(19052), nullptr, uint32_t(0)); });
(void)({ const Value t28640[] = {n3_17232, x_17229, Value((y_17230 - (b_17241 * 0.36))), ({ const Value t28641[] = {listed({Value(20.0), Value(22.0), Value(24.0)}), Value((0.4 + (0.6 * num(a2_17233))))}; call(css12_17236, undefined, t28641, uint32_t(2)); }), Value(Jmin((w_17240 / (0.58 * num(lengthOf(Value(toStr(n3_17232)), SITE(19053))))), (b_17241 * 0.62))), Value(700.0)}; call(txt_17234, undefined, t28640, uint32_t(6)); });
(void)({ const Value t28642[] = {TX(663), x_17229, Value(((y_17230 - b_17241) - (R5_17242 * 0.18))), ({ const Value t28643[] = {listed({Value(246.0), Value(246.0), Value(242.0)}), Value((0.4 + (0.6 * num(a2_17233))))}; call(css12_17236, undefined, t28643, uint32_t(2)); }), Value((R5_17242 * 0.8)), Value(700.0)}; call(txt_17234, undefined, t28642, uint32_t(6)); });
return undefined;
}
// top3 51416
double f1836(Value X_18182, double G17_18165, double zz_18163, Value H6_18144, Value z_18147, Value eye4_18166, Value land2_18160) { Globals& G = *now_; 
double u_18183 = (num(X_18182) / G17_18165); double i_18184 = std::floor(u_18183); double t_18185 = (u_18183 - i_18184); double k2_18186 = ((t_18185 * t_18185) * (3.0 - (2.0 * t_18185)));
return ({ Value t30192 = ({ Value t30189 = add(add(({ const Value t30187[] = {f1835(i_18184, z_18147, H6_18144, land2_18160, G17_18165, zz_18163), f1835((i_18184 + 1.0), z_18147, H6_18144, land2_18160, G17_18165, zz_18163), Value(k2_18186)}; call(G.mix3_257, undefined, t30187, uint32_t(3)); }), Value(34.0)), Value((zz_18163 * 0.008))); add(t30189, Value(((6.0 + (zz_18163 * 0.0012)) * num(({ const Value t30188[] = {get(H6_18144, NM(144), SITE(19800)), Value(3450.0), Value((num(X_18182) / 900.0)), z_18147}; call(G.noise_261, undefined, t30188, uint32_t(4)); }))))); }); Jmin(num(t30192), ({ double t30191 = ((num(eye4_18166) - 5.0) - (zz_18163 * 0.0035)); (t30191 + (400.0 * num(({ const Value t30190[] = {Value(zz_18163), Value(1100.0), Value(2600.0)}; call(G.ease_259, undefined, t30190, uint32_t(3)); })))); })); });
}
// liveAt 52139
Value f1842(Value place9_18206, Value done2_18207, Value get_18208, Value now4_18209) { Globals& G = *now_; if (missing(now4_18209)) now4_18209 = ({ const Value t30209 = global(NM(545), SITE(19819)); invoke(t30209, NM(581), SITE(19820), nullptr, uint32_t(0)); }); 
Value q2_18210 = ({ const Value t30210 = G.asked2_1744; ({ const Value t30211[] = {get(place9_18206, NM(65), SITE(19821))}; invoke(t30210, NM(203), SITE(19822), t30211, uint32_t(1)); }); });
if ((!truthy(q2_18210) || ({ double t30212 = (num(now4_18209) - num(get(q2_18210, NM(54), SITE(19823)))); (t30212 >= G.EVERY4_1727); }))) {
(void)({ const Value t30213 = G.asked2_1744; ({ const Value t30214[] = {get(place9_18206, NM(65), SITE(19824)), (q2_18210 = made(SHAPE(350), {now4_18209, ({ const Value t30215[] = {place9_18206, get_18208}; call(G.fetchLive_6708, undefined, t30215, uint32_t(2)); })}))}; invoke(t30213, NM(206), SITE(19825), t30214, uint32_t(2)); }); });
}
(void)({ const Value t30216 = get(q2_18210, NM(1257), SITE(19826)); ({ const Value t30217[] = {done2_18207}; invoke(t30216, NM(1258), SITE(19827), t30217, uint32_t(1)); }); });
return undefined;
}
// function 56228
Value w1951(const Call& c) { Globals& G = *now_; (void)c;   const Value K_18843 = c.fn->held_()[0]; const Value world_18848 = c.fn->held_()[1]; const Value open11_18886 = c.fn->held_()[2]; const Value wet7_18860 = c.fn->held_()[3];  Value v_18941 = c[0]; Value i_18942 = c[1]; 
return Value(({ Value t31737 = ({ const Value t31733[] = {Value((num(v_18941) * num(element(listed({Value(1.22), Value(1.18), Value(1.1)}), i_18942)))), (truthy(get(K_18843, NM(198), SITE(20715))) ? Value((num(element(({ const Value t31734[] = {get(world_18848, NM(79), SITE(20712)), ({ const Value t31735 = world_18848; ({ const Value t31736[] = {get(element(open11_18886, 0.0), NM(134), SITE(20713))}; invoke(t31735, NM(438), SITE(20714), t31736, uint32_t(1)); }); })}; call(G.soilOf_288, undefined, t31734, uint32_t(2)); }), i_18942)) * 0.8)) : v_18941), Value((truthy(get(get(element(open11_18886, 0.0), NM(407), SITE(20716)), NM(214), SITE(20717))) ? 0.8 : 0.25))}; call(G.mix__1899, undefined, t31733, uint32_t(3)); }); (num(t31737) * (1.0 - (0.4 * num(wet7_18860)))); }));
}
// function 61898
Value w2316(const Call& c) { (void)c;   Box* X_21951 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21957 = c[0]; 
return Value((equal(get(q2_21957, NM(57), SITE(25122)), TX(79)) && (std::fabs(({ Value t39348 = get(q2_21957, NM(78), SITE(25123)); (num(t39348) - num(X_21951->v)); })) < 14.0)));
}
// function 59051
Value w2444(const Call& c) { (void)c;   const Value R22_22626 = c.fn->held_()[0]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22590 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_22630 = num(c.fn->held_()[4]); const double q2_22631 = num(c.fn->held_()[5]);  Value k2_22643 = c[0]; Value way3_22644 = c[1]; 
return (truthy(f2441(Value((num(k2_22643) - num(way3_22644))), R22_22626, land2_19953, n3_22590, f3_19956, u2_22630, q2_22631)) ? f2443(k2_22643, way3_22644, u2_22630, q2_22631) : Value(1.0));
}
// area5 67974
Value f2642(Value l_23930, Value q2_23931, Value c2_23913, Value o_23912, Value x_23909, Value m3_23911, Value y_23910) { 
(void)({ const Value t43090 = c2_23913; invoke(t43090, NM(186), SITE(27534), nullptr, uint32_t(0)); });
{ double i_23932 = 0.0;
for (; ({ double t43092 = i_23932; less(Value(t43092), lengthOf(l_23930, SITE(27535)), 0); }); (i_23932 = (i_23932 + 1.0))) {
(void)({ const Value t43093 = c2_23913; const Value t43094 = element(t43093, (truthy(i_23932) ? TX(134) : TX(135))); ({ const Value t43095[] = {f2640(element(element(l_23930, i_23932), 0.0), x_23909, m3_23911), Value(f2641(element(element(l_23930, i_23932), 1.0), y_23910, m3_23911))}; call(t43094, t43093, t43095, uint32_t(2)); }); });
} }
(void)({ const Value t43096 = c2_23913; invoke(t43096, NM(191), SITE(27536), nullptr, uint32_t(0)); });
(void)({ const Value t43097 = q2_23931; set(c2_23913, NM(27), t43097, SITE(27537)); t43097; });
(void)({ const Value t43098 = c2_23913; invoke(t43098, NM(188), SITE(27538), nullptr, uint32_t(0)); });
if (less(get(o_23912, NM(146), SITE(27539)), Value(1000.0), 0)) {
(void)({ const Value t43099 = c2_23913; invoke(t43099, NM(190), SITE(27540), nullptr, uint32_t(0)); });
}
return undefined;
}
// piece2 69046
Value f2692(double a3_24213, double b_24214, Value K_24187, Value D10_24208, double sh3_24209, Value z_24189, double m3_24204, Value sd_24203, Value i0_24190, Value dx_24193, Value on13_24205, Value css12_24198, Value c2_24197, Value x02_24192, Value SP_24194, Value Y_24195, double st4_24206, Value tone3_24202, Value L3_24200, Value mixc17_24199, Value n3_24188) { Globals& G = *now_; 
double X02_24216 = (num(add(i0_24190, Value(a3_24213))) * num(dx_24193)); double X12_24217 = (num(add(i0_24190, Value(b_24214))) * num(dx_24193)); Value w0_24218 = ({ const Value t43729[] = {Value(X02_24216)}; call(on13_24205, undefined, t43729, uint32_t(1)); }); Value w1_24219 = ({ const Value t43730[] = {Value(X12_24217)}; call(on13_24205, undefined, t43730, uint32_t(1)); }); bool whole3_24220 = (less(w0_24218, Value(0.98), 1) && less(w1_24219, Value(0.98), 1));
double hi_24222 = 1000000000.0;
{ double i_24233 = a3_24213;
for (; (i_24233 <= b_24214); (i_24233 = (i_24233 + 1.0))) {
(void)(hi_24222 = ({ double t43732 = hi_24222; Jmin(t43732, num(element(Y_24195, i_24233))); }));
} }
(void)({ const Value t43733 = c2_24197; invoke(t43733, NM(35), SITE(27902), nullptr, uint32_t(0)); });
(void)({ const Value t43734 = c2_24197; invoke(t43734, NM(186), SITE(27903), nullptr, uint32_t(0)); });
(void)({ const Value t43735 = c2_24197; ({ const Value t43736[] = {add(x02_24192, Value((a3_24213 * num(SP_24194)))), element(Y_24195, a3_24213)}; invoke(t43735, NM(193), SITE(27904), t43736, uint32_t(2)); }); });
{ double i_24234 = (a3_24213 + 1.0);
for (; (i_24234 <= b_24214); (i_24234 = (i_24234 + 1.0))) {
(void)({ const Value t43738 = c2_24197; ({ const Value t43739[] = {add(x02_24192, Value((i_24234 * num(SP_24194)))), element(Y_24195, i_24234)}; invoke(t43738, NM(192), SITE(27905), t43739, uint32_t(2)); }); });
} }
(void)({ const Value t43740 = c2_24197; ({ const Value t43741[] = {add(x02_24192, Value((b_24214 * num(SP_24194)))), add(get(K_24187, NM(326), SITE(27906)), Value(4.0))}; invoke(t43740, NM(192), SITE(27907), t43741, uint32_t(2)); }); });
(void)({ const Value t43742 = c2_24197; ({ const Value t43743[] = {add(x02_24192, Value((a3_24213 * num(SP_24194)))), add(get(K_24187, NM(326), SITE(27908)), Value(4.0))}; invoke(t43742, NM(192), SITE(27909), t43743, uint32_t(2)); }); });
(void)({ const Value t43744 = c2_24197; invoke(t43744, NM(191), SITE(27910), nullptr, uint32_t(0)); });
(void)({ const Value t43745 = c2_24197; invoke(t43745, NM(322), SITE(27911), nullptr, uint32_t(0)); });
{ double e_24235 = 0.0;
for (; ({ double t43747 = e_24235; less(Value(t43747), lengthOf(G.LAYERS2_2309, SITE(27912)), 0); }); (e_24235 = (e_24235 + 1.0))) {
{
const Value t43749 = listOf(({ Value t43748 = G.LAYERS2_2309; element(t43748, e_24235); })); Value h4_24236 = element(t43749, 0.0); Value q2_24237 = element(t43749, 1.0); Value h1_24238 = ({ const Value t43754 = ({ Value t43751; t43751 = ({ const Value t43753 = ({ Value t43752 = G.LAYERS2_2309; element(t43752, (e_24235 + 1.0)); }); if (t43753.none()) goto L43750; element(t43753, 0.0); }); L43750: t43751; }); !t43754.none() ? t43754 : Value(0.0); }); Value y02_24239 = ({ const Value t43755 = K_24187; ({ const Value t43756[] = {add(h4_24236, D10_24208), z_24189}; invoke(t43755, NM(329), SITE(27913), t43756, uint32_t(2)); }); }); Value y12_24240 = ({ const Value t43757 = K_24187; ({ const Value t43758[] = {add(h1_24238, D10_24208), z_24189}; invoke(t43757, NM(329), SITE(27914), t43758, uint32_t(2)); }); });
if (((less(y12_24240, Value((hi_24222 - 6.0)), 0) && ({ double t43759 = e_24235; (t43759 < (num(lengthOf(G.LAYERS2_2309, SITE(27915))) - 1.0)); })) || less(y02_24239, add(get(K_24187, NM(326), SITE(27916)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t43760 = c2_24197; invoke(t43760, NM(186), SITE(27917), nullptr, uint32_t(0)); });
{ double i_24241 = a3_24213;
for (; (i_24241 <= (b_24214 + st4_24206)); (void)(i_24241 = (i_24241 + st4_24206))) {
{
double p_24242 = Jmin(i_24241, b_24214);
(void)({ const Value t43762 = c2_24197; ({ const Value t43763[] = {add(x02_24192, Value((p_24242 * num(SP_24194)))), (truthy(e_24235) ? f2693(p_24242, h4_24236, K_24187, D10_24208, sh3_24209, z_24189, m3_24204, sd_24203, i0_24190, dx_24193) : Value((hi_24222 - 4.0)))}; invoke(t43762, NM(192), SITE(27918), t43763, uint32_t(2)); }); });
}
} }
(void)({ const Value t43764 = c2_24197; ({ const Value t43765[] = {add(x02_24192, Value((b_24214 * num(SP_24194)))), add(get(K_24187, NM(326), SITE(27919)), Value(6.0))}; invoke(t43764, NM(192), SITE(27920), t43765, uint32_t(2)); }); });
(void)({ const Value t43766 = c2_24197; ({ const Value t43767[] = {add(x02_24192, Value((a3_24213 * num(SP_24194)))), add(get(K_24187, NM(326), SITE(27921)), Value(6.0))}; invoke(t43766, NM(192), SITE(27922), t43767, uint32_t(2)); }); });
(void)({ const Value t43768 = c2_24197; invoke(t43768, NM(191), SITE(27923), nullptr, uint32_t(0)); });
(void)({ const Value t43775 = f2694(({ const Value t43769[] = {z_24189, ({ const Value t43770 = K_24187; ({ const Value t43771[] = {({ const Value t43772 = L3_24200; ({ const Value t43773[] = {q2_24237}; invoke(t43772, NM(302), SITE(27924), t43773, uint32_t(1)); }); }), Value((truthy(element(({ Value t43774 = G.LAYERS2_2309; element(t43774, e_24235); }), 2.0)) ? 0.22 : 0.85))}; invoke(t43770, NM(315), SITE(27925), t43771, uint32_t(2)); }); })}; call(tone3_24202, undefined, t43769, uint32_t(2)); }), MISSING, whole3_24220, css12_24198, c2_24197, x02_24192, a3_24213, SP_24194, b_24214, on13_24205, X02_24216, X12_24217); set(c2_24197, NM(27), t43775, SITE(27926)); t43775; });
(void)({ const Value t43776[] = {Value(function(w2695, "", 0, {c2_24197}, 2))}; call(G.row_522, undefined, t43776, uint32_t(1)); });
if (truthy(({ const bool t43778 = ((num(y12_24240) - num(y02_24239)) > 7.0); !t43778 ? Value(t43778) : element(({ Value t43777 = G.LAYERS2_2309; element(t43777, e_24235); }), 2.0); }))) {
{
(void)({ const Value t43779 = c2_24197; invoke(t43779, NM(186), SITE(27927), nullptr, uint32_t(0)); });
for (Walk t43780(listed({Value(0.36), Value(0.7)})); t43780.next();) { Value v_24243 = t43780.now();
{
bool pen7_24244 = false;
{ double i_24245 = a3_24213;
for (; (i_24245 <= (b_24214 + st4_24206)); (void)(i_24245 = (i_24245 + st4_24206))) {
{
double p_24246 = Jmin(i_24245, b_24214);
if (less(({ const Value t43782[] = {sd_24203, Value(({ double t43783 = (1720.0 + e_24235); (t43783 + (num(v_24243) * 10.0)); })), Value(({ double t43784 = (num(add(i0_24190, Value(p_24246))) * num(dx_24193)); (t43784 / (num(z_24189) * 0.06)); }))}; call(G.noise_261, undefined, t43782, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_24244 = false);
continue;
}
}
Value x_24247 = add(x02_24192, Value((p_24246 * num(SP_24194)))); Value y_24248 = ({ const Value t43785[] = {f2693(p_24246, h4_24236, K_24187, D10_24208, sh3_24209, z_24189, m3_24204, sd_24203, i0_24190, dx_24193), y12_24240, v_24243}; call(G.mix3_257, undefined, t43785, uint32_t(3)); });
if (pen7_24244) { (void)({ const Value t43786 = c2_24197; ({ const Value t43787[] = {x_24247, y_24248}; invoke(t43786, NM(192), SITE(27928), t43787, uint32_t(2)); }); });
 } else { (void)({ const Value t43788 = c2_24197; ({ const Value t43789[] = {x_24247, y_24248}; invoke(t43788, NM(193), SITE(27929), t43789, uint32_t(2)); }); });
 }
(void)(pen7_24244 = true);
}
} }
}
}
(void)({ const Value t43797 = ({ Value t43796 = ({ const Value t43790[] = {({ const Value t43791[] = {z_24189, ({ const Value t43792 = L3_24200; ({ const Value t43793[] = {q2_24237}; invoke(t43792, NM(302), SITE(27930), t43793, uint32_t(1)); }); })}; call(tone3_24202, undefined, t43791, uint32_t(2)); }), G.BLACK2_480, Value(0.34)}; call(mixc17_24199, undefined, t43790, uint32_t(3)); }); f2694(t43796, (0.34 * (1.0 - num(({ const Value t43794 = K_24187; ({ const Value t43795[] = {z_24189}; invoke(t43794, NM(324), SITE(27931), t43795, uint32_t(1)); }); })))), whole3_24220, css12_24198, c2_24197, x02_24192, a3_24213, SP_24194, b_24214, on13_24205, X02_24216, X12_24217); }); set(c2_24197, NM(185), t43797, SITE(27932)); t43797; });
(void)({ const double t43798 = 0.8; set(c2_24197, NM(189), Value(t43798), SITE(27933)); t43798; });
(void)({ const Value t43799 = c2_24197; invoke(t43799, NM(190), SITE(27934), nullptr, uint32_t(0)); });
}
}
}
} }
Value sun_24223 = ({ const Value t43801 = ({ const Value t43800[] = {K_24187}; call(G.sunSide_2210, undefined, t43800, uint32_t(1)); }); truthy(t43801) ? t43801 : Value(1.0); }); double day17_24224 = (0.25 + (0.75 * num(get(L3_24200, NM(298), SITE(27935))))); double hard_24225 = ({ double t43804 = (1.0 - (0.6 * num(({ const Value t43802 = K_24187; ({ const Value t43803[] = {z_24189}; invoke(t43802, NM(324), SITE(27936), t43803, uint32_t(1)); }); })))); (t43804 * (0.35 + (0.65 * num(get(L3_24200, NM(316), SITE(27937)))))); }); Value bound2_24226 = ({ const Value t43805 = G.LAYERS2_2309; ({ const Value t43806[] = {Value(function(w2696, "", 2, {}, 2))}; invoke(t43805, NM(16), SITE(27938), t43806, uint32_t(1)); }); });
(void)({ bound2_24226; undefined; });
for (Walk t43807(listed({listed({Value(((num(z_24189) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK2_480}), listed({Value(((num(z_24189) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK2_480}), listed({Value(((num(z_24189) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)})})})); t43807.next();) { const Value t43808 = listOf(t43807.now()); Value w_24251 = element(t43808, 0.0); Value k_24252 = element(t43808, 1.0); Value al_24253 = element(t43808, 2.0); Value col_24254 = element(t43808, 3.0);
{
if (((num(w_24251) * m3_24204) < 3.0)) {
continue;
}

(void)({ const Value t43809 = c2_24197; invoke(t43809, NM(186), SITE(27939), nullptr, uint32_t(0)); });
double p0_24256 = (-1.0);

{ double i_24260 = a3_24213;
for (; (i_24260 <= (b_24214 + 1.0)); (i_24260 = (i_24260 + 1.0))) {
{
bool q2_24261 = ((i_24260 <= b_24214) && (f2698(i_24260, i0_24190, dx_24193, w_24251, sun_24223, k_24252, sd_24203, n3_24188) > 0.16));
if ((q2_24261 && (p0_24256 < 0.0))) {
(void)(p0_24256 = i_24260);
}
if ((q2_24261 || (p0_24256 < 0.0))) {
continue;
}
Value xa_24262 = add(x02_24192, Value((p0_24256 * num(SP_24194)))); Value xb_24263 = add(x02_24192, Value(((i_24260 - 1.0) * num(SP_24194)))); Value r_24264 = ({ const Value t43811[] = {sd_24203, Value(1738.0), add(i0_24190, Value(p0_24256))}; call(G.hash_260, undefined, t43811, uint32_t(3)); }); Value r22_24265 = ({ const Value t43812[] = {sd_24203, Value(1739.0), add(i0_24190, Value(p0_24256))}; call(G.hash_260, undefined, t43812, uint32_t(3)); }); double len2_24266 = ({ double t43813 = (((num(z_24189) * 0.05) + 26.0) * m3_24204); (t43813 * (0.5 + ((1.3 * num(r_24264)) * num(r_24264)))); }); double W9_24267 = (num(xb_24263) - num(xa_24262)); double up6_24268 = (len2_24266 * (less(w_24251, Value(((num(z_24189) * 0.02) + 6.0)), 1) ? 0.0 : (0.5 * num(r22_24265))));
if ((W9_24267 > 1.0)) {
{
(void)({ const Value t43814 = c2_24197; ({ const Value t43815[] = {xa_24262, Value(((num(element(Y_24195, p0_24256)) - 1.0) + up6_24268))}; invoke(t43814, NM(193), SITE(27940), t43815, uint32_t(2)); }); });
(void)({ const Value t43816 = c2_24197; ({ const Value t43817[] = {xb_24263, Value(((num(element(Y_24195, (i_24260 - 1.0))) - 1.0) + up6_24268))}; invoke(t43816, NM(192), SITE(27941), t43817, uint32_t(2)); }); });
(void)({ const Value t43818 = c2_24197; ({ const Value t43819[] = {add(xb_24263, Value(((W9_24267 * 0.22) * num(sun_24223)))), add(add(element(Y_24195, (i_24260 - 1.0)), Value(up6_24268)), Value((len2_24266 * 0.42)))}; invoke(t43818, NM(192), SITE(27942), t43819, uint32_t(2)); }); });
(void)({ const Value t43820 = c2_24197; ({ const Value t43821[] = {Value((num(xb_24263) - (W9_24267 * 0.1))), ({ Value t43822 = add(element(Y_24195, (i_24260 - 1.0)), Value(up6_24268)); add(t43822, Value((len2_24266 * (0.7 + (0.3 * num(r22_24265)))))); })}; invoke(t43820, NM(192), SITE(27943), t43821, uint32_t(2)); }); });
(void)({ const Value t43823 = c2_24197; ({ const Value t43824[] = {Value(({ double t43825 = (num(add(xa_24262, xb_24263)) / 2.0); (t43825 + ((W9_24267 * 0.3) * (num(r22_24265) - 0.5))); })), add(add(element(Y_24195, p0_24256), Value(up6_24268)), Value((len2_24266 * 1.12)))}; invoke(t43823, NM(192), SITE(27944), t43824, uint32_t(2)); }); });
(void)({ const Value t43826 = c2_24197; ({ const Value t43827[] = {add(xa_24262, Value((W9_24267 * 0.06))), ({ Value t43828 = add(element(Y_24195, p0_24256), Value(up6_24268)); add(t43828, Value((len2_24266 * (0.6 + (0.3 * num(r_24264)))))); })}; invoke(t43826, NM(192), SITE(27945), t43827, uint32_t(2)); }); });
(void)({ const Value t43829 = c2_24197; invoke(t43829, NM(191), SITE(27946), nullptr, uint32_t(0)); });
}
}
(void)(p0_24256 = (-1.0));
}
} }
(void)({ const Value t43831 = f2694(col_24254, ({ double t43830 = (num(al_24253) * day17_24224); (t43830 * (truthy(k_24252) ? (hard_24225 * num(get(L3_24200, NM(298), SITE(27947)))) : (0.4 + (0.6 * hard_24225)))); }), whole3_24220, css12_24198, c2_24197, x02_24192, a3_24213, SP_24194, b_24214, on13_24205, X02_24216, X12_24217); set(c2_24197, NM(27), t43831, SITE(27948)); t43831; });
(void)({ const Value t43832 = c2_24197; invoke(t43832, NM(188), SITE(27949), nullptr, uint32_t(0)); });
}
}
if (less(z_24189, Value(5000.0), 0)) {
{
(void)({ const Value t43833 = c2_24197; invoke(t43833, NM(186), SITE(27950), nullptr, uint32_t(0)); });
double G17_24269 = ((num(z_24189) * 0.012) + 3.0);
{ double j_24270 = std::floor((X02_24216 / G17_24269));
for (; (j_24270 < (X12_24217 / G17_24269)); (j_24270 = (j_24270 + 1.0))) {
{
Value r_24271 = ({ const Value t43835[] = {sd_24203, add(Value(1741.0), n3_24188), Value(j_24270)}; call(G.hash_260, undefined, t43835, uint32_t(3)); });
if (less(r_24271, Value(0.7), 1)) {
continue;
}
double X_24272 = (num(add(Value(j_24270), r_24271)) * G17_24269); double i_24273 = Jround(((X_24272 / num(dx_24193)) - num(i0_24190))); Value e_24274 = ({ Value t43837 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t43837, double(i32((num(({ const Value t43836[] = {sd_24203, add(Value(1742.0), n3_24188), Value(j_24270)}; call(G.hash_260, undefined, t43836, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_24273 <= a3_24213) || (i_24273 >= b_24214))) {
continue;
}
double y02_24275 = ({ Value t43838 = element(Y_24195, i_24273); Jmax(num(t43838), num(f2693(i_24273, element(element(G.LAYERS2_2309, e_24274), 0.0), K_24187, D10_24208, sh3_24209, z_24189, m3_24204, sd_24203, i0_24190, dx_24193))); }); Value y12_24276 = ({ const Value t43839 = K_24187; ({ const Value t43840[] = {add(element(({ Value t43841 = G.LAYERS2_2309; element(t43841, add(e_24274, Value(1.0))); }), 0.0), D10_24208), z_24189}; invoke(t43839, NM(329), SITE(27951), t43840, uint32_t(2)); }); });
if (((num(y12_24276) - y02_24275) < 5.0)) {
continue;
}
Value x_24277 = add(x02_24192, Value((i_24273 * num(SP_24194))));
(void)({ const Value t43842 = c2_24197; ({ const Value t43843[] = {x_24277, Value((y02_24275 + 1.0))}; invoke(t43842, NM(193), SITE(27952), t43843, uint32_t(2)); }); });
(void)({ const Value t43844 = c2_24197; ({ const Value t43845[] = {add(x_24277, Value(((num(r_24271) - 0.35) * 3.0))), ({ const Value t43846[] = {Value(y02_24275), y12_24276, Value((0.5 + (0.4 * num(r_24271))))}; call(G.mix3_257, undefined, t43846, uint32_t(3)); })}; invoke(t43844, NM(192), SITE(27953), t43845, uint32_t(2)); }); });
}
} }
(void)({ const Value t43848 = f2694(({ const Value t43847[] = {get(L3_24200, NM(79), SITE(27954)), G.BLACK2_480, Value(0.3)}; call(mixc17_24199, undefined, t43847, uint32_t(3)); }), (0.3 * day17_24224), whole3_24220, css12_24198, c2_24197, x02_24192, a3_24213, SP_24194, b_24214, on13_24205, X02_24216, X12_24217); set(c2_24197, NM(185), t43848, SITE(27955)); t43848; });
(void)({ const double t43849 = 0.8; set(c2_24197, NM(189), Value(t43849), SITE(27956)); t43849; });
(void)({ const Value t43850 = c2_24197; invoke(t43850, NM(190), SITE(27957), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43851 = c2_24197; invoke(t43851, NM(40), SITE(27958), nullptr, uint32_t(0)); });
return undefined;
}
// r 73971
Value f2760(Value e_24707, Value q2_24682, Box* j_24689) { Globals& G = *now_; 
return ({ const Value t44870[] = {get(q2_24682, NM(148), SITE(28597)), add(Value(340.0), e_24707), j_24689->v}; call(G.hash_260, undefined, t44870, uint32_t(3)); });
}
Value w2760(const Call& c) { (void)c; const Value q2_24682 = c.fn->held_()[0]; Box* j_24689 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2760(c[0], q2_24682, j_24689)); }
// stallRow 76006
Value f2829(Value K_25226, Value o_25227) { Globals& G = *now_; 
const Value t45910 = K_25226; needObject(t45910); Value world_25228 = get(t45910, NM(157), SITE(29246)); Value box10_25229 = get(t45910, NM(84), SITE(29247)); Value right_25230 = get(t45910, NM(332), SITE(29248)); Value PX_25231 = get(t45910, NM(328), SITE(29249)); Value around2_25232 = get(t45910, NM(224), SITE(29250)); Value z_25233 = ({ const Value t45911 = get(o_25227, NM(146), SITE(29251)); truthy(t45911) ? t45911 : Value(47.0); }); double m3_25234 = ({ Value t45912 = get(K_25226, NM(208), SITE(29252)); (num(t45912) / num(add(z_25233, get(K_25226, NM(319), SITE(29253))))); }); Value G17_25235 = ({ const Value t45913 = get(o_25227, NM(457), SITE(29254)); truthy(t45913) ? t45913 : Value(5.4); }); Value sd_25236 = ({ const Value t45914 = get(o_25227, NM(144), SITE(29255)); truthy(t45914) ? t45914 : Value(2700.0); }); Value xl_25237 = ({ const Value t45915[] = {get(K_25226, NM(78), SITE(29256)), z_25233}; call(PX_25231, undefined, t45915, uint32_t(2)); }); double a2_25238 = (std::floor((({ Value t45916 = get(K_25226, NM(78), SITE(29257)); (num(t45916) - ((num(xl_25237) - num(get(box10_25229, NM(7), SITE(29258)))) / m3_25234)); }) / num(G17_25235))) - 1.0); double b_25239 = (std::ceil((num(({ Value t45917 = get(K_25226, NM(78), SITE(29259)); add(t45917, Value(((num(right_25230) - num(xl_25237)) / m3_25234))); })) / num(G17_25235))) + 1.0);
(void)({ const double t45918 = 0.9; set(get(K_25226, NM(167), SITE(29260)), NM(189), Value(t45918), SITE(29261)); t45918; });
(void)({ const Value t45919 = TX(109); set(get(K_25226, NM(167), SITE(29262)), NM(183), t45919, SITE(29263)); t45919; });
{ double i_25240 = a2_25238;
for (; (i_25240 <= b_25239); (i_25240 = (i_25240 + 1.0))) {
{
double X_25241 = (({ double t45923 = (i_25240 + 0.5); (t45923 + ({ double t45922 = (truthy(get(get(K_25226, NM(159), SITE(29264)), NM(1382), SITE(29265))) ? 0.0 : 0.24); (t45922 * (num(({ const Value t45921[] = {get(world_25228, NM(144), SITE(29266)), sd_25236, Value(i_25240)}; call(G.hash_260, undefined, t45921, uint32_t(3)); })) - 0.5)); })); }) * num(G17_25235)); Value t_25242 = ({ const Value t45924 = around2_25232; ({ const Value t45925[] = {Value(function(w2830, "", 1, {Value(X_25241)}, 2))}; invoke(t45924, NM(386), SITE(29267), t45925, uint32_t(1)); }); });
if (!truthy(t_25242)) {
continue;
}
Value kinds4_25243 = ({ const Value t45926 = o_25227; ({ const Value t45927[] = {({ Value t45930 = get(K_25226, NM(405), SITE(29268)); element(t45930, get(({ const Value t45928 = world_25228; ({ const Value t45929[] = {Value(X_25241)}; invoke(t45928, NM(126), SITE(29269), t45929, uint32_t(1)); }); }), NM(128), SITE(29270))); })}; invoke(t45926, NM(1587), SITE(29271), t45927, uint32_t(1)); }); });
if (!truthy(kinds4_25243)) {
continue;
}
Value crowd4_25244 = ({ const Value t45931[] = {({ const Value t45932[] = {get(world_25228, NM(144), SITE(29272)), add(sd_25236, Value(1.0)), Value((X_25241 / 210.0))}; call(G.noise_261, undefined, t45932, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_259, undefined, t45931, uint32_t(3)); });
if (truthy(({ const bool t45944 = (({ Value t45939 = ({ const Value t45933[] = {get(world_25228, NM(144), SITE(29273)), add(sd_25236, Value(2.0)), Value(i_25240)}; call(G.hash_260, undefined, t45933, uint32_t(3)); }); less(t45939, Value(({ Value t45938 = ({ const Value t45934 = get(o_25227, NM(504), SITE(29274)); !t45934.none() ? t45934 : Value(0.86); }); (num(t45938) * num(({ Value t45937 = ({ const Value t45935 = get(o_25227, NM(1588), SITE(29275)); !t45935.none() ? t45935 : Value(0.22); }); add(t45937, Value(((1.0 - num(({ const Value t45936 = get(o_25227, NM(1588), SITE(29276)); !t45936.none() ? t45936 : Value(0.22); }))) * num(crowd4_25244)))); }))); })), 1); }) || !truthy(({ const Value t45940 = K_25226; ({ const Value t45941[] = {Value(X_25241), Value(((num(G17_25235) * 0.6) + 9.0))}; invoke(t45940, NM(337), SITE(29277), t45941, uint32_t(2)); }); }))); t45944 ? Value(t45944) : ({ const Value t45942 = around2_25232; ({ const Value t45943[] = {Value(function(w2831, "", 1, {Value(X_25241), o_25227, G17_25235}, 2))}; invoke(t45942, NM(56), SITE(29278), t45943, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_25245 = lengthOf(kinds4_25243, SITE(29279)); double R5_25246 = std::floor((i_25240 / num(n3_25245))); double e_25247 = Jmod(num(add(Value(Jmod(i_25240, num(n3_25245))), n3_25245)), num(n3_25245)); double off3_25248 = double(i32((num(({ const Value t45945[] = {get(world_25228, NM(144), SITE(29280)), add(sd_25236, Value(3.0)), Value(R5_25246)}; call(G.hash_260, undefined, t45945, uint32_t(3)); })) * num(n3_25245))) | i32(0.0)); Value step4_25249 = ({ const Value t45946 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t45947[] = {Value(function(w2832, "", 1, {n3_25245}, 2))}; invoke(t45946, NM(386), SITE(29281), t45947, uint32_t(1)); }); }); Value name_25250 = element(kinds4_25243, Jmod(((e_25247 * num(step4_25249)) + off3_25248), num(n3_25245))); Value S37_25251 = ({ double t45948 = double(i32(num(add(Value((i_25240 * 7.0)), sd_25236))) & i32(65535.0)); f2813(K_25226, Value(X_25241), z_25233, t45948, made(SHAPE(468), {get(o_25227, NM(164), SITE(29282)), get(o_25227, NM(415), SITE(29283))})); }); Value alone_25252 = get(get(K_25226, NM(159), SITE(29284)), NM(1382), SITE(29285));
if (truthy(alone_25252)) {
{
(void)({ const Value t45949 = get(K_25226, NM(167), SITE(29286)); invoke(t45949, NM(35), SITE(29287), nullptr, uint32_t(0)); });
(void)({ const Value t45950 = get(K_25226, NM(167), SITE(29288)); invoke(t45950, NM(186), SITE(29289), nullptr, uint32_t(0)); });
(void)({ const Value t45951 = get(K_25226, NM(167), SITE(29290)); ({ const Value t45952[] = {({ const Value t45953[] = {Value((i_25240 * num(G17_25235))), z_25233}; call(PX_25231, undefined, t45953, uint32_t(2)); }), Value((num(get(box10_25229, NM(8), SITE(29291))) - 4000.0)), Value((num(G17_25235) * m3_25234)), Value(9000.0)}; invoke(t45951, NM(250), SITE(29292), t45952, uint32_t(4)); }); });
(void)({ const Value t45954 = get(K_25226, NM(167), SITE(29293)); invoke(t45954, NM(322), SITE(29294), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45955 = get(o_25227, NM(339), SITE(29295)); const Value t45956 = element(t45955, name_25250); ({ const Value t45957[] = {S37_25251}; call(t45956, t45955, t45957, uint32_t(1)); }); });
if (less(({ const Value t45958 = S37_25251; ({ const Value t45959[] = {Value(77.0)}; invoke(t45958, NM(165), SITE(29296), t45959, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t45960 = S37_25251; ({ const Value t45961[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t45960, NM(1586), SITE(29297), t45961, uint32_t(3)); }); });
}
if (truthy(alone_25252)) {
(void)({ const Value t45962 = get(K_25226, NM(167), SITE(29298)); invoke(t45962, NM(40), SITE(29299), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// dark5 76428
bool f2834(Value c2_25275) { 
return less(({ Value t46095 = ({ Value t46094 = element(c2_25275, 0.0); add(t46094, element(c2_25275, 1.0)); }); add(t46095, element(c2_25275, 2.0)); }), Value(470.0), 0);
}
// function 76461
Value w2841(const Call& c) { (void)c;   const Value w_25265 = c.fn->held_()[0];  Value __25299 = c[0]; Value e_25300 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_25265, Value(0.8))) * num(e_25300)) / 17.0))), Value(2.72)}), listed({Value(((num(w_25265) * num(e_25300)) / 17.0)), Value(3.28)})});
}
// function 79736
Value w2971(const Call& c) { Globals& G = *now_; (void)c;   const double i_26344 = num(c.fn->held_()[0]);  Value K2_26405 = c[0]; Value P17_26406 = c[1]; 
const Value t48547 = K2_26405; needObject(t48547); Value c3_26407 = get(t48547, NM(167), SITE(30723)); Value L5_26408 = get(t48547, NM(198), SITE(30724)); Value time_26409 = get(t48547, NM(161), SITE(30725)); double T5_26410 = ((num(time_26409) / 6.0) + i_26344); double k_26411 = Jmod((Jmod(std::floor(T5_26410), 3.0) + 3.0), 3.0); double v_26412 = (T5_26410 - std::floor(T5_26410)); Value q2_26413 = ({ Value t48548 = G.NEON3_2527; element(t48548, element(G.COLS3_2528, Jmod(double(i32(i_26344) & i32(255.0)), 7.0))); }); Value q22_26414 = ({ Value t48549 = G.NEON3_2527; element(t48549, element(G.COLS3_2528, Jmod(double(i32((i_26344 + 2.0)) & i32(255.0)), 7.0))); }); double on13_26415 = (0.4 + (0.6 * num(get(L5_26408, NM(230), SITE(30726)))));
(void)({ const Value t48550 = c3_26407; invoke(t48550, NM(35), SITE(30727), nullptr, uint32_t(0)); });
(void)({ const Value t48551 = c3_26407; invoke(t48551, NM(186), SITE(30728), nullptr, uint32_t(0)); });
(void)({ const Value t48552 = c3_26407; ({ const Value t48553[] = {({ const Value t48554 = P17_26406; ({ const Value t48555[] = {Value(0.9)}; invoke(t48554, NM(122), SITE(30729), t48555, uint32_t(1)); }); }), ({ const Value t48556 = P17_26406; ({ const Value t48557[] = {Value(18.7)}; invoke(t48556, NM(276), SITE(30730), t48557, uint32_t(1)); }); }), Value((9.8 * num(get(P17_26406, NM(270), SITE(30731))))), Value((12.4 * num(get(P17_26406, NM(270), SITE(30732)))))}; invoke(t48552, NM(250), SITE(30733), t48553, uint32_t(4)); }); });
(void)({ const Value t48558 = c3_26407; invoke(t48558, NM(322), SITE(30734), nullptr, uint32_t(0)); });
(void)({ const Value t48559 = P17_26406; ({ const Value t48560[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t48561 = K2_26405; ({ const Value t48562[] = {({ const Value t48563 = K2_26405; ({ const Value t48564[] = {G.BLACK12_2606, q2_26413, Value((0.3 * on13_26415))}; invoke(t48563, NM(269), SITE(30735), t48564, uint32_t(3)); }); })}; invoke(t48561, NM(268), SITE(30736), t48562, uint32_t(1)); }); }), Value(false)}; invoke(t48559, NM(84), SITE(30737), t48560, uint32_t(6)); }); });
if ((k_26411 == 0.0)) {
{ double e_26416 = 0.0;
for (; (e_26416 < 7.0); (e_26416 = (e_26416 + 1.0))) {
(void)({ const Value t48566 = P17_26406; ({ const Value t48567[] = {Value((1.6 + (e_26416 * 1.4))), Value((6.3 + Jmod(((v_26412 * 14.0) + (e_26416 * 5.3)), 14.0))), Value(0.8), ({ const Value t48568 = K2_26405; ({ const Value t48569[] = {(truthy(double(i32(e_26416) & i32(1.0))) ? q2_26413 : q22_26414), Value((0.8 * on13_26415))}; invoke(t48568, NM(268), SITE(30738), t48569, uint32_t(2)); }); }), Value(false)}; invoke(t48566, NM(267), SITE(30739), t48567, uint32_t(5)); }); });
} }
} else {
if ((k_26411 == 1.0)) {
{ double e_26417 = 0.0;
for (; (e_26417 < 5.0); (e_26417 = (e_26417 + 1.0))) {
(void)({ const Value t48571 = P17_26406; ({ const Value t48572[] = {listed({listed({Value((((-6.0) + (v_26412 * 8.0)) + (e_26417 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_26412 * 8.0)) + (e_26417 * 4.0))), Value(18.7)}), listed({Value(((v_26412 * 8.0) + (e_26417 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_26412 * 8.0)) + (e_26417 * 4.0))), Value(6.3)})}), ({ const Value t48573 = K2_26405; ({ const Value t48574[] = {q22_26414, Value((0.5 * on13_26415))}; invoke(t48573, NM(268), SITE(30740), t48574, uint32_t(2)); }); }), Value(false)}; invoke(t48571, NM(280), SITE(30741), t48572, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t48575 = P17_26406; ({ const Value t48576[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_26412))), null, Value(true)}; invoke(t48575, NM(267), SITE(30742), t48576, uint32_t(5)); }); });
(void)({ const Value t48577 = P17_26406; ({ const Value t48578[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_26412) - 1.0))))), ({ const Value t48579 = K2_26405; ({ const Value t48580[] = {q2_26413, Value((0.8 * on13_26415))}; invoke(t48579, NM(268), SITE(30743), t48580, uint32_t(2)); }); }), Value(false)}; invoke(t48577, NM(267), SITE(30744), t48578, uint32_t(5)); }); });
(void)({ const Value t48581 = P17_26406; ({ const Value t48582[] = {TX(2106), Value(5.8), Value(11.4), Value(2.4), ({ const Value t48583 = K2_26405; ({ const Value t48584[] = {G.WHITE14_2604, Value(on13_26415)}; invoke(t48583, NM(268), SITE(30745), t48584, uint32_t(2)); }); })}; invoke(t48581, NM(39), SITE(30746), t48582, uint32_t(5)); }); });
}
}
}
(void)({ const Value t48585 = c3_26407; invoke(t48585, NM(40), SITE(30747), nullptr, uint32_t(0)); });
(void)({ const Value t48586[] = {K2_26405, ({ const Value t48587 = P17_26406; ({ const Value t48588[] = {Value(5.8)}; invoke(t48587, NM(122), SITE(30748), t48588, uint32_t(1)); }); }), ({ const Value t48589 = P17_26406; ({ const Value t48590[] = {Value(12.4)}; invoke(t48589, NM(276), SITE(30749), t48590, uint32_t(1)); }); }), Value((11.0 * num(get(P17_26406, NM(270), SITE(30750))))), q2_26413, Value((0.3 * num(get(L5_26408, NM(230), SITE(30751)))))}; call(G.glow3_2533, undefined, t48586, uint32_t(6)); });
return undefined;
}
// function 79841
Value w2980(const Call& c) { Globals& G = *now_; (void)c;   const double h4_26484 = num(c.fn->held_()[0]); const double D10_26486 = num(c.fn->held_()[1]);  Value __26490 = c[0]; Value e_26491 = c[1]; 
return listed({Value((((-h4_26484) + 5.0) + ((num(e_26491) * (G.STOPS_2631 - 10.0)) / 7.0))), Value((D10_26486 + 5.0))});
}
// at15 81107
Value f2994(double j_26599, Value i0_26566, Value dx_26569, Value sd_26577, Box* e_26593, Value z_26565, Value K_26563, double H6_26594, Value Y_26571, double thick_26595, double m3_26580) { Globals& G = *now_; 
double X_26600 = (num(add(i0_26566, Value(j_26599))) * num(dx_26569)); Value on13_26601 = ({ const Value t48912[] = {({ Value t48915 = ({ const Value t48913[] = {sd_26577, add(Value(2572.0), e_26593->v), Value((X_26600 / (num(z_26565) * 0.06)))}; call(G.noise_261, undefined, t48913, uint32_t(3)); }); add(t48915, Value((0.35 * num(({ const Value t48914[] = {sd_26577, add(Value(2580.0), e_26593->v), Value((X_26600 / (num(z_26565) * 0.015)))}; call(G.noise_261, undefined, t48914, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_259, undefined, t48912, uint32_t(3)); }); Value y_26602 = ({ const Value t48916 = K_26563; ({ const Value t48917[] = {Value((H6_26594 + (26.0 * num(({ const Value t48918[] = {sd_26577, add(Value(2590.0), e_26593->v), Value((X_26600 / (num(z_26565) * 0.05)))}; call(G.noise_261, undefined, t48918, uint32_t(3)); }))))), z_26565}; invoke(t48916, NM(329), SITE(30965), t48917, uint32_t(2)); }); }); double hi_26603 = Jmax(num(element(Y_26571, j_26599)), num(y_26602));
return listed({Value(hi_26603), Value(Jmax(hi_26603, num(add(y_26602, Value(((thick_26595 * num(on13_26601)) * m3_26580))))))});
}
// q2 83987
Value f3036(double n3_26959, Value sd_26941, double b_26943) { Globals& G = *now_; 
return ({ const Value t49746[] = {sd_26941, Value((3300.0 + n3_26959)), Value(b_26943)}; call(G.hash_260, undefined, t49746, uint32_t(3)); });
}
// function 87171
Value w3072(const Call& c) { Globals& G = *now_; (void)c;     Value c2_27364 = c[0]; Value dim15_27365 = c[1]; Value put7_27366 = c[2]; 
(void)({ const Value t50435[] = {G.HEAP_2820, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put7_27366, undefined, t50435, uint32_t(2)); });
(void)({ const Value t50436[] = {G.TUB_2821, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put7_27366, undefined, t50436, uint32_t(2)); });
(void)({ const Value t50437 = c2_27364; invoke(t50437, NM(186), SITE(31835), nullptr, uint32_t(0)); });
{ double x_27367 = (-6.0);
for (; (x_27367 < 3.0); (void)(x_27367 = (x_27367 + 1.8))) {
{
(void)({ const Value t50439 = c2_27364; ({ const Value t50440[] = {Value(x_27367), Value(1.3)}; invoke(t50439, NM(193), SITE(31836), t50440, uint32_t(2)); }); });
(void)({ const Value t50441 = c2_27364; ({ const Value t50442[] = {Value(x_27367), Value(3.0)}; invoke(t50441, NM(192), SITE(31837), t50442, uint32_t(2)); }); });
}
} }
(void)({ const Value t50443 = c2_27364; invoke(t50443, NM(190), SITE(31838), nullptr, uint32_t(0)); });
return undefined;
}
// r 92980
Value f3218(double i_28619, Value id_28613) { Globals& G = *now_; 
return ({ const Value t53364[] = {id_28613, Value((7300.0 + i_28619))}; call(G.hash_260, undefined, t53364, uint32_t(2)); });
}
// boats 93867
Value f3321(Value K_29190, Value Q6_29191) { Globals& G = *now_; 
if (truthy(get(K_29190, NM(1634), SITE(34397)))) {
return undefined;
}
for (Walk t54835(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t54835.next();) { const Value t54836 = listOf(t54835.now()); Value z_29192 = element(t54836, 0.0); Value v_29193 = element(t54836, 1.0); Value G17_29194 = element(t54836, 2.0);
{
const Value t54838 = listOf(({ const Value t54837[] = {K_29190, z_29192, Value(20.0)}; call(G.span3_3038, undefined, t54837, uint32_t(3)); })); Value x02_29195 = element(t54838, 0.0); Value x12_29196 = element(t54838, 1.0); double off3_29197 = (num(v_29193) * num(get(K_29190, NM(161), SITE(34398))));
{ Box* i_29198 = box(Value(std::floor(((num(x02_29195) - off3_29197) / num(G17_29194)))));
for (bool t54839 = false;; t54839 = true) { if (t54839) { i_29198 = box(i_29198->v); (i_29198->v = Value((num(i_29198->v) + 1.0)));
 } if (!({ Value t54840 = i_29198->v; less(t54840, Value(std::ceil(((num(x12_29196) - off3_29197) / num(G17_29194)))), 2); })) break;
{

if (less(f3322(0.0, Q6_29191, z_29192, i_29198), Value(0.7), 1)) {
continue;
}
double X_29200 = ((num(({ Value t54841 = i_29198->v; add(t54841, f3322(1.0, Q6_29191, z_29192, i_29198)); })) * num(G17_29194)) + off3_29197);
if ((less(Value(X_29200), add(({ const Value t54842 = Q6_29191; ({ const Value t54843[] = {z_29192}; invoke(t54842, NM(134), SITE(34399), t54843, uint32_t(1)); }); }), Value(14.0)), 0) || (X_29200 > (num(({ const Value t54844 = Q6_29191; ({ const Value t54845[] = {z_29192}; invoke(t54844, NM(135), SITE(34400), t54845, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_29201 = ({ Value t54846 = get(K_29190, NM(208), SITE(34401)); (num(t54846) / num(add(z_29192, get(K_29190, NM(319), SITE(34402))))); }); Value P16_29202 = ({ const Value t54847[] = {K_29190, ({ const Value t54848 = K_29190; ({ const Value t54849[] = {Value(X_29200), z_29192}; invoke(t54848, NM(328), SITE(34403), t54849, uint32_t(2)); }); }), ({ const Value t54850 = K_29190; ({ const Value t54851[] = {Value(({ double t54856 = ({ Value t54854 = ({ const Value t54852 = Q6_29191; ({ const Value t54853[] = {Value(X_29200)}; invoke(t54852, NM(397), SITE(34404), t54853, uint32_t(1)); }); }); (num(t54854) - G.DEEP2_3074); }); (t54856 + (0.06 * std::sin(num(({ double t54855 = (num(get(K_29190, NM(161), SITE(34405))) * 0.9); add(Value(t54855), i_29198->v); }))))); })), z_29192}; invoke(t54850, NM(329), SITE(34406), t54851, uint32_t(2)); }); }), Value(m3_29201), ({ const Value t54857 = K_29190; ({ const Value t54858[] = {get(K_29190, NM(49), SITE(34407)), Value(0.7)}; invoke(t54857, NM(268), SITE(34408), t54858, uint32_t(2)); }); }), Value(Jsign(num(v_29193)))}; call(G.pen5_2532, undefined, t54847, uint32_t(6)); }); bool big4_29204 = less(f3322(2.0, Q6_29191, z_29192, i_29198), Value(0.4), 0);
(void)({ const double t54859 = 0.8; set(get(K_29190, NM(167), SITE(34409)), NM(189), Value(t54859), SITE(34410)); t54859; });
if (big4_29204) {
{
(void)({ const Value t54860 = P16_29202; ({ const Value t54861[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3323(listed({Value(206.0), Value(208.0), Value(204.0)}), K_29190)}; invoke(t54860, NM(518), SITE(34411), t54861, uint32_t(2)); }); });
(void)({ const Value t54862 = P16_29202; ({ const Value t54863[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t54864 = K_29190; ({ const Value t54865[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K_29190, NM(198), SITE(34412)), NM(230), SITE(34413))))))}; invoke(t54864, NM(268), SITE(34414), t54865, uint32_t(2)); }); })}; invoke(t54862, NM(518), SITE(34415), t54863, uint32_t(2)); }); });
(void)({ const Value t54866 = P16_29202; ({ const Value t54867[] = {({ const Value t54868 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t54869[] = {Value(function(w3324, "", 1, {}, 2))}; invoke(t54868, NM(16), SITE(34416), t54869, uint32_t(1)); }); })}; invoke(t54866, NM(281), SITE(34417), t54867, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t54870 = P16_29202; ({ const Value t54871[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3323(({ const Value t54873 = ({ Value t54872 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t54872, double(i32(Jmod(num(i_29198->v), 3.0)) & i32(3.0))); }); truthy(t54873) ? t54873 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K_29190)}; invoke(t54870, NM(518), SITE(34418), t54871, uint32_t(2)); }); });
(void)({ const Value t54874 = P16_29202; ({ const Value t54875[] = {Value((-0.6)), Value(1.5), Value(0.24), f3323(listed({Value(180.0), Value(140.0), Value(110.0)}), K_29190)}; invoke(t54874, NM(267), SITE(34419), t54875, uint32_t(4)); }); });
(void)({ const Value t54876 = P16_29202; ({ const Value t54877[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3323(listed({Value(70.0), Value(90.0), Value(120.0)}), K_29190), Value(Jmax(1.4, (0.4 * m3_29201)))}; invoke(t54876, NM(281), SITE(34420), t54877, uint32_t(3)); }); });
}
}
(void)({ Value t54881 = get(K_29190, NM(167), SITE(34422)); ({ const Value t54880 = ({ const Value t54878 = K_29190; ({ const Value t54879[] = {G.WARM20_2981, Value(0.28)}; invoke(t54878, NM(268), SITE(34421), t54879, uint32_t(2)); }); }); set(t54881, NM(27), t54880, SITE(34423)); t54880; }); });
{ double e_29208 = 0.0;
for (; (e_29208 < 4.0); (e_29208 = (e_29208 + 1.0))) {
(void)({ const Value t54883 = get(K_29190, NM(167), SITE(34424)); ({ const Value t54884[] = {Value(({ Value t54887 = ({ const Value t54885 = P16_29202; ({ const Value t54886[] = {Value(0.0)}; invoke(t54885, NM(122), SITE(34425), t54886, uint32_t(1)); }); }); (num(t54887) - (((4.0 - e_29208) * m3_29201) * 0.6)); })), ({ const Value t54888 = P16_29202; ({ const Value t54889[] = {Value(((-0.5) - (e_29208 * 0.7)))}; invoke(t54888, NM(276), SITE(34426), t54889, uint32_t(1)); }); }), Value((((4.0 - e_29208) * m3_29201) * 1.2)), Value(1.0)}; invoke(t54883, NM(46), SITE(34427), t54884, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// function 96297
Value w3462(const Call& c) { (void)c;   const double N8_30231 = num(c.fn->held_()[0]); const Value a2_30225 = c.fn->held_()[1]; const Value b_30226 = c.fn->held_()[2]; const double H6_30230 = num(c.fn->held_()[3]);  Value __30234 = c[0]; Value q2_30235 = c[1]; 
double u_30236 = (num(q2_30235) / (N8_30231 - 1.0));
return listed({Value(({ double t57153 = (num(a2_30225) - 0.35); (t57153 + (((num(b_30226) - num(a2_30225)) + 0.7) * u_30236)); })), Value(((H6_30230 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_30236) - 1.0)), 3.0))))});
}
// e 96510
Value f3478(double q2_30386, double X_30378, double m3_30373, Value Y_30334, Value N8_30330, Value dx_30332, Value i0_30329) { 
return add(f3476((X_30378 + (q2_30386 / m3_30373)), Y_30334, N8_30330, dx_30332, i0_30329), Value(0.5));
}
// mist3 98539
Value f3560(Value K_31010, Value n3_31011, Value z_31012, Value i0_31013, Value N8_31014, Value x02_31015, Value dx_31016, Value SP_31017, Value Y_31018) { Globals& G = *now_; 
const Value t58711 = K_31010; needObject(t58711); Value c2_31019 = get(t58711, NM(167), SITE(36802)); Value L3_31020 = get(t58711, NM(198), SITE(36803)); Value css12_31021 = get(t58711, NM(268), SITE(36804)); Value mixc17_31022 = get(t58711, NM(269), SITE(36805)); Value here3_31023 = get(t58711, NM(158), SITE(36806)); Value t_31024 = ({ const Value t58712[] = {K_31010}; call(G.hourOf_3250, undefined, t58712, uint32_t(1)); }); double dawn_31025 = ({ Value t58715 = ({ const Value t58713[] = {t_31024, Value(3.5), Value(5.8)}; call(G.ease_259, undefined, t58713, uint32_t(3)); }); (num(t58715) * (1.0 - num(({ const Value t58714[] = {t_31024, Value(7.6), Value(10.0)}; call(G.ease_259, undefined, t58714, uint32_t(3)); })))); }); Value sd_31026 = get(get(K_31010, NM(157), SITE(36807)), NM(144), SITE(36808)); double G17_31027 = (num(z_31012) * 0.6); Value T5_31028 = ({ const Value t58716 = K_31010; ({ const Value t58717[] = {add(TX(2294), n3_31011), Value(1.2)}; invoke(t58716, NM(396), SITE(36809), t58717, uint32_t(2)); }); });
(void)({ const Value t58718 = c2_31019; invoke(t58718, NM(35), SITE(36810), nullptr, uint32_t(0)); });
(void)({ const Value t58722 = ({ const Value t58719[] = {({ const Value t58720[] = {get(L3_31020, NM(308), SITE(36811)), ({ const Value t58721[] = {get(L3_31020, NM(49), SITE(36812)), G.WHITE24_3241, Value((0.8 * num(get(L3_31020, NM(298), SITE(36813)))))}; call(mixc17_31022, undefined, t58721, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L3_31020, NM(298), SITE(36814))))))}; call(mixc17_31022, undefined, t58720, uint32_t(3)); })}; call(css12_31021, undefined, t58719, uint32_t(1)); }); set(c2_31019, NM(27), t58722, SITE(36815)); t58722; });
{ Box* i_31029 = box(Value((std::floor((((num(i0_31013) * num(dx_31016)) - num(T5_31028)) / G17_31027)) - 1.0)));
for (bool t58723 = false;; t58723 = true) { if (t58723) { i_31029 = box(i_31029->v); (i_31029->v = Value((num(i_31029->v) + 1.0)));
 } if (!({ Value t58724 = i_31029->v; less(t58724, Value((std::ceil((((num(add(i0_31013, N8_31014)) * num(dx_31016)) - num(T5_31028)) / G17_31027)) + 1.0)), 2); })) break;
{
Value X_31031 = add(Value((num(({ Value t58725 = i_31029->v; add(t58725, f3561(1.0, sd_31026, n3_31011, i_31029)); })) * G17_31027)), T5_31028); double a2_31032 = ({ double t58732 = ({ double t58731 = ({ Value t58729 = ({ const Value t58726 = get(K_31010, NM(157), SITE(36816)); ({ const Value t58727[] = {X_31031, Value(function(w3562, "", 1, {}, 2))}; invoke(t58726, NM(334), SITE(36817), t58727, uint32_t(2)); }); }); (num(t58729) * ({ double t58728 = ((0.06 + (0.6 * dawn_31025)) + (0.42 * num(get(here3_31023, NM(525), SITE(36818))))); (t58728 + (0.2 * num(get(here3_31023, NM(213), SITE(36819))))); })); }); (t58731 * ({ double t58730 = (0.4 + (0.6 * num(get(L3_31020, NM(298), SITE(36820))))); (t58730 + (0.2 * num(get(L3_31020, NM(356), SITE(36821))))); })); }); (t58732 - (num(f3561(0.0, sd_31026, n3_31011, i_31029)) * 0.5)); });
if ((a2_31032 < 0.04)) {
continue;
}
Value x_31033 = ({ const Value t58733 = K_31010; ({ const Value t58734[] = {X_31031, z_31012}; invoke(t58733, NM(328), SITE(36822), t58734, uint32_t(2)); }); }); Value j_31034 = ({ const Value t58735[] = {Value(Jround(((num(x_31033) - num(x02_31015)) / num(SP_31017)))), Value(0.0), Value((num(N8_31014) - 1.0))}; call(G.clamp4_256, undefined, t58735, uint32_t(3)); }); double foot8_31035 = ({ Value t58740 = get(K_31010, NM(326), SITE(36823)); Jmin(num(t58740), num(({ const Value t58736 = K_31010; ({ const Value t58737[] = {Value((num(({ const Value t58738 = get(K_31010, NM(157), SITE(36824)); ({ const Value t58739[] = {X_31031}; invoke(t58738, NM(42), SITE(36825), t58739, uint32_t(1)); }); })) - 1.0)), z_31012}; invoke(t58736, NM(329), SITE(36826), t58737, uint32_t(2)); }); }))); }); Value y_31036 = ({ const Value t58741[] = {Value(foot8_31035), element(Y_31018, j_31034), Value((0.15 + (0.4 * num(f3561(2.0, sd_31026, n3_31011, i_31029)))))}; call(G.mix3_257, undefined, t58741, uint32_t(3)); }); double w_31037 = (50.0 + (100.0 * num(f3561(3.0, sd_31026, n3_31011, i_31029)))); double h4_31038 = (4.0 + (6.0 * num(f3561(4.0, sd_31026, n3_31011, i_31029))));
if ((less(x_31033, Value((num(get(get(K_31010, NM(84), SITE(36827)), NM(7), SITE(36828))) - w_31037)), 0) || less(x_31033, add(get(K_31010, NM(332), SITE(36829)), Value(w_31037)), 1))) {
continue;
}
for (Walk t58742(listed({Value(1.0), Value(0.7), Value(0.44)})); t58742.next();) { Value q2_31041 = t58742.now();
{
(void)({ const double t58743 = (Jmin(0.5, a2_31032) * 0.4); set(c2_31019, NM(30), Value(t58743), SITE(36830)); t58743; });
(void)({ const Value t58744 = c2_31019; invoke(t58744, NM(186), SITE(36831), nullptr, uint32_t(0)); });
(void)({ const Value t58745 = c2_31019; ({ const Value t58746[] = {Value((num(x_31033) - (w_31037 * num(q2_31041)))), y_31036}; invoke(t58745, NM(193), SITE(36832), t58746, uint32_t(2)); }); });
(void)({ const Value t58747 = c2_31019; ({ const Value t58748[] = {Value((num(x_31033) - ((w_31037 * 0.5) * num(q2_31041)))), Value((num(y_31036) - ((h4_31038 * num(q2_31041)) * 1.3))), add(x_31033, Value(((w_31037 * 0.1) * num(q2_31041)))), Value((num(y_31036) - (h4_31038 * num(q2_31041)))), add(x_31033, Value((w_31037 * num(q2_31041)))), add(y_31036, Value((h4_31038 * 0.15)))}; invoke(t58747, NM(249), SITE(36833), t58748, uint32_t(6)); }); });
(void)({ const Value t58749 = c2_31019; ({ const Value t58750[] = {add(x_31033, Value(((w_31037 * 0.4) * num(q2_31041)))), add(y_31036, Value(((h4_31038 * 0.7) * num(q2_31041)))), Value((num(x_31033) - ((w_31037 * 0.5) * num(q2_31041)))), add(y_31036, Value(((h4_31038 * 0.6) * num(q2_31041)))), Value((num(x_31033) - (w_31037 * num(q2_31041)))), y_31036}; invoke(t58749, NM(249), SITE(36834), t58750, uint32_t(6)); }); });
(void)({ const Value t58751 = c2_31019; invoke(t58751, NM(188), SITE(36835), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t58752 = c2_31019; invoke(t58752, NM(40), SITE(36836), nullptr, uint32_t(0)); });
return undefined;
}
// function 98753
Value w3576(const Call& c) { (void)c;   Box* i_31109 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W9_31123 = num(c.fn->held_()[1]);  Value q2_31141 = c[0]; 
return Value((({ Value t58901 = get(q2_31141, NM(148), SITE(36947)); equal(t58901, i_31109->v); }) && less(get(q2_31141, NM(927), SITE(36948)), Value((W9_31123 - 0.01)), 3)));
}
// function 100264
Value w3721(const Call& c) { Globals& G = *now_; (void)c;   const double a2_32146 = num(c.fn->held_()[0]); const Value st4_32150 = c.fn->held_()[1]; const Value P16_32145 = c.fn->held_()[2]; const Value K_32144 = c.fn->held_()[3]; const Value f3_32149 = c.fn->held_()[4];  Value q2_32151 = c[0]; Value e_32152 = c[1]; 
double x_32153 = ((a2_32146 + 1.44) + (num(e_32152) * 0.46)); bool on13_32154 = equal(st4_32150, e_32152);
(void)({ const Value t61636 = P16_32145; ({ const Value t61637[] = {Value(x_32153), Value(5.53), Value(0.16), (on13_32154 ? ({ const Value t61638 = K_32144; ({ const Value t61639[] = {q2_32151}; invoke(t61638, NM(268), SITE(38237), t61639, uint32_t(1)); }); }) : ({ const Value t61640[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_32149, undefined, t61640, uint32_t(1)); })), Value(false)}; invoke(t61636, NM(267), SITE(38238), t61637, uint32_t(5)); }); });
if (on13_32154) {
(void)({ const Value t61641[] = {K_32144, ({ const Value t61642 = P16_32145; ({ const Value t61643[] = {Value(x_32153)}; invoke(t61642, NM(122), SITE(38239), t61643, uint32_t(1)); }); }), ({ const Value t61644 = P16_32145; ({ const Value t61645[] = {Value(5.53)}; invoke(t61644, NM(276), SITE(38240), t61645, uint32_t(1)); }); }), Value((1.5 * num(get(P16_32145, NM(270), SITE(38241))))), q2_32151, Value((0.25 + (0.4 * num(({ const Value t61646[] = {K_32144}; call(G.eve3_3261, undefined, t61646, uint32_t(1)); })))))}; call(G.glow3_2533, undefined, t61641, uint32_t(6)); });
}
return undefined;
}
// centre 101729
Value w3772(const Call& c) { Globals& G = *now_; (void)c;     Value K_32583 = c[0]; const Value t62958 = c[1]; needObject(t62958); Value P16_32584 = get(t62958, NM(797), SITE(38858)); Value M7_32585 = get(t62958, NM(1341), SITE(38859)); Value X02_32586 = get(t62958, NM(155), SITE(38860)); Value dX_32587 = get(t62958, NM(1339), SITE(38861)); 
const Value t62959 = K_32583; needObject(t62959); Value c2_32588 = get(t62959, NM(167), SITE(38862)); Value L3_32589 = get(t62959, NM(198), SITE(38863)); Value css12_32590 = get(t62959, NM(268), SITE(38864)); Value mixc17_32591 = get(t62959, NM(269), SITE(38865)); Value PX_32592 = get(t62959, NM(328), SITE(38866)); Value PY_32593 = get(t62959, NM(329), SITE(38867)); double z_32594 = ({ double t62963 = ({ double t62960 = G.OURS_265; (t62960 + (G.LANE_264 / 2.0)); }); (t62963 + (num(get(({ const Value t62961 = get(K_32583, NM(157), SITE(38868)); ({ const Value t62962[] = {get(K_32583, NM(78), SITE(38869))}; invoke(t62961, NM(154), SITE(38870), t62962, uint32_t(1)); }); }), NM(1348), SITE(38871))) / 2.0)); }); Value col_32595 = ({ const Value t62964[] = {({ const Value t62965[] = {({ const Value t62966 = L3_32589; ({ const Value t62967[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t62966, NM(302), SITE(38872), t62967, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t62968[] = {K_32583}; call(G.eve3_3261, undefined, t62968, uint32_t(1)); }))))}; call(mixc17_32591, undefined, t62965, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t62969[] = {Value(((num(get(K_32583, NM(363), SITE(38873))) - 0.3) * 2.0))}; call(G.clamp4_256, undefined, t62969, uint32_t(1)); })))))}; call(css12_32590, undefined, t62964, uint32_t(2)); });
Value on13_32596 = Value(false); bool any2_32597 = false;
(void)({ const Value t62970 = c2_32588; invoke(t62970, NM(186), SITE(38874), nullptr, uint32_t(0)); });
{ double i_32598 = 0.0;
for (; less(Value(i_32598), M7_32585, 2); (i_32598 = (i_32598 + 1.0))) {
{
Value X_32599 = add(X02_32586, Value((i_32598 * num(dX_32587)))); Value q2_32600 = ({ const Value t62979 = ({ const Value t62976 = ({ const Value t62972[] = {K_32583, X_32599}; call(G.solid2_3398, undefined, t62972, uint32_t(2)); }); !truthy(t62976) ? t62976 : ({ const Value t62973[] = {({ const Value t62974 = get(K_32583, NM(157), SITE(38875)); ({ const Value t62975[] = {X_32599}; invoke(t62974, NM(154), SITE(38876), t62975, uint32_t(1)); }); })}; call(G.plain6_3396, undefined, t62973, uint32_t(1)); }); }); !truthy(t62979) ? t62979 : ({ const Value t62977 = K_32583; ({ const Value t62978[] = {X_32599, Value(10.0)}; invoke(t62977, NM(337), SITE(38877), t62978, uint32_t(2)); }); }); });
if (truthy(q2_32600)) {
{
Value x_32601 = ({ const Value t62980[] = {X_32599, Value(z_32594)}; call(PX_32592, undefined, t62980, uint32_t(2)); }); Value y_32602 = ({ const Value t62981[] = {element(P16_32584, i_32598), Value(z_32594)}; call(PY_32593, undefined, t62981, uint32_t(2)); });
if (truthy(on13_32596)) { (void)({ const Value t62982 = c2_32588; ({ const Value t62983[] = {x_32601, y_32602}; invoke(t62982, NM(192), SITE(38878), t62983, uint32_t(2)); }); });
 } else { (void)({ const Value t62984 = c2_32588; ({ const Value t62985[] = {x_32601, y_32602}; invoke(t62984, NM(193), SITE(38879), t62985, uint32_t(2)); }); });
 }
(void)(any2_32597 = true);
}
}
(void)(on13_32596 = q2_32600);
}
} }
if (!any2_32597) {
return undefined;
}
(void)({ const Value t62990 = ({ const Value t62986[] = {(truthy(get(K_32583, NM(397), SITE(38882))) ? ({ const Value t62987[] = {({ const Value t62988 = L3_32589; ({ const Value t62989[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t62988, NM(302), SITE(38880), t62989, uint32_t(1)); }); }), get(L3_32589, NM(79), SITE(38881)), Value(0.1)}; call(mixc17_32591, undefined, t62987, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_32590, undefined, t62986, uint32_t(1)); }); set(c2_32588, NM(185), t62990, SITE(38883)); t62990; });
(void)({ const double t62991 = 2.4; set(c2_32588, NM(189), Value(t62991), SITE(38884)); t62991; });
(void)({ const Value t62992 = c2_32588; invoke(t62992, NM(190), SITE(38885), nullptr, uint32_t(0)); });
(void)({ const Value t62993 = col_32595; set(c2_32588, NM(185), t62993, SITE(38886)); t62993; });
(void)({ const double t62994 = 2.0; set(c2_32588, NM(189), Value(t62994), SITE(38887)); t62994; });
(void)({ const Value t62995 = c2_32588; invoke(t62995, NM(190), SITE(38888), nullptr, uint32_t(0)); });
return undefined;
}
// function 101823
Value w3777(const Call& c) { Globals& G = *now_; (void)c;   const Value K_32628 = c.fn->held_()[0];  Value X_32635 = c[0]; 
return ({ const Value t63128[] = {K_32628, X_32635}; call(G.deckAt2_3399, undefined, t63128, uint32_t(2)); });
}
// farms 104962
Value f3830(Value sc_33075, Value L3_33076, Value out10_33077, double S03_33078, Value len2_33079, Value free4_33080) { Globals& G = *now_; 
Value w_33081 = get(sc_33075, NM(4), SITE(39335)); Value F7_33082 = ({ Value t63835 = G.FORM2_3517; element(t63835, get(get(w_33081, NM(79), SITE(39336)), NM(50), SITE(39337))); }); Value sd_33083 = get(w_33081, NM(144), SITE(39338));
if (truthy(({ const bool t63836 = !truthy(F7_33082); t63836 ? Value(t63836) : get(w_33081, NM(131), SITE(39339)); }))) {
return undefined;
}
Value snow2_33086 = (less(get(sc_33075, NM(363), SITE(39340)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t63837(listed({Value((-1.0)), Value(1.0)})); t63837.next();) { Value side7_33091 = t63837.now();
{ double n3_33092 = 5.0;
for (; (n3_33092 <= 7.0); (n3_33092 = (n3_33092 + 1.0))) {
{
Value z_33093 = ({ Value t63839 = G.Z4_3503; element(t63839, n3_33092); }); Value G17_33094 = ({ const Value t63840[] = {z_33093, Value(1.0)}; call(G.HOME3_3516, undefined, t63840, uint32_t(2)); });
{ double i_33095 = std::ceil((S03_33078 / num(G17_33094)));
for (; ({ double t63842 = (i_33095 * num(G17_33094)); less(Value(t63842), add(Value(S03_33078), len2_33079), 0); }); (i_33095 = (i_33095 + 1.0))) {
{
double X_33096 = (i_33095 * num(G17_33094)); double k_33097 = ({ double t63843 = i_33095; (t63843 + (less(side7_33091, Value(0.0), 1) ? G.OTHER_3504 : 0.0)); }); Value r_33098 = ({ const Value t63844[] = {sd_33083, Value((760.0 + n3_33092)), Value(k_33097)}; call(G.hash_260, undefined, t63844, uint32_t(3)); }); double p_33099 = (num(({ const Value t63845 = w_33081; ({ const Value t63846[] = {Value(X_33096), Value(function(w3833, "", 1, {}, 2))}; invoke(t63845, NM(334), SITE(39341), t63846, uint32_t(2)); }); })) * 0.8);
if ((((less(r_33098, Value(0.85), 1) || less(r_33098, Value(p_33099), 1)) || !truthy(({ const Value t63847[] = {Value(X_33096), Value(30.0)}; call(free4_33080, undefined, t63847, uint32_t(2)); }))) || !truthy(({ const Value t63848 = get(sc_33075, NM(79), SITE(39342)); ({ const Value t63849[] = {Value(X_33096), z_33093, side7_33091}; invoke(t63848, NM(1455), SITE(39343), t63849, uint32_t(3)); }); })))) {
continue;
}
Value q2_33100 = ({ const Value t63850 = sc_33075; ({ const Value t63851[] = {Value(X_33096), out10_33077}; invoke(t63850, NM(200), SITE(39344), t63851, uint32_t(2)); }); }); double o_33101 = (num(side7_33091) * (less(side7_33091, Value(0.0), 0) ? (num(z_33093) - 30.0) : (num(add(get(q2_33100, NM(1701), SITE(39345)), z_33093)) - 47.5)));
if ((less(side7_33091, Value(0.0), 0) && !equal(({ const Value t63852 = sc_33075; ({ const Value t63853[] = {Value(X_33096), z_33093, ({ const Value t63854 = sc_33075; ({ const Value t63855[] = {q2_33100, side7_33091, Value(std::fabs(o_33101)), Value(X_33096)}; invoke(t63854, NM(1206), SITE(39346), t63855, uint32_t(4)); }); })}; invoke(t63852, NM(1511), SITE(39347), t63853, uint32_t(3)); }); }), null))) {
continue;
}
const Value t63856 = listOf(F7_33082); Value walls2_33103 = element(t63856, 0.0); Value roofs_33104 = element(t63856, 1.0); Value H6_33105 = element(t63856, 2.0); Value R5_33106 = element(t63856, 3.0); Value w0_33107 = element(t63856, 4.0); Value w1_33108 = element(t63856, 5.0); Value eaves_33109 = element(t63856, 6.0); Value wood4_33110 = element(t63856, 7.0); bool big4_33111 = less(r_33098, Value((p_33099 * 0.5)), 0);
Value v_33112 = ({ const Value t63857[] = {q2_33100, Value(o_33101)}; call(G.bow2_3494, undefined, t63857, uint32_t(2)); });
Box* y02_33114 = box(Value(0.0));
{
double lo_33128 = 1000000000.0; double hi_33129 = (-1000000000.0);
for (Walk t63858(listed({Value((-8.0)), add(w0_33107, Value(6.0)), Value(((2.0 * num(w0_33107)) + 12.0))})); t63858.next();) { Value a2_33130 = t63858.now();
for (Walk t63859(listed({Value((-10.0)), Value(4.0), Value(20.0)})); t63859.next();) { Value b_33131 = t63859.now();
{
Value g_33132 = f3835(a2_33130, b_33131, sc_33075, out10_33077, q2_33100, v_33112, side7_33091, X_33096);
(void)(lo_33128 = Jmin(lo_33128, num(g_33132)));
(void)(hi_33129 = Jmax(hi_33129, num(g_33132)));
}
}
}
if (({ double t63861 = ({ double t63860 = hi_33129; (t63860 - lo_33128); }); (t63861 > (equal(get(get(w_33081, NM(79), SITE(39348)), NM(50), SITE(39349)), TX(43)) ? 13.0 : 7.5)); })) {
continue;
}
}

Value W9_33118 = add(w0_33107, Value((num(w1_33108) * num(f3834(0.0, sd_33083, k_33097))))); Value u_33119 = f3834(1.0, sd_33083, k_33097); Value wall5_33120 = f3831(walls2_33103, u_33119); Value roof5_33121 = f3831(roofs_33104, f3834(2.0, sd_33083, k_33097)); double deep4_33122 = (truthy(eaves_33109) ? 8.0 : 11.0);
(void)f3838(Value(0.0), W9_33118, 0.0, deep4_33122, H6_33105, R5_33106, wall5_33120, roof5_33121, eaves_33109, snow2_33086, y02_33114, out10_33077, L3_33076, wood4_33110, sc_33075, q2_33100, v_33112, side7_33091, X_33096);
Value lamp8_33123 = f3836(Value((num(W9_33118) * 0.3)), (-0.3), Value(1.7), q2_33100, v_33112, side7_33091, y02_33114, out10_33077);
if ((big4_33111 && !equal(get(get(w_33081, NM(79), SITE(39350)), NM(50), SITE(39351)), TX(80)))) {
(void)({ Value t63863 = add(W9_33118, Value(3.0)); Value t63864 = ({ Value t63862 = add(W9_33118, Value(3.0)); add(t63862, Value((num(W9_33118) * 1.1))); }); double t63865 = (num(H6_33105) * 0.8); f3838(t63863, t63864, 2.0, 11.0, Value(t63865), Value(2.2), ((equal(get(get(w_33081, NM(79), SITE(39352)), NM(50), SITE(39353)), TX(36)) && less(u_33119, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f3832(wall5_33120, 0.86)), roof5_33121, Value(1.0), snow2_33086, y02_33114, out10_33077, L3_33076, wood4_33110, sc_33075, q2_33100, v_33112, side7_33091, X_33096); });
} else {
if (big4_33111) {
(void)({ Value t63866 = add(W9_33118, Value(3.0)); Value t63867 = add(W9_33118, Value(7.5)); f3838(t63866, t63867, 1.0, 6.0, Value(2.5), Value(2.0), f3832(wall5_33120, 0.96), roof5_33121, eaves_33109, snow2_33086, y02_33114, out10_33077, L3_33076, wood4_33110, sc_33075, q2_33100, v_33112, side7_33091, X_33096); });
}
}
if (less(({ const Value t63868[] = {sd_33083, Value(761.0), Value(k_33097), Value(n3_33092)}; call(G.hash_260, undefined, t63868, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t63869 = get(out10_33077, NM(293), SITE(39354)); ({ const Value t63870[] = {made(SHAPE(599), {lamp8_33123, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t63869, NM(2), SITE(39355), t63870, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// function 105636
Value w3924(const Call& c) { (void)c;     Value e_33938 = c[0]; 
return get(get(e_33938, NM(1133), SITE(40266)), NM(165), SITE(40267));
}
// function 105726
Value w3952(const Call& c) { Globals& G = *now_; (void)c;   const Value damp_34017 = c.fn->held_()[0]; const Value sc_34005 = c.fn->held_()[1];  Value e_34034 = c[0]; 
return (truthy(({ const Value t65485 = damp_34017; truthy(t65485) ? t65485 : Value(less(get(get(e_34034, NM(1133), SITE(40467)), NM(620), SITE(40468)), Value(0.12), 1)); })) ? ({ const Value t65483[] = {sc_34005, get(e_34034, NM(1133), SITE(40465))}; call(G.E__3576, undefined, t65483, uint32_t(2)); }) : ({ const Value t65484[] = {sc_34005, get(e_34034, NM(1133), SITE(40466))}; call(G.G__3574, undefined, t65484, uint32_t(2)); }));
}
// shore5 105799
Value f3989(Value sc_34106, Value L3_34107, Value l_34108, Value side7_34109, Value o_34110) { Globals& G = *now_; 
Value ring7_34111 = Value(array()); Value sd_34112 = get(get(sc_34106, NM(4), SITE(40591)), NM(144), SITE(40592));
{ double i_34120 = 0.0;
for (; (i_34120 < 4.0); (i_34120 = (i_34120 + 1.0))) {
{
Value e_34121 = element(l_34108, i_34120); Value g_34122 = element(l_34108, double(i32((i_34120 + 1.0)) & i32(3.0)));
(void)({ const Value t65569 = ring7_34111; ({ const Value t65570[] = {e_34121}; invoke(t65569, NM(2), SITE(40593), t65570, uint32_t(1)); }); });
if (({ bool t65571 = !equal(get(e_34121, NM(525), SITE(40594)), null); (t65571 == !equal(get(g_34122, NM(525), SITE(40595)), null)); })) {
continue;
}
Value a2_34123 = (!equal(get(e_34121, NM(525), SITE(40596)), null) ? e_34121 : g_34122); Value b_34124 = (equal(a2_34123, e_34121) ? g_34122 : e_34121); Value u_34125 = ({ const Value t65572[] = {sd_34112, ({ Value t65573 = get(a2_34123, NM(78), SITE(40597)); add(t65573, get(b_34124, NM(78), SITE(40598))); }), ({ Value t65574 = get(a2_34123, NM(146), SITE(40599)); add(t65574, get(b_34124, NM(146), SITE(40600))); }), Value(({ Value t65575 = get(b_34124, NM(209), SITE(40601)); (num(t65575) - num(get(a2_34123, NM(209), SITE(40602)))); }))}; call(G.edgeOf3_3580, undefined, t65572, uint32_t(4)); });
Value m3_34126 = ({ Obj* t65576 = object(9); copyInto(t65576, b_34124); t65576->put(NM(259), listed({({ const Value t65577[] = {element(get(a2_34123, NM(259), SITE(40603)), 0.0), element(get(b_34124, NM(259), SITE(40604)), 0.0), u_34125}; call(G.mix3_257, undefined, t65577, uint32_t(3)); }), element(get(a2_34123, NM(259), SITE(40605)), 1.0), ({ const Value t65578[] = {element(get(a2_34123, NM(259), SITE(40606)), 2.0), element(get(b_34124, NM(259), SITE(40607)), 2.0), u_34125}; call(G.mix3_257, undefined, t65578, uint32_t(3)); })})); t65576->put(NM(209), get(a2_34123, NM(209), SITE(40608))); t65576->put(NM(78), ({ const Value t65579[] = {get(a2_34123, NM(78), SITE(40609)), get(b_34124, NM(78), SITE(40610)), u_34125}; call(G.mix3_257, undefined, t65579, uint32_t(3)); })); t65576->put(NM(146), ({ const Value t65580[] = {get(a2_34123, NM(146), SITE(40611)), get(b_34124, NM(146), SITE(40612)), u_34125}; call(G.mix3_257, undefined, t65580, uint32_t(3)); })); t65576->put(NM(253), ({ const Value t65581[] = {get(a2_34123, NM(253), SITE(40613)), get(b_34124, NM(253), SITE(40614)), u_34125}; call(G.mix3_257, undefined, t65581, uint32_t(3)); })); t65576->put(NM(367), ({ const Value t65582[] = {get(a2_34123, NM(367), SITE(40615)), get(b_34124, NM(367), SITE(40616)), u_34125}; call(G.mix3_257, undefined, t65582, uint32_t(3)); })); t65576->put(NM(525), get(a2_34123, NM(525), SITE(40617))); t65576->put(NM(624), Value(1.0)); Value{t65576}; });
(void)({ const Value t65583 = ring7_34111; ({ const Value t65584[] = {m3_34126}; invoke(t65583, NM(2), SITE(40618), t65584, uint32_t(1)); }); });
}
} }
Value damp_34114 = Value(function(w3991, "damp", 1, {o_34110, sc_34106}, 2)); bool wet__34115 = (equal(get(get(get(sc_34106, NM(4), SITE(40619)), NM(79), SITE(40620)), NM(50), SITE(40621)), TX(97)) || equal(get(get(get(sc_34106, NM(4), SITE(40622)), NM(79), SITE(40623)), NM(50), SITE(40624)), TX(164))); Value G17_34116 = Value(function(w3992, "G17", 1, {Value(wet__34115), sc_34106}, 2)); Value share9_34117 = Value(function(w3993, "share9", 1, {o_34110}, 2));
Value same_34118 = ({ const Value t65585 = ring7_34111; ({ const Value t65586[] = {Value(function(w3994, "", 1, {}, 2))}; invoke(t65585, NM(53), SITE(40625), t65586, uint32_t(1)); }); }); Value dry6_34119 = ({ const Value t65587 = ring7_34111; ({ const Value t65588[] = {Value(function(w3995, "", 1, {}, 2))}; invoke(t65587, NM(53), SITE(40626), t65588, uint32_t(1)); }); });
if (((((!equal(get(element(l_34108, 0.0), NM(525), SITE(40627)), null) && !equal(get(element(l_34108, 2.0), NM(525), SITE(40628)), null)) && equal(get(element(l_34108, 1.0), NM(525), SITE(40629)), null)) && equal(get(element(l_34108, 3.0), NM(525), SITE(40630)), null)) || (((!equal(get(element(l_34108, 1.0), NM(525), SITE(40631)), null) && !equal(get(element(l_34108, 3.0), NM(525), SITE(40632)), null)) && equal(get(element(l_34108, 0.0), NM(525), SITE(40633)), null)) && equal(get(element(l_34108, 2.0), NM(525), SITE(40634)), null)))) {
{
{ double i_34140 = 0.0;
for (; (i_34140 < 8.0); (void)(i_34140 = (i_34140 + 1.0))) {
if ((!truthy(get(element(ring7_34111, i_34140), NM(624), SITE(40635))) && equal(get(element(ring7_34111, i_34140), NM(525), SITE(40636)), null))) {
(void)f3990(listed({element(ring7_34111, i_34140), element(ring7_34111, double(i32((i_34140 + 1.0)) & i32(7.0))), element(ring7_34111, double(i32((i_34140 + 7.0)) & i32(7.0)))}), 0.0, G17_34116, damp_34114, share9_34117, o_34110, L3_34107);
}
} }
(void)f3990(same_34118, 1.0, Value(function(w3996, "", 0, {o_34110}, 2)), undefined, undefined, o_34110, L3_34107);
return undefined;
}
}
if (less(lengthOf(same_34118, SITE(40637)), Value(2.0), 1)) {
(void)f3990(same_34118, 1.0, Value(function(w3997, "", 0, {o_34110}, 2)), undefined, undefined, o_34110, L3_34107);
}
if (less(lengthOf(dry6_34119, SITE(40638)), Value(2.0), 1)) {
(void)f3990(dry6_34119, 0.0, G17_34116, damp_34114, share9_34117, o_34110, L3_34107);
}
return undefined;
}
// G17 105814
Value f3992(Value e_34136, bool wet__34115, Value sc_34106) { Globals& G = *now_; 
return (wet__34115 ? ({ const Value t65606[] = {sc_34106, get(e_34136, NM(1133), SITE(40650))}; call(G.H_2_3577, undefined, t65606, uint32_t(2)); }) : ({ const Value t65607[] = {sc_34106, get(e_34136, NM(1133), SITE(40651))}; call(G.G__3574, undefined, t65607, uint32_t(2)); }));
}
Value w3992(const Call& c) { (void)c; const bool wet__34115 = truthy(c.fn->held_()[0]); const Value sc_34106 = c.fn->held_()[1]; return Value(f3992(c[0], wet__34115, sc_34106)); }
// lookOf6 105837
Value f3998(Value sc_34141, Value cut3_34142) { Globals& G = *now_; 
Value id_34143 = get(get(get(sc_34141, NM(4), SITE(40662)), NM(79), SITE(40663)), NM(50), SITE(40664));
if (truthy(({ const Value t65614 = ({ const bool t65612 = equal(id_34143, TX(164)); !t65612 ? Value(t65612) : get(cut3_34142, NM(1318), SITE(40665)); }); !truthy(t65614) ? t65614 : Value(!truthy(({ Value t65613 = get(G.TYPE_3582, NM(1351), SITE(40666)); element(t65613, get(cut3_34142, NM(57), SITE(40667))); }))); }))) {
return get(G.LOOKS3_3581, NM(1727), SITE(40668));
}
if (({ Value t65616 = ({ const Value t65615[] = {id_34143, get(cut3_34142, NM(57), SITE(40669))}; call(G.soilOf2_1883, undefined, t65615, uint32_t(2)); }); !equal(t65616, ({ 0.0; undefined; })); })) {
return get(G.LOOKS3_3581, NM(60), SITE(40670));
}
return ({ const Value t65622 = ({ Value t65621 = G.LOOKS3_3581; element(t65621, ({ const Value t65620 = ({ Value t65618; t65618 = ({ const Value t65619 = element(G.TYPE_3582, id_34143); if (t65619.none()) goto L65617; element(t65619, get(cut3_34142, NM(57), SITE(40671))); }); L65617: t65618; }); truthy(t65620) ? t65620 : (equal(id_34143, TX(164)) ? TX(221) : element(G.BASE_3583, id_34143)); })); }); truthy(t65622) ? t65622 : get(G.LOOKS3_3581, NM(380), SITE(40672)); });
}
// rod 106198
Value f4017(Value L3_34327, Value a2_34328, Value s2_34329, double o_34330, double r0_34331, double y02_34332, double y12_34333, Value c2_34334, double k_34335, Value lid6_34336, double r12_34337) { Globals& G = *now_; if (missing(r12_34337)) r12_34337 = r0_34331; 

{ double e_34342 = 0.0;
for (; (e_34342 < 8.0); (e_34342 = (e_34342 + 1.0))) {
(void)({ const Value t65892 = L3_34327; ({ const Value t65893[] = {f4018(Value((e_34342 + 1.0)), y02_34332, y02_34332, r12_34337, r0_34331, a2_34328, s2_34329, o_34330), f4018(Value(e_34342), y02_34332, y02_34332, r12_34337, r0_34331, a2_34328, s2_34329, o_34330), f4018(Value(e_34342), y12_34333, y02_34332, r12_34337, r0_34331, a2_34328, s2_34329, o_34330), f4018(Value((e_34342 + 1.0)), y12_34333, y02_34332, r12_34337, r0_34331, a2_34328, s2_34329, o_34330), ((k_34335 == G.UNDER2_3589) ? c2_34334 : ({ const Value t65894[] = {c2_34334, ({ Value t65895 = listed({Value(0.8), Value(0.88), Value(0.96), Value(1.0), Value(0.94), Value(0.86), Value(0.78), Value(0.74)}); element(t65895, e_34342); })}; call(G.dim4_3587, undefined, t65894, uint32_t(2)); })), Value(k_34335)}; invoke(t65892, NM(1665), SITE(40854), t65893, uint32_t(6)); }); });
} }
if (truthy(lid6_34336)) {
for (Walk t65896(listed({Value(0.0), Value(2.0), Value(4.0)})); t65896.next();) { Value e_34343 = t65896.now();
(void)({ const Value t65897 = L3_34327; ({ const Value t65898[] = {f4018(Value(7.0), y12_34333, y02_34332, r12_34337, r0_34331, a2_34328, s2_34329, o_34330), f4018(add(e_34343, Value(2.0)), y12_34333, y02_34332, r12_34337, r0_34331, a2_34328, s2_34329, o_34330), f4018(add(e_34343, Value(1.0)), y12_34333, y02_34332, r12_34337, r0_34331, a2_34328, s2_34329, o_34330), f4018(e_34343, y12_34333, y02_34332, r12_34337, r0_34331, a2_34328, s2_34329, o_34330), ((k_34335 == G.UNDER2_3589) ? c2_34334 : ({ const Value t65899[] = {c2_34334, Value(1.05)}; call(G.dim4_3587, undefined, t65899, uint32_t(2)); })), Value(k_34335)}; invoke(t65897, NM(1665), SITE(40855), t65898, uint32_t(6)); }); });
}
}
return undefined;
}
// function 106612
Value w4049(const Call& c) { (void)c;   const Value ro_34565 = c.fn->held_()[0];  Value p2_34591 = c[0]; 
return add(f4043(p2_34591), Value(0.4));
}
// ringP 107143
Value f4068(double i_34729, Value k_34730, Value A3_34672, double am_34679, double half6_34678) { 
const Value t66595 = listOf(element(A3_34672, i_34729)); Value x_34731 = element(t66595, 0.0); Value y_34732 = element(t66595, 1.0); double dx_34733 = (num(x_34731) - am_34679); double dy_34734 = Jmax(0.0, (num(y_34732) - 2.75)); double n3_34735 = ({ const double t66596 = Jhypot((dx_34733 / half6_34678), (dy_34734 / 2.95)); truthy(t66596) ? t66596 : 1.0; }); double nx_34736 = ((dx_34733 / half6_34678) / n3_34735); double ny_34737 = ((dy_34734 / 2.95) / n3_34735); double g_34738 = ({ const double t66597 = Jhypot(nx_34736, ny_34737); truthy(t66597) ? t66597 : 1.0; });
return listed({add(x_34731, Value(((nx_34736 / g_34738) * num(k_34730)))), add(y_34732, Value(((ny_34737 / g_34738) * num(k_34730))))});
}
// function 110067
Value w4190(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35671 = c.fn->held_()[0]; const double k_35674 = num(c.fn->held_()[1]); const Value c2_35673 = c.fn->held_()[2];  Value v_35675 = c[0]; Value i_35676 = c[1]; 
return ({ const Value t68014[] = {Value(1.95), Value(({ double t68016 = (num(v_35675) * num(element(t_35671, i_35676))); (t68016 / ({ double t68015 = (k_35674 * num(element(c2_35673, i_35676))); (t68015 + ((1.0 - k_35674) * num(element(t_35671, i_35676)))); })); }))}; call(G.min10_3715, undefined, t68014, uint32_t(2)); });
}
// function 112296
Value w4257(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_36335 = c.fn->held_()[0];  Value q2_36343 = c[0]; 
if (truthy(({ const Value t69155 = get(H6_36335, NM(376), SITE(42514)); !truthy(t69155) ? t69155 : Value((({ Value t69153 = get(q2_36343, NM(260), SITE(42515)); less(t69153, add(get(H6_36335, NM(376), SITE(42516)), Value(1.0)), 1); }) || ({ Value t69154 = get(q2_36343, NM(261), SITE(42517)); less(t69154, Value(((-num(get(H6_36335, NM(376), SITE(42518)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t69157 = ({ Value t69156 = get(q2_36343, NM(261), SITE(42519)); (num(t69156) - num(get(q2_36343, NM(260), SITE(42520)))); }); set(q2_36343, NM(4), Value(t69157), SITE(42521)); t69157; });
(void)({ const double t69159 = ({ Value t69158 = get(q2_36343, NM(263), SITE(42522)); (num(t69158) - num(get(q2_36343, NM(262), SITE(42523)))); }); set(q2_36343, NM(209), Value(t69159), SITE(42524)); t69159; });
(void)({ const Value t69162 = ({ const Value t69160[] = {({ const Value t69161[] = {get(q2_36343, NM(259), SITE(42525))}; call(G.area4_3807, undefined, t69161, uint32_t(1)); })}; call(G.abs10_3806, undefined, t69160, uint32_t(1)); }); set(q2_36343, NM(769), t69162, SITE(42526)); t69162; });
(void)({ const double t69165 = ({ Value t69164 = get(q2_36343, NM(769), SITE(42527)); (num(t69164) / Jmax(0.01, ({ Value t69163 = get(q2_36343, NM(4), SITE(42528)); (num(t69163) * num(get(q2_36343, NM(209), SITE(42529)))); }))); }); set(q2_36343, NM(188), Value(t69165), SITE(42530)); t69165; });
return Value((less(get(q2_36343, NM(4), SITE(42531)), Value(0.3), 1) && less(get(q2_36343, NM(209), SITE(42532)), Value(0.3), 1)));
}
// function 113294
Value w4406(const Call& c) { (void)c;     Value a2_37106 = c[0]; Value b2_37107 = c[1]; 
return Value((num(a2_37106) - num(b2_37107)));
}
// kiosk 114318
Value w4485(const Call& c) { Globals& G = *now_; (void)c;     Value K_37614 = c[0]; const Value t71307 = c[1]; needObject(t71307); Value X_37615 = get(t71307, NM(122), SITE(44474)); Value d_37616 = get(t71307, NM(253), SITE(44475)); 
(void)({ const Value t71308 = K_37614; ({ const Value t71309[] = {add(X_37615, Value(1.7)), d_37616}; invoke(t71308, NM(54), SITE(44476), t71309, uint32_t(2)); }); });
double W9_37617 = 3.4; Value D10_37618 = add(d_37616, Value(2.0)); double y_37619 = 2.35;
(void)({ const Value t71310 = K_37614; ({ const Value t71311[] = {X_37615, add(X_37615, Value(W9_37617)), Value(0.0), Value(y_37619), D10_37618, ({ const Value t71312[] = {get(G.C3_3894, NM(788), SITE(44477)), Value(0.55)}; call(G.dim11_3893, undefined, t71312, uint32_t(2)); })}; invoke(t71310, NM(372), SITE(44478), t71311, uint32_t(6)); }); });
(void)({ const Value t71313 = K_37614; ({ const Value t71314[] = {X_37615, add(d_37616, Value(0.1)), D10_37618, Value(0.0), Value(y_37619), ({ const Value t71315[] = {get(G.C3_3894, NM(72), SITE(44479)), Value(0.8)}; call(G.dim11_3893, undefined, t71315, uint32_t(2)); })}; invoke(t71313, NM(123), SITE(44480), t71314, uint32_t(6)); }); });
(void)({ const Value t71316 = K_37614; ({ const Value t71317[] = {add(X_37615, Value(W9_37617)), add(d_37616, Value(0.1)), D10_37618, Value(0.0), Value(y_37619), ({ const Value t71318[] = {get(G.C3_3894, NM(72), SITE(44481)), Value(0.72)}; call(G.dim11_3893, undefined, t71318, uint32_t(2)); })}; invoke(t71316, NM(123), SITE(44482), t71317, uint32_t(6)); }); });
(void)({ const Value t71319 = K_37614; ({ const Value t71320[] = {X_37615, add(X_37615, Value(W9_37617)), d_37616, add(d_37616, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_3894, NM(72), SITE(44483))}; invoke(t71319, NM(84), SITE(44484), t71320, uint32_t(7)); }); });
{ double i_37620 = 1.0;
for (; (i_37620 < 9.0); (i_37620 = (i_37620 + 1.0))) {
(void)({ const Value t71322 = K_37614; ({ const Value t71323[] = {Value((num(add(X_37615, Value(((i_37620 * W9_37617) / 9.0)))) - 0.012)), add(add(X_37615, Value(((i_37620 * W9_37617) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_37616) - 0.012)), ({ const Value t71324[] = {get(G.C3_3894, NM(72), SITE(44485)), Value(0.72)}; call(G.dim11_3893, undefined, t71324, uint32_t(2)); })}; invoke(t71322, NM(372), SITE(44486), t71323, uint32_t(6)); }); });
} }
(void)({ const Value t71325 = K_37614; ({ const Value t71326[] = {Value((num(X_37615) - 0.08)), add(add(X_37615, Value(W9_37617)), Value(0.08)), Value((num(d_37616) - 0.1)), add(d_37616, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_3894, NM(788), SITE(44487))}; invoke(t71325, NM(84), SITE(44488), t71326, uint32_t(7)); }); });
for (Walk t71327(listed({Value(1.38), Value(1.78)})); t71327.next();) { Value h4_37621 = t71327.now();
{
(void)({ const Value t71328 = K_37614; ({ const Value t71329[] = {add(X_37615, Value(0.1)), Value((num(add(X_37615, Value(W9_37617))) - 0.1)), Value((num(h4_37621) - 0.04)), h4_37621, Value((num(D10_37618) - 0.3)), ({ const Value t71330[] = {get(G.C3_3894, NM(788), SITE(44489)), Value(0.8)}; call(G.dim11_3893, undefined, t71330, uint32_t(2)); })}; invoke(t71328, NM(372), SITE(44490), t71329, uint32_t(6)); }); });
{ double i_37622 = 0.0;
for (; (i_37622 < 15.0); (i_37622 = (i_37622 + 1.0))) {
if ((std::fabs((i_37622 - 9.0)) > 1.5)) {
{
(void)({ const Value t71332 = K_37614; ({ const Value t71333[] = {({ Value t71334 = add(X_37615, Value(0.2)); add(t71334, Value((i_37622 * 0.21))); }), ({ Value t71335 = add(X_37615, Value(0.33)); add(t71335, Value((i_37622 * 0.21))); }), h4_37621, add(h4_37621, Value(0.17)), Value((num(D10_37618) - 0.31)), get(G.C3_3894, NM(1808), SITE(44491))}; invoke(t71332, NM(372), SITE(44492), t71333, uint32_t(6)); }); });
(void)({ const Value t71336 = K_37614; ({ const Value t71337[] = {({ Value t71338 = add(X_37615, Value(0.2)); add(t71338, Value((i_37622 * 0.21))); }), ({ Value t71339 = add(X_37615, Value(0.33)); add(t71339, Value((i_37622 * 0.21))); }), add(h4_37621, Value(0.15)), add(h4_37621, Value(0.18)), Value((num(D10_37618) - 0.32)), get(G.C3_3894, NM(829), SITE(44493))}; invoke(t71336, NM(372), SITE(44494), t71337, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t71340(listed({Value(0.0), Value(1.0), Value(2.0)})); t71340.next();) { Value i_37623 = t71340.now();
(void)({ const Value t71341 = K_37614; ({ const Value t71342[] = {({ Value t71343 = add(X_37615, Value(0.3)); add(t71343, Value((num(i_37623) * 0.2))); }), ({ Value t71344 = add(X_37615, Value(0.43)); add(t71344, Value((num(i_37623) * 0.2))); }), Value(1.06), Value(1.23), add(d_37616, Value(0.1)), get(G.C3_3894, NM(1808), SITE(44495))}; invoke(t71341, NM(372), SITE(44496), t71342, uint32_t(6)); }); });
}
{
Value x_37624 = add(X_37615, Value(2.24)); Value e_37625 = add(d_37616, Value(1.05));
(void)f4486((-0.2), 0.2, 0.95, 1.5, get(G.C3_3894, NM(1809), SITE(44497)), MISSING, K_37614, x_37624, e_37625);
(void)f4486((-0.05), 0.05, 1.48, 1.6, ({ const Value t71345[] = {get(G.C3_3894, NM(99), SITE(44498)), Value(1.2)}; call(G.dim11_3893, undefined, t71345, uint32_t(2)); }), MISSING, K_37614, x_37624, e_37625);
(void)({ const Value t71346 = K_37614; ({ const Value t71347[] = {x_37624, Value(1.68), Value(0.12), Value((num(e_37625) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t71346, NM(267), SITE(44499), t71347, uint32_t(5)); }); });
(void)f4486((-0.13), 0.13, 1.72, 1.82, get(G.C3_3894, NM(118), SITE(44500)), 0.02, K_37614, x_37624, e_37625);
(void)f4486((-0.24), (-0.02), 1.71, 1.745, ({ const Value t71348[] = {get(G.C3_3894, NM(118), SITE(44501)), Value(0.8)}; call(G.dim11_3893, undefined, t71348, uint32_t(2)); }), 0.03, K_37614, x_37624, e_37625);
(void)f4486((-0.2), (-0.13), 1.1, 1.42, ({ const Value t71349[] = {get(G.C3_3894, NM(1809), SITE(44502)), Value(0.8)}; call(G.dim11_3893, undefined, t71349, uint32_t(2)); }), 0.02, K_37614, x_37624, e_37625);
}
{ double i_37633 = 0.0;
for (; (i_37633 < 10.0); (i_37633 = (i_37633 + 1.0))) {
{
double a2_37634 = ({ double t71351 = (num(X_37615) - 0.15); (t71351 + ((i_37633 * (W9_37617 + 0.3)) / 10.0)); }); double b_37635 = (a2_37634 + ((W9_37617 + 0.3) / 10.0)); Value c2_37636 = (truthy(double(i32(i_37633) & i32(1.0))) ? get(G.C3_3894, NM(1747), SITE(44503)) : get(G.C3_3894, NM(24), SITE(44504)));
(void)({ const Value t71352 = K_37614; ({ const Value t71353[] = {Value(a2_37634), Value(b_37635), Value((num(d_37616) - 0.75)), add(d_37616, Value(0.5)), Value(2.2), Value(2.62), c2_37636}; invoke(t71352, NM(450), SITE(44505), t71353, uint32_t(7)); }); });
(void)({ const Value t71354 = K_37614; ({ const Value t71355[] = {Value(a2_37634), Value(b_37635), Value(2.04), Value(2.2), Value((num(d_37616) - 0.75)), ({ const Value t71356[] = {c2_37636, Value(0.92)}; call(G.dim11_3893, undefined, t71356, uint32_t(2)); })}; invoke(t71354, NM(372), SITE(44506), t71355, uint32_t(6)); }); });
}
} }
(void)({ const Value t71357 = K_37614; ({ const Value t71358[] = {add(X_37615, Value(0.55)), Value((num(add(X_37615, Value(W9_37617))) - 0.55)), Value(2.62), Value(3.1), add(d_37616, Value(0.1)), get(G.C3_3894, NM(1747), SITE(44507))}; invoke(t71357, NM(372), SITE(44508), t71358, uint32_t(6)); }); });
(void)({ const Value t71359 = K_37614; ({ const Value t71360[] = {TX(2547), add(X_37615, Value((W9_37617 / 2.0))), Value(2.72), add(d_37616, Value(0.08)), Value(0.28), get(G.C3_3894, NM(24), SITE(44509))}; invoke(t71359, NM(1810), SITE(44510), t71360, uint32_t(6)); }); });
(void)({ const Value t71361 = K_37614; ({ const Value t71362[] = {add(X_37615, Value(0.55)), add(d_37616, Value(0.1)), add(d_37616, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t71363[] = {get(G.C3_3894, NM(1747), SITE(44511)), Value(0.8)}; call(G.dim11_3893, undefined, t71363, uint32_t(2)); })}; invoke(t71361, NM(123), SITE(44512), t71362, uint32_t(6)); }); });
(void)({ const Value t71364 = K_37614; ({ const Value t71365[] = {Value((num(add(X_37615, Value(W9_37617))) - 0.55)), add(d_37616, Value(0.1)), add(d_37616, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t71366[] = {get(G.C3_3894, NM(1747), SITE(44513)), Value(0.8)}; call(G.dim11_3893, undefined, t71366, uint32_t(2)); })}; invoke(t71364, NM(123), SITE(44514), t71365, uint32_t(6)); }); });
(void)({ const Value t71367 = K_37614; ({ const Value t71368[] = {add(X_37615, Value(0.22)), add(X_37615, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_37616) - 0.02)), get(G.C3_3894, NM(858), SITE(44515))}; invoke(t71367, NM(372), SITE(44516), t71368, uint32_t(6)); }); });
(void)({ const Value t71369 = K_37614; ({ const Value t71370[] = {TX(2548), add(X_37615, Value(0.91)), Value(0.57), Value((num(d_37616) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t71369, NM(1810), SITE(44517), t71370, uint32_t(6)); }); });
(void)({ const Value t71371 = K_37614; ({ const Value t71372[] = {add(X_37615, Value(2.0)), add(X_37615, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_37616) - 0.02)), get(G.C3_3894, NM(858), SITE(44518))}; invoke(t71371, NM(372), SITE(44519), t71372, uint32_t(6)); }); });
(void)({ const Value t71373 = K_37614; ({ const Value t71374[] = {TX(2549), add(X_37615, Value(2.5)), Value(0.57), Value((num(d_37616) - 0.03)), Value(0.15), get(G.C3_3894, NM(24), SITE(44520))}; invoke(t71373, NM(1810), SITE(44521), t71374, uint32_t(6)); }); });
(void)({ const Value t71375 = get(K_37614, NM(293), SITE(44522)); ({ const Value t71376[] = {made(SHAPE(649), {add(X_37615, Value((W9_37617 / 2.0))), add(d_37616, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t71375, NM(2), SITE(44523), t71376, uint32_t(1)); }); });
return undefined;
}
// own9 114725
bool f4538(Value X_37883, double a2_37760, Value b_37761) { 
return (less(X_37883, Value(a2_37760), 3) && less(X_37883, b_37761, 0));
}
// paint4 115087
Value f4562(Value c2_38108, Value L3_38101) { 
return ({ const Value t72348 = (truthy(L3_38101) ? ({ const Value t72346 = L3_38101; ({ const Value t72347[] = {c2_38108}; invoke(t72346, NM(302), SITE(45070), t72347, uint32_t(1)); }); }) : c2_38108); ({ const Value t72349[] = {Value(function(w4563, "", 1, {}, 2))}; invoke(t72348, NM(16), SITE(45071), t72349, uint32_t(1)); }); });
}
// far7 115451
double f4608(Value p_38409) { 
return ((-num(get(p_38409, NM(1700), SITE(45431)))) - 10.4);
}
Value w4608(const Call& c) { (void)c;  return Value(f4608(c[0])); }
// function 115545
Value w4625(const Call& c) { (void)c;   const Value name_38492 = c.fn->held_()[0];  Value R5_38496 = c[0]; 
return Value((truthy(element(R5_38496, name_38492)) ? 1.0 : 0.0));
}
// function 115570
Value w4634(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_38490 = c.fn->held_()[0]; const Value l_38503 = c.fn->held_()[1]; const double i2_38551 = num(c.fn->held_()[2]); const double z_38499 = num(c.fn->held_()[3]);  Value v_38552 = c[0]; 
return Value((num(v_38552) * (1.0 + (0.1 * num(({ const Value t72999[] = {sd_38490, Value(1620.0), Value((num(get(element(l_38503, i2_38551), NM(78), SITE(45538))) / 33.0)), Value((z_38499 / 9.0))}; call(G.noise2_262, undefined, t72999, uint32_t(4)); }))))));
}
// tone 118857
Value w4720(const Call& c) { (void)c;     Value q2_39036 = c[0]; 
return q2_39036;
}
// function 119097
Value w4758(const Call& c) { (void)c;   const Value wideH_39144 = c.fn->held_()[0]; const Value Lh_39136 = c.fn->held_()[1]; const double zH_39137 = num(c.fn->held_()[2]); const Value E2_39104 = c.fn->held_()[3]; const Value w_39114 = c.fn->held_()[4]; const Value len2_39116 = c.fn->held_()[5]; const Value Ol_39124 = c.fn->held_()[6];  Value __39224 = c[0]; Value y_39225 = c[1]; 
return Value(f4756(Value(Jmin(num(y_39225), (num(Lh_39136) - 2.0))), zH_39137, E2_39104, w_39114, len2_39116, Ol_39124));
}
// topH 119147
Value w4764(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_39254 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_39255 = num(c.fn->held_()[1]); const double zH_39137 = num(c.fn->held_()[2]); const Value Ol_39124 = c.fn->held_()[3]; Box* a2_39256 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_39282 = c[0]; 
double v_39283 = (num(z_39282) - num(z0_39254->v));
if (((v_39283 >= n3_39255) || less(z_39282, Value((zH_39137 - 6.0)), 0))) {
return null;
}
if ((v_39283 <= 0.0)) {
return ({ const Value t74657 = Ol_39124; ({ const Value t74658[] = {z_39282}; invoke(t74657, NM(983), SITE(46467), t74658, uint32_t(1)); }); });
}
double i_39284 = std::floor(v_39283);
return ({ const Value t74659[] = {element(a2_39256->v, i_39284), element(a2_39256->v, (i_39284 + 1.0)), Value((v_39283 - i_39284))}; call(G.mix3_257, undefined, t74659, uint32_t(3)); });
}
// at15 119404
Value f4829(Value l_39589, Value m3_39364, double M7_39358, double x_39585) { Globals& G = *now_; 
{ double j_39590 = (num(m3_39364) - 1.0);
for (; (j_39590 > M7_39358); (j_39590 = (j_39590 - 1.0))) {
if (less(element(element(l_39589, (j_39590 - 1.0)), 0.0), Value(x_39585), 3)) {
return ({ const Value t74977[] = {element(element(l_39589, j_39590), 1.0), element(element(l_39589, (j_39590 - 1.0)), 1.0), Value(({ double t74979 = (x_39585 - num(element(element(l_39589, j_39590), 0.0))); (t74979 / Jmax(0.01, ({ Value t74978 = element(element(l_39589, (j_39590 - 1.0)), 0.0); (num(t74978) - num(element(element(l_39589, j_39590), 0.0))); }))); }))}; call(G.mix3_257, undefined, t74977, uint32_t(3)); });
}
} }
return element(element(l_39589, M7_39358), 1.0);
}
// function 137918
Value w5000(const Call& c) { (void)c;     Value h4_40592 = c[0]; 
return Value(equal(get(h4_40592, NM(57), SITE(47369)), TX(206)));
}
// function 137918
Value w5001(const Call& c) { (void)c;     Value h4_40593 = c[0]; 
return listed({add(get(h4_40593, NM(134), SITE(47370)), Value(20.0)), Value((num(get(h4_40593, NM(135), SITE(47371))) - 20.0))});
}
// edge5 143616
Value f5058(double e_41130, Value L3_41120, Value P16_41060) { 
return ({ const Value t77693 = L3_41120; ({ const Value t77694[] = {Value(function(w5059, "", 1, {P16_41060, Value(e_41130)}, 2))}; invoke(t77693, NM(16), SITE(48171), t77694, uint32_t(1)); }); });
}
// row7 148357
Value f5096(Value n3_41480, Value v_41481) { Globals& G = *now_; 
return ((looseEqual(v_41481, null) || equal(v_41481, TX(2))) ? TX(2) : glue({TX(2789), n3_41480, TX(2790), ({ const Value t78418[] = {v_41481}; call(G.esc_4772, undefined, t78418, uint32_t(1)); }), TX(2791)}));
}
// order3 152415
Value f5141(Value songs_41685, Value rnd5_41687) { Globals& G = *now_; 
Value left_41693 = ({ const Value t78810[] = {songs_41685, rnd5_41687}; call(G.mix15_4904, undefined, t78810, uint32_t(2)); }); Value out10_41694 = Value(array());
while (truthy(lengthOf(left_41693, SITE(48839)))) {
{
Value n3_41695 = Value(object()); Value was_41696 = ({ const Value t78811 = out10_41694; ({ const Value t78812[] = {Value((-1.0))}; invoke(t78811, NM(54), SITE(48840), t78812, uint32_t(1)); }); });
for (Walk t78813(left_41693); t78813.next();) { Value q3_41700 = t78813.now();
(void)({ Value t78816 = get(q3_41700, NM(22), SITE(48842)); ({ const Value t78815 = add(({ const Value t78814 = element(n3_41695, get(q3_41700, NM(22), SITE(48841))); truthy(t78814) ? t78814 : Value(0.0); }), Value(1.0)); put(n3_41695, t78816, t78815); t78815; }); });
}
Value must_41697 = ({ const Value t78817 = left_41693; ({ const Value t78818[] = {Value(function(w5142, "", 1, {n3_41695, left_41693}, 2))}; invoke(t78817, NM(53), SITE(48843), t78818, uint32_t(1)); }); }); Value free4_41698 = ({ const Value t78819 = (truthy(lengthOf(must_41697, SITE(48844))) ? must_41697 : left_41693); ({ const Value t78820[] = {Value(function(w5143, "", 1, {was_41696}, 2))}; invoke(t78819, NM(53), SITE(48845), t78820, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_41698, SITE(48846)))) {
return null;
}
Value q2_41699 = ({ const Value t78823 = ({ const Value t78821 = free4_41698; ({ const Value t78822[] = {Value(function(w5144, "", 1, {was_41696}, 2))}; invoke(t78821, NM(386), SITE(48847), t78822, uint32_t(1)); }); }); !t78823.none() ? t78823 : element(free4_41698, 0.0); });
(void)({ const Value t78824 = out10_41694; ({ const Value t78825[] = {element(({ const Value t78826 = left_41693; ({ const Value t78827[] = {({ const Value t78828 = left_41693; ({ const Value t78829[] = {q2_41699}; invoke(t78828, NM(388), SITE(48848), t78829, uint32_t(1)); }); }), Value(1.0)}; invoke(t78826, NM(349), SITE(48849), t78827, uint32_t(2)); }); }), 0.0)}; invoke(t78824, NM(2), SITE(48850), t78825, uint32_t(1)); }); });
}
}
return ((({ Value t78832 = get(element(out10_41694, 0.0), NM(22), SITE(48851)); equal(t78832, get(({ const Value t78830 = out10_41694; ({ const Value t78831[] = {Value((-1.0))}; invoke(t78830, NM(54), SITE(48852), t78831, uint32_t(1)); }); }), NM(22), SITE(48853))); }) && less(lengthOf(out10_41694, SITE(48854)), Value(1.0), 1)) ? null : out10_41694);
}
// function 158376
Value w5166(const Call& c) { (void)c;   const Value x_41905 = c.fn->held_()[0];  Value y_41906 = c[0]; 
return Value(({ Value t79074 = get(y_41906, NM(208), SITE(49065)); equal(t79074, get(x_41905, NM(208), SITE(49066))); }));
}
// function 158358
Value w5218(const Call& c) { (void)c;   const Value c2_42066 = c.fn->held_()[0];  Value x_42067 = c[0]; 
return Value(!truthy(({ const Value t79555 = get(get(c2_42066, NM(483), SITE(49619)), NM(1007), SITE(49620)); ({ const Value t79556[] = {get(x_42067, NM(50), SITE(49621))}; invoke(t79555, NM(311), SITE(49622), t79556, uint32_t(1)); }); })));
}
// cheese2 159861
Value f5295(Value s2_42284, Value x_42285, Value D10_42231) { 
Value r_42286 = get(get(x_42285, NM(208), SITE(50112)), NM(64), SITE(50113));
(void)({ const double t80093 = 0.0; set(get(x_42285, NM(208), SITE(50114)), NM(2077), Value(t80093), SITE(50115)); t80093; });
if (equal(r_42286, ({ 0.0; undefined; }))) {
(void)({ const Value t80094 = D10_42231; ({ const Value t80095[] = {s2_42284, TX(3065)}; invoke(t80094, NM(512), SITE(50116), t80095, uint32_t(2)); }); });
} else {
if (less(r_42286, Value(0.0), 1)) {
{
(void)({ const Value t80096 = D10_42231; ({ const Value t80097[] = {s2_42284, TX(3066), TX(3067)}; invoke(t80096, NM(1081), SITE(50117), t80097, uint32_t(3)); }); });
(void)({ const Value t80098 = D10_42231; ({ const Value t80099[] = {s2_42284, TX(3068), TX(2873)}; invoke(t80098, NM(512), SITE(50118), t80099, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t80100 = D10_42231; ({ const Value t80101[] = {s2_42284, Value((-18.0)), TX(2862)}; invoke(t80100, NM(1010), SITE(50119), t80101, uint32_t(3)); }); });
(void)({ const Value t80102 = D10_42231; ({ const Value t80103[] = {s2_42284, TX(3069), TX(2841)}; invoke(t80102, NM(512), SITE(50120), t80103, uint32_t(3)); }); });
}
}
}
return undefined;
}
// build 162765
Value w5520(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43095 = c.fn->held_()[0];   
Value c2_43098 = element(({ const Value t83138 = ({ const Value t83136 = get(s2_43095, NM(1434), SITE(53081)); ({ const Value t83137[] = {Value(function(w5521, "", 1, {}, 2))}; invoke(t83136, NM(53), SITE(53082), t83137, uint32_t(1)); }); }); ({ const Value t83139[] = {Value(function(w5522, "", 2, {}, 2))}; invoke(t83138, NM(68), SITE(53083), t83139, uint32_t(1)); }); }), 0.0);
(void)({ const Value t83140[] = {c2_43098, TX(3694)}; call(G.need2_5265, undefined, t83140, uint32_t(2)); });
Value p_43099 = ({ const Value t83141[] = {c2_43098}; call(G.buildPrice_5315, undefined, t83141, uint32_t(1)); });
(void)({ const Value t83142[] = {s2_43095, p_43099}; call(G.cash_5268, undefined, t83142, uint32_t(2)); });
(void)f5339(s2_43095, Value((-num(p_43099))), TX(3006));
(void)({ const double t83143 = Jmax(num(get(c2_43098, NM(1919), SITE(53084))), 95.0); set(c2_43098, NM(1919), Value(t83143), SITE(53085)); t83143; });
(void)({ const double t83144 = Jmax(num(get(c2_43098, NM(1926), SITE(53086))), 90.0); set(c2_43098, NM(1926), Value(t83144), SITE(53087)); t83144; });
(void)({ const double t83145 = Jmax(num(get(c2_43098, NM(2001), SITE(53088))), 90.0); set(c2_43098, NM(2001), Value(t83145), SITE(53089)); t83145; });
(void)({ const double t83147 = ({ Value t83146 = get(c2_43098, NM(6), SITE(53090)); Jmax(num(t83146), Jmin(92.0, num(add(get(c2_43098, NM(6), SITE(53091)), Value(20.0))))); }); set(c2_43098, NM(6), Value(t83147), SITE(53092)); t83147; });
(void)({ const Value t83148 = Value(array()); set(c2_43098, NM(1994), t83148, SITE(53093)); t83148; });
(void)eraseName(c2_43098, NM(435));
(void)({ const double t83149 = 0.8; set(c2_43098, NM(2002), Value(t83149), SITE(53094)); t83149; });
(void)({ const double t83150 = 0.0; set(c2_43098, NM(615), Value(t83150), SITE(53095)); t83150; });
(void)({ const Value t83151 = null; set(c2_43098, NM(753), t83151, SITE(53096)); t83151; });
(void)({ const double t83152 = 9999.0; set(c2_43098, NM(1540), Value(t83152), SITE(53097)); t83152; });
(void)({ const Value t83153 = null; set(c2_43098, NM(1997), t83153, SITE(53098)); t83153; });
(void)({ const Value t83154[] = {c2_43098, Value(0.35)}; call(G.learn_5211, undefined, t83154, uint32_t(2)); });
(void)({ const Value t83157 = ({ const Value t83155[] = {({ Value t83156 = get(s2_43095, NM(2052), SITE(53099)); add(t83156, Value(((100.0 - num(get(s2_43095, NM(2052), SITE(53100)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp31_5074, undefined, t83155, uint32_t(3)); }); set(s2_43095, NM(2052), t83157, SITE(53101)); t83157; });
(void)({ const Value t83158[] = {s2_43095, glue({TX(3695), ({ const Value t83159[] = {get(c2_43098, NM(148), SITE(53102))}; call(G.the_5099, undefined, t83159, uint32_t(1)); }), TX(3696)})}; call(G.note_5155, undefined, t83158, uint32_t(2)); });
return undefined;
}
// function 164533
Value w5664(const Call& c) { (void)c;     Value q2_43578 = c[0]; 
return Value(!equal(get(q2_43578, NM(81), SITE(53989)), TX(255)));
}
// function 164869
Value w5687(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43650 = c.fn->held_()[0]; const double v_43660 = num(c.fn->held_()[1]);  Value p2_43668 = c[0]; 
return ({ const Value t84565[] = {p2_43668, made(SHAPE(893), {get(G17_43650, NM(154), SITE(54108)), Value((v_43660 > 0.5))})}; call(G.gearbox_1804, undefined, t84565, uint32_t(2)); });
}
// function 165745
Value w5769(const Call& c) { (void)c;     Value p2_43946 = c[0]; 
(void)({ const Value t85221 = p2_43946; ({ const Value t85222[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4158)}; invoke(t85221, NM(165), SITE(54454), t85222, uint32_t(5)); }); });
(void)({ const Value t85223 = p2_43946; ({ const Value t85224[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4159), Value(0.006)}; invoke(t85223, NM(210), SITE(54455), t85224, uint32_t(3)); }); });
(void)({ const Value t85225 = p2_43946; ({ const Value t85226[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4152), Value(0.0)}; invoke(t85225, NM(165), SITE(54456), t85226, uint32_t(6)); }); });
(void)({ const Value t85227 = p2_43946; ({ const Value t85228[] = {TX(4160), Value(0.11), Value(0.02), Value(0.017), TX(4084)}; invoke(t85227, NM(160), SITE(54457), t85228, uint32_t(5)); }); });
return undefined;
}
// function 165758
Value w5772(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43943 = c.fn->held_()[0]; const Value s2_43942 = c.fn->held_()[1]; const Value r_43951 = c.fn->held_()[2];  Value p2_43952 = c[0]; 
return ({ const Value t85232 = p2_43952; ({ const Value t85233[] = {Value(0.0), Value((-0.004)), Value(function(w5773, "", 1, {t_43943, s2_43942}, 2)), ({ const Value t85234[] = {r_43951, Value((-0.3)), Value(0.3)}; call(G.clamp37_5420, undefined, t85234, uint32_t(3)); })}; invoke(t85232, NM(463), SITE(54459), t85233, uint32_t(4)); }); });
}
// function 166285
Value w5826(const Call& c) { (void)c;   const double L3_44070 = num(c.fn->held_()[0]); const Value dim15_44067 = c.fn->held_()[1]; const Value R5_44064 = c.fn->held_()[2]; const Value d_44066 = c.fn->held_()[3];  Value p2_44157 = c[0]; 
double S03_44158 = (L3_44070 * 0.1);
(void)({ const Value t85814 = p2_44157; ({ const Value t85815[] = {listed({listed({Value(S03_44158), Value(0.82)}), listed({Value((S03_44158 + 3.1)), Value(0.82)}), listed({Value((S03_44158 + 3.1)), Value(2.15)}), listed({Value((S03_44158 + 2.7)), Value(2.15)})}), ({ const Value t85816[] = {TX(4222)}; call(dim15_44067, undefined, t85816, uint32_t(1)); })}; invoke(t85814, NM(259), SITE(54758), t85815, uint32_t(2)); }); });
{ double r_44160 = 0.0;
for (; (r_44160 < 6.0); (r_44160 = (r_44160 + 1.0))) {
{
double y_44161 = (0.95 + (r_44160 * 0.2)); double a2_44162 = ((S03_44158 + 0.4) + (r_44160 * 0.42));
{ double q2_44163 = a2_44162;
for (; (q2_44163 < (S03_44158 + 3.0)); (void)(q2_44163 = (q2_44163 + 0.13))) {
if (less(call(R5_44064, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t85819 = p2_44157; ({ const Value t85820[] = {Value(q2_44163), Value((y_44161 + 0.1)), Value(0.05), ({ const Value t85821[] = {({ Value t85822 = listed({TX(4223), TX(1734), TX(3936), TX(1841), TX(4224), TX(552)}); element(t85822, double(i32((num(call(R5_44064, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim15_44067, undefined, t85821, uint32_t(1)); }), Value(0.0)}; invoke(t85819, NM(150), SITE(54759), t85820, uint32_t(5)); }); });
(void)({ const Value t85823 = p2_44157; ({ const Value t85824[] = {Value(q2_44163), Value((y_44161 + 0.19)), Value(0.034), ({ const Value t85825[] = {({ Value t85826 = listed({TX(4225), TX(4226), TX(3918)}); element(t85826, double(i32((num(call(R5_44064, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim15_44067, undefined, t85825, uint32_t(1)); }), Value(0.0)}; invoke(t85823, NM(150), SITE(54760), t85824, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t85827 = p2_44157; ({ const Value t85828[] = {listed({listed({Value((S03_44158 + 2.2)), Value(2.55)}), listed({Value((S03_44158 + 3.35)), Value(2.75)}), listed({Value((S03_44158 + 3.35)), Value(2.68)}), listed({Value((S03_44158 + 2.2)), Value(2.47)})}), ({ const Value t85829[] = {TX(3907)}; call(dim15_44067, undefined, t85829, uint32_t(1)); })}; invoke(t85827, NM(259), SITE(54761), t85828, uint32_t(2)); }); });
(void)({ const Value t85830 = p2_44157; ({ const Value t85831[] = {Value((S03_44158 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t85832[] = {TX(1782)}; call(dim15_44067, undefined, t85832, uint32_t(1)); }), Value(0.0)}; invoke(t85830, NM(165), SITE(54762), t85831, uint32_t(6)); }); });
double T03_44159 = (L3_44070 * 0.56);
(void)({ const Value t85833 = p2_44157; ({ const Value t85834[] = {Value(T03_44159), Value(0.8), Value(0.9), Value(2.5), ({ const Value t85835[] = {TX(1735)}; call(dim15_44067, undefined, t85835, uint32_t(1)); })}; invoke(t85833, NM(165), SITE(54763), t85834, uint32_t(5)); }); });
(void)({ const Value t85836 = p2_44157; ({ const Value t85837[] = {Value((T03_44159 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t85838[] = {TX(1766)}; call(dim15_44067, undefined, t85838, uint32_t(1)); })}; invoke(t85836, NM(165), SITE(54764), t85837, uint32_t(5)); }); });
(void)({ const Value t85839 = p2_44157; ({ const Value t85840[] = {Value((T03_44159 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_44066, Value(0.5), 0) ? TX(4193) : ({ const Value t85841[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim15_44067, undefined, t85841, uint32_t(1)); }))}; invoke(t85839, NM(165), SITE(54765), t85840, uint32_t(5)); }); });
(void)({ const Value t85842 = p2_44157; ({ const Value t85843[] = {Value((T03_44159 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(406)}; invoke(t85842, NM(165), SITE(54766), t85843, uint32_t(5)); }); });
(void)({ const Value t85844 = p2_44157; ({ const Value t85845[] = {TX(4227), Value((T03_44159 + 0.45)), Value(2.5), Value(0.2), TX(4228), TX(11), Value(600.0)}; invoke(t85844, NM(160), SITE(54767), t85845, uint32_t(7)); }); });
(void)({ const Value t85846 = p2_44157; ({ const Value t85847[] = {TX(4229), Value((T03_44159 + 0.45)), Value(2.12), Value(0.085), ({ const Value t85848[] = {TX(4230)}; call(dim15_44067, undefined, t85848, uint32_t(1)); })}; invoke(t85846, NM(160), SITE(54768), t85847, uint32_t(5)); }); });
(void)({ const Value t85849 = p2_44157; ({ const Value t85850[] = {TX(4231), Value((T03_44159 + 0.45)), Value(2.0), Value(0.085), ({ const Value t85851[] = {TX(4230)}; call(dim15_44067, undefined, t85851, uint32_t(1)); })}; invoke(t85849, NM(160), SITE(54769), t85850, uint32_t(5)); }); });
for (Walk t85852(listed({Value((L3_44070 * 0.04)), Value((L3_44070 * 0.5)), Value((L3_44070 * 0.97))})); t85852.next();) { Value a2_44164 = t85852.now();
{
(void)({ const Value t85853 = p2_44157; ({ const Value t85854[] = {a2_44164, Value(0.8), Value(0.07), Value(3.3), ({ const Value t85855[] = {TX(1740)}; call(dim15_44067, undefined, t85855, uint32_t(1)); }), Value(0.0)}; invoke(t85853, NM(165), SITE(54770), t85854, uint32_t(6)); }); });
(void)({ const Value t85856 = p2_44157; ({ const Value t85857[] = {Value((num(a2_44164) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t85858[] = {TX(4232)}; call(dim15_44067, undefined, t85858, uint32_t(1)); })}; invoke(t85856, NM(165), SITE(54771), t85857, uint32_t(5)); }); });
for (Walk t85859(listed({Value((-0.1)), Value(0.14)})); t85859.next();) { Value q2_44165 = t85859.now();
{
(void)({ const Value t85860 = p2_44157; ({ const Value t85861[] = {add(a2_44164, q2_44165), Value(4.1), Value(0.07), (less(d_44066, Value(0.5), 0) ? TX(4233) : ({ const Value t85862[] = {TX(4234)}; call(dim15_44067, undefined, t85862, uint32_t(1)); })), Value(0.0)}; invoke(t85860, NM(150), SITE(54772), t85861, uint32_t(5)); }); });
if (less(d_44066, Value(0.5), 0)) {
(void)({ const Value t85863 = p2_44157; ({ const Value t85864[] = {add(a2_44164, q2_44165), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t85863, NM(245), SITE(54773), t85864, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t85865 = p2_44157; ({ const Value t85866[] = {Value(0.0), Value(0.0), Value(L3_44070), Value(0.86), ({ const Value t85867[] = {TX(4235)}; call(dim15_44067, undefined, t85867, uint32_t(1)); })}; invoke(t85865, NM(165), SITE(54774), t85866, uint32_t(5)); }); });
{ double a2_44166 = 0.0;
for (; (a2_44166 < L3_44070); (void)(a2_44166 = (a2_44166 + 1.2))) {
(void)({ const Value t85869 = p2_44157; ({ const Value t85870[] = {listed({listed({Value(a2_44166), Value(0.0)}), listed({Value(a2_44166), Value(0.86)})}), TX(4236), Value(0.012)}; invoke(t85869, NM(210), SITE(54775), t85870, uint32_t(3)); }); });
} }
(void)({ const Value t85871 = p2_44157; ({ const Value t85872[] = {Value(0.0), Value(0.8), Value(L3_44070), Value(0.07), ({ const Value t85873[] = {TX(4152)}; call(dim15_44067, undefined, t85873, uint32_t(1)); }), Value(0.0)}; invoke(t85871, NM(165), SITE(54776), t85872, uint32_t(6)); }); });
(void)({ const Value t85874 = p2_44157; ({ const Value t85875[] = {TX(4237), Value((L3_44070 * 0.3)), Value(0.36), Value(0.22), ({ const Value t85876[] = {TX(4238)}; call(dim15_44067, undefined, t85876, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t85874, NM(160), SITE(54777), t85875, uint32_t(7)); }); });
return undefined;
}
// diesel 167603
Value f5918(Value p_44405, Value s2_44406) { Globals& G = *now_; if (missing(s2_44406)) s2_44406 = Value(object()); 
(void)({ const Value t86701 = p_44405; ({ const Value t86702[] = {Value(0.0), Value(0.0), Value(function(w5919, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t86701, NM(463), SITE(55228), t86702, uint32_t(6)); }); });
double a2_44407 = (-0.66);
{ double n3_44410 = 0.0;
for (; (n3_44410 < 9.0); (n3_44410 = (n3_44410 + 1.0))) {
(void)({ const Value t86704 = p_44405; ({ const Value t86705[] = {Value(((a2_44407 + 0.06) + (n3_44410 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4434), Value(0.0)}; invoke(t86704, NM(165), SITE(55229), t86705, uint32_t(6)); }); });
} }
Value R5_44408 = ({ const Value t86706[] = {Value(9.0)}; call(G.rng6_5564, undefined, t86706, uint32_t(1)); });
if (!equal(get(s2_44406, NM(1118), SITE(55230)), Value(0.0))) {
{ double n3_44411 = 0.0;
for (; (n3_44411 < 4.0); (n3_44411 = (n3_44411 + 1.0))) {
{
double x_44412 = (((a2_44407 + 0.19) + (n3_44411 * 0.135)) + 0.02);
(void)({ const Value t86708 = p_44405; ({ const Value t86709[] = {Value((x_44412 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R5_44408, undefined, nullptr, uint32_t(0)))))), TX(4423), Value(0.0)}; invoke(t86708, NM(165), SITE(55231), t86709, uint32_t(6)); }); });
{ double e_44413 = 0.0;
for (; (e_44413 < 7.0); (e_44413 = (e_44413 + 1.0))) {
{
double q2_44414 = ((x_44412 - 0.012) + (e_44413 * 0.008)); double h4_44415 = (0.06 + (0.11 * num(call(R5_44408, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t86711 = p_44405; ({ const Value t86712[] = {glue({TX(278), Value(q2_44414), TX(4435), Value((q2_44414 + 0.01)), TX(249), Value((0.3 + (h4_44415 * 0.6))), TX(249), Value((q2_44414 + ((num(call(R5_44408, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(249), Value((0.3 + h4_44415))}), Value(0.0), (truthy(double(i32(e_44413) & i32(1.0))) ? TX(4436) : TX(4437)), Value(0.007)}; invoke(t86711, NM(253), SITE(55232), t86712, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t86713 = p_44405; ({ const Value t86714[] = {Value((a2_44407 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1768), Value(0.0), Value(0.01)}; invoke(t86713, NM(165), SITE(55233), t86714, uint32_t(7)); }); });
(void)({ const Value t86715 = p_44405; ({ const Value t86716[] = {glue({TX(278), Value((a2_44407 + 1.05)), TX(4438), Value((a2_44407 + 1.17)), TX(4439)}), Value(0.0), TX(1768), Value(0.009)}; invoke(t86715, NM(253), SITE(55234), t86716, uint32_t(4)); }); });
(void)({ const Value t86717 = p_44405; ({ const Value t86718[] = {Value((a2_44407 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1779), Value(0.0)}; invoke(t86717, NM(165), SITE(55235), t86718, uint32_t(6)); }); });
{ double n3_44416 = 0.0;
for (; (n3_44416 < 12.0); (n3_44416 = (n3_44416 + 1.0))) {
{
double x_44417 = ((a2_44407 + 0.1) + (num(call(R5_44408, undefined, nullptr, uint32_t(0))) * 1.1)); double y_44418 = (0.675 + (num(call(R5_44408, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t86720 = p_44405; ({ const Value t86721[] = {listed({listed({Value(x_44417), Value(y_44418)}), listed({Value(((x_44417 + 0.03) + (num(call(R5_44408, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_44418 + ((num(call(R5_44408, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1767), Value(0.004)}; invoke(t86720, NM(210), SITE(55236), t86721, uint32_t(3)); }); });
}
} }
for (Walk t86722(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t86722.next();) { const Value t86723 = listOf(t86722.now()); Value n3_44419 = element(t86723, 0.0); Value x_44420 = element(t86723, 1.0);
(void)({ const Value t86724 = p_44405; ({ const Value t86725[] = {add(Value(a2_44407), x_44420), Value(0.71), Value(function(w5920, "", 1, {n3_44419}, 2))}; invoke(t86724, NM(463), SITE(55237), t86725, uint32_t(3)); }); });
}
return undefined;
}
// view 168125
Value w5934(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44462 = c.fn->held_()[0];  Value t_44465 = c[0]; 
return (less(t_44465, Value(7.2), 0) ? listed({Value((num(X_44462) - 0.1)), Value(1.05), ({ const Value t86876[] = {Value(1.5), Value(1.7), ({ const Value t86877[] = {t_44465, Value(0.0), Value(6.0)}; call(G.S19_5562, undefined, t86877, uint32_t(3)); })}; call(G.mix25_5557, undefined, t86876, uint32_t(3)); })}) : (less(t_44465, Value(10.6), 0) ? listed({Value((num(X_44462) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_44462, Value(1.0), Value(1.65)})));
}
// function 168480
Value w6035(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44765 = c[0]; 
return ({ const Value t87442[] = {p2_44765, Value(1.0)}; call(G.shadesOn_5569, undefined, t87442, uint32_t(2)); });
}
// small10 168986
Value f6147(Value c2_45188, Value what_45189) { Globals& G = *now_; 
const Value t88237 = c2_45188; needObject(t88237); Value G17_45190 = get(t88237, NM(457), SITE(56191)); Value ex_45191 = get(G17_45190, NM(1998), SITE(56192)); double y_45192 = 0.42; Value mx_45193 = add(ex_45191, Value(0.62)); bool big4_45194 = equal(what_45189, TX(1458)); Value part2_45195 = element(made(SHAPE(1015), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_45189);
return made(SHAPE(891), {what_45189, listed({add(ex_45191, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_45188, NM(700), SITE(56193)), ((big4_45194 && equal(get(c2_45188, NM(700), SITE(56194)), TX(2971))) ? TX(4591) : what_45189)})}), ({ Arr* t88238 = array(3); spread(t88238, ({ const Value t88239[] = {({ const Value t88240[] = {Value(0.02), Value(0.9)}; call(G.backs2_5398, undefined, t88240, uint32_t(2)); }), TX(4016)}; call(G.cue_5402, undefined, t88239, uint32_t(2)); })); spread(t88238, (equal(what_45189, TX(4014)) ? listed({listed({Value(1.0), TX(4585), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t88238, (big4_45194 ? listed({listed({Value(2.13), TX(4023), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t88241[] = {({ const Value t88242[] = {Value(3.62), Value(4.6)}; call(G.backs2_5398, undefined, t88242, uint32_t(2)); }), TX(4016)}; call(G.cue_5402, undefined, t88241, uint32_t(2)); }))); Value{t88238}; }), Value(function(w6148, "at", 1, {Value(big4_45194), c2_45188, mx_45193, ex_45191, Value(y_45192), what_45189, G17_45190}, 0))});
}
// make5 169254
Value f6215(Value id_45438, Value c2_45439) { Globals& G = *now_; 
if (truthy(({ const Value t88642 = ({ const bool t88640 = equal(id_45438, TX(4015)); !t88640 ? Value(t88640) : get(c2_45439, NM(730), SITE(56419)); }); !truthy(t88642) ? t88642 : ({ const Value t88641[] = {get(get(c2_45439, NM(730), SITE(56420)), NM(148), SITE(56421))}; call(G.stubs_1877, undefined, t88641, uint32_t(1)); }); }))) {
(void)(id_45438 = TX(4594));
}
Value G17_45440 = get(c2_45439, NM(457), SITE(56422)); Value own9_45441 = ({ Value t88644; t88644 = ({ const Value t88646 = ({ Value t88645 = G.OWN9_5601; element(t88645, get(c2_45439, NM(451), SITE(56423))); }); if (t88646.none()) goto L88643; const Value t88647 = get(t88646, NM(2057), SITE(56424)); if (t88647.none()) goto L88643; ({ const Value t88648[] = {id_45438, c2_45439, G.ACTS2_5637}; call(t88647, t88646, t88648, uint32_t(3)); }); }); L88643: t88644; });
if (truthy(own9_45441)) {
return own9_45441;
}
if (truthy(get(G17_45440, NM(102), SITE(56425)))) {
{
if (truthy(({ const Value t88649 = listed({TX(1458), TX(2816), TX(2817), TX(4014), TX(2815)}); ({ const Value t88650[] = {id_45438}; invoke(t88649, NM(311), SITE(56426), t88650, uint32_t(1)); }); }))) {
return f6147(c2_45439, id_45438);
}
if (truthy(({ const Value t88651 = listed({TX(4594), TX(2475), TX(2463), TX(4015), TX(4599)}); ({ const Value t88652[] = {id_45438}; invoke(t88651, NM(311), SITE(56427), t88652, uint32_t(1)); }); }))) {
return ({ Obj* t88653 = object(2); copyInto(t88653, f6147(c2_45439, TX(4014))); t88653->put(NM(281), listed({listed({Value(1.0), get(c2_45439, NM(700), SITE(56428)), ({ const Value t88655 = ({ Value t88654 = made(SHAPE(1036), {TX(2463), TX(2475), TX(4015), TX(4594)}); element(t88654, id_45438); }); truthy(t88655) ? t88655 : TX(4594); })})})); Value{t88653}; });
}
if (equal(id_45438, TX(2829))) {
{
Value a2_45442 = f6147(c2_45439, TX(1458));
return ({ Obj* t88656 = object(9); copyInto(t88656, a2_45442); t88656->put(NM(50), TX(2829)); t88656->put(NM(34), Value(1.0)); t88656->put(NM(59), Value(8.6)); t88656->put(NM(136), listed({Value(0.0), Value(8.6)})); t88656->put(NM(281), listed({listed({Value(0.8), get(c2_45439, NM(700), SITE(56429)), TX(2829)}), listed({Value(6.6), get(c2_45439, NM(700), SITE(56430)), TX(4168)})})); t88656->put(NM(1077), listed({Value(5.6), Value(6.2)})); t88656->put(NM(2266), ({ Arr* t88657 = array(1); spread(t88657, ({ const Value t88660 = ({ const Value t88658 = get(a2_45442, NM(2266), SITE(56431)); ({ const Value t88659[] = {Value(function(w6216, "", 1, {}, 2))}; invoke(t88658, NM(53), SITE(56432), t88659, uint32_t(1)); }); }); ({ const Value t88661[] = {Value(function(w6217, "", 1, {}, 2))}; invoke(t88660, NM(16), SITE(56433), t88661, uint32_t(1)); }); })); Value{t88657}; })); t88656->put(NM(54), Value(function(w6218, "at", 1, {a2_45442, c2_45439}, 2))); Value{t88656}; });
}
}
}
}
return ({ const Value t88664 = ({ const Value t88663 = ({ Value t88662 = G.ACTS2_5637; element(t88662, id_45438); }); truthy(t88663) ? t88663 : get(G.ACTS2_5637, NM(2272), SITE(56434)); }); ({ const Value t88665[] = {c2_45439}; call(t88664, undefined, t88665, uint32_t(1)); }); });
}
// function 171889
Value w6304(const Call& c) { (void)c;   Box* n3_45836 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_45839 = c[0]; 
return ({ const Value t89354 = p2_45839; ({ const Value t89355[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t89356 = listed({TX(4157), TX(4193), TX(4682), TX(1841), TX(4224)}); element(t89356, Jmod(num(n3_45836->v), 5.0)); }), Value(0.0)}; invoke(t89354, NM(165), SITE(56957), t89355, uint32_t(6)); }); });
}
// over 177683
Value w6362(const Call& c) { (void)c;   const double held6_46089 = num(c.fn->held_()[0]);  Value p_46099 = c[0]; 
return ({ const Value t89933 = p_46099; ({ const Value t89934[] = {Value((truthy(held6_46089) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t89933, NM(245), SITE(57416), t89934, uint32_t(6)); }); });
}
// howFar 179874
Value f6369() { Globals& G = *now_; 
if (!truthy(get(G.S36_6058, NM(1849), SITE(57441)))) {
(void)({ Value t89991 = G.S36_6058; ({ const Value t89990 = ((equal(get(G.S36_6058, NM(1161), SITE(57444)), TX(39)) && !looseEqual(({ Value t89988; t89988 = ({ const Value t89989 = G.place8_6061; if (t89989.none()) goto L89987; get(t89989, NM(327), SITE(57445)); }); L89987: t89988; }), null)) ? get(G.place8_6061, NM(327), SITE(57442)) : get(G.S36_6058, NM(368), SITE(57443))); set(t89991, NM(1377), t89990, SITE(57446)); t89990; }); });
}
return undefined;
}
// function 182746
Value w6439(const Call& c) { (void)c;   const Value base10_46334 = c.fn->held_()[0];  const Value t91082 = listOf(c[0]); Value a2_46336 = element(t91082, 0.0); Value q2_46337 = element(t91082, 1.0); 
return ({ const Value t91083 = q2_46337; !truthy(t91083) ? t91083 : Value(!equal(q2_46337, element(base10_46334, a2_46336))); });
}
// function 761
Value w6576(const Call& c) { (void)c;   const Value but_46732 = c.fn->held_()[0];  Value c2_46734 = c[0]; 
return Value(!truthy(({ Value t92731; t92731 = ({ const Value t92732 = but_46732; if (t92732.none()) goto L92730; ({ const Value t92733[] = {element(c2_46734, 0.0)}; invoke(t92732, NM(311), SITE(60425), t92733, uint32_t(1)); }); }); L92730: t92731; })));
}
// back 2709
Value w6786(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_47242 = c.fn->held_()[0]; const Value figured_47258 = c.fn->held_()[1]; const Value U2_47239 = c.fn->held_()[2]; const Value clk2_47228 = c.fn->held_()[3];  Value p_47962 = c[0]; Value S37_47963 = c[1]; Value D10_47964 = c[2]; 
Value W9_47965 = TX(5277); Value G17_47966 = TX(5686); Value x_47967 = get(p_47962, NM(7), SITE(62429));
(void)({ const Value t95606 = p_47962; ({ const Value t95607[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t95608 = p_47962; ({ const Value t95609[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5571), TX(5538)}; invoke(t95608, NM(622), SITE(62430), t95609, uint32_t(6)); }); })}; invoke(t95606, NM(84), SITE(62431), t95607, uint32_t(6)); }); });
(void)({ const Value t95610 = x_47967; invoke(t95610, NM(35), SITE(62432), nullptr, uint32_t(0)); });
(void)({ const Value t95611 = x_47967; invoke(t95611, NM(186), SITE(62433), nullptr, uint32_t(0)); });
(void)({ const Value t95612 = x_47967; ({ const Value t95613[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t95612, NM(250), SITE(62434), t95613, uint32_t(4)); }); });
(void)({ const Value t95614 = x_47967; invoke(t95614, NM(322), SITE(62435), nullptr, uint32_t(0)); });
{ double i_47974 = 0.0;
for (; (i_47974 < 62.0); (i_47974 = (i_47974 + 1.0))) {
(void)({ const Value t95616 = p_47962; ({ const Value t95617[] = {(truthy(Jmod(i_47974, 2.0)) ? TX(2516) : TX(443)), Value(1.6), Value(((-178.0) + (i_47974 * 5.8))), Value(70.0), Value((((-178.0) + (i_47974 * 5.8)) + 13.0)), Value(98.0)}; invoke(t95616, NM(49), SITE(62436), t95617, uint32_t(6)); }); });
} }
{ double i_47975 = 0.0;
for (; (i_47975 < 62.0); (i_47975 = (i_47975 + 1.0))) {
(void)({ const Value t95619 = p_47962; ({ const Value t95620[] = {TX(4195), Value(1.2), Value(((-165.0) + (i_47975 * 5.8))), Value(70.0), Value(((-178.0) + (i_47975 * 5.8))), Value(98.0)}; invoke(t95619, NM(49), SITE(62437), t95620, uint32_t(6)); }); });
} }
(void)({ const Value t95621 = x_47967; invoke(t95621, NM(40), SITE(62438), nullptr, uint32_t(0)); });
(void)({ const Value t95622 = p_47962; ({ const Value t95623[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5687)}; invoke(t95622, NM(250), SITE(62439), t95623, uint32_t(5)); }); });
(void)({ const Value t95624 = p_47962; ({ const Value t95625[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t95626 = p_47962; ({ const Value t95627[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5688), TX(5472), TX(493)}; invoke(t95626, NM(622), SITE(62440), t95627, uint32_t(7)); }); }), TX(5276), Value(1.4)}; invoke(t95624, NM(312), SITE(62441), t95625, uint32_t(5)); }); });
(void)({ const Value t95628 = p_47962; ({ const Value t95629[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5271), TX(5266), Value(1.2)}; invoke(t95628, NM(312), SITE(62442), t95629, uint32_t(5)); }); });
for (Walk t95630(listed({get(self, NM(198), SITE(62443)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(129), SITE(62444))})); t95630.next();) { const Value t95631 = listOf(t95630.now()); Value X_47976 = element(t95631, 0.0); Value y_47977 = element(t95631, 1.0); Value r4_47978 = element(t95631, 2.0);
{
(void)({ const Value t95632 = p_47962; ({ const Value t95633[] = {X_47976, y_47977, add(r4_47978, Value(7.0)), TX(5266)}; invoke(t95632, NM(267), SITE(62445), t95633, uint32_t(4)); }); });
(void)({ const Value t95634 = p_47962; ({ const Value t95635[] = {X_47976, y_47977, add(r4_47978, Value(6.0)), Value(1.2), TX(5438)}; invoke(t95634, NM(48), SITE(62446), t95635, uint32_t(5)); }); });
(void)({ const Value t95636 = p_47962; ({ const Value t95637[] = {X_47976, y_47977, add(r4_47978, Value(2.0)), TX(5393), TX(5595)}; invoke(t95636, NM(841), SITE(62447), t95637, uint32_t(5)); }); });
}
}
(void)({ const Value t95638 = p_47962; ({ const Value t95639[] = {S37_47963, Value(72.0), made(SHAPE(1165), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W9_47965, W9_47965, G17_47966}), TX(5587)})}; invoke(t95638, NM(2585), SITE(62448), t95639, uint32_t(3)); }); });
(void)({ const Value t95640 = p_47962; ({ const Value t95641[] = {S37_47963, get(S37_47963, NM(24), SITE(62449)), get(S37_47963, NM(256), SITE(62450)), Value(72.5), Value(4.6), TX(5689)}; invoke(t95640, NM(1050), SITE(62451), t95641, uint32_t(6)); }); });
(void)({ const Value t95642 = p_47962; ({ const Value t95643[] = {S37_47963, Value(51.0), Value(13.0), W9_47965, made(SHAPE(1166), {SANS3_47242, TX(5619)})}; invoke(t95642, NM(2586), SITE(62452), t95643, uint32_t(5)); }); });
(void)({ const Value t95644 = p_47962; ({ const Value t95645[] = {TX(5690), Value(0.0), Value(36.0), Value(7.4), W9_47965, made(SHAPE(1169), {Value(40.0)})}; invoke(t95644, NM(118), SITE(62453), t95645, uint32_t(6)); }); });
(void)({ const Value t95646 = p_47962; ({ const Value t95647[] = {add(TX(5283), get(S37_47963, NM(2587), SITE(62454))), Value(0.0), Value(45.0), Value(6.8), W9_47965, made(SHAPE(1169), {Value(40.0)})}; invoke(t95646, NM(118), SITE(62455), t95647, uint32_t(6)); }); });
const Value t95648 = listOf(get(self, NM(129), SITE(62456))); Value a2_47968 = element(t95648, 0.0); Value b_47969 = element(t95648, 1.0); Value r_47970 = element(t95648, 2.0);
(void)({ const Value t95649[] = {p_47962, a2_47968, b_47969, add(r_47970, Value(1.0)), Value(200.0), made(SHAPE(1195), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_47242, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_47258, undefined, t95649, uint32_t(6)); });
(void)({ const Value t95650 = p_47962; ({ const Value t95651[] = {get(U2_47239, NM(153), SITE(62457)), a2_47968, Value((num(b_47969) - 16.0)), Value(6.8), W9_47965, made(SHAPE(1169), {Value(34.0)})}; invoke(t95650, NM(118), SITE(62458), t95651, uint32_t(6)); }); });
const Value t95652 = listOf(get(self, NM(198), SITE(62459))); Value l_47971 = element(t95652, 0.0); Value m3_47972 = element(t95652, 1.0); Value q2_47973 = element(t95652, 2.0);
{ double k_47979 = 0.0;
for (; (k_47979 <= 8.0); (k_47979 = (k_47979 + 1.0))) {
{
Value w_47980 = ({ const Value t95654[] = {Value((218.0 - (9.5 * k_47979)))}; call(clk2_47228, undefined, t95654, uint32_t(1)); }); double c2_47981 = std::cos(num(w_47980)); double s2_47982 = std::sin(num(w_47980)); bool e_47983 = (Jmod(k_47979, 4.0) == 0.0);
(void)({ const Value t95655 = p_47962; ({ const Value t95656[] = {((k_47979 < 1.0) ? TX(5587) : W9_47965), Value((e_47983 ? 2.6 : 1.3)), add(l_47971, Value((c2_47981 * num(q2_47973)))), add(m3_47972, Value((s2_47982 * num(q2_47973)))), add(l_47971, Value((c2_47981 * (num(q2_47973) - (e_47983 ? 9.0 : 6.0))))), add(m3_47972, Value((s2_47982 * (num(q2_47973) - (e_47983 ? 9.0 : 6.0)))))}; invoke(t95655, NM(49), SITE(62460), t95656, uint32_t(6)); }); });
if ((k_47979 == 0.0)) {
(void)({ const Value t95657 = p_47962; ({ const Value t95658[] = {TX(17), add(l_47971, Value((c2_47981 * (num(q2_47973) - 16.0)))), add(m3_47972, Value((s2_47982 * (num(q2_47973) - 16.0)))), Value(7.6), TX(5619), SANS3_47242}; invoke(t95657, NM(2584), SITE(62461), t95658, uint32_t(6)); }); });
}
if ((k_47979 == 8.0)) {
(void)({ const Value t95659 = p_47962; ({ const Value t95660[] = {TX(5691), add(l_47971, Value((c2_47981 * (num(q2_47973) - 17.0)))), add(m3_47972, Value((s2_47982 * (num(q2_47973) - 17.0)))), Value(7.2), W9_47965}; invoke(t95659, NM(118), SITE(62462), t95660, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t95661 = p_47962; ({ const Value t95662[] = {TX(5692), l_47971, add(m3_47972, Value(17.0)), Value(6.8), W9_47965, made(SHAPE(1169), {Value(34.0)})}; invoke(t95661, NM(118), SITE(62463), t95662, uint32_t(6)); }); });
(void)({ const Value t95663 = p_47962; ({ const Value t95664[] = {Value((num(l_47971) - 25.0)), Value((num(m3_47972) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5293), TX(5434), Value(1.0)}; invoke(t95663, NM(84), SITE(62464), t95664, uint32_t(8)); }); });
return undefined;
}
// function 2956
Value w6806(const Call& c) { (void)c;     Value q2_48121 = c[0]; 
return listed({element(q2_48121, 0.0), element(q2_48121, 1.0), add(element(q2_48121, 5.0), Value(2.0))});
}
// X 5547
Value w7011(const Call& c) { (void)c;     Value f3_49348 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_49348))));
}
// function 6305
Value w7083(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49688 = c.fn->held_()[0]; const Value S37_49689 = c.fn->held_()[1];  Value i_49694 = c[0]; Value f3_49695 = c[1]; 
(void)({ const Value t100038 = self; ({ const Value t100039[] = {p_49688, Value((-1.0)), f3_49695, (({ double t100040 = (num(f3_49695) * num(get(S37_49689, NM(256), SITE(65196)))); less(Value(t100040), get(S37_49689, NM(24), SITE(65197)), 3); }) ? TX(6315) : TX(6316))}; invoke(t100038, NM(1641), SITE(65198), t100039, uint32_t(4)); }); });
return undefined;
}
// unit 6811
Value w7141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_21, NM(153), SITE(65673));
}
// function 7215
Value w7175(const Call& c) { (void)c;     Value c2_50173 = c[0]; 
return element(c2_50173, 0.0);
}
// learn 8686
Value w7365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_50945 = c[0]; 
Value f3_50946 = get(self, NM(491), SITE(68132));
(void)({ const Value t103158 = f3_50946; ({ const Value t103159[] = {d_50945}; invoke(t103158, NM(2), SITE(68133), t103159, uint32_t(1)); }); });
if (less(lengthOf(f3_50946, SITE(68134)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_50947 = ({ const Value t103161 = ({ const Value t103160 = f3_50946; invoke(t103160, NM(237), SITE(68135), nullptr, uint32_t(0)); }); ({ const Value t103162[] = {Value(function(w7366, "", 2, {}, 2))}; invoke(t103161, NM(68), SITE(68136), t103162, uint32_t(1)); }); });
if (({ Value t103163 = lengthOf(f3_50946, SITE(68137)); less(t103163, Value(G.N_241), 1); })) {
(void)({ const Value t103164 = f3_50946; invoke(t103164, NM(277), SITE(68138), nullptr, uint32_t(0)); });
}
return element(l_50947, 1.0);
}
// mixc 8804
Value w7380(const Call& c) { (void)c;     Value a2_50995 = c[0]; Value b_50996 = c[1]; Value k_50997 = c[2]; 
return ({ const Value t103282 = a2_50995; ({ const Value t103283[] = {Value(function(w7381, "", 2, {b_50996, k_50997}, 2))}; invoke(t103282, NM(16), SITE(68243), t103283, uint32_t(1)); }); });
}
// nearOf 8927
Value w7401(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51089 = c[0]; 
return Value(({ double t103448 = ({ double t103447 = G.OURS_265; (t103447 - G.HALF_266); }); (t103448 - num(get(q2_51089, NM(1347), SITE(68326)))); }));
}
// moneyAt 9716
Value w7479(const Call& c) { Globals& G = *now_; (void)c;     Value w_51559 = c[0]; Value X_51560 = c[1]; Value p_51561 = c[2]; 
Value f3_51562 = ({ Value t104310 = G.MONEY_359; element(t104310, ({ const Value t104309[] = {w_51559, X_51560}; call(G.peopleAt_357, undefined, t104309, uint32_t(2)); })); });
return (truthy(f3_51562) ? ({ const Value t104311[] = {p_51561}; call(f3_51562, undefined, t104311, uint32_t(1)); }) : null);
}
// say 10425
Value w7522(const Call& c) { (void)c;     Value l_51717 = c[0]; 
return Value(function(w7523, "", 1, {l_51717}, 2));
}
// fill 12732
Value w7653(const Call& c) { (void)c;   const Value K_52315 = c.fn->held_()[0];  Value q2_52356 = c[0]; 
return ({ const Value t105937 = K_52315; ({ const Value t105938[] = {({ const Value t105939 = K_52315; ({ const Value t105940[] = {({ const Value t105941 = get(K_52315, NM(198), SITE(70184)); ({ const Value t105942[] = {q2_52356}; invoke(t105941, NM(302), SITE(70185), t105942, uint32_t(1)); }); }), get(get(K_52315, NM(198), SITE(70186)), NM(79), SITE(70187)), Value((0.35 * num(get(get(K_52315, NM(198), SITE(70188)), NM(230), SITE(70189)))))}; invoke(t105939, NM(269), SITE(70190), t105940, uint32_t(3)); }); })}; invoke(t105937, NM(268), SITE(70191), t105938, uint32_t(1)); }); });
}
// function 13031
Value w7676(const Call& c) { (void)c;   const Value u_52488 = c.fn->held_()[0]; const Value w_52486 = c.fn->held_()[1]; const Value b_52485 = c.fn->held_()[2]; const double k_52490 = num(c.fn->held_()[3]);  const Value t106073 = listOf(c[0]); Value x_52493 = element(t106073, 0.0); Value y_52494 = element(t106073, 1.0); 
return listed({add(u_52488, Value((num(x_52493) * num(w_52486)))), add(b_52485, Value(((num(y_52494) * k_52490) * 1.5)))});
}
// p 13636
Value f7738(Value X_52788, Value h4_52789, Value z_52790, Value K_52762) { 
return listed({({ const Value t106959 = K_52762; ({ const Value t106960[] = {X_52788, z_52790}; invoke(t106959, NM(328), SITE(70792), t106960, uint32_t(2)); }); }), ({ const Value t106961 = K_52762; ({ const Value t106962[] = {h4_52789, z_52790}; invoke(t106961, NM(329), SITE(70793), t106962, uint32_t(2)); }); })});
}
// h 14033
Value w7764(const Call& c) { (void)c;     Value o_52971 = c[0]; 
return Value((4.1 + ((16.6 - num(o_52971)) * 0.087)));
}
// function 14151
Value w7809(const Call& c) { (void)c;   const Value c2_53038 = c.fn->held_()[0]; const Value Q6_53064 = c.fn->held_()[1];  const Value t107638 = listOf(c[0]); Value x_53066 = element(t107638, 0.0); Value y2_53067 = element(t107638, 1.0); Value n3_53068 = c[1]; 
return ({ const Value t107639 = c2_53038; const Value t107640 = element(t107639, (truthy(n3_53068) ? TX(134) : TX(135))); ({ const Value t107641[] = {({ const Value t107642 = Q6_53064; ({ const Value t107643[] = {x_53066}; invoke(t107642, NM(122), SITE(71247), t107643, uint32_t(1)); }); }), ({ const Value t107644 = Q6_53064; ({ const Value t107645[] = {y2_53067}; invoke(t107644, NM(276), SITE(71248), t107645, uint32_t(1)); }); })}; call(t107640, t107639, t107641, uint32_t(2)); }); });
}
// function 14162
Value w7810(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_53038 = c.fn->held_()[0]; const Value F7_53032 = c.fn->held_()[1]; const Value B13_53027 = c.fn->held_()[2]; const Value u_53071 = c.fn->held_()[3]; const Value hi_53037 = c.fn->held_()[4]; const Value lo_53036 = c.fn->held_()[5];  Value x_53072 = c[0]; Value n3_53073 = c[1]; 
return ({ const Value t107646 = c2_53038; const Value t107647 = element(t107646, (truthy(n3_53073) ? TX(134) : TX(135))); ({ const Value t107648[] = {({ const Value t107649[] = {({ const Value t107650 = F7_53032; ({ const Value t107651[] = {x_53072}; invoke(t107650, NM(122), SITE(71249), t107651, uint32_t(1)); }); }), ({ const Value t107652 = B13_53027; ({ const Value t107653[] = {x_53072}; invoke(t107652, NM(122), SITE(71250), t107653, uint32_t(1)); }); }), u_53071}; call(G.mix3_257, undefined, t107649, uint32_t(3)); }), ({ const Value t107654[] = {({ const Value t107655 = F7_53032; ({ const Value t107656[] = {element(element(hi_53037, n3_53073), 1.0)}; invoke(t107655, NM(276), SITE(71251), t107656, uint32_t(1)); }); }), ({ const Value t107657 = B13_53027; ({ const Value t107658[] = {element(element(lo_53036, n3_53073), 1.0)}; invoke(t107657, NM(276), SITE(71252), t107658, uint32_t(1)); }); }), u_53071}; call(G.mix3_257, undefined, t107654, uint32_t(3)); })}; call(t107647, t107646, t107648, uint32_t(2)); }); });
}
// function 14337
Value w7835(const Call& c) { (void)c;   const Value ridge8_53210 = c.fn->held_()[0];  Value y_53216 = c[0]; 
return Value(less(y_53216, ridge8_53210, 0));
}
// bigbridge 16884
Value w8008(const Call& c) { Globals& G = *now_; (void)c;     Value K_54373 = c[0]; Value i_54374 = c[1]; Value T5_54375 = c[2]; 
Value P16_54376 = f140(K_54373, T5_54375, made(SHAPE(231), {Value((less(({ const Value t111516 = T5_54375; ({ const Value t111517[] = {Value(1.0)}; invoke(t111516, NM(165), SITE(73925), t111517, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D10_54377 = 54.0; Value col_54378 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t111518 = P16_54376; ({ const Value t111519[] = {listed({listed({Value((-520.0)), Value((D10_54377 - 12.0))}), listed({Value((-162.0)), Value(D10_54377)}), listed({Value(162.0), Value(D10_54377)}), listed({Value(520.0), Value((D10_54377 - 14.0))}), listed({Value(520.0), Value((D10_54377 - 17.0))}), listed({Value(162.0), Value((D10_54377 - 4.0))}), listed({Value((-162.0)), Value((D10_54377 - 4.0))}), listed({Value((-520.0)), Value((D10_54377 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t111518, NM(280), SITE(73926), t111519, uint32_t(2)); }); });
{ double e_54379 = 0.0;
for (; (e_54379 < 9.0); (e_54379 = (e_54379 + 1.0))) {
for (Walk t111521(listed({Value((-1.0)), Value(1.0)})); t111521.next();) { Value d_54380 = t111521.now();
if ((e_54379 > 1.0)) {
(void)({ const Value t111522 = P16_54376; ({ const Value t111523[] = {Value(((num(d_54380) * (170.0 + (e_54379 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D10_54377 - 5.0) - (e_54379 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t111522, NM(84), SITE(73927), t111523, uint32_t(6)); }); });
}
}
} }
for (Walk t111524(listed({Value((-162.0)), Value(162.0)})); t111524.next();) { Value a2_54381 = t111524.now();
{
(void)({ const Value t111525 = P16_54376; ({ const Value t111526[] = {listed({listed({Value((num(a2_54381) - 9.0)), Value((-8.0))}), listed({Value((num(a2_54381) - 7.0)), Value(D10_54377)}), listed({Value((num(a2_54381) - 2.0)), Value(100.0)}), listed({Value((num(a2_54381) - 1.6)), Value(135.0)}), listed({add(a2_54381, Value(1.6)), Value(135.0)}), listed({add(a2_54381, Value(2.0)), Value(100.0)}), listed({add(a2_54381, Value(7.0)), Value(D10_54377)}), listed({add(a2_54381, Value(9.0)), Value((-8.0))}), listed({add(a2_54381, Value(5.0)), Value((-8.0))}), listed({add(a2_54381, Value(3.6)), Value(D10_54377)}), listed({a2_54381, Value(96.0)}), listed({Value((num(a2_54381) - 3.6)), Value(D10_54377)}), listed({Value((num(a2_54381) - 5.0)), Value((-8.0))})}), col_54378}; invoke(t111525, NM(280), SITE(73928), t111526, uint32_t(2)); }); });
Value l_54382 = Value(array());
{ double e_54383 = 1.0;
for (; (e_54383 < 9.0); (e_54383 = (e_54383 + 1.0))) {
for (Walk t111528(listed({Value((-1.0)), Value(1.0)})); t111528.next();) { Value d_54384 = t111528.now();
(void)({ const Value t111529 = l_54382; ({ const Value t111530[] = {listed({listed({a2_54381, Value((132.0 - (e_54383 * 3.0)))}), listed({add(a2_54381, Value(((num(d_54384) * e_54383) * 18.0))), Value(D10_54377)})})}; invoke(t111529, NM(2), SITE(73929), t111530, uint32_t(1)); }); });
}
} }
(void)({ const Value t111531 = P16_54376; ({ const Value t111532[] = {l_54382, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t111531, NM(281), SITE(73930), t111532, uint32_t(3)); }); });
(void)({ const Value t111533 = P16_54376; ({ const Value t111534[] = {a2_54381, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111533, NM(292), SITE(73931), t111534, uint32_t(4)); }); });
for (Walk t111535(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t111535.next();) { Value u_54385 = t111535.now();
(void)({ const Value t111536 = P16_54376; ({ const Value t111537[] = {a2_54381, u_54385, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t111536, NM(292), SITE(73932), t111537, uint32_t(5)); }); });
}
}
}
{ double e_54386 = (-8.0);
for (; (e_54386 < 9.0); (e_54386 = (e_54386 + 1.0))) {
{
Value x_54387 = ({ const Value t111539[] = {K_54373, Value(1040.0), Value((17.0 + Jmod(e_54386, 3.0))), ({ const Value t111540[] = {get(i_54374, NM(144), SITE(73933)), Value((e_54386 + 20.0))}; call(G.hash_260, undefined, t111540, uint32_t(2)); }), Value((truthy(double(i32(e_54386) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run_485, undefined, t111539, uint32_t(5)); });
(void)({ const Value t111541 = P16_54376; ({ const Value t111542[] = {x_54387, Value((D10_54377 - (Jmax(0.0, (std::fabs(num(x_54387)) - 162.0)) * 0.036))), Value((less(({ const Value t111543[] = {get(i_54374, NM(144), SITE(73934)), Value((e_54386 + 40.0))}; call(G.hash_260, undefined, t111543, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t111544[] = {get(i_54374, NM(144), SITE(73935)), Value((e_54386 + 40.0))}; call(G.hash_260, undefined, t111544, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t111545 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t111545, Jmod((e_54386 + 9.0), 3.0)); }), Value(false)}; invoke(t111541, NM(84), SITE(73936), t111542, uint32_t(6)); }); });
(void)({ const Value t111546 = P16_54376; ({ const Value t111547[] = {x_54387, Value(((D10_54377 + 2.0) - (Jmax(0.0, (std::fabs(num(x_54387)) - 162.0)) * 0.036))), Value(1.4), G.WHITE2_478, Value(0.8), Value(0.6)}; invoke(t111546, NM(292), SITE(73937), t111547, uint32_t(6)); }); });
}
} }
return undefined;
}
// manor 17389
Value w8041(const Call& c) { (void)c;     Value K_54676 = c[0]; Value i_54677 = c[1]; Value T5_54678 = c[2]; 
Value P16_54679 = f140(K_54676, T5_54678, made(SHAPE(1297), {Value(1.0)})); Value wall5_54680 = ({ Value t112448 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t112448, double(i32((num(({ const Value t112446 = T5_54678; ({ const Value t112447[] = {Value(1.0)}; invoke(t112446, NM(165), SITE(74477), t112447, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t112449 = P16_54679; ({ const Value t112450[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall5_54680, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t112449, NM(105), SITE(74478), t112450, uint32_t(8)); }); });
(void)({ const Value t112451 = P16_54679; ({ const Value t112452[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_54677, NM(144), SITE(74479)), made(SHAPE(1334), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t112451, NM(289), SITE(74480), t112452, uint32_t(10)); }); });
(void)({ const Value t112453 = P16_54679; ({ const Value t112454[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall5_54680}; invoke(t112453, NM(84), SITE(74481), t112454, uint32_t(5)); }); });
(void)({ const Value t112455 = P16_54679; ({ const Value t112456[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t112455, NM(280), SITE(74482), t112456, uint32_t(2)); }); });
{ double e_54681 = 0.0;
for (; (e_54681 < 5.0); (e_54681 = (e_54681 + 1.0))) {
(void)({ const Value t112458 = P16_54679; ({ const Value t112459[] = {Value(((-6.9) + (e_54681 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t112458, NM(84), SITE(74483), t112459, uint32_t(5)); }); });
} }
(void)({ const Value t112460 = P16_54679; ({ const Value t112461[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_54677, NM(144), SITE(74484)), Value(1.0))}; invoke(t112460, NM(289), SITE(74485), t112461, uint32_t(9)); }); });
(void)({ const Value t112462 = P16_54679; ({ const Value t112463[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t112462, NM(84), SITE(74486), t112463, uint32_t(5)); }); });
(void)({ const Value t112464 = P16_54679; ({ const Value t112465[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t112464, NM(267), SITE(74487), t112465, uint32_t(4)); }); });
for (Walk t112466(listed({Value((-16.0)), Value(14.0)})); t112466.next();) { Value a2_54682 = t112466.now();
(void)({ const Value t112467 = P16_54679; ({ const Value t112468[] = {a2_54682, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t112467, NM(84), SITE(74488), t112468, uint32_t(5)); }); });
}
(void)({ const Value t112469 = P16_54679; ({ const Value t112470[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(109), Value(2.0)}; invoke(t112469, NM(296), SITE(74489), t112470, uint32_t(5)); }); });
(void)({ const Value t112471 = P16_54679; ({ const Value t112472[] = {Value(38.0), Value(0.0), Value(21.0), TX(109), Value(4.0)}; invoke(t112471, NM(296), SITE(74490), t112472, uint32_t(5)); }); });
(void)({ const Value t112473 = P16_54679; ({ const Value t112474[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(109), Value(5.0)}; invoke(t112473, NM(296), SITE(74491), t112474, uint32_t(5)); }); });
(void)({ const Value t112475 = P16_54679; ({ const Value t112476[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t112475, NM(287), SITE(74492), t112476, uint32_t(3)); }); });
if (less(get(T5_54678, NM(270), SITE(74493)), Value(1.2), 1)) {
(void)({ const Value t112477 = P16_54679; ({ const Value t112478[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K_54676, NM(363), SITE(74494)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t112477, NM(283), SITE(74495), t112478, uint32_t(5)); }); });
}
return undefined;
}
// function 17701
Value w8063(const Call& c) { (void)c;     Value v_54857 = c[0]; 
return Value((num(v_54857) * 0.9));
}
// species 19075
Value w8177(const Call& c) { (void)c;     Value r_55402 = c[0]; 
return (less(r_55402, Value(0.55), 0) ? listed({TX(139), Value(8.0), Value(16.0)}) : (less(r_55402, Value(0.85), 0) ? listed({TX(6720), Value(7.0), Value(13.0)}) : listed({TX(115), Value(0.8), Value(2.4)})));
}
// function 19895
Value w8247(const Call& c) { (void)c;     Value h4_55855 = c[0]; 
return ({ const Value t115493[] = {h4_55855, Value(16.0)}; call(global(NM(691), SITE(76382)), undefined, t115493, uint32_t(2)); });
}
// wolves 19908
Value w8248(const Call& c) { Globals& G = *now_; (void)c;     Value K_55856 = c[0]; Value q2_55857 = c[1]; Value T5_55858 = c[2]; 
Value up6_55859 = ({ const Value t115494 = get(K_55856, NM(198), SITE(76383)); ({ const Value t115495[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t115494, NM(81), SITE(76384), t115495, uint32_t(4)); }); });
if (less(up6_55859, Value(0.02), 0)) {
return undefined;
}
Value g_55860 = ({ const Value t115496[] = {K_55856, Value(90.0), Value(1.7), Value((num(({ const Value t115497 = T5_55858; ({ const Value t115498[] = {Value(1.0)}; invoke(t115497, NM(165), SITE(76385), t115498, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t115496, uint32_t(4)); });
(void)({ const Value t115499 = g_55860; const Value t115501 = get(t115499, NM(7), SITE(76386)); const Value t115502 = add(t115501, Value(((1.0 - num(up6_55859)) * 260.0))); set(t115499, NM(7), t115502, SITE(76387)); t115502; });
{ double e_55861 = 0.0;
for (; (e_55861 < 3.0); (e_55861 = (e_55861 + 1.0))) {
(void)({ const Value t115504 = K_55856; ({ const Value t115505[] = {TX(858), Value(({ Value t115508 = ({ Value t115506 = get(q2_55857, NM(78), SITE(76388)); add(t115506, get(g_55860, NM(7), SITE(76389))); }); (num(t115508) - (({ Value t115507 = get(g_55860, NM(152), SITE(76390)); (num(t115507) * e_55861); }) * 3.4)); })), get(q2_55857, NM(146), SITE(76391)), made(SHAPE(1367), {get(g_55860, NM(152), SITE(76392)), Value(({ double t115509 = (num(get(g_55860, NM(120), SITE(76393))) * 3.0); (t115509 + e_55861); })), ({ Value t115510 = listed({TX(6779), TX(6780), TX(6781)}); element(t115510, e_55861); }), Value(1.35), Value(0.0)})}; invoke(t115504, NM(1090), SITE(76394), t115505, uint32_t(4)); }); });
} }
return undefined;
}
// nums 23335
Value w8400(const Call& c) { (void)c;     Value t_56446 = c[0]; 
return ({ const Value t116480 = ({ const Value t116479 = ({ const Value t116477 = t_56446; ({ const Value t116478[] = {regex(TX(352), "g")}; invoke(t116477, NM(602), SITE(76791), t116478, uint32_t(1)); }); }); truthy(t116479) ? t116479 : Value(array()); }); ({ const Value t116481[] = {Value(function(w8401, "", 1, {}, 2))}; invoke(t116480, NM(16), SITE(76792), t116481, uint32_t(1)); }); });
}
// constructor 28813
Value w8515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_56775 = c[0]; 
(void)({ const Value t117149 = traffic_56775; set(self, NM(566), t117149, SITE(77151)); t117149; });
(void)({ const Value t117150 = get(get(traffic_56775, NM(566), SITE(77152)), NM(2755), SITE(77153)); set(self, NM(1194), t117150, SITE(77154)); t117150; });
(void)({ const Value t117151 = TX(2); set(self, NM(1314), t117151, SITE(77155)); t117151; });
(void)({ const double t117152 = 0.0; set(self, NM(2183), Value(t117152), SITE(77156)); t117152; });
(void)({ const double t117153 = 0.0; set(self, NM(2092), Value(t117153), SITE(77157)); t117153; });
(void)({ const double t117154 = 0.0; set(self, NM(2268), Value(t117154), SITE(77158)); t117154; });
(void)({ const double t117155 = 0.0; set(self, NM(535), Value(t117155), SITE(77159)); t117155; });
(void)({ const Value t117156 = Value(array()); set(self, NM(2027), t117156, SITE(77160)); t117156; });
(void)({ const Value t117157 = Value(object()); set(self, NM(1890), t117157, SITE(77161)); t117157; });
(void)({ const Value t117160 = ({ const Value t117159 = ({ const Value t117158 = null; set(self, NM(2756), t117158, SITE(77162)); t117158; }); set(self, NM(2757), t117159, SITE(77163)); t117159; }); set(self, NM(2758), t117160, SITE(77164)); t117160; });
return self;
}
// horn 28988
Value w8532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t117420 = self; needObject(t117420); Value Q6_56848 = get(t117420, NM(1194), SITE(77448)); Value T5_56849 = get(t117420, NM(566), SITE(77449)); Value A3_56850 = get(Q6_56848, NM(1984), SITE(77450)); Value s2_56851 = get(T5_56849, NM(78), SITE(77451));
(void)({ const double t117421 = Jmin(6.0, num(add(get(self, NM(2092), SITE(77452)), Value(1.0)))); set(self, NM(2092), Value(t117421), SITE(77453)); t117421; });
bool still12_56852 = less(get(self, NM(2092), SITE(77454)), Value(3.4), 1); Value l_56853 = ({ const Value t117424 = ({ const Value t117422 = get(T5_56849, NM(210), SITE(77455)); ({ const Value t117423[] = {Value(function(w8533, "", 1, {s2_56851}, 2))}; invoke(t117422, NM(53), SITE(77456), t117423, uint32_t(1)); }); }); ({ const Value t117425[] = {Value(function(w8534, "", 2, {s2_56851}, 2))}; invoke(t117424, NM(68), SITE(77457), t117425, uint32_t(1)); }); });
Box* n3_56854 = box(Value(0.0));
Value soon2_56855 = Value(function(w8535, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_56854), 0), self}, 2));
if (!still12_56852) {
(void)({ const Value t117426 = self; ({ const Value t117427[] = {Value(false)}; invoke(t117426, NM(551), SITE(77458), t117427, uint32_t(1)); }); });
}
if (still12_56852) {
return Value(0.0);
}
for (Walk t117428(l_56853); t117428.next();) { Value o_56861 = t117428.now();
{
Value c2_56862 = ({ const Value t117429[] = {o_56861}; call(G.classOf_1075, undefined, t117429, uint32_t(1)); }); Value r_56863 = ({ const Value t117430 = self; invoke(t117430, NM(1308), SITE(77459), nullptr, uint32_t(0)); }); bool truck3_56864 = (equal(c2_56862, TX(1632)) || equal(c2_56862, TX(2092)));
if (less(n3_56854->v, Value(2.0), 3)) {
break;
}
if (equal(c2_56862, TX(1572))) {
{
(void)({ const double t117431 = 2.4; set(o_56861, NM(729), Value(t117431), SITE(77460)); t117431; });
(n3_56854->v = Value((num(n3_56854->v) + 1.0)));
if (less(r_56863, get(A3_56850, NM(657), SITE(77461)), 0)) {
(void)({ const Value t117432[] = {o_56861, Value(function(w8536, "", 1, {self}, 2))}; call(soon2_56855, undefined, t117432, uint32_t(2)); });
}
continue;
}
}
if (({ Value t117434 = ({ const Value t117433 = self; invoke(t117433, NM(1308), SITE(77462), nullptr, uint32_t(0)); }); less(t117434, get(A3_56850, NM(676), SITE(77463)), 0); })) {
{
(n3_56854->v = Value((num(n3_56854->v) + 1.0)));
(void)({ const Value t117435[] = {o_56861, Value(function(w8537, "", 1, {}, 2))}; call(soon2_56855, undefined, t117435, uint32_t(2)); });
}
}
if (less(r_56863, (truck3_56864 ? ({ const Value t117436 = get(A3_56850, NM(1751), SITE(77464)); !t117436.none() ? t117436 : get(A3_56850, NM(657), SITE(77465)); }) : get(A3_56850, NM(657), SITE(77466))), 0)) {
{
(n3_56854->v = Value((num(n3_56854->v) + 1.0)));
(void)({ const Value t117437[] = {o_56861, Value(function(w8538, "", 1, {Value(truck3_56864), A3_56850, self}, 2))}; call(soon2_56855, undefined, t117437, uint32_t(2)); });
}
}
}
}
return n3_56854->v;
}
// kitOf4 29225
Value w8544(const Call& c) { Globals& G = *now_; (void)c;     Value land2_56880 = c[0]; Value type_56881 = c[1]; 
return ({ const Value t117480 = ({ const Value t117479 = ({ const bool t117477 = equal(get(land2_56880, NM(50), SITE(77522)), TX(43)); !t117477 ? Value(t117477) : element(G.ALPS_1100, type_56881); }); truthy(t117479) ? t117479 : ({ Value t117478 = G.LAND_1101; element(t117478, get(land2_56880, NM(50), SITE(77523))); }); }); truthy(t117480) ? t117480 : TX(1008); });
}
// constructor 29759
Value w8600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57121 = c[0]; 
(void)({ const Value t118152 = T5_57121; set(self, NM(566), t118152, SITE(78199)); t118152; });
(void)({ const Value t118153 = made(SHAPE(1404), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1890), t118153, SITE(78200)); t118153; });
(void)({ const Value t118154 = self; invoke(t118154, NM(1316), SITE(78201), nullptr, uint32_t(0)); });
(void)({ const Value t118155 = null; set(self, NM(531), t118155, SITE(78202)); t118155; });
(void)({ const Value t118156 = null; set(self, NM(1472), t118156, SITE(78203)); t118156; });
return self;
}
// other 29922
Value w8613(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57203 = c[0]; 
return ({ const Value t118348 = get(get(self, NM(566), SITE(78458)), NM(210), SITE(78459)); ({ const Value t118349[] = {Value(function(w8614, "", 1, {s2_57203}, 2))}; invoke(t118348, NM(56), SITE(78460), t118349, uint32_t(1)); }); });
}
// dirt 30633
Value w8681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57572 = c[0]; Value t_57573 = c[1]; Value me_57574 = c[2]; Value W9_57575 = c[3]; Value t119200 = c[4]; if (t119200.undef()) t119200 = ({ const Value t119201 = self; ({ const Value t119202[] = {o_57572, t_57573, me_57574, W9_57575}; invoke(t119201, NM(75), SITE(79306), t119202, uint32_t(4)); }); }); Value list5_57576 = t119200; 
Value E2_57577 = ({ const Value t119203 = self; ({ const Value t119204[] = {o_57572, W9_57575}; invoke(t119203, NM(1345), SITE(79307), t119204, uint32_t(2)); }); }); Value h4_57578 = ({ const Value t119205[] = {o_57572}; call(G.halfOf_1155, undefined, t119205, uint32_t(1)); }); Value z0_57579 = ({ const Value t119206 = self; ({ const Value t119207[] = {o_57572}; invoke(t119206, NM(146), SITE(79308), t119207, uint32_t(1)); }); });
Value best2_57580 = null;
for (Walk t119208(listed({Value(1.0), Value((-1.0))})); t119208.next();) { Value side7_57581 = t119208.now();
{
if (truthy(({ const Value t119209 = get(E2_57577, NM(539), SITE(79309)); !truthy(t119209) ? t119209 : Value(!equal(side7_57581, get(o_57572, NM(152), SITE(79310)))); }))) {
continue;
}
Value end_57582 = ({ const Value t119210 = self; ({ const Value t119211[] = {o_57572, side7_57581}; invoke(t119210, NM(214), SITE(79311), t119211, uint32_t(2)); }); });
for (Walk t119212(listed({Value(0.5), Value(0.3), Value(G.TIGHT2_1157)})); t119212.next();) { Value air_57583 = t119212.now();
{
Value want_57584 = (less(side7_57581, Value(0.0), 1) ? Value(((num(get(me_57574, NM(134), SITE(79312))) - num(h4_57578)) - num(air_57583))) : add(add(get(me_57574, NM(135), SITE(79313)), h4_57578), air_57583)); double z_57585 = (less(side7_57581, Value(0.0), 1) ? Jmin(num(want_57584), num(add(get(E2_57577, NM(612), SITE(79314)), h4_57578))) : Jmax(num(want_57584), (num(get(E2_57577, NM(613), SITE(79315))) - num(h4_57578))));
if ((less(side7_57581, Value(0.0), 1) ? less(Value(z_57585), end_57582, 0) : less(Value(z_57585), end_57582, 1))) {
continue;
}
Value slack_57586 = ({ const Value t119213 = self; ({ const Value t119214[] = {o_57572, z0_57579, Value(z_57585), h4_57578, list5_57576, Value(Jmin(num(air_57583), G.GAP_1156))}; invoke(t119213, NM(88), SITE(79316), t119214, uint32_t(6)); }); });
if (truthy(({ const bool t119217 = equal(slack_57586, null); t119217 ? Value(t119217) : ({ const Value t119215 = self; ({ const Value t119216[] = {o_57572, Value(z_57585), get(E2_57577, NM(624), SITE(79317))}; invoke(t119215, NM(2834), SITE(79318), t119216, uint32_t(3)); }); }); }))) {
continue;
}
Value u_57587 = ({ Value t119220 = ({ const Value t119218 = self; ({ const Value t119219[] = {o_57572, Value((z_57585 - num(z0_57579)))}; invoke(t119218, NM(2595), SITE(79319), t119219, uint32_t(2)); }); }); add(t119220, Value((!equal(side7_57581, get(o_57572, NM(152), SITE(79320))) ? 1.0 : 0.0))); });
if ((!truthy(best2_57580) || less(u_57587, get(best2_57580, NM(573), SITE(79321)), 0))) {
(void)(best2_57580 = made(SHAPE(1420), {Value(z_57585), slack_57586, u_57587, Value(true), Value(!equal(side7_57581, get(o_57572, NM(152), SITE(79322)))), get(self, NM(491), SITE(79323))}));
}
break;
}
}
}
}
return best2_57580;
}
// ok2 30952
bool f8715(Value c3_57748, double top3_57738, Value no_57737, Value me_57720) { 
if ((less(c3_57748, Value((-0.1)), 0) || less(c3_57748, Value(top3_57738), 1))) {
return false;
}
{ double i_57749 = 0.0;
for (; ({ double t119708 = i_57749; less(Value(t119708), lengthOf(no_57737, SITE(79801)), 0); }); (void)(i_57749 = (i_57749 + 3.0))) {
{
if ((less(c3_57748, add(element(no_57737, i_57749), Value(0.000001)), 1) && less(c3_57748, Value((num(element(no_57737, (i_57749 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_57720, add(element(no_57737, i_57749), Value(0.05)), 2) && less(c3_57748, Value((num(element(no_57737, (i_57749 + 1.0))) - 0.000001)), 3)) && ({ Value t119709 = element(no_57737, (i_57749 + 2.0)); less(t119709, Value((((num(element(no_57737, (i_57749 + 1.0))) - num(me_57720)) / 1.6) + 0.15)), 0); })) || ((less(me_57720, Value((num(element(no_57737, (i_57749 + 1.0))) - 0.05)), 3) && less(c3_57748, add(element(no_57737, i_57749), Value(0.000001)), 2)) && ({ Value t119710 = element(no_57737, (i_57749 + 2.0)); less(t119710, Value((((num(me_57720) - num(element(no_57737, i_57749))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// home 31116
Value w8730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57835 = c[0]; 
Value T5_57836 = get(self, NM(566), SITE(79999)); Value S37_57837 = get(self, NM(769), SITE(80000)); Value q2_57838 = get(o_57835, NM(730), SITE(80001)); bool wrong_57839 = (less(get(o_57835, NM(152), SITE(80005)), Value(0.0), 1) ? ({ Value t119883 = get(o_57835, NM(54), SITE(80002)); less(t119883, Value((num(get(q2_57838, NM(153), SITE(80003))) - 0.7)), 1); }) : less(get(o_57835, NM(54), SITE(80004)), Value((-0.3)), 1));
if (!wrong_57839) {
{
if (!less(get(o_57835, NM(2804), SITE(80006)), Value(0.0), 1)) {
(void)({ const Value t119884 = ({ 0.0; undefined; }); set(o_57835, NM(2806), t119884, SITE(80007)); t119884; });
}
return undefined;
}
}
double l_57840 = Jmax(0.0, ({ Value t119886 = get(o_57835, NM(553), SITE(80008)); Jmin(num(t119886), (num(({ const Value t119885[] = {q2_57838, get(o_57835, NM(152), SITE(80009))}; call(G.lanesOf_276, undefined, t119885, uint32_t(2)); })) - 1.0)); })); Value z_57841 = ({ const Value t119887 = get(T5_57836, NM(4), SITE(80010)); ({ const Value t119888[] = {get(o_57835, NM(78), SITE(80011)), Value((less(get(o_57835, NM(152), SITE(80013)), Value(0.0), 1) ? l_57840 : (l_57840 - num(get(q2_57838, NM(270), SITE(80012)))))), get(o_57835, NM(152), SITE(80014))}; invoke(t119887, NM(146), SITE(80015), t119888, uint32_t(3)); }); }); Value z0_57842 = ({ const Value t119889 = S37_57837; ({ const Value t119890[] = {o_57835}; invoke(t119889, NM(146), SITE(80016), t119890, uint32_t(1)); }); }); Value free4_57843 = ({ const Value t119891 = S37_57837; ({ const Value t119892[] = {o_57835, z0_57842, z_57841, ({ const Value t119893[] = {o_57835}; call(G.halfOf_1155, undefined, t119893, uint32_t(1)); }), ({ const Value t119894 = S37_57837; ({ const Value t119895[] = {o_57835, Value(1.2)}; invoke(t119894, NM(1124), SITE(80017), t119895, uint32_t(2)); }); }), Value(G.TINY_1169)}; invoke(t119891, NM(88), SITE(80018), t119892, uint32_t(6)); }); });
(void)({ const Value t119896 = add(get(T5_57836, NM(161), SITE(80019)), Value(0.3)); set(o_57835, NM(2807), t119896, SITE(80020)); t119896; });
if ((equal(({ Value t119898; t119898 = ({ const Value t119899 = get(get(T5_57836, NM(984), SITE(80021)), NM(1762), SITE(80022)); if (t119899.none()) goto L119897; get(t119899, NM(1341), SITE(80023)); }); L119897: t119898; }), o_57835) && less(({ const Value t119900 = get(T5_57836, NM(984), SITE(80024)); ({ const Value t119901[] = {o_57835}; invoke(t119900, NM(553), SITE(80025), t119901, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_57843, null) && !less(get(S37_57837, NM(491), SITE(80026)), Value(0.0), 1))) {
{
(void)({ const Value t119902 = ({ 0.0; undefined; }); set(o_57835, NM(2074), t119902, SITE(80027)); t119902; });
(void)({ const double t119903 = 0.0; set(o_57835, NM(2804), Value(t119903), SITE(80028)); t119903; });
(void)({ const double t119904 = l_57840; set(o_57835, NM(2806), Value(t119904), SITE(80029)); t119904; });
}
}
(void)({ const Value t119905 = get(T5_57836, NM(984), SITE(80030)); ({ const Value t119906[] = {o_57835, get(o_57835, NM(2806), SITE(80031)), Value(0.3), Value(true)}; invoke(t119905, NM(2074), SITE(80032), t119906, uint32_t(4)); }); });
return undefined;
}
// function 31901
Value w8802(const Call& c) { (void)c;   const Value near13_58222 = c.fn->held_()[0]; const Value to2_58220 = c.fn->held_()[1]; const Value o_58211 = c.fn->held_()[2];  Value x_58230 = c[0]; 
return ({ const Value t121129 = ({ const bool t121125 = less(get(x_58230, NM(152), SITE(81273)), Value(0.0), 1); !t121125 ? Value(t121125) : ({ const Value t121124[] = {x_58230, to2_58220, Value(0.62)}; call(near13_58222, undefined, t121124, uint32_t(3)); }); }); !truthy(t121129) ? t121129 : Value(({ double t121128 = f8800(x_58230, o_58211); (t121128 < (({ Value t121127 = get(x_58230, NM(78), SITE(81276)); less(t121127, get(o_58211, NM(78), SITE(81277)), 1); }) ? 8.0 : (1.0 + (2.5 * Jmax(0.0, ({ Value t121126 = get(x_58230, NM(194), SITE(81274)); (num(t121126) - num(get(o_58211, NM(194), SITE(81275)))); })))))); })); });
}
// function 32252
Value w8817(const Call& c) { (void)c;     Value o_58380 = c[0]; 
return ({ const Value t122163 = get(o_58380, NM(2887), SITE(82616)); !truthy(t122163) ? t122163 : Value(!truthy(get(o_58380, NM(557), SITE(82617)))); });
}
// creep 33317
Value w8956(const Call& c) { Globals& G = *now_; (void)c;     Value t_58746 = c[0]; 
return made(SHAPE(1484), {Value(0.2), Value(((-num(G.PI3_1216)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t122811[] = {Value((num(t_58746) * 5.0))}; call(G.sin2_1211, undefined, t122811, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// smooth 34274
Value w8972(const Call& c) { (void)c;     Value l_58784 = c[0]; Value t122878 = c[1]; if (t122878.undef()) t122878 = Value(0.5); Value k_58785 = t122878; 
Value s2_58786 = glue({TX(278), element(element(l_58784, 0.0), 0.0), TX(249), element(element(l_58784, 0.0), 1.0)});
Value n3_58787 = lengthOf(l_58784, SITE(83113));
{ double i_58790 = 0.0;
for (; less(Value(i_58790), n3_58787, 0); (i_58790 = (i_58790 + 1.0))) {
{
Value p_58791 = element(l_58784, Jmod((num(add(Value(i_58790), n3_58787)) - 1.0), num(n3_58787))); Value a2_58792 = element(l_58784, i_58790); Value b_58793 = element(l_58784, Jmod((i_58790 + 1.0), num(n3_58787))); Value q2_58794 = element(l_58784, Jmod((i_58790 + 2.0), num(n3_58787))); double t_58795 = (num(k_58785) / 3.0);
(void)(s2_58786 = ({ Value t122888 = s2_58786; add(t122888, glue({TX(1281), Value(f8973(({ Value t122881 = element(a2_58792, 0.0); add(t122881, Value((({ Value t122880 = element(b_58793, 0.0); (num(t122880) - num(element(p_58791, 0.0))); }) * t_58795))); }))), TX(249), Value(f8973(({ Value t122883 = element(a2_58792, 1.0); add(t122883, Value((({ Value t122882 = element(b_58793, 1.0); (num(t122882) - num(element(p_58791, 1.0))); }) * t_58795))); }))), TX(249), Value(f8973(Value(({ Value t122885 = element(b_58793, 0.0); (num(t122885) - (({ Value t122884 = element(q2_58794, 0.0); (num(t122884) - num(element(a2_58792, 0.0))); }) * t_58795)); })))), TX(249), Value(f8973(Value(({ Value t122887 = element(b_58793, 1.0); (num(t122887) - (({ Value t122886 = element(q2_58794, 1.0); (num(t122886) - num(element(a2_58792, 1.0))); }) * t_58795)); })))), TX(249), Value(f8973(element(b_58793, 0.0))), TX(249), Value(f8973(element(b_58793, 1.0)))})); }));
}
} }
return add(s2_58786, TX(3780));
}
// keep 37365
Value w9034(const Call& c) { Globals& G = *now_; (void)c;     Value m3_59053 = c[0]; Value k_59054 = c[1]; Value f3_59055 = c[2]; 
Value v_59056 = ({ const Value t123310 = m3_59053; ({ const Value t123311[] = {k_59054}; invoke(t123310, NM(203), SITE(83331), t123311, uint32_t(1)); }); });
if (({ Value t123312 = v_59056; equal(t123312, ({ 0.0; undefined; })); })) {
{
if (({ Value t123313 = get(m3_59053, NM(204), SITE(83332)); less(t123313, Value(G.KEEP2_1345), 1); })) {
(void)({ const Value t123314 = m3_59053; invoke(t123314, NM(205), SITE(83333), nullptr, uint32_t(0)); });
}
(void)({ const Value t123315 = m3_59053; ({ const Value t123316[] = {k_59054, (v_59056 = call(f3_59055, undefined, nullptr, uint32_t(0)))}; invoke(t123315, NM(206), SITE(83334), t123316, uint32_t(2)); }); });
}
}
return v_59056;
}
// slope 37615
Value w9082(const Call& c) { Globals& G = *now_; (void)c;     Value d_59265 = c[0]; Value u_59266 = c[1]; 
return Value(std::atan(({ Value t123755 = ({ const Value t123753[] = {add(d_59265, Value(0.5)), u_59266}; call(G.lat_1372, undefined, t123753, uint32_t(2)); }); (num(t123755) - num(({ const Value t123754[] = {Value((num(d_59265) - 0.5)), u_59266}; call(G.lat_1372, undefined, t123754, uint32_t(2)); }))); })));
}
// function 38643
Value w9166(const Call& c) { (void)c;   const Value B13_59601 = c.fn->held_()[0]; const Value P16_59603 = c.fn->held_()[1];  Value q2_59613 = c[0]; Value e_59614 = c[1]; 
{ double g_59615 = 0.0;
for (; (g_59615 < 3.0); (g_59615 = (g_59615 + 1.0))) {
(void)({ const Value t124876 = B13_59601; ({ const Value t124877[] = {Value(({ double t124878 = ((-6.0) + (num(e_59614) * 1.05)); (t124878 + (g_59615 * 0.24)); })), Value((0.9 + (0.1 * double(i32(g_59615) & i32(1.0))))), Value(0.15), ({ const Value t124879[] = {q2_59613}; call(P16_59603, undefined, t124879, uint32_t(1)); })}; invoke(t124876, NM(267), SITE(84404), t124877, uint32_t(4)); }); });
} }
return undefined;
}
// laneZ2 39707
Value w9254(const Call& c) { Globals& G = *now_; (void)c;     Value d_60006 = c[0]; 
return Value((30.0 - ({ Value t126211 = ({ const Value t126210[] = {d_60006}; call(G.slip_837, undefined, t126210, uint32_t(1)); }); (num(t126211) * num(get(G.STOP_832, NM(710), SITE(85499)))); })));
}
// function 44211
static Sleeper g9329(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60222 = c[0]; 
Value a2_60223 = ({ const Value t127084 = S37_60222; ({ const Value t127085[] = {({ const Value t127086 = S37_60222; ({ const Value t127087[] = {TX(1013), TX(1236), TX(1055), TX(1020), TX(40)}; invoke(t127086, NM(1066), SITE(86145), t127087, uint32_t(5)); }); })}; invoke(t127084, NM(1067), SITE(86146), t127085, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127088 = a2_60223; ({ const Value t127089[] = {get(S37_60222, NM(7), SITE(86147)), get(S37_60222, NM(146), SITE(86148))}; invoke(t127088, NM(1065), SITE(86149), t127089, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127090[] = {S37_60222, a2_60223, ({ const Value t127091 = S37_60222; ({ const Value t127092[] = {Value(18.0), Value(40.0)}; invoke(t127091, NM(153), SITE(86150), t127092, uint32_t(2)); }); })}; call(G.smoker_6654, undefined, t127090, uint32_t(3)); })});
(void)(co_await Each{({ const Value t127093 = a2_60223; invoke(t127093, NM(585), SITE(86151), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44217
static Sleeper g9330(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60224 = c[0]; 
Value a2_60225 = ({ const Value t127094 = S37_60224; ({ const Value t127095[] = {TX(1025)}; invoke(t127094, NM(1067), SITE(86152), t127095, uint32_t(1)); }); }); Value x_60226 = get(S37_60224, NM(7), SITE(86153));
(void)({ const Value t127096 = TX(86); set(a2_60225, NM(58), t127096, SITE(86154)); t127096; });
(void)({ const Value t127097 = TX(1077); set(a2_60225, NM(492), t127097, SITE(86155)); t127097; });
(void)(co_await Each{({ const Value t127098 = a2_60225; ({ const Value t127099[] = {x_60226, get(S37_60224, NM(146), SITE(86156))}; invoke(t127098, NM(1065), SITE(86157), t127099, uint32_t(2)); }); })});
{ double i_60227 = 0.0;
for (; ({ double t127103 = i_60227; less(Value(t127103), ({ const Value t127101 = S37_60224; ({ const Value t127102[] = {Value(3.0), Value(8.0)}; invoke(t127101, NM(153), SITE(86158), t127102, uint32_t(2)); }); }), 0); }); (i_60227 = (i_60227 + 1.0))) {
{
(void)({ const bool t127104 = true; set(a2_60225, NM(677), Value(t127104), SITE(86159)); t127104; });
(void)(co_await Each{({ const Value t127105 = a2_60225; ({ const Value t127106[] = {add(x_60226, ({ const Value t127107 = S37_60224; ({ const Value t127108[] = {Value((-1.8)), Value(1.8)}; invoke(t127107, NM(153), SITE(86160), t127108, uint32_t(2)); }); })), get(S37_60224, NM(146), SITE(86161)), made(SHAPE(251), {Value(0.7), Value(true)})}; invoke(t127105, NM(1065), SITE(86162), t127106, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127109 = a2_60225; ({ const Value t127110[] = {({ const Value t127111 = S37_60224; ({ const Value t127112[] = {TX(1077), TX(1077), TX(85)}; invoke(t127111, NM(1066), SITE(86163), t127112, uint32_t(3)); }); }), ({ const Value t127113 = S37_60224; ({ const Value t127114[] = {Value(2.0), Value(6.0)}; invoke(t127113, NM(153), SITE(86164), t127114, uint32_t(2)); }); })}; invoke(t127109, NM(1069), SITE(86165), t127110, uint32_t(2)); }); })});
if (truthy(({ const Value t127115 = S37_60224; ({ const Value t127116[] = {Value(0.15)}; invoke(t127115, NM(259), SITE(86166), t127116, uint32_t(1)); }); }))) {
{
(void)({ const Value t127117 = a2_60225; ({ const Value t127118[] = {(truthy(get(a2_60225, NM(94), SITE(86167))) ? TX(1383) : TX(1074)), Value((-20.0))}; invoke(t127117, NM(1111), SITE(86168), t127118, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t127119 = S37_60224; ({ const Value t127120[] = {Value(0.3)}; invoke(t127119, NM(259), SITE(86169), t127120, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t127121 = a2_60225; ({ const Value t127122[] = {TX(1273), Value(4.0)}; invoke(t127121, NM(1069), SITE(86170), t127122, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127123 = a2_60225; ({ const Value t127124[] = {TX(1276), Value(2.0)}; invoke(t127123, NM(1069), SITE(86171), t127124, uint32_t(2)); }); })});
}
}
(void)({ const Value t127125 = ({ 0.0; undefined; }); set(a2_60225, NM(58), t127125, SITE(86172)); t127125; });
(void)({ const double t127126 = 0.0; set(a2_60225, NM(492), Value(t127126), SITE(86173)); t127126; });
(void)(co_await Each{({ const Value t127127 = a2_60225; invoke(t127127, NM(585), SITE(86174), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44813
static Sleeper g9375(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60366 = c[0]; 
Value n3_60367 = ({ const Value t128282 = S37_60366; ({ const Value t128283[] = {Value(2.0), Value(3.0)}; invoke(t128282, NM(1066), SITE(86997), t128283, uint32_t(2)); }); }); Value l_60368 = Value(array());
{ double i_60369 = 0.0;
for (; less(Value(i_60369), n3_60367, 0); (i_60369 = (i_60369 + 1.0))) {
{
Value a2_60370 = ({ const Value t128285 = S37_60366; ({ const Value t128286[] = {({ const Value t128287 = S37_60366; ({ const Value t128288[] = {TX(1059), TX(1236), TX(1013)}; invoke(t128287, NM(1066), SITE(86998), t128288, uint32_t(3)); }); }), TX(13)}; invoke(t128285, NM(1067), SITE(86999), t128286, uint32_t(2)); }); });
(void)({ const Value t128289 = a2_60370; const Value t128291 = get(t128289, NM(7), SITE(87000)); const double t128292 = (num(t128291) - (i_60369 * 0.8)); set(t128289, NM(7), Value(t128292), SITE(87001)); t128292; });
(void)({ const Value t128293 = l_60368; ({ const Value t128294[] = {a2_60370}; invoke(t128293, NM(2), SITE(87002), t128294, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t128295 = S37_60366; ({ Arr* t128296 = array(1); spread(t128296, ({ const Value t128297 = l_60368; ({ const Value t128298[] = {Value(function(w9376, "", 2, {S37_60366}, 2))}; invoke(t128297, NM(16), SITE(87003), t128298, uint32_t(1)); }); })); const Value t128296r = invoke(t128295, NM(305), SITE(87004), t128296->a, uint32_t(t128296->n)); keep(t128296); t128296r; }); })});
(void)({ const Value t128299 = l_60368; ({ const Value t128300[] = {Value(function(w9377, "", 1, {}, 2))}; invoke(t128299, NM(21), SITE(87005), t128300, uint32_t(1)); }); });
{ double i_60374 = 0.0;
for (; (i_60374 < 3.0); (i_60374 = (i_60374 + 1.0))) {
{
(void)(co_await Each{({ const Value t128302 = S37_60366; ({ Arr* t128303 = array(2); t128303->push(({ const Value t128304 = element(l_60368, 0.0); ({ const Value t128305[] = {TX(1340), Value(2.6), made(SHAPE(140), {TX(86)})}; invoke(t128304, NM(1069), SITE(87006), t128305, uint32_t(3)); }); })); spread(t128303, ({ const Value t128308 = ({ const Value t128306 = l_60368; ({ const Value t128307[] = {Value(1.0)}; invoke(t128306, NM(237), SITE(87007), t128307, uint32_t(1)); }); }); ({ const Value t128309[] = {Value(function(w9378, "", 1, {S37_60366}, 2))}; invoke(t128308, NM(16), SITE(87008), t128309, uint32_t(1)); }); })); const Value t128303r = invoke(t128302, NM(305), SITE(87009), t128303->a, uint32_t(t128303->n)); keep(t128303); t128303r; }); })});
if (truthy(({ const Value t128310 = S37_60366; ({ const Value t128311[] = {Value(0.5)}; invoke(t128310, NM(259), SITE(87010), t128311, uint32_t(1)); }); }))) {
(void)({ const Value t128312 = S37_60366; ({ const Value t128313[] = {TX(1282), Value((-20.0)), element(l_60368, 0.0)}; invoke(t128312, NM(1051), SITE(87011), t128313, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t128314 = element(l_60368, 0.0); ({ const Value t128315[] = {TX(86), Value(3.0), made(SHAPE(140), {TX(86)})}; invoke(t128314, NM(1069), SITE(87012), t128315, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128316 = S37_60366; ({ Arr* t128317 = array(1); spread(t128317, ({ const Value t128318 = l_60368; ({ const Value t128319[] = {Value(function(w9379, "", 1, {}, 2))}; invoke(t128318, NM(16), SITE(87013), t128319, uint32_t(1)); }); })); const Value t128317r = invoke(t128316, NM(305), SITE(87014), t128317->a, uint32_t(t128317->n)); keep(t128317); t128317r; }); })});
co_return undefined;
}
Value w9375(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9375(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// go 45892
static Sleeper g9433(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_60531 = c[0]; Value z_60532 = c[1]; Value t129133 = c[2]; if (t129133.undef()) t129133 = Value(object()); Value o_60533 = t129133; 
if (({ Value t129134 = z_60532; equal(t129134, ({ 0.0; undefined; })); })) {
{
(void)(z_60532 = get(self, NM(146), SITE(87598)));
if (truthy(({ const Value t129136 = get(self, NM(463), SITE(87599)); !truthy(t129136) ? t129136 : Value(({ Value t129135 = get(o_60533, NM(463), SITE(87600)); equal(t129135, ({ 0.0; undefined; })); })); }))) {
(void)(o_60533 = ({ Obj* t129137 = object(2); copyInto(t129137, o_60533); t129137->put(NM(463), Value(true)); Value{t129137}; }));
}
}
}
double v_60534 = ({ Value t129141 = ({ const Value t129139 = get(o_60533, NM(1048), SITE(87601)); truthy(t129139) ? t129139 : (truthy(get(o_60533, NM(367), SITE(87603))) ? Value(3.6) : ({ const Value t129138 = get(self, NM(1092), SITE(87602)); truthy(t129138) ? t129138 : Value(1.25); })); }); (num(t129141) * (truthy(({ const Value t129140 = get(self, NM(87), SITE(87604)); !truthy(t129140) ? t129140 : Value(less(get(self, NM(87), SITE(87605)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_60533, NM(677), SITE(87606)))) {
(void)({ const bool t129142 = true; set(self, NM(677), Value(t129142), SITE(87607)); t129142; });
}
Value mine5_60535 = ({ const Value t129143 = Value(object()); set(self, NM(2812), t129143, SITE(87608)); t129143; });
(void)({ const Value t129144 = listed({x_60531, z_60532}); set(self, NM(568), t129144, SITE(87609)); t129144; });
Value L3_60536 = get(get(self, NM(769), SITE(87610)), NM(1018), SITE(87611));
if (((({ Value t129145 = get(self, NM(120), SITE(87612)); equal(t129145, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(463), SITE(87613)))) && !truthy(get(self, NM(1081), SITE(87614))))) {
{
if ((({ Value t129146 = get(self, NM(7), SITE(87615)); less(t129146, Value((num(element(get(L3_60536, NM(353), SITE(87616)), 0.0)) - 0.5)), 0); }) || ({ Value t129147 = get(self, NM(7), SITE(87617)); less(t129147, add(element(get(L3_60536, NM(353), SITE(87618)), 1.0), Value(0.5)), 1); }))) {
{ double n3_60539 = 0.0;
for (; truthy(({ const bool t129153 = (n3_60539 < 12.0); !t129153 ? Value(t129153) : ({ const Value t129152 = ({ const Value t129149 = get(get(self, NM(769), SITE(87619)), NM(210), SITE(87620)); ({ const Value t129150[] = {Value(function(w9434, "", 1, {self}, 2))}; invoke(t129149, NM(56), SITE(87621), t129150, uint32_t(1)); }); }); truthy(t129152) ? t129152 : ({ const Value t129151[] = {L3_60536, self, get(self, NM(7), SITE(87622)), get(self, NM(146), SITE(87623)), made(SHAPE(1516), {Value(false)})}; call(G.touch_6669, undefined, t129151, uint32_t(5)); }); }); })); (n3_60539 = (n3_60539 + 1.0))) {
(void)({ const Value t129154 = self; const Value t129156 = get(t129154, NM(7), SITE(87624)); const Value t129157 = add(t129156, Value(((({ Value t129158 = get(self, NM(7), SITE(87625)); less(t129158, element(get(L3_60536, NM(353), SITE(87626)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t129154, NM(7), t129157, SITE(87627)); t129157; });
} }
}
}
}
Value W9_60537 = ({ const Value t129159 = L3_60536; ({ const Value t129160[] = {get(self, NM(7), SITE(87628)), get(self, NM(146), SITE(87629)), x_60531, z_60532, self, get(o_60533, NM(463), SITE(87630))}; invoke(t129159, NM(120), SITE(87631), t129160, uint32_t(6)); }); }); double last4_60538 = (num(lengthOf(W9_60537, SITE(87632))) - 1.0);
{ double n3_60541 = 0.0;
for (; (n3_60541 <= last4_60538); (n3_60541 = (n3_60541 + 1.0))) {
{
const Value t129162 = listOf(element(W9_60537, n3_60541)); Value X_60542 = element(t129162, 0.0); Value Y_60543 = element(t129162, 1.0); Value into2_60544 = element(t129162, 2.0); bool seen2_60545 = false; Value best2_60546 = Value(1000000000.0); Value slow5_60547 = Value(0.0); double free4_60548 = 0.0; double tries_60549 = 0.0;
if (truthy(({ const bool t129164 = ({ bool t129163 = !!truthy(into2_60544); !(t129163 == !!truthy(get(self, NM(463), SITE(87633)))); }); !t129164 ? Value(t129164) : get(get(self, NM(1018), SITE(87634)), NM(1064), SITE(87635)); }))) {
{
(void)(co_await Each{({ const Value t129165 = self; ({ const Value t129166[] = {Value(!!truthy(into2_60544))}; invoke(t129165, NM(1937), SITE(87636), t129166, uint32_t(1)); }); })});
if (!equal(get(self, NM(2812), SITE(87637)), mine5_60535)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2812), SITE(87638)), mine5_60535)) {
co_return undefined;
}
double dx_60550 = ({ Value t129168 = X_60542; (num(t129168) - num(get(self, NM(7), SITE(87639)))); }); double dz_60551 = ({ Value t129169 = Y_60543; (num(t129169) - num(get(self, NM(146), SITE(87640)))); }); Value d_60552 = ({ const Value t129170[] = {Value(dx_60550), Value(dz_60551)}; call(G.hypot5_1552, undefined, t129170, uint32_t(2)); });
if ((((((((n3_60541 == last4_60538) && !truthy(into2_60544)) && !truthy(get(self, NM(463), SITE(87641)))) && !seen2_60545) && less(d_60552, Value(1.6), 0)) && !truthy(get(o_60533, NM(2918), SITE(87642)))) && !equal(get(self, NM(57), SITE(87643)), TX(976)))) {
{
(void)(seen2_60545 = true);
(void)({ const Value t129171 = ({ Value t129173 = X_60542; f1737(L3_60536, self, t129173, Y_60543, undefined); }); const Value t129172 = listOf(t129171); X_60542 = element(t129172, 0.0); Y_60543 = element(t129172, 1.0); t129171; });
continue;
}
}
if (less(d_60552, Value((((((n3_60541 < last4_60538) && !truthy(into2_60544)) && !truthy(get(self, NM(463), SITE(87644)))) && !truthy(element(element(W9_60537, (n3_60541 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t129174 = !!truthy(into2_60544); set(self, NM(463), Value(t129174), SITE(87645)); t129174; });
break;
}
}
Value dt_60553 = (co_await Rest{undefined}); Value q2_60554 = ({ const Value t129175[] = {d_60552, Value((v_60534 * num(dt_60553)))}; call(G.min8_1549, undefined, t129175, uint32_t(2)); });
if (less(get(self, NM(2772), SITE(87646)), Value(0.0), 1)) {
{
(void)({ const Value t129176 = self; const Value t129178 = get(t129176, NM(2772), SITE(87647)); const double t129179 = (num(t129178) - num(dt_60553)); set(t129176, NM(2772), Value(t129179), SITE(87648)); t129179; });
continue;
}
}
Value ux_60555 = Value((dx_60550 / num(d_60552))); Value uz_60556 = Value((dz_60551 / num(d_60552)));
if ((!truthy(get(self, NM(463), SITE(87649))) && !truthy(into2_60544))) {
{
if (less(d_60552, Value((num(best2_60546) - 0.25)), 0)) {
{
(void)(best2_60546 = d_60552);
(void)(slow5_60547 = Value(0.0));
}
} else {
(void)(slow5_60547 = add(slow5_60547, dt_60553));
}
if (less(slow5_60547, Value(11.0), 1)) {
{
(void)(free4_60548 = 1.6);
(void)(slow5_60547 = Value(0.0));
(tries_60549 = (tries_60549 + 1.0));
}
}
(void)(free4_60548 = ({ double t129180 = free4_60548; (t129180 - (num(dt_60553) * v_60534)); }));
Value to2_60557 = (truthy(get(L3_60536, NM(435), SITE(87650))) ? listed({ux_60555, uz_60556}) : ((free4_60548 > 0.0) ? ({ const Value t129183 = ({ const bool t129182 = (tries_60549 < 3.0); !t129182 ? Value(t129182) : ({ const Value t129181[] = {L3_60536, self, X_60542, Y_60543, made(SHAPE(67), {Value(v_60534)}), made(SHAPE(1517), {Value(true)})}; call(G.ahead_6671, undefined, t129181, uint32_t(6)); }); }); truthy(t129183) ? t129183 : listed({ux_60555, uz_60556}); }) : ({ const Value t129184[] = {L3_60536, self, X_60542, Y_60543, made(SHAPE(67), {Value(v_60534)}), made(SHAPE(1518), {Value((less(slow5_60547, Value(9.0), 1) ? 0.3 : (less(slow5_60547, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_6671, undefined, t129184, uint32_t(6)); })));
if (!truthy(to2_60557)) {
{
(void)({ const Value t129185 = self; invoke(t129185, NM(557), SITE(87651), nullptr, uint32_t(0)); });
(void)({ const Value t129186 = null; set(self, NM(1128), t129186, SITE(87652)); t129186; });
continue;
}
}
(void)({ const Value t129187 = to2_60557; const Value t129188 = listOf(t129187); ux_60555 = element(t129188, 0.0); uz_60556 = element(t129188, 1.0); t129187; });
Value nx_60558 = ({ Value t129190 = get(self, NM(7), SITE(87653)); add(t129190, Value(({ Value t129189 = ux_60555; (num(t129189) * num(add(q2_60554, Value(0.15)))); }))); }); Value nz_60559 = ({ Value t129192 = get(self, NM(146), SITE(87654)); add(t129192, Value(({ Value t129191 = uz_60556; (num(t129191) * num(add(q2_60554, Value(0.15)))); }))); }); Value g_60560 = ({ const Value t129202 = ({ const Value t129193 = L3_60536; ({ const Value t129194[] = {nx_60558, nz_60559, get(self, NM(7), SITE(87655)), get(self, NM(146), SITE(87656))}; invoke(t129193, NM(1085), SITE(87657), t129194, uint32_t(4)); }); }); truthy(t129202) ? t129202 : ({ const bool t129201 = (!truthy(({ const Value t129195 = L3_60536; ({ const Value t129196[] = {x_60531, z_60532}; invoke(t129195, NM(1126), SITE(87658), t129196, uint32_t(2)); }); })) && !truthy(({ const Value t129197 = L3_60536; ({ const Value t129198[] = {get(self, NM(7), SITE(87659)), get(self, NM(146), SITE(87660))}; invoke(t129197, NM(1126), SITE(87661), t129198, uint32_t(2)); }); }))); !t129201 ? Value(t129201) : ({ const Value t129199 = L3_60536; ({ const Value t129200[] = {nx_60558, nz_60559}; invoke(t129199, NM(1126), SITE(87662), t129200, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t129208 = g_60560; !truthy(t129208) ? t129208 : Value(({ Value t129207 = ({ const Value t129204 = add(({ const Value t129203 = get(self, NM(82), SITE(87663)); truthy(t129203) ? t129203 : Value(0.0); }), dt_60553); set(self, NM(82), t129204, SITE(87664)); t129204; }); less(t129207, Value((truthy(({ const Value t129206 = get(g_60560, NM(59), SITE(87665)); !truthy(t129206) ? t129206 : ({ const Value t129205 = get(g_60560, NM(1073), SITE(87666)); truthy(t129205) ? t129205 : Value(less(get(g_60560, NM(160), SITE(87667)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t129209 = self; invoke(t129209, NM(557), SITE(87668), nullptr, uint32_t(0)); });
(void)(slow5_60547 = Value(0.0));
if (truthy(({ const bool t129214 = less(get(g_60560, NM(194), SITE(87669)), Value(0.1), 1); t129214 ? Value(t129214) : ({ const Value t129213 = ({ const Value t129211 = get(g_60560, NM(59), SITE(87670)); !truthy(t129211) ? t129211 : ({ const Value t129210 = get(g_60560, NM(1073), SITE(87671)); truthy(t129210) ? t129210 : Value(less(get(g_60560, NM(160), SITE(87672)), Value(0.0), 0)); }); }); !truthy(t129213) ? t129213 : Value(less(({ const Value t129212 = get(self, NM(1672), SITE(87673)); truthy(t129212) ? t129212 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t129216 = add(({ const Value t129215 = get(self, NM(1672), SITE(87674)); truthy(t129215) ? t129215 : Value(0.0); }), Value(1.0)); set(self, NM(1672), t129216, SITE(87675)); t129216; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t129217 = self; ({ const Value t129218[] = {x_60531, z_60532, o_60533}; invoke(t129217, NM(1065), SITE(87676), t129218, uint32_t(3)); }); })});
(void)({ const double t129219 = 0.0; set(self, NM(1672), Value(t129219), SITE(87677)); t129219; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t129223 = ({ const Value t129220[] = {Value(0.0), Value(({ Value t129222 = ({ const Value t129221 = get(self, NM(82), SITE(87678)); truthy(t129221) ? t129221 : Value(0.0); }); (num(t129222) - (num(dt_60553) * 0.5)); }))}; call(G.max8_1550, undefined, t129220, uint32_t(2)); }); set(self, NM(82), t129223, SITE(87679)); t129223; });
(void)({ const Value t129224 = self; const Value t129226 = get(t129224, NM(7), SITE(87680)); const Value t129227 = add(t129226, Value((num(ux_60555) * num(q2_60554)))); set(t129224, NM(7), t129227, SITE(87681)); t129227; });
(void)({ const Value t129228 = self; const Value t129230 = get(t129228, NM(146), SITE(87682)); const Value t129231 = add(t129230, Value((num(uz_60556) * num(q2_60554)))); set(t129228, NM(146), t129231, SITE(87683)); t129231; });
if ((less(({ const Value t129232[] = {ux_60555}; call(G.abs7_1551, undefined, t129232, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t129233[] = {Value(dx_60550)}; call(G.abs7_1551, undefined, t129233, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t129234 = (less(ux_60555, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(152), Value(t129234), SITE(87684)); t129234; });
}
(void)({ const Value t129235 = listed({Value((num(ux_60555) * v_60534)), Value((num(uz_60556) * v_60534))}); set(self, NM(1128), t129235, SITE(87685)); t129235; });
(void)({ const Value t129236 = self; ({ const Value t129237[] = {q2_60554, Value(v_60534)}; invoke(t129236, NM(1787), SITE(87686), t129237, uint32_t(2)); }); });
if (truthy(({ Value t129239; t129239 = ({ const Value t129240 = o_60533; const Value t129241 = get(t129240, NM(1088), SITE(87687)); if (t129241.none()) goto L129238; call(t129241, t129240, nullptr, uint32_t(0)); }); L129238: t129239; }))) {
{
(void)({ const Value t129242 = self; invoke(t129242, NM(557), SITE(87688), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t129243 = self; invoke(t129243, NM(557), SITE(87689), nullptr, uint32_t(0)); });
(void)({ const bool t129244 = false; set(self, NM(677), Value(t129244), SITE(87690)); t129244; });
co_return undefined;
}
Value w9433(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9433(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 46156
Value w9449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_60630 = c[0]; Value play_60631 = c[1]; Value spot6_60632 = c[2]; 
(void)({ const Value t129460 = life_60630; set(self, NM(1018), t129460, SITE(87889)); t129460; });
(void)({ const Value t129461 = play_60631; set(self, NM(1040), t129461, SITE(87890)); t129461; });
(void)({ const Value t129462 = spot6_60632; set(self, NM(978), t129462, SITE(87891)); t129462; });
(void)({ const Value t129467 = ({ const Value t129466 = ({ Value t129464; t129464 = ({ const Value t129465 = spot6_60632; if (t129465.none()) goto L129463; get(t129465, NM(7), SITE(87892)); }); L129463: t129464; }); !t129466.none() ? t129466 : Value(0.0); }); set(self, NM(7), t129467, SITE(87893)); t129467; });
(void)({ const Value t129472 = ({ const Value t129471 = ({ Value t129469; t129469 = ({ const Value t129470 = spot6_60632; if (t129470.none()) goto L129468; get(t129470, NM(146), SITE(87894)); }); L129468: t129469; }); !t129471.none() ? t129471 : get(G.Z2_1557, NM(149), SITE(87895)); }); set(self, NM(146), t129472, SITE(87896)); t129472; });
(void)({ const Value t129473 = Value(array()); set(self, NM(210), t129473, SITE(87897)); t129473; });
(void)({ const Value t129474 = Value(array()); set(self, NM(1534), t129474, SITE(87898)); t129474; });
(void)({ const double t129475 = 0.0; set(self, NM(160), Value(t129475), SITE(87899)); t129475; });
(void)({ const Value t129476 = Value(array()); set(self, NM(1434), t129476, SITE(87900)); t129476; });
return self;
}
// function 46763
Value w9551(const Call& c) { (void)c;   const Value E2_60904 = c.fn->held_()[0]; const double near13_60905 = num(c.fn->held_()[1]);  Value q2_60917 = c[0]; 
return (truthy(E2_60904) ? ({ Value t130483 = get(E2_60904, NM(78), SITE(88858)); add(t130483, Value(((num(q2_60917) - num(get(E2_60904, NM(78), SITE(88859)))) * near13_60905))); }) : q2_60917);
}
// wheel3 47048
Value w9605(const Call& c) { (void)c;     Value P16_61108 = c[0]; Value t_61109 = c[1]; Value x_61110 = c[2]; Value r_61111 = c[3]; Value t130882 = c[4]; if (t130882.undef()) t130882 = TX(783); Value col_61112 = t130882; 
(void)({ const Value t130883 = P16_61108; ({ const Value t130884[] = {x_61110, r_61111, r_61111, ({ const Value t130885[] = {col_61112}; call(t_61109, undefined, t130885, uint32_t(1)); })}; invoke(t130883, NM(267), SITE(89187), t130884, uint32_t(4)); }); });
(void)({ const Value t130886 = P16_61108; ({ const Value t130887[] = {x_61110, r_61111, Value((num(r_61111) * 0.55)), ({ const Value t130888[] = {TX(108)}; call(t_61109, undefined, t130888, uint32_t(1)); }), Value(false)}; invoke(t130886, NM(267), SITE(89188), t130887, uint32_t(5)); }); });
return undefined;
}
// chair 47148
Value w9620(const Call& c) { Globals& G = *now_; (void)c;     Value K_61240 = c[0]; Value a2_61241 = c[1]; Value x_61242 = c[2]; Value y_61243 = c[3]; Value m3_61244 = c[4]; Value t_61245 = c[5]; Value line9_61246 = c[6]; 
Value P16_61247 = ({ const Value t131063[] = {K_61240, a2_61241, x_61242, y_61243, m3_61244, line9_61246}; call(G.pen2_1573, undefined, t131063, uint32_t(6)); }); Value q2_61248 = ({ const Value t131064[] = {({ const Value t131065 = get(a2_61241, NM(177), SITE(89263)); truthy(t131065) ? t131065 : TX(7071); })}; call(t_61245, undefined, t131064, uint32_t(1)); });
(void)({ const Value t131066 = P16_61247; ({ const Value t131067[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_61248, Value(0.06)}; invoke(t131066, NM(49), SITE(89264), t131067, uint32_t(3)); }); });
(void)({ const Value t131068 = P16_61247; ({ const Value t131069[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t131070[] = {TX(742)}; call(t_61245, undefined, t131070, uint32_t(1)); }), Value(0.025)}; invoke(t131068, NM(49), SITE(89265), t131069, uint32_t(3)); }); });
(void)({ const Value t131071 = P16_61247; ({ const Value t131072[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t131073[] = {TX(742)}; call(t_61245, undefined, t131073, uint32_t(1)); }), Value(0.025)}; invoke(t131071, NM(49), SITE(89266), t131072, uint32_t(3)); }); });
return undefined;
}
// S5 49644
Value w9913(const Call& c) { (void)c;     Value t_62471 = c[0]; 
return Value(({ double t133565 = (num(t_62471) * num(t_62471)); (t133565 * (3.0 - (2.0 * num(t_62471)))); }));
}
// make6 50906
Value w9998(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value kind3_63150 = c.fn->held_()[0]; const Value cw_63151 = c.fn->held_()[1]; const Value ch2_63152 = c.fn->held_()[2]; const Value seed2_63153 = c.fn->held_()[3]; const Value p_63154 = c.fn->held_()[4];  Value key8_63161 = c[0]; Value ph_63162 = c[1]; 
Value q3_63163 = made(SHAPE(1602), {key8_63161, kind3_63150, cw_63151, ch2_63152, seed2_63153, p_63154, null, null, ph_63162, Value(0.0), null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t134541 = G.LOOK5_1702; element(t134541, element(G.KIN2_1703, kind3_63150)); })});
(void)({ const Value t134542 = get(self, NM(472), SITE(91071)); ({ const Value t134543[] = {key8_63161, q3_63163}; invoke(t134542, NM(206), SITE(91072), t134543, uint32_t(2)); }); });
return q3_63163;
}
// dot3 54064
Value f10211(Value x_64732, Value y_64733, double r_64734, Value c2_64694) { Globals& G = *now_; 
(void)({ const Value t138751 = c2_64694; ({ const Value t138752[] = {add(x_64732, Value(r_64734)), y_64733}; invoke(t138751, NM(193), SITE(94726), t138752, uint32_t(2)); }); });
(void)({ const Value t138753 = c2_64694; ({ const Value t138754[] = {x_64732, y_64733, Value(r_64734), Value(0.0), Value(G.TAU28_1767)}; invoke(t138753, NM(202), SITE(94727), t138754, uint32_t(5)); }); });
return undefined;
}
// grit 54098
Value w10212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64762 = c[0]; 
const Value t138755 = K_64762; needObject(t138755); Value c2_64763 = get(t138755, NM(167), SITE(94728)); Value box10_64764 = get(t138755, NM(84), SITE(94729)); Value css12_64765 = get(t138755, NM(268), SITE(94730)); Value mixc17_64766 = get(t138755, NM(269), SITE(94731)); Value L3_64767 = get(t138755, NM(198), SITE(94732)); Value here3_64768 = get(t138755, NM(158), SITE(94733)); Value f3_64769 = get(t138755, NM(208), SITE(94734)); Value dz_64770 = get(t138755, NM(319), SITE(94735)); Value WHITE34_64771 = get(t138755, NM(1165), SITE(94736)); Value PX_64772 = get(t138755, NM(328), SITE(94737)); Value PY_64773 = get(t138755, NM(329), SITE(94738)); Value world_64774 = get(t138755, NM(157), SITE(94739)); Value time_64775 = get(t138755, NM(161), SITE(94740)); Value a2_64776 = get(here3_64768, NM(216), SITE(94741)); Value own9_64777 = ({ const Value t138756 = self; ({ const Value t138757[] = {({ const Value t138758 = get(get(K_64762, NM(159), SITE(94742)), NM(194), SITE(94743)); truthy(t138758) ? t138758 : Value(0.0); })}; invoke(t138756, NM(713), SITE(94744), t138757, uint32_t(1)); }); }); Value speed_64778 = add(own9_64777, get(here3_64768, NM(307), SITE(94745))); Value expo_64779 = ({ const Value t138759[] = {Value((1.05 * num(({ const Value t138760 = get(self, NM(1102), SITE(94746)); truthy(t138760) ? t138760 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_256, undefined, t138759, uint32_t(3)); }); double G17_64780 = 9.0; double big4_64781 = ({ double t138762 = std::sqrt((({ Value t138761 = get(box10_64764, NM(4), SITE(94747)); (num(t138761) * num(get(box10_64764, NM(209), SITE(94748)))); }) / 100000.0)); (t138762 * num(get(self, NM(1044), SITE(94749)))); }); Value light5_64782 = ({ const Value t138763[] = {({ const Value t138764 = L3_64767; ({ const Value t138765[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t138764, NM(302), SITE(94750), t138765, uint32_t(1)); }); }), WHITE34_64771, Value((0.3 * num(get(L3_64767, NM(298), SITE(94751)))))}; call(mixc17_64766, undefined, t138763, uint32_t(3)); }); Value deep4_64783 = ({ const Value t138766 = L3_64767; ({ const Value t138767[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t138766, NM(302), SITE(94752), t138767, uint32_t(1)); }); });
for (Walk t138768(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t138768.next();) { const Value t138769 = listOf(t138768.now()); Value e_64784 = element(t138769, 0.0); Value z_64785 = element(t138769, 1.0); Value n3_64786 = element(t138769, 2.0); Value w_64787 = element(t138769, 3.0); Value al_64788 = element(t138769, 4.0);
{
double m3_64789 = (num(f3_64769) / num(add(z_64785, dz_64770))); double W9_64790 = ((num(get(box10_64764, NM(4), SITE(94753))) / m3_64789) + G17_64780); double X02_64791 = (num(({ Value t138772 = get(K_64762, NM(78), SITE(94754)); add(t138772, Value((({ Value t138771 = get(box10_64764, NM(7), SITE(94755)); (num(t138771) - num(({ const Value t138770[] = {get(K_64762, NM(78), SITE(94756)), Value(1.0)}; call(PX_64772, undefined, t138770, uint32_t(2)); }))); }) / m3_64789))); })) - 3.0);
(void)({ const Value t138773 = c2_64763; invoke(t138773, NM(186), SITE(94757), nullptr, uint32_t(0)); });
{ double i_64792 = 0.0; double N8_64793 = Jround(((((num(n3_64786) * num(a2_64776)) * big4_64781) * W9_64790) / 40.0));
for (; (i_64792 < N8_64793); (i_64792 = (i_64792 + 1.0))) {
{
double k_64794 = (0.55 + (0.5 * num(({ const Value t138775[] = {Value(82.0), Value(i_64792), e_64784}; call(G.hash_260, undefined, t138775, uint32_t(3)); })))); const Value t138778 = listOf(({ const Value t138776[] = {({ const Value t138777[] = {Value(81.0), Value(i_64792), e_64784}; call(G.hash_260, undefined, t138777, uint32_t(3)); }), Value(W9_64790), Value(((num(get(self, NM(1231), SITE(94758))) * k_64794) + X02_64791))}; call(G.pass_1764, undefined, t138776, uint32_t(3)); })); Value d_64795 = element(t138778, 0.0); Value j_64796 = element(t138778, 1.0); Value X_64797 = add(Value(X02_64791), d_64795); double gust2_64798 = (0.5 + (0.5 * std::sin(({ double t138781 = ({ double t138780 = ({ double t138779 = (num(X_64797) * 0.21); (t138779 + (num(get(self, NM(1231), SITE(94759))) * 0.2)); }); (t138780 + (num(e_64784) * 2.0)); }); (t138781 + (std::sin((num(X_64797) * 0.07)) * 2.0)); }))));
if (less(({ const Value t138782[] = {Value(84.0), Value(i_64792), e_64784}; call(G.hash_260, undefined, t138782, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_64798))), 1)) {
continue;
}
double up6_64799 = ({ double t138785 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t138783[] = {Value(83.0), Value(i_64792), e_64784, j_64796}; call(G.hash_260, undefined, t138783, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_64798))); (t138785 + (0.05 * std::sin(({ double t138784 = (num(time_64775) * 9.0); (t138784 + i_64792); })))); }); Value x_64800 = ({ const Value t138786[] = {X_64797, z_64785}; call(PX_64772, undefined, t138786, uint32_t(2)); }); Value y_64801 = ({ const Value t138787[] = {add(({ const Value t138788 = world_64774; ({ const Value t138789[] = {X_64797}; invoke(t138788, NM(42), SITE(94760), t138789, uint32_t(1)); }); }), Value(up6_64799)), z_64785}; call(PY_64773, undefined, t138787, uint32_t(2)); });
(void)({ const Value t138790 = c2_64763; ({ const Value t138791[] = {x_64800, y_64801}; invoke(t138790, NM(193), SITE(94761), t138791, uint32_t(2)); }); });
(void)({ const Value t138792 = c2_64763; ({ const Value t138793[] = {add(x_64800, ({ const Value t138794[] = {Value(((num(add(own9_64777, Value((num(get(here3_64768, NM(307), SITE(94762))) * k_64794)))) * num(expo_64779)) * m3_64789)), Value((-34.0)), Value(34.0)}; call(G.clamp4_256, undefined, t138794, uint32_t(3)); })), Value((num(y_64801) - (0.02 * m3_64789)))}; invoke(t138792, NM(192), SITE(94763), t138793, uint32_t(2)); }); });
}
} }
(void)({ const Value t138797 = ({ const Value t138795[] = {(truthy(double(i32(num(e_64784)) & i32(1.0))) ? deep4_64783 : light5_64782), Value(({ double t138796 = (num(al_64788) * (0.4 + (0.6 * num(get(L3_64767, NM(298), SITE(94764)))))); (t138796 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_64778)) * num(expo_64779)) * m3_64789))), 0.5))); }))}; call(css12_64765, undefined, t138795, uint32_t(2)); }); set(c2_64763, NM(185), t138797, SITE(94765)); t138797; });
(void)({ const Value t138798 = w_64787; set(c2_64763, NM(189), t138798, SITE(94766)); t138798; });
(void)({ const Value t138799 = c2_64763; invoke(t138799, NM(190), SITE(94767), nullptr, uint32_t(0)); });
}
}
{ double i_64802 = 0.0;
for (; (i_64802 < 9.0); (i_64802 = (i_64802 + 1.0))) {
{
double W9_64803 = (75.0 + (45.0 * num(({ const Value t138801[] = {Value(84.0), Value(i_64802)}; call(G.hash_260, undefined, t138801, uint32_t(2)); })))); const Value t138807 = listOf(({ const Value t138802[] = {({ const Value t138803[] = {Value(86.0), Value(i_64802)}; call(G.hash_260, undefined, t138803, uint32_t(2)); }), Value(W9_64803), ({ Value t138806 = get(self, NM(78), SITE(94768)); add(t138806, Value(({ Value t138805 = get(self, NM(1231), SITE(94769)); (num(t138805) * (0.7 + (0.3 * num(({ const Value t138804[] = {Value(87.0), Value(i_64802)}; call(G.hash_260, undefined, t138804, uint32_t(2)); }))))); }))); })}; call(G.pass_1764, undefined, t138802, uint32_t(3)); })); Value d_64804 = element(t138807, 0.0); Value j_64805 = element(t138807, 1.0); double X_64806 = (num(d_64804) - (W9_64803 * 0.4)); double z_64807 = (16.0 + (34.0 * num(({ const Value t138808[] = {Value(85.0), Value(i_64802), j_64805}; call(G.hash_260, undefined, t138808, uint32_t(3)); })))); double m3_64808 = (num(f3_64769) / num(add(Value(z_64807), dz_64770)));
(void)({ Value t138817 = ({ const Value t138809[] = {add(get(self, NM(78), SITE(94770)), Value(X_64806)), Value(z_64807)}; call(PX_64772, undefined, t138809, uint32_t(2)); }); Value t138818 = ({ const Value t138810[] = {({ Value t138814 = add(({ const Value t138811 = world_64774; ({ const Value t138812[] = {add(get(self, NM(78), SITE(94771)), Value(X_64806))}; invoke(t138811, NM(42), SITE(94772), t138812, uint32_t(1)); }); }), Value(0.35)); add(t138814, Value((0.5 * num(({ const Value t138813[] = {Value(88.0), Value(i_64802), j_64805}; call(G.hash_260, undefined, t138813, uint32_t(3)); }))))); }), Value(z_64807)}; call(PY_64773, undefined, t138810, uint32_t(2)); }); double t138819 = ((5.0 + (12.0 * num(({ const Value t138815[] = {Value(89.0), Value(i_64802), j_64805}; call(G.hash_260, undefined, t138815, uint32_t(3)); })))) * m3_64808); double t138820 = ((0.3 + (0.6 * num(({ const Value t138816[] = {Value(90.0), Value(i_64802), j_64805}; call(G.hash_260, undefined, t138816, uint32_t(3)); })))) * m3_64808); Value t138821 = (truthy(double(i32(i_64802) & i32(1.0))) ? light5_64782 : deep4_64783); f1857(c2_64763, t138817, t138818, Value(t138819), Value(t138820), t138821, Value((0.26 * num(a2_64776)))); });
}
} }
return undefined;
}
// e 54309
Value w10231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64913 = c[0]; Value b_64914 = c[1]; Value r_64915 = c[2]; Value q2_64916 = c[3]; Value f3_64917 = c[4]; Value t138988 = c[5]; if (t138988.undef()) t138988 = Value(1.0); Value s2_64918 = t138988; Value lw_64919 = c[6]; 
Value x_64920 = get(self, NM(7), SITE(94902));
(void)({ const Value t138989 = x_64920; invoke(t138989, NM(186), SITE(94903), nullptr, uint32_t(0)); });
(void)({ const Value t138990 = x_64920; ({ const Value t138991[] = {a2_64913, b_64914, r_64915, q2_64916, Value(0.0), Value(0.0), Value(G.TAU29_1775)}; invoke(t138990, NM(187), SITE(94904), t138991, uint32_t(7)); }); });
if (truthy(f3_64917)) {
{
(void)({ const Value t138992 = f3_64917; set(x_64920, NM(27), t138992, SITE(94905)); t138992; });
(void)({ const Value t138993 = x_64920; invoke(t138993, NM(188), SITE(94906), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138994 = self; ({ const Value t138995[] = {s2_64918, lw_64919}; invoke(t138994, NM(274), SITE(94907), t138995, uint32_t(2)); }); });
return undefined;
}
// pegboard 54722
Value w10272(const Call& c) { Globals& G = *now_; (void)c;     Value p_65086 = c[0]; Value t139437 = c[1]; if (t139437.undef()) t139437 = Value(object()); Value s2_65087 = t139437; 
(void)({ const Value t139438 = p_65086; ({ const Value t139439[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(7200)}; invoke(t139438, NM(165), SITE(95152), t139439, uint32_t(5)); }); });
if (less(get(p_65086, NM(87), SITE(95153)), Value(40.0), 1)) {
{ double a2_65088 = 0.06;
for (; (a2_65088 < 1.24); (void)(a2_65088 = (a2_65088 + 0.08))) {
{ double b_65089 = 0.06;
for (; (b_65089 < 0.76); (void)(b_65089 = (b_65089 + 0.08))) {
(void)({ const Value t139442 = p_65086; ({ const Value t139443[] = {Value(a2_65088), Value(b_65089), Value(0.012), Value(0.012), TX(7201), Value(0.0)}; invoke(t139442, NM(165), SITE(95154), t139443, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t139444 = G.SPAN_1816; ({ const Value t139445[] = {Value(function(w10273, "", 2, {s2_65087, p_65086}, 2))}; invoke(t139444, NM(21), SITE(95155), t139445, uint32_t(1)); }); });
(void)({ const Value t139446 = p_65086; ({ const Value t139447[] = {TX(7202), TX(7203), TX(1740), Value(0.02)}; invoke(t139446, NM(253), SITE(95156), t139447, uint32_t(4)); }); });
(void)({ const Value t139448 = p_65086; ({ const Value t139449[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_1786, Value(0.03)}; invoke(t139448, NM(210), SITE(95157), t139449, uint32_t(3)); }); });
(void)({ const Value t139450 = p_65086; ({ const Value t139451[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(4156), Value(0.035)}; invoke(t139450, NM(210), SITE(95158), t139451, uint32_t(3)); }); });
(void)({ const Value t139452 = p_65086; ({ const Value t139453[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL3_1784, Value(0.014)}; invoke(t139452, NM(210), SITE(95159), t139453, uint32_t(3)); }); });
(void)({ const Value t139454 = p_65086; ({ const Value t139455[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(4059), Value(0.035)}; invoke(t139454, NM(210), SITE(95160), t139455, uint32_t(3)); }); });
(void)({ const Value t139456 = p_65086; ({ const Value t139457[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL3_1784, Value(0.014)}; invoke(t139456, NM(210), SITE(95161), t139457, uint32_t(3)); }); });
(void)({ const Value t139458 = p_65086; ({ const Value t139459[] = {TX(7204), Value(0.0), G.BLACK5_1789, Value(0.02)}; invoke(t139458, NM(253), SITE(95162), t139459, uint32_t(4)); }); });
(void)({ const Value t139460 = p_65086; ({ const Value t139461[] = {TX(7205), Value(0.0), G.STEEL3_1784, Value(0.018)}; invoke(t139460, NM(253), SITE(95163), t139461, uint32_t(4)); }); });
return undefined;
}
// function 54845
Value w10285(const Call& c) { (void)c;     Value p3_65136 = c[0]; 
return ({ const Value t139642 = p3_65136; ({ const Value t139643[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(7244), Value(0.0)}; invoke(t139642, NM(252), SITE(95269), t139643, uint32_t(6)); }); });
}
// jacket 54863
Value w10287(const Call& c) { Globals& G = *now_; (void)c;     Value p_65141 = c[0]; 
(void)({ const Value t139659 = p_65141; ({ const Value t139660[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL3_1784}; invoke(t139659, NM(150), SITE(95278), t139660, uint32_t(4)); }); });
(void)({ const Value t139661 = p_65141; ({ const Value t139662[] = {TX(7248), ({ const Value t139663 = p_65141; ({ const Value t139664[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(7249)}), listed({Value(0.5), TX(7250)}), listed({Value(1.0), TX(7251)})}; invoke(t139663, NM(271), SITE(95279), t139664, uint32_t(7)); }); })}; invoke(t139661, NM(253), SITE(95280), t139662, uint32_t(2)); }); });
(void)({ const Value t139665 = p_65141; ({ const Value t139666[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(7252), Value(0.012)}; invoke(t139665, NM(210), SITE(95281), t139666, uint32_t(3)); }); });
(void)({ const Value t139667 = p_65141; ({ const Value t139668[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2537)}; invoke(t139667, NM(165), SITE(95282), t139668, uint32_t(5)); }); });
(void)({ const Value t139669 = p_65141; ({ const Value t139670[] = {TX(7253), Value((-0.1)), Value(0.508), Value(0.034), TX(3909)}; invoke(t139669, NM(160), SITE(95283), t139670, uint32_t(5)); }); });
(void)({ const Value t139671 = p_65141; ({ const Value t139672[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(7254), Value(0.01)}; invoke(t139671, NM(210), SITE(95284), t139672, uint32_t(3)); }); });
(void)({ const Value t139673 = p_65141; ({ const Value t139674[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(7254), Value(0.01)}; invoke(t139673, NM(210), SITE(95285), t139674, uint32_t(3)); }); });
return undefined;
}
// lift 55034
Value w10322(const Call& c) { (void)c;      
return undefined;
}
// soilOf2 55473
Value w10382(const Call& c) { Globals& G = *now_; (void)c;     Value land2_65405 = c[0]; Value region2_65406 = c[1]; 
return ({ Value t140297; t140297 = ({ const Value t140298 = element(G.SOIL_1882, land2_65405); if (t140298.none()) goto L140296; element(t140298, region2_65406); }); L140296: t140297; });
}
// tintOf 56757
Value w10429(const Call& c) { (void)c;     Value a2_65689 = c[0]; Value b_65690 = c[1]; Value k_65691 = c[2]; 
double l_65692 = Jpow(({ double t140756 = (0.75 + (0.3963377774 * num(a2_65689))); (t140756 + (0.2158037573 * num(b_65690))); }), 3.0); double m3_65693 = Jpow(({ double t140757 = (0.75 - (0.1055613458 * num(a2_65689))); (t140757 - (0.0638541728 * num(b_65690))); }), 3.0); double s2_65694 = Jpow(({ double t140758 = (0.75 - (0.0894841775 * num(a2_65689))); (t140758 - (1.291485548 * num(b_65690))); }), 3.0); double r_65695 = Jmax(0.02, (((4.0767416621 * l_65692) - (3.3077115913 * m3_65693)) + (0.2309699292 * s2_65694))); double g_65696 = Jmax(0.02, ((((-1.2684380046) * l_65692) + (2.6097574011 * m3_65693)) - (0.3413193965 * s2_65694))); double c2_65697 = Jmax(0.02, ((((-0.0041960863) * l_65692) - (0.7034186147 * m3_65693)) + (1.707614701 * s2_65694))); double y_65698 = (((0.2126 * r_65695) + (0.7152 * g_65696)) + (0.0722 * c2_65697));
return listed({Value(Jpow((r_65695 / y_65698), num(k_65691))), Value(Jpow((g_65696 / y_65698), num(k_65691))), Value(Jpow((c2_65697 / y_65698), num(k_65691)))});
}
// begin 57353
Value w10465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_65819 = c[0]; Value sig_65820 = c[1]; 
if (!equal(d_65819, get(self, NM(253), SITE(96098)))) {
(void)({ const Value t141028 = self; invoke(t141028, NM(205), SITE(96099), nullptr, uint32_t(0)); });
}
(void)({ const Value t141029 = d_65819; set(self, NM(253), t141029, SITE(96100)); t141029; });
(void)({ const Value t141030 = sig_65820; set(self, NM(2549), t141030, SITE(96101)); t141030; });
({ const Value t141031 = self; const Value t141033 = get(t141031, NM(153), SITE(96102)); const double t141034 = (num(t141033) + 1.0); set(t141031, NM(153), Value(t141034), SITE(96103)); t141034; });
(void)({ const double t141035 = 320000.0; set(self, NM(12), Value(t141035), SITE(96104)); t141035; });
(void)({ const double t141037 = ({ const double t141036 = 0.0; set(self, NM(360), Value(t141036), SITE(96105)); t141036; }); set(self, NM(67), Value(t141037), SITE(96106)); t141037; });
if ((Jmod(num(get(self, NM(153), SITE(96107))), 40.0) == 0.0)) {
{
for (Walk t141038(get(self, NM(270), SITE(96108))); t141038.next();) { const Value t141039 = listOf(t141038.now()); Value k_65821 = element(t141039, 0.0); Value e_65822 = element(t141039, 1.0);
if (({ double t141042 = ({ Value t141040 = get(self, NM(153), SITE(96109)); (num(t141040) - num(get(e_65822, NM(2958), SITE(96110)))); }); (t141042 > (({ Value t141041 = get(self, NM(3037), SITE(96111)); less(t141041, Value((G.MOST9_1972 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t141043 = self; ({ const Value t141044[] = {k_65821, e_65822}; invoke(t141043, NM(1060), SITE(96112), t141044, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2127), SITE(96113)), NM(204), SITE(96114)), Value(4000.0), 1)) {
(void)({ const Value t141045 = get(self, NM(2127), SITE(96115)); invoke(t141045, NM(205), SITE(96116), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// watercastle 63218
Value w10570(const Call& c) { Globals& G = *now_; (void)c;     Value K_66538 = c[0]; Value i_66539 = c[1]; Value T5_66540 = c[2]; 
Value R5_66541 = ({ const Value t142616[] = {K_66538}; call(G.river3_2052, undefined, t142616, uint32_t(1)); });
if (!truthy(R5_66541)) {
return undefined;
}
Value B13_66542 = ({ const Value t142617[] = {get(K_66538, NM(157), SITE(97058)), get(i_66539, NM(78), SITE(97059))}; call(G.far2_562, undefined, t142617, uint32_t(2)); }); Value z_66543 = ({ const Value t142618[] = {Value((150.0 + (230.0 * num(({ const Value t142619 = T5_66540; ({ const Value t142620[] = {Value(6.0)}; invoke(t142619, NM(165), SITE(97060), t142620, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B13_66542) - 60.0)))}; call(G.clamp4_256, undefined, t142618, uint32_t(3)); });
if ((less(B13_66542, Value(200.0), 0) || ({ Value t142623 = ({ const Value t142621 = get(K_66538, NM(79), SITE(97061)); ({ const Value t142622[] = {get(i_66539, NM(78), SITE(97062)), z_66543}; invoke(t142621, NM(54), SITE(97063), t142622, uint32_t(2)); }); }); less(t142623, Value((num(get(R5_66541, NM(454), SITE(97064))) - 0.6)), 1); }))) {
return undefined;
}
double m3_66544 = ({ Value t142624 = get(K_66538, NM(208), SITE(97065)); (num(t142624) / num(add(z_66543, get(K_66538, NM(319), SITE(97066))))); }); Value P16_66545 = ({ Value t142632 = ({ Obj* t142625 = object(4); copyInto(t142625, T5_66540); t142625->put(NM(122), ({ const Value t142626 = K_66538; ({ const Value t142627[] = {get(i_66539, NM(78), SITE(97067)), z_66543}; invoke(t142626, NM(328), SITE(97068), t142627, uint32_t(2)); }); })); t142625->put(NM(8), ({ const Value t142628 = K_66538; ({ const Value t142629[] = {get(R5_66541, NM(454), SITE(97069)), z_66543}; invoke(t142628, NM(329), SITE(97070), t142629, uint32_t(2)); }); })); t142625->put(NM(270), Value(m3_66544)); Value{t142625}; }); f140(K_66538, t142632, made(SHAPE(231), {Value((less(({ const Value t142630 = T5_66540; ({ const Value t142631[] = {Value(1.0)}; invoke(t142630, NM(165), SITE(97071), t142631, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_66546 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile_66547 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t142633 = P16_66545; ({ const Value t142634[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_2055}; invoke(t142633, NM(280), SITE(97072), t142634, uint32_t(2)); }); });
(void)({ const Value t142635 = P16_66545; ({ const Value t142636[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_66546}; invoke(t142635, NM(84), SITE(97073), t142636, uint32_t(5)); }); });
(void)({ const Value t142637 = P16_66545; ({ const Value t142638[] = {listed({({ const Value t142639 = global(NM(181), SITE(97074)); ({ const Value t142640[] = {made(SHAPE(12), {Value(67.0)}), Value(function(w10571, "", 2, {}, 2))}; invoke(t142639, NM(139), SITE(97075), t142640, uint32_t(2)); }); })}), s2_66546, Value(Jmax(1.0, (0.7 * m3_66544)))}; invoke(t142637, NM(281), SITE(97076), t142638, uint32_t(3)); }); });
(void)({ const Value t142641 = P16_66545; ({ const Value t142642[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_66539, NM(144), SITE(97077)), made(SHAPE(452), {Value(1.0), Value(0.6)})}; invoke(t142641, NM(289), SITE(97078), t142642, uint32_t(10)); }); });
(void)({ const Value t142643 = P16_66545; ({ const Value t142644[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_66539, NM(144), SITE(97079)), Value(5.0)), made(SHAPE(452), {Value(1.0), Value(0.6)})}; invoke(t142643, NM(289), SITE(97080), t142644, uint32_t(10)); }); });
(void)({ const Value t142645 = P16_66545; ({ const Value t142646[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_66539, NM(144), SITE(97081)), Value(6.0)), made(SHAPE(452), {Value(1.0), Value(0.6)})}; invoke(t142645, NM(289), SITE(97082), t142646, uint32_t(10)); }); });
for (Walk t142647(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t142647.next();) { const Value t142648 = listOf(t142647.now()); Value a2_66550 = element(t142648, 0.0); Value w_66551 = element(t142648, 1.0); Value h4_66552 = element(t142648, 2.0);
{
(void)({ const Value t142649 = P16_66545; ({ const Value t142650[] = {a2_66550, Value(1.0), w_66551, h4_66552, s2_66546}; invoke(t142649, NM(290), SITE(97083), t142650, uint32_t(5)); }); });
(void)({ const Value t142651 = P16_66545; ({ const Value t142652[] = {listed({listed({Value((num(a2_66550) - 1.0)), add(h4_66552, Value(1.0))}), listed({add(a2_66550, Value((num(w_66551) / 2.0))), add(h4_66552, Value(9.0))}), listed({add(add(a2_66550, w_66551), Value(1.0)), add(h4_66552, Value(1.0))})}), ({ const Value t142653 = P16_66545; ({ const Value t142654[] = {tile_66547}; invoke(t142653, NM(284), SITE(97084), t142654, uint32_t(1)); }); })}; invoke(t142651, NM(280), SITE(97085), t142652, uint32_t(2)); }); });
}
}
(void)({ const Value t142655 = P16_66545; ({ const Value t142656[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_66546}; invoke(t142655, NM(84), SITE(97086), t142656, uint32_t(5)); }); });
(void)({ const Value t142657 = P16_66545; ({ const Value t142658[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t142659 = P16_66545; ({ const Value t142660[] = {tile_66547}; invoke(t142659, NM(284), SITE(97087), t142660, uint32_t(1)); }); })}; invoke(t142657, NM(280), SITE(97088), t142658, uint32_t(2)); }); });
(void)({ const Value t142661 = P16_66545; ({ const Value t142662[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_66546, tile_66547, Value(2.0), Value(0.6)}; invoke(t142661, NM(105), SITE(97089), t142662, uint32_t(9)); }); });
(void)({ const Value t142663 = P16_66545; ({ const Value t142664[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_66546, tile_66547, Value(1.0), Value(0.6)}; invoke(t142663, NM(105), SITE(97090), t142664, uint32_t(9)); }); });
for (Walk t142665(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t142665.next();) { const Value t142666 = listOf(t142665.now()); Value a2_66553 = element(t142666, 0.0); Value b_66554 = element(t142666, 1.0);
(void)({ const Value t142667 = P16_66545; ({ const Value t142668[] = {a2_66553, b_66554, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_66539, NM(144), SITE(97091)), a2_66553), made(SHAPE(452), {Value(1.0), Value(0.6)})}; invoke(t142667, NM(289), SITE(97092), t142668, uint32_t(10)); }); });
}
(void)({ const Value t142669 = P16_66545; ({ const Value t142670[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_66539, NM(144), SITE(97093)), Value(2.0))}; invoke(t142669, NM(289), SITE(97094), t142670, uint32_t(9)); }); });
(void)({ const Value t142671 = P16_66545; ({ const Value t142672[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_66544)))}; invoke(t142671, NM(281), SITE(97095), t142672, uint32_t(3)); }); });
(void)({ const Value t142673 = P16_66545; ({ const Value t142674[] = {({ const Value t142675 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t142676[] = {Value(function(w10572, "", 1, {}, 2))}; invoke(t142675, NM(16), SITE(97096), t142676, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_66544)))}; invoke(t142673, NM(281), SITE(97097), t142674, uint32_t(3)); }); });
(void)({ const Value t142677 = P16_66545; ({ const Value t142678[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t142677, NM(280), SITE(97098), t142678, uint32_t(2)); }); });
(void)({ const Value t142679 = P16_66545; ({ const Value t142680[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t142679, NM(287), SITE(97099), t142680, uint32_t(3)); }); });
(void)({ const Value t142681 = P16_66545; ({ const Value t142682[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P16_66545, NM(274), SITE(97100)), Value(0.9)}; invoke(t142681, NM(281), SITE(97101), t142682, uint32_t(3)); }); });
(void)({ const Value t142683 = P16_66545; ({ const Value t142684[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t142683, NM(280), SITE(97102), t142684, uint32_t(3)); }); });
(void)({ const Value t142685[] = {K_66538, P16_66545, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror_490, undefined, t142685, uint32_t(5)); });
return undefined;
}
// strip 64277
Value w10687(const Call& c) { (void)c;     Value K_67234 = c[0]; Value l_67235 = c[1]; Value T5_67236 = c[2]; 
const Value t144436 = K_67234; needObject(t144436); Value c2_67237 = get(t144436, NM(167), SITE(98190)); double h4_67238 = (1.9 * num(get(T5_67236, NM(270), SITE(98191)))); double full_67239 = (1.0 - (0.8 * num(get(K_67234, NM(310), SITE(98192)))));
(void)({ const Value t144437 = c2_67237; invoke(t144437, NM(186), SITE(98193), nullptr, uint32_t(0)); });
(void)({ const Value t144438 = l_67235; ({ const Value t144439[] = {Value(function(w10688, "", 2, {c2_67237, Value(h4_67238), Value(full_67239)}, 2))}; invoke(t144438, NM(21), SITE(98194), t144439, uint32_t(1)); }); });
for (Walk t144440(({ const Value t144442 = ({ const Value t144441 = l_67235; invoke(t144441, NM(237), SITE(98195), nullptr, uint32_t(0)); }); invoke(t144442, NM(228), SITE(98196), nullptr, uint32_t(0)); })); t144440.next();) { Value p_67242 = t144440.now();
(void)({ const Value t144443 = c2_67237; ({ const Value t144444[] = {get(p_67242, NM(7), SITE(98197)), Value((num(get(p_67242, NM(8), SITE(98198))) - (0.25 * h4_67238)))}; invoke(t144443, NM(192), SITE(98199), t144444, uint32_t(2)); }); });
}
(void)({ const Value t144445 = c2_67237; invoke(t144445, NM(191), SITE(98200), nullptr, uint32_t(0)); });
(void)({ const Value t144458 = ({ const Value t144446 = K_67234; ({ const Value t144447[] = {({ const Value t144448 = K_67234; ({ const Value t144449[] = {get(T5_67236, NM(146), SITE(98201)), ({ const Value t144450 = K_67234; ({ const Value t144451[] = {({ const Value t144452 = get(K_67234, NM(198), SITE(98202)); ({ const Value t144453[] = {({ const Value t144454 = K_67234; ({ const Value t144455[] = {({ Value t144457 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t144457, ({ double t144456 = Jmod(num(get(T5_67236, NM(271), SITE(98203))), 3.0); (t144456 + ((Jmod(num(get(T5_67236, NM(271), SITE(98204))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K_67234, NM(314), SITE(98205))}; invoke(t144454, NM(269), SITE(98206), t144455, uint32_t(3)); }); })}; invoke(t144452, NM(302), SITE(98207), t144453, uint32_t(1)); }); }), Value(0.5)}; invoke(t144450, NM(315), SITE(98208), t144451, uint32_t(2)); }); })}; invoke(t144448, NM(318), SITE(98209), t144449, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_67239)))}; invoke(t144446, NM(268), SITE(98210), t144447, uint32_t(2)); }); }); set(c2_67237, NM(27), t144458, SITE(98211)); t144458; });
(void)({ const Value t144459 = c2_67237; invoke(t144459, NM(188), SITE(98212), nullptr, uint32_t(0)); });
(void)({ const Value t144460 = c2_67237; invoke(t144460, NM(186), SITE(98213), nullptr, uint32_t(0)); });
for (Walk t144461(l_67235); t144461.next();) { Value p_67243 = t144461.now();
{
(void)({ const Value t144462 = c2_67237; ({ const Value t144463[] = {get(p_67243, NM(7), SITE(98214)), get(p_67243, NM(8), SITE(98215))}; invoke(t144462, NM(193), SITE(98216), t144463, uint32_t(2)); }); });
(void)({ const Value t144464 = c2_67237; ({ const Value t144465[] = {get(p_67243, NM(7), SITE(98217)), Value((num(get(p_67243, NM(8), SITE(98218))) - h4_67238))}; invoke(t144464, NM(192), SITE(98219), t144465, uint32_t(2)); }); });
}
}
(void)({ const Value t144468 = ({ const Value t144466 = T5_67236; ({ const Value t144467[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t144466, NM(188), SITE(98220), t144467, uint32_t(1)); }); }); set(c2_67237, NM(185), t144468, SITE(98221)); t144468; });
(void)({ const double t144469 = 0.7; set(c2_67237, NM(189), Value(t144469), SITE(98222)); t144469; });
(void)({ const Value t144470 = c2_67237; invoke(t144470, NM(190), SITE(98223), nullptr, uint32_t(0)); });
return undefined;
}
// snowbar 65296
Value w10798(const Call& c) { Globals& G = *now_; (void)c;     Value K_67714 = c[0]; Value q2_67715 = c[1]; Value T5_67716 = c[2]; 
Value P16_67717 = f140(K_67714, T5_67716, undefined);
(void)({ const Value t145403 = P16_67717; ({ const Value t145404[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t145403, NM(280), SITE(98816), t145404, uint32_t(2)); }); });
(void)({ const Value t145405 = P16_67717; ({ const Value t145406[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P16_67717, NM(274), SITE(98817)), Value(1.2)}; invoke(t145405, NM(281), SITE(98818), t145406, uint32_t(3)); }); });
(void)({ const Value t145407 = P16_67717; ({ const Value t145408[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t145407, NM(84), SITE(98819), t145408, uint32_t(5)); }); });
if ((less(get(get(K_67714, NM(158), SITE(98820)), NM(141), SITE(98821)), Value(0.4), 0) && less(get(get(K_67714, NM(198), SITE(98822)), NM(383), SITE(98823)), Value((-16.0)), 1))) {
{ double e_67718 = 0.0;
for (; (e_67718 < 7.0); (e_67718 = (e_67718 + 1.0))) {
(void)({ const Value t145410[] = {K_67714, q2_67715, Value(((-5.0) + (e_67718 * 1.6))), made(SHAPE(1674), {Value((truthy(double(i32(e_67718) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t145411 = (num(get(K_67714, NM(161), SITE(98824))) * 3.0); (t145411 + (e_67718 * 2.0)); })) > 0.7) ? TX(1308) : TX(88)), (truthy(double(i32(e_67718) & i32(1.0))) ? TX(966) : ({ 0.0; undefined; })), Value((truthy(({ const Value t145412[] = {K_67714}; call(G.snowy3_2150, undefined, t145412, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t145413 = listed({TX(6731), TX(7542), TX(6771)}); element(t145413, Jmod(e_67718, 3.0)); })}), Value(e_67718)}; call(G.one3_2151, undefined, t145410, uint32_t(5)); });
} }
}
{ double e_67719 = 0.0;
for (; (e_67719 <= 8.0); (e_67719 = (e_67719 + 1.0))) {
(void)({ const Value t145415 = P16_67717; ({ const Value t145416[] = {Value(((-4.0) + e_67719)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t145415, NM(292), SITE(98825), t145416, uint32_t(6)); }); });
} }
(void)({ const Value t145417 = P16_67717; ({ const Value t145418[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM4_479, Value(0.25), Value(0.5)}; invoke(t145417, NM(294), SITE(98826), t145418, uint32_t(6)); }); });
return undefined;
}
// function 65515
Value w10815(const Call& c) { Globals& G = *now_; (void)c;     Value e_67764 = c[0]; 
return ({ const Value t145488 = ({ const Value t145487[] = {e_67764}; call(G.day3_2161, undefined, t145487, uint32_t(1)); }); !truthy(t145488) ? t145488 : Value(less(get(get(e_67764, NM(158), SITE(98858)), NM(42), SITE(98859)), Value(1300.0), 1)); });
}
// ocotillo 65884
Value w10860(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67943 = c[0]; 
Value m3_67944 = Value(array()); double n3_67945 = 7.0;
{ double i_67946 = 0.0;
for (; (i_67946 < n3_67945); (i_67946 = (i_67946 + 1.0))) {
{
double a2_67947 = ({ double t145872 = ((i_67946 - ((n3_67945 - 1.0) / 2.0)) * 0.19); (t145872 + (0.08 * (num(({ const Value t145871[] = {s2_67943, Value(i_67946)}; call(G.hash_260, undefined, t145871, uint32_t(2)); })) - 0.5))); }); double L3_67948 = (0.74 + (0.26 * num(({ const Value t145873[] = {s2_67943, Value(i_67946), Value(2.0)}; call(G.hash_260, undefined, t145873, uint32_t(3)); })))); double x_67949 = (std::sin(a2_67947) * L3_67948); double y_67950 = (std::cos(a2_67947) * L3_67948);
(void)({ const Value t145874 = m3_67944; ({ const Value t145875[] = {({ const Value t145876[] = {Value(0.0), Value(0.0), Value((x_67949 * 0.5)), Value((y_67950 * 0.56)), Value(0.008)}; call(G.stick_2192, undefined, t145876, uint32_t(5)); }), ({ const Value t145877[] = {Value((x_67949 * 0.5)), Value((y_67950 * 0.56)), Value(x_67949), Value(y_67950), Value(0.008), Value(0.011)}; call(G.stick_2192, undefined, t145877, uint32_t(6)); })}; invoke(t145874, NM(2), SITE(99092), t145875, uint32_t(2)); }); });
}
} }
return ({ const Value t145878[] = {m3_67944}; call(G.many_2190, undefined, t145878, uint32_t(1)); });
}
// cowboy 67084
Value w10956(const Call& c) { Globals& G = *now_; (void)c;     Value K_68508 = c[0]; Value q2_68509 = c[1]; Value T5_68510 = c[2]; 
double u_68511 = Jmod(num(({ double t147654 = (num(get(K_68508, NM(161), SITE(100200))) / 45.0); add(Value(t147654), ({ const Value t147652 = T5_68510; ({ const Value t147653[] = {Value(1.0)}; invoke(t147652, NM(165), SITE(100201), t147653, uint32_t(1)); }); })); })), 2.0); double a2_68512 = ((u_68511 < 1.0) ? u_68511 : (2.0 - u_68511)); double dir_68513 = ((u_68511 < 1.0) ? 1.0 : (-1.0)); double go4_68514 = (num(({ const Value t147655[] = {Value(a2_68512), Value(0.05), Value(0.8)}; call(G.ease_259, undefined, t147655, uint32_t(3)); })) * 44.0); bool on13_68515 = ((a2_68512 > 0.05) && (a2_68512 < 0.8));
(void)({ const Value t147656[] = {K_68508, Value((num(add(get(q2_68509, NM(78), SITE(100202)), Value(go4_68514))) - 22.0)), get(q2_68509, NM(146), SITE(100203)), Value(dir_68513), Value((Jmod(num(get(q2_68509, NM(148), SITE(100204))), 89.0) + 1.0)), (on13_68515 ? Value(((go4_68514 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_2224, undefined, t147656, uint32_t(6)); });
if (less(({ const Value t147657 = T5_68510; ({ const Value t147658[] = {Value(3.0)}; invoke(t147657, NM(165), SITE(100205), t147658, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147659[] = {K_68508, Value((num(add(get(q2_68509, NM(78), SITE(100206)), Value(go4_68514))) - 26.0)), add(get(q2_68509, NM(146), SITE(100207)), Value(3.0)), Value(dir_68513), Value((Jmod(num(get(q2_68509, NM(148), SITE(100208))), 83.0) + 4.0)), (on13_68515 ? Value((((go4_68514 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_2224, undefined, t147659, uint32_t(6)); });
}
if (less(({ const Value t147660 = T5_68510; ({ const Value t147661[] = {Value(4.0)}; invoke(t147660, NM(165), SITE(100209), t147661, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147662 = K_68508; ({ const Value t147663[] = {TX(858), Value(({ double t147664 = (num(add(get(q2_68509, NM(78), SITE(100210)), Value(go4_68514))) - 18.0); (t147664 + (3.0 * std::sin((num(get(K_68508, NM(161), SITE(100211))) * 0.4)))); })), get(q2_68509, NM(146), SITE(100212)), made(SHAPE(427), {Value(dir_68513), (on13_68515 ? Value((go4_68514 / 0.3)) : ({ 0.0; undefined; })), TX(6624), Value((num(get(K_68508, NM(161), SITE(100213))) * 6.0))})}; invoke(t147662, NM(1090), SITE(100214), t147663, uint32_t(4)); }); });
}
return undefined;
}
// sierra 67568
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68750 = c[0]; Value X_68751 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t148392[] = {sd_68750, Value(1428.0), Value((num(X_68751) / 3200.0))}; call(G.noise_261, undefined, t148392, uint32_t(3)); })))));
}
// tamarisk 67688
Value w11032(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148535[] = {Value(6.0), G.feather_2259}; call(G.set5_2251, undefined, t148535, uint32_t(2)); });
}
// volcano 69929
Value w11184(const Call& c) { Globals& G = *now_; (void)c;     Value K_69560 = c[0]; Value i_69561 = c[1]; Value T5_69562 = c[2]; 
Value P16_69563 = ({ const Value t149876[] = {K_69560, T5_69562}; call(G.kit3_2336, undefined, t149876, uint32_t(2)); }); Value d_69564 = get(get(K_69560, NM(198), SITE(101498)), NM(230), SITE(101499)); double u_69565 = Jmod((num(get(K_69560, NM(161), SITE(101500))) / 46.0), 1.0); double fire4_69566 = ({ double t149880 = ({ Value t149879 = ({ const Value t149877[] = {Value(u_69565), Value(0.04), Value(0.12)}; call(G.ease_259, undefined, t149877, uint32_t(3)); }); (num(t149879) * (1.0 - num(({ const Value t149878[] = {Value(u_69565), Value(0.42), Value(0.52)}; call(G.ease_259, undefined, t149878, uint32_t(3)); })))); }); (t149880 * (0.35 + (0.65 * num(d_69564)))); });
(void)({ const Value t149881 = P16_69563; ({ const Value t149882[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t149881, NM(280), SITE(101501), t149882, uint32_t(2)); }); });
(void)({ const Value t149883 = P16_69563; ({ const Value t149884[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t149883, NM(285), SITE(101502), t149884, uint32_t(2)); }); });
for (Walk t149885(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t149885.next();) { const Value t149886 = listOf(t149885.now()); Value a2_69567 = element(t149886, 0.0); Value b_69568 = element(t149886, 1.0);
(void)({ const Value t149887 = P16_69563; ({ const Value t149888[] = {listed({listed({listed({a2_69567, b_69568}), listed({Value((num(a2_69567) - 0.6)), Value((num(b_69568) * 0.5))}), listed({Value((num(a2_69567) - 1.6)), Value(0.6)})})}), ({ const Value t149889 = K_69560; ({ const Value t149890[] = {({ const Value t149891 = K_69560; ({ const Value t149892[] = {({ const Value t149893 = K_69560; ({ const Value t149894[] = {get(get(K_69560, NM(198), SITE(101503)), NM(79), SITE(101504)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K_69560, NM(198), SITE(101505)), NM(298), SITE(101506))))))}; invoke(t149893, NM(269), SITE(101507), t149894, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_69566)}; invoke(t149891, NM(269), SITE(101508), t149892, uint32_t(3)); }); }), Value(0.8)}; invoke(t149889, NM(268), SITE(101509), t149890, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P16_69563, NM(270), SITE(101510))))))}; invoke(t149887, NM(281), SITE(101511), t149888, uint32_t(3)); }); });
}
if ((fire4_69566 > 0.02)) {
{
{ double e_69569 = 0.0;
for (; (e_69569 < 9.0); (e_69569 = (e_69569 + 1.0))) {
{
Value v_69570 = ({ Value t149896 = get(K_69560, NM(161), SITE(101512)); f62(t149896, 0.7, e_69569, Value(9.0), undefined); });
(void)({ Value t149906 = get(K_69560, NM(167), SITE(101513)); Value t149907 = ({ const Value t149897 = P16_69563; ({ const Value t149898[] = {Value(({ double t149900 = ((num(({ const Value t149899[] = {Value(e_69569), Value(3.0)}; call(G.hash_260, undefined, t149899, uint32_t(2)); })) - 0.5) * 5.0); (t149900 * num(add(Value(1.0), v_69570))); }))}; invoke(t149897, NM(122), SITE(101514), t149898, uint32_t(1)); }); }); Value t149908 = ({ const Value t149901 = P16_69563; ({ const Value t149902[] = {Value((13.6 + (num(v_69570) * 11.0)))}; invoke(t149901, NM(276), SITE(101515), t149902, uint32_t(1)); }); }); double t149909 = ({ double t149903 = (1.5 + (2.0 * num(v_69570))); (t149903 * num(get(P16_69563, NM(270), SITE(101516)))); }); Value t149910 = ({ const Value t149904 = K_69560; ({ const Value t149905[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_69570}; invoke(t149904, NM(269), SITE(101517), t149905, uint32_t(3)); }); }); double t149911 = ((0.5 * fire4_69566) * (1.0 - num(v_69570))); f70(t149906, t149907, t149908, t149909, t149910, Value(t149911), Value(e_69569)); });
}
} }
(void)({ const Value t149912 = P16_69563; ({ const Value t149913[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_69566))}; invoke(t149912, NM(294), SITE(101518), t149913, uint32_t(5)); }); });
}
}
for (Walk t149914(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t149914.next();) { Value a2_69571 = t149914.now();
(void)({ const Value t149915[] = {P16_69563, a2_69571, Value((-0.5)), Value((9.0 + double(i32(num(a2_69571)) & i32(3.0)))), Value(double(i32(num(a2_69571)) & i32(15.0)))}; call(G.palm2_2062, undefined, t149915, uint32_t(5)); });
}
(void)({ const Value t149916 = P16_69563; ({ const Value t149917[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t149916, NM(84), SITE(101519), t149917, uint32_t(5)); }); });
(void)({ const Value t149918[] = {K_69560, i_69561, Value((num(get(i_69561, NM(146), SITE(101520))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(235), {Value(1.0), TX(967)})}), listed({Value((-10.0)), made(SHAPE(1347), {Value(1.0), TX(1308)})}), listed({Value(9.0), made(SHAPE(231), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1707), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_2342, undefined, t149918, uint32_t(4)); });
return undefined;
}
// granitecape 70453
Value w11227(const Call& c) { Globals& G = *now_; (void)c;     Value K_69840 = c[0]; Value i_69841 = c[1]; Value T5_69842 = c[2]; 
Value o_69843 = ({ const Value t150762[] = {K_69840, i_69841, T5_69842, Value(10.0)}; call(G.across_2058, undefined, t150762, uint32_t(4)); });
if (!truthy(o_69843)) {
return undefined;
}
Value P16_69844 = ({ const Value t150763[] = {K_69840, get(o_69843, NM(566), SITE(102075)), made(SHAPE(1333), {Value(Jmax(1.0, (0.85 / num(get(get(o_69843, NM(566), SITE(102076)), NM(270), SITE(102077)))))), Value((less(({ const Value t150764 = T5_69842; ({ const Value t150765[] = {Value(1.0)}; invoke(t150764, NM(165), SITE(102078), t150765, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t150763, uint32_t(3)); }); Value s2_69845 = get(i_69841, NM(144), SITE(102079));
(void)({ const Value t150766 = P16_69844; ({ const Value t150767[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t150766, NM(280), SITE(102080), t150767, uint32_t(2)); }); });
{ double e_69846 = 0.0;
for (; (e_69846 < 16.0); (e_69846 = (e_69846 + 1.0))) {
(void)({ const Value t150769[] = {K_69840, P16_69844, Value(({ double t150771 = ((-70.0) + (e_69846 * 9.0)); (t150771 + (4.0 * num(({ const Value t150770[] = {s2_69845, Value(e_69846)}; call(G.hash_260, undefined, t150770, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t150773 = (9.0 * num(({ const Value t150772[] = {s2_69845, Value(e_69846), Value(1.0)}; call(G.hash_260, undefined, t150772, uint32_t(3)); }))); (t150773 * std::sin(((M_PI * e_69846) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t150774[] = {s2_69845, Value(e_69846), Value(2.0)}; call(G.hash_260, undefined, t150774, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t150775[] = {s2_69845, Value(e_69846), Value(3.0)}; call(G.hash_260, undefined, t150775, uint32_t(3)); }))))), add(s2_69845, Value(e_69846)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_2347, undefined, t150769, uint32_t(8)); });
} }
{ double e_69847 = 0.0;
for (; (e_69847 < 8.0); (e_69847 = (e_69847 + 1.0))) {
(void)({ const Value t150777 = P16_69844; ({ const Value t150778[] = {Value(((-40.0) + (e_69847 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_69847 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t150779[] = {s2_69845, Value(e_69847), Value(4.0)}; call(G.hash_260, undefined, t150779, uint32_t(3)); }))))), TX(137), Value(e_69847)}; invoke(t150777, NM(296), SITE(102081), t150778, uint32_t(5)); }); });
} }
(void)({ const Value t150780[] = {K_69840, P16_69844, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_490, undefined, t150780, uint32_t(6)); });
return undefined;
}
// function 71337
Value w11332(const Call& c) { (void)c;     Value a2_70447 = c[0]; 
return listed({listed({a2_70447, Value(1.02)}), listed({a2_70447, Value(1.36)})});
}
// cropduster 72074
Value w11416(const Call& c) { Globals& G = *now_; (void)c;     Value K_70902 = c[0]; Value q2_70903 = c[1]; Value T5_70904 = c[2]; 
Value D10_70905 = ({ const Value t153407[] = {({ Value t153410 = get(K_70902, NM(161), SITE(103687)); add(t153410, Value((num(({ const Value t153408 = T5_70904; ({ const Value t153409[] = {Value(1.0)}; invoke(t153408, NM(165), SITE(103688), t153409, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2333, undefined, t153407, uint32_t(1)); }); Value z_70906 = ({ Value t153411 = get(q2_70903, NM(146), SITE(103689)); add(t153411, get(D10_70905, NM(710), SITE(103690))); }); Value x_70907 = ({ const Value t153412 = K_70902; ({ const Value t153413[] = {({ Value t153414 = get(q2_70903, NM(78), SITE(103691)); add(t153414, get(D10_70905, NM(7), SITE(103692))); }), z_70906}; invoke(t153412, NM(328), SITE(103693), t153413, uint32_t(2)); }); }); Value y_70908 = ({ const Value t153415 = K_70902; ({ const Value t153416[] = {({ Value t153418 = ({ const Value t153417[] = {K_70902, get(q2_70903, NM(78), SITE(103694)), z_70906}; call(G.floorOf_2334, undefined, t153417, uint32_t(3)); }); add(t153418, get(D10_70905, NM(668), SITE(103695))); }), z_70906}; invoke(t153415, NM(329), SITE(103696), t153416, uint32_t(2)); }); }); Value k_70909 = ({ const Value t153419[] = {get(D10_70905, NM(209), SITE(103697)), Value(0.3)}; call(G.broad_2332, undefined, t153419, uint32_t(2)); }); Value P16_70910 = ({ Value t153421 = ({ Obj* t153420 = object(3); copyInto(t153420, T5_70904); t153420->put(NM(7), Value(0.0)); t153420->put(NM(8), Value(0.0)); Value{t153420}; }); f140(K_70902, t153421, made(SHAPE(231), {k_70909})); });
if ((less(x_70907, Value(({ Value t153422 = get(get(K_70902, NM(84), SITE(103698)), NM(7), SITE(103699)); (num(t153422) - (60.0 * num(get(T5_70904, NM(270), SITE(103700))))); })), 0) || less(x_70907, ({ Value t153423 = get(K_70902, NM(332), SITE(103701)); add(t153423, Value((60.0 * num(get(T5_70904, NM(270), SITE(103702)))))); }), 1))) {
return undefined;
}
(void)({ const Value t153424 = get(K_70902, NM(167), SITE(103703)); invoke(t153424, NM(35), SITE(103704), nullptr, uint32_t(0)); });
(void)({ const Value t153425 = get(K_70902, NM(167), SITE(103705)); ({ const Value t153426[] = {x_70907, y_70908}; invoke(t153425, NM(207), SITE(103706), t153426, uint32_t(2)); }); });
(void)({ const Value t153427 = get(K_70902, NM(167), SITE(103707)); ({ const Value t153428[] = {Value(({ double t153429 = (less(k_70909, Value(0.0), 0) ? 1.0 : (-1.0)); (t153429 * num(get(D10_70905, NM(1168), SITE(103708)))); }))}; invoke(t153427, NM(654), SITE(103709), t153428, uint32_t(1)); }); });
if (less(get(D10_70905, NM(1228), SITE(103710)), Value(0.02), 1)) {
{ double e_70911 = 12.0;
for (; (e_70911 > 0.0); (e_70911 = (e_70911 - 1.0))) {
(void)({ Value t153439 = get(K_70902, NM(167), SITE(103711)); Value t153440 = ({ const Value t153431 = P16_70910; ({ const Value t153432[] = {Value(((-4.0) - (e_70911 * 3.4)))}; invoke(t153431, NM(122), SITE(103712), t153432, uint32_t(1)); }); }); Value t153441 = ({ const Value t153433 = P16_70910; ({ const Value t153434[] = {Value(((-0.6) - (e_70911 * 0.06)))}; invoke(t153433, NM(276), SITE(103713), t153434, uint32_t(1)); }); }); double t153442 = ({ double t153435 = (1.0 + (e_70911 * 0.22)); (t153435 * num(get(P16_70910, NM(270), SITE(103714)))); }); Value t153443 = ({ const Value t153436 = K_70902; ({ const Value t153437[] = {get(get(K_70902, NM(198), SITE(103715)), NM(308), SITE(103716)), G.WHITE2_478, Value((0.3 * num(get(get(K_70902, NM(198), SITE(103717)), NM(298), SITE(103718)))))}; invoke(t153436, NM(269), SITE(103719), t153437, uint32_t(3)); }); }); double t153444 = ({ double t153438 = (0.3 * num(get(D10_70905, NM(1228), SITE(103720)))); (t153438 * (1.0 - (e_70911 / 13.0))); }); f70(t153439, t153440, t153441, t153442, t153443, Value(t153444), Value(e_70911)); });
} }
}
(void)({ const Value t153445 = P16_70910; ({ const Value t153446[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t153445, NM(280), SITE(103721), t153446, uint32_t(2)); }); });
(void)({ const Value t153447 = P16_70910; ({ const Value t153448[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t153447, NM(280), SITE(103722), t153448, uint32_t(2)); }); });
(void)({ const Value t153449 = P16_70910; ({ const Value t153450[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t153449, NM(280), SITE(103723), t153450, uint32_t(2)); }); });
(void)({ const Value t153451 = P16_70910; ({ const Value t153452[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t153451, NM(84), SITE(103724), t153452, uint32_t(5)); }); });
(void)({ const Value t153453 = P16_70910; ({ const Value t153454[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t153453, NM(267), SITE(103725), t153454, uint32_t(4)); }); });
(void)({ const Value t153455 = P16_70910; ({ const Value t153456[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t153457 = K_70902; ({ const Value t153458[] = {get(get(K_70902, NM(198), SITE(103726)), NM(79), SITE(103727)), Value(0.35)}; invoke(t153457, NM(268), SITE(103728), t153458, uint32_t(2)); }); }), Value(false)}; invoke(t153455, NM(283), SITE(103729), t153456, uint32_t(6)); }); });
(void)({ const Value t153459 = get(K_70902, NM(167), SITE(103730)); invoke(t153459, NM(40), SITE(103731), nullptr, uint32_t(0)); });
return undefined;
}
// function 72503
Value w11460(const Call& c) { (void)c;   const double W9_71170 = num(c.fn->held_()[0]); const double u_71184 = num(c.fn->held_()[1]); const double vx_71172 = num(c.fn->held_()[2]); const double vy_71173 = num(c.fn->held_()[3]);  Value v_71185 = c[0]; 
double a2_71186 = (M_PI * (1.0 - num(v_71185)));
return f11457((std::cos(a2_71186) * W9_71170), (15.0 + (std::sin(a2_71186) * 12.0)), Value(u_71184), vx_71172, vy_71173);
}
// green 75364
Value w11774(const Call& c) { (void)c;     Value K_72781 = c[0]; 
return ({ const Value t158163 = ({ Value t158157; t158157 = ({ const Value t158158 = get(get(K_72781, NM(157), SITE(106617)), NM(79), SITE(106618)); const Value t158159 = get(t158158, NM(3104), SITE(106619)); if (t158159.none()) goto L158156; ({ const Value t158160[] = {Value(Jmod(num(({ Value t158162 = ({ const Value t158161 = get(get(K_72781, NM(157), SITE(106620)), NM(382), SITE(106621)); !t158161.none() ? t158161 : Value(0.0); }); add(t158162, Value((num(get(get(K_72781, NM(159), SITE(106622)), NM(160), SITE(106623))) / 24.0))); })), 365.0))}; call(t158159, t158158, t158160, uint32_t(1)); }); }); L158156: t158157; }); !t158163.none() ? t158163 : Value(0.5); });
}
// set7 76674
Value w11911(const Call& c) { (void)c;     Value n3_73259 = c[0]; Value f3_73260 = c[1]; 
return ({ const Value t159538 = global(NM(181), SITE(107467)); ({ const Value t159539[] = {made(SHAPE(12), {n3_73259}), Value(function(w11912, "", 2, {f3_73260}, 2))}; invoke(t159538, NM(139), SITE(107468), t159539, uint32_t(2)); }); });
}
// function 76904
Value w11949(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73454 = c[0]; 
return ({ const Value t159840[] = {add(s2_73454, Value(20.0))}; call(G.chir_2557, undefined, t159840, uint32_t(1)); });
}
// cone4 77495
Value w11961(const Call& c) { Globals& G = *now_; (void)c;     Value K_73481 = c[0]; Value x_73482 = c[1]; Value y_73483 = c[2]; Value m3_73484 = c[3]; Value t159904 = c[4]; if (t159904.undef()) t159904 = Value(1.74); Value up6_73485 = t159904; Value t159905 = c[5]; if (t159905.undef()) t159905 = Value(0.27); Value w_73486 = t159905; Value t159906 = c[6]; if (t159906.undef()) t159906 = Value(53.0); Value z_73487 = t159906; 
if ((less(m3_73484, Value(2.6), 3) && equal(({ const Value t159907[] = {get(K_73481, NM(157), SITE(107592)), get(K_73481, NM(78), SITE(107593))}; call(G.peopleAt_357, undefined, t159907, uint32_t(2)); }), TX(1167)))) {
(void)({ const Value t159908[] = {K_73481, x_73482, y_73483, m3_73484, up6_73485, w_73486, z_73487}; call(G.hat2_2578, undefined, t159908, uint32_t(7)); });
}
return undefined;
}
// waterfall 77599
Value w11975(const Call& c) { Globals& G = *now_; (void)c;     Value K_73571 = c[0]; Value i_73572 = c[1]; Value T5_73573 = c[2]; 
const Value t160071 = T5_73573; needObject(t160071); Value r_73574 = get(t160071, NM(165), SITE(107717)); Value P16_73575 = ({ const Value t160072[] = {K_73571, get(T5_73573, NM(122), SITE(107718)), add(get(T5_73573, NM(8), SITE(107719)), Value(1.0)), get(T5_73573, NM(270), SITE(107720)), get(T5_73573, NM(49), SITE(107721))}; call(G.pen5_2532, undefined, t160072, uint32_t(5)); }); const Value t160073 = K_73571; needObject(t160073); Value c2_73576 = get(t160073, NM(167), SITE(107722)); Value css12_73577 = get(t160073, NM(268), SITE(107723)); Value L3_73578 = get(t160073, NM(198), SITE(107724)); Value time_73579 = get(t160073, NM(161), SITE(107725)); double H6_73580 = (24.0 + (12.0 * num(({ const Value t160074[] = {Value(1.0)}; call(r_73574, undefined, t160074, uint32_t(1)); })))); Value st4_73581 = listed({Value(0.0), Value((0.3 + (0.08 * num(({ const Value t160075[] = {Value(2.0)}; call(r_73574, undefined, t160075, uint32_t(1)); }))))), Value((0.62 + (0.08 * num(({ const Value t160076[] = {Value(3.0)}; call(r_73574, undefined, t160076, uint32_t(1)); }))))), Value(1.0)}); double W9_73582 = (30.0 + (12.0 * num(({ const Value t160077[] = {Value(4.0)}; call(r_73574, undefined, t160077, uint32_t(1)); })))); Value face5_73583 = ({ const Value t160078 = T5_73573; ({ const Value t160079[] = {listed({Value(92.0), Value(88.0), Value(78.0)})}; invoke(t160078, NM(275), SITE(107726), t160079, uint32_t(1)); }); }); Value wood4_73584 = ({ const Value t160080 = T5_73573; ({ const Value t160081[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t160080, NM(275), SITE(107727), t160081, uint32_t(1)); }); }); Value wood22_73585 = ({ const Value t160082 = T5_73573; ({ const Value t160083[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t160082, NM(275), SITE(107728), t160083, uint32_t(1)); }); }); Value out10_73586 = listed({listed({Value(((-W9_73582) * 1.5)), Value((-1.0))})}); double full_73587 = (0.6 + (0.4 * num(get(get(K_73571, NM(158), SITE(107729)), NM(525), SITE(107730)))));
{ double e_73590 = 0.0;
for (; (e_73590 <= 12.0); (e_73590 = (e_73590 + 1.0))) {
{
double u_73591 = (((e_73590 / 12.0) * 2.0) - 1.0);
(void)({ const Value t160085 = out10_73586; ({ const Value t160086[] = {listed({Value(((u_73591 * W9_73582) * (1.25 - (0.3 * (1.0 - std::fabs(u_73591)))))), Value(((H6_73580 * Jpow(Jmax(0.02, (1.0 - Jpow(std::fabs(u_73591), 3.0))), 0.8)) * (1.0 + (0.1 * (num(({ const Value t160087[] = {Value((10.0 + e_73590))}; call(r_73574, undefined, t160087, uint32_t(1)); })) - 0.5)))))})}; invoke(t160085, NM(2), SITE(107731), t160086, uint32_t(1)); }); });
}
} }
(void)({ const Value t160088 = out10_73586; ({ const Value t160089[] = {listed({Value((W9_73582 * 1.5)), Value((-1.0))})}; invoke(t160088, NM(2), SITE(107732), t160089, uint32_t(1)); }); });
(void)({ const double t160090 = 0.8; set(get(K_73571, NM(167), SITE(107733)), NM(189), Value(t160090), SITE(107734)); t160090; });
(void)({ const Value t160091 = P16_73575; ({ const Value t160092[] = {out10_73586, face5_73583}; invoke(t160091, NM(280), SITE(107735), t160092, uint32_t(2)); }); });
{ double e_73592 = 0.0;
for (; (e_73592 < 9.0); (e_73592 = (e_73592 + 1.0))) {
{
double a2_73593 = (((num(({ const Value t160094[] = {Value((30.0 + e_73592))}; call(r_73574, undefined, t160094, uint32_t(1)); })) - 0.5) * W9_73582) * 1.7); double h4_73594 = (H6_73580 * (0.2 + (0.5 * num(({ const Value t160095[] = {Value((40.0 + e_73592))}; call(r_73574, undefined, t160095, uint32_t(1)); })))));
(void)({ const Value t160096 = P16_73575; ({ const Value t160097[] = {listed({listed({listed({Value(a2_73593), Value(h4_73594)}), listed({Value((a2_73593 + (1.5 * (num(({ const Value t160098[] = {Value((50.0 + e_73592))}; call(r_73574, undefined, t160098, uint32_t(1)); })) - 0.5)))), Value((h4_73594 - (H6_73580 * 0.2)))})})}), ({ const Value t160099[] = {G.BLACK11_2524, Value(0.28)}; call(css12_73577, undefined, t160099, uint32_t(2)); }), Value(1.0)}; invoke(t160096, NM(281), SITE(107736), t160097, uint32_t(3)); }); });
}
} }
{ double e_73595 = 0.0;
for (; (e_73595 < 15.0); (e_73595 = (e_73595 + 1.0))) {
{
double u_73596 = (((e_73595 / 14.0) * 2.0) - 1.0); Value b_73597 = element(out10_73586, (1.0 + Jround(((u_73596 + 1.0) * 6.0))));
if ((std::fabs(num(element(b_73597, 0.0))) < 3.4)) {
continue;
}
(void)({ const Value t160101 = P16_73575; ({ const Value t160102[] = {({ const Value t160103[] = {({ Value t160104 = get(i_73572, NM(144), SITE(107737)); add(t160104, Value(e_73595)); }), element(b_73597, 0.0), Value((Jmax(1.5, num(element(b_73597, 1.0))) + 0.6)), Value((3.0 + (2.0 * num(({ const Value t160105[] = {Value((60.0 + e_73595))}; call(r_73574, undefined, t160105, uint32_t(1)); }))))), Value((1.8 + (1.6 * num(({ const Value t160106[] = {Value((80.0 + e_73595))}; call(r_73574, undefined, t160106, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_2546, undefined, t160103, uint32_t(7)); }), (truthy(double(i32(e_73595) & i32(1.0))) ? wood4_73584 : wood22_73585), Value(false)}; invoke(t160101, NM(280), SITE(107738), t160102, uint32_t(3)); }); });
}
} }
Value x02_73588 = ({ const Value t160107 = listed({Value(0.0), Value((-1.4)), Value(1.2)}); ({ const Value t160108[] = {Value(function(w11976, "", 2, {r_73574}, 2))}; invoke(t160107, NM(16), SITE(107739), t160108, uint32_t(1)); }); }); Value w_73589 = listed({Value(3.2), Value(4.4), Value(6.0)});
{ double e_73600 = 0.0;
for (; (e_73600 < 3.0); (e_73600 = (e_73600 + 1.0))) {
{
Value a2_73601 = element(x02_73588, e_73600); double top3_73602 = ((H6_73580 * (1.0 - num(element(st4_73581, e_73600)))) - 0.3); double bot_73603 = Jmax(0.0, (H6_73580 * (1.0 - num(element(st4_73581, (e_73600 + 1.0)))))); double q2_73604 = (num(element(w_73589, e_73600)) * full_73587);
(void)({ const Value t160110 = P16_73575; ({ const Value t160111[] = {listed({listed({Value((num(a2_73601) - (q2_73604 * 0.42))), Value(top3_73602)}), listed({add(a2_73601, Value((q2_73604 * 0.42))), Value(top3_73602)}), listed({add(a2_73601, Value((q2_73604 * 0.56))), Value(bot_73603)}), listed({Value((num(a2_73601) - (q2_73604 * 0.56))), Value(bot_73603)})}), ({ const Value t160112[] = {({ const Value t160113 = K_73571; ({ const Value t160114[] = {get(L3_73578, NM(308), SITE(107740)), G.WHITE13_2522, Value((0.3 + (0.5 * num(get(L3_73578, NM(298), SITE(107741))))))}; invoke(t160113, NM(269), SITE(107742), t160114, uint32_t(3)); }); }), Value(0.92)}; call(css12_73577, undefined, t160112, uint32_t(2)); }), Value(false)}; invoke(t160110, NM(280), SITE(107743), t160111, uint32_t(3)); }); });
Value l_73605 = Value(array());
{ double g_73606 = 0.0;
for (; (g_73606 < 7.0); (g_73606 = (g_73606 + 1.0))) {
{
double u_73607 = (((g_73606 + 0.5) / 7.0) - 0.5); double v_73608 = Jmod(num(({ double t160117 = (num(time_73579) * 0.55); add(Value(t160117), ({ const Value t160116[] = {Value(g_73606), Value(e_73600)}; call(G.hash_260, undefined, t160116, uint32_t(2)); })); })), 1.0);
(void)({ const Value t160118 = l_73605; ({ const Value t160119[] = {listed({listed({add(a2_73601, Value(((u_73607 * q2_73604) * 0.9))), ({ const Value t160120[] = {Value(top3_73602), Value(bot_73603), Value(v_73608)}; call(G.mix3_257, undefined, t160120, uint32_t(3)); })}), listed({add(a2_73601, Value((u_73607 * q2_73604))), ({ const Value t160121[] = {Value(top3_73602), Value(bot_73603), Value(Jmin(1.0, (v_73608 + 0.22)))}; call(G.mix3_257, undefined, t160121, uint32_t(3)); })})})}; invoke(t160118, NM(2), SITE(107744), t160119, uint32_t(1)); }); });
}
} }
(void)({ const Value t160122 = P16_73575; ({ const Value t160123[] = {l_73605, ({ const Value t160124[] = {({ const Value t160125 = K_73571; ({ const Value t160126[] = {get(L3_73578, NM(308), SITE(107745)), ({ const Value t160127 = face5_73583; !truthy(t160127) ? t160127 : get(L3_73578, NM(79), SITE(107746)); }), Value(0.3)}; invoke(t160125, NM(269), SITE(107747), t160126, uint32_t(3)); }); }), Value(0.4)}; call(css12_73577, undefined, t160124, uint32_t(2)); }), Value(0.8)}; invoke(t160122, NM(281), SITE(107748), t160123, uint32_t(3)); }); });
(void)({ const Value t160128 = P16_73575; ({ const Value t160129[] = {({ const Value t160130[] = {({ double t160131 = e_73600; add(Value(t160131), get(i_73572, NM(144), SITE(107749))); }), a2_73601, Value((bot_73603 + 0.1)), Value((q2_73604 * 0.8)), Value(0.55), Value(11.0), Value(0.4)}; call(G.blob2_2546, undefined, t160130, uint32_t(7)); }), ({ const Value t160132[] = {({ const Value t160133 = K_73571; ({ const Value t160134[] = {get(L3_73578, NM(308), SITE(107750)), G.WHITE13_2522, Value((0.4 + (0.4 * num(get(L3_73578, NM(298), SITE(107751))))))}; invoke(t160133, NM(269), SITE(107752), t160134, uint32_t(3)); }); }), Value(0.75)}; call(css12_73577, undefined, t160132, uint32_t(2)); }), Value(false)}; invoke(t160128, NM(280), SITE(107753), t160129, uint32_t(3)); }); });
if ((e_73600 < 2.0)) {
{
(void)({ const Value t160135 = P16_73575; ({ const Value t160136[] = {({ const Value t160137[] = {({ double t160138 = (e_73600 * 7.0); add(Value(t160138), get(i_73572, NM(144), SITE(107754))); }), Value(((num(a2_73601) - q2_73604) - 2.2)), Value((bot_73603 + 0.4)), Value(2.4), Value(1.2), Value(9.0), Value(0.3)}; call(G.blob2_2546, undefined, t160137, uint32_t(7)); }), wood4_73584, Value(false)}; invoke(t160135, NM(280), SITE(107755), t160136, uint32_t(3)); }); });
(void)({ const Value t160139 = P16_73575; ({ const Value t160140[] = {({ const Value t160141[] = {({ double t160142 = (e_73600 * 9.0); add(Value(t160142), get(i_73572, NM(144), SITE(107756))); }), add(add(a2_73601, Value(q2_73604)), Value(2.0)), Value((bot_73603 + 0.3)), Value(2.0), Value(1.0), Value(9.0), Value(0.3)}; call(G.blob2_2546, undefined, t160141, uint32_t(7)); }), wood22_73585, Value(false)}; invoke(t160139, NM(280), SITE(107757), t160140, uint32_t(3)); }); });
}
}
}
} }
{ double e_73609 = 0.0;
for (; (e_73609 < 4.0); (e_73609 = (e_73609 + 1.0))) {
{
Value u_73610 = f62(time_73579, 0.07, e_73609, Value(4.0), undefined);
(void)({ const Value t160147 = ({ const Value t160144[] = {({ const Value t160145 = K_73571; ({ const Value t160146[] = {get(L3_73578, NM(308), SITE(107758)), G.WHITE13_2522, Value((0.5 * num(get(L3_73578, NM(298), SITE(107759)))))}; invoke(t160145, NM(269), SITE(107760), t160146, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_73610) * M_PI))))}; call(css12_73577, undefined, t160144, uint32_t(2)); }); set(c2_73576, NM(27), t160147, SITE(107761)); t160147; });
(void)({ const Value t160148 = c2_73576; invoke(t160148, NM(186), SITE(107762), nullptr, uint32_t(0)); });
(void)({ const Value t160149 = c2_73576; ({ const Value t160150[] = {({ const Value t160151 = P16_73575; ({ const Value t160152[] = {({ Value t160153 = add(element(x02_73588, 2.0), Value(2.0)); add(t160153, Value((num(u_73610) * 9.0))); })}; invoke(t160151, NM(122), SITE(107763), t160152, uint32_t(1)); }); }), ({ const Value t160154 = P16_73575; ({ const Value t160155[] = {Value((1.5 + (num(u_73610) * 5.0)))}; invoke(t160154, NM(276), SITE(107764), t160155, uint32_t(1)); }); }), Value(({ double t160156 = (3.0 + (num(u_73610) * 6.0)); (t160156 * num(get(T5_73573, NM(270), SITE(107765)))); })), Value(({ double t160157 = (2.0 + (num(u_73610) * 3.0)); (t160157 * num(get(T5_73573, NM(270), SITE(107766)))); })), Value(0.0), Value(0.0), Value(G.TAU40_2521)}; invoke(t160149, NM(187), SITE(107767), t160150, uint32_t(7)); }); });
(void)({ const Value t160158 = c2_73576; invoke(t160158, NM(188), SITE(107768), nullptr, uint32_t(0)); });
}
} }
{ double e_73611 = 0.0;
for (; (e_73611 < 7.0); (e_73611 = (e_73611 + 1.0))) {
(void)({ const Value t160160 = P16_73575; ({ const Value t160161[] = {({ const Value t160162[] = {({ double t160163 = (e_73611 + 40.0); add(Value(t160163), get(i_73572, NM(144), SITE(107769))); }), Value((((((e_73611 / 6.0) * 2.0) - 1.0) * W9_73582) * 1.15)), Value(0.8), Value((4.0 + (2.0 * num(({ const Value t160164[] = {Value((90.0 + e_73611))}; call(r_73574, undefined, t160164, uint32_t(1)); }))))), add(Value(1.8), ({ const Value t160165[] = {Value((100.0 + e_73611))}; call(r_73574, undefined, t160165, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_2546, undefined, t160162, uint32_t(7)); }), (truthy(double(i32(e_73611) & i32(1.0))) ? wood22_73585 : wood4_73584), Value(false)}; invoke(t160160, NM(280), SITE(107770), t160161, uint32_t(3)); }); });
} }
return undefined;
}
// function 77885
Value w11991(const Call& c) { (void)c;   Box* j_73772 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_73775 = c[0]; 
return Value(function(w11992, "", 2, {q2_73775, Value(reinterpret_cast<uint64_t>(j_73772), 0)}, 2));
}
// hammocks 78336
Value w12025(const Call& c) { Globals& G = *now_; (void)c;     Value K_74106 = c[0]; Value q2_74107 = c[1]; Value T5_74108 = c[2]; 
const Value t161821 = T5_74108; needObject(t161821); Value r_74109 = get(t161821, NM(165), SITE(108834)); Value m3_74110 = get(t161821, NM(270), SITE(108835)); Value P16_74111 = ({ const Value t161822[] = {K_74106, get(T5_74108, NM(7), SITE(108836)), get(T5_74108, NM(8), SITE(108837)), m3_74110, get(T5_74108, NM(274), SITE(108838))}; call(G.pen5_2532, undefined, t161822, uint32_t(5)); }); Value f3_74112 = get(T5_74108, NM(188), SITE(108839)); const Value t161823 = K_74106; needObject(t161823); Value c2_74113 = get(t161823, NM(167), SITE(108840)); Value time_74114 = get(t161823, NM(161), SITE(108841));
(void)({ const Value t161824 = T5_74108; ({ const Value t161825[] = {get(T5_74108, NM(7), SITE(108842)), get(T5_74108, NM(8), SITE(108843)), Value(3.0)}; invoke(t161824, NM(346), SITE(108844), t161825, uint32_t(3)); }); });
(void)({ const double t161826 = 0.9; set(c2_74113, NM(189), Value(t161826), SITE(108845)); t161826; });
(void)({ const Value t161827 = P16_74111; ({ const Value t161828[] = {({ const Value t161829 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t161830[] = {Value(function(w12026, "", 1, {}, 2))}; invoke(t161829, NM(16), SITE(108846), t161830, uint32_t(1)); }); }), ({ const Value t161831[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_74112, undefined, t161831, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_74110))))}; invoke(t161827, NM(281), SITE(108847), t161828, uint32_t(3)); }); });
(void)({ const Value t161832 = P16_74111; ({ const Value t161833[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t161834[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_74112, undefined, t161834, uint32_t(1)); })}; invoke(t161832, NM(280), SITE(108848), t161833, uint32_t(2)); }); });
{ double j_74116 = 0.0;
for (; (j_74116 < 2.0); (j_74116 = (j_74116 + 1.0))) {
{
double a2_74117 = ((-3.0) + (j_74116 * 2.2)); double sw_74118 = (0.06 * std::sin(({ double t161836 = (num(time_74114) * 0.9); (t161836 + (j_74116 * 2.0)); }))); bool on13_74119 = less(({ const Value t161837[] = {Value((3.0 + j_74116))}; call(r_74109, undefined, t161837, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t161838 = P16_74111; ({ const Value t161839[] = {listed({listed({Value(a2_74117), Value(1.6)}), listed({Value(((a2_74117 + 1.1) + sw_74118)), Value((on13_74119 ? 0.3 : 0.62)), Value((a2_74117 + 2.2)), Value(1.6)}), listed({Value(((a2_74117 + 1.1) + sw_74118)), Value((on13_74119 ? 0.06 : 0.4)), Value(a2_74117), Value(1.6)})}), ({ const Value t161840[] = {({ Value t161842 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t161842, Jmod(double(i32(num(({ Value t161841 = get(q2_74107, NM(148), SITE(108849)); add(t161841, Value(j_74116)); }))) & i32(255.0)), 3.0)); })}; call(f3_74112, undefined, t161840, uint32_t(1)); })}; invoke(t161838, NM(518), SITE(108850), t161839, uint32_t(2)); }); });
if (on13_74119) {
{
(void)({ const Value t161843 = P16_74111; ({ const Value t161844[] = {listed({listed({Value((a2_74117 + 0.5)), Value(1.12)}), listed({Value(((a2_74117 + 1.1) + sw_74118)), Value(0.62), Value((a2_74117 + 1.62)), Value(1.0)})}), null, ({ const Value t161845[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_74112, undefined, t161845, uint32_t(1)); })}; invoke(t161843, NM(518), SITE(108851), t161844, uint32_t(3)); }); });
(void)({ const Value t161846 = P16_74111; ({ const Value t161847[] = {Value((a2_74117 + 0.46)), Value(1.17), Value(0.13), ({ const Value t161848[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74112, undefined, t161848, uint32_t(1)); })}; invoke(t161846, NM(267), SITE(108852), t161847, uint32_t(4)); }); });
(void)({ const Value t161849 = P16_74111; ({ const Value t161850[] = {listed({listed({listed({Value((a2_74117 + 1.6)), Value(1.0)}), listed({Value((a2_74117 + 1.95)), Value(1.2)})})}), ({ const Value t161851[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74112, undefined, t161851, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_74110))))}; invoke(t161849, NM(281), SITE(108853), t161850, uint32_t(3)); }); });
if (less(m3_74110, Value(7.0), 1)) {
(void)({ const Value t161852[] = {K_74106, ({ const Value t161853 = P16_74111; ({ const Value t161854[] = {Value((a2_74117 + 0.46))}; invoke(t161853, NM(122), SITE(108854), t161854, uint32_t(1)); }); }), ({ const Value t161855 = P16_74111; ({ const Value t161856[] = {Value(0.0)}; invoke(t161855, NM(276), SITE(108855), t161856, uint32_t(1)); }); }), m3_74110, Value(1.36), Value(0.2)}; call(G.cone4_2577, undefined, t161852, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t161857 = P16_74111; ({ const Value t161858[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t161859[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_74112, undefined, t161859, uint32_t(1)); })}; invoke(t161857, NM(84), SITE(108856), t161858, uint32_t(5)); }); });
(void)({ const Value t161860 = P16_74111; ({ const Value t161861[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t161862 = K_74106; ({ const Value t161863[] = {({ const Value t161864 = K_74106; ({ const Value t161865[] = {({ const Value t161866 = get(K_74106, NM(198), SITE(108857)); ({ const Value t161867[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t161866, NM(302), SITE(108858), t161867, uint32_t(1)); }); }), G.WARM14_2523, Value((0.6 * num(get(get(K_74106, NM(198), SITE(108859)), NM(230), SITE(108860)))))}; invoke(t161864, NM(269), SITE(108861), t161865, uint32_t(3)); }); })}; invoke(t161862, NM(268), SITE(108862), t161863, uint32_t(1)); }); })}; invoke(t161860, NM(84), SITE(108863), t161861, uint32_t(5)); }); });
(void)({ const Value t161868[] = {K_74106, add(get(q2_74107, NM(78), SITE(108864)), Value(5.0)), get(q2_74107, NM(146), SITE(108865)), get(q2_74107, NM(148), SITE(108866))}; call(G.scoot_2595, undefined, t161868, uint32_t(4)); });
return undefined;
}
// underlorry 78433
Value w12032(const Call& c) { Globals& G = *now_; (void)c;     Value K_74175 = c[0]; Value q2_74176 = c[1]; Value T5_74177 = c[2]; 
const Value t162028 = T5_74177; needObject(t162028); Value r_74178 = get(t162028, NM(165), SITE(108983)); Value m3_74179 = get(t162028, NM(270), SITE(108984)); Value P16_74180 = ({ const Value t162029[] = {K_74175, get(T5_74177, NM(7), SITE(108985)), get(T5_74177, NM(8), SITE(108986)), m3_74179, get(T5_74177, NM(274), SITE(108987))}; call(G.pen5_2532, undefined, t162029, uint32_t(5)); }); Value f3_74181 = get(T5_74177, NM(188), SITE(108988)); Value H6_74182 = (less(get(q2_74176, NM(146), SITE(108991)), Value(52.0), 0) ? get(get(K_74175, NM(157), SITE(108989)), NM(42), SITE(108990)) : Value(function(w12033, "", 1, {K_74175, q2_74176}, 2)));
(void)({ const Value t162030 = K_74175; ({ const Value t162031[] = {made(SHAPE(1837), {TX(2095), get(q2_74176, NM(148), SITE(108992)), get(q2_74176, NM(78), SITE(108993)), Value(1.0), Value(0.0), Value(8.3), ({ Value t162032 = listed({TX(8205), TX(8216), TX(8217), TX(8218)}); element(t162032, double(i32(num(get(q2_74176, NM(148), SITE(108994)))) & i32(3.0))); }), TX(8219), Value(0.0), Value(1.0), Value(true)}), get(q2_74176, NM(146), SITE(108995)), H6_74182}; invoke(t162030, NM(1515), SITE(108996), t162031, uint32_t(3)); }); });
double sw_74183 = (0.05 * std::sin((num(get(K_74175, NM(161), SITE(108997))) * 0.8)));
(void)({ const Value t162033 = P16_74180; ({ const Value t162034[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_74183)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_74183)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t162035[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_74181, undefined, t162035, uint32_t(1)); })}; invoke(t162033, NM(518), SITE(108998), t162034, uint32_t(2)); }); });
(void)({ const Value t162036 = P16_74180; ({ const Value t162037[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_74183), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t162038[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_74181, undefined, t162038, uint32_t(1)); })}; invoke(t162036, NM(518), SITE(108999), t162037, uint32_t(3)); }); });
(void)({ const Value t162039 = P16_74180; ({ const Value t162040[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t162041[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74181, undefined, t162041, uint32_t(1)); })}; invoke(t162039, NM(267), SITE(109000), t162040, uint32_t(4)); }); });
(void)({ const Value t162042 = P16_74180; ({ const Value t162043[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t162044[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_74181, undefined, t162044, uint32_t(1)); })}; invoke(t162042, NM(280), SITE(109001), t162043, uint32_t(2)); }); });
if (less(({ const Value t162045[] = {Value(1.0)}; call(r_74178, undefined, t162045, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t162046 = K_74175; ({ const Value t162047[] = {Value((num(get(q2_74176, NM(78), SITE(109002))) - 5.6)), get(q2_74176, NM(146), SITE(109003)), ({ Obj* t162048 = object(3); copyInto(t162048, ({ const Value t162049 = K_74175; ({ const Value t162050[] = {get(q2_74176, NM(148), SITE(109004))}; invoke(t162049, NM(384), SITE(109005), t162050, uint32_t(1)); }); })); t162048->put(NM(151), TX(1214)); t162048->put(NM(722), TX(1392)); Value{t162048}; })}; invoke(t162046, NM(164), SITE(109006), t162047, uint32_t(3)); }); });
}
return undefined;
}
// roof5 80066
Value f12117(double a2_74801, double w_74802, double y_74803, double h4_74804, Value P16_74791, Value green4_74794, Value T5_74790) { 
(void)({ const Value t163757 = P16_74791; ({ const Value t163758[] = {listed({listed({Value((a2_74801 - w_74802)), Value((y_74803 + 0.5))}), listed({Value((a2_74801 - (w_74802 * 0.9))), Value(y_74803), Value((a2_74801 - (w_74802 * 0.74))), Value((y_74803 + h4_74804))}), listed({Value((a2_74801 + (w_74802 * 0.74))), Value((y_74803 + h4_74804))}), listed({Value((a2_74801 + (w_74802 * 0.9))), Value(y_74803), Value((a2_74801 + w_74802)), Value((y_74803 + 0.5))}), listed({Value((a2_74801 + (w_74802 * 0.88))), Value((y_74803 - 0.3))}), listed({Value((a2_74801 - (w_74802 * 0.88))), Value((y_74803 - 0.3))})}), green4_74794}; invoke(t163757, NM(518), SITE(110134), t163758, uint32_t(2)); }); });
for (Walk t163759(listed({Value((-1.0)), Value(1.0)})); t163759.next();) { Value d_74805 = t163759.now();
(void)({ const Value t163760 = P16_74791; ({ const Value t163761[] = {listed({listed({Value((a2_74801 + ((num(d_74805) * w_74802) * 0.7))), Value((y_74803 + h4_74804))}), listed({Value((a2_74801 + ((num(d_74805) * w_74802) * 0.5))), Value(((y_74803 + h4_74804) + 1.2)), Value((a2_74801 + ((num(d_74805) * w_74802) * 0.3))), Value(((y_74803 + h4_74804) + 0.5))}), listed({Value((a2_74801 + ((num(d_74805) * w_74802) * 0.16))), Value((y_74803 + h4_74804)), Value((a2_74801 + ((num(d_74805) * w_74802) * 0.1))), Value(((y_74803 + h4_74804) + 0.7))})}), null, ({ const Value t163762 = T5_74790; ({ const Value t163763[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t163762, NM(275), SITE(110135), t163763, uint32_t(1)); }); })}; invoke(t163760, NM(518), SITE(110136), t163761, uint32_t(3)); }); });
}
(void)({ const Value t163764 = P16_74791; ({ const Value t163765[] = {Value(a2_74801), Value(((y_74803 + h4_74804) + 0.7)), Value(0.32), ({ const Value t163766 = T5_74790; ({ const Value t163767[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t163766, NM(275), SITE(110137), t163767, uint32_t(1)); }); })}; invoke(t163764, NM(267), SITE(110138), t163765, uint32_t(4)); }); });
return undefined;
}
// function 80557
Value w12162(const Call& c) { (void)c;     const Value t164903 = listOf(c[0]); Value a2_75175 = element(t164903, 0.0); Value b_75176 = element(t164903, 1.0); 
return listed({a2_75175, add(b_75176, Value(1.1))});
}
// noviceride 80871
Value w12188(const Call& c) { Globals& G = *now_; (void)c;     Value K_75393 = c[0]; Value q2_75394 = c[1]; Value T5_75395 = c[2]; 
double dir_75396 = (less(({ const Value t165535 = T5_75395; ({ const Value t165536[] = {Value(1.0)}; invoke(t165535, NM(165), SITE(111211), t165536, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_75397 = (Jmod((Jmod(({ double t165539 = (num(get(K_75393, NM(161), SITE(111212))) * 0.7); (t165539 + (num(({ const Value t165537 = T5_75395; ({ const Value t165538[] = {Value(2.0)}; invoke(t165537, NM(165), SITE(111213), t165538, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_75398 = get(T5_75395, NM(188), SITE(111214)); Value a2_75399 = get(get(K_75393, NM(167), SITE(111215)), NM(30), SITE(111216));
(void)({ Value t165542 = get(K_75393, NM(167), SITE(111217)); ({ const double t165541 = (num(a2_75399) * num(({ const Value t165540[] = {Value(std::fabs(u_75397)), Value(35.0), Value(30.0)}; call(G.ease_259, undefined, t165540, uint32_t(3)); }))); set(t165542, NM(30), Value(t165541), SITE(111218)); t165541; }); });
{ double j_75400 = 0.0;
for (; (j_75400 < 3.0); (j_75400 = (j_75400 + 1.0))) {
{
Value X_75401 = ({ Value t165544 = get(q2_75394, NM(78), SITE(111219)); add(t165544, Value((dir_75396 * (u_75397 - (j_75400 * 4.0))))); }); const Value t165546 = listOf(({ const Value t165545[] = {K_75393, X_75401, get(q2_75394, NM(146), SITE(111220))}; call(G.foot4_2579, undefined, t165545, uint32_t(3)); })); Value x_75402 = element(t165546, 0.0); Value y_75403 = element(t165546, 1.0); Value m3_75404 = element(t165546, 2.0); Value P16_75405 = ({ const Value t165547[] = {K_75393, x_75402, y_75403, m3_75404, get(T5_75395, NM(274), SITE(111221)), Value(dir_75396)}; call(G.pen5_2532, undefined, t165547, uint32_t(6)); });
(void)({ const Value t165548 = K_75393; ({ const Value t165549[] = {TX(1326), X_75401, get(q2_75394, NM(146), SITE(111222)), made(SHAPE(1854), {Value(dir_75396), Value(((u_75397 * 1.5) + j_75400)), ({ Value t165550 = listed({TX(1382), TX(7615), TX(8272)}); element(t165550, j_75400); }), ({ Value t165551 = get(K_75393, NM(161), SITE(111223)); add(t165551, Value(j_75400)); }), Value(0.84)})}; invoke(t165548, NM(1090), SITE(111224), t165549, uint32_t(4)); }); });
(void)({ const Value t165552 = P16_75405; ({ const Value t165553[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t165554[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_75398, undefined, t165554, uint32_t(1)); })}; invoke(t165552, NM(518), SITE(111225), t165553, uint32_t(2)); }); });
(void)({ const Value t165555 = P16_75405; ({ const Value t165556[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t165557[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_75398, undefined, t165557, uint32_t(1)); })}; invoke(t165555, NM(280), SITE(111226), t165556, uint32_t(2)); }); });
(void)({ const Value t165558 = P16_75405; ({ const Value t165559[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t165560[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_75398, undefined, t165560, uint32_t(1)); })}; invoke(t165558, NM(267), SITE(111227), t165559, uint32_t(4)); }); });
(void)({ const Value t165561 = P16_75405; ({ const Value t165562[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t165563[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_75398, undefined, t165563, uint32_t(1)); })}; invoke(t165561, NM(280), SITE(111228), t165562, uint32_t(2)); }); });
(void)({ const Value t165564 = K_75393; ({ const Value t165565[] = {Value((num(X_75401) - (dir_75396 * 0.9))), Value((num(get(q2_75394, NM(146), SITE(111229))) - 0.3)), ({ Obj* t165566 = object(3); copyInto(t165566, ({ const Value t165567 = K_75393; ({ const Value t165568[] = {({ Value t165569 = get(q2_75394, NM(148), SITE(111230)); add(t165569, Value(j_75400)); })}; invoke(t165567, NM(384), SITE(111231), t165568, uint32_t(1)); }); })); t165566->put(NM(149), Value(((u_75397 * 4.2) + j_75400))); t165566->put(NM(152), Value(dir_75396)); Value{t165566}; })}; invoke(t165564, NM(164), SITE(111232), t165565, uint32_t(3)); }); });
(void)({ const Value t165570 = P16_75405; ({ const Value t165571[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T5_75395, NM(274), SITE(111233)), Value(1.2)}; invoke(t165570, NM(281), SITE(111234), t165571, uint32_t(3)); }); });
(void)({ const Value t165572 = P16_75405; ({ const Value t165573[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t165574[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_75398, undefined, t165574, uint32_t(1)); })}; invoke(t165572, NM(518), SITE(111235), t165573, uint32_t(2)); }); });
}
} }
{ double j_75406 = 0.0;
for (; (j_75406 < 3.0); (j_75406 = (j_75406 + 1.0))) {
{
(void)({ const Value t165576 = K_75393; ({ const Value t165577[] = {({ Value t165578 = get(q2_75394, NM(78), SITE(111236)); add(t165578, Value((dir_75396 * ((u_75397 + 3.4) + (j_75406 * 1.2))))); }), get(q2_75394, NM(146), SITE(111237)), ({ Obj* t165579 = object(3); copyInto(t165579, ({ const Value t165580 = K_75393; ({ const Value t165581[] = {({ Value t165582 = add(get(q2_75394, NM(148), SITE(111238)), Value(5.0)); add(t165582, Value(j_75406)); })}; invoke(t165580, NM(384), SITE(111239), t165581, uint32_t(1)); }); })); t165579->put(NM(149), Value(((u_75397 * 4.2) + j_75406))); t165579->put(NM(152), Value(dir_75396)); Value{t165579}; })}; invoke(t165576, NM(164), SITE(111240), t165577, uint32_t(3)); }); });
const Value t165585 = listOf(({ const Value t165583[] = {K_75393, ({ Value t165584 = get(q2_75394, NM(78), SITE(111241)); add(t165584, Value((dir_75396 * ((u_75397 + 3.4) + (j_75406 * 1.2))))); }), get(q2_75394, NM(146), SITE(111242))}; call(G.foot4_2579, undefined, t165583, uint32_t(3)); })); Value x_75407 = element(t165585, 0.0); Value y_75408 = element(t165585, 1.0); Value m3_75409 = element(t165585, 2.0); Value P16_75410 = ({ const Value t165586[] = {K_75393, x_75407, y_75408, m3_75409, get(T5_75395, NM(274), SITE(111243)), Value(dir_75396)}; call(G.pen5_2532, undefined, t165586, uint32_t(6)); });
if ((j_75406 < 2.0)) {
(void)({ const Value t165587 = P16_75410; ({ const Value t165588[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t165589[] = {(truthy(j_75406) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_75398, undefined, t165589, uint32_t(1)); })}; invoke(t165587, NM(267), SITE(111244), t165588, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t165590 = a2_75399; set(get(K_75393, NM(167), SITE(111245)), NM(30), t165590, SITE(111246)); t165590; });
return undefined;
}
// marabout 81791
Value w12250(const Call& c) { Globals& G = *now_; (void)c;     Value K_75810 = c[0]; Value i_75811 = c[1]; Value T5_75812 = c[2]; 
Value P16_75813 = ({ const Value t166565[] = {K_75810, T5_75812, Value(1.0), Value(1.0)}; call(G.P02_2646, undefined, t166565, uint32_t(4)); }); Value w_75814 = ({ const Value t166566 = T5_75812; ({ const Value t166567[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t166566, NM(275), SITE(111768), t166567, uint32_t(1)); }); });
(void)({ const Value t166568 = P16_75813; ({ const Value t166569[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_75814}; invoke(t166568, NM(84), SITE(111769), t166569, uint32_t(5)); }); });
for (Walk t166570(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t166570.next();) { Value a2_75815 = t166570.now();
(void)({ const Value t166571 = P16_75813; ({ const Value t166572[] = {listed({listed({a2_75815, Value(3.6)}), listed({add(a2_75815, Value(0.1)), Value(4.1)}), listed({add(a2_75815, Value(0.35)), Value(4.4)}), listed({add(a2_75815, Value(0.6)), Value(4.1)}), listed({add(a2_75815, Value(0.7)), Value(3.6)})}), w_75814}; invoke(t166571, NM(280), SITE(111770), t166572, uint32_t(2)); }); });
}
(void)({ const Value t166573 = P16_75813; ({ const Value t166574[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_75814}; invoke(t166573, NM(518), SITE(111771), t166574, uint32_t(2)); }); });
(void)({ const Value t166575 = P16_75813; ({ const Value t166576[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t166577 = T5_75812; ({ const Value t166578[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t166577, NM(275), SITE(111772), t166578, uint32_t(1)); }); })}; invoke(t166575, NM(267), SITE(111773), t166576, uint32_t(4)); }); });
(void)({ const Value t166579 = P16_75813; ({ const Value t166580[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t166581 = T5_75812; ({ const Value t166582[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t166581, NM(275), SITE(111774), t166582, uint32_t(1)); }); })}; invoke(t166579, NM(518), SITE(111775), t166580, uint32_t(2)); }); });
(void)({ const Value t166583 = P16_75813; ({ const Value t166584[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_75814}; invoke(t166583, NM(84), SITE(111776), t166584, uint32_t(5)); }); });
(void)({ const Value t166585 = P16_75813; ({ const Value t166586[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_75814}; invoke(t166585, NM(84), SITE(111777), t166586, uint32_t(5)); }); });
(void)({ Value t166587 = add(get(i_75811, NM(78), SITE(111778)), Value(7.0)); Value t166588 = add(get(i_75811, NM(146), SITE(111779)), Value(1.0)); double t166589 = double(i32(num(get(i_75811, NM(144), SITE(111780)))) & i32(7.0)); f2758(K_75810, TX(8160), t166587, t166588, Value(5.0), Value(t166589), get(T5_75812, NM(275), SITE(111781)), undefined, undefined); });
if (less(get(get(K_75810, NM(198), SITE(111782)), NM(230), SITE(111783)), Value(0.01), 1)) {
(void)({ const Value t166590[] = {K_75810, P16_75813, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2645, Value(1.0), Value(3.0)}; call(G.lampRow_2588, undefined, t166590, uint32_t(6)); });
}
return undefined;
}
// function 82143
Value w12284(const Call& c) { (void)c;   const Value K_76052 = c.fn->held_()[0]; const Value i_76053 = c.fn->held_()[1]; const Value P16_76055 = c.fn->held_()[2];   
(void)({ const Value t167461 = K_76052; ({ const Value t167462[] = {TX(1326), ({ Value t167463 = get(i_76053, NM(78), SITE(112288)); add(t167463, Value((num(get(P16_76055, NM(152), SITE(112289))) * 13.0))); }), Value((num(get(i_76053, NM(146), SITE(112290))) - 0.5)), made(SHAPE(1859), {Value(1.0), get(K_76052, NM(161), SITE(112291)), TX(8264), Value(0.86)})}; invoke(t167461, NM(1090), SITE(112292), t167462, uint32_t(4)); }); });
(void)({ const Value t167464 = K_76052; ({ const Value t167465[] = {TX(1326), ({ Value t167466 = get(i_76053, NM(78), SITE(112293)); add(t167466, Value((num(get(P16_76055, NM(152), SITE(112294))) * 16.6))); }), Value((num(get(i_76053, NM(146), SITE(112295))) - 0.5)), made(SHAPE(1860), {Value((-1.0)), add(get(K_76052, NM(161), SITE(112296)), Value(2.0)), TX(6765), Value(0.86), Value(0.7)})}; invoke(t167464, NM(1090), SITE(112297), t167465, uint32_t(4)); }); });
(void)({ double t167468 = ({ Value t167467 = get(i_76053, NM(78), SITE(112298)); (num(t167467) - (num(get(P16_76055, NM(152), SITE(112299))) * 4.0)); }); double t167469 = (num(get(i_76053, NM(146), SITE(112300))) - 1.0); Value t167470 = get(i_76053, NM(144), SITE(112301)); f3034(K_76052, Value(t167468), Value(t167469), t167470, get(P16_76055, NM(152), SITE(112302)), undefined); });
(void)({ double t167472 = ({ Value t167471 = get(i_76053, NM(78), SITE(112303)); (num(t167471) - (num(get(P16_76055, NM(152), SITE(112304))) * 5.4)); }); double t167473 = (num(get(i_76053, NM(146), SITE(112305))) - 1.0); Value t167474 = add(get(i_76053, NM(144), SITE(112306)), Value(1.0)); f3034(K_76052, Value(t167472), Value(t167473), t167474, Value((-num(get(P16_76055, NM(152), SITE(112307))))), undefined); });
return undefined;
}
// function 82383
Value w12312(const Call& c) { Globals& G = *now_; (void)c;   const double n3_76234 = num(c.fn->held_()[0]); const Value q2_76232 = c.fn->held_()[1]; const double dir_76235 = num(c.fn->held_()[2]); const Value u_76237 = c.fn->held_()[3]; const Value K_76231 = c.fn->held_()[4]; const Value T5_76233 = c.fn->held_()[5]; const bool run9_76236 = truthy(c.fn->held_()[6]); const Value f3_76239 = c.fn->held_()[7];   
{ double j_76240 = 0.0;
for (; (j_76240 < n3_76234); (j_76240 = (j_76240 + 1.0))) {
{
Value X_76241 = ({ Value t167915 = get(q2_76232, NM(78), SITE(112638)); add(t167915, Value((dir_76235 * (num(u_76237) - (j_76240 * 3.3))))); }); const Value t167917 = listOf(({ const Value t167916[] = {K_76231, X_76241, get(q2_76232, NM(146), SITE(112639))}; call(G.foot4_2579, undefined, t167916, uint32_t(3)); })); Value x_76242 = element(t167917, 0.0); Value y_76243 = element(t167917, 1.0); Value m3_76244 = element(t167917, 2.0); Value P16_76245 = ({ const Value t167918[] = {K_76231, x_76242, y_76243, m3_76244, get(T5_76233, NM(274), SITE(112640)), Value(dir_76235)}; call(G.pen5_2532, undefined, t167918, uint32_t(6)); }); double b_76246 = (run9_76236 ? (0.03 * std::sin(({ double t167919 = (num(u_76237) * 3.0); (t167919 + j_76240); }))) : 0.0); Value w_76247 = ({ Value t167921 = G.WOOL_2673; element(t167921, Jmod(double(i32(num(({ Value t167920 = get(q2_76232, NM(148), SITE(112641)); add(t167920, Value(j_76240)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t167922 = K_76231; ({ const Value t167923[] = {TX(1326), X_76241, get(q2_76232, NM(146), SITE(112642)), made(SHAPE(1866), {Value(dir_76235), (run9_76236 ? Value(({ double t167924 = (num(u_76237) * 1.5); (t167924 + j_76240); })) : ({ 0.0; undefined; })), Value((run9_76236 ? 0.0 : (0.7 * double(i32(j_76240) & i32(1.0))))), ({ Value t167925 = get(K_76231, NM(161), SITE(112643)); add(t167925, Value(j_76240)); }), ({ Value t167927 = listed({TX(8264), TX(6765), TX(8265), TX(7615)}); element(t167927, Jmod(double(i32(num(({ Value t167926 = get(q2_76232, NM(148), SITE(112644)); add(t167926, Value(j_76240)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t167922, NM(1090), SITE(112645), t167923, uint32_t(4)); }); });
(void)({ const Value t167928 = P16_76245; ({ const Value t167929[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_76246))}), listed({Value(0.26), Value((1.12 + b_76246))}), listed({Value(0.18), Value((0.74 + b_76246))})})}), ({ const Value t167930[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_76239, undefined, t167930, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_76244))))}; invoke(t167928, NM(281), SITE(112646), t167929, uint32_t(3)); }); });
(void)({ const Value t167931 = P16_76245; ({ const Value t167932[] = {Value(0.02), Value((2.12 + b_76246)), Value(0.13), ({ const Value t167933[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_76239, undefined, t167933, uint32_t(1)); })}; invoke(t167931, NM(267), SITE(112647), t167932, uint32_t(4)); }); });
(void)({ const Value t167934 = P16_76245; ({ const Value t167935[] = {listed({listed({Value((-0.4)), Value((1.04 + b_76246))}), listed({Value((-0.26)), Value((1.92 + b_76246))}), listed({Value(0.02), Value((2.02 + b_76246))}), listed({Value(0.24), Value((1.88 + b_76246))}), listed({Value(0.36), Value((1.1 + b_76246))})}), ({ const Value t167936[] = {w_76247}; call(f3_76239, undefined, t167936, uint32_t(1)); })}; invoke(t167934, NM(280), SITE(112648), t167935, uint32_t(2)); }); });
if (less(m3_76244, Value(4.0), 1)) {
(void)({ const Value t167937 = P16_76245; ({ const Value t167938[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_76246))}), listed({Value(0.34), Value((1.24 + b_76246))})}), listed({listed({Value((-0.36)), Value((1.36 + b_76246))}), listed({Value(0.32), Value((1.4 + b_76246))})})}), ({ const Value t167939[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_76239, undefined, t167939, uint32_t(1)); }), Value(1.0)}; invoke(t167937, NM(281), SITE(112649), t167938, uint32_t(3)); }); });
}
(void)({ const Value t167940[] = {K_76231, P16_76245, Value(0.03), Value((2.18 + b_76246))}; call(G.strawhat_2672, undefined, t167940, uint32_t(4)); });
}
} }
return undefined;
}
// byCape 82497
Value w12340(const Call& c) { (void)c;     Value a2_76391 = c[0]; Value b_76392 = c[1]; Value t168133 = c[2]; if (t168133.undef()) t168133 = Value(1.0); Value most2_76393 = t168133; 
return Value(function(w12341, "", 1, {a2_76391, b_76392, most2_76393}, 2));
}
// r 84195
Value f12451(double n3_76692, Value sd_76681, Box* f3_76687, Box* e_76688) { Globals& G = *now_; 
return ({ const Value t168951[] = {sd_76681, ({ double t168952 = (num(f3_76687->v) * 20.0); add(Value(t168952), e_76688->v); }), Value(n3_76692)}; call(G.hash_260, undefined, t168951, uint32_t(3)); });
}
// N3 84242
Value w12463(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76714 = c[0]; Value k_76715 = c[1]; Value X_76716 = c[2]; Value a2_76717 = c[3]; Value b_76718 = c[4]; Value c2_76719 = c[5]; 
return Value(({ double t168965 = ({ double t168963 = (num(({ const Value t168961[] = {sd_76714, k_76715, Value((num(X_76716) / num(a2_76717)))}; call(G.noise_261, undefined, t168961, uint32_t(3)); })) * 0.6); (t168963 + (num(({ const Value t168962[] = {sd_76714, add(k_76715, Value(40.0)), Value((num(X_76716) / num(b_76718)))}; call(G.noise_261, undefined, t168962, uint32_t(3)); })) * 0.27)); }); (t168965 + (num(({ const Value t168964[] = {sd_76714, add(k_76715, Value(80.0)), Value((num(X_76716) / num(c2_76719)))}; call(G.noise_261, undefined, t168964, uint32_t(3)); })) * 0.13)); }));
}
// clouds 84266
Value w12470(const Call& c) { Globals& G = *now_; (void)c;     Value X_76756 = c[0]; Value z_76757 = c[1]; Value base10_76758 = c[2]; Value k_76759 = c[3]; Value sd_76760 = c[4]; 
Value n3_76761 = ({ const Value t169002[] = {sd_76760, k_76759, X_76756, Value(((num(z_76757) * 0.42) + 230.0)), Value(((num(z_76757) * 0.15) + 70.0)), Value(((num(z_76757) * 0.05) + 22.0))}; call(G.N3_2745, undefined, t169002, uint32_t(6)); }); double off3_76762 = Jmax(0.0, (num(z_76757) - 38.0)); Value open11_76763 = ({ const Value t169003[] = {z_76757, Value(function(w12471, "", 1, {sd_76760, X_76756}, 2))}; call(G.softly_2751, undefined, t169003, uint32_t(2)); }); Value r_76764 = ({ const Value t169004[] = {sd_76760, add(k_76759, Value(100.0)), X_76756, Value(((num(z_76757) * 0.28) + 700.0))}; call(G.ridge5_2746, undefined, t169004, uint32_t(4)); });
if (less(z_76757, Value(60.0), 0)) {
return Value((num(base10_76758) - ((off3_76762 * 0.5) * num(open11_76763))));
}
Value hill2_76765 = ({ Value t169005 = add(base10_76758, Value(((Jmin(off3_76762, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_76761)))))); add(t169005, Value((Jmax(0.0, (num(z_76757) - 2200.0)) * 0.02))); }); double cape2_76766 = (num(({ const Value t169006[] = {sd_76760, add(k_76759, Value(200.0)), Value((num(X_76756) / ((num(z_76757) * 0.5) + 800.0)))}; call(G.noise_261, undefined, t169006, uint32_t(3)); })) - 0.06); Value out10_76767 = (less(z_76757, Value(2000.0), 0) ? Value(({ Value t169008 = ({ const Value t169007[] = {Value(20.0), z_76757}; call(G.deep2_2750, undefined, t169007, uint32_t(2)); }); Jmax(num(t169008), (num(base10_76758) - (off3_76762 * (0.62 + (0.35 * num(n3_76761)))))); })) : ((cape2_76766 > 0.0) ? Value(({ double t169009 = ((1.0 - std::exp(((-cape2_76766) * 4.2))) * (less(z_76757, Value(20000.0), 1) ? 900.0 : 620.0)); (t169009 * (0.55 + (0.6 * num(r_76764)))); })) : ({ const Value t169010[] = {Value(25.0), z_76757}; call(G.deep2_2750, undefined, t169010, uint32_t(2)); })));
return ({ const Value t169011[] = {hill2_76765, out10_76767, open11_76763}; call(G.mix3_257, undefined, t169011, uint32_t(3)); });
}
// species 84831
Value w12499(const Call& c) { (void)c;     Value r_76808 = c[0]; 
return (less(r_76808, Value(0.4), 0) ? listed({TX(8405), Value(10.0), Value(20.0)}) : (less(r_76808, Value(0.6), 0) ? listed({TX(8406), Value(2.4), Value(4.6)}) : (less(r_76808, Value(0.8), 0) ? listed({TX(8402), Value(6.0), Value(11.0)}) : listed({TX(1385), Value(2.4), Value(4.0)}))));
}
// rocket2 85909
Value f12572(double y_77207, Value al_77208, double x_77209, Value c2_77189, Value P16_77195, Value T5_77188) { if (missing(x_77209)) x_77209 = 0.0; 
(void)({ const Value t169962 = c2_77189; invoke(t169962, NM(35), SITE(113740), nullptr, uint32_t(0)); });
(void)({ const Value t169963 = al_77208; set(c2_77189, NM(30), t169963, SITE(113741)); t169963; });
(void)({ const Value t169964 = P16_77195; ({ const Value t169965[] = {listed({listed({Value((x_77209 - 2.2)), Value(y_77207)}), listed({Value((x_77209 - 2.2)), Value((y_77207 + 26.0))}), listed({Value(x_77209), Value((y_77207 + 32.0))}), listed({Value((x_77209 + 2.2)), Value((y_77207 + 26.0))}), listed({Value((x_77209 + 2.2)), Value(y_77207)})}), ({ const Value t169966 = T5_77188; ({ const Value t169967[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t169966, NM(275), SITE(113742), t169967, uint32_t(1)); }); })}; invoke(t169964, NM(280), SITE(113743), t169965, uint32_t(2)); }); });
(void)({ const Value t169968 = P16_77195; ({ const Value t169969[] = {listed({listed({Value((x_77209 - 4.0)), Value(y_77207)}), listed({Value((x_77209 - 4.0)), Value((y_77207 + 15.0))}), listed({Value((x_77209 - 3.1)), Value((y_77207 + 17.0))}), listed({Value((x_77209 - 2.2)), Value((y_77207 + 15.0))}), listed({Value((x_77209 - 2.2)), Value(y_77207)})}), ({ const Value t169970 = T5_77188; ({ const Value t169971[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t169970, NM(275), SITE(113744), t169971, uint32_t(1)); }); })}; invoke(t169968, NM(280), SITE(113745), t169969, uint32_t(2)); }); });
(void)({ const Value t169972 = P16_77195; ({ const Value t169973[] = {listed({listed({Value((x_77209 + 4.0)), Value(y_77207)}), listed({Value((x_77209 + 4.0)), Value((y_77207 + 15.0))}), listed({Value((x_77209 + 3.1)), Value((y_77207 + 17.0))}), listed({Value((x_77209 + 2.2)), Value((y_77207 + 15.0))}), listed({Value((x_77209 + 2.2)), Value(y_77207)})}), ({ const Value t169974 = T5_77188; ({ const Value t169975[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t169974, NM(275), SITE(113746), t169975, uint32_t(1)); }); })}; invoke(t169972, NM(280), SITE(113747), t169973, uint32_t(2)); }); });
(void)({ const Value t169976 = c2_77189; invoke(t169976, NM(40), SITE(113748), nullptr, uint32_t(0)); });
return undefined;
}
// waterslides 86459
Value w12615(const Call& c) { Globals& G = *now_; (void)c;     Value K_77569 = c[0]; Value i_77570 = c[1]; Value T5_77571 = c[2]; 
Value P16_77572 = ({ const Value t171323[] = {K_77569, i_77570, T5_77571}; call(G.begin_2777, undefined, t171323, uint32_t(3)); }); const Value t171324 = K_77569; needObject(t171324); Value time_77573 = get(t171324, NM(161), SITE(114520)); Value col_77574 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t171325 = P16_77572; ({ const Value t171326[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t171327 = T5_77571; ({ const Value t171328[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t171327, NM(275), SITE(114521), t171328, uint32_t(1)); }); }), Value(1.2)}; invoke(t171325, NM(281), SITE(114522), t171326, uint32_t(3)); }); });
(void)({ const Value t171329 = P16_77572; ({ const Value t171330[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t171331 = T5_77571; ({ const Value t171332[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t171331, NM(275), SITE(114523), t171332, uint32_t(1)); }); })}; invoke(t171329, NM(84), SITE(114524), t171330, uint32_t(5)); }); });
(void)({ const Value t171333 = P16_77572; ({ const Value t171334[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t171335 = T5_77571; ({ const Value t171336[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t171335, NM(275), SITE(114525), t171336, uint32_t(1)); }); })}; invoke(t171333, NM(280), SITE(114526), t171334, uint32_t(2)); }); });
(void)({ const Value t171337 = P16_77572; ({ const Value t171338[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t171337, NM(281), SITE(114527), t171338, uint32_t(1)); }); });
{ double j_77575 = 0.0;
for (; (j_77575 < 3.0); (j_77575 = (j_77575 + 1.0))) {
{
double d_77576 = ((j_77575 == 1.0) ? (-1.0) : 1.0); Value l_77577 = Value(array());
{ double e_77578 = 0.0;
for (; (e_77578 <= 24.0); (e_77578 = (e_77578 + 1.0))) {
{
double u_77579 = (e_77578 / 24.0);
(void)({ const Value t171341 = l_77577; ({ const Value t171342[] = {listed({Value((d_77576 * ({ double t171343 = (4.0 + ((20.0 + (6.0 * j_77575)) * u_77579)); (t171343 + (4.0 * std::sin(((u_77579 * 9.0) + j_77575)))); }))), Value((({ double t171344 = (20.6 * Jpow((1.0 - u_77579), (1.1 + (0.3 * j_77575)))); (t171344 + ((1.4 * std::sin(((u_77579 * 12.0) + j_77575))) * (1.0 - u_77579))); }) + 0.6))})}; invoke(t171341, NM(2), SITE(114528), t171342, uint32_t(1)); }); });
}
} }
(void)({ const Value t171345 = P16_77572; ({ const Value t171346[] = {listed({l_77577}), ({ const Value t171347 = T5_77571; ({ const Value t171348[] = {element(col_77574, j_77575)}; invoke(t171347, NM(275), SITE(114529), t171348, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P16_77572, NM(270), SITE(114530))))))}; invoke(t171345, NM(281), SITE(114531), t171346, uint32_t(3)); }); });
if ((less(get(get(K_77569, NM(198), SITE(114532)), NM(230), SITE(114533)), Value(0.5), 0) && less(get(get(K_77569, NM(158), SITE(114534)), NM(142), SITE(114535)), Value(18.0), 1))) {
{
double u_77580 = Jmod(({ double t171349 = (num(time_77573) * 0.14); (t171349 + (j_77575 * 0.37)); }), 1.0); Value p_77581 = element(l_77577, double(i32((u_77580 * 24.0)) | i32(0.0)));
(void)({ const Value t171350 = P16_77572; ({ const Value t171351[] = {element(p_77581, 0.0), add(element(p_77581, 1.0), Value(0.8)), Value(0.6), ({ const Value t171352 = T5_77571; ({ const Value t171353[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t171352, NM(275), SITE(114536), t171353, uint32_t(1)); }); }), Value(false)}; invoke(t171350, NM(267), SITE(114537), t171351, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t171354 = P16_77572; ({ const Value t171355[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t171356 = T5_77571; ({ const Value t171357[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t171356, NM(275), SITE(114538), t171357, uint32_t(1)); }); })}; invoke(t171354, NM(84), SITE(114539), t171355, uint32_t(5)); }); });
for (Walk t171358(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t171358.next();) { const Value t171359 = listOf(t171358.now()); Value x_77582 = element(t171359, 0.0); Value h4_77583 = element(t171359, 1.0);
(void)({ double t171362 = double(i32(num(add(get(i_77570, NM(144), SITE(114540)), x_77582))) | i32(0.0)); f3062(K_77569, P16_77572, x_77582, h4_77583, Value(t171362), ({ const Value t171360 = T5_77571; ({ const Value t171361[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t171360, NM(275), SITE(114541), t171361, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// gator 86918
Value w12661(const Call& c) { (void)c;     Value K_77901 = c[0]; Value q2_77902 = c[1]; Value T5_77903 = c[2]; 
double n3_77904 = (1.0 + double(i32((num(({ const Value t172261 = T5_77903; ({ const Value t172262[] = {Value(1.0)}; invoke(t172261, NM(165), SITE(115139), t172262, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_77905 = 0.0;
for (; (j_77905 < n3_77904); (j_77905 = (j_77905 + 1.0))) {
(void)({ const Value t172264 = K_77901; ({ const Value t172265[] = {TX(1345), ({ Value t172266 = get(q2_77902, NM(78), SITE(115140)); add(t172266, Value((j_77905 * 3.6))); }), ({ Value t172267 = get(q2_77902, NM(146), SITE(115141)); add(t172267, Value((0.5 * j_77905))); }), made(SHAPE(1882), {Value((less(({ const Value t172268 = T5_77903; ({ const Value t172269[] = {Value((3.0 + j_77905))}; invoke(t172268, NM(165), SITE(115142), t172269, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t172270 = listed({TX(8514), TX(8515), TX(8516)}); element(t172270, Jmod(j_77905, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t172271 = T5_77903; ({ const Value t172272[] = {Value((6.0 + j_77905))}; invoke(t172271, NM(165), SITE(115143), t172272, uint32_t(1)); }); })))))})}; invoke(t172264, NM(1090), SITE(115144), t172265, uint32_t(4)); }); });
} }
return undefined;
}
// pickers 87027
Value w12679(const Call& c) { Globals& G = *now_; (void)c;     Value K_78013 = c[0]; Value q2_78014 = c[1]; Value T5_78015 = c[2]; 
Value P16_78016 = ({ const Value t172550[] = {K_78013, T5_78015}; call(G.small6_2778, undefined, t172550, uint32_t(2)); }); Value f3_78017 = get(T5_78015, NM(188), SITE(115344));
(void)({ const Value t172551 = P16_78016; ({ const Value t172552[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t172553[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_78017, undefined, t172553, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P16_78016, NM(270), SITE(115345))))))}; invoke(t172551, NM(281), SITE(115346), t172552, uint32_t(3)); }); });
(void)({ const Value t172554 = P16_78016; ({ const Value t172555[] = {({ const Value t172556[] = {get(q2_78014, NM(148), SITE(115347)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_2546, undefined, t172556, uint32_t(7)); }), ({ const Value t172557[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_78017, undefined, t172557, uint32_t(1)); })}; invoke(t172554, NM(280), SITE(115348), t172555, uint32_t(2)); }); });
{ double e_78018 = 0.0;
for (; (e_78018 < 11.0); (e_78018 = (e_78018 + 1.0))) {
(void)({ const Value t172559 = P16_78016; ({ const Value t172560[] = {Value((1.4 + ({ double t172561 = (1.5 * std::cos((e_78018 * 2.4))); (t172561 * std::sqrt(((e_78018 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t172562 = (1.35 * std::sin((e_78018 * 2.4))); (t172562 * std::sqrt(((e_78018 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t172563[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_78017, undefined, t172563, uint32_t(1)); }), Value(false)}; invoke(t172559, NM(267), SITE(115349), t172560, uint32_t(5)); }); });
} }
(void)({ const Value t172564 = P16_78016; ({ const Value t172565[] = {({ Arr* t172566 = array(3); t172566->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t172566->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t172566, ({ const Value t172567 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t172568[] = {Value(function(w12680, "", 1, {}, 2))}; invoke(t172567, NM(16), SITE(115350), t172568, uint32_t(1)); }); })); Value{t172566}; }), ({ const Value t172569[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_78017, undefined, t172569, uint32_t(1)); }), Value(1.3)}; invoke(t172564, NM(281), SITE(115351), t172565, uint32_t(3)); }); });
(void)({ const Value t172570 = K_78013; ({ const Value t172571[] = {Value((num(get(q2_78014, NM(78), SITE(115352))) - 2.0)), get(q2_78014, NM(146), SITE(115353)), ({ Obj* t172572 = object(7); copyInto(t172572, ({ const Value t172573 = K_78013; ({ const Value t172574[] = {get(q2_78014, NM(148), SITE(115354))}; invoke(t172573, NM(384), SITE(115355), t172574, uint32_t(1)); }); })); t172572->put(NM(113), Value(2.0)); t172572->put(NM(114), TX(8177)); t172572->put(NM(151), TX(968)); t172572->put(NM(161), get(K_78013, NM(161), SITE(115356))); t172572->put(NM(58), TX(99)); t172572->put(NM(175), TX(8177)); Value{t172572}; })}; invoke(t172570, NM(164), SITE(115357), t172571, uint32_t(3)); }); });
(void)({ const Value t172575 = K_78013; ({ const Value t172576[] = {add(get(q2_78014, NM(78), SITE(115358)), Value(3.4)), get(q2_78014, NM(146), SITE(115359)), ({ Obj* t172577 = object(3); copyInto(t172577, ({ const Value t172578 = K_78013; ({ const Value t172579[] = {add(get(q2_78014, NM(148), SITE(115360)), Value(2.0))}; invoke(t172578, NM(384), SITE(115361), t172579, uint32_t(1)); }); })); t172577->put(NM(113), Value(2.0)); t172577->put(NM(114), TX(8177)); Value{t172577}; })}; invoke(t172575, NM(164), SITE(115362), t172576, uint32_t(3)); }); });
{ double j_78020 = 0.0;
for (; (j_78020 < 3.0); (j_78020 = (j_78020 + 1.0))) {
{
(void)({ const Value t172581 = P16_78016; ({ const Value t172582[] = {Value((4.4 + (j_78020 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t172583[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_78017, undefined, t172583, uint32_t(1)); })}; invoke(t172581, NM(84), SITE(115363), t172582, uint32_t(5)); }); });
{ double e_78021 = 0.0;
for (; (e_78021 < 5.0); (e_78021 = (e_78021 + 1.0))) {
(void)({ const Value t172585 = P16_78016; ({ const Value t172586[] = {Value(({ double t172587 = (4.55 + (j_78020 * 1.3)); (t172587 + (e_78021 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t172588[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_78017, undefined, t172588, uint32_t(1)); }), Value(false)}; invoke(t172585, NM(267), SITE(115364), t172586, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// buildsite 88315
Value w12748(const Call& c) { Globals& G = *now_; (void)c;     Value K_78417 = c[0]; Value i_78418 = c[1]; Value T5_78419 = c[2]; 
Value P16_78420 = ({ const Value t173603[] = {K_78417, i_78418, T5_78419}; call(G.PT3_2842, undefined, t173603, uint32_t(3)); }); const Value t173604 = T5_78419; needObject(t173604); Value mat5_78421 = get(t173604, NM(275), SITE(115982)); Value r_78422 = get(t173604, NM(165), SITE(115983)); Value con_78423 = ({ const Value t173605[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_78421, undefined, t173605, uint32_t(1)); }); double done2_78424 = (11.0 + double(i32((num(({ const Value t173606[] = {Value(1.0)}; call(r_78422, undefined, t173606, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_78425 = 24.0;
(void)({ const Value t173607 = P16_78420; ({ const Value t173608[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_78425 * 3.4)), ({ const Value t173609[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_78421, undefined, t173609, uint32_t(1)); })}; invoke(t173607, NM(84), SITE(115984), t173608, uint32_t(5)); }); });
(void)({ const Value t173610[] = {K_78417, P16_78420, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_78425 * 3.4) - 7.0)), Value(7.0), Value((n3_78425 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_78418, NM(144), SITE(115985)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_2850, undefined, t173610, uint32_t(12)); });
(void)({ const Value t173611 = P16_78420; ({ const Value t173612[] = {({ const Value t173613 = global(NM(181), SITE(115986)); ({ const Value t173614[] = {made(SHAPE(12), {Value((n3_78425 - 2.0))}), Value(function(w12749, "", 2, {}, 2))}; invoke(t173613, NM(139), SITE(115987), t173614, uint32_t(2)); }); }), ({ const Value t173615[] = {G.CREAM5_2840}; call(mat5_78421, undefined, t173615, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P16_78420, NM(270), SITE(115988))))))}; invoke(t173611, NM(281), SITE(115989), t173612, uint32_t(3)); }); });
{ double e_78433 = 0.0;
for (; (e_78433 < done2_78424); (e_78433 = (e_78433 + 1.0))) {
{
double y_78434 = (e_78433 * 3.4);
(void)({ const Value t173617 = P16_78420; ({ const Value t173618[] = {Value(6.0), Value((y_78434 + 3.0)), Value(24.0), Value(0.45), con_78423}; invoke(t173617, NM(84), SITE(115990), t173618, uint32_t(5)); }); });
(void)({ const Value t173619 = P16_78420; ({ const Value t173620[] = {({ const Value t173621 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t173622[] = {Value(function(w12750, "", 1, {Value(y_78434)}, 2))}; invoke(t173621, NM(16), SITE(115991), t173622, uint32_t(1)); }); }), con_78423, Value(Jmax(1.2, (0.7 * num(get(P16_78420, NM(270), SITE(115992))))))}; invoke(t173619, NM(281), SITE(115993), t173620, uint32_t(3)); }); });
if ((e_78433 < (done2_78424 - 5.0))) {
(void)({ const Value t173623 = P16_78420; ({ const Value t173624[] = {Value(6.4), Value((y_78434 + 0.1)), Value(23.2), Value(2.9), ({ const Value t173625 = K_78417; ({ const Value t173626[] = {({ const Value t173627 = K_78417; ({ const Value t173628[] = {({ const Value t173629 = get(K_78417, NM(198), SITE(115994)); ({ const Value t173630[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t173629, NM(302), SITE(115995), t173630, uint32_t(1)); }); }), get(get(K_78417, NM(198), SITE(115996)), NM(308), SITE(115997)), Value(0.2)}; invoke(t173627, NM(269), SITE(115998), t173628, uint32_t(3)); }); })}; invoke(t173625, NM(268), SITE(115999), t173626, uint32_t(1)); }); }), Value(false)}; invoke(t173623, NM(84), SITE(116000), t173624, uint32_t(6)); }); });
} else {
if ((e_78433 < (done2_78424 - 2.0))) {
(void)({ const Value t173631 = P16_78420; ({ const Value t173632[] = {Value(6.2), Value((y_78434 + 0.1)), Value(11.0), Value(2.8), ({ const Value t173633[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_78421, undefined, t173633, uint32_t(1)); }), Value(false)}; invoke(t173631, NM(84), SITE(116001), t173632, uint32_t(6)); }); });
}
}
}
} }
double X_78426 = 34.0; double H6_78427 = ((done2_78424 * 3.4) + 24.0); Value crane3_78428 = ({ const Value t173634[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_78421, undefined, t173634, uint32_t(1)); });
(void)({ const Value t173635 = P16_78420; ({ const Value t173636[] = {({ Arr* t173637 = array(3); t173637->push(listed({listed({Value((X_78426 - 0.9)), Value(0.0)}), listed({Value((X_78426 - 0.9)), Value(H6_78427)})})); t173637->push(listed({listed({Value((X_78426 + 0.9)), Value(0.0)}), listed({Value((X_78426 + 0.9)), Value(H6_78427)})})); spread(t173637, ({ const Value t173638 = global(NM(181), SITE(116002)); ({ const Value t173639[] = {made(SHAPE(12), {Value(double(i32((H6_78427 / 3.0)) | i32(0.0)))}), Value(function(w12751, "", 2, {Value(X_78426)}, 2))}; invoke(t173638, NM(139), SITE(116003), t173639, uint32_t(2)); }); })); Value{t173637}; }), crane3_78428, Value(1.0)}; invoke(t173635, NM(281), SITE(116004), t173636, uint32_t(3)); }); });
double g_78429 = (1.0 + (0.16 * std::sin(num(({ double t173640 = (num(get(K_78417, NM(161), SITE(116005))) * 0.05); add(Value(t173640), get(i_78418, NM(144), SITE(116006))); }))))); double a2_78430 = (X_78426 - (44.0 * g_78429));
(void)({ const Value t173641 = P16_78420; ({ const Value t173642[] = {listed({listed({listed({Value(a2_78430), Value(H6_78427)}), listed({Value((X_78426 + 13.0)), Value(H6_78427)})}), listed({listed({Value(a2_78430), Value(H6_78427)}), listed({Value(X_78426), Value((H6_78427 + 7.0))})}), listed({listed({Value((X_78426 + 13.0)), Value(H6_78427)}), listed({Value(X_78426), Value((H6_78427 + 7.0))})}), listed({listed({Value(X_78426), Value(H6_78427)}), listed({Value(X_78426), Value((H6_78427 + 7.0))})}), listed({listed({Value(a2_78430), Value((H6_78427 + 1.4))}), listed({Value(X_78426), Value((H6_78427 + 1.4))})})}), crane3_78428, Value(1.4)}; invoke(t173641, NM(281), SITE(116007), t173642, uint32_t(3)); }); });
(void)({ const Value t173643 = P16_78420; ({ const Value t173644[] = {Value((X_78426 + 9.0)), Value((H6_78427 - 3.0)), Value(4.0), Value(3.0), con_78423}; invoke(t173643, NM(84), SITE(116008), t173644, uint32_t(5)); }); });
(void)({ const Value t173645 = P16_78420; ({ const Value t173646[] = {listed({listed({listed({Value((a2_78430 + 14.0)), Value(H6_78427)}), listed({Value((a2_78430 + 14.0)), Value(((H6_78427 - 16.0) - (6.0 * std::sin((num(get(K_78417, NM(161), SITE(116009))) * 0.1)))))})})}), ({ const Value t173647[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_78421, undefined, t173647, uint32_t(1)); }), Value(0.8)}; invoke(t173645, NM(281), SITE(116010), t173646, uint32_t(3)); }); });
(void)({ const Value t173648 = P16_78420; ({ const Value t173649[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t173650[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_78421, undefined, t173650, uint32_t(1)); })}; invoke(t173648, NM(84), SITE(116011), t173649, uint32_t(5)); }); });
(void)({ const Value t173651 = P16_78420; ({ const Value t173652[] = {TX(8547), Value(4.0), Value(0.8), Value(1.2), ({ const Value t173653 = K_78417; ({ const Value t173654[] = {G.WHITE17_2833, Value(0.95)}; invoke(t173653, NM(268), SITE(116012), t173654, uint32_t(2)); }); })}; invoke(t173651, NM(39), SITE(116013), t173652, uint32_t(5)); }); });
(void)({ const Value t173655[] = {K_78417, P16_78420, listed({listed({Value(X_78426), Value((H6_78427 + 7.0))}), listed({Value(a2_78430), Value(H6_78427)}), listed({Value((X_78426 + 13.0)), Value(H6_78427)})}), G.RED14_2836}; call(G.lampRow_2588, undefined, t173655, uint32_t(4)); });
(void)({ const Value t173656[] = {K_78417, P16_78420, ({ const Value t173657 = global(NM(181), SITE(116014)); ({ const Value t173658[] = {made(SHAPE(12), {Value(done2_78424)}), Value(function(w12752, "", 2, {}, 2))}; invoke(t173657, NM(139), SITE(116015), t173658, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_2588, undefined, t173656, uint32_t(4)); });
return undefined;
}
// firetower 88829
Value w12792(const Call& c) { Globals& G = *now_; (void)c;     Value K_78766 = c[0]; Value i_78767 = c[1]; Value T5_78768 = c[2]; 
Value P16_78769 = ({ const Value t174778[] = {K_78766, T5_78768}; call(G.P04_2841, undefined, t174778, uint32_t(2)); }); const Value t174779 = T5_78768; needObject(t174779); Value mat5_78770 = get(t174779, NM(275), SITE(116591)); Value st4_78771 = ({ const Value t174780[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_78770, undefined, t174780, uint32_t(1)); }); double H6_78772 = 30.0;
(void)({ const Value t174781 = P16_78769; ({ const Value t174782[] = {({ Arr* t174783 = array(5); t174783->push(listed({listed({Value((-num(f12793(0.0, H6_78772)))), Value(0.0)}), listed({Value((-num(f12793(H6_78772, H6_78772)))), Value(H6_78772)})})); t174783->push(listed({listed({f12793(0.0, H6_78772), Value(0.0)}), listed({f12793(H6_78772, H6_78772), Value(H6_78772)})})); spread(t174783, ({ const Value t174784 = global(NM(181), SITE(116592)); ({ const Value t174785[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12794, "", 2, {Value(H6_78772)}, 2))}; invoke(t174784, NM(139), SITE(116593), t174785, uint32_t(2)); }); })); spread(t174783, ({ const Value t174786 = global(NM(181), SITE(116594)); ({ const Value t174787[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12795, "", 2, {Value(H6_78772)}, 2))}; invoke(t174786, NM(139), SITE(116595), t174787, uint32_t(2)); }); })); spread(t174783, ({ const Value t174788 = global(NM(181), SITE(116596)); ({ const Value t174789[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w12796, "", 2, {Value(H6_78772)}, 2))}; invoke(t174788, NM(139), SITE(116597), t174789, uint32_t(2)); }); })); Value{t174783}; }), st4_78771, Value(1.2)}; invoke(t174781, NM(281), SITE(116598), t174782, uint32_t(3)); }); });
(void)({ const Value t174790 = P16_78769; ({ const Value t174791[] = {listed({({ const Value t174792 = global(NM(181), SITE(116599)); ({ const Value t174793[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12797, "", 2, {}, 2))}; invoke(t174792, NM(139), SITE(116600), t174793, uint32_t(2)); }); })}), ({ const Value t174794[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_78770, undefined, t174794, uint32_t(1)); }), Value(1.3)}; invoke(t174790, NM(281), SITE(116601), t174791, uint32_t(3)); }); });
(void)({ const Value t174795 = P16_78769; ({ const Value t174796[] = {Value((-2.4)), Value(H6_78772), Value(4.8), Value(0.3), st4_78771}; invoke(t174795, NM(84), SITE(116602), t174796, uint32_t(5)); }); });
(void)({ const Value t174797 = P16_78769; ({ const Value t174798[] = {Value((-2.1)), Value((H6_78772 + 0.3)), Value(4.2), Value(2.6), ({ const Value t174799[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_78770, undefined, t174799, uint32_t(1)); })}; invoke(t174797, NM(84), SITE(116603), t174798, uint32_t(5)); }); });
(void)({ const Value t174800 = P16_78769; ({ const Value t174801[] = {Value((-1.8)), Value((H6_78772 + 1.2)), Value(3.6), Value(1.1), ({ const Value t174802[] = {K_78766, Value(0.3)}; call(G.pane3_2531, undefined, t174802, uint32_t(2)); })}; invoke(t174800, NM(84), SITE(116604), t174801, uint32_t(5)); }); });
(void)({ const Value t174803 = P16_78769; ({ const Value t174804[] = {listed({listed({Value((-2.8)), Value((H6_78772 + 2.8))}), listed({Value(0.0), Value((H6_78772 + 4.8))}), listed({Value(2.8), Value((H6_78772 + 2.8))})}), ({ const Value t174805[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_78770, undefined, t174805, uint32_t(1)); })}; invoke(t174803, NM(280), SITE(116605), t174804, uint32_t(2)); }); });
(void)({ const Value t174806[] = {K_78766, P16_78769, listed({listed({Value(0.0), Value((H6_78772 + 5.0))})}), G.RED14_2836}; call(G.lampRow_2588, undefined, t174806, uint32_t(4)); });
return undefined;
}
// ink 91378
Value w13033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t177367 = c[0]; if (t177367.undef()) t177367 = Value(0.34); Value a2_79785 = t177367; 
(void)({ Value t177370 = get(self, NM(167), SITE(118115)); ({ const Value t177369 = ({ const Value t177368[] = {(truthy(get(self, NM(153), SITE(118114))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_79785}; call(G.css3_2979, undefined, t177368, uint32_t(2)); }); set(t177370, NM(185), t177369, SITE(118116)); t177369; }); });
(void)({ Value t177372 = get(self, NM(167), SITE(118118)); ({ const double t177371 = (0.8 * num(get(self, NM(1883), SITE(118117)))); set(t177372, NM(189), Value(t177371), SITE(118119)); t177371; }); });
return undefined;
}
// function 92166
Value w13122(const Call& c) { (void)c;     Value p_80299 = c[0]; Value i_80300 = c[1]; 
return (equal(i_80300, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_80299);
}
// stall 92393
Value w13154(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80429 = c[0]; 
(void)({ const Value t178770 = E2_80429; ({ const Value t178771[] = {TX(7746), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_80429, NM(148), SITE(118794)))), 5.0))}; invoke(t178770, NM(482), SITE(118795), t178771, uint32_t(6)); }); });
if (less(get(E2_80429, NM(1070), SITE(118796)), Value(0.2), 1)) {
{
(void)({ const Value t178772 = E2_80429; ({ const Value t178773[] = {Value(1.0), Value(0.5), made(SHAPE(1915), {({ Value t178774 = listed({TX(4018), TX(85), TX(1269)}); element(t178774, Jmod(std::fabs(num(get(E2_80429, NM(148), SITE(118797)))), 3.0)); }), Value((-1.0)), TX(74), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t178772, NM(700), SITE(118798), t178773, uint32_t(5)); }); });
if (less(({ const Value t178775 = E2_80429; ({ const Value t178776[] = {Value(4.0)}; invoke(t178775, NM(165), SITE(118799), t178776, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t178777 = E2_80429; ({ const Value t178778[] = {Value(2.0), Value((-1.4)), made(SHAPE(1904), {TX(87), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t178777, NM(700), SITE(118800), t178778, uint32_t(5)); }); });
}
if (less(({ const Value t178779 = E2_80429; ({ const Value t178780[] = {Value(5.0)}; invoke(t178779, NM(165), SITE(118801), t178780, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t178781 = E2_80429; ({ const Value t178782[] = {Value(3.0), Value(1.5), made(SHAPE(4), {TX(817), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t178781, NM(700), SITE(118802), t178782, uint32_t(5)); }); });
}
}
}
(void)({ const Value t178783[] = {E2_80429, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_3024, undefined, t178783, uint32_t(4)); });
return undefined;
}
// function 94342
Value w13250(const Call& c) { (void)c;      
return Value(0.0);
}
// yukata 97724
Value w13479(const Call& c) { (void)c;     Value d_81891 = c[0]; 
return Value((less(d_81891, Value(182.0), 1) && less(d_81891, Value(246.0), 0)));
}
// mod2 98583
Value w13553(const Call& c) { (void)c;     Value a2_82338 = c[0]; Value n3_82339 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_82338), num(n3_82339))), n3_82339)), num(n3_82339)));
}
// function 99834
Value w13610(const Call& c) { (void)c;   const double a2_82606 = num(c.fn->held_()[0]); const double W9_82604 = num(c.fn->held_()[1]); const Value b_82596 = c.fn->held_()[2]; const Value h4_82597 = c.fn->held_()[3];  Value __82608 = c[0]; Value i_82609 = c[1]; 
return listed({listed({Value(((a2_82606 + 0.2) + ((num(i_82609) * (W9_82604 - 0.4)) / 4.0))), add(b_82596, Value((num(h4_82597) * 0.36)))}), listed({Value(((a2_82606 + 0.2) + ((num(i_82609) * (W9_82604 - 0.4)) / 4.0))), add(b_82596, Value((num(h4_82597) * 0.7)))})});
}
// function 101907
Value w13727(const Call& c) { (void)c;   const Value q2_83486 = c.fn->held_()[0];  Value e_83487 = c[0]; 
return ({ const Value t185964[] = {({ const Value t185965 = q2_83486; ({ const Value t185966[] = {e_83487, add(e_83487, Value(2.0))}; invoke(t185965, NM(237), SITE(122753), t185966, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(122752)), undefined, t185964, uint32_t(2)); });
}
// scarecrow 102227
Value w13768(const Call& c) { Globals& G = *now_; (void)c;     Value K_83706 = c[0]; Value q2_83707 = c[1]; Value T5_83708 = c[2]; 
Value P16_83709 = ({ const Value t186630[] = {K_83706, T5_83708}; call(G.at8_3407, undefined, t186630, uint32_t(2)); }); Value f3_83710 = ({ const Value t186631[] = {K_83706}; call(G.near6_2529, undefined, t186631, uint32_t(1)); });
(void)({ const Value t186632 = P16_83709; ({ const Value t186633[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t186634[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_83710, undefined, t186634, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P16_83709, NM(270), SITE(123125))))))}; invoke(t186632, NM(281), SITE(123126), t186633, uint32_t(3)); }); });
(void)({ const Value t186635 = P16_83709; ({ const Value t186636[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t186637[] = {({ Value t186638 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t186638, double(i32(Jmod(num(get(q2_83707, NM(148), SITE(123127))), 3.0)) | i32(0.0))); })}; call(f3_83710, undefined, t186637, uint32_t(1)); })}; invoke(t186635, NM(280), SITE(123128), t186636, uint32_t(2)); }); });
(void)({ const Value t186639 = P16_83709; ({ const Value t186640[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t186641[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_83710, undefined, t186641, uint32_t(1)); })}; invoke(t186639, NM(267), SITE(123129), t186640, uint32_t(4)); }); });
(void)({ const Value t186642 = P16_83709; ({ const Value t186643[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t186644[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_83710, undefined, t186644, uint32_t(1)); })}; invoke(t186642, NM(280), SITE(123130), t186643, uint32_t(2)); }); });
if (less(get(P16_83709, NM(270), SITE(123131)), Value(9.0), 1)) {
(void)({ const Value t186645 = P16_83709; ({ const Value t186646[] = {TX(8849), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t186645, NM(39), SITE(123132), t186646, uint32_t(5)); }); });
}
{ double e_83711 = 0.0;
for (; (e_83711 < 5.0); (e_83711 = (e_83711 + 1.0))) {
{
double a2_83712 = (3.0 + (e_83711 * 1.2));
(void)({ const Value t186648 = P16_83709; ({ const Value t186649[] = {listed({listed({listed({Value(a2_83712), Value(0.0)}), listed({Value(a2_83712), Value(0.9)})})}), ({ const Value t186650[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_83710, undefined, t186650, uint32_t(1)); }), Value(1.0)}; invoke(t186648, NM(281), SITE(123133), t186649, uint32_t(3)); }); });
double s2_83713 = std::sin(({ double t186651 = (num(get(K_83706, NM(161), SITE(123134))) * 6.0); (t186651 + e_83711); }));
(void)({ const Value t186652 = P16_83709; ({ const Value t186653[] = {listed({listed({listed({Value(a2_83712), Value(0.9)}), listed({Value((a2_83712 + 0.5)), Value((0.8 + (0.06 * s2_83713)))})})}), ({ const Value t186654 = K_83706; ({ const Value t186655[] = {({ const Value t186656 = K_83706; ({ const Value t186657[] = {({ const Value t186658 = get(K_83706, NM(198), SITE(123135)); ({ const Value t186659[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t186658, NM(302), SITE(123136), t186659, uint32_t(1)); }); }), G.WHITE24_3241, Value((0.3 + ((0.3 * s2_83713) * s2_83713)))}; invoke(t186656, NM(269), SITE(123137), t186657, uint32_t(3)); }); })}; invoke(t186654, NM(268), SITE(123138), t186655, uint32_t(1)); }); }), Value(1.2)}; invoke(t186652, NM(281), SITE(123139), t186653, uint32_t(3)); }); });
}
} }
return undefined;
}
// higanbana 102253
Value w13770(const Call& c) { Globals& G = *now_; (void)c;     Value K_83724 = c[0]; Value q2_83725 = c[1]; Value T5_83726 = c[2]; 
Value P16_83727 = ({ const Value t186677[] = {K_83724, T5_83726}; call(G.at8_3407, undefined, t186677, uint32_t(2)); }); Value f3_83728 = ({ const Value t186678[] = {K_83724}; call(G.near6_2529, undefined, t186678, uint32_t(1)); }); Value a2_83729 = ({ const Value t186679 = G.WHEN_3254; ({ const Value t186680[] = {({ const Value t186681[] = {K_83724}; call(G.dayOf2_3249, undefined, t186681, uint32_t(1)); })}; invoke(t186679, NM(3145), SITE(123147), t186680, uint32_t(1)); }); }); Value red_83730 = ({ const Value t186682[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_83728, undefined, t186682, uint32_t(1)); }); Value l_83731 = Value(array()); double n3_83732 = 46.0;
if (less(a2_83729, Value(0.05), 0)) {
return ({ const Value t186683 = P16_83727; ({ const Value t186684[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t186685[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_83728, undefined, t186685, uint32_t(1)); }), Value(1.0)}; invoke(t186683, NM(281), SITE(123148), t186684, uint32_t(3)); }); });
}
{ double e_83733 = 0.0;
for (; (e_83733 < n3_83732); (e_83733 = (e_83733 + 1.0))) {
(void)({ const Value t186687 = l_83731; ({ const Value t186688[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t186690 = e_83733; add(Value(t186690), ({ const Value t186689[] = {get(q2_83725, NM(148), SITE(123149)), Value(e_83733)}; call(G.hash_260, undefined, t186689, uint32_t(2)); })); }))) / n3_83732))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t186692 = e_83733; add(Value(t186692), ({ const Value t186691[] = {get(q2_83725, NM(148), SITE(123150)), Value(e_83733)}; call(G.hash_260, undefined, t186691, uint32_t(2)); })); }))) / n3_83732))), Value((0.4 + (0.12 * num(({ const Value t186693[] = {get(q2_83725, NM(148), SITE(123151)), Value(e_83733), Value(2.0)}; call(G.hash_260, undefined, t186693, uint32_t(3)); })))))})})}; invoke(t186687, NM(2), SITE(123152), t186688, uint32_t(1)); }); });
} }
(void)({ const Value t186694 = P16_83727; ({ const Value t186695[] = {l_83731, ({ const Value t186696[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_83728, undefined, t186696, uint32_t(1)); }), Value(1.0)}; invoke(t186694, NM(281), SITE(123153), t186695, uint32_t(3)); }); });
for (Walk t186697(l_83731); t186697.next();) { const Value t186698 = listOf(t186697.now()); const Value t186699 = listOf(element(t186698, 0.0)); Value x_83734 = element(t186699, 0.0); const Value t186700 = listOf(element(t186698, 1.0)); Value y_83735 = element(t186700, 1.0);
{
(void)({ const Value t186701 = P16_83727; ({ const Value t186702[] = {listed({listed({Value((num(x_83734) - 0.15)), add(y_83735, Value(0.04))}), listed({Value((num(x_83734) - 0.1)), add(y_83735, Value(0.15))}), listed({x_83734, add(y_83735, Value(0.11))}), listed({add(x_83734, Value(0.1)), add(y_83735, Value(0.15))}), listed({add(x_83734, Value(0.15)), add(y_83735, Value(0.04))}), listed({x_83734, Value((num(y_83735) - 0.02))})}), red_83730, Value(false)}; invoke(t186701, NM(280), SITE(123154), t186702, uint32_t(3)); }); });
}
}
return undefined;
}
// f3 103399
Value w13887(const Call& c) { (void)c;      
return Value(true);
}
// function 103549
Value w13911(const Call& c) { (void)c;     Value q2_84520 = c[0]; 
return Value(!equal(element(q2_84520, 0.0), TX(8916)));
}
// lead 106129
Value f14083(Value x_85315, Value W9_85305) { Globals& G = *now_; 
return ({ const Value t190035[] = {Value(6.8), Value(9.2), Value(({ double t190037 = (num(x_85315) - num(get(W9_85305, NM(6), SITE(125173)))); (t190037 / ({ Value t190036 = get(W9_85305, NM(666), SITE(125174)); (num(t190036) - num(get(W9_85305, NM(6), SITE(125175)))); })); }))}; call(G.mix3_257, undefined, t190035, uint32_t(3)); });
}
// function 106311
Value w14105(const Call& c) { (void)c;   const Value mid5_85427 = c.fn->held_()[0]; const Value i_85426 = c.fn->held_()[1]; const Value front6_85428 = c.fn->held_()[2];  Value q2_85430 = c[0]; 
return made(SHAPE(2004), {Value(({ double t190128 = (num(mid5_85427) - num(get(i_85426, NM(78), SITE(125205)))); (t190128 - num(get(q2_85430, NM(78), SITE(125206)))); })), Value((num(get(q2_85430, NM(150), SITE(125207))) - num(front6_85428))), get(q2_85430, NM(8), SITE(125208)), get(q2_85430, NM(4), SITE(125209)), get(q2_85430, NM(209), SITE(125210)), get(q2_85430, NM(167), SITE(125211)), get(q2_85430, NM(146), SITE(125212)), get(q2_85430, NM(288), SITE(125213))});
}
// function 106693
Value w14122(const Call& c) { (void)c;   const Value top3_85480 = c.fn->held_()[0]; const double most2_85485 = num(c.fn->held_()[1]); const Value G17_85479 = c.fn->held_()[2];  Value q2_85499 = c[0]; Value i_85500 = c[1]; 
return Value(({ Value t190260 = element(top3_85480, i_85500); Jmin(num(t190260), Jmax(num(q2_85499), (f14121(i_85500, G17_85479) + most2_85485))); }));
}
// constructor 106808
Value w14146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_85635 = c[0]; 
(void)({ const Value t190451 = ({ const Value t190450[] = {Value(9000.0)}; construct(Heap2_85635, t190450, uint32_t(1)); }); set(self, NM(198), t190451, SITE(125420)); t190451; });
return self;
}
// metro 106850
Value w14150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85668 = c[0]; const Value t190504 = c[1]; needObject(t190504); Value h4_85669 = get(t190504, NM(209), SITE(125495)); Value o_85670 = get(t190504, NM(150), SITE(125496)); Value T5_85671 = c[2]; Value E2_85672 = c[3]; Value s2_85673 = c[4]; Value time_85674 = c[5]; 
for (Walk t190505(listed({Value(0.0), Value(1.0)})); t190505.next();) { Value k_85675 = t190505.now();
{
Value t_85676 = ({ Value t190506 = get(l_85668, NM(134), SITE(125497)); f69(t190506, get(l_85668, NM(135), SITE(125498)), k_85675, time_85674); });
if (!truthy(t_85676)) {
continue;
}

(void)({ const Value t190507 = get(t_85676, NM(200), SITE(125499)); set(self, NM(694), t190507, SITE(125500)); t190507; });
{ double j_85686 = 0.0;
for (; ({ double t190509 = j_85686; less(Value(t190509), get(G.METRO_422, NM(199), SITE(125501)), 0); }); (j_85686 = (j_85686 + 1.0))) {
{
Value X_85687 = ({ Value t190512 = get(t_85676, NM(7), SITE(125502)); add(t190512, Value(({ double t190511 = ((less(get(t_85676, NM(152), SITE(125504)), Value(0.0), 1) ? ({ double t190510 = (num(get(G.METRO_422, NM(199), SITE(125503))) - 1.0); (t190510 - j_85686); }) : j_85686) + 0.5); (t190511 * num(get(G.METRO_422, NM(198), SITE(125505)))); }))); });
if ((less(X_85687, Value((num(s2_85673) - 60.0)), 0) || less(X_85687, add(s2_85673, Value(1900.0)), 1))) {
continue;
}
Value f3_85688 = f14151(add(X_85687, Value((num(get(t_85676, NM(152), SITE(125506))) * 9.85))), h4_85669, o_85670, l_85668, T5_85671, k_85675, E2_85672); Value b_85689 = f14151(Value((num(X_85687) - (num(get(t_85676, NM(152), SITE(125507))) * 9.85))), h4_85669, o_85670, l_85668, T5_85671, k_85675, E2_85672);
if (truthy(({ const Value t190513 = f3_85688; !truthy(t190513) ? t190513 : b_85689; }))) {
(void)({ const Value t190514 = self; ({ const Value t190515[] = {TX(8921), Value(j_85686), get(G.METRO_422, NM(199), SITE(125508)), f3_85688, b_85689, Value(function(w14152, "", 0, {}, 2)), Value((num(X_85687) - num(s2_85673))), Value(0.0)}; invoke(t190514, NM(2746), SITE(125509), t190515, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// side7 106872
Value f14159(Value u0_85731, Value u1_85732, double y02_85733, double y12_85734, double w2_85735, Value c3_85736, double k_85737, double e_85738, Value L3_85698, double near13_85706, Value m3_85703, Value U2_85701, Value V5_85702) { if (missing(k_85737)) k_85737 = 3.0; if (missing(e_85738)) e_85738 = 0.0; 
return ({ const Value t190604 = L3_85698; ({ const Value t190605[] = {f14156(u0_85731, Value(y02_85733), Value((near13_85706 * (w2_85735 + e_85738))), m3_85703, U2_85701, V5_85702), f14156(u1_85732, Value(y02_85733), Value((near13_85706 * (w2_85735 + e_85738))), m3_85703, U2_85701, V5_85702), f14156(u1_85732, Value(y12_85734), Value((near13_85706 * (w2_85735 + e_85738))), m3_85703, U2_85701, V5_85702), f14156(u0_85731, Value(y12_85734), Value((near13_85706 * (w2_85735 + e_85738))), m3_85703, U2_85701, V5_85702), c3_85736, Value(k_85737)}; invoke(t190604, NM(1665), SITE(125534), t190605, uint32_t(6)); }); });
}
// camper 108034
Value w14208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86016 = c[0]; Value d_86017 = c[1]; Value t190945 = c[2]; if (t190945.undef()) t190945 = get(G.C2_3689, NM(363), SITE(125733)); Value c2_86018 = t190945; 
(void)({ const Value t190946 = self; ({ const Value t190947[] = {X_86016, d_86017}; invoke(t190946, NM(54), SITE(125734), t190947, uint32_t(2)); }); });
Value D10_86019 = add(d_86017, Value(2.2));
(void)({ const Value t190948 = self; ({ const Value t190949[] = {X_86016, add(X_86016, Value(6.4)), d_86017, D10_86019, Value(0.45), Value(2.95), c2_86018}; invoke(t190948, NM(84), SITE(125735), t190949, uint32_t(7)); }); });
(void)({ const Value t190950 = self; ({ const Value t190951[] = {X_86016, add(X_86016, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_86017) - 0.015)), ({ const Value t190952[] = {({ const Value t190953 = self; ({ const Value t190954[] = {G.TENTS_3690}; invoke(t190953, NM(1066), SITE(125736), t190954, uint32_t(1)); }); }), Value(0.95)}; call(G.dim8_3688, undefined, t190952, uint32_t(2)); })}; invoke(t190950, NM(372), SITE(125737), t190951, uint32_t(6)); }); });
for (Walk t190955(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t190955.next();) { const Value t190956 = listOf(t190955.now()); Value a2_86020 = element(t190956, 0.0); Value b_86021 = element(t190956, 1.0);
(void)({ const Value t190957 = self; ({ const Value t190958[] = {add(X_86016, a2_86020), add(X_86016, b_86021), Value(1.65), Value(2.3), Value((num(d_86017) - 0.02)), get(G.C2_3689, NM(301), SITE(125738))}; invoke(t190957, NM(372), SITE(125739), t190958, uint32_t(6)); }); });
}
(void)({ const Value t190959 = self; ({ const Value t190960[] = {add(X_86016, Value(2.2)), add(X_86016, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_86017) - 0.02)), ({ const Value t190961[] = {c2_86018, Value(0.84)}; call(G.dim8_3688, undefined, t190961, uint32_t(2)); })}; invoke(t190959, NM(372), SITE(125740), t190960, uint32_t(6)); }); });
(void)({ const Value t190962 = self; ({ const Value t190963[] = {listed({add(X_86016, Value(1.5)), add(X_86016, Value(5.2))}), Value((num(d_86017) - 0.03)), Value(0.36)}; invoke(t190962, NM(1473), SITE(125741), t190963, uint32_t(3)); }); });
return undefined;
}
// function 109294
Value w14320(const Call& c) { (void)c;   const Value K_86777 = c.fn->held_()[0]; const Value SHEET4_86785 = c.fn->held_()[1];  Value q2_86821 = c[0]; 
return ({ const Value t193057 = K_86777; ({ const Value t193058[] = {q2_86821, Value(3.2), element(SHEET4_86785, 2.0)}; invoke(t193057, NM(1593), SITE(126726), t193058, uint32_t(3)); }); });
}
// build 109459
Value w14336(const Call& c) { Globals& G = *now_; (void)c;     Value K_86866 = c[0]; Value X_86867 = c[1]; Value near13_86868 = c[2]; Value s2_86869 = c[3]; 
Value wallc_86870 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_86871 = get(K_86866, NM(153), SITE(126775)); Value ZONES_86872 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end_86874 = add(get(K_86866, NM(317), SITE(126776)), Value(206.0));
(void)({ const Value t193159 = K_86866; ({ const Value t193160[] = {Value(8.0), Value(function(w14338, "", 2, {end_86874, K_86866, wallc_86870, ZONES_86872}, 2))}; invoke(t193159, NM(1108), SITE(126777), t193160, uint32_t(2)); }); });
(void)({ const Value t193161 = K_86866; ({ const Value t193162[] = {add(X_86867, Value(13.0)), Value(8.0)}; invoke(t193161, NM(54), SITE(126778), t193162, uint32_t(2)); }); });
(void)({ const Value t193163 = K_86866; ({ const Value t193164[] = {Value(8.0), Value(function(w14339, "", 3, {end_86874, K_86866, wallc_86870}, 2))}; invoke(t193163, NM(1108), SITE(126779), t193164, uint32_t(2)); }); });
(void)({ const Value t193165 = K_86866; ({ const Value t193166[] = {add(X_86867, Value(13.0)), Value(0.0)}; invoke(t193165, NM(54), SITE(126780), t193166, uint32_t(2)); }); });
{ double x_86892 = (num(X_86867) - 4.0);
for (; ({ double t193168 = x_86892; (t193168 < Jmin(num(add(X_86867, Value(30.0))), num(end_86874))); }); (void)(x_86892 = (x_86892 + 8.5))) {
{
double e_86893 = ({ double t193169 = (x_86892 + 8.5); Jmin(t193169, num(add(X_86867, Value(30.0)))); });
(void)({ const Value t193170 = K_86866; ({ const Value t193171[] = {Value(x_86892), Value(e_86893), Value(0.0), get(get(K_86866, NM(1812), SITE(126781)), NM(284), SITE(126782)), Value(17.0), ({ const Value t193172[] = {wallc_86870, Value(0.92)}; call(G.dim8_3688, undefined, t193172, uint32_t(2)); })}; invoke(t193170, NM(372), SITE(126783), t193171, uint32_t(6)); }); });
(void)({ const Value t193173 = K_86866; ({ const Value t193174[] = {Value(x_86892), Value(e_86893), Value(1.0), Value(1.5), Value(16.97), f14337(Value(x_86892), ZONES_86872)}; invoke(t193173, NM(372), SITE(126784), t193174, uint32_t(6)); }); });
}
} }
(void)({ const Value t193175 = K_86866; ({ const Value t193176[] = {Value((num(X_86867) - 4.0)), add(X_86867, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t193175, NM(372), SITE(126785), t193176, uint32_t(6)); }); });
(void)({ const Value t193177 = K_86866; ({ const Value t193178[] = {Value((num(X_86867) - 4.0)), add(X_86867, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t193177, NM(372), SITE(126786), t193178, uint32_t(6)); }); });
if (((Jmod(num(n3_86871), 2.0) == 0.0) && less(X_86867, end_86874, 0))) {
(void)({ const Value t193179 = K_86866; ({ const Value t193180[] = {TX(8962), add(X_86867, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f14337(X_86867, ZONES_86872), made(SHAPE(2025), {Value(0.2)})}; invoke(t193179, NM(1810), SITE(126787), t193180, uint32_t(7)); }); });
}
if (truthy(({ const double t193181 = Jmod(num(n3_86871), 2.0); !truthy(t193181) ? Value(t193181) : Value(less(X_86867, end_86874, 0)); }))) {
{
(void)({ const Value t193182 = K_86866; ({ const Value t193183[] = {add(X_86867, Value(6.0)), Value(16.0)}; invoke(t193182, NM(54), SITE(126788), t193183, uint32_t(2)); }); });
(void)({ const Value t193184 = K_86866; ({ const Value t193185[] = {add(X_86867, Value(5.0)), add(X_86867, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t193184, NM(84), SITE(126789), t193185, uint32_t(7)); }); });
(void)({ const Value t193186 = K_86866; ({ const Value t193187[] = {add(X_86867, Value(5.1)), add(X_86867, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t193186, NM(84), SITE(126790), t193187, uint32_t(7)); }); });
(void)({ const Value t193188 = K_86866; ({ const Value t193189[] = {add(X_86867, Value(5.1)), add(X_86867, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t193188, NM(372), SITE(126791), t193189, uint32_t(7)); }); });
(void)({ const Value t193190 = K_86866; ({ const Value t193191[] = {TX(8963), add(X_86867, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_3689, NM(363), SITE(126792)), made(SHAPE(188), {Value(2.0)})}; invoke(t193190, NM(1810), SITE(126793), t193191, uint32_t(7)); }); });
(void)({ const Value t193192 = get(K_86866, NM(293), SITE(126794)); ({ const Value t193193[] = {made(SHAPE(649), {add(X_86867, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t193192, NM(2), SITE(126795), t193193, uint32_t(1)); }); });
}
}
double who3_86875 = (less(near13_86868, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t193194(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t193194.next();) { const Value t193195 = listOf(t193194.now()); Value d_86894 = element(t193195, 0.0); Value k_86895 = element(t193195, 1.0);
{ double x_86896 = (num(X_86867) - 3.0);
for (; ({ double t193197 = x_86896; less(Value(t193197), add(X_86867, Value(29.0)), 0); }); (void)(x_86896 = (x_86896 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_86896 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t193198 = x_86896; (t193198 > (num(end_86874) - 4.0)); }))) {
continue;
}
Value h4_86897 = ({ const Value t193199 = K_86866; invoke(t193199, NM(165), SITE(126796), nullptr, uint32_t(0)); }); Value h22_86898 = ({ const Value t193200 = K_86866; invoke(t193200, NM(165), SITE(126797), nullptr, uint32_t(0)); });
if (((less(d_86894, Value(2.0), 0) && (x_86896 > (-46.0))) && (x_86896 < 74.0))) {
continue;
}
if (less(h4_86897, Value((who3_86875 * (truthy(k_86895) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t193201 = K_86866; ({ const Value t193202[] = {Value(x_86896), d_86894, ({ const Value t193203[] = {({ Value t193204 = G.CARS2_3692; element(t193204, double(i32((num(h22_86898) * num(lengthOf(G.CARS2_3692, SITE(126798))))) | i32(0.0))); }), Value(0.9)}; call(G.dim8_3688, undefined, t193203, uint32_t(2)); }), Value(Jmod((num(h22_86898) * 7.0), 1.0))}; invoke(t193201, NM(720), SITE(126799), t193202, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t193205 = K_86866; ({ const Value t193206[] = {add(X_86867, Value(13.0)), Value(1.0)}; invoke(t193205, NM(54), SITE(126800), t193206, uint32_t(2)); }); });
if ((less(X_86867, Value((-45.0)), 1) && less(X_86867, Value(90.0), 0))) {
{
for (Walk t193207(((((num(X_86867) - 3.0) < 24.5) && less(add(X_86867, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_86867) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_86867) - 3.0), 24.5)), add(X_86867, Value(29.0))})}) : listed({listed({Value((num(X_86867) - 3.0)), Value(Jmin(num(add(X_86867, Value(29.0))), 90.0))})}))); t193207.next();) { const Value t193208 = listOf(t193207.now()); Value a2_86899 = element(t193208, 0.0); Value b_86900 = element(t193208, 1.0);
if (less(b_86900, add(a2_86899, Value(1.0)), 1)) {
{
(void)({ const double t193209 = (0.46 * num(near13_86868)); set(K_86866, NM(558), Value(t193209), SITE(126801)); t193209; });
(void)({ const Value t193210 = K_86866; ({ const Value t193211[] = {a2_86899, b_86900, Value(1.5), Value(0.8)}; invoke(t193210, NM(1750), SITE(126802), t193211, uint32_t(4)); }); });
(void)({ const double t193212 = (0.2 * num(near13_86868)); set(K_86866, NM(558), Value(t193212), SITE(126803)); t193212; });
(void)({ const Value t193213 = K_86866; ({ const Value t193214[] = {a2_86899, b_86900, Value(2.3), Value(1.1), Value(0.3)}; invoke(t193213, NM(1750), SITE(126804), t193214, uint32_t(5)); }); });
}
}
}
(void)({ const double t193215 = 1.0; set(K_86866, NM(558), Value(t193215), SITE(126805)); t193215; });
}
}
if ((less(s2_86869, Value(0.0), 0) && equal(n3_86871, Value(0.0)))) {
{
(void)({ const Value t193216 = K_86866; ({ const Value t193217[] = {add(X_86867, Value(2.0)), Value(1.2)}; invoke(t193216, NM(54), SITE(126806), t193217, uint32_t(2)); }); });
(void)({ const Value t193218 = K_86866; ({ const Value t193219[] = {add(X_86867, Value(1.6)), add(X_86867, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t193218, NM(84), SITE(126807), t193219, uint32_t(7)); }); });
(void)({ const Value t193220 = K_86866; ({ const Value t193221[] = {add(X_86867, Value(1.7)), add(X_86867, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t193220, NM(372), SITE(126808), t193221, uint32_t(6)); }); });
(void)({ const Value t193222 = K_86866; ({ const Value t193223[] = {add(X_86867, Value(1.7)), add(X_86867, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t193222, NM(372), SITE(126809), t193223, uint32_t(6)); }); });
(void)({ const Value t193224 = K_86866; ({ const Value t193225[] = {add(X_86867, Value(2.3)), add(X_86867, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t193224, NM(372), SITE(126810), t193225, uint32_t(7)); }); });
(void)({ const Value t193226 = K_86866; ({ const Value t193227[] = {add(X_86867, Value(1.75)), add(X_86867, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t193226, NM(84), SITE(126811), t193227, uint32_t(7)); }); });
(void)({ const Value t193228 = K_86866; ({ const Value t193229[] = {add(X_86867, Value(1.77)), add(X_86867, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_3689, NM(1760), SITE(126812))}; invoke(t193228, NM(372), SITE(126813), t193229, uint32_t(6)); }); });
(void)({ const Value t193230 = K_86866; ({ const Value t193231[] = {add(X_86867, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t193230, NM(720), SITE(126814), t193231, uint32_t(4)); }); });
(void)({ const Value t193232 = K_86866; ({ const Value t193233[] = {add(X_86867, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t193232, NM(720), SITE(126815), t193233, uint32_t(4)); }); });
}
}
if ((less(s2_86869, Value(0.0), 0) && equal(n3_86871, Value(1.0)))) {
{
(void)({ const Value t193234 = K_86866; ({ const Value t193235[] = {add(X_86867, Value(9.0)), Value(3.0)}; invoke(t193234, NM(54), SITE(126816), t193235, uint32_t(2)); }); });
(void)({ const Value t193236 = K_86866; ({ const Value t193237[] = {add(X_86867, Value(7.0)), add(X_86867, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t193236, NM(84), SITE(126817), t193237, uint32_t(7)); }); });
(void)({ const Value t193238 = K_86866; ({ const Value t193239[] = {add(X_86867, Value(7.0)), add(X_86867, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t193238, NM(372), SITE(126818), t193239, uint32_t(6)); }); });
(void)({ const Value t193240 = K_86866; ({ const Value t193241[] = {add(X_86867, Value(7.1)), add(X_86867, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t193240, NM(372), SITE(126819), t193241, uint32_t(7)); }); });
for (Walk t193242(listed({Value(7.0), Value(8.8), Value(10.54)})); t193242.next();) { Value q2_86901 = t193242.now();
(void)({ const Value t193243 = K_86866; ({ const Value t193244[] = {add(X_86867, q2_86901), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t193243, NM(494), SITE(126820), t193244, uint32_t(6)); }); });
}
(void)({ const Value t193245 = K_86866; ({ const Value t193246[] = {add(X_86867, Value(6.8)), add(X_86867, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t193245, NM(84), SITE(126821), t193246, uint32_t(7)); }); });
(void)({ const Value t193247 = K_86866; ({ const Value t193248[] = {add(X_86867, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t193247, NM(1694), SITE(126822), t193248, uint32_t(4)); }); });
(void)({ const Value t193249 = K_86866; ({ const Value t193250[] = {TX(3933), add(X_86867, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_3689, NM(230), SITE(126823))}; invoke(t193249, NM(1810), SITE(126824), t193250, uint32_t(6)); }); });
(void)({ const Value t193251 = get(K_86866, NM(293), SITE(126825)); ({ const Value t193252[] = {made(SHAPE(649), {add(X_86867, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t193251, NM(2), SITE(126826), t193252, uint32_t(1)); }); });
}
}
if ((less(s2_86869, Value(0.0), 1) && equal(n3_86871, Value(1.0)))) {
{
(void)({ const Value t193253 = K_86866; ({ const Value t193254[] = {add(X_86867, Value(9.0)), Value(14.0)}; invoke(t193253, NM(54), SITE(126827), t193254, uint32_t(2)); }); });
(void)({ const Value t193255 = K_86866; ({ const Value t193256[] = {add(X_86867, Value(5.0)), add(X_86867, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K_86866, NM(1812), SITE(126828)), NM(284), SITE(126829)), ({ const Value t193257[] = {wallc_86870, Value(1.04)}; call(G.dim8_3688, undefined, t193257, uint32_t(2)); })}; invoke(t193255, NM(84), SITE(126830), t193256, uint32_t(7)); }); });
(void)({ const Value t193258 = K_86866; ({ const Value t193259[] = {add(X_86867, Value(7.6)), add(X_86867, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t193258, NM(372), SITE(126831), t193259, uint32_t(6)); }); });
(void)({ const Value t193260 = K_86866; ({ const Value t193261[] = {add(X_86867, Value(8.0)), add(X_86867, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t193260, NM(372), SITE(126832), t193261, uint32_t(7)); }); });
(void)({ const Value t193262 = K_86866; ({ const Value t193263[] = {add(X_86867, Value(7.7)), add(X_86867, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3689, NM(1760), SITE(126833))}; invoke(t193262, NM(372), SITE(126834), t193263, uint32_t(6)); }); });
(void)({ const Value t193264 = K_86866; ({ const Value t193265[] = {add(X_86867, Value(9.9)), add(X_86867, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3689, NM(1760), SITE(126835))}; invoke(t193264, NM(372), SITE(126836), t193265, uint32_t(6)); }); });
(void)({ const Value t193266 = K_86866; ({ const Value t193267[] = {add(X_86867, Value(8.7)), add(X_86867, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t193266, NM(372), SITE(126837), t193267, uint32_t(7)); }); });
(void)({ const Value t193268 = K_86866; ({ const Value t193269[] = {TX(8962), add(X_86867, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(188), {Value(2.0)})}; invoke(t193268, NM(1810), SITE(126838), t193269, uint32_t(7)); }); });
(void)({ const Value t193270 = get(K_86866, NM(293), SITE(126839)); ({ const Value t193271[] = {made(SHAPE(649), {add(X_86867, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t193270, NM(2), SITE(126840), t193271, uint32_t(1)); }); });
}
}
if ((less(s2_86869, Value(0.0), 0) && equal(n3_86871, Value(2.0)))) {
(void)({ const Value t193272 = K_86866; ({ const Value t193273[] = {add(X_86867, Value(3.4)), Value(8.8)}; invoke(t193272, NM(3202), SITE(126841), t193273, uint32_t(2)); }); });
}
if (((less(s2_86869, Value(0.0), 1) && (Jmod(num(n3_86871), 3.0) == 2.0)) && less(X_86867, Value((num(end_86874) - 40.0)), 0))) {
{
(void)({ const Value t193274 = K_86866; ({ const Value t193275[] = {add(X_86867, Value(12.0)), Value(13.0)}; invoke(t193274, NM(54), SITE(126842), t193275, uint32_t(2)); }); });
(void)({ const Value t193276 = K_86866; ({ const Value t193277[] = {add(X_86867, Value(2.0)), add(X_86867, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t193278[] = {wallc_86870, Value(0.8)}; call(G.dim8_3688, undefined, t193278, uint32_t(2)); })}; invoke(t193276, NM(450), SITE(126843), t193277, uint32_t(7)); }); });
(void)({ const Value t193279 = K_86866; ({ const Value t193280[] = {listed({listed({add(X_86867, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_86867, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_86867, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_86867, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t193281[] = {wallc_86870, Value(0.84)}; call(G.dim8_3688, undefined, t193281, uint32_t(2)); })}; invoke(t193279, NM(804), SITE(126844), t193280, uint32_t(2)); }); });
{ double i_86902 = 0.0;
for (; (i_86902 < 6.0); (i_86902 = (i_86902 + 1.0))) {
(void)({ const Value t193283 = K_86866; ({ const Value t193284[] = {listed({listed({({ Value t193285 = add(X_86867, Value(3.0)); add(t193285, Value((i_86902 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t193286 = add(X_86867, Value(4.7)); add(t193286, Value((i_86902 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t193287 = add(X_86867, Value(4.7)); add(t193287, Value((i_86902 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t193288 = add(X_86867, Value(3.0)); add(t193288, Value((i_86902 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_86902) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t193283, NM(804), SITE(126845), t193284, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// at15 111653
Value f14564(Value p_88039, Value o_88040, Value h4_88041, Value pt_88027) { 
return ({ const Value t195150[] = {p_88039, o_88040, Value((num(h4_88041) - num(get(p_88039, NM(227), SITE(128005)))))}; call(pt_88027, undefined, t195150, uint32_t(3)); });
}
Value w14564(const Call& c) { (void)c; const Value pt_88027 = c.fn->held_()[0]; return Value(f14564(c[0], c[1], c[2], pt_88027)); }
// lum 112289
Value w14704(const Call& c) { (void)c;     Value c2_88703 = c[0]; 
return Value((truthy(c2_88703) ? ({ double t196052 = ({ double t196051 = (num(element(c2_88703, 0.0)) * 0.3); (t196051 + (num(element(c2_88703, 1.0)) * 0.59)); }); (t196052 + (num(element(c2_88703, 2.0)) * 0.11)); }) : 128.0));
}
// quad 115759
Value w14854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_89161 = c[0]; Value b_89162 = c[1]; Value c2_89163 = c[2]; Value d_89164 = c[3]; Value col_89165 = c[4]; Value t197119 = c[5]; if (t197119.undef()) t197119 = Value(3.0); Value k_89166 = t197119; Value t197120 = c[6]; if (t197120.undef()) t197120 = G.Z22_4004; Value wa_89167 = t197120; Value t197121 = c[7]; if (t197121.undef()) t197121 = G.Z22_4004; Value wb_89168 = t197121; Value t197122 = c[8]; if (t197122.undef()) t197122 = G.Z22_4004; Value wc2_89169 = t197122; Value t197123 = c[9]; if (t197123.undef()) t197123 = G.Z22_4004; Value wd_89170 = t197123; Value t197124 = c[10]; if (t197124.undef()) t197124 = col_89165; Value c22_89171 = t197124; 
(void)({ const Value t197125 = self; ({ Arr* t197126 = array(4); t197126->push(a2_89161); t197126->push(col_89165); t197126->push(k_89166); spread(t197126, wa_89167); const Value t197126r = invoke(t197125, NM(482), SITE(129572), t197126->a, uint32_t(t197126->n)); keep(t197126); t197126r; }); });
(void)({ const Value t197127 = self; ({ Arr* t197128 = array(4); t197128->push(b_89162); t197128->push(col_89165); t197128->push(k_89166); spread(t197128, wb_89168); const Value t197128r = invoke(t197127, NM(482), SITE(129573), t197128->a, uint32_t(t197128->n)); keep(t197128); t197128r; }); });
(void)({ const Value t197129 = self; ({ Arr* t197130 = array(4); t197130->push(c2_89163); t197130->push(c22_89171); t197130->push(k_89166); spread(t197130, wc2_89169); const Value t197130r = invoke(t197129, NM(482), SITE(129574), t197130->a, uint32_t(t197130->n)); keep(t197130); t197130r; }); });
(void)({ const Value t197131 = self; ({ Arr* t197132 = array(4); t197132->push(a2_89161); t197132->push(col_89165); t197132->push(k_89166); spread(t197132, wa_89167); const Value t197132r = invoke(t197131, NM(482), SITE(129575), t197132->a, uint32_t(t197132->n)); keep(t197132); t197132r; }); });
(void)({ const Value t197133 = self; ({ Arr* t197134 = array(4); t197134->push(c2_89163); t197134->push(c22_89171); t197134->push(k_89166); spread(t197134, wc2_89169); const Value t197134r = invoke(t197133, NM(482), SITE(129576), t197134->a, uint32_t(t197134->n)); keep(t197134); t197134r; }); });
(void)({ const Value t197135 = self; ({ Arr* t197136 = array(4); t197136->push(d_89164); t197136->push(c22_89171); t197136->push(k_89166); spread(t197136, wd_89170); const Value t197136r = invoke(t197135, NM(482), SITE(129577), t197136->a, uint32_t(t197136->n)); keep(t197136); t197136r; }); });
return undefined;
}
// left0 115899
Value w14870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89215 = c[0]; Value z_89216 = c[1]; 
Value w_89217 = get(self, NM(4), SITE(129766)); Value l_89218 = get(self, NM(79), SITE(129767));
if (truthy(get(self, NM(356), SITE(129768)))) {
{
Value H6_89219 = ({ const Value t197320 = w_89217; ({ const Value t197321[] = {X_89215}; invoke(t197320, NM(42), SITE(129769), t197321, uint32_t(1)); }); });
return (less(z_89216, Value(53.0), 3) ? Value(f14871(z_89216, l_89218, X_89215, H6_89219)) : (less(z_89216, Value(45.0), 2) ? Value((num(H6_89219) - (0.06 * Jmin(1.0, (num(z_89216) - 30.0))))) : ({ const Value t197322[] = {H6_89219, Value(f14871(Value(53.0), l_89218, X_89215, H6_89219)), Value(((num(z_89216) - 45.0) / 8.0))}; call(G.mix3_257, undefined, t197322, uint32_t(3)); })));
}
}
return (less(z_89216, Value(53.0), 3) ? ({ const Value t197323 = l_89218; ({ const Value t197324[] = {X_89215, z_89216, Value((-1.0)), Value(function(w14872, "", 0, {l_89218, X_89215, z_89216}, 2))}; invoke(t197323, NM(3256), SITE(129770), t197324, uint32_t(4)); }); }) : (less(z_89216, Value(45.0), 2) ? Value(({ Value t197327 = ({ const Value t197325 = w_89217; ({ const Value t197326[] = {X_89215}; invoke(t197325, NM(42), SITE(129771), t197326, uint32_t(1)); }); }); (num(t197327) - (0.06 * Jmin(1.0, (num(z_89216) - 30.0)))); })) : ({ const Value t197328[] = {({ const Value t197329 = w_89217; ({ const Value t197330[] = {X_89215}; invoke(t197329, NM(42), SITE(129772), t197330, uint32_t(1)); }); }), ({ const Value t197331 = l_89218; ({ const Value t197332[] = {X_89215, Value(53.0)}; invoke(t197331, NM(54), SITE(129773), t197332, uint32_t(2)); }); }), Value(((num(z_89216) - 45.0) / 8.0))}; call(G.mix3_257, undefined, t197328, uint32_t(3)); })));
}
// rightAt 115908
Value w14873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89222 = c[0]; Value z_89223 = c[1]; 
return (truthy(get(self, NM(356), SITE(129781))) ? ({ Value t197339 = get(self, NM(4), SITE(129776)); Value t197340 = get(self, NM(79), SITE(129777)); f992(t197339, t197340, X_89222, z_89223, get(self, NM(356), SITE(129778))); }) : ({ const Value t197341 = get(self, NM(79), SITE(129779)); ({ const Value t197342[] = {X_89222, z_89223, Value(1.0), Value(function(w14874, "", 0, {X_89222, z_89223, self}, 2))}; invoke(t197341, NM(3256), SITE(129780), t197342, uint32_t(4)); }); }));
}
// yields 116037
Value w14892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89326 = c[0]; Value side7_89327 = c[1]; Value o_89328 = c[2]; Value h4_89329 = c[3]; Value t197532 = c[4]; if (t197532.undef()) t197532 = Value(std::fabs(num(({ const Value t197533[] = {p_89326, Value((num(side7_89327) * num(o_89328)))}; call(G.bow2_3494, undefined, t197533, uint32_t(2)); })))); Value r_89330 = t197532; 
if (truthy(({ const bool t197534 = (less(o_89328, Value(500.0), 0) || less(r_89330, Value(450.0), 0)); t197534 ? Value(t197534) : get(get(self, NM(4), SITE(129907)), NM(131), SITE(129908)); }))) {
return h4_89329;
}
const Value t197537 = listOf(({ const Value t197535 = get(self, NM(160), SITE(129909)); ({ const Value t197536[] = {get(p_89326, NM(78), SITE(129910)), Value((num(side7_89327) * num(r_89330)))}; invoke(t197535, NM(978), SITE(129911), t197536, uint32_t(2)); }); })); Value x_89331 = element(t197537, 0.0); Value z_89332 = element(t197537, 2.0); double i0_89333 = Jmax(0.0, std::ceil(({ double t197539 = ({ Value t197538 = get(p_89326, NM(78), SITE(129912)); (num(t197538) - G.REACH8_3976); }); (t197539 / G.KNOT_3489); }))); double i1_89334 = std::floor(({ Value t197541 = ({ Value t197540 = get(p_89326, NM(78), SITE(129913)); add(t197540, Value(G.REACH8_3976)); }); (num(t197541) / G.KNOT_3489); }));
double u_89335 = 0.0; double at15_89336 = 0.0; double near13_89337 = 1000000000.0;
{ double i_89344 = i0_89333;
for (; (i_89344 <= i1_89334); (i_89344 = (i_89344 + 1.0))) {
{
Value q3_89345 = ({ const Value t197543 = get(self, NM(160), SITE(129914)); ({ const Value t197544[] = {Value(i_89344)}; invoke(t197543, NM(1767), SITE(129915), t197544, uint32_t(1)); }); }); double d_89346 = ({ double t197545 = (num(element(q3_89345, 0.0)) - num(x_89331)); Jhypot(t197545, (num(element(q3_89345, 1.0)) - num(z_89332))); });
if (less(Value(d_89346), r_89330, 1)) {
continue;
}
double v_89347 = ({ Value t197551 = ({ const Value t197546[] = {Value(((num(r_89330) - d_89346) / num(r_89330))), Value(0.02), Value(0.25)}; call(G.ease_259, undefined, t197546, uint32_t(3)); }); (num(t197551) * num(({ const Value t197547[] = {Value(({ double t197550 = G.REACH8_3976; (t197550 - std::fabs(({ double t197549 = ({ double t197548 = i_89344; (t197548 * G.KNOT_3489); }); (t197549 - num(get(p_89326, NM(78), SITE(129916)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_259, undefined, t197547, uint32_t(3)); }))); });
if (((v_89347 > u_89335) || ((v_89347 == u_89335) && (d_89346 < near13_89337)))) {
{
(void)(u_89335 = v_89347);
(void)(at15_89336 = ({ double t197552 = i_89344; (t197552 * G.KNOT_3489); }));
(void)(near13_89337 = d_89346);
}
}
}
} }
if ((u_89335 <= 0.0)) {
return h4_89329;
}
const Value t197555 = listOf(({ const Value t197553 = get(self, NM(160), SITE(129917)); ({ const Value t197554[] = {x_89331, z_89332, Value(at15_89336)}; invoke(t197553, NM(2388), SITE(129918), t197554, uint32_t(3)); }); })); Value s2_89338 = element(t197555, 0.0); Value l_89339 = element(t197555, 1.0); Value q2_89340 = ({ const Value t197556 = self; ({ const Value t197557[] = {s2_89338, G.EMPTY_3978}; invoke(t197556, NM(200), SITE(129919), t197557, uint32_t(2)); }); }); double k_89341 = (less(l_89339, Value(0.0), 0) ? (-1.0) : 1.0); double e_89342 = (k_89341 * Jmin(std::fabs(num(({ const Value t197558[] = {q2_89340, l_89339}; call(G.unbow_3496, undefined, t197558, uint32_t(2)); }))), 4000.0)); double g_89343 = (({ Value t197564 = get(q2_89340, NM(227), SITE(129920)); Jmin(num(t197564), num(({ const Value t197559 = self; ({ const Value t197560[] = {({ Obj* t197561 = object(2); copyInto(t197561, q2_89340); t197561->put(NM(78), s2_89338); Value{t197561}; }), Value(k_89341), Value(std::fabs(e_89342)), ({ const Value t197562 = self; ({ const Value t197563[] = {q2_89340, Value(e_89342)}; invoke(t197562, NM(1709), SITE(129921), t197563, uint32_t(2)); }); })}; invoke(t197559, NM(3264), SITE(129922), t197560, uint32_t(4)); }); }))); }) - 25.0);
return (less(h4_89329, Value(g_89343), 1) ? ({ const Value t197565[] = {h4_89329, Value(g_89343), Value(u_89335)}; call(G.mix3_257, undefined, t197565, uint32_t(3)); }) : h4_89329);
}
// deep4 116353
bool f14928(Value x_89620, Value y_89621, Value l_89615, Value side7_89611) { 
return less(({ const Value t198084 = l_89615; ({ const Value t198085[] = {x_89620, y_89621, side7_89611}; invoke(t198084, NM(338), SITE(130350), t198085, uint32_t(3)); }); }), Value(1.2), 1);
}
// function 116746
Value w15010(const Call& c) { (void)c;   const Value p_90000 = c.fn->held_()[0];  Value q2_90005 = c[0]; 
return Value((std::fabs(({ Value t198878 = get(q2_90005, NM(78), SITE(131120)); (num(t198878) - num(get(p_90000, NM(78), SITE(131121)))); })) < 45.0));
}
// function 116863
Value w15027(const Call& c) { (void)c;   const Value b_90053 = c.fn->held_()[0];  Value q2_90062 = c[0]; 
return Value(({ Value t199025 = get(q2_90062, NM(271), SITE(131257)); less(t199025, add(get(b_90053, NM(198), SITE(131258)), Value(3.5)), 1); }));
}
// function 116948
Value w15043(const Call& c) { (void)c;   const Value L3_90113 = c.fn->held_()[0]; const Value R02_90125 = c.fn->held_()[1]; const Value p_90148 = c.fn->held_()[2]; const Value col_90151 = c.fn->held_()[3];  Value A3_90181 = c[0]; Value B13_90182 = c[1]; Value C6_90183 = c[2]; Value D10_90184 = c[3]; 
return ({ const Value t199308 = L3_90113; ({ const Value t199309[] = {({ Arr* t199310 = array(2); t199310->push(p_90148); spread(t199310, A3_90181); const Value t199310r = call(R02_90125, undefined, t199310->a, uint32_t(t199310->n)); keep(t199310); t199310r; }), ({ Arr* t199311 = array(2); t199311->push(p_90148); spread(t199311, B13_90182); const Value t199311r = call(R02_90125, undefined, t199311->a, uint32_t(t199311->n)); keep(t199311); t199311r; }), ({ Arr* t199312 = array(2); t199312->push(p_90148); spread(t199312, C6_90183); const Value t199312r = call(R02_90125, undefined, t199312->a, uint32_t(t199312->n)); keep(t199312); t199312r; }), ({ Arr* t199313 = array(2); t199313->push(p_90148); spread(t199313, D10_90184); const Value t199313r = call(R02_90125, undefined, t199313->a, uint32_t(t199313->n)); keep(t199313); t199313r; }), col_90151, Value(3.0)}; invoke(t199308, NM(1665), SITE(131429), t199309, uint32_t(6)); }); });
}
// over 117178
Value w15093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_90441 = c[0]; Value X_90442 = c[1]; 
return Value(({ Value t199694 = ({ const Value t199690 = self; ({ const Value t199691[] = {p_90441, Value((-1.0)), add(get(p_90441, NM(1700), SITE(131767)), Value(0.01)), X_90442}; invoke(t199690, NM(1206), SITE(131768), t199691, uint32_t(4)); }); }); Jmin(num(t199694), num(({ const Value t199692 = self; ({ const Value t199693[] = {p_90441, Value(1.0), add(get(p_90441, NM(1701), SITE(131769)), Value(0.01)), X_90442}; invoke(t199692, NM(1206), SITE(131770), t199693, uint32_t(4)); }); }))); }));
}
// map 118348
Value f15218(Value e_91355, Value yaw_91334) { Globals& G = *now_; 
return listed({({ const Value t201879[] = {Value((num(yaw_91334) - num(get(e_91355, NM(134), SITE(134199)))))}; call(G.wrap_4009, undefined, t201879, uint32_t(1)); }), Value(0.0), Value(({ Value t201880 = get(e_91355, NM(317), SITE(134200)); (num(t201880) / num(get(e_91355, NM(927), SITE(134201)))); })), Value(({ Value t201881 = get(e_91355, NM(317), SITE(134202)); (num(t201881) / num(get(e_91355, NM(227), SITE(134203)))); }))});
}
// bx2 119789
Value w15283(const Call& c) { Globals& G = *now_; (void)c;     Value x02_91590 = c[0]; Value y02_91591 = c[1]; Value x12_91592 = c[2]; Value y12_91593 = c[3]; Value t202249 = c[4]; if (t202249.undef()) t202249 = Value(0.0); Value r_91594 = t202249; 
return ({ const Value t202250[] = {listed({x02_91590, y02_91591, r_91594}), listed({x12_91592, y02_91591, r_91594}), listed({x12_91592, y12_91593, r_91594}), listed({x02_91590, y12_91593, r_91594})}; call(G.pp_4043, undefined, t202250, uint32_t(4)); });
}
// nose 120690
Value w15357(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91811 = c[0]; 
(void)({ const Value t203028 = P16_91811; ({ const Value t203029[] = {({ const Value t203030[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4046, undefined, t203030, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(0.5), TX(307), Value(0.45)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t203028, NM(271), SITE(134672), t203029, uint32_t(4)); }); });
(void)({ const Value t203031[] = {P16_91811, TX(9092), TX(9093)}; call(G.line5_4067, undefined, t203031, uint32_t(3)); });
(void)f4931(P16_91811, listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t203032[] = {P16_91811, Value(92.0)}; call(G.vanface_4097, undefined, t203032, uint32_t(2)); });
Value d_91812 = ({ const Value t203033[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4046, undefined, t203033, uint32_t(7)); });
(void)({ const Value t203034[] = {P16_91811, d_91812, Value(74.0), Value(97.0)}; call(G.hole2_4069, undefined, t203034, uint32_t(4)); });
(void)({ const Value t203035[] = {P16_91811, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2620), Value(0.8), Value(1.6)}; call(G.slats_4068, undefined, t203035, uint32_t(9)); });
(void)({ const Value t203036[] = {P16_91811, Value(36.0), Value(70.0), TX(2598), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_7278, undefined, t203036, uint32_t(7)); });
(void)({ const Value t203037[] = {P16_91811, ({ const Value t203038[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan2_4046, undefined, t203038, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole2_4069, undefined, t203037, uint32_t(4)); });
(void)({ const Value t203039 = P16_91811; ({ const Value t203040[] = {({ const Value t203041[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov2_4045, undefined, t203041, uint32_t(4)); }), TX(260)}; invoke(t203039, NM(135), SITE(134673), t203040, uint32_t(2)); }); });
(void)({ const Value t203042[] = {P16_91811, Value(59.0), TX(2614)}; call(G.plate5_7279, undefined, t203042, uint32_t(3)); });
return undefined;
}
// back 121804
Value w15438(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91985 = c[0]; 
(void)({ const Value t204360[] = {P16_91985, ({ const Value t204361[] = {G.KTRU_4118}; call(G.shell2_4049, undefined, t204361, uint32_t(1)); }), Value(function(w15439, "", 0, {P16_91985}, 2))}; call(G.inside9_4051, undefined, t204360, uint32_t(3)); });
(void)({ const Value t204362[] = {P16_91985, ({ const Value t204363[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_4046, undefined, t204363, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one6_4087, undefined, t204362, uint32_t(5)); });
(void)({ const Value t204364 = P16_91985; ({ const Value t204365[] = {TX(9163), Value(2.6), TX(2598), Value(1.0)}; invoke(t204364, NM(210), SITE(135040), t204365, uint32_t(4)); }); });
for (Walk t204366(listed({Value(20.0), Value(40.0)})); t204366.next();) { Value x_91987 = t204366.now();
(void)({ const Value t204367 = P16_91985; ({ const Value t204368[] = {glue({TX(278), x_91987, TX(9062), x_91987, TX(9164)}), Value(1.8), TX(2598), Value(1.0)}; invoke(t204367, NM(574), SITE(135041), t204368, uint32_t(4)); }); });
}
Value g_91986 = ({ const Value t204369[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx2_4044, undefined, t204369, uint32_t(5)); });
(void)({ const Value t204370 = P16_91985; ({ const Value t204371[] = {g_91986}; invoke(t204370, NM(208), SITE(135042), t204371, uint32_t(1)); }); });
(void)({ const Value t204372 = P16_91985; ({ const Value t204373[] = {g_91986, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_4052, Value(0.3)}), listed({Value(0.5), G.SH_4052, Value(0.06)}), listed({Value(0.92), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t204372, NM(271), SITE(135043), t204373, uint32_t(4)); }); });
(void)({ const Value t204374 = P16_91985; ({ const Value t204375[] = {g_91986, Value(0.7), TX(2593), Value(0.8)}; invoke(t204374, NM(210), SITE(135044), t204375, uint32_t(4)); }); });
for (Walk t204376(listed({Value(70.0), Value(79.0), Value(88.0)})); t204376.next();) { Value y_91988 = t204376.now();
(void)({ const Value t204377 = P16_91985; ({ const Value t204378[] = {glue({TX(9137), y_91988, TX(9138), y_91988}), Value(0.7), TX(2593), Value(0.5)}; invoke(t204377, NM(210), SITE(135045), t204378, uint32_t(4)); }); });
}
(void)({ const Value t204379 = P16_91985; ({ const Value t204380[] = {({ const Value t204381[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx2_4044, undefined, t204381, uint32_t(5)); }), TX(2598)}; invoke(t204379, NM(135), SITE(135046), t204380, uint32_t(2)); }); });
for (Walk t204382(listed({Value(30.0)})); t204382.next();) { Value x_91989 = t204382.now();
(void)({ const Value t204383 = P16_91985; ({ const Value t204384[] = {({ const Value t204385[] = {Value((num(x_91989) - 3.0)), Value(58.0), add(x_91989, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx2_4044, undefined, t204385, uint32_t(5)); }), TX(2598)}; invoke(t204383, NM(135), SITE(135047), t204384, uint32_t(2)); }); });
}
(void)({ const Value t204386 = P16_91985; ({ const Value t204387[] = {({ const Value t204388[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx2_4044, undefined, t204388, uint32_t(5)); }), TX(2598)}; invoke(t204386, NM(208), SITE(135048), t204387, uint32_t(2)); }); });
(void)({ const Value t204389 = P16_91985; ({ const Value t204390[] = {({ const Value t204391[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx2_4044, undefined, t204391, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.05)})})}; invoke(t204389, NM(271), SITE(135049), t204390, uint32_t(4)); }); });
(void)({ const Value t204392[] = {P16_91985, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(9165), Value(false), Value(1.0), TX(2598)}; call(G.lam_7275, undefined, t204392, uint32_t(6)); });
(void)({ const Value t204393[] = {P16_91985, Value(47.0)}; call(G.keip_4115, undefined, t204393, uint32_t(2)); });
(void)({ const Value t204394[] = {P16_91985, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe2_4059, undefined, t204394, uint32_t(4)); });
return undefined;
}
// nose 122080
Value w15459(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92039 = c[0]; 
(void)({ const Value t204608 = P16_92039; ({ const Value t204609[] = {({ const Value t204610[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov2_4045, undefined, t204610, uint32_t(4)); }), Value(0.8), TX(2593), Value(0.5)}; invoke(t204608, NM(210), SITE(135106), t204609, uint32_t(4)); }); });
(void)({ const Value t204611 = P16_92039; ({ const Value t204612[] = {({ const Value t204613[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx2_4044, undefined, t204613, uint32_t(4)); }), TX(2598)}; invoke(t204611, NM(135), SITE(135107), t204612, uint32_t(2)); }); });
return undefined;
}
// back 122374
Value w15477(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92076 = c[0]; 
Value l_92077 = ({ const Value t204790[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx2_4044, undefined, t204790, uint32_t(5)); });
(void)f4933(P16_92076, 104.0, 198.0, 312.0, made(SHAPE(2128), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t204791 = P16_92076; ({ const Value t204792[] = {l_92077, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t204791, NM(208), SITE(135160), t204792, uint32_t(2)); }); });
(void)({ const Value t204793 = P16_92076; ({ const Value t204794[] = {l_92077, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.5), TX(260), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t204793, NM(271), SITE(135161), t204794, uint32_t(4)); }); });
{ double x_92078 = 8.0;
for (; (x_92078 < 104.0); (void)(x_92078 = (x_92078 + 12.0))) {
(void)({ const Value t204796 = P16_92076; ({ const Value t204797[] = {glue({TX(278), Value(x_92078), TX(9187), Value(x_92078), TX(9188)}), Value(0.8), TX(260), Value(0.22)}; invoke(t204796, NM(574), SITE(135162), t204797, uint32_t(4)); }); });
} }
(void)({ const Value t204798 = P16_92076; ({ const Value t204799[] = {l_92077, Value(0.9), TX(260), Value(0.7)}; invoke(t204798, NM(210), SITE(135163), t204799, uint32_t(4)); }); });
(void)({ const Value t204800 = P16_92076; ({ const Value t204801[] = {({ const Value t204802[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx2_4044, undefined, t204802, uint32_t(5)); }), TX(2598)}; invoke(t204800, NM(135), SITE(135164), t204801, uint32_t(2)); }); });
(void)({ const Value t204803 = P16_92076; ({ const Value t204804[] = {TX(9189), Value(3.0), TX(2636), Value(0.9)}; invoke(t204803, NM(574), SITE(135165), t204804, uint32_t(4)); }); });
(void)f4947(P16_92076, 92.0, made(SHAPE(1181), {Value(104.0)}));
(void)({ const Value t204805[] = {P16_92076, Value(100.0), Value(312.0)}; call(G.tops_4123, undefined, t204805, uint32_t(3)); });
(void)({ const Value t204806 = P16_92076; ({ const Value t204807[] = {({ const Value t204808[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_4043, undefined, t204808, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t204806, NM(135), SITE(135166), t204807, uint32_t(2)); }); });
return undefined;
}
// function 124457
Value w15631(const Call& c) { (void)c;   const Value P16_92503 = c.fn->held_()[0];   
return f4948(P16_92503, 48.0, 60.0, 82.0);
}
// nose 124569
Value w15640(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92528 = c[0]; 
(void)({ const Value t207396[] = {P16_92528, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_4168, undefined, t207396, uint32_t(5)); });
(void)({ const Value t207397[] = {P16_92528, ({ const Value t207398[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx2_4044, undefined, t207398, uint32_t(4)); }), Value(function(w15641, "", 0, {P16_92528}, 2))}; call(G.inside9_4051, undefined, t207397, uint32_t(3)); });
(void)({ const Value t207399[] = {P16_92528, TX(230), ({ const Value t207400[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx2_4044, undefined, t207400, uint32_t(5)); })}; call(G.strip2_4163, undefined, t207399, uint32_t(3)); });
(void)({ const Value t207401[] = {P16_92528, TX(1954), ({ const Value t207402[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx2_4044, undefined, t207402, uint32_t(5)); })}; call(G.strip2_4163, undefined, t207401, uint32_t(3)); });
return undefined;
}
// lid 124587
Value w15642(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92529 = c[0]; 
(void)({ const Value t207403 = P16_92529; ({ const Value t207404[] = {({ const Value t207405[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx2_4044, undefined, t207405, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t207403, NM(208), SITE(136057), t207404, uint32_t(3)); }); });
return undefined;
}
// nose 124605
Value w15645(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92532 = c[0]; 
(void)({ const Value t207430[] = {P16_92532, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_4168, undefined, t207430, uint32_t(5)); });
(void)({ const Value t207431[] = {P16_92532, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_4165, undefined, t207431, uint32_t(5)); });
return undefined;
}
// function 124780
Value w15664(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92564 = c.fn->held_()[0];   
Value shut3_92565 = ({ const Value t207569 = regex(TX(9357), ""); ({ const Value t207570[] = {t_92564}; invoke(t207569, NM(88), SITE(136107), t207570, uint32_t(1)); }); });
return f4965(({ const Value t207571[] = {({ const Value t207572 = t_92564; ({ const Value t207573[] = {regex(TX(9357), ""), TX(2)}; invoke(t207572, NM(1575), SITE(136108), t207573, uint32_t(2)); }); })}; call(G.pts2_4174, undefined, t207571, uint32_t(1)); }), shut3_92565);
}
// tube7 126575
Value f15728(Value d_93024, double w_93025, Value P16_93018) { 
(void)({ const Value t211389 = P16_93018; ({ const Value t211390[] = {d_93024, Value((w_93025 + 0.6)), TX(260), Value(0.35)}; invoke(t211389, NM(210), SITE(137437), t211390, uint32_t(4)); }); });
(void)({ const Value t211391 = P16_93018; ({ const Value t211392[] = {d_93024, Value(w_93025), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t211391, NM(210), SITE(137438), t211392, uint32_t(4)); }); });
(void)({ const Value t211393 = P16_93018; ({ const Value t211394[] = {d_93024, Value((w_93025 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t211393, NM(210), SITE(137439), t211394, uint32_t(4)); }); });
(void)({ const Value t211395 = P16_93018; ({ const Value t211396[] = {d_93024, Value((w_93025 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t211395, NM(210), SITE(137440), t211396, uint32_t(4)); }); });
return undefined;
}
// dress7 126995
Value w15759(const Call& c) { (void)c;     Value P16_93199 = c[0]; Value col_93200 = c[1]; Value f3_93201 = c[2]; 
if (!truthy(col_93200)) {
return call(f3_93201, undefined, nullptr, uint32_t(0));
}
Value k_93202 = get(P16_93199, NM(87), SITE(137666));
(void)({ const Value t212103 = ({ Obj* t212102 = object(6); copyInto(t212102, k_93202); t212102->put(NM(6), col_93200); t212102->put(NM(166), f15760(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_93200)); t212102->put(NM(230), f15760(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_93200)); t212102->put(NM(247), f15760(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_93200)); t212102->put(NM(274), f15760(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_93200)); Value{t212102}; }); set(P16_93199, NM(87), t212103, SITE(137667)); t212103; });
(void)call(f3_93201, undefined, nullptr, uint32_t(0));
(void)({ const Value t212104 = k_93202; set(P16_93199, NM(87), t212104, SITE(137668)); t212104; });
return undefined;
}
// mesh2 132695
Value w16009(const Call& c) { (void)c;     Value P16_94556 = c[0]; Value x02_94557 = c[1]; Value x12_94558 = c[2]; Value y02_94559 = c[3]; Value y12_94560 = c[4]; Value t222461 = c[5]; if (t222461.undef()) t222461 = Value(3.0); Value n3_94561 = t222461; Value t222462 = c[6]; if (t222462.undef()) t222462 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_94562 = t222462; Value t222463 = c[7]; if (t222463.undef()) t222463 = Value(0.55); Value a2_94563 = t222463; 
{ Box* x_94564 = box(Value((num(x02_94557) - (num(y12_94560) - num(y02_94559)))));
for (bool t222464 = false;; t222464 = true) { if (t222464) { x_94564 = box(x_94564->v); (void)(x_94564->v = add(x_94564->v, n3_94561));
 } if (!less(x_94564->v, x12_94558, 0)) break;
{

(void)f16010(y02_94559, y12_94560, x02_94557, x_94564, y12_94560, y02_94559, x12_94558, P16_94556, col_94562, a2_94563);
(void)f16010(y12_94560, y02_94559, x02_94557, x_94564, y12_94560, y02_94559, x12_94558, P16_94556, col_94562, a2_94563);
}
} }
return undefined;
}
// rear 135787
Value w16123(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95338 = c[0]; 
(void)({ const Value t228163 = P16_95338; ({ const Value t228164[] = {({ const Value t228165[] = {TX(13386)}; call(G.half2_4200, undefined, t228165, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t228163, NM(208), SITE(143573), t228164, uint32_t(2)); }); });
(void)({ const Value t228166 = P16_95338; ({ const Value t228167[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t228166, NM(723), SITE(143574), t228167, uint32_t(3)); }); });
for (Walk t228168(listed({Value(1.0), Value((-1.0))})); t228168.next();) { Value s2_95343 = t228168.now();
{
Value d_95344 = ({ const Value t228169[] = {glue({Value((num(s2_95343) * 17.0)), TX(13387), Value((num(s2_95343) * 21.0)), TX(13388), Value((num(s2_95343) * 57.0)), TX(13389), Value((num(s2_95343) * 59.0)), TX(13390)})}; call(G.shut_4202, undefined, t228169, uint32_t(1)); });
(void)({ const Value t228170 = P16_95338; ({ const Value t228171[] = {d_95344, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t228170, NM(271), SITE(143575), t228171, uint32_t(4)); }); });
}
}
(void)({ const Value t228172 = P16_95338; ({ const Value t228173[] = {TX(13391), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t228172, NM(574), SITE(143576), t228173, uint32_t(4)); }); });
Value G17_95339 = ({ const Value t228174[] = {TX(13392)}; call(G.half2_4200, undefined, t228174, uint32_t(1)); });
(void)({ const Value t228175 = P16_95338; ({ const Value t228176[] = {G17_95339, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t228175, NM(208), SITE(143577), t228176, uint32_t(2)); }); });
(void)({ const Value t228177 = P16_95338; ({ const Value t228178[] = {G17_95339, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(0.6), TX(260), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t228177, NM(271), SITE(143578), t228178, uint32_t(4)); }); });
(void)({ const Value t228179 = P16_95338; ({ const Value t228180[] = {G17_95339, Value(0.5), TX(260), Value(0.8)}; invoke(t228179, NM(210), SITE(143579), t228180, uint32_t(4)); }); });
(void)({ const Value t228181 = P16_95338; ({ const Value t228182[] = {({ const Value t228183[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_4205, undefined, t228183, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t228181, NM(208), SITE(143580), t228182, uint32_t(2)); }); });
(void)({ const Value t228184 = P16_95338; ({ const Value t228185[] = {({ const Value t228186[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_4205, undefined, t228186, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t228184, NM(210), SITE(143581), t228185, uint32_t(4)); }); });
for (Walk t228187(listed({Value((-6.8)), Value(6.8)})); t228187.next();) { Value x_95345 = t228187.now();
for (Walk t228188(listed({Value(26.4), Value(34.6)})); t228188.next();) { Value y_95346 = t228188.now();
(void)({ const Value t228189 = P16_95338; ({ const Value t228190[] = {({ const Value t228191[] = {x_95345, y_95346, Value(0.8)}; call(G.ov3_4204, undefined, t228191, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t228189, NM(208), SITE(143582), t228190, uint32_t(2)); }); });
}
}
(void)({ const Value t228192 = P16_95338; ({ const Value t228193[] = {TX(13393), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t228192, NM(574), SITE(143583), t228193, uint32_t(4)); }); });
(void)({ const Value t228194 = P16_95338; ({ const Value t228195[] = {TX(13394), Value(0.5), TX(281), Value(0.3)}; invoke(t228194, NM(574), SITE(143584), t228195, uint32_t(4)); }); });
(void)({ const Value t228196 = P16_95338; ({ const Value t228197[] = {TX(13395), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t228196, NM(574), SITE(143585), t228197, uint32_t(4)); }); });
Value C6_95340 = ({ const Value t228198[] = {TX(13396)}; call(G.shut_4202, undefined, t228198, uint32_t(1)); });
(void)({ const Value t228199 = P16_95338; ({ const Value t228200[] = {C6_95340, TX(404)}; invoke(t228199, NM(135), SITE(143586), t228200, uint32_t(2)); }); });
(void)({ const Value t228201 = P16_95338; ({ const Value t228202[] = {C6_95340, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1867), Value(0.55)}), listed({Value(0.4), TX(373), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.08)})})}; invoke(t228201, NM(1871), SITE(143587), t228202, uint32_t(4)); }); });
(void)({ const Value t228203 = P16_95338; ({ const Value t228204[] = {({ const Value t228205[] = {TX(13397)}; call(G.run4_4203, undefined, t228205, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.8)}; invoke(t228203, NM(574), SITE(143588), t228204, uint32_t(4)); }); });
Value D10_95341 = ({ const Value t228206[] = {TX(13398)}; call(G.half2_4200, undefined, t228206, uint32_t(1)); });
(void)({ const Value t228207 = P16_95338; ({ const Value t228208[] = {D10_95341, TX(404)}; invoke(t228207, NM(208), SITE(143589), t228208, uint32_t(2)); }); });
(void)({ const Value t228209 = P16_95338; ({ const Value t228210[] = {D10_95341, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.12), TX(373), Value(0.1)}), listed({Value(0.34), TX(307), Value(0.14)}), listed({Value(0.42), TX(373), Value(0.12)}), listed({Value(0.7), TX(307), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.34)})})}; invoke(t228209, NM(271), SITE(143590), t228210, uint32_t(4)); }); });
(void)({ const Value t228211 = P16_95338; ({ const Value t228212[] = {D10_95341, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.1), TX(281), Value(0.1)}), listed({Value(0.2), TX(260), Value(0.12)}), listed({Value(0.3), TX(260), Value(0.16)}), listed({Value(0.42), TX(281), Value(0.08)}), listed({Value(0.5), TX(281), Value(0.14)}), listed({Value(0.58), TX(281), Value(0.08)}), listed({Value(0.7), TX(260), Value(0.16)}), listed({Value(0.8), TX(260), Value(0.12)}), listed({Value(0.9), TX(281), Value(0.1)}), listed({Value(1.0), TX(260), Value(0.3)})})}; invoke(t228211, NM(1870), SITE(143591), t228212, uint32_t(4)); }); });
(void)({ const Value t228213 = P16_95338; ({ const Value t228214[] = {({ const Value t228215[] = {TX(13399)}; call(G.run4_4203, undefined, t228215, uint32_t(1)); }), Value(0.4), TX(260), Value(0.4)}; invoke(t228213, NM(210), SITE(143592), t228214, uint32_t(4)); }); });
(void)({ const Value t228216 = P16_95338; ({ const Value t228217[] = {({ const Value t228218[] = {TX(13400)}; call(G.run4_4203, undefined, t228218, uint32_t(1)); }), Value(0.4), TX(260), Value(0.4)}; invoke(t228216, NM(210), SITE(143593), t228217, uint32_t(4)); }); });
Value L3_95342 = ({ const Value t228219[] = {TX(13401)}; call(G.half2_4200, undefined, t228219, uint32_t(1)); });
(void)({ const Value t228220 = P16_95338; ({ const Value t228221[] = {L3_95342, TX(404)}; invoke(t228220, NM(208), SITE(143594), t228221, uint32_t(2)); }); });
(void)({ const Value t228222 = P16_95338; ({ const Value t228223[] = {L3_95342, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(0.5), TX(260), Value(0.15)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t228222, NM(271), SITE(143595), t228223, uint32_t(4)); }); });
(void)({ const Value t228224 = P16_95338; ({ const Value t228225[] = {({ const Value t228226[] = {TX(13402)}; call(G.run4_4203, undefined, t228226, uint32_t(1)); }), Value(0.5), TX(260), Value(0.8)}; invoke(t228224, NM(210), SITE(143596), t228225, uint32_t(4)); }); });
(void)({ const Value t228227 = P16_95338; ({ const Value t228228[] = {({ const Value t228229[] = {Value(83.4), Value(51.6), Value(8.6)}; call(G.ov3_4204, undefined, t228229, uint32_t(3)); }), listed({Value(18.0), Value(19.0), Value(21.0)})}; invoke(t228227, NM(135), SITE(143597), t228228, uint32_t(2)); }); });
(void)({ const Value t228230 = P16_95338; ({ const Value t228231[] = {TX(47), ({ const Value t228232[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov3_4204, undefined, t228232, uint32_t(3)); }), listed({Value(158.0), Value(18.0), Value(22.0)})}; invoke(t228230, NM(292), SITE(143598), t228231, uint32_t(3)); }); });
(void)({ const Value t228233 = P16_95338; ({ const Value t228234[] = {TX(1954), ({ const Value t228235[] = {Value(83.4), Value(51.6), Value(2.6)}; call(G.ov3_4204, undefined, t228235, uint32_t(3)); }), listed({Value(176.0), Value(62.0), Value(28.0)})}; invoke(t228233, NM(292), SITE(143599), t228234, uint32_t(3)); }); });
(void)({ const Value t228236 = P16_95338; ({ const Value t228237[] = {({ const Value t228238[] = {Value(83.4), Value(51.6), Value(5.0)}; call(G.ov3_4204, undefined, t228238, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(8.0), Value(12.0)}), Value(0.8)}; invoke(t228236, NM(574), SITE(143600), t228237, uint32_t(4)); }); });
(void)({ const Value t228239 = P16_95338; ({ const Value t228240[] = {({ const Value t228241[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov3_4204, undefined, t228241, uint32_t(3)); }), Value(44.0), Value(59.0), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(0.6), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.22)})})}; invoke(t228239, NM(1871), SITE(143601), t228240, uint32_t(4)); }); });
(void)({ const Value t228242 = P16_95338; ({ const Value t228243[] = {({ const Value t228244[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box6_4205, undefined, t228244, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t228242, NM(208), SITE(143602), t228243, uint32_t(2)); }); });
(void)({ const Value t228245 = P16_95338; ({ const Value t228246[] = {TX(1695), ({ const Value t228247[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box6_4205, undefined, t228247, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t228245, NM(292), SITE(143603), t228246, uint32_t(3)); }); });
if (!truthy(get(get(P16_95338, NM(150), SITE(143604)), NM(1123), SITE(143605)))) {
{
(void)({ const Value t228248 = P16_95338; ({ const Value t228249[] = {TX(13403), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t228248, NM(208), SITE(143606), t228249, uint32_t(2)); }); });
Value W9_95347 = TX(13404);
(void)({ const Value t228250 = P16_95338; ({ const Value t228251[] = {W9_95347, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t228250, NM(208), SITE(143607), t228251, uint32_t(2)); }); });
(void)({ const Value t228252 = P16_95338; ({ const Value t228253[] = {W9_95347, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.04)}), listed({Value(0.9), TX(281), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.35)})})}; invoke(t228252, NM(271), SITE(143608), t228253, uint32_t(4)); }); });
(void)({ const Value t228254 = P16_95338; ({ const Value t228255[] = {TX(13405), Value(0.5), TX(260), Value(0.8)}; invoke(t228254, NM(210), SITE(143609), t228255, uint32_t(4)); }); });
(void)({ const Value t228256 = P16_95338; ({ const Value t228257[] = {TX(13406), TX(404)}; invoke(t228256, NM(135), SITE(143610), t228257, uint32_t(2)); }); });
}
}
return undefined;
}
// hole3 136212
Value w16141(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95491 = c[0]; Value pts3_95492 = c[1]; Value t228946 = c[2]; if (t228946.undef()) t228946 = Value(object()); Value o_95493 = t228946; 
Value d_95494 = glue({TX(278), ({ const Value t228949 = ({ const Value t228947 = pts3_95492; ({ const Value t228948[] = {Value(function(w16142, "", 1, {}, 2))}; invoke(t228947, NM(16), SITE(143865), t228948, uint32_t(1)); }); }); ({ const Value t228950[] = {TX(259)}; invoke(t228949, NM(17), SITE(143866), t228950, uint32_t(1)); }); }), TX(280)}); Value ys_95495 = ({ const Value t228951 = pts3_95492; ({ const Value t228952[] = {Value(function(w16143, "", 1, {}, 2))}; invoke(t228951, NM(16), SITE(143867), t228952, uint32_t(1)); }); }); double y02_95496 = num(({ const Value t228953 = global(NM(14), SITE(143868)); ({ Arr* t228954 = array(1); spread(t228954, ys_95495); const Value t228954r = invoke(t228953, NM(257), SITE(143869), t228954->a, uint32_t(t228954->n)); keep(t228954); t228954r; }); })); double y12_95497 = num(({ const Value t228955 = global(NM(14), SITE(143870)); ({ Arr* t228956 = array(1); spread(t228956, ys_95495); const Value t228956r = invoke(t228955, NM(256), SITE(143871), t228956->a, uint32_t(t228956->n)); keep(t228956); t228956r; }); })); bool both_95498 = !truthy(get(o_95493, NM(767), SITE(143872))); Value rim4_95499 = (truthy(({ const Value t228957[] = {P16_95491}; call(G.pale_4375, undefined, t228957, uint32_t(1)); })) ? listed({TX(260), Value(0.2)}) : listed({TX(281), Value(0.19)})); Value L3_95500 = (both_95498 ? TX(9027) : TX(2467));
(void)({ const Value t228958 = P16_95491; const Value t228959 = element(t228958, L3_95500); ({ Arr* t228960 = array(3); t228960->push(d_95494); t228960->push(({ const Value t228961 = get(o_95493, NM(3342), SITE(143873)); !t228961.none() ? t228961 : Value(1.7); })); spread(t228960, rim4_95499); const Value t228960r = call(t228959, t228958, t228960->a, uint32_t(t228960->n)); keep(t228960); t228960r; }); });
(void)({ const Value t228962 = P16_95491; const Value t228963 = element(t228962, (both_95498 ? TX(10957) : TX(308))); ({ const Value t228964[] = {d_95494, Value(y02_95496), Value(y12_95497), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t228965 = get(o_95493, NM(372), SITE(143874)); !t228965.none() ? t228965 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1867), Value(1.0)})})}; call(t228963, t228962, t228964, uint32_t(4)); }); });
(void)({ const Value t228966 = P16_95491; const Value t228967 = element(t228966, L3_95500); ({ const Value t228968[] = {d_95494, Value(0.3), TX(2593), Value(0.7)}; call(t228967, t228966, t228968, uint32_t(4)); }); });


if (truthy(get(o_95493, NM(990), SITE(143875)))) {
{
double w_95518 = (((y12_95497 - y02_95496) / num(get(o_95493, NM(990), SITE(143876)))) * 0.46);
(void)f16145(get(o_95493, NM(990), SITE(143877)), w_95518, TX(373), 1.0, 0.0, y02_95496, y12_95497, P16_95491, L3_95500, pts3_95492);
(void)f16145(get(o_95493, NM(990), SITE(143878)), (w_95518 * 0.34), TX(307), 0.8, (w_95518 * 0.3), y02_95496, y12_95497, P16_95491, L3_95500, pts3_95492);
}
}
if (truthy(get(o_95493, NM(1318), SITE(143879)))) {
{
(void)f16145(Value(Jround(((y12_95497 - y02_95496) / num(get(o_95493, NM(1318), SITE(143880)))))), 0.3, TX(2619), 0.34, 0.0, y02_95496, y12_95497, P16_95491, L3_95500, pts3_95492);
Value xs_95519 = ({ const Value t228969 = pts3_95492; ({ const Value t228970[] = {Value(function(w16146, "", 1, {}, 2))}; invoke(t228969, NM(16), SITE(143881), t228970, uint32_t(1)); }); }); double x02_95520 = num(({ const Value t228971 = global(NM(14), SITE(143882)); ({ Arr* t228972 = array(1); spread(t228972, xs_95519); const Value t228972r = invoke(t228971, NM(257), SITE(143883), t228972->a, uint32_t(t228972->n)); keep(t228972); t228972r; }); })); double n3_95521 = Jround(({ double t228975 = (num(({ const Value t228973 = global(NM(14), SITE(143884)); ({ Arr* t228974 = array(1); spread(t228974, xs_95519); const Value t228974r = invoke(t228973, NM(256), SITE(143885), t228974->a, uint32_t(t228974->n)); keep(t228974); t228974r; }); })) - x02_95520); (t228975 / num(get(o_95493, NM(1318), SITE(143886)))); }));
{ double i_95523 = 1.0;
for (; (i_95523 < n3_95521); (i_95523 = (i_95523 + 1.0))) {
{
double x_95524 = (x02_95520 + ({ double t228977 = i_95523; (t228977 * num(get(o_95493, NM(1318), SITE(143887)))); }));
Value a2_95525 = null; Value b_95526 = null;
{ double y_95527 = (y02_95496 + 0.3);
for (; (y_95527 < y12_95497); (void)(y_95527 = (y_95527 + 0.6))) {
{
Value c2_95528 = f16144(y_95527, pts3_95492);
if (truthy(({ const Value t228980 = ({ const Value t228979 = c2_95528; !truthy(t228979) ? t228979 : Value(less(element(c2_95528, 0.0), Value(x_95524), 0)); }); !truthy(t228980) ? t228980 : Value(less(element(c2_95528, 1.0), Value(x_95524), 1)); }))) {
{
(void)({ Value t228981 = a2_95525; if (t228981.none()) { t228981 = Value(y_95527); a2_95525 = t228981; } t228981; });
(void)(b_95526 = Value(y_95527));
}
}
}
} }
if ((!equal(a2_95525, null) && ({ Value t228982 = b_95526; less(t228982, a2_95525, 1); }))) {
(void)({ const Value t228983 = P16_95491; const Value t228984 = element(t228983, L3_95500); ({ const Value t228985[] = {glue({TX(278), ({ const Value t228986[] = {Value(x_95524)}; call(G.N5_4370, undefined, t228986, uint32_t(1)); }), TX(1), ({ const Value t228987[] = {a2_95525}; call(G.N5_4370, undefined, t228987, uint32_t(1)); }), TX(259), ({ const Value t228988[] = {Value(x_95524)}; call(G.N5_4370, undefined, t228988, uint32_t(1)); }), TX(1), ({ const Value t228989[] = {b_95526}; call(G.N5_4370, undefined, t228989, uint32_t(1)); })}), Value(0.3), TX(2619), Value(0.34)}; call(t228984, t228983, t228985, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// draw 136320
Value w16159(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95597 = c[0]; Value L3_95598 = c[1]; Value X_95599 = c[2]; 
(void)({ const Value t229160 = P16_95597; ({ const Value t229161[] = {({ const Value t229162[] = {Value(((-num(({ const Value t229163[] = {Value(4.0)}; call(X_95599, undefined, t229163, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t229164[] = {Value(4.0)}; call(X_95599, undefined, t229164, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box8_4380, undefined, t229162, uint32_t(5)); }), TX(260), Value(0.92)}; invoke(t229160, NM(208), SITE(143914), t229161, uint32_t(3)); }); });
const Value t229166 = listOf(({ const Value t229165[] = {P16_95597, L3_95598, X_95599, made(SHAPE(2158), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_4374, undefined, t229165, uint32_t(4)); })); Value x_95600 = element(t229166, 0.0); Value y_95601 = element(t229166, 1.0);
(void)({ const Value t229167[] = {P16_95597, ({ const Value t229168[] = {Value((num(x_95600) * 1.46)), Value(0.0), Value((num(x_95600) * 1.5)), Value((num(y_95601) - 6.0)), Value(4.0)}; call(G.two7_4383, undefined, t229168, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_4376, undefined, t229167, uint32_t(4)); });
(void)({ const Value t229169[] = {P16_95597, Value((num(x_95600) * 1.42)), Value((num(x_95600) * 1.5)), Value(0.0), add(L3_95598, Value(20.0)), Value(12.0), Value(22.0), made(SHAPE(2151), {Value(3.0)})}; call(G.wing2_4372, undefined, t229169, uint32_t(8)); });
(void)({ const Value t229170[] = {P16_95597, Value((num(x_95600) * 1.0)), Value((num(x_95600) * 0.98)), Value(8.0), add(L3_95598, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_4371, undefined, t229170, uint32_t(7)); });
(void)({ const Value t229171[] = {P16_95597, ({ const Value t229172[] = {Value((num(x_95600) * 1.18)), Value(8.0), Value((num(x_95600) * 1.14)), Value((num(y_95601) - 6.0)), Value(3.0)}; call(G.two7_4383, undefined, t229172, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim13_4373, undefined, t229171, uint32_t(4)); });
return undefined;
}
// draw 136369
Value w16165(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95628 = c[0]; Value L3_95629 = c[1]; Value X_95630 = c[2]; 
(void)({ const Value t229214 = P16_95628; ({ const Value t229215[] = {glue({TX(13511), ({ const Value t229216[] = {Value((num(L3_95629) - 4.0))}; call(G.N5_4370, undefined, t229216, uint32_t(1)); })}), Value(1.4), TX(260), Value(0.7)}; invoke(t229214, NM(210), SITE(143920), t229215, uint32_t(4)); }); });
Value q2_95631 = ({ const Value t229217[] = {Value((num(L3_95629) * 0.5))}; call(X_95630, undefined, t229217, uint32_t(1)); });
(void)({ const Value t229218[] = {P16_95628, glue({TX(278), ({ const Value t229219[] = {Value((num(q2_95631) * 0.62))}; call(G.N5_4370, undefined, t229219, uint32_t(1)); }), TX(6801), ({ const Value t229220[] = {Value((num(q2_95631) * 0.62))}; call(G.N5_4370, undefined, t229220, uint32_t(1)); }), TX(1), ({ const Value t229221[] = {Value((num(L3_95629) - 8.0))}; call(G.N5_4370, undefined, t229221, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_4376, undefined, t229218, uint32_t(4)); });
(void)({ const Value t229222[] = {P16_95628, glue({TX(278), ({ const Value t229223[] = {Value((num(q2_95631) * 0.12))}; call(G.N5_4370, undefined, t229223, uint32_t(1)); }), TX(13453), ({ const Value t229224[] = {Value((num(q2_95631) * 0.12))}; call(G.N5_4370, undefined, t229224, uint32_t(1)); }), TX(1), ({ const Value t229225[] = {Value((num(L3_95629) - 10.0))}; call(G.N5_4370, undefined, t229225, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_4376, undefined, t229222, uint32_t(4)); });
(void)({ const Value t229226[] = {P16_95628, Value((num(q2_95631) * 0.62)), Value((num(q2_95631) * 0.62)), Value(0.0), add(L3_95629, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_4371, undefined, t229226, uint32_t(7)); });
(void)({ const Value t229227 = P16_95628; ({ const Value t229228[] = {glue({TX(278), ({ const Value t229229[] = {Value(((-num(({ const Value t229230[] = {L3_95629}; call(X_95630, undefined, t229230, uint32_t(1)); }))) - 9.0))}; call(G.N5_4370, undefined, t229229, uint32_t(1)); }), TX(1), ({ const Value t229231[] = {Value((num(L3_95629) - 24.0))}; call(G.N5_4370, undefined, t229231, uint32_t(1)); }), TX(259), ({ const Value t229232[] = {add(({ const Value t229233[] = {L3_95629}; call(X_95630, undefined, t229233, uint32_t(1)); }), Value(9.0))}; call(G.N5_4370, undefined, t229232, uint32_t(1)); }), TX(1), ({ const Value t229234[] = {Value((num(L3_95629) - 24.0))}; call(G.N5_4370, undefined, t229234, uint32_t(1)); }), TX(259), ({ const Value t229235[] = {add(({ const Value t229236[] = {L3_95629}; call(X_95630, undefined, t229236, uint32_t(1)); }), Value(9.0))}; call(G.N5_4370, undefined, t229235, uint32_t(1)); }), TX(1), ({ const Value t229237[] = {add(L3_95629, Value(6.0))}; call(G.N5_4370, undefined, t229237, uint32_t(1)); }), TX(259), ({ const Value t229238[] = {Value(((-num(({ const Value t229239[] = {L3_95629}; call(X_95630, undefined, t229239, uint32_t(1)); }))) - 9.0))}; call(G.N5_4370, undefined, t229238, uint32_t(1)); }), TX(1), ({ const Value t229240[] = {add(L3_95629, Value(6.0))}; call(G.N5_4370, undefined, t229240, uint32_t(1)); }), TX(280)}), TX(380), Value(0.9)}; invoke(t229227, NM(208), SITE(143921), t229228, uint32_t(3)); }); });
(void)({ const Value t229241 = P16_95628; ({ const Value t229242[] = {glue({TX(278), ({ const Value t229243[] = {Value(((-num(({ const Value t229244[] = {L3_95629}; call(X_95630, undefined, t229244, uint32_t(1)); }))) - 9.0))}; call(G.N5_4370, undefined, t229243, uint32_t(1)); }), TX(1), ({ const Value t229245[] = {Value((num(L3_95629) - 24.6))}; call(G.N5_4370, undefined, t229245, uint32_t(1)); }), TX(259), ({ const Value t229246[] = {add(({ const Value t229247[] = {L3_95629}; call(X_95630, undefined, t229247, uint32_t(1)); }), Value(9.0))}; call(G.N5_4370, undefined, t229246, uint32_t(1)); }), TX(1), ({ const Value t229248[] = {Value((num(L3_95629) - 24.6))}; call(G.N5_4370, undefined, t229248, uint32_t(1)); })}), Value(0.7), TX(260), Value(0.7)}; invoke(t229241, NM(210), SITE(143922), t229242, uint32_t(4)); }); });
for (Walk t229249(listed({Value(0.12), Value(0.88)})); t229249.next();) { Value y_95632 = t229249.now();
{ double i_95633 = 0.0;
for (; (i_95633 < 5.0); (i_95633 = (i_95633 + 1.0))) {
(void)({ const Value t229251 = P16_95628; ({ const Value t229252[] = {({ const Value t229253[] = {Value(((num(q2_95631) * (0.2 + (i_95633 * 0.16))) - 0.8)), Value(((num(L3_95629) * num(y_95632)) - 0.8)), Value(((num(q2_95631) * (0.2 + (i_95633 * 0.16))) + 0.8)), Value(((num(L3_95629) * num(y_95632)) + 0.8)), Value(0.79)}; call(G.box8_4380, undefined, t229253, uint32_t(5)); }), TX(2619), Value(0.8)}; invoke(t229251, NM(135), SITE(143923), t229252, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 136538
Value w16186(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95744 = c[0]; Value L3_95745 = c[1]; Value X_95746 = c[2]; 
const Value t229494 = listOf(({ const Value t229493[] = {P16_95744, L3_95745, X_95746, made(SHAPE(2155), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_4374, undefined, t229493, uint32_t(4)); })); Value x_95747 = element(t229494, 0.0); Value y_95748 = element(t229494, 1.0);
(void)({ const Value t229495[] = {P16_95744, ({ const Value t229496[] = {Value((num(x_95747) * 0.72)), Value(0.0), Value((num(x_95747) * 0.4)), Value((num(y_95748) - 2.0))}; call(G.between4_4385, undefined, t229496, uint32_t(4)); }), Value(0.0), y_95748, Value(0.1)}; call(G.raise_4377, undefined, t229495, uint32_t(5)); });
(void)({ const Value t229497[] = {P16_95744, ({ const Value t229498[] = {Value((num(x_95747) * 0.72)), Value(0.0), Value((num(x_95747) * 0.4)), Value((num(y_95748) - 2.0))}; call(G.two7_4383, undefined, t229498, uint32_t(4)); }), Value(0.42)}; call(G.fold_4376, undefined, t229497, uint32_t(3)); });
(void)({ const Value t229499 = P16_95744; ({ const Value t229500[] = {({ const Value t229501[] = {Value(((-num(x_95747)) * 0.74)), Value(1.0), Value((num(x_95747) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_4380, undefined, t229501, uint32_t(5)); }), TX(260), Value(0.92)}; invoke(t229499, NM(208), SITE(143956), t229500, uint32_t(3)); }); });
return undefined;
}
// r 136859
Value f16242(Value z_95975, Value x02_95967, Value y02_95969, Value x12_95968, Value y12_95970) { 
return listed({listed({x02_95967, y02_95969, z_95975}), listed({x12_95968, y02_95969, z_95975}), listed({x12_95968, y12_95970, z_95975}), listed({x02_95967, y12_95970, z_95975})});
}
// function 137668
Value w16351(const Call& c) { (void)c;   const Value size2_96328 = c.fn->held_()[0];  Value t_96330 = c[0]; 
return Value(equal(get(t_96330, NM(4), SITE(144921)), size2_96328));
}
// function 138001
Value w16392(const Call& c) { (void)c;     Value v_96586 = c[0]; 
return Value((num(v_96586) / 255.0));
}
// function 138903
Value w16446(const Call& c) { (void)c;   const Value e_97031 = c.fn->held_()[0];  Value v_97043 = c[0]; Value i_97044 = c[1]; 
return Value((num(v_97043) - num(element(e_97031, i_97044))));
}
// function 140681
Value w16588(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_97712 = c.fn->held_()[0]; const Value st4_97677 = c.fn->held_()[1]; const Value s2_97681 = c.fn->held_()[2];   
return ({ const Value t234942 = get(self, NM(1457), SITE(148448)); ({ const Value t234943[] = {self, K_97712, st4_97677, s2_97681}; invoke(t234942, NM(75), SITE(148449), t234943, uint32_t(4)); }); });
}
// function 140828
Value w16607(const Call& c) { (void)c;   const Value v_97863 = c.fn->held_()[0];  Value q2_97879 = c[0]; 
return ({ const Value t235119 = ({ const Value t235117 = ({ const Value t235115 = get(q2_97879, NM(150), SITE(148598)); !truthy(t235115) ? t235115 : Value(less(get(q2_97879, NM(253), SITE(148599)), Value(90.0), 0)); }); !truthy(t235117) ? t235117 : Value(less(({ const Value t235116 = get(get(q2_97879, NM(150), SITE(148600)), NM(152), SITE(148601)); !t235116.none() ? t235116 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t235119) ? t235119 : Value((std::fabs((num(({ const Value t235118 = get(get(q2_97879, NM(150), SITE(148602)), NM(194), SITE(148603)); truthy(t235118) ? t235118 : Value(0.0); })) - num(v_97863))) < (std::fabs(num(v_97863)) * 0.28))); });
}
// door 142141
Value w16732(const Call& c) { (void)c;     Value D10_98601 = c[0]; Value P16_98602 = c[1]; Value far7_98603 = c[2]; 
if (truthy(far7_98603)) {
return undefined;
}
(void)({ const Value t237092 = D10_98601; ({ const Value t237093[] = {TX(13646), Value(0.5), TX(260), Value(0.75)}; invoke(t237092, NM(210), SITE(149833), t237093, uint32_t(4)); }); });
(void)({ const Value t237094 = D10_98601; ({ const Value t237095[] = {({ const Value t237096 = D10_98601; ({ const Value t237097[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t237096, NM(15), SITE(149834), t237097, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t237094, NM(208), SITE(149835), t237095, uint32_t(2)); }); });
(void)({ const Value t237098 = D10_98601; ({ const Value t237099[] = {({ const Value t237100 = D10_98601; ({ const Value t237101[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t237100, NM(15), SITE(149836), t237101, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t237098, NM(48), SITE(149837), t237099, uint32_t(4)); }); });
(void)({ const Value t237102 = D10_98601; ({ const Value t237103[] = {({ const Value t237104 = D10_98601; ({ const Value t237105[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t237104, NM(15), SITE(149838), t237105, uint32_t(3)); }); }), Value(0.3), TX(260), Value(0.8)}; invoke(t237102, NM(48), SITE(149839), t237103, uint32_t(4)); }); });
(void)({ const Value t237106 = D10_98601; ({ const Value t237107[] = {({ const Value t237108 = D10_98601; ({ const Value t237109[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t237108, NM(84), SITE(149840), t237109, uint32_t(5)); }); }), TX(260)}; invoke(t237106, NM(208), SITE(149841), t237107, uint32_t(2)); }); });
(void)({ const Value t237110 = D10_98601; ({ const Value t237111[] = {({ const Value t237112 = D10_98601; ({ const Value t237113[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t237112, NM(84), SITE(149842), t237113, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t237110, NM(208), SITE(149843), t237111, uint32_t(4)); }); });
(void)({ const Value t237114 = D10_98601; ({ const Value t237115[] = {TX(13733), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t237114, NM(208), SITE(149844), t237115, uint32_t(4)); }); });
(void)({ const Value t237116 = D10_98601; ({ const Value t237117[] = {TX(13734), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t237116, NM(210), SITE(149845), t237117, uint32_t(5)); }); });
return undefined;
}
// door 142274
Value w16747(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98657 = c[0]; 
(void)({ const Value t237321 = D10_98657; ({ const Value t237322[] = {TX(13748), Value(0.45), TX(260), Value(0.75)}; invoke(t237321, NM(210), SITE(149943), t237322, uint32_t(4)); }); });
Value I2_98658 = TX(13749);
(void)({ const Value t237323 = D10_98657; ({ const Value t237324[] = {I2_98658, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t237323, NM(208), SITE(149944), t237324, uint32_t(2)); }); });
(void)({ const Value t237325 = D10_98657; ({ const Value t237326[] = {I2_98658, listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.12)})})}; invoke(t237325, NM(271), SITE(149945), t237326, uint32_t(2)); }); });
(void)({ const Value t237327 = D10_98657; ({ const Value t237328[] = {I2_98658, Value(0.4), TX(260), Value(0.7)}; invoke(t237327, NM(48), SITE(149946), t237328, uint32_t(4)); }); });
(void)({ const Value t237329 = D10_98657; ({ const Value t237330[] = {({ const Value t237331 = D10_98657; ({ const Value t237332[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t237331, NM(84), SITE(149947), t237332, uint32_t(5)); }); }), TX(260)}; invoke(t237329, NM(208), SITE(149948), t237330, uint32_t(2)); }); });
(void)({ const Value t237333 = D10_98657; ({ const Value t237334[] = {({ const Value t237335 = D10_98657; ({ const Value t237336[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t237335, NM(84), SITE(149949), t237336, uint32_t(5)); }); }), TX(2636), Value(1.0), Value(1.3)}; invoke(t237333, NM(208), SITE(149950), t237334, uint32_t(4)); }); });
(void)({ const Value t237337 = D10_98657; ({ const Value t237338[] = {TX(13750), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t237337, NM(208), SITE(149951), t237338, uint32_t(4)); }); });
(void)({ const Value t237339 = D10_98657; ({ const Value t237340[] = {TX(13751), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t237339, NM(210), SITE(149952), t237340, uint32_t(5)); }); });
for (Walk t237341(listed({Value(13.0), Value(17.0)})); t237341.next();) { Value b_98659 = t237341.now();
(void)({ const Value t237342 = D10_98657; ({ const Value t237343[] = {({ const Value t237344 = D10_98657; ({ const Value t237345[] = {b_98659, Value(19.8), add(b_98659, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t237344, NM(84), SITE(149953), t237345, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t237342, NM(208), SITE(149954), t237343, uint32_t(4)); }); });
}
(void)({ const Value t237346[] = {D10_98657, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_4600, undefined, t237346, uint32_t(4)); });
return undefined;
}
// door 142564
Value w16762(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98700 = c[0]; 
(void)({ const Value t237654 = D10_98700; ({ const Value t237655[] = {TX(13799), Value(0.9), TX(380), Value(0.95)}; invoke(t237654, NM(210), SITE(150100), t237655, uint32_t(4)); }); });
(void)({ const Value t237656 = D10_98700; ({ const Value t237657[] = {TX(13800), Value(0.3), TX(260), Value(0.7)}; invoke(t237656, NM(210), SITE(150101), t237657, uint32_t(4)); }); });
(void)({ const Value t237658 = D10_98700; ({ const Value t237659[] = {TX(13801), Value(0.8), TX(380), Value(0.9)}; invoke(t237658, NM(210), SITE(150102), t237659, uint32_t(4)); }); });
(void)({ const Value t237660 = D10_98700; ({ const Value t237661[] = {TX(13802), Value(0.3), TX(260), Value(0.7)}; invoke(t237660, NM(210), SITE(150103), t237661, uint32_t(4)); }); });
(void)({ const Value t237662 = D10_98700; ({ const Value t237663[] = {({ const Value t237664 = D10_98700; ({ const Value t237665[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t237664, NM(15), SITE(150104), t237665, uint32_t(3)); }); }), TX(380), Value(1.0), Value(1.0)}; invoke(t237662, NM(208), SITE(150105), t237663, uint32_t(4)); }); });
(void)({ const Value t237666 = D10_98700; ({ const Value t237667[] = {TX(13803), Value(1.4), TX(380), Value(1.0), Value(3.0)}; invoke(t237666, NM(210), SITE(150106), t237667, uint32_t(5)); }); });
(void)({ const Value t237668 = D10_98700; ({ const Value t237669[] = {TX(13804), Value(0.35), TX(281), Value(0.5), Value(3.0)}; invoke(t237668, NM(210), SITE(150107), t237669, uint32_t(5)); }); });
(void)({ const Value t237670[] = {D10_98700, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(380)}; call(G.crank4_4604, undefined, t237670, uint32_t(6)); });
(void)({ const Value t237671 = D10_98700; ({ const Value t237672[] = {TX(13805), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t237671, NM(208), SITE(150108), t237672, uint32_t(4)); }); });
(void)({ const Value t237673 = D10_98700; ({ const Value t237674[] = {TX(13806), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t237673, NM(210), SITE(150109), t237674, uint32_t(5)); }); });
return undefined;
}
// Wreck 143697
Value w16852(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_4749;
}
// look 144072
Value w16884(const Call& c) { Globals& G = *now_; (void)c;     Value o_99247 = c[0]; Value u_99248 = c[1]; 
return ({ const Value t239187[] = {o_99247, Value(G.STAND2_4685), Value((4.0 + std::sin((num(u_99248) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t239188[] = {Value((num(u_99248) - 0.5))}; call(G.ease9_4668, undefined, t239188, uint32_t(1)); }))))), TX(1103), TX(1103)}; call(G.pose2_4701, undefined, t239187, uint32_t(6)); });
}
// fetchCap 145208
Value w16977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99642 = c[0]; 
Value i_99643 = (truthy(get(self, NM(2062), SITE(152194))) ? get(get(self, NM(2062), SITE(152192)), NM(118), SITE(152193)) : Value((-1.0))); Value x_99644 = (less(i_99643, Value(0.0), 3) ? element(get(self, NM(648), SITE(152195)), i_99643) : Value(NAN)); Value more8_99645 = ((std::fabs((num(x_99644) - num(get(s2_99642, NM(7), SITE(152197))))) < 14.0) ? listed({({ const Value t240522[] = {add(x_99644, Value((less(x_99644, get(s2_99642, NM(7), SITE(152196)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_4716, undefined, t240522, uint32_t(1)); }), ({ const Value t240523[] = {TX(1631), Value(1.2)}; call(G.act_4720, undefined, t240523, uint32_t(2)); }), ({ const Value t240524[] = {Value(function(w16978, "", 1, {i_99643, self}, 2))}; call(G.call2_4721, undefined, t240524, uint32_t(1)); }), ({ const Value t240525[] = {Value(90.0), Value(0.4)}; call(G.turn5_4719, undefined, t240525, uint32_t(2)); }), ({ const Value t240526[] = {TX(228), Value(1.2)}; call(G.act_4720, undefined, t240526, uint32_t(2)); }), ({ const Value t240527[] = {Value(180.0), Value(0.4)}; call(G.turn5_4719, undefined, t240527, uint32_t(2)); })}) : listed({({ const Value t240528[] = {Value(90.0), Value(0.4)}; call(G.turn5_4719, undefined, t240528, uint32_t(2)); }), ({ const Value t240529[] = {TX(1131), Value(1.4)}; call(G.act_4720, undefined, t240529, uint32_t(2)); }), ({ const Value t240530[] = {Value(180.0), Value(0.4)}; call(G.turn5_4719, undefined, t240530, uint32_t(2)); })}));
(void)({ const Value t240531 = get(s2_99642, NM(730), SITE(152198)); ({ Arr* t240532 = array(3); t240532->push(add(get(s2_99642, NM(87), SITE(152199)), Value(1.0))); t240532->push(Value(0.0)); spread(t240532, more8_99645); const Value t240532r = invoke(t240531, NM(349), SITE(152200), t240532->a, uint32_t(t240532->n)); keep(t240532); t240532r; }); });
return undefined;
}
// sh3 147026
Value f17085(Value v_100634, Value k_100635) { 
return ({ const Value t243383 = v_100634; ({ const Value t243384[] = {Value(function(w17086, "", 1, {k_100635}, 2))}; invoke(t243383, NM(16), SITE(154798), t243384, uint32_t(1)); }); });
}
// function 147678
Value w17155(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_100940 = c.fn->held_()[0];  Value o_100950 = c[0]; 
Value h4_100951 = get(ve_100940, NM(158), SITE(155624));
if (truthy(h4_100951)) {
{
for (Keys t244193(h4_100951); t244193.next();) { Value k_100952 = t244193.now();
if (!truthy(({ const Value t244194 = G.PLACE2_4767; ({ const Value t244195[] = {k_100952}; invoke(t244194, NM(58), SITE(155625), t244195, uint32_t(1)); }); }))) {
(void)({ const Value t244196 = element(h4_100951, k_100952); put(o_100950, k_100952, t244196); t244196; });
}
}
}
}
return o_100950;
}
// write 148396
Value w17209(const Call& c) { (void)c;     Value k_101269 = c[0]; Value v_101270 = c[1]; 
{ try {
(void)({ const Value t245323 = global(NM(3649), SITE(156744)); ({ const Value t245324[] = {k_101269, ({ const Value t245325 = global(NM(2670), SITE(156745)); ({ const Value t245326[] = {v_101270}; invoke(t245325, NM(2671), SITE(156746), t245326, uint32_t(1)); }); })}; invoke(t245323, NM(3652), SITE(156747), t245324, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t245322) { (void)t245322; 
return Value(false);
} }
}
// refresh 148894
Value w17288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_101457 = ({ const Value t245986 = self; invoke(t245986, NM(1075), SITE(157437), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(945), SITE(157438)))) {
(void)({ const Value t245987 = get(self, NM(518), SITE(157439)); ({ const Value t245988[] = {car3_101457, get(car3_101457, NM(2005), SITE(157440)), get(car3_101457, NM(2384), SITE(157441))}; invoke(t245987, NM(206), SITE(157442), t245988, uint32_t(3)); }); });
}
(void)({ const Value t245989 = self; invoke(t245989, NM(2586), SITE(157443), nullptr, uint32_t(0)); });
(void)({ const Value t245990 = self; invoke(t245990, NM(3674), SITE(157444), nullptr, uint32_t(0)); });
return undefined;
}
// function 149592
Value w17335(const Call& c) { (void)c;     Value p_101572 = c[0]; 
return Value(less(get(p_101572, NM(3720), SITE(157972)), Value(1.0), 1));
}
// cue 149816
Value w17363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101675 = c[0]; Value pri_101676 = c[1]; Value late3_101677 = c[2]; Value q2_101678 = c[3]; Value t246979 = c[4]; if (t246979.undef()) t246979 = Value(object()); const Value t246980 = t246979; needObject(t246980); Value t246981 = get(t246980, NM(368), SITE(158321)); if (t246981.undef()) t246981 = Value(0.3); Value far7_101679 = t246981; Value t246982 = get(t246980, NM(899), SITE(158322)); if (t246982.undef()) t246982 = null; Value pan3_101680 = t246982; Value t246983 = get(t246980, NM(285), SITE(158323)); if (t246983.undef()) t246983 = Value(0.0); Value dim15_101681 = t246983; Value t246984 = get(t246980, NM(3708), SITE(158324)); if (t246984.undef()) t246984 = Value(false); Value inHush_101682 = t246984; Value t246985 = get(t246980, NM(2540), SITE(158325)); if (t246985.undef()) t246985 = Value(false); Value layer_101683 = t246985; 
Value many4_101684 = element(({ Value t246986 = G.KIND12_4833; element(t246986, get(c2_101675, NM(2173), SITE(158326))); }), 3.0); Value p_101685 = made(SHAPE(2354), {c2_101675, pri_101676, add(get(self, NM(160), SITE(158327)), late3_101677), q2_101678, far7_101679, ({ const Value t246989 = pan3_101680; !t246989.none() ? t246989 : Value(({ double t246988 = ((num(({ const Value t246987 = self; invoke(t246987, NM(1308), SITE(158328), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t246988 * (truthy(many4_101684) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t246991 = ((num(({ const Value t246990 = self; invoke(t246990, NM(1308), SITE(158329), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t246991 * (truthy(many4_101684) ? 0.03 : 0.05)); }))), Value(({ Value t246996 = ({ Value t246995 = add(element(({ Value t246992 = G.KIND12_4833; element(t246992, get(c2_101675, NM(2173), SITE(158330))); }), 0.0), dim15_101681); add(t246995, Value((truthy(many4_101684) ? ({ double t246993 = ((-7.0) + (7.0 * num(q2_101678))); (t246993 + ((num(get(self, NM(3690), SITE(158331))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t246994 = self; invoke(t246994, NM(1308), SITE(158332), nullptr, uint32_t(0)); })))))); }); (num(t246996) - (num(far7_101679) * 5.0)); })), inHush_101682, layer_101683, Value((truthy(many4_101684) ? ({ double t246998 = (3.5 + (10.0 * num(q2_101678))); (t246998 + (2.0 * num(({ const Value t246997 = self; invoke(t246997, NM(1308), SITE(158333), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t247005 = get(self, NM(492), SITE(158338)); Value t247006 = get(c2_101675, NM(2173), SITE(158339)); ({ const Value t247004 = ({ Value t247003 = ({ Value t247000 = get(p_101685, NM(54), SITE(158334)); add(t247000, element(({ Value t246999 = G.KIND12_4833; element(t246999, get(c2_101675, NM(2173), SITE(158335))); }), 1.0)); }); add(t247003, Value((truthy(many4_101684) ? 0.0 : ({ double t247002 = (6.0 * num(({ const Value t247001 = self; invoke(t247001, NM(1308), SITE(158336), nullptr, uint32_t(0)); }))); (t247002 / num(add(Value(0.3), get(self, NM(3689), SITE(158337))))); })))); }); put(t247005, t247006, t247004); t247004; }); });
(void)({ const Value t247007 = get(self, NM(479), SITE(158340)); ({ const Value t247008[] = {p_101685}; invoke(t247007, NM(2), SITE(158341), t247008, uint32_t(1)); }); });
(void)({ const Value t247009 = self; ({ const Value t247010[] = {get(c2_101675, NM(50), SITE(158342))}; invoke(t247009, NM(1247), SITE(158343), t247010, uint32_t(1)); }); });
return undefined;
}
// function 150072
Value w17402(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_101793 = c.fn->held_()[0]; const Value m3_101792 = c.fn->held_()[1];  Value buf2_101795 = c[0]; 
(void)({ const bool t247410 = false; set(b_101793, NM(1004), Value(t247410), SITE(158791)); t247410; });
if (truthy(({ const Value t247415 = ({ const Value t247413 = ({ const bool t247411 = !truthy(buf2_101795); t247411 ? Value(t247411) : get(b_101793, NM(2212), SITE(158792)); }); truthy(t247413) ? t247413 : Value(!truthy(({ const Value t247412 = self; invoke(t247412, NM(3740), SITE(158793), nullptr, uint32_t(0)); }))); }); truthy(t247415) ? t247415 : Value(({ Value t247414 = get(self, NM(2072), SITE(158794)); !equal(t247414, get(get(self, NM(209), SITE(158795)), NM(2072), SITE(158796))); })); }))) {
{
(void)({ const bool t247416 = true; set(b_101793, NM(2212), Value(t247416), SITE(158797)); t247416; });
return undefined;
}
}
Value c2_101796 = get(self, NM(2072), SITE(158798)); Value s2_101797 = ({ const Value t247417 = c2_101796; invoke(t247417, NM(3759), SITE(158799), nullptr, uint32_t(0)); }); Value g_101798 = ({ const Value t247418 = c2_101796; invoke(t247418, NM(3754), SITE(158800), nullptr, uint32_t(0)); });
(void)({ const Value t247419 = buf2_101795; set(s2_101797, NM(1697), t247419, SITE(158801)); t247419; });
(void)({ const bool t247420 = true; set(s2_101797, NM(1082), Value(t247420), SITE(158802)); t247420; });
(void)({ const Value t247421 = element(get(m3_101792, NM(1082), SITE(158803)), 0.0); set(s2_101797, NM(3768), t247421, SITE(158804)); t247421; });
(void)({ const Value t247422 = element(get(m3_101792, NM(1082), SITE(158805)), 1.0); set(s2_101797, NM(3769), t247422, SITE(158806)); t247422; });
(void)({ const double t247423 = 0.0; set(get(g_101798, NM(793), SITE(158807)), NM(532), Value(t247423), SITE(158808)); t247423; });
(void)({ const Value t247424 = s2_101797; ({ const Value t247425[] = {g_101798}; invoke(t247424, NM(3746), SITE(158809), t247425, uint32_t(1)); }); });
(void)({ const Value t247426 = g_101798; ({ const Value t247427[] = {(equal(get(buf2_101795, NM(3765), SITE(158812)), Value(1.0)) ? get(self, NM(331), SITE(158810)) : get(self, NM(657), SITE(158811)))}; invoke(t247426, NM(3746), SITE(158813), t247427, uint32_t(1)); }); });
(void)({ const Value t247428 = Value(function(w17403, "", 0, {g_101798, s2_101797}, 2)); set(s2_101797, NM(3766), t247428, SITE(158814)); t247428; });
(void)({ const Value t247429 = s2_101797; ({ const Value t247430[] = {Value(0.0), ({ Value t247434 = element(get(m3_101792, NM(1082), SITE(158815)), 0.0); add(t247434, Value(({ Value t247433 = ({ const Value t247431 = self; invoke(t247431, NM(1308), SITE(158816), nullptr, uint32_t(0)); }); (num(t247433) * ({ Value t247432 = element(get(m3_101792, NM(1082), SITE(158817)), 1.0); (num(t247432) - num(element(get(m3_101792, NM(1082), SITE(158818)), 0.0))); })); }))); })}; invoke(t247429, NM(1077), SITE(158819), t247430, uint32_t(2)); }); });
(void)({ const Value t247435 = s2_101797; set(b_101793, NM(996), t247435, SITE(158820)); t247435; });
(void)({ const Value t247436 = g_101798; set(b_101793, NM(793), t247436, SITE(158821)); t247436; });
return undefined;
}
// function 150198
Value w17428(const Call& c) { Globals& G = *now_; (void)c;     Value e_101853 = c[0]; 
return Value((({ Value t247696 = ({ const double t247693 = ({ Value t247691 = get(e_101853, NM(1659), SITE(159005)); (num(t247691) * double(less(get(e_101853, NM(209), SITE(159006)), Value(1000.0), 0))); }); truthy(t247693) ? Value(t247693) : ({ const Value t247692[] = {e_101853, TX(2114), TX(1972), TX(14165)}; call(G.at13_4849, undefined, t247692, uint32_t(4)); }); }); (num(t247696) * num(({ Value t247695 = ({ Value t247694 = get(e_101853, NM(298), SITE(159007)); add(t247694, get(e_101853, NM(3775), SITE(159008))); }); add(t247695, Value((0.3 * num(get(e_101853, NM(357), SITE(159009)))))); }))); }) * 0.7));
}
// function 150251
Value w17478(const Call& c) { Globals& G = *now_; (void)c;     Value e_101903 = c[0]; 
return Value((({ double t248088 = ({ Value t248085 = ({ const Value t248082 = e_101903; ({ const Value t248083[] = {TX(251)}; invoke(t248082, NM(54), SITE(159201), t248083, uint32_t(1)); }); }); (num(t248085) * (truthy(({ const Value t248084[] = {e_101903, TX(2147), TX(81)}; call(G.at13_4849, undefined, t248084, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t248088 * num(({ const Value t248086 = e_101903; ({ const Value t248087[] = {Value((-3.0)), Value(3.0)}; invoke(t248086, NM(410), SITE(159202), t248087, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150401
Value w17615(const Call& c) { Globals& G = *now_; (void)c;     Value e_102043 = c[0]; 
return Value(({ Value t249001 = ({ const Value t248999[] = {e_102043}; call(G.eve5_4865, undefined, t248999, uint32_t(1)); }); (num(t249001) * num(({ const Value t249000[] = {e_102043}; call(G.dry5_4863, undefined, t249000, uint32_t(1)); }))); }));
}
// function 150422
Value w17630(const Call& c) { (void)c;     Value e_102058 = c[0]; 
return Value(1.0);
}
// function 150508
Value w17668(const Call& c) { (void)c;     Value e_102101 = c[0]; 
return Value(({ double t249286 = ({ double t249285 = ({ double t249282 = ({ bool t249279 = less(get(e_102101, NM(209), SITE(159760)), Value(1200.0), 1); (double(t249279) * num(get(e_102101, NM(998), SITE(159761)))); }); (t249282 * num(({ const Value t249280 = e_102101; ({ const Value t249281[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t249280, NM(427), SITE(159762), t249281, uint32_t(3)); }); }))); }); (t249285 * num(({ const Value t249283 = e_102101; ({ const Value t249284[] = {Value(5.0), Value(25.0)}; invoke(t249283, NM(410), SITE(159763), t249284, uint32_t(2)); }); }))); }); (t249286 * (less(get(e_102101, NM(142), SITE(159764)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 150564
Value w17720(const Call& c) { (void)c;     Value e_102153 = c[0]; 
return Value((({ Value t249617 = ({ Value t249614 = get(e_102153, NM(357), SITE(159950)); add(t249614, get(e_102153, NM(3775), SITE(159951))); }); (num(t249617) * num(({ const Value t249615 = e_102153; ({ const Value t249616[] = {TX(3419), TX(8402), TX(232)}; invoke(t249615, NM(54), SITE(159952), t249616, uint32_t(3)); }); }))); }) * 0.9));
}
// function 150593
Value w17746(const Call& c) { (void)c;     Value e_102179 = c[0]; 
return Value((({ Value t249801 = ({ const Value t249797 = e_102179; ({ const Value t249798[] = {TX(251), TX(14175), TX(79)}; invoke(t249797, NM(54), SITE(160053), t249798, uint32_t(3)); }); }); (num(t249801) * num(({ const Value t249799 = e_102179; ({ const Value t249800[] = {Value(0.0), Value(5.0)}; invoke(t249799, NM(410), SITE(160054), t249800, uint32_t(2)); }); }))); }) * 0.7));
}
// function 150607
Value w17764(const Call& c) { Globals& G = *now_; (void)c;     Value e_102197 = c[0]; 
return Value(({ double t249953 = ({ double t249950 = ({ Value t249947 = ({ const Value t249944[] = {get(e_102197, NM(142), SITE(160131)), Value(25.0), Value(31.0)}; call(G.up4_4869, undefined, t249944, uint32_t(3)); }); (num(t249947) * num(({ const Value t249945 = e_102197; ({ const Value t249946[] = {Value(15.0), Value(28.0)}; invoke(t249945, NM(410), SITE(160132), t249946, uint32_t(2)); }); }))); }); (t249950 * num(({ const Value t249948 = e_102197; ({ const Value t249949[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t249948, NM(427), SITE(160133), t249949, uint32_t(3)); }); }))); }); (t249953 * num(({ const Value t249951 = e_102197; ({ const Value t249952[] = {TX(115), TX(1999), TX(1951)}; invoke(t249951, NM(54), SITE(160134), t249952, uint32_t(3)); }); }))); }));
}
// function 150611
Value w17781(const Call& c) { (void)c;     Value e_102214 = c[0]; 
return Value((equal(get(e_102214, NM(451), SITE(160198)), TX(366)) ? 0.8 : (equal(get(e_102214, NM(451), SITE(160197)), TX(2199)) ? 0.6 : (equal(get(e_102214, NM(451), SITE(160196)), TX(206)) ? 0.5 : 0.0))));
}
// function 151195
Value w17852(const Call& c) { (void)c;     Value a2_102498 = c[0]; Value b_102499 = c[1]; 
return Value(({ Value t251173 = get(b_102499, NM(3801), SITE(161235)); (num(t251173) - num(get(a2_102498, NM(3801), SITE(161236)))); }));
}
// function 151706
Value w17904(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_102708 = c[0]; 
return Value(({ Value t251974 = get(element(get(self, NM(3817), SITE(161978)), k2_102708), NM(79), SITE(161979)); equal(t251974, get(self, NM(79), SITE(161980))); }));
}
// live 151872
Value w17936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t252200 = ({ const Value t252199 = self; invoke(t252199, NM(3740), SITE(162213), nullptr, uint32_t(0)); }); !truthy(t252200) ? t252200 : Value((equal(get(get(get(self, NM(209), SITE(162214)), NM(2072), SITE(162215)), NM(554), SITE(162216)), TX(14161)) || !!truthy(get(get(self, NM(209), SITE(162217)), NM(3836), SITE(162218))))); });
}
// add10 152080
Value f17949(Value from3_102854, double len2_102855, Value k2_102856, double tau_102857, double rise_102858, Value R5_102846, double n3_102847, Value G17_102848) { 
double q2_102859 = std::exp(((-1.0) / (num(R5_102846) * tau_102857)));
Value v_102860 = k2_102856;
{ double i_102861 = std::ceil((num(from3_102854) * num(R5_102846))); double j_102862 = 0.0; double m3_102863 = Jmin(n3_102847, (i_102861 + len2_102855));
for (; (i_102861 < m3_102863); (i_102861 = (i_102861 + 1.0)), (j_102862 = (j_102862 + 1.0))) {
{
(void)({ const Value t252559 = G17_102848; const Value t252560 = Value(i_102861); const Value t252561 = element(t252559, t252560); const Value t252562 = add(t252561, ((j_102862 < rise_102858) ? Value((({ Value t252563 = v_102860; (num(t252563) * j_102862); }) / rise_102858)) : v_102860)); put(t252559, t252560, t252562); t252562; });
(void)(v_102860 = Value((num(v_102860) * q2_102859)));
}
} }
return undefined;
}
// function 152476
Value w17985(const Call& c) { (void)c;   const Value m3_103042 = c.fn->held_()[0];  const Value t253089 = listOf(c[0]); Value style_103046 = element(t253089, 0.0); Value l_103047 = element(t253089, 1.0); 
return ({ const Value t253094 = ({ const Value t253092 = ({ const Value t253090 = global(NM(51), SITE(163085)); ({ const Value t253091[] = {l_103047}; invoke(t253090, NM(474), SITE(163086), t253091, uint32_t(1)); }); }); ({ const Value t253093[] = {Value(function(w17986, "", 1, {m3_103042}, 2))}; invoke(t253092, NM(53), SITE(163087), t253093, uint32_t(1)); }); }); ({ const Value t253095[] = {Value(function(w17987, "", 1, {style_103046, m3_103042}, 2))}; invoke(t253094, NM(16), SITE(163088), t253095, uint32_t(1)); }); });
}
// function 152644
Value w18002(const Call& c) { (void)c;   const Value w_103110 = c.fn->held_()[0];  Value n3_103111 = c[0]; 
return glue({element(w_103110, 1.0), TX(147), element(w_103110, 2.0), TX(2888), n3_103111});
}
// function 152974
Value w18099(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t254003 = listOf(c[0]); Value w_103360 = element(t254003, 0.0); Value c2_103361 = element(t254003, 1.0); 
return Value((({ Value t254005 = get(c2_103361, NM(599), SITE(163811)); less(t254005, add(({ Value t254004 = G.LIMIT_4914; element(t254004, get(get(self, NM(206), SITE(163812)), NM(599), SITE(163813))); }), Value(0.001)), 1); }) || !truthy(({ const Value t254006 = self; ({ const Value t254007[] = {({ Value t254008 = add(w_103360, TX(249)); add(t254008, get(c2_103361, NM(65), SITE(163814))); })}; invoke(t254006, NM(2825), SITE(163815), t254007, uint32_t(1)); }); }))));
}
// function 153698
Value w18159(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_103674 = c[0]; Value i_103675 = c[1]; 
return listed({r_103674, element(get(self, NM(1921), SITE(164632)), i_103675)});
}
// function 154051
Value w18175(const Call& c) { (void)c;   const Value b_103780 = c.fn->held_()[0]; const Value l_103776 = c.fn->held_()[1]; const Value k_103772 = c.fn->held_()[2]; const double y_103777 = num(c.fn->held_()[3]); const double R5_103778 = num(c.fn->held_()[4]); const Value hair_103794 = c.fn->held_()[5];  Value f3_103795 = c[0]; Value pace5_103796 = c[1]; Value r_103797 = c[2]; 
double q2_103798 = ((num(({ const Value t255356[] = {Value(10.0)}; call(r_103797, undefined, t255356, uint32_t(1)); })) * 2.0) - 1.0); double L3_103799 = ({ double t255358 = Jmax(0.012, (((9.0 * num(b_103780)) * num(pace5_103796)) * 0.021)); (t255358 * (0.6 + (0.8 * num(({ const Value t255357[] = {Value(11.0)}; call(r_103797, undefined, t255357, uint32_t(1)); }))))); }); double X02_103800 = (0.1 + (num(f3_103795) * 1.15)); double a2_103801 = (num(l_103776) - (X02_103800 * num(k_103772))); double y02_103802 = ({ double t255363 = ({ double t255359 = (y_103777 + ((q2_103798 * R5_103778) * (0.82 + (0.28 * num(f3_103795))))); (t255359 - ((((num(f3_103795) * num(f3_103795)) * 0.1) * num(k_103772)) * (1.0 - q2_103798))); }); (t255363 + ({ double t255362 = (0.012 * num(k_103772)); (t255362 * std::sin(({ double t255361 = (num(f3_103795) * 9.0); (t255361 + (num(({ const Value t255360[] = {Value(12.0)}; call(r_103797, undefined, t255360, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_103803 = (((((q2_103798 * R5_103778) * 0.28) - ((((2.0 * num(f3_103795)) * 0.1) * num(k_103772)) * (1.0 - q2_103798))) / 1.15) * L3_103799); double s2_103804 = ({ double t255365 = (num(b_103780) * std::sin((M_PI * num(f3_103795)))); (t255365 * (0.35 + (0.65 * num(({ const Value t255364[] = {Value(13.0)}; call(r_103797, undefined, t255364, uint32_t(1)); }))))); });
(void)({ const Value t255366 = element(hair_103794, Jmin(2.0, double(i32((s2_103804 * 3.0)) | i32(0.0)))); ({ const Value t255367[] = {Value(a2_103801), Value(y02_103802), Value((L3_103799 * num(k_103772))), Value(dy_103803)}; invoke(t255366, NM(2), SITE(164954), t255367, uint32_t(4)); }); });
return undefined;
}
// function 154237
Value w18186(const Call& c) { (void)c;     Value h4_103884 = c[0]; 
return ({ const Value t255631 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t255632[] = {Value(function(w18187, "", 1, {h4_103884}, 2))}; invoke(t255631, NM(16), SITE(165186), t255632, uint32_t(1)); }); });
}
// constructor 157070
Value w18495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bytes_105346 = c[0]; 
Value b_105347 = ({ const Value t259955 = (instanceOf(bytes_105346, global(NM(1177), SITE(169741))) ? bytes_105346 : ({ const Value t259954[] = {bytes_105346}; construct(global(NM(1177), SITE(169740)), t259954, uint32_t(1)); })); set(self, NM(135), t259955, SITE(169742)); t259955; }); Value Q6_105349 = Value(array()); Value dc_105350 = Value(array()); Value ac_105351 = Value(array());
(void)({ const double t259957 = ({ const double t259956 = 0.0; set(self, NM(209), Value(t259956), SITE(169743)); t259956; }); set(self, NM(4), Value(t259957), SITE(169744)); t259957; });
(void)({ const Value t259958 = Value(array()); set(self, NM(1851), t259958, SITE(169745)); t259958; });
(void)({ const double t259959 = 0.0; set(self, NM(1420), Value(t259959), SITE(169746)); t259959; });
(void)({ const double t259960 = 0.0; set(self, NM(49), Value(t259960), SITE(169747)); t259960; });
double p_105352 = 2.0; bool there2_105353 = false;
if (!(f18496(0.0, b_105347) == 65496.0)) {
throw Thrown{({ const Value t259961[] = {TX(14461)}; construct(global(NM(1530), SITE(169748)), t259961, uint32_t(1)); })};
}
while (!there2_105353) {
{
if ((({ double t259962 = (p_105352 + 4.0); less(Value(t259962), lengthOf(b_105347, SITE(169749)), 1); }) || !equal(element(b_105347, p_105352), Value(255.0)))) {
throw Thrown{({ const Value t259963[] = {TX(14462)}; construct(global(NM(1530), SITE(169750)), t259963, uint32_t(1)); })};
}
Value m3_105358 = element(b_105347, (p_105352 + 1.0)); double end_105359 = ({ double t259964 = (p_105352 + 2.0); (t259964 + f18496((p_105352 + 2.0), b_105347)); });
Box* i_105360 = box(Value((p_105352 + 4.0)));
if (equal(m3_105358, Value(219.0))) {
while (less(i_105360->v, Value(end_105359), 0)) {
{
double wide4_105361 = double(i32(num(element(b_105347, i_105360->v))) >> (u32(4.0) & 31)); double id_105362 = double(i32(num(element(b_105347, i_105360->v))) & i32(15.0)); Value t_105363 = ({ const Value t259965[] = {Value(64.0)}; construct(global(NM(544), SITE(169751)), t259965, uint32_t(1)); });
(i_105360->v = Value((num(i_105360->v) + 1.0)));
{ double k_105364 = 0.0;
for (; (k_105364 < 64.0); (k_105364 = (k_105364 + 1.0))) {
{
Value z_105365 = ({ Value t259967 = G.ZIG_5002; element(t259967, k_105364); }); Value v_105366 = (truthy(wide4_105361) ? Value(f18496(num(i_105360->v), b_105347)) : element(b_105347, i_105360->v));
(void)(i_105360->v = add(i_105360->v, Value((truthy(wide4_105361) ? 2.0 : 1.0))));
(void)({ const double t259971 = (({ double t259970 = (num(v_105366) * num(({ Value t259968 = G.AAN_5003; element(t259968, double(i32(num(z_105365)) >> (u32(3.0) & 31))); }))); (t259970 * num(({ Value t259969 = G.AAN_5003; element(t259969, double(i32(num(z_105365)) & i32(7.0))); }))); }) / 8.0); put(t_105363, z_105365, Value(t259971)); t259971; });
}
} }
(void)({ const Value t259972 = t_105363; put(Q6_105349, Value(id_105362), t259972); t259972; });
}
}
} else {
if (equal(m3_105358, Value(196.0))) {
while (less(i_105360->v, Value(end_105359), 0)) {
{
double kind3_105367 = double(i32(num(element(b_105347, i_105360->v))) >> (u32(4.0) & 31)); double id_105368 = double(i32(num(element(b_105347, i_105360->v))) & i32(15.0)); Value counts_105369 = Value(array()); Value vals_105370 = Value(array());
(i_105360->v = Value((num(i_105360->v) + 1.0)));
Value n3_105371 = Value(0.0);
{ double k_105372 = 0.0;
for (; (k_105372 < 16.0); (k_105372 = (k_105372 + 1.0))) {
{
(void)({ const Value t259974 = counts_105369; ({ const Value t259975[] = {element(b_105347, i_105360->v)}; invoke(t259974, NM(2), SITE(169752), t259975, uint32_t(1)); }); });
(void)(n3_105371 = ({ Value t259976 = n3_105371; add(t259976, element(b_105347, i_105360->v)); }));
(i_105360->v = Value((num(i_105360->v) + 1.0)));
}
} }
{ double k_105373 = 0.0;
for (; ({ double t259978 = k_105373; less(Value(t259978), n3_105371, 0); }); (k_105373 = (k_105373 + 1.0))) {
{
(void)({ const Value t259979 = vals_105370; ({ const Value t259980[] = {element(b_105347, i_105360->v)}; invoke(t259979, NM(2), SITE(169753), t259980, uint32_t(1)); }); });
(i_105360->v = Value((num(i_105360->v) + 1.0)));
}
} }
(void)({ const Value t259981 = f5158(counts_105369, vals_105370); put((truthy(kind3_105367) ? ac_105351 : dc_105350), Value(id_105368), t259981); t259981; });
}
}
} else {
if ((equal(m3_105358, Value(192.0)) || equal(m3_105358, Value(193.0)))) {
{
(void)({ const double t259982 = f18496(num(add(i_105360->v, Value(1.0))), b_105347); set(self, NM(209), Value(t259982), SITE(169754)); t259982; });
(void)({ const double t259983 = f18496(num(add(i_105360->v, Value(3.0))), b_105347); set(self, NM(4), Value(t259983), SITE(169755)); t259983; });
{ double k_105374 = 0.0;
for (; ({ double t259985 = k_105374; less(Value(t259985), element(b_105347, add(i_105360->v, Value(5.0))), 0); }); (k_105374 = (k_105374 + 1.0))) {
{
double a2_105375 = num(({ Value t259986 = add(i_105360->v, Value(6.0)); add(t259986, Value((k_105374 * 3.0))); }));
(void)({ const Value t259987 = get(self, NM(1851), SITE(169756)); ({ const Value t259988[] = {made(SHAPE(2515), {element(b_105347, a2_105375), Value(double(i32(num(element(b_105347, (a2_105375 + 1.0)))) >> (u32(4.0) & 31))), Value(double(i32(num(element(b_105347, (a2_105375 + 1.0)))) & i32(15.0))), element(Q6_105349, element(b_105347, (a2_105375 + 2.0))), null, null, Value(0.0), Value(0.0), null})}; invoke(t259987, NM(2), SITE(169757), t259988, uint32_t(1)); }); });
}
} }
}
} else {
if (equal(m3_105358, Value(221.0))) {
{
if (truthy(f18496(num(i_105360->v), b_105347))) {
throw Thrown{({ const Value t259989[] = {TX(14463)}; construct(global(NM(1530), SITE(169758)), t259989, uint32_t(1)); })};
}
}
} else {
if (equal(m3_105358, Value(218.0))) {
{
{ Box* k_105376 = box(Value(0.0));
for (bool t259990 = false;; t259990 = true) { if (t259990) { k_105376 = box(k_105376->v); (k_105376->v = Value((num(k_105376->v) + 1.0)));
 } if (!({ Value t259991 = k_105376->v; less(t259991, element(b_105347, i_105360->v), 0); })) break;
{
Value c3_105377 = ({ const Value t259992 = get(self, NM(1851), SITE(169759)); ({ const Value t259993[] = {Value(function(w18497, "", 1, {b_105347, Value(reinterpret_cast<uint64_t>(i_105360), 0), Value(reinterpret_cast<uint64_t>(k_105376), 0)}, 2))}; invoke(t259992, NM(386), SITE(169760), t259993, uint32_t(1)); }); }); Value t_105378 = element(b_105347, ({ Value t259994 = add(i_105360->v, Value(2.0)); add(t259994, Value((num(k_105376->v) * 2.0))); }));
(void)({ const Value t259995 = element(dc_105350, double(i32(num(t_105378)) >> (u32(4.0) & 31))); set(c3_105377, NM(3954), t259995, SITE(169761)); t259995; });
(void)({ const Value t259996 = element(ac_105351, double(i32(num(t_105378)) & i32(15.0))); set(c3_105377, NM(2948), t259996, SITE(169762)); t259996; });
}
} }
(void)(there2_105353 = true);
}
} else {
if ((less(m3_105358, Value(193.0), 1) && less(m3_105358, Value(208.0), 0))) {
throw Thrown{({ const Value t259997[] = {TX(14464)}; construct(global(NM(1530), SITE(169763)), t259997, uint32_t(1)); })};
}
}
}
}
}
}
(void)(p_105352 = end_105359);
}
}
(void)({ const double t259998 = p_105352; set(self, NM(259), Value(t259998), SITE(169764)); t259998; });
(void)({ const double t259999 = 0.0; set(self, NM(3033), Value(t259999), SITE(169765)); t259999; });
(void)({ const double t260000 = 0.0; set(self, NM(153), Value(t260000), SITE(169766)); t260000; });
Value c2_105354 = get(self, NM(1851), SITE(169767)); double H6_105355 = num(({ const Value t260005 = ({ const Value t260001 = global(NM(14), SITE(169768)); ({ Arr* t260002 = array(1); spread(t260002, ({ const Value t260003 = c2_105354; ({ const Value t260004[] = {Value(function(w18498, "", 1, {}, 2))}; invoke(t260003, NM(16), SITE(169769), t260004, uint32_t(1)); }); })); const Value t260002r = invoke(t260001, NM(256), SITE(169770), t260002->a, uint32_t(t260002->n)); keep(t260002); t260002r; }); }); set(self, NM(227), t260005, SITE(169771)); t260005; })); double V5_105356 = num(({ const Value t260010 = ({ const Value t260006 = global(NM(14), SITE(169772)); ({ Arr* t260007 = array(1); spread(t260007, ({ const Value t260008 = c2_105354; ({ const Value t260009[] = {Value(function(w18499, "", 1, {}, 2))}; invoke(t260008, NM(16), SITE(169773), t260009, uint32_t(1)); }); })); const Value t260007r = invoke(t260006, NM(256), SITE(169774), t260007->a, uint32_t(t260007->n)); keep(t260007); t260007r; }); }); set(self, NM(565), t260010, SITE(169775)); t260010; }));
if (((!truthy(get(self, NM(4), SITE(169776))) || !truthy(get(self, NM(209), SITE(169777)))) || (!equal(lengthOf(c2_105354, SITE(169778)), Value(3.0)) && !equal(lengthOf(c2_105354, SITE(169779)), Value(1.0))))) {
throw Thrown{({ const Value t260011[] = {TX(14465)}; construct(global(NM(1530), SITE(169780)), t260011, uint32_t(1)); })};
}
(void)({ const double t260012 = std::ceil((num(get(self, NM(4), SITE(169781))) / (8.0 * H6_105355))); set(self, NM(154), Value(t260012), SITE(169782)); t260012; });
(void)({ const double t260013 = std::ceil((num(get(self, NM(209), SITE(169783))) / (8.0 * V5_105356))); set(self, NM(922), Value(t260013), SITE(169784)); t260013; });
for (Walk t260014(c2_105354); t260014.next();) { Value q2_105382 = t260014.now();
{
(void)({ const double t260016 = (({ Value t260015 = get(self, NM(154), SITE(169785)); (num(t260015) * num(get(q2_105382, NM(209), SITE(169786)))); }) * 8.0); set(q2_105382, NM(1142), Value(t260016), SITE(169787)); t260016; });
(void)({ const Value t260020 = ({ const Value t260017[] = {Value((({ double t260019 = ({ Value t260018 = get(q2_105382, NM(1142), SITE(169788)); (num(t260018) * num(get(self, NM(922), SITE(169789)))); }); (t260019 * num(get(q2_105382, NM(194), SITE(169790)))); }) * 8.0))}; construct(global(NM(1177), SITE(169791)), t260017, uint32_t(1)); }); set(q2_105382, NM(1883), t260020, SITE(169792)); t260020; });
}
}
(void)({ const Value t260023 = ({ const Value t260021[] = {Value((({ Value t260022 = get(self, NM(4), SITE(169793)); (num(t260022) * num(get(self, NM(209), SITE(169794)))); }) * 4.0))}; construct(global(NM(595), SITE(169795)), t260021, uint32_t(1)); }); set(self, NM(591), t260023, SITE(169796)); t260023; });
(void)({ const Value t260025 = ({ const Value t260024[] = {Value(64.0)}; construct(global(NM(544), SITE(169797)), t260024, uint32_t(1)); }); set(self, NM(1085), t260025, SITE(169798)); t260025; });
(void)({ const Value t260027 = ({ const Value t260026[] = {get(self, NM(4), SITE(169799))}; construct(global(NM(1328), SITE(169800)), t260026, uint32_t(1)); }); set(self, NM(1214), t260027, SITE(169801)); t260027; });
(void)({ const Value t260029 = ({ const Value t260028[] = {get(self, NM(4), SITE(169802))}; construct(global(NM(1328), SITE(169803)), t260028, uint32_t(1)); }); set(self, NM(1677), t260029, SITE(169804)); t260029; });
return self;
}
// ask 158934
Value w18654(const Call& c) { (void)c;      
return listed({TX(14696), listed({listed({TX(1575), TX(14697), TX(14698)}), listed({TX(2870), TX(14699), TX(14700)})})});
}
// tease 159073
Value w18698(const Call& c) { (void)c;      
return TX(14863);
}
// log 159251
Value w18754(const Call& c) { (void)c;     Value x_105990 = c[0]; Value k_105991 = c[1]; 
return glue({TX(15091), (equal(k_105991, TX(14140)) ? TX(15092) : TX(15093))});
}
// only 159372
Value w18795(const Call& c) { (void)c;     Value x_106028 = c[0]; 
return Value(equal(get(get(x_106028, NM(208), SITE(171081)), NM(479), SITE(171082)), TX(3050)));
}
// title 159603
Value w18849(const Call& c) { (void)c;     Value x_106092 = c[0]; 
return (equal(get(get(get(x_106092, NM(78), SITE(171210)), NM(2064), SITE(171211)), NM(76), SITE(171212)), TX(3050)) ? TX(15482) : (equal(get(get(get(x_106092, NM(78), SITE(171207)), NM(2064), SITE(171208)), NM(76), SITE(171209)), TX(3051)) ? TX(15483) : TX(15484)));
}
// advert 160474
Value w19035(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106392 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t261938[] = {car3_106392}; call(G.told3_5215, undefined, t261938, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t261939[] = {car3_106392}; call(G.told3_5215, undefined, t261939, uint32_t(1)); })))))});
}
// few 160830
Value w19079(const Call& c) { (void)c;     Value s2_106460 = c[0]; Value t262079 = c[1]; if (t262079.undef()) t262079 = Value(4.0); Value n3_106461 = t262079; 
return made(SHAPE(2550), {TX(3260), n3_106461, glue({TX(15613), n3_106461, TX(15614)})});
}
// free2 161030
Value w19173(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106538 = c[0]; 
(void)({ const Value t262208[] = {Value(((!truthy(get(s2_106538, NM(2115), SITE(171790))) && !truthy(get(s2_106538, NM(2074), SITE(171791)))) && !truthy(get(s2_106538, NM(516), SITE(171792))))), TX(15669)}; call(G.need2_5265, undefined, t262208, uint32_t(2)); });
return undefined;
}
// fits3 162985
Value f19357(Value x_106999, Value refs_106995, Value s2_106991) { 
return ({ const Value t263842 = get(get(x_106999, NM(730), SITE(173133)), NM(1057), SITE(173134)); truthy(t263842) ? t263842 : ({ const Value t263840 = refs_106995; ({ const Value t263841[] = {Value(function(w19358, "", 1, {s2_106991, x_106999}, 2))}; invoke(t263840, NM(56), SITE(173135), t263841, uint32_t(1)); }); }); });
}
Value w19357(const Call& c) { (void)c; const Value refs_106995 = c.fn->held_()[0]; const Value s2_106991 = c.fn->held_()[1]; return Value(f19357(c[0], refs_106995, s2_106991)); }
// function 162996
Value w19366(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107014 = c[0]; 
return ({ const Value t263866[] = {glue({TX(15979), ({ const Value t263867[] = {get(c2_107014, NM(148), SITE(173172))}; call(G.the_5099, undefined, t263867, uint32_t(1)); })}), listed({TX(2952), get(c2_107014, NM(50), SITE(173173))}), made(SHAPE(2575), {glue({get(get(c2_107014, NM(1997), SITE(173174)), NM(12), SITE(173175)), TX(3035), (less(get(get(c2_107014, NM(1997), SITE(173176)), NM(12), SITE(173177)), Value(1.0), 1) ? TX(389) : TX(2)), TX(2950)}), Value(1.0)})}; call(G.ch_5335, undefined, t263866, uint32_t(3)); });
}
// function 163145
Value w19456(const Call& c) { (void)c;   const Value c2_107191 = c.fn->held_()[0]; const Value now4_107192 = c.fn->held_()[1]; const Value s2_107189 = c.fn->held_()[2];  Value p_107196 = c[0]; Value n3_107197 = c[1]; 
return f19455(n3_107197, get(p_107196, NM(153), SITE(174119)), c2_107191, now4_107192, s2_107189);
}
// people 163159
Value w19473(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107226 = c[0]; 
return made(SHAPE(2625), {TX(3731), TX(3733), ({ Value t264960 = listed({TX(16338), TX(16339), TX(16340), TX(16341)}); element(t264960, ({ const Value t264959[] = {s2_107226}; call(G.tier_5248, undefined, t264959, uint32_t(1)); })); }), G.SCREENS_5338, ({ const Value t264963 = ({ const Value t264961 = global(NM(51), SITE(174285)); ({ const Value t264962[] = {G.RIVALS_5142}; invoke(t264961, NM(52), SITE(174286), t264962, uint32_t(1)); }); }); ({ const Value t264964[] = {Value(function(w19474, "", 1, {s2_107226}, 2))}; invoke(t264963, NM(16), SITE(174287), t264964, uint32_t(1)); }); })});
}
// cat 164218
Value w19621(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_7457;
}
// strokes2 164734
Value w19681(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107740 = c[0]; Value b_107741 = c[1]; 
Value l_107742 = Value(array());
{ double q2_107743 = (M_PI / 18.0);
for (; ({ double t266367 = q2_107743; (t266367 < (num(b_107741) - 0.25)); }); (void)(q2_107743 = ({ double t266365 = q2_107743; (t266365 + G.TICK2_5396); }))) {
if (less(Value(q2_107743), a2_107740, 3)) {
(void)({ const Value t266368 = l_107742; ({ const Value t266369[] = {Value(q2_107743)}; invoke(t266368, NM(2), SITE(175862), t266369, uint32_t(1)); }); });
}
} }
return l_107742;
}
// function 165405
Value w19766(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107889 = c.fn->held_()[0]; const Value id_107890 = c.fn->held_()[1];  Value p2_107894 = c[0]; 
return ({ const Value t266740[] = {p2_107894, made(SHAPE(921), {({ Value t266743 = listed({TX(3940), TX(3915), TX(4363), TX(16543), TX(16544)}); element(t266743, ({ const Value t266741 = q2_107889; ({ const Value t266742[] = {Value(function(w19767, "", 1, {id_107890}, 2))}; invoke(t266741, NM(476), SITE(176083), t266742, uint32_t(1)); }); })); })})}; call(G.mug_1819, undefined, t266740, uint32_t(2)); });
}
// LIVE 166019
Value w19901(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_5545;
}
// mixc16 166066
Value w19938(const Call& c) { (void)c;     Value a2_108222 = c[0]; Value b_108223 = c[1]; Value u_108224 = c[2]; 
return ({ const Value t267584 = a2_108222; ({ const Value t267585[] = {Value(function(w19939, "", 2, {b_108223, u_108224}, 2))}; invoke(t267584, NM(16), SITE(176719), t267585, uint32_t(1)); }); });
}
// function 166444
Value w19954(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_108258 = c.fn->held_()[0];  Value p2_108261 = c[0]; 
return ({ const Value t267684[] = {p2_108261, made(SHAPE(921), {q2_108258})}; call(G.mug_1819, undefined, t267684, uint32_t(2)); });
}
// function 166516
Value w19966(const Call& c) { (void)c;   const Value n3_108299 = c.fn->held_()[0]; const double pk_108303 = num(c.fn->held_()[1]);  Value p2_108305 = c[0]; 
(void)({ const Value t267774 = p2_108305; ({ const Value t267775[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16648), Value(0.014)}; invoke(t267774, NM(210), SITE(176914), t267775, uint32_t(3)); }); });
(void)({ const Value t267776 = p2_108305; ({ const Value t267777[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16648), Value(0.014)}; invoke(t267776, NM(210), SITE(176915), t267777, uint32_t(3)); }); });
(void)({ const Value t267778 = p2_108305; ({ const Value t267779[] = {TX(16649), (truthy(n3_108299) ? TX(16650) : TX(16651))}; invoke(t267778, NM(253), SITE(176916), t267779, uint32_t(2)); }); });
(void)({ const Value t267780 = p2_108305; ({ const Value t267781[] = {Value(0.13), Value((0.38 - (pk_108303 * 1.6))), Value(0.035), (truthy(n3_108299) ? TX(16650) : TX(16651))}; invoke(t267780, NM(150), SITE(176917), t267781, uint32_t(4)); }); });
(void)({ const Value t267782 = p2_108305; ({ const Value t267783[] = {Value(0.11), Value((0.41 - (pk_108303 * 1.6))), Value(0.05), Value(0.025), TX(16652), Value(0.0)}; invoke(t267782, NM(165), SITE(176918), t267783, uint32_t(6)); }); });
(void)({ const Value t267784 = p2_108305; ({ const Value t267785[] = {listed({listed({Value(0.16), Value((0.39 - (pk_108303 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_108303 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_108303 * 1.6)))})}), TX(4317), Value(0.0)}; invoke(t267784, NM(259), SITE(176919), t267785, uint32_t(3)); }); });
return undefined;
}
// function 167246
Value w20047(const Call& c) { (void)c;     Value c2_108506 = c[0]; 
return ({ const Value t268406 = c2_108506; ({ const Value t268407[] = {TX(4270), Value(function(w20048, "", 1, {c2_108506}, 2))}; invoke(t268406, NM(2288), SITE(177329), t268407, uint32_t(2)); }); });
}
// function 167735
Value w20134(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_108688 = c.fn->held_()[0]; const bool truck3_108700 = truthy(c.fn->held_()[1]);  Value p3_108722 = c[0]; 
(void)({ const Value t269061 = p3_108722; ({ const Value t269062[] = {Value(0.0), Value(0.06), Value(0.012), TX(1800)}; invoke(t269061, NM(150), SITE(177772), t269062, uint32_t(4)); }); });
Value D10_108723 = get(get(shop2_108688, NM(730), SITE(177773)), NM(2011), SITE(177774));
if (truck3_108700) {
{
(void)({ const Value t269063 = p3_108722; ({ const Value t269064[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(3907), G.INK14_5561, Value(0.01)}; invoke(t269063, NM(165), SITE(177775), t269064, uint32_t(7)); }); });
(void)({ const Value t269065 = p3_108722; ({ const Value t269066[] = {TX(16810), Value(0.0), Value((-0.07)), Value(0.045), TX(16811)}; invoke(t269065, NM(160), SITE(177776), t269066, uint32_t(5)); }); });
}
} else {
if (equal(D10_108723, TX(2672))) {
{
(void)({ const Value t269067 = p3_108722; ({ const Value t269068[] = {TX(16812), TX(16813), G.INK14_5561, Value(0.008)}; invoke(t269067, NM(253), SITE(177777), t269068, uint32_t(4)); }); });
(void)({ const Value t269069 = p3_108722; ({ const Value t269070[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1827), G.INK14_5561, Value(0.02)}; invoke(t269069, NM(165), SITE(177778), t269070, uint32_t(7)); }); });
(void)({ const Value t269071 = p3_108722; ({ const Value t269072[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1827), G.INK14_5561, Value(0.02)}; invoke(t269071, NM(165), SITE(177779), t269072, uint32_t(7)); }); });
}
} else {
if (equal(D10_108723, TX(4475))) {
{
(void)({ const Value t269073 = p3_108722; ({ const Value t269074[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1764), Value(0.014)}; invoke(t269073, NM(210), SITE(177780), t269074, uint32_t(3)); }); });
(void)({ const Value t269075 = p3_108722; ({ const Value t269076[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(16814), G.INK14_5561, Value(0.012)}; invoke(t269075, NM(165), SITE(177781), t269076, uint32_t(7)); }); });
(void)({ const Value t269077 = p3_108722; ({ const Value t269078[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1837), G.INK14_5561, Value(0.004)}; invoke(t269077, NM(165), SITE(177782), t269078, uint32_t(7)); }); });
(void)({ const Value t269079 = p3_108722; ({ const Value t269080[] = {TX(16815), Value(0.0), Value((-0.238)), Value(0.045), TX(1813)}; invoke(t269079, NM(160), SITE(177783), t269080, uint32_t(5)); }); });
}
} else {
(void)({ const Value t269081[] = {p3_108722}; call(G.shadesOn_5569, undefined, t269081, uint32_t(1)); });
}
}
}
return undefined;
}
// key 167835
Value w20147(const Call& c) { (void)c;     Value s2_108750 = c[0]; 
return ({ const Value t269187 = listed({TX(4537), Value(Jround(num(get(s2_108750, NM(140), SITE(177839)))))}); invoke(t269187, NM(17), SITE(177840), nullptr, uint32_t(0)); });
}
// fell 168094
Value w20207(const Call& c) { Globals& G = *now_; (void)c;     Value d_108935 = c[0]; 
return made(SHAPE(2692), {glue({(equal(get(d_108935, NM(87), SITE(178113)), TX(4461)) ? TX(16882) : ({ const Value t269635 = get(({ Value t269634 = G.DOOMED_123; element(t269634, get(d_108935, NM(87), SITE(178110))); }), NM(110), SITE(178111)); ({ const Value t269636[] = {regex(TX(16883), ""), TX(480)}; invoke(t269635, NM(1575), SITE(178112), t269636, uint32_t(2)); }); })), TX(16884)}), (equal(get(d_108935, NM(2091), SITE(178117)), TX(2991)) ? listed({({ Obj* t269637 = object(6); copyInto(t269637, d_108935); t269637->put(NM(451), TX(2290)); t269637->put(NM(1074), TX(3420)); t269637->put(NM(140), ({ const Value t269638 = get(d_108935, NM(140), SITE(178114)); !t269638.none() ? t269638 : Value(14.0); })); t269637->put(NM(525), Value(0.0)); t269637->put(NM(1040), Value(function(w20208, "play", 1, {d_108935}, 2))); Value{t269637}; })}) : (equal(get(d_108935, NM(2091), SITE(178116)), TX(2874)) ? listed({({ Obj* t269639 = object(6); copyInto(t269639, d_108935); t269639->put(NM(451), TX(2290)); t269639->put(NM(1074), TX(16885)); t269639->put(NM(140), Value(15.0)); t269639->put(NM(525), Value(0.0)); t269639->put(NM(1040), Value(function(w20209, "play", 1, {d_108935}, 2))); Value{t269639}; })}) : listed({({ Obj* t269640 = object(5); copyInto(t269640, d_108935); t269640->put(NM(451), (equal(get(d_108935, NM(2091), SITE(178115)), TX(2820)) ? TX(2973) : TX(2290))); t269640->put(NM(1074), TX(3401)); t269640->put(NM(140), Value(15.0)); t269640->put(NM(1040), Value(function(w20210, "play", 1, {d_108935}, 2))); Value{t269640}; })})))});
}
// bow3 168614
Value w20243(const Call& c) { Globals& G = *now_; (void)c;     Value p_109020 = c[0]; Value t269790 = c[1]; if (t269790.undef()) t269790 = Value(1.0); Value s2_109021 = t269790; 
for (Walk t269791(listed({Value((-1.0)), Value(1.0)})); t269791.next();) { Value d_109022 = t269791.now();
{
(void)({ const Value t269792 = p_109020; ({ const Value t269793[] = {glue({TX(1818), Value(((num(d_109022) * 0.07) * num(s2_109021))), TX(249), Value((0.09 * num(s2_109021))), TX(249), Value(((num(d_109022) * 0.13) * num(s2_109021))), TX(249), Value((0.05 * num(s2_109021))), TX(479), Value(((num(d_109022) * 0.14) * num(s2_109021))), TX(249), Value(((-0.03) * num(s2_109021))), TX(16907)}), TX(16814), G.INK14_5561, Value(0.005)}; invoke(t269792, NM(253), SITE(178198), t269793, uint32_t(4)); }); });
(void)({ const Value t269794 = p_109020; ({ const Value t269795[] = {glue({TX(1818), Value(((num(d_109022) * 0.03) * num(s2_109021))), TX(249), Value(((-0.08) * num(s2_109021))), TX(249), Value(((num(d_109022) * 0.08) * num(s2_109021))), TX(249), Value(((-0.13) * num(s2_109021))), TX(1990), Value(((num(d_109022) * 0.045) * num(s2_109021))), TX(249), Value(((-0.14) * num(s2_109021))), TX(479), Value(((num(d_109022) * 0.01) * num(s2_109021))), TX(249), Value(((-0.07) * num(s2_109021))), TX(16907)}), TX(16908), G.INK14_5561, Value(0.004)}; invoke(t269794, NM(253), SITE(178199), t269795, uint32_t(4)); }); });
}
}
(void)({ const Value t269796 = p_109020; ({ const Value t269797[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_109021))), TX(16909), G.INK14_5561, Value(0.004)}; invoke(t269796, NM(150), SITE(178200), t269797, uint32_t(6)); }); });
return undefined;
}
// function 169676
Value w20317(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109216 = c[0]; 
Value w_109217 = ({ const Value t270117[] = {TX(2971), get(get(c2_109216, NM(797), SITE(178443)), NM(481), SITE(178444))}; construct(G.Way2_5403, t270117, uint32_t(2)); });
(void)({ const Value t270126 = ({ const Value t270124 = ({ const Value t270122 = ({ const Value t270120 = ({ const Value t270118 = w_109217; ({ const Value t270119[] = {Value(1.0)}; invoke(t270118, NM(804), SITE(178445), t270119, uint32_t(1)); }); }); ({ const Value t270121[] = {TX(87), Value(7.0), made(SHAPE(927), {made(SHAPE(2711), {Value(0.1), Value(0.75)})})}; invoke(t270120, NM(1069), SITE(178446), t270121, uint32_t(3)); }); }); ({ const Value t270123[] = {TX(1276), Value(0.8)}; invoke(t270122, NM(1069), SITE(178447), t270123, uint32_t(2)); }); }); ({ const Value t270125[] = {TX(1027), Value(2.0)}; invoke(t270124, NM(1069), SITE(178448), t270125, uint32_t(2)); }); }); invoke(t270126, NM(76), SITE(178449), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109217, NM(160), SITE(178450)), listed({listed({Value(8.0), TX(2971), TX(16919)})}), listed({listed({Value(0.98), TX(1356), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1356), Value(0.0), Value(0.2)})}), Value(function(w20318, "at", 1, {w_109217, c2_109216}, 2))});
}
// at 169832
Value w20364(const Call& c) { (void)c;   const Value h4_109354 = c.fn->held_()[0]; const Value k_109353 = c.fn->held_()[1];  Value t_109357 = c[0]; 
return made(SHAPE(2671), {({ const Value t270486 = h4_109354; ({ const Value t270487[] = {t_109357}; invoke(t270486, NM(54), SITE(178745), t270487, uint32_t(1)); }); }), listed({({ const Value t270488 = k_109353; ({ const Value t270489[] = {t_109357}; invoke(t270488, NM(54), SITE(178746), t270489, uint32_t(1)); }); })})});
}
// function 170109
Value w20429(const Call& c) { (void)c;   const Value file2_109488 = c.fn->held_()[0];  Value r_109492 = c[0]; 
if (!truthy(get(r_109492, NM(1254), SITE(179032)))) {
throw Thrown{({ Value t270810 = add(file2_109488, TX(249)); add(t270810, get(r_109492, NM(2706), SITE(179033))); })};
}
return ({ const Value t270811 = r_109492; invoke(t270811, NM(3741), SITE(179034), nullptr, uint32_t(0)); });
}
// load 170415
static Sleeper g20455(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_109565 = c[0]; Value room8_109566 = c[1]; Value only2_109567 = c[2]; 
Box* miss_109576 = box();
Value get_109568 = Value(function(w20456, "get", 2, {}, 2)); Value I2_109569 = ({ const Value t271083 = self; Value t271082 = get(t271083, NM(4086), SITE(179281)); if (!truthy(t271082)) { t271082 = get((co_await Wait{({ const Value t271084[] = {add(get(self, NM(4085), SITE(179283)), TX(16957)), TX(16958)}; call(get_109568, undefined, t271084, uint32_t(2)); })}), NM(3688), SITE(179284)); set(t271083, NM(4086), t271082, SITE(179282)); } t271082; }); Value mine5_109571 = (truthy(only2_109567) ? ({ const Value t271086 = ({ Arr* t271085 = array(1); spread(t271085, only2_109567); Value{t271085}; }); ({ const Value t271087[] = {Value(function(w20459, "", 1, {I2_109569}, 2))}; invoke(t271086, NM(506), SITE(179285), t271087, uint32_t(1)); }); }) : ({ const Value t271088 = global(NM(51), SITE(179286)); ({ const Value t271089[] = {I2_109569}; invoke(t271088, NM(474), SITE(179287), t271089, uint32_t(1)); }); })); Value s2_109572 = get(self, NM(159), SITE(179288)); Value new__109573 = Value(function(w20460, "new_", 1, {self}, 2));
Value l_109574 = ({ const Value t271091 = ({ const Value t271090[] = {mine5_109571}; call(new__109573, undefined, t271090, uint32_t(1)); }); ({ const Value t271092[] = {Value(function(w20462, "", 2, {I2_109569}, 2))}; invoke(t271091, NM(68), SITE(179289), t271092, uint32_t(1)); }); }); Value put7_109575 = Value(function(w20463, "put7", 2, {c2_109565, Value(reinterpret_cast<uint64_t>(miss_109576), 0), self}, 2));
miss_109576->v = Value(0.0);
Value some2_109577 = Value(function(w20464, "some2", 0, {l_109574, c2_109565, get_109568, put7_109575, Value(reinterpret_cast<uint64_t>(miss_109576), 0), self}, 2));
(void)(co_await Wait{({ const Value t271093 = global(NM(3031), SITE(179290)); ({ const Value t271094[] = {listed({call(some2_109577, undefined, nullptr, uint32_t(0)), call(some2_109577, undefined, nullptr, uint32_t(0)), call(some2_109577, undefined, nullptr, uint32_t(0))})}; invoke(t271093, NM(305), SITE(179291), t271094, uint32_t(1)); }); })});
Value theirs_109578 = ({ const Value t271097 = (truthy(only2_109567) ? ({ Arr* t271095 = array(1); spread(t271095, only2_109567); Value{t271095}; }) : ({ const Value t271096 = element(G.NEEDS_5679, room8_109566); truthy(t271096) ? t271096 : Value(array()); })); ({ const Value t271098[] = {Value(function(w20465, "", 1, {I2_109569}, 2))}; invoke(t271097, NM(53), SITE(179292), t271098, uint32_t(1)); }); });
if (truthy(({ const Value t271100 = ({ const Value t271099 = lengthOf(theirs_109578, SITE(179293)); !truthy(t271099) ? t271099 : Value(!truthy(get(s2_109572, NM(1960), SITE(179294)))); }); !truthy(t271100) ? t271100 : get(s2_109572, NM(742), SITE(179295)); }))) {
(void)(co_await Wait{({ const Value t271101 = s2_109572; ({ const Value t271102[] = {({ const Value t271103 = get(s2_109572, NM(79), SITE(179296)); !t271103.none() ? t271103 : TX(36); })}; invoke(t271101, NM(742), SITE(179297), t271102, uint32_t(1)); }); })});
}
for (Walk t271104(({ const Value t271105[] = {({ const Value t271106 = theirs_109578; ({ const Value t271107[] = {Value(function(w20466, "", 1, {s2_109572}, 2))}; invoke(t271106, NM(506), SITE(179298), t271107, uint32_t(1)); }); })}; call(new__109573, undefined, t271105, uint32_t(1)); })); t271104.next();) { Value n3_109598 = t271104.now();
if (equal(get(self, NM(2044), SITE(179299)), c2_109565)) {
{
Value b_109599 = (co_await Wait{({ const Value t271108 = s2_109572; ({ const Value t271109[] = {n3_109598}; invoke(t271108, NM(1247), SITE(179300), t271109, uint32_t(1)); }); })});
(void)({ const Value t271110[] = {n3_109598, ({ const Value t271115 = b_109599; !truthy(t271115) ? t271115 : (co_await Wait{({ const Value t271113 = f20457(({ const Value t271111 = b_109599; ({ const Value t271112[] = {Value(0.0)}; invoke(t271111, NM(237), SITE(179301), t271112, uint32_t(1)); }); }), c2_109565); ({ const Value t271114[] = {Value(function(w20467, "", 0, {}, 2))}; invoke(t271113, NM(2668), SITE(179302), t271114, uint32_t(1)); }); })}); })}; call(put7_109575, undefined, t271110, uint32_t(2)); });
}
} else {
(void)({ const Value t271116 = get(self, NM(2182), SITE(179303)); ({ const Value t271117[] = {n3_109598}; invoke(t271116, NM(533), SITE(179304), t271117, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t271118 = miss_109576->v; !truthy(t271118) ? t271118 : Value(equal(get(self, NM(2044), SITE(179305)), c2_109565)); }))) {
throw Thrown{({ const Value t271119[] = {add(miss_109576->v, TX(16959))}; construct(global(NM(1530), SITE(179306)), t271119, uint32_t(1)); })};
}
co_return undefined;
}
Value w20455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at 170800
Value w20506(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_109725 = c[0]; 
return made(SHAPE(2670), {made(SHAPE(2742), {TX(2971), get(get(self, NM(479), SITE(179858)), NM(481), SITE(179859)), Value(1.0), TX(4166), t_109725, made(SHAPE(2663), {listed({Value(0.34), Value(0.06)}), Value((less(t_109725, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w20507, "", 1, {self}, 2))})});
}
// function 170890
Value w20518(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_109752 = c.fn->held_()[0];   
return ({ Value t271874 = get(s2_109752, NM(160), SITE(180040)); add(t271874, get(self, NM(4097), SITE(180041))); });
}
// function 171281
Value w20589(const Call& c) { (void)c;   const Value t_109993 = c.fn->held_()[0];  Value p2_110008 = c[0]; 
(void)({ const Value t272689 = p2_110008; ({ const Value t272690[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(16991), Value(0.0)}; invoke(t272689, NM(252), SITE(180886), t272690, uint32_t(6)); }); });
(void)({ const Value t272691 = p2_110008; ({ const Value t272692[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t272691, NM(245), SITE(180887), t272692, uint32_t(5)); }); });
(void)({ const Value t272693 = p2_110008; ({ const Value t272694[] = {TX(16992), TX(16993)}; invoke(t272693, NM(253), SITE(180888), t272694, uint32_t(2)); }); });
(void)({ const Value t272695 = p2_110008; ({ const Value t272696[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(16994), Value(0.0)}; invoke(t272695, NM(252), SITE(180889), t272696, uint32_t(6)); }); });
(void)({ const Value t272697 = p2_110008; ({ const Value t272698[] = {Value(0.055), Value(0.055), Value(0.018), TX(3858)}; invoke(t272697, NM(150), SITE(180890), t272698, uint32_t(4)); }); });
double f3_110009 = (std::sin((num(t_109993) * 13.0)) * 0.02);
(void)({ const Value t272699 = p2_110008; ({ const Value t272700[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_110009))})}), TX(16994), Value(0.02)}; invoke(t272699, NM(210), SITE(180891), t272700, uint32_t(3)); }); });
return undefined;
}
// on11 171820
Value w20698(const Call& c) { (void)c;     Value t_110250 = c[0]; Value a2_110251 = c[1]; Value b_110252 = c[2]; 
return Value((less(t_110250, a2_110251, 3) && less(t_110250, b_110252, 0)));
}
// topAt 172370
Value w20783(const Call& c) { Globals& G = *now_; (void)c;     Value a2_110492 = c[0]; 
double i_110493 = 0.0;
while ((({ double t273888 = i_110493; (t273888 < (num(lengthOf(G.TOP10_5780, SITE(181842))) - 2.0)); }) && less(element(({ Value t273889 = G.TOP10_5780; element(t273889, (i_110493 + 1.0)); }), 0.0), a2_110492, 0))) {
(i_110493 = (i_110493 + 1.0));
}
const Value t273892 = listOf(listed({({ Value t273890 = G.TOP10_5780; element(t273890, i_110493); }), ({ Value t273891 = G.TOP10_5780; element(t273891, (i_110493 + 1.0)); })})); Value p_110494 = element(t273892, 0.0); Value q2_110495 = element(t273892, 1.0);
return ({ const Value t273893[] = {element(p_110494, 1.0), element(q2_110495, 1.0), ({ const Value t273894[] = {Value(({ double t273896 = (num(a2_110492) - num(element(p_110494, 0.0))); (t273896 / ({ Value t273895 = element(q2_110495, 0.0); (num(t273895) - num(element(p_110494, 0.0))); })); }))}; call(G.clamp48_5759, undefined, t273894, uint32_t(1)); })}; call(G.mix34_5760, undefined, t273893, uint32_t(3)); });
}
// function 172556
Value w20799(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110601 = c.fn->held_()[0]; const double jolt_110608 = num(c.fn->held_()[1]); const Value car3_110604 = c.fn->held_()[2]; const Value c2_110600 = c.fn->held_()[3]; const double u_110605 = num(c.fn->held_()[4]); const Value T5_110602 = c.fn->held_()[5]; const Value L3_110603 = c.fn->held_()[6];  Value p2_110609 = c[0]; 
(void)({ const Value t274156 = p2_110609; ({ const Value t274157[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t274156, NM(346), SITE(181962), t274157, uint32_t(4)); }); });
double door4_110610 = ({ Value t274160 = ({ const Value t274158[] = {t_110601, Value(3.35), Value(3.75)}; call(G.st_5762, undefined, t274158, uint32_t(3)); }); (num(t274160) - num(({ const Value t274159[] = {t_110601, Value((G.SIT2_5784 + 0.1)), Value((G.SIT2_5784 + 0.35))}; call(G.st_5762, undefined, t274159, uint32_t(3)); }))); }); bool sat_110611 = less(t_110601, Value(G.SIT2_5784), 1);
(void)({ const Value t274161[] = {p2_110609, Value(0.0), Value(0.0), Value(function(w20800, "", 2, {Value(jolt_110608), car3_110604, Value(door4_110610), Value(sat_110611), c2_110600}, 2))}; call(G.px2_5769, undefined, t274161, uint32_t(4)); });
if (((u_110605 < 1.0) || less(t_110601, Value(G.PULL_5783), 1))) {
(void)({ const Value t274162[] = {p2_110609, Value((less(t_110601, Value(0.0), 2) ? 0.0 : u_110605)), T5_110602}; call(G.cloth3_5791, undefined, t274162, uint32_t(3)); });
}
(void)({ const Value t274163[] = {p2_110609, c2_110600, Value(false)}; call(G.hens_5794, undefined, t274163, uint32_t(3)); });
if ((less(t_110601, Value(G.SIT2_5784), 0) && less(L3_110603, Value(0.01), 1))) {
{
Value m3_110617 = undefined;
if (less(t_110601, Value(2.75), 0)) {
{
double x_110618 = ((-1.36) - (0.28 * u_110605));
(void)(m3_110617 = made(SHAPE(2780), {Value(x_110618), Value(1.0), (less(t_110601, Value(G.PULL_5783), 0) ? TX(88) : TX(1277)), t_110601, Value((-0.04))}));
if ((u_110605 < 0.97)) {
(void)({ Value t274164 = m3_110617; f5681(t274164, Value(((-1.1) - (0.3 * u_110605))), Value(1.04), made(SHAPE(899), {Value(1.0)})); });
} else {
(void)({ const Value t274165 = TX(1103); set(m3_110617, NM(151), t274165, SITE(181963)); t274165; });
}
}
} else {
(void)(m3_110617 = ({ Value t274166 = listed({listed({Value(2.75), Value((-1.64)), TX(88)}), listed({Value(3.95), Value(1.05), TX(88), made(SHAPE(231), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(88), made(SHAPE(231), {Value(1.0)})})}); f5680(t_110601, TX(3100), t274166, made(SHAPE(2781), {Value((-0.06))})); }));
}
if (less(t_110601, Value(3.95), 1)) {
{
Value q2_110619 = ({ const Value t274167[] = {t_110601, Value(3.95), Value(G.SIT2_5784)}; call(G.st_5762, undefined, t274167, uint32_t(3)); });
(void)(m3_110617 = made(SHAPE(2782), {Value((1.05 + (0.2 * num(q2_110619)))), Value(((-0.06) + (0.1 * num(q2_110619)))), Value(1.0), TX(88), made(SHAPE(2783), {({ const Value t274168[] = {Value(0.9), Value(0.62), q2_110619}; call(G.mix34_5760, undefined, t274168, uint32_t(3)); }), Value((0.45 * num(q2_110619))), listed({listed({Value((0.1 + (0.2 * num(q2_110619)))), Value((0.12 * num(q2_110619)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t274169[] = {p2_110609, m3_110617, G.UNCLE_5782, T5_110602}; call(G.who2_5771, undefined, t274169, uint32_t(4)); });
}
}
if (less(L3_110603, Value(1.0), 0)) {
{
(void)({ Value t274171 = get(p2_110609, NM(7), SITE(181964)); ({ const Value t274170 = glue({TX(17169), Value((0.93 * (1.0 - num(L3_110603)))), TX(22)}); set(t274171, NM(27), t274170, SITE(181965)); t274170; }); });
(void)({ const Value t274172 = get(p2_110609, NM(7), SITE(181966)); ({ const Value t274173[] = {Value(G.D0_5787), Value(G.FLOOR2_5790), Value(({ double t274174 = G.D1_5788; (t274174 - G.D0_5787); })), Value(({ double t274175 = G.DH_5789; (t274175 - G.FLOOR2_5790); }))}; invoke(t274172, NM(46), SITE(181967), t274173, uint32_t(4)); }); });
}
}
return undefined;
}
// function 173279
Value w20896(const Call& c) { (void)c;   const double l_110943 = num(c.fn->held_()[0]); const double col_110946 = num(c.fn->held_()[1]); const bool low9_110939 = truthy(c.fn->held_()[2]);  Value i_110951 = c[0]; 
return Value(({ double t275248 = (l_110943 + (num(add(i_110951, Value(0.5))) * col_110946)); (t275248 + (low9_110939 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_110951)) * col_110946))); }));
}
// function 174242
Value w21017(const Call& c) { (void)c;   const Value q2_111509 = c.fn->held_()[0];  Value o2_111516 = c[0]; 
return ({ const Value t276616 = o2_111516; ({ const Value t276617[] = {get(q2_111509, NM(148), SITE(183910)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(719), {get(q2_111509, NM(1163), SITE(183911))})}; invoke(t276616, NM(1075), SITE(183912), t276617, uint32_t(5)); }); });
}
// function 174277
Value w21021(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_111526 = c.fn->held_()[0]; const double gap3_111527 = num(c.fn->held_()[1]); const Value p_111524 = c.fn->held_()[2]; const Value size2_111528 = c.fn->held_()[3];  const Value t276651 = listOf(c[0]); Value at15_111529 = element(t276651, 0.0); Value what_111530 = element(t276651, 1.0); Value v_111531 = element(t276651, 2.0); Value i_111532 = c[1]; 
double u_111533 = (num(get(self, NM(160), SITE(183951))) - num(at15_111529));
if ((u_111533 <= 0.0)) {
return undefined;
}
double a2_111534 = ({ double t276653 = ({ double t276652 = (G.WIDE14_5846 / 2.0); (t276652 + ((num(i_111532) - ((num(n3_111526) - 1.0) / 2.0)) * gap3_111527)); }); (t276653 - (less(n3_111526, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_111535 = ({ Value t276657 = ({ const Value t276654 = self; ({ const Value t276655[] = {Value(a2_111534)}; invoke(t276654, NM(49), SITE(183952), t276655, uint32_t(1)); }); }); add(t276657, Value((0.14 * (1.0 - num(({ const Value t276656[] = {Value(u_111533), Value(0.0), Value(0.24)}; call(G.st3_5844, undefined, t276656, uint32_t(3)); })))))); }); double sway2_111536 = (truthy(get(self, NM(557), SITE(183953))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_111533))) * std::cos((u_111533 * 8.5))) * (truthy(Jmod(num(i_111532), 2.0)) ? 1.0 : (-1.0)))); const Value t276658 = listOf(G.SLIP_5853); Value w_111537 = element(t276658, 0.0); Value h4_111538 = element(t276658, 1.0); double lean5_111539 = ((num(({ const Value t276659[] = {Value(8.0), i_111532}; call(G.hash_260, undefined, t276659, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t276660 = p_111524; ({ const Value t276661[] = {Value((a2_111534 + 0.004)), Value((num(y_111535) - 0.004)), Value(function(w21022, "", 1, {w_111537, h4_111538}, 2)), Value((sway2_111536 + lean5_111539))}; invoke(t276660, NM(463), SITE(183954), t276661, uint32_t(4)); }); });
(void)({ const Value t276662 = p_111524; ({ const Value t276663[] = {Value(a2_111534), y_111535, Value(function(w21023, "", 1, {w_111537, h4_111538, i_111532, what_111530, size2_111528, v_111531, self}, 2)), Value((sway2_111536 + lean5_111539))}; invoke(t276662, NM(463), SITE(183955), t276663, uint32_t(4)); }); });
return undefined;
}
// function 175630
Value w21219(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112270 = c[0]; 
(void)({ const Value t278448 = p2_112270; ({ const Value t278449[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(7200), G.INK21_5887, Value(0.01)}; invoke(t278448, NM(165), SITE(184839), t278449, uint32_t(7)); }); });
{ Box* i_112271 = box(Value(0.0));
for (bool t278450 = false;; t278450 = true) { if (t278450) { i_112271 = box(i_112271->v); (i_112271->v = Value((num(i_112271->v) + 1.0)));
 } if (!less(i_112271->v, Value(7.0), 0)) break;
(void)({ const Value t278451 = p2_112270; ({ const Value t278452[] = {Value((0.12 + (num(i_112271->v) * 0.15))), Value(0.16), Value(function(w21220, "", 1, {Value(reinterpret_cast<uint64_t>(i_112271), 0)}, 2)), Value(0.0)}; invoke(t278451, NM(463), SITE(184840), t278452, uint32_t(4)); }); });
} }
return undefined;
}
// function 176027
Value w21292(const Call& c) { Globals& G = *now_; (void)c;     Value p4_112446 = c[0]; 
(void)({ const Value t279040 = p4_112446; ({ const Value t279041[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(17744), G.INK21_5887, Value(0.0025)}; invoke(t279040, NM(252), SITE(185044), t279041, uint32_t(7)); }); });
for (Walk t279042(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t279042.next();) { Value y_112447 = t279042.now();
(void)({ const Value t279043 = p4_112446; ({ const Value t279044[] = {Value(0.0), Value((num(y_112447) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(17745), Value(0.002)}; invoke(t279043, NM(202), SITE(185045), t279044, uint32_t(7)); }); });
}
(void)({ const Value t279045 = p4_112446; ({ const Value t279046[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(17746), Value(0.006)}; invoke(t279045, NM(210), SITE(185046), t279046, uint32_t(3)); }); });
return undefined;
}
// live 177262
Value w21470(const Call& c) { Globals& G = *now_; (void)c;     Value p_112993 = c[0]; Value t_112994 = c[1]; Value q2_112995 = c[2]; 
(void)({ const Value t280460[] = {p_112993, Value(3.55), Value(1.0)}; call(G.bike_5983, undefined, t280460, uint32_t(3)); });
(void)({ const Value t280461 = q2_112995; ({ const Value t280462[] = {p_112993, t_112994, TX(3046), Value(1.95), made(SHAPE(2879), {Value(1.0), TX(87)})}; invoke(t280461, NM(2057), SITE(185778), t280462, uint32_t(5)); }); });
(void)({ const Value t280463[] = {p_112993, t_112994, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops_5964, undefined, t280463, uint32_t(5)); });
return undefined;
}
// back 177276
Value w21473(const Call& c) { Globals& G = *now_; (void)c;     Value p_112997 = c[0]; Value w_112998 = c[1]; Value h4_112999 = c[2]; 
(void)({ const Value t280468[] = {p_112997, w_112998, h4_112999, ({ Obj* t280469 = object(5); copyInto(t280469, G.NIGHTFIELD_5984); t280469->put(NM(2371), Value(1.0)); t280469->put(NM(2372), Value(5.2)); t280469->put(NM(2373), Value(0.42)); t280469->put(NM(161), listed({Value(10.0), Value(0.0)})); Value{t280469}; })}; call(G.strip3_5979, undefined, t280468, uint32_t(4)); });
(void)({ const Value t280470 = p_112997; ({ const Value t280471[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(17903), Value(0.0)}; invoke(t280470, NM(165), SITE(185781), t280471, uint32_t(6)); }); });
(void)({ const Value t280472 = p_112997; ({ const Value t280473[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5681), Value(0.05)}; invoke(t280472, NM(290), SITE(185782), t280473, uint32_t(3)); }); });
(void)({ const Value t280474 = p_112997; ({ const Value t280475[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(5628), G.INK22_5942, Value(0.03)}; invoke(t280474, NM(165), SITE(185783), t280475, uint32_t(7)); }); });
{ double i_113000 = 0.0;
for (; (i_113000 < 4.0); (i_113000 = (i_113000 + 1.0))) {
(void)({ const Value t280477 = p_112997; ({ const Value t280478[] = {Value(4.42), Value((1.44 - (i_113000 * 0.15))), Value(0.045), ((i_113000 == 3.0) ? TX(17996) : TX(17997)), Value(0.0)}; invoke(t280477, NM(150), SITE(185784), t280478, uint32_t(5)); }); });
} }
return undefined;
}
// function 177621
Value w21531(const Call& c) { Globals& G = *now_; (void)c;   const Value i_113144 = c.fn->held_()[0]; const Value C6_113140 = c.fn->held_()[1];  Value p2_113145 = c[0]; 
(void)({ const Value t280965 = p2_113145; ({ const Value t280966[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_113144), 3.0) == 1.0) ? 0.42 : 0.55)), element(C6_113140, i_113144), G.INK22_5942, Value((truthy(Jmod(num(i_113144), 2.0)) ? 0.06 : 0.01))}; invoke(t280965, NM(165), SITE(185992), t280966, uint32_t(7)); }); });
if ((Jmod(num(i_113144), 3.0) == 0.0)) {
for (Walk t280967(listed({Value((-0.09)), Value(0.06)})); t280967.next();) { Value x_113146 = t280967.now();
(void)({ const Value t280968 = p2_113145; ({ const Value t280969[] = {x_113146, Value(0.5), Value(0.04), Value(0.4), TX(18072), Value(0.0)}; invoke(t280968, NM(165), SITE(185993), t280969, uint32_t(6)); }); });
}
}
return undefined;
}
// function 177818
Value w21559(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113245 = c[0]; 
(void)({ const Value t281140[] = {p2_113245, Value(0.35), Value(0.0)}; call(G.eye3_5956, undefined, t281140, uint32_t(3)); });
return undefined;
}
// live 178035
Value w21606(const Call& c) { Globals& G = *now_; (void)c;     Value p_113394 = c[0]; Value t_113395 = c[1]; Value q3_113396 = c[2]; 
(void)({ const Value t281542[] = {p_113394, Value(1.22), Value(((num(get(q3_113396, NM(227), SITE(186266))) * 0.14) + 0.03)), TX(17508), Value(1.5)}; call(G.MUG_6002, undefined, t281542, uint32_t(5)); });
(void)({ const Value t281543[] = {p_113394, t_113395, Value(1.22), Value(((num(get(q3_113396, NM(227), SITE(186267))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_5905, undefined, t281543, uint32_t(5)); });
(void)({ double t281547 = (num(({ const Value t281544[] = {q3_113396, Value(1.25)}; call(G.pit2_5989, undefined, t281544, uint32_t(2)); })) - 0.04); f6343(p_113394, TX(14792), 0.56, Value(t281547), 1.25, made(SHAPE(2918), {t_113395, TX(1269), listed({Value(0.26), Value((-0.3))}), TX(4761), Value(function(w21607, "what", 2, {}, 2)), ({ const Value t281545 = q3_113396; ({ const Value t281546[] = {TX(14792), t_113395}; invoke(t281545, NM(2359), SITE(186268), t281546, uint32_t(2)); }); }), (equal(get(q3_113396, NM(1066), SITE(186269)), TX(8155)) ? TX(2) : ((Jmod(num(t_113395), 8.0) > 4.0) ? TX(2813) : TX(2))), TX(4733)})); });
return undefined;
}
// menu 178278
Value w21664(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113570 = c[0]; 
return ({ const Value t281924[] = {Value(0.84), Value(0.0), Value(function(w21665, "", 4, {}, 2)), made(SHAPE(2904), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(1033), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4484), Value((-12.0)), Value(0.7)})}), Value(function(w21668, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281924, uint32_t(4)); });
}
// tinnear 178360
Value w21675(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113612 = c[0]; 
return ({ const Value t282054[] = {Value(0.7), Value(0.0), Value(function(w21676, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(1014), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(7133), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w21677, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t282054, uint32_t(4)); });
}
// function 178396
Value w21683(const Call& c) { Globals& G = *now_; (void)c;   const Value u_113635 = c.fn->held_()[0]; const Value v_113636 = c.fn->held_()[1];  Value p2_113637 = c[0]; 
if (less(u_113635, Value(0.0), 1)) {
(void)({ const Value t282109 = p2_113637; ({ const Value t282110[] = {(less(u_113635, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t282111[] = {Value(0.225), Value(0.24), Value((num(u_113635) / 0.4))}; call(G.mix39_5944, undefined, t282111, uint32_t(3)); }), ({ const Value t282112[] = {Value(0.165), Value(0.145), Value((num(u_113635) / 0.4))}; call(G.mix39_5944, undefined, t282112, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t282113[] = {Value(0.24), Value(0.278), Value(((num(u_113635) - 0.4) / 0.6))}; call(G.mix39_5944, undefined, t282113, uint32_t(3)); }), ({ const Value t282114[] = {Value(0.145), Value(0.2), Value(((num(u_113635) - 0.4) / 0.6))}; call(G.mix39_5944, undefined, t282114, uint32_t(3)); })})})), TX(17996), Value(0.0055)}; invoke(t282109, NM(210), SITE(186537), t282110, uint32_t(3)); }); });
}
(void)({ const Value t282115 = p2_113637; ({ const Value t282116[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_113636))), Value(0.09), Value(function(w21684, "", 1, {}, 2))}; invoke(t282115, NM(322), SITE(186538), t282116, uint32_t(5)); }); });
return undefined;
}
// live 178533
Value w21717(const Call& c) { Globals& G = *now_; (void)c;     Value p_113736 = c[0]; Value t_113737 = c[1]; Value q3_113738 = c[2]; 
double y_113739 = (num(get(q3_113738, NM(227), SITE(186632))) / 2.0);
(void)({ const Value t282310 = p_113736; ({ const Value t282311[] = {Value(0.28), Value(y_113739), Value(function(w21718, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t282312[] = {Value((num(t_113737) * 0.8))}; call(G.sin11_5945, undefined, t282312, uint32_t(1)); })))))}; invoke(t282310, NM(463), SITE(186633), t282311, uint32_t(4)); }); });
(void)f6351(p_113736, TX(4793), Value(0.06), Value((y_113739 - 0.1)), Value(0.35), 0.85, get(G.CUFF_5994, NM(2082), SITE(186634)));
(void)f6351(p_113736, TX(4793), Value(0.5), Value((y_113739 - 0.08)), Value(0.3), 0.85, ({ Obj* t282313 = object(2); copyInto(t282313, get(G.CUFF_5994, NM(2082), SITE(186635))); t282313->put(NM(152), Value((-1.0))); Value{t282313}; }));
return undefined;
}
// busy 178593
Value w21728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(253), SITE(186667))) && !truthy(get(self, NM(1732), SITE(186668)))) && !truthy(get(self, NM(557), SITE(186669)))) && less(get(self, NM(1943), SITE(186670)), Value(45.0), 0)));
}
// function 178802
Value w21753(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113850 = c[0]; 
(void)({ const Value t282676 = e_113850; invoke(t282676, NM(3683), SITE(186951), nullptr, uint32_t(0)); });
Value q2_113851 = ({ const Value t282677 = get(e_113850, NM(3659), SITE(186952)); ({ const Value t282678[] = {TX(13995)}; invoke(t282677, NM(3660), SITE(186953), t282678, uint32_t(1)); }); });
if (equal(q2_113851, get(self, NM(7), SITE(186954)))) {
return ({ const Value t282679 = self; invoke(t282679, NM(984), SITE(186955), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t282681; t282681 = get(({ const Value t282682 = q2_113851; if (t282682.none()) goto L282680; get(t282682, NM(86), SITE(186956)); }), NM(87), SITE(186957)); L282680: t282681; }))) {
return ((({ Value t282686 = ({ const Value t282685 = global(NM(580), SITE(186961)); invoke(t282685, NM(581), SITE(186962), nullptr, uint32_t(0)); }); (num(t282686) - num(get(self, NM(2044), SITE(186963)))); }) < 350.0) ? Value(0.0) : ({ const Value t282683 = self; ({ const Value t282684[] = {get(get(q2_113851, NM(86), SITE(186958)), NM(87), SITE(186959))}; invoke(t282683, NM(1984), SITE(186960), t282684, uint32_t(1)); }); }));
}
if (truthy(({ Value t282688; t282688 = get(({ const Value t282689 = q2_113851; if (t282689.none()) goto L282687; get(t282689, NM(86), SITE(186964)); }), NM(305), SITE(186965)); L282687: t282688; }))) {
return ({ const Value t282690 = self; invoke(t282690, NM(305), SITE(186966), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t282692; t282692 = get(({ const Value t282693 = q2_113851; if (t282693.none()) goto L282691; get(t282693, NM(86), SITE(186967)); }), NM(76), SITE(186968)); L282691: t282692; }))) {
return ({ const Value t282694 = self; invoke(t282694, NM(984), SITE(186969), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t282701 = ({ const bool t282698 = equal(q2_113851, get(get(self, NM(1436), SITE(186970)), NM(84), SITE(186971))); t282698 ? Value(t282698) : ({ Value t282696; t282696 = get(({ const Value t282697 = q2_113851; if (t282697.none()) goto L282695; get(t282697, NM(86), SITE(186972)); }), NM(2192), SITE(186973)); L282695: t282696; }); }); truthy(t282701) ? t282701 : ({ const Value t282699 = get(e_113850, NM(3659), SITE(186974)); ({ const Value t282700[] = {TX(18302)}; invoke(t282699, NM(3660), SITE(186975), t282700, uint32_t(1)); }); }); }))) {
(void)({ const Value t282702 = self; invoke(t282702, NM(531), SITE(186976), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 179433
Value w21846(const Call& c) { (void)c;   const Value s2_114002 = c.fn->held_()[0];  Value __114003 = c[0]; Value k_114004 = c[1]; 
return glue({TX(18382), (less(k_114004, get(s2_114002, NM(2038), SITE(187956)), 0) ? TX(2507) : TX(2)), TX(13993)});
}
// function 179501
Value w21879(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114083 = c[0]; 
return ({ Obj* t283766 = object(2); copyInto(t283766, f21877(get(q2_114083, NM(1075), SITE(188163)))); t283766->put(NM(513), ({ const Value t283767[] = {get(q2_114083, NM(551), SITE(188164))}; call(G.___6019, undefined, t283767, uint32_t(1)); })); Value{t283766}; });
}
// function 179558
Value w21913(const Call& c) { (void)c;     Value c2_114154 = c[0]; 
return get(c2_114154, NM(2042), SITE(188475));
}
// all6 179607
Value f21932(Value f3_114214, double L3_114196, Value n3_114193, Value shift_114195, Value up6_114199, Value br_114200, double R5_114197) { 
return glue({({ const Value t284188[] = {Value(L3_114196), listed({Value(3.0), Value(10.0)}), TX(262), (equal(n3_114193, TX(14152)) ? TX(5019) : TX(2))}; call(f3_114214, undefined, t284188, uint32_t(4)); }), (truthy(shift_114195) ? ({ const Value t284189[] = {Value(L3_114196), up6_114199, TX(2476), TX(4876)}; call(f3_114214, undefined, t284189, uint32_t(4)); }) : TX(2)), ({ const Value t284190[] = {Value(L3_114196), br_114200, TX(264), TX(5217)}; call(f3_114214, undefined, t284190, uint32_t(4)); }), ({ const Value t284191[] = {Value(R5_114197), listed({Value(3.0), Value(10.0)}), TX(1854), (equal(n3_114193, TX(4655)) ? TX(5022) : TX(2))}; call(f3_114214, undefined, t284191, uint32_t(4)); }), ({ const Value t284192[] = {Value(R5_114197), listed({Value(16.0), Value(34.0)}), TX(308), TX(5037)}; call(f3_114214, undefined, t284192, uint32_t(4)); })});
}
// gained 179616
Value w21935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114221 = c[0]; 
Value p_114222 = get(get(self, NM(78), SITE(188587)), NM(2074), SITE(188588)); Value m3_114223 = ({ const Value t284209 = get(p_114222, NM(2127), SITE(188589)); truthy(t284209) ? t284209 : Value(array()); });
if (!truthy(lengthOf(m3_114223, SITE(188590)))) {
return listed({TX(2), get(v_114221, NM(1915), SITE(188591))});
}
bool all6_114224 = ({ Value t284211 = lengthOf(({ const Value t284210[] = {m3_114223}; call(G.slipsOf_5859, undefined, t284210, uint32_t(1)); }), SITE(188592)); equal(t284211, lengthOf(m3_114223, SITE(188593))); }); Value own9_114225 = ({ const Value t284212[] = {({ const Value t284213 = m3_114223; ({ const Value t284214[] = {Value(function(w21936, "", 1, {}, 2))}; invoke(t284213, NM(16), SITE(188594), t284214, uint32_t(1)); }); })}; construct(global(NM(488), SITE(188595)), t284212, uint32_t(1)); });
return listed({({ const Value t284215 = self; ({ const Value t284216[] = {glue({TX(18550), get(get(self, NM(78), SITE(188596)), NM(427), SITE(188597)), TX(249), get(get(self, NM(78), SITE(188598)), NM(1983), SITE(188599)), TX(249), get(get(self, NM(78), SITE(188600)), NM(144), SITE(188601)), TX(249), get(p_114222, NM(65), SITE(188602)), TX(249), lengthOf(get(get(self, NM(78), SITE(188603)), NM(2116), SITE(188604)), SITE(188605))}), m3_114223}; invoke(t284215, NM(1015), SITE(188606), t284216, uint32_t(2)); }); }), (all6_114224 ? ({ const Value t284217 = get(v_114221, NM(1915), SITE(188607)); ({ const Value t284218[] = {Value(function(w21937, "", 1, {own9_114225}, 2))}; invoke(t284217, NM(53), SITE(188608), t284218, uint32_t(1)); }); }) : get(v_114221, NM(1915), SITE(188609)))});
}
// garageCars 179791
Value w22006(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t284677 = array(2); spread(t284677, G.cars5_6036); spread(t284677, ({ const Value t284678[] = {({ const Value t284679 = call(G.built2_6037, undefined, nullptr, uint32_t(0)); ({ const Value t284680[] = {Value(function(w22007, "", 1, {}, 2))}; invoke(t284679, NM(16), SITE(189048), t284680, uint32_t(1)); }); })}; construct(global(NM(488), SITE(189049)), t284678, uint32_t(1)); })); Value{t284677}; });
}
// sideWant 181524
Value w22205(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_6058, NM(589), SITE(190196)), NM(123), SITE(190197));
}
// sky 181850
Value w22336(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t286591(G.SKYPAGE_6331); t286591.next();) { Value k_114784 = t286591.now();
(void)({ const Value t286592 = G.tour_6350; ({ const Value t286593[] = {k_114784, element(G.TOUR_4982, k_114784)}; invoke(t286592, NM(482), SITE(190794), t286593, uint32_t(2)); }); });
}
(void)({ const Value t286594 = G.tour_6350; invoke(t286594, NM(404), SITE(190795), nullptr, uint32_t(0)); });
return undefined;
}
// function 182559
Value w22468(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287251 = G.tour_6350; ({ const Value t287252[] = {Value(1.0)}; invoke(t287251, NM(2455), SITE(191339), t287252, uint32_t(1)); }); });
}
// function 182590
Value w22495(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.menuNow_6341, undefined, nullptr, uint32_t(0));
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)w105, "leafwork.js:41 function"},
{(const void*)f284, "window.js:20 ink2"},
{(const void*)f304, "germanyland.js:117 chimney3"},
{(const void*)f319, "road.js:10 safe"},
{(const void*)f324, "road.js:55 build9"}, {(const void*)w324, "road.js:55 build9"},
{(const void*)f328, "road.js:65 run9"},
{(const void*)f400, "road.js:26 journey"},
{(const void*)f418, "road.js:43 room8"},
{(const void*)f466, "road.js:216 each4"},
{(const void*)w551, "carpipes.js:24 function"},
{(const void*)f649, "carart.js:1388 hollow"},
{(const void*)w669, "carart.js:1432 function"},
{(const void*)w934, "fauna.js:275 function"},
{(const void*)w952, "wildkin.js:20 veil"},
{(const void*)w1017, "stationroom.js:79 function"},
{(const void*)f1037, "stationkinds.js:136 slabSide"},
{(const void*)w1077, "roadstop.js:38 disc"},
{(const void*)w1085, "roadstop.js:52 r"},
{(const void*)w1089, "roadstop.js:56 function"},
{(const void*)w1133, "restplace.js:52 function"},
{(const void*)w1267, "stationlocal.js:123 function"},
{(const void*)g1355, "stationwild.js:11 cuff"}, {(const void*)w1355, "stationwild.js:11 cuff"},
{(const void*)f1360, "stationwild.js:14 wild"},
{(const void*)g1447, "stationwild.js:54 function"}, {(const void*)w1447, "stationwild.js:54 function"},
{(const void*)w1513, "stationrest.js:48 when"},
{(const void*)g1514, "stationrest.js:48 function"}, {(const void*)w1514, "stationrest.js:48 function"},
{(const void*)g1574, "stationrest.js:73 function"}, {(const void*)w1574, "stationrest.js:73 function"},
{(const void*)g1648, "stationplays.js:68 walkies"}, {(const void*)w1648, "stationplays.js:68 walkies"},
{(const void*)f1651, "stationmoon.js:11 O2"},
{(const void*)g1688, "stationmoon.js:26 function"}, {(const void*)w1688, "stationmoon.js:26 function"},
{(const void*)f1763, "africabeasts.js:97 neck"},
{(const void*)f1786, "roadposts.js:22 stone2"},
{(const void*)f1836, "clouds.js:257 top3"},
{(const void*)f1842, "weather.js:235 liveAt"},
{(const void*)w1951, "roadpaint.js:33 function"},
{(const void*)w2316, "roadview.js:726 function"},
{(const void*)w2444, "roadview.js:328 function"},
{(const void*)f2642, "nevadaland.js:90 area5"},
{(const void*)f2692, "nevadacanyon.js:36 piece2"},
{(const void*)f2760, "africalittles.js:8 r"}, {(const void*)w2760, "africalittles.js:8 r"},
{(const void*)f2829, "stalls.js:48 stallRow"},
{(const void*)f2834, "africamarket.js:63 dark5"},
{(const void*)w2841, "africamarket.js:66 function"},
{(const void*)w2971, "asiaplaces.js:120 function"},
{(const void*)w2980, "asiaplaces.js:135 function"},
{(const void*)f2994, "africaplaces.js:45 at15"},
{(const void*)f3036, "asiabazaar.js:44 q2"},
{(const void*)w3072, "floridaview.js:307 function"},
{(const void*)f3218, "mooncity.js:62 r"},
{(const void*)f3321, "mooncity.js:180 boats"},
{(const void*)w3462, "moonrest.js:16 function"},
{(const void*)f3478, "dreamview.js:33 e"},
{(const void*)f3560, "japankit.js:183 mist3"},
{(const void*)w3576, "japantokyo.js:53 function"},
{(const void*)w3721, "japansights.js:37 function"},
{(const void*)w3772, "japanroad.js:7 centre"},
{(const void*)w3777, "japanroad.js:21 function"},
{(const void*)f3830, "coarse.js:79 farms"},
{(const void*)w3924, "earth.js:47 function"},
{(const void*)w3952, "earth.js:75 function"},
{(const void*)f3989, "earth.js:96 shore5"},
{(const void*)f3992, "earth.js:98 G17"}, {(const void*)w3992, "earth.js:98 G17"},
{(const void*)f3998, "earth.js:108 lookOf6"},
{(const void*)f4017, "roofs.js:89 rod"},
{(const void*)w4049, "gallery.js:17 function"},
{(const void*)f4068, "portal.js:43 ringP"},
{(const void*)w4190, "mend.js:18 function"},
{(const void*)w4257, "form3.js:17 function"},
{(const void*)w4406, "form3.js:203 function"},
{(const void*)w4485, "storypeople.js:21 kiosk"},
{(const void*)f4538, "meet.js:17 own9"},
{(const void*)f4562, "meet.js:103 paint4"},
{(const void*)f4608, "tokyo.js:34 far7"}, {(const void*)w4608, "tokyo.js:34 far7"},
{(const void*)w4625, "cliffs.js:7 function"},
{(const void*)w4634, "cliffs.js:17 function"},
{(const void*)w4720, "solid.js:12 tone"},
{(const void*)w4758, "solid.js:47 function"},
{(const void*)w4764, "solid.js:50 topH"},
{(const void*)f4829, "solid.js:83 at15"},
{(const void*)w5000, "moonview.js:38 function"},
{(const void*)w5001, "moonview.js:38 function"},
{(const void*)f5058, "fork.js:26 edge5"},
{(const void*)f5096, "carbook.js:18 row7"},
{(const void*)f5141, "radio.js:22 order3"},
{(const void*)w5166, "builder.js:23 function"},
{(const void*)w5218, "builder.js:14 function"},
{(const void*)f5295, "story.js:562 cheese2"},
{(const void*)w5520, "career.js:886 build"},
{(const void*)w5664, "shopmarta.js:13 function"},
{(const void*)w5687, "shopunder.js:19 function"},
{(const void*)w5769, "shopollie.js:129 function"},
{(const void*)w5772, "shopollie.js:131 function"},
{(const void*)w5826, "shopdrive.js:44 function"},
{(const void*)f5918, "shopshed.js:22 diesel"},
{(const void*)w5934, "shopshed.js:128 view"},
{(const void*)w6035, "shopshed.js:254 function"},
{(const void*)f6147, "shopacts.js:52 small10"},
{(const void*)f6215, "shopacts.js:175 make5"},
{(const void*)w6304, "shopbig.js:34 function"},
{(const void*)w6362, "storyart.js:152 over"},
{(const void*)f6369, "main.js:36 howFar"},
{(const void*)w6439, "main.js:570 function"},
{(const void*)w6576, "draw.js:204 function"},
{(const void*)w6786, "dials2.js:269 back"},
{(const void*)w6806, "dials2.js:323 function"},
{(const void*)w7011, "dials.js:288 X"},
{(const void*)w7083, "dials.js:411 function"},
{(const void*)w7141, "dials.js:492 unit"},
{(const void*)w7175, "dials.js:593 function"},
{(const void*)w7365, "beat.js:11 learn"},
{(const void*)w7380, "ready.js:26 mixc"},
{(const void*)w7401, "roadshape.js:21 nearOf"},
{(const void*)w7479, "peoples.js:20 moneyAt"},
{(const void*)w7522, "sightnames.js:48 say"},
{(const void*)w7653, "germanyview.js:89 fill"},
{(const void*)w7676, "germanchurches.js:11 function"},
{(const void*)f7738, "germanydom.js:66 p"},
{(const void*)w7764, "pumproofs.js:20 h"},
{(const void*)w7809, "pumproofs.js:68 function"},
{(const void*)w7810, "pumproofs.js:69 function"},
{(const void*)w7835, "germanystation.js:59 function"},
{(const void*)w8008, "germanysights.js:64 bigbridge"},
{(const void*)w8041, "germanysights.js:114 manor"},
{(const void*)w8063, "germanysights.js:161 function"},
{(const void*)w8177, "germanyregions.js:53 species"},
{(const void*)w8247, "germanylittles.js:111 function"},
{(const void*)w8248, "germanylittles.js:113 wolves"},
{(const void*)w8400, "carpipes.js:18 nums"},
{(const void*)w8515, "roadhorn.js:15 constructor"},
{(const void*)w8532, "roadhorn.js:65 horn"},
{(const void*)w8544, "roadkit.js:8 kitOf4"},
{(const void*)w8600, "roadclose.js:9 constructor"},
{(const void*)w8613, "roadclose.js:46 other"},
{(const void*)w8681, "roadroom.js:54 dirt"},
{(const void*)f8715, "roadhand.js:52 ok2"},
{(const void*)w8730, "roadhand.js:88 home"},
{(const void*)w8802, "traffic.js:98 function"},
{(const void*)w8817, "traffic.js:159 function"},
{(const void*)w8956, "figure.js:130 creep"},
{(const void*)w8972, "fauna.js:13 smooth"},
{(const void*)w9034, "roadside.js:26 keep"},
{(const void*)w9082, "roadyard.js:15 slope"},
{(const void*)w9166, "stationkinds.js:90 function"},
{(const void*)w9254, "restplace.js:17 laneZ2"},
{(const void*)g9329, "stationplays.js:76 function"}, {(const void*)w9329, "stationplays.js:76 function"},
{(const void*)g9330, "stationplays.js:77 function"}, {(const void*)w9330, "stationplays.js:77 function"},
{(const void*)g9375, "stationplays.js:107 function"}, {(const void*)w9375, "stationplays.js:107 function"},
{(const void*)g9433, "stationlife.js:28 go"}, {(const void*)w9433, "stationlife.js:28 go"},
{(const void*)w9449, "stationlife.js:71 constructor"},
{(const void*)w9551, "stationlife.js:186 function"},
{(const void*)w9605, "stationlife.js:249 wheel3"},
{(const void*)w9620, "stationlife.js:262 chair"},
{(const void*)w9913, "cloudpaint.js:6 S5"},
{(const void*)w9998, "clouds.js:130 make6"},
{(const void*)f10211, "weatherview.js:180 dot3"},
{(const void*)w10212, "weatherview.js:187 grit"},
{(const void*)w10231, "shopthings.js:30 e"},
{(const void*)w10272, "shopthings.js:103 pegboard"},
{(const void*)w10285, "shopthings.js:114 function"},
{(const void*)w10287, "shopthings.js:116 jacket"},
{(const void*)w10322, "shopwrecks.js:4 lift"},
{(const void*)w10382, "roadcut.js:9 soilOf2"},
{(const void*)w10429, "light.js:21 tintOf"},
{(const void*)w10465, "stills.js:16 begin"},
{(const void*)w10570, "alpssights.js:42 watercastle"},
{(const void*)w10687, "alpsland.js:25 strip"},
{(const void*)w10798, "alpslittles.js:81 snowbar"},
{(const void*)w10815, "alps.js:45 function"},
{(const void*)w10860, "nevadaview.js:32 ocotillo"},
{(const void*)w10956, "nevadaview.js:274 cowboy"},
{(const void*)w11000, "nevadaland.js:4 sierra"},
{(const void*)w11032, "nevadaland.js:31 tamarisk"},
{(const void*)w11184, "nevadasights.js:66 volcano"},
{(const void*)w11227, "nevadasights.js:119 granitecape"},
{(const void*)w11332, "nevadalittles.js:80 function"},
{(const void*)w11416, "nevadalittles.js:178 cropduster"},
{(const void*)w11460, "nevadacity.js:65 function"},
{(const void*)w11774, "africaview.js:83 green"},
{(const void*)w11911, "asiaview.js:33 set7"},
{(const void*)w11949, "asiaview.js:61 function"},
{(const void*)w11961, "asiaview.js:187 cone4"},
{(const void*)w11975, "asiaview.js:212 waterfall"},
{(const void*)w11991, "asiaview.js:257 function"},
{(const void*)w12025, "asiaview.js:316 hammocks"},
{(const void*)w12032, "asiaview.js:326 underlorry"},
{(const void*)f12117, "asiaplaces.js:170 roof5"},
{(const void*)w12162, "asiaplaces.js:214 function"},
{(const void*)w12188, "asiaplaces.js:250 noviceride"},
{(const void*)w12250, "africaplaces.js:154 marabout"},
{(const void*)w12284, "africaplaces.js:190 function"},
{(const void*)w12312, "africaplaces.js:231 function"},
{(const void*)w12340, "africa.js:32 byCape"},
{(const void*)f12451, "asiabazaar.js:76 r"},
{(const void*)w12463, "asia.js:7 N3"},
{(const void*)w12470, "asia.js:18 clouds"},
{(const void*)w12499, "asia.js:94 species"},
{(const void*)f12572, "floridaview.js:158 rocket2"},
{(const void*)w12615, "floridaview.js:213 waterslides"},
{(const void*)w12661, "floridaview.js:264 gator"},
{(const void*)w12679, "floridaview.js:283 pickers"},
{(const void*)w12748, "floridaplaces.js:158 buildsite"},
{(const void*)w12792, "floridaplaces.js:206 firetower"},
{(const void*)w13033, "moonstamp.js:13 ink"},
{(const void*)w13122, "moontown.js:61 function"},
{(const void*)w13154, "moontown.js:100 stall"},
{(const void*)w13250, "mooncity.js:244 function"},
{(const void*)w13479, "japankit.js:16 yukata"},
{(const void*)w13553, "japantokyo.js:7 mod2"},
{(const void*)w13610, "japantowns.js:12 function"},
{(const void*)w13727, "japanlittles.js:18 function"},
{(const void*)w13768, "japanlittles.js:69 scarecrow"},
{(const void*)w13770, "japanlittles.js:71 higanbana"},
{(const void*)w13887, "japan.js:5 f3"},
{(const void*)w13911, "japan.js:49 function"},
{(const void*)f14083, "roofs.js:68 lead"},
{(const void*)w14105, "roofs.js:121 function"},
{(const void*)w14122, "rails.js:15 function"},
{(const void*)w14146, "rails.js:55 constructor"},
{(const void*)w14150, "rails.js:68 metro"},
{(const void*)f14159, "rails.js:76 side7"},
{(const void*)w14208, "sites.js:50 camper"},
{(const void*)w14320, "sites.js:225 function"},
{(const void*)w14336, "sites.js:251 build"},
{(const void*)f14564, "moon.js:145 at15"}, {(const void*)w14564, "moon.js:145 at15"},
{(const void*)w14704, "form3.js:11 lum"},
{(const void*)w14854, "scene.js:32 quad"},
{(const void*)w14870, "scene.js:51 left0"},
{(const void*)w14873, "scene.js:53 rightAt"},
{(const void*)w14892, "scene.js:86 yields"},
{(const void*)f14928, "scene.js:158 deep4"},
{(const void*)w15010, "scene.js:225 function"},
{(const void*)w15027, "scene.js:247 function"},
{(const void*)w15043, "scene.js:266 function"},
{(const void*)w15093, "scene.js:311 over"},
{(const void*)f15218, "sky.js:65 map"},
{(const void*)w15283, "traffic.js:10 bx2"},
{(const void*)w15357, "traffic.js:177 nose"},
{(const void*)w15438, "traffic.js:315 back"},
{(const void*)w15459, "traffic.js:359 nose"},
{(const void*)w15477, "traffic.js:404 back"},
{(const void*)w15631, "traffic.js:655 function"},
{(const void*)w15640, "traffic.js:664 nose"},
{(const void*)w15642, "traffic.js:667 lid"},
{(const void*)w15645, "traffic.js:668 nose"},
{(const void*)w15664, "eight.js:12 function"},
{(const void*)f15728, "eight.js:631 tube7"},
{(const void*)w15759, "young.js:22 dress7"},
{(const void*)w16009, "cars3.js:19 mesh2"},
{(const void*)w16123, "groupc.js:84 rear"},
{(const void*)w16141, "hoods.js:16 hole3"},
{(const void*)w16159, "hoods.js:43 draw"},
{(const void*)w16165, "hoods.js:53 draw"},
{(const void*)w16186, "hoods.js:82 draw"},
{(const void*)f16242, "out.js:26 r"},
{(const void*)w16351, "herd.js:9 function"},
{(const void*)w16392, "moonview.js:56 function"},
{(const void*)w16446, "sunmap.js:23 function"},
{(const void*)w16588, "view.js:78 function"},
{(const void*)w16607, "view.js:100 function"},
{(const void*)w16732, "eight.js:66 door"},
{(const void*)w16747, "icons.js:10 door"},
{(const void*)w16762, "cars3.js:20 door"},
{(const void*)w16852, "crash.js:1 Wreck"},
{(const void*)w16884, "scene.js:126 look"},
{(const void*)w16977, "scene.js:405 fetchCap"},
{(const void*)f17085, "crash.js:95 sh3"},
{(const void*)w17155, "strip.js:24 function"},
{(const void*)w17209, "profile.js:2 write"},
{(const void*)w17288, "garage.js:90 refresh"},
{(const void*)w17335, "crowd.js:154 function"},
{(const void*)w17363, "crowd.js:234 cue"},
{(const void*)w17402, "crowd.js:290 function"},
{(const void*)w17428, "surroundlife.js:24 function"},
{(const void*)w17478, "surroundlife.js:76 function"},
{(const void*)w17615, "surroundlife.js:209 function"},
{(const void*)w17630, "surroundlife.js:211 function"},
{(const void*)w17668, "surround.js:65 function"},
{(const void*)w17720, "surround.js:120 function"},
{(const void*)w17746, "surround.js:148 function"},
{(const void*)w17764, "surround.js:163 function"},
{(const void*)w17781, "surround.js:166 function"},
{(const void*)w17852, "surround.js:286 function"},
{(const void*)w17904, "station.js:126 function"},
{(const void*)w17936, "station.js:159 live"},
{(const void*)f17949, "station.js:193 add10"},
{(const void*)w17985, "radio.js:34 function"},
{(const void*)w18002, "announcer.js:23 function"},
{(const void*)w18099, "announcer.js:114 function"},
{(const void*)w18159, "stage.js:120 function"},
{(const void*)w18175, "stage.js:156 function"},
{(const void*)w18186, "venue.js:7 function"},
{(const void*)w18495, "jpg.js:12 constructor"},
{(const void*)w18654, "story.js:79 ask"},
{(const void*)w18698, "story.js:155 tease"},
{(const void*)w18754, "story.js:260 log"},
{(const void*)w18795, "story.js:326 only"},
{(const void*)w18849, "story.js:418 title"},
{(const void*)w19035, "career.js:315 advert"},
{(const void*)w19079, "career.js:458 few"},
{(const void*)w19173, "career.js:545 free2"},
{(const void*)f19357, "career.js:963 fits3"}, {(const void*)w19357, "career.js:963 fits3"},
{(const void*)w19366, "career.js:967 function"},
{(const void*)w19456, "career.js:1036 function"},
{(const void*)w19473, "career.js:1046 people"},
{(const void*)w19621, "shopmarta.js:1 cat"},
{(const void*)w19681, "shopway.js:13 strokes2"},
{(const void*)w19766, "shopollie.js:77 function"},
{(const void*)w19901, "shophome.js:1 LIVE"},
{(const void*)w19938, "shopdrive.js:6 mixc16"},
{(const void*)w19954, "shopdrive.js:60 function"},
{(const void*)w19966, "shopdrive.js:65 function"},
{(const void*)w20047, "shophome.js:97 function"},
{(const void*)w20134, "shopshed.js:50 function"},
{(const void*)w20147, "shopshed.js:55 key"},
{(const void*)w20207, "shopshed.js:114 fell"},
{(const void*)w20243, "shopshed.js:291 bow3"},
{(const void*)w20317, "shoplife.js:27 function"},
{(const void*)w20364, "shoplife.js:40 at"},
{(const void*)w20429, "shopvoice.js:46 function"},
{(const void*)g20455, "shopsound.js:29 load"}, {(const void*)w20455, "shopsound.js:29 load"},
{(const void*)w20506, "shop.js:33 at"},
{(const void*)w20518, "shop.js:48 function"},
{(const void*)w20589, "shop.js:113 function"},
{(const void*)w20698, "shopbig.js:4 on11"},
{(const void*)w20783, "firstplaces.js:43 topAt"},
{(const void*)w20799, "firstplaces.js:79 function"},
{(const void*)w20896, "firstevening.js:81 function"},
{(const void*)w21017, "tin.js:87 function"},
{(const void*)w21021, "tin.js:97 function"},
{(const void*)w21219, "weekcard.js:146 function"},
{(const void*)w21292, "weekcard.js:191 function"},
{(const void*)w21470, "storyart.js:121 live"},
{(const void*)w21473, "storyart.js:122 back"},
{(const void*)w21531, "storyart.js:146 function"},
{(const void*)w21559, "storyart.js:173 function"},
{(const void*)w21606, "storyart.js:190 live"},
{(const void*)w21664, "storyart.js:211 menu"},
{(const void*)w21675, "storyart.js:214 tinnear"},
{(const void*)w21683, "storyart.js:216 function"},
{(const void*)w21717, "storyart.js:229 live"},
{(const void*)w21728, "storyart.js:244 busy"},
{(const void*)w21753, "storyview.js:29 function"},
{(const void*)w21846, "careerview.js:137 function"},
{(const void*)w21879, "careerview.js:171 function"},
{(const void*)w21913, "careerview.js:201 function"},
{(const void*)f21932, "careerview.js:229 all6"},
{(const void*)w21935, "careerview.js:238 gained"},
{(const void*)w22006, "main.js:21 garageCars"},
{(const void*)w22205, "main.js:341 sideWant"},
{(const void*)w22336, "main.js:449 sky"},
{(const void*)w22468, "main.js:552 function"},
{(const void*)w22495, "main.js:554 function"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
