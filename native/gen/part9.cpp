#include "game.hpp"
// function 8969
Value w12(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_7623 = truthy(c.fn->held_()[0]); const Value b_7622 = c.fn->held_()[1]; const Value a2_7621 = c.fn->held_()[2];  Value i_7624 = c[0]; 
return ({ const Value t167 = ({ const Value t159 = G.HARD_283; ({ const Value t160[] = {get(i_7624, NM(57), SITE(100))}; invoke(t159, NM(58), SITE(101), t160, uint32_t(1)); }); }); !truthy(t167) ? t167 : (all6_7623 ? Value((({ Value t161 = get(i_7624, NM(7), SITE(102)); less(t161, add(b_7622, Value(260.0)), 0); }) && ({ Value t164 = ({ Value t163 = get(i_7624, NM(7), SITE(103)); add(t163, ({ const Value t162 = get(i_7624, NM(59), SITE(104)); truthy(t162) ? t162 : Value(0.0); })); }); less(t164, Value((num(a2_7621) - 260.0)), 1); }))) : ({ const Value t165 = listed({a2_7621, b_7622}); ({ const Value t166[] = {Value(function(w13, "", 1, {i_7624}, 2))}; invoke(t165, NM(56), SITE(105), t166, uint32_t(1)); }); })); });
}
// stem2 10635
bool f89(Value l_8155, Value sh3_8137, Value all6_8141, Value name_8136, Value kind3_8139) { Globals& G = *now_; 
return (equal(l_8155, get(sh3_8137, NM(229), SITE(739))) || ((((!!truthy(get(sh3_8137, NM(228), SITE(740))) && less(lengthOf(all6_8141, SITE(741)), Value(1.0), 1)) && less(element(({ const Value t1004[] = {listed({l_8155})}; call(G.box_438, undefined, t1004, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t1005 = regex(TX(105), ""); ({ const Value t1006[] = {name_8136}; invoke(t1005, NM(230), SITE(742), t1006, uint32_t(1)); }); }))) && !equal(kind3_8139, TX(104))));
}
// function 11046
Value w135(const Call& c) { (void)c; Value self = c.self;  Box* cur_8358 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_8357 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_8356 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_8467 = c[0]; Value y_8468 = c[1]; Value r_8469 = c[2]; Value s2_8470 = c[3]; Value t_8471 = c[4]; Value a2_8472 = c[5]; Value b_8473 = c[6]; Value q2_8474 = c[7]; 
double d_8475 = (num(b_8473) - num(a2_8472));
if (truthy(({ const Value t1303 = q2_8474; !truthy(t1303) ? t1303 : Value((d_8475 > 0.0)); }))) {
(void)(d_8475 = (d_8475 - (2.0 * M_PI)));
}
if ((!truthy(q2_8474) && (d_8475 < 0.0))) {
(void)(d_8475 = (d_8475 + (2.0 * M_PI)));
}
if ((std::fabs(d_8475) > (2.0 * M_PI))) {
(void)(d_8475 = (2.0 * M_PI));
}
double N8_8476 = Jmax(3.0, std::ceil((std::fabs(d_8475) / 0.5))); double ct_8477 = std::cos(num(t_8471)); double st4_8478 = std::sin(num(t_8471));
if (!truthy(cur_8358->v)) {
(void)({ const Value t1304 = subs_8357->v; ({ const Value t1305[] = {(cur_8358->v = Value(array()))}; invoke(t1304, NM(2), SITE(890), t1305, uint32_t(1)); }); });
}
{ double i_8479 = 0.0;
for (; (i_8479 <= N8_8476); (i_8479 = (i_8479 + 1.0))) {
{
Value e_8480 = add(a2_8472, Value((({ double t1307 = d_8475; (t1307 * i_8479); }) / N8_8476))); double u_8481 = (num(r_8469) * std::cos(num(e_8480))); double v_8482 = (num(s2_8470) * std::sin(num(e_8480)));
(void)({ double t1308 = (num(add(x_8467, Value((u_8481 * ct_8477)))) - (v_8482 * st4_8478)); f116(self, Value(t1308), add(add(y_8468, Value((u_8481 * st4_8478))), Value((v_8482 * ct_8477))), Value(1.0), cur_8358, subs_8357, M7_8356); });
}
} }
if ((less(r_8469, Value(0.0), 1) && (std::fabs(d_8475) > 6.2))) {
(void)({ const double t1309 = 1.0; set(cur_8358->v, NM(261), Value(t1309), SITE(891)); t1309; });
}
return undefined;
}
// r 13451
Value f240(double n4_9385, double i_9376) { Globals& G = *now_; 
return ({ const Value t2997[] = {Value(i_9376), Value(n4_9385), Value(71.0)}; call(G.hash_259, undefined, t2997, uint32_t(3)); });
}
// r 16241
Value f270(double n3_9627, Value world_9607, Box* i_9617) { Globals& G = *now_; 
return ({ const Value t3697[] = {get(world_9607, NM(136), SITE(2409)), Value((940.0 + n3_9627)), i_9617->v}; call(G.hash_259, undefined, t3697, uint32_t(3)); });
}
// build9 20391
Value f323(Value id_10096, Box* REG_10031, Box* seed2_10028, Box* land2_10030, Box* NAMES14_10033, Box* N8_10046, Box* journeys9_10038, Box* JOURNEYS_10032, Box* levels_10039, Box* wished_10052, Box* owners_10055) { Globals& G = *now_; 
Value c2_10097 = f405(id_10096, N8_10046, journeys9_10038, JOURNEYS_10032, seed2_10028); Value R4_10098 = element(REG_10031->v, get(c2_10097, NM(119), SITE(2912))); Value r_10099 = ({ const Value t4547[] = {seed2_10028->v, add(Value(100.0), get(c2_10097, NM(140), SITE(2913))), get(c2_10097, NM(381), SITE(2914))}; call(G.dice2_799, undefined, t4547, uint32_t(3)); }); Value n3_10100 = f406(c2_10097, journeys9_10038, JOURNEYS_10032, seed2_10028); Value L3_10101 = get(c2_10097, NM(191), SITE(2915)); Value Ha_10102 = f420(c2_10097, levels_10039, wished_10052, REG_10031, journeys9_10038, JOURNEYS_10032, seed2_10028); Value Hb_10103 = f420(n3_10100, levels_10039, wished_10052, REG_10031, journeys9_10038, JOURNEYS_10032, seed2_10028); Value out10_10104 = ({ Obj* t4548 = object(4); copyInto(t4548, c2_10097); t4548->put(NM(50), id_10096); t4548->put(NM(120), R4_10098); t4548->put(NM(76), add(get(c2_10097, NM(128), SITE(2916)), L3_10101)); Value{t4548}; });
(void)({ const Value t4551 = ({ const Value t4549 = r_10099; ({ const Value t4550[] = {get(R4_10098, NM(438), SITE(2917))}; invoke(t4549, NM(328), SITE(2918), t4550, uint32_t(1)); }); }); set(out10_10104, NM(439), t4551, SITE(2919)); t4551; });
if (truthy(get(R4_10098, NM(440), SITE(2920)))) {
(void)({ const Value t4552 = TX(206); set(out10_10104, NM(439), t4552, SITE(2921)); t4552; });
}
double lim9_10105 = (num((equal(get(out10_10104, NM(439), SITE(2924)), TX(206)) ? Value(Jmin(num(get(R4_10098, NM(250), SITE(2922))), 4.5)) : get(R4_10098, NM(250), SITE(2923)))) / 100.0); Value Kc_10106 = get(R4_10098, NM(441), SITE(2925)); Value Ks_10107 = get(R4_10098, NM(442), SITE(2926)); double mean_10108 = ((num(Hb_10103) - num(Ha_10102)) / num(L3_10101));
Box* peak3_10109 = box(Value(0.0)); Box* top3_10110 = box(Value(0.0)); Value foot8_10111 = listed({Value(0.0), Value(0.0)}); Box* trend_10112 = box(undefined);
if (truthy(get(R4_10098, NM(443), SITE(2927)))) {
{
const Value t4553 = get(R4_10098, NM(443), SITE(2928)); needObject(t4553); Value sl_10161 = get(t4553, NM(444), SITE(2929)); Value rm_10162 = get(t4553, NM(445), SITE(2930)); Value pk_10163 = get(t4553, NM(446), SITE(2931));
(void)(top3_10110->v = Value((num(L3_10101) * num(({ const Value t4554[] = {Value(0.46), Value(0.54), call(r_10099, undefined, nullptr, uint32_t(0))}; call(G.mix3_256, undefined, t4554, uint32_t(3)); })))));
Value slope2_10164 = listed({({ Arr* t4555 = array(2); spread(t4555, sl_10161); t4555->push(call(r_10099, undefined, nullptr, uint32_t(0))); const Value t4555r = call(G.mix3_256, undefined, t4555->a, uint32_t(t4555->n)); keep(t4555); t4555r; }), ({ Arr* t4556 = array(2); spread(t4556, sl_10161); t4556->push(call(r_10099, undefined, nullptr, uint32_t(0))); const Value t4556r = call(G.mix3_256, undefined, t4556->a, uint32_t(t4556->n)); keep(t4556); t4556r; })}); Value room8_10165 = listed({Value((num(top3_10110->v) - num(rm_10162))), Value(((num(L3_10101) - num(top3_10110->v)) - num(rm_10162)))});
(void)(peak3_10109->v = Value(({ Value t4560 = ({ Arr* t4557 = array(2); spread(t4557, pk_10163); t4557->push(call(r_10099, undefined, nullptr, uint32_t(0))); const Value t4557r = call(G.mix3_256, undefined, t4557->a, uint32_t(t4557->n)); keep(t4557); t4557r; }); Value t4561 = add(Ha_10102, Value(({ Value t4558 = element(slope2_10164, 0.0); (num(t4558) * num(element(room8_10165, 0.0))); }))); Jmin(Jmin(num(t4560), num(t4561)), num(add(Hb_10103, Value(({ Value t4559 = element(slope2_10164, 1.0); (num(t4559) * num(element(room8_10165, 1.0))); }))))); })));
Value run9_10166 = listed({Value(({ double t4562 = (num(peak3_10109->v) - num(Ha_10102)); (t4562 / num(element(slope2_10164, 0.0))); })), Value(({ double t4563 = (num(peak3_10109->v) - num(Hb_10103)); (t4563 / num(element(slope2_10164, 1.0))); }))});
(void)(foot8_10111 = listed({Value(({ Value t4564 = top3_10110->v; (num(t4564) - num(element(run9_10166, 0.0))); })), ({ Value t4565 = top3_10110->v; add(t4565, element(run9_10166, 1.0)); })}));
(void)(trend_10112->v = Value(function(w326, "trend", 1, {Value(reinterpret_cast<uint64_t>(top3_10110), 0), Ha_10102, Value(reinterpret_cast<uint64_t>(peak3_10109), 0), run9_10166, Hb_10103}, 2)));
}
} else {
if (truthy(get(R4_10098, NM(447), SITE(2932)))) {
{
Value V4_10172 = get(R4_10098, NM(448), SITE(2933)); double a2_10174 = ({ double t4566 = f327(Ha_10102, V4_10172, R4_10098); Jmin(t4566, (num(L3_10101) * 0.45)); }); double b_10175 = ({ double t4567 = f327(Hb_10103, V4_10172, R4_10098); Jmin(t4567, (num(L3_10101) * 0.45)); });
(void)(trend_10112->v = Value(function(w328, "trend", 1, {V4_10172, Ha_10102, Value(a2_10174), Hb_10103, L3_10101, Value(b_10175)}, 2)));
}
} else {
{
Value level2_10178 = (truthy(({ const Value t4568 = get(R4_10098, NM(129), SITE(2934)); truthy(t4568) ? t4568 : get(R4_10098, NM(62), SITE(2935)); })) ? Value((num(add(Ha_10102, Hb_10103)) / 2.0)) : f408(c2_10097, REG_10031, seed2_10028)); double bulge_10179 = ((num(level2_10178) - (num(add(Ha_10102, Hb_10103)) / 2.0)) * 1.9);
(void)(trend_10112->v = Value(function(w329, "trend", 1, {L3_10101, Ha_10102, Hb_10103, Value(bulge_10179)}, 2)));
}
}
}
Value floor9_10113 = ({ const Value t4569 = get(R4_10098, NM(449), SITE(2936)); !t4569.none() ? t4569 : Value(20.0); });
Value X_10115 = listed({Value(0.0)});
while (less(({ const Value t4570 = X_10115; ({ const Value t4571[] = {Value((-1.0))}; invoke(t4570, NM(54), SITE(2937), t4571, uint32_t(1)); }); }), L3_10101, 0)) {
(void)({ const Value t4572 = X_10115; ({ const Value t4573[] = {({ Value t4578 = ({ Value t4576 = ({ const Value t4574 = X_10115; ({ const Value t4575[] = {Value((-1.0))}; invoke(t4574, NM(54), SITE(2938), t4575, uint32_t(1)); }); }); add(t4576, element(get(R4_10098, NM(423), SITE(2939)), 0.0)); }); add(t4578, Value((({ Value t4577 = element(get(R4_10098, NM(423), SITE(2940)), 1.0); (num(t4577) * (-std::log((1.0 - (0.97 * num(call(r_10099, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t4572, NM(2), SITE(2941), t4573, uint32_t(1)); }); });
}
double k_10116 = (num(L3_10101) / num(({ const Value t4579 = X_10115; ({ const Value t4580[] = {Value((-1.0))}; invoke(t4579, NM(54), SITE(2942), t4580, uint32_t(1)); }); })));
{ double i_10183 = 1.0;
for (; ({ double t4582 = i_10183; less(Value(t4582), lengthOf(X_10115, SITE(2943)), 0); }); (i_10183 = (i_10183 + 1.0))) {
(void)({ const Value t4583 = X_10115; const Value t4584 = Value(i_10183); const Value t4585 = element(t4583, t4584); const double t4586 = (num(t4585) * k_10116); put(t4583, t4584, Value(t4586)); t4586; });
} }
(void)({ const Value t4587 = L3_10101; put(X_10115, Value((num(lengthOf(X_10115, SITE(2944))) - 1.0)), t4587); t4587; });
double m3_10117 = (num(lengthOf(X_10115, SITE(2945))) - 1.0);
Value ga_10119 = ({ const Value t4588[] = {Value(((mean_10108 + ({ double t4589 = (num(Ha_10102) - num(f420(f407(c2_10097, journeys9_10038, JOURNEYS_10032, seed2_10028), levels_10039, wished_10052, REG_10031, journeys9_10038, JOURNEYS_10032, seed2_10028))); (t4589 / num(get(f407(c2_10097, journeys9_10038, JOURNEYS_10032, seed2_10028), NM(191), SITE(2946)))); })) / 2.0)), Value((-f331(f407(c2_10097, journeys9_10038, JOURNEYS_10032, seed2_10028), c2_10097, REG_10031))), Value(f331(f407(c2_10097, journeys9_10038, JOURNEYS_10032, seed2_10028), c2_10097, REG_10031))}; call(G.clamp4_255, undefined, t4588, uint32_t(3)); }); Value gb_10120 = ({ const Value t4590[] = {Value(((mean_10108 + ({ double t4591 = (num(f420(f406(n3_10100, journeys9_10038, JOURNEYS_10032, seed2_10028), levels_10039, wished_10052, REG_10031, journeys9_10038, JOURNEYS_10032, seed2_10028)) - num(Hb_10103)); (t4591 / num(get(n3_10100, NM(191), SITE(2947)))); })) / 2.0)), Value((-f331(c2_10097, n3_10100, REG_10031))), Value(f331(c2_10097, n3_10100, REG_10031))}; call(G.clamp4_255, undefined, t4590, uint32_t(3)); });
Value H6_10121 = ({ const Value t4592 = X_10115; ({ const Value t4593[] = {Value(function(w332, "", 2, {L3_10101, floor9_10113, Value(reinterpret_cast<uint64_t>(trend_10112), 0), R4_10098, Value(reinterpret_cast<uint64_t>(seed2_10028), 0), id_10096}, 2))}; invoke(t4592, NM(16), SITE(2948), t4593, uint32_t(1)); }); });
if (truthy(get(R4_10098, NM(443), SITE(2949)))) {
{
Box* b_10189 = box(Value(0.0));
(void)({ const Value t4594 = X_10115; ({ const Value t4595[] = {Value(function(w333, "", 2, {Value(reinterpret_cast<uint64_t>(top3_10110), 0), X_10115, Value(reinterpret_cast<uint64_t>(b_10189), 0)}, 2))}; invoke(t4594, NM(21), SITE(2950), t4595, uint32_t(1)); }); });
(void)({ Value t4597 = b_10189->v; ({ const Value t4596 = peak3_10109->v; put(H6_10121, t4597, t4596); t4596; }); });
(void)(top3_10110->v = element(X_10115, b_10189->v));
}
}
(void)({ const Value t4598 = Ha_10102; put(H6_10121, Value(0.0), t4598); t4598; });
(void)({ const Value t4599 = Hb_10103; put(H6_10121, Value(m3_10117), t4599); t4599; });
(void)({ const Value t4600 = add(Ha_10102, Value((num(ga_10119) * num(element(X_10115, 1.0))))); put(H6_10121, Value(1.0), t4600); t4600; });
(void)({ const double t4601 = (num(Hb_10103) - (num(gb_10120) * (num(L3_10101) - num(element(X_10115, (m3_10117 - 1.0)))))); put(H6_10121, Value((m3_10117 - 1.0)), Value(t4601)); t4601; });
Value G17_10122 = ({ const Value t4602[] = {Value(m3_10117)}; construct(global(NM(450), SITE(2951)), t4602, uint32_t(1)); }); Value E2_10123 = ({ const Value t4603[] = {Value((m3_10117 + 1.0))}; construct(global(NM(450), SITE(2952)), t4603, uint32_t(1)); });

{ double round14_10198 = 0.0;
for (; (round14_10198 < 60.0); (round14_10198 = (round14_10198 + 1.0))) {
{
(void)f335(0.985, m3_10117, lim9_10105, X_10115, H6_10121);
(void)f334(m3_10117, H6_10121, X_10115, G17_10122);
double tight2_10199 = 0.0;
{ double i_10200 = 1.0;
for (; (i_10200 < m3_10117); (i_10200 = (i_10200 + 1.0))) {
{
double A3_10201 = (({ Value t4606 = element(G17_10122, i_10200); (num(t4606) - num(element(G17_10122, (i_10200 - 1.0)))); }) * 100.0); double need3_10202 = ((1.5 * num(((A3_10201 < 0.0) ? Kc_10106 : Ks_10107))) * std::fabs(A3_10201)); double have2_10203 = ({ double t4609 = ({ Value t4607 = element(X_10115, i_10200); (num(t4607) - num(element(X_10115, (i_10200 - 1.0)))); }); Jmin(t4609, ({ Value t4608 = element(X_10115, (i_10200 + 1.0)); (num(t4608) - num(element(X_10115, i_10200))); })); });
if ((need3_10202 > (have2_10203 * 1.0001))) {
{
(tight2_10199 = (tight2_10199 + 1.0));
double u_10204 = ({ double t4612 = ({ Value t4610 = element(X_10115, i_10200); (num(t4610) - num(element(X_10115, (i_10200 - 1.0)))); }); (t4612 / ({ Value t4611 = element(X_10115, (i_10200 + 1.0)); (num(t4611) - num(element(X_10115, (i_10200 - 1.0)))); })); }); Value chord_10205 = ({ const Value t4613[] = {element(H6_10121, (i_10200 - 1.0)), element(H6_10121, (i_10200 + 1.0)), Value(u_10204)}; call(G.mix3_256, undefined, t4613, uint32_t(3)); }); double q2_10206 = (1.0 - ((0.97 * have2_10203) / need3_10202));
if (((i_10200 > 1.0) && (i_10200 < (m3_10117 - 1.0)))) {
(void)({ double t4616 = i_10200; ({ const Value t4615 = ({ const Value t4614[] = {element(H6_10121, i_10200), chord_10205, Value(q2_10206)}; call(G.mix3_256, undefined, t4614, uint32_t(3)); }); put(H6_10121, Value(t4616), t4615); t4615; }); });
} else {
if (((i_10200 == 1.0) && (m3_10117 > 3.0))) {
(void)({ const Value t4621 = ({ const Value t4617[] = {element(H6_10121, 2.0), ({ Value t4620 = element(H6_10121, 1.0); add(t4620, Value(({ Value t4619 = element(G17_10122, 0.0); (num(t4619) * ({ Value t4618 = element(X_10115, 2.0); (num(t4618) - num(element(X_10115, 1.0))); })); }))); }), Value(q2_10206)}; call(G.mix3_256, undefined, t4617, uint32_t(3)); }); put(H6_10121, Value(2.0), t4621); t4621; });
} else {
if ((m3_10117 > 3.0)) {
(void)({ const Value t4626 = ({ const Value t4622[] = {element(H6_10121, (m3_10117 - 2.0)), Value(({ Value t4625 = element(H6_10121, (m3_10117 - 1.0)); (num(t4625) - ({ Value t4624 = element(G17_10122, (m3_10117 - 1.0)); (num(t4624) * ({ Value t4623 = element(X_10115, (m3_10117 - 1.0)); (num(t4623) - num(element(X_10115, (m3_10117 - 2.0)))); })); })); })), Value(q2_10206)}; call(G.mix3_256, undefined, t4622, uint32_t(3)); }); put(H6_10121, Value((m3_10117 - 2.0)), t4626); t4626; });
}
}
}
}
}
}
} }
if (!truthy(tight2_10199)) {
break;
}
}
} }
(void)f335(0.985, m3_10117, lim9_10105, X_10115, H6_10121);
(void)f334(m3_10117, H6_10121, X_10115, G17_10122);
{ double i_10207 = 1.0;
for (; (i_10207 < m3_10117); (i_10207 = (i_10207 + 1.0))) {
{
double A3_10208 = (std::fabs(({ Value t4628 = element(G17_10122, i_10207); (num(t4628) - num(element(G17_10122, (i_10207 - 1.0)))); })) * 100.0); Value K_10209 = (({ Value t4629 = element(G17_10122, i_10207); less(t4629, element(G17_10122, (i_10207 - 1.0)), 0); }) ? Kc_10106 : Ks_10107); double have2_10210 = ({ double t4632 = ({ Value t4630 = element(X_10115, i_10207); (num(t4630) - num(element(X_10115, (i_10207 - 1.0)))); }); Jmin(t4632, ({ Value t4631 = element(X_10115, (i_10207 + 1.0)); (num(t4631) - num(element(X_10115, i_10207))); })); });
(void)({ double t4637 = i_10207; ({ const double t4636 = (num(({ const Value t4633[] = {Value(({ double t4635 = ((1.5 * num(K_10209)) * A3_10208); (t4635 * num(({ const Value t4634[] = {Value(1.0), Value(2.2), call(r_10099, undefined, nullptr, uint32_t(0))}; call(G.mix3_256, undefined, t4634, uint32_t(3)); }))); })), Value(Jmin(120.0, have2_10210)), Value(have2_10210)}; call(G.clamp4_255, undefined, t4633, uint32_t(3)); })) / 2.0); put(E2_10123, Value(t4637), Value(t4636)); t4636; }); });
}
} }
(void)({ const Value t4638 = global(NM(51), SITE(2953)); ({ const Value t4639[] = {out10_10104, made(SHAPE(50), {X_10115, H6_10121, G17_10122, E2_10123, Value(m3_10117), top3_10110->v, peak3_10109->v})}; invoke(t4638, NM(453), SITE(2954), t4639, uint32_t(2)); }); });
Value humps_10126 = Value(array());
Value high4_10128 = Value(function(w337, "high4", 1, {humps_10126, Value(m3_10117), X_10115, E2_10123, H6_10121, G17_10122}, 2));
(void)({ const Value t4640 = high4_10128; set(out10_10104, NM(454), t4640, SITE(2955)); t4640; });
Value arcs_10129 = Value(array()); Value want_10130 = listed({Value(f434(c2_10097, seed2_10028)), Value(f434(n3_10100, seed2_10028))}); double turn6_10131 = ({ Value t4641 = element(want_10130, 1.0); (num(t4641) - num(element(want_10130, 0.0))); }); double tail3_10132 = Jmin(2400.0, (num(L3_10101) * 0.3)); double stop2_10133 = ((num(L3_10101) - tail3_10132) - 60.0);
Value x_10134 = Value(200.0); double psi_10135 = 0.0; Value side7_10136 = ({ const Value t4642 = r_10099; invoke(t4642, NM(406), SITE(2956), nullptr, uint32_t(0)); }); double pins_10137 = 0.0;
while (true) {
{
Value pin_10227 = ({ const Value t4669 = ({ const Value t4661 = ({ const Value t4654 = ({ const Value t4648 = get(R4_10098, NM(443), SITE(2957)); !truthy(t4648) ? t4648 : Value(({ Value t4647 = x_10134; less(t4647, ({ const Value t4646 = ({ Value t4644; t4644 = ({ const Value t4645 = get(get(R4_10098, NM(443), SITE(2958)), NM(455), SITE(2959)); if (t4645.none()) goto L4643; element(t4645, 0.0); }); L4643: t4644; }); !t4646.none() ? t4646 : Value(6000.0); }), 1); })); }); !truthy(t4654) ? t4654 : Value(({ double t4653 = (num(L3_10101) - num(x_10134)); less(Value(t4653), ({ const Value t4652 = ({ Value t4650; t4650 = ({ const Value t4651 = get(get(R4_10098, NM(443), SITE(2960)), NM(455), SITE(2961)); if (t4651.none()) goto L4649; element(t4651, 0.0); }); L4649: t4650; }); !t4652.none() ? t4652 : Value(7000.0); }), 1); })); }); !truthy(t4661) ? t4661 : Value(({ double t4660 = std::fabs(({ Value t4655 = x_10134; (num(t4655) - num(top3_10110->v)); })); less(Value(t4660), ({ const Value t4659 = ({ Value t4657; t4657 = ({ const Value t4658 = get(get(R4_10098, NM(443), SITE(2962)), NM(455), SITE(2963)); if (t4658.none()) goto L4656; element(t4658, 1.0); }); L4656: t4657; }); !t4659.none() ? t4659 : Value(1300.0); }), 1); })); }); !truthy(t4669) ? t4669 : ({ const bool t4668 = (pins_10137 > 0.0); t4668 ? Value(t4668) : ({ const Value t4662 = r_10099; ({ const Value t4663[] = {({ const Value t4667 = ({ Value t4665; t4665 = ({ const Value t4666 = get(get(R4_10098, NM(443), SITE(2964)), NM(455), SITE(2965)); if (t4666.none()) goto L4664; element(t4666, 2.0); }); L4664: t4665; }); !t4667.none() ? t4667 : Value(0.16); })}; invoke(t4662, NM(456), SITE(2966), t4663, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t4670 = pin_10227; !truthy(t4670) ? t4670 : Value(!truthy(pins_10137)); }))) {
(void)(pins_10137 = (2.0 + std::floor((num(call(r_10099, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_10227)) {
(pins_10137 = (pins_10137 - 1.0));
} else {
(void)(pins_10137 = 0.0);
}
Value rad2_10228 = (truthy(pin_10227) ? ({ const Value t4671 = r_10099; ({ const Value t4672[] = {Value(13.0), Value(19.0)}; invoke(t4671, NM(457), SITE(2967), t4672, uint32_t(2)); }); }) : Value(({ Value t4675 = element(get(R4_10098, NM(157), SITE(2968)), 0.0); (num(t4675) * ({ double t4674 = ({ Value t4673 = element(get(R4_10098, NM(157), SITE(2969)), 1.0); (num(t4673) / num(element(get(R4_10098, NM(157), SITE(2970)), 0.0))); }); Jpow(t4674, num(call(r_10099, undefined, nullptr, uint32_t(0)))); })); }))); double want2_10229 = (turn6_10131 * num(({ const Value t4676[] = {Value((num(x_10134) / stop2_10133))}; call(G.clamp4_255, undefined, t4676, uint32_t(1)); }))); double err_10230 = (want2_10229 - psi_10135); Value free4_10231 = (truthy(pin_10227) ? side7_10136 : ((std::fabs(err_10230) > 0.5) ? Value(Jsign(err_10230)) : (truthy(({ const Value t4677 = r_10099; ({ const Value t4678[] = {Value(0.62)}; invoke(t4677, NM(456), SITE(2971), t4678, uint32_t(1)); }); })) ? Value((-num(side7_10136))) : side7_10136)));
(void)(side7_10136 = free4_10231);
Value angle_10232 = (truthy(pin_10227) ? ({ const Value t4679 = r_10099; ({ const Value t4680[] = {Value(2.5), Value(3.0)}; invoke(t4679, NM(457), SITE(2972), t4680, uint32_t(2)); }); }) : Value(({ double t4684 = ({ Value t4683 = ({ const Value t4681 = r_10099; ({ const Value t4682[] = {Value(0.1), Value(0.62)}; invoke(t4681, NM(457), SITE(2973), t4682, uint32_t(2)); }); }); (num(t4683) * (truthy(get(R4_10098, NM(458), SITE(2974))) ? 1.6 : 1.0)); }); Jmin(t4684, (900.0 / num(rad2_10228))); }))); Value ramp_10233 = (truthy(pin_10227) ? Value(14.0) : ({ const Value t4685[] = {Value((num(rad2_10228) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_255, undefined, t4685, uint32_t(3)); })); double len2_10234 = ({ double t4687 = ({ double t4686 = ((num(angle_10232) * num(rad2_10228)) - num(ramp_10233)); Jmax(t4686, (num(ramp_10233) * 0.2)); }); (t4687 + (2.0 * num(ramp_10233))); });
if (less(add(x_10134, Value(len2_10234)), Value(stop2_10133), 1)) {
break;
}
(void)({ const Value t4688 = arcs_10129; ({ const Value t4689[] = {made(SHAPE(51), {x_10134, Value(len2_10234), ramp_10233, Value((num(side7_10136) / num(rad2_10228))), Value(psi_10135), rad2_10228, pin_10227})}; invoke(t4688, NM(2), SITE(2975), t4689, uint32_t(1)); }); });
(void)(psi_10135 = ({ double t4691 = psi_10135; (t4691 + ({ double t4690 = (num(side7_10136) / num(rad2_10228)); (t4690 * (len2_10234 - num(ramp_10233))); })); }));
if (truthy(pin_10227)) {
(void)(side7_10136 = Value((-num(side7_10136))));
}
(void)(x_10134 = ({ Value t4698 = x_10134; add(t4698, add(Value(len2_10234), (truthy(pin_10227) ? ({ const Value t4692 = r_10099; ({ const Value t4693[] = {Value(90.0), Value(260.0)}; invoke(t4692, NM(457), SITE(2976), t4693, uint32_t(2)); }); }) : Value(({ double t4697 = ({ double t4696 = (num(({ const Value t4694 = r_10099; ({ const Value t4695[] = {Value(0.2), Value(1.8)}; invoke(t4694, NM(457), SITE(2977), t4695, uint32_t(2)); }); })) * len2_10234); (t4696 * num(get(R4_10098, NM(463), SITE(2978)))); }); (t4697 / (1.0 - num(get(R4_10098, NM(463), SITE(2979))))); }))))); }));
}
}
{
double ramp_10235 = Jmin(300.0, (tail3_10132 / 4.0)); double len2_10236 = (tail3_10132 - 100.0);
(void)({ const Value t4699 = arcs_10129; ({ const Value t4700[] = {made(SHAPE(52), {Value((num(L3_10101) - tail3_10132)), Value(len2_10236), Value(ramp_10235), Value(((turn6_10131 - psi_10135) / (len2_10236 - ramp_10235))), Value(psi_10135), Value(std::fabs(((len2_10236 - ramp_10235) / ({ const double t4701 = (turn6_10131 - psi_10135); truthy(t4701) ? t4701 : 1e-9; }))))})}; invoke(t4699, NM(2), SITE(2980), t4700, uint32_t(1)); }); });
}
if (((!truthy(get(R4_10098, NM(129), SITE(2981))) && !equal(get(out10_10104, NM(439), SITE(2982)), TX(61))) && !truthy(({ const Value t4702 = arcs_10129; ({ const Value t4703[] = {Value(function(w338, "", 1, {}, 2))}; invoke(t4702, NM(56), SITE(2983), t4703, uint32_t(1)); }); })))) {
{
Value d_10238 = ({ const Value t4704[] = {seed2_10028->v, add(Value(9100.0), get(c2_10097, NM(140), SITE(2984))), get(c2_10097, NM(381), SITE(2985))}; call(G.dice2_799, undefined, t4704, uint32_t(3)); }); bool hilly_10239 = (!!truthy(({ const Value t4705 = get(R4_10098, NM(458), SITE(2986)); truthy(t4705) ? t4705 : get(R4_10098, NM(443), SITE(2987)); })) && !truthy(get(R4_10098, NM(440), SITE(2988)))); bool vast_10240 = (!hilly_10239 && less(get(R4_10098, NM(463), SITE(2989)), Value(0.64), 3)); const Value t4706 = listOf((equal(get(out10_10104, NM(439), SITE(2990)), TX(206)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_10239 ? listed({Value(640.0), Value(1500.0)}) : (vast_10240 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_10241 = element(t4706, 0.0); Value hi_10242 = element(t4706, 1.0); double most_10243 = 1.0;
(void)({ const double t4707 = 0.0; set(arcs_10129, NM(55), Value(t4707), SITE(2991)); t4707; });
Value x2_10244 = ({ const Value t4708 = d_10238; ({ const Value t4709[] = {Value(120.0), Value(500.0)}; invoke(t4708, NM(457), SITE(2992), t4709, uint32_t(2)); }); }); double psi2_10245 = 0.0; Value side8_10246 = ({ const Value t4710 = d_10238; invoke(t4710, NM(406), SITE(2993), nullptr, uint32_t(0)); }); double run9_10247 = 0.0;
double room8_10248 = (hilly_10239 ? 0.62 : 0.55);
{ double n4_10253 = 0.0;
for (; (n4_10253 < 400.0); (n4_10253 = (n4_10253 + 1.0))) {
{
double rad2_10254 = (num(lo_10241) * ({ double t4712 = (num(hi_10242) / num(lo_10241)); Jpow(t4712, num(call(d_10238, undefined, nullptr, uint32_t(0)))); })); double err_10255 = ({ double t4714 = (turn6_10131 * num(({ const Value t4713[] = {Value((num(x2_10244) / stop2_10133))}; call(G.clamp4_255, undefined, t4713, uint32_t(1)); }))); (t4714 - psi2_10245); });
(void)(side8_10246 = ((std::fabs(err_10255) > 0.3) ? Value(Jsign(err_10255)) : (truthy(({ const Value t4715 = d_10238; ({ const Value t4716[] = {Value(0.72)}; invoke(t4715, NM(456), SITE(2994), t4716, uint32_t(1)); }); })) ? Value((-num(side8_10246))) : side8_10246)));
if (((room8_10248 + (num(side8_10246) * err_10255)) < 0.16)) {
(void)(side8_10246 = Value((-num(side8_10246))));
}
double angle_10256 = ({ double t4721 = (room8_10248 + (num(side8_10246) * err_10255)); Jmin(Jmin(t4721, num((hilly_10239 ? ({ const Value t4717 = d_10238; ({ const Value t4718[] = {Value(0.3), Value(most_10243)}; invoke(t4717, NM(457), SITE(2995), t4718, uint32_t(2)); }); }) : ({ const Value t4719 = d_10238; ({ const Value t4720[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_10238, undefined, nullptr, uint32_t(0))))))}; invoke(t4719, NM(457), SITE(2996), t4720, uint32_t(2)); }); })))), (2100.0 / rad2_10254)); }); Value ramp2_10257 = ({ const Value t4722[] = {Value(((rad2_10254 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad2_10254))), Value(Jmax(330.0, (80000.0 / rad2_10254)))}; call(G.clamp4_255, undefined, t4722, uint32_t(3)); }); double len3_10258 = ({ Value t4723 = add(Value((angle_10256 * rad2_10254)), ramp2_10257); Jmax(num(t4723), (2.2 * num(ramp2_10257))); });
if (less(add(x2_10244, Value(len3_10258)), Value(stop2_10133), 1)) {
break;
}
(void)({ const Value t4724 = arcs_10129; ({ const Value t4725[] = {made(SHAPE(52), {x2_10244, Value(len3_10258), ramp2_10257, Value((num(side8_10246) / rad2_10254)), Value(psi2_10245), Value(rad2_10254)})}; invoke(t4724, NM(2), SITE(2997), t4725, uint32_t(1)); }); });
(void)(psi2_10245 = ({ double t4727 = psi2_10245; (t4727 + ({ double t4726 = (num(side8_10246) / rad2_10254); (t4726 * (len3_10258 - num(ramp2_10257))); })); }));
if ((run9_10247 <= 0.0)) {
(void)(run9_10247 = (1.0 + std::floor((num(call(d_10238, undefined, nullptr, uint32_t(0))) * (vast_10240 ? 1.7 : 4.5)))));
}
(void)(x2_10244 = ({ Value t4734 = x2_10244; add(t4734, add(Value(len3_10258), (((run9_10247 = (run9_10247 - 1.0)) > 0.0) ? ({ const Value t4728 = d_10238; ({ const Value t4729[] = {Value(20.0), Value(170.0)}; invoke(t4728, NM(457), SITE(2998), t4729, uint32_t(2)); }); }) : (vast_10240 ? ({ const Value t4730 = d_10238; ({ const Value t4731[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R4_10098, NM(463), SITE(2999))) - 0.6)))))}; invoke(t4730, NM(457), SITE(3000), t4731, uint32_t(2)); }); }) : ({ const Value t4732 = d_10238; ({ const Value t4733[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R4_10098, NM(463), SITE(3001))))))}; invoke(t4732, NM(457), SITE(3002), t4733, uint32_t(2)); }); }))))); }));
}
} }
double from3_10249 = Jmax(num((less(x2_10244, Value(stop2_10133), 1) ? Value((num(L3_10101) - tail3_10132)) : x2_10244)), (stop2_10133 - 1500.0)); double rest5_10250 = ((num(L3_10101) - from3_10249) - 120.0); double ramp_10251 = Jmin(320.0, (rest5_10250 / 4.0)); double len2_10252 = rest5_10250;
(void)({ const Value t4735 = arcs_10129; ({ const Value t4736[] = {made(SHAPE(52), {Value(from3_10249), Value(len2_10252), Value(ramp_10251), Value(((turn6_10131 - psi2_10245) / (len2_10252 - ramp_10251))), Value(psi2_10245), Value(std::fabs(((len2_10252 - ramp_10251) / ({ const double t4737 = (turn6_10131 - psi2_10245); truthy(t4737) ? t4737 : 1e-9; }))))})}; invoke(t4735, NM(2), SITE(3003), t4736, uint32_t(1)); }); });
}
}
Value bend3_10138 = Value(function(w339, "bend3", 1, {arcs_10129, want_10130}, 2));
(void)({ const Value t4738 = bend3_10138; set(out10_10104, NM(464), t4738, SITE(3004)); t4738; });
(void)({ const Value t4739 = arcs_10129; set(out10_10104, NM(465), t4739, SITE(3005)); t4739; });
Value items_10139 = Value(array()); Value taken_10140 = Value(array());
(void)({ const Value t4740 = items_10139; set(out10_10104, NM(466), t4740, SITE(3006)); t4740; });

Value put7_10142 = Value(function(w342, "put7", 2, {c2_10097, items_10139}, 2));
Value fuelAt_10143 = ((!truthy(get(R4_10098, NM(467), SITE(3014))) && !truthy(get(R4_10098, NM(443), SITE(3015)))) ? Value(array()) : (truthy(get(R4_10098, NM(443), SITE(3013))) ? listed({Value(Jmax(1900.0, ({ Value t4743 = element(foot8_10111, 0.0); (num(t4743) - num(({ const Value t4741 = r_10099; ({ const Value t4742[] = {Value(900.0), Value(1800.0)}; invoke(t4741, NM(457), SITE(3007), t4742, uint32_t(2)); }); }))); }))), Value(({ double t4747 = (num(L3_10101) - 1900.0); Jmin(t4747, num(({ Value t4746 = element(foot8_10111, 1.0); add(t4746, ({ const Value t4744 = r_10099; ({ const Value t4745[] = {Value(900.0), Value(1800.0)}; invoke(t4744, NM(457), SITE(3008), t4745, uint32_t(2)); }); })); }))); }))}) : ({ const Value t4752 = ({ Arr* t4748 = array(1); spread(t4748, ({ const Value t4751 = ({ const Value t4749[] = {Value(Jmax(1.0, Jround((({ double t4750 = (num(L3_10101) / G.KM_798); (t4750 / num(get(R4_10098, NM(467), SITE(3010)))); }) + 0.15))))}; call(global(NM(174), SITE(3009)), undefined, t4749, uint32_t(1)); }); invoke(t4751, NM(468), SITE(3011), nullptr, uint32_t(0)); })); Value{t4748}; }); ({ const Value t4753[] = {Value(function(w343, "", 3, {r_10099, L3_10101}, 2))}; invoke(t4752, NM(16), SITE(3012), t4753, uint32_t(1)); }); })));
Value nth2_10144 = ({ const Value t4754 = f399(get(c2_10097, NM(381), SITE(3016)), journeys9_10038, JOURNEYS_10032, seed2_10028); ({ const Value t4755[] = {Value(function(w344, "", 2, {c2_10097, Value(reinterpret_cast<uint64_t>(REG_10031), 0)}, 2)), get(c2_10097, NM(381), SITE(3017))}; invoke(t4754, NM(469), SITE(3018), t4755, uint32_t(2)); }); });
Value towny_10145 = f393(c2_10097, TX(61), REG_10031); bool first3_10146 = ({ Value t4758 = get(c2_10097, NM(140), SITE(3019)); equal(t4758, ({ const Value t4756 = f399(get(c2_10097, NM(381), SITE(3020)), journeys9_10038, JOURNEYS_10032, seed2_10028); ({ const Value t4757[] = {Value(function(w345, "", 1, {c2_10097}, 2))}; invoke(t4756, NM(470), SITE(3021), t4757, uint32_t(1)); }); })); });
(void)({ const Value t4759 = fuelAt_10143; ({ const Value t4760[] = {Value(function(w348, "", 2, {L3_10101, high4_10128, taken_10140, R4_10098, put7_10142, r_10099, c2_10097, Value(first3_10146), nth2_10144, out10_10104, Value(reinterpret_cast<uint64_t>(land2_10030), 0), Value(reinterpret_cast<uint64_t>(NAMES14_10033), 0), towny_10145, Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(REG_10031), 0), items_10139, humps_10126, Value(m3_10117), X_10115, E2_10123, H6_10121, G17_10122}, 2))}; invoke(t4759, NM(21), SITE(3022), t4760, uint32_t(1)); }); });
if (truthy(get(R4_10098, NM(443), SITE(3023)))) {
{
(void)({ Value t4767 = top3_10110->v; f342(TX(207), t4767, made(SHAPE(53), {({ Value t4766 = ({ const Value t4761 = r_10099; ({ const Value t4762[] = {({ const Value t4763 = get(NAMES14_10033->v, NM(443), SITE(3024)); truthy(t4763) ? t4763 : get(NAMES14_10033->v, NM(125), SITE(3025)); })}; invoke(t4761, NM(328), SITE(3026), t4762, uint32_t(1)); }); }); add(t4766, (truthy(({ const Value t4764 = r_10099; ({ const Value t4765[] = {Value(0.7)}; invoke(t4764, NM(456), SITE(3029), t4765, uint32_t(1)); }); })) ? element(get(NAMES14_10033->v, NM(471), SITE(3027)), 0.0) : element(get(NAMES14_10033->v, NM(471), SITE(3028)), 1.0))); }), Value(Jround(num(element(f337(top3_10110->v, humps_10126, m3_10117, X_10115, E2_10123, H6_10121, G17_10122), 0.0))))}), c2_10097, items_10139); });
(void)({ Value t4768 = add(top3_10110->v, Value(130.0)); f342(TX(208), t4768, made(SHAPE(54), {TX(209)}), c2_10097, items_10139); });
if (truthy(get(get(R4_10098, NM(443), SITE(3030)), NM(472), SITE(3031)))) {
(void)({ Value t4772 = add(top3_10110->v, Value(40.0)); f342(TX(204), t4772, made(SHAPE(55), {get(get(R4_10098, NM(443), SITE(3032)), NM(472), SITE(3033)), Value(62.0), Value(std::floor((num(call(r_10099, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t4769 = r_10099; ({ const Value t4770[] = {({ const Value t4771 = get(NAMES14_10033->v, NM(443), SITE(3034)); truthy(t4771) ? t4771 : get(NAMES14_10033->v, NM(125), SITE(3035)); })}; invoke(t4769, NM(328), SITE(3036), t4770, uint32_t(1)); }); })}), c2_10097, items_10139); });
}
(void)({ const Value t4773 = taken_10140; ({ const Value t4774[] = {listed({Value((num(top3_10110->v) - 500.0)), add(top3_10110->v, Value(500.0))})}; invoke(t4773, NM(2), SITE(3037), t4774, uint32_t(1)); }); });
}
}
if (truthy(get(R4_10098, NM(443), SITE(3038)))) {
{
Value pins2_10302 = ({ const Value t4775 = arcs_10129; ({ const Value t4776[] = {Value(function(w352, "", 1, {}, 2))}; invoke(t4775, NM(53), SITE(3039), t4776, uint32_t(1)); }); });
(void)({ const Value t4777 = pins2_10302; ({ const Value t4778[] = {Value(function(w353, "", 2, {put7_10142, Value(reinterpret_cast<uint64_t>(top3_10110), 0), pins2_10302, high4_10128, humps_10126, Value(m3_10117), X_10115, E2_10123, H6_10121, G17_10122, c2_10097, items_10139}, 2))}; invoke(t4777, NM(21), SITE(3040), t4778, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4779 = get(R4_10098, NM(129), SITE(3041)); !truthy(t4779) ? t4779 : Value(!truthy(get(R4_10098, NM(473), SITE(3042)))); }))) {
{
Value name_10308 = f398(r_10099, ({ const Value t4780 = get(R4_10098, NM(474), SITE(3043)); truthy(t4780) ? t4780 : get(NAMES14_10033->v, NM(475), SITE(3044)); }), NAMES14_10033);
const Value t4786 = listOf((truthy(({ const Value t4785 = get(land2_10030->v, NM(123), SITE(3045)); !truthy(t4785) ? t4785 : get(R4_10098, NM(121), SITE(3046)); })) ? listed({Value(({ double t4782 = ({ double t4781 = G.OPEN_368; (t4781 - num(element(G.PAVED_369, 0.0))); }); (t4782 - (truthy(f393(f407(c2_10097, journeys9_10038, JOURNEYS_10032, seed2_10028), TX(210), REG_10031)) ? G.OPEN_368 : 0.0)); })), Value(({ double t4784 = ({ double t4783 = G.OPEN_368; (t4783 - num(element(G.PAVED_369, 1.0))); }); (t4784 - (truthy(f393(f406(c2_10097, journeys9_10038, JOURNEYS_10032, seed2_10028), TX(210), REG_10031)) ? G.OPEN_368 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_10309 = element(t4786, 0.0); Value b_10310 = element(t4786, 1.0);
(void)f342(TX(61), a2_10309, made(SHAPE(56), {name_10308, Value((num(add(get(c2_10097, NM(128), SITE(3047)), L3_10101)) - num(b_10310)))}), c2_10097, items_10139);
}
}
if (truthy(get(R4_10098, NM(473), SITE(3048)))) {
(void)({ const Value t4787 = R4_10098; ({ const Value t4788[] = {out10_10104, made(SHAPE(57), {put7_10142, r_10099, seed2_10028->v, Value(function(w356, "name", 0, {r_10099, c2_10097, Value(reinterpret_cast<uint64_t>(NAMES14_10033), 0)}, 2)), Value(function(w357, "fuel", 2, {taken_10140, put7_10142, r_10099, c2_10097, Value(reinterpret_cast<uint64_t>(NAMES14_10033), 0), items_10139}, 2))})}; invoke(t4787, NM(473), SITE(3049), t4788, uint32_t(2)); }); });
}
Value build10_10148 = ({ const Value t4789 = get(R4_10098, NM(477), SITE(3050)); truthy(t4789) ? t4789 : Value(array()); });
for (Walk t4790(build10_10148); t4790.next();) { const Value t4791 = listOf(t4790.now()); Value kind4_10313 = element(t4791, 0.0); Value n4_10314 = element(t4791, 1.0); Value a2_10315 = element(t4791, 2.0); Value b_10316 = element(t4791, 3.0); Value da_10317 = element(t4791, 4.0); Value db5_10318 = element(t4791, 5.0);
{ double q2_10319 = std::floor(num(add(n4_10314, call(r_10099, undefined, nullptr, uint32_t(0)))));
for (; (q2_10319 > 0.0); (q2_10319 = (q2_10319 - 1.0))) {
{ double t_10320 = 0.0;
for (; (t_10320 < 14.0); (t_10320 = (t_10320 + 1.0))) {
{
Value len2_10321 = ({ const Value t4794 = r_10099; ({ const Value t4795[] = {a2_10315, b_10316}; invoke(t4794, NM(457), SITE(3051), t4795, uint32_t(2)); }); }); Value x2_10322 = ({ const Value t4796 = r_10099; ({ const Value t4797[] = {Value(900.0), Value((num(L3_10101) - 900.0))}; invoke(t4796, NM(457), SITE(3052), t4797, uint32_t(2)); }); });
if (truthy(({ const Value t4800 = ({ const Value t4798 = arcs_10129; ({ const Value t4799[] = {Value(function(w358, "", 1, {x2_10322, len2_10321}, 2))}; invoke(t4798, NM(56), SITE(3053), t4799, uint32_t(1)); }); }); truthy(t4800) ? t4800 : Value(!f340(x2_10322, len2_10321, 260.0, L3_10101, taken_10140)); }))) {
continue;
}
if (equal(kind4_10313, TX(65))) {
{
double depth2_10324 = ({ Value t4805 = ({ const Value t4801 = r_10099; ({ const Value t4802[] = {da_10317, db5_10318}; invoke(t4801, NM(457), SITE(3054), t4802, uint32_t(2)); }); }); Jmin(num(t4805), ({ Value t4804 = element(f337(x2_10322, humps_10126, m3_10117, X_10115, E2_10123, H6_10121, G17_10122), 0.0); (num(t4804) - num(({ const Value t4803 = get(R4_10098, NM(478), SITE(3055)); !t4803.none() ? t4803 : Value((-99.0)); }))); })); });
Value it_10325 = ({ double t4809 = (num(x2_10322) - (num(len2_10321) / 2.0)); f342(kind4_10313, Value(t4809), made(SHAPE(58), {len2_10321, Value(depth2_10324), ({ Value t4806 = add(get(c2_10097, NM(128), SITE(3056)), x2_10322); add(t4806, Value((num(len2_10321) / 2.0))); }), ({ const Value t4807 = r_10099; ({ const Value t4808[] = {get(NAMES14_10033->v, NM(447), SITE(3057))}; invoke(t4807, NM(328), SITE(3058), t4808, uint32_t(1)); }); })}), c2_10097, items_10139); });
if (truthy(get(R4_10098, NM(63), SITE(3059)))) {
{
(void)({ const bool t4810 = true; set(it_10325, NM(398), Value(t4810), SITE(3060)); t4810; });
if (less(len2_10321, Value(1450.0), 1)) {
{
Value H7_10326 = ({ const Value t4811 = r_10099; ({ Arr* t4812 = array(1); spread(t4812, get(R4_10098, NM(63), SITE(3061))); const Value t4812r = invoke(t4811, NM(457), SITE(3062), t4812->a, uint32_t(t4812->n)); keep(t4812); t4812r; }); }); double half5_10327 = Jmax(((num(H7_10326) * G.PI2_796) / 0.084), 500.0);
(void)({ const Value t4813 = humps_10126; ({ const Value t4814[] = {listed({add(x2_10322, Value(({ double t4815 = (((num(len2_10321) / 2.0) - half5_10327) - 60.0); (t4815 * ((num(call(r_10099, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half5_10327), H7_10326})}; invoke(t4813, NM(2), SITE(3063), t4814, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t4820 = (num(x2_10322) - (num(len2_10321) / 2.0)); f342(kind4_10313, Value(t4820), made(SHAPE(59), {len2_10321, ({ Value t4816 = add(get(c2_10097, NM(128), SITE(3064)), x2_10322); add(t4816, Value((num(len2_10321) / 2.0))); }), ({ Value t4819 = f398(r_10099, ({ const Value t4817 = get(R4_10098, NM(480), SITE(3065)); truthy(t4817) ? t4817 : get(c2_10097, NM(119), SITE(3066)); }), NAMES14_10033); add(t4819, ({ const Value t4818 = get(land2_10030->v, NM(481), SITE(3067)); !t4818.none() ? t4818 : TX(211); })); })}), c2_10097, items_10139); });
}
break;
}
} }
} }
}
Value seen2_10149 = construct(global(NM(482), SITE(3068)), nullptr, uint32_t(0)); Value sights9_10150 = ({ const Value t4821 = get(R4_10098, NM(483), SITE(3069)); ({ const Value t4822[] = {Value(function(w359, "", 1, {c2_10097, Value(reinterpret_cast<uint64_t>(owners_10055), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(REG_10031), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0)}, 2))}; invoke(t4821, NM(53), SITE(3070), t4822, uint32_t(1)); }); });
Value was_10151 = Value(array());
Value put__10152 = Value(array());
if (truthy(lengthOf(sights9_10150, SITE(3071)))) {
{ Box* x2_10332 = box((truthy(get(R4_10098, NM(485), SITE(3079))) ? ({ const Value t4831 = r_10099; ({ Arr* t4832 = array(1); spread(t4832, get(R4_10098, NM(485), SITE(3076))); const Value t4832r = invoke(t4831, NM(457), SITE(3077), t4832->a, uint32_t(t4832->n)); keep(t4832); t4832r; }); }) : ({ const Value t4833 = r_10099; ({ const Value t4834[] = {Value(2500.0), Value(7000.0)}; invoke(t4833, NM(457), SITE(3078), t4834, uint32_t(2)); }); })));
for (bool t4830 = false;; t4830 = true) { if (t4830) { x2_10332 = box(x2_10332->v); (void)(x2_10332->v = ({ Value t4829 = x2_10332->v; add(t4829, (truthy(get(R4_10098, NM(129), SITE(3075))) ? ({ const Value t4823 = r_10099; ({ const Value t4824[] = {Value(1400.0), Value(2400.0)}; invoke(t4823, NM(457), SITE(3072), t4824, uint32_t(2)); }); }) : ({ Value t4828 = ({ const Value t4825 = get(R4_10098, NM(329), SITE(3073)); truthy(t4825) ? t4825 : Value(3200.0); }); add(t4828, Value(({ Value t4827 = ({ const Value t4826 = get(R4_10098, NM(484), SITE(3074)); truthy(t4826) ? t4826 : Value(5200.0); }); (num(t4827) * (-std::log((1.0 - (0.95 * num(call(r_10099, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t4835 = x2_10332->v; less(t4835, Value((num(L3_10101) - (truthy(get(R4_10098, NM(485), SITE(3080))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f362(sights9_10150, seen2_10149, x2_10332, was_10151, put__10152), SITE(3081)))) {
{
if (truthy(({ const Value t4836 = sights9_10150; ({ const Value t4837[] = {Value(function(w365, "", 1, {seen2_10149}, 2))}; invoke(t4836, NM(330), SITE(3082), t4837, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t4840 = listOf(({ const Value t4838 = r_10099; ({ const Value t4839[] = {f362(sights9_10150, seen2_10149, x2_10332, was_10151, put__10152)}; invoke(t4838, NM(328), SITE(3083), t4839, uint32_t(1)); }); })); Value what_10334 = element(t4840, 0.0); Value a2_10335 = element(t4840, 1.0); Value b_10336 = element(t4840, 2.0); Value flat11_10337 = element(t4840, 3.0); Value z_10338 = ({ const Value t4841 = r_10099; ({ const Value t4842[] = {a2_10335, b_10336}; invoke(t4841, NM(457), SITE(3084), t4842, uint32_t(2)); }); });
(void)({ const Value t4843 = was_10151; ({ const Value t4844[] = {what_10334}; invoke(t4843, NM(2), SITE(3085), t4844, uint32_t(1)); }); });
if (truthy(({ const bool t4847 = !truthy(({ const Value t4845 = G.MANY3_428; ({ const Value t4846[] = {what_10334}; invoke(t4845, NM(58), SITE(3086), t4846, uint32_t(1)); }); })); t4847 ? Value(t4847) : get(R4_10098, NM(129), SITE(3087)); }))) {
(void)({ const Value t4848 = seen2_10149; ({ const Value t4849[] = {what_10334}; invoke(t4848, NM(240), SITE(3088), t4849, uint32_t(1)); }); });
}
if (truthy(({ const Value t4853 = ({ const Value t4850 = get(R4_10098, NM(63), SITE(3089)); !truthy(t4850) ? t4850 : Value(less(z_10338, Value(130.0), 0)); }); !truthy(t4853) ? t4853 : ({ const Value t4851 = items_10139; ({ const Value t4852[] = {Value(function(w366, "", 1, {Value(reinterpret_cast<uint64_t>(x2_10332), 0)}, 2))}; invoke(t4851, NM(56), SITE(3090), t4852, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4854 = was_10151; invoke(t4854, NM(222), SITE(3091), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat11_10337, TX(212))) {
{
if (({ Value t4855 = element(f337(x2_10332->v, humps_10126, m3_10117, X_10115, E2_10123, H6_10121, G17_10122), 0.0); less(t4855, add(get(get(R4_10098, NM(447), SITE(3092)), NM(448), SITE(3093)), Value(14.0)), 1); })) {
{
(void)({ const Value t4856 = was_10151; invoke(t4856, NM(222), SITE(3094), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat11_10337)) {
{
double low9_10345 = 9.0; Value x12_10346 = x2_10332->v;
{ double q2_10347 = (-10.0);
for (; (q2_10347 <= 10.0); (q2_10347 = (q2_10347 + 1.0))) {
{
Value e_10348 = ({ const Value t4858[] = {({ Value t4859 = x2_10332->v; add(t4859, Value((q2_10347 * 120.0))); }), Value(Jmin(1500.0, num(x2_10332->v))), Value(({ double t4860 = (num(L3_10101) - 1500.0); Jmax(t4860, num(x2_10332->v)); }))}; call(G.clamp4_255, undefined, t4858, uint32_t(3)); }); double v_10349 = num(({ Value t4865 = ({ const Value t4861 = global(NM(14), SITE(3095)); ({ Arr* t4862 = array(1); spread(t4862, ({ const Value t4863 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t4864[] = {Value(function(w367, "", 1, {high4_10128, e_10348, humps_10126, Value(m3_10117), X_10115, E2_10123, H6_10121, G17_10122}, 2))}; invoke(t4863, NM(16), SITE(3096), t4864, uint32_t(1)); }); })); const Value t4862r = invoke(t4861, NM(250), SITE(3097), t4862->a, uint32_t(t4862->n)); keep(t4862); t4862r; }); }); add(t4865, Value((std::fabs(q2_10347) * 0.0004))); }));
if ((v_10349 < low9_10345)) {
{
(void)(low9_10345 = v_10349);
(void)(x12_10346 = e_10348);
}
}
}
} }
if ((low9_10345 > 0.034)) {
{
(void)({ const Value t4866 = was_10151; invoke(t4866, NM(222), SITE(3098), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_10332->v = x12_10346);
}
}
}
if (({ Value t4870 = lengthOf(was_10151, SITE(3099)); less(t4870, Value(Jmin(4.0, (num(get(({ const Value t4867[] = {({ const Value t4868 = sights9_10150; ({ const Value t4869[] = {Value(function(w368, "", 1, {}, 2))}; invoke(t4868, NM(16), SITE(3100), t4869, uint32_t(1)); }); })}; construct(global(NM(482), SITE(3101)), t4867, uint32_t(1)); }), NM(197), SITE(3102))) - 1.0))), 1); })) {
(void)({ const Value t4871 = was_10151; invoke(t4871, NM(271), SITE(3103), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t4874 = f360(what_10334, x2_10332->v, put__10152); truthy(t4874) ? t4874 : ({ const Value t4872 = put__10152; ({ const Value t4873[] = {Value(function(w369, "", 1, {Value(reinterpret_cast<uint64_t>(x2_10332), 0)}, 2))}; invoke(t4872, NM(56), SITE(3104), t4873, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4875 = was_10151; invoke(t4875, NM(222), SITE(3105), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t4876 = x2_10332->v; add(t4876, Value((num(z_10338) * 0.9))); }), L3_10101, 0) && !(equal(what_10334, TX(213)) && !f340(x2_10332->v, Value(900.0), 100.0, L3_10101, taken_10140)))) {
(void)({ const Value t4877 = put__10152; ({ const Value t4878[] = {listed({what_10334, x2_10332->v})}; invoke(t4877, NM(2), SITE(3106), t4878, uint32_t(1)); }); });
(void)({ Value t4881 = x2_10332->v; f342(TX(204), t4881, made(SHAPE(55), {what_10334, z_10338, Value(std::floor((num(call(r_10099, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t4879 = listed({TX(214), TX(215), TX(216), TX(217), TX(218), TX(219)}); ({ const Value t4880[] = {what_10334}; invoke(t4879, NM(305), SITE(3108), t4880, uint32_t(1)); }); })) ? f398(r_10099, get(c2_10097, NM(119), SITE(3107)), NAMES14_10033) : TX(2))}), c2_10097, items_10139); });
}
}
} }
}
{ double x2_10353 = ({ Value t4889 = ({ const Value t4887 = r_10099; ({ const Value t4888[] = {Value(3.0), Value(7.0)}; invoke(t4887, NM(457), SITE(3110), t4888, uint32_t(2)); }); }); (num(t4889) * G.KM_798); });
for (; ({ double t4890 = x2_10353; (t4890 < (num(L3_10101) - 2000.0)); }); (void)(x2_10353 = ({ double t4885 = x2_10353; (t4885 + ({ Value t4884 = ({ const Value t4882 = r_10099; ({ const Value t4883[] = {Value(9.0), Value(15.0)}; invoke(t4882, NM(457), SITE(3109), t4883, uint32_t(2)); }); }); (num(t4884) * G.KM_798); })); }))) {
{
double at16_10354 = 0.0; double low9_10355 = 1.0;
if (!equal(get(land2_10030->v, NM(486), SITE(3111)), Value(false))) {
{ double q2_10356 = 0.0;
for (; (q2_10356 < 17.0); (q2_10356 = (q2_10356 + 1.0))) {
{
double y_10357 = ({ double t4893 = x2_10353; (t4893 + (({ double t4892 = (truthy(double(i32(q2_10356) & i32(1.0))) ? 1.0 : (-1.0)); (t4892 * double(i32((q2_10356 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_10357 < 1500.0) || (y_10357 > (num(L3_10101) - 1500.0))) || equal(({ Value t4895; t4895 = ({ const Value t4896 = land2_10030->v; const Value t4897 = get(t4896, NM(445), SITE(3112)); if (t4897.none()) goto L4894; ({ const Value t4898[] = {out10_10104, Value(y_10357)}; call(t4897, t4896, t4898, uint32_t(2)); }); }); L4894: t4895; }), Value(false)))) {
continue;
}
double v_10358 = num(({ Value t4903 = ({ const Value t4899 = global(NM(14), SITE(3113)); ({ Arr* t4900 = array(1); spread(t4900, ({ const Value t4901 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4902[] = {Value(function(w370, "", 1, {high4_10128, Value(y_10357), humps_10126, Value(m3_10117), X_10115, E2_10123, H6_10121, G17_10122}, 2))}; invoke(t4901, NM(16), SITE(3114), t4902, uint32_t(1)); }); })); const Value t4900r = invoke(t4899, NM(250), SITE(3115), t4900->a, uint32_t(t4900->n)); keep(t4900); t4900r; }); }); add(t4903, Value((q2_10356 * 0.0004))); }));
if (((v_10358 < low9_10355) && !truthy(({ const Value t4904 = taken_10140; ({ const Value t4905[] = {Value(function(w371, "", 1, {Value(y_10357)}, 2))}; invoke(t4904, NM(56), SITE(3116), t4905, uint32_t(1)); }); })))) {
{
(void)(low9_10355 = v_10358);
(void)(at16_10354 = y_10357);
}
}
}
} }
}
if (truthy(({ const Value t4907 = ({ const double t4906 = at16_10354; !truthy(t4906) ? Value(t4906) : Value((low9_10355 < 0.06)); }); !truthy(t4907) ? t4907 : Value(f340(Value(at16_10354), Value(200.0), 200.0, L3_10101, taken_10140)); }))) {
(void)({ double t4909 = at16_10354; f342(TX(42), Value(t4909), made(SHAPE(60), {f398(r_10099, get(c2_10097, NM(119), SITE(3117)), NAMES14_10033), Value(std::floor((num(({ const Value t4908[] = {seed2_10028->v, Value(77.0), Value(Jround(at16_10354))}; call(G.hash_259, undefined, t4908, uint32_t(3)); })) * 1000000.0)))}), c2_10097, items_10139); });
}
}
} }
if (truthy(get(R4_10098, NM(487), SITE(3118)))) {
{ double q2_10361 = 0.0;
for (; (q2_10361 < 2.0); (q2_10361 = (q2_10361 + 1.0))) {
{
Value x2_10362 = ({ const Value t4911 = r_10099; ({ const Value t4912[] = {Value(3000.0), Value((num(L3_10101) - 2500.0))}; invoke(t4911, NM(457), SITE(3119), t4912, uint32_t(2)); }); });
if (f340(x2_10362, Value(100.0), 150.0, L3_10101, taken_10140)) {
(void)f342(TX(208), x2_10362, made(SHAPE(54), {f398(r_10099, get(c2_10097, NM(119), SITE(3120)), NAMES14_10033)}), c2_10097, items_10139);
}
}
} }
}
(void)({ const Value t4913 = Value(array()); set(out10_10104, NM(434), t4913, SITE(3121)); t4913; });
{ double x2_10363 = ({ Value t4917 = ({ const Value t4915 = r_10099; ({ const Value t4916[] = {Value(1.0), Value(9.0)}; invoke(t4915, NM(457), SITE(3122), t4916, uint32_t(2)); }); }); (num(t4917) * G.KM_798); });
for (; ({ double t4918 = x2_10363; (t4918 < (num(L3_10101) - 3000.0)); }); ) {
{
double len2_10364 = ({ Value t4921 = ({ const Value t4919 = r_10099; ({ const Value t4920[] = {Value(3.0), Value(11.0)}; invoke(t4919, NM(457), SITE(3123), t4920, uint32_t(2)); }); }); (num(t4921) * G.KM_798); });
(void)({ const Value t4922 = get(out10_10104, NM(434), SITE(3124)); ({ const Value t4923[] = {made(SHAPE(61), {Value(x2_10363), Value(({ double t4924 = (num(L3_10101) - 500.0); Jmin(t4924, (x2_10363 + len2_10364)); })), ({ const bool t4927 = !!truthy(get(R4_10098, NM(489), SITE(3125))); t4927 ? Value(t4927) : ({ const Value t4925 = r_10099; ({ const Value t4926[] = {Value(0.3)}; invoke(t4925, NM(456), SITE(3126), t4926, uint32_t(1)); }); }); })})}; invoke(t4922, NM(2), SITE(3127), t4923, uint32_t(1)); }); });
(void)(x2_10363 = ({ double t4931 = x2_10363; (t4931 + (len2_10364 + ({ Value t4930 = ({ const Value t4928 = r_10099; ({ const Value t4929[] = {Value(4.0), Value(16.0)}; invoke(t4928, NM(457), SITE(3128), t4929, uint32_t(2)); }); }); (num(t4930) * G.KM_798); }))); }));
}
} }
if (truthy(({ const Value t4933 = ({ const Value t4932 = get(R4_10098, NM(443), SITE(3129)); truthy(t4932) ? t4932 : get(R4_10098, NM(129), SITE(3130)); }); truthy(t4933) ? t4933 : get(R4_10098, NM(490), SITE(3131)); }))) {
(void)({ const double t4934 = 0.0; set(get(out10_10104, NM(434), SITE(3132)), NM(55), Value(t4934), SITE(3133)); t4934; });
}
(void)({ const Value t4935 = Value(array()); set(out10_10104, NM(491), t4935, SITE(3134)); t4935; });
{ double x2_10365 = 0.0;
for (; less(Value(x2_10365), L3_10101, 0); (void)(x2_10365 = ({ double t4939 = x2_10365; (t4939 + ({ Value t4938 = ({ const Value t4936 = r_10099; ({ const Value t4937[] = {Value(3.0), Value(12.0)}; invoke(t4936, NM(457), SITE(3135), t4937, uint32_t(2)); }); }); (num(t4938) * G.KM_798); })); }))) {
(void)({ const Value t4941 = get(out10_10104, NM(491), SITE(3136)); ({ const Value t4942[] = {({ Obj* t4943 = object(2); t4943->put(NM(7), Value(x2_10365)); copyInto(t4943, ({ const Value t4944 = r_10099; ({ const Value t4945[] = {(equal(get(out10_10104, NM(439), SITE(3139)), TX(206)) ? listed({G.ASPHALT_802, G.ASPHALT_802, G.CONCRETE_803}) : (truthy(get(R4_10098, NM(493), SITE(3138))) ? listed({G.WORN_804, G.BROKEN_805, G.BROKEN_805}) : (truthy(get(R4_10098, NM(492), SITE(3137))) ? listed({G.ASPHALT_802, G.WORN_804, G.WORN_804}) : listed({G.ASPHALT_802, G.ASPHALT_802, G.WORN_804}))))}; invoke(t4944, NM(328), SITE(3140), t4945, uint32_t(1)); }); })); Value{t4943}; })}; invoke(t4941, NM(2), SITE(3141), t4942, uint32_t(1)); }); });
} }
if (truthy(get(R4_10098, NM(494), SITE(3142)))) {
(void)({ const Value t4946 = get(out10_10104, NM(491), SITE(3143)); ({ const Value t4947[] = {Value(function(w372, "", 2, {r_10099, R4_10098}, 2))}; invoke(t4946, NM(21), SITE(3144), t4947, uint32_t(1)); }); });
}
(void)({ const Value t4950 = ({ Value t4948 = get(out10_10104, NM(491), SITE(3145)); Value t4949 = get(out10_10104, NM(439), SITE(3146)); f15(t4948, land2_10030->v, R4_10098, t4949, seed2_10028->v, id_10096, L3_10101, items_10139); }); set(out10_10104, NM(491), t4950, SITE(3147)); t4950; });
for (Walk t4951(get(out10_10104, NM(491), SITE(3148))); t4951.next();) { Value q2_10368 = t4951.now();
if (less(get(q2_10368, NM(7), SITE(3149)), Value(0.0), 1)) {
(void)({ const double t4954 = ({ double t4953 = (Jround((num(({ Value t4952 = get(c2_10097, NM(128), SITE(3150)); add(t4952, get(q2_10368, NM(7), SITE(3151))); })) / 10.0)) * 10.0); (t4953 - num(get(c2_10097, NM(128), SITE(3152)))); }); set(q2_10368, NM(7), Value(t4954), SITE(3153)); t4954; });
}
}
(void)({ const Value t4956 = ({ Value t4955 = get(out10_10104, NM(439), SITE(3154)); f9(land2_10030->v, R4_10098, t4955, seed2_10028->v, id_10096, L3_10101, items_10139); }); set(out10_10104, NM(495), t4956, SITE(3155)); t4956; });
if (truthy(get(R4_10098, NM(73), SITE(3156)))) {
(void)f390(out10_10104, put7_10142, seed2_10028);
}
Value tunnels_10154 = ({ const Value t4957 = items_10139; ({ const Value t4958[] = {Value(function(w373, "", 1, {}, 2))}; invoke(t4957, NM(53), SITE(3157), t4958, uint32_t(1)); }); }); Value base10_10155 = (equal(get(out10_10104, NM(439), SITE(3171)), TX(206)) ? ({ const Value t4965 = ({ Value t4960; t4960 = ({ const Value t4961 = get(land2_10030->v, NM(496), SITE(3158)); if (t4961.none()) goto L4959; get(t4961, NM(497), SITE(3159)); }); L4959: t4960; }); !t4965.none() ? t4965 : Value((truthy(({ const Value t4964 = ({ const Value t4962 = r_10099; ({ const Value t4963[] = {Value((truthy(get(R4_10098, NM(398), SITE(3161))) ? 0.6 : 0.35))}; invoke(t4962, NM(456), SITE(3162), t4963, uint32_t(1)); }); }); !truthy(t4964) ? t4964 : get(land2_10030->v, NM(498), SITE(3163)); })) ? 0.0 : (truthy(get(R4_10098, NM(398), SITE(3160))) ? 130.0 : 120.0))); }) : (equal(get(out10_10104, NM(439), SITE(3170)), TX(61)) ? ({ const Value t4969 = ({ Value t4967; t4967 = ({ const Value t4968 = get(land2_10030->v, NM(496), SITE(3164)); if (t4968.none()) goto L4966; get(t4968, NM(129), SITE(3165)); }); L4966: t4967; }); !t4969.none() ? t4969 : Value(50.0); }) : ({ const Value t4974 = get(R4_10098, NM(496), SITE(3166)); !t4974.none() ? t4974 : (equal(get(out10_10104, NM(439), SITE(3169)), TX(207)) ? Value(80.0) : ({ const Value t4973 = ({ Value t4971; t4971 = ({ const Value t4972 = get(land2_10030->v, NM(496), SITE(3167)); if (t4972.none()) goto L4970; get(t4972, NM(499), SITE(3168)); }); L4970: t4971; }); !t4973.none() ? t4973 : Value(100.0); })); })));
Value zones_10156 = listed({listed({Value(0.0), base10_10155})});
for (Walk t4975(arcs_10129); t4975.next();) { Value o_10373 = t4975.now();
if (truthy(({ const bool t4976 = less(get(o_10373, NM(461), SITE(3172)), Value(900.0), 0); !t4976 ? Value(t4976) : base10_10155; }))) {
{
double v_10374 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_10373, NM(461), SITE(3173))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_10374), base10_10155, 0)) {
(void)({ double t4978 = (num(get(o_10373, NM(7), SITE(3174))) - 120.0); f374(Value(t4978), ({ Value t4977 = get(o_10373, NM(7), SITE(3175)); add(t4977, get(o_10373, NM(59), SITE(3176))); }), Jmax(30.0, v_10374), zones_10156); });
}
}
}
}
for (Walk t4979(tunnels_10154); t4979.next();) { Value t_10375 = t4979.now();
(void)({ double t4981 = (num(get(t_10375, NM(7), SITE(3177))) - 250.0); Value t4982 = ({ Value t4980 = get(t_10375, NM(7), SITE(3178)); add(t4980, get(t_10375, NM(59), SITE(3179))); }); f374(Value(t4981), t4982, (equal(get(out10_10104, NM(439), SITE(3180)), TX(206)) ? 100.0 : 70.0), zones_10156); });
}
(void)({ const Value t4983 = get(out10_10104, NM(491), SITE(3181)); ({ const Value t4984[] = {Value(function(w375, "", 2, {out10_10104, L3_10101, zones_10156}, 2))}; invoke(t4983, NM(21), SITE(3182), t4984, uint32_t(1)); }); });
if (equal(get(out10_10104, NM(439), SITE(3183)), TX(61))) {
{
(void)f374(Value(0.0), Value(600.0), 70.0, zones_10156);
(void)f374(Value((num(L3_10101) - 600.0)), L3_10101, 70.0, zones_10156);
}
}
Value cuts2_10158 = ({ const Value t4985 = zones_10156; ({ const Value t4986[] = {Value(1.0)}; invoke(t4985, NM(231), SITE(3184), t4986, uint32_t(1)); }); }); Value marks5_10159 = ({ const Value t4994 = ({ const Value t4992 = ({ Arr* t4987 = array(1); spread(t4987, ({ const Value t4988[] = {({ Arr* t4989 = array(2); t4989->push(Value(0.0)); spread(t4989, ({ const Value t4990 = cuts2_10158; ({ const Value t4991[] = {Value(function(w376, "", 1, {}, 2))}; invoke(t4990, NM(500), SITE(3185), t4991, uint32_t(1)); }); })); Value{t4989}; })}; construct(global(NM(482), SITE(3186)), t4988, uint32_t(1)); })); Value{t4987}; }); ({ const Value t4993[] = {Value(function(w377, "", 2, {}, 2))}; invoke(t4992, NM(68), SITE(3187), t4993, uint32_t(1)); }); }); ({ const Value t4995[] = {Value(function(w378, "", 1, {L3_10101}, 2))}; invoke(t4994, NM(53), SITE(3188), t4995, uint32_t(1)); }); }); Value lim22_10160 = ({ const Value t4996 = marks5_10159; ({ const Value t4997[] = {Value(function(w379, "", 1, {base10_10155, cuts2_10158}, 2))}; invoke(t4996, NM(16), SITE(3189), t4997, uint32_t(1)); }); });
(void)({ const Value t4998 = Value(array()); set(out10_10104, NM(501), t4998, SITE(3190)); t4998; });
{ double i_10387 = 0.0;
for (; ({ double t5000 = i_10387; less(Value(t5000), lengthOf(marks5_10159, SITE(3191)), 0); }); (i_10387 = (i_10387 + 1.0))) {
{
Value l_10388 = ({ const Value t5001 = get(out10_10104, NM(501), SITE(3192)); ({ const Value t5002[] = {Value((-1.0))}; invoke(t5001, NM(54), SITE(3193), t5002, uint32_t(1)); }); });
if (truthy(({ const Value t5012 = l_10388; !truthy(t5012) ? t5012 : ({ const bool t5011 = ({ Value t5003 = get(l_10388, NM(187), SITE(3194)); equal(t5003, element(lim22_10160, i_10387)); }); t5011 ? Value(t5011) : ({ const Value t5010 = ({ const Value t5008 = ({ const bool t5005 = (({ Value t5004 = element(lim22_10160, i_10387); less(t5004, get(l_10388, NM(187), SITE(3195)), 1); }) || !truthy(element(lim22_10160, i_10387))); !t5005 ? Value(t5005) : get(l_10388, NM(187), SITE(3196)); }); !truthy(t5008) ? t5008 : Value((({ Value t5007 = ({ const Value t5006 = element(marks5_10159, (i_10387 + 1.0)); !t5006.none() ? t5006 : L3_10101; }); (num(t5007) - num(element(marks5_10159, i_10387))); }) < 400.0)); }); !truthy(t5010) ? t5010 : Value(({ double t5009 = (i_10387 + 1.0); less(Value(t5009), lengthOf(marks5_10159, SITE(3197)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t5013 = get(out10_10104, NM(501), SITE(3198)); ({ const Value t5014[] = {made(SHAPE(62), {element(marks5_10159, i_10387), element(lim22_10160, i_10387)})}; invoke(t5013, NM(2), SITE(3199), t5014, uint32_t(1)); }); });
}
} }
(void)({ const Value t5015 = get(out10_10104, NM(501), SITE(3200)); ({ const Value t5016[] = {Value(function(w380, "", 2, {c2_10097, put7_10142, items_10139, Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0)}, 2))}; invoke(t5015, NM(21), SITE(3201), t5016, uint32_t(1)); }); });
if (truthy(get(R4_10098, NM(502), SITE(3202)))) {
(void)f382(out10_10104, put7_10142, seed2_10028);
}
(void)({ const Value t5017 = items_10139; ({ const Value t5018[] = {Value(function(w381, "", 2, {}, 2))}; invoke(t5017, NM(68), SITE(3203), t5018, uint32_t(1)); }); });
return out10_10104;
}
Value w323(const Call& c) { (void)c; Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* land2_10030 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* NAMES14_10033 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* levels_10039 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* wished_10052 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* owners_10055 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f323(c[0], REG_10031, seed2_10028, land2_10030, NAMES14_10033, N8_10046, journeys9_10038, JOURNEYS_10032, levels_10039, wished_10052, owners_10055)); }
// trend 20404
Value w326(const Call& c) { (void)c;   Box* top3_10110 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_10102 = c.fn->held_()[1]; Box* peak3_10109 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_10166 = c.fn->held_()[3]; const Value Hb_10103 = c.fn->held_()[4];  Value x2_10171 = c[0]; 
return (less(x2_10171, top3_10110->v, 0) ? f324(x2_10171, Ha_10102, peak3_10109, top3_10110, run9_10166) : f325(x2_10171, Hb_10103, peak3_10109, top3_10110, run9_10166));
}
// function 20574
Value w349(const Call& c) { (void)c;   const Value high4_10128 = c.fn->held_()[0]; const Value a2_10295 = c.fn->held_()[1]; const Value humps_10126 = c.fn->held_()[2]; const double m3_10117 = num(c.fn->held_()[3]); const Value X_10115 = c.fn->held_()[4]; const Value E2_10123 = c.fn->held_()[5]; const Value H6_10121 = c.fn->held_()[6]; const Value G17_10122 = c.fn->held_()[7];  Value u_10297 = c[0]; 
return Value(std::fabs(num(element(f337(add(a2_10295, u_10297), humps_10126, m3_10117, X_10115, E2_10123, H6_10121, G17_10122), 1.0))));
}
// function 20736
Value w381(const Call& c) { (void)c;     Value a2_10391 = c[0]; Value b_10392 = c[1]; 
return Value(({ Value t5239 = get(a2_10391, NM(7), SITE(3318)); (num(t5239) - num(get(b_10392, NM(7), SITE(3319)))); }));
}
// kin 21464
Value f505(Value P15_10988, Value kind3_10989, Value from3_10990) { Globals& G = *now_; 
if (equal(kind3_10989, TX(259))) {
{
double x_10996 = (equal(from3_10990, TX(251)) ? 80.0 : 0.0); double y_10997 = 148.4; Value d_10998 = glue({TX(260), Value((x_10996 - 25.0)), TX(1), Value(y_10997), TX(241), Value(x_10996), TX(1), Value((y_10997 + 15.4)), TX(241), Value((x_10996 + 25.0)), TX(1), Value(y_10997), TX(261), Value(x_10996), TX(1), Value((y_10997 - 4.0)), TX(231), Value((x_10996 - 25.0)), TX(1), Value(y_10997), TX(262)});
(void)({ const Value t5935 = P15_10988; ({ const Value t5936[] = {d_10998, listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t5935, NM(201), SITE(3851), t5936, uint32_t(2)); }); });
(void)({ const Value t5937 = P15_10988; ({ const Value t5938[] = {d_10998, Value((y_10997 - 3.0)), Value((y_10997 + 15.0)), listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t5937, NM(265), SITE(3852), t5938, uint32_t(4)); }); });
for (Walk t5939(listed({Value((-15.0)), Value((-5.0)), Value(5.0), Value(15.0)})); t5939.next();) { Value e_10999 = t5939.now();
(void)({ const Value t5940 = P15_10988; ({ const Value t5941[] = {glue({TX(260), Value(x_10996), TX(1), Value((y_10997 + 15.0)), TX(241), add(Value(x_10996), e_10999), TX(1), Value((y_10997 - 1.6))}), Value(0.5), TX(242), Value(0.22)}; invoke(t5940, NM(203), SITE(3853), t5941, uint32_t(4)); }); });
}
(void)({ const Value t5942 = P15_10988; ({ const Value t5943[] = {d_10998, Value(0.7), TX(242), Value(0.55)}; invoke(t5942, NM(203), SITE(3854), t5943, uint32_t(4)); }); });
return undefined;
}
}
if ((!equal(kind3_10989, TX(264)) && !equal(kind3_10989, TX(265)))) {
return undefined;
}
Value S37_10991 = (equal(kind3_10989, TX(264)) ? listed({Value(176.0), Value(78.0), Value(90.0)}) : listed({Value(88.0), Value(130.0), Value(112.0)})); Value SK_10992 = listed({Value(150.0), Value(106.0), Value(78.0)}); Value HAIR6_10993 = listed({Value(38.0), Value(30.0), Value(28.0)}); Value KID_10994 = listed({Value(204.0), Value(166.0), Value(80.0)});
if (equal(from3_10990, TX(251))) {
{
(void)({ const Value t5944 = P15_10988; ({ const Value t5945[] = {TX(266), Value(9.0), listed({Value(60.0), Value(56.0), Value(72.0)}), Value(1.0)}; invoke(t5944, NM(203), SITE(3855), t5945, uint32_t(4)); }); });
(void)({ const Value t5946 = P15_10988; ({ const Value t5947[] = {({ const Value t5948[] = {Value(68.0), Value(38.0), Value(7.0), Value(3.6)}; call(G.ov_859, undefined, t5948, uint32_t(4)); }), listed({Value(44.0), Value(38.0), Value(36.0)})}; invoke(t5946, NM(201), SITE(3856), t5947, uint32_t(2)); }); });
Value d_11003 = TX(267);
(void)({ const Value t5949 = P15_10988; ({ const Value t5950[] = {d_11003, S37_10991}; invoke(t5949, NM(201), SITE(3857), t5950, uint32_t(2)); }); });
(void)f506(d_11003, 78.0, 132.0, P15_10988);
(void)({ const Value t5951 = P15_10988; ({ const Value t5952[] = {TX(268), Value(7.0), ({ const Value t5953 = S37_10991; ({ const Value t5954[] = {Value(function(w507, "", 1, {}, 2))}; invoke(t5953, NM(16), SITE(3858), t5954, uint32_t(1)); }); }), Value(1.0)}; invoke(t5951, NM(203), SITE(3859), t5952, uint32_t(4)); }); });
(void)({ const Value t5955 = P15_10988; ({ const Value t5956[] = {({ const Value t5957[] = {Value(78.0), Value(104.0), Value(4.0)}; call(G.ov_859, undefined, t5957, uint32_t(3)); }), SK_10992}; invoke(t5955, NM(201), SITE(3860), t5956, uint32_t(2)); }); });
(void)({ const Value t5958 = P15_10988; ({ const Value t5959[] = {({ const Value t5960[] = {Value(49.0), Value(139.0), Value(7.6), Value(9.0)}; call(G.ov_859, undefined, t5960, uint32_t(4)); }), SK_10992}; invoke(t5958, NM(201), SITE(3861), t5959, uint32_t(2)); }); });
(void)({ const Value t5961 = P15_10988; ({ const Value t5962[] = {({ const Value t5963[] = {Value(47.0), Value(137.0), Value(7.0), Value(9.0)}; call(G.ov_859, undefined, t5963, uint32_t(4)); }), HAIR6_10993}; invoke(t5961, NM(201), SITE(3862), t5962, uint32_t(2)); }); });
Value h4_11004 = TX(269);
(void)({ const Value t5964 = P15_10988; ({ const Value t5965[] = {h4_11004, listed({Value(196.0), Value(196.0), Value(192.0)})}; invoke(t5964, NM(201), SITE(3863), t5965, uint32_t(2)); }); });
(void)f506(h4_11004, 143.0, 158.0, P15_10988);
(void)({ const Value t5966 = P15_10988; ({ const Value t5967[] = {({ const Value t5968[] = {Value(73.0), Value(124.0), Value(7.0), Value(8.0)}; call(G.ov_859, undefined, t5968, uint32_t(4)); }), SK_10992}; invoke(t5966, NM(201), SITE(3864), t5967, uint32_t(2)); }); });
(void)({ const Value t5969 = P15_10988; ({ const Value t5970[] = {TX(270), HAIR6_10993}; invoke(t5969, NM(201), SITE(3865), t5970, uint32_t(2)); }); });
Value c2_11005 = TX(271);
(void)({ const Value t5971 = P15_10988; ({ const Value t5972[] = {c2_11005, KID_10994}; invoke(t5971, NM(201), SITE(3866), t5972, uint32_t(2)); }); });
(void)f506(c2_11005, 80.0, 113.0, P15_10988);
(void)({ const Value t5973 = P15_10988; ({ const Value t5974[] = {TX(272), Value(5.0), ({ const Value t5975 = KID_10994; ({ const Value t5976[] = {Value(function(w508, "", 1, {}, 2))}; invoke(t5975, NM(16), SITE(3867), t5976, uint32_t(1)); }); }), Value(1.0)}; invoke(t5973, NM(203), SITE(3868), t5974, uint32_t(4)); }); });
(void)({ const Value t5977 = P15_10988; ({ const Value t5978[] = {TX(273), Value(7.0), listed({Value(66.0), Value(78.0), Value(104.0)}), Value(1.0)}; invoke(t5977, NM(203), SITE(3869), t5978, uint32_t(4)); }); });
(void)({ const Value t5979 = P15_10988; ({ const Value t5980[] = {({ const Value t5981[] = {Value(126.0), Value(121.0), Value(8.0), Value(9.0)}; call(G.ov_859, undefined, t5981, uint32_t(4)); }), SK_10992}; invoke(t5979, NM(201), SITE(3870), t5980, uint32_t(2)); }); });
(void)({ const Value t5982 = P15_10988; ({ const Value t5983[] = {TX(274), HAIR6_10993}; invoke(t5982, NM(201), SITE(3871), t5983, uint32_t(2)); }); });
}
} else {
if (equal(from3_10990, TX(275))) {
{
(void)({ const Value t5984 = P15_10988; ({ const Value t5985[] = {TX(276), Value(11.0), listed({Value(60.0), Value(56.0), Value(72.0)}), Value(1.0)}; invoke(t5984, NM(569), SITE(3872), t5985, uint32_t(4)); }); });
(void)({ const Value t5986 = P15_10988; ({ const Value t5987[] = {({ const Value t5988[] = {Value(21.0), Value(37.0), Value(5.0), Value(4.0)}; call(G.ov_859, undefined, t5988, uint32_t(4)); }), listed({Value(44.0), Value(38.0), Value(36.0)})}; invoke(t5986, NM(126), SITE(3873), t5987, uint32_t(2)); }); });
Value d_11008 = TX(277);
(void)({ const Value t5989 = P15_10988; ({ const Value t5990[] = {d_11008, S37_10991}; invoke(t5989, NM(201), SITE(3874), t5990, uint32_t(2)); }); });
(void)f506(d_11008, 74.0, 132.0, P15_10988);
(void)({ const Value t5991 = P15_10988; ({ const Value t5992[] = {TX(278), Value(7.4), ({ const Value t5993 = S37_10991; ({ const Value t5994[] = {Value(function(w509, "", 1, {}, 2))}; invoke(t5993, NM(16), SITE(3875), t5994, uint32_t(1)); }); }), Value(1.0)}; invoke(t5991, NM(569), SITE(3876), t5992, uint32_t(4)); }); });
(void)({ const Value t5995 = P15_10988; ({ const Value t5996[] = {({ const Value t5997[] = {Value((-21.0)), Value(118.0), Value(6.6), Value(8.0)}; call(G.ov_859, undefined, t5997, uint32_t(4)); }), HAIR6_10993}; invoke(t5995, NM(201), SITE(3877), t5996, uint32_t(2)); }); });
(void)({ const Value t5998 = P15_10988; ({ const Value t5999[] = {({ const Value t6000[] = {Value(0.0), Value(136.0), Value(6.4), Value(10.0)}; call(G.ov_859, undefined, t6000, uint32_t(4)); }), SK_10992}; invoke(t5998, NM(201), SITE(3878), t5999, uint32_t(2)); }); });
(void)({ const Value t6001 = P15_10988; ({ const Value t6002[] = {({ const Value t6003[] = {Value((-7.0)), Value(122.0), Value(7.0), Value(142.0)}; call(G.bx_858, undefined, t6003, uint32_t(4)); }), HAIR6_10993}; invoke(t6001, NM(201), SITE(3879), t6002, uint32_t(2)); }); });
Value h4_11009 = TX(279);
(void)({ const Value t6004 = P15_10988; ({ const Value t6005[] = {h4_11009, listed({Value(196.0), Value(196.0), Value(192.0)})}; invoke(t6004, NM(201), SITE(3880), t6005, uint32_t(2)); }); });
(void)f506(h4_11009, 141.0, 158.0, P15_10988);
(void)({ const Value t6006 = P15_10988; ({ const Value t6007[] = {TX(280), Value(0.9), TX(242), Value(0.5)}; invoke(t6006, NM(203), SITE(3881), t6007, uint32_t(4)); }); });
}
} else {
{
Value d_11011 = TX(281);
(void)({ const Value t6008 = P15_10988; ({ const Value t6009[] = {d_11011, KID_10994}; invoke(t6008, NM(201), SITE(3882), t6009, uint32_t(2)); }); });
(void)f506(d_11011, 82.0, 111.0, P15_10988);
(void)({ const Value t6010 = P15_10988; ({ const Value t6011[] = {TX(282), Value(5.0), ({ const Value t6012 = KID_10994; ({ const Value t6013[] = {Value(function(w510, "", 1, {}, 2))}; invoke(t6012, NM(16), SITE(3883), t6013, uint32_t(1)); }); }), Value(1.0)}; invoke(t6010, NM(569), SITE(3884), t6011, uint32_t(4)); }); });
(void)({ const Value t6014 = P15_10988; ({ const Value t6015[] = {({ const Value t6016[] = {Value(0.0), Value(119.0), Value(7.6), Value(9.4)}; call(G.ov_859, undefined, t6016, uint32_t(4)); }), SK_10992}; invoke(t6014, NM(201), SITE(3885), t6015, uint32_t(2)); }); });
(void)({ const Value t6017 = P15_10988; ({ const Value t6018[] = {TX(283), HAIR6_10993}; invoke(t6017, NM(201), SITE(3886), t6018, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 21493
Value w508(const Call& c) { (void)c;     Value v_11007 = c[0]; 
return Value((num(v_11007) * 0.85));
}
// bodies 24138
Value f566(Value T5_11496, Value o_11497, Value out10_11498) { Globals& G = *now_; if (missing(out10_11498)) out10_11498 = Value(array()); 
(void)({ const double t7305 = 0.0; set(out10_11498, NM(55), Value(t7305), SITE(4927)); t7305; });
Value g_11499 = get(o_11497, NM(652), SITE(4928)); Value p_11500 = ({ const Value t7306[] = {o_11497}; call(G.partsOf_1005, undefined, t7306, uint32_t(1)); }); double y_11501 = (-(num(({ const Value t7307 = get(T5_11496, NM(4), SITE(4929)); ({ const Value t7308[] = {get(o_11497, NM(78), SITE(4930)), get(o_11497, NM(54), SITE(4931)), get(o_11497, NM(144), SITE(4932))}; invoke(t7307, NM(138), SITE(4933), t7308, uint32_t(3)); }); })) - 30.0)); Value w_11502 = ({ const Value t7309[] = {o_11497}; call(G.halfOf_1016, undefined, t7309, uint32_t(1)); });
if (!truthy(p_11500)) {
{
(void)({ const Value t7310 = out10_11498; ({ const Value t7311[] = {made(SHAPE(94), {get(o_11497, NM(78), SITE(4934)), Value(y_11501), (truthy(g_11499) ? get(g_11499, NM(646), SITE(4935)) : Value(0.0)), Value((num(get(o_11497, NM(59), SITE(4936))) / 2.0)), w_11502})}; invoke(t7310, NM(2), SITE(4937), t7311, uint32_t(1)); }); });
return out10_11498;
}
}
Value mid5_11503 = (less(lengthOf(p_11500, SITE(4943)), Value(1.0), 1) ? Value((({ Value t7314 = ({ Value t7313 = ({ Value t7312 = get(element(p_11500, 0.0), NM(54), SITE(4938)); add(t7312, Value((num(get(element(p_11500, 0.0), NM(59), SITE(4939))) / 2.0))); }); add(t7313, get(element(p_11500, 1.0), NM(54), SITE(4940))); }); (num(t7314) - (num(get(element(p_11500, 1.0), NM(59), SITE(4941))) / 2.0)); }) / 2.0)) : get(element(p_11500, 0.0), NM(54), SITE(4942)));
(void)({ const Value t7315 = p_11500; ({ const Value t7316[] = {Value(function(w567, "", 2, {out10_11498, o_11497, mid5_11503, Value(y_11501), g_11499, w_11502}, 2))}; invoke(t7315, NM(21), SITE(4944), t7316, uint32_t(1)); }); });
return out10_11498;
}
// lid 27684
Value w622(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value c2_11912 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3]; const Value o_11921 = c.fn->held_()[4]; const Value w_11913 = c.fn->held_()[5]; const Value line8_11916 = c.fn->held_()[6]; const Value area5_11918 = c.fn->held_()[7];   
Value X_11945 = add(x_11923, Value(0.02)); double Y_11946 = (num(y_11924) - 0.15); Value q2_11947 = listed({listed({Value((-0.14)), Value((-0.02))}), listed({Value((-0.11)), Value(0.09)}), listed({Value(0.0), Value(0.145)}), listed({Value(0.1), Value(0.09)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.145), Value((-0.08))}), listed({Value(0.09), Value((-0.13))}), listed({Value((-0.08)), Value((-0.125))})});
(void)f619(listed({listed({X_11945, Value((Y_11946 + 0.06))}), listed({x_11923, y_11924})}), 0.014, undefined, line8_11916, c2_11912, w_11913);
(void)({ const Value t8479 = c2_11912; invoke(t8479, NM(179), SITE(5812), nullptr, uint32_t(0)); });
(void)({ const Value t8480 = q2_11947; ({ const Value t8481[] = {Value(function(w623, "", 2, {q2_11947, c2_11912, X_11945, Value(Y_11946)}, 2))}; invoke(t8480, NM(21), SITE(5813), t8481, uint32_t(1)); }); });
(void)({ const Value t8482 = c2_11912; ({ const Value t8483[] = {add(X_11945, element(element(q2_11947, 0.0), 0.0)), add(Value(Y_11946), element(element(q2_11947, 0.0), 1.0)), add(X_11945, Value((num(({ Value t8484 = element(element(q2_11947, 0.0), 0.0); add(t8484, element(element(q2_11947, 1.0), 0.0)); })) / 2.0))), Value((Y_11946 + (num(({ Value t8485 = element(element(q2_11947, 0.0), 1.0); add(t8485, element(element(q2_11947, 1.0), 1.0)); })) / 2.0)))}; invoke(t8482, NM(242), SITE(5814), t8483, uint32_t(4)); }); });
(void)({ const Value t8488 = ({ const Value t8486[] = {({ const Value t8487 = get(o_11921, NM(714), SITE(5815)); truthy(t8487) ? t8487 : TX(437); })}; call(tint4_11915, undefined, t8486, uint32_t(1)); }); set(c2_11912, NM(27), t8488, SITE(5816)); t8488; });
(void)({ const Value t8489 = c2_11912; invoke(t8489, NM(181), SITE(5817), nullptr, uint32_t(0)); });
if (less(w_11913, Value(0.12), 0)) {
{
(void)({ const Value t8490 = line8_11916; set(c2_11912, NM(178), t8490, SITE(5818)); t8490; });
(void)({ const double t8491 = (0.7 * num(w_11913)); set(c2_11912, NM(182), Value(t8491), SITE(5819)); t8491; });
(void)({ const Value t8492 = c2_11912; invoke(t8492, NM(183), SITE(5820), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8493[] = {listed({listed({add(X_11945, Value(0.04)), Value((Y_11946 + 0.06))}), listed({add(X_11945, Value(0.115)), Value((Y_11946 + 0.068))}), listed({add(X_11945, Value(0.142)), Value((Y_11946 - 0.03))}), listed({add(X_11945, Value(0.05)), Value((Y_11946 - 0.03))})}), ({ const Value t8494[] = {TX(438)}; call(tint4_11915, undefined, t8494, uint32_t(1)); }), Value(false)}; call(area5_11918, undefined, t8493, uint32_t(3)); });
return undefined;
}
// case2 28016
Value w707(const Call& c) { (void)c;   const Value S37_11920 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value area5_11918 = c.fn->held_()[3];   
return ({ Value t8887 = add(element(S37_11920, 0.0), Value(0.1)); double t8888 = (num(y_11924) - 0.02); f618(t8887, Value(t8888), 0.34, 0.24, ({ const Value t8886[] = {TX(84)}; call(tint4_11915, undefined, t8886, uint32_t(1)); }), undefined, area5_11918); });
}
// function 30451
Value w790(const Call& c) { (void)c;   Box* c2_12677 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_12689 = c.fn->held_()[1]; Box* A3_12701 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_12682 = c.fn->held_()[3]; const Value f3_12726 = c.fn->held_()[4];  Value g_12727 = c[0]; 
Value k_12728 = c2_12677->v;
(void)(A3_12701->v = (equal(g_12727, c2_12677->v) ? al_12689 : Value(1.0)));
(void)(c2_12677->v = g_12727);
(void)({ const Value t11896 = K_12682; ({ const Value t11897[] = {g_12727}; invoke(t11896, NM(131), SITE(7646), t11897, uint32_t(1)); }); });
(void)call(f3_12726, undefined, nullptr, uint32_t(0));
(void)(c2_12677->v = k_12728);
(void)({ const Value t11898 = K_12682; ({ const Value t11899[] = {k_12728}; invoke(t11898, NM(131), SITE(7647), t11899, uint32_t(1)); }); });
return undefined;
}
// I2 31936
Value f833(Value v_13117, Value T5_13089, Value n3_13101) { 
Value o2_13118 = ({ const Value t13273 = T5_13089; ({ const Value t13274[] = {v_13117}; invoke(t13273, NM(677), SITE(8541), t13274, uint32_t(1)); }); }); double k_13119 = (0.34 + (0.62 * num(n3_13101)));
return ({ const Value t13275 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t13276[] = {Value(function(w834, "", 1, {o2_13118, Value(k_13119), v_13117, n3_13101}, 2))}; invoke(t13275, NM(16), SITE(8542), t13276, uint32_t(1)); }); });
}
Value w833(const Call& c) { (void)c; const Value T5_13089 = c.fn->held_()[0]; const Value n3_13101 = c.fn->held_()[1]; return Value(f833(c[0], T5_13089, n3_13101)); }
// at15 32802
Value f887(Value a2_13451, Value b_13452, Value PX_13440, Value X_13449, Value z_13447, Value PY_13441, Value world_13438) { 
return listed({({ const Value t13742[] = {add(X_13449, a2_13451), add(z_13447, b_13452)}; call(PX_13440, undefined, t13742, uint32_t(2)); }), ({ const Value t13743[] = {({ const Value t13744 = world_13438; ({ const Value t13745[] = {add(X_13449, a2_13451)}; invoke(t13744, NM(42), SITE(8869), t13745, uint32_t(1)); }); }), add(z_13447, b_13452)}; call(PY_13441, undefined, t13743, uint32_t(2)); })});
}
// n 34449
Value w1042(const Call& c) { (void)c;     Value S37_14050 = c[0]; 
return ({ const Value t15692 = S37_14050; ({ const Value t15693[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t15692, NM(959), SITE(10054), t15693, uint32_t(3)); }); });
}
// function 34637
static Sleeper g1069(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14106 = c[0]; 
Value c2_14107 = listed({({ const Value t16092 = S37_14106; ({ const Value t16093[] = {TX(1110), Value((num(get(S37_14106, NM(7), SITE(10328))) - 0.7)), add(get(S37_14106, NM(138), SITE(10329)), Value(0.05))}; invoke(t16092, NM(967), SITE(10330), t16093, uint32_t(3)); }); }), ({ const Value t16094 = S37_14106; ({ const Value t16095[] = {TX(1110), add(get(S37_14106, NM(7), SITE(10331)), Value(0.7)), add(get(S37_14106, NM(138), SITE(10332)), Value(0.05)), made(SHAPE(217), {TX(937)})}; invoke(t16094, NM(967), SITE(10333), t16095, uint32_t(4)); }); })}); Value l_14108 = ({ const Value t16096[] = {S37_14106, Value(function(w1070, "", 1, {}, 2)), Value(2.0)}; call(G.group2_1348, undefined, t16096, uint32_t(3)); });
(void)(co_await Each{({ const Value t16097 = S37_14106; ({ const Value t16098[] = {({ const Value t16099 = element(l_14108, 1.0); ({ const Value t16100[] = {Value((num(get(S37_14106, NM(7), SITE(10334))) - 0.7)), get(S37_14106, NM(138), SITE(10335))}; invoke(t16099, NM(958), SITE(10336), t16100, uint32_t(2)); }); }), ({ const Value t16101 = element(l_14108, 0.0); ({ const Value t16102[] = {add(get(S37_14106, NM(7), SITE(10337)), Value(0.7)), get(S37_14106, NM(138), SITE(10338))}; invoke(t16101, NM(958), SITE(10339), t16102, uint32_t(2)); }); })}; invoke(t16097, NM(299), SITE(10340), t16098, uint32_t(2)); }); })});
(void)({ const Value t16103 = l_14108; ({ const Value t16104[] = {Value(function(w1071, "", 1, {}, 2))}; invoke(t16103, NM(21), SITE(10341), t16104, uint32_t(1)); }); });
{ double i_14111 = 0.0;
for (; (i_14111 < 6.0); (i_14111 = (i_14111 + 1.0))) {
{

(void)(co_await Each{({ const Value t16106 = S37_14106; ({ Arr* t16107 = array(1); spread(t16107, ({ const Value t16108 = l_14108; ({ const Value t16109[] = {Value(function(w1073, "", 1, {S37_14106}, 2))}; invoke(t16108, NM(16), SITE(10342), t16109, uint32_t(1)); }); })); const Value t16107r = invoke(t16106, NM(299), SITE(10343), t16107->a, uint32_t(t16107->n)); keep(t16107); t16107r; }); })});
if (truthy(({ const Value t16110 = S37_14106; ({ const Value t16111[] = {Value(0.2)}; invoke(t16110, NM(253), SITE(10344), t16111, uint32_t(1)); }); }))) {
(void)({ const Value t16112 = S37_14106; ({ const Value t16113[] = {TX(1111), Value((-26.0)), element(l_14108, 0.0)}; invoke(t16112, NM(943), SITE(10345), t16113, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t16114 = l_14108; ({ const Value t16115[] = {Value(function(w1074, "", 1, {}, 2))}; invoke(t16114, NM(21), SITE(10346), t16115, uint32_t(1)); }); });
(void)({ const Value t16116 = c2_14107; ({ const Value t16117[] = {Value(function(w1075, "", 1, {}, 2))}; invoke(t16116, NM(21), SITE(10347), t16117, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16118 = S37_14106; ({ Arr* t16119 = array(1); spread(t16119, ({ const Value t16120 = l_14108; ({ const Value t16121[] = {Value(function(w1076, "", 1, {}, 2))}; invoke(t16120, NM(16), SITE(10348), t16121, uint32_t(1)); }); })); const Value t16119r = invoke(t16118, NM(299), SITE(10349), t16119->a, uint32_t(t16119->n)); keep(t16119); t16119r; }); })});
co_return undefined;
}
Value w1069(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1069(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35094
static Sleeper g1152(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_13912 = c.fn->held_()[0]; Value S37_14276 = c[0]; 
Value a2_14277 = ({ const Value t17083 = S37_14276; ({ const Value t17084[] = {({ const Value t17085 = S37_14276; ({ const Value t17086[] = {TX(773), ({ Obj* t17087 = object(2); copyInto(t17087, CREW_13912); t17087->put(NM(697), ({ 0.0; undefined; })); Value{t17087}; })}; invoke(t17085, NM(949), SITE(11034), t17086, uint32_t(2)); }); }), TX(250)}; invoke(t17083, NM(960), SITE(11035), t17084, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17088 = a2_14277; ({ const Value t17089[] = {get(S37_14276, NM(7), SITE(11036)), get(S37_14276, NM(138), SITE(11037)), made(SHAPE(219), {Value(true)})}; invoke(t17088, NM(958), SITE(11038), t17089, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17090 = a2_14277; ({ const Value t17091[] = {TX(1013), Value(1.7)}; invoke(t17090, NM(962), SITE(11039), t17091, uint32_t(2)); }); })});
(void)({ const Value t17092 = S37_14276; ({ const Value t17093[] = {TX(800), Value((-24.0)), a2_14277, Value(0.6)}; invoke(t17092, NM(943), SITE(11040), t17093, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t17094 = a2_14277; ({ const Value t17095[] = {TX(785), ({ const Value t17096 = S37_14276; ({ const Value t17097[] = {Value(5.0), Value(8.0)}; invoke(t17096, NM(145), SITE(11041), t17097, uint32_t(2)); }); }), made(SHAPE(119), {TX(875)})}; invoke(t17094, NM(962), SITE(11042), t17095, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17098 = a2_14277; ({ const Value t17099[] = {TX(565), Value(1.6)}; invoke(t17098, NM(962), SITE(11043), t17099, uint32_t(2)); }); })});
if (truthy(({ const Value t17100 = S37_14276; ({ const Value t17101[] = {Value(0.5)}; invoke(t17100, NM(253), SITE(11044), t17101, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t17102 = a2_14277; ({ const Value t17103[] = {TX(1024), Value(3.0), made(SHAPE(119), {TX(786)})}; invoke(t17102, NM(962), SITE(11045), t17103, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t17104 = a2_14277; ({ const Value t17105[] = {TX(1013), Value(1.7)}; invoke(t17104, NM(962), SITE(11046), t17105, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17106 = a2_14277; ({ const Value t17107[] = {TX(1013), Value(1.7)}; invoke(t17106, NM(962), SITE(11047), t17107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17108 = a2_14277; ({ const Value t17109[] = {TX(250), made(SHAPE(219), {Value(true)})}; invoke(t17108, NM(964), SITE(11048), t17109, uint32_t(2)); }); })});
co_return undefined;
}
Value w1152(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1152(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35337
static Sleeper g1192(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14359 = c[0]; 
const Value t17672 = listOf(({ const Value t17671[] = {S37_14359, Value(function(w1193, "", 2, {}, 2)), Value(2.0)}; call(G.group3_1351, undefined, t17671, uint32_t(3)); })); Value w_14360 = element(t17672, 0.0); Value m3_14361 = element(t17672, 1.0);
(void)(co_await Each{({ const Value t17673 = S37_14359; ({ const Value t17674[] = {({ const Value t17675 = w_14360; ({ const Value t17676[] = {add(get(S37_14359, NM(7), SITE(11376)), Value(0.5)), get(S37_14359, NM(138), SITE(11377))}; invoke(t17675, NM(958), SITE(11378), t17676, uint32_t(2)); }); }), ({ const Value t17677 = m3_14361; ({ const Value t17678[] = {Value((num(get(S37_14359, NM(7), SITE(11379))) - 0.5)), get(S37_14359, NM(138), SITE(11380))}; invoke(t17677, NM(958), SITE(11381), t17678, uint32_t(2)); }); })}; invoke(t17673, NM(299), SITE(11382), t17674, uint32_t(2)); }); })});
(void)({ const double t17679 = (-1.0); set(w_14360, NM(144), Value(t17679), SITE(11383)); t17679; });
(void)({ const double t17680 = 1.0; set(m3_14361, NM(144), Value(t17680), SITE(11384)); t17680; });
(void)(co_await Each{({ const Value t17681 = m3_14361; ({ const Value t17682[] = {TX(1092), Value(2.0)}; invoke(t17681, NM(962), SITE(11385), t17682, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17683 = S37_14359; ({ const Value t17684[] = {({ const Value t17685 = m3_14361; ({ const Value t17686[] = {TX(1218), Value(5.0), made(SHAPE(119), {TX(1146)})}; invoke(t17685, NM(962), SITE(11386), t17686, uint32_t(3)); }); }), ({ const Value t17687 = w_14360; ({ const Value t17688[] = {TX(1031), Value(5.0)}; invoke(t17687, NM(962), SITE(11387), t17688, uint32_t(2)); }); })}; invoke(t17683, NM(299), SITE(11388), t17684, uint32_t(2)); }); })});
if (truthy(({ const Value t17689 = S37_14359; ({ const Value t17690[] = {Value(0.8)}; invoke(t17689, NM(253), SITE(11389), t17690, uint32_t(1)); }); }))) {
{
(void)({ const Value t17691 = S37_14359; ({ const Value t17692[] = {TX(885), Value((-16.0)), w_14360}; invoke(t17691, NM(943), SITE(11390), t17692, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17693 = S37_14359; ({ const Value t17694[] = {({ const Value t17695 = m3_14361; ({ const Value t17696[] = {TX(885), Value(2.0)}; invoke(t17695, NM(962), SITE(11391), t17696, uint32_t(2)); }); }), ({ const Value t17697 = w_14360; ({ const Value t17698[] = {TX(1054), Value(2.0)}; invoke(t17697, NM(962), SITE(11392), t17698, uint32_t(2)); }); })}; invoke(t17693, NM(299), SITE(11393), t17694, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17699 = w_14360; ({ const Value t17700[] = {Value((num(get(S37_14359, NM(7), SITE(11394))) - 0.1)), get(S37_14359, NM(138), SITE(11395)), made(SHAPE(219), {Value(true)})}; invoke(t17699, NM(958), SITE(11396), t17700, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17701 = S37_14359; ({ const Value t17702[] = {({ const Value t17703 = m3_14361; ({ const Value t17704[] = {TX(1219), Value(4.0)}; invoke(t17703, NM(962), SITE(11397), t17704, uint32_t(2)); }); }), ({ const Value t17705 = w_14360; ({ const Value t17706[] = {TX(1219), Value(4.0)}; invoke(t17705, NM(962), SITE(11398), t17706, uint32_t(2)); }); })}; invoke(t17701, NM(299), SITE(11399), t17702, uint32_t(2)); }); })});
(void)({ const Value t17707 = S37_14359; ({ const Value t17708[] = {TX(1069), Value((-18.0)), m3_14361}; invoke(t17707, NM(943), SITE(11400), t17708, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17709 = S37_14359; ({ const Value t17710[] = {({ const Value t17711 = w_14360; ({ const Value t17712[] = {Value(1.0)}; invoke(t17711, NM(964), SITE(11401), t17712, uint32_t(1)); }); }), ({ const Value t17713 = m3_14361; ({ const Value t17714[] = {Value(1.0)}; invoke(t17713, NM(964), SITE(11402), t17714, uint32_t(1)); }); })}; invoke(t17709, NM(299), SITE(11403), t17710, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t17715 = w_14360; ({ const Value t17716[] = {TX(886), Value(2.4)}; invoke(t17715, NM(962), SITE(11404), t17716, uint32_t(2)); }); })});
(void)({ const Value t17717 = S37_14359; ({ const Value t17718[] = {({ const Value t17719 = w_14360; ({ const Value t17720[] = {Value(1.0), made(SHAPE(208), {Value(1.9)})}; invoke(t17719, NM(964), SITE(11405), t17720, uint32_t(2)); }); })}; invoke(t17717, NM(342), SITE(11406), t17718, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17721 = m3_14361; ({ const Value t17722[] = {TX(1218), Value(3.0)}; invoke(t17721, NM(962), SITE(11407), t17722, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17723 = m3_14361; ({ const Value t17724[] = {TX(969), Value(0.1)}; invoke(t17723, NM(962), SITE(11408), t17724, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17725 = m3_14361; ({ const Value t17726[] = {TX(1220), Value(4.0)}; invoke(t17725, NM(962), SITE(11409), t17726, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17727 = m3_14361; ({ const Value t17728[] = {TX(780), Value(2.0)}; invoke(t17727, NM(962), SITE(11410), t17728, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17729 = m3_14361; ({ const Value t17730[] = {Value(12.0)}; invoke(t17729, NM(387), SITE(11411), t17730, uint32_t(1)); }); })});
(void)({ const Value t17731 = TX(787); set(m3_14361, NM(58), t17731, SITE(11412)); t17731; });
(void)(co_await Each{({ const Value t17732 = m3_14361; ({ const Value t17733[] = {TX(768), Value(6.0), made(SHAPE(119), {TX(787)})}; invoke(t17732, NM(962), SITE(11413), t17733, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17734 = m3_14361; ({ const Value t17735[] = {Value((-1.0))}; invoke(t17734, NM(964), SITE(11414), t17735, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1192(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1192(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36095
static Sleeper g1267(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14549 = c[0]; 
Value s2_14550 = ({ const Value t19280 = S37_14549; ({ const Value t19281[] = {Value((-1.0)), Value(1.0)}; invoke(t19280, NM(959), SITE(12486), t19281, uint32_t(2)); }); }); Value l_14551 = ({ const Value t19282[] = {S37_14549, listed({TX(778), TX(778)}), Value(2.0), (less(s2_14550, Value(0.0), 1) ? TX(9) : TX(13))}; call(G.group3_1351, undefined, t19282, uint32_t(4)); });
(void)(co_await Each{({ const Value t19283 = S37_14549; ({ Arr* t19284 = array(1); spread(t19284, ({ const Value t19285 = l_14551; ({ const Value t19286[] = {Value(function(w1268, "", 2, {S37_14549, s2_14550}, 2))}; invoke(t19285, NM(16), SITE(12487), t19286, uint32_t(1)); }); })); const Value t19284r = invoke(t19283, NM(299), SITE(12488), t19284->a, uint32_t(t19284->n)); keep(t19284); t19284r; }); })});
(void)({ const Value t19287 = TX(770); set(element(l_14551, 0.0), NM(58), t19287, SITE(12489)); t19287; });
Value h4_14552 = ({ const Value t19288 = S37_14549; ({ const Value t19289[] = {TX(1200), null, made(SHAPE(225), {(less(s2_14550, Value(0.0), 1) ? Value((num(element(get(S37_14549, NM(347), SITE(12490)), 0.0)) - 2.0)) : add(element(get(S37_14549, NM(347), SITE(12491)), 1.0), Value(2.0))), get(S37_14549, NM(138), SITE(12492))})}; invoke(t19288, NM(961), SITE(12493), t19289, uint32_t(3)); }); }); Value g_14553 = ({ const Value t19294 = ({ const Value t19290 = S37_14549; ({ const Value t19291[] = {Value(0.5)}; invoke(t19290, NM(253), SITE(12494), t19291, uint32_t(1)); }); }); !truthy(t19294) ? t19294 : ({ const Value t19292 = S37_14549; ({ const Value t19293[] = {TX(1200), null, made(SHAPE(225), {(less(s2_14550, Value(0.0), 1) ? Value((num(element(get(S37_14549, NM(347), SITE(12495)), 0.0)) - 5.0)) : add(element(get(S37_14549, NM(347), SITE(12496)), 1.0), Value(5.0))), Value((num(get(S37_14549, NM(138), SITE(12497))) - 0.2))})}; invoke(t19292, NM(961), SITE(12498), t19293, uint32_t(3)); }); }); });
(void)({ const Value t19295 = S37_14549; ({ const Value t19296[] = {TX(1200), Value((-8.0)), h4_14552}; invoke(t19295, NM(943), SITE(12499), t19296, uint32_t(3)); }); });
(void)({ const Value t19297 = S37_14549; ({ const Value t19298[] = {({ const Value t19299 = element(l_14551, 0.0); ({ const Value t19300[] = {TX(769), Value(3.0), made(SHAPE(119), {TX(770)})}; invoke(t19299, NM(962), SITE(12500), t19300, uint32_t(3)); }); })}; invoke(t19297, NM(342), SITE(12501), t19298, uint32_t(1)); }); });
if (truthy(g_14553)) {
(void)({ const Value t19301 = S37_14549; ({ const Value t19302[] = {({ const Value t19303 = g_14553; ({ const Value t19304[] = {Value(({ Value t19305 = get(S37_14549, NM(7), SITE(12502)); (num(t19305) - (num(s2_14550) * 3.4)); })), Value((num(get(S37_14549, NM(138), SITE(12503))) - 0.2)), made(SHAPE(208), {Value(2.4)})}; invoke(t19303, NM(958), SITE(12504), t19304, uint32_t(3)); }); })}; invoke(t19301, NM(342), SITE(12505), t19302, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t19306 = h4_14552; ({ const Value t19307[] = {Value(({ Value t19308 = get(S37_14549, NM(7), SITE(12506)); (num(t19308) - (num(s2_14550) * 2.0)); })), get(S37_14549, NM(138), SITE(12507)), made(SHAPE(208), {Value(3.0)})}; invoke(t19306, NM(958), SITE(12508), t19307, uint32_t(3)); }); })});
(void)({ const Value t19309 = S37_14549; ({ const Value t19310[] = {TX(1090), Value((-8.0)), element(l_14551, 0.0)}; invoke(t19309, NM(943), SITE(12509), t19310, uint32_t(3)); }); });
(void)({ Value t19312 = element(l_14551, 0.0); ({ const Value t19311 = ({ 0.0; undefined; }); set(t19312, NM(58), t19311, SITE(12510)); t19311; }); });
Value b_14554 = ({ const Value t19313 = S37_14549; ({ const Value t19314[] = {TX(418), Value(({ Value t19315 = get(S37_14549, NM(7), SITE(12511)); (num(t19315) - (num(s2_14550) * 0.4)); })), get(S37_14549, NM(138), SITE(12512))}; invoke(t19313, NM(967), SITE(12513), t19314, uint32_t(3)); }); });
(void)({ const Value t19316 = S37_14549; ({ const Value t19317[] = {({ const Value t19318 = S37_14549; ({ Arr* t19319 = array(1); spread(t19319, ({ const Value t19320 = l_14551; ({ const Value t19321[] = {Value(function(w1269, "", 1, {S37_14549, s2_14550}, 2))}; invoke(t19320, NM(16), SITE(12514), t19321, uint32_t(1)); }); })); const Value t19319r = invoke(t19318, NM(299), SITE(12515), t19319->a, uint32_t(t19319->n)); keep(t19319); t19319r; }); })}; invoke(t19316, NM(342), SITE(12516), t19317, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19322 = h4_14552; ({ const Value t19323[] = {Value(({ Value t19324 = get(S37_14549, NM(7), SITE(12517)); (num(t19324) - (num(s2_14550) * 0.8)); })), get(S37_14549, NM(138), SITE(12518)), made(SHAPE(208), {Value(1.4)})}; invoke(t19322, NM(958), SITE(12519), t19323, uint32_t(3)); }); })});
(void)({ const double t19325 = 1.0; set(h4_14552, NM(804), Value(t19325), SITE(12520)); t19325; });
(void)({ const Value t19326 = S37_14549; ({ const Value t19327[] = {TX(1248), Value((-12.0)), h4_14552}; invoke(t19326, NM(943), SITE(12521), t19327, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19328 = S37_14549; ({ const Value t19329[] = {({ const Value t19330 = S37_14549; ({ const Value t19331[] = {Value(6.0), Value(10.0)}; invoke(t19330, NM(145), SITE(12522), t19331, uint32_t(2)); }); })}; invoke(t19328, NM(894), SITE(12523), t19329, uint32_t(1)); }); })});
(void)({ const double t19332 = 0.0; set(h4_14552, NM(804), Value(t19332), SITE(12524)); t19332; });
(void)({ const bool t19333 = true; set(b_14554, NM(968), Value(t19333), SITE(12525)); t19333; });
(void)({ const Value t19334 = S37_14549; ({ const Value t19335[] = {TX(1200), Value((-8.0)), h4_14552}; invoke(t19334, NM(943), SITE(12526), t19335, uint32_t(3)); }); });
Value m3_14555 = ({ const Value t19336 = S37_14549; ({ const Value t19337[] = {TX(1012), (less(s2_14550, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t19336, NM(960), SITE(12527), t19337, uint32_t(2)); }); });
(void)({ const Value t19338 = TX(720); set(m3_14555, NM(58), t19338, SITE(12528)); t19338; });
(void)(co_await Each{({ const Value t19339 = m3_14555; ({ const Value t19340[] = {({ Value t19341 = get(S37_14549, NM(7), SITE(12529)); add(t19341, Value((num(s2_14550) * 2.4))); }), get(S37_14549, NM(138), SITE(12530))}; invoke(t19339, NM(958), SITE(12531), t19340, uint32_t(2)); }); })});
(void)({ const Value t19342 = S37_14549; ({ const Value t19343[] = {TX(1156), Value((-10.0)), m3_14555}; invoke(t19342, NM(943), SITE(12532), t19343, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19344 = m3_14555; ({ const Value t19345[] = {TX(884), Value(1.6), made(SHAPE(210), {Value((-num(s2_14550)))})}; invoke(t19344, NM(962), SITE(12533), t19345, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19346 = S37_14549; ({ const Value t19347[] = {({ const Value t19348 = m3_14555; ({ const Value t19349[] = {TX(721), Value(3.0), made(SHAPE(210), {Value((-num(s2_14550)))})}; invoke(t19348, NM(962), SITE(12534), t19349, uint32_t(3)); }); }), ({ const Value t19350 = Value(function(w1270, "", 0, {h4_14552, s2_14550, S37_14549}, 0)); call(t19350, undefined, nullptr, uint32_t(0)); }), (truthy(g_14553) ? ({ const Value t19351 = Value(function(w1271, "", 0, {g_14553, s2_14550, S37_14549}, 0)); call(t19351, undefined, nullptr, uint32_t(0)); }) : ({ const Value t19352 = S37_14549; ({ const Value t19353[] = {Value(0.0)}; invoke(t19352, NM(894), SITE(12535), t19353, uint32_t(1)); }); }))}; invoke(t19346, NM(299), SITE(12536), t19347, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19354 = m3_14555; ({ const Value t19355[] = {TX(776), Value(3.0)}; invoke(t19354, NM(962), SITE(12537), t19355, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19356 = m3_14555; ({ const Value t19357[] = {s2_14550}; invoke(t19356, NM(964), SITE(12538), t19357, uint32_t(1)); }); })});
co_return undefined;
}
Value w1267(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1267(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36204
Value w1285(const Call& c) { (void)c;   const Value S37_14572 = c.fn->held_()[0];  Value a2_14578 = c[0]; 
return ({ const Value t19531 = Value(function(w1286, "", 0, {S37_14572, a2_14578}, 0)); call(t19531, undefined, nullptr, uint32_t(0)); });
}
// function 36947
Value w1379(const Call& c) { (void)c;     Value a2_14808 = c[0]; 
return ({ const Value t21003 = a2_14808; ({ const Value t21004[] = {Value(1.0)}; invoke(t21003, NM(964), SITE(13626), t21004, uint32_t(1)); }); });
}
// function 37185
static Sleeper g1401(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14871 = c.fn->held_()[0]; const Value k_14872 = c.fn->held_()[1]; const Value l_14875 = c.fn->held_()[2];  
{ double i_14878 = 0.0;
for (; (i_14878 < 4.0); (i_14878 = (i_14878 + 1.0))) {
{
(void)(co_await Each{({ const Value t21528 = S37_14871; ({ const Value t21529[] = {({ const Value t21530 = S37_14871; ({ const Value t21531[] = {Value(4.0), Value(8.0)}; invoke(t21530, NM(145), SITE(13987), t21531, uint32_t(2)); }); })}; invoke(t21528, NM(894), SITE(13988), t21529, uint32_t(1)); }); })});
(void)({ const Value t21532 = S37_14871; ({ const Value t21533[] = {k_14872, Value((-18.0)), ({ const Value t21534 = S37_14871; ({ const Value t21535[] = {l_14875}; invoke(t21534, NM(959), SITE(13989), t21535, uint32_t(1)); }); })}; invoke(t21532, NM(943), SITE(13990), t21533, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1401(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1401(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37557
Value w1447(const Call& c) { (void)c;   const Value p_15023 = c.fn->held_()[0];  Value a2_15024 = c[0]; Value i_15025 = c[1]; 
return ({ const Value t22401 = a2_15024; ({ const Value t22402[] = {p_15023, Value((3.6 + (num(i_15025) * 0.15))), made(SHAPE(210), {Value(1.0)})}; invoke(t22401, NM(962), SITE(14520), t22402, uint32_t(3)); }); });
}
// function 39233
Value w1506(const Call& c) { (void)c;   const Value S37_15231 = c.fn->held_()[0];  Value a2_15234 = c[0]; Value i_15235 = c[1]; 
return ({ const Value t23690 = a2_15234; ({ const Value t23691[] = {Value(({ double t23692 = (num(get(S37_15231, NM(7), SITE(15374))) - 1.8); (t23692 + (num(i_15235) * 1.2)); })), get(S37_15231, NM(138), SITE(15375))}; invoke(t23690, NM(958), SITE(15376), t23691, uint32_t(2)); }); });
}
// function 39318
Value w1516(const Call& c) { (void)c;     Value a2_15268 = c[0]; 
(void)({ const Value t23913 = ({ 0.0; undefined; }); set(a2_15268, NM(58), t23913, SITE(15533)); t23913; });
(void)({ const Value t23914 = a2_15268; const Value t23916 = get(t23914, NM(7), SITE(15534)); const double t23917 = (num(t23916) - 1.0); set(t23914, NM(7), Value(t23917), SITE(15535)); t23917; });
return undefined;
}
// function 39324
Value w1518(const Call& c) { (void)c;     Value a2_15271 = c[0]; 
return Value(({ const double t23920 = 1.0; set(a2_15271, NM(144), Value(t23920), SITE(15539)); t23920; }));
}
// function 39387
Value w1534(const Call& c) { (void)c;   const Value S37_15299 = c.fn->held_()[0];  Value a2_15307 = c[0]; 
return ({ const Value t24069 = a2_15307; ({ const Value t24070[] = {({ const Value t24071 = S37_15299; ({ const Value t24072[] = {TX(780), TX(826), TX(825)}; invoke(t24071, NM(959), SITE(15632), t24072, uint32_t(3)); }); }), Value(2.6)}; invoke(t24069, NM(962), SITE(15633), t24070, uint32_t(2)); }); });
}
// function 47033
Value w1664(const Call& c) { (void)c;   const Value items_16321 = c.fn->held_()[0];  Value t_16364 = c[0]; Value i_16365 = c[1]; 
if (!truthy(get(t_16364, NM(131), SITE(17412)))) {
return undefined;
}
Value a2_16366 = element(items_16321, (num(i_16365) - 1.0)); Value z_16367 = element(items_16321, (num(i_16365) - 2.0));
double h4_16368 = (truthy(get(a2_16366, NM(1068), SITE(17418))) ? std::atan2((-1.0), 0.0) : ({ double t26436 = ({ double t26435 = ({ Value t26433 = get(a2_16366, NM(8), SITE(17413)); (num(t26433) - num(get(z_16367, NM(8), SITE(17414)))); }); std::atan2(t26435, ({ Value t26434 = get(a2_16366, NM(7), SITE(17415)); (num(t26434) - num(get(z_16367, NM(7), SITE(17416)))); })); }); (t26436 + (2.0 * std::atan(num(get(a2_16366, NM(126), SITE(17417)))))); }));
double q2_16369 = (({ double t26439 = ({ Value t26437 = get(t_16364, NM(8), SITE(17419)); (num(t26437) - num(get(a2_16366, NM(8), SITE(17420)))); }); std::atan2(t26439, ({ Value t26438 = get(t_16364, NM(7), SITE(17421)); (num(t26438) - num(get(a2_16366, NM(7), SITE(17422)))); })); }) - h4_16368);
(void)(q2_16369 = ({ double t26440 = std::sin(q2_16369); std::atan2(t26440, std::cos(q2_16369)); }));
(void)({ const double t26441 = std::tan((q2_16369 / 2.0)); set(t_16364, NM(126), Value(t26441), SITE(17423)); t26441; });
return undefined;
}
// arc 47210
Value w1690(const Call& c) { (void)c;   const Value o_16524 = c.fn->held_()[0]; const double t_16518 = num(c.fn->held_()[1]); const double c2_16519 = num(c.fn->held_()[2]); const double d_16520 = num(c.fn->held_()[3]);  Value x_16536 = c[0]; Value y_16537 = c[1]; Value r_16538 = c[2]; Value a2_16539 = c[3]; Value b_16540 = c[4]; Value cc_16541 = c[5]; 
return ({ const Value t26745 = o_16524; ({ Arr* t26746 = array(5); spread(t26746, f1685(x_16536, y_16537, c2_16519, d_16520)); t26746->push(Value((num(r_16538) / 100.0))); t26746->push(add(a2_16539, Value(t_16518))); t26746->push(add(b_16540, Value(t_16518))); t26746->push(cc_16541); const Value t26746r = invoke(t26745, NM(195), SITE(17603), t26746->a, uint32_t(t26746->n)); keep(t26746); t26746r; }); });
}
// alone 51097
double f1821(Value r_17820, Value X_17821, Value u_17822, Value near13_17797, Value f3_17771, Value dz_17772, Value H6_17779, Value st4_17774, Value stay_17785, Value S03_17786, Value carX_17778, Value a2_17780, Value STILL_17788, Value da_17787) { Globals& G = *now_; 
if ((equal(r_17820, near13_17797) || !truthy(near13_17797))) {
return 1.0;
}
Value N8_17823 = f1817(near13_17797, MISSING, stay_17785, STILL_17788, da_17787, dz_17772, H6_17779); double M7_17824 = (num(f3_17771) / num(add(get(N8_17823, NM(667), SITE(19600)), dz_17772))); Value G17_17825 = get(near13_17797, NM(329), SITE(19601)); Value d_17826 = ({ Value t29939 = ({ Value t29937 = element(get(H6_17779, NM(1229), SITE(19602)), 0.0); add(t29937, Value(({ double t29936 = (({ Value t29935 = get(st4_17774, NM(152), SITE(19603)); (num(t29935) * num(get(near13_17797, NM(138), SITE(19604)))); }) * 0.4); (t29936 * (truthy(stay_17785) ? 0.12 : 1.0)); }))); }); add(t29939, Value((num(G17_17825) * num(({ const Value t29938[] = {get(H6_17779, NM(136), SITE(19605)), add(Value(3100.0), get(near13_17797, NM(1223), SITE(19606)))}; call(G.hash_259, undefined, t29938, uint32_t(2)); }))))); }); double mid5_17827 = Jround((({ Value t29940 = add(add(S03_17786, get(N8_17823, NM(142), SITE(19607))), d_17826); (num(t29940) - ((num(carX_17778) - num(X_17821)) / M7_17824)); }) / num(G17_17825)));
double k_17828 = 1.0;
{ Box* i_17829 = box(Value((mid5_17827 - 1.0)));
for (bool t29941 = false;; t29941 = true) { if (t29941) { i_17829 = box(i_17829->v); (i_17829->v = Value((num(i_17829->v) + 1.0)));
 } if (!less(i_17829->v, Value((mid5_17827 + 1.0)), 2)) break;
{
double die2_17831 = ({ Value t29942 = f1822(0.0, H6_17779, near13_17797, i_17829, N8_17823); (num(t29942) / num(get(near13_17797, NM(61), SITE(19608)))); });
if ((die2_17831 > 1.0)) {
continue;
}
Value on13_17832 = ({ const Value t29943[] = {Value((((num(get(a2_17780, NM(1212), SITE(19609))) * 1.12) - die2_17831) / 0.16))}; call(G.clamp4_255, undefined, t29943, uint32_t(1)); }); Value x_17833 = add(carX_17778, Value((({ double t29945 = ((({ double t29944 = (num(i_17829->v) * num(G17_17825)); (t29944 + (((num(f1822(1.0, H6_17779, near13_17797, i_17829, N8_17823)) - 0.5) * num(G17_17825)) * 0.42)); }) - num(d_17826)) - num(S03_17786)); (t29945 - num(get(N8_17823, NM(142), SITE(19610)))); }) * M7_17824))); double half5_17834 = ({ double t29949 = ((num(({ const Value t29946[] = {element(get(near13_17797, NM(4), SITE(19611)), 0.0), element(get(near13_17797, NM(4), SITE(19612)), 1.0), Value(Jpow(num(f1822(2.0, H6_17779, near13_17797, i_17829, N8_17823)), 1.5))}; call(G.mix3_256, undefined, t29946, uint32_t(3)); })) * M7_17824) * 0.78); (t29949 + (({ double t29948 = (num(({ const Value t29947[] = {element(get(r_17820, NM(4), SITE(19613)), 0.0), element(get(r_17820, NM(4), SITE(19614)), 1.0), Value(Jpow(num(u_17822), 1.5))}; call(G.mix3_256, undefined, t29947, uint32_t(3)); })) * num(f3_17771)); (t29948 / num(add(get(r_17820, NM(138), SITE(19615)), dz_17772))); }) * 0.6)); });
(void)(k_17828 = ({ double t29950 = k_17828; (t29950 * (1.0 - (num(on13_17832) * std::exp((-Jpow(((num(X_17821) - num(x_17833)) / half5_17834), 6.0)))))); }));
}
} }
return k_17828;
}
// function 51189
Value w1827(const Call& c) { (void)c;   const Value z_17878 = c.fn->held_()[0]; const Value f3_17771 = c.fn->held_()[1]; const Value dz_17772 = c.fn->held_()[2]; const Value r_17873 = c.fn->held_()[3]; const double id_17897 = num(c.fn->held_()[4]); const double seed2_17898 = num(c.fn->held_()[5]); const Value stay_17785 = c.fn->held_()[6]; const Value X_17895 = c.fn->held_()[7]; const double m3_17879 = num(c.fn->held_()[8]); const Value carX_17778 = c.fn->held_()[9]; const double at15_17892 = num(c.fn->held_()[10]); const double dr_17883 = num(c.fn->held_()[11]); const Value s2_17773 = c.fn->held_()[12]; const double come_17896 = num(c.fn->held_()[13]); const Value yh_17770 = c.fn->held_()[14]; const Value box10_17767 = c.fn->held_()[15]; const double soon2_17790 = num(c.fn->held_()[16]); const Value right_17768 = c.fn->held_()[17]; const Value here3_17776 = c.fn->held_()[18]; const double clear2_17783 = num(c.fn->held_()[19]); const Value L3_17766 = c.fn->held_()[20]; const Value H6_17779 = c.fn->held_()[21]; const Value K_17764 = c.fn->held_()[22]; const Value cx_17781 = c.fn->held_()[23]; const Value rain2_17784 = c.fn->held_()[24]; Box* SPOT2_17799 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_17794 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_17775 = c.fn->held_()[27]; const Value c2_17765 = c.fn->held_()[28];  Value q2_17915 = c[0]; Value n3_17916 = c[1]; 
if (less(element(q2_17915, 2.0), Value(0.0), 1)) {
(void)f1826(q2_17915, n3_17916, z_17878, f3_17771, dz_17772, r_17873, id_17897, seed2_17898, stay_17785, X_17895, m3_17879, carX_17778, at15_17892, dr_17883, s2_17773, come_17896, yh_17770, box10_17767, soon2_17790, right_17768, here3_17776, clear2_17783, L3_17766, H6_17779, K_17764, cx_17781, rain2_17784, SPOT2_17799, drawn2_17794, time_17775, c2_17765);
}
return undefined;
}
// function 54915
Value w1877(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18268 = c[0]; 
for (Walk t30731(listed({Value((-1.0)), Value(1.0)})); t30731.next();) { Value d_18269 = t30731.now();
{
(void)({ const Value t30732 = p2_18268; ({ const Value t30733[] = {glue({TX(1808), Value((num(d_18269) * 0.06)), TX(1809), Value((num(d_18269) * 0.1)), TX(1810), Value((num(d_18269) * 0.1)), TX(1811)}), Value(0.0), TX(1812), Value(0.013)}; invoke(t30732, NM(247), SITE(20104), t30733, uint32_t(4)); }); });
(void)({ const Value t30734 = p2_18268; ({ const Value t30735[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_18269) * 0.05)), Value((-0.12))})}), TX(1812), Value(0.012)}; invoke(t30734, NM(203), SITE(20105), t30735, uint32_t(3)); }); });
}
}
(void)({ const Value t30736 = p2_18268; ({ const Value t30737[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1812), Value(0.009)}; invoke(t30736, NM(203), SITE(20106), t30737, uint32_t(3)); }); });
(void)({ const Value t30738 = p2_18268; ({ const Value t30739[] = {Value(0.0), Value(0.0), Value(0.015), TX(1813), G.INK5_1809, Value(0.003)}; invoke(t30738, NM(142), SITE(20107), t30739, uint32_t(6)); }); });
return undefined;
}
// function 55894
Value w1941(const Call& c) { (void)c;     Value v_18751 = c[0]; 
return Value(Jround((num(v_18751) * 24.0)));
}
// function 55959
Value w1948(const Call& c) { (void)c;   const Value z_18789 = c.fn->held_()[0]; const Value e_18788 = c.fn->held_()[1];  Value X_18790 = c[0]; 
return Value((num(add(({ const Value t31645[] = {X_18790}; call(z_18789, undefined, t31645, uint32_t(1)); }), e_18788)) - 0.3));
}
// function 56134
Value w1983(const Call& c) { Globals& G = *now_; (void)c;   Box* l_18998 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t31990 = G.OURS_264; (t31990 + ({ double t31989 = G.LANE_263; (t31989 * (num(l_18998->v) - 0.5)); })); }));
}
// sea 58454
bool f2088(Box* w_19760, Box* f3_19776, Value seaAt_19868, Box* s2_19778, Value world_19757, Box* L3_19812, Box* here3_19783, Box* c2_19755, Box* yh_19788, Box* bot_19789, Value box10_19756, Box* sunEl_19795, Box* right_19790, Box* k_19775, Box* pale2_19850, Box* view10_19793, Value st4_19758, Box* sky2_19794, Box* PX_19791, Box* PY_19792, Box* dz_19768, Box* time_19770, Box* WX_19813, Box* H0_19785, Box* carX_19786) { 
double wide4_20150 = (((num(w_19760->v) * 0.5) * 2400.0) / num(f3_19776->v)); Value own__20151 = seaAt_19868; Value mid5_20153 = ({ const Value t34949[] = {s2_19778->v}; call(own__20151, undefined, t34949, uint32_t(1)); }); Value R4_20154 = f2089(1.0, own__20151, s2_19778, wide4_20150); Value Q5_20155 = f2089((-1.0), own__20151, s2_19778, wide4_20150);
if (((!truthy(mid5_20153) && equal(R4_20154, null)) && equal(Q5_20155, null))) {
return false;
}
return f2090(world_19757, s2_19778, L3_19812, here3_19783, c2_19755, yh_19788, bot_19789, box10_19756, w_19760, sunEl_19795, right_19790, k_19775, pale2_19850, view10_19793, f3_19776, st4_19758, sky2_19794, PX_19791, PY_19792, dz_19768, time_19770, WX_19813, H0_19785, carX_19786);
}
// function 59686
Value w2172(const Call& c) { (void)c;     Value q2_20795 = c[0]; 
return Value(({ Value t36403 = get(q2_20795, NM(1414), SITE(23386)); !equal(t36403, ({ 0.0; undefined; })); }));
}
// function 61589
Value w2308(const Call& c) { (void)c;   Box* X_21771 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21777 = c[0]; 
return Value((equal(get(q2_21777, NM(57), SITE(25066)), TX(61)) && (std::fabs(({ Value t39247 = get(q2_21777, NM(78), SITE(25067)); (num(t39247) - num(X_21771->v)); })) < 14.0)));
}
// function 61990
Value w2339(const Call& c) { Globals& G = *now_; (void)c;   Box* X_21960 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_21969 = c[0]; 
return Value(((((equal(get(i_21969, NM(57), SITE(25378)), TX(48)) || equal(get(i_21969, NM(57), SITE(25379)), TX(65))) && ({ Value t39736 = X_21960->v; less(t39736, Value((num(get(i_21969, NM(78), SITE(25380))) - 5.0)), 1); })) && ({ Value t39737 = X_21960->v; less(t39737, add(get(i_21969, NM(76), SITE(25381)), Value(5.0)), 0); })) || (equal(get(i_21969, NM(57), SITE(25382)), TX(41)) && ({ double t39739 = std::fabs(({ Value t39738 = X_21960->v; (num(t39738) - num(get(i_21969, NM(78), SITE(25383)))); })); less(Value(t39739), add(get(G.STOP_811, NM(130), SITE(25384)), Value(8.0)), 0); }))));
}
// toSun 58045
Value f2360(Value x_22188, Box* sunX_19797, Box* w_19760) { Globals& G = *now_; 
return ({ const Value t40215[] = {Value(({ double t40216 = (num(sunX_19797->v) - num(x_22188)); (t40216 / (num(w_19760->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t40215, uint32_t(3)); });
}
// function 58055
Value w2373(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_19813 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_22208 = c[0]; Value i_22209 = c[1]; 
return ({ const Value t40240[] = {q2_22208, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_22209), (truthy(WX_19813->v) ? ({ const Value t40241[] = {({ const Value t40242 = get(here3_19783->v, NM(887), SITE(25649)); truthy(t40242) ? t40242 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_258, undefined, t40241, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_256, undefined, t40240, uint32_t(3)); });
}
// time 58081
Value w2385(const Call& c) { (void)c;   Box* moves_22226 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_22226->v = Value(true));
return time_19770->v;
}
// function 58586
Value w2414(const Call& c) { (void)c;   Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_22369 = c[0]; 
return ({ const Value t40494 = get(element(RG_19769->v, q2_22369), NM(487), SITE(25817)); !truthy(t40494) ? t40494 : get(element(RG_19769->v, q2_22369), NM(447), SITE(25818)); });
}
// edge5 60939
Value f2441(Value z_22504, Value up6_22505, double M7_19892, Box* PX_19791, Box* X02_19890, double dX_19889, Box* PY_19792, Value P15_19893, Box* c2_19755, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785) { if (missing(up6_22505)) up6_22505 = Value(0.0); 
{ double i_22506 = 0.0;
for (; (i_22506 <= M7_19892); (i_22506 = (i_22506 + 1.0))) {
{
Value q2_22507 = f2440(i_22506, z_22504); Value x_22508 = f2357(add(X02_19890->v, Value((i_22506 * dX_19889))), q2_22507, carX_19786, s2_19778, f3_19776, dz_19768); double y_22509 = f2358(add(element(P15_19893, i_22506), up6_22505), q2_22507, yh_19788, H0_19785, f3_19776, dz_19768);
if (truthy(i_22506)) { (void)({ const Value t40593 = c2_19755->v; ({ const Value t40594[] = {x_22508, Value(y_22509)}; invoke(t40593, NM(185), SITE(25870), t40594, uint32_t(2)); }); });
 } else { (void)({ const Value t40595 = c2_19755->v; ({ const Value t40596[] = {x_22508, Value(y_22509)}; invoke(t40595, NM(186), SITE(25871), t40596, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2441(const Call& c) { (void)c; const double M7_19892 = num(c.fn->held_()[0]); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_19889 = num(c.fn->held_()[3]); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_19893 = c.fn->held_()[5]; Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2441(c[0], c[1], M7_19892, PX_19791, X02_19890, dX_19889, PY_19792, P15_19893, c2_19755, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785)); }
// function 61136
Value w2454(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_19813 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__19897 = c.fn->held_()[1]; const double M7_19892 = num(c.fn->held_()[2]); const Value edge5_19977 = c.fn->held_()[3]; const Value back5_19978 = c.fn->held_()[4]; const Value A3_19895 = c.fn->held_()[5]; const Value N__19896 = c.fn->held_()[6]; const Value P15_19893 = c.fn->held_()[7]; const double dX_19889 = num(c.fn->held_()[8]); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_19881 = c.fn->held_()[10]; const Value asphalt_19975 = c.fn->held_()[11]; Box* stop2_19903 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_19905 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_19887 = c.fn->held_()[15]; const Value st4_19758 = c.fn->held_()[16]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box10_19756 = c.fn->held_()[25]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_19757 = c.fn->held_()[27]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t40630 = WX_19813->v; ({ const Value t40631[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), made(SHAPE(437), {Value(function(w2455, "tracks", 0, {Q__19897, Value(M7_19892)}, 2)), edge5_19977, back5_19978, A3_19895, N__19896, P15_19893, Value(M7_19892), Value(dX_19889), FARS2_19885->v, Value(G.NEAR5_1947), lane3_19881, asphalt_19975, stop2_19903->v, blocked_19905->v, near13_19899->v, Q__19897, DIRTY_19887})}; invoke(t40630, NM(438), SITE(25885), t40631, uint32_t(2)); }); });
}
// flood2 62324
Value f2469(Value X_22637, Value z_22638, Value dir_22639, double E2_22640, Value reach7_22641, Value hi_22642, double gap3_22643, Box* dz_19768, Box* f3_19776, Box* PX_19791, Box* PY_19792, Value world_19757, Box* right_19790, Value box10_19756, Value pools5_20026, Box* c2_19755, Box* yh_19788, Box* white2_19806, Box* L3_19812, Box* carX_19786, Box* RG_19769, Box* here3_19783, Value edge5_19977, Value A3_19895, Value back5_19978, Value N__19896, Box* bot_19789, Box* s2_19778, Box* H0_19785, Box* ra_19807, Box* rt_19809, Box* rb_19808, double M7_19892, Box* X02_19890, double dX_19889, Value P15_19893) { Globals& G = *now_; if (missing(hi_22642)) hi_22642 = Value(0.0); if (missing(gap3_22643)) gap3_22643 = 0.55; 
Value Z6_22644 = add(z_22638, dz_19768->v); double m3_22645 = (num(f3_19776->v) / num(Z6_22644)); Value x_22646 = f2357(X_22637, z_22638, carX_19786, s2_19778, f3_19776, dz_19768); double y_22647 = f2358(({ const Value t40679 = world_19757; ({ const Value t40680[] = {X_22637}; invoke(t40679, NM(42), SITE(25904), t40680, uint32_t(1)); }); }), z_22638, yh_19788, H0_19785, f3_19776, dz_19768);
if (((E2_22640 < 0.02) || (less(dir_22639, Value(0.0), 1) ? (less(x_22646, right_19790->v, 1) || less(x_22646, Value(({ Value t40681 = get(box10_19756, NM(7), SITE(25905)); (num(t40681) - ((num(reach7_22641) * m3_22645) * 1.2)); })), 0)) : (less(x_22646, get(box10_19756, NM(7), SITE(25906)), 0) || less(x_22646, add(right_19790->v, Value(((num(reach7_22641) * m3_22645) * 1.2))), 1))))) {
return undefined;
}
Value mid5_22648 = add(X_22637, Value(((num(dir_22639) * num(reach7_22641)) * 0.3))); Value had_22649 = ({ const Value t40682 = pools5_20026; ({ const Value t40683[] = {Value(function(w2470, "", 2, {mid5_22648, reach7_22641}, 2)), Value(0.0)}; invoke(t40682, NM(469), SITE(25907), t40683, uint32_t(2)); }); });
(void)({ const Value t40684 = pools5_20026; ({ const Value t40685[] = {listed({mid5_22648, reach7_22641, Value(E2_22640)})}; invoke(t40684, NM(2), SITE(25908), t40685, uint32_t(1)); }); });
Value dodge_22650 = call(G.dodges_2006, undefined, nullptr, uint32_t(0)); double top3_22651 = 5.0; double steps3_22652 = (truthy(({ const Value t40686 = dodge_22650; !truthy(t40686) ? t40686 : Value(!equal(get(c2_19755->v, NM(338), SITE(25909)), Value(true))); })) ? 0.0 : 3.0); Value near__22653 = f2402(X_22637, world_19757); double tall2_22654 = Jmax(0.8, ((y_22647 - num(yh_19788->v)) / m3_22645)); Value T6_22655 = ({ const Value t40687[] = {made(SHAPE(438), {Z6_22644, Value(tall2_22654), f3_19776->v, dir_22639, hi_22642, reach7_22641, Value(gap3_22643), listed({Value((num((less(near__22653, Value(90.0), 0) ? near__22653 : Value((num(z_22638) - 2.0)))) - num(z_22638))), Value((num(f2401(X_22637, world_19757)) - num(z_22638)))}), Value(((less(f2362(TX(1690), RG_19769, ra_19807, rt_19809, rb_19808), Value(0.4), 1) || less(white2_19806->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_22652), get(L3_19812->v, NM(663), SITE(25910)), Value(top3_22651)})}; call(G.patch_6465, undefined, t40687, uint32_t(1)); });
if (!truthy(T6_22655)) {
return undefined;
}
Value k2_22656 = ({ const Value t40688[] = {Value(((E2_22640 / num(add(Value(1.0), had_22649))) / top3_22651))}; call(G.clamp4_255, undefined, t40688, uint32_t(1)); }); double up6_22657 = (({ double t40693 = f2358(({ const Value t40689 = world_19757; ({ const Value t40690[] = {add(X_22637, Value((num(dir_22639) * 25.0)))}; invoke(t40689, NM(42), SITE(25911), t40690, uint32_t(1)); }); }), z_22638, yh_19788, H0_19785, f3_19776, dz_19768); (t40693 - f2358(({ const Value t40691 = world_19757; ({ const Value t40692[] = {X_22637}; invoke(t40691, NM(42), SITE(25912), t40692, uint32_t(1)); }); }), z_22638, yh_19788, H0_19785, f3_19776, dz_19768)); }) / (25.0 * m3_22645)); double lean5_22658 = ((num(x_22646) - num(carX_19786->v)) / (tall2_22654 * m3_22645));

(void)({ const Value t40694 = c2_19755->v; invoke(t40694, NM(35), SITE(25913), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_19769->v, get(here3_19783->v, NM(403), SITE(25914))), NM(158), SITE(25915)))) {
{
(void)({ const Value t40695 = c2_19755->v; invoke(t40695, NM(179), SITE(25916), nullptr, uint32_t(0)); });
(void)f2441(A3_19895, undefined, M7_19892, PX_19791, X02_19890, dX_19889, PY_19792, P15_19893, c2_19755, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
(void)f2442(N__19896, undefined, M7_19892, c2_19755, PX_19791, X02_19890, dX_19889, PY_19792, P15_19893, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
(void)({ const Value t40696 = c2_19755->v; invoke(t40696, NM(316), SITE(25917), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_19755->v, NM(338), SITE(25918)), Value(true))) {
{
(void)({ const Value t40697 = TX(1955); set(c2_19755->v, NM(237), t40697, SITE(25919)); t40697; });
(void)({ Value t40699 = c2_19755->v; ({ const double t40698 = ((Jpow((1.0 + (num(k2_22656) * top3_22651)), (1.0 / steps3_22652)) - 1.0) / (Jpow((1.0 + top3_22651), (1.0 / steps3_22652)) - 1.0)); set(t40699, NM(30), Value(t40698), SITE(25920)); t40698; }); });
(void)f2471(c2_19755->v, dir_22639, up6_22657, lean5_22658, x_22646, y_22647);
{ double i_22676 = 0.0;
for (; (i_22676 < steps3_22652); (i_22676 = (i_22676 + 1.0))) {
(void)({ const Value t40701 = c2_19755->v; ({ const Value t40702[] = {get(T6_22655, NM(675), SITE(25921)), get(T6_22655, NM(254), SITE(25922)), get(T6_22655, NM(256), SITE(25923)), Value(({ Value t40703 = get(T6_22655, NM(255), SITE(25924)); (num(t40703) - num(get(T6_22655, NM(254), SITE(25925)))); })), Value(({ Value t40704 = get(T6_22655, NM(257), SITE(25926)); (num(t40704) - num(get(T6_22655, NM(256), SITE(25927)))); }))}; invoke(t40701, NM(47), SITE(25928), t40702, uint32_t(5)); }); });
} }
(void)({ const Value t40705 = c2_19755->v; invoke(t40705, NM(40), SITE(25929), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_22650)) {
{
(void)({ const Value t40706 = TX(1956); set(c2_19755->v, NM(237), t40706, SITE(25930)); t40706; });
(void)({ const Value t40707 = k2_22656; set(c2_19755->v, NM(30), t40707, SITE(25931)); t40707; });
(void)f2471(c2_19755->v, dir_22639, up6_22657, lean5_22658, x_22646, y_22647);
(void)({ const Value t40708 = c2_19755->v; ({ const Value t40709[] = {get(T6_22655, NM(675), SITE(25932)), get(T6_22655, NM(254), SITE(25933)), get(T6_22655, NM(256), SITE(25934)), Value(({ Value t40710 = get(T6_22655, NM(255), SITE(25935)); (num(t40710) - num(get(T6_22655, NM(254), SITE(25936)))); })), Value(({ Value t40711 = get(T6_22655, NM(257), SITE(25937)); (num(t40711) - num(get(T6_22655, NM(256), SITE(25938)))); }))}; invoke(t40708, NM(47), SITE(25939), t40709, uint32_t(5)); }); });
(void)({ const Value t40712 = c2_19755->v; invoke(t40712, NM(40), SITE(25940), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_19755->v, NM(1532), SITE(25941))) || !truthy(get(c2_19755->v, NM(245), SITE(25942))))) {
{
(void)({ const Value t40713 = c2_19755->v; invoke(t40713, NM(40), SITE(25943), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_22660 = ({ const Value t40714 = c2_19755->v; invoke(t40714, NM(245), SITE(25944), nullptr, uint32_t(0)); }); Value xs_22661 = ({ const Value t40715 = listed({get(T6_22655, NM(254), SITE(25945)), get(T6_22655, NM(255), SITE(25946))}); ({ const Value t40716[] = {Value(function(w2472, "", 1, {T6_22655, x_22646, dir_22639, Value(lean5_22658)}, 2))}; invoke(t40715, NM(500), SITE(25947), t40716, uint32_t(1)); }); }); Value ys_22662 = ({ const Value t40717 = listed({get(T6_22655, NM(254), SITE(25948)), get(T6_22655, NM(255), SITE(25949))}); ({ const Value t40718[] = {Value(function(w2474, "", 1, {T6_22655, Value(y_22647), Value(up6_22657)}, 2))}; invoke(t40717, NM(500), SITE(25950), t40718, uint32_t(1)); }); }); double x02_22663 = std::floor(num(({ double t40723 = ({ Value t40722 = get(M_2_22660, NM(125), SITE(25951)); (num(t40722) * ({ Value t40721 = get(box10_19756, NM(7), SITE(25952)); Jmax(num(t40721), num(({ const Value t40719 = global(NM(14), SITE(25953)); ({ Arr* t40720 = array(1); spread(t40720, xs_22661); const Value t40720r = invoke(t40719, NM(251), SITE(25954), t40720->a, uint32_t(t40720->n)); keep(t40720); t40720r; }); }))); })); }); add(Value(t40723), get(M_2_22660, NM(246), SITE(25955))); }))); double x2_22664 = std::ceil(num(({ double t40727 = ({ Value t40726 = get(M_2_22660, NM(125), SITE(25956)); (num(t40726) * Jmin(num(right_19790->v), num(({ const Value t40724 = global(NM(14), SITE(25957)); ({ Arr* t40725 = array(1); spread(t40725, xs_22661); const Value t40725r = invoke(t40724, NM(250), SITE(25958), t40725->a, uint32_t(t40725->n)); keep(t40725); t40725r; }); })))); }); add(Value(t40727), get(M_2_22660, NM(246), SITE(25959))); }))); double y02_22665 = std::floor(num(({ double t40732 = ({ Value t40731 = get(M_2_22660, NM(247), SITE(25960)); (num(t40731) * ({ Value t40730 = get(box10_19756, NM(8), SITE(25961)); Jmax(num(t40730), num(({ const Value t40728 = global(NM(14), SITE(25962)); ({ Arr* t40729 = array(1); spread(t40729, ys_22662); const Value t40729r = invoke(t40728, NM(251), SITE(25963), t40729->a, uint32_t(t40729->n)); keep(t40729); t40729r; }); }))); })); }); add(Value(t40732), get(M_2_22660, NM(201), SITE(25964))); }))); double y2_22666 = std::ceil(num(({ double t40736 = ({ Value t40735 = get(M_2_22660, NM(247), SITE(25965)); (num(t40735) * Jmin(num(bot_19789->v), num(({ const Value t40733 = global(NM(14), SITE(25966)); ({ Arr* t40734 = array(1); spread(t40734, ys_22662); const Value t40734r = invoke(t40733, NM(250), SITE(25967), t40734->a, uint32_t(t40734->n)); keep(t40734); t40734r; }); })))); }); add(Value(t40736), get(M_2_22660, NM(201), SITE(25968))); }))); double w0_22667 = (x2_22664 - x02_22663); double h0_22668 = (y2_22666 - y02_22665);
if (((w0_22667 < 2.0) || (h0_22668 < 2.0))) {
{
(void)({ const Value t40737 = c2_19755->v; invoke(t40737, NM(40), SITE(25969), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t40738 = G.pool__2004; if (t40738.none()) { t40738 = ({ const Value t40739 = global(NM(5), SITE(25970)); ({ const Value t40740[] = {TX(19)}; invoke(t40739, NM(41), SITE(25971), t40740, uint32_t(1)); }); }); G.pool__2004 = t40738; } t40738; });
if ((less(get(G.pool__2004, NM(29), SITE(25972)), Value(w0_22667), 0) || less(get(G.pool__2004, NM(42), SITE(25973)), Value(h0_22668), 0))) {
{
(void)({ Value t40742 = G.pool__2004; ({ const double t40741 = Jmax(num(get(G.pool__2004, NM(29), SITE(25974))), w0_22667); set(t40742, NM(29), Value(t40741), SITE(25975)); t40741; }); });
(void)({ Value t40744 = G.pool__2004; ({ const double t40743 = Jmax(num(get(G.pool__2004, NM(42), SITE(25976))), h0_22668); set(t40744, NM(42), Value(t40743), SITE(25977)); t40743; }); });
}
}
Value p_22669 = ({ const Value t40745 = G.pool__2004; ({ const Value t40746[] = {TX(20)}; invoke(t40745, NM(43), SITE(25978), t40746, uint32_t(1)); }); });
(void)({ const Value t40747 = c2_19755->v; ({ const Value t40748[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t40747, NM(567), SITE(25979), t40748, uint32_t(6)); }); });
(void)({ const Value t40749 = TX(386); set(c2_19755->v, NM(237), t40749, SITE(25980)); t40749; });
double part__22670 = ((Jpow((1.0 + (num(k2_22656) * top3_22651)), (1.0 / steps3_22652)) - 1.0) / (Jpow((1.0 + top3_22651), (1.0 / steps3_22652)) - 1.0));
{ double i_22681 = 0.0;
for (; (i_22681 < steps3_22652); (i_22681 = (i_22681 + 1.0))) {
{
(void)({ const Value t40751 = p_22669; ({ const Value t40752[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t40751, NM(567), SITE(25981), t40752, uint32_t(6)); }); });
(void)({ const Value t40753 = TX(110); set(p_22669, NM(237), t40753, SITE(25982)); t40753; });
(void)({ const Value t40754 = p_22669; ({ const Value t40755[] = {get(c2_19755->v, NM(1532), SITE(25983)), Value(x02_22663), Value(y02_22665), Value(w0_22667), Value(h0_22668), Value(0.0), Value(0.0), Value(w0_22667), Value(h0_22668)}; invoke(t40754, NM(47), SITE(25984), t40755, uint32_t(9)); }); });
(void)({ const Value t40756 = TX(1957); set(p_22669, NM(237), t40756, SITE(25985)); t40756; });
(void)({ const Value t40757 = p_22669; ({ const Value t40758[] = {get(M_2_22660, NM(125), SITE(25986)), get(M_2_22660, NM(126), SITE(25987)), get(M_2_22660, NM(159), SITE(25988)), get(M_2_22660, NM(247), SITE(25989)), Value((num(get(M_2_22660, NM(246), SITE(25990))) - x02_22663)), Value((num(get(M_2_22660, NM(201), SITE(25991))) - y02_22665))}; invoke(t40757, NM(567), SITE(25992), t40758, uint32_t(6)); }); });
(void)f2471(p_22669, dir_22639, up6_22657, lean5_22658, x_22646, y_22647);
(void)({ const Value t40759 = p_22669; ({ const Value t40760[] = {get(T6_22655, NM(675), SITE(25993)), get(T6_22655, NM(254), SITE(25994)), get(T6_22655, NM(256), SITE(25995)), Value(({ Value t40761 = get(T6_22655, NM(255), SITE(25996)); (num(t40761) - num(get(T6_22655, NM(254), SITE(25997)))); })), Value(({ Value t40762 = get(T6_22655, NM(257), SITE(25998)); (num(t40762) - num(get(T6_22655, NM(256), SITE(25999)))); }))}; invoke(t40759, NM(47), SITE(26000), t40760, uint32_t(5)); }); });
(void)({ const Value t40763 = TX(1958); set(p_22669, NM(237), t40763, SITE(26001)); t40763; });
(void)({ const Value t40764 = TX(1458); set(p_22669, NM(27), t40764, SITE(26002)); t40764; });
(void)({ const Value t40765 = p_22669; ({ const Value t40766[] = {add(get(T6_22655, NM(254), SITE(26003)), Value(2.0)), add(get(T6_22655, NM(256), SITE(26004)), Value(2.0)), Value((({ Value t40767 = get(T6_22655, NM(255), SITE(26005)); (num(t40767) - num(get(T6_22655, NM(254), SITE(26006)))); }) - 4.0)), Value((({ Value t40768 = get(T6_22655, NM(257), SITE(26007)); (num(t40768) - num(get(T6_22655, NM(256), SITE(26008)))); }) - 4.0))}; invoke(t40765, NM(46), SITE(26009), t40766, uint32_t(4)); }); });
(void)({ const double t40769 = part__22670; set(c2_19755->v, NM(30), Value(t40769), SITE(26010)); t40769; });
(void)({ const Value t40770 = c2_19755->v; ({ const Value t40771[] = {G.pool__2004, Value(0.0), Value(0.0), Value(w0_22667), Value(h0_22668), Value(x02_22663), Value(y02_22665), Value(w0_22667), Value(h0_22668)}; invoke(t40770, NM(47), SITE(26011), t40771, uint32_t(9)); }); });
}
} }
(void)({ const Value t40772 = c2_19755->v; invoke(t40772, NM(40), SITE(26012), nullptr, uint32_t(0)); });
return undefined;
}
// skyline2 67861
Value f2644(Value K_23822, Value zr_23823) { Globals& G = *now_; 
const Value t43123 = K_23822; needObject(t43123); Value world_23824 = get(t43123, NM(149), SITE(27551)); Value sd_23825 = get(world_23824, NM(136), SITE(27552)); Value on13_23826 = ({ const Value t43124[] = {K_23822, TX(1999)}; call(G.share2_2210, undefined, t43124, uint32_t(2)); }); Value towns2_23827 = ({ const Value t43125 = get(K_23822, NM(217), SITE(27553)); ({ const Value t43126[] = {Value(function(w2645, "", 1, {}, 2))}; invoke(t43125, NM(53), SITE(27554), t43126, uint32_t(1)); }); }); Value great__23828 = ({ const Value t43127 = towns2_23827; ({ const Value t43128[] = {Value(function(w2646, "", 1, {K_23822}, 2))}; invoke(t43127, NM(500), SITE(27555), t43128, uint32_t(1)); }); });
Value set__23830 = (equal(zr_23823, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_23823, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t43129(set__23830); t43129.next();) { const Value t43130 = listOf(t43129.now()); Value z_23838 = element(t43130, 0.0); Value G17_23839 = element(t43130, 1.0); Value lo_23840 = element(t43130, 2.0); Value hi_23841 = element(t43130, 3.0); Value w0_23842 = element(t43130, 4.0); Value w1_23843 = element(t43130, 5.0); Value p_23844 = element(t43130, 6.0);
{
double m3_23845 = ({ Value t43131 = get(K_23822, NM(201), SITE(27556)); (num(t43131) / num(add(z_23838, get(K_23822, NM(313), SITE(27557))))); }); Value xl_23846 = ({ const Value t43132 = K_23822; ({ const Value t43133[] = {get(K_23822, NM(78), SITE(27558)), z_23838}; invoke(t43132, NM(322), SITE(27559), t43133, uint32_t(2)); }); }); double a2_23847 = (std::floor((({ Value t43134 = get(K_23822, NM(78), SITE(27560)); (num(t43134) - ((num(xl_23846) - num(get(get(K_23822, NM(112), SITE(27561)), NM(7), SITE(27562)))) / m3_23845)); }) / num(G17_23839))) - 2.0); double b_23848 = (std::ceil((num(({ Value t43135 = get(K_23822, NM(78), SITE(27563)); add(t43135, Value(((num(get(K_23822, NM(326), SITE(27564))) - num(xl_23846)) / m3_23845))); })) / num(G17_23839))) + 1.0);
{ Box* g_23849 = box(Value(a2_23847));
for (bool t43136 = false;; t43136 = true) { if (t43136) { g_23849 = box(g_23849->v); (g_23849->v = Value((num(g_23849->v) + 1.0)));
 } if (!less(g_23849->v, Value(b_23848), 2)) break;
{
Value r_23850 = Value(function(w2650, "r", 1, {sd_23825, zr_23823, Value(reinterpret_cast<uint64_t>(g_23849), 0)}, 2)); double X_23851 = (num(({ Value t43137 = g_23849->v; add(t43137, Value((0.24 * num(f2650(Value(1.0), sd_23825, zr_23823, g_23849))))); })) * num(G17_23839)); Value W9_23852 = ({ const Value t43138[] = {w0_23842, w1_23843, f2650(Value(2.0), sd_23825, zr_23823, g_23849)}; call(G.mix3_256, undefined, t43138, uint32_t(3)); }); Value H6_23853 = ({ const Value t43139[] = {lo_23840, hi_23841, Value(Jpow(num(f2650(Value(3.0), sd_23825, zr_23823, g_23849)), 1.3))}; call(G.mix3_256, undefined, t43139, uint32_t(3)); });
if ((((less(f2650(Value(0.0), sd_23825, zr_23823, g_23849), p_23844, 1) || less(({ const Value t43140[] = {Value((X_23851 + (num(W9_23852) / 2.0)))}; call(on13_23826, undefined, t43140, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t43141 = towns2_23827; ({ const Value t43142[] = {Value(function(w2651, "", 1, {Value(X_23851), W9_23852}, 2))}; invoke(t43141, NM(56), SITE(27565), t43142, uint32_t(1)); }); }))) || !f2647(X_23851, W9_23852, z_23838, great__23828, K_23822))) {
continue;
}
Value x_23854 = ({ const Value t43143 = K_23822; ({ const Value t43144[] = {Value(X_23851), z_23838}; invoke(t43143, NM(322), SITE(27566), t43144, uint32_t(2)); }); }); Value y_23855 = add(({ const Value t43145 = K_23822; ({ const Value t43146[] = {({ const Value t43147 = get(K_23822, NM(79), SITE(27567)); ({ const Value t43148[] = {Value((X_23851 + (num(W9_23852) / 2.0))), z_23838}; invoke(t43147, NM(54), SITE(27568), t43148, uint32_t(2)); }); }), z_23838}; invoke(t43145, NM(323), SITE(27569), t43146, uint32_t(2)); }); }), Value(2.0));
if ((less(x_23854, add(get(K_23822, NM(326), SITE(27570)), Value(20.0)), 1) || ({ Value t43149 = add(x_23854, Value((num(W9_23852) * m3_23845))); less(t43149, Value((num(get(get(K_23822, NM(112), SITE(27571)), NM(7), SITE(27572))) - 20.0)), 0); }))) {
continue;
}
double s2_23856 = double(i32(num(add(Value((num(g_23849->v) * 13.0)), zr_23823))) & i32(1023.0));
(void)({ const Value t43150 = K_23822; ({ const Value t43151[] = {glue({TX(1369), zr_23823, TX(129), g_23849->v}), x_23854, y_23855, Value(m3_23845), listed({Value((-2.0)), add(H6_23853, Value(6.0)), add(W9_23852, Value(3.0)), Value((equal(zr_23823, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2652, "", 2, {zr_23823, W9_23852, H6_23853, Value(s2_23856), world_23824, Value(X_23851), towns2_23827, G17_23839, Value(reinterpret_cast<uint64_t>(g_23849), 0), sd_23825}, 2)), Value(function(w2653, "", 1, {x_23854, y_23855, Value(m3_23845), z_23838, r_23850}, 2))}; invoke(t43150, NM(682), SITE(27573), t43151, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// function 67862
Value w2646(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23822 = c.fn->held_()[0];  Value t_23832 = c[0]; 
return ({ const Value t43152[] = {K_23822, t_23832}; call(G.greats_2237, undefined, t43152, uint32_t(2)); });
}
// function 75168
Value w2788(const Call& c) { (void)c;   const Value c2_24686 = c.fn->held_()[0];  const Value t45249 = listOf(c[0]); Value x_24722 = element(t45249, 0.0); Value y_24723 = element(t45249, 1.0); Value e_24724 = c[1]; 
return ({ const Value t45250 = c2_24686; const Value t45251 = element(t45250, (truthy(e_24724) ? TX(116) : TX(117))); ({ const Value t45252[] = {x_24722, y_24723}; call(t45251, t45250, t45252, uint32_t(2)); }); });
}
// cityblock 81090
Value f3007(Value K_26654, Value P15_26655, Value r_26656, Value mat5_26657, Value i_26658, Value W9_26659, Value X_26660) { Globals& G = *now_; 
const Value t49247 = K_26654; needObject(t49247); Value L3_26661 = get(t49247, NM(191), SITE(31116)); Value c2_26662 = get(t49247, NM(159), SITE(31117)); Value town2_26663 = ({ const Value t49248 = get(K_26654, NM(217), SITE(31118)); ({ const Value t49249[] = {Value(function(w3008, "", 1, {X_26660}, 2))}; invoke(t49248, NM(380), SITE(31119), t49249, uint32_t(1)); }); }); Value named_26664 = (truthy(town2_26663) ? ({ const Value t49251 = ({ const Value t49250[] = {get(K_26654, NM(149), SITE(31120)), town2_26663, W9_26659, Value(5.0), Value(6.0)}; call(G.once_431, undefined, t49250, uint32_t(5)); }); ({ const Value t49252[] = {i_26658}; invoke(t49251, NM(382), SITE(31121), t49252, uint32_t(1)); }); }) : Value((-1.0))); Value u_26665 = (equal(named_26664, Value(4.0)) ? Value(0.6) : (less(named_26664, Value(0.0), 3) ? Value(0.1) : ({ const Value t49253[] = {Value(function(w3009, "", 1, {K_26654}, 2)), i_26658}; call(G.lot_2628, undefined, t49253, uint32_t(2)); }))); double w_26666 = (num(W9_26659) - 2.4);

if (less(u_26665, Value(0.28), 0)) {
{
double fl_26691 = (9.0 + double(i32((num(({ const Value t49254[] = {Value(2.0)}; call(r_26656, undefined, t49254, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_26692 = (3.4 + (fl_26691 * 3.3)); Value wall5_26693 = ({ const Value t49255[] = {({ Value t49257 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t49257, double(i32((num(({ const Value t49256[] = {Value(3.0)}; call(r_26656, undefined, t49256, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26657, undefined, t49255, uint32_t(1)); });
(void)({ const Value t49258 = P15_26655; ({ const Value t49259[] = {Value(0.0), Value(0.0), Value(w_26666), Value(h4_26692), wall5_26693}; invoke(t49258, NM(112), SITE(31122), t49259, uint32_t(5)); }); });
(void)f3011(0.0, w_26666, 4.0, i_26658, P15_26655, K_26654, L3_26661, mat5_26657);
(void)f3010(0.4, 3.6, (w_26666 - 0.8), (h4_26692 - 4.0), 7.0, fl_26691, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_26658, c2_26662, P15_26655, K_26654, L3_26661);
if (less(named_26664, Value(0.0), 3)) {
{
(void)({ const Value t49260 = P15_26655; ({ const Value t49261[] = {Value((w_26666 * 0.3)), Value(h4_26692), Value((w_26666 * 0.4)), Value(2.6), wall5_26693}; invoke(t49260, NM(112), SITE(31123), t49261, uint32_t(5)); }); });
(void)({ const Value t49262 = P15_26655; ({ const Value t49263[] = {Value((w_26666 * 0.1)), Value((h4_26692 + 2.6)), Value((w_26666 * 0.8)), Value(2.4), ({ const Value t49264[] = {({ Value t49266 = G.STRONG_2406; element(t49266, double(i32((num(({ const Value t49265[] = {Value(5.0)}; call(r_26656, undefined, t49265, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_26657, undefined, t49264, uint32_t(1)); })}; invoke(t49262, NM(112), SITE(31124), t49263, uint32_t(5)); }); });
(void)({ const Value t49267 = P15_26655; ({ const Value t49268[] = {element(listed({TX(2109), TX(2110), TX(2111), TX(2112)}), named_26664), Value((w_26666 / 2.0)), Value((h4_26692 + 3.1)), Value(1.5), ({ const Value t49269 = K_26654; ({ const Value t49270[] = {G.WHITE15_2601, Value(0.95)}; invoke(t49269, NM(262), SITE(31125), t49270, uint32_t(2)); }); })}; invoke(t49267, NM(39), SITE(31126), t49268, uint32_t(5)); }); });
if (less(get(L3_26661, NM(223), SITE(31127)), Value(0.01), 1)) {
(void)({ const Value t49271[] = {K_26654, ({ const Value t49272 = P15_26655; ({ const Value t49273[] = {Value((w_26666 / 2.0))}; invoke(t49272, NM(113), SITE(31128), t49273, uint32_t(1)); }); }), ({ const Value t49274 = P15_26655; ({ const Value t49275[] = {Value((h4_26692 + 3.8))}; invoke(t49274, NM(270), SITE(31129), t49275, uint32_t(1)); }); }), Value((9.0 * num(get(P15_26655, NM(264), SITE(31130))))), G.WARM16_2602, Value((0.3 * num(get(L3_26661, NM(223), SITE(31131)))))}; call(G.glow3_2493, undefined, t49271, uint32_t(6)); });
}
}
} else {
(void)({ const Value t49276 = P15_26655; ({ const Value t49277[] = {listed({listed({listed({Value((w_26666 / 2.0)), Value(h4_26692)}), listed({Value((w_26666 / 2.0)), Value((h4_26692 + 9.0))})})}), ({ const Value t49278[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_26657, undefined, t49278, uint32_t(1)); }), Value(1.2)}; invoke(t49276, NM(275), SITE(31132), t49277, uint32_t(3)); }); });
}
}
} else {
if (less(u_26665, Value(0.46), 0)) {
{
double h4_26694 = (46.0 + (40.0 * num(({ const Value t49279[] = {Value(2.0)}; call(r_26656, undefined, t49279, uint32_t(1)); })))); Value glass3_26695 = ({ const Value t49280[] = {({ Value t49282 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t49282, double(i32((num(({ const Value t49281[] = {Value(3.0)}; call(r_26656, undefined, t49281, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26657, undefined, t49280, uint32_t(1)); });
(void)({ const Value t49283 = P15_26655; ({ const Value t49284[] = {Value((-0.6)), Value(0.0), Value((w_26666 + 1.2)), Value(5.0), ({ const Value t49285[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_26657, undefined, t49285, uint32_t(1)); })}; invoke(t49283, NM(112), SITE(31133), t49284, uint32_t(5)); }); });
(void)f3011((-0.4), (w_26666 + 0.8), 3.0, i_26658, P15_26655, K_26654, L3_26661, mat5_26657);
(void)({ const Value t49286 = P15_26655; ({ const Value t49287[] = {(less(({ const Value t49288[] = {Value(4.0)}; call(r_26656, undefined, t49288, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_26694)}), listed({Value((w_26666 * 0.55)), Value((h4_26694 + 5.0))}), listed({Value((w_26666 - 1.0)), Value(h4_26694)}), listed({Value((w_26666 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_26694)}), listed({Value((w_26666 - 1.0)), Value((h4_26694 + 7.0))}), listed({Value((w_26666 - 1.0)), Value(5.0)})})), glass3_26695}; invoke(t49286, NM(274), SITE(31134), t49287, uint32_t(2)); }); });
(void)f3010(1.4, 5.4, (w_26666 - 2.8), (h4_26694 - 7.0), 6.0, double(i32((h4_26694 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_26658, c2_26662, P15_26655, K_26654, L3_26661);
(void)({ const Value t49289 = P15_26655; ({ const Value t49290[] = {({ const Value t49291 = global(NM(174), SITE(31135)); ({ const Value t49292[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3012, "", 2, {Value(w_26666), Value(h4_26694)}, 2))}; invoke(t49291, NM(130), SITE(31136), t49292, uint32_t(2)); }); }), ({ const Value t49293 = K_26654; ({ const Value t49294[] = {get(K_26654, NM(49), SITE(31137)), Value(0.22)}; invoke(t49293, NM(262), SITE(31138), t49294, uint32_t(2)); }); }), Value(0.7)}; invoke(t49289, NM(275), SITE(31139), t49290, uint32_t(3)); }); });
}
} else {
if (less(u_26665, Value(0.66), 0)) {
{
Value wall5_26698 = ({ const Value t49295[] = {({ Value t49297 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t49297, double(i32((num(({ const Value t49296[] = {Value(2.0)}; call(r_26656, undefined, t49296, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26657, undefined, t49295, uint32_t(1)); }); Value rim4_26699 = ({ const Value t49298[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_26657, undefined, t49298, uint32_t(1)); }); double h4_26700 = 13.4;
(void)({ const Value t49299 = P15_26655; ({ const Value t49300[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_26700)}), listed({Value((w_26666 - 3.0)), Value(h4_26700)}), listed({Value(w_26666), Value(h4_26700), Value(w_26666), Value((h4_26700 - 3.0))}), listed({Value(w_26666), Value(0.0)})}), wall5_26698}; invoke(t49299, NM(512), SITE(31140), t49300, uint32_t(2)); }); });
(void)f3011(0.0, w_26666, 4.0, i_26658, P15_26655, K_26654, L3_26661, mat5_26657);
{ double f3_26701 = 1.0;
for (; (f3_26701 < 4.0); (f3_26701 = (f3_26701 + 1.0))) {
{
(void)({ const Value t49302 = P15_26655; ({ const Value t49303[] = {Value((-0.3)), Value(((f3_26701 * 3.3) + 0.2)), Value((w_26666 + 0.5)), Value(0.4), rim4_26699, Value(false)}; invoke(t49302, NM(112), SITE(31141), t49303, uint32_t(6)); }); });
(void)({ double t49304 = ((f3_26701 * 3.3) + 0.8); Value t49305 = listed({Value(70.0), Value(80.0), Value(88.0)}); f3010(0.6, t49304, (w_26666 - 1.4), 2.5, 7.0, 1.0, t49305, (20.0 + f3_26701), i_26658, c2_26662, P15_26655, K_26654, L3_26661); });
}
} }
(void)({ const Value t49306 = P15_26655; ({ const Value t49307[] = {Value((w_26666 * 0.36)), Value(h4_26700), Value((w_26666 * 0.22)), Value(3.4), wall5_26698}; invoke(t49306, NM(112), SITE(31142), t49307, uint32_t(5)); }); });
(void)({ const Value t49308 = P15_26655; ({ const Value t49309[] = {listed({listed({listed({Value((w_26666 * 0.47)), Value((h4_26700 + 3.4))}), listed({Value((w_26666 * 0.47)), Value((h4_26700 + 7.0))})})}), ({ const Value t49310[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_26657, undefined, t49310, uint32_t(1)); }), Value(1.2)}; invoke(t49308, NM(275), SITE(31143), t49309, uint32_t(3)); }); });
if (equal(named_26664, Value(4.0))) {
(void)({ const Value t49311 = P15_26655; ({ const Value t49312[] = {TX(2113), Value((w_26666 * 0.47)), Value((h4_26700 + 1.0)), Value(1.0), ({ const Value t49313 = K_26654; ({ const Value t49314[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t49313, NM(262), SITE(31144), t49314, uint32_t(2)); }); })}; invoke(t49311, NM(39), SITE(31145), t49312, uint32_t(5)); }); });
}
}
} else {
if (less(u_26665, Value(0.82), 0)) {
{
{ double e_26702 = 0.0;
for (; (e_26702 < 3.0); (e_26702 = (e_26702 + 1.0))) {
{
double a2_26703 = (e_26702 * 7.2); Value q2_26704 = ({ Value t49317 = G.STRONG_2406; element(t49317, double(i32((num(({ const Value t49316[] = {Value((10.0 + e_26702))}; call(r_26656, undefined, t49316, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t49318 = P15_26655; ({ const Value t49319[] = {Value(a2_26703), Value(0.1), Value(6.2), Value(2.6), ({ const Value t49320[] = {q2_26704}; call(mat5_26657, undefined, t49320, uint32_t(1)); })}; invoke(t49318, NM(112), SITE(31146), t49319, uint32_t(5)); }); });
if (less(get(P15_26655, NM(264), SITE(31147)), Value(4.0), 1)) {
(void)({ const Value t49321 = P15_26655; ({ const Value t49322[] = {({ const Value t49323 = global(NM(174), SITE(31148)); ({ const Value t49324[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w3013, "", 2, {Value(a2_26703)}, 2))}; invoke(t49323, NM(130), SITE(31149), t49324, uint32_t(2)); }); }), ({ const Value t49325[] = {K_26654, Value(0.13)}; call(G.shade6_2608, undefined, t49325, uint32_t(2)); }), Value(0.6)}; invoke(t49321, NM(275), SITE(31150), t49322, uint32_t(3)); }); });
}
(void)({ const Value t49326 = P15_26655; ({ const Value t49327[] = {Value((a2_26703 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t49328 = K_26654; ({ const Value t49329[] = {({ const Value t49330 = K_26654; ({ const Value t49331[] = {({ const Value t49332 = L3_26661; ({ const Value t49333[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t49332, NM(296), SITE(31151), t49333, uint32_t(1)); }); }), G.WARM16_2602, Value((0.75 * num(get(L3_26661, NM(223), SITE(31152)))))}; invoke(t49330, NM(263), SITE(31153), t49331, uint32_t(3)); }); })}; invoke(t49328, NM(262), SITE(31154), t49329, uint32_t(1)); }); })}; invoke(t49326, NM(112), SITE(31155), t49327, uint32_t(5)); }); });
(void)({ const Value t49334 = P15_26655; ({ const Value t49335[] = {listed({listed({Value((a2_26703 + 0.3)), Value(2.2)}), listed({Value(a2_26703), Value(2.9)}), listed({Value((a2_26703 + 3.9)), Value(2.9)}), listed({Value((a2_26703 + 3.7)), Value(2.2)})}), ({ const Value t49336[] = {({ Value t49338 = G.STRONG_2406; element(t49338, double(i32((num(({ const Value t49337[] = {Value((20.0 + e_26702))}; call(r_26656, undefined, t49337, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_26657, undefined, t49336, uint32_t(1)); })}; invoke(t49334, NM(274), SITE(31156), t49335, uint32_t(2)); }); });
(void)({ const Value t49339 = P15_26655; ({ const Value t49340[] = {Value((a2_26703 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t49341[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_26657, undefined, t49341, uint32_t(1)); })}; invoke(t49339, NM(112), SITE(31157), t49340, uint32_t(5)); }); });
(void)({ const Value t49342 = P15_26655; ({ const Value t49343[] = {({ Value t49344 = listed({TX(2114), TX(2115), TX(2116), TX(2117), TX(2118), TX(2119)}); element(t49344, Jmod(double(i32(num(add(i_26658, Value(e_26702)))) & i32(255.0)), 6.0)); }), Value((a2_26703 + 3.1)), Value(2.82), Value(0.5), ({ const Value t49345 = K_26654; ({ const Value t49346[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t49345, NM(262), SITE(31158), t49346, uint32_t(2)); }); })}; invoke(t49342, NM(39), SITE(31159), t49343, uint32_t(5)); }); });
if ((less(({ const Value t49347[] = {Value((30.0 + e_26702))}; call(r_26656, undefined, t49347, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t49348[] = {K_26654, add(i_26658, Value(e_26702))}; call(G.day10_2398, undefined, t49348, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t49349 = K_26654; ({ const Value t49350[] = {add(add(X_26660, Value(a2_26703)), Value(1.8)), Value(60.0), ({ Obj* t49351 = object(2); copyInto(t49351, ({ const Value t49352 = K_26654; ({ const Value t49353[] = {add(i_26658, Value(e_26702))}; invoke(t49352, NM(378), SITE(31160), t49353, uint32_t(1)); }); })); t49351->put(NM(144), Value((truthy(double(i32(e_26702) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t49351}; })}; invoke(t49349, NM(156), SITE(31161), t49350, uint32_t(3)); }); });
}
}
} }
(void)({ Value t49356 = add(add(X_26660, Value(w_26666)), Value(0.6)); Value t49357 = ({ 0.0; undefined; }); f2750(K_26654, TX(2068), t49356, Value(61.0), Value(8.0), i_26658, mat5_26657, t49357, ({ const Value t49354 = P15_26655; ({ const Value t49355[] = {Value(0.0)}; invoke(t49354, NM(270), SITE(31162), t49355, uint32_t(1)); }); })); });
}
} else {
if (less(u_26665, Value(0.93), 0)) {
{
double fl_26707 = (5.0 + double(i32((num(({ const Value t49358[] = {Value(2.0)}; call(r_26656, undefined, t49358, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall5_26708 = ({ const Value t49359[] = {({ Value t49361 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t49361, double(i32((num(({ const Value t49360[] = {Value(3.0)}; call(r_26656, undefined, t49360, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26657, undefined, t49359, uint32_t(1)); });
(void)({ const Value t49362 = P15_26655; ({ const Value t49363[] = {Value(0.0), Value(0.0), Value(w_26666), Value(((fl_26707 * 3.0) + 0.4)), wall5_26708}; invoke(t49362, NM(112), SITE(31163), t49363, uint32_t(5)); }); });
(void)f3010(0.5, 0.4, (w_26666 - 1.0), (fl_26707 * 3.0), 6.0, fl_26707, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_26658, c2_26662, P15_26655, K_26654, L3_26661);
{ double f3_26709 = 0.0;
for (; (f3_26709 < fl_26707); (f3_26709 = (f3_26709 + 1.0))) {
{
(void)({ const Value t49365 = P15_26655; ({ const Value t49366[] = {Value(0.4), Value(((f3_26709 * 3.0) + 0.3)), Value((w_26666 * 0.4)), Value(0.9), ({ const Value t49367[] = {({ Value t49369 = G.STRONG_2406; element(t49369, double(i32((num(({ const Value t49368[] = {Value(4.0)}; call(r_26656, undefined, t49368, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_26657, undefined, t49367, uint32_t(1)); }), Value(less(get(P15_26655, NM(264), SITE(31164)), Value(4.0), 1))}; invoke(t49365, NM(112), SITE(31165), t49366, uint32_t(6)); }); });
(void)({ const Value t49370 = P15_26655; ({ const Value t49371[] = {Value((w_26666 * 0.56)), Value(((f3_26709 * 3.0) + 0.3)), Value((w_26666 * 0.4)), Value(0.9), ({ const Value t49372[] = {({ Value t49374 = G.STRONG_2406; element(t49374, double(i32((num(({ const Value t49373[] = {Value(4.0)}; call(r_26656, undefined, t49373, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_26657, undefined, t49372, uint32_t(1)); }), Value(less(get(P15_26655, NM(264), SITE(31166)), Value(4.0), 1))}; invoke(t49370, NM(112), SITE(31167), t49371, uint32_t(6)); }); });
}
} }
{ double e_26710 = 0.0;
for (; (e_26710 < 4.0); (e_26710 = (e_26710 + 1.0))) {
(void)({ const Value t49376 = P15_26655; ({ const Value t49377[] = {listed({listed({listed({Value((w_26666 * (0.1 + (0.24 * e_26710)))), Value(((fl_26707 * 3.0) + 0.4))}), listed({Value((w_26666 * (0.1 + (0.24 * e_26710)))), Value(((fl_26707 * 3.0) + 1.6))})})}), ({ const Value t49378[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_26657, undefined, t49378, uint32_t(1)); }), Value(1.0)}; invoke(t49376, NM(275), SITE(31168), t49377, uint32_t(3)); }); });
} }
}
} else {
for (Walk t49379(listed({Value(4.0), Value(12.0), Value(19.0)})); t49379.next();) { Value a2_26711 = t49379.now();
(void)({ Value t49383 = (equal(a2_26711, Value(12.0)) ? TX(2068) : TX(2069)); Value t49384 = add(X_26660, a2_26711); double t49385 = (8.0 + (2.0 * num(({ const Value t49380[] = {a2_26711}; call(r_26656, undefined, t49380, uint32_t(1)); })))); Value t49386 = add(i_26658, a2_26711); Value t49387 = ({ 0.0; undefined; }); f2750(K_26654, t49383, t49384, Value(61.0), Value(t49385), t49386, mat5_26657, t49387, ({ const Value t49381 = P15_26655; ({ const Value t49382[] = {Value(0.0)}; invoke(t49381, NM(270), SITE(31169), t49382, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w3007(const Call& c) { (void)c;  return Value(f3007(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 87661
Value w3110(const Call& c) { (void)c;   const double a2_27645 = num(c.fn->held_()[0]); const double b_27646 = num(c.fn->held_()[1]);  const Value t51350 = listOf(c[0]); Value x_27651 = element(t51350, 0.0); Value y_27652 = element(t51350, 1.0); 
return listed({Value(Jmin(num(x_27651), (a2_27645 + b_27646))), y_27652});
}
// function 90863
Value w3158(const Call& c) { (void)c;   Box* S37_27959 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_28043 = c[0]; Value __28044 = c[1]; Value k_28045 = c[2]; 
return add(a2_28043, Value((f3156(k_28045, S37_27959) ? 1.0 : 0.0)));
}
// tube5 92628
Value f3205(Value K_28399, Value Q5_28400, double z_28401, double H6_28402, Value o_28403) { Globals& G = *now_; if (missing(o_28403)) o_28403 = Value(object()); 
if (truthy(get(K_28399, NM(1629), SITE(33428)))) {
{
(void)({ const Value t53159 = K_28399; ({ const Value t53160[] = {TX(2197), made(SHAPE(495), {Value(z_28401), Value(H6_28402), ({ const Value t53161 = get(o_28403, NM(228), SITE(33429)); truthy(t53161) ? t53161 : Value(2.0); })})}; invoke(t53159, NM(1629), SITE(33430), t53160, uint32_t(2)); }); });
return undefined;
}
}
const Value t53162 = K_28399; needObject(t53162); Value c2_28404 = get(t53162, NM(159), SITE(33431)); Value f3_28405 = get(t53162, NM(201), SITE(33432)); Value dz_28406 = get(t53162, NM(313), SITE(33433)); Value time_28407 = get(t53162, NM(153), SITE(33434)); const Value t53164 = listOf(({ const Value t53163[] = {K_28399, Value(z_28401), Value(30.0)}; call(G.span3_2998, undefined, t53163, uint32_t(3)); })); Value x02_28408 = element(t53164, 0.0); Value x12_28409 = element(t53164, 1.0); double a2_28410 = Jmax(num(x02_28408), num(({ const Value t53165 = Q5_28400; ({ const Value t53166[] = {Value(z_28401)}; invoke(t53165, NM(125), SITE(33435), t53166, uint32_t(1)); }); }))); double b_28411 = Jmin(num(x12_28409), num(({ const Value t53167 = Q5_28400; ({ const Value t53168[] = {Value(z_28401)}; invoke(t53167, NM(126), SITE(33436), t53168, uint32_t(1)); }); })));
if ((b_28411 <= a2_28410)) {
return undefined;
}
double m3_28412 = (num(f3_28405) / num(add(Value(z_28401), dz_28406))); double G17_28413 = 46.0; Value st4_28416 = ({ const Value t53169 = K_28399; ({ const Value t53170[] = {({ const Value t53171 = get(K_28399, NM(191), SITE(33437)); ({ const Value t53172[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t53171, NM(296), SITE(33438), t53172, uint32_t(1)); }); }), get(get(K_28399, NM(191), SITE(33439)), NM(79), SITE(33440)), Value(0.15)}; invoke(t53169, NM(263), SITE(33441), t53170, uint32_t(3)); }); });
(void)({ const Value t53173 = c2_28404; invoke(t53173, NM(179), SITE(33442), nullptr, uint32_t(0)); });
{ double X_28423 = (std::ceil((a2_28410 / G17_28413)) * G17_28413);
for (; (X_28423 < b_28411); (void)(X_28423 = (X_28423 + G17_28413))) {
{
Value x_28424 = ({ const Value t53175 = K_28399; ({ const Value t53176[] = {Value(X_28423), Value(z_28401)}; invoke(t53175, NM(322), SITE(33443), t53176, uint32_t(2)); }); }); Value Y_28425 = ({ const Value t53177 = K_28399; ({ const Value t53178[] = {({ const Value t53179 = Q5_28400; ({ const Value t53180[] = {Value(X_28423)}; invoke(t53179, NM(391), SITE(33444), t53180, uint32_t(1)); }); }), Value(z_28401)}; invoke(t53177, NM(323), SITE(33445), t53178, uint32_t(2)); }); });
(void)({ const Value t53181 = c2_28404; ({ const Value t53182[] = {x_28424, f3206(X_28423, (-0.4), K_28399, Q5_28400, H6_28402, z_28401)}; invoke(t53181, NM(186), SITE(33446), t53182, uint32_t(2)); }); });
(void)({ const Value t53183 = c2_28404; ({ const Value t53184[] = {x_28424, Y_28425}; invoke(t53183, NM(185), SITE(33447), t53184, uint32_t(2)); }); });
(void)({ const Value t53185 = c2_28404; ({ const Value t53186[] = {Value((num(x_28424) - (4.0 * m3_28412))), f3206(X_28423, (-0.4), K_28399, Q5_28400, H6_28402, z_28401)}; invoke(t53185, NM(186), SITE(33448), t53186, uint32_t(2)); }); });
(void)({ const Value t53187 = c2_28404; ({ const Value t53188[] = {x_28424, f3206(X_28423, (-4.0), K_28399, Q5_28400, H6_28402, z_28401)}; invoke(t53187, NM(185), SITE(33449), t53188, uint32_t(2)); }); });
(void)({ const Value t53189 = c2_28404; ({ const Value t53190[] = {add(x_28424, Value((4.0 * m3_28412))), f3206(X_28423, (-0.4), K_28399, Q5_28400, H6_28402, z_28401)}; invoke(t53189, NM(185), SITE(33450), t53190, uint32_t(2)); }); });
}
} }
(void)({ const Value t53193 = ({ const Value t53191 = K_28399; ({ const Value t53192[] = {st4_28416}; invoke(t53191, NM(262), SITE(33451), t53192, uint32_t(1)); }); }); set(c2_28404, NM(178), t53193, SITE(33452)); t53193; });
(void)({ const double t53194 = Jmax(1.0, (0.9 * m3_28412)); set(c2_28404, NM(182), Value(t53194), SITE(33453)); t53194; });
(void)({ const Value t53195 = c2_28404; invoke(t53195, NM(183), SITE(33454), nullptr, uint32_t(0)); });
(void)f3207(1.7, (4.4 * m3_28412), ({ const Value t53196 = K_28399; ({ const Value t53197[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K_28399, NM(191), SITE(33455)), NM(223), SITE(33456))))))}; invoke(t53196, NM(262), SITE(33457), t53197, uint32_t(2)); }); }), c2_28404, K_28399, a2_28410, z_28401, G17_28413, b_28411, Q5_28400, H6_28402);
for (Walk t53198(({ const Value t53200[] = {Q5_28400, Value(z_28401), time_28407, ({ const Value t53201 = get(o_28403, NM(228), SITE(33460)); truthy(t53201) ? t53201 : Value(2.0); })}; call(G.tubesAt_3002, undefined, t53200, uint32_t(4)); })); t53198.next();) { const Value t53199 = t53198.now(); needObject(t53199); Value X_28426 = get(t53199, NM(113), SITE(33458)); Value d_28427 = get(t53199, NM(247), SITE(33459));
{
{ double e_28428 = 0.0;
for (; (e_28428 < 5.0); (e_28428 = (e_28428 + 1.0))) {
{
double xa_28429 = ((num(X_28426) - ((num(d_28427) * e_28428) * 13.4)) - 6.4); double xb_28430 = (xa_28429 + 12.8);
if (((xb_28430 < a2_28410) || (xa_28429 > b_28411))) {
continue;
}
Value p_28431 = ({ const Value t53203 = K_28399; ({ const Value t53204[] = {Value(Jmax(a2_28410, xa_28429)), Value(z_28401)}; invoke(t53203, NM(322), SITE(33461), t53204, uint32_t(2)); }); }); Value q2_28432 = ({ const Value t53205 = K_28399; ({ const Value t53206[] = {Value(Jmin(b_28411, xb_28430)), Value(z_28401)}; invoke(t53205, NM(322), SITE(33462), t53206, uint32_t(2)); }); }); Value Y_28433 = f3206(xa_28429, 0.2, K_28399, Q5_28400, H6_28402, z_28401);
(void)({ const Value t53213 = ({ const Value t53207 = K_28399; ({ const Value t53208[] = {({ const Value t53209 = K_28399; ({ const Value t53210[] = {({ const Value t53211 = get(K_28399, NM(191), SITE(33463)); ({ const Value t53212[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t53211, NM(296), SITE(33464), t53212, uint32_t(1)); }); }), G.WHITE19_2995, Value(0.2)}; invoke(t53209, NM(263), SITE(33465), t53210, uint32_t(3)); }); })}; invoke(t53207, NM(262), SITE(33466), t53208, uint32_t(1)); }); }); set(c2_28404, NM(27), t53213, SITE(33467)); t53213; });
(void)({ const Value t53214 = c2_28404; ({ const Value t53215[] = {p_28431, Value((num(Y_28433) - (3.0 * m3_28412))), Value((num(q2_28432) - num(p_28431))), Value((3.0 * m3_28412))}; invoke(t53214, NM(46), SITE(33468), t53215, uint32_t(4)); }); });
(void)({ const Value t53218 = ({ const Value t53216 = K_28399; ({ const Value t53217[] = {G.WARM20_2941, Value(0.95)}; invoke(t53216, NM(262), SITE(33469), t53217, uint32_t(2)); }); }); set(c2_28404, NM(27), t53218, SITE(33470)); t53218; });
(void)({ const Value t53219 = c2_28404; ({ const Value t53220[] = {add(p_28431, Value(1.0)), Value((num(Y_28433) - (2.3 * m3_28412))), Value(((num(q2_28432) - num(p_28431)) - 2.0)), Value((1.1 * m3_28412))}; invoke(t53219, NM(46), SITE(33471), t53220, uint32_t(4)); }); });
}
} }
}
}
(void)f3207(3.9, 0.9, ({ const Value t53221 = K_28399; ({ const Value t53222[] = {({ const Value t53223 = K_28399; ({ const Value t53224[] = {st4_28416, G.WHITE19_2995, Value(0.3)}; invoke(t53223, NM(263), SITE(33472), t53224, uint32_t(3)); }); }), Value(0.8)}; invoke(t53221, NM(262), SITE(33473), t53222, uint32_t(2)); }); }), c2_28404, K_28399, a2_28410, z_28401, G17_28413, b_28411, Q5_28400, H6_28402);
(void)f3207((-0.3), Jmax(1.0, (0.8 * m3_28412)), ({ const Value t53225 = K_28399; ({ const Value t53226[] = {st4_28416}; invoke(t53225, NM(262), SITE(33474), t53226, uint32_t(1)); }); }), c2_28404, K_28399, a2_28410, z_28401, G17_28413, b_28411, Q5_28400, H6_28402);
return undefined;
}
// y 93283
Value f3289(double X_28856, double h4_28857, Value K_28842, Value Q5_28843, double z_28845) { 
return ({ const Value t54343 = K_28842; ({ const Value t54344[] = {add(({ const Value t54345 = Q5_28843; ({ const Value t54346[] = {Value(X_28856)}; invoke(t54345, NM(391), SITE(34112), t54346, uint32_t(1)); }); }), Value(h4_28857)), Value(z_28845)}; invoke(t54343, NM(323), SITE(34113), t54344, uint32_t(2)); }); });
}
// function 94033
Value w3360(const Call& c) { (void)c;   const double X_29367 = num(c.fn->held_()[0]);  Value q2_29376 = c[0]; 
return Value(((equal(get(q2_29376, NM(57), SITE(34925)), TX(41)) && (std::fabs((X_29367 - num(get(q2_29376, NM(78), SITE(34926))))) < 200.0)) || (equal(get(q2_29376, NM(57), SITE(34927)), TX(42)) && (std::fabs((X_29367 - num(get(q2_29376, NM(78), SITE(34928))))) < 120.0))));
}
// function 96249
Value w3469(const Call& c) { (void)c;     Value v_30193 = c[0]; 
return Value((num(v_30193) * 0.62));
}
// Hs 96513
double f3493(double u_30406, Value R4_30394, Value h4_30400) { 
return (((num(R4_30394) * num(h4_30400)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_30406 * u_30406)))));
}
// mat5 97087
Value f3506(Value q2_30501, Value K_30483, Box* mat5_30500) { 
return ({ const Value t57950 = K_30483; ({ const Value t57951[] = {({ const Value t57952 = mat5_30500->v; ({ const Value t57953[] = {q2_30501}; invoke(t57952, NM(1664), SITE(36381), t57953, uint32_t(1)); }); })}; invoke(t57950, NM(262), SITE(36382), t57951, uint32_t(1)); }); });
}
Value w3506(const Call& c) { (void)c; const Value K_30483 = c.fn->held_()[0]; Box* mat5_30500 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3506(c[0], K_30483, mat5_30500)); }
// function 98216
Value w3549(const Call& c) { (void)c;   const Value B13_30804 = c.fn->held_()[0]; const Value z_30774 = c.fn->held_()[1];  Value q2_30826 = c[0]; 
return listed({get(q2_30826, NM(78), SITE(36820)), Value(({ double t58711 = ((num(({ const Value t58710 = ({ Value t58708; t58708 = element(({ const Value t58709 = element(B13_30804, get(q2_30826, NM(115), SITE(36821))); if (t58709.none()) goto L58707; get(t58709, NM(197), SITE(36822)); }), 0.0); L58707: t58708; }); truthy(t58710) ? t58710 : Value(30.0); })) / 2.0) + 8.0); (t58711 + (num(z_30774) * 0.06)); }))});
}
// cornershrine 98960
Value f3622(Value K_31365, Value P15_31366, double a2_31367, double w_31368, double s2_31369) { Globals& G = *now_; 
Value f3_31370 = ({ const Value t59881[] = {K_31365}; call(G.near6_2489, undefined, t59881, uint32_t(1)); }); const Value t59882 = K_31365; needObject(t59882); Value L3_31371 = get(t59882, NM(191), SITE(37423));
(void)({ const Value t59883 = P15_31366; ({ const Value t59884[] = {Value(a2_31367), Value(0.0), Value(w_31368), Value(0.25), ({ const Value t59885[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_31370, undefined, t59885, uint32_t(1)); })}; invoke(t59883, NM(112), SITE(37424), t59884, uint32_t(5)); }); });
(void)({ const Value t59886[] = {K_31365, P15_31366, Value(((a2_31367 + w_31368) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t59887[] = {Value(s2_31369), Value(1.0)}; call(G.hash_259, undefined, t59887, uint32_t(2)); }))))), TX(2329), ({ const Value t59888[] = {Value(s2_31369), Value(6.0)}; call(G.mod2_3278, undefined, t59888, uint32_t(2)); })}; call(G.grow2_3265, undefined, t59886, uint32_t(6)); });
(void)({ const Value t59889 = P15_31366; ({ const Value t59890[] = {Value((a2_31367 + (w_31368 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t59891[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_31370, undefined, t59891, uint32_t(1)); })}; invoke(t59889, NM(112), SITE(37425), t59890, uint32_t(5)); }); });
(void)({ const Value t59892 = P15_31366; ({ const Value t59893[] = {Value(((a2_31367 + (w_31368 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t59894 = K_31365; ({ const Value t59895[] = {({ const Value t59896 = K_31365; ({ const Value t59897[] = {({ const Value t59898 = L3_31371; ({ const Value t59899[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t59898, NM(296), SITE(37426), t59899, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t59900[] = {K_31365}; call(G.eve3_3224, undefined, t59900, uint32_t(1)); }))))}; invoke(t59896, NM(263), SITE(37427), t59897, uint32_t(3)); }); })}; invoke(t59894, NM(262), SITE(37428), t59895, uint32_t(1)); }); })}; invoke(t59892, NM(112), SITE(37429), t59893, uint32_t(5)); }); });
(void)({ const Value t59901[] = {K_31365, P15_31366, Value(((a2_31367 + (w_31368 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t59902[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_31370, undefined, t59902, uint32_t(1)); }), made(SHAPE(565), {Value(0.8)})}; call(G.roof2_3233, undefined, t59901, uint32_t(8)); });
(void)({ const Value t59903[] = {K_31365, P15_31366, Value((a2_31367 + (w_31368 * 0.3))), Value(3.6), G.VERM_3209, made(SHAPE(54), {TX(2330)})}; call(G.torii_3235, undefined, t59903, uint32_t(6)); });
for (Walk t59904(listed({Value(1.2), Value((w_31368 * 0.56))})); t59904.next();) { Value d_31372 = t59904.now();
{
(void)({ const Value t59905 = P15_31366; ({ const Value t59906[] = {Value((num(add(Value(a2_31367), d_31372)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t59907[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_31370, undefined, t59907, uint32_t(1)); })}; invoke(t59905, NM(112), SITE(37430), t59906, uint32_t(5)); }); });
(void)({ const Value t59908 = P15_31366; ({ const Value t59909[] = {listed({listed({Value((num(add(Value(a2_31367), d_31372)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_31367), d_31372)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_31367), d_31372)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_31367), d_31372), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_31367), d_31372), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_31367), d_31372), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_31367), d_31372), Value(0.26)), Value(1.0)})}), ({ const Value t59910[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_31370, undefined, t59910, uint32_t(1)); })}; invoke(t59908, NM(274), SITE(37431), t59909, uint32_t(2)); }); });
}
}
{ double e_31373 = 0.0;
for (; (e_31373 < 5.0); (e_31373 = (e_31373 + 1.0))) {
(void)({ const Value t59912[] = {K_31365, P15_31366, Value(((a2_31367 + 0.8) + ((e_31373 * (w_31368 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_31373) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_3237, undefined, t59912, uint32_t(8)); });
} }
(void)({ const Value t59913 = P15_31366; ({ const Value t59914[] = {listed({listed({listed({Value(a2_31367), Value(0.0)}), listed({Value(a2_31367), Value(1.1)}), listed({Value((a2_31367 + (w_31368 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_31367 + w_31368)), Value(0.0)}), listed({Value((a2_31367 + w_31368)), Value(1.1)})})}), ({ const Value t59915[] = {G.VERM_3209}; call(f3_31370, undefined, t59915, uint32_t(1)); }), Value(1.4)}; invoke(t59913, NM(275), SITE(37432), t59914, uint32_t(3)); }); });
return undefined;
}
// H6 101628
Value f3776(Value X_32525, Value world_32516) { 
return ({ const Value t63182 = world_32516; ({ const Value t63183[] = {X_32525}; invoke(t63182, NM(42), SITE(39013), t63183, uint32_t(1)); }); });
}
// slopes 104600
double f3803(Value sc_32760, Value X_32761, Value z_32762, Value h4_32763, Value side7_32764) { Globals& G = *now_; 
Value w_32765 = get(sc_32760, NM(4), SITE(39233)); Value id_32766 = get(get(w_32765, NM(79), SITE(39234)), NM(50), SITE(39235));
if ((!equal(id_32766, TX(146)) && !equal(id_32766, TX(43)))) {
return 0.0;
}
Value p_32767 = ({ const Value t63634 = w_32765; ({ const Value t63635[] = {X_32761, Value(function(w3804, "", 1, {}, 2))}; invoke(t63634, NM(328), SITE(39236), t63635, uint32_t(2)); }); });
if (less(p_32767, Value(0.05), 0)) {
return 0.0;
}
Value n3_32768 = ({ const Value t63636[] = {z_32762}; call(G.rowOf2_3471, undefined, t63636, uint32_t(1)); }); Value sd_32769 = get(w_32765, NM(136), SITE(39237)); Value x_32770 = add(X_32761, Value((less(side7_32764, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_32766, TX(43))) {
return (less(z_32762, Value(260.0), 0) ? 0.0 : ({ Value t63644 = ({ const Value t63637[] = {Value((num(add(({ Value t63640 = ({ const Value t63638[] = {sd_32769, add(Value(1700.0), n3_32768), Value((num(x_32770) / (num(z_32762) * 0.34)))}; call(G.noise_260, undefined, t63638, uint32_t(3)); }); add(t63640, Value((0.5 * num(({ const Value t63639[] = {sd_32769, add(Value(1705.0), n3_32768), Value((num(x_32770) / (num(z_32762) * 0.1)))}; call(G.noise_260, undefined, t63639, uint32_t(3)); }))))); }), p_32767)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_258, undefined, t63637, uint32_t(3)); }); (num(t63644) * num(({ const Value t63641[] = {Value((num(h4_32763) - num(({ const Value t63642 = w_32765; ({ const Value t63643[] = {X_32761}; invoke(t63642, NM(42), SITE(39238), t63643, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_258, undefined, t63641, uint32_t(3)); }))); }));
}
double g_32771 = ({ double t63647 = (num(({ const Value t63645[] = {sd_32769, add(Value(3580.0), n3_32768), Value((num(x_32770) / 90.0))}; call(G.noise_260, undefined, t63645, uint32_t(3)); })) * 0.7); (t63647 + (num(({ const Value t63646[] = {sd_32769, add(Value(3581.0), n3_32768), Value((num(x_32770) / 26.0))}; call(G.noise_260, undefined, t63646, uint32_t(3)); })) * 0.3)); });
return ({ double t63654 = ({ Value t63652 = ({ const Value t63648[] = {Value(((num(h4_32763) - num(({ const Value t63649 = w_32765; ({ const Value t63650[] = {X_32761}; invoke(t63649, NM(42), SITE(39239), t63650, uint32_t(1)); }); }))) + (7.0 * g_32771))), Value(3.5), Value(9.0)}; call(G.ease_258, undefined, t63648, uint32_t(3)); }); (num(t63652) * num(({ const Value t63651[] = {add(p_32767, Value((g_32771 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_258, undefined, t63651, uint32_t(3)); }))); }); (t63654 * num(({ const Value t63653[] = {z_32762, Value(88.0), Value(130.0)}; call(G.ease_258, undefined, t63653, uint32_t(3)); }))); });
}
// A3 105160
Value f3894(Value f3_33576, Value o_33577, double y_33578, Value R4_33532, Value H6_33541, Value out10_33536) { 
Value z_33579 = ({ const Value t64809[] = {f3_33576, o_33577, Value(0.0)}; call(R4_33532, undefined, t64809, uint32_t(3)); });
return listed({element(z_33579, 0.0), Value(((num(H6_33541) - num(get(out10_33536, NM(8), SITE(39895)))) + y_33578)), element(z_33579, 2.0)});
}
// function 105539
Value w3958(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_33918 = c.fn->held_()[0]; const Value A3_33917 = c.fn->held_()[1]; Box* near13_33914 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_33875 = c.fn->held_()[3];   
(void)({ const Value t65540 = A3_33917; Value t65539 = get(t65540, NM(1414), SITE(40534)); if (t65539.none()) { t65539 = ({ const Value t65541[] = {get(own9_33918, NM(138), SITE(40536))}; call(G.rowOf2_3471, undefined, t65541, uint32_t(1)); }); set(t65540, NM(1414), t65539, SITE(40535)); } t65539; });
double sg_33929 = (truthy(get(near13_33914->v, NM(311), SITE(40537))) ? (-1.0) : 1.0); Value D10_33930 = ({ const Value t65542 = l_33875; ({ const Value t65543[] = {Value(function(w3959, "", 1, {A3_33917}, 2))}; invoke(t65542, NM(16), SITE(40538), t65543, uint32_t(1)); }); }); double m3_33931 = num(({ const Value t65544 = global(NM(14), SITE(40539)); ({ Arr* t65545 = array(1); spread(t65545, ({ const Value t65546 = D10_33930; ({ const Value t65547[] = {get(global(NM(14), SITE(40540)), NM(1724), SITE(40541))}; invoke(t65546, NM(16), SITE(40542), t65547, uint32_t(1)); }); })); const Value t65545r = invoke(t65544, NM(250), SITE(40543), t65545->a, uint32_t(t65545->n)); keep(t65545); t65545r; }); }));
return ({ const Value t65548 = D10_33930; ({ const Value t65549[] = {Value(function(w3960, "", 1, {Value(sg_33929), Value(m3_33931)}, 2))}; invoke(t65548, NM(16), SITE(40544), t65549, uint32_t(1)); }); });
}
// function 105568
Value w3978(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33955 = c.fn->held_()[0];  Value e_33963 = c[0]; 
return ({ const Value t65585[] = {sc_33955, get(e_33963, NM(1029), SITE(40602))}; call(G.R__3536, undefined, t65585, uint32_t(2)); });
}
// p 105966
Value f4013(Value e_34205, double y_34206, double y02_34198, double r12_34203, double r0_34197, Value a2_34194, Value s2_34195, double o_34196) { 
double r_34207 = ((y_34206 > y02_34198) ? r12_34203 : r0_34197);
return ({ const Value t65927[] = {add(s2_34195, Value((r_34207 * std::cos(((num(add(e_34205, Value(0.5))) / 4.0) * M_PI))))), Value((o_34196 + (r_34207 * std::sin(((num(add(e_34205, Value(0.5))) / 4.0) * M_PI))))), Value(y_34206)}; call(a2_34194, undefined, t65927, uint32_t(3)); });
}
// outline 106099
Value f4021(Value land2_34275, Value i_34276, bool high4_34277, bool gable_34278) { Globals& G = *now_; 
Value k_34279 = ({ const Value t66031[] = {land2_34275, i_34276}; call(G.kindOf_640, undefined, t66031, uint32_t(2)); }); Value S37_34280 = element(G.SLABS_605, k_34279); Value W9_34281 = G.SWEPT_641; Value A3_34282 = G.PLANE_642;
if (truthy(S37_34280)) {
return (truthy(get(S37_34280, NM(407), SITE(40922))) ? ({ const Value t66032[] = {Value((num(get(S37_34280, NM(125), SITE(40910))) - 0.3)), add(get(S37_34280, NM(126), SITE(40911)), Value(0.3)), Value((num(get(S37_34280, NM(911), SITE(40912))) - 0.3)), add(get(S37_34280, NM(912), SITE(40913)), Value(0.3)), ({ Value t66035 = ({ const Value t66033 = S37_34280; ({ const Value t66034[] = {get(S37_34280, NM(911), SITE(40914))}; invoke(t66033, NM(202), SITE(40915), t66034, uint32_t(1)); }); }); add(t66035, get(S37_34280, NM(152), SITE(40916))); })}; call(G.around_3563, undefined, t66032, uint32_t(5)); }) : made(SHAPE(335), {({ const Value t66036[] = {S37_34280}; call(G.rimOf_609, undefined, t66036, uint32_t(1)); }), ({ double t66042 = ({ Value t66041 = ({ const Value t66037 = S37_34280; ({ const Value t66038[] = {get(S37_34280, NM(911), SITE(40917))}; invoke(t66037, NM(202), SITE(40918), t66038, uint32_t(1)); }); }); Jmax(num(t66041), num(({ const Value t66039 = S37_34280; ({ const Value t66040[] = {get(S37_34280, NM(912), SITE(40919))}; invoke(t66039, NM(202), SITE(40920), t66040, uint32_t(1)); }); }))); }); add(Value(t66042), get(S37_34280, NM(152), SITE(40921))); })}));
}
if (equal(k_34279, TX(145))) {
{
Value c2_34284 = element(get(W9_34281, NM(1728), SITE(40923)), 3.0); Value p_34285 = listed({listed({get(W9_34281, NM(558), SITE(40924)), ({ const Value t66043 = W9_34281; ({ const Value t66044[] = {get(W9_34281, NM(558), SITE(40925))}; invoke(t66043, NM(217), SITE(40926), t66044, uint32_t(1)); }); })}), listed({get(W9_34281, NM(76), SITE(40927)), ({ const Value t66045 = W9_34281; ({ const Value t66046[] = {get(W9_34281, NM(76), SITE(40928))}; invoke(t66045, NM(217), SITE(40929), t66046, uint32_t(1)); }); })}), listed({get(W9_34281, NM(76), SITE(40930)), ({ const Value t66047 = W9_34281; ({ const Value t66048[] = {get(W9_34281, NM(76), SITE(40931))}; invoke(t66047, NM(362), SITE(40932), t66048, uint32_t(1)); }); })}), listed({c2_34284, ({ const Value t66049 = W9_34281; ({ const Value t66050[] = {c2_34284}; invoke(t66049, NM(362), SITE(40933), t66050, uint32_t(1)); }); })}), listed({get(W9_34281, NM(558), SITE(40934)), ({ const Value t66051 = W9_34281; ({ const Value t66052[] = {get(W9_34281, NM(558), SITE(40935))}; invoke(t66051, NM(362), SITE(40936), t66052, uint32_t(1)); }); })})});
return made(SHAPE(335), {p_34285, ({ Value t66057 = ({ const Value t66053 = global(NM(14), SITE(40937)); ({ Arr* t66054 = array(1); spread(t66054, ({ const Value t66055 = p_34285; ({ const Value t66056[] = {Value(function(w4022, "", 1, {W9_34281}, 2))}; invoke(t66055, NM(16), SITE(40938), t66056, uint32_t(1)); }); })); const Value t66054r = invoke(t66053, NM(250), SITE(40939), t66054->a, uint32_t(t66054->n)); keep(t66054); t66054r; }); }); add(t66057, get(W9_34281, NM(226), SITE(40940))); })});
}
}
if (equal(k_34279, TX(144))) {
return made(SHAPE(335), {listed({listed({Value((-num(get(A3_34282, NM(622), SITE(40941))))), Value(9.2)}), listed({Value(0.0), Value(6.5)}), listed({get(A3_34282, NM(622), SITE(40942)), Value(9.2)}), listed({get(A3_34282, NM(622), SITE(40943)), Value(16.2)}), listed({Value(0.0), Value(18.8)}), listed({Value((-num(get(A3_34282, NM(622), SITE(40944))))), Value(16.2)})}), ({ Value t66058 = get(A3_34282, NM(913), SITE(40945)); add(t66058, get(A3_34282, NM(1729), SITE(40946))); })});
}
if (equal(k_34279, TX(149))) {
return made(SHAPE(335), {listed({listed({Value((-4.4)), Value(7.2)}), listed({Value(4.4), Value(7.2)}), listed({Value(8.0), Value(11.5)}), listed({Value(8.0), Value(18.6)}), listed({Value((-8.0)), Value(18.6)}), listed({Value((-8.0)), Value(11.5)})}), ({ Value t66061 = ({ const Value t66059 = G.FLYING_625; ({ const Value t66060[] = {Value(7.2)}; invoke(t66059, NM(202), SITE(40947), t66060, uint32_t(1)); }); }); add(t66061, get(G.FLYING_625, NM(152), SITE(40948))); })});
}
if (equal(k_34279, TX(746))) {
{
const Value t66062 = listOf(element(get(G.THATCH2_643, NM(219), SITE(40949)), 0.0)); Value x_34288 = element(t66062, 0.0); Value o_34289 = element(t66062, 1.0); Value y_34290 = element(t66062, 2.0);
return ({ const Value t66063[] = {Value((-num(x_34288))), x_34288, Value((num(get(G.THATCH2_643, NM(594), SITE(40950))) - num(o_34289))), add(get(G.THATCH2_643, NM(594), SITE(40951)), o_34289), y_34290}; call(G.around_3563, undefined, t66063, uint32_t(5)); });
}
}
if (equal(k_34279, TX(1890))) {
return ({ const Value t66064[] = {Value((-15.5)), Value(15.5), Value(7.0), Value(18.4), Value(4.92)}; call(G.around_3563, undefined, t66064, uint32_t(5)); });
}
if (equal(k_34279, TX(143))) {
return ({ const Value t66065[] = {Value((-14.6)), Value(14.6), Value(7.2), Value(18.2), Value(5.8)}; call(G.around_3563, undefined, t66065, uint32_t(5)); });
}
if (equal(k_34279, TX(139))) {
return ({ const Value t66066[] = {Value((-6.4)), Value(6.4), Value(7.0), Value(17.6), Value(4.97)}; call(G.around_3563, undefined, t66066, uint32_t(5)); });
}
if (equal(k_34279, TX(148))) {
return ({ const Value t66067[] = {get(G.FAMILY_627, NM(125), SITE(40952)), get(G.FAMILY_627, NM(126), SITE(40953)), get(G.FAMILY_627, NM(911), SITE(40954)), get(G.FAMILY_627, NM(912), SITE(40955)), ({ Value t66070 = ({ const Value t66068 = G.FAMILY_627; ({ const Value t66069[] = {get(G.FAMILY_627, NM(911), SITE(40956))}; invoke(t66068, NM(202), SITE(40957), t66069, uint32_t(1)); }); }); add(t66070, get(G.FAMILY_627, NM(152), SITE(40958))); })}; call(G.around_3563, undefined, t66067, uint32_t(5)); });
}
double e_34283 = (gable_34278 ? 0.5 : 0.0);
return ({ const Value t66071[] = {Value((-num(get(G.PLAIN4_3562, NM(7), SITE(40959))))), get(G.PLAIN4_3562, NM(7), SITE(40960)), Value((num(get(G.PLAIN4_3562, NM(911), SITE(40961))) - e_34283)), add(get(G.PLAIN4_3562, NM(912), SITE(40962)), Value(e_34283)), add((high4_34277 ? get(G.PLAIN4_3562, NM(454), SITE(40963)) : get(G.PLAIN4_3562, NM(13), SITE(40964))), Value(0.4))}; call(G.around_3563, undefined, t66071, uint32_t(5)); });
}
// function 107164
Value w4096(const Call& c) { Globals& G = *now_; (void)c;   const Value e_34898 = c.fn->held_()[0]; const Value s2_34896 = c.fn->held_()[1];  Value h4_34900 = c[0]; 
return Value((equal(get(h4_34900, NM(114), SITE(41519)), e_34898) && ({ double t67212 = std::fabs((num(get(h4_34900, NM(113), SITE(41520))) - num(s2_34896))); less(Value(t67212), add(get(({ const Value t67211[] = {h4_34900}; call(G.niche_363, undefined, t67211, uint32_t(1)); }), NM(370), SITE(41521)), Value(0.7)), 0); })));
}
// line8 109574
Value f4142(Value p_35283, double w_35284, double f3_35285, double z_35286, Value out10_35226) { 
return ({ const Value t67712 = out10_35226; ({ const Value t67713[] = {made(SHAPE(614), {p_35283, Value(w_35284), listed({Value(f3_35285), Value(f3_35285), Value(f3_35285)}), Value(z_35286)})}; invoke(t67712, NM(2), SITE(41742), t67713, uint32_t(1)); }); });
}
// function 109579
Value w4147(const Call& c) { (void)c;   const Value X_35297 = c.fn->held_()[0]; const double n3_35305 = num(c.fn->held_()[1]); const double e_35307 = num(c.fn->held_()[2]); const Value o_35299 = c.fn->held_()[3]; const bool whole3_35304 = truthy(c.fn->held_()[4]); const Value h4_35302 = c.fn->held_()[5]; const double w_35300 = num(c.fn->held_()[6]);  Value u_35315 = c[0]; Value k_35316 = c[1]; 
return listed({({ Value t67732 = add(X_35297, u_35315); add(t67732, Value((equal(k_35316, Value(n3_35305)) ? e_35307 : (truthy(k_35316) ? 0.0 : ((-e_35307) * 0.5))))); }), add(o_35299, Value(f4146(k_35316, 0.0, whole3_35304, h4_35302, w_35300)))});
}
// t 109924
Value f4198(Value x_35649, Value q2_35639) { 
double u_35650 = ({ double t68147 = (num(x_35649) - num(get(q2_35639, NM(253), SITE(41881)))); (t68147 / ({ Value t68146 = get(q2_35639, NM(157), SITE(41882)); (num(t68146) - num(get(q2_35639, NM(253), SITE(41883)))); })); });
return ({ Value t68149 = get(q2_35639, NM(1328), SITE(41884)); add(t68149, Value((({ Value t68148 = get(q2_35639, NM(1330), SITE(41885)); (num(t68148) - num(get(q2_35639, NM(1328), SITE(41886)))); }) * u_35650))); });
}
// function 112551
Value w4288(const Call& c) { (void)c;     Value q2_36385 = c[0]; 
return get(q2_36385, NM(202), SITE(43146));
}
// fan3 112688
Value f4336(Value l_36598, double k_36599, Value c2_36600, Value n3_36601, Value uv_36602, Value w_36603, Value V4_36404, Box* at15_36428) { Globals& G = *now_; 
{ double i_36604 = 1.0;
for (; ({ double t70030 = (i_36604 + 1.0); less(Value(t70030), lengthOf(l_36598, SITE(43423)), 0); }); (i_36604 = (i_36604 + 1.0))) {
for (Walk t70031(listed({element(l_36598, 0.0), element(l_36598, i_36604), element(l_36598, (i_36604 + 1.0))})); t70031.next();) { Value q2_36605 = t70031.now();
(void)({ const Value t70032 = V4_36404; ({ const Value t70033[] = {({ Arr* t70034 = array(1); spread(t70034, q2_36605); const Value t70034r = call(at15_36428->v, undefined, t70034->a, uint32_t(t70034->n)); keep(t70034); t70034r; }), (truthy(uv_36602) ? ({ Arr* t70035 = array(1); spread(t70035, q2_36605); const Value t70035r = call(uv_36602, undefined, t70035->a, uint32_t(t70035->n)); keep(t70035); t70035r; }) : G.NIL_3797), c2_36600, Value(k_36599), n3_36601, w_36603}; invoke(t70032, NM(476), SITE(43424), t70033, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 112881
Value w4373(const Call& c) { (void)c;     Value s2_36811 = c[0]; 
return made(SHAPE(636), {s2_36811, listed({Value(({ Value t70305 = get(s2_36811, NM(254), SITE(43617)); Jmin(num(t70305), num(({ const Value t70304 = ({ Value t70302; t70302 = ({ const Value t70303 = get(s2_36811, NM(278), SITE(43618)); if (t70303.none()) goto L70301; get(t70303, NM(254), SITE(43619)); }); L70301: t70302; }); !t70304.none() ? t70304 : Value(1000000000.0); }))); })), get(s2_36811, NM(256), SITE(43620)), Value(({ Value t70310 = get(s2_36811, NM(255), SITE(43621)); Jmax(num(t70310), num(({ const Value t70309 = ({ Value t70307; t70307 = ({ const Value t70308 = get(s2_36811, NM(278), SITE(43622)); if (t70308.none()) goto L70306; get(t70308, NM(255), SITE(43623)); }); L70306: t70307; }); !t70309.none() ? t70309 : Value((-1000000000.0)); }))); })), f4370(s2_36811)}), Value((!equal(get(f4369(s2_36811), NM(1777), SITE(43624)), TX(2501)) && !equal(get(f4369(s2_36811), NM(1777), SITE(43625)), TX(2194))))});
}
// ds 113196
double f4411(Value x_37057, Value b_37058, Value sg_37016, double cs2_37025, double sn_37026) { 
return ({ double t70679 = (less(sg_37016, Value(0.0), 0) ? (num(x_37057) * cs2_37025) : ((-num(x_37057)) * cs2_37025)); (t70679 + (num(b_37058) * sn_37026)); });
}
// body 113331
Value w4438(const Call& c) { (void)c;   const Value lots_37183 = c.fn->held_()[0]; const Value out10_37172 = c.fn->held_()[1]; const Value at15_37181 = c.fn->held_()[2]; const double sg_37175 = num(c.fn->held_()[3]); const Value walk6_37177 = c.fn->held_()[4]; const Value sc_37170 = c.fn->held_()[5]; const Value off3_37174 = c.fn->held_()[6]; const Value mid5_37173 = c.fn->held_()[7]; const Value cols2_37179 = c.fn->held_()[8];  Value s2_37205 = c[0]; 
Value u_37206 = s2_37205;
while (truthy(get(u_37206, NM(913), SITE(44081)))) {
(void)(u_37206 = get(u_37206, NM(913), SITE(44082)));
}
Value e_37207 = ({ const Value t70811 = ({ const Value t70809 = lots_37183; ({ const Value t70810[] = {get(u_37206, NM(1793), SITE(44083))}; invoke(t70809, NM(196), SITE(44084), t70810, uint32_t(1)); }); }); truthy(t70811) ? t70811 : listed({Value(0.0), Value(0.0), f4436(Value(0.0), Value(0.0), walk6_37177, sc_37170, off3_37174, mid5_37173, sg_37175, cols2_37179, out10_37172), f4436(Value(0.0), Value(0.0), walk6_37177, sc_37170, off3_37174, mid5_37173, sg_37175, cols2_37179, out10_37172)}); }); Value p_37208 = f4434(Value((num(({ Value t70812 = get(s2_37205, NM(254), SITE(44085)); add(t70812, get(s2_37205, NM(255), SITE(44086))); })) / 2.0)), cols2_37179, sc_37170, mid5_37173, sg_37175, out10_37172); double y02_37209 = ({ Value t70813 = element(e_37207, 3.0); (num(t70813) - num(get(out10_37172, NM(8), SITE(44087)))); });
return made(SHAPE(643), {Value(function(w4439, "at", 3, {at15_37181, Value(y02_37209), off3_37174, cols2_37179, sc_37170, mid5_37173, Value(sg_37175), out10_37172}, 2)), listed({Value(((-sg_37175) * num(get(p_37208, NM(145), SITE(44088))))), Value((sg_37175 * num(get(p_37208, NM(159), SITE(44089)))))}), listed({get(p_37208, NM(159), SITE(44090)), get(p_37208, NM(145), SITE(44091))}), Value((truthy(({ const Value t70817 = ({ const Value t70816 = get(s2_37205, NM(913), SITE(44093)); truthy(t70816) ? t70816 : Value(equal(get(s2_37205, NM(1777), SITE(44094)), TX(2501))); }); truthy(t70817) ? t70817 : Value(equal(get(s2_37205, NM(1777), SITE(44095)), TX(2194))); })) ? 0.0 : ({ double t70815 = (({ Value t70814 = element(e_37207, 3.0); (num(t70814) - num(element(e_37207, 2.0))); }) + 0.3); (t70815 + Jmax(0.0, num(get(s2_37205, NM(256), SITE(44092))))); })))});
}
// sheet 113339
Value w4440(const Call& c) { (void)c;   const Value at15_37181 = c.fn->held_()[0]; const Value f3_37178 = c.fn->held_()[1]; const Value lots_37183 = c.fn->held_()[2]; const Value out10_37172 = c.fn->held_()[3]; const Value off3_37174 = c.fn->held_()[4]; const Value cols2_37179 = c.fn->held_()[5]; const Value sc_37170 = c.fn->held_()[6]; const Value mid5_37173 = c.fn->held_()[7]; const double sg_37175 = num(c.fn->held_()[8]); const Value walk6_37177 = c.fn->held_()[9];  Value x_37214 = c[0]; Value b_37215 = c[1]; Value low9_37216 = c[2]; 
Value q2_37217 = f4435(x_37214, b_37215, off3_37174, cols2_37179, sc_37170, mid5_37173, sg_37175, out10_37172);
Value y_37218 = Value(0.0);
if (truthy(low9_37216)) {
(void)(y_37218 = f4436(x_37214, b_37215, walk6_37177, sc_37170, off3_37174, mid5_37173, sg_37175, cols2_37179, out10_37172));
} else {
{
Value s2_37219 = null;
for (Walk t70818(get(f3_37178, NM(203), SITE(44096))); t70818.next();) { Value e_37220 = t70818.now();
if (((less(x_37214, Value((num(get(e_37220, NM(254), SITE(44097))) - 1.0)), 1) && less(x_37214, add(get(e_37220, NM(255), SITE(44098)), Value(1.0)), 0)) && !truthy(({ const Value t70820 = s2_37219; !truthy(t70820) ? t70820 : Value(({ Value t70819 = get(s2_37219, NM(257), SITE(44099)); less(t70819, get(e_37220, NM(257), SITE(44100)), 1); })); })))) {
(void)(s2_37219 = e_37220);
}
}
(void)(y_37218 = ({ const Value t70827 = ({ const Value t70826 = s2_37219; !truthy(t70826) ? t70826 : ({ Value t70822; t70822 = ({ const Value t70825 = ({ const Value t70823 = lots_37183; ({ const Value t70824[] = {get(s2_37219, NM(1793), SITE(44101))}; invoke(t70823, NM(196), SITE(44102), t70824, uint32_t(1)); }); }); if (t70825.none()) goto L70821; element(t70825, 3.0); }); L70821: t70822; }); }); truthy(t70827) ? t70827 : f4436(x_37214, b_37215, walk6_37177, sc_37170, off3_37174, mid5_37173, sg_37175, cols2_37179, out10_37172); }));
}
}
return listed({element(q2_37217, 0.0), Value(({ Value t70828 = y_37218; (num(t70828) - num(get(out10_37172, NM(8), SITE(44103)))); })), element(q2_37217, 1.0)});
}
// sc 114158
double f4486(Value d_37536) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_37536) - 0.7))));
}
// Q5 114991
Value f4570(Value x_38072, Value y_38073, Value c2_38060, Value X_38062, double r_38058) { 
return listed({({ Value t72598 = element(c2_38060, 0.0); add(t72598, Value(((num(element(X_38062, 0.0)) * num(x_38072)) * r_38058))); }), ({ Value t72599 = element(c2_38060, 1.0); add(t72599, Value(((num(y_38073) * r_38058) * 0.92))); }), ({ Value t72600 = element(c2_38060, 2.0); add(t72600, Value(((num(element(X_38062, 2.0)) * num(x_38072)) * r_38058))); })});
}
// tokyo 115117
Value f4589(Value sc_38168, Value L3_38169, Value at15_38170, Value out10_38171) { Globals& G = *now_; 
Value w_38172 = get(sc_38168, NM(4), SITE(45370)); Value S03_38173 = get(out10_38171, NM(78), SITE(45371)); Value S110_38174 = add(S03_38173, get(out10_38171, NM(59), SITE(45372))); Value V4_38175 = Value(array());
for (Walk t72722(f33(w_38172, S03_38173, S110_38174)); t72722.next();) { Value q2_38176 = t72722.now();
{
if (equal(get(q2_38176, NM(121), SITE(45373)), TX(2290))) {
(void)f4590(sc_38168, L3_38169, at15_38170, out10_38171, q2_38176, V4_38175);
} else {
if (equal(get(q2_38176, NM(121), SITE(45374)), TX(411))) {
(void)f4597(sc_38168, L3_38169, at15_38170, out10_38171, q2_38176);
} else {
if (truthy(({ const Value t72723 = listed({TX(2292), TX(1994), TX(2291)}); ({ const Value t72724[] = {get(q2_38176, NM(121), SITE(45375))}; invoke(t72723, NM(305), SITE(45376), t72724, uint32_t(1)); }); }))) {
(void)f4608(sc_38168, L3_38169, at15_38170, out10_38171, q2_38176, V4_38175);
}
}
}
}
}
(void)({ const Value t72725[] = {sc_38168, out10_38171, V4_38175}; call(G.hang_3904, undefined, t72725, uint32_t(3)); });
return undefined;
}
// dice6 115425
double f4652(double X_38572, Value side7_38567, Value sd_38443, Value n3_38569, Value free4_38441, Value sc_38435, Value z_38568, Value w_38442) { Globals& G = *now_; 
double j_38573 = (std::floor((X_38572 / 260.0)) + (less(side7_38567, Value(0.0), 1) ? G.OTHER3_3926 : 0.0));
return ((((less(({ const Value t73208[] = {sd_38443, add(Value(1773.0), n3_38569), Value(j_38573)}; call(G.hash_259, undefined, t73208, uint32_t(3)); }), Value(0.9), 1) || less(f4637(Value(X_38572), TX(2146), w_38442), Value(0.6), 0)) || !truthy(({ const Value t73209[] = {Value(X_38572), Value(24.0)}; call(free4_38441, undefined, t73209, uint32_t(2)); }))) || less(({ const Value t73210 = get(sc_38435, NM(79), SITE(45641)); ({ const Value t73211[] = {Value(X_38572), z_38568}; invoke(t73210, NM(332), SITE(45642), t73211, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t73207[] = {sd_38443, add(Value(1770.0), n3_38569), Value(j_38573)}; call(G.hash_259, undefined, t73207, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// card4 118929
Value f4765(double z_39197, double r_39198, double dir_39199, double X_39193, double Y_39194, Value put7_39019, Value V4_39018, Value len2_38979, double tw_38983, double kE_38985, double S37_38973, double sideY_38982, double th2_38984, double TT_38975) { 
Value a2_39200 = listed({Value((-X_39193)), Value(0.0), Value(z_39197)}); Value b_39201 = listed({Value(X_39193), Value(0.0), Value(z_39197)}); Value d_39202 = listed({Value(X_39193), Value(Y_39194), Value(z_39197)}); Value e_39203 = listed({Value((-X_39193)), Value(Y_39194), Value(z_39197)}); double m3_39204 = (truthy(r_39198) ? 2.0 : 1.0); Value n3_39206 = listed({Value(0.0), Value(0.0), Value(((dir_39199 > 0.0) ? (-1.0) : 1.0))});
for (Walk t74716(listed({a2_39200, b_39201, d_39202, a2_39200, d_39202, e_39203})); t74716.next();) { Value p_39208 = t74716.now();
(void)f4764(p_39208, f4766(p_39208, dir_39199, r_39198, tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975), Value(6.0), Value(m3_39204), n3_39206, V4_39018, len2_38979);
}
return undefined;
}
// function 118990
Value w4777(const Call& c) { Globals& G = *now_; (void)c;   const Value ring7_39225 = c.fn->held_()[0]; const Value i_39286 = c.fn->held_()[1]; const Value n3_39226 = c.fn->held_()[2]; const Value l_39285 = c.fn->held_()[3]; const Value m3_39227 = c.fn->held_()[4]; const double M7_39221 = num(c.fn->held_()[5]);  Value p_39287 = c[0]; Value j_39288 = c[1]; 
Value a2_39289 = element(element(ring7_39225, Jmax(0.0, (num(i_39286) - 1.0))), j_39288); Value b_39290 = element(element(ring7_39225, ({ double t74782 = (num(n3_39226) - 1.0); Jmin(t74782, num(add(i_39286, Value(1.0)))); })), j_39288); Value q2_39291 = element(l_39285, Jmax(0.0, (num(j_39288) - 1.0))); Value r_39292 = element(l_39285, ({ double t74783 = (num(m3_39227) - 1.0); Jmin(t74783, num(add(j_39288, Value(1.0)))); })); Value e_39293 = listed({Value(({ Value t74784 = element(b_39290, 0.0); (num(t74784) - num(element(a2_39289, 0.0))); })), Value(({ Value t74785 = element(b_39290, 1.0); (num(t74785) - num(element(a2_39289, 1.0))); })), Value(({ Value t74786 = element(b_39290, 2.0); (num(t74786) - num(element(a2_39289, 2.0))); }))}); Value f3_39294 = listed({Value(({ Value t74787 = element(r_39292, 0.0); (num(t74787) - num(element(q2_39291, 0.0))); })), Value(({ Value t74788 = element(r_39292, 1.0); (num(t74788) - num(element(q2_39291, 1.0))); })), Value(({ Value t74789 = element(r_39292, 2.0); (num(t74789) - num(element(q2_39291, 2.0))); }))});
Value v_39295 = listed({Value(({ double t74792 = ({ Value t74790 = element(e_39293, 1.0); (num(t74790) * num(element(f3_39294, 2.0))); }); (t74792 - ({ Value t74791 = element(e_39293, 2.0); (num(t74791) * num(element(f3_39294, 1.0))); })); })), Value(({ double t74795 = ({ Value t74793 = element(e_39293, 2.0); (num(t74793) * num(element(f3_39294, 0.0))); }); (t74795 - ({ Value t74794 = element(e_39293, 0.0); (num(t74794) * num(element(f3_39294, 2.0))); })); })), Value(({ double t74798 = ({ Value t74796 = element(e_39293, 0.0); (num(t74796) * num(element(f3_39294, 1.0))); }); (t74798 - ({ Value t74797 = element(e_39293, 1.0); (num(t74797) * num(element(f3_39294, 0.0))); })); }))});
double g_39296 = num(({ const Value t74801 = ({ const Value t74799 = global(NM(14), SITE(46539)); ({ Arr* t74800 = array(1); spread(t74800, v_39295); const Value t74800r = invoke(t74799, NM(1789), SITE(46540), t74800->a, uint32_t(t74800->n)); keep(t74800); t74800r; }); }); truthy(t74801) ? t74801 : Value(1.0); }));
(void)(v_39295 = ({ const Value t74802 = v_39295; ({ const Value t74803[] = {Value(function(w4778, "", 1, {Value(g_39296)}, 2))}; invoke(t74802, NM(16), SITE(46541), t74803, uint32_t(1)); }); }));
if ((({ double t74805 = ({ Value t74804 = element(v_39295, 0.0); (num(t74804) * num(element(p_39287, 0.0))); }); (t74805 + (less(j_39288, Value(M7_39221), 1) ? (num(element(v_39295, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_39295 = ({ const Value t74806 = v_39295; ({ const Value t74807[] = {Value(function(w4779, "", 1, {}, 2))}; invoke(t74806, NM(16), SITE(46542), t74807, uint32_t(1)); }); }));
}
if (equal(i_39286, Value(0.0))) {
(void)(v_39295 = ({ const Value t74808[] = {listed({element(v_39295, 0.0), element(v_39295, 1.0), Value((-0.9))})}; call(G.norm2_3997, undefined, t74808, uint32_t(1)); }));
}
if (equal(i_39286, Value((num(n3_39226) - 1.0)))) {
(void)(v_39295 = ({ const Value t74809[] = {listed({element(v_39295, 0.0), element(v_39295, 1.0), Value(0.9)})}; call(G.norm2_3997, undefined, t74809, uint32_t(1)); }));
}
if (equal(j_39288, Value((num(m3_39227) - 1.0)))) {
(void)(v_39295 = ({ const Value t74810[] = {listed({Value(0.0), element(v_39295, 1.0), element(v_39295, 2.0)})}; call(G.norm2_3997, undefined, t74810, uint32_t(1)); }));
}
return v_39295;
}
// function 119169
Value w4829(const Call& c) { (void)c;   const Value q2_39467 = c.fn->held_()[0]; const Value ring7_39225 = c.fn->held_()[1]; const Value nor_39228 = c.fn->held_()[2];  const Value t75033 = listOf(c[0]); Value a2_39481 = element(t75033, 0.0); Value b_39482 = element(t75033, 1.0); 
Value p_39483 = ({ const Value t75034[] = {element(element(ring7_39225, a2_39481), b_39482)}; call(q2_39467, undefined, t75034, uint32_t(1)); });
return made(SHAPE(671), {listed({Value((num(element(p_39483, 0.0)) * 0.996)), Value((num(element(p_39483, 1.0)) - 0.3)), element(p_39483, 2.0)}), ({ const Value t75035[] = {element(element(nor_39228, a2_39481), b_39482)}; call(q2_39467, undefined, t75035, uint32_t(1)); })});
}
// even 137447
Value f4984(Value n3_40407, double m3_40408) { 
if (less(n3_40407, Value(m3_40408), 2)) {
return n3_40407;
}
{ double k_40409 = m3_40408;
for (; (k_40409 > 1.0); (k_40409 = (k_40409 - 1.0))) {
if ((Jmod(num(n3_40407), k_40409) == 0.0)) {
return Value(k_40409);
}
} }
return Value(0.0);
}
// much2 152199
Value f5140(Value k_41535, Value said_41514) { 
return lengthOf(({ const Value t78831 = said_41514; ({ const Value t78832[] = {Value(function(w5141, "", 1, {k_41535}, 2))}; invoke(t78831, NM(53), SITE(48834), t78832, uint32_t(1)); }); }), SITE(48835));
}
// function 158499
Value w5199(const Call& c) { (void)c;   Box* ch2_41654 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_41658 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_41835 = c.fn->held_()[2]; const Value k_41836 = c.fn->held_()[3]; const Value q2_41838 = c.fn->held_()[4]; const Value s2_41834 = c.fn->held_()[5]; const Value off3_41840 = c.fn->held_()[6];  Value d_41847 = c[0]; 
return ({ const Value t79447[] = {glue({TX(2942), ({ const Value t79448[] = {get(d_41847, NM(140), SITE(49464))}; call(ours3_41658->v, undefined, t79448, uint32_t(1)); })}), listed({TX(1213), get(c2_41835, NM(50), SITE(49465)), k_41836, add(TX(2943), get(d_41847, NM(50), SITE(49466)))}), made(SHAPE(757), {Value(1.0), ({ const Value t79452 = ({ Value t79450; t79450 = ({ const Value t79451 = get(get(q2_41838, NM(130), SITE(49467)), NM(124), SITE(49468)); if (t79451.none()) goto L79449; get(t79451, NM(506), SITE(49469)); }); L79449: t79450; }); truthy(t79452) ? t79452 : TX(2); }), (!truthy(get(get(q2_41838, NM(130), SITE(49471)), NM(124), SITE(49472))) ? TX(2944) : (less(lengthOf(f5206(s2_41834), SITE(49470)), Value(1.0), 1) ? TX(2941) : off3_41840))})}; call(ch2_41654->v, undefined, t79447, uint32_t(3)); });
}
// cost 158095
Value f5224(Value x_41913, Value who4_41914, Box* round53_41668, Box* HANDS2_41636) { Globals& G = *now_; 
return ({ const Value t79585 = ({ const Value t79581[] = {({ Value t79584 = get(x_41913, NM(507), SITE(49637)); add(t79584, Value((equal(who4_41914, TX(2963)) ? 0.0 : ({ double t79583 = ({ Value t79582 = get(x_41913, NM(2034), SITE(49638)); (num(t79582) * G.HOURS3_4996); }); (t79583 * num(get(element(HANDS2_41636->v, who4_41914), NM(1624), SITE(49639)))); })))); })}; call(round53_41668->v, undefined, t79581, uint32_t(1)); }); truthy(t79585) ? t79585 : Value(0.0); });
}
// worth 160018
double f5337(Value car3_42252) { Globals& G = *now_; 
Value c2_42253 = ({ Value t80468 = G.CARS4_5039; element(t80468, get(car3_42252, NM(140), SITE(50442))); }); Value b_42254 = ({ const Value t80469[] = {get(car3_42252, NM(140), SITE(50443))}; call(G.baseOf2_5112, undefined, t80469, uint32_t(1)); });
Value v_42255 = ({ Value t80473 = get(c2_42253, NM(2088), SITE(50444)); add(t80473, Value(({ double t80472 = ({ Value t80470 = get(c2_42253, NM(2092), SITE(50445)); (num(t80470) - num(get(c2_42253, NM(2088), SITE(50446)))); }); (t80472 * num(({ const Value t80471[] = {Value(((num(get(car3_42252, NM(6), SITE(50447))) - 40.0) / 55.0))}; call(G.clamp31_5024, undefined, t80471, uint32_t(1)); }))); }))); });
if (truthy(get(car3_42252, NM(2009), SITE(50448)))) {
(void)(v_42255 = Value(({ Value t80477 = v_42255; (num(t80477) * ({ Value t80476 = ({ const Value t80474[] = {get(car3_42252, NM(140), SITE(50449)), get(car3_42252, NM(2009), SITE(50450))}; call(G.odoCurve_5114, undefined, t80474, uint32_t(2)); }); (num(t80476) / num(({ const Value t80475[] = {get(car3_42252, NM(140), SITE(50451)), get(car3_42252, NM(1236), SITE(50452))}; call(G.odoCurve_5114, undefined, t80475, uint32_t(2)); }))); })); })));
}
(void)(v_42255 = ({ Value t80485 = v_42255; add(t80485, Value(({ double t80484 = ({ double t80482 = ({ double t80480 = (({ double t80478 = ((num(get(car3_42252, NM(1914), SITE(50453))) - 72.0) / 100.0); (t80478 * num(get(c2_42253, NM(1993), SITE(50454)))); }) * 0.5); (t80480 + (({ double t80479 = ((num(get(car3_42252, NM(1921), SITE(50455))) - 72.0) / 100.0); (t80479 * num(get(c2_42253, NM(112), SITE(50456)))); }) * 0.5)); }); (t80482 + (({ double t80481 = ((num(get(car3_42252, NM(1996), SITE(50457))) - 60.0) / 100.0); (t80481 * num(get(c2_42253, NM(2093), SITE(50458)))); }) * 0.5)); }); (t80484 + (truthy(get(c2_42253, NM(1995), SITE(50461))) ? (({ double t80483 = ((num(get(car3_42252, NM(1998), SITE(50459))) - 60.0) / 100.0); (t80483 * num(get(c2_42253, NM(1995), SITE(50460)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_42252, NM(829), SITE(50462)))) {
(void)(v_42255 = ({ Value t80491 = v_42255; add(t80491, Value((num(({ const Value t80490 = ({ Value t80487; t80487 = ({ const Value t80489 = ({ const Value t80488[] = {get(car3_42252, NM(829), SITE(50463))}; call(G.hornAt_5155, undefined, t80488, uint32_t(1)); }); if (t80489.none()) goto L80486; get(t80489, NM(507), SITE(50464)); }); L80486: t80487; }); truthy(t80490) ? t80490 : Value(0.0); })) * 0.3))); }));
}
for (Walk t80492(get(car3_42252, NM(1989), SITE(50465))); t80492.next();) { Value x_42256 = t80492.now();
(void)(v_42255 = Value(({ Value t80494 = v_42255; (num(t80494) - (num(({ const Value t80493[] = {x_42256, b_42254}; call(G.faultCost_5065, undefined, t80493, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_42252, NM(6), SITE(50466)), Value(40.0), 0)) {
(void)(v_42255 = Value(({ Value t80496 = v_42255; (num(t80496) - (({ double t80495 = ((40.0 - num(get(car3_42252, NM(6), SITE(50467)))) / 40.0); (t80495 * num(get(c2_42253, NM(2088), SITE(50468)))); }) * 0.7)); })));
}
(void)(v_42255 = Value(({ double t80497 = (num(get(c2_42253, NM(2088), SITE(50469))) * 0.15); Jmax(t80497, num(v_42255)); })));
return ({ Value t80501 = ({ Value t80500 = ({ Value t80498 = v_42255; add(t80498, Value((truthy(get(get(car3_42252, NM(574), SITE(50470)), NM(2127), SITE(50471))) ? 200.0 : 0.0))); }); add(t80500, Value((truthy(({ const Value t80499 = get(get(car3_42252, NM(2124), SITE(50472)), NM(2126), SITE(50473)); !truthy(t80499) ? t80499 : Value(!equal(get(c2_42253, NM(57), SITE(50474)), TX(3108))); })) ? 800.0 : 0.0))); }); (num(t80501) - (truthy(get(car3_42252, NM(2037), SITE(50475))) ? (0.55 * num(v_42255)) : 0.0)); });
}
Value w5337(const Call& c) { (void)c;  return Value(f5337(c[0])); }
// dnf 160112
Value f5343(Value x_42294) { 
return ({ const bool t80582 = looseEqual(get(x_42294, NM(2128), SITE(50550)), null); t80582 ? Value(t80582) : get(x_42294, NM(964), SITE(50551)); });
}
// function 160253
Value w5357(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42342 = c.fn->held_()[0];  Value c2_42349 = c[0]; 
return ({ const Value t80739 = ({ const Value t80737[] = {get(c2_42349, NM(140), SITE(50630))}; call(G.roadable_5115, undefined, t80737, uint32_t(1)); }); !truthy(t80739) ? t80739 : ({ const Value t80738[] = {s2_42342, c2_42349}; call(G.ready6_5140, undefined, t80738, uint32_t(2)); }); });
}
// x 162193
Value f5486(Value v_42818) { Globals& G = *now_; 
return (looseEqual(v_42818, null) ? TX(3502) : ({ const Value t82557[] = {v_42818, Value(3.0)}; call(G.sec5_5030, undefined, t82557, uint32_t(2)); }));
}
// function 162646
Value w5553(const Call& c) { (void)c;     Value c2_43003 = c[0]; 
return Value(!truthy(({ const Value t83454 = get(c2_43003, NM(892), SITE(53334)); !truthy(t83454) ? t83454 : ({ const Value t83452 = regex(TX(3742), ""); ({ const Value t83453[] = {get(c2_43003, NM(892), SITE(53335))}; invoke(t83452, NM(230), SITE(53336), t83453, uint32_t(1)); }); }); })));
}
// function 163685
Value w5610(const Call& c) { (void)c;   const Value p2_43249 = c.fn->held_()[0]; const Value s2_43202 = c.fn->held_()[1];  const Value t84046 = listOf(c[0]); Value a2_43250 = element(t84046, 0.0); Value b_43251 = element(t84046, 1.0); Value u_43252 = element(t84046, 2.0); Value v_43253 = element(t84046, 3.0); Value r_43254 = element(t84046, 4.0); Value n3_43255 = c[1]; 
return ({ const Value t84047 = p2_43249; ({ const Value t84048[] = {a2_43250, b_43251, Value(function(w5611, "", 1, {u_43252, v_43253, n3_43255, s2_43202}, 2)), r_43254}; invoke(t84047, NM(457), SITE(53734), t84048, uint32_t(4)); }); });
}
// function 163703
Value w5617(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43263 = c[0]; 
return ({ const Value t84071[] = {p2_43263}; call(G.extinguisher_1787, undefined, t84071, uint32_t(1)); });
}
// function 165111
Value w5742(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43700 = c[0]; 
(void)({ const Value t85052 = p2_43700; ({ const Value t85053[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH6_5378 - 0.74)), ({ const Value t85054 = p2_43700; ({ const Value t85055[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4127)}), listed({Value(0.35), TX(4128)}), listed({Value(1.0), TX(4129)})}; invoke(t85054, NM(265), SITE(54335), t85055, uint32_t(7)); }); }), Value(0.0)}; invoke(t85052, NM(157), SITE(54336), t85053, uint32_t(6)); }); });
for (Walk t85056(listed({Value(1.5), Value(2.4)})); t85056.next();) { Value y_43701 = t85056.now();
(void)({ const Value t85057 = p2_43700; ({ const Value t85058[] = {Value((-0.075)), y_43701, Value(0.15), Value(0.04), TX(4130)}; invoke(t85057, NM(157), SITE(54337), t85058, uint32_t(5)); }); });
}
(void)({ const Value t85059 = p2_43700; ({ const Value t85060[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1730)}; invoke(t85059, NM(157), SITE(54338), t85060, uint32_t(5)); }); });
return undefined;
}
// function 165866
Value w5795(const Call& c) { (void)c;     Value q2_43915 = c[0]; 
return Value((num(q2_43915) * 0.8));
}
// function 166701
Value w5856(const Call& c) { (void)c;     Value p2_44102 = c[0]; 
(void)({ const Value t86300 = p2_44102; ({ const Value t86301[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4325)}; invoke(t86300, NM(157), SITE(54989), t86301, uint32_t(5)); }); });
(void)({ const Value t86302 = p2_44102; ({ const Value t86303[] = {TX(4326), Value(0.15), Value(0.11), Value(0.07), TX(4295)}; invoke(t86302, NM(152), SITE(54990), t86303, uint32_t(5)); }); });
(void)({ const Value t86304 = p2_44102; ({ const Value t86305[] = {TX(4327), Value(0.15), Value(0.05), Value(0.05), TX(4295)}; invoke(t86304, NM(152), SITE(54991), t86305, uint32_t(5)); }); });
return undefined;
}
// function 167087
Value w5901(const Call& c) { (void)c;   const Value t_44174 = c.fn->held_()[0];  Value p2_44189 = c[0]; 
(void)({ const Value t86596 = p2_44189; ({ const Value t86597[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t86596, NM(340), SITE(55158), t86597, uint32_t(3)); }); });
(void)({ const Value t86598 = p2_44189; ({ const Value t86599[] = {TX(4412), TX(4413)}; invoke(t86598, NM(247), SITE(55159), t86599, uint32_t(2)); }); });
{ double n3_44190 = 0.0;
for (; (n3_44190 < 12.0); (n3_44190 = (n3_44190 + 1.0))) {
{
double q2_44191 = (M_PI * (0.12 + (n3_44190 * 0.066)));
(void)({ const Value t86601 = p2_44189; ({ const Value t86602[] = {listed({listed({Value((std::cos(q2_44191) * 0.08)), Value((0.02 + (std::sin(q2_44191) * 0.08)))}), listed({Value((std::cos(q2_44191) * 0.115)), Value((0.02 + (std::sin(q2_44191) * 0.115)))})}), TX(4414), Value(0.006)}; invoke(t86601, NM(203), SITE(55160), t86602, uint32_t(3)); }); });
}
} }
(void)({ const Value t86603 = p2_44189; ({ const Value t86604[] = {Value(0.12), Value(0.022), Value(0.009), TX(4415), Value(0.0)}; invoke(t86603, NM(142), SITE(55161), t86604, uint32_t(5)); }); });
(void)({ const Value t86605 = p2_44189; ({ const Value t86606[] = {Value(0.085), Value(0.045), Value(0.005), TX(4415), Value(0.0)}; invoke(t86605, NM(142), SITE(55162), t86606, uint32_t(5)); }); });
for (Walk t86607(listed({Value((-0.05)), Value(0.04)})); t86607.next();) { Value d_44192 = t86607.now();
(void)({ const Value t86608 = p2_44189; ({ const Value t86609[] = {listed({listed({d_44192, Value(0.012)}), listed({add(d_44192, Value((0.015 * std::sin(({ double t86610 = (num(t_44174) * 9.0); (t86610 + (num(d_44192) * 50.0)); }))))), Value(0.0)})}), TX(4416), Value(0.01)}; invoke(t86608, NM(203), SITE(55163), t86609, uint32_t(3)); }); });
}
return undefined;
}
// shedStar 167867
Value w5935(const Call& c) { Globals& G = *now_; (void)c;     const Value t86894 = c[0]; needObject(t86894); Value P15_44296 = get(t86894, NM(677), SITE(55287)); 
Value X_44297 = get(P15_44296, NM(159), SITE(55288)); double y02_44298 = 0.73; Value r_44299 = ({ const Value t86895[] = {TX(2859), add(X_44297, Value(1.3))}; construct(G.Way2_5353, t86895, uint32_t(2)); }); Value z_44300 = ({ const Value t86896[] = {TX(2878), Value((num(X_44297) - 1.2))}; construct(G.Way2_5353, t86896, uint32_t(2)); }); Value y_44301 = ({ const Value t86897[] = {TX(2963), Value((num(X_44297) - 2.7))}; construct(G.Way2_5353, t86897, uint32_t(2)); });
(void)({ const Value t86908 = ({ const Value t86906 = ({ const Value t86904 = ({ const Value t86902 = ({ const Value t86900 = ({ const Value t86898 = r_44299; ({ const Value t86899[] = {Value((-1.0))}; invoke(t86898, NM(688), SITE(55289), t86899, uint32_t(1)); }); }); ({ const Value t86901[] = {TX(856), Value(2.7)}; invoke(t86900, NM(962), SITE(55290), t86901, uint32_t(2)); }); }); ({ const Value t86903[] = {TX(4015), Value(1.2), made(SHAPE(927), {made(SHAPE(928), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86902, NM(962), SITE(55291), t86903, uint32_t(3)); }); }); ({ const Value t86905[] = {TX(1024), Value(9.0)}; invoke(t86904, NM(962), SITE(55292), t86905, uint32_t(2)); }); }); ({ const Value t86907[] = {TX(886), Value(9.0)}; invoke(t86906, NM(962), SITE(55293), t86907, uint32_t(2)); }); }); invoke(t86908, NM(76), SITE(55294), nullptr, uint32_t(0)); });
(void)({ const Value t86919 = ({ const Value t86917 = ({ const Value t86915 = ({ const Value t86913 = ({ const Value t86911 = ({ const Value t86909 = z_44300; ({ const Value t86910[] = {Value((-1.0))}; invoke(t86909, NM(688), SITE(55295), t86910, uint32_t(1)); }); }); ({ const Value t86912[] = {TX(67), Value(2.4)}; invoke(t86911, NM(962), SITE(55296), t86912, uint32_t(2)); }); }); ({ const Value t86914[] = {Value(1.0)}; invoke(t86913, NM(688), SITE(55297), t86914, uint32_t(1)); }); }); ({ const Value t86916[] = {TX(884), Value(2.2)}; invoke(t86915, NM(962), SITE(55298), t86916, uint32_t(2)); }); }); ({ const Value t86918[] = {TX(565), Value(40.0)}; invoke(t86917, NM(962), SITE(55299), t86918, uint32_t(2)); }); }); invoke(t86919, NM(76), SITE(55300), nullptr, uint32_t(0)); });
(void)({ const Value t86928 = ({ const Value t86926 = ({ const Value t86924 = ({ const Value t86922 = ({ const Value t86920 = y_44301; ({ const Value t86921[] = {Value((num(X_44297) - 1.95)), Value(0.9)}; invoke(t86920, NM(958), SITE(55301), t86921, uint32_t(2)); }); }); ({ const Value t86923[] = {Value(1.0)}; invoke(t86922, NM(688), SITE(55302), t86923, uint32_t(1)); }); }); ({ const Value t86925[] = {TX(856), Value(5.4)}; invoke(t86924, NM(962), SITE(55303), t86925, uint32_t(2)); }); }); ({ const Value t86927[] = {TX(4442), Value(40.0)}; invoke(t86926, NM(962), SITE(55304), t86927, uint32_t(2)); }); }); invoke(t86928, NM(76), SITE(55305), nullptr, uint32_t(0)); });
return made(SHAPE(929), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w5936, "view", 1, {X_44297, Value(y02_44298)}, 2)), listed({listed({Value(0.2), TX(2878), TX(4443)}), listed({Value(4.0), TX(2878), TX(4444)}), listed({Value(8.2), TX(2859), TX(4449)}), listed({Value(13.5), TX(2878), TX(4451)})}), listed({listed({Value(2.87), TX(720), Value(5.0)}), listed({Value(10.9), TX(1090)})}), Value(function(w5937, "at", 1, {z_44300, r_44299, y_44301, X_44297, Value(y02_44298)}, 0))});
}
// at 168645
Value w6123(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_44945 = c.fn->held_()[0]; const Value cy_44946 = c.fn->held_()[1]; const Value c2_44943 = c.fn->held_()[2]; const Value mx_44947 = c.fn->held_()[3];  Value t_44948 = c[0]; 
double u_44949 = ({ Value t88107 = ({ const Value t88105[] = {t_44948, Value(0.7), Value(1.2)}; call(G.S21_5570, undefined, t88105, uint32_t(3)); }); (num(t88107) * (1.0 - num(({ const Value t88106[] = {t_44948, Value(2.6), Value(3.1)}; call(G.S21_5570, undefined, t88106, uint32_t(3)); })))); }); Value x_44950 = add(cx_44945, Value((0.13 * u_44949))); Value y_44951 = add(cy_44946, Value((0.05 * u_44949))); Value f3_44952 = ({ const Value t88108[] = {Value(((num(t_44948) - 1.4) / 0.32))}; call(G.clamp42_5567, undefined, t88108, uint32_t(1)); }); Value m3_44953 = ({ Value t88109 = get(c2_44943, NM(949), SITE(56108)); Value t88110 = listed({listed({Value(0.0), mx_44947, TX(4575), made(SHAPE(119), {TX(4013)})}), listed({Value(0.7), mx_44947, TX(4015)}), listed({Value(3.1), mx_44947, TX(4575), made(SHAPE(119), {TX(4013)})}), listed({Value(3.9), mx_44947, TX(4015)})}); f5674(t_44948, t88109, t88110, made(SHAPE(210), {Value((-1.0))})); });
(void)({ Value t88114 = add(x_44950, Value(0.05)); Value t88115 = add(y_44951, Value((less(t_44948, Value(0.7), 0) ? (0.03 * num(({ const Value t88111[] = {t_44948, Value(0.02)}; call(G.swing2_5347, undefined, t88111, uint32_t(2)); }))) : (truthy(({ const Value t88113[] = {t_44948, Value(3.1), Value(3.9)}; call(G.on8_5571, undefined, t88113, uint32_t(3)); })) ? (0.03 * num(({ const Value t88112[] = {t_44948, Value(3.12)}; call(G.swing2_5347, undefined, t88112, uint32_t(2)); }))) : 0.0)))); f5675(m3_44953, t88114, t88115, made(SHAPE(899), {Value(1.0)})); });
return made(SHAPE(900), {listed({m3_44953}), listed({Value(function(w6124, "", 1, {x_44950, y_44951, Value(u_44949), t_44948, f3_44952}, 2))})});
}
// at 168936
Value w6198(const Call& c) { Globals& G = *now_; (void)c;   const double y02_45202 = num(c.fn->held_()[0]); const Value clear2_45203 = c.fn->held_()[1]; const Value c2_45197 = c.fn->held_()[2]; const Value G17_45198 = c.fn->held_()[3]; const Value H1_45201 = c.fn->held_()[4]; const Value H22_45205 = c.fn->held_()[5]; const Value d_45204 = c.fn->held_()[6]; const Value far7_45206 = c.fn->held_()[7]; const Value i1_45199 = c.fn->held_()[8]; const Value i2_45200 = c.fn->held_()[9];  Value t_45213 = c[0]; 
bool a2_45214 = less(t_45213, Value(3.75), 0); Value y_45215 = (a2_45214 ? ({ const Value t88547[] = {Value(y02_45202), clear2_45203, ({ const Value t88548[] = {t_45213, Value(0.3), Value(2.1)}; call(G.S21_5570, undefined, t88548, uint32_t(3)); })}; call(G.mix27_5566, undefined, t88547, uint32_t(3)); }) : ({ const Value t88549[] = {clear2_45203, Value(y02_45202), ({ const Value t88550[] = {t_45213, Value(5.4), Value(7.0)}; call(G.S21_5570, undefined, t88550, uint32_t(3)); })}; call(G.mix27_5566, undefined, t88549, uint32_t(3)); })); double dx_45216 = (a2_45214 ? (1.9 * num(({ const Value t88551[] = {t_45213, Value(2.3), Value(4.0)}; call(G.S21_5570, undefined, t88551, uint32_t(3)); }))) : (less(t_45213, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t88552[] = {t_45213, Value(3.6), Value(5.3)}; call(G.S21_5570, undefined, t88552, uint32_t(3)); })))) : (1.9 * num(({ const Value t88553[] = {t_45213, Value(7.4), Value(9.0)}; call(G.S21_5570, undefined, t88553, uint32_t(3)); }))))); Value h4_45217 = ({ Value t88558 = ({ Obj* t88554 = object(2); copyInto(t88554, G17_45198); t88554->put(NM(220), (a2_45214 ? H1_45201 : H22_45205)); Value{t88554}; }); f6149(c2_45197, t88558, y_45215, dx_45216, (truthy(({ const Value t88557 = ({ const Value t88555[] = {t_45213, Value(0.2), Value(2.1)}; call(G.on8_5571, undefined, t88555, uint32_t(3)); }); truthy(t88557) ? t88557 : ({ const Value t88556[] = {t_45213, Value(5.4), Value(7.0)}; call(G.on8_5571, undefined, t88556, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_45213) * 9.0)))) : 0.0)); }); Value stay_45218 = ({ Value t88559 = get(h4_45217, NM(113), SITE(56355)); add(t88559, Value((num(d_45204) * 0.66))); }); bool run9_45219 = less(t_45213, Value(10.6), 1); Value turn6_45220 = ({ const Value t88560[] = {t_45213, Value(9.7), Value(10.6)}; call(G.on8_5571, undefined, t88560, uint32_t(3)); });
Value m3_45221 = undefined;
if (less(t_45213, Value(8.7), 0)) {
{
(void)(m3_45221 = made(SHAPE(898), {get(c2_45197, NM(949), SITE(56356)), stay_45218, Value((-num(d_45204))), t_45213, (truthy(({ const Value t88563 = ({ const Value t88561[] = {t_45213, Value(0.2), Value(2.1)}; call(G.on8_5571, undefined, t88561, uint32_t(3)); }); truthy(t88563) ? t88563 : ({ const Value t88562[] = {t_45213, Value(5.4), Value(7.0)}; call(G.on8_5571, undefined, t88562, uint32_t(3)); }); })) ? TX(238) : TX(1032))}));
if (equal(get(m3_45221, NM(143), SITE(56357)), TX(238))) {
(void)({ Value t88565 = m3_45221; Value t88566 = ({ Value t88564 = get(h4_45217, NM(113), SITE(56358)); add(t88564, Value((num(d_45204) * 0.42))); }); f5675(t88565, t88566, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_45213) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t88568 = ({ const Value t88567[] = {t_45213, Value(2.3), Value(5.3)}; call(G.on8_5571, undefined, t88567, uint32_t(3)); }); truthy(t88568) ? t88568 : Value(less(t_45213, Value(7.4), 1)); }))) {
(void)({ Value t88570 = m3_45221; ({ const double t88569 = (((-num(d_45204)) * dx_45216) * 4.0); set(t88570, NM(141), Value(t88569), SITE(56359)); t88569; }); });
}
}
}
}
if (less(t_45213, Value(8.7), 3)) {
(void)(m3_45221 = ({ const Value t88571[] = {t_45213, c2_45197, far7_45206, d_45204}; call(G.standBack_5583, undefined, t88571, uint32_t(4)); }));
}
Value o_45222 = ({ const Value t88572[] = {t_45213, c2_45197, d_45204}; call(G.onlooker_5584, undefined, t88572, uint32_t(3)); });
double pulse_45223 = (truthy(turn6_45220) ? (std::sin((num(t_45213) * 24.0)) * 0.018) : (run9_45219 ? ({ double t88573 = (std::sin((num(t_45213) * 61.0)) * 0.012); (t88573 * (1.0 + (2.0 * std::exp(((-(num(t_45213) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t88574 = object(7); t88574->put(NM(970), made(SHAPE(917), {Value(less(t_45213, Value(8.7), 0)), Value(less(t_45213, Value(7.15), 0)), Value(pulse_45223), Value(run9_45219)})); t88574->put(NM(2288), Value(less(t_45213, Value(8.7), 0))); t88574->put(NM(1480), listed({TX(891)})); t88574->put(NM(2264), listed({m3_45221, o_45222})); { const Name k_ = nameOf(((std::fabs(dx_45216) > 1.25) ? TX(755) : TX(1522))); t88574->put(k_, (less(t_45213, Value(8.7), 0) ? listed({Value(function(w6199, "", 1, {h4_45217, Value(a2_45214), i1_45199, t_45213, i2_45200, H1_45201, H22_45205, c2_45197, G17_45198}, 2))}) : Value(array()))); } t88574->put(NM(2316), Value(true)); t88574->put(NM(289), (run9_45219 ? made(SHAPE(814), {Value((num(t_45213) - 10.6))}) : null)); Value{t88574}; });
}
// at 168952
Value w6202(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45225 = c.fn->held_()[0]; const Value d_45229 = c.fn->held_()[1]; const Value G17_45228 = c.fn->held_()[2]; const Value far7_45237 = c.fn->held_()[3]; const double y02_45233 = num(c.fn->held_()[4]); const double y12_45234 = num(c.fn->held_()[5]); const double s2_45235 = num(c.fn->held_()[6]); const double away3_45238 = num(c.fn->held_()[7]); const Value mx_45236 = c.fn->held_()[8]; const double F6_45231 = num(c.fn->held_()[9]); const Value X_45232 = c.fn->held_()[10]; const double up6_45230 = num(c.fn->held_()[11]); const Value i1_45226 = c.fn->held_()[12]; const Value i2_45227 = c.fn->held_()[13];  Value t_45240 = c[0]; 
bool old3_45241 = less(t_45240, Value(3.75), 0); Value o_45242 = ({ const Value t88585[] = {t_45240, c2_45225, d_45229, Value(({ Value t88586 = (less(d_45229, Value(0.0), 1) ? get(G17_45228, NM(577), SITE(56373)) : get(G17_45228, NM(575), SITE(56374))); (num(t88586) - (num(d_45229) * 0.5)); }))}; call(G.onlooker_5584, undefined, t88585, uint32_t(4)); }); bool run9_45243 = less(t_45240, Value(10.6), 1); Value turn6_45244 = ({ const Value t88587[] = {t_45240, Value(9.7), Value(10.6)}; call(G.on8_5571, undefined, t88587, uint32_t(3)); });
if (less(t_45240, Value(8.7), 3)) {
return made(SHAPE(1033), {made(SHAPE(1034), {Value((truthy(turn6_45244) ? (std::sin((num(t_45240) * 24.0)) * 0.018) : (run9_45243 ? ({ double t88588 = (std::sin((num(t_45240) * 61.0)) * 0.012); (t88588 * (1.0 + (2.0 * std::exp(((-(num(t_45240) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_45243)}), listed({({ const Value t88589[] = {t_45240, c2_45225, far7_45237, d_45229}; call(G.standBack_5583, undefined, t88589, uint32_t(4)); }), o_45242}), (run9_45243 ? made(SHAPE(814), {Value((num(t_45240) - 10.6))}) : null)});
}
Value y_45245 = (old3_45241 ? ({ const Value t88590[] = {Value(y02_45233), Value(y12_45234), ({ const Value t88591[] = {t_45240, Value(0.9), Value(2.1)}; call(G.S21_5570, undefined, t88591, uint32_t(3)); })}; call(G.mix27_5566, undefined, t88590, uint32_t(3)); }) : ({ const Value t88592[] = {Value(y12_45234), Value(y02_45233), Value((num(({ Value t88597 = ({ Value t88595 = ({ const Value t88593[] = {t_45240, Value(5.14), Value(5.5)}; call(G.S21_5570, undefined, t88593, uint32_t(3)); }); add(t88595, ({ const Value t88594[] = {t_45240, Value(5.6), Value(5.96)}; call(G.S21_5570, undefined, t88594, uint32_t(3)); })); }); add(t88597, ({ const Value t88596[] = {t_45240, Value(6.06), Value(6.42)}; call(G.S21_5570, undefined, t88596, uint32_t(3)); })); })) / 3.0))}; call(G.mix27_5566, undefined, t88592, uint32_t(3)); })); double u_45246 = ((s2_45235 * away3_45238) * num((old3_45241 ? ({ const Value t88598[] = {t_45240, Value(2.3), Value(3.6)}; call(G.S21_5570, undefined, t88598, uint32_t(3)); }) : Value((1.0 - num(({ const Value t88599[] = {t_45240, Value(3.8), Value(5.0)}; call(G.S21_5570, undefined, t88599, uint32_t(3)); }))))))); double jack2_45247 = ((old3_45241 || less(t_45240, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t88600[] = {t_45240, Value(7.9), Value(8.5)}; call(G.S21_5570, undefined, t88600, uint32_t(3)); })) * s2_45235) * 0.5)); bool bolts2_45248 = (old3_45241 ? less(t_45240, Value(0.85), 0) : less(t_45240, Value(6.7), 1)); Value m3_45249 = made(SHAPE(1035), {get(c2_45225, NM(949), SITE(56375)), add(add(mx_45236, Value(u_45246)), Value(jack2_45247)), Value((-s2_45235)), t_45240, Value(F6_45231), (bolts2_45248 ? TX(1519) : TX(4163)), (bolts2_45248 ? TX(4013) : ({ 0.0; undefined; }))});
if (bolts2_45248) {
(void)({ Value t88602 = add(X_45232, Value((s2_45235 * 0.24))); f5675(m3_45249, t88602, Value((Jmin((y02_45233 + 0.06), (F6_45231 + 1.9)) + (0.035 * num(({ const Value t88601[] = {t_45240, Value((old3_45241 ? 0.02 : 6.72))}; call(G.swing2_5347, undefined, t88601, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t88603 = add(add(X_45232, Value(u_45246)), Value((s2_45235 * 0.42))); Value t88604 = add(y_45245, Value(0.14)); f5675(m3_45249, t88603, t88604, made(SHAPE(899), {Value(1.0)})); });
}
if (truthy(({ const Value t88607 = ({ const Value t88605[] = {t_45240, Value(2.3), Value(3.6)}; call(G.on8_5571, undefined, t88605, uint32_t(3)); }); truthy(t88607) ? t88607 : ({ const Value t88606[] = {t_45240, Value(3.8), Value(5.0)}; call(G.on8_5571, undefined, t88606, uint32_t(3)); }); }))) {
(void)({ const double t88608 = ((-u_45246) * 4.2); set(m3_45249, NM(141), Value(t88608), SITE(56376)); t88608; });
}
return made(SHAPE(1012), {made(SHAPE(273), {Value(up6_45230)}), Value(up6_45230), Value(!truthy(up6_45230)), listed({m3_45249, o_45242}), listed({Value(function(w6203, "", 1, {X_45232, Value(u_45246), Value(jack2_45247), Value(F6_45231), Value(y02_45233), Value(y12_45234), t_45240, y_45245, Value(old3_45241), i1_45226, i2_45227, c2_45225, G17_45228}, 2))})});
}
// make5 168980
Value f6209(Value id_45260, Value c2_45261) { Globals& G = *now_; 
if (truthy(({ const Value t88631 = ({ const bool t88629 = equal(id_45260, TX(4012)); !t88629 ? Value(t88629) : get(c2_45261, NM(595), SITE(56392)); }); !truthy(t88631) ? t88631 : ({ const Value t88630[] = {get(get(c2_45261, NM(595), SITE(56393)), NM(140), SITE(56394))}; call(G.stubs_1838, undefined, t88630, uint32_t(1)); }); }))) {
(void)(id_45260 = TX(4591));
}
Value G17_45262 = get(c2_45261, NM(451), SITE(56395)); Value own9_45263 = ({ Value t88633; t88633 = ({ const Value t88635 = ({ Value t88634 = G.OWN9_5551; element(t88634, get(c2_45261, NM(445), SITE(56396))); }); if (t88635.none()) goto L88632; const Value t88636 = get(t88635, NM(2053), SITE(56397)); if (t88636.none()) goto L88632; ({ const Value t88637[] = {id_45260, c2_45261, G.ACTS2_5587}; call(t88636, t88635, t88637, uint32_t(3)); }); }); L88632: t88633; });
if (truthy(own9_45263)) {
return own9_45263;
}
if (truthy(get(G17_45262, NM(92), SITE(56398)))) {
{
if (truthy(({ const Value t88638 = listed({TX(1213), TX(2811), TX(2812), TX(4011), TX(2810)}); ({ const Value t88639[] = {id_45260}; invoke(t88638, NM(305), SITE(56399), t88639, uint32_t(1)); }); }))) {
return f6141(c2_45261, id_45260);
}
if (truthy(({ const Value t88640 = listed({TX(4591), TX(2470), TX(2458), TX(4012), TX(4596)}); ({ const Value t88641[] = {id_45260}; invoke(t88640, NM(305), SITE(56400), t88641, uint32_t(1)); }); }))) {
return ({ Obj* t88642 = object(2); copyInto(t88642, f6141(c2_45261, TX(4011))); t88642->put(NM(275), listed({listed({Value(1.0), get(c2_45261, NM(949), SITE(56401)), ({ const Value t88644 = ({ Value t88643 = made(SHAPE(1036), {TX(2458), TX(2470), TX(4012), TX(4591)}); element(t88643, id_45260); }); truthy(t88644) ? t88644 : TX(4591); })})})); Value{t88642}; });
}
if (equal(id_45260, TX(2825))) {
{
Value a2_45264 = f6141(c2_45261, TX(1213));
return ({ Obj* t88645 = object(9); copyInto(t88645, a2_45264); t88645->put(NM(50), TX(2825)); t88645->put(NM(34), Value(1.0)); t88645->put(NM(59), Value(8.6)); t88645->put(NM(127), listed({Value(0.0), Value(8.6)})); t88645->put(NM(275), listed({listed({Value(0.8), get(c2_45261, NM(949), SITE(56402)), TX(2825)}), listed({Value(6.6), get(c2_45261, NM(949), SITE(56403)), TX(4165)})})); t88645->put(NM(972), listed({Value(5.6), Value(6.2)})); t88645->put(NM(2263), ({ Arr* t88646 = array(1); spread(t88646, ({ const Value t88649 = ({ const Value t88647 = get(a2_45264, NM(2263), SITE(56404)); ({ const Value t88648[] = {Value(function(w6210, "", 1, {}, 2))}; invoke(t88647, NM(53), SITE(56405), t88648, uint32_t(1)); }); }); ({ const Value t88650[] = {Value(function(w6211, "", 1, {}, 2))}; invoke(t88649, NM(16), SITE(56406), t88650, uint32_t(1)); }); })); Value{t88646}; })); t88645->put(NM(54), Value(function(w6212, "at", 1, {a2_45264, c2_45261}, 2))); Value{t88645}; });
}
}
}
}
return ({ const Value t88653 = ({ const Value t88652 = ({ Value t88651 = G.ACTS2_5587; element(t88651, id_45260); }); truthy(t88652) ? t88652 : get(G.ACTS2_5587, NM(2269), SITE(56407)); }); ({ const Value t88654[] = {c2_45261}; call(t88653, undefined, t88654, uint32_t(1)); }); });
}
// start2 171569
Value f6278(Value c2_45578, Value d_45579) { Globals& G = *now_; 
Value a2_45580 = f6206(TX(2825), ({ Obj* t89255 = object(8); copyInto(t89255, c2_45578); t89255->put(NM(949), ({ const Value t89256[] = {get(d_45579, NM(445), SITE(56873))}; call(G.HOST_5643, undefined, t89256, uint32_t(1)); })); t89255->put(NM(445), get(d_45579, NM(445), SITE(56874))); t89255->put(NM(1062), get(d_45579, NM(1062), SITE(56875))); t89255->put(NM(2271), get(d_45579, NM(2271), SITE(56876))); t89255->put(NM(2272), get(d_45579, NM(2272), SITE(56877))); t89255->put(NM(370), Value(1.0)); t89255->put(NM(593), get(d_45579, NM(593), SITE(56878))); Value{t89255}; })); Value said_45581 = Value(object());
return ({ Obj* t89257 = object(4); copyInto(t89257, a2_45580); t89257->put(NM(593), get(d_45579, NM(593), SITE(56879))); t89257->put(NM(275), ({ const Value t89260 = ({ const Value t89258 = get(a2_45580, NM(275), SITE(56880)); ({ const Value t89259[] = {Value(function(w6279, "", 1, {said_45581, d_45579}, 2))}; invoke(t89258, NM(16), SITE(56881), t89259, uint32_t(1)); }); }); ({ const Value t89261[] = {Value(function(w6281, "", 1, {d_45579}, 2))}; invoke(t89260, NM(53), SITE(56882), t89261, uint32_t(1)); }); })); t89257->put(NM(984), Value((num(get(a2_45580, NM(59), SITE(56883))) - 0.05))); Value{t89257}; });
}
// tryOut 179846
Value f6382() { Globals& G = *now_; 
(void)f6381(undefined);
if (truthy(({ const bool t90203 = (!truthy(get(G.S36_6008, NM(2404), SITE(57716))) || !truthy(get(G.S36_6008, NM(2405), SITE(57717)))); t90203 ? Value(t90203) : get(G.S36_6008, NM(1847), SITE(57718)); }))) {
return undefined;
}
Value t0_45984 = ({ const Value t90204 = global(NM(1071), SITE(57719)); invoke(t90204, NM(979), SITE(57720), nullptr, uint32_t(0)); });
Box* ran3_45985 = box(Value(0.0)); Box* key7_45986 = box(Value(false));
(void)({ const Value t90205 = G.host3_5989; ({ const Value t90206[] = {TX(2753), made(SHAPE(67), {Value(true)})}; invoke(t90205, NM(2386), SITE(57721), t90206, uint32_t(2)); }); });
(void)({ const Value t90207 = G.host3_5989; ({ const Value t90208[] = {TX(2815), made(SHAPE(1096), {Value(72.0), Value(0.0)})}; invoke(t90207, NM(2386), SITE(57722), t90208, uint32_t(2)); }); });
(void)(G.trial_6037 = ({ const Value t90209[] = {Value(function(w6383, "", 0, {t0_45984, Value(reinterpret_cast<uint64_t>(ran3_45985), 0), Value(reinterpret_cast<uint64_t>(key7_45986), 0)}, 2)), Value(60.0)}; call(global(NM(2406), SITE(57723)), undefined, t90209, uint32_t(2)); }));
return undefined;
}
// begin3 182933
static Sleeper g6458(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t91887 = c[0]; if (t91887.undef()) t91887 = Value(true); Value sound_46262 = t91887; 
if (truthy(get(G.S36_6008, NM(2405), SITE(59601)))) {
co_return undefined;
}
(void)({ const bool t91888 = true; set(G.S36_6008, NM(2405), Value(t91888), SITE(59602)); t91888; });
(void)({ const bool t91890 = true; set(({ const Value t91889[] = {TX(5107)}; call(G.__5981, undefined, t91889, uint32_t(1)); }), NM(992), Value(t91890), SITE(59603)); t91890; });
(void)({ const Value t91891 = get(G.body2_5982, NM(18), SITE(59604)); ({ const Value t91892[] = {TX(3317)}; invoke(t91891, NM(2442), SITE(59605), t91892, uint32_t(1)); }); });
(void)({ const Value t91893 = G.host3_5989; ({ const Value t91894[] = {TX(5108), made(SHAPE(67), {Value(false)})}; invoke(t91893, NM(2386), SITE(59606), t91894, uint32_t(2)); }); });
if (truthy(sound_46262)) {
{
(void)(co_await Wait{({ const Value t91895 = G.host3_5989; invoke(t91895, NM(2491), SITE(59607), nullptr, uint32_t(0)); })});
(void)({ const bool t91896 = true; set(G.pa_5990, NM(1632), Value(t91896), SITE(59608)); t91896; });
(void)({ const Value t91898 = ({ const Value t91897 = G.stand7_5991; invoke(t91897, NM(611), SITE(59609), nullptr, uint32_t(0)); }); ({ const Value t91899[] = {G.sets_7477}; invoke(t91898, NM(1255), SITE(59610), t91899, uint32_t(1)); }); });
}
}
{ bool t91902 = false; Value t91901; try {
(void)({ Value t91908 = G.S36_6008; ({ const Value t91907 = (co_await Wait{({ Value t91904; t91904 = ({ const Value t91905 = get(global(NM(2492), SITE(59611)), NM(2493), SITE(59612)); if (t91905.none()) goto L91903; ({ const Value t91906[] = {TX(1625)}; invoke(t91905, NM(2494), SITE(59613), t91906, uint32_t(1)); }); }); L91903: t91904; })}); set(t91908, NM(1018), t91907, SITE(59614)); t91907; }); });
}
 catch (Thrown& t91900) { t91902 = true; t91901 = t91900.v; } if (t91902) { 
} }
co_return undefined;
}
Value w6458(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g6458(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 539
Value w6535(const Call& c) { (void)c;     const Value t92435 = listOf(c[0]); Value n3_46431 = element(t92435, 0.0); Value l_46432 = element(t92435, 1.0); 
return ({ Arr* t92436 = array(2); t92436->push(made(SHAPE(1003), {n3_46431})); spread(t92436, ({ const Value t92437 = l_46432; ({ const Value t92438[] = {Value(function(w6536, "", 1, {}, 2))}; invoke(t92437, NM(16), SITE(60156), t92438, uint32_t(1)); }); })); Value{t92436}; });
}
// function 759
Value w6570(const Call& c) { (void)c;   const Value but_46548 = c.fn->held_()[0];  Value c2_46550 = c[0]; 
return Value(!truthy(({ Value t92672; t92672 = ({ const Value t92673 = but_46548; if (t92673.none()) goto L92671; ({ const Value t92674[] = {element(c2_46550, 0.0)}; invoke(t92673, NM(305), SITE(60377), t92674, uint32_t(1)); }); }); L92671: t92672; })));
}
// function 918
Value w6597(const Call& c) { Globals& G = *now_; (void)c;     Value a2_46657 = c[0]; Value b_46658 = c[1]; 
return Value(({ Value t92926 = ({ const Value t92922 = G.GROUPED_109; ({ const Value t92923[] = {a2_46657}; invoke(t92922, NM(382), SITE(60559), t92923, uint32_t(1)); }); }); (num(t92926) - num(({ const Value t92924 = G.GROUPED_109; ({ const Value t92925[] = {b_46658}; invoke(t92924, NM(382), SITE(60560), t92925, uint32_t(1)); }); }))); }));
}
// pour 977
Value f6612(Value l_46720, double y_46721, double W9_46722, Value S37_46690, Value x_46705, double full_46702) { 
if (!truthy(get(S37_46690, NM(1207), SITE(60759)))) {
return undefined;
}
(void)({ const Value t93070 = TX(5190); set(x_46705, NM(27), t93070, SITE(60760)); t93070; });
(void)({ const Value t93071 = x_46705; ({ const Value t93072[] = {l_46720, Value(y_46721), Value(W9_46722), Value(2.5)}; invoke(t93071, NM(46), SITE(60761), t93072, uint32_t(4)); }); });
(void)({ const Value t93073 = TX(12); set(x_46705, NM(27), t93073, SITE(60762)); t93073; });
(void)({ const Value t93074 = x_46705; ({ const Value t93075[] = {l_46720, Value(y_46721), Value(((W9_46722 * full_46702) / 60.0)), Value(2.5)}; invoke(t93074, NM(46), SITE(60763), t93075, uint32_t(4)); }); });
return undefined;
}
// function 1276
Value w6645(const Call& c) { Globals& G = *now_; (void)c;   const double base10_46930 = num(c.fn->held_()[0]); const Value w_46925 = c.fn->held_()[1]; const bool two8_46927 = truthy(c.fn->held_()[2]); const Value h4_46926 = c.fn->held_()[3];  Value q2_46938 = c[0]; 
(void)({ const Value t93509 = get(G.C_30, NM(49), SITE(61128)); set(q2_46938, NM(27), t93509, SITE(61129)); t93509; });
(void)({ const Value t93510 = q2_46938; ({ const Value t93511[] = {Value(0.0), Value(base10_46930), w_46925, Value(1.0)}; invoke(t93510, NM(46), SITE(61130), t93511, uint32_t(4)); }); });
Value marks5_46939 = (two8_46927 ? listed({listed({Value(0.0), TX(2808)}), listed({Value(0.5), TX(252)}), listed({Value(1.0), TX(2808)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two8_46927) {
(void)({ const Value t93512 = listed({TX(5217), TX(5218), TX(2753), TX(4012)}); ({ const Value t93513[] = {Value(function(w6646, "", 2, {q2_46938, w_46925, h4_46926}, 2))}; invoke(t93512, NM(21), SITE(61131), t93513, uint32_t(1)); }); });
}
for (Walk t93514(marks5_46939); t93514.next();) { const Value t93515 = listOf(t93514.now()); Value f3_46942 = element(t93515, 0.0); Value n4_46943 = element(t93515, 1.0);
{
(void)({ const Value t93516 = TX(1583); set(q2_46938, NM(27), t93516, SITE(61132)); t93516; });
if (truthy(({ const Value t93517 = f3_46942; !truthy(t93517) ? t93517 : Value(less(f3_46942, Value(1.0), 0)); }))) {
(void)({ const Value t93518 = q2_46938; ({ const Value t93519[] = {Value((num(w_46925) * num(f3_46942))), Value(0.0), Value(1.0), Value(base10_46930)}; invoke(t93518, NM(46), SITE(61133), t93519, uint32_t(4)); }); });
}
(void)({ const Value t93520[] = {q2_46938, n4_46943, ({ const Value t93521[] = {Value(({ double t93522 = (num(f3_46942) * num(w_46925)); (t93522 + (truthy(f3_46942) ? 0.0 : 0.0)); })), Value(0.0), w_46925}; call(G.clamp_34, undefined, t93521, uint32_t(3)); }), Value((num(h4_46926) - 5.0)), Value(11.0), get(G.C_30, NM(279), SITE(61134)), (equal(f3_46942, Value(0.0)) ? TX(13) : (equal(f3_46942, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_55, undefined, t93520, uint32_t(7)); });
}
}
return undefined;
}
// labels 4704
Value w6918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48735 = c[0]; Value r_48736 = c[1]; Value h4_48737 = c[2]; Value c2_48738 = c[3]; Value t97535 = c[4]; if (t97535.undef()) t97535 = Value(object()); const Value t97536 = t97535; needObject(t97536); Value t97537 = get(t97536, NM(151), SITE(63591)); if (t97537.undef()) t97537 = Value(object()); Value st4_48739 = t97537; Value red_48740 = get(t97536, NM(24), SITE(63592)); Value follow3_48741 = get(t97536, NM(2534), SITE(63593)); Value f3_48742 = get(t97536, NM(201), SITE(63594)); Value t97538 = get(t97536, NM(26), SITE(63595)); if (t97538.undef()) t97538 = Value(object()); Value font_48743 = t97538; Value t97539 = get(t97536, NM(130), SITE(63596)); if (t97539.undef()) t97539 = Value(0.0); Value from3_48744 = t97539; Value t97540 = get(t97536, NM(330), SITE(63597)); if (t97540.undef()) t97540 = Value(1.0); Value every2_48745 = t97540; Value t97541 = get(t97536, NM(533), SITE(63598)); if (t97541.undef()) t97541 = Value(INFINITY); Value to_48746 = t97541; 
double n3_48747 = ({ double t97543 = ({ Value t97542 = get(S37_48735, NM(250), SITE(63599)); (num(t97542) / num(get(S37_48735, NM(2603), SITE(63600)))); }); (t97543 / num(every2_48745)); });
Value far7_48748 = lengthOf(Value(toStr(Value(Jround(({ Value t97544 = get(S37_48735, NM(250), SITE(63601)); (num(t97544) / num(get(S37_48735, NM(2583), SITE(63602)))); }))))), SITE(63603)); double room8_48749 = (std::fabs(({ Value t97551 = ({ const Value t97545 = self; ({ const Value t97546[] = {S37_48735, get(S37_48735, NM(250), SITE(63604))}; invoke(t97545, NM(1421), SITE(63605), t97546, uint32_t(2)); }); }); (num(t97551) - num(({ const Value t97547 = self; ({ const Value t97548[] = {S37_48735, Value(({ Value t97550 = get(S37_48735, NM(250), SITE(63606)); (num(t97550) - ({ Value t97549 = get(S37_48735, NM(2603), SITE(63607)); (num(t97549) * num(every2_48745)); })); }))}; invoke(t97547, NM(1421), SITE(63608), t97548, uint32_t(2)); }); }))); })) * num(r_48736)); Value wide4_48750 = (truthy(f3_48742) ? Value(0.56) : ({ Value t97554 = ({ const Value t97552 = get(st4_48739, NM(4), SITE(63609)); truthy(t97552) ? t97552 : Value(0.6); }); add(t97554, ({ const Value t97553 = get(st4_48739, NM(329), SITE(63610)); !t97553.none() ? t97553 : Value(0.24); })); }));
(void)(h4_48737 = Value(({ Value t97555 = h4_48737; Jmin(num(t97555), ((room8_48749 * 0.86) / (num(far7_48748) * num(wide4_48750)))); })));
if ((({ Value t97556 = h4_48737; (num(t97556) * num(get(self, NM(163), SITE(63611)))); }) < 7.0)) {
(void)(every2_48745 = Value(({ Value t97559 = every2_48745; (num(t97559) * num(({ const Value t97557 = self; ({ const Value t97558[] = {S37_48735, Value(room8_48749), Value((7.0 / num(get(self, NM(163), SITE(63612))))), Value((num(wide4_48750) * 0.92))}; invoke(t97557, NM(330), SITE(63613), t97558, uint32_t(4)); }); }))); })));
}
(void)(n3_48747 = ({ double t97561 = ({ Value t97560 = get(S37_48735, NM(250), SITE(63614)); (num(t97560) / num(get(S37_48735, NM(2603), SITE(63615)))); }); (t97561 / num(every2_48745)); }));
{ double i_48751 = 0.0;
for (; ({ double t97563 = i_48751; (t97563 <= (n3_48747 + 0.01)); }); (i_48751 = (i_48751 + 1.0))) {
{
double v_48752 = ({ double t97565 = ({ double t97564 = i_48751; (t97564 * num(get(S37_48735, NM(2603), SITE(63616)))); }); (t97565 * num(every2_48745)); });
if ((less(Value(v_48752), from3_48744, 0) || less(Value(v_48752), to_48746, 1))) {
continue;
}
Value a2_48753 = ({ const Value t97566 = self; ({ const Value t97567[] = {S37_48735, Value(v_48752)}; invoke(t97566, NM(1421), SITE(63617), t97567, uint32_t(2)); }); }); Value X_48754 = ({ Value t97568 = get(S37_48735, NM(7), SITE(63618)); add(t97568, Value((std::cos(num(a2_48753)) * num(r_48736)))); }); Value Y_48755 = ({ Value t97569 = get(S37_48735, NM(8), SITE(63619)); add(t97569, Value((std::sin(num(a2_48753)) * num(r_48736)))); }); Value s2_48756 = Value(toStr(Value((v_48752 / num(get(S37_48735, NM(2583), SITE(63620))))))); Value col_48757 = (truthy(({ const Value t97570 = red_48740; !truthy(t97570) ? t97570 : Value((v_48752 >= (num(get(S37_48735, NM(24), SITE(63621))) - 1.0))); })) ? red_48740 : c2_48738); Value rot_48758 = (truthy(follow3_48741) ? add(a2_48753, Value((G.PI_125 / 2.0))) : Value(0.0));
if (truthy(f3_48742)) {
(void)({ const Value t97571 = self; ({ const Value t97572[] = {s2_48756, X_48754, Y_48755, Value((num(h4_48737) * 1.36)), col_48757, ({ Obj* t97573 = object(3); t97573->put(NM(201), f3_48742); copyInto(t97573, font_48743); t97573->put(NM(680), rot_48758); Value{t97573}; })}; invoke(t97571, NM(39), SITE(63622), t97572, uint32_t(6)); }); });
} else {
(void)({ const Value t97574 = self; ({ const Value t97575[] = {s2_48756, X_48754, Y_48755, (truthy(({ const Value t97582 = get(S37_48735, NM(464), SITE(63625)); !truthy(t97582) ? t97582 : Value(({ double t97581 = i_48751; (t97581 < n3_48747); })); })) ? Value(({ Value t97580 = h4_48737; Jmin(num(t97580), ({ double t97579 = (0.74 * num(r_48736)); (t97579 * std::fabs((num(({ const Value t97576 = self; ({ const Value t97577[] = {S37_48735, Value((v_48752 + ({ Value t97578 = get(S37_48735, NM(2603), SITE(63623)); (num(t97578) * num(every2_48745)); })))}; invoke(t97576, NM(1421), SITE(63624), t97577, uint32_t(2)); }); })) - num(a2_48753)))); })); })) : h4_48737), col_48757, st4_48739, rot_48758}; invoke(t97574, NM(2580), SITE(63626), t97575, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// live 5204
Value w6984(const Call& c) { Globals& G = *now_; (void)c;     Value p_49032 = c[0]; Value S37_49033 = c[1]; Value D10_49034 = c[2]; Value v_49035 = c[3]; 
(void)({ const Value t98321 = p_49032; ({ const Value t98322[] = {get(v_49035, NM(38), SITE(64104)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t98323 = v_49035; ({ const Value t98324[] = {TX(6003), TX(6004)}; invoke(t98323, NM(268), SITE(64105), t98324, uint32_t(2)); }); }), TX(6005), made(SHAPE(1165), {Value(18.0)})}; invoke(t98321, NM(2587), SITE(64106), t98322, uint32_t(7)); }); });
(void)({ const Value t98325 = p_49032; ({ const Value t98326[] = {get(v_49035, NM(940), SITE(64107)), Value((-31.0)), Value(60.5), Value(14.5), TX(6003), TX(6005), made(SHAPE(1166), {Value(3.0), Value(33.0)})}; invoke(t98325, NM(2587), SITE(64108), t98326, uint32_t(7)); }); });
(void)({ const Value t98327 = p_49032; ({ const Value t98328[] = {get(v_49035, NM(2588), SITE(64109)), Value((-31.0)), Value(72.8), Value(6.4), TX(6006), made(SHAPE(1167), {Value(1.0), Value(33.0)})}; invoke(t98327, NM(39), SITE(64110), t98328, uint32_t(6)); }); });
(void)({ const Value t98329 = p_49032; ({ const Value t98330[] = {Value((-44.0)), Value(0.0), ({ const Value t98331 = p_49032; ({ const Value t98332[] = {S37_49033, get(v_49035, NM(0), SITE(64111))}; invoke(t98331, NM(1421), SITE(64112), t98332, uint32_t(2)); }); }), TX(5280), Value(86.0), Value(5.6), TX(6007), Value(0.0)}; invoke(t98329, NM(593), SITE(64113), t98330, uint32_t(8)); }); });
(void)({ const Value t98333 = p_49032; ({ const Value t98334[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5262)}; invoke(t98333, NM(261), SITE(64114), t98334, uint32_t(4)); }); });
(void)({ const Value t98335 = p_49032; ({ const Value t98336[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(6008)}; invoke(t98335, NM(48), SITE(64115), t98336, uint32_t(5)); }); });
(void)({ const Value t98337 = p_49032; ({ const Value t98338[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t98339[] = {get(v_49035, NM(152), SITE(64116)), D10_49034}; call(G.press_149, undefined, t98339, uint32_t(2)); }), TX(6007)}; invoke(t98337, NM(2586), SITE(64117), t98338, uint32_t(7)); }); });
(void)({ const Value t98340 = p_49032; ({ const Value t98341[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t98342[] = {get(v_49035, NM(152), SITE(64118))}; call(G.water_147, undefined, t98342, uint32_t(1)); }), TX(6007)}; invoke(t98340, NM(2586), SITE(64119), t98341, uint32_t(7)); }); });
(void)({ const Value t98343 = p_49032; ({ const Value t98344[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t98345[] = {get(v_49035, NM(152), SITE(64120))}; call(G.oilP_145, undefined, t98345, uint32_t(1)); }), TX(6007)}; invoke(t98343, NM(2586), SITE(64121), t98344, uint32_t(7)); }); });
return undefined;
}
// pos 6267
Value w7069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49483 = c[0]; Value r_49484 = c[1]; 
Value f3_49485 = ({ const Value t99911[] = {Value((num(r_49484) / num(get(S37_49483, NM(250), SITE(65102)))))}; call(G.clamp2_127, undefined, t99911, uint32_t(1)); });
return listed({({ const Value t99912 = self; ({ const Value t99913[] = {f3_49485}; invoke(t99912, NM(113), SITE(65103), t99913, uint32_t(1)); }); }), Value((num(({ const Value t99914 = self; ({ const Value t99915[] = {f3_49485}; invoke(t99914, NM(561), SITE(65104), t99915, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// constructor 6787
Value w7129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_49721 = c[0]; 
(void)({ const Value t100606 = ({ const Value t100605[] = {el2_49721}; construct(G.Surface_48, t100605, uint32_t(1)); }); set(self, NM(78), t100606, SITE(65579)); t100606; });
(void)({ const Value t100607 = construct(G.Calm_54, nullptr, uint32_t(0)); set(self, NM(803), t100607, SITE(65580)); t100607; });
(void)({ const Value t100608 = null; set(self, NM(606), t100608, SITE(65581)); t100608; });
(void)({ const double t100609 = 0.0; set(self, NM(34), Value(t100609), SITE(65582)); t100609; });
(void)({ const double t100617 = ({ const double t100616 = ({ const double t100615 = ({ const double t100614 = ({ const double t100613 = ({ const double t100612 = ({ const double t100611 = ({ const double t100610 = 0.0; set(self, NM(2075), Value(t100610), SITE(65583)); t100610; }); set(self, NM(1479), Value(t100611), SITE(65584)); t100611; }); set(self, NM(390), Value(t100612), SITE(65585)); t100612; }); set(self, NM(875), Value(t100613), SITE(65586)); t100613; }); set(self, NM(2610), Value(t100614), SITE(65587)); t100614; }); set(self, NM(446), Value(t100615), SITE(65588)); t100615; }); set(self, NM(2611), Value(t100616), SITE(65589)); t100616; }); set(self, NM(145), Value(t100617), SITE(65590)); t100617; });
return self;
}
// bare 6813
Value w7133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t100663 = ({ const Value t100662 = get(G.EYE_104, NM(1847), SITE(65620)); !truthy(t100662) ? t100662 : Value(!truthy(get(self, NM(34), SITE(65621)))); }); !truthy(t100663) ? t100663 : Value(less(global(NM(10), SITE(65622)), Value(520.0), 2)); });
}
// function 7839
Value w7235(const Call& c) { (void)c;     Value c2_50265 = c[0]; 
return Value(!truthy(get(c2_50265, NM(582), SITE(66740))));
}
// size2 8163
double f7289(Value s2_50498, Value far7_50477, Value c2_50452, Box* h4_50474) { 
return ({ double t102309 = (({ double t102308 = (num(lengthOf(s2_50498, SITE(67290))) * num(far7_50477)); (t102308 - num(({ const Value t102307 = get(get(c2_50452, NM(151), SITE(67291)), NM(329), SITE(67292)); !t102307.none() ? t102307 : Value(0.24); }))); }) + 0.1); (t102309 * num(h4_50474->v)); });
}
// words 10555
Value w7516(const Call& c) { (void)c;     Value t_51532 = c[0]; 
return ({ const Value t104467[] = {({ const Value t104469 = ({ const Value t104468 = t_51532; invoke(t104468, NM(1097), SITE(69128), nullptr, uint32_t(0)); }); ({ const Value t104470[] = {regex(TX(1489), "")}; invoke(t104469, NM(20), SITE(69129), t104470, uint32_t(1)); }); })}; construct(global(NM(482), SITE(69130)), t104467, uint32_t(1)); });
}
// once 10575
Value w7517(const Call& c) { (void)c;     Value world_51533 = c[0]; Value t_51534 = c[1]; Value G17_51535 = c[2]; Value n3_51536 = c[3]; Value key7_51537 = c[4]; 
Value m3_51538 = ({ const Value t104472 = t_51534; Value t104471 = get(t104472, NM(1152), SITE(69131)); if (!truthy(t104471)) { t104471 = Value(object()); set(t104472, NM(1152), t104471, SITE(69132)); } t104471; });
return ({ const Value t104474 = m3_51538; const Value t104475 = key7_51537; Value t104473 = element(t104474, t104475); if (!truthy(t104473)) { t104473 = ({ const Value t104476 = global(NM(174), SITE(69133)); ({ const Value t104477[] = {made(SHAPE(12), {n3_51536}), Value(function(w7518, "", 2, {t_51534, G17_51535, world_51533, key7_51537, n3_51536}, 2))}; invoke(t104476, NM(130), SITE(69134), t104477, uint32_t(2)); }); }); put(t104474, t104475, t104473); } t104473; });
}
// near 12059
Value w7593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51847 = c[0]; Value b_51848 = c[1]; 
return ({ const Value t104969 = ({ const Value t104967 = self; ({ const Value t104968[] = {a2_51847, b_51848}; invoke(t104967, NM(75), SITE(69533), t104968, uint32_t(2)); }); }); ({ const Value t104970[] = {Value(function(w7594, "", 1, {}, 2))}; invoke(t104969, NM(56), SITE(69534), t104970, uint32_t(1)); }); });
}
// nevada 13976
Value w7754(const Call& c) { Globals& G = *now_; (void)c;     Value i_52774 = c[0]; 
return ({ const Value t107341 = ({ const Value t107337[] = {i_52774, listed({listed({TX(6632), G.DINER_629})})}; call(G.second_638, undefined, t107337, uint32_t(2)); }); truthy(t107341) ? t107341 : (((!equal(get(i_52774, NM(121), SITE(71058)), TX(140)) && !truthy(({ const Value t107338 = G.TOWNS2_610; ({ const Value t107339[] = {get(i_52774, NM(403), SITE(71059))}; invoke(t107338, NM(58), SITE(71060), t107339, uint32_t(1)); }); }))) && (Jmod(num(({ const Value t107340 = get(i_52774, NM(505), SITE(71061)); !t107340.none() ? t107340 : Value(0.0); })), 2.0) == 0.0)) ? TX(6633) : TX(2)); });
}
// function 15036
Value w7899(const Call& c) { (void)c;   const Value c2_53397 = c.fn->held_()[0];  Value p_53413 = c[0]; Value e_53414 = c[1]; 
return ({ const Value t109050 = c2_53397; const Value t109051 = element(t109050, (truthy(e_53414) ? TX(116) : TX(117))); ({ const Value t109052[] = {Value(({ Value t109053 = element(p_53413, 0.0); (num(t109053) - (num(element(p_53413, 2.0)) / 2.0)); })), element(p_53413, 1.0)}; call(t109051, t109050, t109052, uint32_t(2)); }); });
}
// calves 15417
Value w7920(const Call& c) { (void)c;     Value K_53564 = c[0]; Value q2_53565 = c[1]; 
(void)({ const Value t109426 = K_53564; ({ const Value t109427[] = {q2_53565, TX(6650), made(SHAPE(1003), {Value(4.0)})}; invoke(t109426, NM(1482), SITE(72412), t109427, uint32_t(3)); }); });
return undefined;
}
// skiers 15909
Value w7948(const Call& c) { Globals& G = *now_; (void)c;     Value K_53790 = c[0]; Value q2_53791 = c[1]; Value T5_53792 = c[2]; 
{ double j_53793 = 0.0;
for (; (j_53793 < 3.0); (j_53793 = (j_53793 + 1.0))) {
{
Value a2_53794 = ({ const Value t110280[] = {K_53790, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t110281 = T5_53792; ({ const Value t110282[] = {Value(1.0)}; invoke(t110281, NM(157), SITE(73073), t110282, uint32_t(1)); }); })) * 2.0))}; call(G.loop_684, undefined, t110280, uint32_t(5)); });
(void)({ const Value t110283 = K_53790; ({ const Value t110284[] = {Value(({ Value t110287 = ({ Value t110285 = get(q2_53791, NM(78), SITE(73074)); add(t110285, get(a2_53794, NM(7), SITE(73075))); }); (num(t110287) - (({ Value t110286 = get(a2_53794, NM(144), SITE(73076)); (num(t110286) * j_53793); }) * 1.5)); })), get(q2_53791, NM(138), SITE(73077)), ({ Obj* t110288 = object(7); copyInto(t110288, ({ const Value t110289 = K_53790; ({ const Value t110290[] = {({ Value t110291 = get(q2_53791, NM(140), SITE(73078)); add(t110291, Value(j_53793)); })}; invoke(t110289, NM(378), SITE(73079), t110290, uint32_t(1)); }); })); t110288->put(NM(141), Value(({ double t110292 = ((num(get(a2_53794, NM(110), SITE(73080))) / 0.72) * M_PI); (t110292 + j_53793); }))); t110288->put(NM(58), TX(722)); t110288->put(NM(103), Value(3.0)); t110288->put(NM(104), ({ Value t110293 = G.HATS_691; element(t110293, j_53793); })); t110288->put(NM(144), get(a2_53794, NM(144), SITE(73081))); t110288->put(NM(163), Value(((j_53793 == 2.0) ? 0.7 : 1.0))); Value{t110288}; })}; invoke(t110283, NM(156), SITE(73082), t110284, uint32_t(3)); }); });
}
} }
return undefined;
}
// storehouses 16685
Value w7986(const Call& c) { Globals& G = *now_; (void)c;     Value K_54103 = c[0]; Value i_54104 = c[1]; Value T5_54105 = c[2]; 
Value R4_54106 = ({ const Value t111235[] = {K_54103}; call(G.river2_706, undefined, t111235, uint32_t(1)); }); Value y_54107 = (truthy(R4_54106) ? ({ const Value t111236 = K_54103; ({ const Value t111237[] = {get(R4_54106, NM(448), SITE(73757)), get(i_54104, NM(138), SITE(73758))}; invoke(t111236, NM(323), SITE(73759), t111237, uint32_t(2)); }); }) : get(T5_54105, NM(8), SITE(73760))); double n3_54108 = 7.0;
{ double e_54109 = 0.0;
for (; (e_54109 < n3_54108); (e_54109 = (e_54109 + 1.0))) {
{
double w_54110 = 23.0; Value P15_54111 = ({ Value t111240 = ({ Obj* t111239 = object(2); copyInto(t111239, T5_54105); t111239->put(NM(8), y_54107); Value{t111239}; }); f139(K_54103, t111240, made(SHAPE(971), {Value(((e_54109 - (n3_54108 / 2.0)) * w_54110))})); }); Value s2_54112 = ({ Value t111241 = get(i_54104, NM(136), SITE(73761)); add(t111241, Value((e_54109 * 5.0))); }); double h4_54113 = (23.0 + (5.0 * num(({ const Value t111242 = T5_54105; ({ const Value t111243[] = {Value(2.0), Value(e_54109)}; invoke(t111242, NM(157), SITE(73762), t111243, uint32_t(2)); }); })))); Value wall5_54114 = ({ Value t111246 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t111246, double(i32((num(({ const Value t111244 = T5_54105; ({ const Value t111245[] = {Value(3.0), Value(e_54109)}; invoke(t111244, NM(157), SITE(73763), t111245, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t111247 = P15_54111; ({ const Value t111248[] = {Value(0.0), Value((-1.0)), Value(w_54110), Value(h4_54113), wall5_54114}; invoke(t111247, NM(112), SITE(73764), t111248, uint32_t(5)); }); });
(void)({ const Value t111249 = P15_54111; ({ const Value t111250[] = {Value(0.0), Value((-1.0)), Value(w_54110), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t111249, NM(112), SITE(73765), t111250, uint32_t(6)); }); });
(void)({ const Value t111251 = P15_54111; ({ const Value t111252[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_54112, made(SHAPE(1324), {Value(0.92), Value(0.75)})}; invoke(t111251, NM(283), SITE(73766), t111252, uint32_t(10)); }); });
bool gab_54115 = less(({ const Value t111253 = T5_54105; ({ const Value t111254[] = {Value(4.0), Value(e_54109)}; invoke(t111253, NM(157), SITE(73767), t111254, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_54115) {
(void)({ const Value t111255 = P15_54111; ({ const Value t111256[] = {listed({listed({Value((w_54110 * 0.3)), Value((h4_54113 - 1.0))}), listed({Value((w_54110 * 0.3)), Value((h4_54113 + 3.0))}), listed({Value((w_54110 * 0.37)), Value((h4_54113 + 3.0))}), listed({Value((w_54110 * 0.37)), Value((h4_54113 + 6.0))}), listed({Value((w_54110 * 0.44)), Value((h4_54113 + 6.0))}), listed({Value((w_54110 * 0.5)), Value((h4_54113 + 9.6))}), listed({Value((w_54110 * 0.56)), Value((h4_54113 + 6.0))}), listed({Value((w_54110 * 0.63)), Value((h4_54113 + 6.0))}), listed({Value((w_54110 * 0.63)), Value((h4_54113 + 3.0))}), listed({Value((w_54110 * 0.7)), Value((h4_54113 + 3.0))}), listed({Value((w_54110 * 0.7)), Value((h4_54113 - 1.0))})}), wall5_54114}; invoke(t111255, NM(274), SITE(73768), t111256, uint32_t(2)); }); });
}
(void)({ const Value t111257 = P15_54111; ({ const Value t111258[] = {({ Arr* t111259 = array(4); t111259->push(listed({Value((-0.2)), Value((h4_54113 - 1.0))})); t111259->push(listed({Value(2.4), Value((h4_54113 + 4.4))})); t111259->push(listed({Value((gab_54115 ? (w_54110 * 0.3) : (w_54110 - 2.4))), Value((h4_54113 + 4.4))})); spread(t111259, (gab_54115 ? listed({listed({Value((w_54110 * 0.3)), Value((h4_54113 - 1.0))})}) : listed({listed({Value((w_54110 + 0.2)), Value((h4_54113 - 1.0))})}))); Value{t111259}; }), ({ const Value t111260 = P15_54111; ({ const Value t111261[] = {G.COPPER2_712}; invoke(t111260, NM(278), SITE(73769), t111261, uint32_t(1)); }); })}; invoke(t111257, NM(274), SITE(73770), t111258, uint32_t(2)); }); });
if (gab_54115) {
(void)({ const Value t111262 = P15_54111; ({ const Value t111263[] = {listed({listed({Value((w_54110 * 0.7)), Value((h4_54113 - 1.0))}), listed({Value((w_54110 * 0.7)), Value((h4_54113 + 4.4))}), listed({Value((w_54110 - 2.4)), Value((h4_54113 + 4.4))}), listed({Value((w_54110 + 0.2)), Value((h4_54113 - 1.0))})}), ({ const Value t111264 = P15_54111; ({ const Value t111265[] = {G.COPPER2_712}; invoke(t111264, NM(278), SITE(73771), t111265, uint32_t(1)); }); })}; invoke(t111262, NM(274), SITE(73772), t111263, uint32_t(2)); }); });
}
if ((Jmod(e_54109, 3.0) == 1.0)) {
{
(void)({ const Value t111266 = P15_54111; ({ const Value t111267[] = {Value((w_54110 - 3.4)), Value(0.0), Value(5.4), Value((h4_54113 + 8.0)), wall5_54114}; invoke(t111266, NM(112), SITE(73773), t111267, uint32_t(5)); }); });
(void)({ const Value t111268 = P15_54111; ({ const Value t111269[] = {listed({listed({Value((w_54110 - 4.0)), Value((h4_54113 + 8.0))}), listed({Value((w_54110 - 0.7)), Value((h4_54113 + 17.0))}), listed({Value((w_54110 + 2.6)), Value((h4_54113 + 8.0))})}), G.COPPER2_712}; invoke(t111268, NM(274), SITE(73774), t111269, uint32_t(2)); }); });
}
}
if (less(get(T5_54105, NM(264), SITE(73775)), Value(0.9), 1)) {
{
Value l_54116 = Value(array());
{ double q2_54117 = 0.0;
for (; (q2_54117 < 5.0); (q2_54117 = (q2_54117 + 1.0))) {
(void)({ const Value t111271 = l_54116; ({ const Value t111272[] = {listed({listed({Value(((w_54110 * 0.5) - 1.4)), Value((3.5 + (q2_54117 * 4.2)))}), listed({Value(((w_54110 * 0.5) + 1.4)), Value((3.5 + (q2_54117 * 4.2)))})})}; invoke(t111271, NM(2), SITE(73776), t111272, uint32_t(1)); }); });
} }
(void)({ const Value t111273 = P15_54111; ({ const Value t111274[] = {l_54116, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t111273, NM(275), SITE(73777), t111274, uint32_t(3)); }); });
}
}
(void)({ const Value t111275 = P15_54111; ({ const Value t111276[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_54113)}), listed({Value(w_54110), Value(h4_54113)}), listed({Value(w_54110), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t111275, NM(281), SITE(73778), t111276, uint32_t(3)); }); });
}
} }
(void)({ const Value t111277[] = {K_54103, f139(K_54103, ({ Obj* t111278 = object(2); copyInto(t111278, T5_54105); t111278->put(NM(8), y_54107); Value{t111278}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror_470, undefined, t111277, uint32_t(5)); });
return undefined;
}
// function 18101
Value w8097(const Call& c) { (void)c;   const Value l_54987 = c.fn->held_()[0]; const Value T5_54988 = c.fn->held_()[1];  Value p_54992 = c[0]; 
return listed({listed({Value(({ double t113807 = ({ Value t113806 = get(p_54992, NM(7), SITE(75286)); (num(t113806) - num(get(element(l_54987, 0.0), NM(7), SITE(75287)))); }); (t113807 / num(get(T5_54988, NM(264), SITE(75288)))); })), Value((-0.2))}), listed({Value(({ double t113809 = ({ Value t113808 = get(p_54992, NM(7), SITE(75289)); (num(t113808) - num(get(element(l_54987, 0.0), NM(7), SITE(75290)))); }); (t113809 / num(get(T5_54988, NM(264), SITE(75291)))); })), Value(1.0)})});
}
// function 18145
Value w8113(const Call& c) { (void)c;   const Value barns_55052 = c.fn->held_()[0]; const Value gate3_55054 = c.fn->held_()[1]; const Value pane9_55053 = c.fn->held_()[2];  const Value t113907 = listOf(c[0]); Value a2_55055 = element(t113907, 0.0); Value w_55056 = element(t113907, 1.0); Value H6_55057 = element(t113907, 2.0); Value R4_55058 = element(t113907, 3.0); Value e_55059 = c[1]; 
if (truthy(({ const Value t113908 = e_55059; !truthy(t113908) ? t113908 : barns_55052; }))) {
{
(void)({ const Value t113909 = gate3_55054; ({ const Value t113910[] = {listed({add(a2_55055, Value((num(w_55056) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_55056) * 0.4))), Value(Jmin(3.6, (num(H6_55057) - 0.8)))})}; invoke(t113909, NM(2), SITE(75342), t113910, uint32_t(1)); }); });
if (less(w_55056, Value(10.0), 1)) {
(void)({ const Value t113911 = pane9_55053; ({ const Value t113912[] = {listed({add(a2_55055, Value((num(w_55056) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_55055, Value((num(w_55056) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t113911, NM(2), SITE(75343), t113912, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_55060 = Jmax(2.0, Jround((num(w_55056) / 2.9))); double d_55061 = (num(w_55056) / n3_55060); double q2_55062 = double(i32((n3_55060 / 2.0)) | i32(0.0));
{ double g_55063 = 0.0;
for (; (g_55063 < n3_55060); (g_55063 = (g_55063 + 1.0))) {
{
Value u_55064 = add(a2_55055, Value((d_55061 * (g_55063 + 0.5))));
if ((g_55063 == q2_55062)) {
(void)({ const Value t113914 = gate3_55054; ({ const Value t113915[] = {listed({Value((num(u_55064) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t113914, NM(2), SITE(75344), t113915, uint32_t(1)); }); });
} else {
(void)({ const Value t113916 = pane9_55053; ({ const Value t113917[] = {listed({Value((num(u_55064) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t113916, NM(2), SITE(75345), t113917, uint32_t(1)); }); });
}
{ double b_55065 = 3.5;
for (; less(Value((b_55065 + 1.6)), H6_55057, 0); (void)(b_55065 = (b_55065 + 2.8))) {
(void)({ const Value t113919 = pane9_55053; ({ const Value t113920[] = {listed({Value((num(u_55064) - 0.5)), Value(b_55065), Value(1.0), Value(1.2)})}; invoke(t113919, NM(2), SITE(75346), t113920, uint32_t(1)); }); });
} }
}
} }
if (less(R4_55058, Value(3.6), 1)) {
(void)({ const Value t113921 = pane9_55053; ({ const Value t113922[] = {listed({Value((num(add(a2_55055, Value((num(w_55056) / 2.0)))) - 0.5)), add(H6_55057, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t113921, NM(2), SITE(75347), t113922, uint32_t(1)); }); });
}
return undefined;
}
// tourgroup 19611
Value w8213(const Call& c) { Globals& G = *now_; (void)c;     Value K_55517 = c[0]; Value q2_55518 = c[1]; Value T5_55519 = c[2]; 
if (!truthy(({ const Value t114957[] = {K_55517}; call(G.out_779, undefined, t114957, uint32_t(1)); }))) {
return undefined;
}
Value g_55520 = ({ const Value t114958[] = {K_55517, Value(36.0), Value(0.7), Value((num(({ const Value t114959 = T5_55519; ({ const Value t114960[] = {Value(1.0)}; invoke(t114959, NM(157), SITE(76022), t114960, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t114958, uint32_t(4)); }); Value P15_55521 = f139(K_55517, ({ Obj* t114961 = object(3); copyInto(t114961, T5_55519); t114961->put(NM(7), element(({ const Value t114962 = T5_55519; ({ const Value t114963[] = {({ Value t114964 = get(q2_55518, NM(78), SITE(76023)); add(t114964, get(g_55520, NM(7), SITE(76024))); })}; invoke(t114962, NM(54), SITE(76025), t114963, uint32_t(1)); }); }), 0.0)); t114961->put(NM(8), element(({ const Value t114965 = T5_55519; ({ const Value t114966[] = {({ Value t114967 = get(q2_55518, NM(78), SITE(76026)); add(t114967, get(g_55520, NM(7), SITE(76027))); })}; invoke(t114965, NM(54), SITE(76028), t114966, uint32_t(1)); }); }), 1.0)); Value{t114961}; }), undefined);
(void)({ const Value t114968 = K_55517; ({ const Value t114969[] = {({ Value t114970 = get(q2_55518, NM(78), SITE(76029)); add(t114970, get(g_55520, NM(7), SITE(76030))); }), get(q2_55518, NM(138), SITE(76031)), ({ Obj* t114971 = object(4); copyInto(t114971, ({ const Value t114972 = K_55517; ({ const Value t114973[] = {get(q2_55518, NM(140), SITE(76032))}; invoke(t114972, NM(378), SITE(76033), t114973, uint32_t(1)); }); })); t114971->put(NM(143), TX(1063)); t114971->put(NM(144), get(g_55520, NM(144), SITE(76034))); t114971->put(NM(91), TX(6744)); Value{t114971}; })}; invoke(t114968, NM(156), SITE(76035), t114969, uint32_t(3)); }); });
(void)({ const Value t114974 = P15_55521; ({ const Value t114975[] = {listed({listed({listed({Value((0.3 * num(get(g_55520, NM(144), SITE(76036))))), Value(1.9)}), listed({Value((0.3 * num(get(g_55520, NM(144), SITE(76037))))), Value(3.0)})})}), get(P15_55521, NM(268), SITE(76038)), Value(1.0)}; invoke(t114974, NM(275), SITE(76039), t114975, uint32_t(3)); }); });
(void)({ const Value t114976 = P15_55521; ({ const Value t114977[] = {listed({listed({Value(((0.3 * num(get(g_55520, NM(144), SITE(76040)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_55520, NM(144), SITE(76041))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_55520, NM(144), SITE(76042)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t114976, NM(274), SITE(76043), t114977, uint32_t(2)); }); });
{ double e_55522 = 0.0;
for (; (e_55522 < 9.0); (e_55522 = (e_55522 + 1.0))) {
(void)({ const Value t114979 = K_55517; ({ const Value t114980[] = {Value(({ Value t114983 = ({ Value t114981 = get(q2_55518, NM(78), SITE(76044)); add(t114981, get(g_55520, NM(7), SITE(76045))); }); (num(t114983) - ({ Value t114982 = get(g_55520, NM(144), SITE(76046)); (num(t114982) * (1.6 + (e_55522 * 0.8))); })); })), get(q2_55518, NM(138), SITE(76047)), ({ Obj* t114984 = object(6); copyInto(t114984, ({ const Value t114985 = K_55517; ({ const Value t114986[] = {add(({ Value t114987 = get(q2_55518, NM(140), SITE(76048)); add(t114987, Value(e_55522)); }), Value(1.0))}; invoke(t114985, NM(378), SITE(76049), t114986, uint32_t(1)); }); })); t114984->put(NM(141), Value(({ double t114988 = (num(get(g_55520, NM(110), SITE(76050))) * 4.4); (t114988 + (e_55522 * 1.3)); }))); t114984->put(NM(144), get(g_55520, NM(144), SITE(76051))); t114984->put(NM(58), ((Jmod(e_55522, 4.0) == 1.0) ? TX(81) : ((Jmod(e_55522, 4.0) == 3.0) ? TX(718) : ({ 0.0; undefined; })))); t114984->put(NM(103), Value((truthy(Jmod(e_55522, 3.0)) ? 0.0 : 2.0))); t114984->put(NM(104), TX(6717)); Value{t114984}; })}; invoke(t114979, NM(156), SITE(76052), t114980, uint32_t(3)); }); });
} }
return undefined;
}
// line2 21558
Value w8322(const Call& c) { (void)c;     Value c2_55960 = c[0]; Value p_55961 = c[1]; 
(void)({ const Value t115897 = c2_55960; invoke(t115897, NM(179), SITE(76508), nullptr, uint32_t(0)); });
(void)({ const Value t115898 = p_55961; ({ const Value t115899[] = {Value(function(w8323, "", 2, {c2_55960}, 2))}; invoke(t115898, NM(21), SITE(76509), t115899, uint32_t(1)); }); });
return undefined;
}
// canoe 22114
Value w8352(const Call& c) { (void)c;     Value c2_56047 = c[0]; Value a2_56048 = c[1]; Value b_56049 = c[2]; Value y_56050 = c[3]; 
(void)({ const Value t116084 = c2_56047; ({ const Value t116085[] = {Value((num(a2_56048) - 0.7)), add(y_56050, Value(0.42))}; invoke(t116084, NM(186), SITE(76597), t116085, uint32_t(2)); }); });
(void)({ const Value t116086 = c2_56047; ({ const Value t116087[] = {Value((num(add(a2_56048, b_56049)) / 2.0)), Value((num(y_56050) - 0.12)), add(b_56049, Value(0.8)), add(y_56050, Value(0.42))}; invoke(t116086, NM(242), SITE(76598), t116087, uint32_t(4)); }); });
(void)({ const Value t116088 = c2_56047; ({ const Value t116089[] = {Value((num(add(a2_56048, b_56049)) / 2.0)), add(y_56050, Value(0.3)), Value((num(a2_56048) - 0.7)), add(y_56050, Value(0.42))}; invoke(t116088, NM(242), SITE(76599), t116089, uint32_t(4)); }); });
return Value(true);
}
// mind 22779
Value w8373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56113 = c[0]; Value odd3_56114 = c[1]; Value back5_56115 = c[2]; Value town2_56116 = c[3]; 
if (truthy(({ const Value t116295 = ({ const Value t116292 = get(get(self, NM(561), SITE(76794)), NM(2760), SITE(76795)); truthy(t116292) ? t116292 : ({ const Value t116291 = odd3_56114; !truthy(t116291) ? t116291 : get(get(self, NM(561), SITE(76796)), NM(2208), SITE(76797)); }); }); !truthy(t116295) ? t116295 : Value(!truthy(({ const Value t116293 = G.SILENT_935; ({ const Value t116294[] = {get(o_56113, NM(163), SITE(76798))}; invoke(t116293, NM(58), SITE(76799), t116294, uint32_t(1)); }); }))); }))) {
return ({ const Value t116296 = self; ({ const Value t116297[] = {o_56113, odd3_56114}; invoke(t116296, NM(918), SITE(76800), t116297, uint32_t(2)); }); });
}
Value q2_56117 = get(self, NM(1192), SITE(76801)); double p_56118 = ({ double t116299 = ({ Value t116298 = (truthy(odd3_56114) ? get(q2_56117, NM(2761), SITE(76802)) : get(q2_56117, NM(676), SITE(76803))); (num(t116298) * (less(get(o_56113, NM(144), SITE(76804)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t116299 * (truthy(town2_56116) ? 0.5 : 1.0)); });
(void)({ const double t116300 = 0.0; set(o_56113, NM(2762), Value(t116300), SITE(76805)); t116300; });
Value r_56119 = ({ const Value t116301 = self; invoke(t116301, NM(1305), SITE(76806), nullptr, uint32_t(0)); });
if (({ Value t116303 = ({ const Value t116302 = self; invoke(t116302, NM(1305), SITE(76807), nullptr, uint32_t(0)); }); less(t116303, Value((truthy(odd3_56114) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t116305 = (0.7 + (0.5 * num(({ const Value t116304 = self; invoke(t116304, NM(1305), SITE(76808), nullptr, uint32_t(0)); })))); set(o_56113, NM(224), Value(t116305), SITE(76809)); t116305; });
}
if ((less(r_56119, Value(p_56118), 1) || ({ Value t116306 = get(get(self, NM(561), SITE(76810)), NM(153), SITE(76811)); less(t116306, get(self, NM(2179), SITE(76812)), 0); }))) {
return undefined;
}
Value how_56120 = ({ const Value t116307[] = {get(q2_56117, NM(2754), SITE(76813)), ({ const Value t116308 = self; invoke(t116308, NM(1305), SITE(76814), nullptr, uint32_t(0)); })}; call(G.pickWay_944, undefined, t116307, uint32_t(2)); });
if (truthy(({ const Value t116312 = ({ const Value t116310 = back5_56115; !truthy(t116310) ? t116310 : Value(({ Value t116309 = how_56120; equal(t116309, Value(G.TAP_939)); })); }); !truthy(t116312) ? t116312 : Value(less(({ const Value t116311 = self; invoke(t116311, NM(1305), SITE(76815), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_56120 = Value(G.SHORT4_940));
}
if (truthy(({ const Value t116313 = self; ({ const Value t116314[] = {o_56113, how_56120, (truthy(odd3_56114) ? (truthy(back5_56115) ? TX(6795) : TX(6796)) : TX(70))}; invoke(t116313, NM(2750), SITE(76816), t116314, uint32_t(3)); }); }))) {
{
(void)({ const double t116315 = 1.0; set(o_56113, NM(2762), Value(t116315), SITE(76817)); t116315; });
(void)({ const Value t116320 = ({ Value t116319 = get(get(self, NM(561), SITE(76818)), NM(153), SITE(76819)); add(t116319, ({ Arr* t116316 = array(2); spread(t116316, ({ const Value t116317 = get(q2_56117, NM(486), SITE(76820)); truthy(t116317) ? t116317 : listed({Value(15.0), Value(90.0)}); })); t116316->push(Value(Jpow(num(({ const Value t116318 = self; invoke(t116318, NM(1305), SITE(76821), nullptr, uint32_t(0)); })), 2.2))); const Value t116316r = call(G.mix3_256, undefined, t116316->a, uint32_t(t116316->n)); keep(t116316); t116316r; })); }); set(self, NM(2179), t116320, SITE(76822)); t116320; });
}
}
return undefined;
}
// postKind 23115
Value w8396(const Call& c) { Globals& G = *now_; (void)c;     Value w_56184 = c[0]; Value X_56185 = c[1]; 
Value id_56186 = element(({ const Value t116453 = w_56184; ({ const Value t116454[] = {X_56185}; invoke(t116453, NM(426), SITE(76992), t116454, uint32_t(1)); }); }), 0.0); Value R4_56187 = element(get(get(w_56184, NM(79), SITE(76993)), NM(418), SITE(76994)), id_56186); Value k_56188 = ({ const Value t116456 = ({ const Value t116455 = get(R4_56187, NM(916), SITE(76995)); !t116455.none() ? t116455 : get(get(w_56184, NM(79), SITE(76996)), NM(916), SITE(76997)); }); !t116456.none() ? t116456 : TX(2611); });
return (truthy(get(R4_56187, NM(129), SITE(76999))) ? TX(237) : (equal(k_56188, TX(2611)) ? ({ const Value t116459 = ({ Value t116458 = G.NEAR_972; element(t116458, ({ const Value t116457[] = {get(w_56184, NM(79), SITE(76998)), id_56186}; call(G.kitOf3_963, undefined, t116457, uint32_t(2)); })); }); truthy(t116459) ? t116459 : TX(761); }) : k_56188));
}
// dirt 24488
Value w8530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56870 = c[0]; Value t_56871 = c[1]; Value me_56872 = c[2]; Value W9_56873 = c[3]; Value t118167 = c[4]; if (t118167.undef()) t118167 = ({ const Value t118168 = self; ({ const Value t118169[] = {o_56870, t_56871, me_56872, W9_56873}; invoke(t118168, NM(75), SITE(78769), t118169, uint32_t(4)); }); }); Value list5_56874 = t118167; 
Value E2_56875 = ({ const Value t118170 = self; ({ const Value t118171[] = {o_56870, W9_56873}; invoke(t118170, NM(1338), SITE(78770), t118171, uint32_t(2)); }); }); Value h4_56876 = ({ const Value t118172[] = {o_56870}; call(G.halfOf_1016, undefined, t118172, uint32_t(1)); }); Value z0_56877 = ({ const Value t118173 = self; ({ const Value t118174[] = {o_56870}; invoke(t118173, NM(138), SITE(78771), t118174, uint32_t(1)); }); });
Value best2_56878 = null;
for (Walk t118175(listed({Value(1.0), Value((-1.0))})); t118175.next();) { Value side7_56879 = t118175.now();
{
if (truthy(({ const Value t118176 = get(E2_56875, NM(534), SITE(78772)); !truthy(t118176) ? t118176 : Value(!equal(side7_56879, get(o_56870, NM(144), SITE(78773)))); }))) {
continue;
}
Value end_56880 = ({ const Value t118177 = self; ({ const Value t118178[] = {o_56870, side7_56879}; invoke(t118177, NM(207), SITE(78774), t118178, uint32_t(2)); }); });
for (Walk t118179(listed({Value(0.5), Value(0.3), Value(G.TIGHT2_1018)})); t118179.next();) { Value air_56881 = t118179.now();
{
Value want_56882 = (less(side7_56879, Value(0.0), 1) ? Value(((num(get(me_56872, NM(125), SITE(78775))) - num(h4_56876)) - num(air_56881))) : add(add(get(me_56872, NM(126), SITE(78776)), h4_56876), air_56881)); double z_56883 = (less(side7_56879, Value(0.0), 1) ? Jmin(num(want_56882), num(add(get(E2_56875, NM(1095), SITE(78777)), h4_56876))) : Jmax(num(want_56882), (num(get(E2_56875, NM(668), SITE(78778))) - num(h4_56876))));
if ((less(side7_56879, Value(0.0), 1) ? less(Value(z_56883), end_56880, 0) : less(Value(z_56883), end_56880, 1))) {
continue;
}
Value slack_56884 = ({ const Value t118180 = self; ({ const Value t118181[] = {o_56870, z0_56877, Value(z_56883), h4_56876, list5_56874, Value(Jmin(num(air_56881), G.GAP_1017))}; invoke(t118180, NM(230), SITE(78779), t118181, uint32_t(6)); }); });
if (truthy(({ const bool t118184 = equal(slack_56884, null); t118184 ? Value(t118184) : ({ const Value t118182 = self; ({ const Value t118183[] = {o_56870, Value(z_56883), get(E2_56875, NM(594), SITE(78780))}; invoke(t118182, NM(2829), SITE(78781), t118183, uint32_t(3)); }); }); }))) {
continue;
}
Value u_56885 = ({ Value t118187 = ({ const Value t118185 = self; ({ const Value t118186[] = {o_56870, Value((z_56883 - num(z0_56877)))}; invoke(t118185, NM(2591), SITE(78782), t118186, uint32_t(2)); }); }); add(t118187, Value((!equal(side7_56879, get(o_56870, NM(144), SITE(78783))) ? 1.0 : 0.0))); });
if ((!truthy(best2_56878) || less(u_56885, get(best2_56878, NM(568), SITE(78784)), 0))) {
(void)(best2_56878 = made(SHAPE(1400), {Value(z_56883), slack_56884, u_56885, Value(true), Value(!equal(side7_56879, get(o_56870, NM(144), SITE(78785)))), get(self, NM(485), SITE(78786))}));
}
break;
}
}
}
}
return best2_56878;
}
// jump 25007
Value w8583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57163 = c[0]; Value v_57164 = c[1]; Value N8_57165 = c[2]; Value t_57166 = c[3]; Value me_57167 = c[4]; Value rel_57168 = c[5]; 
Value T5_57169 = get(self, NM(561), SITE(79518));
if (({ Value t118910 = get(o_57163, NM(2844), SITE(79519)); less(t118910, get(T5_57169, NM(153), SITE(79520)), 1); })) {
return undefined;
}
Value soon2_57170 = ({ const Value t118911 = self; invoke(t118911, NM(2673), SITE(79521), nullptr, uint32_t(0)); }); Value nerve_57171 = ({ Value t118915 = ({ Value t118914 = ({ const Value t118912 = self; ({ const Value t118913[] = {o_57163}; invoke(t118912, NM(2842), SITE(79522), t118913, uint32_t(1)); }); }); add(t118914, Value((less(get(o_57163, NM(59), SITE(79523)), Value(7.0), 1) ? G.SOONER_1027 : 0.0))); }); add(t118915, Value((1.9 * num(soon2_57170)))); }); double g_57172 = Jmax(0.0, ({ double t118918 = ({ Value t118916 = get(o_57163, NM(78), SITE(79524)); (num(t118916) - num(get(T5_57169, NM(78), SITE(79525)))); }); (t118918 - (num(({ Value t118917 = get(o_57163, NM(59), SITE(79526)); add(t118917, get(T5_57169, NM(59), SITE(79527))); })) / 2.0)); })); double W9_57173 = Jmin(9.0, num(add(add(t_57166, Value((num(add(({ Value t118919 = get(o_57163, NM(59), SITE(79528)); add(t118919, get(T5_57169, NM(59), SITE(79529))); }), Value(6.0))) / Jmax(2.0, num(rel_57168))))), Value(1.0)))); double lazy_57174 = ((equal(N8_57165, Value(1.0)) && !truthy(({ const Value t118920 = self; ({ const Value t118921[] = {({ Value t118922 = get(T5_57169, NM(78), SITE(79530)); add(t118922, Value((num(v_57164) * 1.5))); })}; invoke(t118920, NM(895), SITE(79531), t118921, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_57168, Value(5.0), 0) && less(t_57166, add(Value(0.8), nerve_57171), 0)) && ({ Value t118923 = get(o_57163, NM(803), SITE(79532)); equal(t118923, ({ 0.0; undefined; })); }))) {
(void)({ const bool t118925 = less(({ const Value t118924 = T5_57169; invoke(t118924, NM(1305), SITE(79533), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_57163, NM(803), Value(t118925), SITE(79534)); t118925; });
}
if (truthy(({ const Value t118932 = ({ const Value t118927 = ({ const bool t118926 = less(rel_57168, Value(5.0), 0); !t118926 ? Value(t118926) : get(o_57163, NM(803), SITE(79535)); }); !truthy(t118927) ? t118927 : Value(less(t_57166, add(Value(0.8), nerve_57171), 0)); }); !truthy(t118932) ? t118932 : Value(less(get(({ const Value t118928 = T5_57169; ({ const Value t118929[] = {o_57163, get(o_57163, NM(54), SITE(79536)), ({ const Value t118931 = self; Value t118930 = get(t118931, NM(157), SITE(79537)); if (!truthy(t118930)) { t118930 = Value(object()); set(t118931, NM(157), t118930, SITE(79538)); } t118930; })}; invoke(t118928, NM(121), SITE(79539), t118929, uint32_t(3)); }); }), NM(386), SITE(79540)), Value(26.0), 1)); }))) {
{
(void)({ const Value t118933 = add(get(T5_57169, NM(153), SITE(79541)), Value(2.4)); set(o_57163, NM(2844), t118933, SITE(79542)); t118933; });
(void)({ const double t118934 = 2.4; set(o_57163, NM(2834), Value(t118934), SITE(79543)); t118934; });
({ const Value t118935 = get(self, NM(1888), SITE(79544)); const Value t118937 = get(t118935, NM(2834), SITE(79545)); const double t118938 = (num(t118937) + 1.0); set(t118935, NM(2834), Value(t118938), SITE(79546)); t118938; });
(void)({ const Value t118939 = self; ({ const Value t118940[] = {o_57163, Value(G.DOUBLE_942), TX(6817)}; invoke(t118939, NM(2188), SITE(79547), t118940, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_57170, Value(0.0), 1) && less(rel_57168, Value(7.0), 0)) && less(t_57166, add(Value(2.6), nerve_57171), 0)) && less(({ const Value t118941 = get(o_57163, NM(2848), SITE(79548)); truthy(t118941) ? t118941 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_57163, NM(163), SITE(79549)), TX(2057))) && !truthy(get(o_57163, NM(634), SITE(79550)))) && ({ Value t118946 = get(({ const Value t118942 = T5_57169; ({ const Value t118943[] = {o_57163, get(o_57163, NM(54), SITE(79551)), ({ const Value t118945 = self; Value t118944 = get(t118945, NM(157), SITE(79552)); if (!truthy(t118944)) { t118944 = Value(object()); set(t118945, NM(157), t118944, SITE(79553)); } t118944; })}; invoke(t118942, NM(121), SITE(79554), t118943, uint32_t(3)); }); }), NM(386), SITE(79555)); less(t118946, add(Value(22.0), get(o_57163, NM(187), SITE(79556))), 1); }))) {
{
(void)({ const Value t118947 = add(get(T5_57169, NM(153), SITE(79557)), Value(3.0)); set(o_57163, NM(2844), t118947, SITE(79558)); t118947; });
(void)({ const double t118948 = 2.6; set(o_57163, NM(2834), Value(t118948), SITE(79559)); t118948; });
(void)({ const bool t118949 = true; set(o_57163, NM(2849), Value(t118949), SITE(79560)); t118949; });
(void)({ const Value t118951 = add(({ const Value t118950 = get(o_57163, NM(2848), SITE(79561)); truthy(t118950) ? t118950 : Value(0.0); }), Value(1.0)); set(o_57163, NM(2848), t118951, SITE(79562)); t118951; });
return undefined;
}
}
(void)({ const Value t118952 = soon2_57170; set(get(self, NM(645), SITE(79563)), NM(803), t118952, SITE(79564)); t118952; });
Value r_57175 = ({ const Value t118953 = self; ({ const Value t118954[] = {o_57163, t_57166, me_57167, Value(W9_57173)}; invoke(t118953, NM(110), SITE(79565), t118954, uint32_t(4)); }); });
(void)({ const double t118955 = 0.0; set(get(self, NM(645), SITE(79566)), NM(803), Value(t118955), SITE(79567)); t118955; });
if (truthy(r_57175)) {
{
if (((({ Value t118956 = get(r_57175, NM(2830), SITE(79568)); less(t118956, add(nerve_57171, Value(lazy_57174)), 1); }) && (g_57172 > 1.6)) || less(get(r_57175, NM(894), SITE(79569)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t118957 = add(get(T5_57169, NM(153), SITE(79570)), Value(1.6)); set(o_57163, NM(2844), t118957, SITE(79571)); t118957; });
Value why_57176 = (truthy(get(r_57175, NM(892), SITE(79577))) ? TX(6820) : (truthy(get(r_57175, NM(2831), SITE(79576))) ? TX(2858) : (truthy(({ const Value t118958[] = {get(r_57175, NM(138), SITE(79572)), ({ const Value t118959 = get(T5_57169, NM(4), SITE(79573)); ({ const Value t118960[] = {get(o_57163, NM(78), SITE(79574))}; invoke(t118959, NM(146), SITE(79575), t118960, uint32_t(1)); }); })}; call(G.S__1031, undefined, t118958, uint32_t(2)); })) ? TX(2224) : TX(1054))));
(void)({ const Value t118961 = self; ({ const Value t118962[] = {o_57163, r_57175, t_57166, why_57176, ((less(get(r_57175, NM(2830), SITE(79579)), Value(0.7), 1) && less(soon2_57170, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_57176, TX(1054)) ? (less(({ const Value t118963 = T5_57169; invoke(t118963, NM(1305), SITE(79578), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_940 : G.DOUBLE_942) : G.LONG2_941)))}; invoke(t118961, NM(2845), SITE(79580), t118962, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_57166, add(Value(1.35), ({ const Value t118964 = self; ({ const Value t118965[] = {o_57163}; invoke(t118964, NM(2842), SITE(79581), t118965, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t118966 = add(get(T5_57169, NM(153), SITE(79582)), Value(2.4)); set(o_57163, NM(2844), t118966, SITE(79583)); t118966; });
if (((((!truthy(get(T5_57169, NM(973), SITE(79584))) && less(rel_57168, Value(5.0), 1)) && (std::fabs(({ Value t118969 = get(o_57163, NM(54), SITE(79585)); (num(t118969) - num(({ const Value t118967 = self; ({ const Value t118968[] = {get(self, NM(548), SITE(79586))}; invoke(t118967, NM(8), SITE(79587), t118968, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_57163, NM(54), SITE(79588)), Value(0.5), 0)) && less(get(T5_57169, NM(964), SITE(79589)), Value(0.6), 0))) {
return ({ const Value t118970 = self; ({ const Value t118971[] = {o_57163, rel_57168, Value(g_57172)}; invoke(t118970, NM(1411), SITE(79590), t118971, uint32_t(3)); }); });
}
(void)({ const double t118972 = 2.6; set(o_57163, NM(2834), Value(t118972), SITE(79591)); t118972; });
({ const Value t118973 = get(self, NM(1888), SITE(79592)); const Value t118975 = get(t118973, NM(2834), SITE(79593)); const double t118976 = (num(t118975) + 1.0); set(t118973, NM(2834), Value(t118976), SITE(79594)); t118976; });
(void)({ const Value t118977 = self; ({ const Value t118978[] = {o_57163, Value(G.LONG2_941), TX(6817)}; invoke(t118977, NM(2188), SITE(79595), t118978, uint32_t(3)); }); });
return undefined;
}
// function 25488
Value w8615(const Call& c) { (void)c;     Value e_57358 = c[0]; 
return element(e_57358, 4.0);
}
// board 27128
Value w8795(const Call& c) { (void)c;     Value t_58016 = c[0]; 
return made(SHAPE(646), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// function 31589
Value w8941(const Call& c) { (void)c;     Value a2_58600 = c[0]; Value b_58601 = c[1]; 
return Value(({ Value t122776 = element(b_58601, 1.0); (num(t122776) - num(element(a2_58600, 1.0))); }));
}
// function 31714
Value w8961(const Call& c) { (void)c;     Value a2_58642 = c[0]; 
return Value((equal(get(a2_58642, NM(1018), SITE(83251)), Value(2.0)) && !truthy(get(a2_58642, NM(968), SITE(83252)))));
}
// function 32735
Value w9029(const Call& c) { (void)c;   const Value s2_58997 = c.fn->held_()[0];  Value i_58998 = c[0]; 
return ({ const Value t124095[] = {({ const Value t124096 = s2_58997; ({ const Value t124097[] = {i_58998, add(i_58998, Value(2.0))}; invoke(t124096, NM(231), SITE(83965), t124097, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(83964)), undefined, t124095, uint32_t(2)); });
}
// merge 33451
Value w9090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59264 = c[0]; Value i_59265 = c[1]; Value dt_59266 = c[2]; 
if (truthy(({ const Value t125070 = get(g_59264, NM(198), SITE(84868)); truthy(t125070) ? t125070 : Value(!truthy(({ Value t125068; t125068 = ({ const Value t125069 = get(self, NM(438), SITE(84869)); if (t125069.none()) goto L125067; get(t125069, NM(203), SITE(84870)); }); L125067: t125068; }))); }))) {
return Value(true);
}
(void)({ const Value t125073 = ({ Value t125072 = ({ const Value t125071 = get(g_59264, NM(1479), SITE(84871)); truthy(t125071) ? t125071 : Value(0.0); }); add(t125072, (less(get(g_59264, NM(187), SITE(84872)), Value(0.5), 0) ? dt_59266 : Value(0.0))); }); set(g_59264, NM(1479), t125073, SITE(84873)); t125073; });
if (less(get(g_59264, NM(1479), SITE(84874)), Value(25.0), 1)) {
return Value(({ const bool t125074 = true; set(g_59264, NM(198), Value(t125074), SITE(84875)); t125074; }));
}
for (Walk t125075(get(get(self, NM(438), SITE(84876)), NM(203), SITE(84877))); t125075.next();) { Value o_59267 = t125075.now();
if (((less(get(o_59267, NM(144), SITE(84878)), Value(0.0), 1) && less(({ const Value t125076 = get(o_59267, NM(54), SITE(84879)); !t125076.none() ? t125076 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_59267, NM(552), SITE(84880))))) {
{
Value m3_59268 = add(({ Value t125077 = get(i_59265, NM(78), SITE(84881)); add(t125077, get(G.STOP_811, NM(130), SITE(84882))); }), Value(90.0)); double his2_59269 = ({ double t125078 = (num(m3_59268) - num(get(o_59267, NM(78), SITE(84883)))); (t125078 / Jmax(4.0, num(get(o_59267, NM(187), SITE(84884))))); }); double mine5_59270 = ({ double t125079 = (num(m3_59268) - num(get(g_59264, NM(78), SITE(84885)))); (t125079 / Jmax(9.0, num(add(get(g_59264, NM(187), SITE(84886)), Value(5.0))))); });
if (((less(get(o_59267, NM(78), SITE(84887)), m3_59268, 0) && (his2_59269 < (mine5_59270 + 1.5))) && ({ Value t125080 = get(o_59267, NM(78), SITE(84888)); less(t125080, Value((num(get(g_59264, NM(78), SITE(84889))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t125082 = get(g_59264, NM(78), SITE(84891)); less(t125082, add(get(i_59265, NM(78), SITE(84892)), Value(140.0)), 1); }) ? ({ const bool t125081 = true; set(g_59264, NM(198), Value(t125081), SITE(84890)); t125081; }) : true));
}
// function 38115
static Sleeper g9181(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59519 = c[0]; 
Value a2_59520 = ({ const Value t126127 = S37_59519; ({ const Value t126128[] = {({ const Value t126129 = S37_59519; ({ const Value t126130[] = {TX(40), TX(766), TX(1017), TX(765)}; invoke(t126129, NM(959), SITE(85668), t126130, uint32_t(4)); }); })}; invoke(t126127, NM(960), SITE(85669), t126128, uint32_t(1)); }); }); Value b_59521 = ({ const Value t126131 = S37_59519; ({ const Value t126132[] = {TX(1905), get(S37_59519, NM(7), SITE(85670)), add(get(S37_59519, NM(138), SITE(85671)), Value(0.1))}; invoke(t126131, NM(967), SITE(85672), t126132, uint32_t(3)); }); });
(void)({ const Value t126133 = TX(786); set(a2_59520, NM(58), t126133, SITE(85673)); t126133; });
(void)(co_await Each{({ const Value t126134 = a2_59520; ({ const Value t126135[] = {Value((num(get(S37_59519, NM(7), SITE(85674))) - 0.1)), get(S37_59519, NM(138), SITE(85675))}; invoke(t126134, NM(958), SITE(85676), t126135, uint32_t(2)); }); })});
(void)({ const double t126136 = 1.0; set(a2_59520, NM(144), Value(t126136), SITE(85677)); t126136; });
Value t_59522 = ({ const Value t126137 = S37_59519; ({ const Value t126138[] = {Value(25.0), Value(60.0)}; invoke(t126137, NM(145), SITE(85678), t126138, uint32_t(2)); }); });
(void)({ const Value t126139 = TX(969); set(a2_59520, NM(486), t126139, SITE(85679)); t126139; });
{ double u_59523 = 0.0;
for (; less(Value(u_59523), t_59522, 0); (void)(u_59523 = (u_59523 + 8.0))) {
{
(void)(co_await Each{({ const Value t126141 = a2_59520; ({ const Value t126142[] = {TX(1114), Value(0.8), made(SHAPE(119), {TX(786)})}; invoke(t126141, NM(962), SITE(85680), t126142, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126143 = a2_59520; ({ const Value t126144[] = {TX(969), Value(7.0), made(SHAPE(119), {TX(786)})}; invoke(t126143, NM(962), SITE(85681), t126144, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t126145 = S37_59519; ({ const Value t126146[] = {Value(0.4)}; invoke(t126145, NM(253), SITE(85682), t126146, uint32_t(1)); }); }))) {
{
(void)({ const Value t126147 = a2_59520; ({ const Value t126148[] = {TX(1111), Value((-26.0))}; invoke(t126147, NM(1007), SITE(85683), t126148, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126149 = a2_59520; ({ const Value t126150[] = {TX(1115), ({ const Value t126151 = S37_59519; ({ const Value t126152[] = {Value(8.0), Value(20.0)}; invoke(t126151, NM(145), SITE(85684), t126152, uint32_t(2)); }); })}; invoke(t126149, NM(962), SITE(85685), t126150, uint32_t(2)); }); })});
(void)({ const Value t126153 = S37_59519; ({ const Value t126154[] = {TX(1090), Value((-28.0)), a2_59520}; invoke(t126153, NM(943), SITE(85686), t126154, uint32_t(3)); }); });
}
}
(void)({ const double t126155 = 0.0; set(a2_59520, NM(486), Value(t126155), SITE(85687)); t126155; });
(void)({ const Value t126156 = TX(70); set(a2_59520, NM(143), t126156, SITE(85688)); t126156; });
(void)(co_await Each{({ const Value t126157 = a2_59520; ({ const Value t126158[] = {TX(825), Value(3.0)}; invoke(t126157, NM(962), SITE(85689), t126158, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126159 = a2_59520; invoke(t126159, NM(964), SITE(85690), nullptr, uint32_t(0)); })});
(void)({ const bool t126160 = true; set(b_59521, NM(968), Value(t126160), SITE(85691)); t126160; });
co_return undefined;
}
Value w9181(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9181(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38471
static Sleeper g9203(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59600 = c[0]; 
Value a2_59601 = ({ const Value t126840 = S37_59600; ({ const Value t126841[] = {({ const Value t126842 = S37_59600; ({ const Value t126843[] = {TX(782), TX(773), TX(812)}; invoke(t126842, NM(959), SITE(86187), t126843, uint32_t(3)); }); }), ({ const Value t126844 = S37_59600; ({ const Value t126845[] = {TX(13), TX(9)}; invoke(t126844, NM(959), SITE(86188), t126845, uint32_t(2)); }); })}; invoke(t126840, NM(960), SITE(86189), t126841, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126846 = a2_59601; ({ const Value t126847[] = {get(S37_59600, NM(7), SITE(86190)), get(S37_59600, NM(138), SITE(86191))}; invoke(t126846, NM(958), SITE(86192), t126847, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126848 = a2_59601; ({ const Value t126849[] = {TX(1319), Value(3.2)}; invoke(t126848, NM(962), SITE(86193), t126849, uint32_t(2)); }); })});
(void)({ const Value t126850 = a2_59601; ({ const Value t126851[] = {TX(1319), Value((-22.0))}; invoke(t126850, NM(1007), SITE(86194), t126851, uint32_t(2)); }); });
(void)({ const Value t126852 = TX(1318); set(a2_59601, NM(486), t126852, SITE(86195)); t126852; });
(void)(co_await Each{({ const Value t126853 = a2_59601; ({ const Value t126854[] = {TX(723), Value(2.0)}; invoke(t126853, NM(962), SITE(86196), t126854, uint32_t(2)); }); })});
(void)({ const Value t126855 = a2_59601; ({ const Value t126856[] = {TX(1111), Value((-24.0))}; invoke(t126855, NM(1007), SITE(86197), t126856, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126857 = a2_59601; ({ const Value t126858[] = {TX(1318), ({ const Value t126859 = S37_59600; ({ const Value t126860[] = {Value(20.0), Value(45.0)}; invoke(t126859, NM(145), SITE(86198), t126860, uint32_t(2)); }); })}; invoke(t126857, NM(962), SITE(86199), t126858, uint32_t(2)); }); })});
if (truthy(({ const Value t126861 = S37_59600; ({ const Value t126862[] = {Value(0.5)}; invoke(t126861, NM(253), SITE(86200), t126862, uint32_t(1)); }); }))) {
{
Value f3_59602 = ({ const Value t126863 = S37_59600; ({ const Value t126864[] = {TX(1048)}; invoke(t126863, NM(960), SITE(86201), t126864, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126865 = f3_59602; ({ const Value t126866[] = {add(get(S37_59600, NM(7), SITE(86202)), Value(0.8)), get(S37_59600, NM(138), SITE(86203))}; invoke(t126865, NM(958), SITE(86204), t126866, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126867 = f3_59602; ({ const Value t126868[] = {TX(565), Value(2.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t126867, NM(962), SITE(86205), t126868, uint32_t(3)); }); })});
(void)({ const Value t126869 = S37_59600; ({ const Value t126870[] = {TX(1062), Value((-20.0)), f3_59602}; invoke(t126869, NM(943), SITE(86206), t126870, uint32_t(3)); }); });
(void)({ const Value t126871 = S37_59600; ({ const Value t126872[] = {({ const Value t126873 = f3_59602; ({ const Value t126874[] = {Value(0.0), made(SHAPE(219), {Value(true)})}; invoke(t126873, NM(964), SITE(86207), t126874, uint32_t(2)); }); })}; invoke(t126871, NM(342), SITE(86208), t126872, uint32_t(1)); }); });
(void)({ const double t126875 = 0.0; set(a2_59601, NM(486), Value(t126875), SITE(86209)); t126875; });
(void)(co_await Each{({ const Value t126876 = a2_59601; ({ const Value t126877[] = {TX(723), Value(2.0)}; invoke(t126876, NM(962), SITE(86210), t126877, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126878 = a2_59601; ({ const Value t126879[] = {TX(1092), Value(2.0)}; invoke(t126878, NM(962), SITE(86211), t126879, uint32_t(2)); }); })});
}
}
(void)({ const double t126880 = 0.0; set(a2_59601, NM(486), Value(t126880), SITE(86212)); t126880; });
(void)({ const Value t126881 = TX(70); set(a2_59601, NM(143), t126881, SITE(86213)); t126881; });
(void)(co_await Each{({ const Value t126882 = a2_59601; ({ const Value t126883[] = {TX(825), Value(3.0)}; invoke(t126882, NM(962), SITE(86214), t126883, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126884 = a2_59601; invoke(t126884, NM(964), SITE(86215), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9203(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9203(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wide 40542
Value w9377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t129236 = get(self, NM(2926), SITE(88124)); ({ const Value t129237[] = {Value(function(w9378, "", 1, {}, 2))}; invoke(t129236, NM(56), SITE(88125), t129237, uint32_t(1)); }); });
}
// function 40551
Value w9385(const Call& c) { (void)c;   const Value H6_60145 = c.fn->held_()[0]; const Value base10_60148 = c.fn->held_()[1];  Value p_60159 = c[0]; 
return made(SHAPE(1528), {p_60159, ({ const Value t129329 = element(H6_60145, get(p_60159, NM(50), SITE(88212))); truthy(t129329) ? t129329 : listed({base10_60148, Value(0.0)}); })});
}
// tyre 41050
Value w9487(const Call& c) { Globals& G = *now_; (void)c;     Value K_60695 = c[0]; Value a2_60696 = c[1]; Value x_60697 = c[2]; Value y_60698 = c[3]; Value m3_60699 = c[4]; Value t_60700 = c[5]; Value line8_60701 = c[6]; 
Value P15_60702 = ({ const Value t130133[] = {K_60695, a2_60696, x_60697, y_60698, m3_60699, line8_60701}; call(G.pen2_1427, undefined, t130133, uint32_t(6)); });
(void)({ const Value t130134 = P15_60702; ({ const Value t130135[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t130136[] = {TX(531)}; call(t_60700, undefined, t130136, uint32_t(1)); })}; invoke(t130134, NM(261), SITE(88747), t130135, uint32_t(4)); }); });
(void)({ const Value t130137 = P15_60702; ({ const Value t130138[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t130139[] = {TX(90)}; call(t_60700, undefined, t130139, uint32_t(1)); }), Value(false)}; invoke(t130137, NM(261), SITE(88748), t130138, uint32_t(5)); }); });
return undefined;
}
// function 43611
Value w9581(const Call& c) { (void)c;   const Value i_61240 = c.fn->held_()[0];  Value t_61241 = c[0]; 
Value m3_61242 = ({ const Value t131540 = t_61241; ({ const Value t131541[] = {regex(TX(7003), "")}; invoke(t131540, NM(1086), SITE(89856), t131541, uint32_t(1)); }); });
if (!truthy(m3_61242)) {
throw Thrown{({ const Value t131542[] = {add(add(add(TX(7004), i_61240), TX(2848)), t_61241)}; call(global(NM(1525), SITE(89857)), undefined, t131542, uint32_t(1)); })};
}
const Value t131550 = listOf(({ const Value t131548 = ({ const Value t131546 = ({ const Value t131544 = ({ const Value t131543 = element(m3_61242, 2.0); invoke(t131543, NM(1097), SITE(89858), nullptr, uint32_t(0)); }); ({ const Value t131545[] = {regex(TX(1489), "")}; invoke(t131544, NM(20), SITE(89859), t131545, uint32_t(1)); }); }); ({ const Value t131547[] = {global(NM(530), SITE(89860))}; invoke(t131546, NM(53), SITE(89861), t131547, uint32_t(1)); }); }); ({ const Value t131549[] = {global(NM(1085), SITE(89862))}; invoke(t131548, NM(16), SITE(89863), t131549, uint32_t(1)); }); })); Value t131551 = element(t131550, 0.0); if (t131551.undef()) t131551 = Value(0.0); Value k_61243 = t131551; Value t131552 = element(t131550, 1.0); if (t131552.undef()) t131552 = Value(10.0); Value reach7_61244 = t131552; Value t131553 = element(t131550, 2.0); if (t131553.undef()) t131553 = Value(1.0); Value soft9_61245 = t131553; Value t131554 = element(t131550, 3.0); if (t131554.undef()) t131554 = Value(0.15); Value a2_61246 = t131554; Value t131555 = element(t131550, 4.0); if (t131555.undef()) t131555 = Value(0.15); Value b_61247 = t131555;
return made(SHAPE(1547), {element(m3_61242, 1.0), k_61243, reach7_61244, (truthy(({ const Value t131556 = regex(TX(1453), ""); ({ const Value t131557[] = {element(m3_61242, 1.0)}; invoke(t131556, NM(230), SITE(89864), t131557, uint32_t(1)); }); })) ? reach7_61244 : soft9_61245), a2_61246, b_61247, element(m3_61242, 3.0)});
}
// t 47622
Value f9703(Value v_61693) { 
return ({ const Value t132454 = ({ const Value t132452 = v_61693; ({ const Value t132453[] = {Value(function(w9704, "", 1, {}, 2))}; invoke(t132452, NM(16), SITE(90324), t132453, uint32_t(1)); }); }); invoke(t132454, NM(17), SITE(90325), nullptr, uint32_t(0)); });
}
Value w9703(const Call& c) { (void)c;  return Value(f9703(c[0])); }
// outside 48951
Value w9713(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_1823;
}
// radio 49012
Value w9769(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_1785;
}
// things 49110
Value w9793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61739 = c[0]; 
Value k_61740 = ({ const Value t132521[] = {Value((num(s2_61739) / 1000.0))}; call(G.floor4_1588, undefined, t132521, uint32_t(1)); });
return ({ const Value t132522 = self; ({ const Value t132523[] = {get(self, NM(2579), SITE(90371)), k_61740, Value(function(w9794, "", 0, {k_61740, self}, 2)), Value(40.0)}; invoke(t132522, NM(682), SITE(90372), t132523, uint32_t(4)); }); });
}
// constructor 51392
Value w9987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t134653 = c[0]; if (t134653.undef()) t134653 = Value(object()); const Value t134654 = t134653; needObject(t134654); Value world_62966 = get(t134654, NM(149), SITE(91328)); Value t134655 = get(t134654, NM(2959), SITE(91329)); if (t134655.undef()) t134655 = Value(0.0); Value choice_62967 = t134655; Value t134656 = get(t134654, NM(1305), SITE(91330)); if (t134656.undef()) t134656 = get(global(NM(14), SITE(91331)), NM(1306), SITE(91332)); Value rnd5_62968 = t134656; Value t134657 = get(t134654, NM(832), SITE(91333)); if (t134657.undef()) t134657 = null; Value live3_62969 = t134657; Value t134658 = get(t134654, NM(2960), SITE(91334)); if (t134658.undef()) t134658 = Value(true); Value instant_62970 = t134658; Value t134659 = get(t134654, NM(124), SITE(91335)); if (t134659.undef()) t134659 = null; Value own9_62971 = t134659; 
(void)({ const Value t134661 = ({ Obj* t134660 = object(2); copyInto(t134660, G.OWN4_1690); copyInto(t134660, own9_62971); Value{t134660}; }); set(self, NM(124), t134661, SITE(91336)); t134661; });
(void)({ const Value t134663 = ({ Obj* t134662 = object(1); copyInto(t134662, get(self, NM(124), SITE(91337))); Value{t134662}; }); set(self, NM(2952), t134663, SITE(91338)); t134663; });
(void)({ const Value t134664 = listed({Value(0.0), Value(0.0)}); set(self, NM(2961), t134664, SITE(91339)); t134664; });
(void)({ const Value t134665 = world_62966; set(self, NM(149), t134665, SITE(91340)); t134665; });
(void)({ const Value t134666 = get(world_62966, NM(79), SITE(91341)); set(self, NM(79), t134666, SITE(91342)); t134666; });
(void)({ const Value t134667 = get(world_62966, NM(136), SITE(91343)); set(self, NM(136), t134667, SITE(91344)); t134667; });
(void)({ const Value t134668 = rnd5_62968; set(self, NM(1305), t134668, SITE(91345)); t134668; });
{
Value q2_62972 = get(get(self, NM(79), SITE(91346)), NM(969), SITE(91347));
(void)({ const Value t134671 = (truthy(q2_62972) ? made(SHAPE(1603), {get(q2_62972, NM(65), SITE(91348)), get(q2_62972, NM(420), SITE(91349)), get(q2_62972, NM(1245), SITE(91350)), get(q2_62972, NM(942), SITE(91351))}) : ({ const Value t134670 = ({ Value t134669 = G.PLACES3_1696; element(t134669, get(get(self, NM(79), SITE(91352)), NM(50), SITE(91353))); }); truthy(t134670) ? t134670 : get(G.PLACES3_1696, NM(579), SITE(91354)); })); set(self, NM(969), t134671, SITE(91355)); t134671; });
}
(void)({ const Value t134672 = live3_62969; set(self, NM(832), t134672, SITE(91356)); t134672; });
(void)({ const bool t134673 = !!truthy(get(get(self, NM(79), SITE(91357)), NM(2963), SITE(91358))); set(self, NM(304), Value(t134673), SITE(91359)); t134673; });
(void)({ const Value t134674 = TX(3305); set(self, NM(979), t134674, SITE(91360)); t134674; });
(void)({ const Value t134675 = null; set(self, NM(1236), t134675, SITE(91361)); t134675; });
(void)({ const double t134676 = 1.0; set(self, NM(568), Value(t134676), SITE(91362)); t134676; });
(void)({ const double t134677 = 1.0; set(self, NM(188), Value(t134677), SITE(91363)); t134677; });
(void)({ const double t134678 = 0.0; set(self, NM(153), Value(t134678), SITE(91364)); t134678; });
(void)({ const double t134679 = 0.0; set(self, NM(525), Value(t134679), SITE(91365)); t134679; });
(void)({ const double t134680 = 0.0; set(self, NM(78), Value(t134680), SITE(91366)); t134680; });
(void)({ const double t134681 = 12.0; set(self, NM(152), Value(t134681), SITE(91367)); t134681; });
(void)({ const double t134682 = 0.0; set(self, NM(1174), Value(t134682), SITE(91368)); t134682; });
(void)({ const double t134683 = 0.0; set(self, NM(989), Value(t134683), SITE(91369)); t134683; });
(void)({ const double t134684 = 0.0; set(self, NM(265), Value(t134684), SITE(91370)); t134684; });
(void)({ const double t134685 = 0.0; set(self, NM(2825), Value(t134685), SITE(91371)); t134685; });
(void)({ const double t134686 = 0.0; set(self, NM(2964), Value(t134686), SITE(91372)); t134686; });
(void)({ const bool t134687 = true; set(self, NM(2965), Value(t134687), SITE(91373)); t134687; });
(void)({ const double t134688 = 0.0; set(self, NM(2966), Value(t134688), SITE(91374)); t134688; });
(void)({ const double t134689 = 0.0; set(self, NM(2967), Value(t134689), SITE(91375)); t134689; });
(void)({ const Value t134690 = null; set(self, NM(2968), t134690, SITE(91376)); t134690; });
(void)({ const double t134691 = 4.0; set(self, NM(2969), Value(t134691), SITE(91377)); t134691; });
(void)({ const double t134692 = 0.0; set(self, NM(511), Value(t134692), SITE(91378)); t134692; });
(void)({ const double t134693 = 100000.0; set(self, NM(918), Value(t134693), SITE(91379)); t134693; });
(void)({ const Value t134694 = Value(array()); set(self, NM(2970), t134694, SITE(91380)); t134694; });
(void)({ const Value t134695 = made(SHAPE(1604), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(391), t134695, SITE(91381)); t134695; });
(void)({ const Value t134696 = call(G.blank_1710, undefined, nullptr, uint32_t(0)); set(self, NM(1421), t134696, SITE(91382)); t134696; });
(void)({ const Value t134697 = call(G.blank_1710, undefined, nullptr, uint32_t(0)); set(self, NM(840), t134697, SITE(91383)); t134697; });
(void)({ const Value t134698 = construct(global(NM(422), SITE(91384)), nullptr, uint32_t(0)); set(self, NM(2972), t134698, SITE(91385)); t134698; });
(void)({ const Value t134699 = construct(global(NM(422), SITE(91386)), nullptr, uint32_t(0)); set(self, NM(2973), t134699, SITE(91387)); t134699; });
(void)({ const Value t134700 = construct(global(NM(422), SITE(91388)), nullptr, uint32_t(0)); set(self, NM(2974), t134700, SITE(91389)); t134700; });
(void)({ const bool t134701 = true; set(self, NM(2975), Value(t134701), SITE(91390)); t134701; });
(void)({ const Value t134702 = self; set(world_62966, NM(436), t134702, SITE(91391)); t134702; });
if (!truthy(get(self, NM(304), SITE(91392)))) {
(void)({ const Value t134703 = Value(function(w9988, "", 3, {self}, 2)); set(world_62966, NM(521), t134703, SITE(91393)); t134703; });
}
(void)({ const Value t134704 = instant_62970; set(self, NM(1309), t134704, SITE(91394)); t134704; });
(void)({ const Value t134705 = self; ({ const Value t134706[] = {choice_62967, instant_62970}; invoke(t134705, NM(476), SITE(91395), t134706, uint32_t(2)); }); });
return self;
}
// news 51536
Value w10004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_63015 = c[0]; 
(void)({ const Value t134817 = d_63015; set(self, NM(832), t134817, SITE(91485)); t134817; });
if (({ Value t134818 = get(self, NM(2959), SITE(91486)); equal(t134818, Value(G.LIVE2_1687)); })) {
(void)({ const Value t134819 = self; ({ const Value t134820[] = {(truthy(d_63015) ? TX(7090) : TX(3305)), Value((truthy(get(self, NM(1309), SITE(91487))) ? 0.0 : 20.0))}; invoke(t134819, NM(390), SITE(91488), t134820, uint32_t(2)); }); });
}
return undefined;
}
// twisters 51789
Value w10013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63094 = c[0]; Value o_63095 = c[1]; 
Value q2_63096 = get(self, NM(2968), SITE(91908));
bool on13_63097 = less(get(o_63095, NM(1378), SITE(91909)), Value(0.4), 1); Value r_63098 = get(self, NM(1305), SITE(91910));
if (!truthy(q2_63096)) {
{
if (truthy(({ const Value t135282 = ({ const bool t135277 = !on13_63097; t135277 ? Value(t135277) : get(o_63095, NM(481), SITE(91911)); }); truthy(t135282) ? t135282 : Value((({ const Value t135278 = self; const Value t135280 = get(t135278, NM(2969), SITE(91912)); const double t135281 = (num(t135280) - num(dt_63094)); set(t135278, NM(2969), Value(t135281), SITE(91913)); t135281; }) > 0.0)); }))) {
return undefined;
}
bool near13_63102 = less(call(r_63098, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_63103 = (near13_63102 ? ({ double t135283 = (210.0 + (160.0 * num(call(r_63098, undefined, nullptr, uint32_t(0))))); (t135283 + (3.0 * num(get(self, NM(187), SITE(91914))))); }) : ({ double t135284 = (480.0 + (700.0 * num(call(r_63098, undefined, nullptr, uint32_t(0))))); (t135284 + (5.0 * num(get(self, NM(187), SITE(91915))))); }));
(void)(q2_63096 = ({ const Value t135287 = made(SHAPE(1606), {Value(0.0), Value(z_63103), ({ Value t135286 = ({ Value t135285 = get(self, NM(78), SITE(91916)); add(t135285, Value(((0.14 + (0.16 * num(call(r_63098, undefined, nullptr, uint32_t(0))))) * z_63103))); }); add(t135286, Value((num(get(self, NM(187), SITE(91917))) * 1.5))); }), Value((near13_63102 ? (9.0 + (9.0 * num(call(r_63098, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r_63098, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r_63098, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r_63098, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r_63098, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r_63098, undefined, nullptr, uint32_t(0))))))}); set(self, NM(2968), t135287, SITE(91918)); t135287; }));
}
}
(void)({ const Value t135288 = q2_63096; const Value t135290 = get(t135288, NM(152), SITE(91919)); const Value t135291 = add(t135290, dt_63094); set(t135288, NM(152), t135291, SITE(91920)); t135291; });
double back5_63099 = ({ Value t135292 = get(self, NM(78), SITE(91921)); (num(t135292) - num(get(q2_63096, NM(113), SITE(91922)))); });
if ((((!on13_63097 || (back5_63099 > (num(get(q2_63096, NM(138), SITE(91923))) * 0.75))) || (back5_63099 < ((-num(get(q2_63096, NM(138), SITE(91924)))) * 1.6))) && (({ Value t135293 = get(q2_63096, NM(909), SITE(91925)); (num(t135293) - num(get(q2_63096, NM(152), SITE(91926)))); }) > 9.0))) {
(void)({ Value t135295 = q2_63096; ({ const Value t135294 = add(get(q2_63096, NM(152), SITE(91927)), Value(9.0)); set(t135295, NM(909), t135294, SITE(91928)); t135294; }); });
}
Value n3_63100 = ({ const Value t135296[] = {get(self, NM(136), SITE(91929)), Value(121.0), ({ double t135297 = (num(get(q2_63096, NM(152), SITE(91930))) / 14.0); add(Value(t135297), get(q2_63096, NM(136), SITE(91931))); })}; call(G.noise_260, undefined, t135296, uint32_t(3)); }); Value n22_63101 = ({ const Value t135298[] = {get(self, NM(136), SITE(91932)), Value(122.0), ({ double t135299 = (num(get(q2_63096, NM(152), SITE(91933))) / 9.0); add(Value(t135299), get(q2_63096, NM(136), SITE(91934))); })}; call(G.noise_260, undefined, t135298, uint32_t(3)); });
(void)({ const Value t135300 = q2_63096; const Value t135302 = get(t135300, NM(113), SITE(91935)); const Value t135303 = add(t135302, Value((num(({ double t135311 = ({ double t135305 = ({ double t135304 = (num(get(self, NM(187), SITE(91936))) * 0.85); (t135304 + (4.0 * num(get(q2_63096, NM(144), SITE(91937))))); }); (t135305 + (9.0 * num(n3_63100))); }); add(Value(t135311), ({ const Value t135306[] = {Value((({ double t135310 = ({ Value t135309 = ({ Value t135308 = get(self, NM(78), SITE(91938)); add(t135308, Value(({ Value t135307 = get(q2_63096, NM(138), SITE(91939)); (num(t135307) * (0.1 + (0.2 * num(n22_63101)))); }))); }); (num(t135309) - num(get(q2_63096, NM(113), SITE(91940)))); }); (t135310 / num(get(q2_63096, NM(138), SITE(91941)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(187), SITE(91942)))))), Value((7.0 + (0.3 * num(get(self, NM(187), SITE(91943))))))}; call(G.clamp4_255, undefined, t135306, uint32_t(3)); })); })) * num(dt_63094)))); set(t135300, NM(113), t135303, SITE(91944)); t135303; });
(void)({ Value t135315 = q2_63096; ({ const Value t135314 = ({ const Value t135312[] = {({ Value t135313 = get(q2_63096, NM(138), SITE(91945)); add(t135313, Value(((7.0 * num(n22_63101)) * num(dt_63094)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_255, undefined, t135312, uint32_t(3)); }); set(t135315, NM(138), t135314, SITE(91946)); t135314; }); });
(void)({ Value t135320 = q2_63096; ({ const double t135319 = ({ Value t135318 = ({ const Value t135316[] = {get(q2_63096, NM(152), SITE(91947)), Value(1.0), Value(11.0)}; call(G.ease_258, undefined, t135316, uint32_t(3)); }); (num(t135318) * (1.0 - num(({ const Value t135317[] = {get(q2_63096, NM(152), SITE(91948)), Value((num(get(q2_63096, NM(909), SITE(91949))) - 9.0)), get(q2_63096, NM(909), SITE(91950))}; call(G.ease_258, undefined, t135317, uint32_t(3)); })))); }); set(t135320, NM(568), Value(t135319), SITE(91951)); t135319; }); });
(void)({ Value t135323 = q2_63096; ({ const Value t135322 = ({ const Value t135321[] = {get(q2_63096, NM(152), SITE(91952)), Value((num(get(q2_63096, NM(909), SITE(91953))) - 26.0)), Value((num(get(q2_63096, NM(909), SITE(91954))) - 4.0))}; call(G.ease_258, undefined, t135321, uint32_t(3)); }); set(t135323, NM(369), t135322, SITE(91955)); t135322; }); });
(void)({ Value t135332 = q2_63096; ({ const Value t135331 = ({ Value t135330 = ({ const Value t135324 = get(q2_63096, NM(1863), SITE(91956)); truthy(t135324) ? t135324 : Value(0.0); }); add(t135330, Value(({ double t135329 = ({ double t135328 = ({ double t135326 = (num(n3_63100) * 0.9); (t135326 + ({ double t135325 = (0.5 * num(get(q2_63096, NM(144), SITE(91957)))); (t135325 * num(get(q2_63096, NM(683), SITE(91958)))); })); }); (t135328 - num(({ const Value t135327 = get(q2_63096, NM(1863), SITE(91959)); truthy(t135327) ? t135327 : Value(0.0); }))); }); (t135329 * (1.0 - std::exp(((-num(dt_63094)) / 3.0)))); }))); }); set(t135332, NM(1863), t135331, SITE(91960)); t135331; }); });
if (({ Value t135333 = get(q2_63096, NM(152), SITE(91961)); less(t135333, get(q2_63096, NM(909), SITE(91962)), 1); })) {
{
(void)({ const Value t135334 = null; set(self, NM(2968), t135334, SITE(91963)); t135334; });
(void)({ const double t135335 = (9.0 + (26.0 * num(call(r_63098, undefined, nullptr, uint32_t(0))))); set(self, NM(2969), Value(t135335), SITE(91964)); t135335; });
}
}
return undefined;
}
// when 52040
Value w10030(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63209 = c[0]; 
return Value(({ Value t135622 = ({ const Value t135620[] = {get(q2_63209, NM(151), SITE(92186)), Value(0.22), Value(0.5)}; call(G.ease_258, undefined, t135620, uint32_t(3)); }); (num(t135622) * (1.0 - num(({ const Value t135621[] = {get(q2_63209, NM(151), SITE(92187)), Value(0.7), Value(0.9)}; call(G.ease_258, undefined, t135621, uint32_t(3)); })))); }));
}
// function 52978
Value w10117(const Call& c) { (void)c;   const Value c2_63580 = c.fn->held_()[0];  Value p_63652 = c[0]; Value i_63653 = c[1]; 
return ({ const Value t137131 = c2_63580; const Value t137132 = element(t137131, (truthy(i_63653) ? TX(116) : TX(117))); ({ const Value t137133[] = {element(p_63652, 0.0), element(p_63652, 1.0)}; call(t137132, t137131, t137133, uint32_t(2)); }); });
}
// function 53350
Value w10152(const Call& c) { (void)c;   const Value R4_63829 = c.fn->held_()[0];  Value i_63887 = c[0]; 
return element(get(R4_63829, NM(1421), SITE(93803)), i_63887);
}
// from3 53692
double f10172(Value z_64230, Value K_64209, Value box10_64210, Value c0_64219, Value dz_64212, Value f3_64211) { 
return (num(({ Value t138170 = get(K_64209, NM(78), SITE(94328)); add(t138170, Value((({ double t138169 = (num(get(box10_64210, NM(7), SITE(94329))) - num(c0_64219)); (t138169 * num(add(z_64230, dz_64212))); }) / num(f3_64211)))); })) - 3.0);
}
// pale2 53709
double f10176(double size2_64277, double len2_64278) { 
return Jmax(0.3, Jpow(((size2_64277 * 5.0) / ((size2_64277 * 5.0) + len2_64278)), 0.6));
}
// lamp3 54757
Value w10284(const Call& c) { Globals& G = *now_; (void)c;     Value p_64901 = c[0]; 
(void)({ const Value t139640 = p_64901; ({ const Value t139641[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4153)}; invoke(t139640, NM(157), SITE(95233), t139641, uint32_t(5)); }); });
(void)({ const Value t139642 = p_64901; ({ const Value t139643[] = {TX(7293), TX(7294), TX(1730), Value(0.01)}; invoke(t139642, NM(247), SITE(95234), t139643, uint32_t(4)); }); });
(void)({ const Value t139644 = p_64901; ({ const Value t139645[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU29_1736), G.STEEL3_1745, Value(0.008)}; invoke(t139644, NM(195), SITE(95235), t139645, uint32_t(7)); }); });
return undefined;
}
// spud 54793
Value w10297(const Call& c) { Globals& G = *now_; (void)c;     Value p_64917 = c[0]; Value t139676 = c[1]; if (t139676.undef()) t139676 = Value(0.05); Value r_64918 = t139676; Value done2_64919 = c[2]; 
(void)({ const Value t139677 = p_64917; ({ const Value t139678[] = {Value(0.0), Value(0.0), Value((num(r_64918) * 1.25)), r_64918, (truthy(done2_64919) ? TX(7295) : G.SPUD_1814), G.INK5_1809, Value(0.004)}; invoke(t139677, NM(246), SITE(95249), t139678, uint32_t(7)); }); });
for (Walk t139679(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t139679.next();) { const Value t139680 = listOf(t139679.now()); Value a2_64920 = element(t139680, 0.0); Value b_64921 = element(t139680, 1.0);
(void)({ const Value t139681 = p_64917; ({ const Value t139682[] = {Value((num(a2_64920) * num(r_64918))), Value((num(b_64921) * num(r_64918))), Value((num(r_64918) * 0.1)), (truthy(done2_64919) ? TX(6378) : TX(7296)), Value(0.0)}; invoke(t139681, NM(142), SITE(95250), t139682, uint32_t(5)); }); });
}
return undefined;
}
// function 55111
Value w10337(const Call& c) { Globals& G = *now_; (void)c;     Value p3_65049 = c[0]; 
(void)({ const Value t139942 = p3_65049; ({ const Value t139943[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1730), Value(0.04)}; invoke(t139942, NM(203), SITE(95408), t139943, uint32_t(3)); }); });
(void)({ const Value t139944 = p3_65049; ({ const Value t139945[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4246), G.INK5_1809, Value(0.01)}; invoke(t139944, NM(157), SITE(95409), t139945, uint32_t(7)); }); });
(void)({ const Value t139946 = p3_65049; ({ const Value t139947[] = {TX(7380), Value(0.0), Value(0.9), Value(0.17), TX(1722)}; invoke(t139946, NM(152), SITE(95410), t139947, uint32_t(5)); }); });
(void)({ const Value t139948 = p3_65049; ({ const Value t139949[] = {TX(7381), Value(0.0), Value(0.7), Value(0.12), TX(1730)}; invoke(t139948, NM(152), SITE(95411), t139949, uint32_t(5)); }); });
return undefined;
}
// swing 57022
Value w10423(const Call& c) { Globals& G = *now_; (void)c;     Value sky2_65466 = c[0]; Value view10_65467 = c[1]; 
return ({ Obj* t140703 = object(4); copyInto(t140703, sky2_65466); t140703->put(NM(291), ({ Obj* t140704 = object(3); copyInto(t140704, get(sky2_65466, NM(291), SITE(95862))); t140704->put(NM(1657), get(get(sky2_65466, NM(291), SITE(95863)), NM(352), SITE(95864))); t140704->put(NM(352), add(view10_65467, ({ const Value t140705[] = {Value((num(get(get(sky2_65466, NM(291), SITE(95865)), NM(352), SITE(95866))) - num(view10_65467)))}; call(G.squeeze_1925, undefined, t140705, uint32_t(1)); }))); Value{t140704}; })); t140703->put(NM(350), ({ Obj* t140706 = object(2); copyInto(t140706, get(sky2_65466, NM(350), SITE(95867))); t140706->put(NM(352), add(view10_65467, ({ const Value t140707[] = {Value((num(get(get(sky2_65466, NM(350), SITE(95868)), NM(352), SITE(95869))) - num(view10_65467)))}; call(G.squeeze_1925, undefined, t140707, uint32_t(1)); }))); Value{t140706}; })); t140703->put(NM(542), ({ Value t140709; t140709 = ({ const Value t140710 = get(sky2_65466, NM(542), SITE(95870)); if (t140710.none()) goto L140708; ({ const Value t140711[] = {Value(function(w10424, "", 1, {view10_65467}, 2))}; invoke(t140710, NM(16), SITE(95871), t140711, uint32_t(1)); }); }); L140708: t140709; })); Value{t140703}; });
}
// palewall 63032
Value w10546(const Call& c) { Globals& G = *now_; (void)c;     Value K_66288 = c[0]; Value i_66289 = c[1]; Value T5_66290 = c[2]; 
Value g_66291 = ({ const Value t142552 = K_66288; ({ const Value t142553[] = {Value(0.3), get(T5_66290, NM(264), SITE(97006)), Value(3.2)}; invoke(t142552, NM(34), SITE(97007), t142553, uint32_t(3)); }); }); Value P15_66292 = f139(K_66288, T5_66290, made(SHAPE(1329), {g_66291, Value((less(({ const Value t142554 = T5_66290; ({ const Value t142555[] = {Value(1.0)}; invoke(t142554, NM(157), SITE(97008), t142555, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_66293 = get(i_66289, NM(136), SITE(97009)); Value l_66294 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_66297 = 0.0;
for (; (e_66297 <= 34.0); (e_66297 = (e_66297 + 1.0))) {
{
double u_66298 = (e_66297 / 34.0);
(void)({ const Value t142557 = l_66294; ({ const Value t142558[] = {listed({Value(((-440.0) + (880.0 * u_66298))), Value(({ double t142561 = ((66.0 + (78.0 * Jpow(std::sin((u_66298 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t142559[] = {h4_66293, Value((60.0 + double(i32(e_66297) >> (u32(1.0) & 31))))}; call(G.hash_259, undefined, t142559, uint32_t(2)); }))))); (t142561 + (16.0 * num(({ const Value t142560[] = {h4_66293, Value((90.0 + e_66297))}; call(G.hash_259, undefined, t142560, uint32_t(2)); })))); }))})}; invoke(t142557, NM(2), SITE(97010), t142558, uint32_t(1)); }); });
}
} }
(void)({ const Value t142562 = l_66294; ({ const Value t142563[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t142562, NM(2), SITE(97011), t142563, uint32_t(2)); }); });
(void)({ const Value t142564 = P15_66292; ({ const Value t142565[] = {l_66294, ({ const Value t142566 = K_66288; ({ const Value t142567[] = {({ const Value t142568 = G.PALE2_2016; ({ const Value t142569[] = {Value(function(w10547, "", 1, {}, 2))}; invoke(t142568, NM(16), SITE(97012), t142569, uint32_t(1)); }); }), Value(0.22)}; invoke(t142566, NM(309), SITE(97013), t142567, uint32_t(2)); }); })}; invoke(t142564, NM(274), SITE(97014), t142565, uint32_t(2)); }); });
Value v_66295 = Value(array());
{ double e_66300 = 0.0;
for (; (e_66300 < 24.0); (e_66300 = (e_66300 + 1.0))) {
{
double a3_66301 = ({ double t142572 = ((-410.0) + (e_66300 * 35.0)); (t142572 + (16.0 * num(({ const Value t142571[] = {h4_66293, Value((130.0 + e_66300))}; call(G.hash_259, undefined, t142571, uint32_t(2)); })))); }); double y_66302 = (30.0 + (60.0 * num(({ const Value t142573[] = {h4_66293, Value((160.0 + e_66300))}; call(G.hash_259, undefined, t142573, uint32_t(2)); }))));
(void)({ const Value t142574 = v_66295; ({ const Value t142575[] = {listed({listed({Value(a3_66301), Value(y_66302)}), listed({Value((a3_66301 + 3.0)), Value(((y_66302 + 26.0) + (26.0 * num(({ const Value t142576[] = {h4_66293, Value((190.0 + e_66300))}; call(G.hash_259, undefined, t142576, uint32_t(2)); })))))})})}; invoke(t142574, NM(2), SITE(97015), t142575, uint32_t(1)); }); });
}
} }
(void)({ const Value t142577 = P15_66292; ({ const Value t142578[] = {v_66295, ({ const Value t142579 = K_66288; ({ const Value t142580[] = {G.BLACK2_460, Value(0.2)}; invoke(t142579, NM(262), SITE(97016), t142580, uint32_t(2)); }); }), Value(0.8)}; invoke(t142577, NM(275), SITE(97017), t142578, uint32_t(3)); }); });
double a2_66296 = (-400.0);
{ double e_66303 = 0.0;
for (; ((a2_66296 < 380.0) && (e_66303 < 9.0)); (e_66303 = (e_66303 + 1.0))) {
{
double u_66304 = ((a2_66296 + 420.0) / 840.0); double w_66305 = (70.0 + (130.0 * Jpow(num(({ const Value t142582 = T5_66290; ({ const Value t142583[] = {Value(7.0), Value(e_66303)}; invoke(t142582, NM(157), SITE(97018), t142583, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t142584[] = {K_66288, P15_66292, Value((a2_66296 + (w_66305 / 2.0))), Value(w_66305), Value(((96.0 + (104.0 * std::sin((u_66304 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t142585 = T5_66290; ({ const Value t142586[] = {Value(8.0), Value(e_66303)}; invoke(t142585, NM(157), SITE(97019), t142586, uint32_t(2)); }); })))))), add(h4_66293, Value((e_66303 * 3.0)))}; call(G.tower2_2026, undefined, t142584, uint32_t(6)); });
(void)(a2_66296 = ({ double t142589 = a2_66296; (t142589 + (((w_66305 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t142587 = T5_66290; ({ const Value t142588[] = {Value(6.0), Value(e_66303)}; invoke(t142587, NM(157), SITE(97020), t142588, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t142590[] = {K_66288, P15_66292, Value(500.0), Value(40.0), add(h4_66293, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2027, undefined, t142590, uint32_t(6)); });
return undefined;
}
// penstock 63158
Value w10556(const Call& c) { Globals& G = *now_; (void)c;     Value K_66377 = c[0]; Value i_66378 = c[1]; Value T5_66379 = c[2]; 
Value g_66380 = ({ const Value t142817 = K_66377; ({ const Value t142818[] = {Value(0.45), get(T5_66379, NM(264), SITE(97153))}; invoke(t142817, NM(34), SITE(97154), t142818, uint32_t(2)); }); }); Value P15_66381 = f139(K_66377, T5_66379, made(SHAPE(1329), {g_66380, Value((less(({ const Value t142819 = T5_66379; ({ const Value t142820[] = {Value(1.0)}; invoke(t142819, NM(157), SITE(97155), t142820, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_66382 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_66383 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R4_66384 = ({ const Value t142823 = get(({ Value t142821 = get(K_66377, NM(399), SITE(97156)); element(t142821, get(K_66377, NM(400), SITE(97157))); }), NM(2956), SITE(97158)); truthy(t142823) ? t142823 : get(({ Value t142822 = get(K_66377, NM(399), SITE(97159)); element(t142822, get(K_66377, NM(402), SITE(97160))); }), NM(2956), SITE(97161)); });
(void)({ const Value t142824 = ups_66382; ({ const Value t142825[] = {Value(function(w10557, "", 2, {hill2_66383, i_66378, ups_66382}, 2))}; invoke(t142824, NM(21), SITE(97162), t142825, uint32_t(1)); }); });
(void)({ const Value t142826 = P15_66381; ({ const Value t142827[] = {hill2_66383, ({ const Value t142828[] = {K_66377, get(i_66378, NM(138), SITE(97163)), (truthy(R4_66384) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__688, undefined, t142828, uint32_t(4)); })}; invoke(t142826, NM(274), SITE(97164), t142827, uint32_t(2)); }); });
(void)({ const Value t142829 = P15_66381; ({ const Value t142830[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t142829, NM(279), SITE(97165), t142830, uint32_t(2)); }); });
(void)({ const Value t142831 = P15_66381; ({ const Value t142832[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t142831, NM(279), SITE(97166), t142832, uint32_t(2)); }); });
if (!truthy(R4_66384)) {
{ double e_66390 = 0.0;
for (; (e_66390 < 26.0); (e_66390 = (e_66390 + 1.0))) {
{
Value u_66391 = ({ const Value t142834[] = {get(i_66378, NM(136), SITE(97167)), Value((80.0 + e_66390))}; call(G.hash_259, undefined, t142834, uint32_t(2)); }); double a2_66392 = (40.0 + (620.0 * num(u_66391))); double b_66393 = (((((a2_66392 < 236.0) ? ((a2_66392 - 10.0) * 0.6) : ((a2_66392 > 450.0) ? (150.0 - ((a2_66392 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t142835[] = {get(i_66378, NM(136), SITE(97168)), Value((110.0 + e_66390))}; call(G.hash_259, undefined, t142835, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_66392 > (130.0 - (b_66393 * 0.2))) || (b_66393 < ((a2_66392 * 0.55) - 14.0)))) {
(void)({ const Value t142836 = P15_66381; ({ const Value t142837[] = {Value(a2_66392), Value(b_66393), Value((15.0 + (7.0 * num(({ const Value t142838[] = {get(i_66378, NM(136), SITE(97169)), Value((140.0 + e_66390))}; call(G.hash_259, undefined, t142838, uint32_t(2)); }))))), TX(119), Value(e_66390)}; invoke(t142836, NM(290), SITE(97170), t142837, uint32_t(5)); }); });
}
}
} }
}
for (Walk t142839(listed({Value(0.0), Value(7.0)})); t142839.next();) { Value d_66394 = t142839.now();
{
(void)({ const Value t142840 = P15_66381; ({ const Value t142841[] = {listed({listed({listed({d_66394, Value(8.0)}), listed({add(Value(34.0), d_66394), Value(44.0)}), listed({add(Value(60.0), d_66394), Value(92.0)}), listed({add(Value(106.0), d_66394), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P15_66381, NM(264), SITE(97171))))))}; invoke(t142840, NM(275), SITE(97172), t142841, uint32_t(3)); }); });
(void)({ const Value t142842 = P15_66381; ({ const Value t142843[] = {listed({listed({listed({Value((num(d_66394) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_66394), Value(44.0)}), listed({add(Value(59.0), d_66394), Value(92.0)}), listed({add(Value(105.0), d_66394), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t142842, NM(275), SITE(97173), t142843, uint32_t(3)); }); });
}
}
for (Walk t142844(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t142844.next();) { const Value t142845 = listOf(t142844.now()); Value a2_66395 = element(t142845, 0.0); Value b_66396 = element(t142845, 1.0);
(void)({ const Value t142846 = P15_66381; ({ const Value t142847[] = {Value((num(a2_66395) - 3.0)), Value((num(b_66396) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t142846, NM(112), SITE(97174), t142847, uint32_t(5)); }); });
}
(void)({ const Value t142848 = P15_66381; ({ const Value t142849[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t142848, NM(112), SITE(97175), t142849, uint32_t(5)); }); });
(void)({ const Value t142850 = P15_66381; ({ const Value t142851[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t142850, NM(95), SITE(97176), t142851, uint32_t(8)); }); });
(void)({ const Value t142852 = P15_66381; ({ const Value t142853[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_66378, NM(136), SITE(97177)), made(SHAPE(451), {Value(1.0), Value(0.7)})}; invoke(t142852, NM(283), SITE(97178), t142853, uint32_t(10)); }); });
(void)({ const Value t142854 = P15_66381; ({ const Value t142855[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t142854, NM(112), SITE(97179), t142855, uint32_t(5)); }); });
(void)({ const Value t142856 = P15_66381; ({ const Value t142857[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P15_66381, NM(268), SITE(97180)), Value(1.0)}; invoke(t142856, NM(275), SITE(97181), t142857, uint32_t(3)); }); });
return undefined;
}
// h4 63506
Value f10589(Value q2_66611, Value T5_66606, Value p_66607) { Globals& G = *now_; 
return ({ const Value t143463[] = {({ double t143464 = (num(get(T5_66606, NM(265), SITE(97587))) * 7.0); add(Value(t143464), get(p_66607, NM(140), SITE(97588))); }), Value(double(i32(num(get(T5_66606, NM(138), SITE(97589)))) | i32(0.0))), q2_66611}; call(G.hash_259, undefined, t143463, uint32_t(3)); });
}
Value w10589(const Call& c) { (void)c; const Value T5_66606 = c.fn->held_()[0]; const Value p_66607 = c.fn->held_()[1]; return Value(f10589(c[0], T5_66606, p_66607)); }
// on13 64042
bool f10669(double i_66986, Value N8_66915, Value d_66969, Box* e_66982) { 
return (less(Value(i_66986), N8_66915, 0) && ({ Value t144331 = element(d_66969, i_66986); less(t144331, Value((0.03 + (0.05 * num(e_66982->v)))), 1); }));
}
// cowfight 64798
Value w10744(const Call& c) { Globals& G = *now_; (void)c;     Value K_67271 = c[0]; Value q2_67272 = c[1]; Value T5_67273 = c[2]; 
if (!truthy(({ const Value t144865[] = {K_67271}; call(G.out4_2108, undefined, t144865, uint32_t(1)); }))) {
return undefined;
}
Value P15_67274 = f139(K_67271, T5_67273, undefined); double u_67275 = (0.5 * std::sin((num(get(K_67271, NM(153), SITE(98458))) * 0.5)));
(void)({ const Value t144866 = K_67271; ({ const Value t144867[] = {TX(546), Value(((num(get(q2_67272, NM(78), SITE(98459))) - 1.2) + u_67275)), get(q2_67272, NM(138), SITE(98460)), made(SHAPE(426), {Value(1.0), Value((num(get(K_67271, NM(153), SITE(98461))) * 0.8)), TX(7531), get(K_67271, NM(153), SITE(98462))})}; invoke(t144866, NM(986), SITE(98463), t144867, uint32_t(4)); }); });
(void)({ const Value t144868 = K_67271; ({ const Value t144869[] = {TX(546), add(add(get(q2_67272, NM(78), SITE(98464)), Value(1.9)), Value(u_67275)), get(q2_67272, NM(138), SITE(98465)), made(SHAPE(426), {Value((-1.0)), Value((num(get(K_67271, NM(153), SITE(98466))) * 0.8)), TX(7532), get(K_67271, NM(153), SITE(98467))})}; invoke(t144868, NM(986), SITE(98468), t144869, uint32_t(4)); }); });
(void)({ const Value t144870 = P15_67274; ({ const Value t144871[] = {({ Arr* t144872 = array(3); t144872->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t144872->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t144872, ({ const Value t144873 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t144874[] = {Value(function(w10745, "", 1, {}, 2))}; invoke(t144873, NM(16), SITE(98469), t144874, uint32_t(1)); }); })); Value{t144872}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t144870, NM(275), SITE(98470), t144871, uint32_t(3)); }); });
{ double e_67277 = 0.0;
for (; (e_67277 < 10.0); (e_67277 = (e_67277 + 1.0))) {
(void)({ const Value t144876[] = {K_67271, q2_67272, Value(((e_67277 < 5.0) ? ((-10.4) + (e_67277 * 1.1)) : (1.0 + (e_67277 * 1.05)))), made(SHAPE(1654), {Value(((e_67277 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_67277, 4.0) == 0.0) ? 2.0 : 0.0)), TX(7533)}), Value(e_67277)}; call(G.one3_2111, undefined, t144876, uint32_t(5)); });
} }
return undefined;
}
// rig 65668
Value w10846(const Call& c) { Globals& G = *now_; (void)c;     Value name_67691 = c[0]; Value high4_67692 = c[1]; Value box10_67693 = c[2]; Value ribs3_67694 = c[3]; 
(void)({ Value t145694 = G.RIG_2167; ({ const Value t145693 = listed({({ const Value t145691[] = {box10_67693}; call(G.P24_2140, undefined, t145691, uint32_t(1)); }), ({ const Value t145692[] = {ribs3_67694}; call(G.P24_2140, undefined, t145692, uint32_t(1)); })}); put(t145694, name_67691, t145693); t145693; }); });
(void)({ Value t145699 = made(SHAPE(1675), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(7556), TX(7557), TX(7558), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_2164, TX(7559)}); f2534(name_67691, t145699, made(SHAPE(1676), {Value(3.4), Value((-12.3)), high4_67692, ({ const Value t145695[] = {({ const Value t145696[] = {box10_67693, Value((-3.0))}; call(G.slide2_2132, undefined, t145696, uint32_t(2)); })}; call(G.P24_2140, undefined, t145695, uint32_t(1)); }), ({ const Value t145697[] = {({ const Value t145698[] = {ribs3_67694, Value((-3.0))}; call(G.slide2_2132, undefined, t145698, uint32_t(2)); })}; call(G.P24_2140, undefined, t145697, uint32_t(1)); }), TX(7560), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// cowboy 66769
Value w10922(const Call& c) { Globals& G = *now_; (void)c;     Value K_68174 = c[0]; Value q2_68175 = c[1]; Value T5_68176 = c[2]; 
double u_68177 = Jmod(num(({ double t147361 = (num(get(K_68174, NM(153), SITE(100001))) / 45.0); add(Value(t147361), ({ const Value t147359 = T5_68176; ({ const Value t147360[] = {Value(1.0)}; invoke(t147359, NM(157), SITE(100002), t147360, uint32_t(1)); }); })); })), 2.0); double a2_68178 = ((u_68177 < 1.0) ? u_68177 : (2.0 - u_68177)); double dir_68179 = ((u_68177 < 1.0) ? 1.0 : (-1.0)); double go4_68180 = (num(({ const Value t147362[] = {Value(a2_68178), Value(0.05), Value(0.8)}; call(G.ease_258, undefined, t147362, uint32_t(3)); })) * 44.0); bool on13_68181 = ((a2_68178 > 0.05) && (a2_68178 < 0.8));
(void)({ const Value t147363[] = {K_68174, Value((num(add(get(q2_68175, NM(78), SITE(100003)), Value(go4_68180))) - 22.0)), get(q2_68175, NM(138), SITE(100004)), Value(dir_68179), Value((Jmod(num(get(q2_68175, NM(140), SITE(100005))), 89.0) + 1.0)), (on13_68181 ? Value(((go4_68180 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_2184, undefined, t147363, uint32_t(6)); });
if (less(({ const Value t147364 = T5_68176; ({ const Value t147365[] = {Value(3.0)}; invoke(t147364, NM(157), SITE(100006), t147365, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147366[] = {K_68174, Value((num(add(get(q2_68175, NM(78), SITE(100007)), Value(go4_68180))) - 26.0)), add(get(q2_68175, NM(138), SITE(100008)), Value(3.0)), Value(dir_68179), Value((Jmod(num(get(q2_68175, NM(140), SITE(100009))), 83.0) + 4.0)), (on13_68181 ? Value((((go4_68180 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_2184, undefined, t147366, uint32_t(6)); });
}
if (less(({ const Value t147367 = T5_68176; ({ const Value t147368[] = {Value(4.0)}; invoke(t147367, NM(157), SITE(100010), t147368, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147369 = K_68174; ({ const Value t147370[] = {TX(608), Value(({ double t147371 = (num(add(get(q2_68175, NM(78), SITE(100011)), Value(go4_68180))) - 18.0); (t147371 + (3.0 * std::sin((num(get(K_68174, NM(153), SITE(100012))) * 0.4)))); })), get(q2_68175, NM(138), SITE(100013)), made(SHAPE(426), {Value(dir_68179), (on13_68181 ? Value((go4_68180 / 0.3)) : ({ 0.0; undefined; })), TX(6603), Value((num(get(K_68174, NM(153), SITE(100014))) * 6.0))})}; invoke(t147369, NM(986), SITE(100015), t147370, uint32_t(4)); }); });
}
return undefined;
}
// function 67844
Value w11015(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68646 = c.fn->held_()[0]; const Value t_68647 = c.fn->held_()[1];  Value q2_68651 = c[0]; Value i_68652 = c[1]; 
return listed({({ const Value t148401[] = {get(get(K_68646, NM(149), SITE(100592)), NM(136), SITE(100593)), add(Value(1935.0), i_68652), Value(double(i32(num(get(t_68647, NM(78), SITE(100594)))) | i32(0.0)))}; call(G.hash_259, undefined, t148401, uint32_t(3)); }), q2_68651});
}
// function 67845
Value w11017(const Call& c) { (void)c;   const Value t_68647 = c.fn->held_()[0]; const double room8_68649 = num(c.fn->held_()[1]); const Value busy3_68650 = c.fn->held_()[2];  const Value t148403 = listOf(c[0]); Value h4_68655 = element(t148403, 0.0); const Value t148404 = listOf(element(t148403, 1.0)); Value what_68656 = element(t148404, 0.0); Value z_68657 = element(t148404, 1.0); Value i_68658 = c[1]; 
Value s2_68659 = ({ Value t148406 = add(get(t_68647, NM(78), SITE(100595)), Value(350.0)); add(t148406, Value((room8_68649 * num(({ Value t148405 = add(i_68658, Value(0.3)); add(t148405, Value((0.4 * num(h4_68655)))); }))))); });
for (Walk t148407(busy3_68650); t148407.next();) { Value q2_68660 = t148407.now();
if ((std::fabs(({ Value t148408 = get(q2_68660, NM(78), SITE(100596)); (num(t148408) - num(s2_68659)); })) < 190.0)) {
(void)(s2_68659 = ({ Value t148410 = get(q2_68660, NM(78), SITE(100597)); add(t148410, Value((({ Value t148409 = s2_68659; less(t148409, get(q2_68660, NM(78), SITE(100598)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1691), {what_68656, z_68657, s2_68659, Value(double(i32((num(h4_68655) * 10000.0)) | i32(0.0))), TX(204)});
}
// function 67931
Value w11024(const Call& c) { Globals& G = *now_; (void)c;   const Value p_68669 = c.fn->held_()[0]; const Value T5_68668 = c.fn->held_()[1];  Value K2_68674 = c[0]; 
return ({ const Value t148435 = global(NM(51), SITE(100628)); ({ const Value t148436[] = {f139(K2_68674, made(SHAPE(38), {get(p_68669, NM(7), SITE(100629)), get(p_68669, NM(8), SITE(100630)), get(T5_68668, NM(264), SITE(100631)), ({ const Value t148437[] = {K2_68674, get(T5_68668, NM(138), SITE(100632))}; call(G.near23_2075, undefined, t148437, uint32_t(2)); }), get(T5_68668, NM(268), SITE(100633)), get(T5_68668, NM(157), SITE(100634))}), undefined), made(SHAPE(448), {K2_68674})}; invoke(t148435, NM(453), SITE(100635), t148436, uint32_t(2)); }); });
}
// function 68713
Value w11073(const Call& c) { (void)c;   const Value K_68797 = c.fn->held_()[0]; const Value k_68798 = c.fn->held_()[1];  Value X_68799 = c[0]; 
return ({ const Value t148617 = get(K_68797, NM(149), SITE(100739)); ({ const Value t148618[] = {X_68799, Value(function(w11074, "", 1, {k_68798}, 2))}; invoke(t148617, NM(328), SITE(100740), t148618, uint32_t(2)); }); });
}
// megachurch 69764
Value w11161(const Call& c) { Globals& G = *now_; (void)c;     Value K_69305 = c[0]; Value i_69306 = c[1]; Value T5_69307 = c[2]; 
(void)({ const Value t149847[] = {K_69305, i_69306, Value(function(w11162, "", 0, {K_69305, T5_69307, i_69306}, 2))}; call(G.rooted_2305, undefined, t149847, uint32_t(3)); });
(void)({ const Value t149848[] = {K_69305, i_69306, Value(Jmax(53.0, (num(get(i_69306, NM(138), SITE(101468))) - 5.0))), ({ const Value t149849 = global(NM(174), SITE(101469)); ({ const Value t149850[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11164, "", 2, {i_69306}, 2))}; invoke(t149849, NM(130), SITE(101470), t149850, uint32_t(2)); }); })}; call(G.cars2_2303, undefined, t149848, uint32_t(4)); });
return undefined;
}
// tint 70641
Value w11249(const Call& c) { (void)c;   const Value K_69826 = c.fn->held_()[0]; const Value z_69827 = c.fn->held_()[1];  Value q2_69833 = c[0]; 
return (equal(element(q2_69833, 0.0), TX(1442)) ? ({ const Value t151387 = K_69826; ({ const Value t151388[] = {({ const Value t151389 = K_69826; ({ const Value t151390[] = {({ const Value t151391 = K_69826; ({ const Value t151392[] = {z_69827, ({ const Value t151393 = get(K_69826, NM(191), SITE(102408)); ({ const Value t151394[] = {({ const Value t151395 = K_69826; ({ const Value t151396[] = {q2_69833}; invoke(t151395, NM(1508), SITE(102409), t151396, uint32_t(1)); }); })}; invoke(t151393, NM(296), SITE(102410), t151394, uint32_t(1)); }); })}; invoke(t151391, NM(312), SITE(102411), t151392, uint32_t(2)); }); }), get(get(K_69826, NM(191), SITE(102412)), NM(79), SITE(102413)), Value((0.3 * num(get(get(K_69826, NM(191), SITE(102414)), NM(223), SITE(102415)))))}; invoke(t151389, NM(263), SITE(102416), t151390, uint32_t(3)); }); })}; invoke(t151387, NM(262), SITE(102417), t151388, uint32_t(1)); }); }) : q2_69833);
}
// mascots 71064
Value w11302(const Call& c) { Globals& G = *now_; (void)c;     Value K_70133 = c[0]; Value q2_70134 = c[1]; Value T5_70135 = c[2]; 
if (less(get(get(K_70133, NM(150), SITE(102833)), NM(133), SITE(102834)), Value(0.3), 1)) {
return undefined;
}
Value P15_70136 = f139(K_70133, T5_70135, undefined); Value c2_70137 = ({ Value t152013 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t152013, Jmod(std::fabs(num(get(q2_70134, NM(140), SITE(102835)))), 3.0)); });
(void)({ const Value t152014 = P15_70136; ({ const Value t152015[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_70137}; invoke(t152014, NM(274), SITE(102836), t152015, uint32_t(2)); }); });
(void)({ const Value t152016 = P15_70136; ({ const Value t152017[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_70137}; invoke(t152016, NM(261), SITE(102837), t152017, uint32_t(4)); }); });
(void)({ const Value t152018 = P15_70136; ({ const Value t152019[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_70137}; invoke(t152018, NM(261), SITE(102838), t152019, uint32_t(4)); }); });
(void)({ const Value t152020 = P15_70136; ({ const Value t152021[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_70137}; invoke(t152020, NM(261), SITE(102839), t152021, uint32_t(4)); }); });
(void)({ const Value t152022 = P15_70136; ({ const Value t152023[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t152022, NM(277), SITE(102840), t152023, uint32_t(6)); }); });
(void)({ const Value t152024 = P15_70136; ({ const Value t152025[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t152024, NM(261), SITE(102841), t152025, uint32_t(5)); }); });
(void)({ const Value t152026 = P15_70136; ({ const Value t152027[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t152026, NM(112), SITE(102842), t152027, uint32_t(5)); }); });
(void)({ const Value t152028 = P15_70136; ({ const Value t152029[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t152028, NM(112), SITE(102843), t152029, uint32_t(5)); }); });
(void)({ const Value t152030 = P15_70136; ({ const Value t152031[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t152030, NM(286), SITE(102844), t152031, uint32_t(6)); }); });
(void)({ const Value t152032 = P15_70136; ({ const Value t152033[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t152032, NM(286), SITE(102845), t152033, uint32_t(6)); }); });
(void)({ const Value t152034[] = {K_70133, q2_70134, Value(0.0), made(SHAPE(1731), {Value(0.7), Value(1.0), TX(1063)})}; call(G.one4_2322, undefined, t152034, uint32_t(4)); });
(void)({ const Value t152035[] = {K_70133, q2_70134, Value(3.2), made(SHAPE(236), {TX(718), Value((-1.0))}), Value(1.0)}; call(G.one4_2322, undefined, t152035, uint32_t(5)); });
return undefined;
}
// oldwreck 71274
Value w11322(const Call& c) { Globals& G = *now_; (void)c;     Value K_70245 = c[0]; Value q2_70246 = c[1]; Value T5_70247 = c[2]; 
if (!truthy(({ const Value t152342[] = {K_70245, q2_70246}; call(G.byWater_2317, undefined, t152342, uint32_t(2)); }))) {
return undefined;
}
Value P15_70248 = f139(K_70245, T5_70247, undefined);
(void)({ const Value t152343 = P15_70248; ({ const Value t152344[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t152343, NM(274), SITE(103026), t152344, uint32_t(2)); }); });
(void)({ const Value t152345 = P15_70248; ({ const Value t152346[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t152345, NM(274), SITE(103027), t152346, uint32_t(2)); }); });
(void)({ const Value t152347 = P15_70248; ({ const Value t152348[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t152347, NM(274), SITE(103028), t152348, uint32_t(3)); }); });
(void)({ const Value t152349 = P15_70248; ({ const Value t152350[] = {({ const Value t152351 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t152352[] = {Value(function(w11323, "", 1, {}, 2))}; invoke(t152351, NM(16), SITE(103029), t152352, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t152349, NM(275), SITE(103030), t152350, uint32_t(3)); }); });
(void)({ const Value t152353 = P15_70248; ({ const Value t152354[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t152353, NM(274), SITE(103031), t152354, uint32_t(3)); }); });
if (truthy(({ const Value t152358 = ({ const Value t152355[] = {K_70245}; call(G.out5_2319, undefined, t152355, uint32_t(1)); }); !truthy(t152358) ? t152358 : Value(less(({ const Value t152356 = T5_70247; ({ const Value t152357[] = {Value(1.0)}; invoke(t152356, NM(157), SITE(103032), t152357, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t152359[] = {K_70245, q2_70246, Value((-6.4)), made(SHAPE(236), {TX(718), Value(1.0)})}; call(G.one4_2322, undefined, t152359, uint32_t(4)); });
}
return undefined;
}
// function 72288
Value w11430(const Call& c) { Globals& G = *now_; (void)c;     Value u_70907 = c[0]; 
double a2_70908 = ((num(u_70907) * G.TAU7_457) + 0.1); double r_70909 = (truthy(double(i32(Jround((num(u_70907) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_70908) * r_70909))), Value((17.4 + (std::sin(a2_70908) * r_70909)))});
}
// smoke2 73507
Value w11543(const Call& c) { Globals& G = *now_; (void)c;     Value K_71381 = c[0]; Value P15_71382 = c[1]; Value x_71383 = c[2]; Value y_71384 = c[3]; Value t154882 = c[4]; if (t154882.undef()) t154882 = Value(9.0); Value tall2_71385 = t154882; Value t154883 = c[5]; if (t154883.undef()) t154883 = Value(0.22); Value a0_71386 = t154883; 
const Value t154884 = K_71381; needObject(t154884); Value c2_71387 = get(t154884, NM(159), SITE(104467)); double w_71388 = ((-num(get(get(K_71381, NM(150), SITE(104468)), NM(301), SITE(104469)))) * 0.25);
{ double j_71389 = 0.0;
for (; (j_71389 < 9.0); (j_71389 = (j_71389 + 1.0))) {
{
Value u_71390 = ({ Value t154886 = get(K_71381, NM(153), SITE(104470)); f61(t154886, 0.09, j_71389, Value(9.0), undefined); });
(void)({ Value t154897 = ({ const Value t154887 = P15_71382; ({ const Value t154888[] = {({ Value t154890 = add(x_71383, Value((((w_71388 * num(u_71390)) * num(u_71390)) * 2.0))); add(t154890, Value((0.3 * num(({ const Value t154889[] = {Value(j_71389), Value(3.0), Value((num(get(K_71381, NM(153), SITE(104471))) * 0.4))}; call(G.noise_260, undefined, t154889, uint32_t(3)); }))))); })}; invoke(t154887, NM(113), SITE(104472), t154888, uint32_t(1)); }); }); Value t154898 = ({ const Value t154891 = P15_71382; ({ const Value t154892[] = {add(y_71384, Value((num(u_71390) * num(tall2_71385))))}; invoke(t154891, NM(270), SITE(104473), t154892, uint32_t(1)); }); }); double t154899 = ({ double t154893 = (0.2 + (num(u_71390) * 1.1)); (t154893 * num(get(P15_71382, NM(264), SITE(104474)))); }); Value t154900 = ({ const Value t154894 = K_71381; ({ const Value t154895[] = {get(get(K_71381, NM(191), SITE(104475)), NM(302), SITE(104476)), G.WHITE11_2403, Value(0.3)}; invoke(t154894, NM(263), SITE(104477), t154895, uint32_t(3)); }); }); double t154901 = ({ double t154896 = (num(a0_71386) * 1.5); (t154896 * (1.0 - num(u_71390))); }); f69(c2_71387, t154897, t154898, t154899, t154900, Value(t154901), Value(j_71389)); });
}
} }
return undefined;
}
// each 73752
Value w11576(const Call& c) { (void)c;     Value j_71529 = c[0]; Value r_71530 = c[1]; 
return made(SHAPE(1781), {Value(!(Jmod(num(j_71529), 5.0) == 0.0))});
}
// function 73780
Value w11583(const Call& c) { (void)c;   const Value T5_71556 = c.fn->held_()[0]; const Value K_71554 = c.fn->held_()[1]; const Value q2_71555 = c.fn->held_()[2]; const Value P15_71557 = c.fn->held_()[3];  const Value t155146 = listOf(c[0]); Value a2_71560 = element(t155146, 0.0); Value b_71561 = element(t155146, 1.0); Value j_71562 = c[1]; 
return ({ const bool t155154 = less(({ const Value t155147 = T5_71556; ({ const Value t155148[] = {add(Value(9.0), j_71562)}; invoke(t155147, NM(157), SITE(104616), t155148, uint32_t(1)); }); }), Value(0.85), 0); !t155154 ? Value(t155154) : ({ const Value t155149 = K_71554; ({ const Value t155150[] = {TX(8095), add(get(q2_71555, NM(78), SITE(104617)), a2_71560), get(q2_71555, NM(138), SITE(104618)), made(SHAPE(1784), {Value((truthy(double(i32(num(j_71562)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t155151 = P15_71557; ({ const Value t155152[] = {b_71561}; invoke(t155151, NM(270), SITE(104619), t155152, uint32_t(1)); }); }), Value(((std::sin(({ double t155153 = (num(get(K_71554, NM(153), SITE(104620))) * 0.5); (t155153 + (num(j_71562) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t155149, NM(986), SITE(104621), t155150, uint32_t(4)); }); }); });
}
// function 74731
Value w11713(const Call& c) { (void)c;   const Value P15_72235 = c.fn->held_()[0]; const Value wood4_72230 = c.fn->held_()[1]; const Value T5_72229 = c.fn->held_()[2]; Box* e_72234 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t157207 = P15_72235; ({ const Value t157208[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood4_72230}; invoke(t157207, NM(112), SITE(105992), t157208, uint32_t(5)); }); });
{ double q2_72240 = 0.0;
for (; (q2_72240 < 6.0); (q2_72240 = (q2_72240 + 1.0))) {
{
Value c2_72241 = ({ const Value t157210 = T5_72229; ({ const Value t157211[] = {({ Value t157213 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t157213, Jmod(num(({ double t157212 = q2_72240; add(Value(t157212), e_72234->v); })), 6.0)); })}; invoke(t157210, NM(269), SITE(105993), t157211, uint32_t(1)); }); });
(void)({ const Value t157214 = P15_72235; ({ const Value t157215[] = {listed({listed({Value(((-1.8) + (q2_72240 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_72240 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_72240 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_72240 * 0.62))), Value(0.72)})}), c2_72241, Value(less(get(P15_72235, NM(264), SITE(105994)), Value(7.0), 1))}; invoke(t157214, NM(274), SITE(105995), t157215, uint32_t(3)); }); });
}
} }
return undefined;
}
// sandtown 75000
Value w11735(const Call& c) { Globals& G = *now_; (void)c;     Value K_72400 = c[0]; Value i_72401 = c[1]; Value T5_72402 = c[2]; 
if (!truthy(({ const Value t157748[] = {K_72400, i_72401, Value((-40.0)), Value(40.0)}; call(G.wide2_2436, undefined, t157748, uint32_t(4)); }))) {
return undefined;
}
Value sandc_72403 = ({ const Value t157749 = K_72400; ({ const Value t157750[] = {({ const Value t157751 = K_72400; ({ const Value t157752[] = {get(i_72401, NM(138), SITE(106349)), ({ const Value t157753 = get(K_72400, NM(191), SITE(106350)); ({ const Value t157754[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t157753, NM(296), SITE(106351), t157754, uint32_t(1)); }); })}; invoke(t157751, NM(312), SITE(106352), t157752, uint32_t(2)); }); })}; invoke(t157749, NM(262), SITE(106353), t157750, uint32_t(1)); }); });
{ double e_72404 = 0.0;
for (; (e_72404 < 4.0); (e_72404 = (e_72404 + 1.0))) {
{
Value P15_72405 = ({ const Value t157756[] = {K_72400, i_72401, T5_72402, Value(((-30.0) + (e_72404 * 17.0)))}; call(G.at6_2435, undefined, t157756, uint32_t(4)); }); double up6_72406 = Jmod(e_72404, 2.0); double w_72407 = (9.0 + (3.0 * num(({ const Value t157757 = T5_72402; ({ const Value t157758[] = {Value(e_72404)}; invoke(t157757, NM(157), SITE(106354), t157758, uint32_t(1)); }); })))); double h4_72408 = (3.6 + (up6_72406 * 3.2)); Value wall5_72409 = ({ const Value t157759 = T5_72402; ({ const Value t157760[] = {({ Value t157761 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t157761, e_72404); })}; invoke(t157759, NM(269), SITE(106355), t157760, uint32_t(1)); }); });
(void)({ const Value t157762 = P15_72405; ({ const Value t157763[] = {Value(0.0), Value(0.0), Value(w_72407), Value(h4_72408), wall5_72409}; invoke(t157762, NM(112), SITE(106356), t157763, uint32_t(5)); }); });
(void)({ const Value t157764 = P15_72405; ({ const Value t157765[] = {listed({listed({Value((-0.4)), Value(h4_72408)}), listed({Value((w_72407 * 0.24)), Value((h4_72408 + 2.4))}), listed({Value((w_72407 * 0.5)), Value((h4_72408 + 2.2))}), listed({Value((w_72407 * 0.56)), Value((h4_72408 + 1.1))}), listed({Value((w_72407 * 0.7)), Value((h4_72408 + 2.3))}), listed({Value((w_72407 + 0.4)), Value(h4_72408)})}), ({ const Value t157766 = T5_72402; ({ const Value t157767[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t157766, NM(269), SITE(106357), t157767, uint32_t(1)); }); })}; invoke(t157764, NM(274), SITE(106358), t157765, uint32_t(2)); }); });
{ double q2_72411 = 0.0;
for (; (q2_72411 < 3.0); (q2_72411 = (q2_72411 + 1.0))) {
{ double u_72412 = 0.0;
for (; (u_72412 <= up6_72406); (u_72412 = (u_72412 + 1.0))) {
(void)({ const Value t157770 = P15_72405; ({ const Value t157771[] = {Value((w_72407 * (0.12 + (0.3 * q2_72411)))), Value((1.2 + (u_72412 * 3.2))), Value(1.1), Value(1.6), ({ const Value t157772 = T5_72402; ({ const Value t157773[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t157772, NM(269), SITE(106359), t157773, uint32_t(1)); }); })}; invoke(t157770, NM(112), SITE(106360), t157771, uint32_t(5)); }); });
} }
} }
Value l_72410 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_72413 = 0.0;
for (; (q2_72413 <= 10.0); (q2_72413 = (q2_72413 + 1.0))) {
(void)({ const Value t157775 = l_72410; ({ const Value t157776[] = {listed({Value(((-3.0) + ((q2_72413 * (w_72407 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t157781 = ({ double t157779 = (1.2 + (1.3 * num(({ const Value t157777 = T5_72402; ({ const Value t157778[] = {Value((e_72404 + 20.0))}; invoke(t157777, NM(157), SITE(106361), t157778, uint32_t(1)); }); })))); (t157779 * Jpow(std::sin(((q2_72413 / 10.0) * M_PI)), 0.8)); }); (t157781 * (0.7 + (0.5 * std::sin(({ double t157780 = (q2_72413 * 0.9); (t157780 + e_72404); }))))); })))})}; invoke(t157775, NM(2), SITE(106362), t157776, uint32_t(1)); }); });
} }
(void)({ const Value t157782 = l_72410; ({ const Value t157783[] = {listed({Value((w_72407 + 2.0)), Value((-0.2))})}; invoke(t157782, NM(2), SITE(106363), t157783, uint32_t(1)); }); });
(void)({ const Value t157784 = P15_72405; ({ const Value t157785[] = {l_72410, sandc_72403, Value(false)}; invoke(t157784, NM(274), SITE(106364), t157785, uint32_t(3)); }); });
}
} }
return undefined;
}
// near6 76239
Value w11856(const Call& c) { (void)c;     Value K_72834 = c[0]; 
return Value(function(w11857, "", 1, {K_72834}, 2));
}
// area 76250
Value w11863(const Call& c) { (void)c;   const Value c2_72846 = c.fn->held_()[0]; const Value X_72847 = c.fn->held_()[1]; const Value Y_72848 = c.fn->held_()[2]; const Value ink2_72844 = c.fn->held_()[3]; const Value x_72841 = c.fn->held_()[4]; const Value m3_72843 = c.fn->held_()[5]; const Value dir_72845 = c.fn->held_()[6]; const Value y_72842 = c.fn->held_()[7];  Value l_72851 = c[0]; Value f3_72852 = c[1]; Value t159085 = c[2]; if (t159085.undef()) t159085 = Value(true); Value s2_72853 = t159085; 
(void)({ const Value t159086 = c2_72846; invoke(t159086, NM(179), SITE(107167), nullptr, uint32_t(0)); });
{ double i_72854 = 0.0;
for (; ({ double t159088 = i_72854; less(Value(t159088), lengthOf(l_72851, SITE(107168)), 0); }); (i_72854 = (i_72854 + 1.0))) {
(void)({ const Value t159089 = c2_72846; const Value t159090 = element(t159089, (truthy(i_72854) ? TX(116) : TX(117))); ({ const Value t159091[] = {f11861(element(element(l_72851, i_72854), 0.0), x_72841, m3_72843, dir_72845), Value(f11862(element(element(l_72851, i_72854), 1.0), y_72842, m3_72843))}; call(t159090, t159089, t159091, uint32_t(2)); }); });
} }
(void)({ const Value t159092 = c2_72846; invoke(t159092, NM(184), SITE(107169), nullptr, uint32_t(0)); });
if (truthy(f3_72852)) {
{
(void)({ const Value t159093 = f3_72852; set(c2_72846, NM(27), t159093, SITE(107170)); t159093; });
(void)({ const Value t159094 = c2_72846; invoke(t159094, NM(181), SITE(107171), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_72853)) {
{
(void)({ const Value t159095 = ink2_72844; set(c2_72846, NM(178), t159095, SITE(107172)); t159095; });
(void)({ const Value t159096 = c2_72846; invoke(t159096, NM(183), SITE(107173), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// plant4 77253
Value w11932(const Call& c) { Globals& G = *now_; (void)c;     Value K_73179 = c[0]; Value P15_73180 = c[1]; Value a2_73181 = c[2]; Value h4_73182 = c[3]; Value s2_73183 = c[4]; Value q2_73184 = c[5]; 
const Value t159668 = K_73179; needObject(t159668); Value c2_73185 = get(t159668, NM(159), SITE(107438)); Value G17_73186 = ({ const Value t159669[] = {s2_73183}; call(G.palm4_2508, undefined, t159669, uint32_t(1)); });
(void)({ const Value t159676 = ({ const Value t159670 = K_73179; ({ const Value t159671[] = {({ const Value t159672 = K_73179; ({ const Value t159673[] = {({ const Value t159674 = get(K_73179, NM(191), SITE(107439)); ({ const Value t159675[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t159674, NM(296), SITE(107440), t159675, uint32_t(1)); }); }), get(get(K_73179, NM(191), SITE(107441)), NM(79), SITE(107442)), Value((0.35 * num(get(get(K_73179, NM(191), SITE(107443)), NM(223), SITE(107444)))))}; invoke(t159672, NM(263), SITE(107445), t159673, uint32_t(3)); }); })}; invoke(t159670, NM(262), SITE(107446), t159671, uint32_t(1)); }); }); set(c2_73185, NM(27), t159676, SITE(107447)); t159676; });
(void)f11933(listed({get(G17_73186, NM(229), SITE(107448))}), c2_73185, P15_73180, a2_73181, h4_73182);
(void)({ const Value t159677 = q2_73184; set(c2_73185, NM(27), t159677, SITE(107449)); t159677; });
(void)f11933(({ const Value t159678 = get(G17_73186, NM(228), SITE(107450)); ({ const Value t159679[] = {Value(function(w11934, "", 1, {G17_73186}, 2))}; invoke(t159678, NM(53), SITE(107451), t159679, uint32_t(1)); }); }), c2_73185, P15_73180, a2_73181, h4_73182);
return undefined;
}
// spirit 78112
Value w11994(const Call& c) { Globals& G = *now_; (void)c;     Value K_73797 = c[0]; Value q2_73798 = c[1]; Value T5_73799 = c[2]; 
const Value t161615 = T5_73799; needObject(t161615); Value m3_73800 = get(t161615, NM(264), SITE(108698)); Value P15_73801 = ({ const Value t161616[] = {K_73797, get(T5_73799, NM(7), SITE(108699)), get(T5_73799, NM(8), SITE(108700)), m3_73800, get(T5_73799, NM(268), SITE(108701))}; call(G.pen5_2492, undefined, t161616, uint32_t(5)); }); Value f3_73802 = get(T5_73799, NM(181), SITE(108702)); const Value t161617 = K_73797; needObject(t161617); Value c2_73803 = get(t161617, NM(159), SITE(108703)); Value time_73804 = get(t161617, NM(153), SITE(108704));
(void)({ const Value t161618 = T5_73799; ({ const Value t161619[] = {get(T5_73799, NM(7), SITE(108705)), get(T5_73799, NM(8), SITE(108706)), Value(0.7)}; invoke(t161618, NM(340), SITE(108707), t161619, uint32_t(3)); }); });
(void)({ const double t161620 = 0.9; set(c2_73803, NM(182), Value(t161620), SITE(108708)); t161620; });
(void)({ const Value t161621 = P15_73801; ({ const Value t161622[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t161623[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_73802, undefined, t161623, uint32_t(1)); })}; invoke(t161621, NM(112), SITE(108709), t161622, uint32_t(5)); }); });
(void)({ const Value t161624 = P15_73801; ({ const Value t161625[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t161626[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_73802, undefined, t161626, uint32_t(1)); })}; invoke(t161624, NM(112), SITE(108710), t161625, uint32_t(5)); }); });
(void)({ const Value t161627 = P15_73801; ({ const Value t161628[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t161629[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_73802, undefined, t161629, uint32_t(1)); })}; invoke(t161627, NM(112), SITE(108711), t161628, uint32_t(5)); }); });
(void)({ const Value t161630 = P15_73801; ({ const Value t161631[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t161632 = K_73797; ({ const Value t161633[] = {({ const Value t161634 = K_73797; ({ const Value t161635[] = {({ const Value t161636 = get(K_73797, NM(191), SITE(108712)); ({ const Value t161637[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t161636, NM(296), SITE(108713), t161637, uint32_t(1)); }); }), G.WARM14_2483, Value((0.8 * num(get(get(K_73797, NM(191), SITE(108714)), NM(223), SITE(108715)))))}; invoke(t161634, NM(263), SITE(108716), t161635, uint32_t(3)); }); })}; invoke(t161632, NM(262), SITE(108717), t161633, uint32_t(1)); }); })}; invoke(t161630, NM(112), SITE(108718), t161631, uint32_t(5)); }); });
(void)({ const Value t161638 = P15_73801; ({ const Value t161639[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t161640[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_73802, undefined, t161640, uint32_t(1)); })}; invoke(t161638, NM(512), SITE(108719), t161639, uint32_t(2)); }); });
(void)({ const Value t161641 = P15_73801; ({ const Value t161642[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t161643[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_73802, undefined, t161643, uint32_t(1)); })}; invoke(t161641, NM(512), SITE(108720), t161642, uint32_t(3)); }); });
(void)({ const Value t161644 = P15_73801; ({ const Value t161645[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t161646[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_73802, undefined, t161646, uint32_t(1)); }), Value(false)}; invoke(t161644, NM(261), SITE(108721), t161645, uint32_t(5)); }); });
if (less(get(get(K_73797, NM(191), SITE(108722)), NM(223), SITE(108723)), Value(0.01), 1)) {
(void)({ const Value t161647[] = {K_73797, ({ const Value t161648 = P15_73801; ({ const Value t161649[] = {Value(0.0)}; invoke(t161648, NM(113), SITE(108724), t161649, uint32_t(1)); }); }), ({ const Value t161650 = P15_73801; ({ const Value t161651[] = {Value(1.6)}; invoke(t161650, NM(270), SITE(108725), t161651, uint32_t(1)); }); }), Value((1.6 * num(m3_73800))), G.WARM14_2483, Value((0.4 * num(get(get(K_73797, NM(191), SITE(108726)), NM(223), SITE(108727)))))}; call(G.glow3_2493, undefined, t161647, uint32_t(6)); });
}
{ double e_73805 = 0.0;
for (; (e_73805 < 3.0); (e_73805 = (e_73805 + 1.0))) {
{
Value u_73806 = f61(time_73804, 0.2, e_73805, Value(3.0), undefined);
(void)({ Value t161660 = ({ const Value t161653 = P15_73801; ({ const Value t161654[] = {Value((0.55 + (std::sin(({ double t161655 = (num(u_73806) * 6.0); (t161655 + e_73805); })) * 0.1)))}; invoke(t161653, NM(113), SITE(108728), t161654, uint32_t(1)); }); }); Value t161661 = ({ const Value t161656 = P15_73801; ({ const Value t161657[] = {Value((1.4 + (num(u_73806) * 1.5)))}; invoke(t161656, NM(270), SITE(108729), t161657, uint32_t(1)); }); }); double t161662 = ((0.05 + (num(u_73806) * 0.18)) * num(m3_73800)); Value t161663 = ({ const Value t161658 = K_73797; ({ const Value t161659[] = {get(get(K_73797, NM(191), SITE(108730)), NM(302), SITE(108731)), G.WHITE13_2482, Value(0.3)}; invoke(t161658, NM(263), SITE(108732), t161659, uint32_t(3)); }); }); double t161664 = (0.3 * (1.0 - num(u_73806))); f69(c2_73803, t161660, t161661, t161662, t161663, Value(t161664), Value(e_73805)); });
}
} }
return undefined;
}
// H6 78282
Value f12009(Value X_73951, Value K_73941) { 
return ({ const Value t162051 = get(K_73941, NM(149), SITE(109016)); ({ const Value t162052[] = {X_73951}; invoke(t162051, NM(42), SITE(109017), t162052, uint32_t(1)); }); });
}
// waterlights 78361
Value w12015(const Call& c) { Globals& G = *now_; (void)c;     Value K_74004 = c[0]; Value q2_74005 = c[1]; Value T5_74006 = c[2]; 
const Value t162164 = K_74004; needObject(t162164); Value c2_74007 = get(t162164, NM(159), SITE(109100)); Value css12_74008 = get(t162164, NM(262), SITE(109101)); Value L3_74009 = get(t162164, NM(191), SITE(109102)); Value lev_74010 = ({ const Value t162165[] = {K_74004}; call(G.level_2547, undefined, t162165, uint32_t(1)); }); double full_74011 = (less(get(get(get(K_74004, NM(346), SITE(109103)), NM(350), SITE(109104)), NM(224), SITE(109105)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_74012 = 0.0;
for (; (j_74012 < 44.0); (j_74012 = (j_74012 + 1.0))) {
{
double z_74013 = (82.0 + (90.0 * num(({ const Value t162167[] = {get(q2_74005, NM(140), SITE(109106)), Value(j_74012)}; call(G.hash_259, undefined, t162167, uint32_t(2)); })))); double X_74014 = (num(({ Value t162170 = get(q2_74005, NM(78), SITE(109107)); add(t162170, Value(Jmod(({ double t162169 = (num(({ const Value t162168[] = {get(q2_74005, NM(140), SITE(109108)), Value(j_74012), Value(1.0)}; call(G.hash_259, undefined, t162168, uint32_t(3)); })) * 150.0); (t162169 + (num(get(K_74004, NM(153), SITE(109109))) * 0.5)); }), 150.0))); })) - 75.0); Value x_74015 = ({ const Value t162171 = K_74004; ({ const Value t162172[] = {Value(X_74014), Value(z_74013)}; invoke(t162171, NM(322), SITE(109110), t162172, uint32_t(2)); }); }); Value y_74016 = ({ const Value t162173 = K_74004; ({ const Value t162174[] = {lev_74010, Value(z_74013)}; invoke(t162173, NM(323), SITE(109111), t162174, uint32_t(2)); }); }); double w_74017 = (1.4 + (100.0 / z_74013));
if (((less(x_74015, get(get(K_74004, NM(112), SITE(109112)), NM(7), SITE(109113)), 0) || less(x_74015, get(K_74004, NM(326), SITE(109114)), 1)) || less(({ const Value t162175[] = {get(q2_74005, NM(140), SITE(109115)), Value(j_74012), Value(2.0)}; call(G.hash_259, undefined, t162175, uint32_t(3)); }), Value(full_74011), 1))) {
continue;
}
double p_74018 = (0.75 + (0.25 * std::sin(({ double t162176 = (num(get(K_74004, NM(153), SITE(109116))) * 5.0); (t162176 + (j_74012 * 3.0)); })))); Value col_74019 = ({ Value t162177 = listed({G.WARM14_2483, get(G.NEON3_2487, NM(849), SITE(109117)), get(G.NEON3_2487, NM(937), SITE(109118)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t162177, double(i32(j_74012) & i32(3.0))); });
(void)({ const Value t162179 = ({ const Value t162178[] = {col_74019, Value(((0.16 * num(get(L3_74009, NM(223), SITE(109119)))) * p_74018))}; call(css12_74008, undefined, t162178, uint32_t(2)); }); set(c2_74007, NM(27), t162179, SITE(109120)); t162179; });
(void)({ const Value t162180 = c2_74007; ({ const Value t162181[] = {Value((num(x_74015) - (w_74017 * 1.7))), Value((num(y_74016) - (w_74017 * 1.6))), Value((w_74017 * 3.4)), Value((w_74017 * 2.6))}; invoke(t162180, NM(46), SITE(109121), t162181, uint32_t(4)); }); });
(void)({ const Value t162185 = ({ const Value t162182[] = {({ const Value t162183 = K_74004; ({ const Value t162184[] = {col_74019, G.WHITE13_2482, Value(0.3)}; invoke(t162183, NM(263), SITE(109122), t162184, uint32_t(3)); }); }), Value(((0.95 * num(get(L3_74009, NM(223), SITE(109123)))) * p_74018))}; call(css12_74008, undefined, t162182, uint32_t(2)); }); set(c2_74007, NM(27), t162185, SITE(109124)); t162185; });
(void)({ const Value t162186 = c2_74007; ({ const Value t162187[] = {Value((num(x_74015) - (w_74017 / 2.0))), Value((num(y_74016) - w_74017)), Value(w_74017), Value(w_74017)}; invoke(t162186, NM(46), SITE(109125), t162187, uint32_t(4)); }); });
(void)({ const Value t162189 = ({ const Value t162188[] = {col_74019, Value((0.3 * num(get(L3_74009, NM(223), SITE(109126)))))}; call(css12_74008, undefined, t162188, uint32_t(2)); }); set(c2_74007, NM(27), t162189, SITE(109127)); t162189; });
(void)({ const Value t162190 = c2_74007; ({ const Value t162191[] = {Value((num(x_74015) - (w_74017 * 0.3))), add(y_74016, Value(0.8)), Value((w_74017 * 0.6)), Value((w_74017 * 2.4))}; invoke(t162190, NM(46), SITE(109128), t162191, uint32_t(4)); }); });
}
} }
(void)({ T5_74006; undefined; });
return undefined;
}
// kampung 80187
Value w12120(const Call& c) { Globals& G = *now_; (void)c;     Value K_74766 = c[0]; Value i_74767 = c[1]; Value T5_74768 = c[2]; 
const Value t164342 = T5_74768; needObject(t164342); Value r_74769 = get(t164342, NM(157), SITE(110441)); Value P15_74770 = ({ const Value t164343[] = {K_74766, T5_74768, Value((less(({ const Value t164344[] = {Value(1.0)}; call(r_74769, undefined, t164344, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2568, undefined, t164343, uint32_t(4)); }); double n3_74771 = (2.0 + double(i32((num(({ const Value t164345[] = {Value(2.0)}; call(r_74769, undefined, t164345, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_74772 = box(Value(((-n3_74771) * 8.6)));
(void)({ const Value t164346[] = {K_74766, P15_74770, Value((num(a2_74772->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t164347 = T5_74768; ({ const Value t164348[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t164347, NM(269), SITE(110442), t164348, uint32_t(1)); }); })}; call(G.plant4_2542, undefined, t164346, uint32_t(6)); });
{ double j_74773 = 0.0;
for (; (j_74773 < n3_74771); (j_74773 = (j_74773 + 1.0))) {
{
double w_74774 = (9.0 + (2.6 * num(({ const Value t164350[] = {Value((10.0 + j_74773))}; call(r_74769, undefined, t164350, uint32_t(1)); })))); double up6_74775 = 1.4; Value wall5_74776 = ({ const Value t164351 = T5_74768; ({ const Value t164352[] = {({ Value t164354 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t164354, double(i32((num(({ const Value t164353[] = {Value((20.0 + j_74773))}; call(r_74769, undefined, t164353, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t164351, NM(269), SITE(110443), t164352, uint32_t(1)); }); }); Value trim_74777 = ({ const Value t164355 = T5_74768; ({ const Value t164356[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t164355, NM(269), SITE(110444), t164356, uint32_t(1)); }); }); Value roof5_74778 = ({ const Value t164357 = T5_74768; ({ const Value t164358[] = {({ Value t164360 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t164360, double(i32((num(({ const Value t164359[] = {Value((30.0 + j_74773))}; call(r_74769, undefined, t164359, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t164357, NM(269), SITE(110445), t164358, uint32_t(1)); }); });
(void)({ const Value t164361 = P15_74770; ({ const Value t164362[] = {({ const Value t164363 = global(NM(174), SITE(110446)); ({ const Value t164364[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12121, "", 2, {Value(reinterpret_cast<uint64_t>(a2_74772), 0), Value(w_74774), Value(up6_74775)}, 2))}; invoke(t164363, NM(130), SITE(110447), t164364, uint32_t(2)); }); }), ({ const Value t164365 = T5_74768; ({ const Value t164366[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t164365, NM(269), SITE(110448), t164366, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T5_74768, NM(264), SITE(110449))))))}; invoke(t164361, NM(275), SITE(110450), t164362, uint32_t(3)); }); });
(void)({ const Value t164367 = P15_74770; ({ const Value t164368[] = {a2_74772->v, Value(up6_74775), Value(w_74774), Value(2.8), wall5_74776}; invoke(t164367, NM(112), SITE(110451), t164368, uint32_t(5)); }); });
{ double e_74781 = 0.0;
for (; (e_74781 < 4.0); (e_74781 = (e_74781 + 1.0))) {
{
double x_74782 = num(({ Value t164370 = add(a2_74772->v, Value(0.7)); add(t164370, Value(((e_74781 * (w_74774 - 1.2)) / 4.0))); }));
(void)({ const Value t164371 = P15_74770; ({ const Value t164372[] = {Value(x_74782), Value((up6_74775 + 0.25)), Value(1.1), Value(2.1), ({ const Value t164373[] = {K_74766, ({ const Value t164374[] = {Value(({ double t164375 = (40.0 + (j_74773 * 4.0)); (t164375 + e_74781); }))}; call(r_74769, undefined, t164374, uint32_t(1)); })}; call(G.pane3_2491, undefined, t164373, uint32_t(2)); })}; invoke(t164371, NM(112), SITE(110452), t164372, uint32_t(5)); }); });
(void)({ const Value t164376 = P15_74770; ({ const Value t164377[] = {listed({listed({listed({Value((x_74782 + 0.55)), Value((up6_74775 + 0.25))}), listed({Value((x_74782 + 0.55)), Value((up6_74775 + 2.35))})}), listed({listed({Value(x_74782), Value((up6_74775 + 0.9))}), listed({Value((x_74782 + 1.1)), Value((up6_74775 + 0.9))})})}), trim_74777, Value(0.8)}; invoke(t164376, NM(275), SITE(110453), t164377, uint32_t(3)); }); });
}
} }
(void)({ const Value t164378 = P15_74770; ({ const Value t164379[] = {listed({listed({Value((num(a2_74772->v) - 1.0)), Value((up6_74775 + 2.6))}), listed({add(a2_74772->v, Value(1.6)), Value((up6_74775 + 5.4))}), listed({Value((num(add(a2_74772->v, Value(w_74774))) - 1.6)), Value((up6_74775 + 5.4))}), listed({add(add(a2_74772->v, Value(w_74774)), Value(1.0)), Value((up6_74775 + 2.6))})}), roof5_74778}; invoke(t164378, NM(274), SITE(110454), t164379, uint32_t(2)); }); });
(void)({ const Value t164380 = P15_74770; ({ const Value t164381[] = {listed({listed({add(a2_74772->v, Value((w_74774 * 0.3))), Value((up6_74775 + 2.6))}), listed({add(a2_74772->v, Value((w_74774 * 0.5))), Value((up6_74775 + 4.8))}), listed({add(a2_74772->v, Value((w_74774 * 0.7))), Value((up6_74775 + 2.6))})}), wall5_74776}; invoke(t164380, NM(274), SITE(110455), t164381, uint32_t(2)); }); });
(void)({ const Value t164382 = P15_74770; ({ const Value t164383[] = {listed({listed({listed({add(a2_74772->v, Value((w_74774 * 0.27))), Value((up6_74775 + 2.5))}), listed({add(a2_74772->v, Value((w_74774 * 0.5))), Value((up6_74775 + 5.0))}), listed({add(a2_74772->v, Value((w_74774 * 0.73))), Value((up6_74775 + 2.5))})})}), trim_74777, Value(Jmax(1.0, (0.16 * num(get(T5_74768, NM(264), SITE(110456))))))}; invoke(t164382, NM(275), SITE(110457), t164383, uint32_t(3)); }); });
(void)({ const Value t164384 = P15_74770; ({ const Value t164385[] = {listed({listed({Value((num(a2_74772->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_74772->v) - 2.2)), Value(0.9), Value((num(a2_74772->v) - 0.4)), Value((up6_74775 + 0.5))}), listed({a2_74772->v, Value((up6_74775 + 0.5))}), listed({a2_74772->v, Value(0.0)})}), ({ const Value t164386 = T5_74768; ({ const Value t164387[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t164386, NM(269), SITE(110458), t164387, uint32_t(1)); }); })}; invoke(t164384, NM(512), SITE(110459), t164385, uint32_t(2)); }); });
(void)({ const Value t164388 = P15_74770; ({ const Value t164389[] = {listed({listed({listed({Value((num(a2_74772->v) - 2.0)), Value(0.4)}), listed({a2_74772->v, Value(0.4)})}), listed({listed({Value((num(a2_74772->v) - 1.4)), Value(0.8)}), listed({a2_74772->v, Value(0.8)})})}), ({ const Value t164390 = T5_74768; ({ const Value t164391[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t164390, NM(269), SITE(110460), t164391, uint32_t(1)); }); }), Value(1.0)}; invoke(t164388, NM(275), SITE(110461), t164389, uint32_t(3)); }); });
if (less(({ const Value t164392[] = {Value((50.0 + j_74773))}; call(r_74769, undefined, t164392, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t164393[] = {K_74766, ({ Value t164395 = get(i_74767, NM(78), SITE(110462)); add(t164395, Value(({ Value t164394 = get(P15_74770, NM(144), SITE(110463)); (num(t164394) * num(add(a2_74772->v, Value((w_74774 * 0.5))))); }))); }), Value((num(get(i_74767, NM(138), SITE(110464))) - 1.6)), Value(double(i32(num(({ double t164396 = j_74773; add(Value(t164396), get(i_74767, NM(136), SITE(110465))); }))) & i32(7.0)))}; call(G.scoot_2555, undefined, t164393, uint32_t(4)); });
}
(void)({ const Value t164397[] = {K_74766, P15_74770, add(add(a2_74772->v, Value(w_74774)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t164398[] = {Value((60.0 + j_74773))}; call(r_74769, undefined, t164398, uint32_t(1)); }))))), Value((2.0 + j_74773)), ({ const Value t164399 = T5_74768; ({ const Value t164400[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t164399, NM(269), SITE(110466), t164400, uint32_t(1)); }); })}; call(G.plant4_2542, undefined, t164397, uint32_t(6)); });
(void)(a2_74772->v = ({ Value t164402 = a2_74772->v; add(t164402, Value(((w_74774 + 5.0) + (2.0 * num(({ const Value t164401[] = {Value((70.0 + j_74773))}; call(r_74769, undefined, t164401, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K_74766, NM(191), SITE(110467)), NM(223), SITE(110468)), Value(0.01), 1)) {
(void)({ const Value t164403[] = {K_74766, P15_74770, listed({listed({Value((((-n3_74771) * 8.6) - 0.4)), Value(3.4)})}), G.WARM15_2565, Value(1.0), Value(2.4)}; call(G.lampRow_2548, undefined, t164403, uint32_t(6)); });
}
return undefined;
}
// verge3 80302
Value w12130(const Call& c) { (void)c;     Value K_74849 = c[0]; Value q2_74850 = c[1]; 
return Value(function(w12131, "", 1, {q2_74850, K_74849}, 2));
}
// cabbages 80387
Value w12136(const Call& c) { Globals& G = *now_; (void)c;     Value K_74911 = c[0]; Value q2_74912 = c[1]; Value T5_74913 = c[2]; 
Value f3_74914 = get(T5_74913, NM(181), SITE(110705)); const Value t164785 = K_74911; needObject(t164785); Value c2_74915 = get(t164785, NM(159), SITE(110706));
{ double j_74917 = 5.0;
for (; (j_74917 >= 0.0); (j_74917 = (j_74917 - 1.0))) {
{
Value z_74918 = ({ Value t164787 = get(q2_74912, NM(138), SITE(110707)); add(t164787, Value((j_74917 * 1.5))); }); const Value t164789 = listOf(({ const Value t164788[] = {K_74911, get(q2_74912, NM(78), SITE(110708)), z_74918}; call(G.foot4_2539, undefined, t164788, uint32_t(3)); })); Value x_74919 = element(t164789, 0.0); Value y_74920 = element(t164789, 1.0); Value m3_74921 = element(t164789, 2.0); bool on13_74922 = (Jmod(j_74917, 3.0) == 2.0); double w_74923 = (9.0 - (0.3 * j_74917));
(void)({ const Value t164791 = ({ const Value t164790[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_74914, undefined, t164790, uint32_t(1)); }); set(c2_74915, NM(27), t164791, SITE(110709)); t164791; });
(void)({ const Value t164792 = c2_74915; ({ const Value t164793[] = {Value((num(x_74919) - (w_74923 * num(m3_74921)))), Value((num(y_74920) - (0.16 * num(m3_74921)))), Value(((w_74923 * 2.0) * num(m3_74921))), Value(((0.3 * num(m3_74921)) + 1.0))}; invoke(t164792, NM(46), SITE(110710), t164793, uint32_t(4)); }); });
(void)({ const Value t164794 = c2_74915; invoke(t164794, NM(179), SITE(110711), nullptr, uint32_t(0)); });
{ double e_74924 = 0.0;
for (; (e_74924 < 26.0); (e_74924 = (e_74924 + 1.0))) {
{
Value px3_74925 = add(x_74919, Value(((((-w_74923) + 0.4) + ((e_74924 * ((2.0 * w_74923) - 0.8)) / 25.0)) * num(m3_74921))));
if (on13_74922) {
{
(void)({ const Value t164796 = c2_74915; ({ const Value t164797[] = {px3_74925, y_74920}; invoke(t164796, NM(186), SITE(110712), t164797, uint32_t(2)); }); });
(void)({ const Value t164798 = c2_74915; ({ const Value t164799[] = {Value((num(px3_74925) - (0.1 * num(m3_74921)))), Value((num(y_74920) - (0.5 * num(m3_74921))))}; invoke(t164798, NM(185), SITE(110713), t164799, uint32_t(2)); }); });
(void)({ const Value t164800 = c2_74915; ({ const Value t164801[] = {px3_74925, y_74920}; invoke(t164800, NM(186), SITE(110714), t164801, uint32_t(2)); }); });
(void)({ const Value t164802 = c2_74915; ({ const Value t164803[] = {add(px3_74925, Value((0.12 * num(m3_74921)))), Value((num(y_74920) - (0.46 * num(m3_74921))))}; invoke(t164802, NM(185), SITE(110715), t164803, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t164804 = c2_74915; ({ const Value t164805[] = {add(px3_74925, Value((0.26 * num(m3_74921)))), Value((num(y_74920) - (0.16 * num(m3_74921))))}; invoke(t164804, NM(186), SITE(110716), t164805, uint32_t(2)); }); });
(void)({ const Value t164806 = c2_74915; ({ const Value t164807[] = {px3_74925, Value((num(y_74920) - (0.16 * num(m3_74921)))), Value((0.26 * num(m3_74921))), Value((0.18 * num(m3_74921))), Value(0.0), Value(0.0), Value(G.TAU41_2563)}; invoke(t164806, NM(180), SITE(110717), t164807, uint32_t(7)); }); });
}
}
}
} }
if (on13_74922) {
{
(void)({ const Value t164809 = ({ const Value t164808[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_74914, undefined, t164808, uint32_t(1)); }); set(c2_74915, NM(178), t164809, SITE(110718)); t164809; });
(void)({ const double t164810 = Jmax(1.0, (0.07 * num(m3_74921))); set(c2_74915, NM(182), Value(t164810), SITE(110719)); t164810; });
(void)({ const Value t164811 = c2_74915; invoke(t164811, NM(183), SITE(110720), nullptr, uint32_t(0)); });
(void)({ const double t164812 = 0.9; set(c2_74915, NM(182), Value(t164812), SITE(110721)); t164812; });
}
} else {
{
(void)({ const Value t164814 = ({ const Value t164813[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_74914, undefined, t164813, uint32_t(1)); }); set(c2_74915, NM(27), t164814, SITE(110722)); t164814; });
(void)({ const Value t164815 = c2_74915; invoke(t164815, NM(181), SITE(110723), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_74926 = 0.0;
for (; (e_74926 < 2.0); (e_74926 = (e_74926 + 1.0))) {
(void)({ const Value t164817[] = {K_74911, Value(({ double t164818 = (num(get(q2_74912, NM(78), SITE(110724))) - 4.0); (t164818 + (e_74926 * 7.0)); })), Value((num(get(q2_74912, NM(138), SITE(110725))) - 0.4)), ({ Value t164819 = get(q2_74912, NM(140), SITE(110726)); add(t164819, Value(e_74926)); }), made(SHAPE(4), {TX(719), Value((truthy(e_74926) ? (-1.0) : 1.0))})}; call(G.farmer_2541, undefined, t164817, uint32_t(5)); });
} }
Value P15_74916 = ({ const Value t164820[] = {K_74911, ({ Value t164821 = get(T5_74913, NM(7), SITE(110727)); add(t164821, Value((1.2 * num(get(T5_74913, NM(264), SITE(110728)))))); }), get(T5_74913, NM(8), SITE(110729)), get(T5_74913, NM(264), SITE(110730)), get(T5_74913, NM(268), SITE(110731))}; call(G.pen5_2492, undefined, t164820, uint32_t(5)); });
(void)({ const Value t164822 = P15_74916; ({ const Value t164823[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t164824[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_74914, undefined, t164824, uint32_t(1)); })}; invoke(t164822, NM(512), SITE(110732), t164823, uint32_t(2)); }); });
(void)({ const Value t164825 = P15_74916; ({ const Value t164826[] = {({ const Value t164827[] = {get(q2_74912, NM(140), SITE(110733)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2506, undefined, t164827, uint32_t(7)); }), ({ const Value t164828[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_74914, undefined, t164828, uint32_t(1)); })}; invoke(t164825, NM(274), SITE(110734), t164826, uint32_t(2)); }); });
return undefined;
}
// function 81388
Value w12201(const Call& c) { (void)c;     Value __75363 = c[0]; Value e_75364 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_75364) * 2.0)))}), listed({Value((134.0 - (num(e_75364) * 13.0))), Value(15.0)})});
}
// function 85876
Value w12558(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_77031 = c.fn->held_()[0]; const Value w_77032 = c.fn->held_()[1]; const Value h4_77033 = c.fn->held_()[2];  Value u_77034 = c[0]; 
return listed({listed({Value((num(a2_77031) - (num(w_77032) * num(({ const Value t170264[] = {Value(0.6), Value(0.16), u_77034}; call(G.mix3_256, undefined, t170264, uint32_t(3)); }))))), Value((num(({ const Value t170265[] = {Value(2.6), Value(5.6), u_77034}; call(G.mix3_256, undefined, t170265, uint32_t(3)); })) * num(h4_77033)))}), listed({add(a2_77031, Value((num(w_77032) * num(({ const Value t170266[] = {Value(0.6), Value(0.16), u_77034}; call(G.mix3_256, undefined, t170266, uint32_t(3)); }))))), Value((num(({ const Value t170267[] = {Value(2.6), Value(5.6), u_77034}; call(G.mix3_256, undefined, t170267, uint32_t(3)); })) * num(h4_77033)))})});
}
// waterslides 86193
Value w12581(const Call& c) { Globals& G = *now_; (void)c;     Value K_77235 = c[0]; Value i_77236 = c[1]; Value T5_77237 = c[2]; 
Value P15_77238 = ({ const Value t171030[] = {K_77235, i_77236, T5_77237}; call(G.begin_2737, undefined, t171030, uint32_t(3)); }); const Value t171031 = K_77235; needObject(t171031); Value time_77239 = get(t171031, NM(153), SITE(114321)); Value col_77240 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t171032 = P15_77238; ({ const Value t171033[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t171034 = T5_77237; ({ const Value t171035[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t171034, NM(269), SITE(114322), t171035, uint32_t(1)); }); }), Value(1.2)}; invoke(t171032, NM(275), SITE(114323), t171033, uint32_t(3)); }); });
(void)({ const Value t171036 = P15_77238; ({ const Value t171037[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t171038 = T5_77237; ({ const Value t171039[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t171038, NM(269), SITE(114324), t171039, uint32_t(1)); }); })}; invoke(t171036, NM(112), SITE(114325), t171037, uint32_t(5)); }); });
(void)({ const Value t171040 = P15_77238; ({ const Value t171041[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t171042 = T5_77237; ({ const Value t171043[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t171042, NM(269), SITE(114326), t171043, uint32_t(1)); }); })}; invoke(t171040, NM(274), SITE(114327), t171041, uint32_t(2)); }); });
(void)({ const Value t171044 = P15_77238; ({ const Value t171045[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t171044, NM(275), SITE(114328), t171045, uint32_t(1)); }); });
{ double j_77241 = 0.0;
for (; (j_77241 < 3.0); (j_77241 = (j_77241 + 1.0))) {
{
double d_77242 = ((j_77241 == 1.0) ? (-1.0) : 1.0); Value l_77243 = Value(array());
{ double e_77244 = 0.0;
for (; (e_77244 <= 24.0); (e_77244 = (e_77244 + 1.0))) {
{
double u_77245 = (e_77244 / 24.0);
(void)({ const Value t171048 = l_77243; ({ const Value t171049[] = {listed({Value((d_77242 * ({ double t171050 = (4.0 + ((20.0 + (6.0 * j_77241)) * u_77245)); (t171050 + (4.0 * std::sin(((u_77245 * 9.0) + j_77241)))); }))), Value((({ double t171051 = (20.6 * Jpow((1.0 - u_77245), (1.1 + (0.3 * j_77241)))); (t171051 + ((1.4 * std::sin(((u_77245 * 12.0) + j_77241))) * (1.0 - u_77245))); }) + 0.6))})}; invoke(t171048, NM(2), SITE(114329), t171049, uint32_t(1)); }); });
}
} }
(void)({ const Value t171052 = P15_77238; ({ const Value t171053[] = {listed({l_77243}), ({ const Value t171054 = T5_77237; ({ const Value t171055[] = {element(col_77240, j_77241)}; invoke(t171054, NM(269), SITE(114330), t171055, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P15_77238, NM(264), SITE(114331))))))}; invoke(t171052, NM(275), SITE(114332), t171053, uint32_t(3)); }); });
if ((less(get(get(K_77235, NM(191), SITE(114333)), NM(223), SITE(114334)), Value(0.5), 0) && less(get(get(K_77235, NM(150), SITE(114335)), NM(134), SITE(114336)), Value(18.0), 1))) {
{
double u_77246 = Jmod(({ double t171056 = (num(time_77239) * 0.14); (t171056 + (j_77241 * 0.37)); }), 1.0); Value p_77247 = element(l_77243, double(i32((u_77246 * 24.0)) | i32(0.0)));
(void)({ const Value t171057 = P15_77238; ({ const Value t171058[] = {element(p_77247, 0.0), add(element(p_77247, 1.0), Value(0.8)), Value(0.6), ({ const Value t171059 = T5_77237; ({ const Value t171060[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t171059, NM(269), SITE(114337), t171060, uint32_t(1)); }); }), Value(false)}; invoke(t171057, NM(261), SITE(114338), t171058, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t171061 = P15_77238; ({ const Value t171062[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t171063 = T5_77237; ({ const Value t171064[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t171063, NM(269), SITE(114339), t171064, uint32_t(1)); }); })}; invoke(t171061, NM(112), SITE(114340), t171062, uint32_t(5)); }); });
for (Walk t171065(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t171065.next();) { const Value t171066 = listOf(t171065.now()); Value x_77248 = element(t171066, 0.0); Value h4_77249 = element(t171066, 1.0);
(void)({ double t171069 = double(i32(num(add(get(i_77236, NM(136), SITE(114341)), x_77248))) | i32(0.0)); f3055(K_77235, P15_77238, x_77248, h4_77249, Value(t171069), ({ const Value t171067 = T5_77237; ({ const Value t171068[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t171067, NM(269), SITE(114342), t171068, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// roll3 87286
Value w12683(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77870 = c[0]; Value k_77871 = c[1]; Value X_77872 = c[2]; Value z_77873 = c[3]; 
return Value(({ double t172808 = ({ double t172806 = (num(({ const Value t172804[] = {sd_77870, k_77871, Value((num(X_77872) / ((num(z_77873) * 0.42) + 230.0)))}; call(G.noise_260, undefined, t172804, uint32_t(3)); })) * 0.6); (t172806 + (num(({ const Value t172805[] = {sd_77870, add(k_77871, Value(40.0)), Value((num(X_77872) / ((num(z_77873) * 0.15) + 70.0)))}; call(G.noise_260, undefined, t172805, uint32_t(3)); })) * 0.27)); }); (t172808 + (num(({ const Value t172807[] = {sd_77870, add(k_77871, Value(80.0)), Value((num(X_77872) / ((num(z_77873) * 0.05) + 22.0)))}; call(G.noise_260, undefined, t172807, uint32_t(3)); })) * 0.13)); }));
}
// launchcrowd 89303
Value w12844(const Call& c) { Globals& G = *now_; (void)c;     Value K_78985 = c[0]; Value q2_78986 = c[1]; Value T5_78987 = c[2]; 
Value P15_78988 = ({ const Value t176248[] = {K_78985, T5_78987}; call(G.S0_2843, undefined, t176248, uint32_t(2)); }); Value f3_78989 = get(T5_78987, NM(181), SITE(117349));
{ double e_78991 = 0.0;
for (; (e_78991 < 5.0); (e_78991 = (e_78991 + 1.0))) {
{
double a2_78992 = ((-4.5) + (e_78991 * 2.1));
(void)({ const Value t176250 = P15_78988; ({ const Value t176251[] = {listed({listed({listed({Value((a2_78992 - 0.3)), Value(0.0)}), listed({Value((a2_78992 + 0.2)), Value(0.5)}), listed({Value((a2_78992 - 0.3)), Value(0.5)}), listed({Value((a2_78992 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_78992 - 0.3)), Value(0.5)}), listed({Value((a2_78992 - 0.42)), Value(1.05)})})}), ({ const Value t176252[] = {({ Value t176254 = G.SHADE_2733; element(t176254, Jmod(double(i32(num(({ double t176253 = e_78991; add(Value(t176253), get(q2_78986, NM(140), SITE(117350))); }))) & i32(1023.0)), 6.0)); })}; call(f3_78989, undefined, t176252, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T5_78987, NM(264), SITE(117351))))))}; invoke(t176250, NM(275), SITE(117352), t176251, uint32_t(3)); }); });
(void)({ const Value t176255 = K_78985; ({ const Value t176256[] = {add(get(q2_78986, NM(78), SITE(117353)), Value(a2_78992)), get(q2_78986, NM(138), SITE(117354)), ({ Obj* t176257 = object(6); copyInto(t176257, ({ const Value t176258 = K_78985; ({ const Value t176259[] = {({ Value t176260 = get(q2_78986, NM(140), SITE(117355)); add(t176260, Value(e_78991)); })}; invoke(t176258, NM(378), SITE(117356), t176259, uint32_t(1)); }); })); t176257->put(NM(143), ((e_78991 == 2.0) ? TX(70) : TX(969))); t176257->put(NM(581), TX(1147)); t176257->put(NM(144), Value(1.0)); t176257->put(NM(58), ((e_78991 == 2.0) ? TX(718) : ((e_78991 == 3.0) ? TX(717) : ({ 0.0; undefined; })))); t176257->put(NM(163), Value(((e_78991 == 4.0) ? 0.7 : 1.0))); Value{t176257}; })}; invoke(t176255, NM(156), SITE(117357), t176256, uint32_t(3)); }); });
}
} }
(void)({ const Value t176261 = P15_78988; ({ const Value t176262[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t176263[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_78989, undefined, t176263, uint32_t(1)); })}; invoke(t176261, NM(112), SITE(117358), t176262, uint32_t(5)); }); });
(void)({ const Value t176264 = P15_78988; ({ const Value t176265[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t176266[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_78989, undefined, t176266, uint32_t(1)); }), Value(1.2)}; invoke(t176264, NM(275), SITE(117359), t176265, uint32_t(3)); }); });
(void)({ const Value t176267 = P15_78988; ({ const Value t176268[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t176269[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_78989, undefined, t176269, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T5_78987, NM(264), SITE(117360))))))}; invoke(t176267, NM(275), SITE(117361), t176268, uint32_t(3)); }); });
(void)({ const Value t176270 = P15_78988; ({ const Value t176271[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t176272[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_78989, undefined, t176272, uint32_t(1)); }), Value(1.3)}; invoke(t176270, NM(275), SITE(117362), t176271, uint32_t(3)); }); });
double s2_78990 = (0.1 * std::sin((num(get(K_78985, NM(153), SITE(117363))) * 2.6)));
(void)({ const Value t176273 = P15_78988; ({ const Value t176274[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_78990))}), listed({Value((-5.0)), Value((2.0 + s2_78990))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t176275[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_78989, undefined, t176275, uint32_t(1)); })}; invoke(t176273, NM(274), SITE(117364), t176274, uint32_t(2)); }); });
return undefined;
}
// function 89999
Value w12911(const Call& c) { Globals& G = *now_; (void)c;     Value e_79224 = c[0]; 
return ({ const Value t176766 = ({ const Value t176765[] = {e_79224}; call(G.fair3_2878, undefined, t176765, uint32_t(1)); }); !truthy(t176766) ? t176766 : Value((less(get(e_79224, NM(358), SITE(117643)), Value(290.0), 1) || less(get(e_79224, NM(358), SITE(117644)), Value(150.0), 0))); });
}
// species 90234
Value w12923(const Call& c) { (void)c;     Value r_79236 = c[0]; 
return (less(r_79236, Value(0.74), 0) ? listed({TX(8551), Value(13.0), Value(26.0)}) : (less(r_79236, Value(0.88), 0) ? listed({TX(2142), Value(5.0), Value(10.0)}) : listed({TX(8581), Value(1.2), Value(2.2)})));
}
// q 91105
Value w12997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_79446 = c[0]; Value a2_79447 = c[1]; 
return ({ const Value t177069[] = {(truthy(get(self, NM(145), SITE(117913))) ? listed({Value(((num(element(v_79446, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_79446, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_79446, 2.0)) * 0.25) + 17.0))}) : v_79446), a2_79447}; call(G.css3_2939, undefined, t177069, uint32_t(2)); });
}
// tree 91547
Value w13044(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79736 = c[0]; Value w_79737 = c[1]; Value h4_79738 = c[2]; Value sd_79739 = c[3]; 
double k_79741 = Jmod(num(sd_79739), 3.0); Value tr_79742 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t177614 = B13_79736; ({ const Value t177615[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f13045(1.0, sd_79739)) - 0.5)) * num(w_79737))), Value((num(h4_79738) * 0.5))})}), tr_79742, Value((num(h4_79738) * 0.045))}; invoke(t177614, NM(49), SITE(118160), t177615, uint32_t(3)); }); });
if ((k_79741 == 2.0)) {
{
{ double i_79744 = 0.0;
for (; (i_79744 < 7.0); (i_79744 = (i_79744 + 1.0))) {
{
double y_79745 = (num(h4_79738) * (0.2 + (0.11 * i_79744))); double W9_79746 = ({ double t177617 = (num(w_79737) * 0.42); (t177617 * (1.0 - (i_79744 / 8.0))); });
(void)({ const Value t177618 = B13_79736; ({ const Value t177619[] = {listed({listed({Value((-W9_79746)), Value(y_79745)}), listed({Value(((-W9_79746) * 0.3)), Value((y_79745 + (num(h4_79738) * 0.2)))}), listed({Value((W9_79746 * 0.3)), Value((y_79745 + (num(h4_79738) * 0.2)))}), listed({Value(W9_79746), Value(y_79745)})}), element(G.LEAFS_2947, 2.0), Value(0.16)}; invoke(t177618, NM(274), SITE(118161), t177619, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t177620(listed({Value((-0.2)), Value(0.22)})); t177620.next();) { Value x_79747 = t177620.now();
(void)({ const Value t177621 = B13_79736; ({ const Value t177622[] = {listed({listed({Value(0.0), Value((num(h4_79738) * 0.34))}), listed({Value((num(x_79747) * num(w_79737))), Value((num(h4_79738) * 0.6))})}), tr_79742, Value((num(h4_79738) * 0.025))}; invoke(t177621, NM(49), SITE(118162), t177622, uint32_t(3)); }); });
}
{ double e_79748 = 0.0;
for (; (e_79748 < 3.0); (e_79748 = (e_79748 + 1.0))) {
{
Value c2_79749 = get(B13_79736, NM(159), SITE(118163));
(void)({ const Value t177624 = c2_79749; invoke(t177624, NM(179), SITE(118164), nullptr, uint32_t(0)); });
{ double i_79750 = 0.0;
for (; (i_79750 < 9.0); (i_79750 = (i_79750 + 1.0))) {
{
double a2_79751 = ({ double t177626 = (i_79750 / 9.0); (t177626 * G.TAU46_2937); }); double R4_79752 = (num(w_79737) * (0.13 + (0.07 * num(f13045(({ double t177627 = i_79750; (t177627 + (e_79748 * 9.0)); }), sd_79739))))); double X_79753 = ({ double t177629 = ({ double t177628 = (std::cos(a2_79751) * num(w_79737)); (t177628 * (0.27 - (0.06 * e_79748))); }); (t177629 + (((e_79748 - 1.0) * 0.04) * num(w_79737))); }); double Y_79754 = ({ double t177631 = (num(h4_79738) * (0.66 + (0.03 * e_79748))); (t177631 + ({ double t177630 = (std::sin(a2_79751) * num(h4_79738)); (t177630 * (0.19 - (0.05 * e_79748))); })); });
(void)({ const Value t177632 = c2_79749; ({ const Value t177633[] = {Value((X_79753 + R4_79752)), Value(Y_79754)}; invoke(t177632, NM(186), SITE(118165), t177633, uint32_t(2)); }); });
(void)({ const Value t177634 = c2_79749; ({ const Value t177635[] = {Value(X_79753), Value(Y_79754), Value(R4_79752), Value(0.0), Value(G.TAU46_2937)}; invoke(t177634, NM(195), SITE(118166), t177635, uint32_t(5)); }); });
}
} }
(void)({ const Value t177640 = ({ const Value t177636 = B13_79736; ({ const Value t177637[] = {({ const Value t177638[] = {({ Value t177639 = G.LEAFS_2947; element(t177639, double(i32(num(add(sd_79739, Value(k_79741)))) & i32(3.0))); }), (truthy(e_79748) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_79748) ? (0.1 * e_79748) : 0.3))}; call(G.mixc3_2940, undefined, t177638, uint32_t(3)); })}; invoke(t177636, NM(595), SITE(118167), t177637, uint32_t(1)); }); }); set(c2_79749, NM(27), t177640, SITE(118168)); t177640; });
(void)({ const Value t177641 = c2_79749; invoke(t177641, NM(181), SITE(118169), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// dim 91581
Value w13051(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79765 = c[0]; Value q2_79766 = c[1]; Value t177657 = c[2]; if (t177657.undef()) t177657 = Value(0.6); Value k_79767 = t177657; 
return (truthy(get(B13_79765, NM(145), SITE(118184))) ? ({ const Value t177658[] = {({ const Value t177659 = q2_79766; ({ const Value t177660[] = {Value(function(w13052, "", 1, {k_79767}, 2))}; invoke(t177659, NM(16), SITE(118183), t177660, uint32_t(1)); }); })}; call(G.css4_2966, undefined, t177658, uint32_t(1)); }) : q2_79766);
}
// campus 91809
Value w13073(const Call& c) { (void)c;     Value r_79920 = c[0]; 
return Value((9.0 + (4.0 * num(r_79920))));
}
// basket 92161
Value w13124(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80111 = c[0]; 
(void)({ const Value t178522 = E2_80111; ({ const Value t178523[] = {TX(8681), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t178522, NM(476), SITE(118626), t178523, uint32_t(5)); }); });
if (less(get(E2_80111, NM(963), SITE(118627)), Value(0.25), 0)) {
return undefined;
}
double T5_80112 = 7.0; double u_80113 = Jmod(num(({ Value t178526 = get(E2_80111, NM(152), SITE(118628)); add(t178526, Value((3.0 * num(({ const Value t178524 = E2_80111; ({ const Value t178525[] = {Value(4.0)}; invoke(t178524, NM(157), SITE(118629), t178525, uint32_t(1)); }); }))))); })), T5_80112);
Value fly3_80114 = ({ const Value t178527[] = {Value(((u_80113 - 2.0) / 3.2))}; call(G.clamp4_255, undefined, t178527, uint32_t(1)); }); double up6_80115 = (((u_80113 > 2.0) && (u_80113 < 5.2)) ? ({ double t178528 = ((((G.G9_2960 / 2.0) * 3.2) * 3.2) * num(fly3_80114)); (t178528 * (1.0 - num(fly3_80114))); }) : 0.0); Value x_80116 = ((u_80113 < 2.0) ? ({ const Value t178529[] = {Value((-3.0)), Value(1.6), Value((u_80113 / 2.0))}; call(G.mix3_256, undefined, t178529, uint32_t(3)); }) : ((u_80113 < 5.2) ? ({ const Value t178530[] = {Value(1.6), Value(3.4), fly3_80114}; call(G.mix3_256, undefined, t178530, uint32_t(3)); }) : ({ const Value t178531[] = {Value(3.4), Value(1.4), Value(((u_80113 - 5.2) / 1.8))}; call(G.mix3_256, undefined, t178531, uint32_t(3)); })));
(void)({ const Value t178532 = E2_80111; ({ const Value t178533[] = {Value(1.0), x_80116, made(SHAPE(1913), {(truthy(up6_80115) ? TX(884) : ({ 0.0; undefined; })), Value(!truthy(up6_80115)), (truthy(up6_80115) ? ({ 0.0; undefined; }) : Value((num(get(E2_80111, NM(152), SITE(118630))) * 7.0))), Value(((u_80113 > 5.2) ? (-1.0) : 1.0)), TX(8682), TX(7565), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_80115)})}; invoke(t178532, NM(949), SITE(118631), t178533, uint32_t(3)); }); });
bool held6_80117 = (u_80113 < 3.6); Value bu_80118 = ({ const Value t178534[] = {Value(((u_80113 - 3.6) / 1.4))}; call(G.clamp4_255, undefined, t178534, uint32_t(1)); });
if (held6_80117) {
(void)({ const Value t178535[] = {E2_80111, add(x_80116, Value(0.2)), Value((truthy(up6_80115) ? (up6_80115 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_80111, NM(152), SITE(118632))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_2986, undefined, t178535, uint32_t(5)); });
} else {
(void)({ const Value t178536[] = {E2_80111, Value((3.9 + (0.2 * num(bu_80118)))), Value((6.2 - ((6.0 * num(bu_80118)) * num(bu_80118)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_2986, undefined, t178536, uint32_t(5)); });
}
(void)({ const Value t178537 = E2_80111; ({ const Value t178538[] = {Value(2.0), Value((-1.2)), made(SHAPE(1914), {TX(856), Value(1.0), TX(8683), TX(7991), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t178537, NM(949), SITE(118633), t178538, uint32_t(3)); }); });
return undefined;
}
// door 94677
Value w13241(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80466 = c[0]; 
(void)({ const Value t179196[] = {B13_80466, G.HULL2_3081, G.DADO_3082}; call(G.base5_3080, undefined, t179196, uint32_t(3)); });
(void)({ const Value t179197 = B13_80466; ({ const Value t179198[] = {({ const Value t179199 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t179200[] = {Value(function(w13242, "", 1, {}, 2))}; invoke(t179199, NM(16), SITE(119083), t179200, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t179197, NM(274), SITE(119084), t179198, uint32_t(3)); }); });
(void)({ const Value t179201 = B13_80466; ({ const Value t179202[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t179201, NM(112), SITE(119085), t179202, uint32_t(6)); }); });
(void)({ const Value t179203 = B13_80466; ({ const Value t179204[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t179203, NM(261), SITE(119086), t179204, uint32_t(5)); }); });
(void)({ const Value t179205 = B13_80466; ({ const Value t179206[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t179205, NM(261), SITE(119087), t179206, uint32_t(5)); }); });
(void)({ const Value t179207 = B13_80466; ({ const Value t179208[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t179207, NM(49), SITE(119088), t179208, uint32_t(3)); }); });
(void)({ const Value t179209 = B13_80466; ({ const Value t179210[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t179209, NM(49), SITE(119089), t179210, uint32_t(3)); }); });
for (Walk t179211(listed({Value(0.4), Value(1.2), Value(2.0)})); t179211.next();) { Value y_80468 = t179211.now();
(void)({ const Value t179212 = B13_80466; ({ const Value t179213[] = {Value((-1.36)), y_80468, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t179212, NM(112), SITE(119090), t179213, uint32_t(5)); }); });
}
(void)({ const Value t179214 = B13_80466; ({ const Value t179215[] = {TX(8702), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t179214, NM(39), SITE(119091), t179215, uint32_t(5)); }); });
(void)({ const Value t179216 = B13_80466; ({ const Value t179217[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t179216, NM(112), SITE(119092), t179217, uint32_t(6)); }); });
(void)({ const Value t179218 = B13_80466; ({ const Value t179219[] = {TX(2282), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t179218, NM(39), SITE(119093), t179219, uint32_t(5)); }); });
(void)({ const Value t179220 = B13_80466; ({ const Value t179221[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H3_3066)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t179220, NM(49), SITE(119094), t179221, uint32_t(3)); }); });
(void)({ const Value t179222 = B13_80466; ({ const Value t179223[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H3_3066)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t179222, NM(49), SITE(119095), t179223, uint32_t(3)); }); });
{ double y_80469 = 0.3;
for (; ({ double t179225 = y_80469; (t179225 < G.H3_3066); }); (void)(y_80469 = (y_80469 + 0.34))) {
(void)({ const Value t179226 = B13_80466; ({ const Value t179227[] = {listed({listed({Value(4.4), Value(y_80469)}), listed({Value(4.9), Value(y_80469)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t179226, NM(49), SITE(119096), t179227, uint32_t(3)); }); });
} }
(void)({ const Value t179228 = B13_80466; ({ const Value t179229[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t179228, NM(112), SITE(119097), t179229, uint32_t(6)); }); });
{ double e_80470 = 0.0;
for (; (e_80470 < 4.0); (e_80470 = (e_80470 + 1.0))) {
(void)({ const Value t179231 = B13_80466; ({ const Value t179232[] = {Value((-5.0)), Value((3.3 - (e_80470 * 0.42))), Value((2.2 - (0.4 * double(i32(e_80470) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t179231, NM(112), SITE(119098), t179232, uint32_t(6)); }); });
} }
(void)({ const Value t179233[] = {B13_80466, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe_3083, undefined, t179233, uint32_t(4)); });
(void)({ const Value t179234[] = {B13_80466, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3079, undefined, t179234, uint32_t(2)); });
return undefined;
}
// dish 97000
Value w13396(const Call& c) { Globals& G = *now_; (void)c;     Value K_81391 = c[0]; Value q2_81392 = c[1]; Value T5_81393 = c[2]; 
Value P15_81394 = ({ const Value t181773[] = {K_81391, T5_81393}; call(G.small8_3159, undefined, t181773, uint32_t(2)); }); Value mat5_81395 = get(T5_81393, NM(181), SITE(120601));
(void)({ const Value t181774 = T5_81393; ({ const Value t181775[] = {get(T5_81393, NM(7), SITE(120602)), get(T5_81393, NM(8), SITE(120603)), Value(2.4)}; invoke(t181774, NM(340), SITE(120604), t181775, uint32_t(3)); }); });
(void)({ double t181780 = (0.5 + (0.5 * num(({ const Value t181776 = q2_81392; ({ const Value t181777[] = {Value(1.0)}; invoke(t181776, NM(157), SITE(120605), t181777, uint32_t(1)); }); })))); Value t181781 = ({ const Value t181778[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_81395, undefined, t181778, uint32_t(1)); }); f3496(K_81391, P15_81394, 0.0, Value(3.6), Value(2.5), Value(t181780), t181781, ({ const Value t181779[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_81395, undefined, t181779, uint32_t(1)); })); });
(void)({ const Value t181782 = P15_81394; ({ const Value t181783[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t181784[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_81395, undefined, t181784, uint32_t(1)); })}; invoke(t181782, NM(112), SITE(120606), t181783, uint32_t(5)); }); });
(void)({ const Value t181785[] = {K_81391, P15_81394, Value((-2.6)), Value(1.4), G.MINT2_3154, Value(((Jmod(num(({ Value t181786 = get(K_81391, NM(153), SITE(120607)); add(t181786, get(q2_81392, NM(140), SITE(120608))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_3177, undefined, t181785, uint32_t(6)); });
return undefined;
}
// snow 97264
Value w13422(const Call& c) { (void)c;      
return Value(9000.0);
}
// at15 97893
Value w13506(const Call& c) { (void)c;   const Value P15_81921 = c.fn->held_()[0]; const Value a2_81922 = c.fn->held_()[1]; const Value h4_81923 = c.fn->held_()[2]; const Value w_81928 = c.fn->held_()[3]; const Value y02_81927 = c.fn->held_()[4];  const Value t182751 = listOf(c[0]); Value x_81935 = element(t182751, 0.0); Value y_81936 = element(t182751, 1.0); 
return listed({({ const Value t182752 = P15_81921; ({ const Value t182753[] = {add(a2_81922, Value(((num(x_81935) * num(h4_81923)) * num(w_81928))))}; invoke(t182752, NM(113), SITE(121046), t182753, uint32_t(1)); }); }), ({ const Value t182754 = P15_81921; ({ const Value t182755[] = {add(y02_81927, Value((num(y_81936) * num(h4_81923))))}; invoke(t182754, NM(270), SITE(121047), t182755, uint32_t(1)); }); })});
}
// function 99033
Value w13550(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82155 = c.fn->held_()[0]; const Value P15_82156 = c.fn->held_()[1]; const Value G17_82159 = c.fn->held_()[2]; const double w_82165 = num(c.fn->held_()[3]); const double n3_82162 = num(c.fn->held_()[4]); const Value X_82160 = c.fn->held_()[5];   
return ({ const Value t183100[] = {K_82155, P15_82156, Value((num(G17_82159) * w_82165)), Value((num(G17_82159) * (1.0 - w_82165))), Value((n3_82162 + 2.0)), X_82160, f13548(2.0, n3_82162)}; call(G.pencil_3302, undefined, t183100, uint32_t(7)); });
}
// dam 100791
Value w13617(const Call& c) { Globals& G = *now_; (void)c;     Value K_82571 = c[0]; Value i_82572 = c[1]; Value T5_82573 = c[2]; 
(void)({ const double t183987 = 0.9; set(get(K_82571, NM(159), SITE(121680)), NM(182), Value(t183987), SITE(121681)); t183987; });
Value P15_82574 = ({ const Value t183988[] = {K_82571, get(T5_82573, NM(113), SITE(121682)), add(get(T5_82573, NM(8), SITE(121683)), Value(1.0)), Value((num(get(T5_82573, NM(264), SITE(121684))) * 0.42)), get(T5_82573, NM(49), SITE(121685))}; call(G.pen6_3215, undefined, t183988, uint32_t(5)); }); Value q2_82575 = get(T5_82573, NM(269), SITE(121686));
(void)({ const Value t183989 = P15_82574; ({ const Value t183990[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t183991[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_82575, undefined, t183991, uint32_t(1)); })}; invoke(t183989, NM(274), SITE(121687), t183990, uint32_t(2)); }); });
(void)({ const Value t183992 = P15_82574; ({ const Value t183993[] = {({ const Value t183994 = global(NM(174), SITE(121688)); ({ const Value t183995[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13618, "", 2, {}, 2))}; invoke(t183994, NM(130), SITE(121689), t183995, uint32_t(2)); }); }), ({ const Value t183996[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_82575, undefined, t183996, uint32_t(1)); }), Value(0.8)}; invoke(t183992, NM(275), SITE(121690), t183993, uint32_t(3)); }); });
(void)({ const Value t183997 = P15_82574; ({ const Value t183998[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t183999[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_82575, undefined, t183999, uint32_t(1)); })}; invoke(t183997, NM(112), SITE(121691), t183998, uint32_t(5)); }); });
for (Walk t184000(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t184000.next();) { Value a2_82578 = t184000.now();
{
(void)({ const Value t184001 = P15_82574; ({ const Value t184002[] = {Value((num(a2_82578) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t184003[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_82575, undefined, t184003, uint32_t(1)); })}; invoke(t184001, NM(112), SITE(121692), t184002, uint32_t(5)); }); });
(void)({ const Value t184004 = P15_82574; ({ const Value t184005[] = {listed({listed({Value((num(a2_82578) - 5.0)), Value(60.0)}), listed({add(a2_82578, Value(5.0)), Value(60.0)}), listed({add(a2_82578, Value(7.0)), Value(0.0)}), listed({Value((num(a2_82578) - 7.0)), Value(0.0)})}), ({ const Value t184006 = K_82571; ({ const Value t184007[] = {({ const Value t184008 = K_82571; ({ const Value t184009[] = {get(i_82572, NM(138), SITE(121693)), ({ const Value t184010 = get(K_82571, NM(191), SITE(121694)); ({ const Value t184011[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t184010, NM(296), SITE(121695), t184011, uint32_t(1)); }); })}; invoke(t184008, NM(312), SITE(121696), t184009, uint32_t(2)); }); }), Value(0.8)}; invoke(t184006, NM(262), SITE(121697), t184007, uint32_t(2)); }); }), Value(false)}; invoke(t184004, NM(274), SITE(121698), t184005, uint32_t(3)); }); });
}
}
{ double e_82579 = 0.0;
for (; (e_82579 < 3.0); (e_82579 = (e_82579 + 1.0))) {
(void)({ const Value t184013 = P15_82574; ({ const Value t184014[] = {Value(((-23.0) + (e_82579 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t184015[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_82575, undefined, t184015, uint32_t(1)); })}; invoke(t184013, NM(112), SITE(121699), t184014, uint32_t(5)); }); });
} }
(void)({ const Value t184016[] = {K_82571, P15_82574, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_82572, NM(136), SITE(121700))}; call(G.steam_3273, undefined, t184016, uint32_t(8)); });
if (less(({ const Value t184017[] = {K_82571}; call(G.eve3_3224, undefined, t184017, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_82580 = 0.0;
for (; (e_82580 < 9.0); (e_82580 = (e_82580 + 1.0))) {
(void)({ const Value t184019 = T5_82573; ({ const Value t184020[] = {({ const Value t184021 = P15_82574; ({ const Value t184022[] = {Value(((-110.0) + (e_82580 * 27.0)))}; invoke(t184021, NM(113), SITE(121701), t184022, uint32_t(1)); }); }), ({ const Value t184023 = P15_82574; ({ const Value t184024[] = {Value(75.0)}; invoke(t184023, NM(270), SITE(121702), t184024, uint32_t(1)); }); }), Value(1.4)}; invoke(t184019, NM(224), SITE(121703), t184020, uint32_t(3)); }); });
} }
}
return undefined;
}
// noticeboard 101208
Value w13653(const Call& c) { Globals& G = *now_; (void)c;     Value K_82874 = c[0]; Value i_82875 = c[1]; Value T5_82876 = c[2]; 
Value P15_82877 = ({ const Value t184947[] = {K_82874, T5_82876}; call(G.at7_3331, undefined, t184947, uint32_t(2)); }); Value f3_82878 = ({ const Value t184948[] = {K_82874}; call(G.near6_2489, undefined, t184948, uint32_t(1)); });
(void)({ const Value t184949 = P15_82877; ({ const Value t184950[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t184951[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_82878, undefined, t184951, uint32_t(1)); })}; invoke(t184949, NM(112), SITE(122183), t184950, uint32_t(5)); }); });
(void)({ const Value t184952 = P15_82877; ({ const Value t184953[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t184954[] = {element(G.WOOD4_3320, 0.0)}; call(f3_82878, undefined, t184954, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P15_82877, NM(264), SITE(122184))))))}; invoke(t184952, NM(275), SITE(122185), t184953, uint32_t(3)); }); });
for (Walk t184955(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(8788)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(8789)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(8790)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2358)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(8791)})})); t184955.next();) { const Value t184956 = listOf(t184955.now()); Value a2_82879 = element(t184956, 0.0); Value b_82880 = element(t184956, 1.0); Value w_82881 = element(t184956, 2.0); Value t_82882 = element(t184956, 3.0);
{
(void)({ const Value t184957 = P15_82877; ({ const Value t184958[] = {a2_82879, b_82880, w_82881, Value(0.84), ({ const Value t184959[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_82878, undefined, t184959, uint32_t(1)); })}; invoke(t184957, NM(112), SITE(122186), t184958, uint32_t(5)); }); });
(void)({ const Value t184960 = P15_82877; ({ const Value t184961[] = {t_82882, add(a2_82879, Value((num(w_82881) / 2.0))), add(b_82880, Value(0.22)), Value(0.46), ({ const Value t184962[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_82878, undefined, t184962, uint32_t(1)); })}; invoke(t184960, NM(39), SITE(122187), t184961, uint32_t(5)); }); });
}
}
(void)({ const Value t184963[] = {K_82874, P15_82877, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t184964[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_82878, undefined, t184964, uint32_t(1)); }), made(SHAPE(1972), {TX(190), Value(0.4), Value(0.5), Value(true)})}; call(G.roof2_3233, undefined, t184963, uint32_t(8)); });
(void)({ const Value t184965[] = {K_82874, P15_82877, Value(5.4), Value(2.0)}; call(G.lantern_3325, undefined, t184965, uint32_t(4)); });
(void)({ const Value t184966[] = {K_82874, P15_82877, Value(8.4), Value(6.0), TX(2337), ({ const Value t184967[] = {get(i_82875, NM(136), SITE(122188)), Value(6.0)}; call(G.mod2_3278, undefined, t184967, uint32_t(2)); })}; call(G.grow2_3265, undefined, t184966, uint32_t(6)); });
return undefined;
}
// foxes 101488
Value w13681(const Call& c) { Globals& G = *now_; (void)c;     Value K_83086 = c[0]; Value P15_83087 = c[1]; Value x_83088 = c[2]; Value d_83089 = c[3]; 
for (Walk t185552(listed({Value((-1.0)), Value(1.0)})); t185552.next();) { Value e_83090 = t185552.now();
{
Value a2_83091 = add(x_83088, Value((num(e_83090) * 1.5))); Value f3_83092 = ({ const Value t185554 = ({ const Value t185553[] = {K_83086}; call(G.near6_2489, undefined, t185553, uint32_t(1)); }); ({ const Value t185555[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t185554, undefined, t185555, uint32_t(1)); }); });
(void)({ const Value t185556 = P15_83087; ({ const Value t185557[] = {Value((num(a2_83091) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t185559 = ({ const Value t185558[] = {K_83086}; call(G.near6_2489, undefined, t185558, uint32_t(1)); }); ({ const Value t185560[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t185559, undefined, t185560, uint32_t(1)); }); })}; invoke(t185556, NM(112), SITE(122470), t185557, uint32_t(5)); }); });
(void)({ const Value t185561 = P15_83087; ({ const Value t185562[] = {listed({listed({Value((num(a2_83091) - ((0.3 * num(e_83090)) * num(d_83089)))), Value(0.9)}), listed({Value((num(a2_83091) - ((0.5 * num(e_83090)) * num(d_83089)))), Value(1.5)}), listed({Value((num(a2_83091) - ((0.3 * num(e_83090)) * num(d_83089)))), Value(1.9)}), listed({Value((num(a2_83091) - ((0.16 * num(e_83090)) * num(d_83089)))), Value(1.5)}), listed({a2_83091, Value(1.7)}), listed({add(a2_83091, Value(((0.06 * num(e_83090)) * num(d_83089)))), Value(2.05)}), listed({add(a2_83091, Value(((0.14 * num(e_83090)) * num(d_83089)))), Value(1.94)}), listed({add(a2_83091, Value(((0.24 * num(e_83090)) * num(d_83089)))), Value(2.04)}), listed({add(a2_83091, Value(((0.4 * num(e_83090)) * num(d_83089)))), Value(1.76)}), listed({add(a2_83091, Value(((0.2 * num(e_83090)) * num(d_83089)))), Value(1.6)}), listed({add(a2_83091, Value(((0.24 * num(e_83090)) * num(d_83089)))), Value(0.9)})}), f3_83092}; invoke(t185561, NM(274), SITE(122471), t185562, uint32_t(2)); }); });
(void)({ const Value t185563 = P15_83087; ({ const Value t185564[] = {Value((num(a2_83091) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t185566 = ({ const Value t185565[] = {K_83086}; call(G.near6_2489, undefined, t185565, uint32_t(1)); }); ({ const Value t185567[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t185566, undefined, t185567, uint32_t(1)); }); }), Value(false)}; invoke(t185563, NM(112), SITE(122472), t185564, uint32_t(6)); }); });
}
}
return undefined;
}
// function 102131
Value w13747(const Call& c) { (void)c;   const double n3_83476 = num(c.fn->held_()[0]); const Value K_83473 = c.fn->held_()[1]; const Value q2_83474 = c.fn->held_()[2];  Value X_83477 = c[0]; Value d_83478 = c[1]; Value u_83479 = c[2]; 
{ double j_83480 = 0.0;
for (; (j_83480 < n3_83476); (j_83480 = (j_83480 + 1.0))) {
(void)({ const Value t186617 = K_83473; ({ const Value t186618[] = {TX(8832), Value((num(X_83477) - ((num(d_83478) * j_83480) * 0.9))), get(q2_83474, NM(138), SITE(123084)), made(SHAPE(1976), {d_83478, Value(({ double t186619 = (num(u_83479) * 8.0); (t186619 + j_83480); })), TX(8833), TX(8834), Value((truthy(j_83480) ? 0.8 : 1.0))})}; invoke(t186617, NM(986), SITE(123085), t186618, uint32_t(4)); }); });
} }
return undefined;
}
// N34 103181
Value w13855(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84073 = c[0]; Value k_84074 = c[1]; Value X_84075 = c[2]; Value a2_84076 = c[3]; Value b_84077 = c[4]; Value c2_84078 = c[5]; 
return Value(({ double t188268 = ({ double t188266 = (num(({ const Value t188264[] = {sd_84073, k_84074, Value((num(X_84075) / num(a2_84076)))}; call(G.noise_260, undefined, t188264, uint32_t(3)); })) * 0.6); (t188266 + (num(({ const Value t188265[] = {sd_84073, add(k_84074, Value(40.0)), Value((num(X_84075) / num(b_84077)))}; call(G.noise_260, undefined, t188265, uint32_t(3)); })) * 0.27)); }); (t188268 + (num(({ const Value t188267[] = {sd_84073, add(k_84074, Value(80.0)), Value((num(X_84075) / num(c2_84078)))}; call(G.noise_260, undefined, t188267, uint32_t(3)); })) * 0.13)); }));
}
// size2 104229
Value f13934(double q2_84416, Value most_84352) { Globals& G = *now_; 
return ({ const Value t188804 = ({ const Value t188802 = G.STEPS3_3464; ({ const Value t188803[] = {Value(function(w13935, "", 1, {Value(q2_84416)}, 2))}; invoke(t188802, NM(380), SITE(124364), t188803, uint32_t(1)); }); }); truthy(t188804) ? t188804 : most_84352; });
}
// peak3 105779
Value f14021(Value p_84783, Value q2_84784, Value r_84785, Value c2_84786, Value L3_84764) { 
return ({ const Value t189368 = L3_84764; ({ const Value t189369[] = {p_84783, q2_84784, r_84785, r_84785, c2_84786, Value(3.0)}; invoke(t189368, NM(1660), SITE(124760), t189369, uint32_t(6)); }); });
}
// about2 106449
double f14077(Value i_85135, Value G17_85122) { 
Value a2_85136 = Value(0.0); double n4_85137 = 0.0;
{ double e_85138 = (-8.0);
for (; (e_85138 <= 8.0); (e_85138 = (e_85138 + 1.0))) {
if (({ Value t189975 = element(G17_85122, add(i_85135, Value(e_85138))); !equal(t189975, ({ 0.0; undefined; })); })) {
{
(void)(a2_85136 = ({ Value t189976 = a2_85136; add(t189976, element(G17_85122, add(i_85135, Value(e_85138)))); }));
(n4_85137 = (n4_85137 + 1.0));
}
}
} }
return ({ Value t189977 = a2_85136; (num(t189977) / n4_85137); });
}
// function 106473
Value w14083(const Call& c) { (void)c;   const Value c2_85150 = c.fn->held_()[0];  Value i_85158 = c[0]; 
return ({ const Value t189997 = get(c2_85150, NM(3170), SITE(125099)); ({ const Value t189998[] = {i_85158, Value(4.6)}; invoke(t189997, NM(1527), SITE(125100), t189998, uint32_t(2)); }); });
}
// P15 107963
Value f14186(Value i_85806, Value y_85807, Value X_85797, Value r_85801, Value d_85798) { 
return listed({add(X_85797, Value((std::cos((((num(i_85806) * M_PI) / 4.0) + 0.39)) * num(r_85801)))), y_85807, add(d_85798, Value((std::sin((((num(i_85806) * M_PI) / 4.0) + 0.39)) * num(r_85801))))});
}
// flower 110585
Value w14350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_86739 = c[0]; 
return ({ const Value t193398 = self; ({ const Value t193399[] = {TX(8945), pick7_86739, Value(function(w14351, "", 2, {}, 2)), Value(1.4)}; invoke(t193398, NM(1636), SITE(126910), t193399, uint32_t(4)); }); });
}
// dim10 110785
Value w14377(const Call& c) { (void)c;     Value q2_86906 = c[0]; Value k_86907 = c[1]; 
return listed({Value((num(element(q2_86906, 0.0)) * num(k_86907))), Value((num(element(q2_86906, 1.0)) * num(k_86907))), Value((num(element(q2_86906, 2.0)) * num(k_86907)))});
}
// bore2 110956
Value w14412(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_87005 = c.fn->held_()[0]; Box* kit5_87020 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_87068 = c[0]; Value b_87069 = c[1]; 
Value x_87070 = a2_87068;
for (Walk t193970(({ const Value t193972 = ({ Arr* t193971 = array(1); spread(t193971, get(M7_87005, NM(3116), SITE(127385))); Value{t193971}; }); ({ const Value t193973[] = {Value(function(w14413, "", 2, {}, 2))}; invoke(t193972, NM(68), SITE(127386), t193973, uint32_t(1)); }); })); t193970.next();) { Value q2_87073 = t193970.now();
if (((!equal(get(q2_87073, NM(57), SITE(127387)), TX(1511)) && ({ Value t193974 = get(q2_87073, NM(126), SITE(127388)); less(t193974, x_87070, 1); })) && less(get(q2_87073, NM(125), SITE(127389)), b_87069, 0))) {
{
(void)({ const Value t193975 = self; ({ const Value t193976[] = {kit5_87020->v, get(M7_87005, NM(152), SITE(127390)), x_87070, Value(Jmin(num(b_87069), num(get(q2_87073, NM(125), SITE(127391)))))}; invoke(t193975, NM(1900), SITE(127392), t193976, uint32_t(4)); }); });
(void)(x_87070 = Value(({ Value t193977 = x_87070; Jmax(num(t193977), num(get(q2_87073, NM(126), SITE(127393)))); })));
}
}
}
(void)({ const Value t193978 = self; ({ const Value t193979[] = {kit5_87020->v, get(M7_87005, NM(152), SITE(127394)), x_87070, b_87069}; invoke(t193978, NM(1900), SITE(127395), t193979, uint32_t(4)); }); });
return undefined;
}
// function 111043
Value w14428(const Call& c) { (void)c;     Value f3_87157 = c[0]; 
return Value(((-num(get(f3_87157, NM(1698), SITE(127467)))) - 0.5));
}
// function 111592
Value w14591(const Call& c) { (void)c;   const Value o_87974 = c.fn->held_()[0]; const Value e_87983 = c.fn->held_()[1];  Value f3_87984 = c[0]; 
return add(({ const Value t195227[] = {f3_87984}; call(o_87974, undefined, t195227, uint32_t(1)); }), e_87983);
}
// drop 111710
Value w14608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(152), SITE(128182)))) {
(void)({ const Value t195340 = get(get(self, NM(1334), SITE(128183)), NM(338), SITE(128184)); ({ const Value t195341[] = {get(self, NM(152), SITE(128185))}; invoke(t195340, NM(968), SITE(128186), t195341, uint32_t(1)); }); });
}
(void)({ const Value t195342 = null; set(self, NM(152), t195342, SITE(128187)); t195342; });
return undefined;
}
// stopAt 116173
Value f14901(Value s2_89378, Value stops2_89352) { 
return ({ const Value t198324 = stops2_89352; ({ const Value t198325[] = {Value(function(w14902, "", 1, {s2_89378}, 2))}; invoke(t198324, NM(380), SITE(130610), t198325, uint32_t(1)); }); });
}
// function 116470
Value w14954(const Call& c) { (void)c;   const Value X2_89607 = c.fn->held_()[0]; const Value r_89608 = c.fn->held_()[1];  Value q2_89611 = c[0]; 
return Value((less(X2_89607, Value((num(get(q2_89611, NM(78), SITE(130848))) - num(r_89608))), 1) && less(X2_89607, add(get(q2_89611, NM(76), SITE(130849)), r_89608), 0)));
}
// signSpot 116623
Value w14981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89700 = c[0]; Value p_89701 = c[1]; Value x02_89702 = c[2]; Value off3_89703 = c[3]; Value out10_89704 = c[4]; 
Value st4_89705 = ({ const bool t198716 = ({ Value t198713 = get(p_89701, NM(1699), SITE(131041)); less(t198713, add(get(p_89701, NM(1714), SITE(131042)), Value(0.3)), 1); }); !t198716 ? Value(t198716) : ({ const Value t198714 = get(out10_89704, NM(75), SITE(131043)); ({ const Value t198715[] = {Value(function(w14982, "", 1, {X_89700}, 2))}; invoke(t198714, NM(380), SITE(131044), t198715, uint32_t(1)); }); }); }); Value a2_89706 = add(get(p_89701, NM(1714), SITE(131045)), Value(0.85)); double b_89707 = (truthy(st4_89705) ? ((({ Value t198718 = ({ const Value t198717[] = {Value((num(X_89700) - num(get(st4_89705, NM(78), SITE(131046)))))}; call(G.slip_816, undefined, t198717, uint32_t(1)); }); (num(t198718) * num(get(G.YARD_1221, NM(566), SITE(131047)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t198719 = st4_89705; !truthy(t198719) ? t198719 : Value(less(Value(b_89707), a2_89706, 1)); })) ? Jmax(num(a2_89706), Jmin(b_89707, (5.1 + Jmax(0.0, ((-num(x02_89702)) - 0.8))))) : (num(add(get(p_89701, NM(1699), SITE(131048)), off3_89703)) - num(x02_89702))));
}
// function 116729
Value w15002(const Call& c) { (void)c;   const Value X_89835 = c.fn->held_()[0];  Value i_89841 = c[0]; 
return Value((less(X_89835, Value((num(get(i_89841, NM(78), SITE(131210))) - 9.0)), 1) && less(X_89835, add(get(i_89841, NM(76), SITE(131211)), Value(9.0)), 0)));
}
// pt 117474
Value w15110(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_90540 = c.fn->held_()[0];  Value X_90562 = c[0]; Value o_90563 = c[1]; Value h4_90564 = c[2]; 
Value p_90565 = ({ const Value t200477 = self; ({ const Value t200478[] = {X_90562, out10_90540}; invoke(t200477, NM(193), SITE(132868), t200478, uint32_t(2)); }); }); Value l_90566 = ({ const Value t200479[] = {p_90565, o_90563}; call(G.bow2_3457, undefined, t200479, uint32_t(2)); });
return listed({({ Value t200480 = get(p_90565, NM(7), SITE(132869)); add(t200480, Value((num(get(p_90565, NM(159), SITE(132870))) * num(l_90566)))); }), Value((num(h4_90564) - num(get(out10_90540, NM(8), SITE(132871))))), ({ Value t200481 = get(p_90565, NM(138), SITE(132872)); add(t200481, Value((num(get(p_90565, NM(145), SITE(132873))) * num(l_90566)))); })});
}
// size 117909
Value w15158(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_90892 = c[0]; Value h4_90893 = c[1]; Value f3_90894 = c[2]; Value dpr2_90895 = c[3]; 
Value f1_90896 = ({ const Value t201167 = get(self, NM(118), SITE(133576)); truthy(t201167) ? t201167 : Value((less(w_90892, h4_90893, 1) ? (num(h4_90893) * 0.86) : (num(w_90892) * 0.76))); }); double wide4_90897 = Jmin(num(f3_90894), (num(f1_90896) * 0.85)); double up6_90898 = (((G.TOP7_3967 * num(h4_90893)) / wide4_90897) + 0.27); double half5_90899 = ({ double t201168 = std::atan(((num(w_90892) / 2.0) / wide4_90897)); (t201168 + G.EDGE3_3972); }); double B13_90900 = ((2.0 * half5_90899) * num(f1_90896)); double A3_90901 = ((up6_90898 + G.DOWN_3966) * num(f1_90896)); double q2_90902 = Jmin(Jmin(Jmin(num(dpr2_90895), 2.0), (2048.0 / B13_90900)), std::sqrt((2700000.0 / (A3_90901 * B13_90900)))); double W9_90903 = Jround((B13_90900 * q2_90902)); double H6_90904 = Jround((A3_90901 * q2_90902)); double F6_90905 = (num(f1_90896) * q2_90902);
if (truthy(({ const Value t201174 = ({ const Value t201173 = ({ const Value t201170 = ({ const Value t201169 = get(self, NM(813), SITE(133577)); !truthy(t201169) ? t201169 : Value((std::fabs((num(get(self, NM(813), SITE(133578))) - W9_90903)) < (W9_90903 * 0.1))); }); !truthy(t201170) ? t201170 : Value((std::fabs((num(get(self, NM(311), SITE(133579))) - F6_90905)) < (F6_90905 * 0.2))); }); !truthy(t201173) ? t201173 : Value((({ double t201172 = ({ Value t201171 = get(self, NM(220), SITE(133580)); (num(t201171) / num(get(self, NM(311), SITE(133581)))); }); (t201172 - G.DOWN_3966); }) > (up6_90898 - 0.1))); }); !truthy(t201174) ? t201174 : Value(less(get(self, NM(220), SITE(133582)), Value((H6_90904 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t201175 = W9_90903; set(self, NM(813), Value(t201175), SITE(133583)); t201175; });
(void)({ const double t201176 = H6_90904; set(self, NM(220), Value(t201176), SITE(133584)); t201176; });
(void)({ const double t201177 = F6_90905; set(self, NM(311), Value(t201177), SITE(133585)); t201177; });
(void)({ const bool t201178 = true; set(self, NM(3308), Value(t201178), SITE(133586)); t201178; });
return undefined;
}
// hex6 118570
Value w15219(const Call& c) { (void)c;     Value s2_91163 = c[0]; 
return ({ const Value t201860 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t201861[] = {Value(function(w15220, "", 1, {s2_91163}, 2))}; invoke(t201860, NM(16), SITE(134172), t201861, uint32_t(1)); }); });
}
// inside10 119561
Value w15244(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91265 = c[0]; Value d_91266 = c[1]; Value draw4_91267 = c[2]; 
Value p_91268 = ({ const Value t202016 = G.clips_4009; ({ const Value t202017[] = {d_91266}; invoke(t202016, NM(196), SITE(134216), t202017, uint32_t(1)); }); });
if (!truthy(p_91268)) {
(void)({ const Value t202018 = G.clips_4009; ({ const Value t202019[] = {d_91266, (p_91268 = ({ const Value t202020[] = {d_91266}; construct(global(NM(396), SITE(134217)), t202020, uint32_t(1)); }))}; invoke(t202018, NM(199), SITE(134218), t202019, uint32_t(2)); }); });
}
(void)({ const Value t202021 = get(P15_91265, NM(159), SITE(134219)); invoke(t202021, NM(35), SITE(134220), nullptr, uint32_t(0)); });
(void)({ const Value t202022 = get(P15_91265, NM(159), SITE(134221)); ({ const Value t202023[] = {p_91268}; invoke(t202022, NM(316), SITE(134222), t202023, uint32_t(1)); }); });
(void)call(draw4_91267, undefined, nullptr, uint32_t(0));
(void)({ const Value t202024 = get(P15_91265, NM(159), SITE(134223)); invoke(t202024, NM(40), SITE(134224), nullptr, uint32_t(0)); });
return undefined;
}
// first 121400
Value w15375(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91591 = c[0]; 
(void)({ const Value t203868 = P15_91591; ({ const Value t203869[] = {({ const Value t203870[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_4005, undefined, t203870, uint32_t(5)); }), TX(2632)}; invoke(t203868, NM(201), SITE(134757), t203869, uint32_t(2)); }); });
(void)({ const Value t203871 = P15_91591; ({ const Value t203872[] = {({ const Value t203873[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_4005, undefined, t203873, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t203871, NM(265), SITE(134758), t203872, uint32_t(4)); }); });
return undefined;
}
// nose 122736
Value w15481(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91834 = c[0]; 
{ double x_91835 = 14.0;
for (; (x_91835 < 116.0); (void)(x_91835 = (x_91835 + 25.0))) {
(void)({ const Value t205106 = P15_91834; ({ const Value t205107[] = {glue({TX(260), Value(x_91835), TX(9201), ({ const Value t205108[] = {Value((x_91835 * 1.07))}; call(G.N4_4000, undefined, t205108, uint32_t(1)); }), TX(9202)}), Value(3.0), TX(1517), Value(0.8)}; invoke(t205106, NM(569), SITE(135124), t205107, uint32_t(4)); }); });
} }
(void)({ const Value t205109 = P15_91834; ({ const Value t205110[] = {({ const Value t205111[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx2_4003, undefined, t205111, uint32_t(5)); }), TX(1456)}; invoke(t205109, NM(201), SITE(135125), t205110, uint32_t(2)); }); });
return undefined;
}
// lid 123887
Value w15559(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92064 = c[0]; 
(void)({ const Value t206610 = P15_92064; ({ const Value t206611[] = {({ const Value t206612[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx2_4003, undefined, t206612, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t206610, NM(201), SITE(135649), t206611, uint32_t(3)); }); });
return undefined;
}
// function 124236
Value w15591(const Call& c) { (void)c;   const Value P15_92132 = c.fn->held_()[0];   
return f4945(P15_92132, 46.0, 58.0, 82.0);
}
// back 124383
Value w15606(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92164 = c[0]; 
(void)({ const Value t207128 = P15_92164; ({ const Value t207129[] = {({ const Value t207130[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx2_4003, undefined, t207130, uint32_t(5)); }), Value(0.8), TX(2589), Value(0.6)}; invoke(t207128, NM(203), SITE(135796), t207129, uint32_t(4)); }); });
(void)({ const Value t207131[] = {P15_92164, ({ const Value t207132[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx2_4003, undefined, t207132, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one6_4046, undefined, t207131, uint32_t(5)); });
(void)({ const Value t207133 = P15_92164; ({ const Value t207134[] = {({ const Value t207135[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx2_4003, undefined, t207135, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t207133, NM(201), SITE(135797), t207134, uint32_t(2)); }); });
(void)({ const Value t207136 = P15_92164; ({ const Value t207137[] = {({ const Value t207138[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov2_4004, undefined, t207138, uint32_t(4)); }), TX(2616)}; invoke(t207136, NM(201), SITE(135798), t207137, uint32_t(2)); }); });
(void)({ const Value t207139 = P15_92164; ({ const Value t207140[] = {({ const Value t207141[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov2_4004, undefined, t207141, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t207139, NM(265), SITE(135799), t207140, uint32_t(4)); }); });
(void)({ const Value t207142 = P15_92164; ({ const Value t207143[] = {({ const Value t207144[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx2_4003, undefined, t207144, uint32_t(4)); }), TX(242)}; invoke(t207142, NM(201), SITE(135800), t207143, uint32_t(2)); }); });
(void)({ const Value t207145[] = {P15_92164, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_4066, undefined, t207145, uint32_t(6)); });
(void)({ const Value t207146[] = {P15_92164, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_4066, undefined, t207146, uint32_t(6)); });
(void)({ const Value t207147[] = {P15_92164, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_4127, undefined, t207147, uint32_t(5)); });
(void)({ const Value t207148[] = {P15_92164, Value(108.0), Value(82.0)}; call(G.moontail_4125, undefined, t207148, uint32_t(3)); });
return undefined;
}
// first 124457
Value w15613(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92174 = c[0]; 
for (Walk t207197(listed({Value((-60.0)), Value(60.0)})); t207197.next();) { Value x_92175 = t207197.now();
(void)({ const Value t207198[] = {P15_92174, x_92175, Value(327.0)}; call(G.beacon2_4126, undefined, t207198, uint32_t(3)); });
}
return undefined;
}
// bonnet 124881
Value w15644(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92284 = c[0]; 
Value d_92285 = ({ const Value t207923[] = {TX(9491)}; call(G.s_4134, undefined, t207923, uint32_t(1)); });
(void)({ const Value t207924 = P15_92284; ({ const Value t207925[] = {d_92285}; invoke(t207924, NM(201), SITE(136061), t207925, uint32_t(1)); }); });
(void)({ const Value t207926 = P15_92284; ({ const Value t207927[] = {d_92285, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.55), TX(1456), Value(0.06)}), listed({Value(1.0), TX(1456), Value(0.52)})})}; invoke(t207926, NM(265), SITE(136062), t207927, uint32_t(4)); }); });
(void)({ const Value t207928 = P15_92284; ({ const Value t207929[] = {({ const Value t207930[] = {TX(9492)}; call(G.s_4134, undefined, t207930, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.4)}; invoke(t207928, NM(203), SITE(136063), t207929, uint32_t(4)); }); });
(void)({ const Value t207931 = P15_92284; ({ const Value t207932[] = {({ const Value t207933[] = {TX(9493)}; call(G.s_4134, undefined, t207933, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.4)}; invoke(t207931, NM(203), SITE(136064), t207932, uint32_t(4)); }); });
return undefined;
}
// bonnet 126122
Value w15681(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92576 = c[0]; 
Value T5_92577 = ({ const Value t210551[] = {TX(10017)}; call(G.s_4134, undefined, t210551, uint32_t(1)); }); Value G17_92578 = ({ const Value t210552[] = {TX(10018)}; call(G.s_4134, undefined, t210552, uint32_t(1)); });
for (Walk t210553(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t210553.next();) { const Value t210554 = listOf(t210553.now()); Value a2_92580 = element(t210554, 0.0); Value b_92581 = element(t210554, 1.0); Value c2_92582 = element(t210554, 2.0); Value d_92583 = element(t210554, 3.0); Value w_92584 = element(t210554, 4.0);
{
(void)({ const Value t210555 = P15_92576; ({ const Value t210556[] = {glue({TX(260), a2_92580, TX(1), b_92581, TX(241), c2_92582, TX(1), d_92583}), w_92584, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t210555, NM(569), SITE(136977), t210556, uint32_t(4)); }); });
(void)({ const Value t210557 = P15_92576; ({ const Value t210558[] = {glue({TX(260), a2_92580, TX(1), add(b_92581, Value((num(w_92584) * 0.25))), TX(241), c2_92582, TX(1), add(d_92583, Value((num(w_92584) * 0.25)))}), Value((num(w_92584) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t210557, NM(569), SITE(136978), t210558, uint32_t(4)); }); });
}
}
(void)({ const Value t210559 = P15_92576; ({ const Value t210560[] = {G17_92578, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t210559, NM(126), SITE(136979), t210560, uint32_t(2)); }); });
(void)({ const Value t210561 = P15_92576; ({ const Value t210562[] = {T5_92577, TX(2634)}; invoke(t210561, NM(126), SITE(136980), t210562, uint32_t(2)); }); });
(void)({ const Value t210563 = P15_92576; ({ const Value t210564[] = {T5_92577, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t210563, NM(1869), SITE(136981), t210564, uint32_t(4)); }); });
for (Walk t210565(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t210565.next();) { Value x_92585 = t210565.now();
(void)({ const Value t210566 = P15_92576; ({ const Value t210567[] = {glue({TX(260), x_92585, TX(10019)}), Value(0.6), TX(242), Value(0.85)}; invoke(t210566, NM(569), SITE(136982), t210567, uint32_t(4)); }); });
}
(void)({ const Value t210568 = P15_92576; ({ const Value t210569[] = {({ const Value t210570[] = {TX(10020)}; call(G.s_4134, undefined, t210570, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t210568, NM(569), SITE(136983), t210569, uint32_t(4)); }); });
Value N8_92579 = ({ const Value t210571[] = {TX(10021)}; call(G.m_4135, undefined, t210571, uint32_t(1)); });
(void)({ const Value t210572 = P15_92576; ({ const Value t210573[] = {N8_92579}; invoke(t210572, NM(201), SITE(136984), t210573, uint32_t(1)); }); });
(void)({ const Value t210574 = P15_92576; ({ const Value t210575[] = {N8_92579, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(1517), Value(0.35)}), listed({Value(0.6), TX(1456), Value(0.08)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t210574, NM(265), SITE(136985), t210575, uint32_t(4)); }); });
(void)({ const Value t210576 = P15_92576; ({ const Value t210577[] = {N8_92579, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1857), Value(0.45)}), listed({Value(0.25), TX(1857), Value(0.04)}), listed({Value(0.5), TX(1456), Value(0.12)}), listed({Value(0.75), TX(1857), Value(0.04)}), listed({Value(1.0), TX(1857), Value(0.45)})})}; invoke(t210576, NM(1868), SITE(136986), t210577, uint32_t(4)); }); });
(void)({ const Value t210578 = P15_92576; ({ const Value t210579[] = {({ const Value t210580[] = {TX(10022)}; call(G.s_4134, undefined, t210580, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.6)}; invoke(t210578, NM(203), SITE(136987), t210579, uint32_t(4)); }); });
(void)({ const Value t210581 = P15_92576; ({ const Value t210582[] = {TX(10023), Value(0.5), TX(242), Value(0.9)}; invoke(t210581, NM(203), SITE(136988), t210582, uint32_t(4)); }); });
return undefined;
}
// bonnet 127782
Value w15763(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93077 = c[0]; 
Value b_93078 = ({ const Value t213942[] = {TX(10643)}; call(G.shut_4161, undefined, t213942, uint32_t(1)); });
(void)({ const Value t213943 = P15_93077; ({ const Value t213944[] = {b_93078, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.6), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t213943, NM(265), SITE(138122), t213944, uint32_t(4)); }); });
(void)({ const Value t213945 = P15_93077; ({ const Value t213946[] = {({ const Value t213947[] = {TX(10644)}; call(G.run4_4162, undefined, t213947, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t213945, NM(203), SITE(138123), t213946, uint32_t(4)); }); });
(void)({ const Value t213948 = P15_93077; ({ const Value t213949[] = {({ const Value t213950[] = {TX(10645)}; call(G.run4_4162, undefined, t213950, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t213948, NM(203), SITE(138124), t213949, uint32_t(4)); }); });
return undefined;
}
// sec2 129147
Value w15814(const Call& c) { Globals& G = *now_; (void)c;     Value d_93314 = c[0]; Value n3_93315 = c[1]; 
Value s2_93316 = ({ const Value t216614[] = {d_93314}; call(G.cut2_4209, undefined, t216614, uint32_t(1)); }); Value out10_93317 = Value(array());
{ Value i_93318 = n3_93315;
for (; ({ Value t216616 = i_93318; less(t216616, lengthOf(s2_93316, SITE(139007)), 0); }); (i_93318 = Value((num(i_93318) + 1.0)))) {
{
Value p_93319 = ({ Arr* t216617 = array(2); spread(t216617, ({ const Value t216618 = element(element(s2_93316, (num(i_93318) - 1.0)), 1.0); ({ const Value t216619[] = {Value((-2.0))}; invoke(t216618, NM(231), SITE(139008), t216619, uint32_t(1)); }); })); spread(t216617, element(element(s2_93316, i_93318), 1.0)); Value{t216617}; }); Value c2_93320 = element(element(s2_93316, i_93318), 0.0); double N8_93321 = (equal(c2_93320, TX(1982)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_93317, SITE(139009)))) {
(void)({ const Value t216620 = out10_93317; ({ const Value t216621[] = {listed({element(p_93319, 0.0), element(p_93319, 1.0)})}; invoke(t216620, NM(2), SITE(139010), t216621, uint32_t(1)); }); });
}
{ double k_93322 = 1.0;
for (; (k_93322 <= N8_93321); (k_93322 = (k_93322 + 1.0))) {
{
double t_93323 = (k_93322 / N8_93321); double u_93324 = (1.0 - t_93323); Value w_93325 = (equal(c2_93320, TX(1982)) ? listed({Value(u_93324), Value(t_93323)}) : (equal(c2_93320, TX(1623)) ? listed({Value((u_93324 * u_93324)), Value(((2.0 * u_93324) * t_93323)), Value((t_93323 * t_93323))}) : listed({Value(((u_93324 * u_93324) * u_93324)), Value((((3.0 * u_93324) * u_93324) * t_93323)), Value((((3.0 * u_93324) * t_93323) * t_93323)), Value(((t_93323 * t_93323) * t_93323))})));
(void)({ const Value t216623 = out10_93317; ({ const Value t216624[] = {({ const Value t216625 = listed({Value(0.0), Value(1.0)}); ({ const Value t216626[] = {Value(function(w15815, "", 1, {w_93325, p_93319}, 2))}; invoke(t216625, NM(16), SITE(139011), t216626, uint32_t(1)); }); })}; invoke(t216623, NM(2), SITE(139012), t216624, uint32_t(1)); }); });
}
} }
}
} }
return out10_93317;
}
// v 129330
Value f15831(double x_93415, double y_93416, double w_93417, double h4_93418, Value P15_93413) { Globals& G = *now_; 
(void)({ const Value t216921 = P15_93413; ({ const Value t216922[] = {({ const Value t216923[] = {Value(x_93415), Value(y_93416), Value(w_93417), Value(h4_93418), Value(1.0)}; call(G.box7_4213, undefined, t216923, uint32_t(5)); }), TX(242)}; invoke(t216921, NM(201), SITE(139123), t216922, uint32_t(2)); }); });
{ double i_93419 = 1.0;
for (; (i_93419 < 5.0); (i_93419 = (i_93419 + 1.0))) {
(void)({ const Value t216925 = P15_93413; ({ const Value t216926[] = {glue({TX(260), Value(((x_93415 - (w_93417 / 2.0)) + 1.0)), TX(1), Value(((y_93416 - (h4_93418 / 2.0)) + ((i_93419 * h4_93418) / 5.0))), TX(241), Value(((x_93415 + (w_93417 / 2.0)) - 1.0)), TX(1), Value(((y_93416 - (h4_93418 / 2.0)) + ((i_93419 * h4_93418) / 5.0)))}), Value(0.5), TX(2616), Value(0.55)}; invoke(t216925, NM(203), SITE(139124), t216926, uint32_t(4)); }); });
} }
(void)({ const Value t216927 = P15_93413; ({ const Value t216928[] = {glue({TX(260), Value(x_93415), TX(1), Value(((y_93416 - (h4_93418 / 2.0)) + 1.0)), TX(2591), Value((h4_93418 - 2.0))}), Value(0.5), TX(2616), Value(0.6)}; invoke(t216927, NM(203), SITE(139125), t216928, uint32_t(4)); }); });
return undefined;
}
// dim15 130505
Value f15873(Value d_93641, double y02_93642, double y12_93643, Value s2_93644, Value P15_93635) { 
return ({ const Value t218957 = P15_93635; ({ const Value t218958[] = {d_93641, Value(y02_93642), Value(y12_93643), ({ const Value t218959 = s2_93644; ({ const Value t218960[] = {Value(function(w15874, "", 1, {}, 2))}; invoke(t218959, NM(16), SITE(139954), t218960, uint32_t(1)); }); })}; invoke(t218957, NM(265), SITE(139955), t218958, uint32_t(4)); }); });
}
// rear 131727
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93990 = c[0]; 
Value roof5_93991 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t221015 = P15_93990; ({ const Value t221016[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t221015, NM(582), SITE(140739), t221016, uint32_t(3)); }); });
(void)({ const Value t221017 = P15_93990; ({ const Value t221018[] = {TX(12039), TX(242)}; invoke(t221017, NM(201), SITE(140740), t221018, uint32_t(2)); }); });
(void)({ const Value t221019[] = {P15_93990, ({ const Value t221020[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_4242, undefined, t221020, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(2145), {Value(0.5), Value(0.3)})}; call(G.shell3_4246, undefined, t221019, uint32_t(5)); });
Value w_93992 = TX(12040);
(void)({ const Value t221021 = P15_93990; ({ const Value t221022[] = {w_93992, TX(1544)}; invoke(t221021, NM(126), SITE(140741), t221022, uint32_t(2)); }); });
(void)({ const Value t221023[] = {P15_93990, w_93992, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1857), Value(0.75)}), listed({Value(0.2), TX(1517), Value(0.2)}), listed({Value(0.45), TX(1456), Value(0.4)}), listed({Value(0.7), TX(1517), Value(0.15)}), listed({Value(1.0), TX(1857), Value(0.7)})})}; call(G.side4_4250, undefined, t221023, uint32_t(5)); });
(void)({ const Value t221024 = P15_93990; ({ const Value t221025[] = {w_93992, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1857), Value(0.6)}), listed({Value(0.4), TX(1857), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t221024, NM(1869), SITE(140742), t221025, uint32_t(4)); }); });
(void)({ const Value t221026 = P15_93990; ({ const Value t221027[] = {w_93992, Value(0.5), TX(2589), Value(0.7)}; invoke(t221026, NM(569), SITE(140743), t221027, uint32_t(4)); }); });
(void)({ const Value t221028 = P15_93990; ({ const Value t221029[] = {TX(12041), Value(0.4), TX(1456), Value(0.5)}; invoke(t221028, NM(569), SITE(140744), t221029, uint32_t(4)); }); });
(void)({ const Value t221030 = P15_93990; ({ const Value t221031[] = {({ const Value t221032[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_4245, undefined, t221032, uint32_t(4)); }), TX(242), Value(0.6)}; invoke(t221030, NM(201), SITE(140745), t221031, uint32_t(3)); }); });
(void)({ const Value t221033 = P15_93990; ({ const Value t221034[] = {({ const Value t221035[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_4245, undefined, t221035, uint32_t(4)); }), TX(1523)}; invoke(t221033, NM(201), SITE(140746), t221034, uint32_t(2)); }); });
(void)({ const Value t221036 = P15_93990; ({ const Value t221037[] = {({ const Value t221038[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_4245, undefined, t221038, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(2615)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t221036, NM(265), SITE(140747), t221037, uint32_t(4)); }); });
Value c2_93993 = ({ const Value t221039[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull5_4242, undefined, t221039, uint32_t(1)); });
(void)({ const Value t221040 = P15_93990; ({ const Value t221041[] = {c2_93993, roof5_93991}; invoke(t221040, NM(201), SITE(140748), t221041, uint32_t(2)); }); });
(void)({ const Value t221042 = P15_93990; ({ const Value t221043[] = {c2_93993, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.14), TX(242), Value(0.0)}), listed({Value(0.86), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.6)})})}; invoke(t221042, NM(1868), SITE(140749), t221043, uint32_t(4)); }); });
(void)({ const Value t221044 = P15_93990; ({ const Value t221045[] = {c2_93993, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t221044, NM(265), SITE(140750), t221045, uint32_t(4)); }); });
(void)({ const Value t221046 = P15_93990; ({ const Value t221047[] = {c2_93993, Value(0.5), TX(242), Value(0.8)}; invoke(t221046, NM(203), SITE(140751), t221047, uint32_t(4)); }); });
(void)({ const Value t221048 = P15_93990; ({ const Value t221049[] = {TX(12042), Value(0.4), TX(242), Value(0.5)}; invoke(t221048, NM(203), SITE(140752), t221049, uint32_t(4)); }); });
(void)({ const Value t221050 = P15_93990; ({ const Value t221051[] = {({ const Value t221052[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_4245, undefined, t221052, uint32_t(3)); }), TX(2632)}; invoke(t221050, NM(126), SITE(140753), t221051, uint32_t(2)); }); });
(void)({ const Value t221053 = P15_93990; ({ const Value t221054[] = {({ const Value t221055[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_4245, undefined, t221055, uint32_t(3)); }), TX(2632)}; invoke(t221053, NM(126), SITE(140754), t221054, uint32_t(2)); }); });
Value g_93994 = ({ const Value t221056[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull5_4242, undefined, t221056, uint32_t(1)); });
(void)({ const Value t221057 = P15_93990; ({ const Value t221058[] = {g_93994, TX(242)}; invoke(t221057, NM(201), SITE(140755), t221058, uint32_t(2)); }); });
(void)({ const Value t221059 = P15_93990; ({ const Value t221060[] = {g_93994, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t221059, NM(265), SITE(140756), t221060, uint32_t(4)); }); });
(void)({ const Value t221061 = P15_93990; ({ const Value t221062[] = {({ const Value t221063[] = {Value(8.0), Value(115.0), Value(30.0), Value(5.4), Value(2.4)}; call(G.rr_4244, undefined, t221063, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t221061, NM(126), SITE(140757), t221062, uint32_t(3)); }); });
(void)({ const Value t221064 = P15_93990; ({ const Value t221065[] = {g_93994, Value(1.5), TX(242), Value(1.0)}; invoke(t221064, NM(203), SITE(140758), t221065, uint32_t(4)); }); });
(void)({ const Value t221066 = P15_93990; ({ const Value t221067[] = {g_93994, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t221066, NM(203), SITE(140759), t221067, uint32_t(4)); }); });
Value l_93995 = TX(12043);
(void)({ const Value t221068 = P15_93990; ({ const Value t221069[] = {l_93995, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(1517), Value(0.25)}), listed({Value(0.5), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t221068, NM(265), SITE(140760), t221069, uint32_t(4)); }); });
(void)({ const Value t221070 = P15_93990; ({ const Value t221071[] = {l_93995, Value(0.55), TX(2589), Value(0.8)}; invoke(t221070, NM(203), SITE(140761), t221071, uint32_t(4)); }); });
(void)({ const Value t221072 = P15_93990; ({ const Value t221073[] = {TX(12044), TX(1523)}; invoke(t221072, NM(201), SITE(140762), t221073, uint32_t(2)); }); });
(void)({ const Value t221074 = P15_93990; ({ const Value t221075[] = {TX(12044), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(2615), Value(0.8)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t221074, NM(265), SITE(140763), t221075, uint32_t(4)); }); });
(void)({ const Value t221076 = P15_93990; ({ const Value t221077[] = {TX(12045), Value(0.4), TX(242), Value(0.8)}; invoke(t221076, NM(203), SITE(140764), t221077, uint32_t(4)); }); });
for (Walk t221078(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t221078.next();) { Value x_93998 = t221078.now();
{
(void)({ const Value t221079 = P15_93990; ({ const Value t221080[] = {glue({TX(260), Value((num(x_93998) - 0.8)), TX(12046), Value((num(x_93998) - 0.8)), TX(1), Value((truthy(x_93998) ? 65.0 : 74.0))}), Value(0.5), TX(1456), Value(0.6)}; invoke(t221079, NM(203), SITE(140765), t221080, uint32_t(4)); }); });
(void)({ const Value t221081 = P15_93990; ({ const Value t221082[] = {glue({TX(260), add(x_93998, Value(0.8)), TX(12046), add(x_93998, Value(0.8)), TX(1), Value((truthy(x_93998) ? 65.0 : 74.0))}), Value(0.5), TX(1857), Value(0.6)}; invoke(t221081, NM(203), SITE(140766), t221082, uint32_t(4)); }); });
}
}
(void)({ const Value t221083 = P15_93990; ({ const Value t221084[] = {({ const Value t221085[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_4245, undefined, t221085, uint32_t(3)); }), TX(2615)}; invoke(t221083, NM(201), SITE(140767), t221084, uint32_t(2)); }); });
(void)({ const Value t221086 = P15_93990; ({ const Value t221087[] = {TX(12047), TX(1523)}; invoke(t221086, NM(201), SITE(140768), t221087, uint32_t(2)); }); });
(void)({ const Value t221088 = P15_93990; ({ const Value t221089[] = {TX(12047), Value(0.3), TX(242), Value(0.5)}; invoke(t221088, NM(203), SITE(140769), t221089, uint32_t(4)); }); });
(void)({ const Value t221090 = P15_93990; ({ const Value t221091[] = {TX(12048), Value(0.4), TX(2589), Value(0.4)}; invoke(t221090, NM(203), SITE(140770), t221091, uint32_t(4)); }); });
(void)({ const Value t221092 = P15_93990; ({ const Value t221093[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t221092, NM(614), SITE(140771), t221093, uint32_t(4)); }); });
Value t_93996 = TX(12049);
(void)({ const Value t221094 = P15_93990; ({ const Value t221095[] = {t_93996, TX(242)}; invoke(t221094, NM(126), SITE(140772), t221095, uint32_t(2)); }); });
(void)({ const Value t221096 = P15_93990; ({ const Value t221097[] = {TX(192), TX(12050)}; invoke(t221096, NM(286), SITE(140773), t221097, uint32_t(2)); }); });
(void)({ const Value t221098 = P15_93990; ({ const Value t221099[] = {TX(4972), TX(12051)}; invoke(t221098, NM(286), SITE(140774), t221099, uint32_t(2)); }); });
(void)({ const Value t221100 = P15_93990; ({ const Value t221101[] = {TX(1946), TX(12052)}; invoke(t221100, NM(286), SITE(140775), t221101, uint32_t(2)); }); });
{ double x_93999 = 34.6;
for (; (x_93999 < 47.6); (void)(x_93999 = (x_93999 + 1.4))) {
(void)({ const Value t221103 = P15_93990; ({ const Value t221104[] = {glue({TX(260), Value(x_93999), TX(12053), Value(x_93999), TX(12054)}), Value(0.22), TX(242), Value(0.35)}; invoke(t221103, NM(569), SITE(140776), t221104, uint32_t(4)); }); });
} }
for (Walk t221105(listed({Value(53.0), Value(54.8)})); t221105.next();) { Value y_94000 = t221105.now();
(void)({ const Value t221106 = P15_93990; ({ const Value t221107[] = {glue({TX(11575), y_94000, TX(12055), y_94000}), Value(0.22), TX(242), Value(0.3)}; invoke(t221106, NM(569), SITE(140777), t221107, uint32_t(4)); }); });
}
(void)({ const Value t221108 = P15_93990; ({ const Value t221109[] = {t_93996, Value(0.4), TX(242), Value(0.8)}; invoke(t221108, NM(569), SITE(140778), t221109, uint32_t(4)); }); });
Value b_93997 = TX(12056);
(void)({ const Value t221110 = P15_93990; ({ const Value t221111[] = {b_93997, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t221110, NM(201), SITE(140779), t221111, uint32_t(2)); }); });
(void)({ const Value t221112 = P15_93990; ({ const Value t221113[] = {b_93997, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t221112, NM(265), SITE(140780), t221113, uint32_t(4)); }); });
(void)({ const Value t221114 = P15_93990; ({ const Value t221115[] = {b_93997, Value(0.45), TX(242), Value(0.7)}; invoke(t221114, NM(203), SITE(140781), t221115, uint32_t(4)); }); });
for (Walk t221116(listed({Value(22.6), Value(29.6)})); t221116.next();) { Value x_94001 = t221116.now();
{
(void)({ const Value t221117 = P15_93990; ({ const Value t221118[] = {({ const Value t221119[] = {x_94001, Value(45.0), Value(0.9)}; call(G.el_4245, undefined, t221119, uint32_t(3)); }), TX(2615)}; invoke(t221117, NM(126), SITE(140782), t221118, uint32_t(2)); }); });
(void)({ const Value t221120 = P15_93990; ({ const Value t221121[] = {({ const Value t221122[] = {x_94001, Value(45.0), Value(0.9)}; call(G.el_4245, undefined, t221122, uint32_t(3)); }), Value(0.25), TX(242), Value(0.7)}; invoke(t221120, NM(569), SITE(140783), t221121, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 132698
Value w15982(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94264 = c[0]; 
Value T5_94265 = TX(12357);
(void)({ const Value t222585 = P15_94264; ({ const Value t222586[] = {T5_94265, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t222585, NM(201), SITE(141364), t222586, uint32_t(2)); }); });
(void)({ const Value t222587 = P15_94264; ({ const Value t222588[] = {TX(12358), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(242), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t222587, NM(265), SITE(141365), t222588, uint32_t(4)); }); });
Value A3_94266 = TX(12359);
(void)({ const Value t222589[] = {P15_94264, A3_94266, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood2_4278, undefined, t222589, uint32_t(6)); });
(void)({ const Value t222590 = P15_94264; ({ const Value t222591[] = {A3_94266, Value(0.5), TX(2632), Value(0.85)}; invoke(t222590, NM(203), SITE(141366), t222591, uint32_t(4)); }); });
for (Walk t222592(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t222592.next();) { const Value t222593 = listOf(t222592.now()); Value x_94269 = element(t222593, 0.0); Value y_94270 = element(t222593, 1.0);
{
(void)({ const Value t222594 = P15_94264; ({ const Value t222595[] = {({ const Value t222596[] = {x_94269, y_94270, Value(0.5)}; call(G.ell_4212, undefined, t222596, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t222594, NM(201), SITE(141367), t222595, uint32_t(2)); }); });
(void)({ const Value t222597 = P15_94264; ({ const Value t222598[] = {({ const Value t222599[] = {x_94269, y_94270, Value(0.5)}; call(G.ell_4212, undefined, t222599, uint32_t(3)); }), Value(0.15), TX(2632), Value(0.7)}; invoke(t222597, NM(203), SITE(141368), t222598, uint32_t(4)); }); });
}
}
for (Walk t222600(listed({Value((-42.0)), Value((-37.2))})); t222600.next();) { Value x_94271 = t222600.now();
{
(void)({ const Value t222601[] = {P15_94264, x_94271, Value((-26.0))}; call(G.rocker_4279, undefined, t222601, uint32_t(3)); });
}
}
(void)({ const Value t222602 = P15_94264; ({ const Value t222603[] = {({ const Value t222604[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_4213, undefined, t222604, uint32_t(5)); }), TX(242)}; invoke(t222602, NM(201), SITE(141369), t222603, uint32_t(2)); }); });
(void)({ const Value t222605 = P15_94264; ({ const Value t222606[] = {({ const Value t222607[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box7_4213, undefined, t222607, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t222605, NM(201), SITE(141370), t222606, uint32_t(2)); }); });
(void)({ const Value t222608 = P15_94264; ({ const Value t222609[] = {({ const Value t222610[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_4213, undefined, t222610, uint32_t(5)); }), Value(0.3), TX(2632), Value(0.85)}; invoke(t222608, NM(203), SITE(141371), t222609, uint32_t(4)); }); });
(void)({ const Value t222611[] = {P15_94264, Value((-37.2)), Value((-32.6))}; call(G.rocker_4279, undefined, t222611, uint32_t(3)); });
(void)({ const Value t222612[] = {P15_94264, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_4279, undefined, t222612, uint32_t(5)); });
(void)({ const Value t222613[] = {P15_94264, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_4279, undefined, t222613, uint32_t(5)); });
Value B13_94267 = TX(12360); Value G17_94268 = TX(12361);
(void)({ const Value t222614[] = {P15_94264, B13_94267, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood2_4278, undefined, t222614, uint32_t(6)); });
(void)({ const Value t222615[] = {P15_94264, G17_94268, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood2_4278, undefined, t222615, uint32_t(6)); });
(void)({ const Value t222616 = P15_94264; ({ const Value t222617[] = {G17_94268, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t222616, NM(265), SITE(141372), t222617, uint32_t(4)); }); });
(void)({ const Value t222618 = P15_94264; ({ const Value t222619[] = {TX(12362), Value(0.5), TX(2632), Value(0.8)}; invoke(t222618, NM(203), SITE(141373), t222619, uint32_t(4)); }); });
(void)({ const Value t222620 = P15_94264; ({ const Value t222621[] = {({ const Value t222622[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_4213, undefined, t222622, uint32_t(5)); }), TX(242)}; invoke(t222620, NM(201), SITE(141374), t222621, uint32_t(2)); }); });
(void)({ const Value t222623 = P15_94264; ({ const Value t222624[] = {({ const Value t222625[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_4213, undefined, t222625, uint32_t(5)); }), Value(0.3), TX(2632), Value(0.8)}; invoke(t222623, NM(203), SITE(141375), t222624, uint32_t(4)); }); });
(void)({ const Value t222626 = P15_94264; ({ const Value t222627[] = {({ const Value t222628[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box7_4213, undefined, t222628, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t222626, NM(201), SITE(141376), t222627, uint32_t(2)); }); });
(void)({ const Value t222629 = P15_94264; ({ const Value t222630[] = {TX(12363), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t222629, NM(203), SITE(141377), t222630, uint32_t(4)); }); });
{ double i_94272 = 0.0;
for (; (i_94272 < 5.0); (i_94272 = (i_94272 + 1.0))) {
(void)({ const Value t222632 = P15_94264; ({ const Value t222633[] = {({ const Value t222634[] = {Value((30.8 + (i_94272 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box7_4213, undefined, t222634, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t222632, NM(201), SITE(141378), t222633, uint32_t(2)); }); });
} }
for (Walk t222635(listed({Value(27.8), Value(41.4)})); t222635.next();) { Value x_94273 = t222635.now();
{
(void)({ const Value t222636 = P15_94264; ({ const Value t222637[] = {({ const Value t222638[] = {x_94273, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box7_4213, undefined, t222638, uint32_t(5)); }), TX(2632)}; invoke(t222636, NM(201), SITE(141379), t222637, uint32_t(2)); }); });
(void)({ const Value t222639 = P15_94264; ({ const Value t222640[] = {glue({TX(260), x_94273, TX(12364)}), Value(0.3), TX(242), Value(0.7)}; invoke(t222639, NM(203), SITE(141380), t222640, uint32_t(4)); }); });
}
}
(void)({ const Value t222641 = P15_94264; ({ const Value t222642[] = {TX(12365), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t222641, NM(201), SITE(141381), t222642, uint32_t(2)); }); });
(void)({ const Value t222643 = P15_94264; ({ const Value t222644[] = {TX(12366), Value(0.4), TX(242), Value(0.8)}; invoke(t222643, NM(203), SITE(141382), t222644, uint32_t(4)); }); });
(void)({ const Value t222645[] = {P15_94264, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(2632)}; call(G.slats2_4239, undefined, t222645, uint32_t(7)); });
(void)({ const Value t222646[] = {P15_94264, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(2632)}; call(G.slats2_4239, undefined, t222646, uint32_t(7)); });
(void)({ const Value t222647 = P15_94264; ({ const Value t222648[] = {TX(12367), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t222647, NM(201), SITE(141383), t222648, uint32_t(2)); }); });
(void)({ const Value t222649 = P15_94264; ({ const Value t222650[] = {TX(12368), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t222649, NM(265), SITE(141384), t222650, uint32_t(4)); }); });
(void)({ const Value t222651 = P15_94264; ({ const Value t222652[] = {TX(12369), Value(0.4), TX(242), Value(0.8)}; invoke(t222651, NM(203), SITE(141385), t222652, uint32_t(4)); }); });
(void)({ const Value t222653 = P15_94264; ({ const Value t222654[] = {({ const Value t222655[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_4212, undefined, t222655, uint32_t(3)); }), TX(2632)}; invoke(t222653, NM(201), SITE(141386), t222654, uint32_t(2)); }); });
(void)({ const Value t222656 = P15_94264; ({ const Value t222657[] = {({ const Value t222658[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_4212, undefined, t222658, uint32_t(3)); }), TX(242)}; invoke(t222656, NM(201), SITE(141387), t222657, uint32_t(2)); }); });
(void)({ const Value t222659 = P15_94264; ({ const Value t222660[] = {TX(12370), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t222659, NM(265), SITE(141388), t222660, uint32_t(4)); }); });
(void)({ const Value t222661 = P15_94264; ({ const Value t222662[] = {({ const Value t222663[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_4212, undefined, t222663, uint32_t(3)); }), TX(242)}; invoke(t222661, NM(201), SITE(141389), t222662, uint32_t(2)); }); });
(void)({ const Value t222664 = P15_94264; ({ const Value t222665[] = {({ const Value t222666[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_4212, undefined, t222666, uint32_t(3)); }), TX(2632)}; invoke(t222664, NM(201), SITE(141390), t222665, uint32_t(2)); }); });
(void)({ const Value t222667 = P15_94264; ({ const Value t222668[] = {TX(12371), Value(0.3), TX(242), Value(0.9)}; invoke(t222667, NM(203), SITE(141391), t222668, uint32_t(4)); }); });
(void)({ const Value t222669[] = {P15_94264, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror7_4218, undefined, t222669, uint32_t(5)); });
return undefined;
}
// front 133970
Value w16019(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94618 = c[0]; 
Value D10_94619 = ({ const Value t224850[] = {G.F43_4295}; call(G.sym_4210, undefined, t224850, uint32_t(1)); });
(void)({ const Value t224851 = P15_94618; ({ const Value t224852[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t224851, NM(582), SITE(142253), t224852, uint32_t(3)); }); });
(void)({ const Value t224853[] = {P15_94618, Value(126.0), Value(12.0), Value(18.0)}; call(G.under9_4216, undefined, t224853, uint32_t(4)); });
(void)({ const Value t224854 = P15_94618; ({ const Value t224855[] = {D10_94619}; invoke(t224854, NM(201), SITE(142254), t224855, uint32_t(1)); }); });
(void)({ const Value t224856[] = {P15_94618, D10_94619, Value(94.8), Value(14.0), Value(121.8)}; call(G.round12_4214, undefined, t224856, uint32_t(5)); });
(void)({ const Value t224857[] = {P15_94618, D10_94619, Value(24.0), Value(34.0), Value(48.0), TX(1517), Value(0.1)}; call(G.band6_4215, undefined, t224857, uint32_t(7)); });
Value W9_94620 = TX(12795);
(void)({ const Value t224858[] = {P15_94618, W9_94620, TX(12796), Value(87.0), Value(117.0), listed({listed({Value(33.0), Value(98.0), Value(21.0), Value(12.0)})})}; call(G.pane6_4217, undefined, t224858, uint32_t(6)); });
(void)({ const Value t224859 = P15_94618; ({ const Value t224860[] = {({ const Value t224861[] = {Value(0.0), Value(107.0), Value(14.0), Value(6.0), Value(1.8)}; call(G.box7_4213, undefined, t224861, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t224859, NM(201), SITE(142255), t224860, uint32_t(3)); }); });
(void)({ const Value t224862 = P15_94618; ({ const Value t224863[] = {TX(12797), Value(1.2), TX(242), Value(1.0)}; invoke(t224862, NM(203), SITE(142256), t224863, uint32_t(4)); }); });
(void)({ const Value t224864 = P15_94618; ({ const Value t224865[] = {W9_94620, Value(0.5), TX(2594), Value(0.9)}; invoke(t224864, NM(203), SITE(142257), t224865, uint32_t(4)); }); });
Value N8_94621 = TX(12798);
(void)({ const Value t224866 = P15_94618; ({ const Value t224867[] = {N8_94621, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1456), Value(0.55)}), listed({Value(0.55), TX(1456), Value(0.2)}), listed({Value(1.0), TX(1517), Value(0.1)})})}; invoke(t224866, NM(265), SITE(142258), t224867, uint32_t(4)); }); });
(void)({ const Value t224868 = P15_94618; ({ const Value t224869[] = {TX(12799), Value(0.5), TX(2589), Value(0.75)}; invoke(t224868, NM(569), SITE(142259), t224869, uint32_t(4)); }); });
(void)({ const Value t224870 = P15_94618; ({ const Value t224871[] = {TX(12800), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(1517), Value(0.2)}), listed({Value(1.0), TX(1517), Value(0.05)})})}; invoke(t224870, NM(1869), SITE(142260), t224871, uint32_t(4)); }); });
Value V4_94622 = TX(12801);
(void)({ const Value t224872 = P15_94618; ({ const Value t224873[] = {V4_94622, TX(242)}; invoke(t224872, NM(126), SITE(142261), t224873, uint32_t(2)); }); });
{ double x_94626 = 26.0;
for (; (x_94626 < 43.0); (void)(x_94626 = (x_94626 + 1.8))) {
(void)({ const Value t224875 = P15_94618; ({ const Value t224876[] = {glue({TX(260), Value(x_94626), TX(12802), Value(x_94626), TX(12803)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t224875, NM(569), SITE(142262), t224876, uint32_t(4)); }); });
} }
(void)({ const Value t224877 = P15_94618; ({ const Value t224878[] = {V4_94622, Value(0.45), TX(2589), Value(0.8)}; invoke(t224877, NM(569), SITE(142263), t224878, uint32_t(4)); }); });
(void)({ const Value t224879 = P15_94618; ({ const Value t224880[] = {TX(12804), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1456), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t224879, NM(1869), SITE(142264), t224880, uint32_t(4)); }); });
(void)({ const Value t224881 = P15_94618; ({ const Value t224882[] = {TX(12805), TX(242)}; invoke(t224881, NM(201), SITE(142265), t224882, uint32_t(2)); }); });
(void)({ const Value t224883 = P15_94618; ({ const Value t224884[] = {TX(12806), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.34)})})}; invoke(t224883, NM(265), SITE(142266), t224884, uint32_t(4)); }); });
(void)({ const Value t224885 = P15_94618; ({ const Value t224886[] = {({ const Value t224887[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_4212, undefined, t224887, uint32_t(4)); }), TX(1523)}; invoke(t224885, NM(201), SITE(142267), t224886, uint32_t(2)); }); });
(void)({ const Value t224888 = P15_94618; ({ const Value t224889[] = {({ const Value t224890[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_4212, undefined, t224890, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t224888, NM(201), SITE(142268), t224889, uint32_t(2)); }); });
(void)({ const Value t224891 = P15_94618; ({ const Value t224892[] = {({ const Value t224893[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_4212, undefined, t224893, uint32_t(4)); }), TX(1523)}; invoke(t224891, NM(201), SITE(142269), t224892, uint32_t(2)); }); });
(void)({ const Value t224894 = P15_94618; ({ const Value t224895[] = {({ const Value t224896[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_4212, undefined, t224896, uint32_t(4)); }), Value(0.3), TX(2589), Value(0.7)}; invoke(t224894, NM(203), SITE(142270), t224895, uint32_t(4)); }); });
Value L3_94623 = TX(12807);
(void)({ const Value t224897 = P15_94618; ({ const Value t224898[] = {L3_94623, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t224897, NM(126), SITE(142271), t224898, uint32_t(2)); }); });
(void)({ const Value t224899 = P15_94618; ({ const Value t224900[] = {L3_94623, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t224899, NM(1869), SITE(142272), t224900, uint32_t(4)); }); });
(void)({ const Value t224901 = P15_94618; ({ const Value t224902[] = {({ const Value t224903[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_4212, undefined, t224903, uint32_t(3)); }), TX(242)}; invoke(t224901, NM(126), SITE(142273), t224902, uint32_t(2)); }); });
(void)({ const Value t224904 = P15_94618; ({ const Value t224905[] = {({ const Value t224906[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_4212, undefined, t224906, uint32_t(3)); }), TX(1523)}; invoke(t224904, NM(126), SITE(142274), t224905, uint32_t(2)); }); });
(void)({ const Value t224907 = P15_94618; ({ const Value t224908[] = {TX(212), ({ const Value t224909[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_4212, undefined, t224909, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t224907, NM(286), SITE(142275), t224908, uint32_t(3)); }); });
(void)({ const Value t224910 = P15_94618; ({ const Value t224911[] = {({ const Value t224912[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_4212, undefined, t224912, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t224910, NM(126), SITE(142276), t224911, uint32_t(3)); }); });
(void)({ const Value t224913 = P15_94618; ({ const Value t224914[] = {TX(12808), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t224913, NM(126), SITE(142277), t224914, uint32_t(2)); }); });
(void)({ const Value t224915 = P15_94618; ({ const Value t224916[] = {TX(1946), TX(12809), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t224915, NM(286), SITE(142278), t224916, uint32_t(3)); }); });
(void)({ const Value t224917 = P15_94618; ({ const Value t224918[] = {TX(9002), TX(12810), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t224917, NM(286), SITE(142279), t224918, uint32_t(3)); }); });
(void)({ const Value t224919 = P15_94618; ({ const Value t224920[] = {L3_94623, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(0.6), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t224919, NM(1869), SITE(142280), t224920, uint32_t(4)); }); });
(void)({ const Value t224921 = P15_94618; ({ const Value t224922[] = {L3_94623, Value(0.5), TX(2589), Value(0.85)}; invoke(t224921, NM(569), SITE(142281), t224922, uint32_t(4)); }); });
Value O2_94624 = TX(12811);
(void)({ const Value t224923 = P15_94618; ({ const Value t224924[] = {TX(12812), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(1456), Value(0.3)}), listed({Value(0.4), TX(1517), Value(0.04)}), listed({Value(1.0), TX(1517), Value(0.14)})})}; invoke(t224923, NM(1869), SITE(142282), t224924, uint32_t(4)); }); });
(void)({ const Value t224925 = P15_94618; ({ const Value t224926[] = {O2_94624, TX(242)}; invoke(t224925, NM(126), SITE(142283), t224926, uint32_t(2)); }); });
(void)({ const Value t224927[] = {P15_94618, O2_94624, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_4296, undefined, t224927, uint32_t(10)); });
(void)({ const Value t224928[] = {P15_94618, TX(12813), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_4296, undefined, t224928, uint32_t(10)); });
(void)({ const Value t224929 = P15_94618; ({ const Value t224930[] = {O2_94624, Value(0.55), TX(2589), Value(0.8)}; invoke(t224929, NM(569), SITE(142284), t224930, uint32_t(4)); }); });
(void)({ const Value t224931 = P15_94618; ({ const Value t224932[] = {TX(12814), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t224931, NM(1869), SITE(142285), t224932, uint32_t(4)); }); });
Value G17_94625 = TX(12815);
(void)({ const Value t224933 = P15_94618; ({ const Value t224934[] = {G17_94625, TX(242)}; invoke(t224933, NM(201), SITE(142286), t224934, uint32_t(2)); }); });
(void)({ const Value t224935[] = {P15_94618, G17_94625, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_4296, undefined, t224935, uint32_t(10)); });
(void)({ const Value t224936 = P15_94618; ({ const Value t224937[] = {G17_94625, Value(0.55), TX(2589), Value(0.8)}; invoke(t224936, NM(203), SITE(142287), t224937, uint32_t(4)); }); });
(void)({ const Value t224938 = P15_94618; ({ const Value t224939[] = {TX(12816), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t224938, NM(201), SITE(142288), t224939, uint32_t(2)); }); });
(void)({ const Value t224940 = P15_94618; ({ const Value t224941[] = {TX(12817), Value(0.4), TX(242), Value(0.8)}; invoke(t224940, NM(203), SITE(142289), t224941, uint32_t(4)); }); });
(void)({ const Value t224942 = P15_94618; ({ const Value t224943[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t224942, NM(614), SITE(142290), t224943, uint32_t(4)); }); });
return undefined;
}
// rear 134153
Value w16026(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94663 = c[0]; 
(void)({ const Value t225112 = P15_94663; ({ const Value t225113[] = {({ const Value t225114[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_4164, undefined, t225114, uint32_t(4)); }), TX(242)}; invoke(t225112, NM(201), SITE(142354), t225113, uint32_t(2)); }); });
(void)({ const Value t225115 = P15_94663; ({ const Value t225116[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t225115, NM(582), SITE(142355), t225116, uint32_t(3)); }); });
(void)({ const Value t225117[] = {P15_94663, ({ const Value t225118[] = {G.E45r_4301}; call(G.half2_4159, undefined, t225118, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint2_4166, undefined, t225117, uint32_t(6)); });
Value T5_94664 = ({ const Value t225119[] = {TX(12848)}; call(G.half2_4159, undefined, t225119, uint32_t(1)); });
(void)({ const Value t225120 = P15_94663; ({ const Value t225121[] = {T5_94664, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t225120, NM(201), SITE(142356), t225121, uint32_t(2)); }); });
(void)({ const Value t225122 = P15_94663; ({ const Value t225123[] = {T5_94664, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t225122, NM(265), SITE(142357), t225123, uint32_t(4)); }); });
(void)({ const Value t225124 = P15_94663; ({ const Value t225125[] = {({ const Value t225126[] = {TX(12849)}; call(G.shut_4161, undefined, t225126, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(1517), Value(0.2)}), listed({Value(0.6), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t225124, NM(1869), SITE(142358), t225125, uint32_t(4)); }); });
(void)({ const Value t225127 = P15_94663; ({ const Value t225128[] = {({ const Value t225129[] = {TX(12850)}; call(G.shut_4161, undefined, t225129, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t225127, NM(1869), SITE(142359), t225128, uint32_t(4)); }); });
(void)({ const Value t225130 = P15_94663; ({ const Value t225131[] = {({ const Value t225132[] = {TX(12851)}; call(G.run4_4162, undefined, t225132, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.6)}; invoke(t225130, NM(569), SITE(142360), t225131, uint32_t(4)); }); });
(void)({ const Value t225133 = P15_94663; ({ const Value t225134[] = {({ const Value t225135[] = {TX(12852)}; call(G.half2_4159, undefined, t225135, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t225133, NM(201), SITE(142361), t225134, uint32_t(2)); }); });
(void)({ const Value t225136 = P15_94663; ({ const Value t225137[] = {({ const Value t225138[] = {TX(12853)}; call(G.half2_4159, undefined, t225138, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1511)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t225136, NM(265), SITE(142362), t225137, uint32_t(4)); }); });
(void)({ const Value t225139 = P15_94663; ({ const Value t225140[] = {({ const Value t225141[] = {TX(12854)}; call(G.shut_4161, undefined, t225141, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)}), Value(0.75)}; invoke(t225139, NM(126), SITE(142363), t225140, uint32_t(3)); }); });
(void)({ const Value t225142 = P15_94663; ({ const Value t225143[] = {({ const Value t225144[] = {Value((-9.6)), Value(98.6), Value(19.2), Value(4.2), Value(1.8)}; call(G.box6_4164, undefined, t225144, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t225142, NM(201), SITE(142364), t225143, uint32_t(3)); }); });
Value l_94665 = ({ const Value t225145[] = {TX(12855)}; call(G.half2_4159, undefined, t225145, uint32_t(1)); });
(void)({ const Value t225146 = P15_94663; ({ const Value t225147[] = {l_94665, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t225146, NM(265), SITE(142365), t225147, uint32_t(4)); }); });
(void)({ const Value t225148 = P15_94663; ({ const Value t225149[] = {({ const Value t225150[] = {TX(12856)}; call(G.run4_4162, undefined, t225150, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.55)}; invoke(t225148, NM(203), SITE(142366), t225149, uint32_t(4)); }); });
(void)({ const Value t225151 = P15_94663; ({ const Value t225152[] = {({ const Value t225153[] = {TX(12857)}; call(G.shut_4161, undefined, t225153, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t225151, NM(126), SITE(142367), t225152, uint32_t(2)); }); });
for (Walk t225154(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t225154.next();) { Value y_94670 = t225154.now();
(void)({ const Value t225155 = P15_94663; ({ const Value t225156[] = {glue({TX(12858), y_94670, TX(12859)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t225155, NM(569), SITE(142368), t225156, uint32_t(4)); }); });
}
Value lip_94666 = ({ const Value t225157[] = {TX(12860)}; call(G.half2_4159, undefined, t225157, uint32_t(1)); });
(void)({ const Value t225158 = P15_94663; ({ const Value t225159[] = {lip_94666}; invoke(t225158, NM(201), SITE(142369), t225159, uint32_t(1)); }); });
(void)({ const Value t225160 = P15_94663; ({ const Value t225161[] = {lip_94666, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.5), TX(1456), Value(0.06)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t225160, NM(265), SITE(142370), t225161, uint32_t(4)); }); });
(void)({ const Value t225162 = P15_94663; ({ const Value t225163[] = {({ const Value t225164[] = {TX(12861)}; call(G.arch2_4160, undefined, t225164, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.8)}; invoke(t225162, NM(203), SITE(142371), t225163, uint32_t(4)); }); });
(void)({ const Value t225165 = P15_94663; ({ const Value t225166[] = {({ const Value t225167[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box6_4164, undefined, t225167, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t225165, NM(126), SITE(142372), t225166, uint32_t(3)); }); });
(void)({ const Value t225168 = P15_94663; ({ const Value t225169[] = {TX(1522), ({ const Value t225170[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box6_4164, undefined, t225170, uint32_t(5)); }), TX(9000)}; invoke(t225168, NM(286), SITE(142373), t225169, uint32_t(3)); }); });
Value h4_94667 = ({ const Value t225171[] = {TX(12862)}; call(G.half2_4159, undefined, t225171, uint32_t(1)); });
(void)({ const Value t225172 = P15_94663; ({ const Value t225173[] = {h4_94667, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(1456), Value(0.14)}), listed({Value(0.5), TX(1517), Value(0.06)}), listed({Value(1.0), TX(1857), Value(0.6)})})}; invoke(t225172, NM(265), SITE(142374), t225173, uint32_t(4)); }); });
(void)({ const Value t225174 = P15_94663; ({ const Value t225175[] = {({ const Value t225176[] = {TX(12863)}; call(G.arch2_4160, undefined, t225176, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t225174, NM(203), SITE(142375), t225175, uint32_t(4)); }); });
for (Walk t225177(listed({listed({Value(55.6), Value(71.6), TX(47)}), listed({Value(40.0), Value(72.6), TX(1946)})})); t225177.next();) { const Value t225178 = listOf(t225177.now()); Value x_94671 = element(t225178, 0.0); Value y_94672 = element(t225178, 1.0); Value k_94673 = element(t225178, 2.0);
{
(void)({ const Value t225179 = P15_94663; ({ const Value t225180[] = {({ const Value t225181[] = {x_94671, y_94672, Value(7.0)}; call(G.ov3_4163, undefined, t225181, uint32_t(3)); }), listed({Value(12.0), Value(12.0), Value(13.0)})}; invoke(t225179, NM(126), SITE(142376), t225180, uint32_t(2)); }); });
(void)({ const Value t225182 = P15_94663; ({ const Value t225183[] = {TX(192), ({ const Value t225184[] = {x_94671, y_94672, Value(5.9)}; call(G.ov3_4163, undefined, t225184, uint32_t(3)); }), listed({Value(122.0), Value(8.0), Value(12.0)})}; invoke(t225182, NM(286), SITE(142377), t225183, uint32_t(3)); }); });
if (equal(k_94673, TX(47))) {
(void)({ const Value t225185 = P15_94663; ({ const Value t225186[] = {TX(4972), ({ const Value t225187[] = {x_94671, y_94672, Value(3.5)}; call(G.ov3_4163, undefined, t225187, uint32_t(3)); }), listed({Value(158.0), Value(14.0), Value(18.0)})}; invoke(t225185, NM(286), SITE(142378), t225186, uint32_t(3)); }); });
} else {
(void)({ const Value t225188 = P15_94663; ({ const Value t225189[] = {TX(1946), ({ const Value t225190[] = {x_94671, y_94672, Value(3.2)}; call(G.ov3_4163, undefined, t225190, uint32_t(3)); }), listed({Value(150.0), Value(34.0), Value(26.0)})}; invoke(t225188, NM(286), SITE(142379), t225189, uint32_t(3)); }); });
}
(void)({ const Value t225191 = P15_94663; ({ const Value t225192[] = {({ const Value t225193[] = {x_94671, y_94672, Value(4.2)}; call(G.ov3_4163, undefined, t225193, uint32_t(3)); }), Value(0.7), listed({Value(54.0), Value(4.0), Value(8.0)}), Value(0.9)}; invoke(t225191, NM(569), SITE(142380), t225192, uint32_t(4)); }); });
(void)({ const Value t225194 = P15_94663; ({ const Value t225195[] = {({ const Value t225196[] = {x_94671, y_94672, Value(5.9)}; call(G.ov3_4163, undefined, t225196, uint32_t(3)); }), Value((num(y_94672) - 6.0)), add(y_94672, Value(6.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.55), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t225194, NM(1869), SITE(142381), t225195, uint32_t(4)); }); });
(void)({ const Value t225197 = P15_94663; ({ const Value t225198[] = {({ const Value t225199[] = {Value((num(x_94671) - 1.8)), add(y_94672, Value(2.8)), Value(1.5), Value(0.8)}; call(G.ov3_4163, undefined, t225199, uint32_t(4)); }), TX(263), Value(0.4)}; invoke(t225197, NM(126), SITE(142382), t225198, uint32_t(3)); }); });
}
}
(void)({ const Value t225200 = P15_94663; ({ const Value t225201[] = {({ const Value t225202[] = {TX(12864)}; call(G.run4_4162, undefined, t225202, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.6)}; invoke(t225200, NM(203), SITE(142383), t225201, uint32_t(4)); }); });
(void)({ const Value t225203 = P15_94663; ({ const Value t225204[] = {({ const Value t225205[] = {TX(12865)}; call(G.run4_4162, undefined, t225205, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.6)}; invoke(t225203, NM(203), SITE(142384), t225204, uint32_t(4)); }); });
Value M7_94668 = ({ const Value t225206[] = {TX(12866)}; call(G.half2_4159, undefined, t225206, uint32_t(1)); });
(void)({ const Value t225207 = P15_94663; ({ const Value t225208[] = {M7_94668, TX(242)}; invoke(t225207, NM(201), SITE(142385), t225208, uint32_t(2)); }); });
(void)({ const Value t225209 = P15_94663; ({ const Value t225210[] = {M7_94668, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t225209, NM(265), SITE(142386), t225210, uint32_t(4)); }); });
(void)({ const Value t225211 = P15_94663; ({ const Value t225212[] = {({ const Value t225213[] = {TX(12867)}; call(G.arch2_4160, undefined, t225213, uint32_t(1)); }), Value(0.8), TX(1456), Value(0.3)}; invoke(t225211, NM(203), SITE(142387), t225212, uint32_t(4)); }); });
(void)({ const Value t225214 = P15_94663; ({ const Value t225215[] = {({ const Value t225216[] = {TX(12868)}; call(G.arch2_4160, undefined, t225216, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.9)}; invoke(t225214, NM(203), SITE(142388), t225215, uint32_t(4)); }); });
{ double y_94674 = 31.0;
for (; (y_94674 < 53.0); (void)(y_94674 = (y_94674 + 1.7))) {
{
double w_94675 = ((y_94674 < 42.0) ? (60.0 - ((y_94674 - 31.0) * 0.42)) : (55.0 - ((y_94674 - 42.0) * 2.1)));
if ((w_94675 > 27.0)) {
(void)({ const Value t225218 = P15_94663; ({ const Value t225219[] = {glue({TX(12869), Value(y_94674), TX(9424), Value(Jround(w_94675))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t225218, NM(569), SITE(142389), t225219, uint32_t(4)); }); });
}
}
} }
{ double x_94676 = 29.0;
for (; (x_94676 < 58.0); (void)(x_94676 = (x_94676 + 2.2))) {
(void)({ const Value t225221 = P15_94663; ({ const Value t225222[] = {glue({TX(260), Value(x_94676), TX(12870), Value(Jround(((x_94676 < 44.0) ? 51.0 : (50.0 - ((x_94676 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t225221, NM(569), SITE(142390), t225222, uint32_t(4)); }); });
} }
(void)({ const Value t225223 = P15_94663; ({ const Value t225224[] = {TX(12871), ({ const Value t225225[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_4164, undefined, t225225, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t225223, NM(286), SITE(142391), t225224, uint32_t(3)); }); });
(void)({ const Value t225226 = P15_94663; ({ const Value t225227[] = {TX(12871), ({ const Value t225228[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_4164, undefined, t225228, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t225226, NM(286), SITE(142392), t225227, uint32_t(3)); }); });
(void)({ const Value t225229 = P15_94663; ({ const Value t225230[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t225229, NM(614), SITE(142393), t225230, uint32_t(4)); }); });
Value D10_94669 = ({ const Value t225231[] = {TX(12872)}; call(G.half2_4159, undefined, t225231, uint32_t(1)); });
(void)({ const Value t225232 = P15_94663; ({ const Value t225233[] = {D10_94669, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t225232, NM(265), SITE(142394), t225233, uint32_t(4)); }); });
(void)({ const Value t225234 = P15_94663; ({ const Value t225235[] = {({ const Value t225236[] = {TX(12872)}; call(G.half2_4159, undefined, t225236, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.8)}; invoke(t225234, NM(203), SITE(142395), t225235, uint32_t(4)); }); });
for (Walk t225237(listed({Value(18.0), Value(32.0), Value(46.0)})); t225237.next();) { Value x_94677 = t225237.now();
(void)({ const Value t225238 = P15_94663; ({ const Value t225239[] = {glue({TX(260), x_94677, TX(12873), Value((num(x_94677) - 0.6)), TX(1), Value((less(x_94677, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t225238, NM(569), SITE(142396), t225239, uint32_t(4)); }); });
}
(void)({ const Value t225240 = P15_94663; ({ const Value t225241[] = {({ const Value t225242[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box6_4164, undefined, t225242, uint32_t(5)); }), TX(242)}; invoke(t225240, NM(201), SITE(142397), t225241, uint32_t(2)); }); });
(void)({ const Value t225243 = P15_94663; ({ const Value t225244[] = {Value((-4.1)), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t225243, NM(786), SITE(142398), t225244, uint32_t(5)); }); });
(void)({ const Value t225245 = P15_94663; ({ const Value t225246[] = {Value(4.1), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t225245, NM(786), SITE(142399), t225246, uint32_t(5)); }); });
(void)({ const Value t225247 = P15_94663; ({ const Value t225248[] = {({ const Value t225249[] = {TX(12874)}; call(G.half2_4159, undefined, t225249, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t225247, NM(201), SITE(142400), t225248, uint32_t(3)); }); });
(void)({ const Value t225250 = P15_94663; ({ const Value t225251[] = {({ const Value t225252[] = {TX(12875)}; call(G.run4_4162, undefined, t225252, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.7)}; invoke(t225250, NM(569), SITE(142401), t225251, uint32_t(4)); }); });
return undefined;
}
// rear 135655
Value w16085(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94987 = c[0]; 
(void)({ const Value t228126 = P15_94987; ({ const Value t228127[] = {({ const Value t228128[] = {TX(13417)}; call(G.half2_4159, undefined, t228128, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t228126, NM(201), SITE(143388), t228127, uint32_t(2)); }); });
(void)({ const Value t228129 = P15_94987; ({ const Value t228130[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t228129, NM(582), SITE(143389), t228130, uint32_t(3)); }); });
for (Walk t228131(listed({Value(1.0), Value((-1.0))})); t228131.next();) { Value s2_94992 = t228131.now();
{
Value d_94993 = ({ const Value t228132[] = {glue({Value((num(s2_94992) * 17.0)), TX(13418), Value((num(s2_94992) * 21.0)), TX(13419), Value((num(s2_94992) * 57.0)), TX(13420), Value((num(s2_94992) * 59.0)), TX(13421)})}; call(G.shut_4161, undefined, t228132, uint32_t(1)); });
(void)({ const Value t228133 = P15_94987; ({ const Value t228134[] = {d_94993, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t228133, NM(265), SITE(143390), t228134, uint32_t(4)); }); });
}
}
(void)({ const Value t228135 = P15_94987; ({ const Value t228136[] = {TX(13422), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t228135, NM(569), SITE(143391), t228136, uint32_t(4)); }); });
Value G17_94988 = ({ const Value t228137[] = {TX(13423)}; call(G.half2_4159, undefined, t228137, uint32_t(1)); });
(void)({ const Value t228138 = P15_94987; ({ const Value t228139[] = {G17_94988, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t228138, NM(201), SITE(143392), t228139, uint32_t(2)); }); });
(void)({ const Value t228140 = P15_94987; ({ const Value t228141[] = {G17_94988, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.12)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t228140, NM(265), SITE(143393), t228141, uint32_t(4)); }); });
(void)({ const Value t228142 = P15_94987; ({ const Value t228143[] = {G17_94988, Value(0.5), TX(242), Value(0.8)}; invoke(t228142, NM(203), SITE(143394), t228143, uint32_t(4)); }); });
(void)({ const Value t228144 = P15_94987; ({ const Value t228145[] = {({ const Value t228146[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_4164, undefined, t228146, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t228144, NM(201), SITE(143395), t228145, uint32_t(2)); }); });
(void)({ const Value t228147 = P15_94987; ({ const Value t228148[] = {({ const Value t228149[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_4164, undefined, t228149, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t228147, NM(203), SITE(143396), t228148, uint32_t(4)); }); });
for (Walk t228150(listed({Value((-6.8)), Value(6.8)})); t228150.next();) { Value x_94994 = t228150.now();
for (Walk t228151(listed({Value(26.4), Value(34.6)})); t228151.next();) { Value y_94995 = t228151.now();
(void)({ const Value t228152 = P15_94987; ({ const Value t228153[] = {({ const Value t228154[] = {x_94994, y_94995, Value(0.8)}; call(G.ov3_4163, undefined, t228154, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t228152, NM(201), SITE(143397), t228153, uint32_t(2)); }); });
}
}
(void)({ const Value t228155 = P15_94987; ({ const Value t228156[] = {TX(13424), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t228155, NM(569), SITE(143398), t228156, uint32_t(4)); }); });
(void)({ const Value t228157 = P15_94987; ({ const Value t228158[] = {TX(13425), Value(0.5), TX(263), Value(0.3)}; invoke(t228157, NM(569), SITE(143399), t228158, uint32_t(4)); }); });
(void)({ const Value t228159 = P15_94987; ({ const Value t228160[] = {TX(13426), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t228159, NM(569), SITE(143400), t228160, uint32_t(4)); }); });
Value C6_94989 = ({ const Value t228161[] = {TX(13427)}; call(G.shut_4161, undefined, t228161, uint32_t(1)); });
(void)({ const Value t228162 = P15_94987; ({ const Value t228163[] = {C6_94989, TX(1544)}; invoke(t228162, NM(126), SITE(143401), t228163, uint32_t(2)); }); });
(void)({ const Value t228164 = P15_94987; ({ const Value t228165[] = {C6_94989, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1857), Value(0.55)}), listed({Value(0.4), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.08)})})}; invoke(t228164, NM(1869), SITE(143402), t228165, uint32_t(4)); }); });
(void)({ const Value t228166 = P15_94987; ({ const Value t228167[] = {({ const Value t228168[] = {TX(13428)}; call(G.run4_4162, undefined, t228168, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.8)}; invoke(t228166, NM(569), SITE(143403), t228167, uint32_t(4)); }); });
Value D10_94990 = ({ const Value t228169[] = {TX(13429)}; call(G.half2_4159, undefined, t228169, uint32_t(1)); });
(void)({ const Value t228170 = P15_94987; ({ const Value t228171[] = {D10_94990, TX(1544)}; invoke(t228170, NM(201), SITE(143404), t228171, uint32_t(2)); }); });
(void)({ const Value t228172 = P15_94987; ({ const Value t228173[] = {D10_94990, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.12), TX(1517), Value(0.1)}), listed({Value(0.34), TX(1456), Value(0.14)}), listed({Value(0.42), TX(1517), Value(0.12)}), listed({Value(0.7), TX(1456), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.34)})})}; invoke(t228172, NM(265), SITE(143405), t228173, uint32_t(4)); }); });
(void)({ const Value t228174 = P15_94987; ({ const Value t228175[] = {D10_94990, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.1), TX(263), Value(0.1)}), listed({Value(0.2), TX(242), Value(0.12)}), listed({Value(0.3), TX(242), Value(0.16)}), listed({Value(0.42), TX(263), Value(0.08)}), listed({Value(0.5), TX(263), Value(0.14)}), listed({Value(0.58), TX(263), Value(0.08)}), listed({Value(0.7), TX(242), Value(0.16)}), listed({Value(0.8), TX(242), Value(0.12)}), listed({Value(0.9), TX(263), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t228174, NM(1868), SITE(143406), t228175, uint32_t(4)); }); });
(void)({ const Value t228176 = P15_94987; ({ const Value t228177[] = {({ const Value t228178[] = {TX(13430)}; call(G.run4_4162, undefined, t228178, uint32_t(1)); }), Value(0.4), TX(242), Value(0.4)}; invoke(t228176, NM(203), SITE(143407), t228177, uint32_t(4)); }); });
(void)({ const Value t228179 = P15_94987; ({ const Value t228180[] = {({ const Value t228181[] = {TX(13431)}; call(G.run4_4162, undefined, t228181, uint32_t(1)); }), Value(0.4), TX(242), Value(0.4)}; invoke(t228179, NM(203), SITE(143408), t228180, uint32_t(4)); }); });
Value L3_94991 = ({ const Value t228182[] = {TX(13432)}; call(G.half2_4159, undefined, t228182, uint32_t(1)); });
(void)({ const Value t228183 = P15_94987; ({ const Value t228184[] = {L3_94991, TX(1544)}; invoke(t228183, NM(201), SITE(143409), t228184, uint32_t(2)); }); });
(void)({ const Value t228185 = P15_94987; ({ const Value t228186[] = {L3_94991, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.5), TX(242), Value(0.15)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t228185, NM(265), SITE(143410), t228186, uint32_t(4)); }); });
(void)({ const Value t228187 = P15_94987; ({ const Value t228188[] = {({ const Value t228189[] = {TX(13433)}; call(G.run4_4162, undefined, t228189, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t228187, NM(203), SITE(143411), t228188, uint32_t(4)); }); });
(void)({ const Value t228190 = P15_94987; ({ const Value t228191[] = {({ const Value t228192[] = {Value(83.4), Value(51.6), Value(8.6)}; call(G.ov3_4163, undefined, t228192, uint32_t(3)); }), listed({Value(18.0), Value(19.0), Value(21.0)})}; invoke(t228190, NM(126), SITE(143412), t228191, uint32_t(2)); }); });
(void)({ const Value t228193 = P15_94987; ({ const Value t228194[] = {TX(47), ({ const Value t228195[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov3_4163, undefined, t228195, uint32_t(3)); }), listed({Value(158.0), Value(18.0), Value(22.0)})}; invoke(t228193, NM(286), SITE(143413), t228194, uint32_t(3)); }); });
(void)({ const Value t228196 = P15_94987; ({ const Value t228197[] = {TX(1946), ({ const Value t228198[] = {Value(83.4), Value(51.6), Value(2.6)}; call(G.ov3_4163, undefined, t228198, uint32_t(3)); }), listed({Value(176.0), Value(62.0), Value(28.0)})}; invoke(t228196, NM(286), SITE(143414), t228197, uint32_t(3)); }); });
(void)({ const Value t228199 = P15_94987; ({ const Value t228200[] = {({ const Value t228201[] = {Value(83.4), Value(51.6), Value(5.0)}; call(G.ov3_4163, undefined, t228201, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(8.0), Value(12.0)}), Value(0.8)}; invoke(t228199, NM(569), SITE(143415), t228200, uint32_t(4)); }); });
(void)({ const Value t228202 = P15_94987; ({ const Value t228203[] = {({ const Value t228204[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov3_4163, undefined, t228204, uint32_t(3)); }), Value(44.0), Value(59.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t228202, NM(1869), SITE(143416), t228203, uint32_t(4)); }); });
(void)({ const Value t228205 = P15_94987; ({ const Value t228206[] = {({ const Value t228207[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box6_4164, undefined, t228207, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t228205, NM(201), SITE(143417), t228206, uint32_t(2)); }); });
(void)({ const Value t228208 = P15_94987; ({ const Value t228209[] = {TX(1689), ({ const Value t228210[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box6_4164, undefined, t228210, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t228208, NM(286), SITE(143418), t228209, uint32_t(3)); }); });
if (!truthy(get(get(P15_94987, NM(142), SITE(143419)), NM(1019), SITE(143420)))) {
{
(void)({ const Value t228211 = P15_94987; ({ const Value t228212[] = {TX(13434), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t228211, NM(201), SITE(143421), t228212, uint32_t(2)); }); });
Value W9_94996 = TX(13435);
(void)({ const Value t228213 = P15_94987; ({ const Value t228214[] = {W9_94996, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t228213, NM(201), SITE(143422), t228214, uint32_t(2)); }); });
(void)({ const Value t228215 = P15_94987; ({ const Value t228216[] = {W9_94996, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(263), Value(0.04)}), listed({Value(0.9), TX(263), Value(0.12)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t228215, NM(265), SITE(143423), t228216, uint32_t(4)); }); });
(void)({ const Value t228217 = P15_94987; ({ const Value t228218[] = {TX(13436), Value(0.5), TX(242), Value(0.8)}; invoke(t228217, NM(203), SITE(143424), t228218, uint32_t(4)); }); });
(void)({ const Value t228219 = P15_94987; ({ const Value t228220[] = {TX(13437), TX(1544)}; invoke(t228219, NM(126), SITE(143425), t228220, uint32_t(2)); }); });
}
}
return undefined;
}
// function 136081
Value w16105(const Call& c) { (void)c;     Value q2_95153 = c[0]; 
return element(q2_95153, 1.0);
}
// draw 136144
Value w16116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95221 = c[0]; Value L3_95222 = c[1]; Value X_95223 = c[2]; 
const Value t229058 = listOf(({ const Value t229057[] = {P15_95221, L3_95222, X_95223, made(SHAPE(2151), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_4333, undefined, t229057, uint32_t(4)); })); Value x_95224 = element(t229058, 0.0); Value y_95225 = element(t229058, 1.0);
(void)({ const Value t229059[] = {P15_95221, ({ const Value t229060[] = {Value((num(x_95224) * 0.52)), Value(0.0), Value((num(x_95224) * 0.36)), Value((num(y_95225) - 1.0))}; call(G.between4_4344, undefined, t229060, uint32_t(4)); }), Value(0.0), y_95225, Value(0.15)}; call(G.raise_4336, undefined, t229059, uint32_t(5)); });
(void)({ const Value t229061[] = {P15_95221, Value((num(x_95224) * 0.52)), Value((num(x_95224) * 0.36)), Value(0.0), Value((num(y_95225) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_4330, undefined, t229061, uint32_t(7)); });
(void)({ const Value t229062[] = {P15_95221, ({ const Value t229063[] = {Value((num(x_95224) * 0.52)), Value(0.0), Value((num(x_95224) * 0.36)), Value((num(y_95225) - 1.0))}; call(G.two7_4342, undefined, t229063, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4335, undefined, t229062, uint32_t(4)); });
(void)({ const Value t229064[] = {P15_95221, ({ const Value t229065[] = {Value((num(x_95224) * 0.58)), Value(0.0), Value((num(x_95224) * 0.42)), Value((num(y_95225) - 1.0))}; call(G.two7_4342, undefined, t229065, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim13_4332, undefined, t229064, uint32_t(4)); });
(void)({ const Value t229066[] = {P15_95221, ({ const Value t229067[] = {Value((num(x_95224) * 0.86)), Value(0.0), Value((num(x_95224) * 0.8)), Value((num(y_95225) - 10.0)), Value(2.0)}; call(G.two7_4342, undefined, t229067, uint32_t(5)); }), Value(0.22)}; call(G.fold_4335, undefined, t229066, uint32_t(3)); });
return undefined;
}
// r 136727
Value f16204(Value z_95624, Value x02_95616, Value y02_95618, Value x12_95617, Value y12_95619) { 
return listed({listed({x02_95616, y02_95618, z_95624}), listed({x12_95617, y02_95618, z_95624}), listed({x12_95617, y12_95619, z_95624}), listed({x02_95616, y12_95619, z_95624})});
}
// hex8 136900
Value w16236(const Call& c) { (void)c;     Value s2_95777 = c[0]; 
Value q2_95778 = ({ const Value t230121 = regex(TX(13560), "i"); ({ const Value t230122[] = {({ const Value t230123 = s2_95777; truthy(t230123) ? t230123 : TX(2); })}; invoke(t230121, NM(259), SITE(143977), t230122, uint32_t(1)); }); });
return (truthy(q2_95778) ? ({ const Value t230124 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t230125[] = {Value(function(w16237, "", 1, {q2_95778}, 2))}; invoke(t230124, NM(16), SITE(143978), t230125, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// specOf 136933
Value w16240(const Call& c) { Globals& G = *now_; (void)c;     Value o_95783 = c[0]; Value land2_95784 = c[1]; 
return (truthy(get(o_95783, NM(1429), SITE(144011))) ? listed({glue({TX(244), get(o_95783, NM(163), SITE(143990)), TX(129), Value(Jmod(num(({ const Value t230137 = get(o_95783, NM(50), SITE(143991)); truthy(t230137) ? t230137 : Value(0.0); })), 60.0)), (truthy(get(o_95783, NM(1847), SITE(143992))) ? TX(1491) : TX(2))}), made(SHAPE(2180), {get(o_95783, NM(163), SITE(143993)), Value(Jmod(num(({ const Value t230138 = get(o_95783, NM(50), SITE(143994)); truthy(t230138) ? t230138 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_95783, NM(1847), SITE(143995))))})}) : listed({({ const Value t230150 = ({ Arr* t230139 = array(8); t230139->push(get(o_95783, NM(163), SITE(143996))); t230139->push(({ const Value t230140 = get(o_95783, NM(596), SITE(143997)); truthy(t230140) ? t230140 : TX(2); })); t230139->push(get(o_95783, NM(296), SITE(143998))); t230139->push(({ const Value t230141 = get(o_95783, NM(974), SITE(143999)); truthy(t230141) ? t230141 : TX(2); })); t230139->push(({ const Value t230142 = get(o_95783, NM(605), SITE(144000)); truthy(t230142) ? t230142 : TX(2); })); t230139->push(({ const Value t230143 = get(o_95783, NM(609), SITE(144001)); truthy(t230143) ? t230143 : TX(2); })); t230139->push(({ const Value t230145 = ({ const Value t230144[] = {o_95783, land2_95784}; call(G.carries_4364, undefined, t230144, uint32_t(2)); }); truthy(t230145) ? t230145 : TX(2); })); spread(t230139, ({ const Value t230146 = global(NM(51), SITE(144002)); ({ const Value t230147[] = {({ const Value t230149 = ({ const Value t230148[] = {o_95783}; call(G.wears_4365, undefined, t230148, uint32_t(1)); }); truthy(t230149) ? t230149 : Value(object()); })}; invoke(t230146, NM(1329), SITE(144003), t230147, uint32_t(1)); }); })); Value{t230139}; }); ({ const Value t230151[] = {TX(583)}; invoke(t230150, NM(17), SITE(144004), t230151, uint32_t(1)); }); }), made(SHAPE(2181), {get(o_95783, NM(163), SITE(144005)), get(o_95783, NM(596), SITE(144006)), get(o_95783, NM(296), SITE(144007)), get(o_95783, NM(974), SITE(144008)), get(o_95783, NM(605), SITE(144009)), get(o_95783, NM(609), SITE(144010)), land2_95784, ({ const Value t230153 = ({ const Value t230152[] = {o_95783, land2_95784}; call(G.carries_4364, undefined, t230152, uint32_t(2)); }); truthy(t230153) ? t230153 : ({ 0.0; undefined; }); }), ({ const Value t230154[] = {o_95783}; call(G.wears_4365, undefined, t230154, uint32_t(1)); })})}));
}
// footOf 137508
Value w16300(const Call& c) { (void)c;     Value most_95962 = c[0]; Value now4_95963 = c[1]; Value t230790 = c[2]; if (t230790.undef()) t230790 = Value(1.0); Value more7_95964 = t230790; 
return (less(more7_95964, Value(1.6), 1) ? now4_95963 : Value(Jmax(num(most_95962), num(now4_95963))));
}
// function 137741
Value w16338(const Call& c) { (void)c;   const Value f3_96142 = c.fn->held_()[0]; const Value r_96143 = c.fn->held_()[1];  Value i_96172 = c[0]; 
return Value((num(({ Value t231205 = element(f3_96142, i_96172); add(t231205, element(r_96143, i_96172)); })) / 2.0));
}
// stamp 137816
Value w16346(const Call& c) { (void)c;   Box* L3_96200 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_96204 = c[0]; 
(void)(L3_96200->v = get(K_96204, NM(191), SITE(145096)));
return K_96204;
}
// V4 137968
double f16364(Value y_96320) { 
return ({ double t231523 = ((744.0 + (280.0 * (1.0 - (num(y_96320) / 5.6)))) / 1024.0); (t231523 + (less(y_96320, Value(5.5), 1) ? 0.0012 : (less(y_96320, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// M42 138650
Value w16400(const Call& c) { (void)c;      
return ({ const Value t232287[] = {Value(16.0)}; construct(global(NM(539), SITE(145935)), t232287, uint32_t(1)); });
}
// function 139379
Value w16454(const Call& c) { (void)c;     Box* s2_96965 = box(c[0]); 
return Value(function(w16455, "", 0, {Value(reinterpret_cast<uint64_t>(s2_96965), 0)}, 2));
}
// hex9 139536
Value w16470(const Call& c) { (void)c;     Value h4_97079 = c[0]; 
Value v_97080 = ({ const Value t233505[] = {({ const Value t233507 = Value(toStr(({ const Value t233506 = h4_97079; truthy(t233506) ? t233506 : TX(13553); }))); ({ const Value t233508[] = {Value(1.0), Value(7.0)}; invoke(t233507, NM(231), SITE(147032), t233508, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(147031)), undefined, t233505, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_97080)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_97080)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_97080)) & i32(255.0)))});
}
// wire 140109
Value w16518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_97303 = c[0]; 
Value o_97304 = Value(object());
for (Keys t234019(st4_97303); t234019.next();) { Value k_97308 = t234019.now();
{
Value v_97309 = element(st4_97303, k_97308);
if (((equal(Value(kindOf(v_97309)), TX(1846)) || equal(Value(kindOf(v_97309)), TX(112))) || equal(Value(kindOf(v_97309)), TX(13620)))) {
(void)({ const Value t234020 = v_97309; put(o_97304, k_97308, t234020); t234020; });
}
}
}
Value W9_97305 = get(get(self, NM(4), SITE(147376)), NM(436), SITE(147377)); Value H6_97306 = get(get(self, NM(1029), SITE(147378)), NM(150), SITE(147379)); Value here3_97307 = Value(object());
for (Walk t234021(G.AIR7_4525); t234021.next();) { Value k_97310 = t234021.now();
if (({ Value t234022 = element(H6_97306, k_97310); !equal(t234022, ({ 0.0; undefined; })); })) {
(void)({ const Value t234023 = element(H6_97306, k_97310); put(here3_97307, k_97310, t234023); t234023; });
}
}
if (truthy(get(st4_97303, NM(436), SITE(147380)))) {
(void)({ const Value t234024 = get(st4_97303, NM(436), SITE(147381)); set(o_97304, NM(436), t234024, SITE(147382)); t234024; });
}
if (truthy(get(st4_97303, NM(2951), SITE(147383)))) {
(void)({ const Value t234025 = get(st4_97303, NM(2951), SITE(147384)); set(o_97304, NM(2951), t234025, SITE(147385)); t234025; });
}
(void)({ const Value t234026 = here3_97307; set(o_97304, NM(150), t234026, SITE(147386)); t234026; });
(void)({ const Value t234031 = (truthy(W9_97305) ? made(SHAPE(2224), {({ const Value t234027 = get(W9_97305, NM(57), SITE(147387)); truthy(t234027) ? t234027 : TX(2); }), ({ const Value t234028 = get(W9_97305, NM(979), SITE(147388)); truthy(t234028) ? t234028 : TX(2); }), ({ const Value t234029 = get(W9_97305, NM(568), SITE(147389)); !t234029.none() ? t234029 : Value(1.0); }), ({ Obj* t234030 = object(1); copyInto(t234030, get(W9_97305, NM(2952), SITE(147390))); Value{t234030}; })}) : made(SHAPE(2224), {TX(2), TX(2), Value(1.0), Value(object())})); set(o_97304, NM(346), t234031, SITE(147391)); t234031; });
return o_97304;
}
// function 140915
Value w16596(const Call& c) { (void)c;   const Value po_97760 = c.fn->held_()[0]; const double k_97772 = num(c.fn->held_()[1]); const Value c2_97769 = c.fn->held_()[2];  const Value t235617 = listOf(c[0]); Value l_97800 = element(t235617, 1.0); Value w_97801 = element(t235617, 2.0); Value e_97802 = element(t235617, 3.0); Value i_97803 = c[1]; 
(void)({ const Value t235618 = po_97760; ({ const Value t235619[] = {listed({element(l_97800, 0.0), element(l_97800, 1.0), element(l_97800, 2.0), Value((num(w_97801) * k_97772))}), Value((4.0 + (num(i_97803) * 4.0)))}; invoke(t235618, NM(199), SITE(148845), t235619, uint32_t(2)); }); });
(void)({ double t235620 = (num(e_97802) * k_97772); f16595(t235620, element(l_97800, 4.0), c2_97769); });
return undefined;
}
// also 141695
Value w16676(const Call& c) { (void)c;     Value P15_98175 = c[0]; Value near13_98176 = c[1]; Value far7_98177 = c[2]; 
Value b_98178 = ({ const Value t236732 = far7_98177; ({ const Value t236733[] = {TX(13725)}; invoke(t236732, NM(253), SITE(149434), t236733, uint32_t(1)); }); });
(void)({ const Value t236734 = P15_98175; ({ const Value t236735[] = {b_98178, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t236734, NM(201), SITE(149435), t236735, uint32_t(2)); }); });
(void)({ const Value t236736 = P15_98175; ({ const Value t236737[] = {b_98178, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.7), TX(242), Value(0.15)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t236736, NM(265), SITE(149436), t236737, uint32_t(4)); }); });
(void)({ const Value t236738 = P15_98175; ({ const Value t236739[] = {b_98178, Value(0.4), TX(242), Value(0.8)}; invoke(t236738, NM(203), SITE(149437), t236739, uint32_t(4)); }); });
for (Walk t236740(listed({Value(67.0), Value(77.0)})); t236740.next();) { Value u_98179 = t236740.now();
(void)({ const Value t236741 = P15_98175; ({ const Value t236742[] = {({ const Value t236743 = far7_98177; ({ const Value t236744[] = {listed({listed({u_98179, Value((-37.6))}), listed({u_98179, Value((-49.4))})}), Value(false)}; invoke(t236743, NM(253), SITE(149438), t236744, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t236741, NM(203), SITE(149439), t236742, uint32_t(4)); }); });
}
return undefined;
}
// function 141728
Value w16680(const Call& c) { (void)c;   const Value r_98186 = c.fn->held_()[0];  Value q2_98189 = c[0]; Value i_98190 = c[1]; 
return listed({({ Value t236788 = element(r_98186, 0.0); add(t236788, Value((3.2 * std::cos((num(i_98190) * 0.628))))); }), ({ Value t236789 = element(r_98186, 1.0); add(t236789, Value((3.2 * std::sin((num(i_98190) * 0.628))))); })});
}
// pane 143431
Value w16810(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane8_7242;
}
// wave 143816
Value w16849(const Call& c) { Globals& G = *now_; (void)c;     Value o_98870 = c[0]; Value u_98871 = c[1]; 
(void)({ const Value t239090[] = {o_98870, Value(G.STAND2_4635), Value((-2.0)), Value((-8.0)), TX(2194), TX(1063)}; call(G.pose2_4651, undefined, t239090, uint32_t(6)); });
(void)({ const Value t239091 = o_98870; const Value t239092 = Value(11.0); const Value t239093 = element(t239091, t239092); const Value t239094 = add(t239093, Value((0.13 * std::sin(((num(u_98871) * G.TAU63_4608) * 1.5))))); put(t239091, t239092, t239094); t239094; });
(void)({ const Value t239095 = o_98870; const Value t239096 = Value(12.0); const Value t239097 = element(t239095, t239096); const double t239098 = (num(t239097) - (0.03 * std::fabs(std::sin(((num(u_98871) * G.TAU63_4608) * 1.5))))); put(t239095, t239096, Value(t239098)); t239098; });
(void)({ const double t239099 = 1.0; put(o_98870, Value(13.0), Value(t239099)); t239099; });
return undefined;
}
// T5 144809
double f16925(double s2_99179, double w_99165) { 
return (s2_99179 / w_99165);
}
// function 148216
Value w17193(const Call& c) { Globals& G = *now_; (void)c;     Value k_100920 = c[0]; 
return listed({({ const Value t245319 = k_100920; ({ const Value t245320[] = {lengthOf(({ const Value t245321[] = {get(G.D8_4746, NM(979), SITE(156537))}; call(G.pre_4742, undefined, t245321, uint32_t(1)); }), SITE(156538))}; invoke(t245319, NM(231), SITE(156539), t245320, uint32_t(1)); }); }), ({ const Value t245322 = global(NM(3637), SITE(156540)); ({ const Value t245323[] = {k_100920}; invoke(t245322, NM(3638), SITE(156541), t245323, uint32_t(1)); }); })});
}
// own7 148247
Value w17197(const Call& c) { Globals& G = *now_; (void)c;     Value i_100927 = c[0]; 
Value v_100928 = element(call(G.all5_4751, undefined, nullptr, uint32_t(0)), i_100927);
return (equal(Value(kindOf(v_100928)), TX(112)) ? ({ const Value t245366[] = {v_100928}; call(G.clean2_4752, undefined, t245366, uint32_t(1)); }) : TX(2));
}
// function 149296
Value w17294(const Call& c) { (void)c;     Value p_101183 = c[0]; 
return Value(!equal(get(p_101183, NM(3708), SITE(157601)), Value(2.0)));
}
// watch 149397
Value w17303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101213 = c[0]; Value dt_101214 = c[1]; Value gap3_101215 = c[2]; Value ph_101216 = c[3]; Value n3_101217 = c[4]; 
if (!truthy(get(n3_101217, NM(150), SITE(157751)))) {
{
if ((!equal(ph_101216, Value(G.READY2_4775)) && (({ Value t246538 = get(self, NM(152), SITE(157752)); (num(t246538) - num(get(n3_101217, NM(2372), SITE(157753)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t246539 = true; set(n3_101217, NM(150), Value(t246539), SITE(157754)); t246539; });
}
}
if ((equal(ph_101216, Value(G.READY2_4775)) && ({ Value t246540 = get(self, NM(2711), SITE(157755)); less(t246540, Value(G.TREE3_4776), 1); }))) {
{
(void)({ const Value t246541 = self; invoke(t246541, NM(1670), SITE(157756), nullptr, uint32_t(0)); });
(void)({ const double t246545 = ({ Value t246544 = get(self, NM(3688), SITE(157757)); Jmax(num(t246544), num(({ Value t246543 = add(get(self, NM(152), SITE(157758)), Value(5.0)); add(t246543, Value((6.0 * num(({ const Value t246542 = self; invoke(t246542, NM(1305), SITE(157759), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3688), Value(t246545), SITE(157760)); t246545; });
}
}
if (truthy(({ const Value t246548 = ({ const bool t246546 = equal(ph_101216, Value(G.READY2_4775)); !t246546 ? Value(t246546) : get(self, NM(3692), SITE(157761)); }); !truthy(t246548) ? t246548 : Value((({ Value t246547 = get(self, NM(152), SITE(157762)); (num(t246547) - num(get(n3_101217, NM(2372), SITE(157763)))); }) > 1.2)); }))) {
(void)({ const Value t246549 = self; invoke(t246549, NM(592), SITE(157764), nullptr, uint32_t(0)); });
}
if (equal(ph_101216, Value(G.READY2_4775))) {
{
Value on13_101218 = ({ const Value t246550 = self; ({ const Value t246551[] = {t_101213, dt_101214, Value(function(w17304, "", 0, {n3_101217, self}, 2))}; invoke(t246550, NM(289), SITE(157765), t246551, uint32_t(3)); }); });
if (truthy(on13_101218)) {
{
(void)({ const Value t246552 = self; ({ const Value t246553[] = {Value((num(dt_101214) * 0.12))}; invoke(t246552, NM(3440), SITE(157766), t246553, uint32_t(1)); }); });
if ((less(get(n3_101217, NM(1351), SITE(157767)), Value(4.5), 1) && !truthy(get(n3_101217, NM(95), SITE(157768))))) {
{
(void)({ const bool t246554 = true; set(n3_101217, NM(95), Value(t246554), SITE(157769)); t246554; });
(void)({ const Value t246555 = self; ({ const Value t246556[] = {Value((0.3 + (num(get(self, NM(1083), SITE(157770))) * 0.6))), Value(1.0), listed({TX(885), TX(412), TX(14166), TX(885)}), made(SHAPE(2337), {Value(0.6)})}; invoke(t246555, NM(3695), SITE(157771), t246556, uint32_t(4)); }); });
(void)({ const Value t246557 = self; ({ const Value t246558[] = {Value(0.3), Value(1.0), listed({TX(14178), TX(14182)}), made(SHAPE(2339), {Value(1.2)})}; invoke(t246557, NM(3695), SITE(157772), t246558, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t246561 = ({ const Value t246560 = ({ const Value t246559 = get(n3_101217, NM(2146), SITE(157773)); !truthy(t246559) ? t246559 : Value(!truthy(on13_101218)); }); !truthy(t246560) ? t246560 : Value(equal(get(n3_101217, NM(1351), SITE(157774)), Value(0.0))); }); !truthy(t246561) ? t246561 : Value(!truthy(get(n3_101217, NM(199), SITE(157775)))); }))) {
{
(void)({ const bool t246562 = true; set(n3_101217, NM(199), Value(t246562), SITE(157776)); t246562; });
(void)({ const Value t246563 = self; ({ const Value t246564[] = {Value(0.3), Value(1.0), TX(14183), made(SHAPE(2339), {add(Value(0.6), ({ const Value t246565 = self; invoke(t246565, NM(1305), SITE(157777), nullptr, uint32_t(0)); }))})}; invoke(t246563, NM(3695), SITE(157778), t246564, uint32_t(4)); }); });
}
}
if (({ Value t246566 = get(self, NM(152), SITE(157779)); less(t246566, get(self, NM(3688), SITE(157780)), 1); })) {
(void)({ const Value t246567 = self; ({ const Value t246568[] = {t_101213}; invoke(t246567, NM(3718), SITE(157781), t246568, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t246570 = ({ Value t246569 = get(self, NM(3688), SITE(157782)); Jmax(num(t246569), num(add(get(self, NM(152), SITE(157783)), Value(7.0)))); }); set(self, NM(3688), Value(t246570), SITE(157784)); t246570; });
}
if (equal(ph_101216, Value(G.RUN5_4777))) {
{
Value k_101219 = ({ const Value t246571[] = {Value(({ Value t246573 = ({ const Value t246572 = get(t_101213, NM(1819), SITE(157785)); truthy(t246572) ? t246572 : Value(0.0); }); (num(t246573) / num(get(self, NM(1763), SITE(157786)))); }))}; call(G.lim2_4791, undefined, t246571, uint32_t(1)); }); bool close3_101220 = (!looseEqual(gap3_101215, null) && (std::fabs(num(gap3_101215)) < 7.0));
(void)({ const double t246577 = ({ Value t246576 = get(self, NM(3681), SITE(157787)); Jmax(num(t246576), ({ double t246575 = (0.25 + ({ double t246574 = (0.3 * num(k_101219)); (t246574 * num(get(self, NM(3693), SITE(157788)))); })); (t246575 + (close3_101220 ? (0.4 * num(k_101219)) : 0.0)); })); }); set(self, NM(3681), Value(t246577), SITE(157789)); t246577; });
if (truthy(({ const Value t246580 = ({ const Value t246579 = get(n3_101217, NM(3697), SITE(157790)); !truthy(t246579) ? t246579 : Value((({ Value t246578 = get(self, NM(152), SITE(157791)); (num(t246578) - num(get(n3_101217, NM(3697), SITE(157792)))); }) > 0.9)); }); !truthy(t246580) ? t246580 : Value(!truthy(get(n3_101217, NM(12), SITE(157793)))); }))) {
{
(void)({ const bool t246581 = true; set(n3_101217, NM(12), Value(t246581), SITE(157794)); t246581; });
Value g_101221 = ({ const Value t246582 = get(t_101213, NM(265), SITE(157795)); truthy(t246582) ? t246582 : Value(0.0); });
if (less(({ const Value t246583 = get(t_101213, NM(1904), SITE(157796)); truthy(t246583) ? t246583 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t246584 = self; ({ const Value t246585[] = {Value(0.6), Value(1.0), listed({TX(14171), TX(826), TX(14167)}), made(SHAPE(2337), {Value(0.2)})}; invoke(t246584, NM(3695), SITE(157797), t246585, uint32_t(4)); }); });
} else {
if ((({ Value t246587 = ({ const Value t246586 = get(t_101213, NM(2621), SITE(157798)); truthy(t246586) ? t246586 : Value(0.0); }); (num(t246587) - num(get(t_101213, NM(1904), SITE(157799)))); }) > 35.0)) {
(void)({ const Value t246588 = self; ({ const Value t246589[] = {Value(0.4), Value(1.0), listed({TX(14167), TX(885)}), made(SHAPE(2337), {Value(0.35)})}; invoke(t246588, NM(3695), SITE(157800), t246589, uint32_t(4)); }); });
} else {
if (less(g_101221, Value(0.55), 1)) {
(void)({ const Value t246590 = self; ({ const Value t246591[] = {Value((0.35 + (0.3 * num(get(self, NM(3693), SITE(157801)))))), Value(1.0), listed({TX(885), TX(1322), TX(14166)}), made(SHAPE(2337), {Value(0.3)})}; invoke(t246590, NM(3695), SITE(157802), t246591, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_101215, null) && less(get(t_101213, NM(1819), SITE(157803)), Value(40.0), 1))) {
{
double s2_101222 = (less(gap3_101215, Value(1.5), 1) ? 1.0 : (less(gap3_101215, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t246592 = s2_101222; !truthy(t246592) ? Value(t246592) : Value(!equal(Value(s2_101222), get(n3_101217, NM(966), SITE(157804)))); }))) {
{
if (truthy(({ const Value t246596 = ({ const Value t246593 = get(n3_101217, NM(966), SITE(157805)); !truthy(t246593) ? t246593 : Value(less(get(n3_101217, NM(1425), SITE(157806)), Value(3.0), 0)); }); !truthy(t246596) ? t246596 : Value((({ Value t246595 = get(self, NM(152), SITE(157807)); (num(t246595) - num(({ const Value t246594 = get(n3_101217, NM(3719), SITE(157808)); truthy(t246594) ? t246594 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t246597 = n3_101217; const Value t246599 = get(t246597, NM(1425), SITE(157809)); const double t246600 = (num(t246599) + 1.0); set(t246597, NM(1425), Value(t246600), SITE(157810)); t246600; });
(void)({ const Value t246601 = get(self, NM(152), SITE(157811)); set(n3_101217, NM(3719), t246601, SITE(157812)); t246601; });
(void)({ const Value t246602 = self; ({ const Value t246603[] = {Value(0.25)}; invoke(t246602, NM(3440), SITE(157813), t246603, uint32_t(1)); }); });
(void)({ const Value t246604 = self; ({ const Value t246605[] = {Value(0.7), Value(1.0), ((s2_101222 > 0.0) ? listed({TX(885), TX(14167)}) : listed({TX(14167), TX(885)})), made(SHAPE(2337), {Value(0.55)})}; invoke(t246604, NM(3695), SITE(157814), t246605, uint32_t(4)); }); });
(void)({ const Value t246606 = self; ({ const Value t246607[] = {Value(0.2), Value(1.0), ((s2_101222 > 0.0) ? listed({TX(14178), TX(14170)}) : TX(14170)), made(SHAPE(2339), {Value(0.8)})}; invoke(t246606, NM(3695), SITE(157815), t246607, uint32_t(4)); }); });
}
}
(void)({ const double t246608 = s2_101222; set(n3_101217, NM(966), Value(t246608), SITE(157816)); t246608; });
}
}
}
}
if (((close3_101220 && less(k_101219, Value(0.72), 1)) && !truthy(get(n3_101217, NM(1448), SITE(157817))))) {
{
(void)({ const bool t246609 = true; set(n3_101217, NM(1448), Value(t246609), SITE(157818)); t246609; });
(void)({ const Value t246610 = self; ({ const Value t246611[] = {Value(0.7), Value(1.0), TX(885), made(SHAPE(2337), {Value(0.7)})}; invoke(t246610, NM(3695), SITE(157819), t246611, uint32_t(4)); }); });
(void)({ const Value t246612 = self; ({ const Value t246613[] = {Value(0.4), Value(1.0), TX(14170), made(SHAPE(2339), {Value(0.4)})}; invoke(t246612, NM(3695), SITE(157820), t246613, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t246616 = ({ const Value t246614 = get(n3_101217, NM(510), SITE(157821)); !truthy(t246614) ? t246614 : Value(!truthy(get(n3_101217, NM(3709), SITE(157822)))); }); !truthy(t246616) ? t246616 : Value((({ Value t246615 = get(self, NM(152), SITE(157823)); (num(t246615) - num(get(n3_101217, NM(510), SITE(157824)))); }) > 0.6)); }))) {
(void)({ const Value t246617 = self; ({ const Value t246618[] = {Value(object())}; invoke(t246617, NM(3703), SITE(157825), t246618, uint32_t(1)); }); });
}
if (truthy(({ const Value t246620 = ({ const bool t246619 = equal(ph_101216, Value(G.SHUT_4778)); !t246619 ? Value(t246619) : get(self, NM(2409), SITE(157826)); }); !truthy(t246620) ? t246620 : Value(!truthy(get(n3_101217, NM(217), SITE(157827)))); }))) {
{
double left_101223 = ({ Value t246622 = get(self, NM(2409), SITE(157828)); (num(t246622) - num(({ const Value t246621 = get(t_101213, NM(1819), SITE(157829)); truthy(t246621) ? t246621 : Value(0.0); }))); }); double v_101224 = (num(({ const Value t246623 = get(t_101213, NM(1904), SITE(157830)); truthy(t246623) ? t246623 : Value(0.0); })) / 3.6);
if ((((left_101223 > 0.0) && (v_101224 > 14.0)) && (((v_101224 * v_101224) / (2.0 * left_101223)) > 11.0))) {
{
(void)({ const bool t246624 = true; set(n3_101217, NM(217), Value(t246624), SITE(157831)); t246624; });
(void)({ const Value t246625 = self; ({ const Value t246626[] = {Value(2.0), TX(1090), made(SHAPE(2338), {Value(0.7), Value(true)})}; invoke(t246625, NM(2838), SITE(157832), t246626, uint32_t(3)); }); });
(void)({ const Value t246627 = self; ({ const Value t246628[] = {Value(0.5), Value(2.0), TX(14174), made(SHAPE(2339), {Value(0.9)})}; invoke(t246627, NM(3695), SITE(157833), t246628, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t246630 = get(n3_101217, NM(1242), SITE(157834)); !truthy(t246630) ? t246630 : Value(less(({ const Value t246629 = get(t_101213, NM(1242), SITE(157835)); truthy(t246629) ? t246629 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t246631 = true; set(n3_101217, NM(3699), Value(t246631), SITE(157836)); t246631; });
}
if (truthy(({ const Value t246635 = ({ const Value t246633 = ({ const bool t246632 = less(ph_101216, Value(G.DONE_4779), 3); !t246632 ? Value(t246632) : get(n3_101217, NM(1242), SITE(157837)); }); !truthy(t246633) ? t246633 : get(n3_101217, NM(3699), SITE(157838)); }); !truthy(t246635) ? t246635 : Value(less(({ const Value t246634 = get(t_101213, NM(1242), SITE(157839)); truthy(t246634) ? t246634 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t246636 = self; invoke(t246636, NM(2468), SITE(157840), nullptr, uint32_t(0)); });
}
(void)({ const Value t246637 = self; invoke(t246637, NM(3720), SITE(157841), nullptr, uint32_t(0)); });
if (truthy(({ const Value t246639 = get(n3_101217, NM(3710), SITE(157842)); !truthy(t246639) ? t246639 : Value(({ Value t246638 = get(self, NM(152), SITE(157843)); less(t246638, get(n3_101217, NM(3710), SITE(157844)), 3); })); }))) {
(void)({ const Value t246640 = self; ({ const Value t246641[] = {made(SHAPE(2346), {Value(true)})}; invoke(t246640, NM(3705), SITE(157845), t246641, uint32_t(1)); }); });
}
return undefined;
}
// function 150090
Value w17513(const Call& c) { Globals& G = *now_; (void)c;     Value e_101598 = c[0]; 
return Value((({ Value t248482 = ({ Value t248480 = ({ const Value t248474[] = {e_101598, TX(188), TX(131), TX(132), TX(198), TX(39), TX(14202), TX(1994), TX(14207), TX(2138), TX(6560), TX(14220), TX(1999), TX(411), TX(2168), TX(14231)}; call(G.at13_4799, undefined, t248474, uint32_t(16)); }); add(t248480, ({ const Value t248479 = ({ const Value t248475 = e_101598; ({ const Value t248476[] = {TX(14232), Value(1600.0)}; invoke(t248475, NM(2267), SITE(159143), t248476, uint32_t(2)); }); }); truthy(t248479) ? t248479 : ({ const Value t248477 = e_101598; ({ const Value t248478[] = {TX(7743), Value(1200.0)}; invoke(t248477, NM(2267), SITE(159144), t248478, uint32_t(2)); }); }); })); }); (num(t248482) * num(({ const Value t248481[] = {e_101598}; call(G.work_4802, undefined, t248481, uint32_t(1)); }))); }) * 0.7));
}
// function 150177
Value w17589(const Call& c) { (void)c;     Value e_101677 = c[0]; 
return Value(1.0);
}
// function 150345
Value w17702(const Call& c) { (void)c;     Value e_101795 = c[0]; 
return Value((({ double t249659 = ({ Value t249657 = ({ const Value t249655 = e_101795; ({ const Value t249656[] = {TX(61)}; invoke(t249655, NM(54), SITE(159745), t249656, uint32_t(1)); }); }); (num(t249657) * double(!equal(get(e_101795, NM(403), SITE(159746)), TX(14224)))); }); (t249659 * num(({ Value t249658 = get(e_101795, NM(292), SITE(159747)); add(t249658, get(e_101795, NM(3763), SITE(159748))); }))); }) * 0.8));
}
// function 150367
Value w17729(const Call& c) { (void)c;     Value e_101822 = c[0]; 
return Value(({ double t249868 = ({ Value t249865 = ({ Value t249862 = get(e_101822, NM(351), SITE(159855)); add(t249862, Value((0.6 * num(get(e_101822, NM(3763), SITE(159856)))))); }); (num(t249865) * num(({ const Value t249863 = e_101822; ({ const Value t249864[] = {TX(1991)}; invoke(t249863, NM(54), SITE(159857), t249864, uint32_t(1)); }); }))); }); (t249868 * num(add(Value(0.4), ({ const Value t249866 = e_101822; ({ const Value t249867[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t249866, NM(421), SITE(159858), t249867, uint32_t(3)); }); })))); }));
}
// function 151470
Value w17872(const Call& c) { (void)c;   const Value H6_102320 = c.fn->held_()[0];  Value a2_102337 = c[0]; Value b_102338 = c[1]; 
return Value(({ Value t251877 = element(element(H6_102320, b_102338), 1.0); (num(t251877) - num(element(element(H6_102320, a2_102337), 1.0))); }));
}
// ctxOk 151629
Value w17898(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t252099; t252099 = ({ const Value t252100 = get(self, NM(202), SITE(161924)); if (t252100.none()) goto L252098; get(t252100, NM(2068), SITE(161925)); }); L252098: t252099; })) && !equal(get(get(get(self, NM(202), SITE(161926)), NM(2068), SITE(161927)), NM(549), SITE(161928)), TX(4635))));
}
// add10 151840
Value f17912(Value from3_102477, double len2_102478, Value k2_102479, double tau_102480, double rise_102481, Value R4_102469, double n3_102470, Value G17_102471) { 
double q2_102482 = std::exp(((-1.0) / (num(R4_102469) * tau_102480)));
Value v_102483 = k2_102479;
{ double i_102484 = std::ceil((num(from3_102477) * num(R4_102469))); double j_102485 = 0.0; double m3_102486 = Jmin(n3_102470, (i_102484 + len2_102478));
for (; (i_102484 < m3_102486); (i_102484 = (i_102484 + 1.0)), (j_102485 = (j_102485 + 1.0))) {
{
(void)({ const Value t252461 = G17_102471; const Value t252462 = Value(i_102484); const Value t252463 = element(t252461, t252462); const Value t252464 = add(t252463, ((j_102485 < rise_102481) ? Value((({ Value t252465 = v_102483; (num(t252465) * j_102485); }) / rise_102481)) : v_102483)); put(t252461, t252462, t252464); t252464; });
(void)(v_102483 = Value((num(v_102483) * q2_102482)));
}
} }
return undefined;
}
// function 152238
Value w17951(const Call& c) { (void)c;   const Value r_102666 = c.fn->held_()[0];  Value k_102673 = c[0]; 
return element(r_102666, k_102673);
}
// on13 152510
Value w17989(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn6_102785 = c.fn->held_()[0];   
return Value(equal(turn6_102785, get(self, NM(390), SITE(163179))));
}
// function 152583
Value w18012(const Call& c) { (void)c;     Value a2_102861 = c[0]; Value b_102862 = c[1]; 
return Value(({ Value t253552 = element(b_102862, 1.0); (num(t253552) - num(element(a2_102861, 1.0))); }));
}
// R4 153316
double f18111(Box* s2_103168) { 
return (num((s2_103168->v = Value(Jmod((num(s2_103168->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// q_ 154378
double f18202(Value v_103761) { 
return (Jround((num(v_103761) / 10.0)) * 10.0);
}
Value w18202(const Call& c) { (void)c;  return Value(f18202(c[0])); }
// lamp8 154394
Value f18208(Value q2_103785, Value L3_103709, Value lit7_103713, double hazy2_103717) { Globals& G = *now_; 
return ({ const Value t256338[] = {({ const Value t256339[] = {({ const Value t256340[] = {({ const Value t256341 = L3_103709; ({ const Value t256342[] = {({ const Value t256343[] = {q2_103785, Value(0.86)}; call(G.dim14_4897, undefined, t256343, uint32_t(2)); })}; invoke(t256341, NM(296), SITE(165606), t256342, uint32_t(1)); }); }), q2_103785, lit7_103713}; call(G.mixc2_1876, undefined, t256340, uint32_t(3)); }), get(L3_103709, NM(302), SITE(165607)), Value(hazy2_103717)}; call(G.mixc2_1876, undefined, t256339, uint32_t(3)); })}; call(G.css2_1875, undefined, t256338, uint32_t(1)); });
}
// text 154872
Value w18272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104179 = c[0]; Value s2_104180 = c[1]; Value px3_104181 = c[2]; Value py2_104182 = c[3]; Value col_104183 = c[4]; 
if (truthy(({ const Value t257060 = get(self, NM(1029), SITE(166183)); !truthy(t257060) ? t257060 : Value(less(get(get(get(self, NM(1029), SITE(166184)), NM(191), SITE(166185)), NM(292), SITE(166186)), Value(0.12), 1)); }))) {
{
(void)({ const double t257061 = 3.0; set(x_104179, NM(182), Value(t257061), SITE(166187)); t257061; });
(void)({ const Value t257062 = TX(91); set(x_104179, NM(176), t257062, SITE(166188)); t257062; });
(void)({ const Value t257063 = TX(2517); set(x_104179, NM(178), t257063, SITE(166189)); t257063; });
(void)({ const Value t257064 = x_104179; ({ const Value t257065[] = {s2_104180, px3_104181, py2_104182}; invoke(t257064, NM(1804), SITE(166190), t257065, uint32_t(3)); }); });
}
}
(void)({ const Value t257066 = col_104183; set(x_104179, NM(27), t257066, SITE(166191)); t257066; });
(void)({ const Value t257067 = x_104179; ({ const Value t257068[] = {s2_104180, px3_104181, py2_104182}; invoke(t257067, NM(33), SITE(166192), t257068, uint32_t(3)); }); });
return undefined;
}
// m3 156151
Value f18383(Value q2_104631) { Globals& G = *now_; 
return (less(get(G.U_21, NM(163), SITE(168281)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_104631)) * 3.2808)))), TX(1930)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_104631))))), TX(1850)));
}
// constructor 157045
Value w18476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_105108 = c[0]; Value o_105109 = c[1]; 
Box* loop2_105116 = box();
(void)({ const Value t260074 = el2_105108; set(self, NM(349), t260074, SITE(169601)); t260074; });
(void)({ const Value t260075 = o_105109; set(self, NM(142), t260075, SITE(169602)); t260075; });
(void)({ const double t260076 = 0.0; set(self, NM(152), Value(t260076), SITE(169603)); t260076; });
(void)({ const double t260078 = ({ const double t260077 = 0.0; set(self, NM(54), Value(t260077), SITE(169604)); t260077; }); set(self, NM(1982), Value(t260078), SITE(169605)); t260078; });
(void)({ const double t260080 = ({ const double t260079 = 1.0; set(self, NM(7), Value(t260079), SITE(169606)); t260079; }); set(self, NM(548), Value(t260080), SITE(169607)); t260080; });
(void)({ const double t260081 = 0.0; set(self, NM(2714), Value(t260081), SITE(169608)); t260081; });
(void)({ const double t260082 = 0.0; set(self, NM(110), Value(t260082), SITE(169609)); t260082; });
(void)({ const Value t260083 = TX(3254); set(self, NM(1060), t260083, SITE(169610)); t260083; });
(void)({ const Value t260084 = Value(object()); set(self, NM(1164), t260084, SITE(169611)); t260084; });
(void)({ const Value t260085 = Value(object()); set(self, NM(3944), t260085, SITE(169612)); t260085; });
(void)({ const Value t260086 = Value(array()); set(self, NM(3159), t260086, SITE(169613)); t260086; });
(void)({ const Value t260087 = construct(G.Beat_241, nullptr, uint32_t(0)); set(self, NM(861), t260087, SITE(169614)); t260087; });
(void)({ const double t260088 = (-99.0); set(self, NM(1235), Value(t260088), SITE(169615)); t260088; });
(void)({ const double t260089 = 0.0; set(self, NM(163), Value(t260089), SITE(169616)); t260089; });
(void)({ const double t260090 = 0.0; set(self, NM(1902), Value(t260090), SITE(169617)); t260090; });
(void)({ const double t260091 = 0.0; set(self, NM(2625), Value(t260091), SITE(169618)); t260091; });
(void)({ const double t260092 = 0.0; set(self, NM(2617), Value(t260092), SITE(169619)); t260092; });
(void)({ const Value t260093 = null; set(self, NM(3945), t260093, SITE(169620)); t260093; });
Value last4_105110 = (truthy(get(o_105109, NM(1309), SITE(169622))) ? glue({TX(14509)}) : glue({TX(14510), (truthy(get(o_105109, NM(1670), SITE(169621))) ? TX(2957) : TX(14511)), TX(4920)}));
(void)({ const Value t260119 = glue({TX(14512), get(G.SAY5_4968, NM(1077), SITE(169623)), TX(14513), ({ const Value t260094[] = {Value((-1.0))}; call(G.arrow_4971, undefined, t260094, uint32_t(1)); }), TX(14514), ({ const Value t260095[] = {Value(1.0)}; call(G.arrow_4971, undefined, t260095, uint32_t(1)); }), TX(14515), ({ const Value t260098 = ({ const Value t260096 = G.LANDS7_4963; ({ const Value t260097[] = {Value(function(w18477, "", 1, {o_105109}, 2))}; invoke(t260096, NM(16), SITE(169624), t260097, uint32_t(1)); }); }); ({ const Value t260099[] = {TX(2)}; invoke(t260098, NM(17), SITE(169625), t260099, uint32_t(1)); }); }), TX(14516), ({ const Value t260102 = ({ const Value t260100 = G.VIEWS2_4965; ({ const Value t260101[] = {Value(function(w18478, "", 1, {}, 2))}; invoke(t260100, NM(16), SITE(169626), t260101, uint32_t(1)); }); }); ({ const Value t260103[] = {TX(2)}; invoke(t260102, NM(17), SITE(169627), t260103, uint32_t(1)); }); }), TX(14517), ({ const Value t260106 = ({ const Value t260104 = G.DO2_4966; ({ const Value t260105[] = {Value(function(w18479, "", 1, {}, 2))}; invoke(t260104, NM(16), SITE(169628), t260105, uint32_t(1)); }); }); ({ const Value t260107[] = {TX(2)}; invoke(t260106, NM(17), SITE(169629), t260107, uint32_t(1)); }); }), TX(14518), (truthy(get(o_105109, NM(1309), SITE(169630))) ? TX(14519) : TX(14520)), TX(14521), ({ const Value t260110 = ({ const Value t260108 = G.REAL_4967; ({ const Value t260109[] = {Value(function(w18480, "", 2, {}, 2))}; invoke(t260108, NM(16), SITE(169631), t260109, uint32_t(1)); }); }); ({ const Value t260111[] = {TX(2)}; invoke(t260110, NM(17), SITE(169632), t260111, uint32_t(1)); }); }), TX(14522), ({ const Value t260112 = get(o_105109, NM(2488), SITE(169633)); truthy(t260112) ? t260112 : TX(2); }), TX(14523), last4_105110, (truthy(get(o_105109, NM(1309), SITE(169634))) ? TX(14524) : TX(2)), TX(14525), ({ const Value t260117 = ({ const Value t260115 = ({ const Value t260113 = G.LANDS7_4963; ({ const Value t260114[] = {Value(0.0), Value(G.PAGES_4961)}; invoke(t260113, NM(231), SITE(169635), t260114, uint32_t(2)); }); }); ({ const Value t260116[] = {Value(function(w18481, "", 0, {}, 2))}; invoke(t260115, NM(16), SITE(169636), t260116, uint32_t(1)); }); }); ({ const Value t260118[] = {TX(2)}; invoke(t260117, NM(17), SITE(169637), t260118, uint32_t(1)); }); }), TX(14526)}); set(el2_105108, NM(82), t260119, SITE(169638)); t260119; });

(void)({ const Value t260123 = ({ Arr* t260120 = array(1); spread(t260120, ({ const Value t260121 = el2_105108; ({ const Value t260122[] = {TX(14527)}; invoke(t260121, NM(2439), SITE(169639), t260122, uint32_t(1)); }); })); Value{t260120}; }); set(self, NM(3946), t260123, SITE(169640)); t260123; });
(void)({ const Value t260127 = ({ Arr* t260124 = array(1); spread(t260124, ({ const Value t260125 = el2_105108; ({ const Value t260126[] = {TX(14528)}; invoke(t260125, NM(2439), SITE(169641), t260126, uint32_t(1)); }); })); Value{t260124}; }); set(self, NM(864), t260127, SITE(169642)); t260127; });
(void)({ const Value t260128 = f18482(TX(14529), el2_105108); set(self, NM(159), t260128, SITE(169643)); t260128; });
(void)({ const Value t260131 = ({ const Value t260129 = get(self, NM(159), SITE(169644)); ({ const Value t260130[] = {TX(20), made(SHAPE(2513), {Value(true)})}; invoke(t260129, NM(43), SITE(169645), t260130, uint32_t(2)); }); }); set(self, NM(1312), t260131, SITE(169646)); t260131; });
(void)({ const Value t260132 = f18482(TX(14530), el2_105108); set(self, NM(1007), t260132, SITE(169647)); t260132; });
(void)({ const bool t260133 = false; set(el2_105108, NM(992), Value(t260133), SITE(169648)); t260133; });
(void)({ Value t260135 = f18482(TX(14531), el2_105108); ({ const Value t260134 = Value(function(w18483, "", 0, {self}, 2)); set(t260135, NM(3645), t260134, SITE(169649)); t260134; }); });
(void)({ Value t260137 = f18482(TX(14532), el2_105108); ({ const Value t260136 = Value(function(w18484, "", 0, {self}, 2)); set(t260137, NM(3645), t260136, SITE(169650)); t260136; }); });
(void)({ Value t260139 = f18482(TX(14533), el2_105108); ({ const Value t260138 = Value(function(w18485, "", 0, {self}, 2)); set(t260139, NM(3645), t260138, SITE(169651)); t260138; }); });
for (Walk t260140(({ const Value t260141 = el2_105108; ({ const Value t260142[] = {TX(14534)}; invoke(t260141, NM(2439), SITE(169652), t260142, uint32_t(1)); }); })); t260140.next();) { Value b_105127 = t260140.now();
(void)({ const Value t260143 = Value(function(w18486, "", 0, {b_105127, self}, 2)); set(b_105127, NM(3645), t260143, SITE(169653)); t260143; });
}
for (Walk t260144(({ const Value t260145 = el2_105108; ({ const Value t260146[] = {TX(14535)}; invoke(t260145, NM(2439), SITE(169654), t260146, uint32_t(1)); }); })); t260144.next();) { Value b_105128 = t260144.now();
(void)({ const Value t260147 = Value(function(w18487, "", 0, {b_105128, self}, 2)); set(b_105128, NM(3645), t260147, SITE(169655)); t260147; });
}
Box* f3_105112 = box(null);
Value down5_105113 = Value(function(w18488, "down5", 1, {Value(reinterpret_cast<uint64_t>(f3_105112), 0), self}, 2)); Value move3_105114 = Value(function(w18489, "move3", 1, {Value(reinterpret_cast<uint64_t>(f3_105112), 0), el2_105108, self}, 2));
Value up6_105115 = Value(function(w18490, "up6", 1, {Value(reinterpret_cast<uint64_t>(f3_105112), 0), self}, 2));
(void)({ const Value t260148 = listed({listed({TX(4887), down5_105113}), listed({TX(4888), move3_105114}), listed({TX(4889), up6_105115}), listed({TX(4890), up6_105115})}); set(self, NM(1046), t260148, SITE(169656)); t260148; });
for (Walk t260149(get(self, NM(1046), SITE(169657))); t260149.next();) { const Value t260150 = listOf(t260149.now()); Value k_105141 = element(t260150, 0.0); Value g_105142 = element(t260150, 1.0);
(void)({ const Value t260151 = el2_105108; ({ const Value t260152[] = {k_105141, g_105142}; invoke(t260151, NM(2421), SITE(169658), t260152, uint32_t(2)); }); });
}
(void)({ const Value t260153 = Value(function(w18492, "", 1, {self}, 2)); set(self, NM(984), t260153, SITE(169659)); t260153; });
(void)({ const Value t260154 = el2_105108; ({ const Value t260155[] = {TX(4486), get(self, NM(984), SITE(169660)), Value(true)}; invoke(t260154, NM(2421), SITE(169661), t260155, uint32_t(3)); }); });
for (Walk t260156(({ Arr* t260157 = array(4); t260157->push(TX(2609)); spread(t260157, G.LANDS7_4963); spread(t260157, ({ const Value t260158 = G.VIEWS2_4965; ({ const Value t260159[] = {Value(function(w18493, "", 1, {}, 2))}; invoke(t260158, NM(16), SITE(169662), t260159, uint32_t(1)); }); })); spread(t260157, ({ const Value t260160 = G.DO2_4966; ({ const Value t260161[] = {Value(function(w18494, "", 1, {}, 2))}; invoke(t260160, NM(16), SITE(169663), t260161, uint32_t(1)); }); })); Value{t260157}; })); t260156.next();) { Value n3_105146 = t260156.now();
(void)({ const Value t260162 = self; ({ const Value t260163[] = {n3_105146}; invoke(t260162, NM(1244), SITE(169664), t260163, uint32_t(1)); }); });
}
(void)({ const Value t260164 = self; invoke(t260164, NM(800), SITE(169665), nullptr, uint32_t(0)); });
loop2_105116->v = Value(function(w18495, "loop2", 1, {Value(reinterpret_cast<uint64_t>(loop2_105116), 0), self}, 2));
(void)({ const Value t260165[] = {loop2_105116->v}; call(global(NM(2478), SITE(169666)), undefined, t260165, uint32_t(1)); });
return self;
}
// told2 158562
Value w18588(const Call& c) { (void)c;     Value x_105487 = c[0]; 
return Value(equal(get(get(x_105487, NM(247), SITE(170606)), NM(2071), SITE(170607)), TX(3040)));
}
// then 158661
Value w18616(const Call& c) { (void)c;     Value x_105513 = c[0]; Value k_105514 = c[1]; 
return (equal(k_105514, TX(1330)) ? listed({listed({TX(1493), TX(8687)}), listed({TX(3043), TX(14732), TX(14733)}), listed({TX(2538), TX(14734), TX(4031)}), listed({TX(2), TX(14735)})}) : listed({listed({TX(1493), TX(8687)}), listed({TX(2), TX(14736)}), listed({TX(3043), TX(14737), TX(14738)}), listed({TX(2538), TX(14739), TX(14723)})}));
}
// none 158790
Value w18658(const Call& c) { (void)c;     Value x_105551 = c[0]; 
(void)({ const double t261219 = 1.0; set(get(x_105551, NM(201), SITE(170671)), NM(448), Value(t261219), SITE(170672)); t261219; });
return TX(14893);
}
// then 158835
Value w18669(const Call& c) { Globals& G = *now_; (void)c;     Value x_105557 = c[0]; Value k_105558 = c[1]; 
return (equal(k_105558, TX(2569)) ? listed({listed({TX(14658), TX(14932), TX(14933)}), listed({TX(2), TX(14934)})}) : (equal(k_105558, TX(8670)) ? listed({listed({TX(2968), TX(14935), TX(2467)}), listed({TX(2), TX(14936)})}) : listed({listed({TX(2), TX(14937)}), listed({TX(14658), TX(14938), TX(14939)}), listed({TX(2969), TX(14940), TX(14941)}), listed({TX(1493), TX(3053)}), listed({TX(2), TX(14942)}), listed({TX(2), TX(14943)}), listed({TX(2), TX(14944)}), listed({TX(2), glue({({ const Value t261225[] = {G.FOOT3_5000}; call(G.cap2_5002, undefined, t261225, uint32_t(1)); }), TX(14945)})})})));
}
// only 158935
Value w18701(const Call& c) { Globals& G = *now_; (void)c;     Value x_105591 = c[0]; 
return ({ const Value t261247 = ({ const Value t261246[] = {x_105591}; call(G.know_5006, undefined, t261246, uint32_t(1)); }); !truthy(t261247) ? t261247 : Value(equal(get(get(x_105591, NM(247), SITE(170711)), NM(3977), SITE(170712)), TX(2538))); });
}
// classFor 160570
Value w19046(const Call& c) { (void)c;     Value s2_106082 = c[0]; 
Value c2_106083 = ({ const Value t261959 = element(({ const Value t261957 = ({ const Value t261955 = ({ const Value t261953 = get(s2_106082, NM(1427), SITE(171361)); ({ const Value t261954[] = {Value(function(w19047, "", 1, {}, 2))}; invoke(t261953, NM(53), SITE(171362), t261954, uint32_t(1)); }); }); ({ const Value t261956[] = {Value(function(w19048, "", 1, {}, 2))}; invoke(t261955, NM(16), SITE(171363), t261956, uint32_t(1)); }); }); ({ const Value t261958[] = {Value(function(w19049, "", 2, {}, 2))}; invoke(t261957, NM(68), SITE(171364), t261958, uint32_t(1)); }); }), 0.0); !t261959.none() ? t261959 : Value(15.0); });
return (less(c2_106083, Value(11.6), 0) ? TX(3662) : (less(c2_106083, Value(13.6), 0) ? TX(3418) : TX(15652)));
}
// title 160633
Value w19079(const Call& c) { (void)c;      
return TX(15673);
}
// text 160638
Value w19099(const Call& c) { (void)c;      
return TX(15685);
}
// after 162939
Value w19459(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106879 = c[0]; Value id_106880 = c[1]; Value k_106881 = c[2]; 
return ({ const Value t264937 = G.TALE_5295; ({ const Value t264938[] = {s2_106879, id_106880, k_106881}; invoke(t264937, NM(1361), SITE(174070), t264938, uint32_t(3)); }); });
}
// race 162974
Value w19476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_106904 = c[0]; const Value t264978 = c[1]; needObject(t264978); Value began_106905 = get(t264978, NM(2858), SITE(174112)); Value done2_106906 = get(t264978, NM(898), SITE(174113)); Value home2_106907 = get(t264978, NM(475), SITE(174114)); 
const Value t264979 = get(self, NM(3625), SITE(174115)); needObject(t264979); Value S37_106908 = get(t264979, NM(645), SITE(174116)); Value applyCar2_106909 = get(t264979, NM(4015), SITE(174117)); Value go4_106910 = get(t264979, NM(958), SITE(174118)); Value l_106911 = ({ const Value t264981 = ({ Value t264980 = G.LEVELS3_4388; element(t264980, get(run9_106904, NM(448), SITE(174119))); }); truthy(t264981) ? t264981 : element(G.LEVELS3_4388, 1.0); });
(void)({ const Value t264982 = self; ({ const Value t264983[] = {made(SHAPE(2633), {run9_106904, get(run9_106904, NM(970), SITE(174120)), began_106905, done2_106906, home2_106907})}; invoke(t264982, NM(398), SITE(174121), t264983, uint32_t(1)); }); });
(void)({ const Value t264984 = get(run9_106904, NM(1370), SITE(174122)); set(S37_106908, NM(1370), t264984, SITE(174123)); t264984; });
(void)({ const Value t264985 = get(run9_106904, NM(448), SITE(174124)); set(S37_106908, NM(448), t264985, SITE(174125)); t264985; });
(void)({ const double t264986 = double(equal(get(run9_106904, NM(290), SITE(174126)), TX(3418))); set(S37_106908, NM(1802), Value(t264986), SITE(174127)); t264986; });
(void)({ const Value t264992 = ({ Obj* t264987 = object(7); copyInto(t264987, get(l_106911, NM(199), SITE(174128))); t264987->put(NM(112), get(get(S37_106908, NM(2395), SITE(174129)), NM(112), SITE(174130))); t264987->put(NM(1089), get(get(S37_106908, NM(2395), SITE(174131)), NM(1089), SITE(174132))); t264987->put(NM(241), get(get(S37_106908, NM(2395), SITE(174133)), NM(241), SITE(174134))); copyInto(t264987, ({ const Value t264988 = global(NM(51), SITE(174135)); ({ const Value t264989[] = {({ const Value t264990 = G.TASTE_4387; ({ const Value t264991[] = {Value(function(w19477, "", 1, {S37_106908}, 2))}; invoke(t264990, NM(16), SITE(174136), t264991, uint32_t(1)); }); })}; invoke(t264988, NM(1122), SITE(174137), t264989, uint32_t(1)); }); })); t264987->put(NM(2396), Value(2.0)); t264987->put(NM(2193), Value(1.0)); Value{t264987}; }); set(S37_106908, NM(2395), t264992, SITE(174138)); t264992; });
(void)({ const Value t264993 = self; ({ const Value t264994[] = {run9_106904}; invoke(t264993, NM(969), SITE(174139), t264994, uint32_t(1)); }); });
(void)({ Value t265000 = get(S37_106908, NM(1847), SITE(174143)); ({ const double t264999 = (truthy(get(run9_106904, NM(485), SITE(174142))) ? 62.0 : Jmax(40.0, ({ double t264998 = G.ROOM11_5301; (t264998 + ({ double t264997 = ({ Value t264996 = ({ const Value t264995 = get(self, NM(2387), SITE(174140)); truthy(t264995) ? t264995 : Value(80.0); }); (num(t264996) - G.ROOM11_5301); }); (t264997 * std::exp(((-num(get(run9_106904, NM(2205), SITE(174141)))) / 15.0))); })); }))); set(t265000, NM(2387), Value(t264999), SITE(174144)); t264999; }); });
(void)({ const Value t265001 = TX(39); set(S37_106908, NM(1060), t265001, SITE(174145)); t265001; });
(void)({ const Value t265002[] = {TX(39)}; call(go4_106910, undefined, t265002, uint32_t(1)); });
(void)call(applyCar2_106909, undefined, nullptr, uint32_t(0));
(void)({ const bool t265003 = true; set(get(S37_106908, NM(1847), SITE(174146)), NM(131), Value(t265003), SITE(174147)); t265003; });
(void)({ const Value t265004 = get(self, NM(3625), SITE(174148)); ({ const Value t265005[] = {get(run9_106904, NM(236), SITE(174149)), get(S37_106908, NM(140), SITE(174150)), ({ Value t265007; t265007 = ({ const Value t265008 = get(run9_106904, NM(2059), SITE(174151)); if (t265008.none()) goto L265006; get(t265008, NM(140), SITE(174152)); }); L265006: t265007; })}; invoke(t265004, NM(2188), SITE(174153), t265005, uint32_t(3)); }); });
return undefined;
}
// function 163908
Value w19572(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107132 = c[0]; 
double a2_107133 = ({ double t265655 = (std::sin((num(get(c2_107132, NM(152), SITE(174972))) * 1.1)) * 0.05); (t265655 + (({ Value t265654 = ({ const Value t265653 = get(get(c2_107132, NM(78), SITE(174973)), NM(1762), SITE(174974)); truthy(t265653) ? t265653 : Value(0.0); }); (num(t265654) * std::sin((num(get(c2_107132, NM(152), SITE(174975))) * 5.0))); }) * 0.4)); }); double L3_107134 = 1.05; double top3_107135 = Jmax(0.0, ({ Value t265657 = get(get(c2_107132, NM(560), SITE(174976)), NM(118), SITE(174977)); (num(t265657) - ({ double t265656 = G.HIGH5_5319; (t265656 * num(get(get(c2_107132, NM(560), SITE(174978)), NM(163), SITE(174979)))); })); })); Value X02_107136 = ({ const Value t265658 = c2_107132; ({ const Value t265659[] = {get(get(c2_107132, NM(677), SITE(174980)), NM(1581), SITE(174981))}; invoke(t265658, NM(113), SITE(174982), t265659, uint32_t(1)); }); });
(void)({ const Value t265660 = get(c2_107132, NM(253), SITE(174983)); ({ const Value t265661[] = {X02_107136, Value(top3_107135), Value(function(w19573, "", 1, {Value(L3_107134), c2_107132, Value(a2_107133)}, 2))}; invoke(t265660, NM(54), SITE(174984), t265661, uint32_t(3)); }); });
(void)({ Value t265664 = get(c2_107132, NM(78), SITE(174991)); ({ const Value t265663 = listed({add(get(get(c2_107132, NM(677), SITE(174985)), NM(1581), SITE(174986)), Value((std::sin(a2_107133) * 1.2))), Value(((({ double t265662 = (num(get(get(c2_107132, NM(560), SITE(174987)), NM(118), SITE(174988))) - top3_107135); (t265662 / num(get(get(c2_107132, NM(560), SITE(174989)), NM(163), SITE(174990)))); }) - L3_107134) - 0.2))}); set(t265664, NM(4031), t265663, SITE(174992)); t265663; }); });
return undefined;
}
// kettle 164804
Value w19712(const Call& c) { (void)c;     Value p_107447 = c[0]; Value t_107448 = c[1]; Value boil_107449 = c[2]; 
double j_107450 = (truthy(boil_107449) ? (std::sin((num(t_107448) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t266436 = p_107447; ({ const Value t266437[] = {Value(j_107450), Value(0.0), Value(function(w19713, "", 1, {}, 2))}; invoke(t266436, NM(457), SITE(175678), t266437, uint32_t(3)); }); });
{ double n3_107452 = 0.0;
for (; ({ double t266439 = n3_107452; (t266439 < (truthy(boil_107449) ? 5.0 : 2.0)); }); (n3_107452 = (n3_107452 + 1.0))) {
{
Value u_107453 = ({ double t266440 = (truthy(boil_107449) ? 0.9 : 0.28); double t266441 = n3_107452; f61(t_107448, t266440, t266441, Value((truthy(boil_107449) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t266442 = p_107447; ({ const Value t266443[] = {Value(({ double t266445 = (0.3 + (num(u_107453) * (truthy(boil_107449) ? 0.3 : 0.06))); (t266445 + (0.02 * std::sin(({ double t266444 = (num(t_107448) * 2.0); (t266444 + n3_107452); })))); })), Value((0.16 + (num(u_107453) * 0.42))), Value((0.025 + (num(u_107453) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t266446 = (truthy(boil_107449) ? 0.5 : 0.22); (t266446 * std::sin((num(u_107453) * M_PI))); }))}; invoke(t266442, NM(239), SITE(175679), t266443, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 165274
Value w19747(const Call& c) { (void)c;   const Value c2_107558 = c.fn->held_()[0];  Value p_107559 = c[0]; 
return ({ Value t266753 = get(c2_107558, NM(78), SITE(175835)); f5748(p_107559, 1.05, 1.5, t266753, get(c2_107558, NM(152), SITE(175836))); });
}
// function 165323
Value w19763(const Call& c) { (void)c;     Value c2_107595 = c[0]; 
Value q2_107596 = get(get(get(c2_107595, NM(677), SITE(175930)), NM(54), SITE(175931)), NM(4041), SITE(175932));
if (less(({ const Value t266855 = get(get(c2_107595, NM(78), SITE(175933)), NM(3230), SITE(175934)); !t266855.none() ? t266855 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t266856 = get(c2_107595, NM(253), SITE(175935)); ({ const Value t266857[] = {({ const Value t266858 = c2_107595; ({ const Value t266859[] = {Value((num(get(q2_107596, NM(7), SITE(175936))) - 0.01))}; invoke(t266858, NM(113), SITE(175937), t266859, uint32_t(1)); }); }), Value(({ Value t266860 = get(get(c2_107595, NM(560), SITE(175938)), NM(118), SITE(175939)); (num(t266860) - (0.735 * num(get(get(c2_107595, NM(560), SITE(175940)), NM(163), SITE(175941))))); })), Value(function(w19764, "", 1, {c2_107595}, 2))}; invoke(t266856, NM(54), SITE(175942), t266857, uint32_t(3)); }); });
return undefined;
}
// chest2 166449
Value w19961(const Call& c) { (void)c;     Value p_108001 = c[0]; 
(void)({ const Value t267904 = p_108001; ({ const Value t267905[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t267904, NM(340), SITE(176765), t267905, uint32_t(3)); }); });
for (Walk t267906(listed({Value(0.08), Value(0.6)})); t267906.next();) { Value a2_108002 = t267906.now();
(void)({ const Value t267907 = p_108001; ({ const Value t267908[] = {a2_108002, Value(0.05), Value(0.05), TX(287)}; invoke(t267907, NM(142), SITE(176766), t267908, uint32_t(4)); }); });
}
(void)({ const Value t267909 = p_108001; ({ const Value t267910[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t267911 = p_108001; ({ const Value t267912[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(16726)}), listed({Value(1.0), TX(16727)})}; invoke(t267911, NM(265), SITE(176767), t267912, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t267909, NM(157), SITE(176768), t267910, uint32_t(7)); }); });
(void)({ const Value t267913 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t267914[] = {Value(function(w19962, "", 3, {p_108001}, 2)), Value(0.12)}; invoke(t267913, NM(469), SITE(176769), t267914, uint32_t(2)); }); });
(void)({ const Value t267915 = p_108001; ({ const Value t267916[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4201)}; invoke(t267915, NM(157), SITE(176770), t267916, uint32_t(5)); }); });
return undefined;
}
// function 166945
Value w20000(const Call& c) { (void)c;     Value c2_108102 = c[0]; 
double u_108103 = Jmod((num(get(c2_108102, NM(152), SITE(176953))) * 0.7), 1.0); Value q2_108104 = get(get(get(c2_108102, NM(677), SITE(176954)), NM(54), SITE(176955)), NM(4057), SITE(176956));
(void)({ const Value t268217 = get(c2_108102, NM(253), SITE(176957)); ({ const Value t268218[] = {({ const Value t268219 = c2_108102; ({ const Value t268220[] = {add(get(q2_108104, NM(7), SITE(176958)), Value(0.32))}; invoke(t268219, NM(113), SITE(176959), t268220, uint32_t(1)); }); }), Value(({ Value t268222 = get(get(c2_108102, NM(560), SITE(176960)), NM(118), SITE(176961)); (num(t268222) - ({ double t268221 = (num(get(q2_108104, NM(8), SITE(176962))) - 0.32); (t268221 * num(get(get(c2_108102, NM(560), SITE(176963)), NM(163), SITE(176964)))); })); })), Value(function(w20001, "", 1, {c2_108102, Value(u_108103)}, 2))}; invoke(t268217, NM(54), SITE(176965), t268218, uint32_t(3)); }); });
(void)({ const Value t268223 = get(c2_108102, NM(253), SITE(176966)); ({ const Value t268224[] = {({ const Value t268225 = c2_108102; ({ const Value t268226[] = {add(get(q2_108104, NM(7), SITE(176967)), Value(0.33))}; invoke(t268225, NM(113), SITE(176968), t268226, uint32_t(1)); }); }), Value(({ Value t268227 = get(get(c2_108102, NM(560), SITE(176969)), NM(118), SITE(176970)); (num(t268227) - (0.85 * num(get(get(c2_108102, NM(560), SITE(176971)), NM(163), SITE(176972))))); })), Value(function(w20002, "", 1, {Value(u_108103)}, 2))}; invoke(t268223, NM(54), SITE(176973), t268224, uint32_t(3)); }); });
return undefined;
}
// function 167238
Value w20061(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108254 = c[0]; 
const Value t268683 = c2_108254; needObject(t268683); Value P15_108255 = get(t268683, NM(677), SITE(177320)); double x_108256 = (num(get(P15_108255, NM(475), SITE(177321))) - 0.82); Value g_108257 = ({ const Value t268684[] = {TX(4417), ({ const Value t268685[] = {P15_108255}; call(G.door3_5503, undefined, t268685, uint32_t(1)); })}; construct(G.Way2_5353, t268684, uint32_t(2)); }); Value h4_108258 = ({ const Value t268686[] = {TX(2963), get(P15_108255, NM(475), SITE(177322))}; construct(G.Way2_5353, t268686, uint32_t(2)); });
(void)({ const Value t268689 = ({ const Value t268687 = g_108257; ({ const Value t268688[] = {Value(x_108256), Value(0.8)}; invoke(t268687, NM(958), SITE(177323), t268688, uint32_t(2)); }); }); ({ const Value t268690[] = {Value(1.0)}; invoke(t268689, NM(688), SITE(177324), t268690, uint32_t(1)); }); });
Value t0_108259 = get(g_108257, NM(152), SITE(177325));
(void)({ const Value t268698 = ({ const Value t268695 = ({ const Value t268693 = ({ const Value t268691 = g_108257; ({ const Value t268692[] = {TX(1045), Value(3.2)}; invoke(t268691, NM(962), SITE(177326), t268692, uint32_t(2)); }); }); ({ const Value t268694[] = {TX(67), Value(2.6)}; invoke(t268693, NM(962), SITE(177327), t268694, uint32_t(2)); }); }); ({ const Value t268696[] = {({ const Value t268697[] = {P15_108255}; call(G.door3_5503, undefined, t268697, uint32_t(1)); }), Value(0.9)}; invoke(t268695, NM(958), SITE(177328), t268696, uint32_t(2)); }); }); ({ const Value t268699[] = {Value(1.0)}; invoke(t268698, NM(76), SITE(177329), t268699, uint32_t(1)); }); });
(void)({ const Value t268710 = ({ const Value t268708 = ({ const Value t268706 = ({ const Value t268704 = ({ const Value t268702 = ({ const Value t268700 = h4_108258; ({ const Value t268701[] = {Value(1.0)}; invoke(t268700, NM(688), SITE(177330), t268701, uint32_t(1)); }); }); ({ const Value t268703[] = {TX(4442), add(t0_108259, Value(0.4))}; invoke(t268702, NM(962), SITE(177331), t268703, uint32_t(2)); }); }); ({ const Value t268705[] = {Value((-1.0))}; invoke(t268704, NM(688), SITE(177332), t268705, uint32_t(1)); }); }); ({ const Value t268707[] = {TX(1031), Value(1.2)}; invoke(t268706, NM(962), SITE(177333), t268707, uint32_t(2)); }); }); ({ const Value t268709[] = {TX(70), Value(3.0)}; invoke(t268708, NM(962), SITE(177334), t268709, uint32_t(2)); }); }); invoke(t268710, NM(76), SITE(177335), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {({ const Value t268711[] = {g_108257, h4_108258}; call(G.longest_5354, undefined, t268711, uint32_t(2)); }), listed({listed({add(t0_108259, Value(1.0)), TX(4417), (truthy(Jmod(num(get(c2_108254, NM(145), SITE(177336))), 2.0)) ? TX(16810) : TX(16811))})}), Value(array()), Value(function(w20062, "at", 1, {h4_108258, g_108257}, 2))});
}
// function 167508
Value w20102(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108344 = c[0]; 
return ({ const Value t268997[] = {p3_108344, Value(0.56)}; call(G.sack_1827, undefined, t268997, uint32_t(2)); });
}
// function 167515
Value w20104(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108347 = c[0]; 
(void)({ const Value t269007 = p3_108347; ({ const Value t269008[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t269007, NM(340), SITE(177489), t269008, uint32_t(3)); }); });
{ double n3_108348 = 0.0;
for (; (n3_108348 < 3.0); (n3_108348 = (n3_108348 + 1.0))) {
{
(void)({ const Value t269010 = p3_108347; ({ const Value t269011[] = {Value((-0.3)), Value((n3_108348 * 0.22)), Value(0.6), Value(0.21), TX(1803), G.INK14_5511, Value(0.08)}; invoke(t269010, NM(157), SITE(177490), t269011, uint32_t(7)); }); });
(void)({ const Value t269012 = p3_108347; ({ const Value t269013[] = {Value((-0.3)), Value(((n3_108348 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_108348) & i32(1.0))) ? TX(5560) : TX(4521)), Value(0.0)}; invoke(t269012, NM(157), SITE(177491), t269013, uint32_t(6)); }); });
(void)({ const Value t269014 = p3_108347; ({ const Value t269015[] = {Value((-0.13)), Value(((n3_108348 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_108348) & i32(1.0))) ? TX(4521) : TX(5560)), Value(0.0)}; invoke(t269014, NM(157), SITE(177492), t269015, uint32_t(6)); }); });
}
} }
(void)({ const Value t269016 = p3_108347; ({ const Value t269017[] = {TX(16866), Value(0.0), TX(1803), Value(0.05)}; invoke(t269016, NM(247), SITE(177493), t269017, uint32_t(4)); }); });
return undefined;
}
// X 168090
Value w20198(const Call& c) { (void)c;   const Value V4_108605 = c.fn->held_()[0]; const Value dx_108609 = c.fn->held_()[1];  Value m3_108612 = c[0]; 
return ({ const Value t269619 = V4_108605; ({ const Value t269620[] = {add(m3_108612, dx_108609)}; invoke(t269619, NM(113), SITE(177856), t269620, uint32_t(1)); }); });
}
// function 169466
Value w20300(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108885 = c[0]; 
const Value t270103 = c2_108885; needObject(t270103); Value P15_108886 = get(t270103, NM(677), SITE(178233)); Value G17_108887 = get(t270103, NM(451), SITE(178234)); Value x_108888 = add(get(P15_108886, NM(159), SITE(178235)), Value(0.7)); Value w_108889 = ({ const Value t270104[] = {TX(2969), get(P15_108886, NM(475), SITE(178236))}; construct(G.Way2_5353, t270104, uint32_t(2)); });
(void)({ const Value t270107 = ({ const Value t270105 = w_108889; ({ const Value t270106[] = {x_108888}; invoke(t270105, NM(958), SITE(178237), t270106, uint32_t(1)); }); }); ({ const Value t270108[] = {Value((-1.0))}; invoke(t270107, NM(688), SITE(178238), t270108, uint32_t(1)); }); });
Value t0_108890 = get(w_108889, NM(152), SITE(178239));
(void)({ const Value t270115 = ({ const Value t270113 = ({ const Value t270111 = ({ const Value t270109 = w_108889; ({ const Value t270110[] = {TX(785), Value(3.4), made(SHAPE(122), {TX(875), TX(432)})}; invoke(t270109, NM(962), SITE(178240), t270110, uint32_t(3)); }); }); ({ const Value t270112[] = {TX(856), Value(1.8)}; invoke(t270111, NM(962), SITE(178241), t270112, uint32_t(2)); }); }); ({ const Value t270114[] = {get(P15_108886, NM(475), SITE(178242))}; invoke(t270113, NM(958), SITE(178243), t270114, uint32_t(1)); }); }); invoke(t270115, NM(76), SITE(178244), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_108889, NM(152), SITE(178245)), listed({listed({add(t0_108890, Value(3.5)), TX(2969), TX(16959)})}), Value(array()), Value(function(w20301, "at", 1, {w_108889, x_108888, G17_108887, t0_108890}, 2))});
}
// get 170142
static Sleeper g20417(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_109189 = c[0]; Value how_109190 = c[1]; 
Value r_109191 = (co_await Wait{({ const Value t270977[] = {({ const Value t270978[] = {u_109189, TX(13572)}; construct(global(NM(3348), SITE(178979)), t270978, uint32_t(2)); })}; call(global(NM(1244), SITE(178978)), undefined, t270977, uint32_t(1)); })});
if (!truthy(get(r_109191, NM(1251), SITE(178980)))) {
throw Thrown{({ const Value t270979[] = {u_109189}; construct(global(NM(1525), SITE(178981)), t270979, uint32_t(1)); })};
}
co_return ({ const Value t270980 = r_109191; const Value t270981 = element(t270980, how_109190); call(t270981, t270980, nullptr, uint32_t(0)); });
}
Value w20417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// act 170482
Value w20459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109317 = c[0]; Value t271443 = c[1]; if (t271443.undef()) t271443 = Value(object()); Value o_109318 = t271443; 
if (((equal(id_109317, TX(143)) && equal(get(self, NM(445), SITE(179418)), TX(2967))) && !truthy(({ const Value t271444 = Value(toStr(get(get(self, NM(595), SITE(179419)), NM(1062), SITE(179420)))); ({ const Value t271445[] = {TX(4540)}; invoke(t271444, NM(379), SITE(179421), t271445, uint32_t(1)); }); })))) {
(void)({ Value t271449 = get(self, NM(2692), SITE(179428)); ({ const Value t271448 = made(SHAPE(2737), {get(get(self, NM(595), SITE(179422)), NM(140), SITE(179423)), ({ const Value t271446 = get(get(self, NM(595), SITE(179424)), NM(1062), SITE(179425)); truthy(t271446) ? t271446 : Value(0.0); }), ({ const Value t271447 = get(get(self, NM(595), SITE(179426)), NM(1375), SITE(179427)); truthy(t271447) ? t271447 : Value(0.0); })}); set(t271449, NM(510), t271448, SITE(179429)); t271448; }); });
}
Value go4_109319 = Value(function(w20460, "go4", 0, {o_109318, self}, 2));
if ((!truthy(get(self, NM(2434), SITE(179430))) || !truthy(get(self, NM(445), SITE(179431))))) {
{
(void)call(go4_109319, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_109320 = f6206(id_109317, ({ Obj* t271450 = object(7); t271450->put(NM(451), get(self, NM(451), SITE(179432))); t271450->put(NM(949), ({ const Value t271451[] = {get(self, NM(445), SITE(179433))}; call(G.HOST_5643, undefined, t271451, uint32_t(1)); })); t271450->put(NM(445), get(self, NM(445), SITE(179434))); t271450->put(NM(1391), ({ const Value t271452[] = {get(self, NM(445), SITE(179435))}; call(G.VOICE3_5644, undefined, t271452, uint32_t(1)); })); t271450->put(NM(595), get(self, NM(595), SITE(179436))); t271450->put(NM(1062), ({ const Value t271453 = get(get(self, NM(595), SITE(179437)), NM(1062), SITE(179438)); truthy(t271453) ? t271453 : Value(0.0); })); copyInto(t271450, o_109318); Value{t271450}; })); Value week2_109321 = ({ const Value t271454 = get(get(self, NM(595), SITE(179439)), NM(1375), SITE(179440)); truthy(t271454) ? t271454 : Value(0.0); }); bool again4_109322 = equal(({ Value t271457 = ({ const Value t271456 = get(self, NM(2692), SITE(179443)); Value t271455 = get(t271456, NM(1822), SITE(179441)); if (!truthy(t271455)) { t271455 = Value(object()); set(t271456, NM(1822), t271455, SITE(179442)); } t271455; }); element(t271457, add(get(self, NM(445), SITE(179444)), id_109317)); }), week2_109321); bool short2_109323 = (!truthy(get(a2_109320, NM(34), SITE(179445))) && (again4_109322 || equal(get(self, NM(2434), SITE(179446)), Value(1.0))));
(void)({ Value t271459 = get(get(self, NM(2692), SITE(179447)), NM(1822), SITE(179448)); ({ const Value t271458 = week2_109321; put(t271459, add(get(self, NM(445), SITE(179449)), id_109317), t271458); t271458; }); });
(void)({ const Value t271460 = self; invoke(t271460, NM(35), SITE(179450), nullptr, uint32_t(0)); });
(void)({ const Value t271461 = null; set(self, NM(2188), t271461, SITE(179451)); t271461; });
(void)({ const Value t271462 = null; set(self, NM(2115), t271462, SITE(179452)); t271462; });
(void)({ const Value t271463 = self; invoke(t271463, NM(576), SITE(179453), nullptr, uint32_t(0)); });
Value lines5_109324 = ({ const Value t271466 = ({ const Value t271464 = get(a2_109320, NM(275), SITE(179454)); ({ const Value t271465[] = {Value(function(w20461, "", 1, {self}, 2))}; invoke(t271464, NM(16), SITE(179455), t271465, uint32_t(1)); }); }); ({ const Value t271467[] = {Value(function(w20462, "", 1, {}, 2))}; invoke(t271466, NM(53), SITE(179456), t271467, uint32_t(1)); }); });
if ((equal(id_109317, TX(2825)) && equal(get(self, NM(445), SITE(179457)), TX(2969)))) {
(void)({ const Value t271468 = lines5_109324; ({ const Value t271469[] = {listed({Value(12.0), TX(1048), TX(16994)})}; invoke(t271468, NM(2), SITE(179458), t271469, uint32_t(1)); }); });
}
if (truthy(get(o_109318, NM(593), SITE(179459)))) {
{
Value own9_109329 = ({ const Value t271470 = lines5_109324; ({ const Value t271471[] = {Value(function(w20463, "", 1, {self}, 2))}; invoke(t271470, NM(53), SITE(179460), t271471, uint32_t(1)); }); });
(void)({ const double t271472 = 0.0; set(lines5_109324, NM(55), Value(t271472), SITE(179461)); t271472; });
(void)({ const Value t271473 = lines5_109324; ({ Arr* t271474 = array(1); spread(t271474, own9_109329); const Value t271474r = invoke(t271473, NM(2), SITE(179462), t271474->a, uint32_t(t271474->n)); keep(t271474); t271474r; }); });
}
}
(void)({ const Value t271477 = ({ Obj* t271475 = object(9); copyInto(t271475, a2_109320); t271475->put(NM(593), get(o_109318, NM(593), SITE(179463))); t271475->put(NM(130), (short2_109323 ? element(get(a2_109320, NM(127), SITE(179464)), 0.0) : Value(0.0))); t271475->put(NM(533), (short2_109323 ? element(get(a2_109320, NM(127), SITE(179465)), 1.0) : get(a2_109320, NM(59), SITE(179466)))); t271475->put(NM(275), lines5_109324); t271475->put(NM(568), Value(0.0)); t271475->put(NM(958), go4_109319); t271475->put(NM(12), ({ const bool t271476 = equal(get(self, NM(445), SITE(179467)), TX(2967)); !t271476 ? Value(t271476) : get(o_109318, NM(12), SITE(179468)); })); t271475->put(NM(142), o_109318); Value{t271475}; }); set(self, NM(361), t271477, SITE(179469)); t271477; });
(void)({ Value t271479 = get(self, NM(361), SITE(179472)); ({ const Value t271478 = get(get(self, NM(361), SITE(179470)), NM(130), SITE(179471)); set(t271479, NM(568), t271478, SITE(179473)); t271478; }); });
if (truthy(({ const Value t271480 = get(a2_109320, NM(347), SITE(179474)); !truthy(t271480) ? t271480 : get(self, NM(473), SITE(179475)); }))) {
(void)({ const Value t271481 = global(NM(51), SITE(179476)); ({ const Value t271482[] = {get(self, NM(1376), SITE(179477)), ({ const Value t271483 = self; ({ const Value t271484[] = {get(self, NM(347), SITE(179478))}; invoke(t271483, NM(297), SITE(179479), t271484, uint32_t(1)); }); }), made(SHAPE(305), {Value(true)})}; invoke(t271481, NM(453), SITE(179480), t271482, uint32_t(3)); }); });
}
return get(self, NM(361), SITE(179481));
}
// function 171654
Value w20669(const Call& c) { (void)c;     Value p3_109894 = c[0]; 
(void)({ const Value t273209 = p3_109894; ({ const Value t273210[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(287), Value(0.022)}; invoke(t273209, NM(284), SITE(181131), t273210, uint32_t(3)); }); });
(void)({ const Value t273211 = p3_109894; ({ const Value t273212[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(3933), Value(0.0)}; invoke(t273211, NM(253), SITE(181132), t273212, uint32_t(3)); }); });
return undefined;
}
// title 171743
Value w20686(const Call& c) { Globals& G = *now_; (void)c;     Value d_109937 = c[0]; 
return made(SHAPE(2689), {glue({get(d_109937, NM(2134), SITE(181182)), TX(17109), get(d_109937, NM(421), SITE(181183))}), listed({({ const Value t273282[] = {d_109937, made(SHAPE(2769), {TX(3417), Value(17.7), Value(0.0), Value(function(w20687, "play", 1, {d_109937}, 2))})}; call(G.at14_5696, undefined, t273282, uint32_t(2)); })})});
}
// sign 172430
Value w20783(const Call& c) { (void)c;     Value l_110327 = c[0]; 
return Value(((num(({ Value t274244 = get(element(l_110327, 2.0), NM(264), SITE(181759)); add(t274244, get(element(l_110327, 3.0), NM(264), SITE(181760))); })) / 2.0) + 0.1));
}
// function 172741
Value w20826(const Call& c) { (void)c;     Value u_110483 = c[0]; 
return listed({Value(({ double t274691 = ((-0.046) + (num(u_110483) * 0.078)); (t274691 + (0.007 * std::sin((num(u_110483) * 31.0)))); })), Value(({ double t274694 = (0.0025 + ({ double t274693 = ({ double t274692 = (0.011 * (1.0 - (0.55 * num(u_110483)))); (t274692 + (less(u_110483, Value(0.16), 0) ? 0.008 : 0.0)); }); (t274693 * std::sin(((num(u_110483) * 31.0) + 1.2))); })); (t274694 + (0.004 * std::sin((num(u_110483) * 9.0)))); }))});
}
// pack 174022
Value w20986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111155 = c[0]; Value a2_111156 = c[1]; Value b_111157 = c[2]; Value n3_111158 = c[3]; Value held6_111159 = c[4]; 
(void)({ const Value t276551 = p_111155; ({ const Value t276552[] = {Value((num(a2_111156) - 0.078)), b_111157, Value(0.156), Value(0.021), ({ const Value t276553 = p_111155; ({ const Value t276554[] = {Value(0.0), b_111157, Value(0.0), add(b_111157, Value(0.021)), listed({Value(0.0), TX(17480)}), listed({Value(1.0), TX(17481)})}; invoke(t276553, NM(265), SITE(183643), t276554, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t276551, NM(157), SITE(183644), t276552, uint32_t(8)); }); });
{ double i_111160 = 1.0;
for (; (i_111160 < 5.0); (i_111160 = (i_111160 + 1.0))) {
(void)({ const Value t276556 = p_111155; ({ const Value t276557[] = {listed({listed({Value((num(a2_111156) - 0.075)), add(b_111157, Value((i_111160 * 0.0042)))}), listed({add(a2_111156, Value(0.075)), add(b_111157, Value((i_111160 * 0.0042)))})}), TX(17482), Value(0.0008)}; invoke(t276556, NM(203), SITE(183645), t276557, uint32_t(3)); }); });
} }
(void)({ const Value t276558 = p_111155; ({ const Value t276559[] = {Value(({ double t276561 = (num(a2_111156) - 0.012); (t276561 + (truthy(held6_111159) ? 0.0 : ((num(({ const Value t276560[] = {Value(9.0), n3_111158}; call(G.hash_259, undefined, t276560, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_111157) - 0.001)), Value(0.02), Value(0.023), TX(17483), TX(17484), Value(0.002), Value(0.001)}; invoke(t276558, NM(157), SITE(183646), t276559, uint32_t(8)); }); });
return undefined;
}
// function 174066
Value w20999(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_111199 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_111200 = c[0]; 
return ({ const Value t276683 = self; ({ const Value t276684[] = {p6_111200, i_111199->v}; invoke(t276683, NM(859), SITE(183730), t276684, uint32_t(2)); }); });
}
// make6 174264
Value f21017(double w_111264, double h4_111265) { 
Value c2_111273 = ({ const Value t276898 = global(NM(5), SITE(183859)); ({ const Value t276899[] = {TX(19)}; invoke(t276898, NM(41), SITE(183860), t276899, uint32_t(1)); }); });
(void)({ const double t276900 = w_111264; set(c2_111273, NM(29), Value(t276900), SITE(183861)); t276900; });
(void)({ const double t276901 = h4_111265; set(c2_111273, NM(42), Value(t276901), SITE(183862)); t276901; });
return c2_111273;
}
// function 174339
Value w21029(const Call& c) { (void)c;   const Value on13_111328 = c.fn->held_()[0];  Value p2_111354 = c[0]; 
(void)({ const Value t277069 = p2_111354; ({ const Value t277070[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17151), Value(0.0)}; invoke(t277069, NM(157), SITE(183965), t277070, uint32_t(6)); }); });
if (less(on13_111328, Value(0.02), 1)) {
(void)({ const Value t277071 = p2_111354; ({ const Value t277072[] = {on13_111328, Value(function(w21030, "", 1, {}, 2))}; invoke(t277071, NM(1025), SITE(183966), t277072, uint32_t(2)); }); });
}
return undefined;
}
// block6 174548
Value w21060(const Call& c) { Globals& G = *now_; (void)c;     Value p_111506 = c[0]; Value a2_111507 = c[1]; Value w_111508 = c[2]; Value h4_111509 = c[3]; Value c2_111510 = c[4]; Value t277293 = c[5]; if (t277293.undef()) t277293 = TX(586); Value line8_111511 = t277293; Value t277294 = c[6]; if (t277294.undef()) t277294 = Value(0.2); Value bh_111512 = t277294; Value t277295 = c[7]; if (t277295.undef()) t277295 = Value(0.42); Value bw_111513 = t277295; 
(void)({ const Value t277296 = p_111506; ({ const Value t277297[] = {a2_111507, Value(0.0), w_111508, h4_111509, c2_111510, Value(0.0)}; invoke(t277296, NM(157), SITE(184099), t277297, uint32_t(6)); }); });
{ double r_111514 = 0.0;
for (; less(Value((r_111514 * num(bh_111512))), h4_111509, 0); (r_111514 = (r_111514 + 1.0))) {
{
(void)({ const Value t277299 = p_111506; ({ const Value t277300[] = {listed({listed({a2_111507, Value((r_111514 * num(bh_111512)))}), listed({add(a2_111507, w_111508), Value((r_111514 * num(bh_111512)))})}), line8_111511, Value(0.008)}; invoke(t277299, NM(203), SITE(184100), t277300, uint32_t(3)); }); });
{ double q2_111515 = 0.0;
for (; less(Value((q2_111515 * num(bw_111513))), w_111508, 0); (q2_111515 = (q2_111515 + 1.0))) {
{
Value x_111516 = ({ Value t277302 = add(a2_111507, Value((q2_111515 * num(bw_111513)))); add(t277302, Value((truthy(double(i32(r_111514) & i32(1.0))) ? (num(bw_111513) / 2.0) : 0.0))); });
if (less(x_111516, add(a2_111507, w_111508), 0)) {
(void)({ const Value t277303 = p_111506; ({ const Value t277304[] = {listed({listed({x_111516, Value((r_111514 * num(bh_111512)))}), listed({x_111516, Value(Jmin(num(h4_111509), num(add(Value((r_111514 * num(bh_111512))), bh_111512))))})}), line8_111511, Value(0.008)}; invoke(t277303, NM(203), SITE(184101), t277304, uint32_t(3)); }); });
}
if (less(({ const Value t277305[] = {Value(r_111514), Value(q2_111515), Value(7.0)}; call(G.hash_259, undefined, t277305, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t277306 = p_111506; ({ const Value t277307[] = {x_111516, Value((r_111514 * num(bh_111512))), Value(Jmin(num(bw_111513), (num(add(a2_111507, w_111508)) - num(x_111516)))), Value(Jmin(num(bh_111512), (num(h4_111509) - (r_111514 * num(bh_111512))))), (less(({ const Value t277308[] = {Value(r_111514), Value(q2_111515), Value(8.0)}; call(G.hash_259, undefined, t277308, uint32_t(3)); }), Value(0.5), 0) ? TX(17531) : TX(4097)), Value(0.0)}; invoke(t277306, NM(157), SITE(184102), t277307, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// function 174982
Value w21121(const Call& c) { Globals& G = *now_; (void)c;   const double a2_111715 = num(c.fn->held_()[0]); const Value how_111709 = c.fn->held_()[1]; const Value t_111708 = c.fn->held_()[2];  Value p2_111716 = c[0]; 
return ({ const Value t277897[] = {p2_111716, Value(a2_111715), element(how_111709, 2.0), made(SHAPE(2816), {t_111708, element(how_111709, 3.0), (less(t_111708, Value(3.0), 0) ? TX(70) : ({ const Value t277898 = element(how_111709, 4.0); truthy(t277898) ? t277898 : TX(67); }))})}; call(G.man2_5847, undefined, t277897, uint32_t(4)); });
}
// back 175078
Value w21138(const Call& c) { Globals& G = *now_; (void)c;     Value p_111763 = c[0]; 
(void)({ const Value t277956[] = {p_111763, Value(1.5), Value(0.42)}; call(G.board9_5869, undefined, t277956, uint32_t(3)); });
(void)({ const double t277957 = 0.4; set(get(p_111763, NM(7), SITE(184360)), NM(30), Value(t277957), SITE(184361)); t277957; });
(void)({ const Value t277958 = p_111763; ({ const Value t277959[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6378), Value(0.006)}; invoke(t277958, NM(195), SITE(184362), t277959, uint32_t(7)); }); });
(void)({ const double t277960 = 1.0; set(get(p_111763, NM(7), SITE(184363)), NM(30), Value(t277960), SITE(184364)); t277960; });
(void)({ const Value t277961 = p_111763; ({ const Value t277962[] = {Value(1.27), Value(0.1), Value(function(w21139, "", 1, {}, 2))}; invoke(t277961, NM(457), SITE(184365), t277962, uint32_t(3)); }); });
(void)({ const Value t277963 = p_111763; ({ const Value t277964[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4243), Value(0.004)}; invoke(t277963, NM(203), SITE(184366), t277964, uint32_t(3)); }); });
(void)({ const Value t277965 = p_111763; ({ const Value t277966[] = {Value(0.4), Value(0.07), Value(function(w21140, "", 1, {}, 2)), Value(0.25)}; invoke(t277965, NM(457), SITE(184367), t277966, uint32_t(4)); }); });
return undefined;
}
// live 175235
Value w21162(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111824 = c.fn->held_()[0];  Value p_111825 = c[0]; Value t_111826 = c[1]; 
(void)({ const Value t278149[] = {p_111825, get(q2_111824, NM(886), SITE(184459)), Value(6.5)}; call(G.auto_5851, undefined, t278149, uint32_t(3)); });
(void)({ const Value t278150[] = {p_111825, t_111826, TX(40), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_111826, Value(3.4), 0) ? made(SHAPE(578), {TX(70)}) : (less(t_111826, Value(5.4), 0) ? made(SHAPE(927), {made(SHAPE(1436), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(927), {made(SHAPE(1436), {listed({({ const Value t278151[] = {Value(0.3), Value(0.16), ({ const Value t278152[] = {t_111826, Value(5.4), Value(6.2)}; call(G.st3_5794, undefined, t278152, uint32_t(3)); })}; call(G.mix38_5839, undefined, t278151, uint32_t(3)); }), ({ const Value t278153[] = {Value((-0.42)), Value(0.06), ({ const Value t278154[] = {t_111826, Value(5.4), Value(6.2)}; call(G.st3_5794, undefined, t278154, uint32_t(3)); })}; call(G.mix38_5839, undefined, t278153, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk4_5848, undefined, t278150, uint32_t(5)); });
(void)({ const Value t278155 = p_111825; ({ const Value t278156[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17660)}; invoke(t278155, NM(157), SITE(184460), t278156, uint32_t(5)); }); });
{ double a2_111827 = 0.06;
for (; (a2_111827 < 2.3); (void)(a2_111827 = (a2_111827 + 0.24))) {
{
(void)({ const Value t278158 = p_111825; ({ const Value t278159[] = {listed({listed({Value(a2_111827), Value(0.0)}), listed({Value((a2_111827 + 0.14)), Value(0.0)}), listed({Value((a2_111827 + 0.14)), Value(0.82)}), listed({Value((a2_111827 + 0.07)), Value(0.92)}), listed({Value(a2_111827), Value(0.82)})}), TX(3937)}; invoke(t278158, NM(253), SITE(184461), t278159, uint32_t(2)); }); });
}
} }
for (Walk t278160(listed({Value(0.24), Value(0.64)})); t278160.next();) { Value y_111828 = t278160.now();
(void)({ const Value t278161 = p_111825; ({ const Value t278162[] = {Value(0.0), y_111828, Value(2.32), Value(0.07), TX(17661)}; invoke(t278161, NM(157), SITE(184462), t278162, uint32_t(5)); }); });
}
return undefined;
}
// function 176388
Value w21322(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112353 = c[0]; 
return ({ const Value t279472[] = {p2_112353, made(SHAPE(921), {TX(4154)})}; call(G.mug_1780, undefined, t279472, uint32_t(2)); });
}
// function 176747
Value w21385(const Call& c) { (void)c;   const Value q3_112507 = c.fn->held_()[0]; const Value t_112506 = c.fn->held_()[1];  Value p2_112508 = c[0]; 
return ({ const Value t279984 = q3_112507; ({ const Value t279985[] = {p2_112508, t_112506, TX(2538), Value(3.05), made(SHAPE(2860), {TX(69), Value((truthy(({ const Value t279986 = q3_112507; ({ const Value t279987[] = {TX(14658)}; invoke(t279986, NM(58), SITE(185314), t279987, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t279984, NM(2053), SITE(185315), t279985, uint32_t(6)); }); });
}
// back 177154
Value w21460(const Call& c) { Globals& G = *now_; (void)c;     Value p_112669 = c[0]; Value w_112670 = c[1]; Value h4_112671 = c[2]; 
(void)({ const Value t280522[] = {p_112669, w_112670, h4_112671, made(SHAPE(2879), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_5929, undefined, t280522, uint32_t(4)); });
(void)({ const Value t280523[] = {p_112669, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_5907, undefined, t280523, uint32_t(4)); });
(void)({ const Value t280524[] = {p_112669, Value(7.3), Value(0.1)}; call(G.eye3_5906, undefined, t280524, uint32_t(3)); });
{ double i_112672 = 0.0;
for (; (i_112672 < 15.0); (i_112672 = (i_112672 + 1.0))) {
{
double a2_112673 = (0.3 + (i_112672 * 0.56)); Value k_112674 = ({ Value t280526 = listed({TX(3397), TX(4507), TX(4502), TX(4501), TX(815), TX(4417)}); element(t280526, Jmod((i_112672 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS5_5599, k_112674))) {
(void)({ const Value t280527[] = {p_112669, Value(a2_112673), k_112674, made(SHAPE(2887), {Value(0.0), Value(((a2_112673 < 4.0) ? 1.0 : (-1.0))), ({ Value t280528 = listed({TX(70), TX(1045), TX(69)}); element(t280528, Jmod(i_112672, 3.0)); }), Value(i_112672), Value(0.8)}), Value(0.34)}; call(G.man2_5847, undefined, t280527, uint32_t(5)); });
}
}
} }
(void)({ const Value t280529 = p_112669; ({ const Value t280530[] = {Value((-0.1)), Value(0.3), add(w_112670, Value(0.2)), Value(0.08), TX(18067), Value(0.0)}; invoke(t280529, NM(157), SITE(185532), t280530, uint32_t(6)); }); });
return undefined;
}
// function 177367
Value w21493(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112759 = c[0]; 
(void)({ const Value t280833 = p2_112759; ({ const Value t280834[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4149), G.INK22_5892, Value(0.04)}; invoke(t280833, NM(157), SITE(185669), t280834, uint32_t(7)); }); });
(void)({ const Value t280835 = p2_112759; ({ const Value t280836[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(18106)}; invoke(t280835, NM(246), SITE(185670), t280836, uint32_t(5)); }); });
return undefined;
}
// slipOf 177520
Value w21511(const Call& c) { (void)c;     Value p_112825 = c[0]; Value a2_112826 = c[1]; Value b_112827 = c[2]; Value rot_112828 = c[3]; Value f3_112829 = c[4]; 
return ({ const Value t280960 = p_112825; ({ const Value t280961[] = {a2_112826, b_112827, Value(function(w21512, "", 1, {f3_112829}, 2)), rot_112828}; invoke(t280960, NM(457), SITE(185737), t280961, uint32_t(4)); }); });
}
// back 177599
Value w21535(const Call& c) { Globals& G = *now_; (void)c;     Value p_112899 = c[0]; Value w_112900 = c[1]; Value h4_112901 = c[2]; 
(void)({ const Value t281095[] = {p_112899, w_112900, h4_112901, made(SHAPE(2910), {Value(0.34), listed({TX(18151), TX(18152)}), listed({TX(18153), TX(18154)}), TX(18155), TX(18156), Value(0.0), Value(16.0)})}; call(G.FAR13_5943, undefined, t281095, uint32_t(4)); });
(void)({ const Value t281096[] = {p_112899, w_112900, TX(18082), Value((num(h4_112901) * 0.3))}; call(G.tarmac2_5858, undefined, t281096, uint32_t(4)); });
(void)({ const Value t281097 = p_112899; ({ const Value t281098[] = {Value((-0.1)), Value((-0.12)), add(w_112900, Value(0.2)), Value(0.05), TX(18157), Value(0.0)}; invoke(t281097, NM(157), SITE(185801), t281098, uint32_t(6)); }); });
return undefined;
}
// live 177644
Value w21545(const Call& c) { Globals& G = *now_; (void)c;     Value p_112921 = c[0]; Value t_112922 = c[1]; Value q3_112923 = c[2]; 
double y_112924 = (num(get(q3_112923, NM(220), SITE(185833))) / 2.0); Value u_112925 = (equal(get(q3_112923, NM(959), SITE(185834)), TX(1330)) ? ({ const Value t281165[] = {q3_112923, ({ const Value t281166[] = {q3_112923, t_112922}; call(G.now3_5941, undefined, t281166, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since_5940, undefined, t281165, uint32_t(4)); }) : Value(0.0)); Value no_112926 = (equal(get(q3_112923, NM(959), SITE(185835)), TX(2866)) ? ({ const Value t281167[] = {({ const Value t281168[] = {q3_112923, t_112922}; call(G.now3_5941, undefined, t281168, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5794, undefined, t281167, uint32_t(3)); }) : Value(0.0)); double x_112927 = (0.25 + (0.095 * num(u_112925)));
if (less(u_112925, Value(0.0), 1)) {
{
(void)({ const Value t281169 = get(p_112921, NM(7), SITE(185836)); invoke(t281169, NM(179), SITE(185837), nullptr, uint32_t(0)); });
{ double i_112930 = 0.0;
for (; ({ double t281171 = i_112930; (t281171 <= (40.0 * num(u_112925))); }); (i_112930 = (i_112930 + 1.0))) {
{
double a3_112931 = (0.25 + ((0.095 * i_112930) / 40.0)); double b2_112932 = ({ double t281177 = ((y_112924 - 0.03) + ((i_112930 < 6.0) ? (0.016 * num(({ const Value t281172[] = {Value((i_112930 * 0.55))}; call(G.sin11_5895, undefined, t281172, uint32_t(1)); }))) : ({ double t281176 = ({ double t281175 = (0.0065 * num(({ const Value t281173[] = {Value((i_112930 * 0.95))}; call(G.sin11_5895, undefined, t281173, uint32_t(1)); }))); (t281175 + (0.004 * num(({ const Value t281174[] = {Value((i_112930 * 0.37))}; call(G.sin11_5895, undefined, t281174, uint32_t(1)); })))); }); (t281176 + (((i_112930 > 24.0) && (i_112930 < 28.0)) ? 0.012 : 0.0)); }))); (t281177 - ((0.003 * i_112930) / 40.0)); });
(void)({ const Value t281178 = get(p_112921, NM(7), SITE(185838)); const Value t281179 = element(t281178, (truthy(i_112930) ? TX(116) : TX(117))); ({ const Value t281180[] = {Value(a3_112931), Value(b2_112932)}; call(t281179, t281178, t281180, uint32_t(2)); }); });
}
} }
(void)({ const Value t281181 = TX(18169); set(get(p_112921, NM(7), SITE(185839)), NM(178), t281181, SITE(185840)); t281181; });
(void)({ Value t281185 = get(p_112921, NM(7), SITE(185842)); ({ const Value t281184 = ({ const Value t281182 = p_112921; ({ const Value t281183[] = {Value(0.0022)}; invoke(t281182, NM(4), SITE(185841), t281183, uint32_t(1)); }); }); set(t281185, NM(182), t281184, SITE(185843)); t281184; }); });
(void)({ const Value t281186 = get(p_112921, NM(7), SITE(185844)); invoke(t281186, NM(183), SITE(185845), nullptr, uint32_t(0)); });
}
}
double a2_112928 = ((x_112927 + 0.002) + (0.16 * num(no_112926))); double b_112929 = ({ double t281188 = ((y_112924 - 0.03) - (0.06 * num(no_112926))); (t281188 + (0.006 * num(({ const Value t281187[] = {Value((num(t_112922) * ((less(u_112925, Value(0.0), 1) && less(u_112925, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin11_5895, undefined, t281187, uint32_t(1)); })))); });
(void)f6345(p_112921, TX(4790), Value((a2_112928 + 0.115)), Value((b_112929 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t281189 = object(2); copyInto(t281189, get(G.CUFF_5944, NM(2135), SITE(185846))); t281189->put(NM(144), Value((-1.0))); Value{t281189}; }));
(void)({ const Value t281190 = p_112921; ({ const Value t281191[] = {listed({listed({Value(a2_112928), Value(b_112929)}), listed({Value((a2_112928 + 0.03)), Value((b_112929 + 0.03))}), listed({Value((a2_112928 + 0.075)), Value((b_112929 + 0.085))})}), TX(17542), Value(0.0075)}; invoke(t281190, NM(284), SITE(185847), t281191, uint32_t(3)); }); });
(void)({ const Value t281192 = p_112921; ({ const Value t281193[] = {listed({listed({Value((a2_112928 - 0.0015)), Value((b_112929 - 0.002))}), listed({Value((a2_112928 + 0.008)), Value((b_112929 + 0.003))}), listed({Value((a2_112928 + 0.003)), Value((b_112929 + 0.008))})}), TX(1754), G.INK22_5892, Value(0.0008)}; invoke(t281192, NM(253), SITE(185848), t281193, uint32_t(4)); }); });
return undefined;
}
// nilsnear 177802
Value w21573(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113022 = c[0]; 
return ({ const Value t281467[] = {Value(1.7), Value(0.0), Value(function(w21574, "", 3, {}, 2)), made(SHAPE(2912), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(7112), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1851), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w21575, "live", 3, {}, 2)), Value(function(w21577, "over", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281467, uint32_t(4)); });
}
// function 179282
Value w21869(const Call& c) { (void)c;     Value c2_113755 = c[0]; 
return get(c2_113755, NM(2038), SITE(188143));
}
// shifting 179316
Value w21883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_113787 = ({ const Value t283994 = ({ Value t283991; t283991 = get(({ const Value t283992 = get(self, NM(3625), SITE(188202)); const Value t283993 = get(t283992, NM(4112), SITE(188203)); if (t283993.none()) goto L283990; call(t283993, t283992, nullptr, uint32_t(0)); }), NM(112), SITE(188204)); L283990: t283991; }); truthy(t283994) ? t283994 : Value(1.0); });
return glue({TX(18527), ({ const Value t283997 = ({ const Value t283995 = listed({listed({Value(1.0), TX(4925)}), listed({Value(2.0), TX(18528)})}); ({ const Value t283996[] = {Value(function(w21884, "", 1, {b_113787}, 2))}; invoke(t283995, NM(16), SITE(188205), t283996, uint32_t(1)); }); }); ({ const Value t283998[] = {TX(2)}; invoke(t283997, NM(17), SITE(188206), t283998, uint32_t(1)); }); }), TX(2778)});
}
// track2 179624
Value w21971(const Call& c) { Globals& G = *now_; (void)c;     Value i_113966 = c[0]; 
Value c2_113967 = element(G.cars5_5986, i_113966); Value d_113968 = ({ Value t284547 = get(c2_113967, NM(1370), SITE(188734)); element(t284547, get(G.S36_6008, NM(1370), SITE(188735))); });
Value finish2_113969 = ({ const Value t284553 = ({ Value t284549; t284549 = ({ const Value t284551 = ({ const Value t284550 = get(G.S36_6008, NM(1847), SITE(188736)); if (t284550.none()) goto L284548; get(t284550, NM(361), SITE(188737)); }); if (t284551.none()) goto L284548; get(t284551, NM(1763), SITE(188738)); }); L284548: t284549; }); !t284553.none() ? t284553 : get(({ Value t284552 = G.DIST2_24; element(t284552, get(G.S36_6008, NM(1370), SITE(188739))); }), NM(264), SITE(188740)); });
return made(SHAPE(2969), {finish2_113969, Value((num(({ double t284573 = ({ double t284571 = ({ Value t284568 = ({ const Value t284554 = global(NM(14), SITE(188741)); ({ Arr* t284555 = array(2); t284555->push(get(d_113968, NM(1937), SITE(188742))); spread(t284555, (truthy(({ const Value t284562 = ({ Value t284559; t284559 = ({ const Value t284561 = ({ const Value t284560 = get(G.S36_6008, NM(1847), SITE(188751)); if (t284560.none()) goto L284558; get(t284560, NM(361), SITE(188752)); }); if (t284561.none()) goto L284558; get(t284561, NM(2059), SITE(188753)); }); L284558: t284559; }); !truthy(t284562) ? t284562 : get(get(G.S36_6008, NM(1847), SITE(188754)), NM(970), SITE(188755)); })) ? ({ const Value t284556 = listed({get(get(get(G.S36_6008, NM(1847), SITE(188743)), NM(970), SITE(188744)), NM(140), SITE(188745)), get(get(get(get(G.S36_6008, NM(1847), SITE(188746)), NM(361), SITE(188747)), NM(2059), SITE(188748)), NM(140), SITE(188749))}); ({ const Value t284557[] = {Value(function(w21972, "", 1, {}, 2))}; invoke(t284556, NM(16), SITE(188750), t284557, uint32_t(1)); }); }) : Value(array()))); const Value t284555r = invoke(t284554, NM(250), SITE(188756), t284555->a, uint32_t(t284555->n)); keep(t284555); t284555r; }); }); (num(t284568) * num(({ const Value t284567 = ({ const bool t284566 = equal(get(G.S36_6008, NM(1060), SITE(188757)), TX(39)); !t284566 ? Value(t284566) : ({ Value t284564; t284564 = get(({ const Value t284565 = G.place8_6011; if (t284565.none()) goto L284563; get(t284565, NM(391), SITE(188758)); }), NM(445), SITE(188759)); L284563: t284564; }); }); truthy(t284567) ? t284567 : Value(1.0); }))); }); (t284571 * num(({ const Value t284570 = ({ const bool t284569 = equal(get(G.S36_6008, NM(1060), SITE(188760)), TX(39)); !t284569 ? Value(t284569) : get(G.S36_6008, NM(445), SITE(188761)); }); truthy(t284570) ? t284570 : Value(1.0); }))); }); add(Value(t284573), get(({ Value t284572 = G.DIST2_24; element(t284572, get(G.S36_6008, NM(1370), SITE(188762))); }), NM(264), SITE(188763))); })) - num(finish2_113969))), get(d_113968, NM(1935), SITE(188764)), get(d_113968, NM(1936), SITE(188765)), get(d_113968, NM(1351), SITE(188766)), get(c2_113967, NM(2457), SITE(188767)), get(c2_113967, NM(4154), SITE(188768)), get(c2_113967, NM(2466), SITE(188769))});
}
// function 179898
Value w22004(const Call& c) { Globals& G = *now_; (void)c;   const Value g_114000 = c.fn->held_()[0]; const Value k_114001 = c.fn->held_()[1];  Value __114002 = c[0]; Value n3_114003 = c[1]; 
return ({ const Value t284693[] = {g_114000, Value((num(n3_114003) * num(k_114001)))}; call(G.along2_4772, undefined, t284693, uint32_t(2)); });
}
// function 180781
Value w22083(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6138 = Value(0.0));
(void)({ const Value t285385[] = {Value(false)}; call(G.power_6144, undefined, t285385, uint32_t(1)); });
return undefined;
}
// function 180930
Value w22118(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6194, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6175, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 180964
Value w22130(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285533[] = {Value((-1.0))}; call(G.next2_6171, undefined, t285533, uint32_t(1)); });
}
// rules 181396
Value w22238(const Call& c) { Globals& G = *now_; (void)c;      
return f6411(get(G.S36_6008, NM(448), SITE(190301)), Value(true));
}
// function 181817
Value w22301(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2984), {get(G.S36_6008, NM(769), SITE(190641))});
}
// anim 181884
Value w22303(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_6008, NM(1077), SITE(190646)), NM(2434), SITE(190647));
}
// page 182127
Value w22397(const Call& c) { Globals& G = *now_; (void)c;     Value d_114393 = c[0]; 
if (truthy(G.hello_6207)) {
return ({ const Value t286794 = G.hello_6207; ({ const Value t286795[] = {d_114393}; invoke(t286794, NM(390), SITE(190840), t286795, uint32_t(1)); }); });
}
if (!truthy(get(G.S36_6008, NM(2405), SITE(190841)))) {
return undefined;
}
if (truthy(({ const Value t286796 = G.sheet9_6210; !truthy(t286796) ? t286796 : Value(!equal(G.sheet9_6210, TX(3057))); }))) {
{
Value k_114394 = ({ const Value t286797 = G.PAGES3_6214; ({ const Value t286798[] = {Value(function(w22398, "", 1, {}, 2))}; invoke(t286797, NM(16), SITE(190842), t286798, uint32_t(1)); }); });
(void)f6414(element(k_114394, ({ Value t286802 = ({ Value t286801 = add(({ const Value t286799 = k_114394; ({ const Value t286800[] = {G.sheet9_6210}; invoke(t286799, NM(382), SITE(190843), t286800, uint32_t(1)); }); }), d_114393); add(t286801, lengthOf(k_114394, SITE(190844))); }); Jmod(num(t286802), num(lengthOf(k_114394, SITE(190845)))); })), Value(true));
(void)({ const Value t286803[] = {call(G.first2_6277, undefined, nullptr, uint32_t(0))}; call(G.point_6275, undefined, t286803, uint32_t(1)); });
}
} else {
if (!truthy(G.sheet9_6210)) {
{
Value v_114396 = ({ const Value t286807 = ({ Arr* t286804 = array(1); spread(t286804, ({ const Value t286805 = global(NM(5), SITE(190846)); ({ const Value t286806[] = {TX(19214)}; invoke(t286805, NM(2439), SITE(190847), t286806, uint32_t(1)); }); })); Value{t286804}; }); ({ const Value t286808[] = {Value(function(w22399, "", 1, {}, 2))}; invoke(t286807, NM(16), SITE(190848), t286808, uint32_t(1)); }); });
(void)f6421(element(v_114396, ({ Value t286812 = ({ Value t286811 = add(({ const Value t286809 = v_114396; ({ const Value t286810[] = {(truthy(get(G.S36_6008, NM(1847), SITE(190850))) ? TX(4879) : get(G.S36_6008, NM(347), SITE(190849)))}; invoke(t286809, NM(382), SITE(190851), t286810, uint32_t(1)); }); }), d_114393); add(t286811, lengthOf(v_114396, SITE(190852))); }); Jmod(num(t286812), num(lengthOf(v_114396, SITE(190853)))); })), undefined);
(void)({ const Value t286813[] = {null}; call(G.point_6275, undefined, t286813, uint32_t(1)); });
}
}
}
return undefined;
}
// hint2 182146
Value w22401(const Call& c) { Globals& G = *now_; (void)c;     Value e_114398 = c[0]; Value a2_114399 = c[1]; 
Value n3_114400 = (truthy(a2_114399) ? ({ const Value t286814 = G.pad2_6284; ({ const Value t286815[] = {element(get(G.pad2_6284, NM(16), SITE(190857)), a2_114399)}; invoke(t286814, NM(65), SITE(190858), t286815, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_114398, NM(80), SITE(190859)), NM(782), SITE(190860)), n3_114400)) {
(void)({ const Value t286816 = n3_114400; set(get(e_114398, NM(80), SITE(190861)), NM(782), t286816, SITE(190862)); t286816; });
}
return undefined;
}
// function 182949
Value w22424(const Call& c) { Globals& G = *now_; (void)c;   const Value b_114446 = c.fn->held_()[0];   
(void)f6421(get(get(b_114446, NM(80), SITE(191064)), NM(110), SITE(191065)), undefined);
(void)call(G.begin3_7523, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)w12, "roadshape.js:46 function"},
{(const void*)f89, "leafwork.js:17 stem2"},
{(const void*)w135, "mould.js:43 function"},
{(const void*)f240, "germanydom.js:38 r"},
{(const void*)f270, "alpsview.js:177 r"},
{(const void*)f323, "road.js:55 build9"}, {(const void*)w323, "road.js:55 build9"},
{(const void*)w326, "road.js:64 trend"},
{(const void*)w349, "road.js:128 function"},
{(const void*)w381, "road.js:163 function"},
{(const void*)f505, "loads.js:54 kin"},
{(const void*)w508, "loads.js:59 function"},
{(const void*)f566, "roadsolid.js:20 bodies"},
{(const void*)w622, "figure.js:204 lid"},
{(const void*)w707, "figure.js:215 case2"},
{(const void*)w790, "wildkin.js:99 function"},
{(const void*)f833, "stationroom.js:73 I2"}, {(const void*)w833, "stationroom.js:73 I2"},
{(const void*)f887, "roadstop.js:29 at15"},
{(const void*)w1042, "stationlocal.js:86 n"},
{(const void*)g1069, "stationlocal.js:110 function"}, {(const void*)w1069, "stationlocal.js:110 function"},
{(const void*)g1152, "stationlocal.js:157 function"}, {(const void*)w1152, "stationlocal.js:157 function"},
{(const void*)g1192, "stationwild.js:18 function"}, {(const void*)w1192, "stationwild.js:18 function"},
{(const void*)g1267, "stationwild.js:54 function"}, {(const void*)w1267, "stationwild.js:54 function"},
{(const void*)w1285, "stationwild.js:56 function"},
{(const void*)w1379, "stationrest.js:63 function"},
{(const void*)g1401, "stationrest.js:74 function"}, {(const void*)w1401, "stationrest.js:74 function"},
{(const void*)w1447, "stationmoonrest.js:41 function"},
{(const void*)w1506, "stationmoon.js:25 function"},
{(const void*)w1516, "stationmoon.js:30 function"},
{(const void*)w1518, "stationmoon.js:30 function"},
{(const void*)w1534, "stationmoon.js:33 function"},
{(const void*)w1664, "carart.js:1189 function"},
{(const void*)w1690, "carart.js:1236 arc"},
{(const void*)f1821, "clouds.js:193 alone"},
{(const void*)w1827, "clouds.js:220 function"},
{(const void*)w1877, "shopwrecks.js:56 function"},
{(const void*)w1941, "roadpaint.js:27 function"},
{(const void*)w1948, "roadpaint.js:36 function"},
{(const void*)w1983, "roadpaint.js:70 function"},
{(const void*)f2088, "roadview.js:273 sea"},
{(const void*)w2172, "roadview.js:469 function"},
{(const void*)w2308, "roadview.js:726 function"},
{(const void*)w2339, "roadview.js:803 function"},
{(const void*)f2360, "roadview.js:192 toSun"},
{(const void*)w2373, "roadview.js:203 function"},
{(const void*)w2385, "roadview.js:215 time"},
{(const void*)w2414, "roadview.js:303 function"},
{(const void*)f2441, "roadview.js:626 edge5"}, {(const void*)w2441, "roadview.js:626 edge5"},
{(const void*)w2454, "roadview.js:658 function"},
{(const void*)f2469, "roadview.js:835 flood2"},
{(const void*)f2644, "nevadaland.js:128 skyline2"},
{(const void*)w2646, "nevadaland.js:129 function"},
{(const void*)w2788, "africaview.js:110 function"},
{(const void*)f3007, "africaplaces.js:96 cityblock"}, {(const void*)w3007, "africaplaces.js:96 cityblock"},
{(const void*)w3110, "floridaplaces.js:96 function"},
{(const void*)w3158, "moonlock.js:61 function"},
{(const void*)f3205, "mooncity.js:52 tube5"},
{(const void*)f3289, "mooncity.js:142 y"},
{(const void*)w3360, "mooncity.js:231 function"},
{(const void*)w3469, "dreamview.js:21 function"},
{(const void*)f3493, "dreamview.js:89 Hs"},
{(const void*)f3506, "dreamview.js:170 mat5"}, {(const void*)w3506, "dreamview.js:170 mat5"},
{(const void*)w3549, "japankit.js:170 function"},
{(const void*)f3622, "japantokyo.js:144 cornershrine"},
{(const void*)f3776, "japanroad.js:24 H6"},
{(const void*)f3803, "coarse.js:27 slopes"},
{(const void*)f3894, "bridges.js:31 A3"},
{(const void*)w3958, "earth.js:82 function"},
{(const void*)w3978, "earth.js:88 function"},
{(const void*)f4013, "roofs.js:85 p"},
{(const void*)f4021, "roofs.js:127 outline"},
{(const void*)w4096, "borewall.js:45 function"},
{(const void*)f4142, "sites.js:317 line8"},
{(const void*)w4147, "sites.js:318 function"},
{(const void*)f4198, "mend.js:25 t"},
{(const void*)w4288, "form3.js:102 function"},
{(const void*)f4336, "form3.js:117 fan3"},
{(const void*)w4373, "form3.js:173 function"},
{(const void*)f4411, "houses.js:16 ds"},
{(const void*)w4438, "houses.js:43 body"},
{(const void*)w4440, "houses.js:43 sheet"},
{(const void*)f4486, "storypeople.js:36 sc"},
{(const void*)f4570, "meet.js:127 Q5"},
{(const void*)f4589, "tokyo.js:6 tokyo"},
{(const void*)f4652, "wetland.js:26 dice6"},
{(const void*)f4765, "solid.js:59 card4"},
{(const void*)w4777, "solid.js:66 function"},
{(const void*)w4829, "solid.js:86 function"},
{(const void*)f4984, "rows.js:8 even"},
{(const void*)f5140, "radio.js:24 much2"},
{(const void*)w5199, "builder.js:119 function"},
{(const void*)f5224, "builder.js:18 cost"},
{(const void*)f5337, "career.js:215 worth"}, {(const void*)w5337, "career.js:215 worth"},
{(const void*)f5343, "career.js:266 dnf"},
{(const void*)w5357, "career.js:350 function"},
{(const void*)f5486, "career.js:807 x"},
{(const void*)w5553, "career.js:929 function"},
{(const void*)w5610, "shoprudy.js:33 function"},
{(const void*)w5617, "shoprudy.js:35 function"},
{(const void*)w5742, "shopollie.js:72 function"},
{(const void*)w5795, "shopdrive.js:33 function"},
{(const void*)w5856, "shophome.js:56 function"},
{(const void*)w5901, "shophome.js:115 function"},
{(const void*)w5935, "shopshed.js:134 shedStar"},
{(const void*)w6123, "shopacts.js:29 at"},
{(const void*)w6198, "shopacts.js:147 at"},
{(const void*)w6202, "shopacts.js:158 at"},
{(const void*)f6209, "shopacts.js:175 make5"},
{(const void*)f6278, "shopbig.js:12 start2"},
{(const void*)f6382, "main.js:99 tryOut"},
{(const void*)g6458, "main.js:673 begin3"}, {(const void*)w6458, "main.js:673 begin3"},
{(const void*)w6535, "draw.js:120 function"},
{(const void*)w6570, "draw.js:204 function"},
{(const void*)w6597, "draw.js:245 function"},
{(const void*)f6612, "draw.js:259 pour"},
{(const void*)w6645, "draw.js:330 function"},
{(const void*)w6918, "dials.js:118 labels"},
{(const void*)w6984, "dials.js:229 live"},
{(const void*)w7069, "dials.js:407 pos"},
{(const void*)w7129, "dials.js:486 constructor"},
{(const void*)w7133, "dials.js:496 bare"},
{(const void*)w7235, "clocks.js:209 function"},
{(const void*)f7289, "clocks.js:286 size2"},
{(const void*)w7516, "many.js:4 words"},
{(const void*)w7517, "many.js:26 once"},
{(const void*)w7593, "water.js:86 near"},
{(const void*)w7754, "pumproofs.js:24 nevada"},
{(const void*)w7899, "alpsview.js:80 function"},
{(const void*)w7920, "alpsview.js:130 calves"},
{(const void*)w7948, "alpsview.js:155 skiers"},
{(const void*)w7986, "germanysights.js:49 storehouses"},
{(const void*)w8097, "germanyland.js:59 function"},
{(const void*)w8113, "germanyland.js:78 function"},
{(const void*)w8213, "germanylittles.js:89 tourgroup"},
{(const void*)w8322, "roadfine.js:6 line2"},
{(const void*)w8352, "roadcars.js:85 canoe"},
{(const void*)w8373, "roadhorn.js:43 mind"},
{(const void*)w8396, "roadkit.js:36 postKind"},
{(const void*)w8530, "roadroom.js:54 dirt"},
{(const void*)w8583, "roadhand.js:97 jump"},
{(const void*)w8615, "traffic.js:28 function"},
{(const void*)w8795, "figure.js:124 board"},
{(const void*)w8941, "roadyard.js:66 function"},
{(const void*)w8961, "stationroom.js:24 function"},
{(const void*)w9029, "roadstop.js:11 function"},
{(const void*)w9090, "roadstop.js:184 merge"},
{(const void*)g9181, "stationplays.js:82 function"}, {(const void*)w9181, "stationplays.js:82 function"},
{(const void*)g9203, "stationplays.js:97 function"}, {(const void*)w9203, "stationplays.js:97 function"},
{(const void*)w9377, "stationlife.js:174 wide"},
{(const void*)w9385, "stationlife.js:177 function"},
{(const void*)w9487, "stationlife.js:263 tyre"},
{(const void*)w9581, "carforms.js:378 function"},
{(const void*)f9703, "carart.js:1344 t"}, {(const void*)w9703, "carart.js:1344 t"},
{(const void*)w9713, "shopwrecks.js:1 outside"},
{(const void*)w9769, "shopthings.js:1 radio"},
{(const void*)w9793, "roadage.js:53 things"},
{(const void*)w9987, "weather.js:60 constructor"},
{(const void*)w10004, "weather.js:96 news"},
{(const void*)w10013, "weather.js:152 twisters"},
{(const void*)w10030, "wild.js:10 when"},
{(const void*)w10117, "wild.js:152 function"},
{(const void*)w10152, "weatherview.js:83 function"},
{(const void*)f10172, "weatherview.js:147 from3"},
{(const void*)f10176, "weatherview.js:155 pale2"},
{(const void*)w10284, "shopthings.js:139 lamp3"},
{(const void*)w10297, "shopwrecks.js:9 spud"},
{(const void*)w10337, "shopwrecks.js:110 function"},
{(const void*)w10423, "light.js:194 swing"},
{(const void*)w10546, "alpssights.js:55 palewall"},
{(const void*)w10556, "alpssights.js:71 penstock"},
{(const void*)f10589, "alpsvillage.js:12 h4"}, {(const void*)w10589, "alpsvillage.js:12 h4"},
{(const void*)f10669, "alpsland.js:42 on13"},
{(const void*)w10744, "alpslittles.js:49 cowfight"},
{(const void*)w10846, "nevadaview.js:62 rig"},
{(const void*)w10922, "nevadaview.js:274 cowboy"},
{(const void*)w11015, "nevadaland.js:125 function"},
{(const void*)w11017, "nevadaland.js:125 function"},
{(const void*)w11024, "nevadaland.js:143 function"},
{(const void*)w11073, "nevadacanyon.js:29 function"},
{(const void*)w11161, "nevadasights.js:81 megachurch"},
{(const void*)w11249, "nevadalittles.js:14 tint"},
{(const void*)w11302, "nevadalittles.js:86 mascots"},
{(const void*)w11322, "nevadalittles.js:109 oldwreck"},
{(const void*)w11430, "nevadacity.js:79 function"},
{(const void*)w11543, "africahouses.js:34 smoke2"},
{(const void*)w11576, "africalittles.js:37 each"},
{(const void*)w11583, "africalittles.js:41 function"},
{(const void*)w11713, "africaview.js:58 function"},
{(const void*)w11735, "africaview.js:77 sandtown"},
{(const void*)w11856, "asiaview.js:9 near6"},
{(const void*)w11863, "asiaview.js:12 area"},
{(const void*)w11932, "asiaview.js:198 plant4"},
{(const void*)w11994, "asiaview.js:325 spirit"},
{(const void*)f12009, "asiaview.js:348 H6"},
{(const void*)w12015, "asiaview.js:358 waterlights"},
{(const void*)w12120, "asiaplaces.js:208 kampung"},
{(const void*)w12130, "asiaplaces.js:218 verge3"},
{(const void*)w12136, "asiaplaces.js:229 cabbages"},
{(const void*)w12201, "africaplaces.js:138 function"},
{(const void*)w12558, "floridaview.js:185 function"},
{(const void*)w12581, "floridaview.js:213 waterslides"},
{(const void*)w12683, "floridaplaces.js:20 roll3"},
{(const void*)w12844, "floridaplaces.js:288 launchcrowd"},
{(const void*)w12911, "florida.js:51 function"},
{(const void*)w12923, "florida.js:75 species"},
{(const void*)w12997, "moonstamp.js:11 q"},
{(const void*)w13044, "moonstamp.js:82 tree"},
{(const void*)w13051, "moontown.js:13 dim"},
{(const void*)w13073, "moontown.js:46 campus"},
{(const void*)w13124, "moontown.js:105 basket"},
{(const void*)w13241, "moonlockview.js:25 door"},
{(const void*)w13396, "dreamview.js:155 dish"},
{(const void*)w13422, "dream.js:26 snow"},
{(const void*)w13506, "japankit.js:116 at15"},
{(const void*)w13550, "japantokyo.js:153 function"},
{(const void*)w13617, "japanplaces.js:36 dam"},
{(const void*)w13653, "japanplaces.js:71 noticeboard"},
{(const void*)w13681, "japanplaces.js:101 foxes"},
{(const void*)w13747, "japanlittles.js:81 function"},
{(const void*)w13855, "japan.js:6 N34"},
{(const void*)f13934, "stamps.js:27 size2"},
{(const void*)f14021, "roofs.js:28 peak3"},
{(const void*)f14077, "rails.js:14 about2"},
{(const void*)w14083, "rails.js:19 function"},
{(const void*)f14186, "sites.js:76 P15"},
{(const void*)w14350, "close.js:16 flower"},
{(const void*)w14377, "moon.js:4 dim10"},
{(const void*)w14412, "moon.js:52 bore2"},
{(const void*)w14428, "moon.js:74 function"},
{(const void*)w14591, "moon.js:167 function"},
{(const void*)w14608, "moon.js:188 drop"},
{(const void*)f14901, "scene.js:178 stopAt"},
{(const void*)w14954, "scene.js:218 function"},
{(const void*)w14981, "scene.js:245 signSpot"},
{(const void*)w15002, "scene.js:264 function"},
{(const void*)w15110, "scene.js:400 pt"},
{(const void*)w15158, "sky.js:30 size"},
{(const void*)w15219, "solid.js:4 hex6"},
{(const void*)w15244, "traffic.js:17 inside10"},
{(const void*)w15375, "traffic.js:289 first"},
{(const void*)w15481, "traffic.js:472 nose"},
{(const void*)w15559, "traffic.js:615 lid"},
{(const void*)w15591, "traffic.js:656 function"},
{(const void*)w15606, "traffic.js:670 back"},
{(const void*)w15613, "traffic.js:676 first"},
{(const void*)w15644, "eight.js:142 bonnet"},
{(const void*)w15681, "eight.js:560 bonnet"},
{(const void*)w15763, "young.js:362 bonnet"},
{(const void*)w15814, "street.js:5 sec2"},
{(const void*)f15831, "street.js:97 v"},
{(const void*)f15873, "street.js:485 dim15"},
{(const void*)w15938, "icons.js:452 rear"},
{(const void*)w15982, "cars3.js:83 dash"},
{(const void*)w16019, "cars3.js:424 front"},
{(const void*)w16026, "cars2.js:16 rear"},
{(const void*)w16085, "groupc.js:84 rear"},
{(const void*)w16105, "hoods.js:16 function"},
{(const void*)w16116, "hoods.js:34 draw"},
{(const void*)f16204, "out.js:26 r"},
{(const void*)w16236, "fleet.js:6 hex8"},
{(const void*)w16240, "fleet.js:16 specOf"},
{(const void*)w16300, "rules.js:45 footOf"},
{(const void*)w16338, "moonview.js:18 function"},
{(const void*)w16346, "moonview.js:47 stamp"},
{(const void*)f16364, "moonview.js:77 V4"},
{(const void*)w16400, "gl.js:240 M42"},
{(const void*)w16454, "fall.js:5 function"},
{(const void*)w16470, "rear.js:5 hex9"},
{(const void*)w16518, "view.js:29 wire"},
{(const void*)w16596, "view.js:166 function"},
{(const void*)w16676, "street.js:60 also"},
{(const void*)w16680, "eight.js:8 function"},
{(const void*)w16810, "crash.js:1 pane"},
{(const void*)w16849, "scene.js:130 wave"},
{(const void*)f16925, "scene.js:361 T5"},
{(const void*)w17193, "profile.js:18 function"},
{(const void*)w17197, "names.js:5 own7"},
{(const void*)w17294, "crowd.js:141 function"},
{(const void*)w17303, "crowd.js:174 watch"},
{(const void*)w17513, "surroundlife.js:153 function"},
{(const void*)w17589, "surroundlife.js:210 function"},
{(const void*)w17702, "surround.js:140 function"},
{(const void*)w17729, "surround.js:163 function"},
{(const void*)w17872, "station.js:127 function"},
{(const void*)w17898, "station.js:158 ctxOk"},
{(const void*)f17912, "station.js:193 add10"},
{(const void*)w17951, "radio.js:35 function"},
{(const void*)w17989, "announcer.js:55 on13"},
{(const void*)w18012, "announcer.js:70 function"},
{(const void*)f18111, "stage.js:100 R4"},
{(const void*)f18202, "venue.js:107 q_"}, {(const void*)w18202, "venue.js:107 q_"},
{(const void*)f18208, "venue.js:108 lamp8"},
{(const void*)w18272, "venue.js:182 text"},
{(const void*)f18383, "tour.js:141 m3"},
{(const void*)w18476, "hello.js:21 constructor"},
{(const void*)w18588, "story.js:24 told2"},
{(const void*)w18616, "story.js:80 then"},
{(const void*)w18658, "story.js:151 none"},
{(const void*)w18669, "story.js:175 then"},
{(const void*)w18701, "story.js:240 only"},
{(const void*)w19046, "career.js:464 classFor"},
{(const void*)w19079, "career.js:492 title"},
{(const void*)w19099, "career.js:497 text"},
{(const void*)w19459, "career.js:1065 after"},
{(const void*)w19476, "careerrun.js:25 race"},
{(const void*)w19572, "shoprudy.js:72 function"},
{(const void*)w19712, "shopollie.js:31 kettle"},
{(const void*)w19747, "shopollie.js:100 function"},
{(const void*)w19763, "shopollie.js:107 function"},
{(const void*)w19961, "shophome.js:31 chest2"},
{(const void*)w20000, "shophome.js:94 function"},
{(const void*)w20061, "shophome.js:140 function"},
{(const void*)w20102, "shopshed.js:52 function"},
{(const void*)w20104, "shopshed.js:52 function"},
{(const void*)w20198, "shopshed.js:204 X"},
{(const void*)w20300, "shoplife.js:34 function"},
{(const void*)g20417, "shopsound.js:30 get"}, {(const void*)w20417, "shopsound.js:30 get"},
{(const void*)w20459, "shop.js:27 act"},
{(const void*)w20669, "shopbig.js:48 function"},
{(const void*)w20686, "shopbig.js:67 title"},
{(const void*)w20783, "firstplaces.js:117 sign"},
{(const void*)w20826, "firstevening.js:29 function"},
{(const void*)w20986, "tin.js:102 pack"},
{(const void*)w20999, "tin.js:110 function"},
{(const void*)f21017, "lastweek.js:51 make6"},
{(const void*)w21029, "lastweek.js:68 function"},
{(const void*)w21060, "weekcard.js:35 block6"},
{(const void*)w21121, "weekcard.js:107 function"},
{(const void*)w21138, "weekcard.js:119 back"},
{(const void*)w21162, "weekcard.js:133 live"},
{(const void*)w21322, "storyart.js:57 function"},
{(const void*)w21385, "storyart.js:99 function"},
{(const void*)w21460, "storyart.js:134 back"},
{(const void*)w21493, "storyart.js:148 function"},
{(const void*)w21511, "storyart.js:167 slipOf"},
{(const void*)w21535, "storyart.js:180 back"},
{(const void*)w21545, "storyart.js:183 live"},
{(const void*)w21573, "storyart.js:194 nilsnear"},
{(const void*)w21869, "careerview.js:198 function"},
{(const void*)w21883, "careerview.js:213 shifting"},
{(const void*)w21971, "main.js:39 track2"},
{(const void*)w22004, "main.js:111 function"},
{(const void*)w22083, "main.js:281 function"},
{(const void*)w22118, "main.js:300 function"},
{(const void*)w22130, "main.js:301 function"},
{(const void*)w22238, "main.js:410 rules"},
{(const void*)w22301, "main.js:469 function"},
{(const void*)w22303, "main.js:478 anim"},
{(const void*)w22397, "main.js:512 page"},
{(const void*)w22401, "main.js:515 hint2"},
{(const void*)w22424, "main.js:674 function"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
