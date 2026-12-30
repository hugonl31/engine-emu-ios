#include "game.hpp"
// function 9512
Value w62(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_7420 = num(c.fn->held_()[0]); Box* j_7422 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_7425 = num(c.fn->held_()[2]);  Value e_7426 = c[0]; 
return ({ const Value t564[] = {add(Value(seed2_7420), e_7426), j_7422->v, Value(k_7425)}; call(G.hash_224, undefined, t564, uint32_t(3)); });
}
// beginPath 10268
Value w108(const Call& c) { (void)c; Value self = c.self;  Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told5_7792 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own8_7788 = c.fn->held_()[3];   
(void)(subs_7790->v = Value(array()));
(void)(cur_7791->v = null);
(void)(told5_7792->v = Value(false));
(void)({ const Value t1074 = get(own8_7788, NM(159), SITE(725)); ({ const Value t1075[] = {self}; invoke(t1074, NM(226), SITE(726), t1075, uint32_t(1)); }); });
return undefined;
}
// ink 15045
Value f258(Value q2_9113, double up6_9114, Value K_9089, Value L3_9098, double on13_9100) { if (missing(up6_9114)) up6_9114 = 0.7; 
return ({ const Value t3675 = K_9089; ({ const Value t3676[] = {({ const Value t3677 = K_9089; ({ const Value t3678[] = {({ const Value t3679 = L3_9098; ({ const Value t3680[] = {({ const Value t3681 = q2_9113; ({ const Value t3682[] = {Value(function(w259, "", 2, {}, 2))}; invoke(t3681, NM(16), SITE(2323), t3682, uint32_t(1)); }); })}; invoke(t3679, NM(267), SITE(2324), t3680, uint32_t(1)); }); }), ({ const Value t3683 = q2_9113; ({ const Value t3684[] = {Value(function(w260, "", 2, {Value(up6_9114)}, 2))}; invoke(t3683, NM(16), SITE(2325), t3684, uint32_t(1)); }); }), Value(on13_9100)}; invoke(t3677, NM(234), SITE(2326), t3678, uint32_t(3)); }); })}; invoke(t3675, NM(233), SITE(2327), t3676, uint32_t(1)); }); });
}
// build9 19057
Value f304(Value id_9487, Box* REG_9423, Box* seed2_9420, Box* NAMES13_9425, Box* land_9422, Box* N8_9438, Box* journeys9_9430, Box* JOURNEYS_9424, Box* levels_9431, Box* wished_9444, Box* owners_9447) { Globals& G = *now_; 
Value c2_9488 = f374(id_9487, N8_9438, journeys9_9430, JOURNEYS_9424, seed2_9420); Value R3_9489 = element(REG_9423->v, get(c2_9488, NM(89), SITE(2713))); Value r_9490 = ({ const Value t4289[] = {seed2_9420->v, add(Value(100.0), get(c2_9488, NM(110), SITE(2714))), get(c2_9488, NM(356), SITE(2715))}; call(G.dice2_660, undefined, t4289, uint32_t(3)); }); Value n3_9491 = f375(c2_9488, journeys9_9430, JOURNEYS_9424, seed2_9420); Value L3_9492 = get(c2_9488, NM(171), SITE(2716)); Value Ha_9493 = f389(c2_9488, levels_9431, wished_9444, REG_9423, journeys9_9430, JOURNEYS_9424, seed2_9420); Value Hb_9494 = f389(n3_9491, levels_9431, wished_9444, REG_9423, journeys9_9430, JOURNEYS_9424, seed2_9420); Value out10_9495 = ({ Obj* t4290 = object(4); copyInto(t4290, c2_9488); t4290->put(NM(49), id_9487); t4290->put(NM(90), R3_9489); t4290->put(NM(75), add(get(c2_9488, NM(98), SITE(2717)), L3_9492)); Value{t4290}; });
(void)({ const Value t4293 = ({ const Value t4291 = r_9490; ({ const Value t4292[] = {get(R3_9489, NM(412), SITE(2718))}; invoke(t4291, NM(302), SITE(2719), t4292, uint32_t(1)); }); }); set(out10_9495, NM(413), t4293, SITE(2720)); t4293; });
if (truthy(get(R3_9489, NM(414), SITE(2721)))) {
(void)({ const Value t4294 = TX(174); set(out10_9495, NM(413), t4294, SITE(2722)); t4294; });
}
double lim9_9496 = (num((equal(get(out10_9495, NM(413), SITE(2725)), TX(174)) ? Value(Jmin(num(get(R3_9489, NM(288), SITE(2723))), 4.5)) : get(R3_9489, NM(288), SITE(2724)))) / 100.0); Value Kc_9497 = get(R3_9489, NM(415), SITE(2726)); Value Ks_9498 = get(R3_9489, NM(416), SITE(2727)); double mean_9499 = ((num(Hb_9494) - num(Ha_9493)) / num(L3_9492));
Box* peak3_9500 = box(Value(0.0)); Box* top2_9501 = box(Value(0.0)); Value foot8_9502 = listed({Value(0.0), Value(0.0)}); Box* trend_9503 = box(undefined);
if (truthy(get(R3_9489, NM(417), SITE(2728)))) {
{
const Value t4295 = get(R3_9489, NM(417), SITE(2729)); needObject(t4295); Value sl_9548 = get(t4295, NM(418), SITE(2730)); Value rm_9549 = get(t4295, NM(419), SITE(2731)); Value pk_9550 = get(t4295, NM(420), SITE(2732));
(void)(top2_9501->v = Value((num(L3_9492) * num(({ const Value t4296[] = {Value(0.46), Value(0.54), call(r_9490, undefined, nullptr, uint32_t(0))}; call(G.mix3_221, undefined, t4296, uint32_t(3)); })))));
Value slope2_9551 = listed({({ Arr* t4297 = array(2); spread(t4297, sl_9548); t4297->push(call(r_9490, undefined, nullptr, uint32_t(0))); const Value t4297r = call(G.mix3_221, undefined, t4297->a, uint32_t(t4297->n)); keep(t4297); t4297r; }), ({ Arr* t4298 = array(2); spread(t4298, sl_9548); t4298->push(call(r_9490, undefined, nullptr, uint32_t(0))); const Value t4298r = call(G.mix3_221, undefined, t4298->a, uint32_t(t4298->n)); keep(t4298); t4298r; })}); Value room8_9552 = listed({Value((num(top2_9501->v) - num(rm_9549))), Value(((num(L3_9492) - num(top2_9501->v)) - num(rm_9549)))});
(void)(peak3_9500->v = Value(({ Value t4302 = ({ Arr* t4299 = array(2); spread(t4299, pk_9550); t4299->push(call(r_9490, undefined, nullptr, uint32_t(0))); const Value t4299r = call(G.mix3_221, undefined, t4299->a, uint32_t(t4299->n)); keep(t4299); t4299r; }); Value t4303 = add(Ha_9493, Value(({ Value t4300 = element(slope2_9551, 0.0); (num(t4300) * num(element(room8_9552, 0.0))); }))); Jmin(Jmin(num(t4302), num(t4303)), num(add(Hb_9494, Value(({ Value t4301 = element(slope2_9551, 1.0); (num(t4301) * num(element(room8_9552, 1.0))); }))))); })));
Value run9_9553 = listed({Value(({ double t4304 = (num(peak3_9500->v) - num(Ha_9493)); (t4304 / num(element(slope2_9551, 0.0))); })), Value(({ double t4305 = (num(peak3_9500->v) - num(Hb_9494)); (t4305 / num(element(slope2_9551, 1.0))); }))});
(void)(foot8_9502 = listed({Value(({ Value t4306 = top2_9501->v; (num(t4306) - num(element(run9_9553, 0.0))); })), ({ Value t4307 = top2_9501->v; add(t4307, element(run9_9553, 1.0)); })}));
(void)(trend_9503->v = Value(function(w307, "trend", 1, {Value(reinterpret_cast<uint64_t>(top2_9501), 0), Ha_9493, Value(reinterpret_cast<uint64_t>(peak3_9500), 0), run9_9553, Hb_9494}, 2)));
}
} else {
if (truthy(get(R3_9489, NM(421), SITE(2733)))) {
{
Value V3_9559 = get(R3_9489, NM(422), SITE(2734)); double a2_9561 = ({ double t4308 = f308(Ha_9493, V3_9559, R3_9489); Jmin(t4308, (num(L3_9492) * 0.45)); }); double b_9562 = ({ double t4309 = f308(Hb_9494, V3_9559, R3_9489); Jmin(t4309, (num(L3_9492) * 0.45)); });
(void)(trend_9503->v = Value(function(w309, "trend", 1, {V3_9559, Ha_9493, Value(a2_9561), Hb_9494, L3_9492, Value(b_9562)}, 2)));
}
} else {
{
Value level2_9565 = (truthy(({ const Value t4310 = get(R3_9489, NM(99), SITE(2735)); truthy(t4310) ? t4310 : get(R3_9489, NM(61), SITE(2736)); })) ? Value((num(add(Ha_9493, Hb_9494)) / 2.0)) : f377(c2_9488, REG_9423, seed2_9420)); double bulge_9566 = ((num(level2_9565) - (num(add(Ha_9493, Hb_9494)) / 2.0)) * 1.9);
(void)(trend_9503->v = Value(function(w310, "trend", 1, {L3_9492, Ha_9493, Hb_9494, Value(bulge_9566)}, 2)));
}
}
}
Value floor9_9504 = ({ const Value t4311 = get(R3_9489, NM(423), SITE(2737)); !t4311.none() ? t4311 : Value(20.0); });
Value X_9506 = listed({Value(0.0)});
while (less(({ const Value t4312 = X_9506; ({ const Value t4313[] = {Value((-1.0))}; invoke(t4312, NM(53), SITE(2738), t4313, uint32_t(1)); }); }), L3_9492, 0)) {
(void)({ const Value t4314 = X_9506; ({ const Value t4315[] = {({ Value t4320 = ({ Value t4318 = ({ const Value t4316 = X_9506; ({ const Value t4317[] = {Value((-1.0))}; invoke(t4316, NM(53), SITE(2739), t4317, uint32_t(1)); }); }); add(t4318, element(get(R3_9489, NM(397), SITE(2740)), 0.0)); }); add(t4320, Value((({ Value t4319 = element(get(R3_9489, NM(397), SITE(2741)), 1.0); (num(t4319) * (-std::log((1.0 - (0.97 * num(call(r_9490, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t4314, NM(2), SITE(2742), t4315, uint32_t(1)); }); });
}
double k_9507 = (num(L3_9492) / num(({ const Value t4321 = X_9506; ({ const Value t4322[] = {Value((-1.0))}; invoke(t4321, NM(53), SITE(2743), t4322, uint32_t(1)); }); })));
{ double i_9570 = 1.0;
for (; ({ double t4324 = i_9570; less(Value(t4324), lengthOf(X_9506, SITE(2744)), 0); }); (i_9570 = (i_9570 + 1.0))) {
(void)({ const Value t4325 = X_9506; const Value t4326 = Value(i_9570); const Value t4327 = element(t4325, t4326); const double t4328 = (num(t4327) * k_9507); put(t4325, t4326, Value(t4328)); t4328; });
} }
(void)({ const Value t4329 = L3_9492; put(X_9506, Value((num(lengthOf(X_9506, SITE(2745))) - 1.0)), t4329); t4329; });
double m3_9508 = (num(lengthOf(X_9506, SITE(2746))) - 1.0);
Value ga_9510 = ({ const Value t4330[] = {Value(((mean_9499 + ({ double t4331 = (num(Ha_9493) - num(f389(f376(c2_9488, journeys9_9430, JOURNEYS_9424, seed2_9420), levels_9431, wished_9444, REG_9423, journeys9_9430, JOURNEYS_9424, seed2_9420))); (t4331 / num(get(f376(c2_9488, journeys9_9430, JOURNEYS_9424, seed2_9420), NM(171), SITE(2747)))); })) / 2.0)), Value((-f312(f376(c2_9488, journeys9_9430, JOURNEYS_9424, seed2_9420), c2_9488, REG_9423))), Value(f312(f376(c2_9488, journeys9_9430, JOURNEYS_9424, seed2_9420), c2_9488, REG_9423))}; call(G.clamp4_220, undefined, t4330, uint32_t(3)); }); Value gb_9511 = ({ const Value t4332[] = {Value(((mean_9499 + ({ double t4333 = (num(f389(f375(n3_9491, journeys9_9430, JOURNEYS_9424, seed2_9420), levels_9431, wished_9444, REG_9423, journeys9_9430, JOURNEYS_9424, seed2_9420)) - num(Hb_9494)); (t4333 / num(get(n3_9491, NM(171), SITE(2748)))); })) / 2.0)), Value((-f312(c2_9488, n3_9491, REG_9423))), Value(f312(c2_9488, n3_9491, REG_9423))}; call(G.clamp4_220, undefined, t4332, uint32_t(3)); });
Value H6_9512 = ({ const Value t4334 = X_9506; ({ const Value t4335[] = {Value(function(w313, "", 2, {L3_9492, floor9_9504, Value(reinterpret_cast<uint64_t>(trend_9503), 0), R3_9489, Value(reinterpret_cast<uint64_t>(seed2_9420), 0), id_9487}, 2))}; invoke(t4334, NM(16), SITE(2749), t4335, uint32_t(1)); }); });
if (truthy(get(R3_9489, NM(417), SITE(2750)))) {
{
Box* b_9576 = box(Value(0.0));
(void)({ const Value t4336 = X_9506; ({ const Value t4337[] = {Value(function(w314, "", 2, {Value(reinterpret_cast<uint64_t>(top2_9501), 0), X_9506, Value(reinterpret_cast<uint64_t>(b_9576), 0)}, 2))}; invoke(t4336, NM(21), SITE(2751), t4337, uint32_t(1)); }); });
(void)({ Value t4339 = b_9576->v; ({ const Value t4338 = peak3_9500->v; put(H6_9512, t4339, t4338); t4338; }); });
(void)(top2_9501->v = element(X_9506, b_9576->v));
}
}
(void)({ const Value t4340 = Ha_9493; put(H6_9512, Value(0.0), t4340); t4340; });
(void)({ const Value t4341 = Hb_9494; put(H6_9512, Value(m3_9508), t4341); t4341; });
(void)({ const Value t4342 = add(Ha_9493, Value((num(ga_9510) * num(element(X_9506, 1.0))))); put(H6_9512, Value(1.0), t4342); t4342; });
(void)({ const double t4343 = (num(Hb_9494) - (num(gb_9511) * (num(L3_9492) - num(element(X_9506, (m3_9508 - 1.0)))))); put(H6_9512, Value((m3_9508 - 1.0)), Value(t4343)); t4343; });
Value G16_9513 = ({ const Value t4344[] = {Value(m3_9508)}; construct(global(NM(424), SITE(2752)), t4344, uint32_t(1)); }); Value E2_9514 = ({ const Value t4345[] = {Value((m3_9508 + 1.0))}; construct(global(NM(424), SITE(2753)), t4345, uint32_t(1)); });

{ double round13_9585 = 0.0;
for (; (round13_9585 < 60.0); (round13_9585 = (round13_9585 + 1.0))) {
{
(void)f316(0.985, m3_9508, lim9_9496, X_9506, H6_9512);
(void)f315(m3_9508, H6_9512, X_9506, G16_9513);
double tight2_9586 = 0.0;
{ double i_9587 = 1.0;
for (; (i_9587 < m3_9508); (i_9587 = (i_9587 + 1.0))) {
{
double A3_9588 = (({ Value t4348 = element(G16_9513, i_9587); (num(t4348) - num(element(G16_9513, (i_9587 - 1.0)))); }) * 100.0); double need3_9589 = ((1.5 * num(((A3_9588 < 0.0) ? Kc_9497 : Ks_9498))) * std::fabs(A3_9588)); double have2_9590 = ({ double t4351 = ({ Value t4349 = element(X_9506, i_9587); (num(t4349) - num(element(X_9506, (i_9587 - 1.0)))); }); Jmin(t4351, ({ Value t4350 = element(X_9506, (i_9587 + 1.0)); (num(t4350) - num(element(X_9506, i_9587))); })); });
if ((need3_9589 > (have2_9590 * 1.0001))) {
{
(tight2_9586 = (tight2_9586 + 1.0));
double u_9591 = ({ double t4354 = ({ Value t4352 = element(X_9506, i_9587); (num(t4352) - num(element(X_9506, (i_9587 - 1.0)))); }); (t4354 / ({ Value t4353 = element(X_9506, (i_9587 + 1.0)); (num(t4353) - num(element(X_9506, (i_9587 - 1.0)))); })); }); Value chord_9592 = ({ const Value t4355[] = {element(H6_9512, (i_9587 - 1.0)), element(H6_9512, (i_9587 + 1.0)), Value(u_9591)}; call(G.mix3_221, undefined, t4355, uint32_t(3)); }); double q2_9593 = (1.0 - ((0.97 * have2_9590) / need3_9589));
if (((i_9587 > 1.0) && (i_9587 < (m3_9508 - 1.0)))) {
(void)({ double t4358 = i_9587; ({ const Value t4357 = ({ const Value t4356[] = {element(H6_9512, i_9587), chord_9592, Value(q2_9593)}; call(G.mix3_221, undefined, t4356, uint32_t(3)); }); put(H6_9512, Value(t4358), t4357); t4357; }); });
} else {
if (((i_9587 == 1.0) && (m3_9508 > 3.0))) {
(void)({ const Value t4363 = ({ const Value t4359[] = {element(H6_9512, 2.0), ({ Value t4362 = element(H6_9512, 1.0); add(t4362, Value(({ Value t4361 = element(G16_9513, 0.0); (num(t4361) * ({ Value t4360 = element(X_9506, 2.0); (num(t4360) - num(element(X_9506, 1.0))); })); }))); }), Value(q2_9593)}; call(G.mix3_221, undefined, t4359, uint32_t(3)); }); put(H6_9512, Value(2.0), t4363); t4363; });
} else {
if ((m3_9508 > 3.0)) {
(void)({ const Value t4368 = ({ const Value t4364[] = {element(H6_9512, (m3_9508 - 2.0)), Value(({ Value t4367 = element(H6_9512, (m3_9508 - 1.0)); (num(t4367) - ({ Value t4366 = element(G16_9513, (m3_9508 - 1.0)); (num(t4366) * ({ Value t4365 = element(X_9506, (m3_9508 - 1.0)); (num(t4365) - num(element(X_9506, (m3_9508 - 2.0)))); })); })); })), Value(q2_9593)}; call(G.mix3_221, undefined, t4364, uint32_t(3)); }); put(H6_9512, Value((m3_9508 - 2.0)), t4368); t4368; });
}
}
}
}
}
}
} }
if (!truthy(tight2_9586)) {
break;
}
}
} }
(void)f316(0.985, m3_9508, lim9_9496, X_9506, H6_9512);
(void)f315(m3_9508, H6_9512, X_9506, G16_9513);
{ double i_9594 = 1.0;
for (; (i_9594 < m3_9508); (i_9594 = (i_9594 + 1.0))) {
{
double A3_9595 = (std::fabs(({ Value t4370 = element(G16_9513, i_9594); (num(t4370) - num(element(G16_9513, (i_9594 - 1.0)))); })) * 100.0); Value K_9596 = (({ Value t4371 = element(G16_9513, i_9594); less(t4371, element(G16_9513, (i_9594 - 1.0)), 0); }) ? Kc_9497 : Ks_9498); double have2_9597 = ({ double t4374 = ({ Value t4372 = element(X_9506, i_9594); (num(t4372) - num(element(X_9506, (i_9594 - 1.0)))); }); Jmin(t4374, ({ Value t4373 = element(X_9506, (i_9594 + 1.0)); (num(t4373) - num(element(X_9506, i_9594))); })); });
(void)({ double t4379 = i_9594; ({ const double t4378 = (num(({ const Value t4375[] = {Value(({ double t4377 = ((1.5 * num(K_9596)) * A3_9595); (t4377 * num(({ const Value t4376[] = {Value(1.0), Value(2.2), call(r_9490, undefined, nullptr, uint32_t(0))}; call(G.mix3_221, undefined, t4376, uint32_t(3)); }))); })), Value(Jmin(120.0, have2_9597)), Value(have2_9597)}; call(G.clamp4_220, undefined, t4375, uint32_t(3)); })) / 2.0); put(E2_9514, Value(t4379), Value(t4378)); t4378; }); });
}
} }
(void)({ const Value t4380 = global(NM(50), SITE(2754)); ({ const Value t4381[] = {out10_9495, made(SHAPE(45), {X_9506, H6_9512, G16_9513, E2_9514, Value(m3_9508), top2_9501->v, peak3_9500->v})}; invoke(t4380, NM(427), SITE(2755), t4381, uint32_t(2)); }); });
Value humps_9517 = Value(array());
Value high4_9519 = Value(function(w318, "high4", 1, {humps_9517, Value(m3_9508), X_9506, E2_9514, H6_9512, G16_9513}, 2));
(void)({ const Value t4382 = high4_9519; set(out10_9495, NM(428), t4382, SITE(2756)); t4382; });
Value arcs_9520 = Value(array()); Value want_9521 = listed({Value(f403(c2_9488, seed2_9420)), Value(f403(n3_9491, seed2_9420))}); double turn5_9522 = ({ Value t4383 = element(want_9521, 1.0); (num(t4383) - num(element(want_9521, 0.0))); }); double tail3_9523 = Jmin(2400.0, (num(L3_9492) * 0.3)); double stop2_9524 = ((num(L3_9492) - tail3_9523) - 60.0);
Value x_9525 = Value(200.0); double psi_9526 = 0.0; Value side7_9527 = ({ const Value t4384 = r_9490; invoke(t4384, NM(379), SITE(2757), nullptr, uint32_t(0)); }); double pins_9528 = 0.0;
while (true) {
{
Value pin_9614 = ({ const Value t4411 = ({ const Value t4403 = ({ const Value t4396 = ({ const Value t4390 = get(R3_9489, NM(417), SITE(2758)); !truthy(t4390) ? t4390 : Value(({ Value t4389 = x_9525; less(t4389, ({ const Value t4388 = ({ Value t4386; t4386 = ({ const Value t4387 = get(get(R3_9489, NM(417), SITE(2759)), NM(429), SITE(2760)); if (t4387.none()) goto L4385; element(t4387, 0.0); }); L4385: t4386; }); !t4388.none() ? t4388 : Value(6000.0); }), 1); })); }); !truthy(t4396) ? t4396 : Value(({ double t4395 = (num(L3_9492) - num(x_9525)); less(Value(t4395), ({ const Value t4394 = ({ Value t4392; t4392 = ({ const Value t4393 = get(get(R3_9489, NM(417), SITE(2761)), NM(429), SITE(2762)); if (t4393.none()) goto L4391; element(t4393, 0.0); }); L4391: t4392; }); !t4394.none() ? t4394 : Value(7000.0); }), 1); })); }); !truthy(t4403) ? t4403 : Value(({ double t4402 = std::fabs(({ Value t4397 = x_9525; (num(t4397) - num(top2_9501->v)); })); less(Value(t4402), ({ const Value t4401 = ({ Value t4399; t4399 = ({ const Value t4400 = get(get(R3_9489, NM(417), SITE(2763)), NM(429), SITE(2764)); if (t4400.none()) goto L4398; element(t4400, 1.0); }); L4398: t4399; }); !t4401.none() ? t4401 : Value(1300.0); }), 1); })); }); !truthy(t4411) ? t4411 : ({ const bool t4410 = (pins_9528 > 0.0); t4410 ? Value(t4410) : ({ const Value t4404 = r_9490; ({ const Value t4405[] = {({ const Value t4409 = ({ Value t4407; t4407 = ({ const Value t4408 = get(get(R3_9489, NM(417), SITE(2765)), NM(429), SITE(2766)); if (t4408.none()) goto L4406; element(t4408, 2.0); }); L4406: t4407; }); !t4409.none() ? t4409 : Value(0.16); })}; invoke(t4404, NM(430), SITE(2767), t4405, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t4412 = pin_9614; !truthy(t4412) ? t4412 : Value(!truthy(pins_9528)); }))) {
(void)(pins_9528 = (2.0 + std::floor((num(call(r_9490, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_9614)) {
(pins_9528 = (pins_9528 - 1.0));
} else {
(void)(pins_9528 = 0.0);
}
Value rad2_9615 = (truthy(pin_9614) ? ({ const Value t4413 = r_9490; ({ const Value t4414[] = {Value(13.0), Value(19.0)}; invoke(t4413, NM(431), SITE(2768), t4414, uint32_t(2)); }); }) : Value(({ Value t4417 = element(get(R3_9489, NM(126), SITE(2769)), 0.0); (num(t4417) * ({ double t4416 = ({ Value t4415 = element(get(R3_9489, NM(126), SITE(2770)), 1.0); (num(t4415) / num(element(get(R3_9489, NM(126), SITE(2771)), 0.0))); }); Jpow(t4416, num(call(r_9490, undefined, nullptr, uint32_t(0)))); })); }))); double want2_9616 = (turn5_9522 * num(({ const Value t4418[] = {Value((num(x_9525) / stop2_9524))}; call(G.clamp4_220, undefined, t4418, uint32_t(1)); }))); double err_9617 = (want2_9616 - psi_9526); Value free4_9618 = (truthy(pin_9614) ? side7_9527 : ((std::fabs(err_9617) > 0.5) ? Value(Jsign(err_9617)) : (truthy(({ const Value t4419 = r_9490; ({ const Value t4420[] = {Value(0.62)}; invoke(t4419, NM(430), SITE(2772), t4420, uint32_t(1)); }); })) ? Value((-num(side7_9527))) : side7_9527)));
(void)(side7_9527 = free4_9618);
Value angle_9619 = (truthy(pin_9614) ? ({ const Value t4421 = r_9490; ({ const Value t4422[] = {Value(2.5), Value(3.0)}; invoke(t4421, NM(431), SITE(2773), t4422, uint32_t(2)); }); }) : Value(({ double t4426 = ({ Value t4425 = ({ const Value t4423 = r_9490; ({ const Value t4424[] = {Value(0.1), Value(0.62)}; invoke(t4423, NM(431), SITE(2774), t4424, uint32_t(2)); }); }); (num(t4425) * (truthy(get(R3_9489, NM(432), SITE(2775))) ? 1.6 : 1.0)); }); Jmin(t4426, (900.0 / num(rad2_9615))); }))); Value ramp_9620 = (truthy(pin_9614) ? Value(14.0) : ({ const Value t4427[] = {Value((num(rad2_9615) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_220, undefined, t4427, uint32_t(3)); })); double len2_9621 = ({ double t4429 = ({ double t4428 = ((num(angle_9619) * num(rad2_9615)) - num(ramp_9620)); Jmax(t4428, (num(ramp_9620) * 0.2)); }); (t4429 + (2.0 * num(ramp_9620))); });
if (less(add(x_9525, Value(len2_9621)), Value(stop2_9524), 1)) {
break;
}
(void)({ const Value t4430 = arcs_9520; ({ const Value t4431[] = {made(SHAPE(46), {x_9525, Value(len2_9621), ramp_9620, Value((num(side7_9527) / num(rad2_9615))), Value(psi_9526), rad2_9615, pin_9614})}; invoke(t4430, NM(2), SITE(2776), t4431, uint32_t(1)); }); });
(void)(psi_9526 = ({ double t4433 = psi_9526; (t4433 + ({ double t4432 = (num(side7_9527) / num(rad2_9615)); (t4432 * (len2_9621 - num(ramp_9620))); })); }));
if (truthy(pin_9614)) {
(void)(side7_9527 = Value((-num(side7_9527))));
}
(void)(x_9525 = ({ Value t4440 = x_9525; add(t4440, add(Value(len2_9621), (truthy(pin_9614) ? ({ const Value t4434 = r_9490; ({ const Value t4435[] = {Value(90.0), Value(260.0)}; invoke(t4434, NM(431), SITE(2777), t4435, uint32_t(2)); }); }) : Value(({ double t4439 = ({ double t4438 = (num(({ const Value t4436 = r_9490; ({ const Value t4437[] = {Value(0.2), Value(1.8)}; invoke(t4436, NM(431), SITE(2778), t4437, uint32_t(2)); }); })) * len2_9621); (t4438 * num(get(R3_9489, NM(437), SITE(2779)))); }); (t4439 / (1.0 - num(get(R3_9489, NM(437), SITE(2780))))); }))))); }));
}
}
{
double ramp_9622 = Jmin(300.0, (tail3_9523 / 4.0)); double len2_9623 = (tail3_9523 - 100.0);
(void)({ const Value t4441 = arcs_9520; ({ const Value t4442[] = {made(SHAPE(47), {Value((num(L3_9492) - tail3_9523)), Value(len2_9623), Value(ramp_9622), Value(((turn5_9522 - psi_9526) / (len2_9623 - ramp_9622))), Value(psi_9526), Value(std::fabs(((len2_9623 - ramp_9622) / ({ const double t4443 = (turn5_9522 - psi_9526); truthy(t4443) ? t4443 : 1e-9; }))))})}; invoke(t4441, NM(2), SITE(2781), t4442, uint32_t(1)); }); });
}
if (((!truthy(get(R3_9489, NM(99), SITE(2782))) && !equal(get(out10_9495, NM(413), SITE(2783)), TX(52))) && !truthy(({ const Value t4444 = arcs_9520; ({ const Value t4445[] = {Value(function(w319, "", 1, {}, 2))}; invoke(t4444, NM(55), SITE(2784), t4445, uint32_t(1)); }); })))) {
{
Value d_9625 = ({ const Value t4446[] = {seed2_9420->v, add(Value(9100.0), get(c2_9488, NM(110), SITE(2785))), get(c2_9488, NM(356), SITE(2786))}; call(G.dice2_660, undefined, t4446, uint32_t(3)); }); bool hilly_9626 = (!!truthy(({ const Value t4447 = get(R3_9489, NM(432), SITE(2787)); truthy(t4447) ? t4447 : get(R3_9489, NM(417), SITE(2788)); })) && !truthy(get(R3_9489, NM(414), SITE(2789)))); bool vast_9627 = (!hilly_9626 && less(get(R3_9489, NM(437), SITE(2790)), Value(0.64), 3)); const Value t4448 = listOf((equal(get(out10_9495, NM(413), SITE(2791)), TX(174)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_9626 ? listed({Value(640.0), Value(1500.0)}) : (vast_9627 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_9628 = element(t4448, 0.0); Value hi_9629 = element(t4448, 1.0); double most_9630 = 1.0;
(void)({ const double t4449 = 0.0; set(arcs_9520, NM(54), Value(t4449), SITE(2792)); t4449; });
Value x2_9631 = ({ const Value t4450 = d_9625; ({ const Value t4451[] = {Value(120.0), Value(500.0)}; invoke(t4450, NM(431), SITE(2793), t4451, uint32_t(2)); }); }); double psi2_9632 = 0.0; Value side8_9633 = ({ const Value t4452 = d_9625; invoke(t4452, NM(379), SITE(2794), nullptr, uint32_t(0)); }); double run9_9634 = 0.0;
double room8_9635 = (hilly_9626 ? 0.62 : 0.55);
{ double n4_9640 = 0.0;
for (; (n4_9640 < 400.0); (n4_9640 = (n4_9640 + 1.0))) {
{
double rad2_9641 = (num(lo_9628) * ({ double t4454 = (num(hi_9629) / num(lo_9628)); Jpow(t4454, num(call(d_9625, undefined, nullptr, uint32_t(0)))); })); double err_9642 = ({ double t4456 = (turn5_9522 * num(({ const Value t4455[] = {Value((num(x2_9631) / stop2_9524))}; call(G.clamp4_220, undefined, t4455, uint32_t(1)); }))); (t4456 - psi2_9632); });
(void)(side8_9633 = ((std::fabs(err_9642) > 0.3) ? Value(Jsign(err_9642)) : (truthy(({ const Value t4457 = d_9625; ({ const Value t4458[] = {Value(0.72)}; invoke(t4457, NM(430), SITE(2795), t4458, uint32_t(1)); }); })) ? Value((-num(side8_9633))) : side8_9633)));
if (((room8_9635 + (num(side8_9633) * err_9642)) < 0.16)) {
(void)(side8_9633 = Value((-num(side8_9633))));
}
double angle_9643 = ({ double t4463 = (room8_9635 + (num(side8_9633) * err_9642)); Jmin(Jmin(t4463, num((hilly_9626 ? ({ const Value t4459 = d_9625; ({ const Value t4460[] = {Value(0.3), Value(most_9630)}; invoke(t4459, NM(431), SITE(2796), t4460, uint32_t(2)); }); }) : ({ const Value t4461 = d_9625; ({ const Value t4462[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_9625, undefined, nullptr, uint32_t(0))))))}; invoke(t4461, NM(431), SITE(2797), t4462, uint32_t(2)); }); })))), (2100.0 / rad2_9641)); }); Value ramp2_9644 = ({ const Value t4464[] = {Value(((rad2_9641 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad2_9641))), Value(Jmax(330.0, (80000.0 / rad2_9641)))}; call(G.clamp4_220, undefined, t4464, uint32_t(3)); }); double len3_9645 = ({ Value t4465 = add(Value((angle_9643 * rad2_9641)), ramp2_9644); Jmax(num(t4465), (2.2 * num(ramp2_9644))); });
if (less(add(x2_9631, Value(len3_9645)), Value(stop2_9524), 1)) {
break;
}
(void)({ const Value t4466 = arcs_9520; ({ const Value t4467[] = {made(SHAPE(47), {x2_9631, Value(len3_9645), ramp2_9644, Value((num(side8_9633) / rad2_9641)), Value(psi2_9632), Value(rad2_9641)})}; invoke(t4466, NM(2), SITE(2798), t4467, uint32_t(1)); }); });
(void)(psi2_9632 = ({ double t4469 = psi2_9632; (t4469 + ({ double t4468 = (num(side8_9633) / rad2_9641); (t4468 * (len3_9645 - num(ramp2_9644))); })); }));
if ((run9_9634 <= 0.0)) {
(void)(run9_9634 = (1.0 + std::floor((num(call(d_9625, undefined, nullptr, uint32_t(0))) * (vast_9627 ? 1.7 : 4.5)))));
}
(void)(x2_9631 = ({ Value t4476 = x2_9631; add(t4476, add(Value(len3_9645), (((run9_9634 = (run9_9634 - 1.0)) > 0.0) ? ({ const Value t4470 = d_9625; ({ const Value t4471[] = {Value(20.0), Value(170.0)}; invoke(t4470, NM(431), SITE(2799), t4471, uint32_t(2)); }); }) : (vast_9627 ? ({ const Value t4472 = d_9625; ({ const Value t4473[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R3_9489, NM(437), SITE(2800))) - 0.6)))))}; invoke(t4472, NM(431), SITE(2801), t4473, uint32_t(2)); }); }) : ({ const Value t4474 = d_9625; ({ const Value t4475[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R3_9489, NM(437), SITE(2802))))))}; invoke(t4474, NM(431), SITE(2803), t4475, uint32_t(2)); }); }))))); }));
}
} }
double from3_9636 = Jmax(num((less(x2_9631, Value(stop2_9524), 1) ? Value((num(L3_9492) - tail3_9523)) : x2_9631)), (stop2_9524 - 1500.0)); double rest5_9637 = ((num(L3_9492) - from3_9636) - 120.0); double ramp_9638 = Jmin(320.0, (rest5_9637 / 4.0)); double len2_9639 = rest5_9637;
(void)({ const Value t4477 = arcs_9520; ({ const Value t4478[] = {made(SHAPE(47), {Value(from3_9636), Value(len2_9639), Value(ramp_9638), Value(((turn5_9522 - psi2_9632) / (len2_9639 - ramp_9638))), Value(psi2_9632), Value(std::fabs(((len2_9639 - ramp_9638) / ({ const double t4479 = (turn5_9522 - psi2_9632); truthy(t4479) ? t4479 : 1e-9; }))))})}; invoke(t4477, NM(2), SITE(2804), t4478, uint32_t(1)); }); });
}
}
Value bend3_9529 = Value(function(w320, "bend3", 1, {arcs_9520, want_9521}, 2));
(void)({ const Value t4480 = bend3_9529; set(out10_9495, NM(438), t4480, SITE(2805)); t4480; });
(void)({ const Value t4481 = arcs_9520; set(out10_9495, NM(439), t4481, SITE(2806)); t4481; });
Value items_9530 = Value(array()); Value taken_9531 = Value(array());
(void)({ const Value t4482 = items_9530; set(out10_9495, NM(440), t4482, SITE(2807)); t4482; });

Value put6_9533 = Value(function(w323, "put6", 2, {c2_9488, items_9530}, 2));
Value fuelAt_9534 = ((!truthy(get(R3_9489, NM(441), SITE(2815))) && !truthy(get(R3_9489, NM(417), SITE(2816)))) ? Value(array()) : (truthy(get(R3_9489, NM(417), SITE(2814))) ? listed({Value(Jmax(1900.0, ({ Value t4485 = element(foot8_9502, 0.0); (num(t4485) - num(({ const Value t4483 = r_9490; ({ const Value t4484[] = {Value(900.0), Value(1800.0)}; invoke(t4483, NM(431), SITE(2808), t4484, uint32_t(2)); }); }))); }))), Value(({ double t4489 = (num(L3_9492) - 1900.0); Jmin(t4489, num(({ Value t4488 = element(foot8_9502, 1.0); add(t4488, ({ const Value t4486 = r_9490; ({ const Value t4487[] = {Value(900.0), Value(1800.0)}; invoke(t4486, NM(431), SITE(2809), t4487, uint32_t(2)); }); })); }))); }))}) : ({ const Value t4494 = ({ Arr* t4490 = array(1); spread(t4490, ({ const Value t4493 = ({ const Value t4491[] = {Value(Jmax(1.0, Jround((({ double t4492 = (num(L3_9492) / G.KM_659); (t4492 / num(get(R3_9489, NM(441), SITE(2811)))); }) + 0.15))))}; call(global(NM(154), SITE(2810)), undefined, t4491, uint32_t(1)); }); invoke(t4493, NM(442), SITE(2812), nullptr, uint32_t(0)); })); Value{t4490}; }); ({ const Value t4495[] = {Value(function(w324, "", 3, {r_9490, L3_9492}, 2))}; invoke(t4494, NM(16), SITE(2813), t4495, uint32_t(1)); }); })));
(void)({ const Value t4496 = fuelAt_9534; ({ const Value t4497[] = {Value(function(w325, "", 2, {L3_9492, high4_9519, taken_9531, R3_9489, put6_9533, r_9490, c2_9488, out10_9495, Value(reinterpret_cast<uint64_t>(NAMES13_9425), 0), items_9530, humps_9517, Value(m3_9508), X_9506, E2_9514, H6_9512, G16_9513}, 2))}; invoke(t4496, NM(21), SITE(2817), t4497, uint32_t(1)); }); });
if (truthy(get(R3_9489, NM(417), SITE(2818)))) {
{
(void)({ Value t4504 = top2_9501->v; f323(TX(175), t4504, made(SHAPE(48), {({ Value t4503 = ({ const Value t4498 = r_9490; ({ const Value t4499[] = {({ const Value t4500 = get(NAMES13_9425->v, NM(417), SITE(2819)); truthy(t4500) ? t4500 : get(NAMES13_9425->v, NM(95), SITE(2820)); })}; invoke(t4498, NM(302), SITE(2821), t4499, uint32_t(1)); }); }); add(t4503, (truthy(({ const Value t4501 = r_9490; ({ const Value t4502[] = {Value(0.7)}; invoke(t4501, NM(430), SITE(2824), t4502, uint32_t(1)); }); })) ? element(get(NAMES13_9425->v, NM(443), SITE(2822)), 0.0) : element(get(NAMES13_9425->v, NM(443), SITE(2823)), 1.0))); }), Value(Jround(num(element(f318(top2_9501->v, humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 0.0))))}), c2_9488, items_9530); });
(void)({ Value t4505 = add(top2_9501->v, Value(130.0)); f323(TX(176), t4505, made(SHAPE(49), {TX(177)}), c2_9488, items_9530); });
if (truthy(get(get(R3_9489, NM(417), SITE(2825)), NM(444), SITE(2826)))) {
(void)({ Value t4509 = add(top2_9501->v, Value(40.0)); f323(TX(172), t4509, made(SHAPE(50), {get(get(R3_9489, NM(417), SITE(2827)), NM(444), SITE(2828)), Value(62.0), Value(std::floor((num(call(r_9490, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t4506 = r_9490; ({ const Value t4507[] = {({ const Value t4508 = get(NAMES13_9425->v, NM(417), SITE(2829)); truthy(t4508) ? t4508 : get(NAMES13_9425->v, NM(95), SITE(2830)); })}; invoke(t4506, NM(302), SITE(2831), t4507, uint32_t(1)); }); })}), c2_9488, items_9530); });
}
(void)({ const Value t4510 = taken_9531; ({ const Value t4511[] = {listed({Value((num(top2_9501->v) - 500.0)), add(top2_9501->v, Value(500.0))})}; invoke(t4510, NM(2), SITE(2832), t4511, uint32_t(1)); }); });
}
}
if (truthy(get(R3_9489, NM(417), SITE(2833)))) {
{
Value pins2_9682 = ({ const Value t4512 = arcs_9520; ({ const Value t4513[] = {Value(function(w329, "", 1, {}, 2))}; invoke(t4512, NM(52), SITE(2834), t4513, uint32_t(1)); }); });
(void)({ const Value t4514 = pins2_9682; ({ const Value t4515[] = {Value(function(w330, "", 2, {put6_9533, Value(reinterpret_cast<uint64_t>(top2_9501), 0), pins2_9682, high4_9519, humps_9517, Value(m3_9508), X_9506, E2_9514, H6_9512, G16_9513, c2_9488, items_9530}, 2))}; invoke(t4514, NM(21), SITE(2835), t4515, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4516 = get(R3_9489, NM(99), SITE(2836)); !truthy(t4516) ? t4516 : Value(!truthy(get(R3_9489, NM(445), SITE(2837)))); }))) {
{
Value name_9688 = f367(r_9490, ({ const Value t4517 = get(R3_9489, NM(446), SITE(2838)); truthy(t4517) ? t4517 : get(NAMES13_9425->v, NM(447), SITE(2839)); }), NAMES13_9425);
const Value t4523 = listOf((truthy(({ const Value t4522 = get(land_9422->v, NM(93), SITE(2840)); !truthy(t4522) ? t4522 : get(R3_9489, NM(91), SITE(2841)); })) ? listed({Value(({ double t4519 = ({ double t4518 = G.OPEN_303; (t4518 - num(element(G.PAVED_304, 0.0))); }); (t4519 - (truthy(f362(f376(c2_9488, journeys9_9430, JOURNEYS_9424, seed2_9420), TX(178), REG_9423)) ? G.OPEN_303 : 0.0)); })), Value(({ double t4521 = ({ double t4520 = G.OPEN_303; (t4520 - num(element(G.PAVED_304, 1.0))); }); (t4521 - (truthy(f362(f375(c2_9488, journeys9_9430, JOURNEYS_9424, seed2_9420), TX(178), REG_9423)) ? G.OPEN_303 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_9689 = element(t4523, 0.0); Value b_9690 = element(t4523, 1.0);
(void)f323(TX(52), a2_9689, made(SHAPE(51), {name_9688, Value((num(add(get(c2_9488, NM(98), SITE(2842)), L3_9492)) - num(b_9690)))}), c2_9488, items_9530);
}
}
if (truthy(get(R3_9489, NM(445), SITE(2843)))) {
(void)({ const Value t4524 = R3_9489; ({ const Value t4525[] = {out10_9495, made(SHAPE(52), {put6_9533, r_9490, seed2_9420->v, Value(function(w333, "name", 0, {r_9490, c2_9488, Value(reinterpret_cast<uint64_t>(NAMES13_9425), 0)}, 2)), Value(function(w334, "fuel", 2, {taken_9531, put6_9533, r_9490, c2_9488, Value(reinterpret_cast<uint64_t>(NAMES13_9425), 0), items_9530}, 2))})}; invoke(t4524, NM(445), SITE(2844), t4525, uint32_t(2)); }); });
}
Value build10_9535 = ({ const Value t4526 = get(R3_9489, NM(449), SITE(2845)); truthy(t4526) ? t4526 : Value(array()); });
for (Walk t4527(build10_9535); t4527.next();) { const Value t4528 = listOf(t4527.now()); Value kind4_9693 = element(t4528, 0.0); Value n4_9694 = element(t4528, 1.0); Value a2_9695 = element(t4528, 2.0); Value b_9696 = element(t4528, 3.0); Value da_9697 = element(t4528, 4.0); Value db5_9698 = element(t4528, 5.0);
{ double q2_9699 = std::floor(num(add(n4_9694, call(r_9490, undefined, nullptr, uint32_t(0)))));
for (; (q2_9699 > 0.0); (q2_9699 = (q2_9699 - 1.0))) {
{ double t_9700 = 0.0;
for (; (t_9700 < 14.0); (t_9700 = (t_9700 + 1.0))) {
{
Value len2_9701 = ({ const Value t4531 = r_9490; ({ const Value t4532[] = {a2_9695, b_9696}; invoke(t4531, NM(431), SITE(2846), t4532, uint32_t(2)); }); }); Value x2_9702 = ({ const Value t4533 = r_9490; ({ const Value t4534[] = {Value(900.0), Value((num(L3_9492) - 900.0))}; invoke(t4533, NM(431), SITE(2847), t4534, uint32_t(2)); }); });
if (truthy(({ const Value t4537 = ({ const Value t4535 = arcs_9520; ({ const Value t4536[] = {Value(function(w335, "", 1, {x2_9702, len2_9701}, 2))}; invoke(t4535, NM(55), SITE(2848), t4536, uint32_t(1)); }); }); truthy(t4537) ? t4537 : Value(!f321(x2_9702, len2_9701, 260.0, L3_9492, taken_9531)); }))) {
continue;
}
if (equal(kind4_9693, TX(56))) {
{
double depth2_9704 = ({ Value t4542 = ({ const Value t4538 = r_9490; ({ const Value t4539[] = {da_9697, db5_9698}; invoke(t4538, NM(431), SITE(2849), t4539, uint32_t(2)); }); }); Jmin(num(t4542), ({ Value t4541 = element(f318(x2_9702, humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 0.0); (num(t4541) - num(({ const Value t4540 = get(R3_9489, NM(450), SITE(2850)); !t4540.none() ? t4540 : Value((-99.0)); }))); })); });
Value it_9705 = ({ double t4546 = (num(x2_9702) - (num(len2_9701) / 2.0)); f323(kind4_9693, Value(t4546), made(SHAPE(53), {len2_9701, Value(depth2_9704), ({ Value t4543 = add(get(c2_9488, NM(98), SITE(2851)), x2_9702); add(t4543, Value((num(len2_9701) / 2.0))); }), ({ const Value t4544 = r_9490; ({ const Value t4545[] = {get(NAMES13_9425->v, NM(421), SITE(2852))}; invoke(t4544, NM(302), SITE(2853), t4545, uint32_t(1)); }); })}), c2_9488, items_9530); });
if (truthy(get(R3_9489, NM(62), SITE(2854)))) {
{
(void)({ const bool t4547 = true; set(it_9705, NM(371), Value(t4547), SITE(2855)); t4547; });
if (less(len2_9701, Value(1450.0), 1)) {
{
Value H7_9706 = ({ const Value t4548 = r_9490; ({ Arr* t4549 = array(1); spread(t4549, get(R3_9489, NM(62), SITE(2856))); const Value t4549r = invoke(t4548, NM(431), SITE(2857), t4549->a, uint32_t(t4549->n)); keep(t4549); t4549r; }); }); double half5_9707 = Jmax(((num(H7_9706) * G.PI2_657) / 0.084), 500.0);
(void)({ const Value t4550 = humps_9517; ({ const Value t4551[] = {listed({add(x2_9702, Value(({ double t4552 = (((num(len2_9701) / 2.0) - half5_9707) - 60.0); (t4552 * ((num(call(r_9490, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half5_9707), H7_9706})}; invoke(t4550, NM(2), SITE(2858), t4551, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t4557 = (num(x2_9702) - (num(len2_9701) / 2.0)); f323(kind4_9693, Value(t4557), made(SHAPE(54), {len2_9701, ({ Value t4553 = add(get(c2_9488, NM(98), SITE(2859)), x2_9702); add(t4553, Value((num(len2_9701) / 2.0))); }), ({ Value t4556 = f367(r_9490, ({ const Value t4554 = get(R3_9489, NM(452), SITE(2860)); truthy(t4554) ? t4554 : get(c2_9488, NM(89), SITE(2861)); }), NAMES13_9425); add(t4556, ({ const Value t4555 = get(land_9422->v, NM(453), SITE(2862)); !t4555.none() ? t4555 : TX(179); })); })}), c2_9488, items_9530); });
}
break;
}
} }
} }
}
Value seen2_9536 = construct(global(NM(454), SITE(2863)), nullptr, uint32_t(0)); Value sights8_9537 = ({ const Value t4558 = get(R3_9489, NM(455), SITE(2864)); ({ const Value t4559[] = {Value(function(w336, "", 1, {c2_9488, Value(reinterpret_cast<uint64_t>(owners_9447), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0)}, 2))}; invoke(t4558, NM(52), SITE(2865), t4559, uint32_t(1)); }); });
Value was_9538 = Value(array());
Value put__9539 = Value(array());
if (truthy(lengthOf(sights8_9537, SITE(2866)))) {
{ Box* x2_9712 = box((truthy(get(R3_9489, NM(457), SITE(2874))) ? ({ const Value t4568 = r_9490; ({ Arr* t4569 = array(1); spread(t4569, get(R3_9489, NM(457), SITE(2871))); const Value t4569r = invoke(t4568, NM(431), SITE(2872), t4569->a, uint32_t(t4569->n)); keep(t4569); t4569r; }); }) : ({ const Value t4570 = r_9490; ({ const Value t4571[] = {Value(2500.0), Value(7000.0)}; invoke(t4570, NM(431), SITE(2873), t4571, uint32_t(2)); }); })));
for (bool t4567 = false;; t4567 = true) { if (t4567) { x2_9712 = box(x2_9712->v); (void)(x2_9712->v = ({ Value t4566 = x2_9712->v; add(t4566, (truthy(get(R3_9489, NM(99), SITE(2870))) ? ({ const Value t4560 = r_9490; ({ const Value t4561[] = {Value(1400.0), Value(2400.0)}; invoke(t4560, NM(431), SITE(2867), t4561, uint32_t(2)); }); }) : ({ Value t4565 = ({ const Value t4562 = get(R3_9489, NM(303), SITE(2868)); truthy(t4562) ? t4562 : Value(3200.0); }); add(t4565, Value(({ Value t4564 = ({ const Value t4563 = get(R3_9489, NM(456), SITE(2869)); truthy(t4563) ? t4563 : Value(5200.0); }); (num(t4564) * (-std::log((1.0 - (0.95 * num(call(r_9490, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t4572 = x2_9712->v; less(t4572, Value((num(L3_9492) - (truthy(get(R3_9489, NM(457), SITE(2875))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f339(sights8_9537, seen2_9536, x2_9712, was_9538, put__9539), SITE(2876)))) {
{
if (truthy(({ const Value t4573 = sights8_9537; ({ const Value t4574[] = {Value(function(w342, "", 1, {seen2_9536}, 2))}; invoke(t4573, NM(304), SITE(2877), t4574, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t4577 = listOf(({ const Value t4575 = r_9490; ({ const Value t4576[] = {f339(sights8_9537, seen2_9536, x2_9712, was_9538, put__9539)}; invoke(t4575, NM(302), SITE(2878), t4576, uint32_t(1)); }); })); Value what_9714 = element(t4577, 0.0); Value a2_9715 = element(t4577, 1.0); Value b_9716 = element(t4577, 2.0); Value flat10_9717 = element(t4577, 3.0); Value z_9718 = ({ const Value t4578 = r_9490; ({ const Value t4579[] = {a2_9715, b_9716}; invoke(t4578, NM(431), SITE(2879), t4579, uint32_t(2)); }); });
(void)({ const Value t4580 = was_9538; ({ const Value t4581[] = {what_9714}; invoke(t4580, NM(2), SITE(2880), t4581, uint32_t(1)); }); });
if (truthy(({ const bool t4584 = !truthy(({ const Value t4582 = G.MANY3_363; ({ const Value t4583[] = {what_9714}; invoke(t4582, NM(57), SITE(2881), t4583, uint32_t(1)); }); })); t4584 ? Value(t4584) : get(R3_9489, NM(99), SITE(2882)); }))) {
(void)({ const Value t4585 = seen2_9536; ({ const Value t4586[] = {what_9714}; invoke(t4585, NM(232), SITE(2883), t4586, uint32_t(1)); }); });
}
if (truthy(({ const Value t4590 = ({ const Value t4587 = get(R3_9489, NM(62), SITE(2884)); !truthy(t4587) ? t4587 : Value(less(z_9718, Value(130.0), 0)); }); !truthy(t4590) ? t4590 : ({ const Value t4588 = items_9530; ({ const Value t4589[] = {Value(function(w343, "", 1, {Value(reinterpret_cast<uint64_t>(x2_9712), 0)}, 2))}; invoke(t4588, NM(55), SITE(2885), t4589, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4591 = was_9538; invoke(t4591, NM(202), SITE(2886), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat10_9717, TX(180))) {
{
if (({ Value t4592 = element(f318(x2_9712->v, humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 0.0); less(t4592, add(get(get(R3_9489, NM(421), SITE(2887)), NM(422), SITE(2888)), Value(14.0)), 1); })) {
{
(void)({ const Value t4593 = was_9538; invoke(t4593, NM(202), SITE(2889), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat10_9717)) {
{
double low9_9725 = 9.0; Value x12_9726 = x2_9712->v;
{ double q2_9727 = (-10.0);
for (; (q2_9727 <= 10.0); (q2_9727 = (q2_9727 + 1.0))) {
{
Value e_9728 = ({ const Value t4595[] = {({ Value t4596 = x2_9712->v; add(t4596, Value((q2_9727 * 120.0))); }), Value(Jmin(1500.0, num(x2_9712->v))), Value(({ double t4597 = (num(L3_9492) - 1500.0); Jmax(t4597, num(x2_9712->v)); }))}; call(G.clamp4_220, undefined, t4595, uint32_t(3)); }); double v_9729 = num(({ Value t4602 = ({ const Value t4598 = global(NM(14), SITE(2890)); ({ Arr* t4599 = array(1); spread(t4599, ({ const Value t4600 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t4601[] = {Value(function(w344, "", 1, {high4_9519, e_9728, humps_9517, Value(m3_9508), X_9506, E2_9514, H6_9512, G16_9513}, 2))}; invoke(t4600, NM(16), SITE(2891), t4601, uint32_t(1)); }); })); const Value t4599r = invoke(t4598, NM(288), SITE(2892), t4599->a, uint32_t(t4599->n)); keep(t4599); t4599r; }); }); add(t4602, Value((std::fabs(q2_9727) * 0.0004))); }));
if ((v_9729 < low9_9725)) {
{
(void)(low9_9725 = v_9729);
(void)(x12_9726 = e_9728);
}
}
}
} }
if ((low9_9725 > 0.034)) {
{
(void)({ const Value t4603 = was_9538; invoke(t4603, NM(202), SITE(2893), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_9712->v = x12_9726);
}
}
}
if (({ Value t4607 = lengthOf(was_9538, SITE(2894)); less(t4607, Value(Jmin(4.0, (num(get(({ const Value t4604[] = {({ const Value t4605 = sights8_9537; ({ const Value t4606[] = {Value(function(w345, "", 1, {}, 2))}; invoke(t4605, NM(16), SITE(2895), t4606, uint32_t(1)); }); })}; construct(global(NM(454), SITE(2896)), t4604, uint32_t(1)); }), NM(177), SITE(2897))) - 1.0))), 1); })) {
(void)({ const Value t4608 = was_9538; invoke(t4608, NM(242), SITE(2898), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t4611 = f337(what_9714, x2_9712->v, put__9539); truthy(t4611) ? t4611 : ({ const Value t4609 = put__9539; ({ const Value t4610[] = {Value(function(w346, "", 1, {Value(reinterpret_cast<uint64_t>(x2_9712), 0)}, 2))}; invoke(t4609, NM(55), SITE(2899), t4610, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4612 = was_9538; invoke(t4612, NM(202), SITE(2900), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t4613 = x2_9712->v; add(t4613, Value((num(z_9718) * 0.9))); }), L3_9492, 0) && !(equal(what_9714, TX(181)) && !f321(x2_9712->v, Value(900.0), 100.0, L3_9492, taken_9531)))) {
(void)({ const Value t4614 = put__9539; ({ const Value t4615[] = {listed({what_9714, x2_9712->v})}; invoke(t4614, NM(2), SITE(2901), t4615, uint32_t(1)); }); });
(void)({ Value t4618 = x2_9712->v; f323(TX(172), t4618, made(SHAPE(50), {what_9714, z_9718, Value(std::floor((num(call(r_9490, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t4616 = listed({TX(182), TX(183), TX(184), TX(185), TX(186), TX(187)}); ({ const Value t4617[] = {what_9714}; invoke(t4616, NM(277), SITE(2903), t4617, uint32_t(1)); }); })) ? f367(r_9490, get(c2_9488, NM(89), SITE(2902)), NAMES13_9425) : TX(2))}), c2_9488, items_9530); });
}
}
} }
}
{ double x2_9733 = ({ Value t4626 = ({ const Value t4624 = r_9490; ({ const Value t4625[] = {Value(3.0), Value(7.0)}; invoke(t4624, NM(431), SITE(2905), t4625, uint32_t(2)); }); }); (num(t4626) * G.KM_659); });
for (; ({ double t4627 = x2_9733; (t4627 < (num(L3_9492) - 2000.0)); }); (void)(x2_9733 = ({ double t4622 = x2_9733; (t4622 + ({ Value t4621 = ({ const Value t4619 = r_9490; ({ const Value t4620[] = {Value(9.0), Value(15.0)}; invoke(t4619, NM(431), SITE(2904), t4620, uint32_t(2)); }); }); (num(t4621) * G.KM_659); })); }))) {
{
double at15_9734 = 0.0; double low9_9735 = 1.0;
if (!equal(get(land_9422->v, NM(458), SITE(2906)), Value(false))) {
{ double q2_9736 = 0.0;
for (; (q2_9736 < 17.0); (q2_9736 = (q2_9736 + 1.0))) {
{
double y_9737 = ({ double t4630 = x2_9733; (t4630 + (({ double t4629 = (truthy(double(i32(q2_9736) & i32(1.0))) ? 1.0 : (-1.0)); (t4629 * double(i32((q2_9736 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_9737 < 1500.0) || (y_9737 > (num(L3_9492) - 1500.0))) || equal(({ Value t4632; t4632 = ({ const Value t4633 = land_9422->v; const Value t4634 = get(t4633, NM(419), SITE(2907)); if (t4634.none()) goto L4631; ({ const Value t4635[] = {out10_9495, Value(y_9737)}; call(t4634, t4633, t4635, uint32_t(2)); }); }); L4631: t4632; }), Value(false)))) {
continue;
}
double v_9738 = num(({ Value t4640 = ({ const Value t4636 = global(NM(14), SITE(2908)); ({ Arr* t4637 = array(1); spread(t4637, ({ const Value t4638 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4639[] = {Value(function(w347, "", 1, {high4_9519, Value(y_9737), humps_9517, Value(m3_9508), X_9506, E2_9514, H6_9512, G16_9513}, 2))}; invoke(t4638, NM(16), SITE(2909), t4639, uint32_t(1)); }); })); const Value t4637r = invoke(t4636, NM(288), SITE(2910), t4637->a, uint32_t(t4637->n)); keep(t4637); t4637r; }); }); add(t4640, Value((q2_9736 * 0.0004))); }));
if (((v_9738 < low9_9735) && !truthy(({ const Value t4641 = taken_9531; ({ const Value t4642[] = {Value(function(w348, "", 1, {Value(y_9737)}, 2))}; invoke(t4641, NM(55), SITE(2911), t4642, uint32_t(1)); }); })))) {
{
(void)(low9_9735 = v_9738);
(void)(at15_9734 = y_9737);
}
}
}
} }
}
if (truthy(({ const Value t4644 = ({ const double t4643 = at15_9734; !truthy(t4643) ? Value(t4643) : Value((low9_9735 < 0.06)); }); !truthy(t4644) ? t4644 : Value(f321(Value(at15_9734), Value(200.0), 200.0, L3_9492, taken_9531)); }))) {
(void)({ double t4646 = at15_9734; f323(TX(41), Value(t4646), made(SHAPE(55), {f367(r_9490, get(c2_9488, NM(89), SITE(2912)), NAMES13_9425), Value(std::floor((num(({ const Value t4645[] = {seed2_9420->v, Value(77.0), Value(Jround(at15_9734))}; call(G.hash_224, undefined, t4645, uint32_t(3)); })) * 1000000.0)))}), c2_9488, items_9530); });
}
}
} }
if (truthy(get(R3_9489, NM(459), SITE(2913)))) {
{ double q2_9741 = 0.0;
for (; (q2_9741 < 2.0); (q2_9741 = (q2_9741 + 1.0))) {
{
Value x2_9742 = ({ const Value t4648 = r_9490; ({ const Value t4649[] = {Value(3000.0), Value((num(L3_9492) - 2500.0))}; invoke(t4648, NM(431), SITE(2914), t4649, uint32_t(2)); }); });
if (f321(x2_9742, Value(100.0), 150.0, L3_9492, taken_9531)) {
(void)f323(TX(176), x2_9742, made(SHAPE(49), {f367(r_9490, get(c2_9488, NM(89), SITE(2915)), NAMES13_9425)}), c2_9488, items_9530);
}
}
} }
}
(void)({ const Value t4650 = Value(array()); set(out10_9495, NM(408), t4650, SITE(2916)); t4650; });
{ double x2_9743 = ({ Value t4654 = ({ const Value t4652 = r_9490; ({ const Value t4653[] = {Value(1.0), Value(9.0)}; invoke(t4652, NM(431), SITE(2917), t4653, uint32_t(2)); }); }); (num(t4654) * G.KM_659); });
for (; ({ double t4655 = x2_9743; (t4655 < (num(L3_9492) - 3000.0)); }); ) {
{
double len2_9744 = ({ Value t4658 = ({ const Value t4656 = r_9490; ({ const Value t4657[] = {Value(3.0), Value(11.0)}; invoke(t4656, NM(431), SITE(2918), t4657, uint32_t(2)); }); }); (num(t4658) * G.KM_659); });
(void)({ const Value t4659 = get(out10_9495, NM(408), SITE(2919)); ({ const Value t4660[] = {made(SHAPE(56), {Value(x2_9743), Value(({ double t4661 = (num(L3_9492) - 500.0); Jmin(t4661, (x2_9743 + len2_9744)); })), ({ const bool t4664 = !!truthy(get(R3_9489, NM(461), SITE(2920))); t4664 ? Value(t4664) : ({ const Value t4662 = r_9490; ({ const Value t4663[] = {Value(0.3)}; invoke(t4662, NM(430), SITE(2921), t4663, uint32_t(1)); }); }); })})}; invoke(t4659, NM(2), SITE(2922), t4660, uint32_t(1)); }); });
(void)(x2_9743 = ({ double t4668 = x2_9743; (t4668 + (len2_9744 + ({ Value t4667 = ({ const Value t4665 = r_9490; ({ const Value t4666[] = {Value(4.0), Value(16.0)}; invoke(t4665, NM(431), SITE(2923), t4666, uint32_t(2)); }); }); (num(t4667) * G.KM_659); }))); }));
}
} }
if (truthy(({ const Value t4670 = ({ const Value t4669 = get(R3_9489, NM(417), SITE(2924)); truthy(t4669) ? t4669 : get(R3_9489, NM(99), SITE(2925)); }); truthy(t4670) ? t4670 : get(R3_9489, NM(462), SITE(2926)); }))) {
(void)({ const double t4671 = 0.0; set(get(out10_9495, NM(408), SITE(2927)), NM(54), Value(t4671), SITE(2928)); t4671; });
}
(void)({ const Value t4672 = Value(array()); set(out10_9495, NM(463), t4672, SITE(2929)); t4672; });
{ double x2_9745 = 0.0;
for (; less(Value(x2_9745), L3_9492, 0); (void)(x2_9745 = ({ double t4676 = x2_9745; (t4676 + ({ Value t4675 = ({ const Value t4673 = r_9490; ({ const Value t4674[] = {Value(3.0), Value(12.0)}; invoke(t4673, NM(431), SITE(2930), t4674, uint32_t(2)); }); }); (num(t4675) * G.KM_659); })); }))) {
(void)({ const Value t4678 = get(out10_9495, NM(463), SITE(2931)); ({ const Value t4679[] = {({ Obj* t4680 = object(2); t4680->put(NM(7), Value(x2_9745)); copyInto(t4680, ({ const Value t4681 = r_9490; ({ const Value t4682[] = {(equal(get(out10_9495, NM(413), SITE(2934)), TX(174)) ? listed({G.ASPHALT_663, G.ASPHALT_663, G.CONCRETE_664}) : (truthy(get(R3_9489, NM(465), SITE(2933))) ? listed({G.WORN_665, G.BROKEN_666, G.BROKEN_666}) : (truthy(get(R3_9489, NM(464), SITE(2932))) ? listed({G.ASPHALT_663, G.WORN_665, G.WORN_665}) : listed({G.ASPHALT_663, G.ASPHALT_663, G.WORN_665}))))}; invoke(t4681, NM(302), SITE(2935), t4682, uint32_t(1)); }); })); Value{t4680}; })}; invoke(t4678, NM(2), SITE(2936), t4679, uint32_t(1)); }); });
} }
if (truthy(get(R3_9489, NM(466), SITE(2937)))) {
(void)({ const Value t4683 = get(out10_9495, NM(463), SITE(2938)); ({ const Value t4684[] = {Value(function(w349, "", 2, {r_9490, R3_9489}, 2))}; invoke(t4683, NM(21), SITE(2939), t4684, uint32_t(1)); }); });
}
(void)({ const Value t4687 = ({ Value t4685 = get(out10_9495, NM(463), SITE(2940)); Value t4686 = get(out10_9495, NM(413), SITE(2941)); f15(t4685, land_9422->v, R3_9489, t4686, seed2_9420->v, id_9487, L3_9492, items_9530); }); set(out10_9495, NM(463), t4687, SITE(2942)); t4687; });
for (Walk t4688(get(out10_9495, NM(463), SITE(2943))); t4688.next();) { Value q2_9748 = t4688.now();
if (less(get(q2_9748, NM(7), SITE(2944)), Value(0.0), 1)) {
(void)({ const double t4691 = ({ double t4690 = (Jround((num(({ Value t4689 = get(c2_9488, NM(98), SITE(2945)); add(t4689, get(q2_9748, NM(7), SITE(2946))); })) / 10.0)) * 10.0); (t4690 - num(get(c2_9488, NM(98), SITE(2947)))); }); set(q2_9748, NM(7), Value(t4691), SITE(2948)); t4691; });
}
}
(void)({ const Value t4693 = ({ Value t4692 = get(out10_9495, NM(413), SITE(2949)); f9(land_9422->v, R3_9489, t4692, seed2_9420->v, id_9487, L3_9492, items_9530); }); set(out10_9495, NM(467), t4693, SITE(2950)); t4693; });
if (truthy(get(R3_9489, NM(72), SITE(2951)))) {
(void)f359(out10_9495, put6_9533, seed2_9420);
}
Value tunnels_9541 = ({ const Value t4694 = items_9530; ({ const Value t4695[] = {Value(function(w350, "", 1, {}, 2))}; invoke(t4694, NM(52), SITE(2952), t4695, uint32_t(1)); }); }); Value base10_9542 = (equal(get(out10_9495, NM(413), SITE(2966)), TX(174)) ? ({ const Value t4702 = ({ Value t4697; t4697 = ({ const Value t4698 = get(land_9422->v, NM(468), SITE(2953)); if (t4698.none()) goto L4696; get(t4698, NM(469), SITE(2954)); }); L4696: t4697; }); !t4702.none() ? t4702 : Value((truthy(({ const Value t4701 = ({ const Value t4699 = r_9490; ({ const Value t4700[] = {Value((truthy(get(R3_9489, NM(371), SITE(2956))) ? 0.6 : 0.35))}; invoke(t4699, NM(430), SITE(2957), t4700, uint32_t(1)); }); }); !truthy(t4701) ? t4701 : get(land_9422->v, NM(470), SITE(2958)); })) ? 0.0 : (truthy(get(R3_9489, NM(371), SITE(2955))) ? 130.0 : 120.0))); }) : (equal(get(out10_9495, NM(413), SITE(2965)), TX(52)) ? ({ const Value t4706 = ({ Value t4704; t4704 = ({ const Value t4705 = get(land_9422->v, NM(468), SITE(2959)); if (t4705.none()) goto L4703; get(t4705, NM(99), SITE(2960)); }); L4703: t4704; }); !t4706.none() ? t4706 : Value(50.0); }) : ({ const Value t4711 = get(R3_9489, NM(468), SITE(2961)); !t4711.none() ? t4711 : (equal(get(out10_9495, NM(413), SITE(2964)), TX(175)) ? Value(80.0) : ({ const Value t4710 = ({ Value t4708; t4708 = ({ const Value t4709 = get(land_9422->v, NM(468), SITE(2962)); if (t4709.none()) goto L4707; get(t4709, NM(471), SITE(2963)); }); L4707: t4708; }); !t4710.none() ? t4710 : Value(100.0); })); })));
Value zones_9543 = listed({listed({Value(0.0), base10_9542})});
for (Walk t4712(arcs_9520); t4712.next();) { Value o_9753 = t4712.now();
if (truthy(({ const bool t4713 = less(get(o_9753, NM(435), SITE(2967)), Value(900.0), 0); !t4713 ? Value(t4713) : base10_9542; }))) {
{
double v_9754 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_9753, NM(435), SITE(2968))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_9754), base10_9542, 0)) {
(void)({ double t4715 = (num(get(o_9753, NM(7), SITE(2969))) - 120.0); f351(Value(t4715), ({ Value t4714 = get(o_9753, NM(7), SITE(2970)); add(t4714, get(o_9753, NM(58), SITE(2971))); }), Jmax(30.0, v_9754), zones_9543); });
}
}
}
}
for (Walk t4716(tunnels_9541); t4716.next();) { Value t_9755 = t4716.now();
(void)({ double t4718 = (num(get(t_9755, NM(7), SITE(2972))) - 250.0); Value t4719 = ({ Value t4717 = get(t_9755, NM(7), SITE(2973)); add(t4717, get(t_9755, NM(58), SITE(2974))); }); f351(Value(t4718), t4719, (equal(get(out10_9495, NM(413), SITE(2975)), TX(174)) ? 100.0 : 70.0), zones_9543); });
}
(void)({ const Value t4720 = get(out10_9495, NM(463), SITE(2976)); ({ const Value t4721[] = {Value(function(w352, "", 2, {out10_9495, L3_9492, zones_9543}, 2))}; invoke(t4720, NM(21), SITE(2977), t4721, uint32_t(1)); }); });
if (equal(get(out10_9495, NM(413), SITE(2978)), TX(52))) {
{
(void)f351(Value(0.0), Value(600.0), 70.0, zones_9543);
(void)f351(Value((num(L3_9492) - 600.0)), L3_9492, 70.0, zones_9543);
}
}
Value cuts2_9545 = ({ const Value t4722 = zones_9543; ({ const Value t4723[] = {Value(1.0)}; invoke(t4722, NM(211), SITE(2979), t4723, uint32_t(1)); }); }); Value marks5_9546 = ({ const Value t4731 = ({ const Value t4729 = ({ Arr* t4724 = array(1); spread(t4724, ({ const Value t4725[] = {({ Arr* t4726 = array(2); t4726->push(Value(0.0)); spread(t4726, ({ const Value t4727 = cuts2_9545; ({ const Value t4728[] = {Value(function(w353, "", 1, {}, 2))}; invoke(t4727, NM(472), SITE(2980), t4728, uint32_t(1)); }); })); Value{t4726}; })}; construct(global(NM(454), SITE(2981)), t4725, uint32_t(1)); })); Value{t4724}; }); ({ const Value t4730[] = {Value(function(w354, "", 2, {}, 2))}; invoke(t4729, NM(67), SITE(2982), t4730, uint32_t(1)); }); }); ({ const Value t4732[] = {Value(function(w355, "", 1, {L3_9492}, 2))}; invoke(t4731, NM(52), SITE(2983), t4732, uint32_t(1)); }); }); Value lim22_9547 = ({ const Value t4733 = marks5_9546; ({ const Value t4734[] = {Value(function(w356, "", 1, {base10_9542, cuts2_9545}, 2))}; invoke(t4733, NM(16), SITE(2984), t4734, uint32_t(1)); }); });
(void)({ const Value t4735 = Value(array()); set(out10_9495, NM(473), t4735, SITE(2985)); t4735; });
{ double i_9767 = 0.0;
for (; ({ double t4737 = i_9767; less(Value(t4737), lengthOf(marks5_9546, SITE(2986)), 0); }); (i_9767 = (i_9767 + 1.0))) {
{
Value l_9768 = ({ const Value t4738 = get(out10_9495, NM(473), SITE(2987)); ({ const Value t4739[] = {Value((-1.0))}; invoke(t4738, NM(53), SITE(2988), t4739, uint32_t(1)); }); });
if (truthy(({ const Value t4749 = l_9768; !truthy(t4749) ? t4749 : ({ const bool t4748 = ({ Value t4740 = get(l_9768, NM(167), SITE(2989)); equal(t4740, element(lim22_9547, i_9767)); }); t4748 ? Value(t4748) : ({ const Value t4747 = ({ const Value t4745 = ({ const bool t4742 = (({ Value t4741 = element(lim22_9547, i_9767); less(t4741, get(l_9768, NM(167), SITE(2990)), 1); }) || !truthy(element(lim22_9547, i_9767))); !t4742 ? Value(t4742) : get(l_9768, NM(167), SITE(2991)); }); !truthy(t4745) ? t4745 : Value((({ Value t4744 = ({ const Value t4743 = element(marks5_9546, (i_9767 + 1.0)); !t4743.none() ? t4743 : L3_9492; }); (num(t4744) - num(element(marks5_9546, i_9767))); }) < 400.0)); }); !truthy(t4747) ? t4747 : Value(({ double t4746 = (i_9767 + 1.0); less(Value(t4746), lengthOf(marks5_9546, SITE(2992)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t4750 = get(out10_9495, NM(473), SITE(2993)); ({ const Value t4751[] = {made(SHAPE(57), {element(marks5_9546, i_9767), element(lim22_9547, i_9767)})}; invoke(t4750, NM(2), SITE(2994), t4751, uint32_t(1)); }); });
}
} }
(void)({ const Value t4752 = get(out10_9495, NM(473), SITE(2995)); ({ const Value t4753[] = {Value(function(w357, "", 2, {c2_9488, put6_9533, items_9530, Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0)}, 2))}; invoke(t4752, NM(21), SITE(2996), t4753, uint32_t(1)); }); });
(void)({ const Value t4754 = items_9530; ({ const Value t4755[] = {Value(function(w358, "", 2, {}, 2))}; invoke(t4754, NM(67), SITE(2997), t4755, uint32_t(1)); }); });
return out10_9495;
}
Value w304(const Call& c) { (void)c; Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* NAMES13_9425 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* levels_9431 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* wished_9444 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* owners_9447 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f304(c[0], REG_9423, seed2_9420, NAMES13_9425, land_9422, N8_9438, journeys9_9430, JOURNEYS_9424, levels_9431, wished_9444, owners_9447)); }
// level_ 19088
double f312(Value a2_9571, Value b_9572, Box* REG_9423) { 
return (truthy(({ const Value t4775 = f362(a2_9571, TX(188), REG_9423); truthy(t4775) ? t4775 : f362(b_9572, TX(188), REG_9423); })) ? 0.0 : 0.012);
}
// name 19270
Value w333(const Call& c) { (void)c;   const Value r_9490 = c.fn->held_()[0]; const Value c2_9488 = c.fn->held_()[1]; Box* NAMES13_9425 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f367(r_9490, get(c2_9488, NM(89), SITE(3063)), NAMES13_9425);
}
// function 19525
Value w423(const Call& c) { (void)c;     Value R3_9978 = c[0]; 
return ({ const Value t5270 = get(R3_9978, NM(506), SITE(3378)); truthy(t5270) ? t5270 : Value(0.0); });
}
// bust 19876
Value f460(Value c2_10195, Value T4_10196, Value x_10197, Value y_10198, Value id_10199, Value look7_10200, Value o_10201) { Globals& G = *now_; if (missing(o_10201)) o_10201 = Value(object()); 
Value sk_10202 = ({ Value t5572 = G.SKIN3_691; element(t5572, ({ const Value t5570[] = {({ const Value t5571 = element(G.LOOK2_698, look7_10200); truthy(t5571) ? t5571 : get(G.LOOK2_698, NM(536), SITE(3569)); }), id_10199, Value(1.0)}; call(G.of_690, undefined, t5570, uint32_t(3)); })); }); Value k_10203 = ({ const Value t5573 = get(o_10201, NM(135), SITE(3570)); truthy(t5573) ? t5573 : Value(1.0); });
if (truthy(get(o_10201, NM(537), SITE(3571)))) {
{
(void)({ const Value t5576 = ({ const Value t5574[] = {({ const Value t5575[] = {G.SHIRT_693, id_10199, Value(2.0)}; call(G.of_690, undefined, t5575, uint32_t(3)); })}; call(T4_10196, undefined, t5574, uint32_t(1)); }); set(c2_10195, NM(25), t5576, SITE(3572)); t5576; });
(void)({ const Value t5577 = c2_10195; invoke(t5577, NM(159), SITE(3573), nullptr, uint32_t(0)); });
(void)({ const Value t5578 = c2_10195; ({ const Value t5579[] = {Value((num(x_10197) - 0.36)), Value((num(y_10198) - 0.75))}; invoke(t5578, NM(166), SITE(3574), t5579, uint32_t(2)); }); });
(void)({ const Value t5580 = c2_10195; ({ const Value t5581[] = {Value((num(x_10197) - 0.36)), Value((num(y_10198) - 0.16)), Value((num(x_10197) - 0.2)), Value((num(y_10198) - 0.12)), x_10197, Value((num(y_10198) - 0.1))}; invoke(t5580, NM(213), SITE(3575), t5581, uint32_t(6)); }); });
(void)({ const Value t5582 = c2_10195; ({ const Value t5583[] = {add(x_10197, Value(0.2)), Value((num(y_10198) - 0.12)), add(x_10197, Value(0.34)), Value((num(y_10198) - 0.2)), add(x_10197, Value(0.36)), Value((num(y_10198) - 0.75))}; invoke(t5582, NM(213), SITE(3576), t5583, uint32_t(6)); }); });
(void)({ const Value t5584 = c2_10195; invoke(t5584, NM(161), SITE(3577), nullptr, uint32_t(0)); });
(void)({ const Value t5586 = ({ const Value t5585[] = {sk_10202}; call(T4_10196, undefined, t5585, uint32_t(1)); }); set(c2_10195, NM(25), t5586, SITE(3578)); t5586; });
(void)({ const Value t5587 = c2_10195; invoke(t5587, NM(159), SITE(3579), nullptr, uint32_t(0)); });
(void)({ const Value t5588 = c2_10195; ({ const Value t5589[] = {x_10197, add(y_10198, Value(0.06)), Value(0.15), Value(0.15), Value(0.0), Value(0.0), Value(G.TAU12_683)}; invoke(t5588, NM(160), SITE(3580), t5589, uint32_t(7)); }); });
(void)({ const Value t5590 = c2_10195; invoke(t5590, NM(161), SITE(3581), nullptr, uint32_t(0)); });
(void)({ const Value t5592 = ({ const Value t5591[] = {TX(234)}; call(T4_10196, undefined, t5591, uint32_t(1)); }); set(c2_10195, NM(25), t5592, SITE(3582)); t5592; });
(void)({ const Value t5593 = c2_10195; const Value t5595 = get(t5593, NM(45), SITE(3583)); const double t5596 = (num(t5595) * 2.0); set(t5593, NM(45), Value(t5596), SITE(3584)); t5596; });
(void)({ const Value t5597 = c2_10195; invoke(t5597, NM(159), SITE(3585), nullptr, uint32_t(0)); });
(void)({ const Value t5598 = c2_10195; ({ const Value t5599[] = {Value((num(x_10197) - 0.03)), add(y_10198, Value(0.12)), Value(0.155), Value(0.11), Value(0.0), Value(0.0), Value(G.TAU12_683)}; invoke(t5598, NM(160), SITE(3586), t5599, uint32_t(7)); }); });
(void)({ const Value t5600 = c2_10195; invoke(t5600, NM(161), SITE(3587), nullptr, uint32_t(0)); });
(void)({ const Value t5601 = c2_10195; const Value t5603 = get(t5601, NM(45), SITE(3588)); const double t5604 = (num(t5603) / 2.0); set(t5601, NM(45), Value(t5604), SITE(3589)); t5604; });
return undefined;
}
}
if (equal(get(o_10201, NM(538), SITE(3590)), Value(2.0))) {
{
(void)({ const Value t5606 = ({ const Value t5605[] = {TX(222)}; call(T4_10196, undefined, t5605, uint32_t(1)); }); set(c2_10195, NM(25), t5606, SITE(3591)); t5606; });
(void)({ const Value t5607 = c2_10195; ({ const Value t5608[] = {Value((num(x_10197) - 0.3)), Value((num(y_10198) - 0.75)), Value(0.1), Value(0.52)}; invoke(t5607, NM(44), SITE(3592), t5608, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_10201, NM(538), SITE(3593)), Value(0.0))) {
{
(void)({ const Value t5610 = ({ const Value t5609[] = {TX(235)}; call(T4_10196, undefined, t5609, uint32_t(1)); }); set(c2_10195, NM(25), t5610, SITE(3594)); t5610; });
(void)({ const Value t5611 = c2_10195; invoke(t5611, NM(159), SITE(3595), nullptr, uint32_t(0)); });
(void)({ const Value t5612 = c2_10195; ({ const Value t5613[] = {Value((num(x_10197) - 0.34)), Value((num(y_10198) - 0.75))}; invoke(t5612, NM(166), SITE(3596), t5613, uint32_t(2)); }); });
(void)({ const Value t5614 = c2_10195; ({ const Value t5615[] = {Value((num(x_10197) - 0.36)), Value((num(y_10198) - 0.12))}; invoke(t5614, NM(165), SITE(3597), t5615, uint32_t(2)); }); });
(void)({ const Value t5616 = c2_10195; ({ const Value t5617[] = {Value((num(x_10197) - 0.36)), add(y_10198, Value(0.0)), Value((num(x_10197) - 0.26)), y_10198}; invoke(t5616, NM(212), SITE(3598), t5617, uint32_t(4)); }); });
(void)({ const Value t5618 = c2_10195; ({ const Value t5619[] = {Value((num(x_10197) - 0.16)), Value((num(y_10198) - 0.75))}; invoke(t5618, NM(165), SITE(3599), t5619, uint32_t(2)); }); });
(void)({ const Value t5620 = c2_10195; invoke(t5620, NM(161), SITE(3600), nullptr, uint32_t(0)); });
(void)({ const Value t5621 = c2_10195; invoke(t5621, NM(159), SITE(3601), nullptr, uint32_t(0)); });
(void)({ const Value t5622 = c2_10195; ({ const Value t5623[] = {Value((num(x_10197) - 0.25)), add(y_10198, Value(0.1)), Value(0.06), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU12_683)}; invoke(t5622, NM(160), SITE(3602), t5623, uint32_t(7)); }); });
(void)({ const Value t5624 = c2_10195; invoke(t5624, NM(161), SITE(3603), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t5628 = ({ const Value t5625[] = {({ const Value t5627 = get(o_10201, NM(130), SITE(3604)); truthy(t5627) ? t5627 : ({ const Value t5626[] = {G.SHIRT_693, id_10199, Value(2.0)}; call(G.of_690, undefined, t5626, uint32_t(3)); }); })}; call(T4_10196, undefined, t5625, uint32_t(1)); }); set(c2_10195, NM(25), t5628, SITE(3605)); t5628; });
(void)({ const Value t5629 = c2_10195; invoke(t5629, NM(159), SITE(3606), nullptr, uint32_t(0)); });
(void)({ const Value t5630 = c2_10195; ({ const Value t5631[] = {Value((num(x_10197) - (0.2 * num(k_10203)))), Value((num(y_10198) - 0.7))}; invoke(t5630, NM(166), SITE(3607), t5631, uint32_t(2)); }); });
(void)({ const Value t5632 = c2_10195; ({ const Value t5633[] = {Value((num(x_10197) - (0.24 * num(k_10203)))), Value((num(y_10198) - 0.14)), Value((num(x_10197) - 0.07)), Value((num(y_10198) - 0.1))}; invoke(t5632, NM(212), SITE(3608), t5633, uint32_t(4)); }); });
(void)({ const Value t5634 = c2_10195; ({ const Value t5635[] = {add(x_10197, Value(0.06)), Value((num(y_10198) - 0.1))}; invoke(t5634, NM(165), SITE(3609), t5635, uint32_t(2)); }); });
(void)({ const Value t5636 = c2_10195; ({ const Value t5637[] = {add(x_10197, Value((0.2 * num(k_10203)))), Value((num(y_10198) - 0.16)), add(x_10197, Value((0.18 * num(k_10203)))), Value((num(y_10198) - 0.7))}; invoke(t5636, NM(212), SITE(3610), t5637, uint32_t(4)); }); });
(void)({ const Value t5638 = c2_10195; invoke(t5638, NM(161), SITE(3611), nullptr, uint32_t(0)); });
if (truthy(get(o_10201, NM(539), SITE(3612)))) {
{
(void)({ const Value t5639 = get(c2_10195, NM(25), SITE(3613)); set(c2_10195, NM(158), t5639, SITE(3614)); t5639; });
(void)({ const double t5640 = 0.085; set(c2_10195, NM(162), Value(t5640), SITE(3615)); t5640; });
(void)({ const Value t5641 = TX(82); set(c2_10195, NM(157), t5641, SITE(3616)); t5641; });
(void)({ const Value t5642[] = {c2_10195, listed({listed({x_10197, Value((num(y_10198) - 0.2))}), listed({add(x_10197, Value(0.17)), Value((num(y_10198) - 0.44))}), listed({add(x_10197, Value(0.42)), Value((num(y_10198) - 0.34))})})}; call(G.line2_697, undefined, t5642, uint32_t(2)); });
(void)({ const Value t5643 = c2_10195; invoke(t5643, NM(163), SITE(3617), nullptr, uint32_t(0)); });
(void)({ const Value t5645 = ({ const Value t5644[] = {TX(236)}; call(T4_10196, undefined, t5644, uint32_t(1)); }); set(c2_10195, NM(158), t5645, SITE(3618)); t5645; });
(void)({ const double t5646 = 0.04; set(c2_10195, NM(162), Value(t5646), SITE(3619)); t5646; });
(void)({ const Value t5647[] = {c2_10195, listed({listed({add(x_10197, Value(0.36)), Value((num(y_10198) - 0.5))}), listed({add(x_10197, Value(0.5)), Value((num(y_10198) - 0.2))})})}; call(G.line2_697, undefined, t5647, uint32_t(2)); });
(void)({ const Value t5648 = c2_10195; invoke(t5648, NM(163), SITE(3620), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5650 = ({ const Value t5649[] = {sk_10202}; call(T4_10196, undefined, t5649, uint32_t(1)); }); set(c2_10195, NM(25), t5650, SITE(3621)); t5650; });
(void)({ const Value t5651 = c2_10195; invoke(t5651, NM(159), SITE(3622), nullptr, uint32_t(0)); });
(void)({ const Value t5652 = c2_10195; ({ const Value t5653[] = {Value((num(x_10197) - 0.055)), Value((num(y_10198) - 0.13)), Value(0.1), Value(0.12)}; invoke(t5652, NM(214), SITE(3623), t5653, uint32_t(4)); }); });
(void)({ const Value t5654 = c2_10195; ({ const Value t5655[] = {add(x_10197, Value(0.01)), add(y_10198, Value(0.1)), Value((0.1 * num(k_10203))), Value((0.125 * num(k_10203))), Value((-0.12)), Value(0.0), Value(G.TAU12_683)}; invoke(t5654, NM(160), SITE(3624), t5655, uint32_t(7)); }); });
(void)({ const Value t5656 = c2_10195; invoke(t5656, NM(161), SITE(3625), nullptr, uint32_t(0)); });
(void)({ const Value t5657 = c2_10195; invoke(t5657, NM(159), SITE(3626), nullptr, uint32_t(0)); });
(void)({ const Value t5658 = c2_10195; ({ const Value t5659[] = {add(x_10197, Value((0.1 * num(k_10203)))), add(y_10198, Value(0.085)), Value(0.022), Value(0.0), Value(G.TAU12_683)}; invoke(t5658, NM(175), SITE(3627), t5659, uint32_t(5)); }); });
(void)({ const Value t5660 = c2_10195; invoke(t5660, NM(161), SITE(3628), nullptr, uint32_t(0)); });
(void)({ const Value t5663 = ({ const Value t5661[] = {({ const Value t5662[] = {G.HAIR2_692, id_10199, Value(3.0)}; call(G.of_690, undefined, t5662, uint32_t(3)); })}; call(T4_10196, undefined, t5661, uint32_t(1)); }); set(c2_10195, NM(25), t5663, SITE(3629)); t5663; });
(void)({ const Value t5664 = c2_10195; invoke(t5664, NM(159), SITE(3630), nullptr, uint32_t(0)); });
bool long5_10204 = less(({ const Value t5665[] = {Value(double(i32(num(id_10199)) | i32(0.0))), Value(55.0)}; call(G.hash_224, undefined, t5665, uint32_t(2)); }), Value(0.35), 0);
(void)({ const Value t5666 = c2_10195; ({ const Value t5667[] = {x_10197, add(y_10198, Value(0.12)), Value((0.115 * num(k_10203))), Value(0.5), Value((M_PI * (long5_10204 ? 1.35 : 1.15)))}; invoke(t5666, NM(175), SITE(3631), t5667, uint32_t(5)); }); });
(void)({ const Value t5668 = c2_10195; ({ const Value t5669[] = {Value((num(x_10197) - 0.02)), add(y_10198, Value(0.09))}; invoke(t5668, NM(165), SITE(3632), t5669, uint32_t(2)); }); });
(void)({ const Value t5670 = c2_10195; invoke(t5670, NM(161), SITE(3633), nullptr, uint32_t(0)); });
if (long5_10204) {
{
(void)({ const Value t5671 = c2_10195; invoke(t5671, NM(159), SITE(3634), nullptr, uint32_t(0)); });
(void)({ const Value t5672 = c2_10195; ({ const Value t5673[] = {Value((num(x_10197) - 0.08)), Value((num(y_10198) - 0.02)), Value(0.055), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU12_683)}; invoke(t5672, NM(160), SITE(3635), t5673, uint32_t(7)); }); });
(void)({ const Value t5674 = c2_10195; invoke(t5674, NM(161), SITE(3636), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at14 20185
Value f473(Value x_10301, Value s2_10281, Value dir_10282, Value mid5_10285) { 
return add(s2_10281, Value((num(dir_10282) * (num(x_10301) - num(mid5_10285)))));
}
// pipe 25900
Value w638(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value line8_10977 = c.fn->held_()[3]; const Value c2_10973 = c.fn->held_()[4]; const Value w_10974 = c.fn->held_()[5];   
return ({ Value t8129 = listed({listed({Value((num(x_10984) - 0.13)), add(y_10985, Value(0.05))}), listed({add(x_10984, Value(0.34)), Value((num(y_10985) - 0.12))})}); f556(t8129, 0.032, ({ const Value t8128[] = {TX(427)}; call(tint4_10976, undefined, t8128, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
}
// R3 26226
Value w654(const Call& c) { (void)c;   const Value px0_11116 = c.fn->held_()[0]; const Value py0_11117 = c.fn->held_()[1]; const Value ct_11118 = c.fn->held_()[2]; const Value st4_11119 = c.fn->held_()[3]; const double drop3_11112 = num(c.fn->held_()[4]); const double bob_11110 = num(c.fn->held_()[5]);  Value X_11159 = c[0]; Value Y_11160 = c[1]; 
double u_11161 = (num(X_11159) - num(px0_11116)); double v_11162 = (num(Y_11160) - num(py0_11117));
return listed({Value(({ Value t8581 = add(px0_11116, Value((u_11161 * num(ct_11118)))); (num(t8581) - (v_11162 * num(st4_11119))); })), Value(((num(({ Value t8582 = add(py0_11117, Value((u_11161 * num(st4_11119)))); add(t8582, Value((v_11162 * num(ct_11118)))); })) - drop3_11112) + bob_11110))});
}
// function 32286
Value w1046(const Call& c) { (void)c;   const Value S37_13155 = c.fn->held_()[0];  Value a2_13161 = c[0]; Value i_13162 = c[1]; 
return ({ const Value t15821 = a2_13161; ({ const Value t15822[] = {Value(({ Value t15823 = add(get(S37_13155, NM(7), SITE(10132)), Value(1.2)); (num(t15823) - (num(i_13162) * 0.8)); })), get(S37_13155, NM(108), SITE(10133))}; invoke(t15821, NM(916), SITE(10134), t15822, uint32_t(2)); }); });
}
// function 33332
static Sleeper g1181(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13467 = c[0]; 
Value a2_13468 = ({ const Value t18043 = S37_13467; ({ const Value t18044[] = {TX(689), TX(12)}; invoke(t18043, NM(918), SITE(11616), t18044, uint32_t(2)); }); }); Value b_13469 = ({ const Value t18045 = S37_13467; ({ const Value t18046[] = {({ const Value t18047 = S37_13467; ({ const Value t18048[] = {TX(672), TX(943)}; invoke(t18047, NM(917), SITE(11617), t18048, uint32_t(2)); }); }), TX(9)}; invoke(t18045, NM(918), SITE(11618), t18046, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18049 = S37_13467; ({ const Value t18050[] = {({ const Value t18051 = a2_13468; ({ const Value t18052[] = {Value((num(get(S37_13467, NM(7), SITE(11619))) - 0.6)), get(S37_13467, NM(108), SITE(11620))}; invoke(t18051, NM(916), SITE(11621), t18052, uint32_t(2)); }); }), ({ const Value t18053 = b_13469; ({ const Value t18054[] = {add(get(S37_13467, NM(7), SITE(11622)), Value(0.6)), get(S37_13467, NM(108), SITE(11623))}; invoke(t18053, NM(916), SITE(11624), t18054, uint32_t(2)); }); })}; invoke(t18049, NM(270), SITE(11625), t18050, uint32_t(2)); }); })});
(void)({ const Value t18055 = S37_13467; ({ const Value t18056[] = {TX(923), Value((-12.0)), a2_13468}; invoke(t18055, NM(900), SITE(11626), t18056, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18057 = S37_13467; ({ const Value t18058[] = {({ const Value t18059 = a2_13468; ({ const Value t18060[] = {TX(923), Value(4.0)}; invoke(t18059, NM(920), SITE(11627), t18060, uint32_t(2)); }); }), ({ const Value t18061 = b_13469; ({ const Value t18062[] = {TX(923), Value(4.0)}; invoke(t18061, NM(920), SITE(11628), t18062, uint32_t(2)); }); })}; invoke(t18057, NM(270), SITE(11629), t18058, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18063 = S37_13467; ({ const Value t18064[] = {({ const Value t18065 = a2_13468; ({ const Value t18066[] = {TX(1147), Value(1.0)}; invoke(t18065, NM(920), SITE(11630), t18066, uint32_t(2)); }); }), ({ const Value t18067 = b_13469; ({ const Value t18068[] = {TX(926), Value(1.0)}; invoke(t18067, NM(920), SITE(11631), t18068, uint32_t(2)); }); })}; invoke(t18063, NM(270), SITE(11632), t18064, uint32_t(2)); }); })});
{ double i_13471 = 0.0;
for (; (i_13471 < 3.0); (i_13471 = (i_13471 + 1.0))) {
{
(void)(co_await Each{({ const Value t18070 = S37_13467; ({ const Value t18071[] = {({ const Value t18072 = a2_13468; ({ const Value t18073[] = {(truthy(double(i32(i_13471) & i32(1.0))) ? TX(180) : TX(1148)), Value(1.1)}; invoke(t18072, NM(920), SITE(11633), t18073, uint32_t(2)); }); }), ({ const Value t18074 = b_13469; ({ const Value t18075[] = {(truthy(double(i32(i_13471) & i32(1.0))) ? TX(1148) : TX(180)), Value(1.1)}; invoke(t18074, NM(920), SITE(11634), t18075, uint32_t(2)); }); })}; invoke(t18070, NM(270), SITE(11635), t18071, uint32_t(2)); }); })});
(void)({ const Value t18076 = S37_13467; ({ const Value t18077[] = {TX(984), Value((-12.0)), a2_13468}; invoke(t18076, NM(900), SITE(11636), t18077, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t18078 = S37_13467; ({ const Value t18079[] = {({ const Value t18080 = a2_13468; ({ const Value t18081[] = {TX(1005), Value(2.0)}; invoke(t18080, NM(920), SITE(11637), t18081, uint32_t(2)); }); }), ({ const Value t18082 = b_13469; ({ const Value t18083[] = {TX(1005), Value(2.0)}; invoke(t18082, NM(920), SITE(11638), t18083, uint32_t(2)); }); })}; invoke(t18078, NM(270), SITE(11639), t18079, uint32_t(2)); }); })});
Value w_13470 = ({ const Value t18084 = S37_13467; ({ const Value t18085[] = {TX(671), TX(9)}; invoke(t18084, NM(918), SITE(11640), t18085, uint32_t(2)); }); });
(void)({ const Value t18086 = TX(982); set(w_13470, NM(57), t18086, SITE(11641)); t18086; });
(void)(co_await Each{({ const Value t18087 = w_13470; ({ const Value t18088[] = {add(get(S37_13467, NM(7), SITE(11642)), Value(1.8)), get(S37_13467, NM(108), SITE(11643)), made(SHAPE(181), {Value(1.8)})}; invoke(t18087, NM(916), SITE(11644), t18088, uint32_t(3)); }); })});
(void)({ const double t18089 = (-1.0); set(w_13470, NM(114), Value(t18089), SITE(11645)); t18089; });
(void)({ const Value t18090 = S37_13467; ({ const Value t18091[] = {TX(57), add(get(S37_13467, NM(7), SITE(11646)), Value(1.3)), Value((num(get(S37_13467, NM(108), SITE(11647))) - 0.1)), made(SHAPE(183), {Value((-1.0))})}; invoke(t18090, NM(925), SITE(11648), t18091, uint32_t(4)); }); });
(void)({ const Value t18092 = S37_13467; ({ const Value t18093[] = {TX(983), Value((-8.0)), w_13470}; invoke(t18092, NM(900), SITE(11649), t18093, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18094 = w_13470; ({ const Value t18095[] = {TX(935), Value(1.0)}; invoke(t18094, NM(920), SITE(11650), t18095, uint32_t(2)); }); })});
(void)({ const Value t18096 = S37_13467; ({ const Value t18097[] = {TX(995), get(S37_13467, NM(7), SITE(11651)), get(S37_13467, NM(108), SITE(11652)), Value(120.0), made(SHAPE(196), {Value(0.9)})}; invoke(t18096, NM(931), SITE(11653), t18097, uint32_t(5)); }); });
(void)({ const Value t18099 = ({ const Value t18098 = TX(629); set(b_13469, NM(113), t18098, SITE(11654)); t18098; }); set(a2_13468, NM(113), t18099, SITE(11655)); t18099; });
(void)(co_await Each{({ const Value t18100 = w_13470; ({ const Value t18101[] = {TX(923), Value(4.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t18100, NM(920), SITE(11656), t18101, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18102 = S37_13467; ({ const Value t18103[] = {({ const Value t18104 = a2_13468; ({ const Value t18105[] = {TX(708), Value(2.0)}; invoke(t18104, NM(920), SITE(11657), t18105, uint32_t(2)); }); }), ({ const Value t18106 = b_13469; ({ const Value t18107[] = {TX(708), Value(2.0)}; invoke(t18106, NM(920), SITE(11658), t18107, uint32_t(2)); }); })}; invoke(t18102, NM(270), SITE(11659), t18103, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18108 = S37_13467; ({ const Value t18109[] = {({ const Value t18110 = a2_13468; ({ const Value t18111[] = {TX(1111), Value(2.0)}; invoke(t18110, NM(920), SITE(11660), t18111, uint32_t(2)); }); }), ({ const Value t18112 = b_13469; ({ const Value t18113[] = {TX(1111), Value(2.0)}; invoke(t18112, NM(920), SITE(11661), t18113, uint32_t(2)); }); })}; invoke(t18108, NM(270), SITE(11662), t18109, uint32_t(2)); }); })});
(void)({ const Value t18114 = S37_13467; ({ const Value t18115[] = {TX(732), Value((-16.0)), b_13469}; invoke(t18114, NM(900), SITE(11663), t18115, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18116 = S37_13467; ({ const Value t18117[] = {({ const Value t18118 = a2_13468; ({ const Value t18119[] = {Value((-1.0))}; invoke(t18118, NM(922), SITE(11664), t18119, uint32_t(1)); }); }), ({ const Value t18120 = b_13469; ({ const Value t18121[] = {Value(1.0)}; invoke(t18120, NM(922), SITE(11665), t18121, uint32_t(1)); }); }), ({ const Value t18122 = w_13470; ({ const Value t18123[] = {Value(1.0)}; invoke(t18122, NM(922), SITE(11666), t18123, uint32_t(1)); }); })}; invoke(t18116, NM(270), SITE(11667), t18117, uint32_t(3)); }); })});
co_return undefined;
}
Value w1181(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1181(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34450
static Sleeper g1307(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13784 = c[0]; 
Value l_13785 = ({ const Value t20383 = global(NM(154), SITE(13181)); ({ const Value t20384[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w1308, "", 2, {S37_13784}, 2))}; invoke(t20383, NM(100), SITE(13182), t20384, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20385 = S37_13784; ({ Arr* t20386 = array(1); spread(t20386, ({ const Value t20387 = l_13785; ({ const Value t20388[] = {Value(function(w1309, "", 1, {S37_13784}, 2))}; invoke(t20387, NM(16), SITE(13183), t20388, uint32_t(1)); }); })); const Value t20386r = invoke(t20385, NM(270), SITE(13184), t20386->a, uint32_t(t20386->n)); keep(t20386); t20386r; }); })});
Value c2_13786 = ({ const Value t20389 = S37_13784; ({ const Value t20390[] = {TX(912), TX(9)}; invoke(t20389, NM(918), SITE(13185), t20390, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20391 = c2_13786; ({ const Value t20392[] = {add(get(S37_13784, NM(7), SITE(13186)), Value(3.2)), get(S37_13784, NM(108), SITE(13187))}; invoke(t20391, NM(916), SITE(13188), t20392, uint32_t(2)); }); })});
(void)({ const double t20393 = (-1.0); set(c2_13786, NM(114), Value(t20393), SITE(13189)); t20393; });
(void)({ const Value t20394 = TX(743); set(element(l_13785, 2.0), NM(57), t20394, SITE(13190)); t20394; });
Value off3_13787 = ({ const Value t20395 = S37_13784; ({ const Value t20396[] = {TX(743), element(l_13785, 2.0), Value((-16.0))}; invoke(t20395, NM(935), SITE(13191), t20396, uint32_t(3)); }); });
(void)({ const Value t20397 = l_13785; ({ const Value t20398[] = {Value(function(w1310, "", 2, {}, 2))}; invoke(t20397, NM(21), SITE(13192), t20398, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20399 = c2_13786; ({ const Value t20400[] = {TX(58), ({ const Value t20401 = S37_13784; ({ const Value t20402[] = {Value(18.0), Value(30.0)}; invoke(t20401, NM(115), SITE(13193), t20402, uint32_t(2)); }); })}; invoke(t20399, NM(920), SITE(13194), t20400, uint32_t(2)); }); })});
(void)call(off3_13787, undefined, nullptr, uint32_t(0));
(void)({ const Value t20403 = l_13785; ({ const Value t20404[] = {Value(function(w1311, "", 1, {}, 2))}; invoke(t20403, NM(21), SITE(13195), t20404, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20405 = S37_13784; ({ Arr* t20406 = array(2); t20406->push(({ const Value t20407 = c2_13786; ({ const Value t20408[] = {TX(974), Value(3.0)}; invoke(t20407, NM(920), SITE(13196), t20408, uint32_t(2)); }); })); spread(t20406, ({ const Value t20409 = l_13785; ({ const Value t20410[] = {Value(function(w1312, "", 1, {}, 2))}; invoke(t20409, NM(16), SITE(13197), t20410, uint32_t(1)); }); })); const Value t20406r = invoke(t20405, NM(270), SITE(13198), t20406->a, uint32_t(t20406->n)); keep(t20406); t20406r; }); })});
(void)(co_await Each{({ const Value t20411 = S37_13784; ({ Arr* t20412 = array(2); t20412->push(({ const Value t20413 = c2_13786; ({ const Value t20414[] = {Value(1.0)}; invoke(t20413, NM(922), SITE(13199), t20414, uint32_t(1)); }); })); spread(t20412, ({ const Value t20415 = l_13785; ({ const Value t20416[] = {Value(function(w1313, "", 1, {}, 2))}; invoke(t20415, NM(16), SITE(13200), t20416, uint32_t(1)); }); })); const Value t20412r = invoke(t20411, NM(270), SITE(13201), t20412->a, uint32_t(t20412->n)); keep(t20412); t20412r; }); })});
co_return undefined;
}
Value w1307(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1307(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moon 36351
Value f1389(Value P14_14077) { Globals& G = *now_; 
Value MO_14078 = listed({TX(55)});
(void)({ Value t22183 = made(SHAPE(261), {TX(62), Value(3.0)}); f1390(TX(1300), 0.0, t22183, Value(function(w1393, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ Value t22184 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(3.0)}); f1390(TX(1301), 0.0, t22184, Value(function(w1394, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ Value t22185 = made(SHAPE(261), {listed({TX(669), TX(678)}), Value(6.0)}); f1390(TX(1302), 0.0, t22185, Value(function(w1395, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ Value t22186 = made(SHAPE(261), {listed({TX(678), TX(669), TX(62)}), Value(5.0)}); f1390(TX(1303), 0.0, t22186, Value(function(w1396, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ Value t22187 = made(SHAPE(261), {listed({TX(678), TX(669)}), Value(7.0)}); f1390(TX(1304), 0.0, t22187, Value(function(w1402, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ Value t22188 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(4.0)}); f1390(TX(1305), 2.0, t22188, Value(function(w1407, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ Value t22189 = made(SHAPE(261), {listed({TX(678), TX(62)}), Value(4.0)}); f1390(TX(1306), 1.0, t22189, Value(function(w1408, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ Value t22190 = made(SHAPE(274), {listed({TX(62), TX(678)}), Value(6.0), TX(1268)}); f1390(TX(1307), 2.0, t22190, Value(function(w1411, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ Value t22191 = made(SHAPE(274), {listed({TX(678), TX(62)}), Value(6.0), TX(1268)}); f1390(TX(1308), 3.0, t22191, Value(function(w1416, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ Value t22192 = made(SHAPE(275), {TX(669), Value(1.0), TX(1268), Value(true)}); f1390(TX(1309), 3.0, t22192, Value(function(w1419, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ Value t22193 = made(SHAPE(261), {listed({TX(669), TX(678)}), Value(5.0)}); f1391(TX(1310), 0.0, t22193, Value(function(w1420, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ Value t22194 = made(SHAPE(261), {listed({TX(62), TX(678), TX(669)}), Value(3.4)}); f1391(TX(1311), 0.0, t22194, Value(function(w1427, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ Value t22195 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(3.0)}); f1392(TX(1312), 0.0, t22195, Value(function(w1428, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ Value t22196 = made(SHAPE(264), {TX(62), Value(1.0), TX(1253)}); f1392(TX(1313), 0.0, t22196, Value(function(w1429, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ Value t22197 = made(SHAPE(261), {listed({TX(678), TX(669)}), Value(5.0)}); f1391(TX(1314), 1.0, t22197, Value(function(w1430, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ Value t22198 = made(SHAPE(261), {listed({TX(62), TX(678), TX(669)}), Value(6.0)}); f1391(TX(1315), 1.0, t22198, Value(function(w1431, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ Value t22199 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(6.0)}); f1391(TX(1316), 1.0, t22199, Value(function(w1438, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ Value t22200 = made(SHAPE(261), {listed({TX(678), TX(669)}), Value(5.0)}); f1391(TX(1317), 1.0, t22200, Value(function(w1445, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ Value t22201 = made(SHAPE(274), {TX(62), Value(6.0), TX(1268)}); f1391(TX(1318), 2.0, t22201, Value(function(w1446, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ Value t22202 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(4.0)}); f1391(TX(1319), 2.0, t22202, Value(function(w1452, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ Value t22203 = made(SHAPE(274), {listed({TX(62), TX(678)}), Value(6.0), TX(1268)}); f1391(TX(1320), 3.0, t22203, Value(function(w1455, "", 1, {}, 0)), P14_14077, MO_14078); });
(void)({ G.idle_6072; undefined; });
return undefined;
}
// function 36535
Value w1423(const Call& c) { (void)c;     Value a2_14160 = c[0]; 
return Value(({ const double t22689 = 1.0; set(a2_14160, NM(114), Value(t22689), SITE(14653)); t22689; }));
}
// function 36711
static Sleeper g1454(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14233 = c.fn->held_()[0]; const Value b_14235 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23114 = S37_14233; ({ const Value t23115[] = {Value(1.6)}; invoke(t23114, NM(854), SITE(14945), t23115, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23116 = b_14235; ({ const Value t23117[] = {Value((-1.0))}; invoke(t23116, NM(922), SITE(14946), t23117, uint32_t(1)); }); })});
co_return undefined;
}
Value w1454(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1454(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leg3 39355
Value f1498(Value l_14539, Value c2_14488) { 
(void)({ const Value t23816 = c2_14488; invoke(t23816, NM(159), SITE(15551), nullptr, uint32_t(0)); });
for (Walk t23817(l_14539); t23817.next();) { const Value t23818 = listOf(t23817.now()); Value a2_14540 = element(t23818, 0.0); Value b_14541 = element(t23818, 1.0); Value t_14542 = element(t23818, 2.0);
(void)({ const Value t23819 = c2_14488; ({ const Value t23820[] = {Value((num(a2_14540) - (num(t_14542) / 2.0))), b_14541}; invoke(t23819, NM(165), SITE(15552), t23820, uint32_t(2)); }); });
}
{ double i_14543 = (num(lengthOf(l_14539, SITE(15553))) - 1.0);
for (; (i_14543 >= 0.0); (i_14543 = (i_14543 - 1.0))) {
(void)({ const Value t23822 = c2_14488; ({ const Value t23823[] = {({ Value t23824 = element(element(l_14539, i_14543), 0.0); add(t23824, Value((num(element(element(l_14539, i_14543), 2.0)) / 2.0))); }), element(element(l_14539, i_14543), 1.0)}; invoke(t23822, NM(165), SITE(15554), t23823, uint32_t(2)); }); });
} }
(void)({ const Value t23825 = c2_14488; invoke(t23825, NM(164), SITE(15555), nullptr, uint32_t(0)); });
return undefined;
}
// bend3 44294
Value f1586(Value s2_15295, double g_15296) { 
return (truthy(get(s2_15295, NM(1061), SITE(16685))) ? ({ Value t25399 = get(s2_15295, NM(1061), SITE(16682)); f1584(s2_15295, t25399, ({ Value t25398 = get(s2_15295, NM(550), SITE(16683)); add(t25398, Value((g_15296 * num(get(s2_15295, NM(1062), SITE(16684)))))); })); }) : null);
}
// function 45510
Value w1676(const Call& c) { (void)c;   const Value g_15851 = c.fn->held_()[0]; const Value S37_15849 = c.fn->held_()[1]; const Value tone3_15574 = c.fn->held_()[2];  Value h4_15852 = c[0]; Value n3_15853 = c[1]; 
return ({ const Value t27092 = g_15851; ({ const Value t27093[] = {Value((num(n3_15853) / (num(lengthOf(S37_15849, SITE(17951))) - 1.0))), ({ const Value t27094[] = {h4_15852}; call(tone3_15574, undefined, t27094, uint32_t(1)); })}; invoke(t27092, NM(43), SITE(17952), t27093, uint32_t(2)); }); });
}
// function 51333
Value w1768(const Call& c) { Globals& G = *now_; (void)c;   const Value C5_17012 = c.fn->held_()[0];  Value p2_17018 = c[0]; 
(void)({ const Value t29322 = p2_17018; ({ const Value t29323[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C5_17012}; invoke(t29322, NM(126), SITE(19155), t29323, uint32_t(5)); }); });
{ double e_17019 = 0.0;
for (; (e_17019 < 5.0); (e_17019 = (e_17019 + 1.0))) {
(void)({ const Value t29325 = p2_17018; ({ const Value t29326[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_17019 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_17019 * 0.05)))})}), G.BLACK5_1499, Value(0.008)}; invoke(t29325, NM(183), SITE(19156), t29326, uint32_t(3)); }); });
} }
return undefined;
}
// at14 53138
Value f1873(Value X_17757, Value Q2_17726, Value X02_17728, Value dX_17730, Value M7_17727) { Globals& G = *now_; 
return ({ const Value t30716 = element(Q2_17726, ({ const Value t30715[] = {Value(Jround(((num(X_17757) - num(X02_17728)) / num(dX_17730)))), Value(0.0), M7_17727}; call(G.clamp11_1606, undefined, t30715, uint32_t(3)); })); truthy(t30716) ? t30716 : element(Q2_17726, 0.0); });
}
Value w1873(const Call& c) { (void)c; const Value Q2_17726 = c.fn->held_()[0]; const Value X02_17728 = c.fn->held_()[1]; const Value dX_17730 = c.fn->held_()[2]; const Value M7_17727 = c.fn->held_()[3]; return Value(f1873(c[0], Q2_17726, X02_17728, dX_17730, M7_17727)); }
// kindOf7 53177
Value f1878(Value q2_17787) { Globals& G = *now_; 
return (less(get(q2_17787, NM(505), SITE(19995)), Value(0.5), 1) ? TX(174) : (truthy(({ const Value t30751 = G.TOWN2_1615; ({ const Value t30752[] = {get(q2_17787, NM(49), SITE(19993))}; invoke(t30751, NM(57), SITE(19994), t30752, uint32_t(1)); }); })) ? TX(52) : TX(27)));
}
Value w1878(const Call& c) { (void)c;  return Value(f1878(c[0])); }
// function 53213
Value w1887(const Call& c) { (void)c;     Value q2_17821 = c[0]; 
return Value(less(get(q2_17821, NM(187), SITE(20022)), Value(0.3), 1));
}
// function 53315
Value w1921(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_17894 = c.fn->held_()[0];  Value i_17902 = c[0]; 
return ({ const Value t30852[] = {element(get(R3_17894, NM(1152), SITE(20066)), i_17902)}; call(G.farOf_238, undefined, t30852, uint32_t(1)); });
}
// plate5 58304
Value f2168(Value X_20319, Value a2_20320, Value b_20321, Value col_20322, Value ink_20323, Box* c2_18566, Box* board9_18801, Value z_20282, bool US2_20281, Box* L3_18623, Box* PX_18602, Value box10_18567, Box* right_18601, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Value hot4_20280, Box* PY_18603, Value world_18568, Box* smear_18666, Box* line8_18661, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
if (!f2164(X_20319, 90.0, PX_18602, z_20282, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579)) {
return undefined;
}
Value q2_20324 = f2165(X_20319, L3_18623, hot4_20280);
(void)({ Value t37548 = c2_18566->v; ({ const Value t37547 = ({ const Value t37546[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t37546, uint32_t(2)); }); set(t37548, NM(24), t37547, SITE(24008)); t37547; }); });
double W8_20325 = (({ Value t37553 = get(({ const Value t37549 = c2_18566->v; ({ const Value t37550[] = {a2_20320}; invoke(t37549, NM(26), SITE(24009), t37550, uint32_t(1)); }); }), NM(27), SITE(24010)); Jmax(num(t37553), (truthy(b_20321) ? (num(get(({ const Value t37551 = c2_18566->v; ({ const Value t37552[] = {b_20321}; invoke(t37551, NM(26), SITE(24011), t37552, uint32_t(1)); }); }), NM(27), SITE(24012))) * 0.92) : 0.0)); }) + 14.0); double H6_20326 = (truthy(b_20321) ? 30.0 : 18.0); const Value t37562 = listOf(({ Value t37561 = ({ const Value t37554[] = {(US2_20281 ? ({ const Value t37555[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_20324}; call(G.mixc2_1626, undefined, t37555, uint32_t(3)); }) : (truthy(col_20322) ? ({ const Value t37556[] = {({ const Value t37557[] = {col_20322, G.BLACK7_1702, Value(0.8)}; call(G.mixc2_1626, undefined, t37557, uint32_t(3)); }), col_20322, q2_20324}; call(G.mixc2_1626, undefined, t37556, uint32_t(3)); }) : ({ const Value t37558[] = {get(L3_18623->v, NM(78), SITE(24013)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc2_1626, undefined, t37558, uint32_t(3)); })))}; call(G.css2_1625, undefined, t37554, uint32_t(1)); }); f2161(X_20319, z_20282, Value(1.7), Value(W8_20325), Value(H6_20326), t37561, ({ const Value t37559[] = {({ const Value t37560 = ink_20323; truthy(t37560) ? t37560 : G.WHITE8_1699; }), Value(((truthy(ink_20323) ? 0.8 : 0.55) * num(q2_20324)))}; call(G.css2_1625, undefined, t37559, uint32_t(2)); }), f3_18587, dz_18579, PX_18602, PY_18603, world_18568, smear_18666, line8_18661, c2_18566, carX_18597, s2_18589, yh_18599, H0_18596); })); Value x_20327 = element(t37562, 0.0); Value y_20328 = element(t37562, 1.0);
(void)({ Value t37565 = (truthy(b_20321) ? Value((num(y_20328) - 2.0)) : add(y_20328, Value(4.0))); f2166(a2_20320, x_20327, t37565, ({ const Value t37563[] = {({ const Value t37564 = ink_20323; truthy(t37564) ? t37564 : G.WHITE8_1699; }), q2_20324}; call(G.css2_1625, undefined, t37563, uint32_t(2)); }), 12.0, MISSING, c2_18566); });
if (truthy(b_20321)) {
(void)({ Value t37568 = add(y_20328, Value(11.0)); f2166(b_20321, x_20327, t37568, ({ const Value t37566[] = {({ const Value t37567[] = {get(G.C_30, NM(855), SITE(24014))}; call(G.hex3_1624, undefined, t37567, uint32_t(1)); }), q2_20324}; call(G.css2_1625, undefined, t37566, uint32_t(2)); }), 11.0, 500.0, c2_18566); });
}
(void)({ const double t37569 = 1.0; set(c2_18566->v, NM(45), Value(t37569), SITE(24015)); t37569; });
return undefined;
}
// h4 60802
Value f2386(double n3_21500, Value sd_21475, Box* g_21486) { Globals& G = *now_; 
return ({ const Value t39769[] = {sd_21475, Value((1740.0 + n3_21500)), g_21486->v}; call(G.hash_224, undefined, t39769, uint32_t(3)); });
}
// put6 64001
Value f2459(Value up6_22012, Value c2_22005, Value low9_22013, Value css12_22006, Value K_22004, Value mid5_22014) { 
if (less(lengthOf(up6_22012, SITE(26118)), Value(2.0), 1)) {
{
(void)({ const Value t40847 = c2_22005; invoke(t40847, NM(159), SITE(26119), nullptr, uint32_t(0)); });
(void)({ const Value t40848 = up6_22012; ({ const Value t40849[] = {Value(function(w2460, "", 2, {c2_22005}, 2))}; invoke(t40848, NM(21), SITE(26120), t40849, uint32_t(1)); }); });
for (Walk t40850(({ const Value t40853 = ({ const Value t40852 = low9_22013; invoke(t40852, NM(211), SITE(26121), nullptr, uint32_t(0)); }); invoke(t40853, NM(201), SITE(26122), nullptr, uint32_t(0)); })); t40850.next();) { const Value t40851 = listOf(t40850.now()); Value x_22019 = element(t40851, 0.0); Value y_22020 = element(t40851, 1.0);
(void)({ const Value t40854 = c2_22005; ({ const Value t40855[] = {x_22019, y_22020}; invoke(t40854, NM(165), SITE(26123), t40855, uint32_t(2)); }); });
}
(void)({ const Value t40856 = c2_22005; invoke(t40856, NM(164), SITE(26124), nullptr, uint32_t(0)); });
(void)({ const Value t40864 = ({ const Value t40857[] = {({ const Value t40858 = K_22004; ({ const Value t40859[] = {Value(600.0), ({ const Value t40860 = K_22004; ({ const Value t40861[] = {({ const Value t40862 = get(K_22004, NM(171), SITE(26125)); ({ const Value t40863[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t40862, NM(267), SITE(26126), t40863, uint32_t(1)); }); }), Value(0.8)}; invoke(t40860, NM(281), SITE(26127), t40861, uint32_t(2)); }); })}; invoke(t40858, NM(284), SITE(26128), t40859, uint32_t(2)); }); }), Value(0.9)}; call(css12_22006, undefined, t40857, uint32_t(2)); }); set(c2_22005, NM(25), t40864, SITE(26129)); t40864; });
(void)({ const Value t40865 = c2_22005; invoke(t40865, NM(161), SITE(26130), nullptr, uint32_t(0)); });
(void)({ const Value t40866 = c2_22005; invoke(t40866, NM(159), SITE(26131), nullptr, uint32_t(0)); });
(void)({ const Value t40867 = mid5_22014; ({ const Value t40868[] = {Value(function(w2461, "", 2, {c2_22005}, 2))}; invoke(t40867, NM(21), SITE(26132), t40868, uint32_t(1)); }); });
(void)({ const Value t40874 = ({ const Value t40869[] = {({ const Value t40870 = K_22004; ({ const Value t40871[] = {Value(600.0), ({ const Value t40872 = get(K_22004, NM(171), SITE(26133)); ({ const Value t40873[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t40872, NM(267), SITE(26134), t40873, uint32_t(1)); }); })}; invoke(t40870, NM(284), SITE(26135), t40871, uint32_t(2)); }); }), Value(0.5)}; call(css12_22006, undefined, t40869, uint32_t(2)); }); set(c2_22005, NM(158), t40874, SITE(26136)); t40874; });
(void)({ const double t40875 = 0.9; set(c2_22005, NM(162), Value(t40875), SITE(26137)); t40875; });
(void)({ const Value t40876 = c2_22005; invoke(t40876, NM(163), SITE(26138), nullptr, uint32_t(0)); });
}
}
(void)({ const double t40879 = ({ const double t40878 = ({ const double t40877 = 0.0; set(mid5_22014, NM(54), Value(t40877), SITE(26139)); t40877; }); set(low9_22013, NM(54), Value(t40878), SITE(26140)); t40878; }); set(up6_22012, NM(54), Value(t40879), SITE(26141)); t40879; });
return undefined;
}
// path4 73123
Value f2707(double a0_23763, double a1_23764, double v0_23765, double v1_23766, Value c2_23717, Value l1_23746, Value r12_23747, Value l2_23748, Value r22_23749, Value ya_23750, Value yb_23751, Value yc_23752, Value yd_23753) { 
(void)({ const Value t44495 = c2_23717; invoke(t44495, NM(159), SITE(28377), nullptr, uint32_t(0)); });
(void)({ const Value t44496 = c2_23717; ({ Arr* t44497 = array(1); spread(t44497, f2706(a0_23763, v0_23765, l1_23746, r12_23747, l2_23748, r22_23749, ya_23750, yb_23751, yc_23752, yd_23753)); const Value t44497r = invoke(t44496, NM(166), SITE(28378), t44497->a, uint32_t(t44497->n)); keep(t44497); t44497r; }); });
(void)({ const Value t44498 = c2_23717; ({ Arr* t44499 = array(1); spread(t44499, f2706(a1_23764, v0_23765, l1_23746, r12_23747, l2_23748, r22_23749, ya_23750, yb_23751, yc_23752, yd_23753)); const Value t44499r = invoke(t44498, NM(165), SITE(28379), t44499->a, uint32_t(t44499->n)); keep(t44499); t44499r; }); });
(void)({ const Value t44500 = c2_23717; ({ Arr* t44501 = array(1); spread(t44501, f2706(a1_23764, v1_23766, l1_23746, r12_23747, l2_23748, r22_23749, ya_23750, yb_23751, yc_23752, yd_23753)); const Value t44501r = invoke(t44500, NM(165), SITE(28380), t44501->a, uint32_t(t44501->n)); keep(t44501); t44501r; }); });
(void)({ const Value t44502 = c2_23717; ({ Arr* t44503 = array(1); spread(t44503, f2706(a0_23763, v1_23766, l1_23746, r12_23747, l2_23748, r22_23749, ya_23750, yb_23751, yc_23752, yd_23753)); const Value t44503r = invoke(t44502, NM(165), SITE(28381), t44503->a, uint32_t(t44503->n)); keep(t44503); t44503r; }); });
(void)({ const Value t44504 = c2_23717; invoke(t44504, NM(164), SITE(28382), nullptr, uint32_t(0)); });
return undefined;
}
// isTea 73284
bool f2722(double X_23892, bool tea2_23876, Value world_23870) { 
return (tea2_23876 && less(({ const Value t44766 = world_23870; ({ const Value t44767[] = {Value(X_23892), Value(function(w2723, "", 1, {}, 2))}; invoke(t44766, NM(302), SITE(28537), t44767, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 75664
Value w2801(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_24597 = c.fn->held_()[0]; const Value y_24607 = c.fn->held_()[1]; const double h4_24604 = num(c.fn->held_()[2]); const double m3_24596 = num(c.fn->held_()[3]); const Value x_24606 = c.fn->held_()[4]; const double w_24605 = num(c.fn->held_()[5]); const Value ink_24598 = c.fn->held_()[6]; const Value sd_24594 = c.fn->held_()[7]; Box* i_24600 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_24582 = c.fn->held_()[9]; const Value L3_24590 = c.fn->held_()[10]; const Value css12_24591 = c.fn->held_()[11];  Value K2_24610 = c[0]; 
const Value t46289 = K2_24610; needObject(t46289); Value c3_24611 = get(t46289, NM(128), SITE(29442)); Value lit6_24612 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t46290 = 0.7; set(c3_24611, NM(162), Value(t46290), SITE(29443)); t46290; });
(void)({ const Value t46291 = element(q0_24597, double(i32((num(f2799(4.0, sd_24594, z_24582, i_24600)) * 4.0)) | i32(0.0))); set(c3_24611, NM(25), t46291, SITE(29444)); t46291; });
(void)({ const Value t46292 = c3_24611; invoke(t46292, NM(159), SITE(29445), nullptr, uint32_t(0)); });
double top2_24613 = (num(y_24607) - (h4_24604 * m3_24596));
if ((less(f2799(5.0, sd_24594, z_24582, i_24600), Value(0.25), 0) && (h4_24604 > 60.0))) {
{
(void)({ const Value t46293 = c3_24611; ({ const Value t46294[] = {x_24606, y_24607}; invoke(t46293, NM(166), SITE(29446), t46294, uint32_t(2)); }); });
(void)({ const Value t46295 = c3_24611; ({ const Value t46296[] = {x_24606, Value((top2_24613 + (8.0 * m3_24596)))}; invoke(t46295, NM(165), SITE(29447), t46296, uint32_t(2)); }); });
(void)({ const Value t46297 = c3_24611; ({ const Value t46298[] = {add(x_24606, Value(((w_24605 * m3_24596) * 0.3))), Value(top2_24613)}; invoke(t46297, NM(165), SITE(29448), t46298, uint32_t(2)); }); });
(void)({ const Value t46299 = c3_24611; ({ const Value t46300[] = {add(x_24606, Value((w_24605 * m3_24596))), Value(top2_24613)}; invoke(t46299, NM(165), SITE(29449), t46300, uint32_t(2)); }); });
(void)({ const Value t46301 = c3_24611; ({ const Value t46302[] = {add(x_24606, Value((w_24605 * m3_24596))), y_24607}; invoke(t46301, NM(165), SITE(29450), t46302, uint32_t(2)); }); });
}
} else {
if ((less(f2799(5.0, sd_24594, z_24582, i_24600), Value(0.5), 0) && (h4_24604 > 60.0))) {
{
(void)({ const Value t46303 = c3_24611; ({ const Value t46304[] = {x_24606, y_24607}; invoke(t46303, NM(166), SITE(29451), t46304, uint32_t(2)); }); });
(void)({ const Value t46305 = c3_24611; ({ const Value t46306[] = {x_24606, Value((top2_24613 + (14.0 * m3_24596)))}; invoke(t46305, NM(165), SITE(29452), t46306, uint32_t(2)); }); });
(void)({ const Value t46307 = c3_24611; ({ const Value t46308[] = {add(x_24606, Value(((w_24605 * m3_24596) * 0.18))), Value((top2_24613 + (14.0 * m3_24596)))}; invoke(t46307, NM(165), SITE(29453), t46308, uint32_t(2)); }); });
(void)({ const Value t46309 = c3_24611; ({ const Value t46310[] = {add(x_24606, Value(((w_24605 * m3_24596) * 0.18))), Value(top2_24613)}; invoke(t46309, NM(165), SITE(29454), t46310, uint32_t(2)); }); });
(void)({ const Value t46311 = c3_24611; ({ const Value t46312[] = {add(x_24606, Value(((w_24605 * m3_24596) * 0.82))), Value(top2_24613)}; invoke(t46311, NM(165), SITE(29455), t46312, uint32_t(2)); }); });
(void)({ const Value t46313 = c3_24611; ({ const Value t46314[] = {add(x_24606, Value(((w_24605 * m3_24596) * 0.82))), Value((top2_24613 + (14.0 * m3_24596)))}; invoke(t46313, NM(165), SITE(29456), t46314, uint32_t(2)); }); });
(void)({ const Value t46315 = c3_24611; ({ const Value t46316[] = {add(x_24606, Value((w_24605 * m3_24596))), Value((top2_24613 + (14.0 * m3_24596)))}; invoke(t46315, NM(165), SITE(29457), t46316, uint32_t(2)); }); });
(void)({ const Value t46317 = c3_24611; ({ const Value t46318[] = {add(x_24606, Value((w_24605 * m3_24596))), y_24607}; invoke(t46317, NM(165), SITE(29458), t46318, uint32_t(2)); }); });
}
} else {
(void)({ const Value t46319 = c3_24611; ({ const Value t46320[] = {x_24606, Value(top2_24613), Value((w_24605 * m3_24596)), Value((h4_24604 * m3_24596))}; invoke(t46319, NM(214), SITE(29459), t46320, uint32_t(4)); }); });
}
}
(void)({ const Value t46321 = c3_24611; invoke(t46321, NM(161), SITE(29460), nullptr, uint32_t(0)); });
if (((h4_24604 * m3_24596) > 9.0)) {
{
(void)({ const Value t46322 = ink_24598; set(c3_24611, NM(158), t46322, SITE(29461)); t46322; });
(void)({ const Value t46323 = c3_24611; invoke(t46323, NM(163), SITE(29462), nullptr, uint32_t(0)); });
}
}
double rows3_24614 = Jmin(16.0, double(i32(((h4_24604 * m3_24596) / 4.4)) | i32(0.0))); double cols_24615 = Jmin(5.0, double(i32(((w_24605 * m3_24596) / 3.4)) | i32(0.0)));
{ double e_24616 = 0.0;
for (; (e_24616 < rows3_24614); (e_24616 = (e_24616 + 1.0))) {
{ double k_24617 = 0.0;
for (; (k_24617 < cols_24615); (k_24617 = (k_24617 + 1.0))) {
{
Value v_24618 = ({ const Value t46326[] = {sd_24594, add(Value((num(i_24600->v) * 31.0)), z_24582), Value(e_24616), Value(k_24617)}; call(G.hash_224, undefined, t46326, uint32_t(4)); });
if (less(v_24618, Value(0.5), 0)) {
(void)({ const Value t46327 = element(lit6_24612, (less(v_24618, Value(0.34), 0) ? 0.0 : (less(v_24618, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t46328[] = {listed({add(x_24606, Value((((w_24605 * m3_24596) * (k_24617 + 0.5)) / cols_24615))), Value((top2_24613 + (((h4_24604 * m3_24596) * (e_24616 + 0.6)) / (rows3_24614 + 0.6))))})}; invoke(t46327, NM(2), SITE(29463), t46328, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_24604 > 120.0) && less(get(L3_24590, NM(203), SITE(29464)), Value(0.01), 1))) {
{
(void)({ const Value t46330 = ({ const Value t46329[] = {G.RED11_2308, get(L3_24590, NM(203), SITE(29465))}; call(css12_24591, undefined, t46329, uint32_t(2)); }); set(c3_24611, NM(25), t46330, SITE(29466)); t46330; });
(void)({ const Value t46331 = c3_24611; ({ const Value t46332[] = {Value((num(add(x_24606, Value(((w_24605 * m3_24596) / 2.0)))) - 0.8)), Value((top2_24613 - 1.4)), Value(1.6), Value(1.6)}; invoke(t46331, NM(44), SITE(29467), t46332, uint32_t(4)); }); });
}
}
if (less(get(L3_24590, NM(203), SITE(29468)), Value(0.01), 1)) {
for (Walk t46333(({ const Value t46335 = listed({G.WARM13_2306, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_2233, NM(805), SITE(29469))}); invoke(t46335, NM(51), SITE(29470), nullptr, uint32_t(0)); })); t46333.next();) { const Value t46334 = listOf(t46333.now()); Value e_24619 = element(t46334, 0.0); Value q2_24620 = element(t46334, 1.0);
{
(void)({ const Value t46336 = c3_24611; invoke(t46336, NM(159), SITE(29471), nullptr, uint32_t(0)); });
for (Walk t46337(element(lit6_24612, e_24619)); t46337.next();) { const Value t46338 = listOf(t46337.now()); Value x2_24621 = element(t46338, 0.0); Value y2_24622 = element(t46338, 1.0);
(void)({ const Value t46339 = c3_24611; ({ const Value t46340[] = {Value((num(x2_24621) - 0.6)), Value((num(y2_24622) - 0.6)), Value(1.25), Value(1.25)}; invoke(t46339, NM(214), SITE(29472), t46340, uint32_t(4)); }); });
}
(void)({ const Value t46345 = ({ const Value t46341[] = {q2_24620, Value(({ double t46344 = (0.8 * num(get(L3_24590, NM(203), SITE(29473)))); (t46344 * num(({ const Value t46342 = L3_24590; ({ const Value t46343[] = {Value(0.5), Value(0.5)}; invoke(t46342, NM(269), SITE(29474), t46343, uint32_t(2)); }); }))); }))}; call(css12_24591, undefined, t46341, uint32_t(2)); }); set(c3_24611, NM(25), t46345, SITE(29475)); t46345; });
(void)({ const Value t46346 = c3_24611; invoke(t46346, NM(161), SITE(29476), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_24582, Value(600.0), 0)) {
{
(void)({ const Value t46347 = c3_24611; invoke(t46347, NM(159), SITE(29477), nullptr, uint32_t(0)); });
for (Walk t46348(lit6_24612); t46348.next();) { Value l_24623 = t46348.now();
for (Walk t46349(l_24623); t46349.next();) { const Value t46350 = listOf(t46349.now()); Value x2_24624 = element(t46350, 0.0); Value y2_24625 = element(t46350, 1.0);
(void)({ const Value t46351 = c3_24611; ({ const Value t46352[] = {Value((num(x2_24624) - 0.7)), Value((num(y2_24625) - 0.6)), Value(1.4), Value(1.0)}; invoke(t46351, NM(214), SITE(29478), t46352, uint32_t(4)); }); });
}
}
(void)({ const Value t46354 = ({ const Value t46353[] = {G.BLACK12_2307, Value(0.22)}; call(css12_24591, undefined, t46353, uint32_t(2)); }); set(c3_24611, NM(25), t46354, SITE(29479)); t46354; });
(void)({ const Value t46355 = c3_24611; invoke(t46355, NM(161), SITE(29480), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 89385
Value w3090(const Call& c) { Globals& G = *now_; (void)c;   const double h4_27144 = num(c.fn->held_()[0]); const double sd_27145 = num(c.fn->held_()[1]); const bool rock3_27112 = truthy(c.fn->held_()[2]); const Value i_27141 = c.fn->held_()[3]; const Value Q2_27104 = c.fn->held_()[4];  Value B12_27149 = c[0]; 
return f3076(B12_27149, 14.4, h4_27144, sd_27145, rock3_27112, add(i_27141, Value(std::floor((num(({ const Value t52040[] = {get(Q2_27104, NM(106), SITE(32761)), Value(7450.0)}; call(G.hash_224, undefined, t52040, uint32_t(2)); })) * 22.0)))));
}
// crane 90124
Value f3175(Value K_27625, Value Q2_27626, double z_27627, double H6_27628) { Globals& G = *now_; 
if (truthy(get(K_27625, NM(1592), SITE(33408)))) {
{
(void)({ const Value t53225 = K_27625; ({ const Value t53226[] = {TX(2155), made(SHAPE(478), {Value(z_27627), Value(H6_27628)})}; invoke(t53225, NM(1592), SITE(33409), t53226, uint32_t(2)); }); });
return undefined;
}
}
const Value t53227 = K_27625; needObject(t53227); Value c2_27629 = get(t53227, NM(128), SITE(33410)); Value f3_27630 = get(t53227, NM(181), SITE(33411)); Value dz_27631 = get(t53227, NM(285), SITE(33412)); Value time_27632 = get(t53227, NM(123), SITE(33413)); double m3_27633 = (num(f3_27630) / num(add(Value(z_27627), dz_27631))); const Value t53229 = listOf(({ const Value t53228[] = {K_27625, Value(z_27627), Value(40.0)}; call(G.span3_2737, undefined, t53228, uint32_t(3)); })); Value x02_27634 = element(t53229, 0.0); Value x12_27635 = element(t53229, 1.0); double a2_27636 = Jmax(num(x02_27634), num(add(({ const Value t53230 = Q2_27626; ({ const Value t53231[] = {Value(z_27627)}; invoke(t53230, NM(95), SITE(33414), t53231, uint32_t(1)); }); }), Value(4.0)))); double b_27637 = Jmin(num(x12_27635), (num(({ const Value t53232 = Q2_27626; ({ const Value t53233[] = {Value(z_27627)}; invoke(t53232, NM(96), SITE(33415), t53233, uint32_t(1)); }); })) - 4.0));
if ((b_27637 <= a2_27636)) {
return undefined;
}

(void)({ const Value t53234 = f3177(listed({Value(146.0), Value(148.0), Value(148.0)}), K_27625); set(c2_27629, NM(158), t53234, SITE(33416)); t53234; });
(void)({ const double t53235 = Jmax(1.4, (1.5 * m3_27633)); set(c2_27629, NM(162), Value(t53235), SITE(33417)); t53235; });
(void)({ const Value t53236 = c2_27629; invoke(t53236, NM(159), SITE(33418), nullptr, uint32_t(0)); });
(void)({ const Value t53237 = c2_27629; ({ const Value t53238[] = {({ const Value t53239 = K_27625; ({ const Value t53240[] = {Value(a2_27636), Value(z_27627)}; invoke(t53239, NM(296), SITE(33419), t53240, uint32_t(2)); }); }), f3176(a2_27636, H6_27628, K_27625, Q2_27626, z_27627)}; invoke(t53237, NM(166), SITE(33420), t53238, uint32_t(2)); }); });
(void)({ const Value t53241 = c2_27629; ({ const Value t53242[] = {({ const Value t53243 = K_27625; ({ const Value t53244[] = {Value(b_27637), Value(z_27627)}; invoke(t53243, NM(296), SITE(33421), t53244, uint32_t(2)); }); }), f3176(b_27637, H6_27628, K_27625, Q2_27626, z_27627)}; invoke(t53241, NM(165), SITE(33422), t53242, uint32_t(2)); }); });
{ double X_27644 = (std::ceil((a2_27636 / 64.0)) * 64.0);
for (; (X_27644 < b_27637); (void)(X_27644 = (X_27644 + 64.0))) {
{
(void)({ const Value t53246 = c2_27629; ({ const Value t53247[] = {({ const Value t53248 = K_27625; ({ const Value t53249[] = {Value(X_27644), Value(z_27627)}; invoke(t53248, NM(296), SITE(33423), t53249, uint32_t(2)); }); }), f3176(X_27644, H6_27628, K_27625, Q2_27626, z_27627)}; invoke(t53246, NM(166), SITE(33424), t53247, uint32_t(2)); }); });
(void)({ const Value t53250 = c2_27629; ({ const Value t53251[] = {({ const Value t53252 = K_27625; ({ const Value t53253[] = {Value(X_27644), Value(z_27627)}; invoke(t53252, NM(296), SITE(33425), t53253, uint32_t(2)); }); }), f3176(X_27644, 0.0, K_27625, Q2_27626, z_27627)}; invoke(t53250, NM(165), SITE(33426), t53251, uint32_t(2)); }); });
}
} }
(void)({ const Value t53254 = c2_27629; invoke(t53254, NM(163), SITE(33427), nullptr, uint32_t(0)); });
double G16_27640 = 230.0;
{ double i_27645 = std::floor((num(x02_27634) / G16_27640));
for (; ({ double t53256 = i_27645; (t53256 <= std::ceil((num(x12_27635) / G16_27640))); }); (i_27645 = (i_27645 + 1.0))) {
{
Value r_27646 = ({ const Value t53257[] = {get(Q2_27626, NM(106), SITE(33428)), Value(7670.0), Value(double(i32(z_27627) | i32(0.0))), Value(i_27645)}; call(G.hash_224, undefined, t53257, uint32_t(4)); }); double u_27647 = std::sin(({ double t53258 = (num(time_27632) * 0.07); (t53258 + (num(r_27646) * 20.0)); })); double X_27648 = (((i_27645 + 0.5) * G16_27640) + (74.0 * u_27647)); double drop3_27649 = (H6_27628 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t53259 = (num(time_27632) * 0.11); (t53259 + (num(r_27646) * 9.0)); })))))));
if ((less(Value(X_27648), add(({ const Value t53260 = Q2_27626; ({ const Value t53261[] = {Value(z_27627)}; invoke(t53260, NM(95), SITE(33429), t53261, uint32_t(1)); }); }), Value(12.0)), 0) || (X_27648 > (num(({ const Value t53262 = Q2_27626; ({ const Value t53263[] = {Value(z_27627)}; invoke(t53262, NM(96), SITE(33430), t53263, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P14_27650 = ({ const Value t53264[] = {K_27625, ({ const Value t53265 = K_27625; ({ const Value t53266[] = {Value(X_27648), Value(z_27627)}; invoke(t53265, NM(296), SITE(33431), t53266, uint32_t(2)); }); }), f3176(X_27648, H6_27628, K_27625, Q2_27626, z_27627), Value(m3_27633), ({ const Value t53267 = K_27625; ({ const Value t53268[] = {get(K_27625, NM(48), SITE(33432)), Value(0.7)}; invoke(t53267, NM(233), SITE(33433), t53268, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t53264, uint32_t(5)); });
(void)({ const double t53269 = 0.8; set(c2_27629, NM(162), Value(t53269), SITE(33434)); t53269; });
(void)({ const Value t53270 = P14_27650; ({ const Value t53271[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3177(listed({Value(222.0), Value(160.0), Value(62.0)}), K_27625)}; invoke(t53270, NM(82), SITE(33435), t53271, uint32_t(5)); }); });
(void)({ const Value t53272 = P14_27650; ({ const Value t53273[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop3_27649))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop3_27649))})})}), null, Value(1.0)}; invoke(t53272, NM(246), SITE(33436), t53273, uint32_t(3)); }); });
(void)({ const Value t53274 = P14_27650; ({ const Value t53275[] = {Value((-3.4)), Value(((-drop3_27649) - 2.8)), Value(6.8), Value(2.8), f3177(({ Value t53276 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t53276, Jmod(std::fabs(i_27645), 3.0)); }), K_27625)}; invoke(t53274, NM(82), SITE(33437), t53275, uint32_t(5)); }); });
bool on__27651 = (Jmod(num(add(Value((num(time_27632) * 0.8)), r_27646)), 1.0) < 0.3);
(void)({ const Value t53279 = ({ const Value t53277 = K_27625; ({ const Value t53278[] = {G.AMBER_2684, Value((on__27651 ? 1.0 : 0.3))}; invoke(t53277, NM(233), SITE(33438), t53278, uint32_t(2)); }); }); set(c2_27629, NM(25), t53279, SITE(33439)); t53279; });
(void)({ const Value t53280 = c2_27629; ({ const Value t53281[] = {Value((num(({ const Value t53282 = P14_27650; ({ const Value t53283[] = {Value(0.0)}; invoke(t53282, NM(83), SITE(33440), t53283, uint32_t(1)); }); })) - 1.2)), ({ const Value t53284 = P14_27650; ({ const Value t53285[] = {Value(1.8)}; invoke(t53284, NM(241), SITE(33441), t53285, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t53280, NM(44), SITE(33442), t53281, uint32_t(4)); }); });
if (on__27651) {
(void)({ const Value t53286[] = {K_27625, ({ const Value t53287 = P14_27650; ({ const Value t53288[] = {Value(0.0)}; invoke(t53287, NM(83), SITE(33443), t53288, uint32_t(1)); }); }), ({ const Value t53289 = P14_27650; ({ const Value t53290[] = {Value(1.8)}; invoke(t53289, NM(241), SITE(33444), t53290, uint32_t(1)); }); }), Value(9.0), G.AMBER_2684, Value(0.6)}; call(G.glow2_2239, undefined, t53286, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 90844
Value w3255(const Call& c) { (void)c;   const double r_28146 = num(c.fn->held_()[0]); const Value li_28148 = c.fn->held_()[1];  Value g_28149 = c[0]; 
return f3248(g_28149, r_28146, li_28148);
}
// function 91499
Value w3279(const Call& c) { (void)c;   const Value K_28422 = c.fn->held_()[0]; const Value q2_28426 = c.fn->held_()[1]; const Value S37_28427 = c.fn->held_()[2]; Box* k_28428 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3289(K_28422, q2_28426, S37_28427, num(k_28428->v));
}
// folk 91610
Value f3290(Value q2_28505, double i_28506) { 
(void)({ const Value t55105 = q2_28505; Value t55104 = get(t55105, NM(125), SITE(34580)); if (!truthy(t55104)) { t55104 = Value(array()); set(t55105, NM(125), t55104, SITE(34581)); } t55104; });
return ({ const Value t55107 = get(q2_28505, NM(125), SITE(34582)); const Value t55108 = Value(i_28506); Value t55106 = element(t55107, t55108); if (!truthy(t55106)) { t55106 = ({ const Value t55109 = Value(function(w3291, "", 0, {q2_28505, Value(i_28506)}, 2)); call(t55109, undefined, nullptr, uint32_t(0)); }); put(t55107, t55108, t55106); } t55106; });
}
// stands 91623
Value f3293(Value K_28517, Value w_28518) { Globals& G = *now_; 
double m3_28519 = ({ Value t55125 = get(K_28517, NM(181), SITE(34589)); (num(t55125) / num(({ Value t55124 = get(w_28518, NM(108), SITE(34590)); add(t55124, get(K_28517, NM(285), SITE(34591))); }))); }); Value x_28520 = ({ const Value t55126 = K_28517; ({ const Value t55127[] = {get(w_28518, NM(83), SITE(34592)), get(w_28518, NM(108), SITE(34593))}; invoke(t55126, NM(296), SITE(34594), t55127, uint32_t(2)); }); });
if ((less(x_28520, Value((num(get(get(K_28517, NM(82), SITE(34595)), NM(7), SITE(34596))) - 20.0)), 0) || less(x_28520, add(get(K_28517, NM(300), SITE(34597)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_28518, NM(638), SITE(34598)))) {
(void)({ Value t55134 = ({ const Value t55128 = K_28517; ({ const Value t55129[] = {add(({ const Value t55130 = get(K_28517, NM(119), SITE(34599)); ({ const Value t55131[] = {get(w_28518, NM(83), SITE(34600))}; invoke(t55130, NM(40), SITE(34601), t55131, uint32_t(1)); }); }), Value(0.22)), get(w_28518, NM(108), SITE(34602))}; invoke(t55128, NM(297), SITE(34603), t55129, uint32_t(2)); }); }); f3321(K_28517, x_28520, t55134, m3_28519, made(SHAPE(508), {get(w_28518, NM(49), SITE(34604)), get(w_28518, NM(114), SITE(34605)), get(w_28518, NM(113), SITE(34606)), ({ const Value t55132 = K_28517; ({ const Value t55133[] = {G.BLACK17_2808, Value(0.55)}; invoke(t55132, NM(233), SITE(34607), t55133, uint32_t(2)); }); }), Value(function(w3294, "tone", 1, {K_28517}, 2))})); });
} else {
(void)({ Value t55136 = get(w_28518, NM(83), SITE(34608)); Value t55137 = get(w_28518, NM(108), SITE(34609)); f3068(K_28517, t55136, t55137, ({ Obj* t55135 = object(7); copyInto(t55135, f3065(get(w_28518, NM(49), SITE(34610)))); copyInto(t55135, (truthy(get(w_28518, NM(1624), SITE(34611))) ? made(SHAPE(509), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t55135, (truthy(get(w_28518, NM(547), SITE(34612))) ? made(SHAPE(510), {Value(4.0), TX(2190), TX(1330)}) : Value(0.0))); t55135->put(NM(114), get(w_28518, NM(114), SITE(34613))); t55135->put(NM(113), get(w_28518, NM(113), SITE(34614))); t55135->put(NM(49), Value(Jmod(num(get(w_28518, NM(49), SITE(34615))), 97.0))); t55135->put(NM(1053), Value(0.8)); Value{t55135}; }), 0.22); });
}
return undefined;
}
// at14 92724
Value f3326(double X_28763, Value dx_28736, Value i0_28733, Value N8_28734) { Globals& G = *now_; 
return ({ const Value t55837[] = {Value(((X_28763 / num(dx_28736)) - num(i0_28733))), Value(0.0), Value((num(N8_28734) - 1.0))}; call(G.clamp4_220, undefined, t55837, uint32_t(3)); });
}
// e 92745
Value f3329(double q2_28790, double X_28782, double m3_28777, Value Y_28738, Value N8_28734, Value dx_28736, Value i0_28733) { 
return add(f3327((X_28782 + (q2_28790 / m3_28777)), Y_28738, N8_28734, dx_28736, i0_28733), Value(0.5));
}
// rubble 93616
Value f3374(Value s2_29089, double flat__29090) { Globals& G = *now_; 
Value l_29091 = Value(array());
{ double i_29092 = 0.0;
for (; (i_29092 <= 7.0); (i_29092 = (i_29092 + 1.0))) {
{
double a2_29093 = (M_PI * (1.0 - (i_29092 / 7.0))); double r_29094 = (0.74 + (0.36 * num(({ const Value t56355[] = {s2_29089, Value(i_29092), Value(3.0)}; call(G.hash_224, undefined, t56355, uint32_t(3)); }))));
(void)({ const Value t56356 = l_29091; ({ const Value t56357[] = {listed({Value(((std::cos(a2_29093) * r_29094) * (0.8 + (0.4 * num(({ const Value t56358[] = {s2_29089, Value(20.0)}; call(G.hash_224, undefined, t56358, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_29093), 0.7) * r_29094) * flat__29090)))})}; invoke(t56356, NM(2), SITE(35380), t56357, uint32_t(1)); }); });
}
} }
return l_29091;
}
// yc 95139
Value f3442(double a2_29696, double T4_29690) { Globals& G = *now_; 
double q2_29697 = std::fabs(a2_29696);
return ((q2_29697 < T4_29690) ? Value((58.0 + (66.0 * Jpow((q2_29697 / T4_29690), 2.0)))) : ({ const Value t57623[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_29697 - T4_29690) / 114.0), 0.8))}; call(G.mix3_221, undefined, t57623, uint32_t(3)); }));
}
// function 95526
Value w3482(const Call& c) { (void)c;     Value v_29948 = c[0]; 
return Value((num(v_29948) * 0.82));
}
// behindCity 95960
Value f3531(Value K_30300, Value flat10_30301) { Globals& G = *now_; if (missing(flat10_30301)) flat10_30301 = Value(false); 
Value l_30302 = ({ const Value t59180 = listed({Value((num(get(K_30300, NM(117), SITE(36865))) - 40.0)), get(K_30300, NM(77), SITE(36866)), add(get(K_30300, NM(118), SITE(36867)), Value(40.0))}); ({ const Value t59181[] = {Value(function(w3532, "", 1, {K_30300}, 2))}; invoke(t59180, NM(16), SITE(36868), t59181, uint32_t(1)); }); }); Value has9_30303 = Value(function(w3533, "has9", 0, {l_30302}, 2));
if (truthy(({ const Value t59182[] = {TX(1911)}; call(has9_30303, undefined, t59182, uint32_t(1)); }))) {
(void)({ double t59183 = G.FZ_3015; Value t59184 = listed({TX(1911)}); f3414(K_30300, t59183, 15.0, t59184, get(G.cellOf_3045, NM(574), SITE(36869)), undefined); });
}
if (truthy(({ const Value t59185[] = {TX(314)}; call(has9_30303, undefined, t59185, uint32_t(1)); }))) {
{
(void)({ double t59186 = G.FZ_3015; Value t59187 = listed({TX(314)}); f3414(K_30300, t59186, 38.0, t59187, G.plazaCell_6497, made(SHAPE(541), {Value(function(w3535, "skip", 2, {}, 2))})); });
if (truthy(flat10_30301)) {
return undefined;
}
(void)f3539(K_30300);
(void)f3492(K_30300, Value(function(w3536, "", 1, {K_30300}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t59188[] = {TX(2208)}; call(has9_30303, undefined, t59188, uint32_t(1)); }))) {
(void)({ double t59189 = G.FZ_3015; Value t59190 = listed({TX(2208)}); f3414(K_30300, t59189, 14.0, t59190, get(G.cellOf_3045, NM(1644), SITE(36870)), undefined); });
}
if (truthy(({ const Value t59191[] = {TX(2209)}; call(has9_30303, undefined, t59191, uint32_t(1)); }))) {
(void)({ double t59192 = G.FZ_3015; Value t59193 = listed({TX(2209)}); f3414(K_30300, t59192, 12.0, t59193, get(G.cellOf_3045, NM(1645), SITE(36871)), undefined); });
}
if (truthy(({ const Value t59194[] = {TX(1906)}; call(has9_30303, undefined, t59194, uint32_t(1)); }))) {
(void)({ double t59195 = G.FZ_3015; Value t59196 = listed({TX(1906)}); f3414(K_30300, t59195, 15.0, t59196, get(G.cellOf_3045, NM(1646), SITE(36872)), undefined); });
}
if (truthy(flat10_30301)) {
return undefined;
}
if (truthy(({ const Value t59197[] = {TX(2207)}; call(has9_30303, undefined, t59197, uint32_t(1)); }))) {
(void)f3506(K_30300, undefined);
}
if (truthy(({ const Value t59198[] = {TX(2209), TX(1906), TX(2208)}; call(has9_30303, undefined, t59198, uint32_t(3)); }))) {
(void)f3516(K_30300);
}
return undefined;
}
// band5 101969
Value f3741(Value e_31938, Value s0_31939, Value s1_31940, Value h0_31941, Value h1_31942, double d0_31943, double d1_31944, Value c0_31945, Value c1_31946, double k_31947, double grit_31948, Value L3_31878, Value C5_31885, Value sc_31877, Value out10_31879, Value t_31880, Value K_31884) { if (missing(k_31947)) k_31947 = 18.0; if (missing(grit_31948)) grit_31948 = 0.0; 
Value p_31949 = f3731(s0_31939, C5_31885, sc_31877, out10_31879); Value q2_31950 = f3731(s1_31940, C5_31885, sc_31877, out10_31879); Value A3_31951 = f3732(p_31949, Value(({ Value t63269 = f3733(p_31949, e_31938); (num(t63269) - (num(e_31938) * d0_31943)); })), h0_31941, out10_31879); Value B12_31952 = f3732(q2_31950, Value(({ Value t63270 = f3733(q2_31950, e_31938); (num(t63270) - (num(e_31938) * d0_31943)); })), h0_31941, out10_31879); Value D9_31953 = f3732(q2_31950, Value(({ Value t63271 = f3733(q2_31950, e_31938); (num(t63271) - (num(e_31938) * d1_31944)); })), h1_31942, out10_31879); Value E2_31954 = f3732(p_31949, Value(({ Value t63272 = f3733(p_31949, e_31938); (num(t63272) - (num(e_31938) * d1_31944)); })), h1_31942, out10_31879); double a0_31955 = (truthy(grit_31948) ? f3740(s0_31939, t_31880, K_31884) : 0.0); double a1_31956 = (truthy(grit_31948) ? f3740(s1_31940, t_31880, K_31884) : 0.0); Value g0_31957 = (truthy(grit_31948) ? h0_31941 : Value(0.0)); Value g1_31958 = (truthy(grit_31948) ? h1_31942 : Value(0.0));
(void)({ const Value t63273 = L3_31878; ({ const Value t63274[] = {A3_31951, c0_31945, Value(k_31947), Value(a0_31955), g0_31957}; invoke(t63273, NM(448), SITE(38832), t63274, uint32_t(5)); }); });
(void)({ const Value t63275 = L3_31878; ({ const Value t63276[] = {B12_31952, c1_31946, Value(k_31947), Value(a1_31956), g0_31957}; invoke(t63275, NM(448), SITE(38833), t63276, uint32_t(5)); }); });
(void)({ const Value t63277 = L3_31878; ({ const Value t63278[] = {D9_31953, c1_31946, Value(k_31947), Value(a1_31956), g1_31958}; invoke(t63277, NM(448), SITE(38834), t63278, uint32_t(5)); }); });
(void)({ const Value t63279 = L3_31878; ({ const Value t63280[] = {A3_31951, c0_31945, Value(k_31947), Value(a0_31955), g0_31957}; invoke(t63279, NM(448), SITE(38835), t63280, uint32_t(5)); }); });
(void)({ const Value t63281 = L3_31878; ({ const Value t63282[] = {D9_31953, c1_31946, Value(k_31947), Value(a1_31956), g1_31958}; invoke(t63281, NM(448), SITE(38836), t63282, uint32_t(5)); }); });
(void)({ const Value t63283 = L3_31878; ({ const Value t63284[] = {E2_31954, c0_31945, Value(k_31947), Value(a0_31955), g1_31958}; invoke(t63283, NM(448), SITE(38837), t63284, uint32_t(5)); }); });
return undefined;
}
// function 104818
Value w3853(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_32700 = c.fn->held_()[0]; const Value X_32832 = c.fn->held_()[1];  Value k_32835 = c[0]; 
return ({ Value t64194 = element(lime_32700, k_32835); add(t64194, Value(({ double t64193 = ((140.0 - num(element(lime_32700, k_32835))) * 0.5); (t64193 * num(({ const Value t64192[] = {Value((num(X_32832) / 90.0))}; call(G.clamp4_220, undefined, t64192, uint32_t(1)); }))); }))); });
}
// function 105009
Value w3883(const Call& c) { (void)c;     Value x_33002 = c[0]; Value y_33003 = c[1]; 
return Value((num(x_33002) - num(y_33003)));
}
// function 105208
Value w3899(const Call& c) { Globals& G = *now_; (void)c;   const Value i_33098 = c.fn->held_()[0]; const bool fuel2_33107 = truthy(c.fn->held_()[1]); const Value sc_33096 = c.fn->held_()[2]; const Value out10_33100 = c.fn->held_()[3];  Value s2_33144 = c[0]; 
double d_33145 = (num(s2_33144) - num(get(i_33098, NM(77), SITE(39462)))); double z_33146 = (30.0 - num(({ const Value t64657[] = {Value(d_33145)}; call(G.tarmac_1007, undefined, t64657, uint32_t(1)); })));
return ((less(Value(z_33146), add(f3895(s2_33144, sc_33096, out10_33100), Value(0.3)), 0) || (fuel2_33107 && less(({ const Value t64658[] = {Value(d_33145)}; call(G.abs9_3353, undefined, t64658, uint32_t(1)); }), Value(64.0), 0))) ? null : Value((z_33146 - 0.35)));
}
// edge5 107753
double f4023(Value x_33927, bool hi_33928, Value t_33919) { Globals& G = *now_; 
double y_33929 = (hi_33928 ? (-1000000000.0) : 1000000000.0);
for (Walk t66182(get(t_33919, NM(221), SITE(40795))); t66182.next();) { Value q2_33930 = t66182.now();
if (less(({ const Value t66183[] = {Value((num(element(q2_33930, 0.0)) - num(x_33927)))}; call(G.abs10_3401, undefined, t66183, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_33929 = (hi_33928 ? ({ double t66184 = y_33929; Jmax(t66184, num(element(q2_33930, 1.0))); }) : ({ double t66185 = y_33929; Jmin(t66185, num(element(q2_33930, 1.0))); })));
}
}
return y_33929;
}
// from3 107828
Value f4040(Value q2_33992, double y_33993, Value o_33994) { Globals& G = *now_; 
return (truthy(get(q2_33992, NM(235), SITE(40958))) ? get(get(q2_33992, NM(235), SITE(40946)), NM(96), SITE(40947)) : Value(({ double t66352 = ({ Value t66351 = (equal(get(get(q2_33992, NM(77), SITE(40950)), NM(56), SITE(40951)), TX(631)) ? Value(1000000000.0) : get(get(q2_33992, NM(77), SITE(40948)), NM(96), SITE(40949))); Jmin(num(t66351), num(({ const Value t66349[] = {get(q2_33992, NM(77), SITE(40952)), ({ const Value t66350[] = {Value(y_33993), element(get(q2_33992, NM(7), SITE(40953)), 1.0), element(get(q2_33992, NM(7), SITE(40954)), 3.0)}; call(G.clamp4_220, undefined, t66350, uint32_t(3)); })}; call(G.lean2_3416, undefined, t66349, uint32_t(2)); }))); }); (t66352 - (truthy(get(o_33994, NM(77), SITE(40957))) ? 0.0 : (truthy(get(get(q2_33992, NM(77), SITE(40955)), NM(249), SITE(40956))) ? 1.5 : 0.2))); })));
}
// function 107957
Value w4057(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_34085 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_34086 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card3_34041 = c.fn->held_()[2]; const double q2_34053 = num(c.fn->held_()[3]); const double k_34047 = num(c.fn->held_()[4]);  Value s2_34119 = c[0]; 
return Value(less(({ const Value t66532[] = {get(s2_34119, NM(222), SITE(41082)), get(s2_34119, NM(223), SITE(41083)), f4055(x02_34085->v, card3_34041, q2_34053, k_34047), f4055(x12_34086->v, card3_34041, q2_34053, k_34047)}; call(G.cross3_3410, undefined, t66532, uint32_t(4)); }), Value(0.0), 1));
}
// clusters 108077
Value f4064(Value f3_34154) { 
Value g_34155 = ({ const Value t66560 = get(f3_34154, NM(183), SITE(41110)); ({ const Value t66561[] = {Value(function(w4065, "", 1, {}, 2))}; invoke(t66560, NM(52), SITE(41111), t66561, uint32_t(1)); }); });
(void)({ const Value t66562 = g_34155; ({ const Value t66563[] = {Value(function(w4066, "", 2, {}, 2))}; invoke(t66562, NM(21), SITE(41112), t66563, uint32_t(1)); }); });
{ double r_34160 = 0.0;
for (; (r_34160 < 4.0); (r_34160 = (r_34160 + 1.0))) {
for (Walk t66565(g_34155); t66565.next();) { Value s2_34161 = t66565.now();
for (Walk t66566(g_34155); t66566.next();) { Value q2_34162 = t66566.now();
if (((({ Value t66567 = get(s2_34161, NM(1727), SITE(41113)); !equal(t66567, get(q2_34162, NM(1727), SITE(41114))); }) && (({ double t66570 = ({ Value t66568 = get(s2_34161, NM(223), SITE(41115)); Jmin(num(t66568), num(get(q2_34162, NM(223), SITE(41116)))); }); (t66570 - ({ Value t66569 = get(s2_34161, NM(222), SITE(41117)); Jmax(num(t66569), num(get(q2_34162, NM(222), SITE(41118)))); })); }) > (-0.6))) && (({ double t66575 = ({ Value t66573 = ({ Value t66571 = get(s2_34161, NM(96), SITE(41119)); add(t66571, get(s2_34161, NM(860), SITE(41120))); }); Jmin(num(t66573), num(({ Value t66572 = get(q2_34162, NM(96), SITE(41121)); add(t66572, get(q2_34162, NM(860), SITE(41122))); }))); }); (t66575 - ({ Value t66574 = get(s2_34161, NM(96), SITE(41123)); Jmax(num(t66574), num(get(q2_34162, NM(96), SITE(41124)))); })); }) > (-0.9)))) {
{
double n3_34163 = ({ Value t66576 = get(s2_34161, NM(1727), SITE(41125)); Jmin(num(t66576), num(get(q2_34162, NM(1727), SITE(41126)))); });
(void)({ const double t66578 = ({ const double t66577 = n3_34163; set(q2_34162, NM(1727), Value(t66577), SITE(41127)); t66577; }); set(s2_34161, NM(1727), Value(t66578), SITE(41128)); t66578; });
}
}
}
}
} }

for (Walk t66579(get(f3_34154, NM(183), SITE(41129))); t66579.next();) { Value s2_34166 = t66579.now();
(void)({ const Value t66580 = f4067(s2_34166); set(s2_34166, NM(1727), t66580, SITE(41130)); t66580; });
}
return undefined;
}
// rise 108181
Value f4087(Value x_34304, Value lots_34287, Value drawn2_34279, Value ground5_34278, Value off3_34277, Value sg_34281, Value M7_34282, Value cols_34283, Value sc_34273, Value out10_34275) { 
(void)(x_34304 = Value((Jround((num(x_34304) * 2.0)) / 2.0)));
Value v_34305 = ({ const Value t66743 = lots_34287; ({ const Value t66744[] = {x_34304}; invoke(t66743, NM(176), SITE(41275), t66744, uint32_t(1)); }); });
if (({ Value t66745 = v_34305; equal(t66745, ({ 0.0; undefined; })); })) {
{
Value a2_34306 = f4086(x_34304, 0.0, ground5_34278, off3_34277, sg_34281, M7_34282, cols_34283, sc_34273, out10_34275);
(void)({ const Value t66746 = lots_34287; ({ const Value t66747[] = {x_34304, (v_34305 = listed({Value((num(a2_34306) - num(({ const Value t66748[] = {x_34304}; call(drawn2_34279, undefined, t66748, uint32_t(1)); })))), Value(std::fabs(({ Value t66749 = f4086(add(x_34304, Value(5.0)), 0.0, ground5_34278, off3_34277, sg_34281, M7_34282, cols_34283, sc_34273, out10_34275); (num(t66749) - num(f4086(Value((num(x_34304) - 5.0)), 0.0, ground5_34278, off3_34277, sg_34281, M7_34282, cols_34283, sc_34273, out10_34275))); })))}))}; invoke(t66746, NM(179), SITE(41276), t66747, uint32_t(2)); }); });
}
}
return v_34305;
}
// function 108957
Value w4134(const Call& c) { (void)c;   const Value X_34601 = c.fn->held_()[0]; const Value d_34602 = c.fn->held_()[1]; const double e_34606 = num(c.fn->held_()[2]);  const Value t67315 = listOf(c[0]); Value a2_34609 = element(t67315, 0.0); Value y_34610 = element(t67315, 1.0); 
return listed({add(X_34601, a2_34609), y_34610, Value((num(d_34602) - e_34606))});
}
// function 109236
Value w4151(const Call& c) { (void)c;   const Value c2_34683 = c.fn->held_()[0]; const Value x_34684 = c.fn->held_()[1]; const double e_34699 = num(c.fn->held_()[2]); const Value y_34685 = c.fn->held_()[3]; const Value m3_34686 = c.fn->held_()[4];  const Value t67592 = listOf(c[0]); Value a2_34705 = element(t67592, 0.0); Value b_34706 = element(t67592, 1.0); Value i_34707 = c[1]; 
return (truthy(i_34707) ? ({ const Value t67593 = c2_34683; ({ const Value t67594[] = {add(x_34684, Value((num(a2_34705) * e_34699))), Value((num(y_34685) - (num(b_34706) * num(m3_34686))))}; invoke(t67593, NM(165), SITE(41923), t67594, uint32_t(2)); }); }) : ({ const Value t67595 = c2_34683; ({ const Value t67596[] = {add(x_34684, Value((num(a2_34705) * e_34699))), Value((num(y_34685) - (num(b_34706) * num(m3_34686))))}; invoke(t67595, NM(166), SITE(41924), t67596, uint32_t(2)); }); }));
}
// heading 109347
Value w4156(const Call& c) { (void)c;   const Value a0_34736 = c.fn->held_()[0];   
return a0_34736;
}
// col 109376
Value f4185(Value X_34872, Value cache2_34759, Value sc_34752, Value S03_34756, Value out10_34754) { 
Value p_34873 = ({ const Value t68069 = cache2_34759; ({ const Value t68070[] = {X_34872}; invoke(t68069, NM(176), SITE(42090), t68070, uint32_t(1)); }); });
if (!truthy(p_34873)) {
(void)({ const Value t68071 = cache2_34759; ({ const Value t68072[] = {X_34872, (p_34873 = ({ const Value t68073 = sc_34752; ({ const Value t68074[] = {add(S03_34756, X_34872), out10_34754}; invoke(t68073, NM(173), SITE(42091), t68074, uint32_t(2)); }); }))}; invoke(t68071, NM(179), SITE(42092), t68072, uint32_t(2)); }); });
}
return p_34873;
}
// draw 112947
Value w4360(const Call& c) { Globals& G = *now_; (void)c;   const Value o_35992 = c.fn->held_()[0]; const Value A3_35999 = c.fn->held_()[1];  Value c2_36002 = c[0]; Value k_36003 = c[1]; Value alone_36004 = c[2]; 
(void)({ const Value t69527 = c2_36002; invoke(t69527, NM(31), SITE(43067), nullptr, uint32_t(0)); });
(void)({ Value t69532 = get(o_35992, NM(1391), SITE(43068)); double t69533 = (((-num(get(A3_35999, NM(534), SITE(43069)))) * 100.0) * num(k_36003)); double t69534 = (100.0 * num(k_36003)); f1633(c2_36002, t69532, Value(t69533), Value(0.0), Value(t69534), made(SHAPE(640), {Value(1.0), get(o_35992, NM(267), SITE(43070)), Value(function(w4361, "tone", 1, {}, 2)), TX(294), ({ const Value t69530 = ({ const Value t69529 = ({ const Value t69528 = get(A3_35999, NM(371), SITE(43071)); truthy(t69528) ? t69528 : get(A3_35999, NM(1090), SITE(43072)); }); !truthy(t69529) ? t69529 : Value(!truthy(get(o_35992, NM(540), SITE(43073)))); }); !truthy(t69530) ? t69530 : Value(!truthy(alone_36004)); }), (truthy(get(o_35992, NM(1781), SITE(43077))) ? ({ const Value t69531[] = {get(o_35992, NM(1391), SITE(43074)), get(get(o_35992, NM(267), SITE(43075)), NM(128), SITE(43076))}; call(G.racer_1334, undefined, t69531, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t69535 = c2_36002; invoke(t69535, NM(38), SITE(43078), nullptr, uint32_t(0)); });
return undefined;
}
// outline 112966
Value f4373(Value side7_36024, double high4_36025, Value c2_36026, double S37_36027, double kS_36028, double y02_36029, Value pipe6_36030) { Globals& G = *now_; 
double k_36031 = Jmin(2.0, (1400.0 / num(get(side7_36024, NM(58), SITE(43094))))); double W8_36032 = (std::ceil((num(get(side7_36024, NM(58), SITE(43095))) * k_36031)) + 8.0); double H6_36033 = (truthy(get(side7_36024, NM(94), SITE(43096))) ? (std::ceil(((high4_36025 + 60.0) * k_36031)) + 4.0) : (std::floor(((y02_36029 / kS_36028) * k_36031)) + 2.0)); Value d_36034 = ({ const Value t69556[] = {Value((W8_36032 * H6_36033))}; construct(global(NM(1135), SITE(43097)), t69556, uint32_t(1)); });
Value a4_36035 = undefined;
if (truthy(get(side7_36024, NM(94), SITE(43098)))) {
{
Value q2_36038 = ({ const Value t69557[] = {Value(W8_36032), Value(H6_36033)}; call(G.sheet5_3615, undefined, t69557, uint32_t(2)); });
(void)({ const Value t69558 = q2_36038; ({ const Value t69559[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H6_36033 - 2.0))}; invoke(t69558, NM(1037), SITE(43099), t69559, uint32_t(6)); }); });
(void)({ const Value t69560 = side7_36024; ({ const Value t69561[] = {q2_36038, Value(k_36031), Value(true)}; invoke(t69560, NM(307), SITE(43100), t69561, uint32_t(3)); }); });
(void)(a4_36035 = get(({ const Value t69562 = q2_36038; ({ const Value t69563[] = {Value(0.0), Value(0.0), Value(W8_36032), Value(H6_36033)}; invoke(t69562, NM(1038), SITE(43101), t69563, uint32_t(4)); }); }), NM(626), SITE(43102)));
{ double i_36039 = 0.0;
for (; ({ double t69565 = i_36039; less(Value(t69565), lengthOf(d_36034, SITE(43103)), 0); }); (i_36039 = (i_36039 + 1.0))) {
(void)({ double t69568 = i_36039; ({ const Value t69567 = ({ Value t69566 = a4_36035; element(t69566, ((i_36039 * 4.0) + 3.0)); }); put(d_36034, Value(t69568), t69567); t69567; }); });
} }
}
} else {
{
(void)(a4_36035 = get(({ const Value t69569 = c2_36026; ({ const Value t69570[] = {Value(0.0), Value(0.0), Value(S37_36027), Value((std::ceil(y02_36029) + 1.0))}; invoke(t69569, NM(1038), SITE(43104), t69570, uint32_t(4)); }); }), NM(626), SITE(43105)));
Value xs_36040 = ({ const Value t69571 = global(NM(154), SITE(43106)); ({ const Value t69572[] = {made(SHAPE(11), {Value(W8_36032)}), Value(function(w4374, "", 2, {Value(k_36031), Value(kS_36028), Value(S37_36027)}, 2))}; invoke(t69571, NM(100), SITE(43107), t69572, uint32_t(2)); }); });
{ double y_36043 = 0.0;
for (; (y_36043 < H6_36033); (y_36043 = (y_36043 + 1.0))) {
{
double Y_36044 = (num(({ const Value t69574[] = {Value(std::floor((y02_36029 - ((((H6_36033 - 2.5) - y_36043) / k_36031) * kS_36028)))), Value(0.0), Value(std::ceil(y02_36029))}; call(G.clamp4_220, undefined, t69574, uint32_t(3)); })) * S37_36027);
{ double x_36045 = 0.0;
for (; (x_36045 < W8_36032); (x_36045 = (x_36045 + 1.0))) {
(void)({ double t69579 = ({ double t69577 = (y_36043 * W8_36032); (t69577 + x_36045); }); ({ const Value t69578 = ({ Value t69576 = a4_36035; element(t69576, ((num(add(Value(Y_36044), element(xs_36040, x_36045))) * 4.0) + 3.0)); }); put(d_36034, Value(t69579), t69578); t69578; }); });
} }
}
} }
}
}
Value top2_36036 = Value(array()); Value low9_36037 = Value(array());
{ double x_36046 = 0.0;
for (; (x_36046 < W8_36032); (x_36046 = (x_36046 + 1.0))) {
{
Value runs5_36047 = Value(array());
double a2_36048 = (-1.0);
{ double y_36050 = 0.0;
for (; (y_36050 <= H6_36033); (y_36050 = (y_36050 + 1.0))) {
{
bool on13_36051 = ((y_36050 < H6_36033) && less(element(d_36034, ({ double t69582 = (y_36050 * W8_36032); (t69582 + x_36046); })), Value(150.0), 1));
if ((on13_36051 && (a2_36048 < 0.0))) {
(void)(a2_36048 = y_36050);
}
if ((!on13_36051 && (a2_36048 >= 0.0))) {
{
if ((({ double t69583 = y_36050; (t69583 - a2_36048); }) > 2.0)) {
(void)({ const Value t69584 = runs5_36047; ({ const Value t69585[] = {listed({Value(a2_36048), Value(y_36050)})}; invoke(t69584, NM(2), SITE(43108), t69585, uint32_t(1)); }); });
}
(void)(a2_36048 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_36047, SITE(43109)), Value(1.0), 1) && (f4375(({ const Value t69586 = runs5_36047; ({ const Value t69587[] = {Value((-1.0))}; invoke(t69586, NM(53), SITE(43110), t69587, uint32_t(1)); }); }), k_36031) < 9.0)) && (f4375(element(runs5_36047, 0.0), k_36031) > 3.0)) && less(Value((((H6_36033 - 2.0) - num(element(({ const Value t69588 = runs5_36047; ({ const Value t69589[] = {Value((-1.0))}; invoke(t69588, NM(53), SITE(43111), t69589, uint32_t(1)); }); }), 0.0))) / k_36031)), pipe6_36030, 0)) && (({ Value t69594 = element(({ const Value t69590 = runs5_36047; ({ const Value t69591[] = {Value((-1.0))}; invoke(t69590, NM(53), SITE(43112), t69591, uint32_t(1)); }); }), 0.0); (num(t69594) - num(element(({ const Value t69592 = runs5_36047; ({ const Value t69593[] = {Value((-2.0))}; invoke(t69592, NM(53), SITE(43113), t69593, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_36031)))) {
(void)({ const Value t69595 = runs5_36047; invoke(t69595, NM(202), SITE(43114), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_36047, SITE(43115)), Value(1.0), 1) && (f4375(element(runs5_36047, 1.0), k_36031) > 9.0)) && (({ Value t69596 = element(element(runs5_36047, 0.0), 1.0); (num(t69596) - num(element(element(runs5_36047, 0.0), 0.0))); }) < (15.0 * k_36031))) && (({ Value t69597 = element(element(runs5_36047, 1.0), 0.0); (num(t69597) - num(element(element(runs5_36047, 0.0), 1.0))); }) > (2.5 * k_36031)))) {
(void)({ const Value t69598 = runs5_36047; invoke(t69598, NM(242), SITE(43116), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_36047, SITE(43117)))) {
{
(void)({ const Value t69599 = top2_36036; ({ const Value t69600[] = {Value(0.0)}; invoke(t69599, NM(2), SITE(43118), t69600, uint32_t(1)); }); });
(void)({ const Value t69601 = low9_36037; ({ const Value t69602[] = {Value(0.0)}; invoke(t69601, NM(2), SITE(43119), t69602, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t69603 = top2_36036; ({ const Value t69604[] = {Value((((H6_36033 - 2.0) - num(element(element(runs5_36047, 0.0), 0.0))) / k_36031))}; invoke(t69603, NM(2), SITE(43120), t69604, uint32_t(1)); }); });
(void)({ const Value t69605 = low9_36037; ({ const Value t69606[] = {Value((((H6_36033 - 2.0) - num(element(({ const Value t69607 = runs5_36047; ({ const Value t69608[] = {Value((-1.0))}; invoke(t69607, NM(53), SITE(43121), t69608, uint32_t(1)); }); }), 1.0))) / k_36031))}; invoke(t69605, NM(2), SITE(43122), t69606, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(641), {Value(function(w4376, "at", 1, {Value(k_36031), Value(W8_36032), top2_36036, low9_36037}, 2)), Value(function(w4377, "fine", 1, {Value(k_36031), Value(W8_36032), Value(H6_36033), top2_36036, d_36034}, 2)), Value(function(w4380, "inside", 3, {Value(H6_36033), Value(k_36031), Value(W8_36032), d_36034}, 2))});
}
// put_ 113221
Value f4410(double X_36244, double Y_36245, double a3_36246, double b_36247, double wN_36227, Value D9_36233) { Globals& G = *now_; 
double q2_36248 = (((Y_36245 * wN_36227) + X_36244) * 4.0);
(void)({ const Value t70606 = ({ const Value t70605[] = {Value((128.0 + (a3_36246 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t70605, uint32_t(3)); }); put(D9_36233, Value(q2_36248), t70606); t70606; });
(void)({ const Value t70608 = ({ const Value t70607[] = {Value((128.0 + (b_36247 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t70607, uint32_t(3)); }); put(D9_36233, Value((q2_36248 + 1.0)), t70608); t70608; });
return undefined;
}
// lug 117494
Value f4607(Value P14_37326, double x_37327, double r_37328, double w_37329, Value small11_37330) { Globals& G = *now_; 
(void)({ const Value t72067 = P14_37326; ({ const Value t72068[] = {Value(x_37327), Value(r_37328), Value(w_37329)}; invoke(t72067, NM(539), SITE(44316), t72068, uint32_t(3)); }); });
Value d_37331 = ({ const Value t72069[] = {Value((x_37327 - (w_37329 / 2.0))), Value(0.0), Value((x_37327 + (w_37329 / 2.0))), Value((2.0 * r_37328)), Value((w_37329 * 0.22))}; call(G.bx_3625, undefined, t72069, uint32_t(5)); });
(void)({ const Value t72070 = P14_37326; ({ const Value t72071[] = {d_37331, TX(2544)}; invoke(t72070, NM(96), SITE(44317), t72071, uint32_t(2)); }); });
double n3_37332 = (truthy(small11_37330) ? 9.0 : 11.0);
{ double i_37333 = 0.0;
for (; (i_37333 < n3_37332); (i_37333 = (i_37333 + 1.0))) {
{
Value y_37334 = ({ const Value t72073[] = {Value(4.0), Value(((2.0 * r_37328) - 8.0)), Value((i_37333 / (n3_37332 - 1.0)))}; call(G.I_3623, undefined, t72073, uint32_t(3)); }); double k_37335 = (std::cos((((num(y_37334) / r_37328) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t72074 = P14_37326; ({ const Value t72075[] = {glue({TX(1643), Value(((x_37327 - (w_37329 / 2.0)) + 1.0)), TX(1), ({ const Value t72076[] = {Value((num(y_37334) - (k_37335 * 0.2)))}; call(G.N4_3622, undefined, t72076, uint32_t(1)); }), TX(2495), Value((x_37327 - 1.0)), TX(1), ({ const Value t72077[] = {add(y_37334, Value(k_37335))}; call(G.N4_3622, undefined, t72077, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t72074, NM(1799), SITE(44318), t72075, uint32_t(4)); }); });
(void)({ const Value t72078 = P14_37326; ({ const Value t72079[] = {glue({TX(1643), Value(((x_37327 + (w_37329 / 2.0)) - 1.0)), TX(1), ({ const Value t72080[] = {Value(((num(y_37334) - (k_37335 * 0.2)) + 3.0))}; call(G.N4_3622, undefined, t72080, uint32_t(1)); }), TX(2495), Value((x_37327 + 1.0)), TX(1), ({ const Value t72081[] = {add(add(y_37334, Value(k_37335)), Value(3.0))}; call(G.N4_3622, undefined, t72081, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t72078, NM(1799), SITE(44319), t72079, uint32_t(4)); }); });
}
} }
(void)({ const Value t72082 = P14_37326; ({ const Value t72083[] = {d_37331, Value(0.0), Value((2.0 * r_37328)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t72082, NM(1800), SITE(44320), t72083, uint32_t(4)); }); });
return undefined;
}
// function 137141
Value w4695(const Call& c) { Globals& G = *now_; (void)c;     Value n3_37849 = c[0]; 
return Value(Jround(num(({ const Value t73244[] = {n3_37849, Value(0.0), Value(255.0)}; call(G.clamp16_4183, undefined, t73244, uint32_t(3)); }))));
}
// at14 141841
Value f4740(Value v_38250) { Globals& G = *now_; 
return (truthy(v_38250) ? glue({TX(2699), ({ const Value t73991[] = {v_38250}; call(G.th_4312, undefined, t73991, uint32_t(1)); }), TX(2667)}) : TX(2));
}
// function 151316
Value w4827(const Call& c) { Globals& G = *now_; (void)c;   const Value k_38710 = c.fn->held_()[0];  Value c2_38719 = c[0]; 
return Value((({ Value t74823 = get(c2_38719, NM(110), SITE(46248)); equal(t74823, get(element(G.KITS_90, k_38710), NM(6), SITE(46249))); }) && !truthy(get(c2_38719, NM(1909), SITE(46250)))));
}
// function 153024
Value w4996(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39238 = c.fn->held_()[0];  const Value t76179 = listOf(c[0]); Value id_39241 = element(t76179, 0.0); Value p_39242 = element(t76179, 1.0); 
return made(SHAPE(756), {id_39241, (equal(id_39241, TX(2873)) ? TX(3033) : ({ const Value t76180[] = {s2_39238, id_39241}; call(G.nameOf_4719, undefined, t76180, uint32_t(2)); })), Value(equal(id_39241, TX(2873))), ({ const Value t76181[] = {p_39242}; call(G.total_4722, undefined, t76181, uint32_t(1)); })});
}
// function 155508
Value w5178(const Call& c) { (void)c;   const Value s2_39871 = c.fn->held_()[0];  Value k_39892 = c[0]; 
return f5076(s2_39871, k_39892);
}
// function 155509
Value w5183(const Call& c) { Globals& G = *now_; (void)c;     Value i_39900 = c[0]; 
return element(get(element(G.T3_4615, i_39900), NM(1855), SITE(50237)), 2.0);
}
// view9 155570
Value w5212(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39946 = c[0]; Value t79053 = c[1]; if (t79053.undef()) t79053 = TX(2885); Value screen5_39947 = t79053; Value arg_39948 = c[2]; 
Value v_39949 = (truthy(get(s2_39946, NM(1988), SITE(50345))) ? ({ const Value t79054 = G.V2_4864; ({ const Value t79055[] = {s2_39946}; invoke(t79054, NM(1988), SITE(50336), t79055, uint32_t(1)); }); }) : (truthy(get(s2_39946, NM(479), SITE(50344))) ? ({ const Value t79056 = G.V2_4864; ({ const Value t79057[] = {s2_39946}; invoke(t79056, NM(1344), SITE(50337), t79057, uint32_t(1)); }); }) : (truthy(get(s2_39946, NM(2030), SITE(50343))) ? (equal(get(get(s2_39946, NM(2030), SITE(50340)), NM(1753), SITE(50341)), TX(512)) ? ({ const Value t79058 = G.V2_4864; ({ const Value t79059[] = {s2_39946}; invoke(t79058, NM(48), SITE(50338), t79059, uint32_t(1)); }); }) : ({ const Value t79060 = G.V2_4864; ({ const Value t79061[] = {s2_39946}; invoke(t79060, NM(2160), SITE(50339), t79061, uint32_t(1)); }); })) : ({ const Value t79063 = ({ const Value t79062 = element(G.V2_4864, screen5_39947); truthy(t79062) ? t79062 : get(G.V2_4864, NM(1895), SITE(50342)); }); ({ const Value t79064[] = {s2_39946, arg_39948}; call(t79063, undefined, t79064, uint32_t(2)); }); }))));
(void)({ const Value t79066 = v_39949; Value t79065 = get(t79066, NM(1830), SITE(50346)); if (!truthy(t79065)) { t79065 = ({ const Value t79067[] = {s2_39946}; call(G.base9_4860, undefined, t79067, uint32_t(1)); }); set(t79066, NM(1830), t79065, SITE(50347)); } t79065; });
(void)({ const Value t79069 = v_39949; Value t79068 = get(t79069, NM(1950), SITE(50348)); if (!truthy(t79068)) { t79068 = Value(array()); set(t79069, NM(1950), t79068, SITE(50349)); } t79068; });
for (Walk t79070(get(v_39949, NM(1950), SITE(50350))); t79070.next();) { Value g_39950 = t79070.now();
(void)({ const Value t79073 = ({ const Value t79071 = get(g_39950, NM(1947), SITE(50351)); ({ const Value t79072[] = {Value(function(w5213, "", 1, {s2_39946}, 2))}; invoke(t79071, NM(16), SITE(50352), t79072, uint32_t(1)); }); }); set(g_39950, NM(1947), t79073, SITE(50353)); t79073; });
}
return v_39949;
}
// function 156552
Value w5250(const Call& c) { (void)c;   const Value s2_40121 = c.fn->held_()[0];  Value p2_40163 = c[0]; 
return ({ const Value t79568 = p2_40163; ({ const Value t79569[] = {Value(0.21), Value(0.62), Value(function(w5251, "", 1, {s2_40121}, 2)), Value((-0.035))}; invoke(t79568, NM(431), SITE(50656), t79569, uint32_t(4)); }); });
}
// function 156552
Value w5251(const Call& c) { (void)c;   const Value s2_40121 = c.fn->held_()[0];  Value p3_40164 = c[0]; 
(void)({ const Value t79570 = p3_40164; ({ const Value t79571[] = {Value((-0.21)), Value((truthy(get(s2_40121, NM(2168), SITE(50657))) ? 0.0 : (-0.62))), Value(function(w5252, "", 1, {s2_40121}, 2))}; invoke(t79570, NM(431), SITE(50658), t79571, uint32_t(3)); }); });
return undefined;
}
// function 157147
Value w5309(const Call& c) { (void)c;   const Value P14_40323 = c.fn->held_()[0];  Value p2_40336 = c[0]; 
const Value t79941 = listOf(listed({get(get(get(P14_40323, NM(53), SITE(50915)), NM(2178), SITE(50916)), NM(4), SITE(50917)), get(get(get(P14_40323, NM(53), SITE(50918)), NM(2178), SITE(50919)), NM(182), SITE(50920))})); Value w_40337 = element(t79941, 0.0); Value h4_40338 = element(t79941, 1.0);
(void)({ const Value t79942 = p2_40336; ({ const Value t79943[] = {Value((-0.04)), Value((-0.04)), add(w_40337, Value(0.08)), add(h4_40338, Value(0.08)), TX(1629)}; invoke(t79942, NM(126), SITE(50921), t79943, uint32_t(5)); }); });
return undefined;
}
// hang2 158745
Value f5444(Value id_40839, Value f3_40840, Value p_40804, Value X_40799, Value B12_40803, Value k_40798, Value P14_40796) { 
Value q2_40841 = f5443(id_40839, P14_40796);
if (truthy(q2_40841)) {
(void)({ const Value t81077 = p_40804; ({ const Value t81078[] = {({ const Value t81079[] = {get(q2_40841, NM(7), SITE(51544))}; call(X_40799, undefined, t81079, uint32_t(1)); }), Value((num(B12_40803) - (num(get(q2_40841, NM(8), SITE(51545))) * num(k_40798)))), f3_40840}; invoke(t81077, NM(53), SITE(51546), t81078, uint32_t(3)); }); });
}
return undefined;
}
// function 158781
Value w5449(const Call& c) { (void)c;   const Value dim12_40808 = c.fn->held_()[0]; const Value D9_40806 = c.fn->held_()[1]; const Value d_40807 = c.fn->held_()[2];  Value p3_40859 = c[0]; 
(void)({ const Value t81146 = p3_40859; ({ const Value t81147[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t81148[] = {get(D9_40806, NM(1054), SITE(51588))}; call(dim12_40808, undefined, t81148, uint32_t(1)); })}; invoke(t81146, NM(112), SITE(51589), t81147, uint32_t(4)); }); });
(void)({ const Value t81149 = p3_40859; ({ const Value t81150[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_40807, Value(0.4), 0) ? TX(4102) : ({ const Value t81151[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim12_40808, undefined, t81151, uint32_t(1)); }))}; invoke(t81149, NM(112), SITE(51590), t81150, uint32_t(4)); }); });
(void)({ const Value t81152 = p3_40859; ({ const Value t81153[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t81154[] = {get(D9_40806, NM(1054), SITE(51591))}; call(dim12_40808, undefined, t81154, uint32_t(1)); }), Value(0.035)}; invoke(t81152, NM(183), SITE(51592), t81153, uint32_t(3)); }); });
(void)({ const Value t81155 = p3_40859; ({ const Value t81156[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t81157[] = {get(D9_40806, NM(1054), SITE(51593))}; call(dim12_40808, undefined, t81157, uint32_t(1)); }), Value(0.035)}; invoke(t81155, NM(183), SITE(51594), t81156, uint32_t(3)); }); });
return undefined;
}
// function 159568
Value w5498(const Call& c) { Globals& G = *now_; (void)c;   const Value p_40965 = c.fn->held_()[0]; const Value X_40960 = c.fn->held_()[1]; const Value B12_40964 = c.fn->held_()[2]; const Value k_40959 = c.fn->held_()[3]; const Value P14_40956 = c.fn->held_()[4];  Value n3_41015 = c[0]; Value i_41016 = c[1]; 
return ({ Value t81821 = add(TX(4185), i_41016); f5493(t81821, (truthy(({ const Value t81819 = regex(TX(4236), ""); ({ const Value t81820[] = {n3_41015}; invoke(t81819, NM(210), SITE(51914), t81820, uint32_t(1)); }); })) ? G.shell4_5055 : (truthy(({ const Value t81817 = regex(TX(4235), "i"); ({ const Value t81818[] = {n3_41015}; invoke(t81817, NM(210), SITE(51913), t81818, uint32_t(1)); }); })) ? G.piston_5056 : (truthy(({ const Value t81815 = regex(TX(4234), "i"); ({ const Value t81816[] = {n3_41015}; invoke(t81815, NM(210), SITE(51912), t81816, uint32_t(1)); }); })) ? G.pinion_5057 : G.shaft_5058))), p_40965, X_40960, B12_40964, k_40959, P14_40956); });
}
// function 159570
Value w5501(const Call& c) { (void)c;     Value p2_41020 = c[0]; 
(void)({ const Value t81826 = p2_41020; ({ const Value t81827[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1707), Value(0.0)}; invoke(t81826, NM(126), SITE(51917), t81827, uint32_t(6)); }); });
(void)({ const Value t81828 = p2_41020; ({ const Value t81829[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4110), Value(1.0), Value(0.004)}; invoke(t81828, NM(126), SITE(51918), t81829, uint32_t(7)); }); });
(void)({ const Value t81830 = p2_41020; ({ const Value t81831[] = {TX(4237), Value(0.05), Value(0.055), Value(0.06), TX(4238)}; invoke(t81830, NM(122), SITE(51919), t81831, uint32_t(5)); }); });
(void)({ const Value t81832 = p2_41020; ({ const Value t81833[] = {TX(4239), Value(0.05), Value(0.015), Value(0.04), TX(4238)}; invoke(t81832, NM(122), SITE(51920), t81833, uint32_t(5)); }); });
return undefined;
}
// function 159644
Value w5517(const Call& c) { (void)c;   const double L3_41043 = num(c.fn->held_()[0]);  Value p3_41046 = c[0]; 
return ({ const Value t81949 = p3_41046; ({ const Value t81950[] = {Value(0.16), Value(function(w5518, "", 0, {p3_41046, Value(L3_41043)}, 2))}; invoke(t81949, NM(982), SITE(51976), t81950, uint32_t(2)); }); });
}
// X 160161
double f5553(double q2_41128, double a2_41125) { 
return ((a2_41125 + 0.1) + (q2_41128 * 0.135));
}
// folds2 160921
Value f5616(Value c2_41314, Value d_41315) { 
const Value t82686 = c2_41314; needObject(t82686); Value P14_41316 = get(t82686, NM(630), SITE(52368)); Value G16_41317 = get(t82686, NM(425), SITE(52369)); Value X_41318 = add(get(G16_41317, NM(532), SITE(52370)), Value(0.42)); double t0_41319 = 5.0; double t1_41320 = 6.5; double len2_41321 = 15.4; Value f3_41322 = get(G16_41317, NM(359), SITE(52371)); double mid5_41323 = (num(add(add(get(G16_41317, NM(534), SITE(52372)), X_41318), Value(1.05))) / 2.0);
return made(SHAPE(890), {Value(len2_41321), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len2_41321 - 0.1)), Value(function(w5617, "view", 1, {Value(mid5_41323), f3_41322}, 2)), listed({listed({Value(1.4), TX(2769), TX(4394)}), listed({Value(9.0), TX(2769), TX(4395)})}), listed({listed({Value(0.8), TX(4396), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4396), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4396), Value(1.0), Value(0.3)}), listed({Value((t0_41319 - 0.3)), TX(4397), Value(6.0), Value(0.7), Value(t1_41320)}), listed({Value(t1_41320), TX(4398), Value(3.0), Value(0.7)}), listed({Value((t1_41320 + 0.01)), TX(3930), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1015), Value(0.0), Value(0.3)})}), Value(function(w5618, "at", 1, {Value(t0_41319), Value(t1_41320), X_41318, G16_41317, d_41315, f3_41322}, 0))});
}
Value w5616(const Call& c) { (void)c;  return Value(f5616(c[0], c[1])); }
// function 161016
Value w5650(const Call& c) { (void)c;   const Value h4_41422 = c.fn->held_()[0];  Value p_41425 = c[0]; 
if (equal(get(h4_41422, NM(113), SITE(52481)), TX(919))) {
(void)({ const Value t82823 = p_41425; ({ const Value t82824[] = {Value((num(get(h4_41422, NM(7), SITE(52482))) - 0.34)), Value(1.0), Value(function(w5651, "", 1, {}, 2))}; invoke(t82823, NM(431), SITE(52483), t82824, uint32_t(3)); }); });
}
return undefined;
}
// paint3 161327
Value f5737(Value c2_41695) { 
Value old3_41696 = ({ const Value t83336 = get(c2_41695, NM(100), SITE(52851)); !t83336.none() ? t83336 : Value(0.0); }); Value wild3_41697 = ({ const bool t83339 = equal(Value(kindOf(get(c2_41695, NM(1019), SITE(52852)))), TX(100)); !t83339 ? Value(t83339) : ({ const Value t83337 = get(c2_41695, NM(1019), SITE(52853)); ({ const Value t83338[] = {TX(4455)}; invoke(t83337, NM(354), SITE(52854), t83338, uint32_t(1)); }); }); });
return ((equal(get(c2_41695, NM(907), SITE(52855)), TX(2877)) && !truthy(wild3_41697)) ? f5738(c2_41695, old3_41696) : f5746(c2_41695, old3_41696, wild3_41697));
}
// function 161690
Value w5819(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42038 = c[0]; 
return ({ const Value t83935[] = {p2_42038, made(SHAPE(847), {Value(1.0)})}; call(G.silencer_1517, undefined, t83935, uint32_t(2)); });
}
// rollbar 161734
Value f5828(Value c2_42064) { 
const Value t83994 = c2_42064; needObject(t83994); Value G16_42065 = get(t83994, NM(425), SITE(53213)); Value door4_42066 = ({ const Value t83995 = get(G16_42065, NM(859), SITE(53214)); truthy(t83995) ? t83995 : listed({Value((num(get(G16_42065, NM(128), SITE(53215))) - 0.3)), add(get(G16_42065, NM(128), SITE(53216)), Value(0.5))}); }); double mx_42067 = (num(element(door4_42066, 0.0)) - 0.02); double wx_42068 = (mx_42067 + 0.7); double wy_42069 = 0.86; bool cage_42070 = equal(get(c2_42064, NM(1271), SITE(53217)), TX(3027));
return made(SHAPE(844), {TX(4511), listed({Value(wx_42068), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_42064, NM(907), SITE(53218)), TX(4511)})}), listed({listed({Value(0.5), TX(2139), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2139), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(3925)})}), Value(function(w5829, "at", 1, {c2_42064, Value(mx_42067), Value(wx_42068), Value(wy_42069), Value(cage_42070)}, 0))});
}
Value w5828(const Call& c) { (void)c;  return Value(f5828(c[0])); }
// edge5 164100
Value f5880(double k_42315, double N8_42313, Box* n3_42309, Value at14_42304, Value mid5_42310, double half5_42311, Value R3_42300, double deep4_42312) { 
Value l_42316 = Value(array());
{ double m3_42317 = 0.0;
for (; (m3_42317 <= N8_42313); (m3_42317 = (m3_42317 + 1.0))) {
{
double u_42318 = (((m3_42317 / N8_42313) * 2.0) - 1.0); double w_42319 = (std::sqrt((1.0 - (u_42318 * u_42318))) * (0.7 + ({ double t84398 = (0.3 * std::sin(({ double t84396 = (m3_42317 * 1.15); (t84396 + (num(n3_42309->v) * 1.7)); }))); (t84398 * std::cos(num(({ double t84397 = (m3_42317 * 0.6); add(Value(t84397), n3_42309->v); })))); })));
(void)({ const Value t84399 = l_42316; ({ const Value t84400[] = {({ const Value t84401[] = {add(mid5_42310, Value(((u_42318 * half5_42311) * ((k_42315 > 0.9) ? 1.0 : 0.8)))), add(add(R3_42300, Value(0.002)), Value(((deep4_42312 * k_42315) * w_42319)))}; call(at14_42304, undefined, t84401, uint32_t(2)); })}; invoke(t84399, NM(2), SITE(53462), t84400, uint32_t(1)); }); });
}
} }
{ double m3_42320 = N8_42313;
for (; (m3_42320 >= 0.0); (void)(m3_42320 = (m3_42320 - 2.0))) {
(void)({ const Value t84403 = l_42316; ({ const Value t84404[] = {({ const Value t84405[] = {add(mid5_42310, Value((((((m3_42320 / N8_42313) * 2.0) - 1.0) * half5_42311) * ((k_42315 > 0.9) ? 1.0 : 0.8)))), Value((num(R3_42300) - 0.004))}; call(at14_42304, undefined, t84405, uint32_t(2)); })}; invoke(t84403, NM(2), SITE(53463), t84404, uint32_t(1)); }); });
} }
return l_42316;
}
// function 164563
Value w5961(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42620 = c.fn->held_()[0]; const double B12_42616 = num(c.fn->held_()[1]); const Value d_42609 = c.fn->held_()[2];  Value p3_42641 = c[0]; 
return ({ const Value t84952[] = {p3_42641, Value(0.46), made(SHAPE(1019), {Value(less(t_42620, Value(B12_42616), 1)), Value(toStr(get(d_42609, NM(115), SITE(53910))))})}; call(G.trophy_5257, undefined, t84952, uint32_t(3)); });
}
// function 174631
Value w6068(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t86410 = get(G.body2_5553, NM(18), SITE(55355)); ({ const Value t86411[] = {TX(2950)}; invoke(t86410, NM(2372), SITE(55356), t86411, uint32_t(1)); }); });
}
// roomy 646
Value w6182(const Call& c) { (void)c;      
return ({ const Value t87960 = get(get(global(NM(5), SITE(57067)), NM(6), SITE(57068)), NM(18), SITE(57069)); ({ const Value t87961[] = {TX(4813)}; invoke(t87960, NM(2342), SITE(57070), t87961, uint32_t(1)); }); });
}
// constructor 1029
Value w6247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43654 = c[0]; 
(void)({ const Value t88553 = ({ const Value t88552[] = {el2_43654}; construct(G.Surface_48, t88552, uint32_t(1)); }); set(self, NM(77), t88553, SITE(57593)); t88553; });
return self;
}
// pick7 1117
Value f6263(Value e_43767, Value t_43768, double n3_43753, Value skip_43749, Value from3_43752) { 
Value l2_43769 = Value(array());
{ double i_43770 = 0.0;
for (; (i_43770 <= n3_43753); (i_43770 = (i_43770 + 1.0))) {
if (((!truthy(({ const Value t88658 = skip_43749; !truthy(t88658) ? t88658 : Value((i_43770 == n3_43753)); })) && less(Value((i_43770 * 10.0)), from3_43752, 3)) && (less(Value((i_43770 * 10.0)), t_43768, 2) ? (Jmod(((i_43770 * 10.0) - num(from3_43752)), num(e_43767)) == 0.0) : (({ double t88659 = ((i_43770 * 10.0) - num(t_43768)); Jmod(t88659, (2.0 * num(e_43767))); }) == 0.0)))) {
(void)({ const Value t88660 = l2_43769; ({ const Value t88661[] = {Value(i_43770)}; invoke(t88660, NM(2), SITE(57674), t88661, uint32_t(1)); }); });
}
} }
return l2_43769;
}
// clear2 1121
Value f6264(Value l2_43771, double H6_43754, Value clk2_43682, Value mix40_43683, Value a0_43738, Value a1_43739, double n3_43753, Value x_43734, Value r_43736, Value q2_43744, Value y_43735, Value st4_43743, Value fit3_43748) { 
return ({ const Value t88662 = l2_43771; ({ const Value t88663[] = {Value(function(w6265, "", 2, {l2_43771, Value(H6_43754), clk2_43682, mix40_43683, a0_43738, a1_43739, Value(n3_43753), x_43734, r_43736, q2_43744, y_43735, st4_43743, fit3_43748}, 2))}; invoke(t88662, NM(304), SITE(57675), t88663, uint32_t(1)); }); });
}
// function 2739
Value w6392(const Call& c) { (void)c;   const Value p_44653 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1]; const Value Y_44656 = c.fn->held_()[2];  const Value t91070 = listOf(c[0]); Value x_44677 = element(t91070, 0.0); Value y_44678 = element(t91070, 1.0); Value n4_44679 = element(t91070, 2.0); Value b_44680 = element(t91070, 3.0); Value i_44681 = c[1]; 
double r_44682 = (less(i_44681, Value(3.0), 1) ? 17.0 : (truthy(i_44681) ? 12.2 : 16.0));
(void)({ const Value t91071 = p_44653; ({ const Value t91072[] = {x_44677, y_44678, Value((r_44682 + 0.8)), TX(5542)}; invoke(t91071, NM(231), SITE(59072), t91072, uint32_t(4)); }); });
(void)({ const Value t91073 = p_44653; ({ const Value t91074[] = {x_44677, y_44678, Value(r_44682), TX(4473), TX(5666)}; invoke(t91073, NM(680), SITE(59073), t91074, uint32_t(5)); }); });
(void)({ const Value t91075 = p_44653; ({ const Value t91076[] = {x_44677, y_44678, Value((r_44682 + 0.3)), Value(0.7), TX(5667)}; invoke(t91075, NM(47), SITE(59074), t91076, uint32_t(5)); }); });
{ double k_44683 = 0.0;
for (; (k_44683 <= 8.0); (k_44683 = (k_44683 + 1.0))) {
{
Value g_44684 = ({ const Value t91078[] = {Value(((-52.0) + (k_44683 * 13.0)))}; call(clk2_43682, undefined, t91078, uint32_t(1)); }); double c2_44685 = std::cos(num(g_44684)); double s2_44686 = std::sin(num(g_44684)); bool h4_44687 = (((!equal(i_44681, Value(0.0)) && !equal(i_44681, Value(2.0))) && (k_44683 == 8.0)) || (equal(i_44681, Value(2.0)) && (k_44683 == 0.0)));
(void)({ const Value t91079 = p_44653; ({ const Value t91080[] = {(h4_44687 ? TX(5669) : Y_44656), Value((truthy(Jmod(k_44683, 4.0)) ? 1.2 : 2.0)), add(x_44677, Value((c2_44685 * (r_44682 - 1.6)))), add(y_44678, Value((s2_44686 * (r_44682 - 1.6)))), add(x_44677, Value((c2_44685 * (r_44682 - (truthy(Jmod(k_44683, 4.0)) ? 3.0 : 4.6))))), add(y_44678, Value((s2_44686 * (r_44682 - (truthy(Jmod(k_44683, 4.0)) ? 3.0 : 4.6)))))}; invoke(t91079, NM(48), SITE(59075), t91080, uint32_t(6)); }); });
}
} }
(void)({ const Value t91081 = p_44653; ({ const Value t91082[] = {n4_44679, x_44677, add(y_44678, Value((r_44682 * 0.6))), Value(((less(i_44681, Value(0.0), 1) && less(i_44681, Value(4.0), 0)) ? 4.2 : 4.8)), Y_44656, made(SHAPE(1119), {Value(3.6), Value((r_44682 * 1.4))})}; invoke(t91081, NM(593), SITE(59076), t91082, uint32_t(6)); }); });
return undefined;
}
// live 3187
Value w6436(const Call& c) { (void)c;   const Value clamp52_43684 = c.fn->held_()[0]; const Value fuel2_43688 = c.fn->held_()[1]; const Value W0_43707 = c.fn->held_()[2]; const Value SOFT8_43700 = c.fn->held_()[3]; const Value clk2_43682 = c.fn->held_()[4]; const Value TOP13_43704 = c.fn->held_()[5]; const Value bodyOf3_43694 = c.fn->held_()[6]; const Value U2_43693 = c.fn->held_()[7];  Value p_44978 = c[0]; Value S37_44979 = c[1]; Value D9_44980 = c[2]; Value v_44981 = c[3]; 
Value t_44982 = get(v_44981, NM(122), SITE(59470)); Value f3_44983 = ({ const Value t91762[] = {({ const Value t91763[] = {t_44982, D9_44980}; call(fuel2_43688, undefined, t91763, uint32_t(2)); })}; call(clamp52_43684, undefined, t91762, uint32_t(1)); }); Value R3_44984 = TX(5308);
(void)({ const Value t91764 = p_44978; ({ const Value t91765[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_44983)))), Value(5.8), Value((68.0 * num(f3_44983))), TX(5752)}; invoke(t91764, NM(214), SITE(59471), t91765, uint32_t(5)); }); });
(void)({ const Value t91766 = p_44978; ({ const Value t91767[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_44983)))), Value(5.8), Value(1.6), TX(5753)}; invoke(t91766, NM(214), SITE(59472), t91767, uint32_t(5)); }); });
(void)({ const Value t91768 = p_44978; ({ const Value t91769[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(5754), ({ const Value t91770 = get(v_44981, NM(101), SITE(59473)); !truthy(t91770) ? t91770 : Value(!truthy(get(t_44982, NM(2317), SITE(59474)))); }), TX(5745)}; invoke(t91768, NM(257), SITE(59475), t91769, uint32_t(6)); }); });
(void)f6254(p_44978, get(v_44981, NM(897), SITE(59476)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT8_43700);
(void)({ const Value t91771 = p_44978; ({ const Value t91772[] = {get(v_44981, NM(35), SITE(59477)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t91773 = v_44981; ({ const Value t91774[] = {W0_43707, TX(5755)}; invoke(t91773, NM(239), SITE(59478), t91774, uint32_t(2)); }); }), ({ Obj* t91775 = object(2); copyInto(t91775, SOFT8_43700); t91775->put(NM(2458), Value(18.0)); Value{t91775}; })}; invoke(t91771, NM(2503), SITE(59479), t91772, uint32_t(6)); }); });
for (Walk t91776(listed({listed({Value((-64.0)), ({ const Value t91778[] = {Value(((-132.0) + (264.0 * num(f6259(v_44981, f6256(D9_44980, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t91778, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t91779 = p_44978; ({ const Value t91780[] = {S37_44979, get(v_44981, NM(0), SITE(59480))}; invoke(t91779, NM(1383), SITE(59481), t91780, uint32_t(2)); }); }), Value(46.0)})})); t91776.next();) { const Value t91777 = listOf(t91776.now()); Value x_44985 = element(t91777, 0.0); Value w_44986 = element(t91777, 1.0); Value L3_44987 = element(t91777, 2.0);
{
(void)({ const Value t91781 = p_44978; ({ const Value t91782[] = {x_44985, Value(8.0), w_44986, TX(5171), L3_44987, Value(4.4), R3_44984, Value(12.0)}; invoke(t91781, NM(549), SITE(59482), t91782, uint32_t(8)); }); });
(void)({ const Value t91783 = p_44978; ({ const Value t91784[] = {x_44985, Value(8.0), Value(7.4), TX(5410)}; invoke(t91783, NM(231), SITE(59483), t91784, uint32_t(4)); }); });
(void)({ const Value t91785 = p_44978; ({ const Value t91786[] = {x_44985, Value(8.0), Value(7.4), Value(1.0), TX(5755)}; invoke(t91785, NM(47), SITE(59484), t91786, uint32_t(5)); }); });
}
}
return undefined;
}
// figs 3936
Value w6460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45055 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_45091 = c[0]; Value px3_45092 = c[1]; Value py2_45093 = c[2]; Box* h4_45094 = box(c[3]); Value color_45095 = c[4]; Value t91935 = c[5]; if (t91935.undef()) t91935 = Value(object()); Value st4_45096 = t91935; Value t91936 = c[6]; if (t91936.undef()) t91936 = Value(0.0); Value rot_45097 = t91936; 
if (truthy(({ const Value t91937 = self; ({ const Value t91938[] = {px3_45092, py2_45093}; invoke(t91937, NM(926), SITE(59590), t91938, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(517), SITE(59591)))) {
(void)({ const Value t91939 = self; ({ const Value t91940[] = {s2_45091, px3_45092, py2_45093}; invoke(t91939, NM(1963), SITE(59592), t91940, uint32_t(3)); }); });
}
(void)(s2_45091 = Value(toStr(s2_45091)));
Value x_45098 = get(self, NM(7), SITE(59593)); const Value t91941 = st4_45096; needObject(t91941); Value t91942 = get(t91941, NM(4), SITE(59594)); if (t91942.undef()) t91942 = Value(0.6); Value w_45099 = t91942; Value t91943 = get(t91941, NM(122), SITE(59595)); if (t91943.undef()) t91943 = Value(0.14); Value t_45100 = t91943; Value t91944 = get(t91941, NM(126), SITE(59596)); if (t91944.undef()) t91944 = Value(1.0); Value r_45101 = t91944; Value t91945 = get(t91941, NM(2480), SITE(59597)); if (t91945.undef()) t91945 = Value(0.0); Value sl_45102 = t91945; Value t91946 = get(t91941, NM(303), SITE(59598)); if (t91946.undef()) t91946 = Value(0.24); Value gap3_45103 = t91946; Value t91947 = get(t91941, NM(593), SITE(59599)); if (t91947.undef()) t91947 = TX(666); Value cap4_45104 = t91947; Value t91948 = get(t91941, NM(2458), SITE(59600)); if (t91948.undef()) t91948 = Value(0.0); Value fit3_45105 = t91948; Value t91949 = get(t91941, NM(1193), SITE(59601)); if (t91949.undef()) t91949 = Value(0.0); Value jit_45106 = t91949; Value t91950 = get(t91941, NM(272), SITE(59602)); if (t91950.undef()) t91950 = Value(0.0); Value al_45107 = t91950;
(void)(h4_45094->v = Value(({ Value t91951 = h4_45094->v; Jmax(num(t91951), (7.0 / num(get(self, NM(135), SITE(59603))))); })));
double G16_45109 = (num(gap3_45103) * num(h4_45094->v));
double total2_45110 = (-G16_45109);
for (Walk t91952(s2_45091); t91952.next();) { Value c2_45118 = t91952.now();
(void)(total2_45110 = ({ double t91953 = total2_45110; (t91953 + (f6461(c2_45118, t_45100, r_45101, w_45099, h4_45094) + G16_45109)); }));
}
double outer_45111 = ({ double t91954 = total2_45110; (t91954 + (num(t_45100) * num(h4_45094->v))); }); double sx_45112 = (truthy(fit3_45105) ? Jmin(1.0, (num(fit3_45105) / outer_45111)) : 1.0);
(void)({ const Value t91955 = x_45098; invoke(t91955, NM(31), SITE(59604), nullptr, uint32_t(0)); });
(void)({ const Value t91956 = x_45098; ({ const Value t91957[] = {px3_45092, py2_45093}; invoke(t91956, NM(180), SITE(59605), t91957, uint32_t(2)); }); });
if (truthy(rot_45097)) {
(void)({ const Value t91958 = x_45098; ({ const Value t91959[] = {rot_45097}; invoke(t91958, NM(553), SITE(59606), t91959, uint32_t(1)); }); });
}
if (truthy(sl_45102)) {
(void)({ const Value t91960 = x_45098; ({ const Value t91961[] = {Value(1.0), Value(0.0), Value((-num(sl_45102))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t91960, NM(1496), SITE(59607), t91961, uint32_t(6)); }); });
}
(void)({ const Value t91962 = x_45098; ({ const Value t91963[] = {Value(sx_45112), Value(1.0)}; invoke(t91962, NM(155), SITE(59608), t91963, uint32_t(2)); }); });
double p_45113 = (truthy(al_45107) ? (less(al_45107, Value(0.0), 1) ? ({ double t91964 = (-total2_45110); (t91964 - ((num(t_45100) * num(h4_45094->v)) / 2.0)); }) : ((num(t_45100) * num(h4_45094->v)) / 2.0)) : ((-total2_45110) / 2.0));
double p0_45114 = p_45113;
(void)({ const Value t91965 = color_45095; set(x_45098, NM(158), t91965, SITE(59609)); t91965; });
(void)({ const double t91966 = (num(t_45100) * num(h4_45094->v)); set(x_45098, NM(162), Value(t91966), SITE(59610)); t91966; });
(void)({ const Value t91967 = cap4_45104; set(x_45098, NM(157), t91967, SITE(59611)); t91967; });
(void)({ const Value t91968 = ((less(r_45101, Value(0.5), 1) || equal(cap4_45104, TX(82))) ? TX(82) : TX(1342)); set(x_45098, NM(156), t91968, SITE(59612)); t91968; });
(void)({ const double t91969 = 3.0; set(x_45098, NM(2526), Value(t91969), SITE(59613)); t91969; });
(void)({ const Value t91970 = x_45098; invoke(t91970, NM(159), SITE(59614), nullptr, uint32_t(0)); });
double ih_45115 = ({ Value t91971 = h4_45094->v; (num(t91971) * (1.0 - num(t_45100))); }); double T4_45116 = ((-ih_45115) / 2.0);
for (Walk t91972(s2_45091); t91972.next();) { Value c2_45119 = t91972.now();
{
double cw_45120 = f6461(c2_45119, t_45100, r_45101, w_45099, h4_45094); double L3_45121 = ({ double t91973 = p_45113; (t91973 + ((equal(c2_45119, TX(4593)) && less(r_45101, Value(0.5), 1)) ? ((-cw_45120) * 0.12) : 0.0)); });
for (Walk t91974(({ const Value t91976 = element(G.GL_100, c2_45119); truthy(t91976) ? t91976 : Value(array()); })); t91974.next();) { const Value t91975 = listOf(t91974.now()); Value shut3_45122 = element(t91975, 0.0); Value q2_45123 = tail(t91975, 1);
{
double n3_45124 = (num(lengthOf(q2_45123, SITE(59615))) / 2.0);
(void)({ const Value t91977 = x_45098; ({ const Value t91978[] = {Value(f6462(0.0, L3_45121, q2_45123, cw_45120, jit_45106, px3_45092, h4_45094)), Value(f6463(0.0, T4_45116, q2_45123, ih_45115, jit_45106, py2_45093, h4_45094))}; invoke(t91977, NM(166), SITE(59616), t91978, uint32_t(2)); }); });
{ double i_45129 = 1.0;
for (; (i_45129 < (n3_45124 - 1.0)); (i_45129 = (i_45129 + 1.0))) {
{
if (truthy(element(G.SHARP_101, c2_45119))) {
{
(void)({ const Value t91980 = x_45098; ({ const Value t91981[] = {Value(f6462(i_45129, L3_45121, q2_45123, cw_45120, jit_45106, px3_45092, h4_45094)), Value(f6463(i_45129, T4_45116, q2_45123, ih_45115, jit_45106, py2_45093, h4_45094))}; invoke(t91980, NM(165), SITE(59617), t91981, uint32_t(2)); }); });
continue;
}
}
double a2_45130 = ({ double t91984 = ({ double t91982 = f6462(i_45129, L3_45121, q2_45123, cw_45120, jit_45106, px3_45092, h4_45094); (t91982 - f6462((i_45129 - 1.0), L3_45121, q2_45123, cw_45120, jit_45106, px3_45092, h4_45094)); }); Jhypot(t91984, ({ double t91983 = f6463(i_45129, T4_45116, q2_45123, ih_45115, jit_45106, py2_45093, h4_45094); (t91983 - f6463((i_45129 - 1.0), T4_45116, q2_45123, ih_45115, jit_45106, py2_45093, h4_45094)); })); }); double b_45131 = ({ double t91987 = ({ double t91985 = f6462((i_45129 + 1.0), L3_45121, q2_45123, cw_45120, jit_45106, px3_45092, h4_45094); (t91985 - f6462(i_45129, L3_45121, q2_45123, cw_45120, jit_45106, px3_45092, h4_45094)); }); Jhypot(t91987, ({ double t91986 = f6463((i_45129 + 1.0), T4_45116, q2_45123, ih_45115, jit_45106, py2_45093, h4_45094); (t91986 - f6463(i_45129, T4_45116, q2_45123, ih_45115, jit_45106, py2_45093, h4_45094)); })); }); bool sharp_45132 = (((equal(c2_45119, TX(5604)) && (i_45129 > 3.0)) || ((equal(c2_45119, TX(5604)) && (i_45129 == 3.0)) && less(r_45101, Value(0.5), 0))) || (equal(c2_45119, TX(5527)) && (i_45129 < 3.0)));
(void)({ const Value t91988 = x_45098; ({ const Value t91989[] = {Value(f6462(i_45129, L3_45121, q2_45123, cw_45120, jit_45106, px3_45092, h4_45094)), Value(f6463(i_45129, T4_45116, q2_45123, ih_45115, jit_45106, py2_45093, h4_45094)), Value(f6462((i_45129 + 1.0), L3_45121, q2_45123, cw_45120, jit_45106, px3_45092, h4_45094)), Value(f6463((i_45129 + 1.0), T4_45116, q2_45123, ih_45115, jit_45106, py2_45093, h4_45094)), Value((sharp_45132 ? 0.0 : (num(r_45101) * Jmin(Jmin(Jmin((cw_45120 * 0.5), (ih_45115 * 0.27)), (a2_45130 * 0.98)), (b_45131 * 0.98)))))}; invoke(t91988, NM(2527), SITE(59618), t91989, uint32_t(5)); }); });
}
} }
(void)({ const Value t91990 = x_45098; ({ const Value t91991[] = {Value(f6462((n3_45124 - 1.0), L3_45121, q2_45123, cw_45120, jit_45106, px3_45092, h4_45094)), Value(f6463((n3_45124 - 1.0), T4_45116, q2_45123, ih_45115, jit_45106, py2_45093, h4_45094))}; invoke(t91990, NM(165), SITE(59619), t91991, uint32_t(2)); }); });
if (truthy(shut3_45122)) {
(void)({ const Value t91992 = x_45098; invoke(t91992, NM(164), SITE(59620), nullptr, uint32_t(0)); });
}
}
}
(void)(p_45113 = (p_45113 + (cw_45120 + G16_45109)));
}
}
(void)({ const Value t91993 = x_45098; invoke(t91993, NM(163), SITE(59621), nullptr, uint32_t(0)); });
(void)({ Value t91995; t91995 = ({ const Value t91996 = _Pen_45055->v; const Value t91997 = get(t91996, NM(476), SITE(59622)); if (t91997.none()) goto L91994; ({ const Value t91998[] = {x_45098, s2_45091, Value((p0_45114 - ((num(t_45100) * num(h4_45094->v)) / 2.0))), Value(((-num(h4_45094->v)) / 2.0)), Value(outer_45111), h4_45094->v}; call(t91997, t91996, t91998, uint32_t(6)); }); }); L91994: t91995; });
(void)({ const Value t91999 = x_45098; invoke(t91999, NM(38), SITE(59623), nullptr, uint32_t(0)); });
return Value((outer_45111 * sx_45112));
}
// z 4042
Value f6469(Value k_45195, double ax2_45196, double ay2_45197, double bx2_45198, double by3_45199, Value lit6_45182, Value x_45175, Value ch2_45185) { 
if (equal(Value(f6468(k_45195, ch2_45185)), lit6_45182)) {
{
(void)({ const Value t92098 = x_45175; ({ const Value t92099[] = {Value(ax2_45196), Value(ay2_45197)}; invoke(t92098, NM(166), SITE(59690), t92099, uint32_t(2)); }); });
(void)({ const Value t92100 = x_45175; ({ const Value t92101[] = {Value(bx2_45198), Value(by3_45199)}; invoke(t92100, NM(165), SITE(59691), t92101, uint32_t(2)); }); });
}
}
return undefined;
}
// back 4722
Value w6558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45624 = c[0]; Value S37_45625 = c[1]; Value D9_45626 = c[2]; 
Value x_45627 = get(p_45624, NM(7), SITE(60311)); Value W8_45628 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t93031 = p_45624; ({ const Value t93032[] = {W8_45628, Value(13.0)}; invoke(t93031, NM(244), SITE(60312), t93032, uint32_t(2)); }); });
(void)({ const Value t93033 = p_45624; ({ const Value t93034[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t93033, NM(2534), SITE(60313), t93034, uint32_t(5)); }); });
(void)({ const Value t93035 = p_45624; ({ const Value t93036[] = {W8_45628, Value(13.0)}; invoke(t93035, NM(244), SITE(60314), t93036, uint32_t(2)); }); });
(void)({ const Value t93037 = TX(1636); set(x_45627, NM(158), t93037, SITE(60315)); t93037; });
(void)({ const double t93038 = 1.6; set(x_45627, NM(162), Value(t93038), SITE(60316)); t93038; });
if (!truthy(get(p_45624, NM(204), SITE(60317)))) {
(void)({ const Value t93039 = x_45627; invoke(t93039, NM(163), SITE(60318), nullptr, uint32_t(0)); });
}
for (Walk t93040(listed({Value((-1.0)), Value(1.0)})); t93040.next();) { Value m3_45629 = t93040.now();
(void)({ const Value t93041 = p_45624; ({ const Value t93042[] = {listed({Value((num(m3_45629) * 104.0)), Value((-84.0)), Value((num(m3_45629) * 127.0)), Value((-72.0)), Value((num(m3_45629) * 130.0)), Value((-22.0)), Value((num(m3_45629) * 111.0)), Value(4.0), Value((num(m3_45629) * 101.0)), Value((-8.0))}), Value(8.0), TX(5432), TX(5857), Value(1.0)}; invoke(t93041, NM(278), SITE(60319), t93042, uint32_t(5)); }); });
}
(void)({ const Value t93043 = p_45624; ({ const Value t93044[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(5178), TX(5858)}; invoke(t93043, NM(82), SITE(60320), t93044, uint32_t(7)); }); });
(void)({ const Value t93045 = p_45624; ({ const Value t93046[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(114.0), Value(5.0), TX(5424), TX(5516), Value(1.2)}; invoke(t93045, NM(82), SITE(60321), t93046, uint32_t(8)); }); });
(void)({ const Value t93047 = p_45624; ({ const Value t93048[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(104.0), Value(3.0), ({ const Value t93049 = p_45624; ({ const Value t93050[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(43.0), TX(5859), TX(5860)}; invoke(t93049, NM(1060), SITE(60322), t93050, uint32_t(6)); }); })}; invoke(t93047, NM(82), SITE(60323), t93048, uint32_t(6)); }); });
{ double i_45630 = 0.0;
for (; (i_45630 < 44.0); (i_45630 = (i_45630 + 1.0))) {
(void)({ const Value t93052 = p_45624; ({ const Value t93053[] = {({ const Value t93054 = self; ({ const Value t93055[] = {Value((i_45630 / 44.0))}; invoke(t93054, NM(83), SITE(60324), t93055, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(5861)}; invoke(t93052, NM(214), SITE(60325), t93053, uint32_t(5)); }); });
} }
{ Value v_45631 = Value(0.0);
for (; ({ Value t93058 = v_45631; less(t93058, get(S37_45625, NM(288), SITE(60327)), 2); }); (void)(v_45631 = ({ Value t93056 = v_45631; add(t93056, get(S37_45625, NM(2530), SITE(60326))); }))) {
if ((({ double t93063 = ({ Value t93059 = v_45631; (num(t93059) / num(get(S37_45625, NM(2530), SITE(60328)))); }); Jmod(t93063, ({ double t93062 = ((({ Value t93060 = get(S37_45625, NM(288), SITE(60329)); (num(t93060) / num(get(S37_45625, NM(2530), SITE(60330)))); }) > 8.0) ? 2.0 : 1.0); (t93062 * (({ Value t93061 = get(p_45624, NM(135), SITE(60331)); less(t93061, Value(G.SMALL_144), 0); }) ? 2.0 : 1.0)); })); }) == 0.0)) {
(void)({ const Value t93064 = p_45624; ({ const Value t93065[] = {Value(toStr(Value(({ Value t93066 = v_45631; (num(t93066) / num(get(S37_45625, NM(2506), SITE(60332)))); })))), ({ const Value t93067[] = {({ const Value t93068 = self; ({ const Value t93069[] = {Value(({ Value t93070 = v_45631; (num(t93070) / num(get(S37_45625, NM(288), SITE(60333)))); }))}; invoke(t93068, NM(83), SITE(60334), t93069, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp2_96, undefined, t93067, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(234), made(SHAPE(1156), {Value(700.0), TX(5611)})}; invoke(t93064, NM(37), SITE(60335), t93065, uint32_t(6)); }); });
}
} }
(void)({ const Value t93071 = p_45624; ({ const Value t93072[] = {({ const Value t93074 = ({ const Value t93073 = D9_45626; invoke(t93073, NM(2512), SITE(60336), nullptr, uint32_t(0)); }); invoke(t93074, NM(1561), SITE(60337), nullptr, uint32_t(0)); }), Value((({ Value t93075 = get(p_45624, NM(135), SITE(60338)); less(t93075, Value(G.SMALL_144), 0); }) ? (-40.0) : (-55.0))), Value(34.5), Value(8.2), TX(234), made(SHAPE(1156), {Value(700.0), TX(5611)})}; invoke(t93071, NM(37), SITE(60339), t93072, uint32_t(6)); }); });
if (({ Value t93076 = get(p_45624, NM(135), SITE(60340)); less(t93076, Value(G.SMALL_144), 3); })) {
(void)({ const Value t93077 = p_45624; ({ const Value t93078[] = {TX(5166), Value(55.0), Value(34.5), Value(8.2), TX(234), made(SHAPE(1156), {Value(700.0), TX(5611)})}; invoke(t93077, NM(37), SITE(60341), t93078, uint32_t(6)); }); });
}
for (Walk t93079(listed({listed({Value((-72.0)), Value(66.0), TX(5862)}), listed({Value((-37.0)), Value(73.0), TX(5863)}), listed({Value(0.0), Value(76.0), TX(5864)}), listed({Value(37.0), Value(73.0), TX(5865)}), listed({Value(72.0), Value(66.0), TX(5866)})})); t93079.next();) { const Value t93080 = listOf(t93079.now()); Value px3_45632 = element(t93080, 0.0); Value py2_45633 = element(t93080, 1.0); Value c2_45634 = element(t93080, 2.0);
{
(void)({ const Value t93081 = p_45624; ({ const Value t93082[] = {px3_45632, py2_45633, Value(12.4), TX(5178)}; invoke(t93081, NM(231), SITE(60342), t93082, uint32_t(4)); }); });
{ double i_45635 = 0.0;
for (; (i_45635 < 9.0); (i_45635 = (i_45635 + 1.0))) {
{
Value a2_45636 = ({ const Value t93084[] = {Value(((-120.0) + (i_45635 * 30.0)))}; call(G.clk_97, undefined, t93084, uint32_t(1)); });
(void)({ const Value t93085 = p_45624; ({ const Value t93086[] = {TX(5867), Value(1.0), add(px3_45632, Value((std::cos(num(a2_45636)) * 10.4))), add(py2_45633, Value((std::sin(num(a2_45636)) * 10.4))), add(px3_45632, Value((std::cos(num(a2_45636)) * 12.6))), add(py2_45633, Value((std::sin(num(a2_45636)) * 12.6)))}; invoke(t93085, NM(48), SITE(60343), t93086, uint32_t(6)); }); });
}
} }
(void)({ const Value t93087 = p_45624; ({ const Value t93088[] = {px3_45632, py2_45633, Value(7.8), c2_45634}; invoke(t93087, NM(231), SITE(60344), t93088, uint32_t(4)); }); });
(void)({ const Value t93089 = p_45624; ({ const Value t93090[] = {Value((num(px3_45632) - 1.3)), Value((num(py2_45633) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5480)}; invoke(t93089, NM(82), SITE(60345), t93090, uint32_t(6)); }); });
}
}
return undefined;
}
// function 6885
Value w6754(const Call& c) { (void)c;   const Value c2_46633 = c.fn->held_()[0];  Value i_46635 = c[0]; 
return ({ const Value t96150[] = {({ const Value t96151 = c2_46633; ({ const Value t96152[] = {i_46635, add(i_46635, Value(2.0))}; invoke(t96151, NM(211), SITE(62608), t96152, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(62607)), undefined, t96150, uint32_t(2)); });
}
// tx 6940
Value w6773(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46678 = c[0]; Value x_46679 = c[1]; Value y_46680 = c[2]; Value h4_46681 = c[3]; Value c2_46682 = c[4]; Value t96204 = c[5]; if (t96204.undef()) t96204 = TX(11); Value al_46683 = t96204; Value t96205 = c[6]; if (t96205.undef()) t96205 = Value(600.0); Value w_46684 = t96205; Value t96206 = c[7]; if (t96206.undef()) t96206 = Value(1.0); Value sx_46685 = t96206; 
if (({ double t96207 = (num(h4_46681) * num(get(self, NM(2547), SITE(62635)))); (t96207 < (G.LEAST2_157 * 0.98)); })) {
return Value(0.0);
}
Value q2_46686 = get(self, NM(7), SITE(62636)); double f3_46687 = (1.0 / 32.0);
(void)({ const Value t96208 = q2_46686; invoke(t96208, NM(31), SITE(62637), nullptr, uint32_t(0)); });
(void)({ const Value t96209 = q2_46686; ({ const Value t96210[] = {x_46679, y_46680}; invoke(t96209, NM(180), SITE(62638), t96210, uint32_t(2)); }); });
(void)({ const Value t96211 = q2_46686; ({ const Value t96212[] = {Value((((num(h4_46681) / 0.7) * f3_46687) * num(sx_46685))), Value(((num(h4_46681) / 0.7) * f3_46687))}; invoke(t96211, NM(155), SITE(62639), t96212, uint32_t(2)); }); });
(void)({ const Value t96213 = glue({w_46684, TX(6336)}); set(q2_46686, NM(24), t96213, SITE(62640)); t96213; });
(void)({ const Value t96214 = al_46683; set(q2_46686, NM(28), t96214, SITE(62641)); t96214; });
(void)({ const Value t96215 = TX(2431); set(q2_46686, NM(1736), t96215, SITE(62642)); t96215; });
(void)({ const Value t96216 = c2_46682; set(q2_46686, NM(25), t96216, SITE(62643)); t96216; });
(void)({ const Value t96217 = q2_46686; ({ const Value t96218[] = {s2_46678, Value(0.0), Value((0.35 * 32.0))}; invoke(t96217, NM(29), SITE(62644), t96218, uint32_t(3)); }); });
(void)({ const Value t96219 = q2_46686; invoke(t96219, NM(38), SITE(62645), nullptr, uint32_t(0)); });
return Value(1.0);
}
// a2 7169
Value f6793(double f3_46792) { Globals& G = *now_; 
return ({ const Value t96399[] = {({ const Value t96400[] = {Value((-92.0)), Value(92.0), Value(f3_46792)}; call(G.mix2_149, undefined, t96400, uint32_t(3)); })}; call(G.rad_150, undefined, t96399, uint32_t(1)); });
}
// mid 7983
Value w6886(const Call& c) { Globals& G = *now_; (void)c;     Value l_47253 = c[0]; Value f3_47254 = c[1]; 
if (!truthy(lengthOf(l_47253, SITE(63854)))) {
return Value(0.0);
}
Value a2_47255 = ({ const Value t97470 = ({ const Value t97469 = l_47253; invoke(t97469, NM(211), SITE(63855), nullptr, uint32_t(0)); }); ({ const Value t97471[] = {Value(function(w6887, "", 2, {}, 2))}; invoke(t97470, NM(67), SITE(63856), t97471, uint32_t(1)); }); });
return ({ const Value t97472[] = {element(a2_47255, ({ double t97473 = (num(lengthOf(a2_47255, SITE(63857))) - 1.0); Jmin(t97473, double(i32((num(lengthOf(a2_47255, SITE(63858))) * num(f3_47254))) | i32(0.0))); }))}; call(G.r1_200, undefined, t97472, uint32_t(1)); });
}
// send 8207
Value w6923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_47334 = c[0]; 
(void)({ const bool t97819 = false; set(self, NM(2601), Value(t97819), SITE(64195)); t97819; });
Value w_47335 = get(self, NM(80), SITE(64196));
if (truthy(({ const Value t97823 = ({ const bool t97821 = (!truthy(get(self, NM(101), SITE(64197))) || !truthy(lengthOf(get(self, NM(608), SITE(64198)), SITE(64199)))); t97821 ? Value(t97821) : ({ const Value t97820 = get(self, NM(921), SITE(64200)); !truthy(t97820) ? t97820 : Value(!truthy(last4_47334)); }); }); truthy(t97823) ? t97823 : Value(({ Value t97822 = call(G.now_198, undefined, nullptr, uint32_t(0)); less(t97822, get(self, NM(854), SITE(64201)), 0); })); }))) {
return undefined;
}
Value rows3_47336 = ({ const Value t97824 = get(self, NM(608), SITE(64202)); ({ const Value t97825[] = {Value(0.0)}; invoke(t97824, NM(318), SITE(64203), t97825, uint32_t(1)); }); }); Value text2_47337 = add(({ const Value t97828 = ({ const Value t97826 = rows3_47336; ({ const Value t97827[] = {Value(function(w6924, "", 1, {}, 2))}; invoke(t97826, NM(16), SITE(64204), t97827, uint32_t(1)); }); }); ({ const Value t97829[] = {TX(1864)}; invoke(t97828, NM(17), SITE(64205), t97829, uint32_t(1)); }); }), TX(1864));
if (equal(w_47335, TX(6419))) {
{
{ try {
(void)({ const Value t97831 = get(self, NM(1955), SITE(64206)); ({ const Value t97832[] = {made(SHAPE(1208), {G.sid_199, text2_47337})}; invoke(t97831, NM(2581), SITE(64207), t97832, uint32_t(1)); }); });
}
 catch (Thrown& t97830) { (void)t97830; 
} }
return undefined;
}
}
(void)({ const bool t97833 = true; set(self, NM(921), Value(t97833), SITE(64208)); t97833; });
(void)({ const Value t97841 = ({ const Value t97839 = ({ const Value t97837 = ({ const Value t97834[] = {({ const Value t97835 = get(global(NM(1109), SITE(64210)), NM(2576), SITE(64211)); truthy(t97835) ? t97835 : TX(1976); }), made(SHAPE(1209), {TX(6442), made(SHAPE(1210), {TX(6443), G.sid_199}), text2_47337, ({ const Value t97836 = last4_47334; !truthy(t97836) ? t97836 : Value(less(lengthOf(text2_47337, SITE(64212)), Value(60000.0), 0)); }), TX(6444)})}; call(global(NM(1206), SITE(64209)), undefined, t97834, uint32_t(2)); }); ({ const Value t97838[] = {Value(function(w6925, "", 1, {self}, 2))}; invoke(t97837, NM(1217), SITE(64213), t97838, uint32_t(1)); }); }); ({ const Value t97840[] = {Value(function(w6926, "", 1, {rows3_47336, self}, 2))}; invoke(t97839, NM(2592), SITE(64214), t97840, uint32_t(1)); }); }); ({ const Value t97842[] = {Value(function(w6927, "", 0, {self}, 2))}; invoke(t97841, NM(2630), SITE(64215), t97842, uint32_t(1)); }); });
return undefined;
}
// kids 10657
Value w7080(const Call& c) { (void)c;     Value K_48120 = c[0]; Value i_48121 = c[1]; Value o_48122 = c[2]; 
return ({ Obj* t99242 = object(3); copyInto(t99242, ({ const Value t99243 = K_48120; ({ const Value t99244[] = {i_48121}; invoke(t99243, NM(353), SITE(65313), t99244, uint32_t(1)); }); })); t99242->put(NM(135), Value(0.7)); copyInto(t99242, o_48122); Value{t99242}; });
}
// less 10885
Value w7086(const Call& c) { Globals& G = *now_; (void)c;     Value W8_48154 = c[0]; 
return Value((G.up_433 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t99306 = (2.0 * num(W8_48154)); (t99306 / num(get(G.S4_411, NM(299), SITE(65351)))); }))))));
}
// scale 11046
Value w7109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48205 = c[0]; Value b_48206 = c[1]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)(G.kx_414 = Value((num(G.kx_414) * num(a2_48205))));
(void)(G.ky_415 = Value((num(G.ky_415) * num(b_48206))));
(void)({ const Value t99375 = get(G.P2_404, NM(155), SITE(65406)); ({ const Value t99376[] = {self, a2_48205, b_48206}; invoke(t99375, NM(226), SITE(65407), t99376, uint32_t(3)); }); });
return undefined;
}
// shores 11287
Value w7130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_48301 = c[0]; Value X_48302 = c[1]; Value t99539 = c[2]; if (t99539.undef()) t99539 = Value(false); Value on13_48303 = t99539; 
double u_48304 = ({ double t99540 = (num(X_48302) - num(get(b_48301, NM(77), SITE(65567)))); (t99540 / num(get(b_48301, NM(345), SITE(65568)))); }); double a2_48305 = Jmin(1.0, std::fabs(u_48304));
if (((a2_48305 >= 1.0) && !truthy(on13_48303))) {
return null;
}
Value sd_48306 = get(get(self, NM(4), SITE(65569)), NM(106), SITE(65570)); double n3_48307 = double(i32(num(get(b_48301, NM(110), SITE(65571)))) & i32(65535.0));
if (truthy(get(get(b_48301, NM(135), SITE(65572)), NM(336), SITE(65573)))) {
{
double away3_48312 = (1.0 + (4.5 * Jpow(num(({ const Value t99541[] = {Value(a2_48305), Value(0.55), Value(1.0)}; call(G.ease_223, undefined, t99541, uint32_t(3)); })), 2.0))); double bend3_48313 = (truthy(get(get(b_48301, NM(135), SITE(65576)), NM(437), SITE(65577))) ? 1.0 : ({ double t99544 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t99542[] = {sd_48306, Value((2640.0 + n3_48307)), Value((num(X_48302) / (num(get(b_48301, NM(197), SITE(65574))) * 1.9)))}; call(G.noise_225, undefined, t99542, uint32_t(3)); }))))); (t99544 + (0.05 * num(({ const Value t99543[] = {sd_48306, Value((2641.0 + n3_48307)), Value((num(X_48302) / (num(get(b_48301, NM(197), SITE(65575))) * 0.5)))}; call(G.noise_225, undefined, t99543, uint32_t(3)); })))); })); double z_48314 = ((num(get(b_48301, NM(197), SITE(65578))) * away3_48312) * bend3_48313);
return listed({Value(z_48314), Value((z_48314 + ({ double t99549 = ({ double t99547 = ({ Value t99545 = get(b_48301, NM(337), SITE(65579)); (num(t99545) - num(get(b_48301, NM(197), SITE(65580)))); }); (t99547 * (truthy(get(get(b_48301, NM(135), SITE(65582)), NM(437), SITE(65583))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t99546[] = {sd_48306, Value((2642.0 + n3_48307)), Value((num(X_48302) / (num(get(b_48301, NM(197), SITE(65581))) * 0.8)))}; call(G.noise_225, undefined, t99546, uint32_t(3)); })))))); }); (t99549 * (1.0 - num(({ const Value t99548[] = {Value(a2_48305), Value(0.8), Value(1.0)}; call(G.ease_223, undefined, t99548, uint32_t(3)); })))); })))});
}
}
double v_48308 = (truthy(get(get(b_48301, NM(135), SITE(65584)), NM(437), SITE(65585))) ? (1.0 - num(({ const Value t99550[] = {Value(a2_48305), Value(0.86), Value(1.0)}; call(G.ease_223, undefined, t99550, uint32_t(3)); }))) : Jpow((1.0 - (a2_48305 * a2_48305)), 0.42)); double s1_48309 = (90.0 + (num(get(b_48301, NM(197), SITE(65586))) * 0.5)); double p_48310 = (v_48308 * num(({ const Value t99551[] = {Value(({ double t99554 = (0.86 + (0.14 * num(({ const Value t99552[] = {sd_48306, Value((2643.0 + n3_48307)), Value((num(X_48302) / s1_48309))}; call(G.noise_225, undefined, t99552, uint32_t(3)); })))); (t99554 - (0.05 * std::fabs(num(({ const Value t99553[] = {sd_48306, Value((2645.0 + n3_48307)), Value(((num(X_48302) / s1_48309) * 3.3))}; call(G.noise_225, undefined, t99553, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_220, undefined, t99551, uint32_t(3)); }))); double q2_48311 = (v_48308 * num(({ const Value t99555[] = {Value(({ double t99558 = (0.8 + (0.24 * num(({ const Value t99556[] = {sd_48306, Value((2644.0 + n3_48307)), Value((num(X_48302) / (s1_48309 * 1.3)))}; call(G.noise_225, undefined, t99556, uint32_t(3)); })))); (t99558 + (0.07 * num(({ const Value t99557[] = {sd_48306, Value((2646.0 + n3_48307)), Value(((num(X_48302) / s1_48309) * 3.1))}; call(G.noise_225, undefined, t99557, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_220, undefined, t99555, uint32_t(3)); })));
return listed({Value(({ Value t99560 = get(b_48301, NM(550), SITE(65587)); (num(t99560) * std::exp(({ double t99559 = (-num(get(b_48301, NM(90), SITE(65588)))); (t99559 * (truthy(get(get(b_48301, NM(135), SITE(65589)), NM(437), SITE(65590))) ? v_48308 : p_48310)); }))); })), Value(({ Value t99562 = get(b_48301, NM(550), SITE(65591)); (num(t99562) * std::exp(({ Value t99561 = get(b_48301, NM(90), SITE(65592)); (num(t99561) * (truthy(get(get(b_48301, NM(135), SITE(65593)), NM(437), SITE(65594))) ? v_48308 : q2_48311)); }))); }))});
}
// r 11955
Value w7180(const Call& c) { Globals& G = *now_; (void)c;   const Value K_48612 = c.fn->held_()[0]; Box* i_48648 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_48652 = c[0]; 
return ({ const Value t100522[] = {get(get(K_48612, NM(119), SITE(66252)), NM(106), SITE(66253)), add(Value(1480.0), e_48652), i_48648->v}; call(G.hash_224, undefined, t100522, uint32_t(3)); });
}
// gothic 12257
Value w7205(const Call& c) { (void)c;     Value P14_48792 = c[0]; Value l_48793 = c[1]; Value q2_48794 = c[2]; 
const Value t100660 = P14_48792; needObject(t100660); Value c2_48795 = get(t100660, NM(128), SITE(66355));
(void)({ const Value t100661 = c2_48795; invoke(t100661, NM(159), SITE(66356), nullptr, uint32_t(0)); });
for (Walk t100662(l_48793); t100662.next();) { const Value t100663 = listOf(t100662.now()); Value a2_48796 = element(t100663, 0.0); Value b_48797 = element(t100663, 1.0); Value w_48798 = element(t100663, 2.0); Value h4_48799 = element(t100663, 3.0);
{
(void)({ const Value t100664 = c2_48795; ({ const Value t100665[] = {({ const Value t100666 = P14_48792; ({ const Value t100667[] = {a2_48796}; invoke(t100666, NM(83), SITE(66357), t100667, uint32_t(1)); }); }), ({ const Value t100668 = P14_48792; ({ const Value t100669[] = {b_48797}; invoke(t100668, NM(241), SITE(66358), t100669, uint32_t(1)); }); })}; invoke(t100664, NM(166), SITE(66359), t100665, uint32_t(2)); }); });
(void)({ const Value t100670 = c2_48795; ({ const Value t100671[] = {({ const Value t100672 = P14_48792; ({ const Value t100673[] = {a2_48796}; invoke(t100672, NM(83), SITE(66360), t100673, uint32_t(1)); }); }), ({ const Value t100674 = P14_48792; ({ const Value t100675[] = {Value(({ Value t100676 = add(b_48797, h4_48799); (num(t100676) - (num(w_48798) * 0.8)); }))}; invoke(t100674, NM(241), SITE(66361), t100675, uint32_t(1)); }); })}; invoke(t100670, NM(165), SITE(66362), t100671, uint32_t(2)); }); });
(void)({ const Value t100677 = c2_48795; ({ const Value t100678[] = {({ const Value t100679 = P14_48792; ({ const Value t100680[] = {a2_48796}; invoke(t100679, NM(83), SITE(66363), t100680, uint32_t(1)); }); }), ({ const Value t100681 = P14_48792; ({ const Value t100682[] = {Value(({ Value t100683 = add(b_48797, h4_48799); (num(t100683) - (num(w_48798) * 0.2)); }))}; invoke(t100681, NM(241), SITE(66364), t100682, uint32_t(1)); }); }), ({ const Value t100684 = P14_48792; ({ const Value t100685[] = {add(a2_48796, Value((num(w_48798) / 2.0)))}; invoke(t100684, NM(83), SITE(66365), t100685, uint32_t(1)); }); }), ({ const Value t100686 = P14_48792; ({ const Value t100687[] = {add(b_48797, h4_48799)}; invoke(t100686, NM(241), SITE(66366), t100687, uint32_t(1)); }); })}; invoke(t100677, NM(212), SITE(66367), t100678, uint32_t(4)); }); });
(void)({ const Value t100688 = c2_48795; ({ const Value t100689[] = {({ const Value t100690 = P14_48792; ({ const Value t100691[] = {add(a2_48796, w_48798)}; invoke(t100690, NM(83), SITE(66368), t100691, uint32_t(1)); }); }), ({ const Value t100692 = P14_48792; ({ const Value t100693[] = {Value(({ Value t100694 = add(b_48797, h4_48799); (num(t100694) - (num(w_48798) * 0.2)); }))}; invoke(t100692, NM(241), SITE(66369), t100693, uint32_t(1)); }); }), ({ const Value t100695 = P14_48792; ({ const Value t100696[] = {add(a2_48796, w_48798)}; invoke(t100695, NM(83), SITE(66370), t100696, uint32_t(1)); }); }), ({ const Value t100697 = P14_48792; ({ const Value t100698[] = {Value(({ Value t100699 = add(b_48797, h4_48799); (num(t100699) - (num(w_48798) * 0.8)); }))}; invoke(t100697, NM(241), SITE(66371), t100698, uint32_t(1)); }); })}; invoke(t100688, NM(212), SITE(66372), t100689, uint32_t(4)); }); });
(void)({ const Value t100700 = c2_48795; ({ const Value t100701[] = {({ const Value t100702 = P14_48792; ({ const Value t100703[] = {add(a2_48796, w_48798)}; invoke(t100702, NM(83), SITE(66373), t100703, uint32_t(1)); }); }), ({ const Value t100704 = P14_48792; ({ const Value t100705[] = {b_48797}; invoke(t100704, NM(241), SITE(66374), t100705, uint32_t(1)); }); })}; invoke(t100700, NM(165), SITE(66375), t100701, uint32_t(2)); }); });
}
}
(void)({ const Value t100708 = ({ const Value t100706 = P14_48792; ({ const Value t100707[] = {q2_48794}; invoke(t100706, NM(173), SITE(66376), t100707, uint32_t(1)); }); }); set(c2_48795, NM(25), t100708, SITE(66377)); t100708; });
(void)({ const Value t100709 = c2_48795; invoke(t100709, NM(161), SITE(66378), nullptr, uint32_t(0)); });
return undefined;
}
// css_ 13983
Value w7345(const Call& c) { Globals& G = *now_; (void)c;     Value K_49643 = c[0]; Value a2_49644 = c[1]; 
return ({ const Value t102935 = K_49643; ({ const Value t102936[] = {({ const Value t102937[] = {K_49643, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_49644) * num(({ const Value t102938 = get(K_49643, NM(171), SITE(67823)); ({ const Value t102939[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t102938, NM(101), SITE(67824), t102939, uint32_t(4)); }); }))))}; call(G.lamp_546, undefined, t102937, uint32_t(3)); })}; invoke(t102935, NM(233), SITE(67825), t102936, uint32_t(1)); }); });
}
// forester 14740
Value w7382(const Call& c) { Globals& G = *now_; (void)c;     Value K_49934 = c[0]; Value q2_49935 = c[1]; Value T4_49936 = c[2]; 
(void)({ const Value t104055 = G.littles2_556; ({ const Value t104056[] = {K_49934, q2_49935, T4_49936}; invoke(t104055, NM(2660), SITE(68688), t104056, uint32_t(3)); }); });
const Value t104057 = K_49934; needObject(t104057); Value c2_49937 = get(t104057, NM(128), SITE(68689)); const Value t104058 = T4_49936; needObject(t104058); Value m3_49938 = get(t104058, NM(235), SITE(68690));
{ double j_49939 = 0.0;
for (; (j_49939 < 4.0); (j_49939 = (j_49939 + 1.0))) {
{
const Value t104063 = listOf(({ const Value t104060 = T4_49936; ({ const Value t104061[] = {({ Value t104062 = add(get(q2_49935, NM(77), SITE(68691)), Value(5.0)); add(t104062, Value((Jmod(j_49939, 3.0) * 0.2))); })}; invoke(t104060, NM(53), SITE(68692), t104061, uint32_t(1)); }); })); Value x_49940 = element(t104063, 0.0); Value y_49941 = element(t104063, 1.0);
(void)({ const Value t104066 = ({ const Value t104064 = T4_49936; ({ const Value t104065[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t104064, NM(161), SITE(68693), t104065, uint32_t(1)); }); }); set(c2_49937, NM(158), t104066, SITE(68694)); t104066; });
(void)({ const double t104067 = Jmax(1.4, (0.34 * num(m3_49938))); set(c2_49937, NM(162), Value(t104067), SITE(68695)); t104067; });
(void)({ const Value t104068 = c2_49937; invoke(t104068, NM(159), SITE(68696), nullptr, uint32_t(0)); });
(void)({ const Value t104069 = c2_49937; ({ const Value t104070[] = {x_49940, Value((num(y_49941) - ((0.2 + (j_49939 * 0.34)) * num(m3_49938))))}; invoke(t104069, NM(166), SITE(68697), t104070, uint32_t(2)); }); });
(void)({ const Value t104071 = c2_49937; ({ const Value t104072[] = {add(x_49940, Value((6.0 * num(m3_49938)))), Value((num(y_49941) - ((0.2 + (j_49939 * 0.34)) * num(m3_49938))))}; invoke(t104071, NM(165), SITE(68698), t104072, uint32_t(2)); }); });
(void)({ const Value t104073 = c2_49937; invoke(t104073, NM(163), SITE(68699), nullptr, uint32_t(0)); });
(void)({ const Value t104076 = ({ const Value t104074 = T4_49936; ({ const Value t104075[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t104074, NM(161), SITE(68700), t104075, uint32_t(1)); }); }); set(c2_49937, NM(25), t104076, SITE(68701)); t104076; });
(void)({ const Value t104077 = get(T4_49936, NM(239), SITE(68702)); set(c2_49937, NM(158), t104077, SITE(68703)); t104077; });
(void)({ const double t104078 = 0.6; set(c2_49937, NM(162), Value(t104078), SITE(68704)); t104078; });
(void)({ const Value t104079 = c2_49937; invoke(t104079, NM(159), SITE(68705), nullptr, uint32_t(0)); });
(void)({ const Value t104080 = c2_49937; ({ const Value t104081[] = {x_49940, Value((num(y_49941) - ((0.2 + (j_49939 * 0.34)) * num(m3_49938)))), Value((0.1 * num(m3_49938))), Value((0.17 * num(m3_49938))), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t104080, NM(160), SITE(68706), t104081, uint32_t(7)); }); });
(void)({ const Value t104082 = c2_49937; invoke(t104082, NM(161), SITE(68707), nullptr, uint32_t(0)); });
(void)({ const Value t104083 = c2_49937; invoke(t104083, NM(163), SITE(68708), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t104084 = K_49934; ({ const Value t104085[] = {add(get(q2_49935, NM(77), SITE(68709)), Value(4.2)), get(q2_49935, NM(108), SITE(68710)), made(SHAPE(1251), {TX(6558), TX(6559), Value(1.0), TX(6560), TX(625), Value(1.0)})}; invoke(t104084, NM(125), SITE(68711), t104085, uint32_t(3)); }); });
return undefined;
}
// marshchurch 15596
Value w7424(const Call& c) { Globals& G = *now_; (void)c;     Value K_50314 = c[0]; Value i_50315 = c[1]; Value T4_50316 = c[2]; 
Value P14_50317 = f126(K_50314, T4_50316, made(SHAPE(1266), {Value(1.0), Value((less(({ const Value t105119 = T4_50316; ({ const Value t105120[] = {Value(1.0)}; invoke(t105119, NM(126), SITE(69389), t105120, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_50318 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t105121 = P14_50317; ({ const Value t105122[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_396, Value(0.0)}; invoke(t105121, NM(151), SITE(69390), t105122, uint32_t(8)); }); });
(void)({ const Value t105123 = P14_50317; ({ const Value t105124[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_50315, NM(106), SITE(69391)), made(SHAPE(1267), {Value(1.0), white2_50318})}; invoke(t105123, NM(254), SITE(69392), t105124, uint32_t(10)); }); });
(void)({ const Value t105125 = P14_50317; ({ const Value t105126[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t105125, NM(82), SITE(69393), t105126, uint32_t(5)); }); });
Value l_50319 = Value(array());
{ double e_50320 = 1.0;
for (; (e_50320 < 8.0); (e_50320 = (e_50320 + 1.0))) {
(void)({ const Value t105128 = l_50319; ({ const Value t105129[] = {listed({listed({Value(((-13.0) + e_50320)), Value(0.0)}), listed({Value(((-13.0) + e_50320)), Value(11.0)})})}; invoke(t105128, NM(2), SITE(69394), t105129, uint32_t(1)); }); });
} }
(void)({ const Value t105130 = P14_50317; ({ const Value t105131[] = {l_50319, get(P14_50317, NM(239), SITE(69395)), Value(0.5)}; invoke(t105130, NM(246), SITE(69396), t105131, uint32_t(3)); }); });
(void)({ const Value t105132 = P14_50317; ({ const Value t105133[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t105134 = P14_50317; ({ const Value t105135[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t105134, NM(249), SITE(69397), t105135, uint32_t(1)); }); })}; invoke(t105132, NM(245), SITE(69398), t105133, uint32_t(2)); }); });
(void)({ const Value t105136 = P14_50317; ({ const Value t105137[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P14_50317, NM(239), SITE(69399)), Value(0.9)}; invoke(t105136, NM(246), SITE(69400), t105137, uint32_t(3)); }); });
(void)({ const Value t105138 = P14_50317; ({ const Value t105139[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_50318, Value(false)}; invoke(t105138, NM(231), SITE(69401), t105139, uint32_t(5)); }); });
(void)({ const Value t105140 = P14_50317; ({ const Value t105141[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t105140, NM(252), SITE(69402), t105141, uint32_t(3)); }); });
(void)({ const Value t105142 = P14_50317; ({ const Value t105143[] = {Value(30.0), Value(0.0), Value(14.0), TX(82), Value(1.0)}; invoke(t105142, NM(261), SITE(69403), t105143, uint32_t(5)); }); });
(void)({ const Value t105144 = P14_50317; ({ const Value t105145[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(82), Value(3.0)}; invoke(t105144, NM(261), SITE(69404), t105145, uint32_t(5)); }); });
return undefined;
}
// houseboats 16040
Value w7454(const Call& c) { Globals& G = *now_; (void)c;     Value K_50573 = c[0]; Value i_50574 = c[1]; Value T4_50575 = c[2]; 
Value R3_50576 = ({ const Value t105962[] = {K_50573}; call(G.river2_569, undefined, t105962, uint32_t(1)); });
if (!truthy(R3_50576)) {
return undefined;
}
Value y_50577 = ({ const Value t105963 = K_50573; ({ const Value t105964[] = {get(R3_50576, NM(422), SITE(69885)), get(i_50574, NM(108), SITE(69886))}; invoke(t105963, NM(297), SITE(69887), t105964, uint32_t(2)); }); }); double n3_50578 = 4.0;
{ double e_50580 = 0.0;
for (; (e_50580 < n3_50578); (e_50580 = (e_50580 + 1.0))) {
{
Value P15_50581 = ({ Value t105967 = ({ Obj* t105966 = object(2); copyInto(t105966, T4_50575); t105966->put(NM(8), y_50577); Value{t105966}; }); f126(K_50573, t105967, made(SHAPE(1273), {Value(((e_50580 - (n3_50578 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_50582 = ({ Value t105969 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t105969, Jmod(num(({ double t105968 = e_50580; add(Value(t105968), get(i_50574, NM(106), SITE(69888))); })), 4.0)); }); double b_50583 = (0.08 * std::sin(({ double t105970 = (num(get(K_50573, NM(123), SITE(69889))) * 0.7); (t105970 + (e_50580 * 2.0)); })));
(void)({ const Value t105971 = P15_50581; ({ const Value t105972[] = {Value((-6.0)), Value(b_50583), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t105971, NM(82), SITE(69890), t105972, uint32_t(5)); }); });
(void)({ const Value t105973 = P15_50581; ({ const Value t105974[] = {Value((-4.6)), Value((0.8 + b_50583)), Value(8.6), Value(2.5), q2_50582}; invoke(t105973, NM(82), SITE(69891), t105974, uint32_t(5)); }); });
(void)({ const Value t105975 = P15_50581; ({ const Value t105976[] = {Value((-5.0)), Value((3.3 + b_50583)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t105975, NM(82), SITE(69892), t105976, uint32_t(5)); }); });
(void)({ const Value t105977 = P15_50581; ({ const Value t105978[] = {Value((-4.0)), Value((1.4 + b_50583)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t105979 = get(i_50574, NM(106), SITE(69893)); add(t105979, Value(e_50580)); })}; invoke(t105977, NM(254), SITE(69894), t105978, uint32_t(9)); }); });
(void)({ const Value t105980 = P15_50581; ({ const Value t105981[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_50583))}), listed({Value(4.2), Value((1.8 + b_50583))}), listed({Value(6.2), Value((1.8 + b_50583))}), listed({Value(6.2), Value((0.8 + b_50583))})})}), get(P15_50581, NM(239), SITE(69895)), Value(0.7)}; invoke(t105980, NM(246), SITE(69896), t105981, uint32_t(3)); }); });
if (((less(({ const Value t105982 = T4_50575; ({ const Value t105983[] = {Value(3.0), Value(e_50580)}; invoke(t105982, NM(126), SITE(69897), t105983, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K_50573, NM(120), SITE(69898)), NM(104), SITE(69899)), Value(12.0), 1)) && less(get(get(K_50573, NM(171), SITE(69900)), NM(352), SITE(69901)), Value((-3.0)), 1))) {
{
(void)({ const Value t105984 = P15_50581; ({ const Value t105985[] = {Value((-1.0)), Value((3.6 + b_50583)), Value(0.6), Value(1.5), ({ Value t105986 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t105986, double(i32(e_50580) & i32(1.0))); }), Value(false)}; invoke(t105984, NM(82), SITE(69902), t105985, uint32_t(6)); }); });
(void)({ const Value t105987 = P15_50581; ({ const Value t105988[] = {Value((-0.7)), Value((5.4 + b_50583)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t105987, NM(231), SITE(69903), t105988, uint32_t(5)); }); });
}
}
(void)({ const Value t105989[] = {K_50573, P15_50581, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_403, undefined, t105989, uint32_t(5)); });
}
} }
Value P14_50579 = f126(K_50573, ({ Obj* t105990 = object(2); copyInto(t105990, T4_50575); t105990->put(NM(8), y_50577); Value{t105990}; }), undefined);
(void)({ const Value t105991 = P14_50579; ({ const Value t105992[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t105991, NM(82), SITE(69904), t105992, uint32_t(5)); }); });
return undefined;
}
// tollcastle 16108
Value w7457(const Call& c) { Globals& G = *now_; (void)c;     Value K_50612 = c[0]; Value i_50613 = c[1]; Value T4_50614 = c[2]; 
Value R3_50615 = ({ const Value t106077[] = {K_50612}; call(G.river2_569, undefined, t106077, uint32_t(1)); });
if (!truthy(R3_50615)) {
return undefined;
}
Value P14_50616 = ({ Value t106083 = ({ Obj* t106078 = object(2); copyInto(t106078, T4_50614); t106078->put(NM(8), ({ const Value t106079 = K_50612; ({ const Value t106080[] = {get(R3_50615, NM(422), SITE(69954)), get(i_50613, NM(108), SITE(69955))}; invoke(t106079, NM(297), SITE(69956), t106080, uint32_t(2)); }); })); Value{t106078}; }); f126(K_50612, t106083, made(SHAPE(183), {Value((less(({ const Value t106081 = T4_50614; ({ const Value t106082[] = {Value(1.0)}; invoke(t106081, NM(126), SITE(69957), t106082, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_50617 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t106084 = P14_50616; ({ const Value t106085[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t106084, NM(245), SITE(69958), t106085, uint32_t(2)); }); });
(void)({ const Value t106086 = P14_50616; ({ const Value t106087[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_50617}; invoke(t106086, NM(245), SITE(69959), t106087, uint32_t(2)); }); });
(void)({ const Value t106088 = P14_50616; ({ const Value t106089[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t106090 = P14_50616; ({ const Value t106091[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t106090, NM(249), SITE(69960), t106091, uint32_t(1)); }); })}; invoke(t106088, NM(245), SITE(69961), t106089, uint32_t(2)); }); });
for (Walk t106092(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t106092.next();) { Value a2_50618 = t106092.now();
{
(void)({ const Value t106093 = P14_50616; ({ const Value t106094[] = {a2_50618, Value(11.0), Value(3.4), Value(5.0), w_50617}; invoke(t106093, NM(82), SITE(69962), t106094, uint32_t(5)); }); });
(void)({ const Value t106095 = P14_50616; ({ const Value t106096[] = {listed({listed({Value((num(a2_50618) - 0.4)), Value(16.0)}), listed({add(a2_50618, Value(1.7)), Value(20.4)}), listed({add(a2_50618, Value(3.8)), Value(16.0)})}), ({ const Value t106097 = P14_50616; ({ const Value t106098[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t106097, NM(249), SITE(69963), t106098, uint32_t(1)); }); })}; invoke(t106095, NM(245), SITE(69964), t106096, uint32_t(2)); }); });
}
}
(void)({ const Value t106099 = P14_50616; ({ const Value t106100[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_50617}; invoke(t106099, NM(82), SITE(69965), t106100, uint32_t(5)); }); });
(void)({ const Value t106101 = P14_50616; ({ const Value t106102[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t106103 = P14_50616; ({ const Value t106104[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t106103, NM(249), SITE(69966), t106104, uint32_t(1)); }); })}; invoke(t106101, NM(245), SITE(69967), t106102, uint32_t(2)); }); });
(void)({ const Value t106105 = P14_50616; ({ const Value t106106[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_50613, NM(106), SITE(69968)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t106105, NM(254), SITE(69969), t106106, uint32_t(10)); }); });
(void)({ const Value t106107 = P14_50616; ({ const Value t106108[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_50613, NM(106), SITE(69970)), Value(1.0))}; invoke(t106107, NM(254), SITE(69971), t106108, uint32_t(9)); }); });
(void)({ const Value t106109 = P14_50616; ({ const Value t106110[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t106109, NM(252), SITE(69972), t106110, uint32_t(3)); }); });
(void)({ const Value t106111 = P14_50616; ({ const Value t106112[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t106111, NM(252), SITE(69973), t106112, uint32_t(3)); }); });
(void)({ const Value t106113 = P14_50616; ({ const Value t106114[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P14_50616, NM(239), SITE(69974)), Value(0.8)}; invoke(t106113, NM(246), SITE(69975), t106114, uint32_t(3)); }); });
(void)({ const Value t106115[] = {K_50612, P14_50616, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror_403, undefined, t106115, uint32_t(5)); });
return undefined;
}
// terrace 16672
Value w7507(const Call& c) { Globals& G = *now_; (void)c;     Value P14_50979 = c[0]; Value r_50980 = c[1]; Value s2_50981 = c[2]; 
double n3_50982 = (5.0 + double(i32((num(({ const Value t107125[] = {Value(2.0)}; call(r_50980, undefined, t107125, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_50983 = double(i32((num(({ const Value t107126[] = {Value(3.0)}; call(r_50980, undefined, t107126, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_50984 = 0.0;
for (; (e_50984 < n3_50982); (e_50984 = (e_50984 + 1.0))) {
{
double a2_50985 = ((e_50984 - (n3_50982 / 2.0)) * 8.4); double h4_50986 = (6.0 + (less(({ const Value t107128[] = {Value(4.0)}; call(r_50980, undefined, t107128, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t107129 = P14_50979; ({ const Value t107130[] = {Value(a2_50985), Value((-1.0)), Value(8.0), Value((h4_50986 + 1.0)), Value(3.6), ({ Value t107132 = G.BRICKS_594; element(t107132, Jmod((q2_50983 + (less(({ const Value t107131[] = {s2_50981, Value(e_50984)}; call(G.hash_224, undefined, t107131, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_396, Value(0.3), Value(0.2)}; invoke(t107129, NM(151), SITE(70584), t107130, uint32_t(9)); }); });
(void)({ const Value t107133 = P14_50979; ({ const Value t107134[] = {Value((a2_50985 + 1.0)), Value(1.4), Value(2.0), Value(((h4_50986 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_50981, Value(e_50984))}; invoke(t107133, NM(254), SITE(70585), t107134, uint32_t(9)); }); });
if (truthy(double(i32(e_50984) & i32(1.0)))) {
(void)({ const Value t107135 = P14_50979; ({ const Value t107136[] = {Value((a2_50985 + 5.6)), Value((h4_50986 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t107135, NM(82), SITE(70586), t107136, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 16825
Value w7538(const Call& c) { (void)c;   const Value k_51125 = c.fn->held_()[0];  Value R3_51129 = c[0]; 
return Value((truthy(element(R3_51129, k_51125)) ? 1.0 : 0.0));
}
// table 17778
Value w7594(const Call& c) { (void)c;     Value P14_51304 = c[0]; Value a2_51305 = c[1]; Value t107686 = c[2]; if (t107686.undef()) t107686 = Value(1.8); Value w_51306 = t107686; 
(void)({ const Value t107687 = P14_51304; ({ const Value t107688[] = {a2_51305, Value(0.7), w_51306, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t107687, NM(82), SITE(70962), t107688, uint32_t(5)); }); });
(void)({ const Value t107689 = P14_51304; ({ const Value t107690[] = {listed({listed({listed({add(a2_51305, Value(0.2)), Value(0.0)}), listed({add(a2_51305, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_51305, w_51306)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_51305, w_51306)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_51305) - 0.3)), Value(0.42)}), listed({add(a2_51305, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_51305, w_51306)) - 0.2)), Value(0.42)}), listed({add(add(a2_51305, w_51306), Value(0.3)), Value(0.42)})})}), get(P14_51304, NM(239), SITE(70963)), Value(Jmax(1.0, (0.06 * num(get(P14_51304, NM(235), SITE(70964))))))}; invoke(t107689, NM(246), SITE(70965), t107690, uint32_t(3)); }); });
return undefined;
}
// signpost 18080
Value w7620(const Call& c) { Globals& G = *now_; (void)c;     Value K_51476 = c[0]; Value q2_51477 = c[1]; Value T4_51478 = c[2]; 
Value P14_51479 = f126(K_51476, T4_51478, undefined);
(void)({ const Value t108157 = P14_51479; ({ const Value t108158[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t108157, NM(246), SITE(71250), t108158, uint32_t(3)); }); });
for (Walk t108159(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t108159.next();) { const Value t108160 = listOf(t108159.now()); Value b_51480 = element(t108160, 0.0); Value d_51481 = element(t108160, 1.0);
(void)({ const Value t108161 = P14_51479; ({ const Value t108162[] = {(less(d_51481, Value(0.0), 1) ? listed({listed({Value(0.1), b_51480}), listed({Value(1.4), b_51480}), listed({Value(1.7), add(b_51480, Value(0.16))}), listed({Value(1.4), add(b_51480, Value(0.32))}), listed({Value(0.1), add(b_51480, Value(0.32))})}) : listed({listed({Value((-0.1)), b_51480}), listed({Value((-1.4)), b_51480}), listed({Value((-1.7)), add(b_51480, Value(0.16))}), listed({Value((-1.4)), add(b_51480, Value(0.32))}), listed({Value((-0.1)), add(b_51480, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t108161, NM(245), SITE(71251), t108162, uint32_t(2)); }); });
}
if (truthy(({ const Value t108163[] = {K_51476}; call(G.out_640, undefined, t108163, uint32_t(1)); }))) {
{
(void)({ const Value t108164[] = {K_51476, q2_51477, Value(1.9), made(SHAPE(1293), {TX(72), Value((-1.0)), Value(2.0), TX(6602), TX(380)})}; call(G.one2_642, undefined, t108164, uint32_t(4)); });
(void)({ const Value t108165[] = {K_51476, q2_51477, Value(2.8), made(SHAPE(1294), {TX(619), Value((-1.0)), TX(61), TX(6556)}), Value(1.0)}; call(G.one2_642, undefined, t108165, uint32_t(5)); });
}
}
return undefined;
}
// scouts 18515
Value w7657(const Call& c) { Globals& G = *now_; (void)c;     Value K_51734 = c[0]; Value q2_51735 = c[1]; Value T4_51736 = c[2]; 
Value P14_51737 = f126(K_51734, T4_51736, undefined);
for (Walk t108944(listed({Value((-5.0)), Value(1.6)})); t108944.next();) { Value a2_51738 = t108944.now();
{
(void)({ const Value t108945 = P14_51737; ({ const Value t108946[] = {listed({listed({Value((num(a2_51738) - 2.3)), Value(0.0)}), listed({Value((num(a2_51738) - 1.7)), Value(1.7)}), listed({Value((num(a2_51738) - 0.15)), Value(3.0)}), listed({add(a2_51738, Value(0.15)), Value(3.0)}), listed({add(a2_51738, Value(1.7)), Value(1.7)}), listed({add(a2_51738, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t108945, NM(245), SITE(71753), t108946, uint32_t(2)); }); });
(void)({ const Value t108947 = P14_51737; ({ const Value t108948[] = {listed({listed({Value((num(a2_51738) - 0.4)), Value(0.0)}), listed({a2_51738, Value(1.9)}), listed({add(a2_51738, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t108947, NM(245), SITE(71754), t108948, uint32_t(2)); }); });
(void)({ const Value t108949 = P14_51737; ({ const Value t108950[] = {listed({listed({listed({Value((num(a2_51738) - 0.3)), Value(2.8)}), listed({add(a2_51738, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_51738, Value(0.3)), Value(2.8)}), listed({Value((num(a2_51738) - 0.4)), Value(3.5)})})}), get(P14_51737, NM(239), SITE(71755)), Value(1.0)}; invoke(t108949, NM(246), SITE(71756), t108950, uint32_t(3)); }); });
}
}
(void)({ const Value t108951 = P14_51737; ({ const Value t108952[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_51737, NM(239), SITE(71757)), Value(1.2)}; invoke(t108951, NM(246), SITE(71758), t108952, uint32_t(3)); }); });
(void)({ const Value t108953 = P14_51737; ({ const Value t108954[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K_51734, NM(123), SITE(71759))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K_51734, NM(123), SITE(71760))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t108953, NM(245), SITE(71761), t108954, uint32_t(2)); }); });
if (truthy(({ const Value t108956 = ({ const Value t108955[] = {K_51734}; call(G.warm3_641, undefined, t108955, uint32_t(1)); }); !truthy(t108956) ? t108956 : Value(less(get(get(K_51734, NM(171), SITE(71762)), NM(352), SITE(71763)), Value((-12.0)), 1)); }))) {
{
{ double e_51739 = 0.0;
for (; (e_51739 < 5.0); (e_51739 = (e_51739 + 1.0))) {
(void)({ const Value t108958 = K_51734; ({ const Value t108959[] = {Value(({ double t108960 = (num(get(q2_51735, NM(77), SITE(71764))) - 2.0); (t108960 + (e_51739 * 1.4)); })), get(q2_51735, NM(108), SITE(71765)), ({ const Value t108961[] = {K_51734, ({ Value t108962 = get(q2_51735, NM(110), SITE(71766)); add(t108962, Value(e_51739)); }), made(SHAPE(1305), {TX(6632), TX(6633), Value(0.0), (truthy(double(i32(e_51739) & i32(1.0))) ? TX(866) : TX(61)), TX(1976), Value(((e_51739 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_401, undefined, t108961, uint32_t(3)); })}; invoke(t108958, NM(125), SITE(71767), t108959, uint32_t(3)); }); });
} }
(void)({ const Value t108963 = P14_51737; ({ const Value t108964[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t108963, NM(259), SITE(71768), t108964, uint32_t(6)); }); });
(void)({ const Value t108965 = P14_51737; ({ const Value t108966[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t108965, NM(257), SITE(71769), t108966, uint32_t(6)); }); });
}
}
return undefined;
}
// function 20094
Value w7708(const Call& c) { Globals& G = *now_; (void)c;     Value i_51881 = c[0]; 
double row7_51882 = Jmod(num(i_51881), 6.0); double y_51883 = (1.36 + (row7_51882 * 0.36)); double a2_51884 = ({ double t109154 = (less(i_51881, Value(6.0), 0) ? (-11.75) : (-5.05)); (t109154 + (0.3 * num(({ const Value t109153[] = {i_51881, Value(61.0)}; call(G.hash_224, undefined, t109153, uint32_t(2)); })))); }); double b_51885 = ({ double t109156 = (less(i_51881, Value(6.0), 0) ? (-5.75) : 1.05); (t109156 - (0.35 * num(({ const Value t109155[] = {i_51881, Value(62.0)}; call(G.hash_224, undefined, t109155, uint32_t(2)); })))); });
return glue({TX(1643), ({ const Value t109157 = Value(a2_51884); ({ const Value t109158[] = {Value(2.0)}; invoke(t109157, NM(174), SITE(71835), t109158, uint32_t(1)); }); }), TX(197), ({ const Value t109159 = Value((y_51883 + 0.02)); ({ const Value t109160[] = {Value(2.0)}; invoke(t109159, NM(174), SITE(71836), t109160, uint32_t(1)); }); }), TX(1525), ({ const Value t109161 = Value((a2_51884 - 0.06)); ({ const Value t109162[] = {Value(2.0)}; invoke(t109161, NM(174), SITE(71837), t109162, uint32_t(1)); }); }), TX(197), ({ const Value t109163 = Value((y_51883 + 0.18)); ({ const Value t109164[] = {Value(2.0)}; invoke(t109163, NM(174), SITE(71838), t109164, uint32_t(1)); }); }), TX(197), ({ const Value t109165 = Value(a2_51884); ({ const Value t109166[] = {Value(2.0)}; invoke(t109165, NM(174), SITE(71839), t109166, uint32_t(1)); }); }), TX(197), ({ const Value t109167 = Value((y_51883 + 0.35)); ({ const Value t109168[] = {Value(2.0)}; invoke(t109167, NM(174), SITE(71840), t109168, uint32_t(1)); }); }), TX(1894), ({ const Value t109169 = Value(b_51885); ({ const Value t109170[] = {Value(2.0)}; invoke(t109169, NM(174), SITE(71841), t109170, uint32_t(1)); }); }), TX(197), ({ const Value t109171 = Value((y_51883 + 0.32)); ({ const Value t109172[] = {Value(2.0)}; invoke(t109171, NM(174), SITE(71842), t109172, uint32_t(1)); }); }), TX(1525), ({ const Value t109173 = Value((b_51885 + 0.05)); ({ const Value t109174[] = {Value(2.0)}; invoke(t109173, NM(174), SITE(71843), t109174, uint32_t(1)); }); }), TX(197), ({ const Value t109175 = Value((y_51883 + 0.18)); ({ const Value t109176[] = {Value(2.0)}; invoke(t109175, NM(174), SITE(71844), t109176, uint32_t(1)); }); }), TX(197), ({ const Value t109177 = Value(b_51885); ({ const Value t109178[] = {Value(2.0)}; invoke(t109177, NM(174), SITE(71845), t109178, uint32_t(1)); }); }), TX(197), ({ const Value t109179 = Value((y_51883 + 0.04)); ({ const Value t109180[] = {Value(2.0)}; invoke(t109179, NM(174), SITE(71846), t109180, uint32_t(1)); }); }), TX(3689)});
}
// isCar 20173
Value w7720(const Call& c) { Globals& G = *now_; (void)c;     Value k_51903 = c[0]; 
return Value((isIn(k_51903, G.CARS_723) || isIn(k_51903, G.JOINT_726)));
}
// soon 22874
Value w7940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t111893 = c[0]; if (t111893.undef()) t111893 = get(get(self, NM(828), SITE(74600)), NM(167), SITE(74601)); Value v_52962 = t111893; 
return ({ const Value t111894[] = {Value(((22.0 - std::fabs(num(v_52962))) / 11.0))}; call(G.clamp4_220, undefined, t111894, uint32_t(1)); });
}
// way 22971
Value w7947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53009 = c[0]; Value t_53010 = c[1]; Value me_53011 = c[2]; Value W8_53012 = c[3]; Value t112053 = c[4]; if (t112053.undef()) t112053 = Value(false); Value ask2_53013 = t112053; 
Value S37_53014 = get(self, NM(598), SITE(74793));
(void)({ const Value t112054 = (less(get(o_53009, NM(114), SITE(74794)), Value(0.0), 1) ? o_53009 : null); set(S37_53014, NM(295), t112054, SITE(74795)); t112054; });
Value r_53015 = ({ const Value t112055 = self; ({ const Value t112056[] = {o_53009, t_53010, me_53011, W8_53012, ask2_53013}; invoke(t112055, NM(2771), SITE(74796), t112056, uint32_t(5)); }); });
(void)({ const Value t112057 = null; set(S37_53014, NM(295), t112057, SITE(74797)); t112057; });
return r_53015;
}
// function 23462
Value w7980(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_53220 = c[0]; 
return ({ const bool t112813 = !truthy(element(q2_53220, 3.0)); t112813 ? Value(t112813) : ({ const Value t112810 = q2_53220; const Value t112811 = element(t112810, Value(3.0)); ({ const Value t112812[] = {get(self, NM(937), SITE(75596))}; call(t112811, t112810, t112812, uint32_t(1)); }); }); });
}
// drink 24836
Value w8048(const Call& c) { Globals& G = *now_; (void)c;     Value t_53709 = c[0]; 
Value u_53710 = ({ const Value t114509[] = {t_53709, Value(5.0), Value(1.4)}; call(G.tog_855, undefined, t114509, uint32_t(3)); });
return made(SHAPE(1363), {({ const Value t114510[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_53710}; call(G.mid2_856, undefined, t114510, uint32_t(3)); }), G.E_858, Value(((-0.35) * num(u_53710)))});
}
// seedOf 26152
Value w8180(const Call& c) { Globals& G = *now_; (void)c;     Value o_53948 = c[0]; 
return Value((truthy(({ const Value t114915 = ({ const Value t114913 = global(NM(1041), SITE(77716)); ({ const Value t114914[] = {Value(num(get(o_53948, NM(49), SITE(77717))))}; invoke(t114913, NM(1220), SITE(77718), t114914, uint32_t(1)); }); }); !truthy(t114915) ? t114915 : Value(!equal(get(o_53948, NM(49), SITE(77719)), null)); })) ? Jmod(num(({ const Value t114904[] = {({ const Value t114905[] = {get(o_53948, NM(49), SITE(77712))}; call(G.abs2_870, undefined, t114905, uint32_t(1)); })}; call(G.floor_874, undefined, t114904, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t114906[] = {({ double t114912 = (num(({ const Value t114907 = get(o_53948, NM(135), SITE(77713)); truthy(t114907) ? t114907 : Value(1.0); })) * 7919.0); add(Value(t114912), ({ const Value t114910 = ({ const Value t114908[] = {({ const Value t114909 = get(o_53948, NM(161), SITE(77714)); truthy(t114909) ? t114909 : TX(269); })}; call(G.rgb3_878, undefined, t114908, uint32_t(1)); }); ({ const Value t114911[] = {Value(function(w8181, "", 2, {}, 2)), Value(0.0)}; invoke(t114910, NM(498), SITE(77715), t114911, uint32_t(2)); }); })); })}; call(G.floor_874, undefined, t114906, uint32_t(1)); })), 9973.0)));
}
// paved 29054
Value w8226(const Call& c) { (void)c;     Value q2_54136 = c[0]; Value side7_54137 = c[1]; 
return (less(side7_54137, Value(0.0), 0) ? get(q2_54136, NM(337), SITE(77881)) : get(q2_54136, NM(1305), SITE(77882)));
}
// function 30540
Value w8380(const Call& c) { (void)c;   Box* x_54669 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t116757 = listOf(c[0]); Value s2_54673 = element(t116757, 0.0); 
return Value(less(s2_54673, x_54669->v, 0));
}
// function 31368
Value w8442(const Call& c) { (void)c;   const Value S37_54918 = c.fn->held_()[0]; const Value X_54923 = c.fn->held_()[1];  Value a2_54927 = c[0]; Value i_54928 = c[1]; 
return ({ const Value t117837 = a2_54927; ({ const Value t117838[] = {({ Value t117839 = get(S37_54918, NM(7), SITE(80074)); add(t117839, element(X_54923, i_54928)); }), ({ Value t117840 = get(S37_54918, NM(108), SITE(80075)); add(t117840, Value((less(i_54928, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t117837, NM(916), SITE(80076), t117838, uint32_t(2)); }); });
}
// ends 33946
Value w8470(const Call& c) { (void)c;     Value S37_54989 = c[0]; Value g_54990 = c[1]; 
return listed({Value(({ double t118044 = ({ Value t118043 = get(g_54990, NM(77), SITE(80228)); (num(t118043) - num(get(get(S37_54989, NM(927), SITE(80229)), NM(77), SITE(80230)))); }); (t118044 - (num(get(g_54990, NM(58), SITE(80231))) / 2.0)); })), Value(({ double t118046 = ({ Value t118045 = get(g_54990, NM(77), SITE(80232)); (num(t118045) - num(get(get(S37_54989, NM(927), SITE(80233)), NM(77), SITE(80234)))); }); (t118046 + (num(get(g_54990, NM(58), SITE(80235))) / 2.0)); })), Value((30.0 - num(get(g_54990, NM(852), SITE(80236)))))});
}
// function 35940
Value w8528(const Call& c) { (void)c;     Value a2_55168 = c[0]; 
return Value(({ const double t119364 = 1.0; set(a2_55168, NM(114), Value(t119364), SITE(81166)); t119364; }));
}
// clamp6 36993
Value w8579(const Call& c) { (void)c;     Value x_55317 = c[0]; Value t120160 = c[1]; if (t120160.undef()) t120160 = Value(0.0); Value a2_55318 = t120160; Value t120161 = c[2]; if (t120161.undef()) t120161 = Value(1.0); Value b_55319 = t120161; 
return (less(x_55317, a2_55318, 0) ? a2_55318 : (less(x_55317, b_55319, 1) ? b_55319 : x_55317));
}
// function 37839
Value w8690(const Call& c) { (void)c;   const Value H6_55661 = c.fn->held_()[0];  Value p_55674 = c[0]; 
return element(element(H6_55661, get(p_55674, NM(49), SITE(82909))), 0.0);
}
// function 37891
Value w8705(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55713 = c.fn->held_()[0]; const Value h4_55717 = c.fn->held_()[1]; const Value z_55714 = c.fn->held_()[2];  Value b_55719 = c[0]; 
return Value(((({ Value t121527 = get(get(b_55719, NM(95), SITE(83001)), NM(111), SITE(83002)); equal(t121527, ({ 0.0; undefined; })); }) && ({ Value t121529 = ({ const Value t121528[] = {Value((num(get(get(b_55719, NM(95), SITE(83003)), NM(7), SITE(83004))) - num(x_55713)))}; call(G.abs7_1162, undefined, t121528, uint32_t(1)); }); less(t121529, add(get(b_55719, NM(4), SITE(83005)), h4_55717), 0); })) && ({ Value t121531 = ({ const Value t121530[] = {Value((num(get(get(b_55719, NM(95), SITE(83006)), NM(108), SITE(83007))) - num(z_55714)))}; call(G.abs7_1162, undefined, t121530, uint32_t(1)); }); less(t121531, add(get(b_55719, NM(217), SITE(83008)), Value(0.22)), 0); })));
}
// kindsOf 40032
Value w8875(const Call& c) { Globals& G = *now_; (void)c;     Value i_56717 = c[0]; 
return ({ const Value t123591 = G.kinds3_1221; const Value t123592 = i_56717; Value t123590 = element(t123591, t123592); if (t123590.none()) { t123590 = ({ const Value t123593 = global(NM(50), SITE(84517)); ({ const Value t123594[] = {({ const Value t123600 = ({ const Value t123598 = ({ const Value t123596 = ({ const Value t123595 = element(G.KIND9_1220, i_56717); truthy(t123595) ? t123595 : TX(2); }); ({ const Value t123597[] = {regex(TX(1388), "")}; invoke(t123596, NM(20), SITE(84518), t123597, uint32_t(1)); }); }); ({ const Value t123599[] = {global(NM(501), SITE(84519))}; invoke(t123598, NM(52), SITE(84520), t123599, uint32_t(1)); }); }); ({ const Value t123601[] = {Value(function(w8876, "", 1, {i_56717}, 2))}; invoke(t123600, NM(16), SITE(84521), t123601, uint32_t(1)); }); })}; invoke(t123593, NM(1080), SITE(84522), t123594, uint32_t(1)); }); }); put(t123591, t123592, t123590); } t123590; });
}
// function 46738
Value w9200(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_57734 = c.fn->held_()[0]; const Value k_57735 = c.fn->held_()[1]; Box* n3_57736 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t125493 = c[0]; if (t125493.undef()) t125493 = Value(0.0); Value a2_57737 = t125493; Value t125494 = c[1]; if (t125494.undef()) t125494 = Value(1.0); Value b_57738 = t125494; 
return add(a2_57737, Value(({ double t125496 = (num(b_57738) - num(a2_57737)); (t125496 * num(({ const Value t125495[] = {seed2_57734, k_57735, (n3_57736->v = Value((num(n3_57736->v) + 1.0)))}; call(G.hash_224, undefined, t125495, uint32_t(3)); }))); })));
}
// function 47173
Value w9228(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_58066 = c.fn->held_()[0]; const Value a2_58070 = c.fn->held_()[1]; const Value s2_58072 = c.fn->held_()[2]; const Value w_58071 = c.fn->held_()[3]; const Value ph_58068 = c.fn->held_()[4]; const Value old3_58073 = c.fn->held_()[5];  Value x_58074 = c[0]; Value y_58075 = c[1]; 
double u_58076 = (num(x_58074) / num(W8_58066)); double c2_58077 = ({ double t125978 = (0.5 + (((num(a2_58070) * (num(x_58074) - (num(W8_58066) / 2.0))) / num(W8_58066)) * 4.0)); (t125978 + (0.02 * num(({ const Value t125977[] = {add(Value((num(x_58074) * 0.1)), s2_58072), Value(0.3)}; call(G.fb_1376, undefined, t125977, uint32_t(2)); })))); }); double k_58078 = (num(w_58071) * num(({ const Value t125979[] = {Value(0.45), Value(1.2), Value(u_58076)}; call(G.mix3_221, undefined, t125979, uint32_t(3)); }))); double v_58079 = ((num(y_58075) - c2_58077) / k_58078); Value t_58080 = ({ const Value t125980[] = {add(Value((num(x_58074) * 0.9)), s2_58072), Value(({ double t125981 = (num(y_58075) * 1.2); (t125981 + (num(ph_58068) * 0.01)); }))}; call(G.fb_1376, undefined, t125980, uint32_t(2)); }); double b_58081 = std::exp((((-v_58079) * v_58079) * ((v_58079 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1378 = ({ const Value t125982[] = {Value(({ double t125990 = ({ double t125986 = ({ double t125984 = (b_58081 * (1.0 + ((1.1 * num(old3_58073)) * num(t_58080)))); (t125984 * num(({ const Value t125983[] = {Value(u_58076), Value(0.0), Value(0.12)}; call(G.ease_223, undefined, t125983, uint32_t(3)); }))); }); (t125986 * (1.0 - num(({ const Value t125985[] = {Value(u_58076), Value(0.6), Value(1.0)}; call(G.ease_223, undefined, t125985, uint32_t(3)); })))); }); (t125990 * (1.0 - ({ double t125989 = (0.7 * num(old3_58073)); (t125989 * num(({ const Value t125987[] = {({ const Value t125988[] = {add(Value((num(x_58074) * 0.16)), s2_58072), Value(0.7)}; call(G.fb_1376, undefined, t125988, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_223, undefined, t125987, uint32_t(3)); }))); }))); }))}; call(G.clamp4_220, undefined, t125982, uint32_t(1)); }));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.15 * (1.0 - b_58081))));
return undefined;
}
// function 48628
Value w9298(const Call& c) { (void)c;     Value a2_58495 = c[0]; Value e_58496 = c[1]; 
return add(a2_58495, element(e_58496, 1.0));
}
// function 49867
Value w9392(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_58951 = c.fn->held_()[0]; const Value o_58958 = c.fn->held_()[1]; const Value z_58959 = c.fn->held_()[2];   
return ({ const Value t128720 = self; ({ const Value t128721[] = {K_58951, o_58958, z_58959}; invoke(t128720, NM(258), SITE(87652), t128721, uint32_t(3)); }); });
}
// still 52195
Value w9633(const Call& c) { Globals& G = *now_; (void)c;     Value x_60498 = c[0]; Value V3_60499 = c[1]; Value P14_60500 = c[2]; Value s2_60501 = c[3]; 
const Value t131887 = V3_60499; needObject(t131887); Value k_60502 = get(t131887, NM(135), SITE(90013)); Value X_60503 = get(t131887, NM(83), SITE(90014)); Value g_60504 = get(t131887, NM(8), SITE(90015)); Value w_60505 = get(t131887, NM(4), SITE(90016)); Value h4_60506 = get(t131887, NM(182), SITE(90017)); Value B12_60507 = get(V3_60499, NM(88), SITE(90018)); Value R3_60508 = ({ const Value t131888[] = {Value(37.0)}; call(G.rng_1559, undefined, t131888, uint32_t(1)); }); Value p_60509 = ({ const Value t131889[] = {x_60498, k_60502}; construct(G.Pen2_1493, t131889, uint32_t(2)); }); double L3_60510 = (num(w_60505) / num(k_60502));
Value G16_60511 = ({ const Value t131890 = x_60498; ({ const Value t131891[] = {Value(0.0), Value(0.0), Value(0.0), B12_60507}; invoke(t131890, NM(265), SITE(90019), t131891, uint32_t(4)); }); });
(void)({ const Value t131892 = G16_60511; ({ const Value t131893[] = {Value(0.0), TX(7203)}; invoke(t131892, NM(43), SITE(90020), t131893, uint32_t(2)); }); });
(void)({ const Value t131894 = G16_60511; ({ const Value t131895[] = {Value(1.0), TX(7204)}; invoke(t131894, NM(43), SITE(90021), t131895, uint32_t(2)); }); });
(void)({ const Value t131896 = G16_60511; set(x_60498, NM(25), t131896, SITE(90022)); t131896; });
(void)({ const Value t131897 = x_60498; ({ const Value t131898[] = {Value(0.0), Value(0.0), w_60505, B12_60507}; invoke(t131897, NM(44), SITE(90023), t131898, uint32_t(4)); }); });
(void)({ const Value t131899 = p_60509; ({ const Value t131900[] = {Value(0.0), B12_60507, Value(function(w9634, "", 1, {Value(L3_60510), R3_60508}, 2))}; invoke(t131899, NM(53), SITE(90024), t131900, uint32_t(3)); }); });
(void)(G16_60511 = ({ const Value t131901 = x_60498; ({ const Value t131902[] = {Value(0.0), B12_60507, Value(0.0), g_60504}; invoke(t131901, NM(265), SITE(90025), t131902, uint32_t(4)); }); }));
(void)({ const Value t131903 = G16_60511; ({ const Value t131904[] = {Value(0.0), TX(7205)}; invoke(t131903, NM(43), SITE(90026), t131904, uint32_t(2)); }); });
(void)({ const Value t131905 = G16_60511; ({ const Value t131906[] = {Value(1.0), TX(7206)}; invoke(t131905, NM(43), SITE(90027), t131906, uint32_t(2)); }); });
(void)({ const Value t131907 = G16_60511; set(x_60498, NM(25), t131907, SITE(90028)); t131907; });
(void)({ const Value t131908 = x_60498; ({ const Value t131909[] = {Value(0.0), B12_60507, w_60505, Value((num(h4_60506) - num(B12_60507)))}; invoke(t131908, NM(44), SITE(90029), t131909, uint32_t(4)); }); });
{ double n3_60519 = 0.0;
for (; (n3_60519 < (L3_60510 * 110.0)); (n3_60519 = (n3_60519 + 1.0))) {
{
(void)({ const Value t131911 = (less(call(R3_60508, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(7207) : TX(7208)); set(x_60498, NM(25), t131911, SITE(90030)); t131911; });
(void)({ const Value t131912 = x_60498; ({ const Value t131913[] = {Value((num(call(R3_60508, undefined, nullptr, uint32_t(0))) * num(w_60505))), add(B12_60507, Value(({ Value t131914 = call(R3_60508, undefined, nullptr, uint32_t(0)); (num(t131914) * (num(h4_60506) - num(B12_60507))); }))), Value(2.0), Value(1.4)}; invoke(t131912, NM(44), SITE(90031), t131913, uint32_t(4)); }); });
}
} }
(void)({ const Value t131915 = TX(7209); set(x_60498, NM(158), t131915, SITE(90032)); t131915; });
for (Walk t131916(listed({Value(0.2), Value(0.04)})); t131916.next();) { Value y_60520 = t131916.now();
{
(void)({ const double t131917 = (0.1 * num(k_60502)); set(x_60498, NM(162), Value(t131917), SITE(90033)); t131917; });
(void)({ const Value t131918 = x_60498; invoke(t131918, NM(159), SITE(90034), nullptr, uint32_t(0)); });
(void)({ const Value t131919 = x_60498; ({ const Value t131920[] = {Value(0.0), Value((num(g_60504) - (num(y_60520) * num(k_60502))))}; invoke(t131919, NM(166), SITE(90035), t131920, uint32_t(2)); }); });
(void)({ const Value t131921 = x_60498; ({ const Value t131922[] = {({ const Value t131923[] = {Value((num(get(P14_60500, NM(341), SITE(90036))) - 0.5))}; call(X_60503, undefined, t131923, uint32_t(1)); }), Value((num(g_60504) - (num(y_60520) * num(k_60502))))}; invoke(t131921, NM(165), SITE(90037), t131922, uint32_t(2)); }); });
(void)({ const Value t131924 = x_60498; invoke(t131924, NM(163), SITE(90038), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// edgeOf 54962
Value w9794(const Call& c) { Globals& G = *now_; (void)c;     Value col_61340 = c[0]; Value line8_61341 = c[1]; 
return ({ const Value t133551[] = {({ const Value t133552[] = {col_61340, line8_61341, Value(0.34)}; call(G.mixc2_1626, undefined, t133552, uint32_t(3)); }), ({ const Value t133553[] = {col_61340, G.BLACK7_1702, Value(0.66)}; call(G.mixc2_1626, undefined, t133553, uint32_t(3)); }), ({ const Value t133554[] = {Value(({ double t133556 = ({ double t133555 = (num(element(col_61340, 0.0)) * 0.3); (t133555 + (num(element(col_61340, 1.0)) * 0.59)); }); (t133556 + (num(element(col_61340, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_223, undefined, t133554, uint32_t(3)); })}; call(G.mixc2_1626, undefined, t133551, uint32_t(3)); });
}
// foot3 60311
Value w9897(const Call& c) { Globals& G = *now_; (void)c;     Value K_62051 = c[0]; Value i_62052 = c[1]; 
double z_62053 = 66.0; Value sd_62054 = get(i_62052, NM(106), SITE(92243)); Value P14_62055 = ({ const Value t135444[] = {K_62051, get(i_62052, NM(77), SITE(92244)), Value(z_62053), sd_62054}; call(G.at3_1784, undefined, t135444, uint32_t(4)); });
if (truthy(({ const Value t135445[] = {K_62051}; call(G.snowy_1785, undefined, t135445, uint32_t(1)); }))) {
{
(void)({ const Value t135446 = P14_62055; ({ const Value t135447[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t135446, NM(82), SITE(92245), t135447, uint32_t(5)); }); });
(void)({ const Value t135448 = P14_62055; ({ const Value t135449[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t135450 = P14_62055; ({ const Value t135451[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t135450, NM(249), SITE(92246), t135451, uint32_t(1)); }); })}; invoke(t135448, NM(245), SITE(92247), t135449, uint32_t(2)); }); });
(void)({ const Value t135452 = P14_62055; ({ const Value t135453[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t135454 = K_62051; ({ const Value t135455[] = {({ const Value t135456 = K_62051; ({ const Value t135457[] = {({ const Value t135458 = get(K_62051, NM(171), SITE(92248)); ({ const Value t135459[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t135458, NM(267), SITE(92249), t135459, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t135460 = get(K_62051, NM(171), SITE(92250)); ({ const Value t135461[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t135460, NM(101), SITE(92251), t135461, uint32_t(4)); }); }))))}; invoke(t135456, NM(234), SITE(92252), t135457, uint32_t(3)); }); })}; invoke(t135454, NM(233), SITE(92253), t135455, uint32_t(1)); }); })}; invoke(t135452, NM(82), SITE(92254), t135453, uint32_t(5)); }); });
(void)({ const Value t135462 = P14_62055; ({ const Value t135463[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED8_1779}; invoke(t135462, NM(82), SITE(92255), t135463, uint32_t(5)); }); });
(void)({ const Value t135464 = P14_62055; ({ const Value t135465[] = {TX(7227), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t135464, NM(37), SITE(92256), t135465, uint32_t(4)); }); });
(void)({ const Value t135466 = P14_62055; ({ const Value t135467[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t135466, NM(245), SITE(92257), t135467, uint32_t(2)); }); });
(void)({ const Value t135468 = P14_62055; ({ const Value t135469[] = {({ Arr* t135470 = array(2); t135470->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t135470, ({ const Value t135471 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t135472[] = {Value(function(w9899, "", 1, {}, 2))}; invoke(t135471, NM(16), SITE(92258), t135472, uint32_t(1)); }); })); Value{t135470}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t135468, NM(246), SITE(92259), t135469, uint32_t(3)); }); });
if (truthy(({ const Value t135474 = ({ const Value t135473[] = {K_62051}; call(G.out3_1786, undefined, t135473, uint32_t(1)); }); !truthy(t135474) ? t135474 : Value(less(get(get(K_62051, NM(171), SITE(92260)), NM(352), SITE(92261)), Value((-3.0)), 1)); }))) {
{
{ double e_62060 = 0.0;
for (; (e_62060 < 6.0); (e_62060 = (e_62060 + 1.0))) {
{
double u_62061 = Jmod(({ double t135478 = ((num(get(K_62051, NM(123), SITE(92262))) * 0.6) / 26.0); (t135478 + (({ double t135477 = e_62060; (t135477 + (0.7 * num(({ const Value t135476[] = {sd_62054, Value(e_62060), Value(41.0)}; call(G.hash_224, undefined, t135476, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_62062 = ((-20.0) + (26.0 * u_62061)); double y_62063 = (0.5 + (2.1 * u_62061)); double w_62064 = (1.1 * num(get(P14_62055, NM(235), SITE(92263))));
(void)({ const Value t135479[] = {K_62051, ({ const Value t135480 = P14_62055; ({ const Value t135481[] = {Value(x_62062)}; invoke(t135480, NM(83), SITE(92264), t135481, uint32_t(1)); }); }), ({ const Value t135482 = P14_62055; ({ const Value t135483[] = {Value(y_62063)}; invoke(t135482, NM(241), SITE(92265), t135483, uint32_t(1)); }); }), Value(w_62064), Value(0.0), ({ const Value t135484 = K_62051; ({ const Value t135485[] = {({ const Value t135486 = get(K_62051, NM(171), SITE(92266)); ({ const Value t135487[] = {({ const Value t135488[] = {({ Value t135489 = G.SUITS2_1782; element(t135489, Jmod(num(add(Value((e_62060 * 2.0)), sd_62054)), 9.0)); })}; call(G.hex4_1800, undefined, t135488, uint32_t(1)); })}; invoke(t135486, NM(267), SITE(92267), t135487, uint32_t(1)); }); })}; invoke(t135484, NM(233), SITE(92268), t135485, uint32_t(1)); }); })}; call(G.rider3_1799, undefined, t135479, uint32_t(6)); });
}
} }
Value g_62059 = ({ const Value t135490[] = {K_62051, Value(9.0), Value(0.8), Value((num(f9898(1.0, sd_62054)) * 2.0))}; call(G.toFro_399, undefined, t135490, uint32_t(4)); });
{ double e_62065 = 0.0;
for (; (e_62065 < 6.0); (e_62065 = (e_62065 + 1.0))) {
{
double x_62066 = ({ Value t135493 = add(Value(20.0), get(g_62059, NM(7), SITE(92269))); (num(t135493) - (({ Value t135492 = get(g_62059, NM(114), SITE(92270)); (num(t135492) * e_62065); }) * 1.9)); });
(void)({ const Value t135494[] = {K_62051, ({ const Value t135495 = P14_62055; ({ const Value t135496[] = {Value(x_62066)}; invoke(t135495, NM(83), SITE(92271), t135496, uint32_t(1)); }); }), ({ const Value t135497 = P14_62055; ({ const Value t135498[] = {Value((-0.3))}; invoke(t135497, NM(241), SITE(92272), t135498, uint32_t(1)); }); }), Value(({ double t135499 = (truthy(e_62065) ? 1.12 : 1.76); (t135499 * num(get(P14_62055, NM(235), SITE(92273)))); })), Value((0.5 * std::sin(({ double t135500 = (num(get(K_62051, NM(123), SITE(92274))) * 1.4); (t135500 + e_62065); })))), ({ const Value t135501 = K_62051; ({ const Value t135502[] = {({ const Value t135503 = get(K_62051, NM(171), SITE(92275)); ({ const Value t135504[] = {(truthy(e_62065) ? ({ const Value t135505[] = {({ Value t135506 = G.SUITS2_1782; element(t135506, Jmod(num(add(Value(e_62065), sd_62054)), 9.0)); })}; call(G.hex4_1800, undefined, t135505, uint32_t(1)); }) : G.RED8_1779)}; invoke(t135503, NM(267), SITE(92276), t135504, uint32_t(1)); }); })}; invoke(t135501, NM(233), SITE(92277), t135502, uint32_t(1)); }); })}; call(G.rider3_1799, undefined, t135494, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t135507 = P14_62055; ({ const Value t135508[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t135507, NM(255), SITE(92278), t135508, uint32_t(5)); }); });
(void)({ const Value t135509 = P14_62055; ({ const Value t135510[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t135509, NM(247), SITE(92279), t135510, uint32_t(6)); }); });
(void)({ const Value t135511 = P14_62055; ({ const Value t135512[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t135511, NM(231), SITE(92280), t135512, uint32_t(4)); }); });
if ((less(get(get(K_62051, NM(120), SITE(92281)), NM(104), SITE(92282)), Value((-1.5)), 0) && (less(get(get(K_62051, NM(171), SITE(92283)), NM(203), SITE(92284)), Value(0.2), 1) || less(f9898(2.0, sd_62054), Value(0.4), 0)))) {
{ double e_62067 = 0.0;
for (; (e_62067 < 16.0); (e_62067 = (e_62067 + 1.0))) {
{
Value u_62068 = ({ Value t135514 = get(K_62051, NM(123), SITE(92285)); f58(t135514, 0.32, e_62067, Value(16.0), sd_62054); });
(void)({ Value t135523 = get(K_62051, NM(128), SITE(92286)); Value t135524 = ({ const Value t135515 = P14_62055; ({ const Value t135516[] = {Value((37.0 - (13.0 * num(u_62068))))}; invoke(t135515, NM(83), SITE(92287), t135516, uint32_t(1)); }); }); Value t135525 = ({ const Value t135517 = P14_62055; ({ const Value t135518[] = {Value(({ double t135519 = (2.6 + (5.2 * num(u_62068))); (t135519 - ((5.4 * num(u_62068)) * num(u_62068))); }))}; invoke(t135517, NM(241), SITE(92288), t135518, uint32_t(1)); }); }); double t135526 = ({ double t135520 = (0.5 + (2.6 * num(u_62068))); (t135520 * num(get(P14_62055, NM(235), SITE(92289)))); }); Value t135527 = ({ const Value t135521 = K_62051; ({ const Value t135522[] = {get(get(K_62051, NM(171), SITE(92290)), NM(274), SITE(92291)), G.WHITE2_391, Value(0.5)}; invoke(t135521, NM(234), SITE(92292), t135522, uint32_t(3)); }); }); double t135528 = (0.3 * (1.0 - num(u_62068))); f66(t135523, t135524, t135525, t135526, t135527, Value(t135528), Value(e_62067)); });
}
} }
}
for (Walk t135529(listed({Value(27.0), Value(31.6)})); t135529.next();) { Value a2_62069 = t135529.now();
{
(void)({ const Value t135530 = P14_62055; ({ const Value t135531[] = {listed({listed({listed({a2_62069, Value(0.9)}), listed({add(a2_62069, Value(3.6)), Value(0.9)})}), listed({listed({a2_62069, Value(0.0)}), listed({a2_62069, Value(0.9)})}), listed({listed({add(a2_62069, Value(3.6)), Value(0.0)}), listed({add(a2_62069, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t135530, NM(246), SITE(92293), t135531, uint32_t(3)); }); });
(void)({ const Value t135532 = P14_62055; ({ const Value t135533[] = {({ const Value t135534 = global(NM(154), SITE(92294)); ({ const Value t135535[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w9900, "", 2, {a2_62069}, 2))}; invoke(t135534, NM(100), SITE(92295), t135535, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t135532, NM(246), SITE(92296), t135533, uint32_t(3)); }); });
(void)({ const Value t135536 = P14_62055; ({ const Value t135537[] = {({ const Value t135538 = global(NM(154), SITE(92297)); ({ const Value t135539[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w9901, "", 2, {a2_62069}, 2))}; invoke(t135538, NM(100), SITE(92298), t135539, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t135536, NM(246), SITE(92299), t135537, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t135540 = P14_62055; ({ const Value t135541[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t135540, NM(82), SITE(92300), t135541, uint32_t(5)); }); });
(void)({ const Value t135542 = P14_62055; ({ const Value t135543[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t135544 = P14_62055; ({ const Value t135545[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t135544, NM(249), SITE(92301), t135545, uint32_t(1)); }); })}; invoke(t135542, NM(245), SITE(92302), t135543, uint32_t(2)); }); });
(void)({ const Value t135546 = P14_62055; ({ const Value t135547[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t135548 = K_62051; ({ const Value t135549[] = {({ const Value t135550 = K_62051; ({ const Value t135551[] = {({ const Value t135552 = get(K_62051, NM(171), SITE(92303)); ({ const Value t135553[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t135552, NM(267), SITE(92304), t135553, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t135554 = get(K_62051, NM(171), SITE(92305)); ({ const Value t135555[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t135554, NM(101), SITE(92306), t135555, uint32_t(4)); }); }))))}; invoke(t135550, NM(234), SITE(92307), t135551, uint32_t(3)); }); })}; invoke(t135548, NM(233), SITE(92308), t135549, uint32_t(1)); }); })}; invoke(t135546, NM(82), SITE(92309), t135547, uint32_t(5)); }); });
(void)({ const Value t135556 = P14_62055; ({ const Value t135557[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t135556, NM(82), SITE(92310), t135557, uint32_t(5)); }); });
(void)({ const Value t135558 = P14_62055; ({ const Value t135559[] = {TX(7228), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t135558, NM(37), SITE(92311), t135559, uint32_t(4)); }); });
(void)({ const Value t135560 = P14_62055; ({ const Value t135561[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t135560, NM(245), SITE(92312), t135561, uint32_t(2)); }); });
(void)({ const Value t135562 = P14_62055; ({ const Value t135563[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P14_62055, NM(239), SITE(92313)), Value(1.0)}; invoke(t135562, NM(246), SITE(92314), t135563, uint32_t(3)); }); });
(void)({ const Value t135564 = P14_62055; ({ const Value t135565[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t135564, NM(246), SITE(92315), t135565, uint32_t(3)); }); });
for (Walk t135566(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t135566.next();) { const Value t135567 = listOf(t135566.now()); Value b_62074 = element(t135567, 0.0); Value d_62075 = element(t135567, 1.0);
(void)({ const Value t135568 = P14_62055; ({ const Value t135569[] = {listed({listed({Value(14.0), b_62074}), listed({Value(14.0), add(b_62074, Value(0.36))}), listed({Value((14.0 + (num(d_62075) * 1.5))), add(b_62074, Value(0.36))}), listed({Value((14.0 + (num(d_62075) * 1.8))), add(b_62074, Value(0.18))}), listed({Value((14.0 + (num(d_62075) * 1.5))), b_62074})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t135568, NM(245), SITE(92316), t135569, uint32_t(2)); }); });
}
if (truthy(({ const Value t135570[] = {K_62051}; call(G.out3_1786, undefined, t135570, uint32_t(1)); }))) {
{ double e_62076 = 0.0;
for (; (e_62076 < 8.0); (e_62076 = (e_62076 + 1.0))) {
{
Value v_62077 = ({ const Value t135572[] = {K_62051, Value(13.0), Value(1.25), Value((num(f9898((e_62076 + 30.0), sd_62054)) * 2.0))}; call(G.toFro_399, undefined, t135572, uint32_t(4)); }); Value x_62078 = ({ double t135573 = ((-16.0) + (e_62076 * 6.0)); add(Value(t135573), (truthy(Jmod(e_62076, 3.0)) ? get(v_62077, NM(7), SITE(92317)) : Value(0.0))); });
(void)({ const Value t135574 = K_62051; ({ const Value t135575[] = {add(get(i_62052, NM(77), SITE(92318)), x_62078), Value((z_62053 - 1.0)), ({ Obj* t135576 = object(6); copyInto(t135576, ({ const Value t135577 = K_62051; ({ const Value t135578[] = {Value(double(i32(num(add(sd_62054, Value((e_62076 * 3.0))))) & i32(4095.0)))}; invoke(t135577, NM(353), SITE(92319), t135578, uint32_t(1)); }); })); t135576->put(NM(114), get(v_62077, NM(114), SITE(92320))); t135576->put(NM(111), (truthy(Jmod(e_62076, 3.0)) ? Value(((num(get(v_62077, NM(80), SITE(92321))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t135576->put(NM(57), ((Jmod(e_62076, 3.0) == 1.0) ? TX(619) : ({ 0.0; undefined; }))); t135576->put(NM(147), (truthy(double(i32(e_62076) & i32(1.0))) ? ({ Value t135579 = G.SUITS2_1782; element(t135579, Jmod(e_62076, 9.0)); }) : ({ 0.0; undefined; }))); t135576->put(NM(143), Value(((Jmod(e_62076, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t135576}; })}; invoke(t135574, NM(125), SITE(92322), t135575, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// p 60367
Value f9907(double u_62094, Value K_62081, Value i_62082, double d_62084) { 
return listed({({ const Value t135667 = K_62081; ({ const Value t135668[] = {f9905(u_62094, i_62082, d_62084), Value(f9904(u_62094))}; invoke(t135667, NM(296), SITE(92373), t135668, uint32_t(2)); }); }), ({ const Value t135669 = K_62081; ({ const Value t135670[] = {f9906(u_62094, K_62081, i_62082, d_62084), Value(f9904(u_62094))}; invoke(t135669, NM(297), SITE(92374), t135670, uint32_t(2)); }); })});
}
// dolomites 60523
Value w9928(const Call& c) { Globals& G = *now_; (void)c;     Value X_62195 = c[0]; Value z_62196 = c[1]; Value base10_62197 = c[2]; Value k_62198 = c[3]; Value sd_62199 = c[4]; 
double off3_62200 = Jmax(0.0, (num(z_62196) - 36.0)); Value R3_62201 = ({ const Value t135832[] = {sd_62199, add(Value(1430.0), k_62198), Value((num(X_62195) / ((num(z_62196) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t135832, uint32_t(3)); }); Value q2_62202 = ({ const Value t135833[] = {sd_62199, add(Value(1440.0), k_62198), Value((num(X_62195) / ((num(z_62196) * 0.2) + 60.0)))}; call(G.noise_225, undefined, t135833, uint32_t(3)); });
if (less(z_62196, Value(620.0), 0)) {
return Value(({ Value t135836 = add(base10_62197, Value((off3_62200 * ({ double t135834 = (0.018 + (0.034 * num(R3_62201))); (t135834 + (0.012 * num(q2_62202))); })))); (num(t135836) - (2.4 * num(({ const Value t135835[] = {Value(off3_62200), Value(0.0), Value(30.0)}; call(G.ease_223, undefined, t135835, uint32_t(3)); })))); }));
}
Value M7_62203 = ({ const Value t135837[] = {sd_62199, X_62195, z_62196}; call(G.crag_1816, undefined, t135837, uint32_t(3)); }); Value jag_62204 = ({ const Value t135838[] = {sd_62199, k_62198, X_62195, z_62196}; call(G.jags_1815, undefined, t135838, uint32_t(4)); });
return ({ Value t135841 = add(base10_62197, Value((less(z_62196, Value(1200.0), 0) ? ({ double t135839 = (16.0 + (26.0 * num(R3_62201))); (t135839 + (num(M7_62203) * (40.0 + (46.0 * num(jag_62204))))); }) : ({ double t135840 = (34.0 + (44.0 * num(R3_62201))); (t135840 + (num(M7_62203) * (84.0 + (116.0 * num(jag_62204))))); })))); add(t135841, Value((5.0 * num(q2_62202)))); });
}
// snowy2 60865
Value w9973(const Call& c) { Globals& G = *now_; (void)c;     Value e_62401 = c[0]; 
return ({ const bool t136215 = less(get(e_62401, NM(332), SITE(92714)), Value(0.5), 1); !t136215 ? Value(t136215) : ({ const Value t136214[] = {e_62401}; call(G.day2_1838, undefined, t136214, uint32_t(1)); }); });
}
// function 63026
Value w10157(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63239 = c.fn->held_()[0]; const Value K_63238 = c.fn->held_()[1]; const Value P14_63242 = c.fn->held_()[2]; const Value T4_63240 = c.fn->held_()[3]; const Value L3_63245 = c.fn->held_()[4];   
double f3_63266 = (1.0 + (0.3 * num(({ const Value t138272[] = {Value(3.0), get(i_63239, NM(106), SITE(93910)), Value((num(get(K_63238, NM(123), SITE(93911))) * 6.0))}; call(G.noise_225, undefined, t138272, uint32_t(3)); }))));
(void)({ const Value t138273[] = {K_63238, ({ const Value t138274 = P14_63242; ({ const Value t138275[] = {Value((-7.0))}; invoke(t138274, NM(83), SITE(93912), t138275, uint32_t(1)); }); }), ({ const Value t138276 = P14_63242; ({ const Value t138277[] = {Value(0.6)}; invoke(t138276, NM(241), SITE(93913), t138277, uint32_t(1)); }); }), Value(((6.0 * num(get(T4_63240, NM(235), SITE(93914)))) * f3_63266)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L3_63245, NM(203), SITE(93915)))))}; call(G.glow_1890, undefined, t138273, uint32_t(6)); });
(void)({ const Value t138278 = P14_63242; ({ const Value t138279[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_63266))}), listed({Value((-7.0)), Value((1.1 * f3_63266))}), listed({Value((-6.8)), Value((0.6 * f3_63266))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t138280 = K_63238; ({ const Value t138281[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t138280, NM(233), SITE(93916), t138281, uint32_t(2)); }); }), Value(false)}; invoke(t138278, NM(245), SITE(93917), t138279, uint32_t(3)); }); });
(void)({ const Value t138282[] = {K_63238, i_63239, Value((-9.0)), Value((num(get(i_63239, NM(108), SITE(93918))) - 1.0)), Value((31.0 + Jmod(num(get(i_63239, NM(106), SITE(93919))), 60.0))), made(SHAPE(1286), {TX(866), TX(1976)})}; call(G.people2_1923, undefined, t138282, uint32_t(6)); });
(void)({ const Value t138283[] = {K_63238, i_63239, Value((-5.0)), Value((num(get(i_63239, NM(108), SITE(93920))) - 1.0)), Value((32.0 + Jmod(num(get(i_63239, NM(106), SITE(93921))), 60.0))), made(SHAPE(1240), {TX(866), TX(1976), Value((-1.0))})}; call(G.people2_1923, undefined, t138283, uint32_t(6)); });
return undefined;
}
// function 64726
Value w10328(const Call& c) { (void)c;   const Value k_64058 = c.fn->held_()[0];  Value q2_64059 = c[0]; 
return ({ const Value t140208 = k_64058; ({ const Value t140209[] = {element(q2_64059, 0.0)}; invoke(t140208, NM(277), SITE(95198), t140209, uint32_t(1)); }); });
}
// rockdome 65890
Value w10403(const Call& c) { Globals& G = *now_; (void)c;     Value K_64359 = c[0]; Value i_64360 = c[1]; Value T4_64361 = c[2]; 
Value P14_64362 = ({ const Value t140718[] = {K_64359, T4_64361, made(SHAPE(1270), {({ const Value t140719 = K_64359; ({ const Value t140720[] = {Value(0.62), get(T4_64361, NM(235), SITE(95452))}; invoke(t140719, NM(30), SITE(95453), t140720, uint32_t(2)); }); }), Value((less(({ const Value t140721 = T4_64361; ({ const Value t140722[] = {Value(1.0)}; invoke(t140721, NM(126), SITE(95454), t140722, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t140718, uint32_t(3)); }); Value s2_64363 = get(i_64360, NM(106), SITE(95455)); Value l_64364 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_64366 = 0.0;
for (; (e_64366 <= 18.0); (e_64366 = (e_64366 + 1.0))) {
{
double u_64367 = (e_64366 / 18.0);
(void)({ const Value t140724 = l_64364; ({ const Value t140725[] = {listed({Value(((-74.0) + (150.0 * u_64367))), Value(({ double t140728 = ((52.0 * Jpow(std::sin((M_PI * ((u_64367 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t140726[] = {s2_64363, Value(double(i32(e_64366) >> (u32(1.0) & 31)))}; call(G.hash_224, undefined, t140726, uint32_t(2)); }))))); (t140728 + (2.0 * num(({ const Value t140727[] = {s2_64363, Value(e_64366), Value(3.0)}; call(G.hash_224, undefined, t140727, uint32_t(3)); })))); }))})}; invoke(t140724, NM(2), SITE(95456), t140725, uint32_t(1)); }); });
}
} }
(void)({ const Value t140729 = l_64364; ({ const Value t140730[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t140729, NM(2), SITE(95457), t140730, uint32_t(2)); }); });
(void)({ const Value t140731 = P14_64362; ({ const Value t140732[] = {l_64364, ({ const Value t140733 = K_64359; ({ const Value t140734[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t140733, NM(281), SITE(95458), t140734, uint32_t(2)); }); })}; invoke(t140731, NM(245), SITE(95459), t140732, uint32_t(2)); }); });
(void)({ const Value t140735[] = {K_64359, P14_64362, l_64364, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade3_2052, undefined, t140735, uint32_t(5)); });
Value c2_64365 = Value(array());
{ double e_64368 = 0.0;
for (; (e_64368 < 7.0); (e_64368 = (e_64368 + 1.0))) {
{
double a2_64369 = ({ double t140738 = ((-56.0) + (e_64368 * 18.0)); (t140738 + (8.0 * num(({ const Value t140737[] = {s2_64363, Value(e_64368), Value(5.0)}; call(G.hash_224, undefined, t140737, uint32_t(3)); })))); }); double top2_64370 = (44.0 * std::cos((a2_64369 / 60.0)));
(void)({ const Value t140739 = c2_64365; ({ const Value t140740[] = {listed({listed({Value(a2_64369), Value(top2_64370)}), listed({Value((a2_64369 + (3.0 * (num(({ const Value t140741[] = {s2_64363, Value(e_64368), Value(6.0)}; call(G.hash_224, undefined, t140741, uint32_t(3)); })) - 0.5)))), Value((top2_64370 * 0.55))}), listed({Value((a2_64369 + (6.0 * (num(({ const Value t140742[] = {s2_64363, Value(e_64368), Value(7.0)}; call(G.hash_224, undefined, t140742, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t140739, NM(2), SITE(95460), t140740, uint32_t(1)); }); });
}
} }
(void)({ const Value t140743 = P14_64362; ({ const Value t140744[] = {c2_64365, ({ const Value t140745 = K_64359; ({ const Value t140746[] = {get(get(K_64359, NM(171), SITE(95461)), NM(78), SITE(95462)), Value(0.36)}; invoke(t140745, NM(233), SITE(95463), t140746, uint32_t(2)); }); }), Value(1.0)}; invoke(t140743, NM(246), SITE(95464), t140744, uint32_t(3)); }); });
(void)({ const Value t140747 = P14_64362; ({ const Value t140748[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t140749 = K_64359; ({ const Value t140750[] = {get(get(K_64359, NM(171), SITE(95465)), NM(78), SITE(95466)), Value(0.22)}; invoke(t140749, NM(233), SITE(95467), t140750, uint32_t(2)); }); }), Value(0.9)}; invoke(t140747, NM(246), SITE(95468), t140748, uint32_t(3)); }); });
{ double e_64371 = 0.0;
for (; (e_64371 < 9.0); (e_64371 = (e_64371 + 1.0))) {
(void)({ const Value t140752[] = {K_64359, P14_64362, Value(({ double t140754 = ((-78.0) + (e_64371 * 19.0)); (t140754 + (6.0 * num(({ const Value t140753[] = {s2_64363, Value(e_64371), Value(9.0)}; call(G.hash_224, undefined, t140753, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t140755[] = {s2_64363, Value(e_64371), Value(10.0)}; call(G.hash_224, undefined, t140755, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t140756[] = {s2_64363, Value(e_64371), Value(11.0)}; call(G.hash_224, undefined, t140756, uint32_t(3)); }))))), add(s2_64363, Value((e_64371 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_2050, undefined, t140752, uint32_t(8)); });
} }
if (truthy(({ const Value t140758 = ({ const Value t140757[] = {K_64359}; call(G.day6_2040, undefined, t140757, uint32_t(1)); }); !truthy(t140758) ? t140758 : Value(less(get(P14_64362, NM(235), SITE(95469)), Value(0.55), 1)); }))) {
{ double e_64372 = 0.0;
for (; (e_64372 < 2.0); (e_64372 = (e_64372 + 1.0))) {
{
double b_64373 = ({ double t140761 = (14.0 + (e_64372 * 13.0)); (t140761 + (3.0 * std::sin(({ double t140760 = (num(get(K_64359, NM(123), SITE(95470))) * 0.05); (t140760 + e_64372); })))); }); double a2_64374 = ((-20.0) + (e_64372 * 2.0));
(void)({ const Value t140762 = P14_64362; ({ const Value t140763[] = {listed({listed({listed({Value(a2_64374), Value(b_64373)}), listed({Value((a2_64374 + 0.3)), Value((b_64373 + 1.5))})})}), (truthy(e_64372) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t140762, NM(246), SITE(95471), t140763, uint32_t(3)); }); });
(void)({ const Value t140764 = P14_64362; ({ const Value t140765[] = {listed({listed({listed({Value(a2_64374), Value((b_64373 + 1.4))}), listed({Value((a2_64374 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t140764, NM(246), SITE(95472), t140765, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 66076
Value w10422(const Call& c) { (void)c;     Value __64486 = c[0]; Value e_64487 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_64487) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_64487) * 0.62)))})});
}
// W8 66829
double f10483(double u_64909) { 
return (110.0 + (420.0 * Jpow(u_64909, 0.7)));
}
// function 67472
Value w10565(const Call& c) { (void)c;   const Value K_65345 = c.fn->held_()[0]; const Value q2_65346 = c.fn->held_()[1];  Value X_65352 = c[0]; 
return ({ const Value t143484 = get(K_65345, NM(78), SITE(97187)); ({ const Value t143485[] = {X_65352, get(q2_65346, NM(108), SITE(97188))}; invoke(t143484, NM(53), SITE(97189), t143485, uint32_t(2)); }); });
}
// cars3 68423
Value w10674(const Call& c) { (void)c;     Value K_65941 = c[0]; Value i_65942 = c[1]; Value z_65943 = c[2]; Value l_65944 = c[3]; 
for (Walk t144961(l_65944); t144961.next();) { const Value t144962 = listOf(t144961.now()); Value d_65945 = element(t144962, 0.0); Value k_65946 = element(t144962, 1.0); Value paint4_65947 = element(t144962, 2.0); Value t144963 = element(t144962, 3.0); if (t144963.undef()) t144963 = Value(1.0); Value dir_65948 = t144963; Value t144964 = element(t144962, 4.0); if (t144964.undef()) t144964 = Value(4.7); Value len2_65949 = t144964;
(void)({ const Value t144965 = K_65941; ({ const Value t144966[] = {made(SHAPE(434), {k_65946, add(get(i_65942, NM(77), SITE(98110)), d_65945), dir_65948, Value(0.0), len2_65949, paint4_65947, Value(0.0), Value(1.0), Value(true)}), z_65943, Value(function(w10675, "", 1, {z_65943, K_65941}, 2))}; invoke(t144965, NM(1473), SITE(98111), t144966, uint32_t(3)); }); });
}
return undefined;
}
// mulecorral 68961
Value w10720(const Call& c) { Globals& G = *now_; (void)c;     Value K_66292 = c[0]; Value i_66293 = c[1]; Value T4_66294 = c[2]; 
Value P14_66295 = ({ const Value t145955[] = {K_66292, ({ const Value t145956[] = {K_66292, i_66293, T4_66294}; call(G.atRoad_2083, undefined, t145956, uint32_t(3)); })}; call(G.kit4_2081, undefined, t145955, uint32_t(2)); });
(void)({ const Value t145957 = P14_66295; ({ const Value t145958[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t145957, NM(82), SITE(98678), t145958, uint32_t(5)); }); });
(void)({ const Value t145959 = P14_66295; ({ const Value t145960[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t145961 = P14_66295; ({ const Value t145962[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t145961, NM(249), SITE(98679), t145962, uint32_t(1)); }); })}; invoke(t145959, NM(245), SITE(98680), t145960, uint32_t(2)); }); });
(void)({ const Value t145963 = P14_66295; ({ const Value t145964[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t145963, NM(82), SITE(98681), t145964, uint32_t(5)); }); });
Value l_66296 = Value(array());
for (Walk t145965(listed({Value(0.5), Value(1.0), Value(1.45)})); t145965.next();) { Value b_66297 = t145965.now();
(void)({ const Value t145966 = l_66296; ({ const Value t145967[] = {listed({listed({Value((-10.0)), b_66297}), listed({Value(16.0), b_66297})})}; invoke(t145966, NM(2), SITE(98682), t145967, uint32_t(1)); }); });
}
{ double e_66298 = 0.0;
for (; (e_66298 < 11.0); (e_66298 = (e_66298 + 1.0))) {
(void)({ const Value t145969 = l_66296; ({ const Value t145970[] = {listed({listed({Value(((-10.0) + (e_66298 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_66298 * 2.6))), Value(1.6)})})}; invoke(t145969, NM(2), SITE(98683), t145970, uint32_t(1)); }); });
} }
{ double e_66299 = 0.0;
for (; (e_66299 < 7.0); (e_66299 = (e_66299 + 1.0))) {
{
Value h4_66300 = ({ const Value t145972[] = {get(i_66293, NM(106), SITE(98684)), Value(e_66299)}; call(G.hash_224, undefined, t145972, uint32_t(2)); });
(void)({ const Value t145973 = K_66292; ({ const Value t145974[] = {TX(771), add(Value(({ double t145975 = (num(get(i_66293, NM(77), SITE(98685))) - 7.0); (t145975 + (e_66299 * 3.1)); })), h4_66300), Value((num(get(i_66293, NM(108), SITE(98686))) - 0.1)), made(SHAPE(1703), {Value((less(h4_66300, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t145976[] = {Value(std::sin(({ double t145977 = (num(get(K_66292, NM(123), SITE(98687))) * 0.15); (t145977 + (e_66299 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_223, undefined, t145976, uint32_t(3)); }), ({ Value t145978 = get(K_66292, NM(123), SITE(98688)); add(t145978, Value(e_66299)); }), ({ Value t145979 = listed({TX(7778), TX(7895), TX(6488), TX(7441)}); element(t145979, double(i32((num(h4_66300) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t145973, NM(944), SITE(98689), t145974, uint32_t(4)); }); });
}
} }
(void)({ const Value t145980 = P14_66295; ({ const Value t145981[] = {l_66296, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P14_66295, NM(235), SITE(98690))))))}; invoke(t145980, NM(246), SITE(98691), t145981, uint32_t(3)); }); });
{ double e_66301 = 0.0;
for (; (e_66301 < 4.0); (e_66301 = (e_66301 + 1.0))) {
(void)({ const Value t145983 = P14_66295; ({ const Value t145984[] = {listed({listed({Value(((-9.0) + (e_66301 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_66301 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_66301 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_66301 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_66301 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t145983, NM(245), SITE(98692), t145984, uint32_t(2)); }); });
} }
(void)({ const Value t145985 = P14_66295; ({ const Value t145986[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t145985, NM(82), SITE(98693), t145986, uint32_t(5)); }); });
(void)({ const Value t145987[] = {K_66292, i_66293, Value((num(get(i_66293, NM(108), SITE(98694))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1595), {Value(1.0), Value(2.0), TX(7896), TX(625)})}), listed({Value(8.0), made(SHAPE(1592), {Value((-1.0)), Value(2.0), TX(7795)})}), listed({Value(12.0), made(SHAPE(1639), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_2084, undefined, t145987, uint32_t(4)); });
(void)({ const Value t145988 = P14_66295; ({ const Value t145989[] = {Value(22.0), Value(0.0), Value(5.0), TX(109), Value(3.0)}; invoke(t145988, NM(261), SITE(98695), t145989, uint32_t(5)); }); });
return undefined;
}
// function 69716
Value w10752(const Call& c) { (void)c;     Value p_66416 = c[0]; 
return add(({ const Value t146192 = Value((std::floor((num(p_66416) * 190.0)) / 100.0)); ({ const Value t146193[] = {Value(2.0)}; invoke(t146192, NM(174), SITE(98851), t146193, uint32_t(1)); }); }), TX(13));
}
// function 69933
Value w10795(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66656 = c[0]; 
return ({ const Value t146478[] = {add(s2_66656, Value(20.0)), made(SHAPE(1706), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round6_2123, undefined, t146478, uint32_t(2)); });
}
// protea 69933
Value w10813(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146498[] = {Value(5.0), G.protea_2137}; call(G.set5_2114, undefined, t146498, uint32_t(2)); });
}
// each 70288
Value w10847(const Call& c) { (void)c;   const Value K_66815 = c.fn->held_()[0];  Value j_66823 = c[0]; 
return made(SHAPE(1713), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_66815, NM(123), SITE(99028))) * 0.7)), j_66823))))))});
}
// church 71174
Value w10980(const Call& c) { Globals& G = *now_; (void)c;     Value K_67477 = c[0]; Value i_67478 = c[1]; Value T4_67479 = c[2]; 
if (!truthy(({ const Value t148597[] = {K_67477, i_67478, Value((-18.0)), Value(18.0)}; call(G.wide2_2179, undefined, t148597, uint32_t(4)); }))) {
return undefined;
}
Value w_67480 = ({ const Value t148598 = T4_67479; ({ const Value t148599[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t148598, NM(240), SITE(100251), t148599, uint32_t(1)); }); }); Value roof4_67481 = ({ const Value t148600 = T4_67479; ({ const Value t148601[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t148600, NM(240), SITE(100252), t148601, uint32_t(1)); }); }); Value P14_67482 = ({ const Value t148602[] = {K_67477, i_67478, T4_67479}; call(G.at5_2178, undefined, t148602, uint32_t(3)); }); Value lit6_67483 = ({ const Value t148603[] = {K_67477, get(i_67478, NM(106), SITE(100253))}; call(G.inside6_2177, undefined, t148603, uint32_t(2)); });
(void)({ const Value t148604 = P14_67482; ({ const Value t148605[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_67480}; invoke(t148604, NM(82), SITE(100254), t148605, uint32_t(5)); }); });
(void)({ const Value t148606 = P14_67482; ({ const Value t148607[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof4_67481}; invoke(t148606, NM(245), SITE(100255), t148607, uint32_t(2)); }); });
for (Walk t148608(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t148608.next();) { Value x_67484 = t148608.now();
(void)({ const Value t148609 = P14_67482; ({ const Value t148610[] = {listed({listed({x_67484, Value(1.3)}), listed({x_67484, Value(3.0)}), listed({add(x_67484, Value(0.5)), Value(3.7)}), listed({add(x_67484, Value(1.0)), Value(3.0)}), listed({add(x_67484, Value(1.0)), Value(1.3)})}), ({ const Value t148611 = T4_67479; ({ const Value t148612[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t148611, NM(240), SITE(100256), t148612, uint32_t(1)); }); })}; invoke(t148609, NM(245), SITE(100257), t148610, uint32_t(2)); }); });
if (less(lit6_67483, Value(0.02), 1)) { (void)({ const Value t148613 = P14_67482; ({ const Value t148614[] = {listed({listed({x_67484, Value(1.3)}), listed({x_67484, Value(3.0)}), listed({add(x_67484, Value(0.5)), Value(3.7)}), listed({add(x_67484, Value(1.0)), Value(3.0)}), listed({add(x_67484, Value(1.0)), Value(1.3)})}), ({ const Value t148615 = K_67477; ({ const Value t148616[] = {G.WARM10_2147, Value((0.8 * num(lit6_67483)))}; invoke(t148615, NM(233), SITE(100258), t148616, uint32_t(2)); }); }), Value(false)}; invoke(t148613, NM(245), SITE(100259), t148614, uint32_t(3)); }); });
 }
}
(void)({ const Value t148617 = P14_67482; ({ const Value t148618[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_67480}; invoke(t148617, NM(82), SITE(100260), t148618, uint32_t(5)); }); });
(void)({ const Value t148619 = P14_67482; ({ const Value t148620[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof4_67481}; invoke(t148619, NM(245), SITE(100261), t148620, uint32_t(2)); }); });
(void)({ const Value t148621 = P14_67482; ({ const Value t148622[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T4_67479, NM(48), SITE(100262)), Value(1.0)}; invoke(t148621, NM(246), SITE(100263), t148622, uint32_t(3)); }); });
(void)({ const Value t148623 = P14_67482; ({ const Value t148624[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t148625 = T4_67479; ({ const Value t148626[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t148625, NM(240), SITE(100264), t148626, uint32_t(1)); }); })}; invoke(t148623, NM(82), SITE(100265), t148624, uint32_t(5)); }); });
(void)({ const Value t148627 = P14_67482; ({ const Value t148628[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t148629 = T4_67479; ({ const Value t148630[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t148629, NM(240), SITE(100266), t148630, uint32_t(1)); }); })}; invoke(t148627, NM(245), SITE(100267), t148628, uint32_t(2)); }); });
(void)({ double t148631 = (num(get(i_67478, NM(77), SITE(100268))) - 12.0); Value t148632 = add(get(i_67478, NM(108), SITE(100269)), Value(2.0)); Value t148633 = get(i_67478, NM(106), SITE(100270)); f2606(K_67477, TX(7990), Value(t148631), t148632, Value(14.0), t148633, get(T4_67479, NM(240), SITE(100271)), undefined, undefined); });
(void)({ const Value t148634[] = {K_67477, ({ const Value t148635[] = {K_67477, get(i_67478, NM(106), SITE(100272)), Value(0.8)}; call(G.day10_2141, undefined, t148635, uint32_t(3)); }), Value(function(w10981, "", 0, {K_67477, i_67478}, 2))}; call(G.show_2143, undefined, t148634, uint32_t(3)); });
return undefined;
}
// pinnacles 71473
Value w11004(const Call& c) { Globals& G = *now_; (void)c;     Value K_67654 = c[0]; Value i_67655 = c[1]; Value T4_67656 = c[2]; 
if (!truthy(({ const Value t149216[] = {K_67654, i_67655, Value((-200.0)), Value(200.0)}; call(G.wide2_2179, undefined, t149216, uint32_t(4)); }))) {
return undefined;
}
Value P14_67657 = ({ const Value t149217[] = {K_67654, i_67655, T4_67656}; call(G.at5_2178, undefined, t149217, uint32_t(3)); }); Value rock3_67658 = ({ const Value t149218 = T4_67656; ({ const Value t149219[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t149218, NM(240), SITE(100708), t149219, uint32_t(1)); }); }); Value veg_67659 = ({ const Value t149220 = T4_67656; ({ const Value t149221[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t149220, NM(240), SITE(100709), t149221, uint32_t(1)); }); });
{ double e_67660 = 0.0;
for (; (e_67660 < 5.0); (e_67660 = (e_67660 + 1.0))) {
{
double x_67661 = ({ double t149225 = ((e_67660 - 2.0) * 62.0); (t149225 + (20.0 * num(({ const Value t149223 = T4_67656; ({ const Value t149224[] = {Value(e_67660)}; invoke(t149223, NM(126), SITE(100710), t149224, uint32_t(1)); }); })))); }); double h4_67662 = (80.0 + (110.0 * num(({ const Value t149226 = T4_67656; ({ const Value t149227[] = {Value((e_67660 + 5.0))}; invoke(t149226, NM(126), SITE(100711), t149227, uint32_t(1)); }); })))); double w_67663 = (22.0 + (14.0 * num(({ const Value t149228 = T4_67656; ({ const Value t149229[] = {Value((e_67660 + 10.0))}; invoke(t149228, NM(126), SITE(100712), t149229, uint32_t(1)); }); }))));
(void)({ const Value t149230 = P14_67657; ({ const Value t149231[] = {listed({listed({Value((x_67661 - (w_67663 * 1.9))), Value((-8.0))}), listed({Value((x_67661 - w_67663)), Value((h4_67662 * 0.34))}), listed({Value((x_67661 - (w_67663 * 0.8))), Value((h4_67662 * 0.7))}), listed({Value((x_67661 - (w_67663 * 0.46))), Value((h4_67662 * 0.93))}), listed({Value((x_67661 + (w_67663 * 0.1))), Value(h4_67662)}), listed({Value((x_67661 + (w_67663 * 0.56))), Value((h4_67662 * 0.9))}), listed({Value((x_67661 + (w_67663 * 0.8))), Value((h4_67662 * 0.62))}), listed({Value((x_67661 + (w_67663 * 1.1))), Value((h4_67662 * 0.3))}), listed({Value((x_67661 + (w_67663 * 2.0))), Value((-8.0))})}), rock3_67658}; invoke(t149230, NM(245), SITE(100713), t149231, uint32_t(2)); }); });
(void)({ const Value t149232 = P14_67657; ({ const Value t149233[] = {listed({listed({Value((x_67661 + (w_67663 * 0.1))), Value(h4_67662)}), listed({Value((x_67661 + (w_67663 * 0.56))), Value((h4_67662 * 0.9))}), listed({Value((x_67661 + (w_67663 * 0.8))), Value((h4_67662 * 0.62))}), listed({Value((x_67661 + (w_67663 * 1.1))), Value((h4_67662 * 0.3))}), listed({Value((x_67661 + (w_67663 * 0.5))), Value((h4_67662 * 0.3))}), listed({Value((x_67661 + (w_67663 * 0.3))), Value((h4_67662 * 0.66))})}), ({ const Value t149234[] = {K_67654}; call(G.SKIRT_2175, undefined, t149234, uint32_t(1)); }), Value(false)}; invoke(t149232, NM(245), SITE(100714), t149233, uint32_t(3)); }); });
(void)({ const Value t149235 = P14_67657; ({ const Value t149236[] = {({ const Value t149237 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t149238[] = {Value(function(w11005, "", 1, {Value(x_67661), Value(w_67663), Value(h4_67662)}, 2))}; invoke(t149237, NM(16), SITE(100715), t149238, uint32_t(1)); }); }), ({ const Value t149239[] = {K_67654}; call(G.SKIRT_2175, undefined, t149239, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P14_67657, NM(235), SITE(100716))))))}; invoke(t149235, NM(246), SITE(100717), t149236, uint32_t(3)); }); });
(void)({ const Value t149240 = P14_67657; ({ const Value t149241[] = {listed({listed({Value((x_67661 - (w_67663 * 1.9))), Value((-8.0))}), listed({Value((x_67661 - (w_67663 * 1.1))), Value((h4_67662 * 0.3))}), listed({Value((x_67661 - (w_67663 * 0.3))), Value((h4_67662 * 0.2))}), listed({Value((x_67661 + (w_67663 * 0.4))), Value((h4_67662 * 0.32))}), listed({Value((x_67661 + (w_67663 * 1.1))), Value((h4_67662 * 0.26))}), listed({Value((x_67661 + (w_67663 * 2.0))), Value((-8.0))})}), veg_67659, Value(false)}; invoke(t149240, NM(245), SITE(100718), t149241, uint32_t(3)); }); });
(void)({ const Value t149242 = P14_67657; ({ const Value t149243[] = {listed({listed({Value((x_67661 - (w_67663 * 0.5))), Value((h4_67662 * 0.9))}), listed({Value((x_67661 - (w_67663 * 0.1))), Value((h4_67662 * 1.03))}), listed({Value((x_67661 + (w_67663 * 0.4))), Value((h4_67662 * 0.98))}), listed({Value((x_67661 + (w_67663 * 0.5))), Value((h4_67662 * 0.9))})}), veg_67659, Value(false)}; invoke(t149242, NM(245), SITE(100719), t149243, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72084
Value w11035(const Call& c) { (void)c;   const Value K_67821 = c.fn->held_()[0]; const Value i_67822 = c.fn->held_()[1]; const Value T4_67823 = c.fn->held_()[2]; const Value w_67824 = c.fn->held_()[3]; const double n3_67827 = num(c.fn->held_()[4]);  Value __67833 = c[0]; Value e_67834 = c[1]; 
return Value(({ Value t149772 = ({ const Value t149768 = K_67821; ({ const Value t149769[] = {({ const Value t149770 = get(K_67821, NM(78), SITE(101051)); ({ const Value t149771[] = {Value(f11034(e_67834, i_67822, w_67824, n3_67827)), get(i_67822, NM(108), SITE(101052))}; invoke(t149770, NM(53), SITE(101053), t149771, uint32_t(2)); }); }), get(i_67822, NM(108), SITE(101054))}; invoke(t149768, NM(297), SITE(101055), t149769, uint32_t(2)); }); }); (num(t149772) - num(get(T4_67823, NM(8), SITE(101056)))); }));
}
// function 72273
Value w11065(const Call& c) { (void)c;   const Value l_67917 = c.fn->held_()[0]; const Value S37_67916 = c.fn->held_()[1];   
return ({ const Value t149934 = l_67917; ({ const Value t149935[] = {Value(function(w11066, "", 2, {S37_67916}, 2))}; invoke(t149934, NM(21), SITE(101158), t149935, uint32_t(1)); }); });
}
// function 72552
Value w11109(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68051 = c.fn->held_()[0]; const Value P14_68052 = c.fn->held_()[1]; const Value mat5_68053 = c.fn->held_()[2];   
{ double e_68054 = 0.0;
for (; (e_68054 < 7.0); (e_68054 = (e_68054 + 1.0))) {
{
double x_68055 = ((-1.5) + (e_68054 * 0.5)); Value q2_68056 = ({ Value t150387 = G.SPICE_2213; element(t150387, Jmod(double(i32(num(({ double t150386 = e_68054; add(Value(t150386), get(S37_68051, NM(110), SITE(101420))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t150388 = P14_68052; ({ const Value t150389[] = {listed({listed({Value((x_68055 - 0.22)), Value(0.62)}), listed({Value(x_68055), Value(1.12)}), listed({Value((x_68055 + 0.22)), Value(0.62)})}), ({ const Value t150390[] = {q2_68056}; call(mat5_68053, undefined, t150390, uint32_t(1)); })}; invoke(t150388, NM(245), SITE(101421), t150389, uint32_t(2)); }); });
(void)({ const Value t150391 = P14_68052; ({ const Value t150392[] = {listed({listed({Value((x_68055 - 0.24)), Value(0.6)}), listed({Value((x_68055 - 0.24)), Value(0.72)}), listed({Value((x_68055 + 0.24)), Value(0.72)}), listed({Value((x_68055 + 0.24)), Value(0.6)})}), ({ const Value t150393[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_68053, undefined, t150393, uint32_t(1)); }), Value(false)}; invoke(t150391, NM(245), SITE(101422), t150392, uint32_t(3)); }); });
}
} }
{ double e_68057 = 0.0;
for (; (e_68057 < 4.0); (e_68057 = (e_68057 + 1.0))) {
(void)({ double t150397 = ((-1.4) + (e_68057 * 0.9)); f2675(S37_68051, t150397, ({ Value t150396 = G.SPICE_2213; element(t150396, Jmod(double(i32(num(({ double t150395 = (e_68057 * 2.0); add(Value(t150395), get(S37_68051, NM(110), SITE(101423))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// function 72747
Value w11131(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_68122 = c.fn->held_()[0]; const Value mat5_68121 = c.fn->held_()[1]; const Value K_68117 = c.fn->held_()[2]; const Value i_68118 = c.fn->held_()[3]; const Value z_68120 = c.fn->held_()[4];   
{ double e_68125 = 0.0;
for (; (e_68125 < 4.0); (e_68125 = (e_68125 + 1.0))) {
{
double x_68126 = ((-3.6) + (e_68125 * 1.1));
(void)({ const Value t150633 = P14_68122; ({ const Value t150634[] = {listed({listed({Value((x_68126 - 0.7)), Value(0.0)}), listed({Value((x_68126 - 0.5)), Value(0.8)}), listed({Value(x_68126), Value(1.1)}), listed({Value((x_68126 + 0.5)), Value(0.8)}), listed({Value((x_68126 + 0.7)), Value(0.0)})}), ({ const Value t150635[] = {listed({Value((112.0 + (8.0 * e_68125))), Value(146.0), Value(70.0)})}; call(mat5_68121, undefined, t150635, uint32_t(1)); })}; invoke(t150633, NM(245), SITE(101569), t150634, uint32_t(2)); }); });
}
} }
{ double e_68127 = 0.0;
for (; (e_68127 < 7.0); (e_68127 = (e_68127 + 1.0))) {
{
double u_68128 = Jmod(({ double t150639 = (num(get(K_68117, NM(123), SITE(101570))) * 0.05); (t150639 + (({ double t150638 = e_68127; (t150638 + (0.7 * num(({ const Value t150637[] = {get(i_68118, NM(106), SITE(101571)), Value(e_68127), Value(41.0)}; call(G.hash_224, undefined, t150637, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back5_68129 = (u_68128 > 0.5); double x_68130 = ((-14.0) + (15.0 * (back5_68129 ? (2.0 - (2.0 * u_68128)) : (2.0 * u_68128))));
(void)({ const Value t150640 = K_68117; ({ const Value t150641[] = {add(get(i_68118, NM(77), SITE(101572)), Value(x_68130)), Value(({ double t150642 = (num(z_68120) - 1.8); (t150642 - (0.3 * double(i32(e_68127) & i32(1.0)))); })), ({ Obj* t150643 = object(3); copyInto(t150643, ({ const Value t150644 = K_68117; ({ const Value t150645[] = {Value(double(i32(num(({ Value t150646 = get(i_68118, NM(106), SITE(101573)); add(t150646, Value(e_68127)); }))) & i32(1023.0)))}; invoke(t150644, NM(353), SITE(101574), t150645, uint32_t(1)); }); })); t150643->put(NM(114), Value((back5_68129 ? (-1.0) : 1.0))); t150643->put(NM(111), Value(({ double t150647 = (num(get(K_68117, NM(123), SITE(101575))) * 5.0); (t150647 + e_68127); }))); Value{t150643}; })}; invoke(t150640, NM(125), SITE(101576), t150641, uint32_t(3)); }); });
if (!back5_68129) {
(void)({ const Value t150648 = P14_68122; ({ const Value t150649[] = {listed({listed({Value((x_68130 - 0.36)), Value(1.7)}), listed({Value((x_68130 - 0.3)), Value(2.1)}), listed({Value((x_68130 + 0.3)), Value(2.1)}), listed({Value((x_68130 + 0.36)), Value(1.7)})}), ({ const Value t150650[] = {(truthy(double(i32(e_68127) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_68121, undefined, t150650, uint32_t(1)); })}; invoke(t150648, NM(245), SITE(101577), t150649, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// X 72948
double f11162(double u_68285, double bend3_68278) { 
return ((bend3_68278 * u_68285) * u_68285);
}
// function 76312
Value w11345(const Call& c) { (void)c;     Value a2_69715 = c[0]; 
return listed({a2_69715, Value(4.4)});
}
// function 76760
Value w11388(const Call& c) { (void)c;   const Value l_70053 = c.fn->held_()[0];  Value e_70066 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_70053, e_70066), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_70053, e_70066), 0.0), Value(0.3)), add(element(element(l_70053, e_70066), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_70053, e_70066), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_70053, e_70066), 0.0)) - 0.3)), add(element(element(l_70053, e_70066), 1.0), Value(1.2))})})});
}
// function 77809
Value w11454(const Call& c) { (void)c;   const Value a2_70550 = c.fn->held_()[0]; const double d_70556 = num(c.fn->held_()[1]);  Value __70557 = c[0]; Value e_70558 = c[1]; 
return listed({add(a2_70550, Value((d_70556 * f11452(((num(e_70558) * 100.0) / 12.0))))), Value(((num(e_70558) * 100.0) / 12.0))});
}
// hotsprings 77856
Value w11460(const Call& c) { Globals& G = *now_; (void)c;     Value K_70586 = c[0]; Value i_70587 = c[1]; Value T4_70588 = c[2]; 
Value P14_70589 = ({ const Value t157393[] = {K_70586, T4_70588, Value(1.0), Value(2.0)}; call(G.P02_2347, undefined, t157393, uint32_t(4)); }); const Value t157394 = K_70586; needObject(t157394); Value c2_70590 = get(t157394, NM(128), SITE(105779)); Value L3_70591 = get(t157394, NM(171), SITE(105780)); Value time_70592 = get(t157394, NM(123), SITE(105781)); const Value t157395 = T4_70588; needObject(t157395); Value r_70593 = get(t157395, NM(126), SITE(105782));
(void)({ const Value t157396 = P14_70589; ({ const Value t157397[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t157398 = T4_70588; ({ const Value t157399[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t157398, NM(240), SITE(105783), t157399, uint32_t(1)); }); })}; invoke(t157396, NM(245), SITE(105784), t157397, uint32_t(2)); }); });
{ double e_70594 = 0.0;
for (; (e_70594 < 5.0); (e_70594 = (e_70594 + 1.0))) {
(void)({ const Value t157401 = P14_70589; ({ const Value t157402[] = {listed({listed({Value(((-26.0) + (e_70594 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_70594 * 12.0))), Value(1.0), Value(((-18.0) + (e_70594 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_70594 * 12.0))), Value(0.3), Value(((-26.0) + (e_70594 * 12.0))), Value(0.5)})}), ({ const Value t157403 = K_70586; ({ const Value t157404[] = {({ const Value t157405 = K_70586; ({ const Value t157406[] = {get(L3_70591, NM(274), SITE(105785)), ({ const Value t157407 = L3_70591; ({ const Value t157408[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t157407, NM(267), SITE(105786), t157408, uint32_t(1)); }); }), Value(0.6)}; invoke(t157405, NM(234), SITE(105787), t157406, uint32_t(3)); }); })}; invoke(t157403, NM(233), SITE(105788), t157404, uint32_t(1)); }); })}; invoke(t157401, NM(481), SITE(105789), t157402, uint32_t(2)); }); });
} }
{ double j_70595 = 0.0;
for (; (j_70595 < 3.0); (j_70595 = (j_70595 + 1.0))) {
{
double x_70596 = ({ double t157411 = ((-20.0) + (j_70595 * 19.0)); (t157411 + (5.0 * num(({ const Value t157410[] = {Value(j_70595)}; call(r_70593, undefined, t157410, uint32_t(1)); })))); }); double p_70597 = (0.55 + (0.45 * std::sin(({ double t157412 = (num(time_70592) * (0.5 + (0.1 * j_70595))); (t157412 + (j_70595 * 2.0)); })))); double h4_70598 = ((2.4 + (3.4 * num(({ const Value t157413[] = {Value((j_70595 + 5.0))}; call(r_70593, undefined, t157413, uint32_t(1)); })))) * (0.5 + p_70597));
{ double e_70599 = 0.0;
for (; (e_70599 < 7.0); (e_70599 = (e_70599 + 1.0))) {
(void)({ const Value t157415 = P14_70589; ({ const Value t157416[] = {listed({listed({listed({Value(x_70596), Value(1.0)}), listed({Value((x_70596 + ((e_70599 - 3.0) * 0.22))), Value((h4_70598 * (1.0 - (std::fabs((e_70599 - 3.0)) * 0.13))))}), listed({Value((x_70596 + ((e_70599 - 3.0) * 0.42))), Value((h4_70598 * 0.5))})})}), ({ const Value t157417 = K_70586; ({ const Value t157418[] = {G.WHITE14_2342, Value(((0.5 * num(get(L3_70591, NM(263), SITE(105790)))) + 0.16))}; invoke(t157417, NM(233), SITE(105791), t157418, uint32_t(2)); }); }), Value(1.1)}; invoke(t157415, NM(246), SITE(105792), t157416, uint32_t(3)); }); });
} }
{ double e_70600 = 0.0;
for (; (e_70600 < 8.0); (e_70600 = (e_70600 + 1.0))) {
{
Value u_70601 = ({ double t157420 = e_70600; f58(time_70592, 0.11, t157420, Value(8.0), Value((j_70595 * 0.2))); });
(void)({ Value t157430 = ({ const Value t157421 = P14_70589; ({ const Value t157422[] = {Value((x_70596 + ((11.0 * num(u_70601)) * num(u_70601))))}; invoke(t157421, NM(83), SITE(105793), t157422, uint32_t(1)); }); }); Value t157431 = ({ const Value t157423 = P14_70589; ({ const Value t157424[] = {Value(((h4_70598 * 0.7) + (13.0 * num(u_70601))))}; invoke(t157423, NM(241), SITE(105794), t157424, uint32_t(1)); }); }); double t157432 = ({ double t157425 = (1.0 + (4.6 * num(u_70601))); (t157425 * num(get(T4_70588, NM(235), SITE(105795)))); }); Value t157433 = ({ const Value t157426 = K_70586; ({ const Value t157427[] = {get(L3_70591, NM(274), SITE(105796)), G.WHITE14_2342, Value((0.3 + (0.4 * num(get(L3_70591, NM(263), SITE(105797))))))}; invoke(t157426, NM(234), SITE(105798), t157427, uint32_t(3)); }); }); double t157434 = ({ double t157429 = (0.6 * (1.0 - num(u_70601))); (t157429 * num(({ const Value t157428[] = {u_70601, Value(0.0), Value(0.08)}; call(G.ease_223, undefined, t157428, uint32_t(3)); }))); }); f66(c2_70590, t157430, t157431, t157432, t157433, Value(t157434), Value(e_70600)); });
}
} }
}
} }
if ((less(({ const Value t157435[] = {K_70586, get(i_70587, NM(106), SITE(105799))}; call(G.day10_2141, undefined, t157435, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_70588, NM(235), SITE(105800)), Value(2.0), 1))) {
{
(void)({ const Value t157436 = K_70586; ({ const Value t157437[] = {Value((num(get(i_70587, NM(77), SITE(105801))) - 29.0)), Value((num(get(i_70587, NM(108), SITE(105802))) - 1.5)), ({ Obj* t157438 = object(3); copyInto(t157438, ({ const Value t157439 = K_70586; ({ const Value t157440[] = {get(i_70587, NM(106), SITE(105803))}; invoke(t157439, NM(353), SITE(105804), t157440, uint32_t(1)); }); })); t157438->put(NM(57), TX(624)); t157438->put(NM(114), Value(1.0)); Value{t157438}; })}; invoke(t157436, NM(125), SITE(105805), t157437, uint32_t(3)); }); });
(void)({ const Value t157441 = K_70586; ({ const Value t157442[] = {Value((num(get(i_70587, NM(77), SITE(105806))) - 30.6)), Value((num(get(i_70587, NM(108), SITE(105807))) - 1.5)), ({ Obj* t157443 = object(2); copyInto(t157443, ({ const Value t157444 = K_70586; ({ const Value t157445[] = {add(get(i_70587, NM(106), SITE(105808)), Value(3.0))}; invoke(t157444, NM(353), SITE(105809), t157445, uint32_t(1)); }); })); t157443->put(NM(114), Value(1.0)); Value{t157443}; })}; invoke(t157441, NM(125), SITE(105810), t157442, uint32_t(3)); }); });
}
}
return undefined;
}
// seaweed 78168
Value w11491(const Call& c) { Globals& G = *now_; (void)c;     Value K_70825 = c[0]; Value i_70826 = c[1]; Value T4_70827 = c[2]; 
const Value t158195 = K_70825; needObject(t158195); Value c2_70828 = get(t158195, NM(128), SITE(106240));
{ double j_70829 = 0.0;
for (; (j_70829 < 4.0); (j_70829 = (j_70829 + 1.0))) {
{
Value z_70830 = ({ Value t158197 = get(i_70826, NM(108), SITE(106241)); add(t158197, Value((j_70829 * 9.0))); }); double m3_70831 = ({ Value t158198 = get(K_70825, NM(181), SITE(106242)); (num(t158198) / num(add(z_70830, get(K_70825, NM(285), SITE(106243))))); }); Value y_70832 = ({ const Value t158199 = K_70825; ({ const Value t158200[] = {Value(0.0), z_70830}; invoke(t158199, NM(297), SITE(106244), t158200, uint32_t(2)); }); });
(void)({ const Value t158201 = c2_70828; invoke(t158201, NM(159), SITE(106245), nullptr, uint32_t(0)); });
{ double e_70833 = (-14.0);
for (; (e_70833 <= 14.0); (e_70833 = (e_70833 + 1.0))) {
{
Value x_70834 = ({ const Value t158203 = K_70825; ({ const Value t158204[] = {({ Value t158206 = ({ Value t158205 = get(i_70826, NM(77), SITE(106246)); add(t158205, Value((e_70833 * 3.0))); }); add(t158206, Value((double(i32(j_70829) & i32(1.0)) * 1.5))); }), z_70830}; invoke(t158203, NM(296), SITE(106247), t158204, uint32_t(2)); }); });
(void)({ const Value t158207 = c2_70828; ({ const Value t158208[] = {x_70834, y_70832}; invoke(t158207, NM(166), SITE(106248), t158208, uint32_t(2)); }); });
(void)({ const Value t158209 = c2_70828; ({ const Value t158210[] = {x_70834, Value((num(y_70832) - (0.7 * m3_70831)))}; invoke(t158209, NM(165), SITE(106249), t158210, uint32_t(2)); }); });
}
} }
(void)({ const Value t158213 = ({ const Value t158211 = T4_70827; ({ const Value t158212[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t158211, NM(240), SITE(106250), t158212, uint32_t(1)); }); }); set(c2_70828, NM(158), t158213, SITE(106251)); t158213; });
(void)({ const double t158214 = Jmax(0.8, (0.08 * m3_70831)); set(c2_70828, NM(162), Value(t158214), SITE(106252)); t158214; });
(void)({ const Value t158215 = c2_70828; invoke(t158215, NM(163), SITE(106253), nullptr, uint32_t(0)); });
(void)({ const Value t158216 = c2_70828; invoke(t158216, NM(159), SITE(106254), nullptr, uint32_t(0)); });
(void)({ const Value t158217 = c2_70828; ({ const Value t158218[] = {({ const Value t158219 = K_70825; ({ const Value t158220[] = {Value((num(get(i_70826, NM(77), SITE(106255))) - 42.0)), z_70830}; invoke(t158219, NM(296), SITE(106256), t158220, uint32_t(2)); }); }), Value((num(y_70832) - (0.3 * m3_70831)))}; invoke(t158217, NM(166), SITE(106257), t158218, uint32_t(2)); }); });
(void)({ const Value t158221 = c2_70828; ({ const Value t158222[] = {({ const Value t158223 = K_70825; ({ const Value t158224[] = {add(get(i_70826, NM(77), SITE(106258)), Value(42.0)), z_70830}; invoke(t158223, NM(296), SITE(106259), t158224, uint32_t(2)); }); }), Value((num(y_70832) - (0.3 * m3_70831)))}; invoke(t158221, NM(165), SITE(106260), t158222, uint32_t(2)); }); });
(void)({ const Value t158227 = ({ const Value t158225 = T4_70827; ({ const Value t158226[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t158225, NM(240), SITE(106261), t158226, uint32_t(1)); }); }); set(c2_70828, NM(158), t158227, SITE(106262)); t158227; });
(void)({ const double t158228 = Jmax(1.0, (0.24 * m3_70831)); set(c2_70828, NM(162), Value(t158228), SITE(106263)); t158228; });
(void)({ const Value t158229 = c2_70828; invoke(t158229, NM(163), SITE(106264), nullptr, uint32_t(0)); });
if ((less(({ const Value t158230[] = {K_70825, ({ Value t158231 = get(i_70826, NM(106), SITE(106265)); add(t158231, Value(j_70829)); })}; call(G.day10_2141, undefined, t158230, uint32_t(2)); }), Value(0.4), 1) && (m3_70831 > 2.0))) {
{
double X_70835 = ({ double t158232 = (num(get(i_70826, NM(77), SITE(106266))) - 24.0); (t158232 + (j_70829 * 15.0)); }); Value q2_70836 = ({ const Value t158233 = T4_70827; ({ const Value t158234[] = {({ Value t158236 = G.STRONG_2149; element(t158236, Jmod(num(({ double t158235 = (j_70829 * 2.0); add(Value(t158235), get(i_70826, NM(106), SITE(106267))); })), 7.0)); })}; invoke(t158233, NM(240), SITE(106268), t158234, uint32_t(1)); }); }); Value P14_70837 = ({ const Value t158237[] = {K_70825, ({ const Value t158238 = K_70825; ({ const Value t158239[] = {Value(X_70835), z_70830}; invoke(t158238, NM(296), SITE(106269), t158239, uint32_t(2)); }); }), y_70832, Value(m3_70831), get(T4_70827, NM(48), SITE(106270)), Value((truthy(double(i32(j_70829) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2238, undefined, t158237, uint32_t(6)); });
(void)({ const Value t158240 = P14_70837; ({ const Value t158241[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_70836}; invoke(t158240, NM(245), SITE(106271), t158241, uint32_t(2)); }); });
(void)({ const Value t158242 = P14_70837; ({ const Value t158243[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t158244 = T4_70827; ({ const Value t158245[] = {({ Value t158247 = G.STRONG_2149; element(t158247, Jmod(num(({ double t158246 = ((j_70829 * 2.0) + 3.0); add(Value(t158246), get(i_70826, NM(106), SITE(106272))); })), 7.0)); })}; invoke(t158244, NM(240), SITE(106273), t158245, uint32_t(1)); }); })}; invoke(t158242, NM(245), SITE(106274), t158243, uint32_t(2)); }); });
(void)({ const Value t158248 = P14_70837; ({ const Value t158249[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t158250 = T4_70827; ({ const Value t158251[] = {({ Value t158252 = G.STRONG_2149; element(t158252, Jmod((j_70829 + 5.0), 7.0)); })}; invoke(t158250, NM(240), SITE(106275), t158251, uint32_t(1)); }); })}; invoke(t158248, NM(231), SITE(106276), t158249, uint32_t(4)); }); });
(void)({ const Value t158253 = P14_70837; ({ const Value t158254[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t158255 = T4_70827; ({ const Value t158256[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t158255, NM(240), SITE(106277), t158256, uint32_t(1)); }); }), Value(1.2)}; invoke(t158253, NM(246), SITE(106278), t158254, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// dry 78848
Value w11572(const Call& c) { Globals& G = *now_; (void)c;     Value d_71290 = c[0]; 
return Value(((0.24 * num(({ const Value t159318[] = {d_71290}; call(G.green2_2381, undefined, t159318, uint32_t(1)); }))) - 0.52));
}
// to 79891
Value f11607(Value n3_71332, Value dry6_71333, double u_71334, Value l_71330, Value g_71329) { Globals& G = *now_; if (missing(u_71334)) u_71334 = 1.0; 
if (truthy(element(l_71330, n3_71332))) {
(void)({ const Value t159344 = ({ const Value t159343[] = {element(l_71330, n3_71332), dry6_71333, Value(((1.0 - num(g_71329)) * u_71334))}; call(G.rgb6_2382, undefined, t159343, uint32_t(3)); }); put(l_71330, n3_71332, t159344); t159344; });
}
return undefined;
}
// function 80075
Value w11629(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71391 = c.fn->held_()[0]; const Value S37_71390 = c.fn->held_()[1]; const Value mat5_71392 = c.fn->held_()[2];   
(void)({ const Value t159568 = P14_71391; ({ const Value t159569[] = {({ const Value t159570 = global(NM(154), SITE(107051)); ({ const Value t159571[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11630, "", 2, {S37_71390}, 2))}; invoke(t159570, NM(100), SITE(107052), t159571, uint32_t(2)); }); }), ({ const Value t159572[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_71392, undefined, t159572, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_71390, NM(235), SITE(107053))))))}; invoke(t159568, NM(246), SITE(107054), t159569, uint32_t(3)); }); });
(void)({ const Value t159573 = P14_71391; ({ const Value t159574[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t159575[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_71392, undefined, t159575, uint32_t(1)); })}; invoke(t159573, NM(82), SITE(107055), t159574, uint32_t(5)); }); });
(void)({ const Value t159576 = S37_71390; ({ const Value t159577[] = {Value((-1.3)), made(SHAPE(1761), {Value(0.1), TX(625), Value(1.0)})}; invoke(t159576, NM(125), SITE(107056), t159577, uint32_t(2)); }); });
(void)({ const Value t159578[] = {S37_71390, Value(2.6), Value(2.0), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.sit_2414, undefined, t159578, uint32_t(4)); });
return undefined;
}
// function 80076
Value w11630(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71390 = c.fn->held_()[0];  Value __71396 = c[0]; Value e_71397 = c[1]; 
return listed({listed({Value((0.95 + (num(e_71397) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_71397) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t159579[] = {get(S37_71390, NM(110), SITE(107057)), e_71397}; call(G.hash_224, undefined, t159579, uint32_t(2)); })))))})});
}
// function 81222
Value w11720(const Call& c) { (void)c;     Value k_71694 = c[0]; 
return listed({k_71694, listed({listed({TX(8152), TX(8153), TX(8154), TX(8155), TX(8156), TX(8157), TX(8158), TX(8159), TX(8160), TX(8161), TX(8162), TX(8163), TX(8164), TX(8165), TX(8166), TX(8167)}), (equal(k_71694, TX(1903)) ? listed({TX(8168), TX(8169), TX(8170), TX(8171), TX(8172), TX(8173), TX(8174)}) : ((equal(k_71694, TX(155)) || equal(k_71694, TX(8198))) ? listed({TX(8175), TX(8176), TX(8177), TX(8178), TX(8179), TX(8180)}) : ((((equal(k_71694, TX(8197)) || equal(k_71694, TX(8146))) || equal(k_71694, TX(1985))) || equal(k_71694, TX(7571))) ? listed({TX(8181), TX(8182), TX(8183), TX(8184), TX(8185), TX(8186), TX(8187)}) : listed({TX(8188), TX(8189), TX(8190), TX(8191), TX(8192), TX(8183), TX(8193), TX(8194), TX(8195), TX(8196)}))))})});
}
// slashpine 81373
Value w11741(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71786 = c[0]; 
Value bark2_71787 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_71788 = listed({bark2_71787}); double n3_71789 = 8.0;
{ double i_71791 = 0.0;
for (; (i_71791 < n3_71789); (i_71791 = (i_71791 + 1.0))) {
{
double u_71792 = (i_71791 / (n3_71789 - 1.0)); double y_71793 = (0.58 + (0.38 * u_71792)); double d_71794 = (truthy(double(i32(i_71791) & i32(1.0))) ? 1.0 : (-1.0)); double w_71795 = ((0.17 - (0.11 * u_71792)) * (0.6 + (0.6 * num(({ const Value t160356[] = {s2_71786, Value(i_71791)}; call(G.hash_224, undefined, t160356, uint32_t(2)); })))));
(void)({ const Value t160357 = m3_71788; ({ const Value t160358[] = {({ const Value t160359[] = {Value(0.0), Value((y_71793 - 0.03)), Value(((d_71794 * w_71795) * 0.8)), Value((y_71793 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_2249, undefined, t160359, uint32_t(6)); })}; invoke(t160357, NM(2), SITE(107511), t160358, uint32_t(1)); }); });
(void)({ const Value t160360 = m3_71788; ({ const Value t160361[] = {({ const Value t160362[] = {Value(({ double t160363 = (num(s2_71786) * 17.0); (t160363 + i_71791); })), Value((d_71794 * w_71795)), Value((y_71793 + 0.03)), Value((0.085 - (0.03 * u_71792))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_2252, undefined, t160362, uint32_t(7)); })}; invoke(t160360, NM(2), SITE(107512), t160361, uint32_t(1)); }); });
}
} }
(void)({ const Value t160364 = m3_71788; ({ const Value t160365[] = {({ const Value t160366[] = {Value((num(s2_71786) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_2252, undefined, t160366, uint32_t(7)); })}; invoke(t160364, NM(2), SITE(107513), t160365, uint32_t(1)); }); });
Value g_71790 = ({ const Value t160367[] = {m3_71788}; call(G.many3_2248, undefined, t160367, uint32_t(1)); });
(void)({ const Value t160368 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_71790, NM(209), t160368, SITE(107514)); t160368; });
(void)({ const double t160369 = 16.0; set(g_71790, NM(1417), Value(t160369), SITE(107515)); t160369; });
(void)({ const Value t160370 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_71790, NM(337), t160370, SITE(107516)); t160370; });
return g_71790;
}
// citrustower 82443
Value w11817(const Call& c) { Globals& G = *now_; (void)c;     Value K_72304 = c[0]; Value i_72305 = c[1]; Value T4_72306 = c[2]; 
Value P14_72307 = ({ const Value t161988[] = {K_72304, i_72305, T4_72306}; call(G.begin_2476, undefined, t161988, uint32_t(3)); }); Value q2_72308 = ({ const Value t161989 = T4_72306; ({ const Value t161990[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t161989, NM(240), SITE(108427), t161990, uint32_t(1)); }); });
(void)({ const Value t161991 = P14_72307; ({ const Value t161992[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t161993 = T4_72306; ({ const Value t161994[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t161993, NM(240), SITE(108428), t161994, uint32_t(1)); }); })}; invoke(t161991, NM(82), SITE(108429), t161992, uint32_t(5)); }); });
(void)({ const Value t161995 = P14_72307; ({ const Value t161996[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_72308}; invoke(t161995, NM(82), SITE(108430), t161996, uint32_t(5)); }); });
(void)({ const Value t161997 = P14_72307; ({ const Value t161998[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t161999 = T4_72306; ({ const Value t162000[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t161999, NM(240), SITE(108431), t162000, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P14_72307, NM(235), SITE(108432))))))}; invoke(t161997, NM(246), SITE(108433), t161998, uint32_t(3)); }); });
(void)({ const Value t162001 = P14_72307; ({ const Value t162002[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t162003 = T4_72306; ({ const Value t162004[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t162003, NM(240), SITE(108434), t162004, uint32_t(1)); }); })}; invoke(t162001, NM(82), SITE(108435), t162002, uint32_t(5)); }); });
(void)({ const Value t162005 = P14_72307; ({ const Value t162006[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_72308}; invoke(t162005, NM(82), SITE(108436), t162006, uint32_t(5)); }); });
(void)({ const Value t162007 = P14_72307; ({ const Value t162008[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t162007, NM(246), SITE(108437), t162008, uint32_t(1)); }); });
(void)({ const Value t162009[] = {K_72304, P14_72307, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_72304, NM(123), SITE(108438))) * 2.0)))))}; call(G.lampRow_2289, undefined, t162009, uint32_t(5)); });
(void)({ const Value t162010[] = {K_72304, P14_72307, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t162010, uint32_t(4)); });
return undefined;
}
// trailerpark 85253
Value w12037(const Call& c) { Globals& G = *now_; (void)c;     Value K_73831 = c[0]; Value i_73832 = c[1]; Value T4_73833 = c[2]; 
Value P14_73834 = ({ const Value t166542[] = {K_73831, T4_73833}; call(G.P04_2540, undefined, t166542, uint32_t(2)); }); const Value t166543 = T4_73833; needObject(t166543); Value mat5_73835 = get(t166543, NM(240), SITE(111086)); Value r_73836 = get(t166543, NM(126), SITE(111087));
{ double e_73837 = 0.0;
for (; (e_73837 < 5.0); (e_73837 = (e_73837 + 1.0))) {
{
double a2_73838 = ((-48.0) + (e_73837 * 20.0)); double k_73839 = Jmod(num(({ Value t166545 = get(i_73832, NM(106), SITE(111088)); add(t166545, Value(e_73837)); })), 4.0); Value q2_73840 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_73839); double w_73841 = (13.0 + (2.0 * num(({ const Value t166546[] = {Value(e_73837)}; call(r_73836, undefined, t166546, uint32_t(1)); }))));
if (truthy(({ const bool t166547 = (k_73839 == 2.0); !t166547 ? Value(t166547) : Value(double(i32(e_73837) & i32(1.0))); }))) {
{
(void)({ const Value t166548 = P14_73834; ({ const Value t166549[] = {listed({listed({Value(a2_73838), Value(0.7)}), listed({Value((a2_73838 - 0.8)), Value(2.9), Value((a2_73838 + 2.0)), Value(3.2)}), listed({Value((a2_73838 + 7.0)), Value(3.4)}), listed({Value((a2_73838 + 10.0)), Value(3.2), Value((a2_73838 + 9.0)), Value(0.7)})}), ({ const Value t166550[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_73835, undefined, t166550, uint32_t(1)); })}; invoke(t166548, NM(481), SITE(111089), t166549, uint32_t(2)); }); });
(void)({ const Value t166551 = P14_73834; ({ const Value t166552[] = {Value((a2_73838 + 4.4)), Value(0.5), Value(0.45), ({ const Value t166553[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_73835, undefined, t166553, uint32_t(1)); })}; invoke(t166551, NM(231), SITE(111090), t166552, uint32_t(4)); }); });
(void)({ const Value t166554 = P14_73834; ({ const Value t166555[] = {listed({listed({listed({Value((a2_73838 + 9.0)), Value(0.8)}), listed({Value((a2_73838 + 11.0)), Value(0.7)})})}), ({ const Value t166556[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_73835, undefined, t166556, uint32_t(1)); }), Value(1.4)}; invoke(t166554, NM(246), SITE(111091), t166555, uint32_t(3)); }); });
for (Walk t166557(listed({Value(1.4), Value(6.0)})); t166557.next();) { Value x_73842 = t166557.now();
(void)({ const Value t166558 = P14_73834; ({ const Value t166559[] = {add(Value(a2_73838), x_73842), Value(1.7), Value(1.8), Value(0.9), ({ const Value t166560[] = {K_73831, ({ const Value t166561[] = {add(Value(e_73837), x_73842)}; call(r_73836, undefined, t166561, uint32_t(1)); })}; call(G.pane3_2237, undefined, t166560, uint32_t(2)); })}; invoke(t166558, NM(82), SITE(111092), t166559, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t166562 = P14_73834; ({ const Value t166563[] = {Value(a2_73838), Value(0.7), Value(w_73841), Value(2.7), ({ const Value t166564[] = {q2_73840}; call(mat5_73835, undefined, t166564, uint32_t(1)); })}; invoke(t166562, NM(82), SITE(111093), t166563, uint32_t(5)); }); });
(void)({ const Value t166565 = P14_73834; ({ const Value t166566[] = {Value(a2_73838), Value(1.0), Value(w_73841), Value(0.7), ({ const Value t166567[] = {({ Value t166569 = G.TRIMS_2578; element(t166569, Jmod(num(({ double t166568 = e_73837; add(Value(t166568), get(i_73832, NM(106), SITE(111094))); })), 4.0)); })}; call(mat5_73835, undefined, t166567, uint32_t(1)); }), Value(false)}; invoke(t166565, NM(82), SITE(111095), t166566, uint32_t(6)); }); });
(void)({ const Value t166570 = P14_73834; ({ const Value t166571[] = {listed({listed({Value((a2_73838 - 0.3)), Value(3.3)}), listed({Value((a2_73838 + 0.3)), Value(3.8)}), listed({Value(((a2_73838 + w_73841) - 0.3)), Value(3.8)}), listed({Value(((a2_73838 + w_73841) + 0.3)), Value(3.3)})}), ({ const Value t166572[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_73835, undefined, t166572, uint32_t(1)); })}; invoke(t166570, NM(245), SITE(111096), t166571, uint32_t(2)); }); });
if (less(get(P14_73834, NM(235), SITE(111097)), Value(3.0), 1)) {
(void)({ const Value t166573 = P14_73834; ({ const Value t166574[] = {({ const Value t166575[] = {P14_73834, Value(a2_73838), Value((a2_73838 + w_73841)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__2580, undefined, t166575, uint32_t(6)); }), ({ const Value t166576[] = {K_73831, Value(0.2)}; call(G.dark2_2542, undefined, t166576, uint32_t(2)); }), Value(1.0)}; invoke(t166573, NM(246), SITE(111098), t166574, uint32_t(3)); }); });
}
for (Walk t166577(listed({Value(0.06), Value(0.3), Value(0.74)})); t166577.next();) { Value u_73843 = t166577.now();
{
(void)({ const Value t166578 = P14_73834; ({ const Value t166579[] = {Value((a2_73838 + (w_73841 * num(u_73843)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t166580[] = {K_73831, ({ const Value t166581[] = {get(i_73832, NM(106), SITE(111099)), Value(e_73837), Value(double(i32((num(u_73843) * 9.0)) | i32(0.0)))}; call(G.hash_224, undefined, t166581, uint32_t(3)); })}; call(G.pane3_2237, undefined, t166580, uint32_t(2)); })}; invoke(t166578, NM(82), SITE(111100), t166579, uint32_t(5)); }); });
if (less(({ const Value t166582[] = {Value(({ double t166583 = (e_73837 * 3.0); (t166583 + (num(u_73843) * 10.0)); }))}; call(r_73836, undefined, t166582, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t166584 = P14_73834; ({ const Value t166585[] = {listed({listed({Value(((a2_73838 + (w_73841 * num(u_73843))) - 0.1)), Value(3.1)}), listed({Value(((a2_73838 + (w_73841 * num(u_73843))) - 0.5)), Value(2.6)}), listed({Value(((a2_73838 + (w_73841 * num(u_73843))) + 2.2)), Value(2.6)}), listed({Value(((a2_73838 + (w_73841 * num(u_73843))) + 1.8)), Value(3.1)})}), ({ const Value t166586[] = {({ Value t166589 = G.SHADE_2472; element(t166589, Jmod(num(({ Value t166588 = ({ double t166587 = e_73837; add(Value(t166587), get(i_73832, NM(106), SITE(111101))); }); add(t166588, Value(double(i32((num(u_73843) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_73835, undefined, t166586, uint32_t(1)); })}; invoke(t166584, NM(245), SITE(111102), t166585, uint32_t(2)); }); });
}
}
}
(void)({ const Value t166590 = P14_73834; ({ const Value t166591[] = {Value((a2_73838 + (w_73841 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t166592[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_73835, undefined, t166592, uint32_t(1)); })}; invoke(t166590, NM(82), SITE(111103), t166591, uint32_t(5)); }); });
(void)({ const Value t166593 = P14_73834; ({ const Value t166594[] = {listed({listed({Value((a2_73838 + (w_73841 * 0.5))), Value(0.7)}), listed({Value(((a2_73838 + (w_73841 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_73838 + (w_73841 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_73838 + (w_73841 * 0.62))), Value(0.7)})}), ({ const Value t166595[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_73835, undefined, t166595, uint32_t(1)); })}; invoke(t166593, NM(245), SITE(111104), t166594, uint32_t(2)); }); });
}
}
(void)({ const Value t166596 = P14_73834; ({ const Value t166597[] = {listed({listed({listed({Value(((a2_73838 + w_73841) + 0.4)), Value(0.0)}), listed({Value(((a2_73838 + w_73841) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_73838 + w_73841) + 3.0)), Value(0.0)}), listed({Value(((a2_73838 + w_73841) + 3.0)), Value(2.4)})})}), ({ const Value t166598[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_73835, undefined, t166598, uint32_t(1)); }), Value(1.2)}; invoke(t166596, NM(246), SITE(111105), t166597, uint32_t(3)); }); });
(void)({ const Value t166599 = P14_73834; ({ const Value t166600[] = {listed({listed({Value(((a2_73838 + w_73841) - 0.2)), Value(2.9)}), listed({Value(((a2_73838 + w_73841) + 3.4)), Value(2.5)}), listed({Value(((a2_73838 + w_73841) + 3.4)), Value(2.3)}), listed({Value(((a2_73838 + w_73841) - 0.2)), Value(2.6)})}), ({ const Value t166601[] = {({ Value t166603 = G.SHADE_2472; element(t166603, Jmod(num(({ double t166602 = (e_73837 * 2.0); add(Value(t166602), get(i_73832, NM(106), SITE(111106))); })), 6.0)); })}; call(mat5_73835, undefined, t166601, uint32_t(1)); })}; invoke(t166599, NM(245), SITE(111107), t166600, uint32_t(2)); }); });
if (less(({ const Value t166604[] = {Value((30.0 + e_73837))}; call(r_73836, undefined, t166604, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t166605[] = {P14_73834, Value(((a2_73838 + w_73841) + 1.6)), ({ const Value t166606[] = {({ Value t166607 = G.SHADE_2472; element(t166607, e_73837); })}; call(mat5_73835, undefined, t166606, uint32_t(1)); }), Value(1.0)}; call(G.lounger_2512, undefined, t166605, uint32_t(4)); });
if (truthy(({ const Value t166608[] = {K_73831}; call(G.day13_2545, undefined, t166608, uint32_t(1)); }))) {
(void)({ const Value t166609 = K_73831; ({ const Value t166610[] = {add(add(add(get(i_73832, NM(77), SITE(111108)), Value(a2_73838)), Value(w_73841)), Value(2.6)), Value((num(get(i_73832, NM(108), SITE(111109))) - 1.0)), ({ Obj* t166611 = object(3); copyInto(t166611, ({ const Value t166612 = K_73831; ({ const Value t166613[] = {({ Value t166614 = get(i_73832, NM(106), SITE(111110)); add(t166614, Value(e_73837)); })}; invoke(t166612, NM(353), SITE(111111), t166613, uint32_t(1)); }); })); t166611->put(NM(113), (less(({ const Value t166615[] = {Value((40.0 + e_73837))}; call(r_73836, undefined, t166615, uint32_t(1)); }), Value(0.5), 0) ? TX(61) : TX(959))); t166611->put(NM(114), Value((-1.0))); Value{t166611}; })}; invoke(t166609, NM(125), SITE(111112), t166610, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t166616[] = {Value((50.0 + e_73837))}; call(r_73836, undefined, t166616, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_73844 = 0.0;
for (; (p_73844 < 2.0); (p_73844 = (p_73844 + 1.0))) {
{
double x_73845 = ((a2_73838 + 2.0) + (p_73844 * 1.1));
(void)({ const Value t166618 = P14_73834; ({ const Value t166619[] = {listed({listed({listed({Value(x_73845), Value(0.0)}), listed({Value((x_73845 + 0.04)), Value(0.6)})})}), ({ const Value t166620[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_73835, undefined, t166620, uint32_t(1)); }), Value(0.9)}; invoke(t166618, NM(246), SITE(111113), t166619, uint32_t(3)); }); });
(void)({ const Value t166621 = P14_73834; ({ const Value t166622[] = {listed({listed({Value((x_73845 - 0.3)), Value(0.62)}), listed({Value(x_73845), Value(0.98), Value((x_73845 + 0.3)), Value(0.7)}), listed({Value((x_73845 + 0.1)), Value(0.5), Value((x_73845 - 0.3)), Value(0.62)})}), ({ const Value t166623[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_73835, undefined, t166623, uint32_t(1)); })}; invoke(t166621, NM(481), SITE(111114), t166622, uint32_t(2)); }); });
(void)({ const Value t166624 = P14_73834; ({ const Value t166625[] = {listed({listed({listed({Value((x_73845 + 0.28)), Value(0.72)}), listed({Value((x_73845 + 0.36)), Value(1.1)}), listed({Value((x_73845 + 0.5)), Value(1.0)})})}), ({ const Value t166626[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_73835, undefined, t166626, uint32_t(1)); }), Value(1.4)}; invoke(t166624, NM(246), SITE(111115), t166625, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_73837) & i32(1.0)))) {
(void)({ double t166630 = (9.0 + (3.0 * num(({ const Value t166627[] = {Value((60.0 + e_73837))}; call(r_73836, undefined, t166627, uint32_t(1)); })))); Value t166631 = ({ Value t166628 = get(i_73832, NM(106), SITE(111116)); add(t166628, Value(e_73837)); }); f2910(K_73831, P14_73834, Value((a2_73838 - 2.6)), Value(t166630), t166631, ({ const Value t166629[] = {G.LEAF2_2536}; call(mat5_73835, undefined, t166629, uint32_t(1)); }), TX(2059)); });
}
}
} }
(void)({ const Value t166632[] = {K_73831, P14_73834, ({ const Value t166633 = global(NM(154), SITE(111117)); ({ const Value t166634[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w12038, "", 2, {}, 2))}; invoke(t166633, NM(100), SITE(111118), t166634, uint32_t(2)); }); }), G.WARM16_2533, Value(1.0), Value(1.4)}; call(G.lampRow_2289, undefined, t166632, uint32_t(6)); });
return undefined;
}
// function 85288
Value w12038(const Call& c) { (void)c;     Value __73846 = c[0]; Value e_73847 = c[1]; 
return listed({Value(((-46.0) + (num(e_73847) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_73847) * 2.0)))))});
}
// charHall 88037
Value w12299(const Call& c) { Globals& G = *now_; (void)c;     Value w_74976 = c[0]; Value t_74977 = c[1]; Value h4_74978 = c[2]; 
return (equal(get(h4_74978, NM(56), SITE(112574)), TX(156)) ? ({ const Value t169113[] = {w_74976, t_74977}; call(G.charOf_2703, undefined, t169113, uint32_t(2)); }) : (equal(get(h4_74978, NM(56), SITE(112573)), TX(181)) ? (less(({ const Value t169114[] = {get(h4_74978, NM(106), SITE(112571)), Value(7901.0)}; call(G.hash_224, undefined, t169114, uint32_t(2)); }), Value(0.5), 0) ? TX(186) : TX(8447)) : get(h4_74978, NM(56), SITE(112572))));
}
// easel 88383
Value w12341(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75189 = c[0]; 
(void)({ const Value t169632 = B12_75189; ({ const Value t169633[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST_2720, Value(0.05)}; invoke(t169632, NM(48), SITE(112779), t169633, uint32_t(3)); }); });
(void)({ const Value t169634 = B12_75189; ({ const Value t169635[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE17_2700, Value(0.4)}; invoke(t169634, NM(82), SITE(112780), t169635, uint32_t(6)); }); });
(void)({ const Value t169636 = B12_75189; ({ const Value t169637[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t169636, NM(82), SITE(112781), t169637, uint32_t(6)); }); });
(void)({ const Value t169638 = B12_75189; ({ const Value t169639[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t169638, NM(82), SITE(112782), t169639, uint32_t(6)); }); });
(void)({ const Value t169640 = B12_75189; ({ const Value t169641[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t169640, NM(231), SITE(112783), t169641, uint32_t(4)); }); });
return undefined;
}
// tower 88414
Value w12346(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75210 = c[0]; 
for (Walk t169678(listed({Value((-0.7)), Value(0.7)})); t169678.next();) { Value x_75211 = t169678.now();
(void)({ const Value t169679 = B12_75210; ({ const Value t169680[] = {listed({listed({x_75211, Value(0.0)}), listed({Value((num(x_75211) * 0.8)), Value(7.4)})}), G.WHITE17_2700, Value(0.14)}; invoke(t169679, NM(48), SITE(112796), t169680, uint32_t(3)); }); });
}
{ double y_75212 = 0.4;
for (; (y_75212 < 7.2); (void)(y_75212 = (y_75212 + 0.4))) {
(void)({ const Value t169682 = B12_75210; ({ const Value t169683[] = {listed({listed({Value((-0.7)), Value(y_75212)}), listed({Value(0.7), Value(y_75212)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t169682, NM(48), SITE(112797), t169683, uint32_t(3)); }); });
} }
(void)({ const Value t169684 = B12_75210; ({ const Value t169685[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t169684, NM(82), SITE(112798), t169685, uint32_t(5)); }); });
(void)({ const Value t169686 = B12_75210; ({ const Value t169687[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE17_2700, Value(0.06)}; invoke(t169686, NM(48), SITE(112799), t169687, uint32_t(3)); }); });
(void)({ const Value t169688 = B12_75210; ({ const Value t169689[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE17_2700, Value(0.06)}; invoke(t169688, NM(48), SITE(112800), t169689, uint32_t(3)); }); });
return undefined;
}
// flow 88870
Value w12397(const Call& c) { (void)c;     Value t_75403 = c[0]; Value v_75404 = c[1]; Value len2_75405 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_75403) * num(v_75404)), num(len2_75405))), len2_75405)), num(len2_75405)));
}
// FOUNTAIN 89322
Value w12427(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75489 = c[0]; Value w_75490 = c[1]; 
(void)({ const Value t170285 = B12_75489; ({ const Value t170286[] = {listed({listed({Value(((-num(w_75490)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_75490)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_75490) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_75490) / 2.0)), Value(0.0)})}), element(G.STONE3_2687, 2.0)}; invoke(t170285, NM(245), SITE(113242), t170286, uint32_t(2)); }); });
(void)({ const Value t170287 = B12_75489; ({ const Value t170288[] = {Value(((-num(w_75490)) / 2.0)), Value(0.5), w_75490, Value(0.16), ({ const Value t170289 = B12_75489; ({ const Value t170290[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t170289, NM(101), SITE(113243), t170290, uint32_t(3)); }); }), Value(0.0)}; invoke(t170287, NM(82), SITE(113244), t170288, uint32_t(6)); }); });
(void)({ const Value t170291 = B12_75489; ({ const Value t170292[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_2687, 1.0)}; invoke(t170291, NM(245), SITE(113245), t170292, uint32_t(2)); }); });
(void)({ const Value t170293 = B12_75489; ({ const Value t170294[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_2687, 1.0)}; invoke(t170293, NM(82), SITE(113246), t170294, uint32_t(5)); }); });
return undefined;
}
// round7 90665
Value w12470(const Call& c) { Globals& G = *now_; (void)c;     Value c2_75585 = c[0]; Value r_75586 = c[1]; 
(void)({ const Value t170450 = c2_75585; invoke(t170450, NM(159), SITE(113381), nullptr, uint32_t(0)); });
(void)({ const Value t170451 = c2_75585; ({ const Value t170452[] = {Value(0.0), Value(0.0), r_75586, Value(0.0), Value(G.TAU48_2782)}; invoke(t170451, NM(175), SITE(113382), t170452, uint32_t(5)); }); });
return undefined;
}
// panelAt 91238
Value w12498(const Call& c) { Globals& G = *now_; (void)c;     Value q2_75722 = c[0]; Value i_75723 = c[1]; Value j_75724 = c[2]; 
Value u_75725 = ({ const Value t170813[] = {q2_75722, i_75723}; call(G.role_2815, undefined, t170813, uint32_t(2)); }); Value l_75726 = element(G.ORDER_2825, u_75725); double n3_75727 = Jround(({ double t170816 = ({ Value t170815 = ({ Value t170814 = get(q2_75722, NM(1582), SITE(113539)); element(t170814, add(i_75723, Value(1.0))); }); (num(t170815) - num(element(get(q2_75722, NM(1582), SITE(113540)), i_75723))); }); (t170816 / G.P12_2811); })); bool back5_75728 = less(get(q2_75722, NM(84), SITE(113541)), Value(0.0), 0);
Value k_75729 = element(l_75726, ({ Value t170817 = (back5_75728 ? Value(((n3_75727 - 1.0) - num(j_75724))) : j_75724); Jmod(num(t170817), num(lengthOf(l_75726, SITE(113542)))); }));
if ((equal(k_75729, TX(166)) && !equal(get(q2_75722, NM(56), SITE(113543)), TX(1410)))) {
(void)(k_75729 = (truthy(Jmod(num(j_75724), 2.0)) ? TX(2186) : TX(2188)));
}
return k_75729;
}
// PX 91660
Value w12509(const Call& c) { (void)c;   const Value X_75769 = c.fn->held_()[0]; const Value S37_75768 = c.fn->held_()[1];  Value x_75771 = c[0]; 
return Value(((num(x_75771) - num(X_75769)) * num(S37_75768)));
}
// function 93687
Value w12670(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_76713 = c.fn->held_()[0];  Value X_76714 = c[0]; Value z_76715 = c[1]; Value base10_76716 = c[2]; Value k_76717 = c[3]; Value sd_76718 = c[4]; Value w_76719 = c[5]; 
Value h4_76720 = ({ const Value t173478[] = {X_76714, z_76715, base10_76716, k_76717, sd_76718}; call(f3_76713, undefined, t173478, uint32_t(5)); });
if (!truthy(w_76719)) {
return h4_76720;
}
Value q2_76721 = (less(z_76715, Value(2400.0), 0) ? ({ const Value t173479[] = {w_76719, X_76714, ((equal(k_76717, Value(706.0)) || equal(k_76717, Value(711.0))) ? Value((63.7 - num(z_76715))) : z_76715)}; call(G.levelled_2674, undefined, t173479, uint32_t(3)); }) : Value(0.0));
if (less(q2_76721, Value(0.0), 1)) {
(void)(h4_76720 = ({ const Value t173480[] = {h4_76720, Value((num(base10_76716) - 0.35)), q2_76721}; call(G.mix3_221, undefined, t173480, uint32_t(3)); }));
}
Value m3_76722 = ({ const Value t173481[] = {w_76719, X_76714}; call(G.massifAt_2675, undefined, t173481, uint32_t(2)); });
if (less(m3_76722, Value(0.0), 1)) {
{
Value t_76723 = ({ const Value t173482[] = {w_76719, X_76714}; call(G.underAt_2662, undefined, t173482, uint32_t(2)); }); double d_76724 = (truthy(t_76723) ? ({ double t173483 = (num(X_76714) - num(get(t_76723, NM(77), SITE(115128)))); Jmin(t173483, (num(get(t_76723, NM(75), SITE(115129))) - num(X_76714))); }) : ((-1400.0) * (1.0 - num(m3_76722)))); double u_76725 = ((d_76724 + ({ double t173485 = (num(z_76715) - 34.0); (t173485 * (0.7 + (0.5 * num(({ const Value t173484[] = {sd_76718, Value(1810.0), add(Value((num(X_76714) / 700.0)), z_76715)}; call(G.noise_225, undefined, t173484, uint32_t(3)); }))))); })) - 14.0);
if ((u_76725 > 0.0)) {
(void)(h4_76720 = Value(({ Value t173491 = h4_76720; Jmax(num(t173491), num(add(base10_76716, Value(({ double t173490 = (num(({ const Value t173486[] = {m3_76722, Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t173486, uint32_t(3)); })) * Jmin((u_76725 * 0.82), (240.0 + (Jmin(num(z_76715), 1800.0) * 0.42)))); (t173490 * ({ double t173489 = (0.8 + (0.3 * num(({ const Value t173487[] = {sd_76718, add(k_76717, Value(1820.0)), Value((num(X_76714) / ((num(z_76715) * 0.2) + 60.0)))}; call(G.noise_225, undefined, t173487, uint32_t(3)); })))); (t173489 + (0.08 * num(({ const Value t173488[] = {sd_76718, add(k_76717, Value(1821.0)), Value((num(X_76714) / ((num(z_76715) * 0.05) + 14.0)))}; call(G.noise_225, undefined, t173488, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_76720;
}
// pickOf2 94804
Value w12767(const Call& c) { (void)c;     Value l_77203 = c[0]; Value h4_77204 = c[1]; 
return element(l_77203, ({ double t174344 = (num(lengthOf(l_77203, SITE(115512))) - 1.0); Jmin(t174344, double(i32((num(h4_77204) * num(lengthOf(l_77203, SITE(115513))))) | i32(0.0))); }));
}
// deckAt2 97970
Value w12931(const Call& c) { (void)c;     Value K_78297 = c[0]; Value X_78298 = c[1]; 
return ({ const Value t177029 = ({ const Value t177026 = ({ Value t177019; t177019 = ({ const Value t177023 = ({ Value t177022 = get(get(get(K_78297, NM(119), SITE(116877)), NM(78), SITE(116878)), NM(392), SITE(116879)); element(t177022, get(({ const Value t177020 = get(K_78297, NM(119), SITE(116880)); ({ const Value t177021[] = {X_78298}; invoke(t177020, NM(53), SITE(116881), t177021, uint32_t(1)); }); }), NM(376), SITE(116882))); }); if (t177023.none()) goto L177018; get(t177023, NM(1143), SITE(116883)); }); L177018: t177019; }); !truthy(t177026) ? t177026 : ({ const Value t177024 = K_78297; ({ const Value t177025[] = {X_78298, Value(30.0)}; invoke(t177024, NM(305), SITE(116884), t177025, uint32_t(2)); }); }); }); !truthy(t177029) ? t177029 : Value(!less(({ const Value t177027 = get(K_78297, NM(119), SITE(116885)); ({ const Value t177028[] = {X_78298}; invoke(t177027, NM(401), SITE(116886), t177028, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// limitOf 98192
Value w12953(const Call& c) { (void)c;     Value K_78409 = c[0]; Value X_78410 = c[1]; 
Value w_78411 = get(K_78409, NM(119), SITE(116987)); Value t_78412 = ({ const Value t177226 = w_78411; ({ const Value t177227[] = {X_78410}; invoke(t177226, NM(87), SITE(116988), t177227, uint32_t(1)); }); }); Value R3_78413 = get(t_78412, NM(90), SITE(116989));
return ({ const Value t177231 = get(R3_78413, NM(468), SITE(116990)); truthy(t177231) ? t177231 : (truthy(get(R3_78413, NM(99), SITE(117001))) ? get(get(get(w_78411, NM(78), SITE(116991)), NM(468), SITE(116992)), NM(99), SITE(116993)) : (equal(({ Value t177229; t177229 = ({ const Value t177230 = get(R3_78413, NM(412), SITE(117000)); if (t177230.none()) goto L177228; element(t177230, 0.0); }); L177228: t177229; }), TX(174)) ? get(get(get(w_78411, NM(78), SITE(116994)), NM(468), SITE(116995)), NM(469), SITE(116996)) : get(get(get(w_78411, NM(78), SITE(116997)), NM(468), SITE(116998)), NM(471), SITE(116999)))); });
}
// one8 98813
Value f13023(Value X_78857, Value d_78858, Value u_78859, Value K_78853, Value q2_78854, Value T4_78855) { Globals& G = *now_; 
Value P14_78860 = ({ const Value t178618[] = {K_78853, ({ const Value t178619 = K_78853; ({ const Value t178620[] = {X_78857, get(q2_78854, NM(108), SITE(117809))}; invoke(t178619, NM(296), SITE(117810), t178620, uint32_t(2)); }); }), ({ const Value t178621 = K_78853; ({ const Value t178622[] = {({ const Value t178623 = get(K_78853, NM(119), SITE(117811)); ({ const Value t178624[] = {X_78857}; invoke(t178623, NM(40), SITE(117812), t178624, uint32_t(1)); }); }), get(q2_78854, NM(108), SITE(117813))}; invoke(t178621, NM(297), SITE(117814), t178622, uint32_t(2)); }); }), get(T4_78855, NM(235), SITE(117815)), get(T4_78855, NM(239), SITE(117816)), d_78858}; call(G.pen6_2953, undefined, t178618, uint32_t(6)); }); Value f3_78861 = ({ const Value t178625[] = {K_78853}; call(G.near6_2235, undefined, t178625, uint32_t(1)); }); const Value t178626 = K_78853; needObject(t178626); Value c2_78862 = get(t178626, NM(128), SITE(117817));
(void)({ const double t178627 = 0.9; set(c2_78862, NM(162), Value(t178627), SITE(117818)); t178627; });
(void)({ const Value t178628 = P14_78860; ({ const Value t178629[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t178630[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_78861, undefined, t178630, uint32_t(1)); })}; invoke(t178628, NM(481), SITE(117819), t178629, uint32_t(2)); }); });
(void)({ const Value t178631 = P14_78860; ({ const Value t178632[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t178633[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_78861, undefined, t178633, uint32_t(1)); })}; invoke(t178631, NM(82), SITE(117820), t178632, uint32_t(5)); }); });
(void)({ const Value t178634 = get(K_78853, NM(128), SITE(117821)); invoke(t178634, NM(31), SITE(117822), nullptr, uint32_t(0)); });
(void)({ const Value t178635 = get(K_78853, NM(128), SITE(117823)); ({ const Value t178636[] = {Value(0.0), Value(((-0.5) * num(get(T4_78855, NM(235), SITE(117824)))))}; invoke(t178635, NM(180), SITE(117825), t178636, uint32_t(2)); }); });
(void)({ const Value t178637 = K_78853; ({ const Value t178638[] = {Value((num(X_78857) - (num(d_78858) * 0.62))), get(q2_78854, NM(108), SITE(117826)), ({ Obj* t178639 = object(5); copyInto(t178639, ({ const Value t178640 = K_78853; ({ const Value t178641[] = {get(q2_78854, NM(110), SITE(117827))}; invoke(t178640, NM(353), SITE(117828), t178641, uint32_t(1)); }); })); t178639->put(NM(130), ({ const Value t178642[] = {({ Value t178644 = G.SILK2_3110; element(t178644, ({ const Value t178643[] = {get(q2_78854, NM(110), SITE(117829)), Value(6.0)}; call(G.mod2_3016, undefined, t178643, uint32_t(2)); })); })}; call(G.hex5_3109, undefined, t178642, uint32_t(1)); })); t178639->put(NM(131), ({ const Value t178645[] = {({ Value t178647 = G.SILK2_3110; element(t178647, ({ const Value t178646[] = {get(q2_78854, NM(110), SITE(117830)), Value(6.0)}; call(G.mod2_3016, undefined, t178646, uint32_t(2)); })); })}; call(G.hex5_3109, undefined, t178645, uint32_t(1)); })); t178639->put(NM(113), TX(866)); t178639->put(NM(114), d_78858); Value{t178639}; })}; invoke(t178637, NM(125), SITE(117831), t178638, uint32_t(3)); }); });
(void)({ const Value t178648 = get(K_78853, NM(128), SITE(117832)); invoke(t178648, NM(38), SITE(117833), nullptr, uint32_t(0)); });
(void)({ const Value t178650 = ({ const Value t178649[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_78861, undefined, t178649, uint32_t(1)); }); set(c2_78862, NM(158), t178650, SITE(117834)); t178650; });
(void)({ const double t178651 = Jmax(1.2, (0.07 * num(get(P14_78860, NM(235), SITE(117835))))); set(c2_78862, NM(162), Value(t178651), SITE(117836)); t178651; });
(void)({ const Value t178652 = c2_78862; invoke(t178652, NM(159), SITE(117837), nullptr, uint32_t(0)); });
(void)({ const Value t178653 = c2_78862; ({ const Value t178654[] = {({ const Value t178655 = P14_78860; ({ const Value t178656[] = {Value((-0.85))}; invoke(t178655, NM(83), SITE(117838), t178656, uint32_t(1)); }); }), ({ const Value t178657 = P14_78860; ({ const Value t178658[] = {Value(0.55)}; invoke(t178657, NM(241), SITE(117839), t178658, uint32_t(1)); }); }), Value((0.55 * num(get(P14_78860, NM(235), SITE(117840))))), Value(0.0), Value(G.TAU53_2941)}; invoke(t178653, NM(175), SITE(117841), t178654, uint32_t(5)); }); });
{ double e_78863 = 0.0;
for (; (e_78863 < 4.0); (e_78863 = (e_78863 + 1.0))) {
{
double a2_78864 = ({ double t178660 = ((num(u_78859) / 0.55) * num(d_78858)); (t178660 + ((e_78863 * M_PI) / 4.0)); });
(void)({ const Value t178661 = c2_78862; ({ const Value t178662[] = {({ Value t178665 = ({ const Value t178663 = P14_78860; ({ const Value t178664[] = {Value((-0.85))}; invoke(t178663, NM(83), SITE(117842), t178664, uint32_t(1)); }); }); add(t178665, Value(((std::cos(a2_78864) * 0.55) * num(get(P14_78860, NM(235), SITE(117843)))))); }), ({ Value t178668 = ({ const Value t178666 = P14_78860; ({ const Value t178667[] = {Value(0.55)}; invoke(t178666, NM(241), SITE(117844), t178667, uint32_t(1)); }); }); add(t178668, Value(((std::sin(a2_78864) * 0.55) * num(get(P14_78860, NM(235), SITE(117845)))))); })}; invoke(t178661, NM(166), SITE(117846), t178662, uint32_t(2)); }); });
(void)({ const Value t178669 = c2_78862; ({ const Value t178670[] = {Value(({ Value t178673 = ({ const Value t178671 = P14_78860; ({ const Value t178672[] = {Value((-0.85))}; invoke(t178671, NM(83), SITE(117847), t178672, uint32_t(1)); }); }); (num(t178673) - ((std::cos(a2_78864) * 0.55) * num(get(P14_78860, NM(235), SITE(117848))))); })), Value(({ Value t178676 = ({ const Value t178674 = P14_78860; ({ const Value t178675[] = {Value(0.55)}; invoke(t178674, NM(241), SITE(117849), t178675, uint32_t(1)); }); }); (num(t178676) - ((std::sin(a2_78864) * 0.55) * num(get(P14_78860, NM(235), SITE(117850))))); }))}; invoke(t178669, NM(165), SITE(117851), t178670, uint32_t(2)); }); });
}
} }
(void)({ const Value t178677 = c2_78862; invoke(t178677, NM(163), SITE(117852), nullptr, uint32_t(0)); });
(void)({ const Value t178678 = P14_78860; ({ const Value t178679[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t178680[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_78861, undefined, t178680, uint32_t(1)); }), Value(1.8)}; invoke(t178678, NM(246), SITE(117853), t178679, uint32_t(3)); }); });
(void)({ const Value t178681 = K_78853; ({ const Value t178682[] = {add(X_78857, Value((num(d_78858) * 1.2))), get(q2_78854, NM(108), SITE(117854)), ({ Obj* t178683 = object(8); copyInto(t178683, ({ const Value t178684 = K_78853; ({ const Value t178685[] = {add(get(q2_78854, NM(110), SITE(117855)), Value(1.0))}; invoke(t178684, NM(353), SITE(117856), t178685, uint32_t(1)); }); })); t178683->put(NM(130), TX(8669)); t178683->put(NM(131), TX(7802)); t178683->put(NM(143), Value(2.0)); t178683->put(NM(144), TX(8670)); t178683->put(NM(114), d_78858); t178683->put(NM(111), Value(((num(u_78859) / 0.9) * M_PI))); t178683->put(NM(336), Value(1.0)); Value{t178683}; })}; invoke(t178681, NM(125), SITE(117857), t178682, uint32_t(3)); }); });
return undefined;
}
Value w13023(const Call& c) { (void)c; const Value K_78853 = c.fn->held_()[0]; const Value q2_78854 = c.fn->held_()[1]; const Value T4_78855 = c.fn->held_()[2]; return Value(f13023(c[0], c[1], c[2], K_78853, q2_78854, T4_78855)); }
// of2 102473
Value w13277(const Call& c) { Globals& G = *now_; (void)c;     Value set7_80102 = c[0]; Value n3_80103 = c[1]; 
Value id_80104 = add(set7_80102, n3_80103);
Value q2_80105 = ({ const Value t180897 = G.READ_3297; ({ const Value t180898[] = {id_80104}; invoke(t180897, NM(176), SITE(119255), t180898, uint32_t(1)); }); });
if (!truthy(q2_80105)) {
{
Value l_80106 = ({ const Value t180900 = ({ Value t180899 = element(G.MIX2_3296, set7_80102); element(t180899, add(n3_80103, Value(1.0))); }); ({ const Value t180901[] = {TX(1)}; invoke(t180900, NM(20), SITE(119256), t180901, uint32_t(1)); }); });
(void)({ const Value t180902 = G.READ_3297; ({ const Value t180903[] = {id_80104, (q2_80105 = made(SHAPE(1936), {element(l_80106, 0.0), f13278(element(l_80106, 1.0)), f13278(element(l_80106, 2.0)), (equal(element(l_80106, 3.0), TX(1372)) ? null : element(l_80106, 3.0)), f13278(element(l_80106, 4.0)), (equal(element(l_80106, 5.0), TX(1372)) ? null : element(l_80106, 5.0)), element(l_80106, 6.0), Value(equal(element(l_80106, 7.0), TX(39))), Value(equal(element(l_80106, 7.0), TX(944))), ({ Value t180904 = G.FROM_3295; element(t180904, element(element(G.MIX2_3296, set7_80102), 0.0)); })}))}; invoke(t180902, NM(179), SITE(119257), t180903, uint32_t(2)); }); });
}
}
return q2_80105;
}
// stall 102964
Value w13311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80292 = c[0]; Value d_80293 = c[1]; Value w_80294 = c[2]; Value c2_80295 = c[3]; Value t181223 = c[4]; if (t181223.undef()) t181223 = Value(object()); Value o_80296 = t181223; 
(void)({ const Value t181224 = self; ({ const Value t181225[] = {X_80292, d_80293}; invoke(t181224, NM(53), SITE(119428), t181225, uint32_t(2)); }); });
double y_80297 = 2.45; Value D9_80298 = add(d_80293, Value(2.2));
(void)({ const Value t181226 = self; ({ const Value t181227[] = {X_80292, add(X_80292, w_80294), Value(0.0), Value(2.2), D9_80298, ({ const Value t181228[] = {({ const Value t181229 = get(o_80296, NM(533), SITE(119429)); truthy(t181229) ? t181229 : get(G.C2_3305, NM(385), SITE(119430)); }), Value(0.55)}; call(G.dim6_3304, undefined, t181228, uint32_t(2)); })}; invoke(t181226, NM(341), SITE(119431), t181227, uint32_t(6)); }); });
(void)({ const Value t181230 = self; ({ const Value t181231[] = {X_80292, add(d_80293, Value(0.7)), D9_80298, Value(0.0), Value(2.3), ({ const Value t181232[] = {get(G.C2_3305, NM(385), SITE(119432)), Value(0.6)}; call(G.dim6_3304, undefined, t181232, uint32_t(2)); })}; invoke(t181230, NM(84), SITE(119433), t181231, uint32_t(6)); }); });
(void)({ const Value t181233 = self; ({ const Value t181234[] = {add(X_80292, w_80294), add(d_80293, Value(0.7)), D9_80298, Value(0.0), Value(2.3), ({ const Value t181235[] = {get(G.C2_3305, NM(385), SITE(119434)), Value(0.66)}; call(G.dim6_3304, undefined, t181235, uint32_t(2)); })}; invoke(t181233, NM(84), SITE(119435), t181234, uint32_t(6)); }); });
(void)({ const Value t181236 = self; ({ const Value t181237[] = {add(X_80292, Value((num(w_80294) * (0.3 + (0.4 * num(({ const Value t181238 = self; invoke(t181238, NM(126), SITE(119436), nullptr, uint32_t(0)); }))))))), add(d_80293, Value(1.35)), Value(0.4)}; invoke(t181236, NM(1656), SITE(119437), t181237, uint32_t(3)); }); });
(void)({ const Value t181239 = self; ({ const Value t181240[] = {X_80292, add(X_80292, w_80294), d_80293, add(d_80293, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t181241 = get(o_80296, NM(359), SITE(119438)); truthy(t181241) ? t181241 : get(G.C2_3305, NM(618), SITE(119439)); })}; invoke(t181239, NM(82), SITE(119440), t181240, uint32_t(7)); }); });
Value l_80299 = ({ const Value t181242 = get(o_80296, NM(910), SITE(119441)); truthy(t181242) ? t181242 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_80300 = Jmax(3.0, Jround((num(w_80294) / 0.55)));
{ double i_80303 = 0.0;
for (; (i_80303 < m3_80300); (i_80303 = (i_80303 + 1.0))) {
(void)({ const Value t181244 = self; ({ const Value t181245[] = {add(X_80292, Value((((i_80303 + 0.12) * num(w_80294)) / m3_80300))), add(X_80292, Value((((i_80303 + 0.88) * num(w_80294)) / m3_80300))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t181246 = self; invoke(t181246, NM(126), SITE(119442), nullptr, uint32_t(0)); }))))), add(d_80293, Value(0.2)), ({ const Value t181247 = self; ({ const Value t181248[] = {l_80299}; invoke(t181247, NM(917), SITE(119443), t181248, uint32_t(1)); }); })}; invoke(t181244, NM(341), SITE(119444), t181245, uint32_t(6)); }); });
} }
double k_80301 = Jmax(4.0, Jround((num(w_80294) / 0.5))); Value c22_80302 = ({ const Value t181250 = get(o_80296, NM(3097), SITE(119445)); truthy(t181250) ? t181250 : ({ const Value t181249[] = {get(G.C2_3305, NM(1495), SITE(119446)), Value(1.02)}; call(G.dim6_3304, undefined, t181249, uint32_t(2)); }); });
{ double i_80304 = 0.0;
for (; (i_80304 < k_80301); (i_80304 = (i_80304 + 1.0))) {
{
double a2_80305 = ({ double t181253 = (num(X_80292) - 0.15); (t181253 + (({ Value t181252 = add(w_80294, Value(0.3)); (num(t181252) * i_80304); }) / k_80301)); }); double b_80306 = ({ double t181255 = (num(X_80292) - 0.15); (t181255 + (({ Value t181254 = add(w_80294, Value(0.3)); (num(t181254) * (i_80304 + 1.0)); }) / k_80301)); });
(void)({ const Value t181256 = self; ({ const Value t181257[] = {Value(a2_80305), Value(b_80306), Value((num(d_80293) - 0.7)), D9_80298, Value((y_80297 - 0.35)), Value((y_80297 + 0.45)), (truthy(double(i32(i_80304) & i32(1.0))) ? c2_80295 : c22_80302)}; invoke(t181256, NM(418), SITE(119447), t181257, uint32_t(7)); }); });
(void)({ const Value t181258 = self; ({ const Value t181259[] = {Value(a2_80305), Value(b_80306), Value((y_80297 - 0.55)), Value((y_80297 - 0.34)), Value((num(d_80293) - 0.7)), ({ const Value t181260[] = {(truthy(double(i32(i_80304) & i32(1.0))) ? c2_80295 : c22_80302), Value(0.85)}; call(G.dim6_3304, undefined, t181260, uint32_t(2)); })}; invoke(t181258, NM(341), SITE(119448), t181259, uint32_t(6)); }); });
}
} }
(void)({ const Value t181261 = self; ({ const Value t181262[] = {add(X_80292, Value(0.3)), Value((num(add(X_80292, w_80294)) - 0.3)), Value(1.92), Value(1.98), add(d_80293, Value(0.3)), ({ const Value t181263 = get(o_80296, NM(271), SITE(119449)); truthy(t181263) ? t181263 : get(G.C2_3305, NM(257), SITE(119450)); }), Value(2.0)}; invoke(t181261, NM(341), SITE(119451), t181262, uint32_t(7)); }); });
(void)({ const Value t181264 = get(self, NM(258), SITE(119452)); ({ const Value t181265[] = {made(SHAPE(1938), {add(X_80292, Value((num(w_80294) / 2.0))), add(d_80293, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t181264, NM(2), SITE(119453), t181265, uint32_t(1)); }); });
return undefined;
}
// function 103070
Value w13326(const Call& c) { (void)c;   const Value X_80386 = c.fn->held_()[0]; const double u_80389 = num(c.fn->held_()[1]); const Value d_80387 = c.fn->held_()[2]; const double v_80390 = num(c.fn->held_()[3]);  const Value t181405 = listOf(c[0]); Value x_80393 = element(t181405, 0.0); Value y_80394 = element(t181405, 1.0); Value e_80395 = element(t181405, 2.0); 
return listed({Value(({ Value t181406 = add(X_80386, Value(((num(x_80393) - num(X_80386)) * u_80389))); (num(t181406) - ((num(e_80395) - num(d_80387)) * v_80390)); })), y_80394, ({ Value t181407 = add(d_80387, Value(((num(x_80393) - num(X_80386)) * v_80390))); add(t181407, Value(((num(e_80395) - num(d_80387)) * u_80389))); })});
}
// bamboo 103620
Value w13383(const Call& c) { (void)c;   const Value K_80748 = c.fn->held_()[0]; const Value bam_80753 = c.fn->held_()[1]; const Value a2_80749 = c.fn->held_()[2]; const Value b_80750 = c.fn->held_()[3]; const Value g_80751 = c.fn->held_()[4]; const Value S37_80754 = c.fn->held_()[5];  Value A3_80831 = c[0]; Value B12_80832 = c[1]; 
return f13370(A3_80831, B12_80832, 2.3, Value(function(w13384, "", 3, {K_80748, bam_80753}, 2)), a2_80749, b_80750, g_80751, S37_80754);
}
// function 106542
Value w13726(const Call& c) { (void)c;   const Value o_82571 = c.fn->held_()[0]; const Value e_82580 = c.fn->held_()[1];  Value f3_82581 = c[0]; 
return add(({ const Value t185726[] = {f3_82581}; call(o_82571, undefined, t185726, uint32_t(1)); }), e_82580);
}
// pack 106799
Value w13757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_82727 = get(self, NM(74), SITE(122235)); const Value t185994 = self; needObject(t185994); Value SW_82728 = get(t185994, NM(3143), SITE(122236)); Value SH3_82729 = get(t185994, NM(3144), SITE(122237));
double k_82730 = 1.0;
for (Walk t185995(l_82727); t185995.next();) { Value d_82731 = t185995.now();
(void)({ const Value t185997 = d_82731; Value t185996 = get(t185997, NM(2309), SITE(122238)); if (t185996.none()) { t185996 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_82731, NM(108), SITE(122240))) - 26.0))))); set(t185997, NM(2309), t185996, SITE(122239)); } t185996; });
}
{ double n3_82732 = 0.0;
for (; (n3_82732 < 40.0); (n3_82732 = (n3_82732 + 1.0))) {
{
for (Walk t185999(l_82727); t185999.next();) { Value d_82737 = t185999.now();
{
(void)({ const double t186005 = Jmax(0.35, ({ double t186004 = ({ Value t186000 = get(d_82737, NM(2309), SITE(122241)); (num(t186000) * k_82730); }); Jmin(t186004, (1000.0 / ({ double t186003 = ({ Value t186001 = element(get(d_82737, NM(82), SITE(122242)), 2.0); (num(t186001) - num(element(get(d_82737, NM(82), SITE(122243)), 0.0))); }); Jmax(t186003, ({ Value t186002 = element(get(d_82737, NM(82), SITE(122244)), 3.0); (num(t186002) - num(element(get(d_82737, NM(82), SITE(122245)), 1.0))); })); }))); })); set(d_82737, NM(551), Value(t186005), SITE(122246)); t186005; });
(void)({ const double t186008 = Jmax(4.0, std::ceil(({ double t186007 = ({ Value t186006 = element(get(d_82737, NM(82), SITE(122247)), 2.0); (num(t186006) - num(element(get(d_82737, NM(82), SITE(122248)), 0.0))); }); (t186007 * num(get(d_82737, NM(551), SITE(122249)))); }))); set(d_82737, NM(767), Value(t186008), SITE(122250)); t186008; });
(void)({ const double t186011 = Jmax(4.0, std::ceil(({ double t186010 = ({ Value t186009 = element(get(d_82737, NM(82), SITE(122251)), 3.0); (num(t186009) - num(element(get(d_82737, NM(82), SITE(122252)), 1.0))); }); (t186010 * num(get(d_82737, NM(551), SITE(122253)))); }))); set(d_82737, NM(200), Value(t186011), SITE(122254)); t186011; });
}
}
(void)({ const Value t186012 = l_82727; ({ const Value t186013[] = {Value(function(w13758, "", 2, {}, 2))}; invoke(t186012, NM(67), SITE(122255), t186013, uint32_t(1)); }); });
Value x_82733 = Value(G.PAD3_3382); double y_82734 = G.PAD3_3382; double row7_82735 = 0.0; bool ok2_82736 = true;
for (Walk t186014(l_82727); t186014.next();) { Value d_82740 = t186014.now();
{
if (less(({ Value t186016 = ({ Value t186015 = x_82733; add(t186015, get(d_82740, NM(767), SITE(122256))); }); add(t186016, Value(G.PAD3_3382)); }), SW_82728, 1)) {
{
(void)(x_82733 = Value(G.PAD3_3382));
(void)(y_82734 = ({ double t186018 = y_82734; (t186018 + ({ double t186017 = row7_82735; (t186017 + G.PAD3_3382); })); }));
(void)(row7_82735 = 0.0);
}
}
if (less(({ Value t186020 = ({ double t186019 = y_82734; add(Value(t186019), get(d_82740, NM(200), SITE(122257))); }); add(t186020, Value(G.PAD3_3382)); }), SH3_82729, 1)) {
{
(void)(ok2_82736 = false);
break;
}
}
(void)({ const Value t186021 = x_82733; set(d_82740, NM(7), t186021, SITE(122258)); t186021; });
(void)({ const double t186022 = y_82734; set(d_82740, NM(8), Value(t186022), SITE(122259)); t186022; });
(void)(x_82733 = ({ Value t186024 = x_82733; add(t186024, ({ Value t186023 = get(d_82740, NM(767), SITE(122260)); add(t186023, Value(G.PAD3_3382)); })); }));
(void)(row7_82735 = ({ double t186025 = row7_82735; Jmax(t186025, num(get(d_82740, NM(200), SITE(122261)))); }));
}
}
if (ok2_82736) {
{
(void)({ const double t186028 = Jmin(num(SH3_82729), (std::ceil((({ double t186027 = ({ double t186026 = y_82734; (t186026 + row7_82735); }); (t186027 + G.PAD3_3382); }) / 64.0)) * 64.0)); set(self, NM(3144), Value(t186028), SITE(122262)); t186028; });
return undefined;
}
}
(void)(k_82730 = (k_82730 * 0.93));
}
} }
return undefined;
}
// put 106833
Value w13759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_82741 = c[0]; 
const Value t186032 = get(self, NM(1300), SITE(122267)); needObject(t186032); Value c2_82742 = get(t186032, NM(128), SITE(122268)); Value c22_82743 = get(t186032, NM(3097), SITE(122269)); Value gl_82744 = get(t186032, NM(312), SITE(122270));
Value n3_82746 = (equal(get(d_82741, NM(262), SITE(122272)), Value(false)) ? Value(0.0) : get(self, NM(115), SITE(122271)));
if (less(n3_82746, Value(0.99), 1)) {
(void)f13760(c2_82742, 1.0, d_82741);
} else {
{
(void)f13760(c2_82742, 0.0, d_82741);
if (less(n3_82746, Value(0.01), 1)) {
{
(void)f13760(c22_82743, 1.0, d_82741);
(void)({ const Value t186033 = c2_82742; ({ const Value t186034[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t186033, NM(1037), SITE(122273), t186034, uint32_t(6)); }); });
(void)({ const Value t186035 = n3_82746; set(c2_82742, NM(45), t186035, SITE(122274)); t186035; });
(void)({ const Value t186036 = c2_82742; ({ const Value t186037[] = {get(c22_82743, NM(1495), SITE(122275)), Value(0.0), Value(0.0)}; invoke(t186036, NM(46), SITE(122276), t186037, uint32_t(3)); }); });
(void)({ const double t186038 = 1.0; set(c2_82742, NM(45), Value(t186038), SITE(122277)); t186038; });
}
}
}
}
if (truthy(({ const Value t186039 = G.GLOWS_3393; ({ const Value t186040[] = {get(d_82741, NM(193), SITE(122278))}; invoke(t186039, NM(210), SITE(122279), t186040, uint32_t(1)); }); }))) {
{
double e_82749 = ({ double t186041 = (4.0 * num(get(d_82741, NM(551), SITE(122280)))); Jmin(t186041, (num(get(d_82741, NM(767), SITE(122281))) * 0.2)); }); double f3_82750 = ({ double t186042 = (4.0 * num(get(d_82741, NM(551), SITE(122282)))); Jmin(t186042, (num(get(d_82741, NM(200), SITE(122283))) * 0.3)); });
(void)({ const Value t186043 = c2_82742; ({ const Value t186044[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t186043, NM(1037), SITE(122284), t186044, uint32_t(6)); }); });
(void)({ const Value t186045 = TX(1869); set(c2_82742, NM(220), t186045, SITE(122285)); t186045; });
Value g_82751 = ({ const Value t186046 = c2_82742; ({ const Value t186047[] = {Value(0.0), Value(0.0), get(d_82741, NM(767), SITE(122286)), Value(0.0)}; invoke(t186046, NM(265), SITE(122287), t186047, uint32_t(4)); }); });
for (Walk t186048(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_82749 / num(get(d_82741, NM(767), SITE(122288))))), Value(1.0)}), listed({Value((1.0 - (e_82749 / num(get(d_82741, NM(767), SITE(122289)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t186048.next();) { const Value t186049 = listOf(t186048.now()); Value u_82753 = element(t186049, 0.0); Value v_82754 = element(t186049, 1.0);
(void)({ const Value t186050 = g_82751; ({ const Value t186051[] = {u_82753, glue({TX(5092), v_82754, TX(21)})}; invoke(t186050, NM(43), SITE(122290), t186051, uint32_t(2)); }); });
}
(void)({ const Value t186052 = g_82751; set(c2_82742, NM(25), t186052, SITE(122291)); t186052; });
(void)({ const Value t186053 = c2_82742; ({ const Value t186054[] = {Value(0.0), Value(0.0), get(d_82741, NM(767), SITE(122292)), get(d_82741, NM(200), SITE(122293))}; invoke(t186053, NM(44), SITE(122294), t186054, uint32_t(4)); }); });
bool up6_82752 = !equal(get(d_82741, NM(56), SITE(122295)), TX(2146));
(void)(g_82751 = ({ const Value t186055 = c2_82742; ({ const Value t186056[] = {Value(0.0), (up6_82752 ? Value(0.0) : get(d_82741, NM(200), SITE(122296))), Value(0.0), (up6_82752 ? get(d_82741, NM(200), SITE(122297)) : Value(0.0))}; invoke(t186055, NM(265), SITE(122298), t186056, uint32_t(4)); }); }));
for (Walk t186057(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_82750 / num(get(d_82741, NM(200), SITE(122299))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t186057.next();) { const Value t186058 = listOf(t186057.now()); Value u_82755 = element(t186058, 0.0); Value v_82756 = element(t186058, 1.0);
(void)({ const Value t186059 = g_82751; ({ const Value t186060[] = {u_82755, glue({TX(5092), v_82756, TX(21)})}; invoke(t186059, NM(43), SITE(122300), t186060, uint32_t(2)); }); });
}
(void)({ const Value t186061 = g_82751; set(c2_82742, NM(25), t186061, SITE(122301)); t186061; });
(void)({ const Value t186062 = c2_82742; ({ const Value t186063[] = {Value(0.0), Value(0.0), get(d_82741, NM(767), SITE(122302)), get(d_82741, NM(200), SITE(122303))}; invoke(t186062, NM(44), SITE(122304), t186063, uint32_t(4)); }); });
}
}
(void)({ const Value t186064 = gl_82744; ({ const Value t186065[] = {get(self, NM(122), SITE(122305)), get(c2_82742, NM(1495), SITE(122306)), get(d_82741, NM(7), SITE(122307)), get(d_82741, NM(8), SITE(122308)), Value(false)}; invoke(t186064, NM(161), SITE(122309), t186065, uint32_t(5)); }); });
return undefined;
}
// F6 106882
Value w13768(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_82773 = c.fn->held_()[0]; const Value V3_82760 = c.fn->held_()[1]; const Value x_82778 = c.fn->held_()[2]; const Value f3_82774 = c.fn->held_()[3]; const double y_82780 = num(c.fn->held_()[4]); const Value z_82779 = c.fn->held_()[5]; const Value b0_82784 = c.fn->held_()[6]; const Value t_82786 = c.fn->held_()[7]; const Value d_82771 = c.fn->held_()[8]; const Value e_82770 = c.fn->held_()[9]; const Value N8_82761 = c.fn->held_()[10]; const Value NH2_82762 = c.fn->held_()[11];  Value m3_82796 = c[0]; Value dp_82797 = c[1]; Value h4_82798 = c[2]; Value tex2_82799 = c[3]; Value sh3_82800 = c[4]; 
Value w_82801 = (less(side7_82773, Value(0.0), 0) ? m3_82796 : Value((-num(m3_82796))));
(void)({ const Value t186130 = V3_82760; ({ const Value t186131[] = {({ Value t186132 = add(x_82778, Value((num(get(f3_82774, NM(115), SITE(122376))) * num(w_82801)))); add(t186132, Value(((num(get(f3_82774, NM(128), SITE(122377))) * num(side7_82773)) * num(dp_82797)))); }), add(Value(y_82780), h4_82798), Value(({ double t186133 = (num(z_82779) - (num(get(f3_82774, NM(128), SITE(122378))) * num(w_82801))); (t186133 + ((num(get(f3_82774, NM(115), SITE(122379))) * num(side7_82773)) * num(dp_82797))); })), Value(f13766(tex2_82799, d_82771, e_82770, N8_82761)), Value(f13767(({ const Value t186134[] = {h4_82798, b0_82784, t_82786}; call(G.clamp4_220, undefined, t186134, uint32_t(3)); }), d_82771, NH2_82762)), Value(0.0), sh3_82800}; invoke(t186130, NM(2), SITE(122380), t186131, uint32_t(7)); }); });
return undefined;
}
// mix9 108611
Value w13870(const Call& c) { (void)c;     Value a2_83116 = c[0]; Value b_83117 = c[1]; Value f3_83118 = c[2]; 
return add(a2_83116, Value(((num(b_83117) - num(a2_83116)) * num(f3_83118))));
}
// constructor 110401
Value w13937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_83382 = c[0]; Value world_83383 = c[1]; Value track3_83384 = c[2]; Value stamps_83385 = c[3]; Value s2_83386 = c[4]; 
(void)({ const Value t187287 = gl_83382; set(self, NM(312), t187287, SITE(123200)); t187287; });
(void)({ const Value t187288 = world_83383; set(self, NM(4), t187288, SITE(123201)); t187288; });
(void)({ const Value t187289 = track3_83384; set(self, NM(122), t187289, SITE(123202)); t187289; });
(void)({ const Value t187290 = stamps_83385; set(self, NM(121), t187290, SITE(123203)); t187290; });
(void)({ const Value t187291 = stamps_83385; ({ const Value t187292[] = {s2_83386, Value(function(w13938, "", 1, {stamps_83385}, 2))}; invoke(t187291, NM(1773), SITE(123204), t187292, uint32_t(2)); }); });
(void)({ const Value t187294 = ({ const Value t187293 = get(stamps_83385, NM(78), SITE(123205)); set(self, NM(3091), t187293, SITE(123206)); t187293; }); set(self, NM(78), t187294, SITE(123207)); t187294; });
(void)({ const Value t187295 = get(get(self, NM(78), SITE(123208)), NM(84), SITE(123209)); set(self, NM(84), t187295, SITE(123210)); t187295; });
(void)({ const Value t187296 = get(world_83383, NM(351), SITE(123211)); set(self, NM(333), t187296, SITE(123212)); t187296; });
(void)({ const double t187297 = 9000000000.0; set(self, NM(593), Value(t187297), SITE(123213)); t187297; });
(void)({ const Value t187298 = construct(global(NM(396), SITE(123214)), nullptr, uint32_t(0)); set(self, NM(197), t187298, SITE(123215)); t187298; });
(void)({ const Value t187299 = construct(global(NM(396), SITE(123216)), nullptr, uint32_t(0)); set(self, NM(299), t187299, SITE(123217)); t187299; });
(void)({ const Value t187300 = construct(global(NM(396), SITE(123218)), nullptr, uint32_t(0)); set(self, NM(618), t187300, SITE(123219)); t187300; });
(void)({ const Value t187301 = Value(array()); set(self, NM(1752), t187301, SITE(123220)); t187301; });
(void)({ const double t187302 = 0.0; set(self, NM(332), Value(t187302), SITE(123221)); t187302; });
(void)({ const double t187303 = 0.0; set(self, NM(66), Value(t187303), SITE(123222)); t187303; });
(void)({ const Value t187304 = construct(global(NM(396), SITE(123223)), nullptr, uint32_t(0)); set(self, NM(455), t187304, SITE(123224)); t187304; });
(void)({ const Value t187307 = (truthy(({ const Value t187306 = get(world_83383, NM(92), SITE(123225)); truthy(t187306) ? t187306 : Value(equal(get(get(world_83383, NM(78), SITE(123226)), NM(49), SITE(123227)), TX(55))); })) ? null : ({ const Value t187305[] = {self}; construct(G.Rails_3240, t187305, uint32_t(1)); })); set(self, NM(1065), t187307, SITE(123228)); t187307; });
(void)({ const Value t187311 = ({ const Value t187309 = stamps_83385; Value t187308 = get(t187309, NM(831), SITE(123229)); if (!truthy(t187308)) { t187308 = ({ const Value t187310[] = {gl_83382, stamps_83385}; construct(G.Close2_3377, t187310, uint32_t(2)); }); set(t187309, NM(831), t187308, SITE(123230)); } t187308; }); set(self, NM(831), t187311, SITE(123231)); t187311; });
(void)({ const Value t187315 = ((equal(get(get(world_83383, NM(78), SITE(123234)), NM(49), SITE(123235)), TX(55)) && !truthy(get(world_83383, NM(92), SITE(123236)))) ? ({ const Value t187313 = stamps_83385; Value t187312 = get(t187313, NM(325), SITE(123232)); if (!truthy(t187312)) { t187312 = ({ const Value t187314[] = {gl_83382, world_83383, stamps_83385}; construct(G.Moon_3398, t187314, uint32_t(3)); }); set(t187313, NM(325), t187312, SITE(123233)); } t187312; }) : null); set(self, NM(325), t187315, SITE(123237)); t187315; });
if (truthy(get(world_83383, NM(92), SITE(123238)))) {
{
Value who4_83388 = ({ const Value t187319 = ({ Value t187317; t187317 = ({ const Value t187318 = get(world_83383, NM(1743), SITE(123239)); if (t187318.none()) goto L187316; get(t187318, NM(125), SITE(123240)); }); L187316: t187317; }); truthy(t187319) ? t187319 : null; });
if (truthy(({ const Value t187320 = get(stamps_83385, NM(3165), SITE(123241)); !truthy(t187320) ? t187320 : Value(!equal(get(stamps_83385, NM(3166), SITE(123242)), who4_83388)); }))) {
{
(void)({ const Value t187321 = gl_83382; ({ const Value t187322[] = {get(stamps_83385, NM(3165), SITE(123243))}; invoke(t187321, NM(926), SITE(123244), t187322, uint32_t(1)); }); });
(void)({ const Value t187323 = null; set(stamps_83385, NM(3165), t187323, SITE(123245)); t187323; });
}
}
(void)({ const Value t187324 = who4_83388; set(stamps_83385, NM(3166), t187324, SITE(123246)); t187324; });
(void)({ const Value t187328 = ({ const Value t187326 = stamps_83385; Value t187325 = get(t187326, NM(3165), SITE(123247)); if (!truthy(t187325)) { t187325 = ({ const Value t187327 = Value(function(w13939, "", 0, {who4_83388, gl_83382}, 2)); call(t187327, undefined, nullptr, uint32_t(0)); }); set(t187326, NM(3165), t187325, SITE(123248)); } t187325; }); set(self, NM(3165), t187328, SITE(123249)); t187328; });
}
}
return self;
}
// at14 110627
Value w13968(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value A3_83515 = c.fn->held_()[0]; const Value side7_83507 = c.fn->held_()[1]; const Value B12_83516 = c.fn->held_()[2]; const double n3_83517 = num(c.fn->held_()[3]); const Value u_83518 = c.fn->held_()[4];  Value j2_83531 = c[0]; 
(void)({ const Value t187639 = self; ({ const Value t187640[] = {A3_83515, side7_83507, j2_83531}; invoke(t187639, NM(3177), SITE(123519), t187640, uint32_t(3)); }); });
(void)({ const Value t187641 = self; ({ const Value t187642[] = {B12_83516, side7_83507, j2_83531}; invoke(t187641, NM(3177), SITE(123520), t187642, uint32_t(3)); }); });
return ({ const Value t187643[] = {element(element(get(A3_83515, NM(126), SITE(123521)), n3_83517), j2_83531), element(element(get(B12_83516, NM(126), SITE(123522)), n3_83517), j2_83531), u_83518}; call(G.mix3_221, undefined, t187643, uint32_t(3)); });
}
// water 110645
Value w13970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83541 = c[0]; Value z_83542 = c[1]; Value h4_83543 = c[2]; Value t187652 = c[3]; if (t187652.undef()) t187652 = Value(false); Value true__83544 = t187652; 
Value w_83545 = get(self, NM(4), SITE(123532)); Value l_83546 = get(self, NM(78), SITE(123533)); const Value t187655 = listOf(({ const Value t187653 = w_83545; ({ const Value t187654[] = {X_83541}; invoke(t187653, NM(400), SITE(123534), t187654, uint32_t(1)); }); })); Value a2_83547 = element(t187655, 0.0); Value b_83548 = element(t187655, 1.0); Value t_83549 = element(t187655, 2.0); Value A3_83550 = element(get(l_83546, NM(372), SITE(123535)), a2_83547); Value B12_83551 = element(get(l_83546, NM(372), SITE(123536)), b_83548); Value rv_83552 = ({ const Value t187656 = get(A3_83550, NM(421), SITE(123537)); truthy(t187656) ? t187656 : get(B12_83551, NM(421), SITE(123538)); });
if (truthy(({ const Value t187657 = rv_83552; !truthy(t187657) ? t187657 : Value(less(h4_83543, get(rv_83552, NM(422), SITE(123539)), 0)); }))) {
return get(rv_83552, NM(422), SITE(123540));
}
if ((less(({ double t187658 = (truthy(get(A3_83550, NM(459), SITE(123541))) ? (1.0 - num(t_83549)) : 0.0); add(Value(t187658), (truthy(get(B12_83551, NM(459), SITE(123542))) ? t_83549 : Value(0.0))); }), Value(0.4), 1) && less(h4_83543, Value(0.2), 0))) {
return Value(0.0);
}
if (truthy(({ const bool t187664 = less(z_83542, Value(45.0), 1); !t187664 ? Value(t187664) : ({ Value t187660; t187660 = ({ const Value t187661 = get(l_83546, NM(334), SITE(123543)); const Value t187662 = get(t187661, NM(488), SITE(123544)); if (t187662.none()) goto L187659; ({ const Value t187663[] = {X_83541, z_83542}; call(t187662, t187661, t187663, uint32_t(2)); }); }); L187659: t187660; }); }))) {
return (truthy(true__83544) ? ({ const Value t187665 = get(l_83546, NM(334), SITE(123545)); ({ const Value t187666[] = {X_83541, z_83542}; invoke(t187665, NM(53), SITE(123546), t187666, uint32_t(2)); }); }) : h4_83543);
}
return null;
}
// U2 111060
Value f14066(Value q2_83969, Box* h4_83955) { 
return listed({element(q2_83969, 0.0), ({ Value t188495 = element(q2_83969, 1.0); add(t188495, h4_83955->v); }), element(q2_83969, 2.0)});
}
// function 111128
Value w14078(const Call& c) { (void)c;   Box* X_84060 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84063 = c[0]; 
return Value((({ Value t188758 = X_84060->v; less(t188758, Value((num(get(i_84063, NM(77), SITE(124543))) - 5.0)), 1); }) && ({ Value t188759 = X_84060->v; less(t188759, add(get(i_84063, NM(75), SITE(124544)), Value(5.0)), 0); })));
}
// P14 111267
Value w14108(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_84187 = c.fn->held_()[0]; const Value X_84185 = c.fn->held_()[1]; const Value out10_84101 = c.fn->held_()[2]; const Value at14_84100 = c.fn->held_()[3]; const Value side7_84120 = c.fn->held_()[4];  Value o_84191 = c[0]; Value d_84192 = c[1]; 
double w_84193 = (num(d_84192) * (1.35 + (1.6 * (1.0 - num(({ const Value t188978[] = {o_84191, e_84187, add(e_84187, Value(5.0))}; call(G.ease_223, undefined, t188978, uint32_t(3)); })))))); Value c2_84194 = ({ const Value t188979 = self; ({ const Value t188980[] = {add(X_84185, Value(w_84193)), out10_84101}; invoke(t188979, NM(173), SITE(124728), t188980, uint32_t(2)); }); });
return ({ const Value t188981[] = {c2_84194, Value((num(side7_84120) * num(o_84191))), add((less(o_84191, add(e_84187, Value(0.7)), 0) ? get(c2_84194, NM(200), SITE(124729)) : ({ const Value t188982 = self; ({ const Value t188983[] = {c2_84194, side7_84120, o_84191, add(X_84185, Value(w_84193))}; invoke(t188982, NM(1164), SITE(124730), t188983, uint32_t(4)); }); })), Value(0.06))}; call(at14_84100, undefined, t188981, uint32_t(3)); });
}
// function 111499
Value w14150(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84489 = c.fn->held_()[0];  Value x_84504 = c[0]; 
return Value(({ Value t189864 = ({ const Value t189860 = get(self, NM(3091), SITE(125736)); ({ const Value t189861[] = {add(get(i_84489, NM(1774), SITE(125737)), x_84504), get(i_84489, NM(108), SITE(125738))}; invoke(t189860, NM(53), SITE(125739), t189861, uint32_t(2)); }); }); (num(t189864) - num(({ const Value t189862 = get(self, NM(3091), SITE(125740)); ({ const Value t189863[] = {get(i_84489, NM(1774), SITE(125741)), get(i_84489, NM(108), SITE(125742))}; invoke(t189862, NM(53), SITE(125743), t189863, uint32_t(2)); }); }))); }));
}
// sunned 111833
Value w14182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84715 = c[0]; Value out10_84716 = c[1]; Value p_84717 = c[2]; Value o_84718 = c[3]; Value H6_84719 = c[4]; Value a2_84720 = c[5]; Value b_84721 = c[6]; Value y02_84722 = c[7]; Value u0_84723 = c[8]; Value u1_84724 = c[9]; 
Value c2_84725 = get(i_84715, NM(1726), SITE(126066));
if (truthy(({ const Value t190101 = ({ const Value t190100 = ({ const Value t190098 = ({ const Value t190097 = get(self, NM(325), SITE(126067)); truthy(t190097) ? t190097 : Value(less(get(c2_84725, NM(225), SITE(126068)), Value(1.0), 0)); }); truthy(t190098) ? t190098 : Value(less(get(c2_84725, NM(225), SITE(126069)), Value(90.0), 1)); }); truthy(t190100) ? t190100 : Value((({ Value t190099 = get(c2_84725, NM(223), SITE(126070)); (num(t190099) - num(get(c2_84725, NM(222), SITE(126071)))); }) > 60.0)); }); truthy(t190101) ? t190101 : Value(equal(get(i_84715, NM(56), SITE(126072)), TX(661))); }))) {
return undefined;
}
Value w_84726 = get(self, NM(4), SITE(126073)); Value X_84727 = get(i_84715, NM(83), SITE(126074)); double sg_84728 = (less(o_84718, Value(0.0), 0) ? (-1.0) : 1.0); double q2_84729 = std::fabs(num(o_84718)); Value e_84730 = ((sg_84728 < 0.0) ? get(p_84717, NM(1662), SITE(126075)) : get(p_84717, NM(1663), SITE(126076))); double g1_84731 = (truthy(({ const bool t190108 = less(Value(q2_84729), add(e_84730, Value(4.0)), 0); t190108 ? Value(t190108) : get(w_84726, NM(92), SITE(126079)); })) ? 0.0 : (num(({ const Value t190102[] = {Value((({ Value t190107 = ({ const Value t190103 = self; ({ const Value t190104[] = {p_84717, Value(sg_84728), Value((q2_84729 + 3.0)), X_84727}; invoke(t190103, NM(1164), SITE(126077), t190104, uint32_t(4)); }); }); (num(t190107) - num(({ const Value t190105 = self; ({ const Value t190106[] = {p_84717, Value(sg_84728), Value(Jmax((q2_84729 - 3.0), 0.1)), X_84727}; invoke(t190105, NM(1164), SITE(126078), t190106, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_220, undefined, t190102, uint32_t(3)); })) * sg_84728)); Value g2_84732 = ({ const Value t190109[] = {Value((({ Value t190114 = ({ const Value t190110 = w_84726; ({ const Value t190111[] = {add(X_84727, Value(6.0))}; invoke(t190110, NM(40), SITE(126080), t190111, uint32_t(1)); }); }); (num(t190114) - num(({ const Value t190112 = w_84726; ({ const Value t190113[] = {Value((num(X_84727) - 6.0))}; invoke(t190112, NM(40), SITE(126081), t190113, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_220, undefined, t190109, uint32_t(3)); }); Value lean5_84733 = listed({Value(({ double t190115 = (num(get(p_84717, NM(128), SITE(126082))) * g1_84731); (t190115 + (num(get(p_84717, NM(115), SITE(126083))) * num(g2_84732))); })), Value(({ double t190116 = (num(get(p_84717, NM(115), SITE(126084))) * g1_84731); (t190116 - (num(get(p_84717, NM(128), SITE(126085))) * num(g2_84732))); }))}); bool slim4_84734 = (({ Value t190117 = get(c2_84725, NM(223), SITE(126086)); (num(t190117) - num(get(c2_84725, NM(222), SITE(126087)))); }) < 12.0); Value mid5_84735 = listed({({ Value t190120 = get(p_84717, NM(7), SITE(126088)); add(t190120, Value(({ Value t190119 = get(p_84717, NM(128), SITE(126089)); (num(t190119) * num(({ const Value t190118[] = {p_84717, o_84718}; call(G.bow2_3190, undefined, t190118, uint32_t(2)); }))); }))); }), ({ Value t190123 = get(p_84717, NM(108), SITE(126090)); add(t190123, Value(({ Value t190122 = get(p_84717, NM(115), SITE(126091)); (num(t190122) * num(({ const Value t190121[] = {p_84717, o_84718}; call(G.bow2_3190, undefined, t190121, uint32_t(2)); }))); }))); })}); double v0_84736 = (less(get(c2_84725, NM(224), SITE(126095)), Value(0.0), 0) ? ({ Value t190125 = get(c2_84725, NM(225), SITE(126092)); (num(t190125) / ({ Value t190124 = get(c2_84725, NM(225), SITE(126093)); (num(t190124) - num(get(c2_84725, NM(224), SITE(126094)))); })); }) : 1.0); double low9_84737 = Jmax(0.0, num(get(c2_84725, NM(224), SITE(126096)))); Value V3_84738 = Value(array());
(void)({ y02_84722; undefined; });
for (Walk t190126(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t190126.next();) { const Value t190127 = listOf(t190126.now()); Value u_84739 = element(t190127, 0.0); Value v_84740 = element(t190127, 1.0);
(void)({ const Value t190128 = V3_84738; ({ Arr* t190129 = array(6); spread(t190129, (slim4_84734 ? listed({element(mid5_84735, 0.0), Value((num(H6_84719) - num(get(out10_84716, NM(8), SITE(126097))))), element(mid5_84735, 1.0)}) : listed({element((truthy(u_84739) ? b_84721 : a2_84720), 0.0), Value((num(H6_84719) - num(get(out10_84716, NM(8), SITE(126098))))), element((truthy(u_84739) ? b_84721 : a2_84720), 1.0)}))); t190129->push((truthy(u_84739) ? u1_84724 : u0_84723)); t190129->push(Value((truthy(v_84740) ? v0_84736 : 0.0))); t190129->push((slim4_84734 ? (truthy(u_84739) ? get(c2_84725, NM(223), SITE(126099)) : get(c2_84725, NM(222), SITE(126100))) : Value(0.0))); t190129->push((truthy(v_84740) ? Value(low9_84737) : get(c2_84725, NM(225), SITE(126101)))); spread(t190129, lean5_84733); const Value t190129r = invoke(t190128, NM(2), SITE(126102), t190129->a, uint32_t(t190129->n)); keep(t190129); t190129r; }); });
}
(void)({ const Value t190133 = ({ const Value t190130 = get(self, NM(312), SITE(126103)); ({ const Value t190131[] = {TX(1354), ({ const Value t190132[] = {V3_84738}; construct(global(NM(510), SITE(126104)), t190132, uint32_t(1)); })}; invoke(t190130, NM(1730), SITE(126105), t190131, uint32_t(2)); }); }); set(i_84715, NM(1033), t190133, SITE(126106)); t190133; });
return undefined;
}
// pt 111847
Value w14186(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_84742 = c.fn->held_()[0];  Value X_84764 = c[0]; Value o_84765 = c[1]; Value h4_84766 = c[2]; 
Value p_84767 = ({ const Value t190168 = self; ({ const Value t190169[] = {X_84764, out10_84742}; invoke(t190168, NM(173), SITE(126133), t190169, uint32_t(2)); }); }); Value l_84768 = ({ const Value t190170[] = {p_84767, o_84765}; call(G.bow2_3190, undefined, t190170, uint32_t(2)); });
return listed({({ Value t190171 = get(p_84767, NM(7), SITE(126134)); add(t190171, Value((num(get(p_84767, NM(128), SITE(126135))) * num(l_84768)))); }), Value((num(h4_84766) - num(get(out10_84742, NM(8), SITE(126136))))), ({ Value t190172 = get(p_84767, NM(108), SITE(126137)); add(t190172, Value((num(get(p_84767, NM(115), SITE(126138))) * num(l_84768)))); })});
}
// plate 112670
Value w14285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85333 = c[0]; Value y_85334 = c[1]; Value w_85335 = c[2]; Value h4_85336 = c[3]; 
Value d_85337 = glue({TX(1643), Value((num(x_85333) - (num(w_85335) / 2.0))), TX(1), Value((num(y_85334) - (num(h4_85336) / 2.0))), TX(2499), w_85335, TX(2500), h4_85336, TX(2499), Value((-num(w_85335))), TX(2496)});
(void)({ const Value t191498 = self; ({ const Value t191499[] = {d_85337, TX(2414)}; invoke(t191498, NM(181), SITE(127412), t191499, uint32_t(2)); }); });
(void)({ const Value t191500 = self; ({ const Value t191501[] = {d_85337, Value(0.5), TX(1424), Value(0.7)}; invoke(t191500, NM(183), SITE(127413), t191501, uint32_t(4)); }); });
return undefined;
}
// lid 115095
Value w14401(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85691 = c[0]; 
(void)({ const Value t192713 = P14_85691; ({ const Value t192714[] = {({ const Value t192715[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx_3625, undefined, t192715, uint32_t(4)); }), TX(2555), Value(0.8)}; invoke(t192713, NM(181), SITE(127769), t192714, uint32_t(3)); }); });
return undefined;
}
// back 115209
Value w14407(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85706 = c[0]; 
(void)({ const Value t192883 = P14_85706; ({ const Value t192884[] = {({ const Value t192885[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx_3625, undefined, t192885, uint32_t(5)); }), Value(0.7), TX(2498), Value(0.4)}; invoke(t192883, NM(183), SITE(127819), t192884, uint32_t(4)); }); });
(void)({ const Value t192886[] = {P14_85706, Value((-30.0)), Value(176.0), Value(40.0), TX(2525)}; call(G.spare_3671, undefined, t192886, uint32_t(5)); });
(void)({ const Value t192887[] = {P14_85706, ({ const Value t192888[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx_3625, undefined, t192888, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one6_3668, undefined, t192887, uint32_t(5)); });
(void)({ const Value t192889 = P14_85706; ({ const Value t192890[] = {({ const Value t192891[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx_3625, undefined, t192891, uint32_t(4)); }), TX(2555), Value(0.55)}; invoke(t192889, NM(181), SITE(127820), t192890, uint32_t(3)); }); });
(void)({ const Value t192892[] = {P14_85706, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_3669, undefined, t192892, uint32_t(6)); });
(void)({ const Value t192893 = P14_85706; ({ const Value t192894[] = {({ const Value t192895[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3625, undefined, t192895, uint32_t(5)); }), TX(2503)}; invoke(t192893, NM(181), SITE(127821), t192894, uint32_t(2)); }); });
(void)({ const Value t192896 = P14_85706; ({ const Value t192897[] = {({ const Value t192898[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3625, undefined, t192898, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192896, NM(236), SITE(127822), t192897, uint32_t(4)); }); });
(void)({ const Value t192899[] = {P14_85706, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(8907), Value(false), Value(1.2), TX(2503)}; call(G.lam_6667, undefined, t192899, uint32_t(6)); });
(void)({ const Value t192900 = P14_85706; ({ const Value t192901[] = {({ const Value t192902[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx_3625, undefined, t192902, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t192900, NM(96), SITE(127823), t192901, uint32_t(2)); }); });
(void)({ const Value t192903[] = {P14_85706, Value(73.0), TX(1830)}; call(G.plate4_6671, undefined, t192903, uint32_t(3)); });
(void)({ const Value t192904 = P14_85706; ({ const Value t192905[] = {({ const Value t192906[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx_3625, undefined, t192906, uint32_t(5)); }), TX(45)}; invoke(t192904, NM(96), SITE(127824), t192905, uint32_t(2)); }); });
(void)({ const Value t192907[] = {P14_85706, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_3640, undefined, t192907, uint32_t(4)); });
return undefined;
}
// function 115338
Value w14418(const Call& c) { (void)c;   const Value P14_85721 = c.fn->held_()[0];   
for (Walk t193038(listed({Value((-34.0)), Value((-2.0)), Value(24.0), Value(46.0)})); t193038.next();) { Value x_85722 = t193038.now();
(void)f4552(P14_85721, x_85722, Value((152.0 + Jmod(num(x_85722), 3.0))), Value(0.62), 0.4);
}
return undefined;
}
// face 115808
Value w14459(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85803 = c[0]; 
(void)({ const Value t193615 = P14_85803; ({ const Value t193616[] = {({ const Value t193617[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3625, undefined, t193617, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t193615, NM(181), SITE(128021), t193616, uint32_t(3)); }); });
return undefined;
}
// first 117423
Value w14583(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86094 = c[0]; Value back5_86095 = c[1]; 
(void)({ const Value t195189 = P14_86094; ({ const Value t195190[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t195189, NM(539), SITE(128493), t195190, uint32_t(3)); }); });
(void)({ const Value t195191 = P14_86094; ({ const Value t195192[] = {({ const Value t195193[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx_3625, undefined, t195193, uint32_t(5)); }), TX(2542)}; invoke(t195191, NM(96), SITE(128494), t195192, uint32_t(2)); }); });
(void)({ const Value t195194 = P14_86094; ({ const Value t195195[] = {({ const Value t195196[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx_3625, undefined, t195196, uint32_t(5)); }), TX(2542)}; invoke(t195194, NM(96), SITE(128495), t195195, uint32_t(2)); }); });
(void)({ const Value t195197 = P14_86094; ({ const Value t195198[] = {({ const Value t195199[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3625, undefined, t195199, uint32_t(5)); }), TX(2542)}; invoke(t195197, NM(181), SITE(128496), t195198, uint32_t(2)); }); });
(void)({ const Value t195200 = P14_86094; ({ const Value t195201[] = {({ const Value t195202[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3625, undefined, t195202, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t195200, NM(236), SITE(128497), t195201, uint32_t(4)); }); });
(void)({ const Value t195203 = P14_86094; ({ const Value t195204[] = {({ const Value t195205[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_3624, undefined, t195205, uint32_t(4)); }), TX(2525)}; invoke(t195203, NM(96), SITE(128498), t195204, uint32_t(2)); }); });
(void)({ const Value t195206 = P14_86094; ({ const Value t195207[] = {({ const Value t195208[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx_3625, undefined, t195208, uint32_t(4)); }), TX(2542)}; invoke(t195206, NM(96), SITE(128499), t195207, uint32_t(2)); }); });
(void)({ const Value t195209 = P14_86094; ({ const Value t195210[] = {TX(9037), Value(0.9), TX(1424), Value(0.4)}; invoke(t195209, NM(1799), SITE(128500), t195210, uint32_t(4)); }); });
Value t_86096 = ({ const Value t195211[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan2_3627, undefined, t195211, uint32_t(7)); });
(void)({ const Value t195212 = P14_86094; ({ const Value t195213[] = {t_86096, TX(1355)}; invoke(t195212, NM(181), SITE(128501), t195213, uint32_t(2)); }); });
(void)({ const Value t195214 = P14_86094; ({ const Value t195215[] = {t_86096, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t195214, NM(236), SITE(128502), t195215, uint32_t(4)); }); });
(void)({ const Value t195216 = P14_86094; ({ const Value t195217[] = {t_86096, Value(0.5), TX(2498), Value(0.6)}; invoke(t195216, NM(183), SITE(128503), t195217, uint32_t(4)); }); });
Value c2_86097 = ({ const Value t195218[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_3624, undefined, t195218, uint32_t(4)); });
(void)({ const Value t195219 = P14_86094; ({ const Value t195220[] = {c2_86097, TX(1355)}; invoke(t195219, NM(181), SITE(128504), t195220, uint32_t(2)); }); });
(void)({ const Value t195221 = P14_86094; ({ const Value t195222[] = {c2_86097, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t195221, NM(236), SITE(128505), t195222, uint32_t(4)); }); });
(void)({ const Value t195223 = P14_86094; ({ const Value t195224[] = {c2_86097, Value(0.5), TX(2498), Value(0.6)}; invoke(t195223, NM(183), SITE(128506), t195224, uint32_t(4)); }); });
(void)({ const Value t195225 = P14_86094; ({ const Value t195226[] = {({ const Value t195227[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3627, undefined, t195227, uint32_t(5)); }), G.SKY3_3635, Value(0.85)}; invoke(t195225, NM(181), SITE(128507), t195226, uint32_t(3)); }); });
(void)({ const Value t195228 = P14_86094; ({ const Value t195229[] = {({ const Value t195230[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3627, undefined, t195230, uint32_t(5)); }), Value(1.2), TX(2503), Value(0.9)}; invoke(t195228, NM(183), SITE(128508), t195229, uint32_t(4)); }); });
if (truthy(back5_86095)) {
{
(void)({ const Value t195231 = P14_86094; ({ const Value t195232[] = {({ const Value t195233[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3625, undefined, t195233, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t195231, NM(181), SITE(128509), t195232, uint32_t(2)); }); });
(void)({ const Value t195234 = P14_86094; ({ const Value t195235[] = {({ const Value t195236[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3625, undefined, t195236, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t195234, NM(183), SITE(128510), t195235, uint32_t(4)); }); });
}
}
for (Walk t195237(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t195237.next();) { Value x_86098 = t195237.now();
(void)({ const Value t195238 = P14_86094; ({ const Value t195239[] = {glue({TX(1643), x_86098, TX(9038), Value((num(x_86098) * 1.3)), TX(9039)}), Value(2.0), TX(2503), Value(1.0)}; invoke(t195238, NM(183), SITE(128511), t195239, uint32_t(4)); }); });
}
return undefined;
}
// function 117860
Value w14607(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86188 = c.fn->held_()[0]; const Value s2_86190 = c.fn->held_()[1];  const Value t195822 = listOf(c[0]); Value x_86191 = element(t195822, 0.0); Value y_86192 = element(t195822, 1.0); Value t195823 = element(t195822, 2.0); if (t195823.undef()) t195823 = Value(0.0); Value c2_86193 = t195823; 
if (truthy(get(get(P14_86188, NM(112), SITE(128721)), NM(540), SITE(128722)))) {
return undefined;
}
Value d_86194 = glue({TX(1643), ({ const Value t195824[] = {Value((num(x_86191) - (20.0 * num(s2_86190))))}; call(G.N4_3622, undefined, t195824, uint32_t(1)); }), TX(1), ({ const Value t195825[] = {Value((num(y_86192) - (44.0 * num(s2_86190))))}; call(G.N4_3622, undefined, t195825, uint32_t(1)); }), TX(2519), ({ const Value t195826[] = {Value((num(x_86191) - (21.0 * num(s2_86190))))}; call(G.N4_3622, undefined, t195826, uint32_t(1)); }), TX(1), ({ const Value t195827[] = {Value((num(y_86192) - (20.0 * num(s2_86190))))}; call(G.N4_3622, undefined, t195827, uint32_t(1)); }), TX(197), ({ const Value t195828[] = {Value((num(x_86191) - (10.0 * num(s2_86190))))}; call(G.N4_3622, undefined, t195828, uint32_t(1)); }), TX(1), ({ const Value t195829[] = {Value((num(y_86192) - (16.0 * num(s2_86190))))}; call(G.N4_3622, undefined, t195829, uint32_t(1)); }), TX(197), x_86191, TX(1), ({ const Value t195830[] = {Value((num(y_86192) - (15.0 * num(s2_86190))))}; call(G.N4_3622, undefined, t195830, uint32_t(1)); }), TX(2519), ({ const Value t195831[] = {add(x_86191, Value((10.0 * num(s2_86190))))}; call(G.N4_3622, undefined, t195831, uint32_t(1)); }), TX(1), ({ const Value t195832[] = {Value((num(y_86192) - (16.0 * num(s2_86190))))}; call(G.N4_3622, undefined, t195832, uint32_t(1)); }), TX(197), ({ const Value t195833[] = {add(x_86191, Value((21.0 * num(s2_86190))))}; call(G.N4_3622, undefined, t195833, uint32_t(1)); }), TX(1), ({ const Value t195834[] = {Value((num(y_86192) - (20.0 * num(s2_86190))))}; call(G.N4_3622, undefined, t195834, uint32_t(1)); }), TX(197), ({ const Value t195835[] = {add(x_86191, Value((20.0 * num(s2_86190))))}; call(G.N4_3622, undefined, t195835, uint32_t(1)); }), TX(1), ({ const Value t195836[] = {Value((num(y_86192) - (44.0 * num(s2_86190))))}; call(G.N4_3622, undefined, t195836, uint32_t(1)); }), TX(2496)});
(void)({ const Value t195837 = P14_86188; ({ const Value t195838[] = {d_86194, ({ Value t195839 = G.COATS22_3737; element(t195839, Jmod(num(c2_86193), 5.0)); })}; invoke(t195837, NM(181), SITE(128723), t195838, uint32_t(2)); }); });
(void)({ const Value t195840 = P14_86188; ({ const Value t195841[] = {({ const Value t195842[] = {x_86191, y_86192, Value((7.8 * num(s2_86190))), Value((10.0 * num(s2_86190)))}; call(G.ov_3626, undefined, t195842, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t195840, NM(181), SITE(128724), t195841, uint32_t(2)); }); });
(void)({ const Value t195843 = P14_86188; ({ const Value t195844[] = {d_86194, Value((num(y_86192) - (44.0 * num(s2_86190)))), Value((num(y_86192) - (14.0 * num(s2_86190)))), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t195843, NM(236), SITE(128725), t195844, uint32_t(4)); }); });
return undefined;
}
// q2 119902
Value f14738(Value t_86646, Value k_86644) { Globals& G = *now_; 
return ({ const Value t199083[] = {({ const Value t199088 = ({ const Value t199086 = ({ const Value t199084 = t_86646; ({ const Value t199085[] = {TX(197)}; invoke(t199084, NM(20), SITE(129792), t199085, uint32_t(1)); }); }); ({ const Value t199087[] = {Value(function(w14739, "", 1, {k_86644}, 2))}; invoke(t199086, NM(16), SITE(129793), t199087, uint32_t(1)); }); }); ({ const Value t199089[] = {TX(197)}; invoke(t199088, NM(17), SITE(129794), t199089, uint32_t(1)); }); })}; call(G.s_3754, undefined, t199083, uint32_t(1)); });
}
// front 122378
Value w14845(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87306 = c[0]; 
(void)({ const Value t204125 = P14_87306; ({ const Value t204126[] = {({ const Value t204127[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3784, undefined, t204127, uint32_t(4)); }), TX(1424)}; invoke(t204125, NM(181), SITE(131513), t204126, uint32_t(2)); }); });
(void)({ const Value t204128 = P14_87306; ({ const Value t204129[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t204128, NM(539), SITE(131514), t204129, uint32_t(3)); }); });
(void)({ const Value t204130 = P14_87306; ({ const Value t204131[] = {({ const Value t204132[] = {G.E60f_3823}; call(G.half2_3779, undefined, t204132, uint32_t(1)); })}; invoke(t204130, NM(181), SITE(131515), t204131, uint32_t(1)); }); });
(void)({ const Value t204133 = P14_87306; ({ const Value t204134[] = {({ const Value t204135[] = {G.E60f_3823}; call(G.half2_3779, undefined, t204135, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(1.0), TX(1766), Value(0.08)})})}; invoke(t204133, NM(236), SITE(131516), t204134, uint32_t(4)); }); });
(void)({ const Value t204136[] = {P14_87306, get(get(P14_87306, NM(112), SITE(131517)), NM(1054), SITE(131518)), Value(function(w14846, "", 0, {P14_87306}, 2))}; call(G.dress6_3789, undefined, t204136, uint32_t(3)); });
(void)({ const Value t204137 = P14_87306; ({ const Value t204138[] = {({ const Value t204139[] = {TX(10563)}; call(G.half2_3779, undefined, t204139, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t204137, NM(236), SITE(131519), t204138, uint32_t(4)); }); });
(void)({ const Value t204140 = P14_87306; ({ const Value t204141[] = {({ const Value t204142[] = {TX(10564)}; call(G.shut_3781, undefined, t204142, uint32_t(1)); }), TX(1424)}; invoke(t204140, NM(96), SITE(131520), t204141, uint32_t(2)); }); });
(void)({ const Value t204143 = P14_87306; ({ const Value t204144[] = {TX(1857), ({ const Value t204145[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_3784, undefined, t204145, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t204143, NM(257), SITE(131521), t204144, uint32_t(3)); }); });
(void)({ const Value t204146 = P14_87306; ({ const Value t204147[] = {({ const Value t204148[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_3784, undefined, t204148, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204146, NM(1800), SITE(131522), t204147, uint32_t(4)); }); });
for (Walk t204149(listed({Value(45.0), Value(46.8), Value(48.6)})); t204149.next();) { Value y_87310 = t204149.now();
(void)({ const Value t204150 = P14_87306; ({ const Value t204151[] = {glue({TX(10565), y_87310, TX(10566)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t204150, NM(1799), SITE(131523), t204151, uint32_t(4)); }); });
}
(void)({ const Value t204152 = P14_87306; ({ const Value t204153[] = {({ const Value t204154[] = {TX(10567)}; call(G.half2_3779, undefined, t204154, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t204152, NM(181), SITE(131524), t204153, uint32_t(3)); }); });
for (Walk t204155(listed({Value(33.2), Value(36.0), Value(38.8)})); t204155.next();) { Value y_87311 = t204155.now();
(void)({ const Value t204156 = P14_87306; ({ const Value t204157[] = {glue({TX(1643), Value(((-34.0) - ((num(y_87311) - 31.0) * 0.4))), TX(1), y_87311, TX(9234), Value((34.0 + ((num(y_87311) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t204156, NM(183), SITE(131525), t204157, uint32_t(4)); }); });
}
(void)({ const Value t204158 = P14_87306; ({ const Value t204159[] = {({ const Value t204160[] = {TX(10568)}; call(G.arch2_3780, undefined, t204160, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.6)}; invoke(t204158, NM(183), SITE(131526), t204159, uint32_t(4)); }); });
(void)({ const Value t204161 = P14_87306; ({ const Value t204162[] = {({ const Value t204163[] = {TX(10569)}; call(G.half2_3779, undefined, t204163, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.26)})})}; invoke(t204161, NM(236), SITE(131527), t204162, uint32_t(4)); }); });
(void)({ const Value t204164 = P14_87306; ({ const Value t204165[] = {({ const Value t204166[] = {TX(10570)}; call(G.arch2_3780, undefined, t204166, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.6)}; invoke(t204164, NM(183), SITE(131528), t204165, uint32_t(4)); }); });
(void)({ const Value t204167 = P14_87306; ({ const Value t204168[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t204167, NM(570), SITE(131529), t204168, uint32_t(4)); }); });
(void)({ const Value t204169 = P14_87306; ({ const Value t204170[] = {({ const Value t204171[] = {TX(10571)}; call(G.run4_3782, undefined, t204171, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.7)}; invoke(t204169, NM(1799), SITE(131530), t204170, uint32_t(4)); }); });
return undefined;
}
// draw 122463
Value w14850(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87317 = c[0]; 
Value c2_87318 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t204320[] = {P14_87317, Value(5.0), Value(25.0)}; call(G.stalks_3793, undefined, t204320, uint32_t(3)); });
Value h4_87319 = ({ const Value t204321[] = {TX(10602)}; call(G.half2_3779, undefined, t204321, uint32_t(1)); });
(void)({ const Value t204322 = P14_87317; ({ const Value t204323[] = {h4_87319, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_87318}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t204322, NM(236), SITE(131579), t204323, uint32_t(4)); }); });
(void)({ const Value t204324 = P14_87317; ({ const Value t204325[] = {({ const Value t204326[] = {TX(10603)}; call(G.run4_3782, undefined, t204326, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.5)}; invoke(t204324, NM(1799), SITE(131580), t204325, uint32_t(4)); }); });
(void)({ const Value t204327 = P14_87317; ({ const Value t204328[] = {({ const Value t204329[] = {TX(10604)}; call(G.arch2_3780, undefined, t204329, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.4)}; invoke(t204327, NM(183), SITE(131581), t204328, uint32_t(4)); }); });
(void)({ const Value t204330[] = {P14_87317, Value(18.8), Value(3.2), c2_87318}; call(G.rim2_3790, undefined, t204330, uint32_t(4)); });
(void)({ const Value t204331 = P14_87317; ({ const Value t204332[] = {({ const Value t204333[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov2_3783, undefined, t204333, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t204331, NM(183), SITE(131582), t204332, uint32_t(4)); }); });
(void)({ const Value t204334 = P14_87317; ({ const Value t204335[] = {({ const Value t204336[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov2_3783, undefined, t204336, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t204334, NM(236), SITE(131583), t204335, uint32_t(4)); }); });
return undefined;
}
// bonnet 123266
Value w14876(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87459 = c[0]; 
Value g_87460 = ({ const Value t205891[] = {TX(10877)}; call(G.half2_3779, undefined, t205891, uint32_t(1)); });
(void)({ const Value t205892 = P14_87459; ({ const Value t205893[] = {g_87460}; invoke(t205892, NM(181), SITE(132097), t205893, uint32_t(1)); }); });
(void)({ const Value t205894 = P14_87459; ({ const Value t205895[] = {g_87460, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205894, NM(236), SITE(132098), t205895, uint32_t(4)); }); });
(void)({ const Value t205896 = P14_87459; ({ const Value t205897[] = {g_87460, Value(0.45), TX(2498), Value(0.7)}; invoke(t205896, NM(183), SITE(132099), t205897, uint32_t(4)); }); });
(void)({ const Value t205898 = P14_87459; ({ const Value t205899[] = {TX(10878), Value(0.35), TX(2498), Value(0.4)}; invoke(t205898, NM(1799), SITE(132100), t205899, uint32_t(4)); }); });
return undefined;
}
// dim12 124902
Value f14948(Value d_87852, double y02_87853, double y12_87854, Value s2_87855, Value b_87856, Value P14_87841) { 
return ({ const Value t208717 = P14_87841; const Value t208718 = element(t208717, (truthy(b_87856) ? TX(10770) : TX(1356))); ({ const Value t208719[] = {d_87852, Value(y02_87853), Value(y12_87854), ({ const Value t208720 = s2_87855; ({ const Value t208721[] = {Value(function(w14949, "", 1, {}, 2))}; invoke(t208720, NM(16), SITE(133220), t208721, uint32_t(1)); }); })}; call(t208718, t208717, t208719, uint32_t(4)); }); });
}
// rear 125405
Value w14986(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88050 = c[0]; 
(void)({ const Value t209496 = P14_88050; ({ const Value t209497[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t209496, NM(539), SITE(133509), t209497, uint32_t(3)); }); });
(void)({ const Value t209498[] = {P14_88050, ({ const Value t209499[] = {G.S25_3882}; call(G.hull5_3862, undefined, t209499, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(2074), {Value(0.3)})}; call(G.shell3_3866, undefined, t209498, uint32_t(5)); });
(void)({ const Value t209500[] = {P14_88050, ({ const Value t209501[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_3862, undefined, t209501, uint32_t(1)); }), ({ const Value t209502[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3862, undefined, t209502, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(18.0), Value(98.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t209500, uint32_t(6)); });
(void)({ const Value t209503 = P14_88050; ({ const Value t209504[] = {TX(11622), TX(1424)}; invoke(t209503, NM(181), SITE(133510), t209504, uint32_t(2)); }); });
(void)({ const Value t209505 = P14_88050; ({ const Value t209506[] = {TX(11623), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t209505, NM(183), SITE(133511), t209506, uint32_t(4)); }); });
Value lidd_88051 = ({ const Value t209507[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3862, undefined, t209507, uint32_t(1)); });
(void)({ const Value t209508 = P14_88050; ({ const Value t209509[] = {({ const Value t209510[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3862, undefined, t209510, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t209508, NM(236), SITE(133512), t209509, uint32_t(4)); }); });
(void)({ const Value t209511 = P14_88050; ({ const Value t209512[] = {TX(11624), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1416), Value(0.55)})})}; invoke(t209511, NM(236), SITE(133513), t209512, uint32_t(4)); }); });
(void)({ const Value t209513 = P14_88050; ({ const Value t209514[] = {TX(11625), Value(0.4), TX(2498), Value(0.4)}; invoke(t209513, NM(183), SITE(133514), t209514, uint32_t(4)); }); });
(void)({ const Value t209515 = P14_88050; ({ const Value t209516[] = {TX(1421), ({ const Value t209517[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_3864, undefined, t209517, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t209515, NM(257), SITE(133515), t209516, uint32_t(3)); }); });
(void)({ const Value t209518 = P14_88050; ({ const Value t209519[] = {lidd_88051, Value(0.55), TX(2498), Value(0.85)}; invoke(t209518, NM(183), SITE(133516), t209519, uint32_t(4)); }); });
(void)({ const Value t209520 = P14_88050; ({ const Value t209521[] = {TX(11626), Value(0.55), TX(2498), Value(0.8)}; invoke(t209520, NM(1799), SITE(133517), t209521, uint32_t(4)); }); });
(void)({ const Value t209522 = P14_88050; ({ const Value t209523[] = {({ const Value t209524[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_3865, undefined, t209524, uint32_t(3)); }), TX(1424)}; invoke(t209522, NM(181), SITE(133518), t209523, uint32_t(2)); }); });
(void)({ const Value t209525 = P14_88050; ({ const Value t209526[] = {({ const Value t209527[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_3865, undefined, t209527, uint32_t(3)); }), TX(1423)}; invoke(t209525, NM(181), SITE(133519), t209526, uint32_t(2)); }); });
(void)({ const Value t209528 = P14_88050; ({ const Value t209529[] = {({ const Value t209530[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_3865, undefined, t209530, uint32_t(3)); }), TX(1424)}; invoke(t209528, NM(96), SITE(133520), t209529, uint32_t(2)); }); });
(void)({ const Value t209531 = P14_88050; ({ const Value t209532[] = {TX(46), ({ const Value t209533[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3865, undefined, t209533, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t209531, NM(257), SITE(133521), t209532, uint32_t(3)); }); });
(void)({ const Value t209534 = P14_88050; ({ const Value t209535[] = {({ const Value t209536[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_3865, undefined, t209536, uint32_t(3)); }), TX(1424)}; invoke(t209534, NM(96), SITE(133522), t209535, uint32_t(2)); }); });
(void)({ const Value t209537 = P14_88050; ({ const Value t209538[] = {TX(160), ({ const Value t209539[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3865, undefined, t209539, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t209537, NM(257), SITE(133523), t209538, uint32_t(3)); }); });
if (!truthy(({ const Value t209540[] = {P14_88050, TX(160)}; call(G.on2_3868, undefined, t209540, uint32_t(2)); }))) {
{
(void)({ const Value t209541 = P14_88050; ({ const Value t209542[] = {({ const Value t209543[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3865, undefined, t209543, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t209541, NM(1800), SITE(133524), t209542, uint32_t(4)); }); });
(void)({ const Value t209544 = P14_88050; ({ const Value t209545[] = {({ const Value t209546[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_3865, undefined, t209546, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t209544, NM(96), SITE(133525), t209545, uint32_t(2)); }); });
(void)({ const Value t209547 = P14_88050; ({ const Value t209548[] = {({ const Value t209549[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_3865, undefined, t209549, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t209547, NM(1799), SITE(133526), t209548, uint32_t(4)); }); });
(void)({ const Value t209550 = P14_88050; ({ const Value t209551[] = {({ const Value t209552[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3865, undefined, t209552, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t209550, NM(1800), SITE(133527), t209551, uint32_t(4)); }); });
}
}
(void)({ const Value t209553 = P14_88050; ({ const Value t209554[] = {({ const Value t209555[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_3865, undefined, t209555, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t209553, NM(96), SITE(133528), t209554, uint32_t(2)); }); });
(void)({ const Value t209556 = P14_88050; ({ const Value t209557[] = {TX(1857), ({ const Value t209558[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_3865, undefined, t209558, uint32_t(3)); })}; invoke(t209556, NM(257), SITE(133529), t209557, uint32_t(2)); }); });
(void)({ const Value t209559 = P14_88050; ({ const Value t209560[] = {TX(11627), TX(1575), Value(0.35)}; invoke(t209559, NM(96), SITE(133530), t209560, uint32_t(3)); }); });
(void)({ const Value t209561 = P14_88050; ({ const Value t209562[] = {TX(11628), TX(1575), Value(0.3)}; invoke(t209561, NM(96), SITE(133531), t209562, uint32_t(3)); }); });
(void)({ const Value t209563 = P14_88050; ({ const Value t209564[] = {({ const Value t209565[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_3862, undefined, t209565, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.3), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t209563, NM(236), SITE(133532), t209564, uint32_t(4)); }); });
(void)({ const Value t209566 = P14_88050; ({ const Value t209567[] = {({ const Value t209568[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_3862, undefined, t209568, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.85), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.5)})})}; invoke(t209566, NM(236), SITE(133533), t209567, uint32_t(4)); }); });
(void)({ const Value t209569 = P14_88050; ({ const Value t209570[] = {TX(11629), Value(0.4), TX(2498), Value(0.45)}; invoke(t209569, NM(183), SITE(133534), t209570, uint32_t(4)); }); });
(void)({ const Value t209571 = P14_88050; ({ const Value t209572[] = {TX(11630), TX(1424)}; invoke(t209571, NM(181), SITE(133535), t209572, uint32_t(2)); }); });
(void)({ const Value t209573[] = {P14_88050, TX(2517), ({ const Value t209574[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3864, undefined, t209574, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one7_3871, undefined, t209573, uint32_t(4)); });
(void)({ const Value t209575 = P14_88050; ({ const Value t209576[] = {({ const Value t209577[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3864, undefined, t209577, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t209575, NM(181), SITE(133536), t209576, uint32_t(2)); }); });
(void)({ const Value t209578 = P14_88050; ({ const Value t209579[] = {({ const Value t209580[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3864, undefined, t209580, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.55)}; invoke(t209578, NM(183), SITE(133537), t209579, uint32_t(4)); }); });
{ double x_88053 = 23.0;
for (; (x_88053 < 36.0); (void)(x_88053 = (x_88053 + 1.9))) {
(void)({ const Value t209582 = P14_88050; ({ const Value t209583[] = {glue({TX(1643), Value(x_88053), TX(11631), Value(x_88053), TX(11632)}), Value(0.2), TX(1424), Value(0.3)}; invoke(t209582, NM(1799), SITE(133538), t209583, uint32_t(4)); }); });
} }
for (Walk t209584(listed({Value(44.7), Value(46.4), Value(48.1)})); t209584.next();) { Value y_88054 = t209584.now();
(void)({ const Value t209585 = P14_88050; ({ const Value t209586[] = {glue({TX(11633), y_88054, TX(11634), y_88054}), Value(0.2), TX(1424), Value(0.3)}; invoke(t209585, NM(1799), SITE(133539), t209586, uint32_t(4)); }); });
}
(void)({ const Value t209587 = P14_88050; ({ const Value t209588[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t209587, NM(570), SITE(133540), t209588, uint32_t(4)); }); });
Value du_88052 = TX(11635);
(void)({ const Value t209589 = P14_88050; ({ const Value t209590[] = {TX(11636), TX(1424)}; invoke(t209589, NM(181), SITE(133541), t209590, uint32_t(2)); }); });
(void)({ const Value t209591 = P14_88050; ({ const Value t209592[] = {du_88052, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209591, NM(181), SITE(133542), t209592, uint32_t(2)); }); });
(void)({ const Value t209593 = P14_88050; ({ const Value t209594[] = {du_88052, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(0.35), TX(1424), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t209593, NM(236), SITE(133543), t209594, uint32_t(4)); }); });
(void)({ const Value t209595 = P14_88050; ({ const Value t209596[] = {TX(11637), TX(1424)}; invoke(t209595, NM(181), SITE(133544), t209596, uint32_t(2)); }); });
(void)({ const Value t209597 = P14_88050; ({ const Value t209598[] = {TX(11638), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t209597, NM(96), SITE(133545), t209598, uint32_t(2)); }); });
(void)({ const Value t209599 = P14_88050; ({ const Value t209600[] = {TX(11639), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t209599, NM(1799), SITE(133546), t209600, uint32_t(4)); }); });
(void)({ const Value t209601 = P14_88050; ({ const Value t209602[] = {TX(11640), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t209601, NM(181), SITE(133547), t209602, uint32_t(2)); }); });
(void)({ const Value t209603 = P14_88050; ({ const Value t209604[] = {TX(11641), TX(1446)}; invoke(t209603, NM(96), SITE(133548), t209604, uint32_t(2)); }); });
(void)({ const Value t209605 = P14_88050; ({ const Value t209606[] = {TX(11641), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t209605, NM(1800), SITE(133549), t209606, uint32_t(4)); }); });
(void)({ const Value t209607 = P14_88050; ({ const Value t209608[] = {TX(11642), Value(0.5), TX(2498), Value(0.8)}; invoke(t209607, NM(1799), SITE(133550), t209608, uint32_t(4)); }); });
(void)({ const Value t209609 = P14_88050; ({ const Value t209610[] = {TX(11643), TX(1424)}; invoke(t209609, NM(181), SITE(133551), t209610, uint32_t(2)); }); });
for (Walk t209611(listed({Value((-48.0)), Value((-38.4))})); t209611.next();) { Value x_88055 = t209611.now();
{
(void)({ const Value t209612 = P14_88050; ({ const Value t209613[] = {x_88055, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t209612, NM(740), SITE(133552), t209613, uint32_t(5)); }); });
(void)({ const Value t209614 = P14_88050; ({ const Value t209615[] = {({ const Value t209616[] = {x_88055, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_3865, undefined, t209616, uint32_t(4)); }), Value(0.6), TX(1423), Value(0.7)}; invoke(t209614, NM(183), SITE(133553), t209615, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P14_88050, NM(112), SITE(133554)), NM(976), SITE(133555)))) {
{
(void)({ const Value t209617 = P14_88050; ({ const Value t209618[] = {TX(11644), TX(1446)}; invoke(t209617, NM(96), SITE(133556), t209618, uint32_t(2)); }); });
(void)({ const Value t209619 = P14_88050; ({ const Value t209620[] = {TX(11644), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t209619, NM(1800), SITE(133557), t209620, uint32_t(4)); }); });
(void)({ const Value t209621 = P14_88050; ({ const Value t209622[] = {TX(11645), Value(0.4), TX(2498), Value(0.7)}; invoke(t209621, NM(1799), SITE(133558), t209622, uint32_t(4)); }); });
(void)({ const Value t209623 = P14_88050; ({ const Value t209624[] = {TX(11646), TX(1416)}; invoke(t209623, NM(181), SITE(133559), t209624, uint32_t(2)); }); });
(void)({ const Value t209625 = P14_88050; ({ const Value t209626[] = {TX(11647), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1446), Value(0.8)}), listed({Value(1.0), TX(1416), Value(0.7)})})}; invoke(t209625, NM(236), SITE(133560), t209626, uint32_t(4)); }); });
(void)({ const Value t209627 = P14_88050; ({ const Value t209628[] = {TX(11648), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t209627, NM(236), SITE(133561), t209628, uint32_t(4)); }); });
(void)({ const Value t209629 = P14_88050; ({ const Value t209630[] = {TX(11649), Value(0.4), TX(2498), Value(0.8)}; invoke(t209629, NM(183), SITE(133562), t209630, uint32_t(4)); }); });
Value pl_88056 = TX(11650);
(void)({ const Value t209631 = P14_88050; ({ const Value t209632[] = {pl_88056, TX(1446)}; invoke(t209631, NM(96), SITE(133563), t209632, uint32_t(2)); }); });
(void)({ const Value t209633 = P14_88050; ({ const Value t209634[] = {pl_88056, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209633, NM(1800), SITE(133564), t209634, uint32_t(4)); }); });
(void)({ const Value t209635 = P14_88050; ({ const Value t209636[] = {pl_88056, Value(0.4), TX(2498), Value(0.7)}; invoke(t209635, NM(1799), SITE(133565), t209636, uint32_t(4)); }); });
}
}
return undefined;
}
// p 127544
Value f15069(Value r_88595, double t_88596, double c2_88591, double s2_88592) { 
return glue({({ const Value t213213 = Value(((num(r_88595) * c2_88591) - (t_88596 * s2_88592))); ({ const Value t213214[] = {Value(2.0)}; invoke(t213213, NM(174), SITE(134958), t213214, uint32_t(1)); }); }), TX(1), ({ const Value t213215 = Value(((num(r_88595) * s2_88592) + (t_88596 * c2_88591))); ({ const Value t213216[] = {Value(2.0)}; invoke(t213215, NM(174), SITE(134959), t213216, uint32_t(1)); }); })});
}
// front 128559
Value w15099(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88869 = c[0]; 
(void)({ const Value t214915 = P14_88869; ({ const Value t214916[] = {({ const Value t214917[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_3784, undefined, t214917, uint32_t(4)); }), TX(1424)}; invoke(t214915, NM(181), SITE(135625), t214916, uint32_t(2)); }); });
(void)({ const Value t214918 = P14_88869; ({ const Value t214919[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t214918, NM(539), SITE(135626), t214919, uint32_t(3)); }); });
(void)({ const Value t214920[] = {P14_88869, ({ const Value t214921[] = {G.E45f_3922}; call(G.half2_3779, undefined, t214921, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_3786, undefined, t214920, uint32_t(6)); });
Value T4_88870 = ({ const Value t214922[] = {TX(12688)}; call(G.half2_3779, undefined, t214922, uint32_t(1)); });
(void)({ const Value t214923 = P14_88869; ({ const Value t214924[] = {T4_88870, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214923, NM(181), SITE(135627), t214924, uint32_t(2)); }); });
(void)({ const Value t214925 = P14_88869; ({ const Value t214926[] = {T4_88870, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t214925, NM(236), SITE(135628), t214926, uint32_t(4)); }); });
(void)({ const Value t214927[] = {P14_88869, ({ const Value t214928[] = {TX(12689)}; call(G.half2_3779, undefined, t214928, uint32_t(1)); }), ({ const Value t214929[] = {TX(12690)}; call(G.half2_3779, undefined, t214929, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane5_3788, undefined, t214927, uint32_t(5)); });
(void)({ const Value t214930 = P14_88869; ({ const Value t214931[] = {({ const Value t214932[] = {TX(12691)}; call(G.shut_3781, undefined, t214932, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.72)}; invoke(t214930, NM(96), SITE(135629), t214931, uint32_t(3)); }); });
(void)({ const Value t214933 = P14_88869; ({ const Value t214934[] = {({ const Value t214935[] = {Value((-9.4)), Value(97.0), Value(18.8), Value(5.6), Value(1.8)}; call(G.box6_3784, undefined, t214935, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t214933, NM(181), SITE(135630), t214934, uint32_t(3)); }); });
(void)({ const Value t214936 = P14_88869; ({ const Value t214937[] = {({ const Value t214938[] = {TX(12692)}; call(G.run4_3782, undefined, t214938, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t214936, NM(183), SITE(135631), t214937, uint32_t(4)); }); });
(void)({ const Value t214939 = P14_88869; ({ const Value t214940[] = {({ const Value t214941[] = {TX(12693)}; call(G.half2_3779, undefined, t214941, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(1355), Value(0.34)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.06)})})}; invoke(t214939, NM(236), SITE(135632), t214940, uint32_t(4)); }); });
(void)({ const Value t214942 = P14_88869; ({ const Value t214943[] = {({ const Value t214944[] = {TX(12694)}; call(G.run4_3782, undefined, t214944, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.6)}; invoke(t214942, NM(183), SITE(135633), t214943, uint32_t(4)); }); });
Value O2_88871 = ({ const Value t214945[] = {TX(12695)}; call(G.shut_3781, undefined, t214945, uint32_t(1)); });
(void)({ const Value t214946 = P14_88869; ({ const Value t214947[] = {O2_88871, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t214946, NM(96), SITE(135634), t214947, uint32_t(2)); }); });
for (Walk t214948(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t214948.next();) { Value y_88875 = t214948.now();
(void)({ const Value t214949 = P14_88869; ({ const Value t214950[] = {glue({TX(8964), y_88875, TX(9234), Value(Jround((40.0 + ((num(y_88875) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t214949, NM(1799), SITE(135635), t214950, uint32_t(4)); }); });
}
(void)({ const Value t214951 = P14_88869; ({ const Value t214952[] = {O2_88871, Value(0.5), TX(2498), Value(0.8)}; invoke(t214951, NM(1799), SITE(135636), t214952, uint32_t(4)); }); });
(void)({ const Value t214953 = P14_88869; ({ const Value t214954[] = {({ const Value t214955[] = {TX(12696)}; call(G.shut_3781, undefined, t214955, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t214953, NM(1800), SITE(135637), t214954, uint32_t(4)); }); });
Value L3_88872 = ({ const Value t214956[] = {TX(12697)}; call(G.shut_3781, undefined, t214956, uint32_t(1)); });
(void)({ const Value t214957 = P14_88869; ({ const Value t214958[] = {L3_88872, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t214957, NM(96), SITE(135638), t214958, uint32_t(2)); }); });
(void)({ const Value t214959 = P14_88869; ({ const Value t214960[] = {({ const Value t214961[] = {TX(12698)}; call(G.shut_3781, undefined, t214961, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t214959, NM(1800), SITE(135639), t214960, uint32_t(4)); }); });
(void)({ const Value t214962 = P14_88869; ({ const Value t214963[] = {({ const Value t214964[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov2_3783, undefined, t214964, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t214962, NM(96), SITE(135640), t214963, uint32_t(2)); }); });
(void)({ const Value t214965 = P14_88869; ({ const Value t214966[] = {TX(180), ({ const Value t214967[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov2_3783, undefined, t214967, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t214965, NM(257), SITE(135641), t214966, uint32_t(3)); }); });
(void)({ const Value t214968 = P14_88869; ({ const Value t214969[] = {({ const Value t214970[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov2_3783, undefined, t214970, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t214968, NM(1799), SITE(135642), t214969, uint32_t(4)); }); });
(void)({ const Value t214971 = P14_88869; ({ const Value t214972[] = {({ const Value t214973[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov2_3783, undefined, t214973, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t214971, NM(96), SITE(135643), t214972, uint32_t(2)); }); });
(void)({ const Value t214974 = P14_88869; ({ const Value t214975[] = {TX(1491), ({ const Value t214976[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov2_3783, undefined, t214976, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t214974, NM(257), SITE(135644), t214975, uint32_t(3)); }); });
(void)({ const Value t214977 = P14_88869; ({ const Value t214978[] = {({ const Value t214979[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov2_3783, undefined, t214979, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t214977, NM(1799), SITE(135645), t214978, uint32_t(4)); }); });
(void)({ const Value t214980 = P14_88869; ({ const Value t214981[] = {TX(1857), ({ const Value t214982[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov2_3783, undefined, t214982, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t214980, NM(257), SITE(135646), t214981, uint32_t(3)); }); });
(void)({ const Value t214983 = P14_88869; ({ const Value t214984[] = {L3_88872, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t214983, NM(1800), SITE(135647), t214984, uint32_t(4)); }); });
(void)({ const Value t214985 = P14_88869; ({ const Value t214986[] = {L3_88872, Value(0.55), TX(2498), Value(0.8)}; invoke(t214985, NM(1799), SITE(135648), t214986, uint32_t(4)); }); });
Value e_88873 = ({ const Value t214987[] = {TX(12699)}; call(G.shut_3781, undefined, t214987, uint32_t(1)); });
(void)({ const Value t214988 = P14_88869; ({ const Value t214989[] = {e_88873, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t214988, NM(96), SITE(135649), t214989, uint32_t(2)); }); });
(void)({ const Value t214990 = P14_88869; ({ const Value t214991[] = {TX(8808), ({ const Value t214992[] = {TX(12700)}; call(G.shut_3781, undefined, t214992, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t214990, NM(257), SITE(135650), t214991, uint32_t(3)); }); });
(void)({ const Value t214993 = P14_88869; ({ const Value t214994[] = {e_88873, Value(0.4), TX(2498), Value(0.7)}; invoke(t214993, NM(1799), SITE(135651), t214994, uint32_t(4)); }); });
(void)({ const Value t214995 = P14_88869; ({ const Value t214996[] = {({ const Value t214997[] = {TX(12701)}; call(G.shut_3781, undefined, t214997, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214995, NM(96), SITE(135652), t214996, uint32_t(2)); }); });
for (Walk t214998(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t214998.next();) { Value x_88876 = t214998.now();
(void)({ const Value t214999 = P14_88869; ({ const Value t215000[] = {glue({TX(1643), x_88876, TX(12702)}), Value(0.7), TX(1446), Value(0.9)}; invoke(t214999, NM(1799), SITE(135653), t215000, uint32_t(4)); }); });
}
for (Walk t215001(listed({Value(33.0), Value(37.4)})); t215001.next();) { Value y_88877 = t215001.now();
(void)({ const Value t215002 = P14_88869; ({ const Value t215003[] = {glue({TX(12703), y_88877, TX(12704)}), Value(0.6), TX(1446), Value(0.8)}; invoke(t215002, NM(1799), SITE(135654), t215003, uint32_t(4)); }); });
}
Value G16_88874 = ({ const Value t215004[] = {TX(12705)}; call(G.half2_3779, undefined, t215004, uint32_t(1)); });
(void)({ const Value t215005 = P14_88869; ({ const Value t215006[] = {G16_88874, TX(1424)}; invoke(t215005, NM(181), SITE(135655), t215006, uint32_t(2)); }); });
for (Walk t215007(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t215007.next();) { Value x_88878 = t215007.now();
{
(void)({ const Value t215008 = P14_88869; ({ const Value t215009[] = {glue({TX(1643), x_88878, TX(12706)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215008, NM(183), SITE(135656), t215009, uint32_t(4)); }); });
if (truthy(x_88878)) {
(void)({ const Value t215010 = P14_88869; ({ const Value t215011[] = {glue({TX(1643), Value((-num(x_88878))), TX(12706)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215010, NM(183), SITE(135657), t215011, uint32_t(4)); }); });
}
}
}
for (Walk t215012(listed({Value(27.4), Value(31.8), Value(36.2)})); t215012.next();) { Value y_88879 = t215012.now();
(void)({ const Value t215013 = P14_88869; ({ const Value t215014[] = {glue({TX(11606), y_88879, TX(12707)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215013, NM(183), SITE(135658), t215014, uint32_t(4)); }); });
}
(void)({ const Value t215015 = P14_88869; ({ const Value t215016[] = {({ const Value t215017[] = {TX(12705)}; call(G.half2_3779, undefined, t215017, uint32_t(1)); }), Value(0.6), TX(2498), Value(0.8)}; invoke(t215015, NM(183), SITE(135659), t215016, uint32_t(4)); }); });
(void)({ const Value t215018 = P14_88869; ({ const Value t215019[] = {({ const Value t215020[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov2_3783, undefined, t215020, uint32_t(3)); }), TX(1424)}; invoke(t215018, NM(96), SITE(135660), t215019, uint32_t(2)); }); });
(void)({ const Value t215021 = P14_88869; ({ const Value t215022[] = {({ const Value t215023[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3783, undefined, t215023, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t215021, NM(96), SITE(135661), t215022, uint32_t(2)); }); });
(void)({ const Value t215024 = P14_88869; ({ const Value t215025[] = {({ const Value t215026[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3783, undefined, t215026, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t215024, NM(1800), SITE(135662), t215025, uint32_t(4)); }); });
(void)({ const Value t215027 = P14_88869; ({ const Value t215028[] = {({ const Value t215029[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov2_3783, undefined, t215029, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.7)}; invoke(t215027, NM(1799), SITE(135663), t215028, uint32_t(4)); }); });
(void)({ const Value t215030 = P14_88869; ({ const Value t215031[] = {({ const Value t215032[] = {TX(12708)}; call(G.half2_3779, undefined, t215032, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.16)})})}; invoke(t215030, NM(236), SITE(135664), t215031, uint32_t(4)); }); });
(void)({ const Value t215033 = P14_88869; ({ const Value t215034[] = {({ const Value t215035[] = {TX(12709)}; call(G.arch2_3780, undefined, t215035, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.6)}; invoke(t215033, NM(183), SITE(135665), t215034, uint32_t(4)); }); });
(void)({ const Value t215036 = P14_88869; ({ const Value t215037[] = {({ const Value t215038[] = {TX(12710)}; call(G.half2_3779, undefined, t215038, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t215036, NM(181), SITE(135666), t215037, uint32_t(3)); }); });
(void)({ const Value t215039 = P14_88869; ({ const Value t215040[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t215039, NM(570), SITE(135667), t215040, uint32_t(4)); }); });
(void)({ const Value t215041 = P14_88869; ({ const Value t215042[] = {({ const Value t215043[] = {TX(12711)}; call(G.run4_3782, undefined, t215043, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.7)}; invoke(t215041, NM(1799), SITE(135668), t215042, uint32_t(4)); }); });
return undefined;
}
// draw 128671
Value w15102(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88894 = c[0]; 
Value c2_88895 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t215154[] = {P14_88894, Value(3.0), Value(24.0)}; call(G.stalks_3793, undefined, t215154, uint32_t(3)); });
for (Walk t215155(listed({Value((-1.0)), Value(1.0)})); t215155.next();) { Value k_88897 = t215155.now();
{
(void)({ const Value t215156[] = {P14_88894, listed({listed({Value((num(k_88897) * 3.0)), Value(0.0)}), listed({Value((num(k_88897) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_88895}; call(G.spoke2_3791, undefined, t215156, uint32_t(5)); });
(void)({ const Value t215157 = P14_88894; ({ const Value t215158[] = {glue({TX(1643), Value((num(k_88897) * 7.0)), TX(12736), Value((num(k_88897) * 15.0)), TX(12737)}), Value(0.5), TX(1575), Value(0.35)}; invoke(t215157, NM(183), SITE(135705), t215158, uint32_t(4)); }); });
}
}
(void)({ const Value t215159[] = {P14_88894, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_88895}; call(G.spoke2_3791, undefined, t215159, uint32_t(5)); });
(void)({ const Value t215160[] = {P14_88894, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim2_3790, undefined, t215160, uint32_t(4)); });
Value h4_88896 = ({ const Value t215161[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov2_3783, undefined, t215161, uint32_t(3)); });
(void)({ const Value t215162 = P14_88894; ({ const Value t215163[] = {h4_88896, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t215162, NM(236), SITE(135706), t215163, uint32_t(4)); }); });
(void)({ const Value t215164 = P14_88894; ({ const Value t215165[] = {({ const Value t215166[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3783, undefined, t215166, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t215164, NM(236), SITE(135707), t215165, uint32_t(4)); }); });
(void)({ const Value t215167 = P14_88894; ({ const Value t215168[] = {h4_88896, Value(0.35), TX(1424), Value(0.7)}; invoke(t215167, NM(183), SITE(135708), t215168, uint32_t(4)); }); });
(void)({ const Value t215169 = P14_88894; ({ const Value t215170[] = {({ const Value t215171[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3783, undefined, t215171, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t215169, NM(183), SITE(135709), t215170, uint32_t(4)); }); });
return undefined;
}
// draw 130171
Value w15161(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89227 = c[0]; 
Value c2_89228 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t218106[] = {P14_89227, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_89228}; call(G.spoke2_3791, undefined, t218106, uint32_t(5)); });
(void)({ const Value t218107[] = {P14_89227, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_89228}; call(G.spoke2_3791, undefined, t218107, uint32_t(5)); });
(void)({ const Value t218108[] = {P14_89227, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_89228}; call(G.spoke2_3791, undefined, t218108, uint32_t(5)); });
for (Walk t218109(listed({TX(13294), TX(13295), TX(13228)})); t218109.next();) { Value s2_89229 = t218109.now();
(void)({ const Value t218110 = P14_89227; ({ const Value t218111[] = {s2_89229, Value(0.5), TX(1575), Value(0.1)}; invoke(t218110, NM(183), SITE(136728), t218111, uint32_t(4)); }); });
}
(void)({ const Value t218112[] = {P14_89227, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_3790, undefined, t218112, uint32_t(4)); });
for (Walk t218113(listed({Value(1.0), Value((-1.0))})); t218113.next();) { Value s2_89230 = t218113.now();
{
Value q2_89231 = glue({TX(1643), Value((num(s2_89230) * 8.2)), TX(13296), Value((num(s2_89230) * 12.8)), TX(13297), Value((num(s2_89230) * 13.0)), TX(13298), Value((num(s2_89230) * 8.4)), TX(12656)});
(void)({ const Value t218114 = P14_89227; ({ const Value t218115[] = {q2_89231, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t218114, NM(181), SITE(136729), t218115, uint32_t(2)); }); });
(void)({ const Value t218116 = P14_89227; ({ const Value t218117[] = {glue({TX(1643), Value((num(s2_89230) * 9.2)), TX(13299), Value((num(s2_89230) * 12.0)), TX(11373)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t218116, NM(183), SITE(136730), t218117, uint32_t(4)); }); });
}
}
(void)({ const Value t218118 = P14_89227; ({ const Value t218119[] = {({ const Value t218120[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3783, undefined, t218120, uint32_t(3)); }), c2_89228}; invoke(t218118, NM(181), SITE(136731), t218119, uint32_t(2)); }); });
(void)({ const Value t218121 = P14_89227; ({ const Value t218122[] = {({ const Value t218123[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3783, undefined, t218123, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t218121, NM(183), SITE(136732), t218122, uint32_t(4)); }); });
{ double i_89232 = 0.0;
for (; (i_89232 < 6.0); (i_89232 = (i_89232 + 1.0))) {
{
double t_89233 = (((i_89232 * M_PI) / 3.0) + 0.52);
(void)({ const Value t218125 = P14_89227; ({ const Value t218126[] = {({ const Value t218127[] = {Value((std::cos(t_89233) * 4.2)), Value((std::sin(t_89233) * 4.2)), Value(0.5)}; call(G.ov2_3783, undefined, t218127, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t218125, NM(181), SITE(136733), t218126, uint32_t(2)); }); });
}
} }
(void)({ const Value t218128 = P14_89227; ({ const Value t218129[] = {({ const Value t218130[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3783, undefined, t218130, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t218128, NM(236), SITE(136734), t218129, uint32_t(4)); }); });
(void)({ const Value t218131 = P14_89227; ({ const Value t218132[] = {({ const Value t218133[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3783, undefined, t218133, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t218131, NM(183), SITE(136735), t218132, uint32_t(4)); }); });
(void)({ const Value t218134 = P14_89227; ({ const Value t218135[] = {({ const Value t218136[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov2_3783, undefined, t218136, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t218134, NM(181), SITE(136736), t218135, uint32_t(2)); }); });
(void)({ const Value t218137 = P14_89227; ({ const Value t218138[] = {({ const Value t218139[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov2_3783, undefined, t218139, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t218137, NM(181), SITE(136737), t218138, uint32_t(2)); }); });
return undefined;
}
// draw 130766
Value w15222(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89595 = c[0]; Value L3_89596 = c[1]; Value X_89597 = c[2]; 
const Value t219155 = listOf(({ const Value t219154[] = {P14_89595, L3_89596, X_89597, made(SHAPE(2082), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_3953, undefined, t219154, uint32_t(4)); })); Value x_89598 = element(t219155, 0.0); Value y_89599 = element(t219155, 1.0);
(void)({ const Value t219156[] = {P14_89595, ({ const Value t219157[] = {Value((num(x_89598) * 0.92)), Value(0.0), Value((num(x_89598) * 0.52)), Value((num(y_89599) - 2.0)), Value(4.0)}; call(G.between4_3964, undefined, t219157, uint32_t(5)); }), Value(0.0), y_89599, Value(0.08)}; call(G.raise_3956, undefined, t219156, uint32_t(5)); });
(void)({ const Value t219158[] = {P14_89595, ({ const Value t219159[] = {Value((num(x_89598) * 0.92)), Value(0.0), Value((num(x_89598) * 0.52)), Value((num(y_89599) - 2.0)), Value(4.0)}; call(G.two5_3962, undefined, t219159, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_3955, undefined, t219158, uint32_t(4)); });
(void)({ const Value t219160[] = {P14_89595, Value((num(x_89598) * 1.18)), Value((num(x_89598) * 1.3)), Value(0.0), add(L3_89596, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(2078), {Value(3.0)})}; call(G.wing2_3951, undefined, t219160, uint32_t(8)); });
for (Walk t219161(listed({Value((-1.0)), Value(1.0)})); t219161.next();) { Value s2_89600 = t219161.now();
(void)({ const Value t219162[] = {P14_89595, listed({listed({Value(((num(s2_89600) * num(x_89598)) * 0.34)), Value((num(L3_89596) * 0.13))}), listed({Value(((num(s2_89600) * num(x_89598)) * 0.74)), Value((num(L3_89596) * 0.08))}), listed({Value(((num(s2_89600) * num(x_89598)) * 0.8)), Value((num(L3_89596) * 0.13))}), listed({Value(((num(s2_89600) * num(x_89598)) * 0.46)), Value((num(L3_89596) * 0.2))})}), made(SHAPE(2086), {Value(1.0), Value(2.0)})}; call(G.hole3_3957, undefined, t219162, uint32_t(3)); });
}
return undefined;
}
// draw 130775
Value w15223(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89601 = c[0]; Value L3_89602 = c[1]; Value X_89603 = c[2]; 

(void)({ const Value t219163[] = {P14_89601, glue({TX(1643), ({ const Value t219164[] = {Value((num(({ const Value t219165[] = {Value(2.0)}; call(X_89603, undefined, t219165, uint32_t(1)); })) * 0.78))}; call(G.N5_3949, undefined, t219164, uint32_t(1)); }), TX(13358), ({ const Value t219166[] = {Value((num(({ const Value t219167[] = {Value(9.0)}; call(X_89603, undefined, t219167, uint32_t(1)); })) * 0.66))}; call(G.N5_3949, undefined, t219166, uint32_t(1)); }), TX(1), ({ const Value t219168[] = {Value((num(L3_89602) * 0.3))}; call(G.N5_3949, undefined, t219168, uint32_t(1)); }), TX(197), ({ const Value t219169[] = {Value((num(({ const Value t219170[] = {Value((num(L3_89602) * 0.6))}; call(X_89603, undefined, t219170, uint32_t(1)); })) * 0.56))}; call(G.N5_3949, undefined, t219169, uint32_t(1)); }), TX(1), ({ const Value t219171[] = {Value((num(L3_89602) * 0.5))}; call(G.N5_3949, undefined, t219171, uint32_t(1)); }), TX(12121), ({ const Value t219172[] = {Value((num(L3_89602) - 26.0))}; call(G.N5_3949, undefined, t219172, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_3955, undefined, t219163, uint32_t(4)); });
(void)({ const Value t219173[] = {P14_89601, Value((num(({ const Value t219174[] = {Value(8.0)}; call(X_89603, undefined, t219174, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L3_89602, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(2078), {Value(4.0)})}; call(G.wing2_3951, undefined, t219173, uint32_t(8)); });
(void)({ const Value t219175[] = {P14_89601, Value((num(({ const Value t219176[] = {Value(2.0)}; call(X_89603, undefined, t219176, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L3_89602) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(2078), {Value((-6.0))})}; call(G.swell_3950, undefined, t219175, uint32_t(8)); });
(void)({ const Value t219177 = P14_89601; ({ const Value t219178[] = {glue({TX(1643), ({ const Value t219179[] = {Value((num(({ const Value t219180[] = {Value(2.0)}; call(X_89603, undefined, t219180, uint32_t(1)); })) * 0.62))}; call(G.N5_3949, undefined, t219179, uint32_t(1)); }), TX(13358), ({ const Value t219181[] = {Value((num(({ const Value t219182[] = {Value(9.0)}; call(X_89603, undefined, t219182, uint32_t(1)); })) * 0.6))}; call(G.N5_3949, undefined, t219181, uint32_t(1)); }), TX(1), ({ const Value t219183[] = {Value((num(L3_89602) * 0.3))}; call(G.N5_3949, undefined, t219183, uint32_t(1)); }), TX(12747), ({ const Value t219184[] = {Value((num(L3_89602) * 0.5))}; call(G.N5_3949, undefined, t219184, uint32_t(1)); }), TX(13359), ({ const Value t219185[] = {Value((num(L3_89602) - 24.0))}; call(G.N5_3949, undefined, t219185, uint32_t(1)); }), TX(13360), ({ const Value t219186[] = {Value((num(L3_89602) - 14.0))}; call(G.N5_3949, undefined, t219186, uint32_t(1)); }), TX(2550), ({ const Value t219187[] = {Value((num(L3_89602) - 12.0))}; call(G.N5_3949, undefined, t219187, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.7)}; invoke(t219177, NM(1799), SITE(136997), t219178, uint32_t(4)); }); });
(void)({ const Value t219188[] = {P14_89601, Value(4.0), Value(7.0), Value(0.0), Value((num(L3_89602) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(2093), {Value(10.0)})}; call(G.swell_3950, undefined, t219188, uint32_t(8)); });
(void)({ const Value t219189[] = {P14_89601, f15226(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_89603, L3_89602), made(SHAPE(2103), {Value(2.0), Value(0.25)})}; call(G.hole3_3957, undefined, t219189, uint32_t(3)); });
{ double k_89616 = 1.0;
for (; (k_89616 < 5.0); (k_89616 = (k_89616 + 1.0))) {
{
double e_89617 = (k_89616 * 4.9); Value a2_89618 = glue({TX(12670), ({ const Value t219191[] = {Value(((num(L3_89602) - 47.0) - e_89617))}; call(G.N5_3949, undefined, t219191, uint32_t(1)); }), TX(13361), ({ const Value t219192[] = {Value(((num(L3_89602) - 50.0) - e_89617))}; call(G.N5_3949, undefined, t219192, uint32_t(1)); }), TX(197), ({ const Value t219193[] = {Value((34.0 + (k_89616 * 1.4)))}; call(G.N5_3949, undefined, t219193, uint32_t(1)); }), TX(1), ({ const Value t219194[] = {Value(((num(L3_89602) - 61.0) - (e_89617 * 0.9)))}; call(G.N5_3949, undefined, t219194, uint32_t(1)); })});
(void)({ const Value t219195 = P14_89601; ({ const Value t219196[] = {a2_89618, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t219195, NM(1799), SITE(136998), t219196, uint32_t(4)); }); });
(void)({ const Value t219197 = P14_89601; ({ const Value t219198[] = {a2_89618, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t219197, NM(1799), SITE(136999), t219198, uint32_t(4)); }); });
}
} }
(void)({ const Value t219199[] = {P14_89601, f15226(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_89603, L3_89602), made(SHAPE(2104), {Value(1.2)})}; call(G.hole3_3957, undefined, t219199, uint32_t(3)); });
(void)({ Value t219200 = f15224(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_89603, L3_89602); f15228(t219200, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_89601); });
(void)({ Value t219201 = f15224(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_89603, L3_89602); f15228(t219201, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P14_89601); });
(void)({ Value t219204 = glue({TX(1643), ({ const Value t219202[] = {Value((58.0 + 4.0))}; call(G.N5_3949, undefined, t219202, uint32_t(1)); }), TX(1), ({ const Value t219203[] = {Value((num(L3_89602) - 33.0))}; call(G.N5_3949, undefined, t219203, uint32_t(1)); }), TX(13362)}); f15228(t219204, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P14_89601); });
(void)({ Value t219205 = f15224(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_89603, L3_89602); f15228(t219205, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_89601); });
(void)({ Value t219206 = f15224(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_89603, L3_89602); f15228(t219206, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_89601); });
(void)({ Value t219207 = f15224(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_89603, L3_89602); f15228(t219207, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_89601); });
(void)({ Value t219208 = f15224(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_89603, L3_89602); f15228(t219208, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P14_89601); });
return undefined;
}
// function 131852
Value w15373(const Call& c) { (void)c;     Value q2_90159 = c[0]; 
return Value(less(element(q2_90159, 3.0), Value(0.0), 3));
}
// M42 132952
Value w15470(const Call& c) { (void)c;      
return ({ const Value t221921[] = {Value(16.0)}; construct(global(NM(510), SITE(139133)), t221921, uint32_t(1)); });
}
// function 133029
Value w15476(const Call& c) { (void)c;   const Value from3_90860 = c.fn->held_()[0]; const Value to_90861 = c.fn->held_()[1];  Value q2_90876 = c[0]; 
return Value((less(add(get(q2_90876, NM(77), SITE(139354)), Value(100.0)), from3_90860, 1) && less(get(q2_90876, NM(77), SITE(139355)), to_90861, 0)));
}
// r 133282
Value w15499(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91009 = c.fn->held_()[0]; const Value v_91013 = c.fn->held_()[1];  Value n3_91015 = c[0]; 
return ({ const Value t222623[] = {get(w_91009, NM(106), SITE(139812)), add(Value(964.0), n3_91015), get(v_91013, NM(110), SITE(139813))}; call(G.hash_224, undefined, t222623, uint32_t(3)); });
}
// behind_ 133985
Value w15558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91331 = c[0]; Value L3_91332 = c[1]; Value s2_91333 = c[2]; Value tar5_91334 = c[3]; Value visible_91335 = c[4]; 
if (truthy(({ const Value t223303 = get(get(K_91331, NM(120), SITE(140374)), NM(249), SITE(140375)); truthy(t223303) ? t223303 : ({ Value t223301; t223301 = ({ const Value t223302 = get(get(self, NM(4), SITE(140376)), NM(1743), SITE(140377)); if (t223302.none()) goto L223300; get(t223302, NM(249), SITE(140378)); }); L223300: t223301; }); }))) {
return made(SHAPE(1416), {Value(1.0)});
}
const Value t223306 = listOf(({ const Value t223304 = get(self, NM(4), SITE(140379)); ({ const Value t223305[] = {s2_91333}; invoke(t223304, NM(400), SITE(140380), t223305, uint32_t(1)); }); })); Value a2_91336 = element(t223306, 0.0); Value b_91337 = element(t223306, 1.0); Value t_91338 = element(t223306, 2.0); Value RG_91339 = get(get(get(self, NM(4), SITE(140381)), NM(78), SITE(140382)), NM(392), SITE(140383)); Value F6_91341 = get(get(get(self, NM(312), SITE(140384)), NM(3269), SITE(140385)), NM(3313), SITE(140386)); Value snow2_91342 = listed({Value((num(element(F6_91341, 0.0)) * 255.0)), Value((num(element(F6_91341, 1.0)) * 255.0)), Value((num(element(F6_91341, 2.0)) * 255.0))}); double mist5_91343 = (0.75 * (1.0 - num(({ const Value t223307[] = {visible_91335, Value(80.0), Value(1500.0)}; call(G.ease_223, undefined, t223307, uint32_t(3)); })))); Value mixc16_91345 = get(K_91331, NM(234), SITE(140387)); Value g_91346 = ({ const Value t223308[] = {f15559(element(RG_91339, a2_91336), K_91331), f15559(element(RG_91339, b_91337), K_91331), t_91338}; call(mixc16_91345, undefined, t223308, uint32_t(3)); });
return made(SHAPE(2151), {({ const Value t223309[] = {({ const Value t223310 = L3_91332; ({ const Value t223311[] = {Value(0.0), Value(16.0)}; invoke(t223310, NM(321), SITE(140388), t223311, uint32_t(2)); }); }), get(L3_91332, NM(274), SITE(140389)), Value((mist5_91343 * 0.6))}; call(mixc16_91345, undefined, t223309, uint32_t(3)); }), ({ const Value t223312 = get(L3_91332, NM(274), SITE(140390)); invoke(t223312, NM(211), SITE(140391), nullptr, uint32_t(0)); }), f15560(({ const Value t223313[] = {({ const Value t223314 = L3_91332; ({ const Value t223315[] = {g_91346}; invoke(t223314, NM(267), SITE(140392), t223315, uint32_t(1)); }); }), snow2_91342, Value((0.94 * num(element(F6_91341, 3.0))))}; call(mixc16_91345, undefined, t223313, uint32_t(3)); }), (0.08 + (mist5_91343 * 0.8)), K_91331, L3_91332), f15560(({ const Value t223316[] = {({ const Value t223317 = L3_91332; ({ const Value t223318[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t223317, NM(267), SITE(140393), t223318, uint32_t(1)); }); }), snow2_91342, Value(({ double t223319 = (0.8 * num(tar5_91334)); (t223319 * (less(element(F6_91341, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc16_91345, undefined, t223316, uint32_t(3)); }), (0.05 + (mist5_91343 * 0.7)), K_91331, L3_91332)});
}
// function 134934
Value w15669(const Call& c) { (void)c;     const Value t225139 = listOf(c[0]); Value b_92006 = element(t225139, 0.0); Value h4_92007 = element(t225139, 1.0); Value i_92008 = c[1]; 
return listed({b_92006, h4_92007, Value(false), i_92008});
}
// door 135186
Value w15704(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92184 = c[0]; 
(void)({ const Value t225585 = D9_92184; ({ const Value t225586[] = {({ const Value t225587 = D9_92184; ({ const Value t225588[] = {Value(0.0), Value(60.0)}; invoke(t225587, NM(1167), SITE(142199), t225588, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t225585, NM(236), SITE(142200), t225586, uint32_t(2)); }); });
(void)({ const Value t225589 = D9_92184; ({ const Value t225590[] = {TX(13463), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t225589, NM(181), SITE(142201), t225590, uint32_t(2)); }); });
(void)({ const Value t225591 = D9_92184; ({ const Value t225592[] = {TX(13464), Value(0.4), TX(1424), Value(0.7)}; invoke(t225591, NM(183), SITE(142202), t225592, uint32_t(4)); }); });
(void)({ const Value t225593 = D9_92184; ({ const Value t225594[] = {({ const Value t225595 = D9_92184; ({ const Value t225596[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t225595, NM(82), SITE(142203), t225596, uint32_t(5)); }); }), TX(1424)}; invoke(t225593, NM(181), SITE(142204), t225594, uint32_t(2)); }); });
(void)({ const Value t225597 = D9_92184; ({ const Value t225598[] = {({ const Value t225599 = D9_92184; ({ const Value t225600[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t225599, NM(82), SITE(142205), t225600, uint32_t(5)); }); }), TX(2542), Value(1.0), Value(1.3)}; invoke(t225597, NM(181), SITE(142206), t225598, uint32_t(4)); }); });
Value I2_92185 = TX(13465);
(void)({ const Value t225601 = D9_92184; ({ const Value t225602[] = {I2_92185, Value(0.4), TX(1424), Value(0.6)}; invoke(t225601, NM(47), SITE(142207), t225602, uint32_t(4)); }); });
(void)({ const Value t225603 = D9_92184; ({ const Value t225604[] = {I2_92185, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t225603, NM(236), SITE(142208), t225604, uint32_t(2)); }); });
(void)({ const Value t225605 = D9_92184; ({ const Value t225606[] = {TX(13466), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t225605, NM(181), SITE(142209), t225606, uint32_t(4)); }); });
(void)({ const Value t225607 = D9_92184; ({ const Value t225608[] = {TX(13467), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t225607, NM(183), SITE(142210), t225608, uint32_t(5)); }); });
(void)({ const Value t225609 = D9_92184; ({ const Value t225610[] = {TX(13468), Value(0.5), TX(1424), Value(0.6)}; invoke(t225609, NM(183), SITE(142211), t225610, uint32_t(4)); }); });
(void)({ const Value t225611[] = {D9_92184, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_4127, undefined, t225611, uint32_t(5)); });
return undefined;
}
// squat 136638
Value w15798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// keep 136764
Value w15817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to_92548 = c[0]; Value a2_92549 = c[1]; Value b_92550 = c[2]; Value under12_92551 = c[3]; 
(void)({ const Value t227477 = get(a2_92549, NM(27), SITE(143170)); set(to_92548, NM(27), t227477, SITE(143171)); t227477; });
(void)({ const Value t227478 = get(a2_92549, NM(40), SITE(143172)); set(to_92548, NM(40), t227478, SITE(143173)); t227478; });
Value c2_92552 = ({ const Value t227479[] = {to_92548}; call(G.blank2_4151, undefined, t227479, uint32_t(1)); });
(void)({ const Value t227480 = c2_92552; ({ const Value t227481[] = {a2_92549, Value(0.0), Value(0.0)}; invoke(t227480, NM(46), SITE(143174), t227481, uint32_t(3)); }); });
if ((less(under12_92551, Value(0.004), 1) && ({ Value t227482 = get(b_92550, NM(27), SITE(143175)); equal(t227482, get(a2_92549, NM(27), SITE(143176))); }))) {
{
(void)({ const Value t227483 = under12_92551; set(c2_92552, NM(45), t227483, SITE(143177)); t227483; });
(void)({ const Value t227484 = c2_92552; ({ const Value t227485[] = {b_92550, Value(0.0), Value(0.0)}; invoke(t227484, NM(46), SITE(143178), t227485, uint32_t(3)); }); });
(void)({ const double t227486 = 1.0; set(c2_92552, NM(45), Value(t227486), SITE(143179)); t227486; });
}
}
(void)({ const Value t227487 = c2_92552; invoke(t227487, NM(38), SITE(143180), nullptr, uint32_t(0)); });
return undefined;
}
// thumb 137711
Value w15903(const Call& c) { Globals& G = *now_; (void)c;     Value o_92954 = c[0]; Value u_92955 = c[1]; 
(void)({ const Value t228436[] = {o_92954, Value(G.STAND2_4225), Value((-1.0)), Value((-3.0)), TX(762), TX(2111)}; call(G.pose2_4241, undefined, t228436, uint32_t(6)); });
Value s2_92956 = ({ const Value t228437[] = {Value((num(u_92955) * 4.0))}; call(G.ease9_4205, undefined, t228437, uint32_t(1)); });
(void)({ const Value t228439 = ({ const Value t228438[] = {Value(0.05), Value(0.5), s2_92956}; call(G.mix13_4204, undefined, t228438, uint32_t(3)); }); put(o_92954, Value(11.0), t228439); t228439; });
(void)({ const Value t228441 = ({ const Value t228440[] = {Value((-0.62)), Value(0.04), s2_92956}; call(G.mix13_4204, undefined, t228440, uint32_t(3)); }); put(o_92954, Value(12.0), t228441); t228441; });
return undefined;
}
// turn4 138303
Value w15935(const Call& c) { (void)c;     Value to_93077 = c[0]; Value t228790 = c[1]; if (t228790.undef()) t228790 = Value(0.45); Value d_93078 = t228790; 
return made(SHAPE(2185), {TX(1857), to_93077, d_93078});
}
// constructor 138350
Value w15945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t228822 = 2.0; set(self, NM(422), Value(t228822), SITE(144189)); t228822; });
(void)({ const Value t228823 = Value(object()); set(self, NM(1269), t228823, SITE(144190)); t228823; });
(void)({ const Value t228824 = Value(array()); set(self, NM(129), t228824, SITE(144191)); t228824; });
(void)({ const Value t228825 = made(SHAPE(2189), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1341), t228825, SITE(144192)); t228825; });
(void)({ const Value t228826 = Value(object()); set(self, NM(2301), t228826, SITE(144193)); t228826; });
(void)({ const Value t228828 = ({ const Value t228827[] = {Value(6.0)}; construct(global(NM(510), SITE(144194)), t228827, uint32_t(1)); }); set(self, NM(3152), t228828, SITE(144195)); t228828; });
(void)({ const Value t228829 = listed({Value(0.0), Value(0.0)}); set(self, NM(596), t228829, SITE(144196)); t228829; });
(void)({ const Value t228830 = construct(G.Heat_4197, nullptr, uint32_t(0)); set(self, NM(2314), t228830, SITE(144197)); t228830; });
(void)({ const Value t228831 = made(SHAPE(2190), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2405), t228831, SITE(144198)); t228831; });
(void)({ const Value t228832 = null; set(self, NM(3154), t228832, SITE(144199)); t228832; });
(void)({ const double t228833 = 0.0; set(self, NM(532), Value(t228833), SITE(144200)); t228833; });
(void)({ const double t228834 = 0.0; set(self, NM(167), Value(t228834), SITE(144201)); t228834; });
(void)({ const double t228835 = 0.0; set(self, NM(123), Value(t228835), SITE(144202)); t228835; });
(void)({ const double t228836 = (-0.5); set(self, NM(273), Value(t228836), SITE(144203)); t228836; });
(void)({ const Value t228837 = Value(object()); set(self, NM(937), t228837, SITE(144204)); t228837; });
(void)({ const Value t228838 = null; set(self, NM(3412), t228838, SITE(144205)); t228838; });
(void)({ const double t228839 = 0.0; set(self, NM(3413), Value(t228839), SITE(144206)); t228839; });
(void)({ const Value t228840 = self; invoke(t228840, NM(3076), SITE(144207), nullptr, uint32_t(0)); });
return self;
}
// car 139379
Value w16009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93576 = c[0]; Value v_93577 = c[1]; Value look7_93578 = c[2]; 
if (!truthy(get(self, NM(3154), SITE(145761)))) {
return undefined;
}
Value g_93579 = get(self, NM(3154), SITE(145762)); Value k_93580 = get(v_93577, NM(135), SITE(145763)); Value p_93581 = get(self, NM(2405), SITE(145764)); Value c2_93582 = get(self, NM(1976), SITE(145765)); bool on13_93583 = less(get(self, NM(422), SITE(145766)), Value(0.0), 1); Value ox_93584 = ({ const Value t230715 = v_93577; ({ const Value t230716[] = {get(self, NM(222), SITE(145767))}; invoke(t230715, NM(83), SITE(145768), t230716, uint32_t(1)); }); }); Value y_93585 = get(v_93577, NM(8), SITE(145769)); Value t_93586 = get(self, NM(937), SITE(145770)); Value o_93587 = get(self, NM(2301), SITE(145771));
(void)({ const Value t230717 = x_93576; invoke(t230717, NM(31), SITE(145772), nullptr, uint32_t(0)); });
if (on13_93583) {
{
if (less(get(p_93581, NM(1085), SITE(145773)), Value(0.002), 1)) {
(void)f16010(Value(0.0), Value((-num(get(p_93581, NM(1085), SITE(145774))))), x_93576, ox_93584, k_93580, y_93585);
}
if (less(get(p_93581, NM(642), SITE(145775)), Value(0.002), 1)) {
(void)({ Value t230719 = ({ Value t230718 = get(g_93579, NM(359), SITE(145776)); add(t230718, Value((num(get(g_93579, NM(3158), SITE(145777))) * 0.3))); }); f16010(t230719, get(p_93581, NM(642), SITE(145778)), x_93576, ox_93584, k_93580, y_93585); });
}
if (truthy(({ const Value t230720 = get(self, NM(2090), SITE(145779)); !truthy(t230720) ? t230720 : get(get(self, NM(2090), SITE(145780)), NM(632), SITE(145781)); }))) {
(void)({ Value t230721 = get(g_93579, NM(359), SITE(145782)); f16010(t230721, Value((num(get(get(self, NM(2090), SITE(145783)), NM(632), SITE(145784))) * 0.13)), x_93576, ox_93584, k_93580, y_93585); });
}
if (truthy(({ const Value t230722 = c2_93582; !truthy(t230722) ? t230722 : get(c2_93582, NM(2891), SITE(145785)); }))) {
{
(void)({ const Value t230723 = x_93576; ({ const Value t230724[] = {Value(0.0), y_93585}; invoke(t230723, NM(180), SITE(145786), t230724, uint32_t(2)); }); });
(void)({ const Value t230725 = x_93576; ({ const Value t230726[] = {Value(1.0), ({ const Value t230727[] = {Value(1.0), Value(0.42), get(c2_93582, NM(2891), SITE(145787))}; call(G.mix13_4204, undefined, t230727, uint32_t(3)); })}; invoke(t230725, NM(155), SITE(145788), t230726, uint32_t(2)); }); });
(void)({ const Value t230728 = x_93576; ({ const Value t230729[] = {Value(0.0), Value((-num(y_93585)))}; invoke(t230728, NM(180), SITE(145789), t230729, uint32_t(2)); }); });
}
}
}
}
double small11_93589 = ((((std::fabs(num(get(p_93581, NM(2212), SITE(145792)))) * num(k_93580)) < 0.35) && (std::fabs(num(get(p_93581, NM(2212), SITE(145793)))) > 0.0001)) ? (Jsign(num(get(p_93581, NM(2212), SITE(145790)))) * 0.35) : ((num(get(p_93581, NM(2212), SITE(145791))) * num(k_93580)) * 0.5)); double dy_93590 = (on13_93583 ? ((num(({ Value t230732 = ({ Value t230730 = get(p_93581, NM(3410), SITE(145794)); add(t230730, get(p_93581, NM(817), SITE(145795))); }); add(t230732, ({ const Value t230731 = get(self, NM(3474), SITE(145796)); truthy(t230731) ? t230731 : Value(0.0); })); })) * num(k_93580)) + small11_93589) : 0.0);
(void)({ const double t230734 = (truthy(get(self, NM(2066), SITE(145802))) ? (truthy(get(get(self, NM(2066), SITE(145800)), NM(53), SITE(145801))) ? (num(lengthOf(get(({ Value t230733 = G.ART_1313; element(t230733, get(self, NM(110), SITE(145797))); }), NM(580), SITE(145798)), SITE(145799))) - 1.0) : 0.0) : (-1.0)); set(o_93587, NM(634), Value(t230734), SITE(145803)); t230734; });
(void)({ const double t230736 = (truthy(({ const Value t230735 = get(self, NM(2066), SITE(145805)); !truthy(t230735) ? t230735 : Value(on13_93583); })) ? (num(get(p_93581, NM(3411), SITE(145804))) * 0.5) : 0.0); set(o_93587, NM(1115), Value(t230736), SITE(145806)); t230736; });
(void)({ const Value t230742 = (!on13_93583 ? Value(0.0) : (truthy(c2_93582) ? Value((num(get(p_93581, NM(169), SITE(145807))) * 0.5)) : ({ Value t230741 = ({ Value t230738 = get(p_93581, NM(169), SITE(145808)); add(t230738, Value(({ Value t230737 = get(p_93581, NM(2212), SITE(145809)); (num(t230737) / num(get(self, NM(1116), SITE(145810)))); }))); }); add(t230741, Value((truthy(get(self, NM(2066), SITE(145815))) ? ({ double t230740 = ({ double t230739 = (truthy(get(get(self, NM(2066), SITE(145811)), NM(53), SITE(145812))) ? (-1.0) : 1.0); (t230739 * num(get(p_93581, NM(3411), SITE(145813)))); }); (t230740 / num(get(self, NM(1116), SITE(145814)))); }) : 0.0))); }))); set(o_93587, NM(169), t230742, SITE(145816)); t230742; });
(void)({ const Value t230743 = get(p_93581, NM(543), SITE(145817)); set(o_93587, NM(543), t230743, SITE(145818)); t230743; });
(void)({ const Value t230744 = get(p_93581, NM(470), SITE(145819)); set(o_93587, NM(1121), t230744, SITE(145820)); t230744; });
(void)({ const Value t230745 = get(self, NM(1120), SITE(145821)); set(o_93587, NM(1120), t230745, SITE(145822)); t230745; });
if (less(get(self, NM(1120), SITE(145823)), Value(0.0), 1)) {
(void)({ const Value t230746 = o_93587; const Value t230748 = get(t230746, NM(169), SITE(145824)); const double t230749 = (num(t230748) - 0.055); set(t230746, NM(169), Value(t230749), SITE(145825)); t230749; });
}
(void)({ const Value t230750 = get(p_93581, NM(1100), SITE(145826)); set(o_93587, NM(1100), t230750, SITE(145827)); t230750; });
if ((((!truthy(get(self, NM(3475), SITE(145828))) || ({ Value t230751 = element(get(self, NM(3475), SITE(145829)), 0.0); !equal(t230751, get(self, NM(110), SITE(145830))); })) || ({ Value t230752 = element(get(self, NM(3475), SITE(145831)), 1.0); !equal(t230752, get(self, NM(1628), SITE(145832))); })) || ({ Value t230753 = element(get(self, NM(3475), SITE(145833)), 3.0); !equal(t230753, Value(!!truthy(get(self, NM(547), SITE(145834))))); }))) {
(void)({ const Value t230756 = listed({get(self, NM(110), SITE(145835)), get(self, NM(1628), SITE(145836)), ({ const Value t230754[] = {get(self, NM(110), SITE(145837)), get(self, NM(1628), SITE(145838)), ({ const Value t230755 = get(self, NM(870), SITE(145839)); !truthy(t230755) ? t230755 : Value(!truthy(get(self, NM(547), SITE(145840)))); })}; call(G.racer_1334, undefined, t230754, uint32_t(3)); }), Value(!!truthy(get(self, NM(547), SITE(145841))))}); set(self, NM(3475), t230756, SITE(145842)); t230756; });
}
(void)({ const Value t230757 = (truthy(get(self, NM(3469), SITE(145844))) ? G.DRIVES_1335 : element(get(self, NM(3475), SITE(145843)), 2.0)); set(o_93587, NM(907), t230757, SITE(145845)); t230757; });
(void)({ const bool t230758 = less(get(t_93586, NM(535), SITE(145846)), Value(0.05), 1); set(o_93587, NM(535), Value(t230758), SITE(145847)); t230758; });
if (equal(get(self, NM(56), SITE(145848)), TX(8788))) {
{
(void)({ const Value t230759 = get(p_93581, NM(925), SITE(145849)); set(o_93587, NM(925), t230759, SITE(145850)); t230759; });
(void)({ const Value t230762 = (truthy(c2_93582) ? Value(0.0) : ({ const Value t230760[] = {Value(((num(({ const Value t230761 = get(t_93586, NM(0), SITE(145851)); truthy(t230761) ? t230761 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp18_4203, undefined, t230760, uint32_t(1)); })); set(o_93587, NM(530), t230762, SITE(145852)); t230762; });
(void)({ const Value t230763 = get(self, NM(1001), SITE(145853)); set(o_93587, NM(1001), t230763, SITE(145854)); t230763; });
}
}
(void)({ const Value t230765 = ({ const Value t230764[] = {get(self, NM(907), SITE(145855))}; call(G.worn_1266, undefined, t230764, uint32_t(1)); }); set(o_93587, NM(267), t230765, SITE(145856)); t230765; });
(void)({ const Value t230766 = null; set(o_93587, NM(284), t230766, SITE(145857)); t230766; });
if (truthy(look7_93578)) {
(void)({ const Value t230767 = global(NM(50), SITE(145858)); ({ const Value t230768[] = {o_93587, look7_93578}; invoke(t230767, NM(427), SITE(145859), t230768, uint32_t(2)); }); });
}
if (({ Value t230769 = get(o_93587, NM(458), SITE(145860)); !equal(t230769, ({ 0.0; undefined; })); })) {
{
Value w_93593 = ({ const Value t230770 = get(o_93587, NM(1125), SITE(145861)); truthy(t230770) ? t230770 : Value(0.0); });
(void)({ const Value t230771 = (truthy(get(self, NM(1842), SITE(145863))) ? w_93593 : get(o_93587, NM(458), SITE(145862))); set(o_93587, NM(1124), t230771, SITE(145864)); t230771; });
if (equal(get(self, NM(1842), SITE(145865)), Value(1.0))) {
(void)({ const Value t230772 = get(o_93587, NM(458), SITE(145866)); set(o_93587, NM(1125), t230772, SITE(145867)); t230772; });
}
}
}
(void)({ const Value t230773 = get(get(o_93587, NM(267), SITE(145868)), NM(128), SITE(145869)); set(self, NM(1628), t230773, SITE(145870)); t230773; });
(void)({ const Value t230776 = (truthy(get(o_93587, NM(284), SITE(145876))) ? ({ const Value t230774 = o_93587; ({ const Value t230775[] = {get(get(o_93587, NM(267), SITE(145871)), NM(128), SITE(145872))}; invoke(t230774, NM(284), SITE(145873), t230775, uint32_t(1)); }); }) : get(get(o_93587, NM(267), SITE(145874)), NM(128), SITE(145875))); set(self, NM(1019), t230776, SITE(145877)); t230776; });
(void)({ const Value t230777 = get(o_93587, NM(284), SITE(145878)); set(self, NM(284), t230777, SITE(145879)); t230777; });
(void)({ const Value t230779 = ({ const Value t230778 = look7_93578; !truthy(t230778) ? t230778 : get(look7_93578, NM(48), SITE(145880)); }); set(self, NM(2543), t230779, SITE(145881)); t230779; });
(void)({ const Value t230783 = (truthy(({ const Value t230782 = ({ const bool t230781 = on13_93583; !t230781 ? Value(t230781) : get(self, NM(2853), SITE(145883)); }); !truthy(t230782) ? t230782 : Value(equal(get(self, NM(2286), SITE(145884)), TX(1351))); })) ? ({ const Value t230780 = self; invoke(t230780, NM(1102), SITE(145882), nullptr, uint32_t(0)); }) : null); set(o_93587, NM(1102), t230783, SITE(145885)); t230783; });
if (truthy(({ const Value t230785 = ({ const bool t230784 = on13_93583; !t230784 ? Value(t230784) : get(self, NM(2853), SITE(145886)); }); !truthy(t230785) ? t230785 : Value(equal(get(self, NM(2286), SITE(145887)), TX(1332))); }))) {
(void)({ const Value t230786 = self; ({ const Value t230787[] = {x_93576, ox_93584, Value((num(y_93585) - dy_93590)), k_93580}; invoke(t230786, NM(997), SITE(145888), t230787, uint32_t(4)); }); });
}
if (truthy(get(self, NM(258), SITE(145889)))) {
{
Value q2_93594 = get(self, NM(258), SITE(145890));
(void)({ const bool t230788 = less(get(q2_93594, NM(535), SITE(145891)), Value(0.05), 1); set(o_93587, NM(535), Value(t230788), SITE(145892)); t230788; });
(void)({ const bool t230789 = (less(get(q2_93594, NM(450), SITE(145893)), Value(0.05), 1) || less(get(q2_93594, NM(428), SITE(145894)), Value(0.05), 1)); set(o_93587, NM(72), Value(t230789), SITE(145895)); t230789; });
(void)({ const bool t230795 = !!truthy(({ const Value t230794 = ({ const Value t230793 = ({ const Value t230792 = ({ const Value t230791 = ({ const bool t230790 = on13_93583; !t230790 ? Value(t230790) : get(self, NM(2853), SITE(145896)); }); !truthy(t230791) ? t230791 : Value(!truthy(get(self, NM(2286), SITE(145897)))); }); !truthy(t230792) ? t230792 : Value(less(get(get(self, NM(2853), SITE(145898)), NM(122), SITE(145899)), Value(0.3), 1)); }); !truthy(t230793) ? t230793 : Value(less(get(get(self, NM(2853), SITE(145900)), NM(122), SITE(145901)), Value(2.1), 0)); }); !truthy(t230794) ? t230794 : Value((Jmod((num(get(get(self, NM(2853), SITE(145902)), NM(122), SITE(145903))) - 0.3), 0.6) < 0.3)); })); set(o_93587, NM(571), Value(t230795), SITE(145904)); t230795; });
if (truthy(get(o_93587, NM(571), SITE(145905)))) {
(void)({ const bool t230796 = true; set(o_93587, NM(72), Value(t230796), SITE(145906)); t230796; });
}
}
}
if (((((!truthy(c2_93582) || less(get(c2_93582, NM(181), SITE(145907)), Value(0.02), 0)) || equal(get(self, NM(56), SITE(145908)), TX(1226))) || equal(get(self, NM(56), SITE(145909)), TX(8788))) || equal(get(self, NM(56), SITE(145910)), TX(3881)))) {
{
if (truthy(({ Value t230797 = G.OUT2_1580; element(t230797, get(self, NM(907), SITE(145911))); }))) {
(void)({ const Value t230798 = self; ({ const Value t230799[] = {x_93576, ox_93584, Value((num(y_93585) - dy_93590)), k_93580, o_93587, look7_93578}; invoke(t230798, NM(3476), SITE(145912), t230799, uint32_t(6)); }); });
}
(void)({ Value t230800 = get(self, NM(110), SITE(145913)); f1633(x_93576, t230800, ox_93584, Value((num(y_93585) - dy_93590)), k_93580, o_93587); });
}
} else {
(void)({ const Value t230801 = self; ({ const Value t230802[] = {x_93576, ox_93584, y_93585, k_93580, c2_93582, o_93587}; invoke(t230801, NM(1437), SITE(145914), t230802, uint32_t(6)); }); });
}
(void)({ const Value t230803 = x_93576; invoke(t230803, NM(38), SITE(145915), nullptr, uint32_t(0)); });
if (on13_93583) {
{
(void)({ const Value t230804 = x_93576; invoke(t230804, NM(31), SITE(145916), nullptr, uint32_t(0)); });
(void)({ const Value t230805 = self; ({ const Value t230806[] = {x_93576, v_93577, ox_93584, y_93585, k_93580}; invoke(t230805, NM(3477), SITE(145917), t230806, uint32_t(5)); }); });
(void)({ const Value t230807 = x_93576; invoke(t230807, NM(38), SITE(145918), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// right 141039
Value w16137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t232979; t232979 = ({ const Value t232982 = ({ const Value t232981 = ({ Value t232980 = G.ENDS_3968; element(t232980, get(self, NM(928), SITE(147851))); }); if (t232981.none()) goto L232978; get(t232981, NM(1448), SITE(147852)); }); if (t232982.none()) goto L232978; get(t232982, NM(84), SITE(147853)); }); L232978: t232979; }), TX(9)));
}
// side7 141596
Value f16179(Value n3_94775) { 
return ({ Value t234095; t234095 = ({ const Value t234098 = ({ const Value t234096 = global(NM(5), SITE(149037)); ({ const Value t234097[] = {n3_94775}; invoke(t234096, NM(2366), SITE(149038), t234097, uint32_t(1)); }); }); if (t234098.none()) goto L234094; invoke(t234098, NM(11), SITE(149039), nullptr, uint32_t(0)); }); L234094: t234095; });
}
// function 141620
Value w16183(const Call& c) { (void)c;   const Value air_94783 = c.fn->held_()[0]; const Value x_94776 = c.fn->held_()[1]; const Value FIN_94780 = c.fn->held_()[2]; const Value end_94779 = c.fn->held_()[3]; const double P14_94785 = num(c.fn->held_()[4]); const double W8_94786 = num(c.fn->held_()[5]);  Value y_94797 = c[0]; Value l_94798 = c[1]; 
(void)({ const Value t234152 = (truthy(air_94783) ? TX(13802) : TX(333)); set(x_94776, NM(25), t234152, SITE(149082)); t234152; });
(void)({ const Value t234153 = x_94776; ({ const Value t234154[] = {Value(f16181(Value(0.0), P14_94785, FIN_94780, end_94779, W8_94786)), y_94797, Value(({ double t234155 = f16181(FIN_94780, P14_94785, FIN_94780, end_94779, W8_94786); (t234155 - f16181(Value(0.0), P14_94785, FIN_94780, end_94779, W8_94786)); })), Value(1.0)}; invoke(t234153, NM(44), SITE(149083), t234154, uint32_t(4)); }); });
{ double p_94799 = f16181(FIN_94780, P14_94785, FIN_94780, end_94779, W8_94786);
for (; ({ double t234157 = p_94799; (t234157 < f16181(end_94779, P14_94785, FIN_94780, end_94779, W8_94786)); }); (void)(p_94799 = (p_94799 + 7.0))) {
(void)({ const Value t234158 = x_94776; ({ const Value t234159[] = {Value(p_94799), y_94797, Value(3.0), Value(1.0)}; invoke(t234158, NM(44), SITE(149084), t234159, uint32_t(4)); }); });
} }
return undefined;
}
// paved2 142379
Value w16290(const Call& c) { (void)c;     Value t234960 = c[0]; if (t234960.undef()) t234960 = Value(object()); Value o_95061 = t234960; 
return ({ Obj* t234961 = object(9); t234961->put(NM(1288), Value(0.0)); t234961->put(NM(293), Value(0.0)); t234961->put(NM(3569), Value((-1.0))); t234961->put(NM(1854), Value(1000000000.0)); t234961->put(NM(639), Value(1.0)); t234961->put(NM(1853), Value(0.0)); t234961->put(NM(419), Value(1.0)); t234961->put(NM(193), TX(2)); copyInto(t234961, o_95061); Value{t234961}; });
}
// smile 142696
Value w16312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235094 = G.SMILE_4371; ({ const Value t235095[] = {({ const Value t235096[] = {get(self, NM(928), SITE(150031))}; call(G.bodyOf_87, undefined, t235096, uint32_t(1)); })}; invoke(t235094, NM(57), SITE(150032), t235095, uint32_t(1)); }); });
}
// start 143295
Value w16364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95289 = c[0]; 
if (((less(get(self, NM(3577), SITE(150803)), Value(0.5), 1) && !truthy(get(p_95289, NM(3591), SITE(150804)))) && less(get(p_95289, NM(3603), SITE(150805)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2133), SITE(150806)), Value(0.5), 1) && less(get(p_95289, NM(3603), SITE(150807)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t235976 = equal(get(p_95289, NM(3603), SITE(150808)), Value(0.0)); !t235976 ? Value(t235976) : lengthOf(get(self, NM(1356), SITE(150809)), SITE(150810)); }))) {
return undefined;
}
if (truthy(({ const Value t235983 = ({ const Value t235980 = ({ const Value t235977 = get(get(self, NM(937), SITE(150811)), NM(1204), SITE(150812)); !truthy(t235977) ? t235977 : Value(!truthy(get(get(self, NM(937), SITE(150813)), NM(2043), SITE(150814)))); }); !truthy(t235980) ? t235980 : Value(!truthy(({ const Value t235978 = G.SAD_4374; ({ const Value t235979[] = {get(get(p_95289, NM(128), SITE(150815)), NM(2088), SITE(150816))}; invoke(t235978, NM(57), SITE(150817), t235979, uint32_t(1)); }); }))); }); !truthy(t235983) ? t235983 : Value(!truthy(({ const Value t235981 = listed({TX(13967), TX(13969)}); ({ const Value t235982[] = {get(get(p_95289, NM(128), SITE(150818)), NM(2088), SITE(150819))}; invoke(t235981, NM(277), SITE(150820), t235982, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t235987 = ({ const Value t235984 = get(get(p_95289, NM(128), SITE(150821)), NM(907), SITE(150822)); !truthy(t235984) ? t235984 : Value(less(get(p_95289, NM(3603), SITE(150823)), Value(3.0), 0)); }); !truthy(t235987) ? t235987 : ({ const Value t235985 = self; ({ const Value t235986[] = {get(p_95289, NM(128), SITE(150824))}; invoke(t235985, NM(3617), SITE(150825), t235986, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t235991 = ({ const Value t235989 = ({ const Value t235988 = get(self, NM(3618), SITE(150826)); truthy(t235988) ? t235988 : Value(array()); }); ({ const Value t235990[] = {Value(function(w16365, "", 1, {self}, 2))}; invoke(t235989, NM(52), SITE(150827), t235990, uint32_t(1)); }); }); set(self, NM(3618), t235991, SITE(150828)); t235991; });
if ((less(get(p_95289, NM(3603), SITE(150829)), Value(2.0), 0) && ({ Value t235993 = lengthOf(get(self, NM(3618), SITE(150830)), SITE(150831)); less(t235993, ({ Value t235992 = listed({Value(9.0), Value(13.0)}); element(t235992, get(p_95289, NM(3603), SITE(150832))); }), 3); }))) {
return undefined;
}
Value many4_95290 = element(({ Value t235994 = G.KIND12_4372; element(t235994, get(get(p_95289, NM(128), SITE(150833)), NM(2088), SITE(150834))); }), 3.0); Value out10_95291 = Value(array()); bool shock_95292 = less(get(p_95289, NM(3603), SITE(150835)), Value(2.0), 1); Value young_95293 = Value(function(w16366, "young", 1, {Value(shock_95292), self}, 2)); Value same_95294 = ({ const Value t235997 = ({ const Value t235995 = get(self, NM(1356), SITE(150836)); ({ const Value t235996[] = {Value(function(w16367, "", 1, {many4_95290}, 2))}; invoke(t235995, NM(52), SITE(150837), t235996, uint32_t(1)); }); }); ({ const Value t235998[] = {Value(function(w16368, "", 2, {}, 2))}; invoke(t235997, NM(67), SITE(150838), t235998, uint32_t(1)); }); });
if (truthy(many4_95290)) {
for (Walk t235999(same_95294); t235999.next();) { Value v2_95301 = t235999.now();
{
if (({ Value t236004 = ({ const Value t236000 = G.SAD_4374; ({ const Value t236001[] = {get(v2_95301, NM(2088), SITE(150839))}; invoke(t236000, NM(57), SITE(150840), t236001, uint32_t(1)); }); }); !equal(t236004, ({ const Value t236002 = G.SAD_4374; ({ const Value t236003[] = {get(get(p_95289, NM(128), SITE(150841)), NM(2088), SITE(150842))}; invoke(t236002, NM(57), SITE(150843), t236003, uint32_t(1)); }); })); })) {
(void)({ const Value t236005 = out10_95291; ({ const Value t236006[] = {listed({v2_95301, Value(0.6)})}; invoke(t236005, NM(2), SITE(150844), t236006, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_95289, NM(2466), SITE(150845))) && ({ Value t236007 = get(v2_95301, NM(3603), SITE(150846)); less(t236007, get(p_95289, NM(3603), SITE(150847)), 0); }))) {
(void)({ const Value t236008 = out10_95291; ({ const Value t236009[] = {listed({v2_95301, Value((({ Value t236010 = get(v2_95301, NM(2088), SITE(150848)); equal(t236010, get(get(p_95289, NM(128), SITE(150849)), NM(2088), SITE(150850))); }) ? 0.95 : 0.7))})}; invoke(t236008, NM(2), SITE(150851), t236009, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t236012 = ({ Value t236011 = lengthOf(same_95294, SITE(150852)); (num(t236011) - num(lengthOf(out10_95291, SITE(150853)))); }); (t236012 >= (truthy(many4_95290) ? 3.0 : 2.0)); })) {
{
Value v2_95302 = ({ const Value t236013 = same_95294; ({ const Value t236014[] = {Value(function(w16369, "", 1, {out10_95291}, 2))}; invoke(t236013, NM(355), SITE(150854), t236014, uint32_t(1)); }); });
if (({ Value t236015 = get(v2_95302, NM(3603), SITE(150855)); less(t236015, get(p_95289, NM(3603), SITE(150856)), 1); })) {
return undefined;
}
(void)({ const Value t236016 = out10_95291; ({ const Value t236017[] = {listed({v2_95302, Value(0.5)})}; invoke(t236016, NM(2), SITE(150857), t236017, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t236018 = out10_95291; ({ const Value t236019[] = {Value(function(w16371, "", 1, {young_95293}, 2))}; invoke(t236018, NM(55), SITE(150858), t236019, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t236022 = get(p_95289, NM(2466), SITE(150859)); truthy(t236022) ? t236022 : Value(less(({ const Value t236021 = add(({ const Value t236020 = get(p_95289, NM(1642), SITE(150860)); truthy(t236020) ? t236020 : Value(0.0); }), Value(1.0)); set(p_95289, NM(1642), t236021, SITE(150861)); t236021; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t236023 = add(get(self, NM(122), SITE(150862)), Value(0.7)); set(p_95289, NM(53), t236023, SITE(150863)); t236023; });
(void)({ const Value t236024 = get(self, NM(445), SITE(150864)); ({ const Value t236025[] = {p_95289}; invoke(t236024, NM(2), SITE(150865), t236025, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t236026(out10_95291); t236026.next();) { const Value t236027 = listOf(t236026.now()); Value v2_95306 = element(t236027, 0.0); Value f3_95307 = element(t236027, 1.0);
(void)({ const Value t236028 = self; ({ const Value t236029[] = {v2_95306, f3_95307}; invoke(t236028, NM(911), SITE(150866), t236029, uint32_t(2)); }); });
}
Value v_95295 = made(SHAPE(2275), {get(get(p_95289, NM(128), SITE(150867)), NM(49), SITE(150868)), get(get(p_95289, NM(128), SITE(150869)), NM(2088), SITE(150870)), get(p_95289, NM(3603), SITE(150871)), many4_95290, get(self, NM(122), SITE(150872)), ({ Value t236032 = get(self, NM(122), SITE(150873)); add(t236032, Value(({ double t236031 = ({ Value t236030 = get(get(p_95289, NM(128), SITE(150874)), NM(58), SITE(150875)); (num(t236030) / num(get(p_95289, NM(1587), SITE(150876)))); }); Jmin(t236031, num(get(p_95289, NM(912), SITE(150877)))); }))); }), p_95289});
(void)({ const Value t236033 = get(self, NM(1356), SITE(150878)); ({ const Value t236034[] = {v_95295}; invoke(t236033, NM(2), SITE(150879), t236034, uint32_t(1)); }); });
(void)({ const Value t236035 = get(self, NM(3618), SITE(150880)); ({ const Value t236036[] = {get(self, NM(122), SITE(150881))}; invoke(t236035, NM(2), SITE(150882), t236036, uint32_t(1)); }); });
(void)({ Value t236038 = get(self, NM(3574), SITE(150884)); Value t236039 = get(v_95295, NM(49), SITE(150885)); ({ const Value t236037 = get(self, NM(122), SITE(150883)); put(t236038, t236039, t236037); t236037; }); });
if (truthy(get(get(p_95289, NM(128), SITE(150886)), NM(907), SITE(150887)))) {
{
(void)({ const Value t236040 = get(self, NM(3575), SITE(150888)); ({ const Value t236041[] = {get(self, NM(122), SITE(150889))}; invoke(t236040, NM(2), SITE(150890), t236041, uint32_t(1)); }); });
(void)({ Value t236043 = get(self, NM(2034), SITE(150892)); Value t236044 = get(get(p_95289, NM(128), SITE(150893)), NM(965), SITE(150894)); ({ const Value t236042 = get(self, NM(122), SITE(150891)); put(t236043, t236044, t236042); t236042; }); });
}
}
(void)({ Value t236046; t236046 = ({ const Value t236047 = self; const Value t236048 = get(t236047, NM(1907), SITE(150895)); if (t236048.none()) goto L236045; ({ const Value t236049[] = {made(SHAPE(2276), {get(self, NM(122), SITE(150896)), get(self, NM(336), SITE(150897)), get(v_95295, NM(49), SITE(150898)), get(v_95295, NM(2088), SITE(150899)), get(v_95295, NM(3603), SITE(150900)), get(get(p_95289, NM(128), SITE(150901)), NM(177), SITE(150902)), get(get(p_95289, NM(128), SITE(150903)), NM(1039), SITE(150904)), Value(({ Value t236050 = get(v_95295, NM(504), SITE(150905)); (num(t236050) - num(get(v_95295, NM(100), SITE(150906)))); })), get(p_95289, NM(901), SITE(150907)), get(self, NM(2641), SITE(150908)), get(self, NM(3577), SITE(150909)), get(self, NM(2133), SITE(150910)), get(p_95289, NM(2466), SITE(150911)), get(get(p_95289, NM(128), SITE(150912)), NM(907), SITE(150913)), get(get(p_95289, NM(128), SITE(150914)), NM(965), SITE(150915)), get(p_95289, NM(738), SITE(150916)), get(p_95289, NM(337), SITE(150917))})}; call(t236048, t236047, t236049, uint32_t(1)); }); }); L236045: t236046; });
(void)({ const Value t236051 = self; ({ const Value t236052[] = {v_95295}; invoke(t236051, NM(2111), SITE(150918), t236052, uint32_t(1)); }); });
return undefined;
}
// function 143401
Value w16385(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top2_95344 = num(c.fn->held_()[0]); const Value g_95342 = c.fn->held_()[1]; const Value S37_95343 = c.fn->held_()[2];  Value c3_95347 = c[0]; 
return Value((((less(get(c3_95347, NM(1039), SITE(151049)), Value(top2_95344), 2) && (!truthy(element(element(G.KIND12_4372, g_95342), 3.0)) || (({ Value t236187 = get(c3_95347, NM(177), SITE(151050)); less(t236187, add(S37_95343, Value(1.0)), 2); }) && ({ Value t236188 = get(c3_95347, NM(177), SITE(151051)); less(t236188, Value((num(S37_95343) - 1.0)), 3); })))) && ({ double t236192 = ({ Value t236191 = get(self, NM(336), SITE(151052)); (num(t236191) - num(({ const Value t236190 = ({ Value t236189 = get(self, NM(2872), SITE(151053)); element(t236189, get(c3_95347, NM(49), SITE(151054))); }); !t236190.none() ? t236190 : Value((-99.0)); }))); }); (t236192 > G.AGAIN_4379); })) && !truthy(({ const Value t236194 = ({ const Value t236193 = element(get(self, NM(549), SITE(151055)), g_95342); truthy(t236193) ? t236193 : Value(array()); }); ({ const Value t236195[] = {get(c3_95347, NM(49), SITE(151056))}; invoke(t236194, NM(277), SITE(151057), t236195, uint32_t(1)); }); }))));
}
// F6 143436
Value f16391(Value type_95365, double f3_95366, Value c2_95348) { 
Value b2_95367 = ({ const Value t236273 = c2_95348; invoke(t236273, NM(3638), SITE(151142), nullptr, uint32_t(0)); });
(void)({ const Value t236274 = type_95365; set(b2_95367, NM(89), t236274, SITE(151143)); t236274; });
(void)({ const double t236275 = f3_95366; set(get(b2_95367, NM(3639), SITE(151144)), NM(495), Value(t236275), SITE(151145)); t236275; });
return b2_95367;
}
// function 143702
Value w16458(const Call& c) { Globals& G = *now_; (void)c;     Value e_95486 = c[0]; 
return Value(({ double t236916 = (({ Value t236913 = ({ const Value t236910[] = {e_95486, TX(1909), TX(810), TX(14006)}; call(G.at12_4388, undefined, t236910, uint32_t(4)); }); (num(t236913) * num(({ Value t236912 = ({ double t236911 = (0.7 * num(get(e_95486, NM(263), SITE(151594)))); add(Value(t236911), get(e_95486, NM(3658), SITE(151595))); }); add(t236912, Value((0.25 * num(get(e_95486, NM(326), SITE(151596)))))); }))); }) * 0.7); (t236916 * num(add(({ const Value t236914 = e_95486; ({ const Value t236915[] = {Value(50.0), Value(310.0)}; invoke(t236914, NM(395), SITE(151597), t236915, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 143813
Value w16560(const Call& c) { Globals& G = *now_; (void)c;     Value e_95588 = c[0]; 
return Value((({ double t237653 = ({ Value t237651 = ({ const Value t237648 = e_95588; ({ const Value t237649[] = {Value(800.0)}; invoke(t237648, NM(197), SITE(151928), t237649, uint32_t(1)); }); }); (num(t237651) * num(({ Value t237650 = get(e_95588, NM(263), SITE(151929)); add(t237650, get(e_95588, NM(3658), SITE(151930))); }))); }); (t237653 * (truthy(({ const Value t237652[] = {e_95588, TX(38), TX(2055), TX(14012)}; call(G.at12_4388, undefined, t237652, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 144057
Value w16738(const Call& c) { Globals& G = *now_; (void)c;     Value e_95774 = c[0]; 
return Value((({ Value t238717 = ({ const Value t238708 = e_95774; ({ const Value t238709[] = {TX(182), TX(1854)}; invoke(t238708, NM(53), SITE(152483), t238709, uint32_t(2)); }); }); (num(t238717) * ({ double t238716 = ({ Value t238712 = ({ const Value t238710[] = {get(e_95774, NM(102), SITE(152484)), Value(5.7), Value(5.95)}; call(G.up4_4408, undefined, t238710, uint32_t(3)); }); (num(t238712) * (1.0 - num(({ const Value t238711[] = {get(e_95774, NM(102), SITE(152485)), Value(6.4), Value(6.7)}; call(G.up4_4408, undefined, t238711, uint32_t(3)); })))); }); (t238716 + ({ Value t238715 = ({ const Value t238713[] = {get(e_95774, NM(102), SITE(152486)), Value(17.2), Value(17.5)}; call(G.up4_4408, undefined, t238713, uint32_t(3)); }); (num(t238715) * (1.0 - num(({ const Value t238714[] = {get(e_95774, NM(102), SITE(152487)), Value(18.6), Value(18.9)}; call(G.up4_4408, undefined, t238714, uint32_t(3)); })))); })); })); }) * 2.5));
}
// sees 144174
Value w16787(const Call& c) { (void)c;   const Value S37_95839 = c.fn->held_()[0];  Value what_95842 = c[0]; Value r_95843 = c[1]; 
return ({ const Value t239189 = S37_95839; ({ const Value t239190[] = {what_95842, r_95843}; invoke(t239189, NM(3670), SITE(152789), t239190, uint32_t(2)); }); });
}
// takes 144285
Value w16802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95885 = c[0]; 
return ({ const Value t239359 = get(self, NM(112), SITE(152950)); ({ const Value t239360[] = {({ const Value t239361 = get(element(element(G.VOX_4414, v_95885), 7.0), NM(1040), SITE(152951)); truthy(t239361) ? t239361 : v_95885; })}; invoke(t239359, NM(2804), SITE(152952), t239360, uint32_t(1)); }); });
}
// function 145336
Value w16932(const Call& c) { (void)c;   const Value c2_96374 = c.fn->held_()[0];  Value b_96375 = c[0]; 
return ({ const Value t241151 = b_96375; !truthy(t241151) ? t241151 : ({ const Value t241150[] = {Value(function(w16933, "", 2, {c2_96374, b_96375}, 2))}; construct(global(NM(2945), SITE(154663)), t241150, uint32_t(1)); }); });
}
// eddies 145461
Value w16943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_96411 = c[0]; Value seed2_96412 = c[1]; Value t241298 = c[2]; if (t241298.undef()) t241298 = Value(0.0); Value h4_96413 = t241298; 
Value t_96414 = get(self, NM(122), SITE(154858)); double n3_96415 = ({ double t241303 = ({ double t241301 = (std::sin(({ double t241299 = (num(t_96414) * 1.27); (t241299 + (num(seed2_96412) * 5.0)); })) * 0.4); (t241301 + (std::sin(({ double t241300 = (num(t_96414) * 3.1); (t241300 + (num(seed2_96412) * 11.0)); })) * 0.3)); }); (t241303 + (std::sin(({ double t241302 = (num(t_96414) * 0.43); (t241302 + (num(seed2_96412) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t241308 = Jmin(1.0, (num(d_96411) / 800.0)); (t241308 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t241307 = ({ Value t241305; t241305 = ({ const Value t241306 = get(get(self, NM(3705), SITE(154859)), NM(216), SITE(154860)); if (t241306.none()) goto L241304; get(t241306, NM(273), SITE(154861)); }); L241304: t241305; }); !t241307.none() ? t241307 : Value(3.0); })))))); }) * ((0.9 * n3_96415) - 0.35))));
}
// endBed 145615
Value w16952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96490 = c[0]; Value s2_96491 = c[1]; 
Value b_96492 = element(get(self, NM(289), SITE(155100)), k_96490);
(void)eraseAt(get(self, NM(289), SITE(155101)), k_96490);
if (!truthy(b_96492)) {
return undefined;
}
(void)({ const bool t241568 = true; set(b_96492, NM(2127), Value(t241568), SITE(155102)); t241568; });
if (truthy(get(b_96492, NM(624), SITE(155103)))) {
{ try {
Value a2_96493 = get(get(self, NM(1986), SITE(155104)), NM(3619), SITE(155105));
(void)({ const Value t241570 = get(get(b_96492, NM(624), SITE(155106)), NM(624), SITE(155107)); ({ const Value t241571[] = {Value(0.0), a2_96493, Value((num(s2_96491) / 3.0))}; invoke(t241570, NM(3621), SITE(155108), t241571, uint32_t(3)); }); });
(void)({ const Value t241572 = get(b_96492, NM(843), SITE(155109)); ({ const Value t241573[] = {add(a2_96493, Value((num(s2_96491) * 1.6)))}; invoke(t241572, NM(942), SITE(155110), t241573, uint32_t(1)); }); });
}
 catch (Thrown& t241569) { (void)t241569; 
} }
}
return undefined;
}
// db3 145877
Value w16976(const Call& c) { (void)c;     Value v_96631 = c[0]; 
return Value(Jpow(10.0, (num(v_96631) / 20.0)));
}
// set 145929
Value w16981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t242008 = c[0]; if (t242008.undef()) t242008 = Value(object()); const Value t242009 = t242008; needObject(t242009); Value level2_96641 = get(t242009, NM(422), SITE(155498)); Value volume_96642 = get(t242009, NM(2325), SITE(155499)); Value mic_96643 = get(t242009, NM(723), SITE(155500)); 
if (!looseEqual(level2_96641, null)) {
(void)({ const Value t242011 = ({ const Value t242010[] = {Value(num(level2_96641)), Value(0.0), Value(1.6)}; call(G.lim6_4442, undefined, t242010, uint32_t(3)); }); set(self, NM(422), t242011, SITE(155501)); t242011; });
}
if (!looseEqual(volume_96642, null)) {
(void)({ const Value t242013 = ({ const Value t242012[] = {Value(num(volume_96642)), Value(0.0), Value(1.6)}; call(G.lim6_4442, undefined, t242012, uint32_t(3)); }); set(self, NM(2325), t242013, SITE(155502)); t242013; });
}
if (!looseEqual(mic_96643, null)) {
(void)({ const Value t242015 = ({ const Value t242014[] = {Value(double(i32(num(mic_96643)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_4442, undefined, t242014, uint32_t(3)); }); set(self, NM(723), t242015, SITE(155503)); t242015; });
}
(void)({ const Value t242016 = self; invoke(t242016, NM(363), SITE(155504), nullptr, uint32_t(0)); });
return undefined;
}
// function 146286
Value w17041(const Call& c) { (void)c;   const Value n3_96823 = c.fn->held_()[0];  Value e_96824 = c[0]; 
return ({ const Value t242594 = global(NM(2276), SITE(155999)); ({ const Value t242595[] = {TX(14120), n3_96823, e_96824}; invoke(t242594, NM(36), SITE(156000), t242595, uint32_t(3)); }); });
}
// news 146291
Value w17043(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_96821 = c.fn->held_()[0];  Value q2_96826 = c[0]; 
return Value(({ Value t242600 = ({ const Value t242598 = element(q2_96826, 2.0); ({ const Value t242599[] = {Value(function(w17044, "", 2, {q2_96826, lim9_96821, self}, 2)), Value(0.0)}; invoke(t242598, NM(498), SITE(156003), t242599, uint32_t(2)); }); }); (num(t242600) / num(lengthOf(element(q2_96826, 2.0), SITE(156004)))); }));
}
// function 146301
Value w17050(const Call& c) { (void)c;     Value a2_96845 = c[0]; const Value t242616 = listOf(c[1]); Value c2_96846 = element(t242616, 1.0); 
return add(a2_96845, element(c2_96846, 1.0));
}
// function 146444
Value w17095(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_96952 = c.fn->held_()[0]; const Value day17_96954 = c.fn->held_()[1]; const Value H6_96953 = c.fn->held_()[2];  Value k2_96958 = c[0]; 
return ({ const Value t242966 = ({ const Value t242964 = ({ Value t242962 = get(get(self, NM(167), SITE(156265)), NM(127), SITE(156266)); element(t242962, add(TX(14127), k2_96958)); }); !truthy(t242964) ? t242964 : ({ Value t242963 = element(get(self, NM(167), SITE(156267)), o_96952); element(t242963, add(TX(14127), k2_96958)); }); }); !truthy(t242966) ? t242966 : Value(!({ double t242965 = (num(day17_96954) - num(element(H6_96953, add(TX(14127), k2_96958)))); (t242965 < G.AGAIN2_4459); })); });
}
// function 147169
Value w17157(const Call& c) { (void)c;     Value q2_97273 = c[0]; Value n3_97274 = c[1]; 
return listed({Value((num(n3_97274) * 100.0)), q2_97273});
}
// lanes 147875
Value w17211(const Call& c) { (void)c;      
return Value(0.0);
}
// grade 147914
Value w17220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t244923 = (num(({ const Value t244917 = ({ const Value t244915 = global(NM(50), SITE(157928)); ({ const Value t244916[] = {G.GROUNDS_4349}; invoke(t244915, NM(1294), SITE(157929), t244916, uint32_t(1)); }); }); ({ const Value t244918[] = {get(self, NM(364), SITE(157930))}; invoke(t244917, NM(357), SITE(157931), t244918, uint32_t(1)); }); })) * 10000.0); (t244923 + (truthy(get(self, NM(350), SITE(157935))) ? 0.0 : ({ double t244922 = (1.0 + Jround((num(({ const Value t244919 = self; ({ const Value t244920[] = {Value(12.0)}; invoke(t244919, NM(60), SITE(157932), t244920, uint32_t(1)); }); })) * 12.0))); (t244922 + (100.0 * Jround((num(({ const Value t244921 = get(get(self, NM(120), SITE(157933)), NM(273), SITE(157934)); truthy(t244921) ? t244921 : Value(0.0); })) / 3.0)))); }))); }));
}
// function 148190
Value w17252(const Call& c) { (void)c;     Value f3_97801 = c[0]; 
return Value(less(get(f3_97801, NM(217), SITE(158392)), Value((-0.2)), 2));
}
// function 148303
Value w17271(const Call& c) { (void)c;     Value v_97933 = c[0]; 
return Value((num(v_97933) * 255.0));
}
// function 149205
Value w17351(const Call& c) { (void)c;     Value l_98395 = c[0]; 
return get(l_98395, NM(64), SITE(159712));
}
// rnd 149352
Value w17366(const Call& c) { Globals& G = *now_; (void)c;   const Value o_98423 = c.fn->held_()[0]; Box* n3_98426 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t247062[] = {get(o_98423, NM(914), SITE(159947)), Value(77.0), (n3_98426->v = Value((num(n3_98426->v) + 1.0)))}; call(G.hash_224, undefined, t247062, uint32_t(3)); });
}
// slope 149396
Value w17371(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_98431 = c[0]; 
Value q2_98432 = get(self, NM(757), SITE(160045)); double dt_98433 = (truthy(q2_98432) ? ({ Value t247131 = get(self, NM(123), SITE(160046)); (num(t247131) - num(get(q2_98432, NM(122), SITE(160047)))); }) : 9.0);
if ((((!truthy(q2_98432) || (dt_98433 < 0.0)) || (dt_98433 > 2.0)) || (std::fabs((num(g_98431) - num(get(q2_98432, NM(236), SITE(160048))))) > 6.0))) {
return get(({ const Value t247132 = made(SHAPE(2410), {g_98431, get(self, NM(123), SITE(160049)), g_98431, get(self, NM(123), SITE(160050))}); set(self, NM(757), t247132, SITE(160051)); t247132; }), NM(329), SITE(160052));
}
(void)({ const Value t247133 = q2_98432; const Value t247135 = get(t247133, NM(236), SITE(160053)); const Value t247136 = add(t247135, Value(((num(g_98431) - num(get(q2_98432, NM(236), SITE(160054)))) * (1.0 - std::exp(((-dt_98433) / 0.5)))))); set(t247133, NM(236), t247136, SITE(160055)); t247136; });
(void)({ const Value t247137 = get(self, NM(123), SITE(160056)); set(q2_98432, NM(122), t247137, SITE(160057)); t247137; });
if ((({ Value t247138 = get(self, NM(123), SITE(160058)); (num(t247138) - num(get(q2_98432, NM(53), SITE(160059)))); }) > 0.5)) {
{
(void)({ const Value t247139 = get(self, NM(123), SITE(160060)); set(q2_98432, NM(53), t247139, SITE(160061)); t247139; });
if ((std::fabs(({ Value t247140 = get(q2_98432, NM(236), SITE(160062)); (num(t247140) - num(get(q2_98432, NM(329), SITE(160063)))); })) > 0.07)) {
(void)({ const Value t247141 = get(q2_98432, NM(236), SITE(160064)); set(q2_98432, NM(329), t247141, SITE(160065)); t247141; });
}
}
}
return get(q2_98432, NM(329), SITE(160066));
}
// function 149425
Value w17374(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_98438 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at14_98435 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_98434 = c.fn->held_()[2];  Value e_98441 = c[0]; 
if (!truthy(get(self, NM(2819), SITE(160085)))) {
{
(void)(go4_98438->v = made(SHAPE(2411), {get(e_98441, NM(2355), SITE(160086)), get(e_98441, NM(2349), SITE(160087)), get(e_98441, NM(2350), SITE(160088))}));
return undefined;
}
}
if (truthy(at14_98435->v)) {
return undefined;
}
(void)(at14_98435->v = made(SHAPE(2412), {get(e_98441, NM(2355), SITE(160089)), get(e_98441, NM(2349), SITE(160090)), get(self, NM(3791), SITE(160091)), ({ const Value t247161[] = {e_98441}; call(G.fingerTime_46, undefined, t247161, uint32_t(1)); })}));
{ try {
(void)({ const Value t247163 = el2_98434; ({ const Value t247164[] = {get(e_98441, NM(2355), SITE(160092))}; invoke(t247163, NM(2356), SITE(160093), t247164, uint32_t(1)); }); });
}
 catch (Thrown& t247162) { (void)t247162; 
} }
return undefined;
}
// function 149491
Value w17385(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_98450 = c[0]; 
(void)({ const Value t247212 = global(NM(2276), SITE(160151)); ({ const Value t247213[] = {TX(13772), get(e_98450, NM(2593), SITE(160152))}; invoke(t247212, NM(36), SITE(160153), t247213, uint32_t(2)); }); });
(void)({ const Value t247214 = null; set(self, NM(2692), t247214, SITE(160154)); t247214; });
(void)({ const Value t247215 = TX(13775); set(self, NM(3514), t247215, SITE(160155)); t247215; });
return undefined;
}
// log 151517
Value w17563(const Call& c) { (void)c;     Value x_99055 = c[0]; Value k_99056 = c[1]; 
return glue({TX(14429), (equal(k_99056, TX(14418)) ? TX(14430) : TX(14431))});
}
// then 151823
Value w17657(const Call& c) { (void)c;     Value x_99137 = c[0]; Value k_99138 = c[1]; 
return (equal(k_99138, TX(13714)) ? listed({listed({TX(2451), TX(14820), TX(180)})}) : listed({listed({TX(2451), TX(14821), TX(14822)})}));
}
// only 151857
Value w17669(const Call& c) { Globals& G = *now_; (void)c;     Value x_99147 = c[0]; 
return ({ const Value t249224 = ({ const Value t249221[] = {x_99147}; call(G.know_4577, undefined, t249221, uint32_t(1)); }); !truthy(t249224) ? t249224 : Value(!truthy(({ const Value t249222 = listed({TX(2453), TX(2451), TX(3159)}); ({ const Value t249223[] = {get(get(x_99147, NM(217), SITE(162372)), NM(3859), SITE(162373))}; invoke(t249222, NM(277), SITE(162374), t249223, uint32_t(1)); }); }))); });
}
// tease 152205
Value w17763(const Call& c) { (void)c;     Value x_99248 = c[0]; 
return (equal(get(get(get(x_99248, NM(77), SITE(162538)), NM(1978), SITE(162539)), NM(75), SITE(162540)), TX(2957)) ? TX(15235) : (equal(get(get(get(x_99248, NM(77), SITE(162535)), NM(1978), SITE(162536)), NM(75), SITE(162537)), TX(2958)) ? TX(15236) : TX(15237)));
}
// function 152827
Value w17874(const Call& c) { (void)c;     Value x_99401 = c[0]; 
return element(x_99401, 1.0);
}
// known2 152845
Value w17878(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99406 = c[0]; Value d_99407 = c[1]; 
(void)({ const Value t249510 = ({ const Value t249509[] = {add(get(s2_99406, NM(64), SITE(162709)), d_99407), Value(0.0), Value(100.0)}; call(G.clamp29_4595, undefined, t249509, uint32_t(3)); }); set(s2_99406, NM(64), t249510, SITE(162710)); t249510; });
return undefined;
}
// function 152955
Value w17915(const Call& c) { (void)c;     Value q2_99492 = c[0]; 
return Value(!truthy(get(q2_99492, NM(115), SITE(162823))));
}
// toRace 152962
Value w17921(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99500 = c[0]; Value c2_99501 = c[1]; 
Value q2_99502 = ({ const Value t249670[] = {c2_99501}; call(G.expected_4707, undefined, t249670, uint32_t(1)); }); Value l_99503 = f4985(s2_99500, c2_99501, q2_99502, ({ const Value t249671[] = {c2_99501, q2_99502}; call(G.trapOf_4697, undefined, t249671, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_99503, SITE(162838))) ? glue({TX(15346), ({ const Value t249674 = ({ const Value t249672 = l_99503; ({ const Value t249673[] = {Value(function(w17922, "", 1, {}, 2))}; invoke(t249672, NM(16), SITE(162836), t249673, uint32_t(1)); }); }); ({ const Value t249675[] = {TX(2673)}; invoke(t249674, NM(17), SITE(162837), t249675, uint32_t(1)); }); }), TX(2794)}) : TX(15347));
}
// function 153327
Value w17969(const Call& c) { (void)c;     Value q2_99582 = c[0]; 
return Value((!equal(get(q2_99582, NM(135), SITE(162949)), TX(1226)) && !equal(get(q2_99582, NM(135), SITE(162950)), TX(3018))));
}
// ok 153522
Value w18079(const Call& c) { (void)c;      
return Value(true);
}
// final 153970
Value w18134(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99842 = c[0]; Value id_99843 = c[1]; Value fd_99844 = c[2]; Value t250595 = c[3]; if (t250595.undef()) t250595 = TX(2873); Value who4_99845 = t250595; 
(void)({ const Value t250596[] = {s2_99842}; call(G.free2_4787, undefined, t250596, uint32_t(1)); });
Value c2_99846 = ({ const Value t250597[] = {s2_99842, id_99843}; call(G.own7_4714, undefined, t250597, uint32_t(2)); }); Value p_99847 = ({ const Value t250598[] = {({ Value t250600; t250600 = ({ const Value t250601 = c2_99846; if (t250601.none()) goto L250599; get(t250601, NM(110), SITE(163519)); }); L250599: t250600; }), who4_99845}; call(G.finalPrice_4793, undefined, t250598, uint32_t(2)); });
(void)({ const Value t250602[] = {({ const Value t250611 = ({ const Value t250609 = ({ const Value t250606 = ({ const Value t250603 = c2_99846; !truthy(t250603) ? t250603 : Value(!truthy(get(c2_99846, NM(1909), SITE(163520)))); }); !truthy(t250606) ? t250606 : Value(({ Value t250605 = get(c2_99846, NM(922), SITE(163521)); less(t250605, ({ const Value t250604[] = {s2_99842}; call(G.stamp2_4713, undefined, t250604, uint32_t(1)); }), 2); })); }); !truthy(t250609) ? t250609 : ({ const Value t250607 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t250608[] = {Value(num(fd_99844))}; invoke(t250607, NM(277), SITE(163522), t250608, uint32_t(1)); }); }); }); !truthy(t250611) ? t250611 : Value(({ Value t250610 = get(c2_99846, NM(1916), SITE(163523)); !equal(t250610, Value(num(fd_99844))); })); }), TX(15502)}; call(G.need2_4786, undefined, t250602, uint32_t(2)); });
(void)({ const Value t250612[] = {s2_99842, p_99847}; call(G.cash_4789, undefined, t250612, uint32_t(2)); });
if (equal(who4_99845, TX(2873))) {
(void)({ const Value t250613[] = {s2_99842}; call(G.evening_4788, undefined, t250613, uint32_t(1)); });
}
(void)({ double t250614 = (-num(p_99847)); f4979(s2_99842, Value(t250614), (equal(who4_99845, TX(2873)) ? TX(2912) : TX(2924))); });
(void)({ const double t250615 = num(fd_99844); set(c2_99846, NM(1916), Value(t250615), SITE(163524)); t250615; });
return undefined;
}
// winter 154423
Value w18179(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99971 = c[0]; Value k_99972 = c[1]; 
(void)({ const Value t251218[] = {({ const Value t251219 = get(s2_99971, NM(479), SITE(164007)); !truthy(t251219) ? t251219 : Value(!truthy(get(s2_99971, NM(1988), SITE(164008)))); }), TX(15630)}; call(G.need2_4786, undefined, t251218, uint32_t(2)); });
(void)f5158(s2_99971, k_99972);
return undefined;
}
// function 154535
Value w18212(const Call& c) { Globals& G = *now_; (void)c;     Value i_100030 = c[0]; 
return element(G.T3_4615, i_100030);
}
// function 154597
Value w18219(const Call& c) { Globals& G = *now_; (void)c;     const Value t251354 = listOf(c[0]); Value k_100041 = element(t251354, 0.0); Value v_100042 = element(t251354, 1.0); 
return glue({k_100041, TX(197), ({ const Value t251355[] = {v_100042}; call(G.money_4599, undefined, t251355, uint32_t(1)); })});
}
// market 155754
Value w18377(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100365 = c[0]; Value id_100366 = c[1]; 
Value l_100367 = ({ const Value t252681 = get(s2_100365, NM(1727), SITE(165462)); ({ const Value t252682[] = {Value(function(w18378, "", 1, {id_100366}, 2))}; invoke(t252681, NM(355), SITE(165463), t252682, uint32_t(1)); }); });
if (!truthy(l_100367)) {
return made(SHAPE(2539), {TX(3627), TX(3639), ({ Value t252684 = listed({TX(16045), TX(16046), TX(16047), TX(16048)}); element(t252684, ({ const Value t252683[] = {s2_100365}; call(G.tier_4769, undefined, t252683, uint32_t(1)); })); }), G.SCREENS_4859, ({ Arr* t252685 = array(3); spread(t252685, ({ const Value t252689 = ({ const Value t252687 = ({ Arr* t252686 = array(1); spread(t252686, get(s2_100365, NM(1727), SITE(165464))); Value{t252686}; }); ({ const Value t252688[] = {Value(function(w18379, "", 2, {}, 2))}; invoke(t252687, NM(67), SITE(165465), t252688, uint32_t(1)); }); }); ({ const Value t252690[] = {Value(function(w18380, "", 1, {s2_100365}, 2))}; invoke(t252689, NM(16), SITE(165466), t252690, uint32_t(1)); }); })); t252685->push(made(SHAPE(701), {TX(2), listed({made(SHAPE(2522), {TX(16038), listed({TX(16037)}), TX(16049)})})})); t252685->push(made(SHAPE(729), {Value(1.0), TX(16050), (truthy(({ const Value t252696 = lengthOf(get(s2_100365, NM(2027), SITE(165471)), SITE(165472)); !truthy(t252696) ? t252696 : Value(!truthy(get(s2_100365, NM(2022), SITE(165473)))); })) ? glue({TX(15962), ({ const Value t252691[] = {({ const Value t252692 = global(NM(14), SITE(165467)); ({ Arr* t252693 = array(1); spread(t252693, ({ const Value t252694 = get(s2_100365, NM(2027), SITE(165468)); ({ const Value t252695[] = {Value(function(w18381, "", 1, {}, 2))}; invoke(t252694, NM(16), SITE(165469), t252695, uint32_t(1)); }); })); const Value t252693r = invoke(t252692, NM(287), SITE(165470), t252693->a, uint32_t(t252693->n)); keep(t252693); t252693r; }); })}; call(G.money_4599, undefined, t252691, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_100365, NM(2022), SITE(165476))) ? glue({TX(16051), ({ const Value t252697[] = {get(get(s2_100365, NM(2022), SITE(165474)), NM(110), SITE(165475))}; call(G.a_4628, undefined, t252697, uint32_t(1)); }), TX(16052)}) : TX(16053)), (truthy(({ const Value t252700 = get(s2_100365, NM(2022), SITE(165479)); truthy(t252700) ? t252700 : get(s2_100365, NM(2021), SITE(165480)); })) ? Value(array()) : ({ const Value t252698 = get(s2_100365, NM(2027), SITE(165477)); ({ const Value t252699[] = {Value(function(w18382, "", 2, {s2_100365}, 2))}; invoke(t252698, NM(472), SITE(165478), t252699, uint32_t(1)); }); }))})); Value{t252685}; })});
}
Value c2_100368 = get(l_100367, NM(928), SITE(165481)); Value clues_100369 = ({ const Value t252701 = get(l_100367, NM(1890), SITE(165482)); ({ const Value t252702[] = {Value(function(w18383, "", 1, {c2_100368}, 2))}; invoke(t252701, NM(16), SITE(165483), t252702, uint32_t(1)); }); }); Value k_100370 = get(l_100367, NM(2076), SITE(165484));
return made(SHAPE(2540), {TX(3627), glue({({ const Value t252703[] = {get(c2_100368, NM(110), SITE(165485))}; call(G.carName_4616, undefined, t252703, uint32_t(1)); }), TX(2673), get(({ Value t252704 = G.CARS4_4610; element(t252704, get(c2_100368, NM(110), SITE(165486))); }), NM(395), SITE(165487))}), glue({get(l_100367, NM(100), SITE(165488)), TX(197), (truthy(get(l_100367, NM(1198), SITE(165490))) ? glue({TX(16054), ({ const Value t252705[] = {get(l_100367, NM(1198), SITE(165489))}; call(G.money_4599, undefined, t252705, uint32_t(1)); }), TX(2794)}) : TX(2))}), get(c2_100368, NM(110), SITE(165491)), ({ const Value t252706[] = {c2_100368}; call(G.coatOf_4689, undefined, t252706, uint32_t(1)); }), get(l_100367, NM(49), SITE(165492)), (truthy(get(l_100367, NM(3884), SITE(165493))) ? TX(2) : TX(16055)), listed({listed({TX(16056), ({ const Value t252707[] = {get(l_100367, NM(517), SITE(165494))}; call(G.money_4599, undefined, t252707, uint32_t(1)); })}), listed({TX(16057), glue({({ const Value t252708[] = {get(({ Value t252709 = G.CARS4_4610; element(t252709, get(c2_100368, NM(110), SITE(165495))); }), NM(2006), SITE(165496))}; call(G.money_4599, undefined, t252708, uint32_t(1)); }), TX(2822), ({ const Value t252710[] = {get(({ Value t252711 = G.CARS4_4610; element(t252711, get(c2_100368, NM(110), SITE(165497))); }), NM(2010), SITE(165498))}; call(G.money_4599, undefined, t252710, uint32_t(1)); })})}), listed({TX(2685), glue({({ const Value t252712[] = {get(c2_100368, NM(110), SITE(165499)), get(get(c2_100368, NM(1693), SITE(165500)), NM(56), SITE(165501))}; call(G.tyreName_4630, undefined, t252712, uint32_t(2)); }), TX(2673), get(get(c2_100368, NM(1693), SITE(165502)), NM(12), SITE(165503)), TX(4808)})}), listed({TX(3646), ({ const Value t252713[] = {get(s2_100365, NM(883), SITE(165504))}; call(G.money_4599, undefined, t252713, uint32_t(1)); })})}), f5112(s2_100365, c2_100368), listed({TX(3627)}), listed({made(SHAPE(704), {TX(16058), ({ const Value t252732 = ({ Arr* t252714 = array(3); spread(t252714, (truthy(({ const Value t252715 = get(l_100367, NM(3884), SITE(165508)); truthy(t252715) ? t252715 : get(l_100367, NM(2075), SITE(165509)); })) ? (truthy(lengthOf(clues_100369, SITE(165506))) ? clues_100369 : listed({(truthy(get(l_100367, NM(2075), SITE(165505))) ? TX(15946) : TX(16059))})) : (truthy(get(l_100367, NM(3557), SITE(165507))) ? Value(array()) : listed({TX(16060)})))); spread(t252714, (truthy(get(l_100367, NM(3557), SITE(165517))) ? listed({(truthy(lengthOf(get(l_100367, NM(3557), SITE(165515)), SITE(165516))) ? ({ const Value t252720 = ({ const Value t252718 = ({ const Value t252716 = get(l_100367, NM(3557), SITE(165510)); ({ const Value t252717[] = {Value(function(w18384, "", 1, {c2_100368}, 2))}; invoke(t252716, NM(16), SITE(165511), t252717, uint32_t(1)); }); }); ({ const Value t252719[] = {global(NM(501), SITE(165512))}; invoke(t252718, NM(52), SITE(165513), t252719, uint32_t(1)); }); }); ({ const Value t252721[] = {TX(197)}; invoke(t252720, NM(17), SITE(165514), t252721, uint32_t(1)); }); }) : TX(16061))}) : Value(array()))); spread(t252714, (truthy(k_100370) ? listed({glue({get(({ Value t252722 = G.HANDS_4644; element(t252722, get(k_100370, NM(907), SITE(165518))); }), NM(64), SITE(165519)), TX(16062), ({ const Value t252723[] = {get(k_100370, NM(1834), SITE(165520))}; call(G.cond_4855, undefined, t252723, uint32_t(1)); }), TX(16063), ({ const Value t252724[] = {get(k_100370, NM(1841), SITE(165521))}; call(G.cond_4855, undefined, t252724, uint32_t(1)); }), TX(16064), ({ const Value t252725[] = {get(k_100370, NM(1913), SITE(165522))}; call(G.cond_4855, undefined, t252725, uint32_t(1)); }), TX(2755), (truthy(({ const Value t252731 = lengthOf(get(k_100370, NM(3885), SITE(165528)), SITE(165529)); truthy(t252731) ? t252731 : get(l_100367, NM(980), SITE(165530)); })) ? add(({ const Value t252729 = ({ const Value t252727 = ({ Arr* t252726 = array(2); spread(t252726, get(k_100370, NM(3885), SITE(165523))); spread(t252726, (truthy(get(l_100367, NM(980), SITE(165525))) ? listed({get(l_100367, NM(980), SITE(165524))}) : Value(array()))); Value{t252726}; }); ({ const Value t252728[] = {Value(function(w18385, "", 1, {c2_100368}, 2))}; invoke(t252727, NM(16), SITE(165526), t252728, uint32_t(1)); }); }); ({ const Value t252730[] = {TX(2755)}; invoke(t252729, NM(17), SITE(165527), t252730, uint32_t(1)); }); }), TX(2794)) : TX(16065))})}) : Value(array()))); Value{t252714}; }); ({ const Value t252733[] = {TX(197)}; invoke(t252732, NM(17), SITE(165531), t252733, uint32_t(1)); }); }), listed({({ const Value t252734[] = {TX(16066), listed({TX(16067), get(l_100367, NM(49), SITE(165532))}), made(SHAPE(714), {TX(16055), (truthy(get(l_100367, NM(3884), SITE(165533))) ? TX(16068) : TX(2))})}; call(G.ch_4856, undefined, t252734, uint32_t(3)); }), ({ const Value t252735[] = {TX(16069), listed({TX(16070), get(l_100367, NM(49), SITE(165534))}), made(SHAPE(710), {Value(1.0), TX(16071), (truthy(get(l_100367, NM(2075), SITE(165535))) ? TX(15422) : TX(2))})}; call(G.ch_4856, undefined, t252735, uint32_t(3)); }), ({ const Value t252736[] = {TX(16072), listed({TX(13727), get(l_100367, NM(49), SITE(165536)), TX(2877)}), made(SHAPE(709), {Value(50.0), TX(16073), (truthy(k_100370) ? TX(15423) : TX(2))})}; call(G.ch_4856, undefined, t252736, uint32_t(3)); }), ({ const Value t252737[] = {TX(16074), listed({TX(13727), get(l_100367, NM(49), SITE(165537)), TX(2879)}), made(SHAPE(709), {Value(140.0), TX(15954), (truthy(k_100370) ? TX(15423) : TX(2))})}; call(G.ch_4856, undefined, t252737, uint32_t(3)); })})}), made(SHAPE(704), {TX(16075), ({ const Value t252738[] = {s2_100365, c2_100368}; call(G.toRace_4716, undefined, t252738, uint32_t(2)); }), Value(array())}), made(SHAPE(701), {TX(16076), ({ Arr* t252739 = array(3); t252739->push(({ const Value t252740[] = {TX(16077), listed({TX(4577), get(l_100367, NM(49), SITE(165538))}), made(SHAPE(714), {TX(16078), (truthy(get(l_100367, NM(2077), SITE(165539))) ? TX(15424) : TX(2))})}; call(G.ch_4856, undefined, t252740, uint32_t(3)); })); t252739->push(({ const Value t252741[] = {TX(16079), listed({TX(4579), get(l_100367, NM(49), SITE(165540))}), made(SHAPE(2541), {get(l_100367, NM(517), SITE(165541)), Value(true), (less(lengthOf(get(s2_100365, NM(1389), SITE(165542)), SITE(165543)), Value(4.0), 3) ? TX(16080) : TX(2))})}; call(G.ch_4856, undefined, t252741, uint32_t(3)); })); spread(t252739, (less(get(l_100367, NM(517), SITE(165554)), Value(12000.0), 3) ? listed({({ const Value t252742[] = {TX(16081), listed({TX(4580), get(l_100367, NM(49), SITE(165544))}), made(SHAPE(709), {({ const Value t252743[] = {Value((num(get(l_100367, NM(517), SITE(165545))) * 0.35))}; call(G.round52_4600, undefined, t252743, uint32_t(1)); }), glue({TX(16082), ({ const Value t252744[] = {Value((({ Value t252746 = get(l_100367, NM(517), SITE(165546)); (num(t252746) - num(({ const Value t252745[] = {Value((num(get(l_100367, NM(517), SITE(165547))) * 0.35))}; call(G.round52_4600, undefined, t252745, uint32_t(1)); }))); }) * 0.006))}; call(G.money_4599, undefined, t252744, uint32_t(1)); }), TX(16083)}), (less(get(s2_100365, NM(64), SITE(165553)), Value(40.0), 0) ? TX(16084) : (truthy(get(s2_100365, NM(1954), SITE(165552))) ? TX(16085) : (({ Value t252748 = get(get(s2_100365, NM(1920), SITE(165550)), NM(3886), SITE(165551)); less(t252748, ({ const Value t252747[] = {s2_100365}; call(G.stamp2_4713, undefined, t252747, uint32_t(1)); }), 1); }) ? TX(15513) : (less(lengthOf(get(s2_100365, NM(1389), SITE(165548)), SITE(165549)), Value(4.0), 3) ? TX(16080) : TX(2)))))})}; call(G.ch_4856, undefined, t252742, uint32_t(3)); })}) : Value(array()))); Value{t252739}; })})})});
}
// count 156035
Value w18450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100523 = c[0]; Value t_100524 = c[1]; 
if (truthy(({ const bool t253257 = (({ Value t253250 = ({ const Value t253249 = global(NM(1026), SITE(166127)); invoke(t253249, NM(937), SITE(166128), nullptr, uint32_t(0)); }); (num(t253250) - num(get(get(get(self, NM(3520), SITE(166129)), NM(598), SITE(166130)), NM(2321), SITE(166131)))); }) < 1200.0); t253257 ? Value(t253257) : ({ const Value t253256 = ({ const Value t253252 = get(r_100523, NM(412), SITE(166132)); !truthy(t253252) ? t253252 : Value(({ Value t253251 = get(r_100523, NM(3899), SITE(166133)); equal(t253251, ({ 0.0; undefined; })); })); }); !truthy(t253256) ? t253256 : Value((std::fabs(({ Value t253255 = get(t_100524, NM(2375), SITE(166134)); (num(t253255) - num(({ const Value t253253 = self; ({ const Value t253254[] = {r_100523}; invoke(t253253, NM(441), SITE(166135), t253254, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_100525 = (({ Value t253259 = get(r_100523, NM(3899), SITE(166138)); equal(t253259, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t253258 = get(t_100524, NM(2375), SITE(166136)); (num(t253258) - num(get(r_100523, NM(3899), SITE(166137)))); }));
if ((d_100525 < 0.0)) {
(void)({ const Value t253260 = r_100523; const Value t253262 = get(t253260, NM(2065), SITE(166139)); const double t253263 = (num(t253262) - d_100525); set(t253260, NM(2065), Value(t253263), SITE(166140)); t253263; });
} else {
(void)({ const Value t253264 = r_100523; const Value t253266 = get(t253264, NM(2064), SITE(166141)); const Value t253267 = add(t253266, Value(d_100525)); set(t253264, NM(2064), t253267, SITE(166142)); t253267; });
}
(void)({ const Value t253268 = get(t_100524, NM(2375), SITE(166143)); set(r_100523, NM(3899), t253268, SITE(166144)); t253268; });
return undefined;
}
// hear 156129
Value w18470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_100598 = c[0]; Value broke_100599 = c[1]; Value hand7_100600 = c[2]; 
const Value t253427 = get(self, NM(3520), SITE(166401)); needObject(t253427); Value S37_100601 = get(t253427, NM(598), SITE(166402)); Value host4_100602 = get(t253427, NM(2187), SITE(166403));
if (!truthy(car3_100598)) {
return ({ const Value t253428 = self; invoke(t253428, NM(2098), SITE(166404), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_100601, NM(1781), SITE(166405)))) {
return undefined;
}
if (!truthy(get(self, NM(1377), SITE(166406)))) {
(void)({ const Value t253429 = self; ({ const Value t253430[] = {made(SHAPE(2558), {Value(true), car3_100598, Value(true)})}; invoke(t253429, NM(371), SITE(166407), t253430, uint32_t(1)); }); });
}
(void)({ const Value t253431 = car3_100598; set(get(S37_100601, NM(1781), SITE(166408)), NM(928), t253431, SITE(166409)); t253431; });
(void)({ const Value t253432 = get(car3_100598, NM(110), SITE(166410)); set(S37_100601, NM(110), t253432, SITE(166411)); t253432; });
(void)({ const Value t253433 = ({ 0.0; undefined; }); set(S37_100601, NM(2316), t253433, SITE(166412)); t253433; });
(void)({ const Value t253434 = TX(2201); set(S37_100601, NM(1017), t253434, SITE(166413)); t253434; });
if (truthy(hand7_100600)) {
(void)({ const Value t253436 = ({ Obj* t253435 = object(2); copyInto(t253435, get(S37_100601, NM(2323), SITE(166414))); t253435->put(NM(508), Value(2.0)); Value{t253435}; }); set(S37_100601, NM(2323), t253436, SITE(166415)); t253436; });
}
(void)({ const Value t253437 = get(self, NM(3520), SITE(166416)); invoke(t253437, NM(3897), SITE(166417), nullptr, uint32_t(0)); });
(void)({ const Value t253438[] = {get(self, NM(193), SITE(166419))}; call(global(NM(2331), SITE(166418)), undefined, t253438, uint32_t(1)); });
(void)({ const Value t253439 = host4_100602; ({ const Value t253440[] = {TX(2662), made(SHAPE(61), {Value(true)})}; invoke(t253439, NM(2313), SITE(166420), t253440, uint32_t(2)); }); });
if (truthy(hand7_100600)) {
{
(void)({ const Value t253441 = host4_100602; ({ const Value t253442[] = {TX(2725), made(SHAPE(1048), {Value(72.0), Value(0.0)})}; invoke(t253441, NM(2313), SITE(166421), t253442, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_100603 = ({ const Value t253443 = global(NM(1026), SITE(166422)); invoke(t253443, NM(937), SITE(166423), nullptr, uint32_t(0)); });
(void)({ const Value t253444 = host4_100602; ({ const Value t253445[] = {TX(2725), made(SHAPE(1048), {Value(72.0), Value(0.0)})}; invoke(t253444, NM(2313), SITE(166424), t253445, uint32_t(2)); }); });
(void)({ const Value t253446[] = {Value(function(w18471, "", 0, {host4_100602, self}, 2)), Value(500.0)}; call(global(NM(1028), SITE(166425)), undefined, t253446, uint32_t(2)); });
(void)({ const Value t253448 = ({ const Value t253447[] = {Value(function(w18472, "", 0, {host4_100602, t0_100603, broke_100599, S37_100601, car3_100598, self}, 2)), Value(60.0)}; call(global(NM(2334), SITE(166426)), undefined, t253447, uint32_t(2)); }); set(self, NM(193), t253448, SITE(166427)); t253448; });
return undefined;
}
// function 156154
Value w18473(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host4_100602 = c.fn->held_()[0]; const Value S37_100601 = c.fn->held_()[1]; const Value car3_100598 = c.fn->held_()[2]; const Value broke_100599 = c.fn->held_()[3];   
Value t2_100605 = get(host4_100602, NM(937), SITE(166441));
if ((({ Value t253459 = get(S37_100601, NM(2316), SITE(166442)); equal(t253459, get(car3_100598, NM(110), SITE(166443))); }) && (less(get(t2_100605, NM(1834), SITE(166444)), Value(0.0), 2) || less(get(t2_100605, NM(1841), SITE(166445)), Value(0.0), 2)))) {
{
(void)({ const Value t253460[] = {get(self, NM(193), SITE(166447))}; call(global(NM(2331), SITE(166446)), undefined, t253460, uint32_t(1)); });
(void)({ const Value t253461[] = {Value(function(w18474, "", 0, {S37_100601, broke_100599}, 2)), Value(2600.0)}; call(global(NM(1028), SITE(166448)), undefined, t253461, uint32_t(2)); });
}
}
return undefined;
}
// HIGH 156181
Value w18478(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_4890);
}
// do 157356
Value w18601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose3_100915 = c[0]; Value s2_100916 = c[1]; Value t254217 = c[2]; if (t254217.undef()) t254217 = Value(object()); Value o_100917 = t254217; 
(void)({ const Value t254218 = get(self, NM(135), SITE(167202)); ({ const Value t254219[] = {listed({get(self, NM(122), SITE(167203)), get(self, NM(7), SITE(167204)), pose3_100915, ({ Obj* t254220 = object(2); t254220->put(NM(114), get(self, NM(114), SITE(167205))); copyInto(t254220, o_100917); Value{t254220}; })})}; invoke(t254218, NM(2), SITE(167206), t254219, uint32_t(1)); }); });
(void)({ const Value t254221 = self; const Value t254223 = get(t254221, NM(122), SITE(167207)); const Value t254224 = add(t254223, s2_100916); set(t254221, NM(122), t254224, SITE(167208)); t254224; });
return self;
}
// until 157374
Value w18604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100922 = c[0]; 
if (less(t_100922, get(self, NM(122), SITE(167223)), 1)) {
(void)({ const Value t254236 = self; ({ const Value t254237[] = {TX(61), Value((num(t_100922) - num(get(self, NM(122), SITE(167224)))))}; invoke(t254236, NM(920), SITE(167225), t254237, uint32_t(2)); }); });
}
return self;
}
// act 157405
Value w18620(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_6859;
}
// function 158527
Value w18777(const Call& c) { (void)c;     Value q2_101316 = c[0]; 
return Value(!equal(get(q2_101316, NM(1895), SITE(167897)), Value(0.0)));
}
// LOW 158621
Value w18815(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_5040);
}
// lift5 159172
Value w18886(const Call& c) { (void)c;      
return undefined;
}
// function 159253
Value w18903(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101515 = c[0]; 
return ({ const Value t255756[] = {p3_101515, Value(0.14), TX(4070)}; call(G.spanner_1527, undefined, t255756, uint32_t(3)); });
}
// function 160137
Value w19023(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160286
Value w19043(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_101853 = c.fn->held_()[0]; const double L3_101852 = num(c.fn->held_()[1]); const Value R3_101850 = c.fn->held_()[2]; const bool truck3_101855 = truthy(c.fn->held_()[3]); const Value day17_101854 = c.fn->held_()[4]; const Value shop2_101843 = c.fn->held_()[5];  Value p2_101858 = c[0]; 
double W8_101859 = (num(E2_101853) - L3_101852);
{ double a2_101860 = 0.0; double n3_101861 = 0.0;
for (; (a2_101860 < W8_101859); (n3_101861 = (n3_101861 + 1.0))) {
{
double b_101862 = (0.15 + (num(call(R3_101850, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_101855 && (a2_101860 > 0.3)) && (a2_101860 < 1.95))) {
(void)({ const Value t256795 = p2_101858; ({ const Value t256796[] = {Value(a2_101860), Value(0.0), Value(Jmin((b_101862 - 0.008), (W8_101859 - a2_101860))), Value(2.72), glue({TX(2404), Value(double(i32((62.0 + (num(call(R3_101850, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R3_101850, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R3_101850, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t256795, NM(126), SITE(169055), t256796, uint32_t(6)); }); });
} else {
if ((a2_101860 < 1.95)) {
(void)({ const Value t256797 = p2_101858; ({ const Value t256798[] = {Value(a2_101860), Value(2.32), Value(Jmin(b_101862, (1.95 - a2_101860))), Value(0.4), TX(7010), Value(0.0)}; invoke(t256797, NM(126), SITE(169056), t256798, uint32_t(6)); }); });
}
}
{ double e_101863 = 0.0;
for (; (e_101863 < 3.0); (e_101863 = (e_101863 + 1.0))) {
if (!((truck3_101855 && (a2_101860 > 0.3)) && (a2_101860 < 1.95))) {
(void)({ const Value t256800 = p2_101858; ({ const Value t256801[] = {listed({listed({Value(({ double t256802 = a2_101860; (t256802 + (b_101862 * num(call(R3_101850, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R3_101850, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t256803 = a2_101860; (t256803 + (b_101862 * num(call(R3_101850, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R3_101850, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(16547), Value(0.006)}; invoke(t256800, NM(183), SITE(169057), t256801, uint32_t(3)); }); });
}
} }
(void)(a2_101860 = (a2_101860 + b_101862));
}
} }
for (Walk t256804(listed({Value(0.55), Value(1.95)})); t256804.next();) { Value y_101864 = t256804.now();
(void)({ const Value t256805 = p2_101858; ({ const Value t256806[] = {Value((truck3_101855 ? 1.95 : 0.0)), y_101864, Value((truck3_101855 ? (W8_101859 - 1.95) : W8_101859)), Value(0.07), TX(16548), Value(0.0)}; invoke(t256805, NM(126), SITE(169058), t256806, uint32_t(6)); }); });
}
(void)({ const Value t256807 = p2_101858; ({ const Value t256808[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W8_101859 + 0.35)), Value(2.6)}), listed({Value((W8_101859 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(16549), Value(0.0)}; invoke(t256807, NM(221), SITE(169059), t256808, uint32_t(3)); }); });
{ double a2_101865 = (-0.3);
for (; (a2_101865 < (W8_101859 + 0.3)); (void)(a2_101865 = (a2_101865 + 0.09))) {
(void)({ const Value t256810 = p2_101858; ({ const Value t256811[] = {listed({listed({Value(a2_101865), Value(2.6)}), listed({({ const Value t256812[] = {Value(a2_101865), Value((W8_101859 / 2.0)), Value(0.06)}; call(G.mix25_5078, undefined, t256812, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_101865, 0.18) < 0.09) ? TX(16550) : TX(3761)), Value(0.02)}; invoke(t256810, NM(183), SITE(169060), t256811, uint32_t(3)); }); });
} }
(void)({ const Value t256813 = p2_101858; ({ const Value t256814[] = {Value((-0.35)), Value(2.55), Value((W8_101859 + 0.7)), Value(0.1), TX(7010)}; invoke(t256813, NM(126), SITE(169061), t256814, uint32_t(5)); }); });
(void)({ const Value t256815 = p2_101858; ({ const Value t256816[] = {Value(0.0), Value(3.5), Value(W8_101859), Value(3.0), TX(16540), Value(0.0)}; invoke(t256815, NM(126), SITE(169062), t256816, uint32_t(6)); }); });
if (truck3_101855) {
{
(void)({ const Value t256817 = p2_101858; ({ const Value t256818[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(7010)}; invoke(t256817, NM(126), SITE(169063), t256818, uint32_t(5)); }); });
(void)({ const Value t256819 = p2_101858; ({ const Value t256820[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(7010)}; invoke(t256819, NM(126), SITE(169064), t256820, uint32_t(5)); }); });
(void)({ const Value t256821 = p2_101858; ({ const Value t256822[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_101854, Value(0.5), 1) ? TX(16551) : TX(16552)), Value(0.0)}; invoke(t256821, NM(126), SITE(169065), t256822, uint32_t(6)); }); });
{ double n3_101866 = 0.0;
for (; (n3_101866 < 40.0); (n3_101866 = (n3_101866 + 1.0))) {
{
double a2_101867 = (0.3 + (num(call(R3_101850, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t256824 = p2_101858; ({ const Value t256825[] = {listed({listed({Value(a2_101867), Value(0.4)}), listed({Value((a2_101867 + (0.05 * (num(call(R3_101850, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R3_101850, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_101854, Value(0.5), 1) ? TX(16553) : TX(16554)), Value(0.012)}; invoke(t256824, NM(183), SITE(169066), t256825, uint32_t(3)); }); });
}
} }
(void)({ const Value t256826 = p2_101858; ({ const Value t256827[] = {Value(1.2), Value(0.5), Value(function(w19044, "", 1, {day17_101854}, 2))}; invoke(t256826, NM(431), SITE(169067), t256827, uint32_t(3)); }); });
for (Walk t256828(listed({Value(0.62), Value(1.5)})); t256828.next();) { Value y_101869 = t256828.now();
for (Walk t256829(listed({Value(0.24)})); t256829.next();) { Value a2_101870 = t256829.now();
(void)({ const Value t256830 = p2_101858; ({ const Value t256831[] = {Value((num(a2_101870) - 0.02)), y_101869, Value(0.05), Value(0.12), TX(1625), Value(0.0)}; invoke(t256830, NM(126), SITE(169068), t256831, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t256832 = p2_101858; ({ const Value t256833[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(3978), G.INK13_5082, Value(0.02)}; invoke(t256832, NM(126), SITE(169069), t256833, uint32_t(7)); }); });
{ double a2_101871 = 0.24;
for (; (a2_101871 < 1.7); (void)(a2_101871 = (a2_101871 + 0.24))) {
(void)({ const Value t256835 = p2_101858; ({ const Value t256836[] = {Value(a2_101871), Value(0.02), Value(0.22), Value(2.16), glue({TX(2404), Value(double(i32((78.0 + (num(call(R3_101850, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R3_101850, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R3_101850, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t256835, NM(126), SITE(169070), t256836, uint32_t(6)); }); });
} }
(void)({ const Value t256837 = p2_101858; ({ const Value t256838[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(3813), Value(0.1)}; invoke(t256837, NM(183), SITE(169071), t256838, uint32_t(3)); }); });
for (Walk t256839(listed({Value(0.35), Value(1.85)})); t256839.next();) { Value y_101872 = t256839.now();
(void)({ const Value t256840 = p2_101858; ({ const Value t256841[] = {Value(0.24), y_101872, Value(1.46), Value(0.1), TX(3813), Value(0.0)}; invoke(t256840, NM(126), SITE(169072), t256841, uint32_t(6)); }); });
}
(void)({ const Value t256842 = p2_101858; ({ const Value t256843[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1625)}; invoke(t256842, NM(126), SITE(169073), t256843, uint32_t(5)); }); });
}
}
(void)({ const Value t256844 = p2_101858; ({ const Value t256845[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(7011)}; invoke(t256844, NM(126), SITE(169074), t256845, uint32_t(5)); }); });
{ Box* n3_101873 = box(Value(0.0));
for (bool t256846 = false;; t256846 = true) { if (t256846) { n3_101873 = box(n3_101873->v); (n3_101873->v = Value((num(n3_101873->v) + 1.0)));
 } if (!less(n3_101873->v, Value(7.0), 0)) break;
(void)({ const Value t256847 = p2_101858; ({ const Value t256848[] = {Value((2.36 + (num(n3_101873->v) * 0.235))), Value(1.66), Value(function(w19045, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101873), 0)}, 2))}; invoke(t256847, NM(431), SITE(169075), t256848, uint32_t(3)); }); });
} }
{ Box* n3_101875 = box(Value(0.0));
for (bool t256849 = false;; t256849 = true) { if (t256849) { n3_101875 = box(n3_101875->v); (n3_101875->v = Value((num(n3_101875->v) + 1.0)));
 } if (!less(n3_101875->v, Value(5.0), 0)) break;
(void)({ const Value t256850 = p2_101858; ({ const Value t256851[] = {Value((2.34 + (num(n3_101875->v) * 0.24))), Value(1.28), Value(function(w19046, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101875), 0)}, 2))}; invoke(t256850, NM(431), SITE(169076), t256851, uint32_t(3)); }); });
} }
(void)({ const Value t256852 = p2_101858; ({ const Value t256853[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(7011)}; invoke(t256852, NM(126), SITE(169077), t256853, uint32_t(5)); }); });
if ((({ Value t256854 = get(p2_101858, NM(135), SITE(169078)); (num(t256854) * num(get(G.Pen2_1493, NM(108), SITE(169079)))); }) > 90.0)) {
(void)({ const Value t256855 = p2_101858; ({ const Value t256856[] = {TX(16555), Value(2.95), Value(1.19), Value(0.05), TX(4354)}; invoke(t256855, NM(122), SITE(169080), t256856, uint32_t(5)); }); });
}
(void)({ const Value t256857 = p2_101858; ({ const Value t256858[] = {Value(4.35), Value(2.08), Value(function(w19047, "", 1, {shop2_101843, Value(truck3_101855)}, 2))}; invoke(t256857, NM(431), SITE(169081), t256858, uint32_t(3)); }); });
(void)({ const Value t256859 = p2_101858; ({ const Value t256860[] = {Value(4.2), Value(0.3), Value(function(w19048, "", 1, {}, 2))}; invoke(t256859, NM(431), SITE(169082), t256860, uint32_t(3)); }); });
return undefined;
}
// function 160374
Value w19052(const Call& c) { (void)c;     Value p4_101885 = c[0]; 
(void)({ const Value t256955 = p4_101885; ({ const Value t256956[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(16582)}; invoke(t256955, NM(126), SITE(169133), t256956, uint32_t(5)); }); });
for (Walk t256957(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t256957.next();) { const Value t256958 = listOf(t256957.now()); Value a2_101886 = element(t256958, 0.0); Value b_101887 = element(t256958, 1.0);
(void)({ const Value t256959 = p4_101885; ({ const Value t256960[] = {a2_101886, b_101887, Value(0.018), TX(1661)}; invoke(t256959, NM(112), SITE(169134), t256960, uint32_t(4)); }); });
}
(void)({ const Value t256961 = p4_101885; ({ const Value t256962[] = {TX(4438), Value(0.0), Value(0.12), Value(0.04), TX(1710)}; invoke(t256961, NM(122), SITE(169135), t256962, uint32_t(5)); }); });
return undefined;
}
// dropped 160792
Value w19137(const Call& c) { Globals& G = *now_; (void)c;     Value p_102118 = c[0]; Value x_102119 = c[1]; Value t257500 = c[2]; if (t257500.undef()) t257500 = Value(object()); Value o_102120 = t257500; Value t257501 = c[3]; if (t257501.undef()) t257501 = Value(0.0); Value y_102121 = t257501; 
(void)({ const Value t257502 = p_102118; ({ const Value t257503[] = {add(x_102119, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t257502, NM(315), SITE(169468), t257503, uint32_t(3)); }); });
(void)({ const Value t257504 = p_102118; ({ const Value t257505[] = {glue({TX(1643), add(x_102119, Value(0.3)), TX(16642), add(x_102119, Value(0.6)), TX(16486), add(x_102119, Value(0.95)), TX(16643), add(x_102119, Value(0.7)), TX(4428), add(x_102119, Value(0.3)), TX(16644)}), TX(4393), Value(0.0)}; invoke(t257504, NM(217), SITE(169469), t257505, uint32_t(3)); }); });
(void)({ const Value t257506 = p_102118; ({ const Value t257507[] = {x_102119, add(Value((-0.03)), y_102121), Value(function(w19138, "", 1, {o_102120}, 2)), Value(0.035)}; invoke(t257506, NM(431), SITE(169470), t257507, uint32_t(4)); }); });
(void)({ const Value t257508 = p_102118; ({ const Value t257509[] = {listed({listed({add(x_102119, Value(1.05)), Value(0.0)}), listed({add(x_102119, Value(1.2)), Value(0.01)}), listed({add(x_102119, Value(1.17)), Value(0.09)}), listed({add(x_102119, Value(1.08)), Value(0.06)})}), TX(1632), G.INK13_5082, Value(0.006)}; invoke(t257508, NM(221), SITE(169471), t257509, uint32_t(4)); }); });
(void)({ const Value t257510 = p_102118; ({ const Value t257511[] = {listed({listed({add(x_102119, Value(0.72)), Value(0.0)}), listed({add(x_102119, Value(0.8)), Value(0.0)}), listed({add(x_102119, Value(0.77)), Value(0.05)})}), TX(1632), G.INK13_5082, Value(0.005)}; invoke(t257510, NM(221), SITE(169472), t257511, uint32_t(4)); }); });
return undefined;
}
// function 161848
Value w19183(const Call& c) { Globals& G = *now_; (void)c;     const Value t257736 = listOf(c[0]); Value t_102267 = element(t257736, 0.0); Value q2_102268 = tail(t257736, 1); 
return ({ Arr* t257737 = array(2); t257737->push(Value(Jmax(0.6, (num(t_102267) - G.HALF8_5156)))); spread(t257737, q2_102268); Value{t257737}; });
}
// function 162148
Value w19194(const Call& c) { (void)c;   const Value who4_102283 = c.fn->held_()[0]; const Value when_102284 = c.fn->held_()[1];  Value l_102285 = c[0]; 
return Value((equal(element(l_102285, 1.0), who4_102283) && equal(element(l_102285, 2.0), when_102284)));
}
// function 162406
Value w19269(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102486 = c[0]; 
const Value t258225 = c2_102486; needObject(t258225); Value P14_102487 = get(t258225, NM(630), SITE(170003)); double a2_102488 = ({ Value t258226 = get(P14_102487, NM(128), SITE(170004)); (num(t258226) - (num(get(get(c2_102486, NM(425), SITE(170005)), NM(58), SITE(170006))) * 0.2)); }); Value k_102489 = ({ const Value t258227[] = {TX(944), Value((num(get(P14_102487, NM(12), SITE(170007))) - 0.5)), made(SHAPE(887), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258227, uint32_t(3)); }); Value h4_102490 = ({ const Value t258228[] = {TX(2879), get(P14_102487, NM(447), SITE(170008))}; construct(G.Way2_4924, t258228, uint32_t(2)); }); double n13_102491 = double(i32(num(get(c2_102486, NM(115), SITE(170009)))) & i32(1.0));
(void)({ const Value t258231 = ({ const Value t258229 = k_102489; ({ const Value t258230[] = {Value(a2_102488), Value(1.2), made(SHAPE(104), {TX(1126)})}; invoke(t258229, NM(916), SITE(170010), t258230, uint32_t(3)); }); }); ({ const Value t258232[] = {Value(1.0)}; invoke(t258231, NM(641), SITE(170011), t258232, uint32_t(1)); }); });
Value t0_102492 = get(k_102489, NM(122), SITE(170012));
(void)({ const Value t258239 = ({ const Value t258237 = ({ const Value t258235 = ({ const Value t258233 = k_102489; ({ const Value t258234[] = {TX(926), Value(1.4)}; invoke(t258233, NM(920), SITE(170013), t258234, uint32_t(2)); }); }); ({ const Value t258236[] = {TX(788), Value(1.0)}; invoke(t258235, NM(920), SITE(170014), t258236, uint32_t(2)); }); }); ({ const Value t258238[] = {Value((num(get(P14_102487, NM(12), SITE(170015))) - 0.5)), Value(1.5), made(SHAPE(104), {TX(1126)})}; invoke(t258237, NM(916), SITE(170016), t258238, uint32_t(3)); }); }); ({ const Value t258240[] = {Value(1.0)}; invoke(t258239, NM(75), SITE(170017), t258240, uint32_t(1)); }); });
(void)({ const Value t258245 = ({ const Value t258243 = ({ const Value t258241 = h4_102490; ({ const Value t258242[] = {Value(1.0)}; invoke(t258241, NM(641), SITE(170018), t258242, uint32_t(1)); }); }); ({ const Value t258244[] = {TX(920), get(k_102489, NM(122), SITE(170019)), made(SHAPE(104), {TX(93)})}; invoke(t258243, NM(920), SITE(170020), t258244, uint32_t(3)); }); }); invoke(t258245, NM(75), SITE(170021), nullptr, uint32_t(0)); });
return made(SHAPE(2636), {add(get(k_102489, NM(122), SITE(170022)), Value(0.2)), listed({listed({add(t0_102492, Value(0.7)), TX(2879), (truthy(n13_102491) ? TX(16686) : TX(16687))}), listed({add(t0_102492, Value(1.9)), TX(944), TX(16688)})}), listed({listed({add(t0_102492, Value(0.34)), (truthy(n13_102491) ? TX(16530) : TX(16689)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w19270, "at", 1, {t0_102492, h4_102490, k_102489, Value(a2_102488)}, 0))});
}
// constructor 162650
Value w19334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258539 = c[0]; if (t258539.undef()) t258539 = ({ const Value t258540[] = {TX(14122), TX(13384)}; construct(global(NM(3253), SITE(170255)), t258540, uint32_t(2)); }); Value base10_102626 = t258539; Value t258541 = c[1]; if (t258541.undef()) t258541 = get(global(NM(14), SITE(170256)), NM(1268), SITE(170257)); Value rnd5_102627 = t258541; Value t258542 = c[2]; if (t258542.undef()) t258542 = TX(16703); Value file2_102628 = t258542; 
(void)({ const Value t258543 = base10_102626; set(self, NM(88), t258543, SITE(170258)); t258543; });
(void)({ const Value t258544 = file2_102628; set(self, NM(3749), t258544, SITE(170259)); t258544; });
(void)({ const Value t258545 = rnd5_102627; set(self, NM(1267), t258545, SITE(170260)); t258545; });
(void)({ const double t258546 = 1.0; set(self, NM(422), Value(t258546), SITE(170261)); t258546; });
(void)({ const double t258547 = 1.0; set(self, NM(2325), Value(t258547), SITE(170262)); t258547; });
(void)({ const Value t258548 = Value(array()); set(self, NM(3955), t258548, SITE(170263)); t258548; });
(void)({ const Value t258549 = Value(object()); set(self, NM(921), t258549, SITE(170264)); t258549; });
(void)({ const Value t258550 = construct(global(NM(396), SITE(170265)), nullptr, uint32_t(0)); set(self, NM(101), t258550, SITE(170266)); t258550; });
(void)({ const Value t258551 = Value(object()); set(self, NM(1269), t258551, SITE(170267)); t258551; });
(void)({ const Value t258552 = Value(object()); set(self, NM(1583), t258552, SITE(170268)); t258552; });
(void)({ const double t258553 = 0.0; set(self, NM(1556), Value(t258553), SITE(170269)); t258553; });
return self;
}
// function 163941
Value w19519(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t260592 = get(self, NM(360), SITE(172259)); ({ const Value t260591 = Value(object()); set(t260592, NM(3966), t260591, SITE(172260)); t260591; }); });
return undefined;
}
// function 164048
Value w19549(const Call& c) { (void)c;   const Value step4_103247 = c.fn->held_()[0];  Value q2_103258 = c[0]; 
return Value(equal(get(q2_103258, NM(49), SITE(172495)), step4_103247));
}
// spot4 164276
Value w19588(const Call& c) { (void)c;     Value P14_103361 = c[0]; 
return Value(({ Value t261055 = add(get(P14_103361, NM(126), SITE(172694)), Value(0.3)); Jmin(num(t261055), (num(get(P14_103361, NM(300), SITE(172695))) - 1.6)); }));
}
// now 164733
Value w19650(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(937), SITE(172942));
}
// function 165046
Value w19701(const Call& c) { Globals& G = *now_; (void)c;   const Value col_103689 = c.fn->held_()[0];  Value p2_103703 = c[0]; 
return ({ const Value t261805 = p2_103703; ({ const Value t261806[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_5314, col_103689), 1.0), Value(0.0)}; invoke(t261805, NM(216), SITE(173199), t261806, uint32_t(6)); }); });
}
// function 165108
Value w19705(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103729 = c[0]; 
return ({ const Value t261939[] = {p2_103729, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4061), TX(3847)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1630)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(16919), TX(16920)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(6992)})})}; call(G.tins_1540, undefined, t261939, uint32_t(2)); });
}
// prepare 165938
Value w19814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_104131 = c[0]; 
for (Walk t263096((truthy(all6_104131) ? listed({TX(1078), TX(663), get(get(self, NM(1123), SITE(174142)), NM(927), SITE(174143))}) : listed({TX(1078), TX(663), TX(17024), TX(3007), TX(3005), TX(3006)}))); t263096.next();) { Value k_104132 = t263096.now();
if (!truthy(element(get(self, NM(3994), SITE(174144)), k_104132))) {
{
(void)({ const Value t263097 = self; ({ const Value t263098[] = {k_104132}; invoke(t263097, NM(4001), SITE(174145), t263098, uint32_t(1)); }); });
if (!truthy(all6_104131)) {
return undefined;
}
}
}
}
return undefined;
}
// function 166462
Value w19880(const Call& c) { (void)c;   const double w_104499 = num(c.fn->held_()[0]); const double h4_104500 = num(c.fn->held_()[1]); const Value col_104529 = c.fn->held_()[2]; const Value more7_104531 = c.fn->held_()[3];  Value p2_104533 = c[0]; 
(void)({ const Value t264015 = p2_104533; ({ const Value t264016[] = {Value(((-w_104499) / 2.0)), Value(((-h4_104500) / 2.0)), Value(w_104499), Value(h4_104500), col_104529, Value(1.0), Value(0.0), Value(0.001)}; invoke(t264015, NM(126), SITE(174888), t264016, uint32_t(8)); }); });
(void)({ Value t264018; t264018 = ({ const Value t264019 = more7_104531; if (t264019.none()) goto L264017; ({ const Value t264020[] = {p2_104533}; call(t264019, undefined, t264020, uint32_t(1)); }); }); L264017: t264018; });
return undefined;
}
// bar3 166487
Value f19887(double v0_104543, double v1_104544, double W8_104545, Value col_104546, Value x_104517, Value k_104498, Value x02_104518, Value x12_104520, Value y02_104519, Value y12_104521) { 
(void)({ const Value t264048 = col_104546; set(x_104517, NM(158), t264048, SITE(174900)); t264048; });
(void)({ const double t264049 = (W8_104545 * num(k_104498)); set(x_104517, NM(162), Value(t264049), SITE(174901)); t264049; });
(void)({ const Value t264050 = x_104517; invoke(t264050, NM(159), SITE(174902), nullptr, uint32_t(0)); });
(void)({ const Value t264051 = x_104517; ({ Arr* t264052 = array(1); spread(t264052, f19886(v0_104543, x02_104518, x12_104520, y02_104519, y12_104521)); const Value t264052r = invoke(t264051, NM(166), SITE(174903), t264052->a, uint32_t(t264052->n)); keep(t264052); t264052r; }); });
(void)({ const Value t264053 = x_104517; ({ Arr* t264054 = array(1); spread(t264054, f19886(v1_104544, x02_104518, x12_104520, y02_104519, y12_104521)); const Value t264054r = invoke(t264053, NM(165), SITE(174904), t264054->a, uint32_t(t264054->n)); keep(t264054); t264054r; }); });
(void)({ const Value t264055 = x_104517; invoke(t264055, NM(163), SITE(174905), nullptr, uint32_t(0)); });
return undefined;
}
// text 166736
Value w19916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104615 = c[0]; Value s2_104616 = c[1]; Value a2_104617 = c[2]; Value b_104618 = c[3]; Value size2_104619 = c[4]; Value w_104620 = c[5]; Value col_104621 = c[6]; Value t264233 = c[7]; if (t264233.undef()) t264233 = Value(600.0); Value bold_104622 = t264233; 
Value x_104623 = get(p_104615, NM(7), SITE(175065));
(void)({ const Value t264234 = glue({bold_104622, TX(6962)}); set(x_104623, NM(24), t264234, SITE(175066)); t264234; });
double wide4_104624 = ((num(get(({ const Value t264235 = x_104623; ({ const Value t264236[] = {s2_104616}; invoke(t264235, NM(26), SITE(175067), t264236, uint32_t(1)); }); }), NM(27), SITE(175068))) / 20.0) * num(size2_104619));
(void)({ const Value t264237 = p_104615; ({ const Value t264238[] = {s2_104616, a2_104617, b_104618, (less(Value(wide4_104624), w_104620, 1) ? Value(((num(size2_104619) * num(w_104620)) / wide4_104624)) : size2_104619), col_104621, TX(11), bold_104622}; invoke(t264237, NM(122), SITE(175069), t264238, uint32_t(7)); }); });
return undefined;
}
// function 166750
Value w19918(const Call& c) { Globals& G = *now_; (void)c;   const Value skin3_104629 = c.fn->held_()[0]; const bool oil3_104630 = truthy(c.fn->held_()[1]); const Value cloth4_104627 = c.fn->held_()[2]; const Value cuff2_104628 = c.fn->held_()[3]; const Value a2_104626 = c.fn->held_()[4];  Value p2_104631 = c[0]; 
(void)({ const Value t264252 = p2_104631; ({ const Value t264253[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin3_104629, Value(0.017)}; invoke(t264252, NM(255), SITE(175090), t264253, uint32_t(3)); }); });
(void)({ const Value t264254 = p2_104631; ({ const Value t264255[] = {TX(17161), skin3_104629, G.INK18_5361, Value(0.0018)}; invoke(t264254, NM(217), SITE(175091), t264255, uint32_t(4)); }); });
(void)({ const Value t264256 = p2_104631; ({ const Value t264257[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin3_104629, Value(0.0185)}; invoke(t264256, NM(255), SITE(175092), t264257, uint32_t(3)); }); });
(void)({ const Value t264258 = p2_104631; ({ const Value t264259[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin3_104629, Value(0.017)}; invoke(t264258, NM(183), SITE(175093), t264259, uint32_t(3)); }); });
(void)({ const Value t264260 = p2_104631; ({ const Value t264261[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17162), Value(0.0014)}; invoke(t264260, NM(183), SITE(175094), t264261, uint32_t(3)); }); });
(void)({ const Value t264262 = p2_104631; ({ const Value t264263[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin3_104629, Value(0.0185)}; invoke(t264262, NM(255), SITE(175095), t264263, uint32_t(3)); }); });
(void)({ const Value t264264 = p2_104631; ({ const Value t264265[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin3_104629, Value(0.017)}; invoke(t264264, NM(183), SITE(175096), t264265, uint32_t(3)); }); });
(void)({ const Value t264266 = p2_104631; ({ const Value t264267[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(16823), Value(0.0)}; invoke(t264266, NM(216), SITE(175097), t264267, uint32_t(6)); }); });
if (oil3_104630) {
{
(void)({ const Value t264268 = p2_104631; ({ const Value t264269[] = {Value(0.09), Value(0.006), Value(0.006), TX(17163), Value(0.0)}; invoke(t264268, NM(112), SITE(175098), t264269, uint32_t(5)); }); });
(void)({ const Value t264270 = p2_104631; ({ const Value t264271[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17163), Value(0.0)}; invoke(t264270, NM(112), SITE(175099), t264271, uint32_t(5)); }); });
}
}
(void)({ const Value t264272 = p2_104631; ({ const Value t264273[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t264274 = p2_104631; ({ const Value t264275[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(3761)}), listed({Value(1.0), TX(1443)})}; invoke(t264274, NM(236), SITE(175100), t264275, uint32_t(6)); }); }), Value(0.0)}; invoke(t264272, NM(221), SITE(175101), t264273, uint32_t(3)); }); });
(void)({ const Value t264276 = p2_104631; ({ const Value t264277[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_104627, G.INK18_5361, Value(0.002)}; invoke(t264276, NM(221), SITE(175102), t264277, uint32_t(4)); }); });
(void)({ const Value t264278 = p2_104631; ({ const Value t264279[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17164), Value(0.0)}; invoke(t264278, NM(221), SITE(175103), t264279, uint32_t(3)); }); });
for (Walk t264280(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t264280.next();) { const Value t264281 = listOf(t264280.now()); Value u_104632 = element(t264281, 0.0); Value h4_104633 = element(t264281, 1.0);
(void)({ const Value t264282 = p2_104631; ({ const Value t264283[] = {listed({listed({u_104632, h4_104633}), listed({add(u_104632, Value(0.022)), Value((num(h4_104633) - 0.032))})}), TX(17165), Value(0.002)}; invoke(t264282, NM(183), SITE(175104), t264283, uint32_t(3)); }); });
}
(void)({ const Value t264284 = p2_104631; ({ const Value t264285[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_104628, G.INK18_5361, Value(0.005), Value(0.0018)}; invoke(t264284, NM(126), SITE(175105), t264285, uint32_t(8)); }); });
if (equal(get(a2_104626, NM(907), SITE(175106)), TX(3016))) {
(void)({ const Value t264286 = p2_104631; ({ const Value t264287[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17166), G.INK18_5361, Value(0.001)}; invoke(t264286, NM(112), SITE(175107), t264287, uint32_t(6)); }); });
}
if ((equal(get(a2_104626, NM(907), SITE(175108)), TX(3561)) || equal(cuff2_104628, TX(3697)))) {
(void)({ const Value t264288 = p2_104631; ({ const Value t264289[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17167), Value(0.0)}; invoke(t264288, NM(112), SITE(175109), t264289, uint32_t(5)); }); });
}
return undefined;
}
// calendar 167113
Value w19964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104778 = c[0]; 
const Value t264771 = listOf(G.CAL_5394); Value a2_104779 = element(t264771, 0.0); Value y_104780 = element(t264771, 1.0); Value w_104781 = element(t264771, 2.0); Value raced2_104782 = ({ const Value t264772[] = {get(get(self, NM(217), SITE(175463)), NM(2271), SITE(175464))}; construct(global(NM(454), SITE(175465)), t264772, uint32_t(1)); });
(void)({ const Value t264773 = p_104778; ({ const Value t264774[] = {add(a2_104779, Value(0.005)), Value((num(y_104780) - 0.006)), w_104781, Value((1.42 * num(w_104781))), TX(17081), Value(0.0)}; invoke(t264773, NM(126), SITE(175466), t264774, uint32_t(6)); }); });
(void)({ const Value t264775 = p_104778; ({ const Value t264776[] = {a2_104779, y_104780, Value(function(w19965, "", 1, {raced2_104782, self}, 2)), Value(0.0), w_104781}; invoke(t264775, NM(431), SITE(175467), t264776, uint32_t(5)); }); });
{ double n3_104789 = 0.0;
for (; ({ double t264779 = n3_104789; (t264779 < ({ double t264778 = G.WEEKS2_5398; (t264778 - G.LEFT3_5399); })); }); (n3_104789 = (n3_104789 + 1.0))) {
(void)({ const Value t264780 = self; ({ const Value t264781[] = {p_104778, Value(n3_104789), Value(1.0)}; invoke(t264780, NM(467), SITE(175468), t264781, uint32_t(3)); }); });
} }
return undefined;
}
// back 167582
Value w20031(const Call& c) { Globals& G = *now_; (void)c;     Value p_105151 = c[0]; Value w_105152 = c[1]; Value h4_105153 = c[2]; 
(void)({ const Value t265513[] = {p_105151, w_105152, h4_105153, TX(17308), TX(17309)}; call(G.night10_5427, undefined, t265513, uint32_t(5)); });
{ double i_105154 = 0.0;
for (; (i_105154 < 16.0); (i_105154 = (i_105154 + 1.0))) {
(void)({ const Value t265515 = p_105151; ({ const Value t265516[] = {Value((i_105154 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t265517[] = {Value(1.0), Value(i_105154)}; call(G.hash_224, undefined, t265517, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t265518[] = {Value(2.0), Value(i_105154)}; call(G.hash_224, undefined, t265518, uint32_t(2)); }))))), TX(17310), Value(0.0)}; invoke(t265515, NM(112), SITE(175843), t265516, uint32_t(5)); }); });
} }
{ double i_105155 = 0.0;
for (; (i_105155 < 9.0); (i_105155 = (i_105155 + 1.0))) {
(void)({ const Value t265520 = p_105151; ({ const Value t265521[] = {Value(({ double t265523 = (0.6 + (i_105155 * 1.2)); (t265523 + (0.5 * num(({ const Value t265522[] = {Value(3.0), Value(i_105155)}; call(G.hash_224, undefined, t265522, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t265524[] = {Value(4.0), Value(i_105155)}; call(G.hash_224, undefined, t265524, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_105155, 3.0)) ? TX(4102) : TX(17311)), Value(0.0)}; invoke(t265520, NM(126), SITE(175844), t265521, uint32_t(6)); }); });
} }
(void)({ const Value t265525 = p_105151; ({ const Value t265526[] = {Value((-0.1)), Value(0.3), add(w_105152, Value(0.2)), Value(0.32), TX(17312), Value(0.0)}; invoke(t265525, NM(126), SITE(175845), t265526, uint32_t(6)); }); });
(void)({ const Value t265527[] = {p_105151, w_105152, TX(17313), Value(0.34)}; call(G.tarmac2_5429, undefined, t265527, uint32_t(4)); });
(void)({ const Value t265528 = p_105151; ({ const Value t265529[] = {Value((-0.1)), Value(0.3), add(w_105152, Value(0.2)), Value(0.025), TX(3697), Value(0.0)}; invoke(t265528, NM(126), SITE(175846), t265529, uint32_t(6)); }); });
{ double a2_105156 = 0.3;
for (; less(Value(a2_105156), w_105152, 0); (void)(a2_105156 = (a2_105156 + 1.35))) {
(void)({ const Value t265531 = p_105151; ({ const Value t265532[] = {Value(a2_105156), Value(0.34), Value(0.07), Value(0.44), TX(4712)}; invoke(t265531, NM(126), SITE(175847), t265532, uint32_t(5)); }); });
} }
(void)({ const Value t265533 = p_105151; ({ const Value t265534[] = {Value((-0.1)), Value(0.62), add(w_105152, Value(0.2)), Value(0.17), ({ const Value t265535 = p_105151; ({ const Value t265536[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(4712)}), listed({Value(0.5), TX(4300)}), listed({Value(1.0), TX(1625)})}; invoke(t265535, NM(236), SITE(175848), t265536, uint32_t(7)); }); })}; invoke(t265533, NM(126), SITE(175849), t265534, uint32_t(5)); }); });
(void)({ const Value t265537 = p_105151; ({ const Value t265538[] = {Value((-0.1)), Value(0.695), add(w_105152, Value(0.2)), Value(0.02), TX(1636), Value(0.0)}; invoke(t265537, NM(126), SITE(175850), t265538, uint32_t(6)); }); });
(void)({ const Value t265539 = p_105151; ({ const Value t265540[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4156)}; invoke(t265539, NM(126), SITE(175851), t265540, uint32_t(5)); }); });
(void)({ const Value t265541 = p_105151; ({ const Value t265542[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4156)}; invoke(t265541, NM(126), SITE(175852), t265542, uint32_t(5)); }); });
(void)({ const Value t265543 = p_105151; ({ const Value t265544[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17264), G.INK20_5408, Value(0.04)}; invoke(t265543, NM(126), SITE(175853), t265544, uint32_t(7)); }); });
(void)({ const Value t265545 = p_105151; ({ const Value t265546[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4159), Value(0.03), Value(0.02)}; invoke(t265545, NM(126), SITE(175854), t265546, uint32_t(8)); }); });
(void)({ const Value t265547 = p_105151; ({ const Value t265548[] = {TX(17314), Value(0.8), Value(1.6), Value(0.3), TX(17315)}; invoke(t265547, NM(122), SITE(175855), t265548, uint32_t(5)); }); });
return undefined;
}
// front6 168653
Value f20206(Value p2_105599, double W8_105582, double H6_105583) { Globals& G = *now_; 
return ({ const Value t266870[] = {p2_105599, Value(W8_105582), Value(H6_105583), Value(1.0), Value(function(w20207, "", 1, {Value(W8_105582), Value(H6_105583)}, 2))}; call(G.page3_5441, undefined, t266870, uint32_t(5)); });
}
Value w20206(const Call& c) { (void)c; const double W8_105582 = num(c.fn->held_()[0]); const double H6_105583 = num(c.fn->held_()[1]); return Value(f20206(c[0], W8_105582, H6_105583)); }
// function 169177
Value w20262(const Call& c) { (void)c;     Value p2_105836 = c[0]; 
(void)({ const Value t267273 = p2_105836; ({ const Value t267274[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(17563), Value(0.02)}; invoke(t267273, NM(183), SITE(176626), t267274, uint32_t(3)); }); });
for (Walk t267275(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t267275.next();) { const Value t267276 = listOf(t267275.now()); Value x_105837 = element(t267276, 0.0); Value y_105838 = element(t267276, 1.0); Value d_105839 = element(t267276, 2.0);
(void)({ const Value t267277 = p2_105836; ({ const Value t267278[] = {listed({listed({x_105837, y_105838}), listed({add(x_105837, Value((num(d_105839) * 0.11))), add(y_105838, Value(0.05))}), listed({add(x_105837, Value((num(d_105839) * 0.05))), add(y_105838, Value(0.01))}), listed({add(x_105837, Value((num(d_105839) * 0.1))), Value((num(y_105838) - 0.01))})}), TX(17564)}; invoke(t267277, NM(221), SITE(176627), t267278, uint32_t(2)); }); });
}
(void)({ const Value t267279 = p2_105836; ({ const Value t267280[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(17564)}; invoke(t267279, NM(112), SITE(176628), t267280, uint32_t(4)); }); });
(void)({ const Value t267281 = p2_105836; ({ const Value t267282[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(17565)}; invoke(t267281, NM(221), SITE(176629), t267282, uint32_t(2)); }); });
return undefined;
}
// function 169291
Value w20283(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105908 = c.fn->held_()[0];  Value p2_105910 = c[0]; 
return ({ const Value t267496[] = {p2_105910, t_105908, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_5423, undefined, t267496, uint32_t(6)); });
}
// function 169528
Value w20322(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106000 = c.fn->held_()[0];  Value p2_106010 = c[0]; 
(void)({ const Value t267789 = p2_106010; ({ const Value t267790[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4388), G.INK21_5463, Value(0.002), Value(0.0015)}; invoke(t267789, NM(126), SITE(176892), t267790, uint32_t(8)); }); });
(void)({ const Value t267791 = p2_106010; ({ const Value t267792[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t267793 = p2_106010; ({ const Value t267794[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(17599)}), listed({Value(0.4), TX(17652)}), listed({Value(1.0), TX(17653)})}; invoke(t267793, NM(236), SITE(176893), t267794, uint32_t(7)); }); }), Value(0.0)}; invoke(t267791, NM(126), SITE(176894), t267792, uint32_t(6)); }); });
(void)({ const Value t267795 = p2_106010; ({ const Value t267796[] = {Value(0.15), Value(0.055), Value(function(w20323, "", 1, {q2_106000}, 2))}; invoke(t267795, NM(431), SITE(176895), t267796, uint32_t(3)); }); });
(void)({ const Value t267797[] = {p2_106010, Value(0.15), Value(0.225), TX(17560)}; call(G.magnet_5508, undefined, t267797, uint32_t(4)); });
return undefined;
}
// holdline 170060
Value w20415(const Call& c) { (void)c;      
return made(SHAPE(1032), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(4720), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w20416, "back", 3, {}, 2)), Value(function(w20417, "live", 3, {}, 2)), Value(function(w20418, "over", 1, {}, 2))});
}
// function 170398
Value w20466(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106374 = c.fn->held_()[0];  Value p2_106376 = c[0]; 
(void)({ const Value t268928 = p2_106376; ({ const Value t268929[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK21_5463, Value(0.022)}; invoke(t268928, NM(175), SITE(177378), t268929, uint32_t(7)); }); });
(void)({ const Value t268930 = p2_106376; ({ const Value t268931[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_106374, Value(0.015)}; invoke(t268930, NM(175), SITE(177379), t268931, uint32_t(7)); }); });
(void)({ const Value t268932 = p2_106376; ({ const Value t268933[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_106374, G.INK21_5463, Value(0.01), Value(0.003)}; invoke(t268932, NM(126), SITE(177380), t268933, uint32_t(8)); }); });
(void)({ const Value t268934 = p2_106376; ({ const Value t268935[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(17840), G.INK21_5463, Value(0.002)}; invoke(t268934, NM(216), SITE(177381), t268935, uint32_t(7)); }); });
(void)({ const Value t268936 = p2_106376; ({ const Value t268937[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(17841), Value(0.0)}; invoke(t268936, NM(126), SITE(177382), t268937, uint32_t(6)); }); });
return undefined;
}
// live 170518
Value w20497(const Call& c) { Globals& G = *now_; (void)c;     Value p_106461 = c[0]; Value t_106462 = c[1]; Value q3_106463 = c[2]; 
double y_106464 = (num(get(q3_106463, NM(200), SITE(177471))) / 2.0); Value u_106465 = (equal(get(q3_106463, NM(917), SITE(177472)), TX(1229)) ? ({ const Value t269125[] = {q3_106463, ({ const Value t269126[] = {q3_106463, t_106462}; call(G.now3_5512, undefined, t269126, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since_5511, undefined, t269125, uint32_t(4)); }) : Value(0.0)); Value no_106466 = (equal(get(q3_106463, NM(917), SITE(177473)), TX(2776)) ? ({ const Value t269127[] = {({ const Value t269128[] = {q3_106463, t_106462}; call(G.now3_5512, undefined, t269128, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5365, undefined, t269127, uint32_t(3)); }) : Value(0.0)); double x_106467 = (0.25 + (0.095 * num(u_106465)));
if (less(u_106465, Value(0.0), 1)) {
{
(void)({ const Value t269129 = get(p_106461, NM(7), SITE(177474)); invoke(t269129, NM(159), SITE(177475), nullptr, uint32_t(0)); });
{ double i_106470 = 0.0;
for (; ({ double t269131 = i_106470; (t269131 <= (40.0 * num(u_106465))); }); (i_106470 = (i_106470 + 1.0))) {
{
double a3_106471 = (0.25 + ((0.095 * i_106470) / 40.0)); double b2_106472 = ({ double t269137 = ((y_106464 - 0.03) + ((i_106470 < 6.0) ? (0.016 * num(({ const Value t269132[] = {Value((i_106470 * 0.55))}; call(G.sin11_5466, undefined, t269132, uint32_t(1)); }))) : ({ double t269136 = ({ double t269135 = (0.0065 * num(({ const Value t269133[] = {Value((i_106470 * 0.95))}; call(G.sin11_5466, undefined, t269133, uint32_t(1)); }))); (t269135 + (0.004 * num(({ const Value t269134[] = {Value((i_106470 * 0.37))}; call(G.sin11_5466, undefined, t269134, uint32_t(1)); })))); }); (t269136 + (((i_106470 > 24.0) && (i_106470 < 28.0)) ? 0.012 : 0.0)); }))); (t269137 - ((0.003 * i_106470) / 40.0)); });
(void)({ const Value t269138 = get(p_106461, NM(7), SITE(177476)); const Value t269139 = element(t269138, (truthy(i_106470) ? TX(102) : TX(103))); ({ const Value t269140[] = {Value(a3_106471), Value(b2_106472)}; call(t269139, t269138, t269140, uint32_t(2)); }); });
}
} }
(void)({ const Value t269141 = TX(17891); set(get(p_106461, NM(7), SITE(177477)), NM(158), t269141, SITE(177478)); t269141; });
(void)({ Value t269145 = get(p_106461, NM(7), SITE(177480)); ({ const Value t269144 = ({ const Value t269142 = p_106461; ({ const Value t269143[] = {Value(0.0022)}; invoke(t269142, NM(4), SITE(177479), t269143, uint32_t(1)); }); }); set(t269145, NM(162), t269144, SITE(177481)); t269144; }); });
(void)({ const Value t269146 = get(p_106461, NM(7), SITE(177482)); invoke(t269146, NM(163), SITE(177483), nullptr, uint32_t(0)); });
}
}
double a2_106468 = ((x_106467 + 0.002) + (0.16 * num(no_106466))); double b_106469 = ({ double t269148 = ((y_106464 - 0.03) - (0.06 * num(no_106466))); (t269148 + (0.006 * num(({ const Value t269147[] = {Value((num(t_106462) * ((less(u_106465, Value(0.0), 1) && less(u_106465, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin11_5466, undefined, t269147, uint32_t(1)); })))); });
(void)f5991(p_106461, TX(4705), Value((a2_106468 + 0.115)), Value((b_106469 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t269149 = object(2); copyInto(t269149, get(G.CUFF_5515, NM(2054), SITE(177484))); t269149->put(NM(114), Value((-1.0))); Value{t269149}; }));
(void)({ const Value t269150 = p_106461; ({ const Value t269151[] = {listed({listed({Value(a2_106468), Value(b_106469)}), listed({Value((a2_106468 + 0.03)), Value((b_106469 + 0.03))}), listed({Value((a2_106468 + 0.075)), Value((b_106469 + 0.085))})}), TX(17264), Value(0.0075)}; invoke(t269150, NM(255), SITE(177485), t269151, uint32_t(3)); }); });
(void)({ const Value t269152 = p_106461; ({ const Value t269153[] = {listed({listed({Value((a2_106468 - 0.0015)), Value((b_106469 - 0.002))}), listed({Value((a2_106468 + 0.008)), Value((b_106469 + 0.003))}), listed({Value((a2_106468 + 0.003)), Value((b_106469 + 0.008))})}), TX(1661), G.INK21_5463, Value(0.0008)}; invoke(t269152, NM(221), SITE(177486), t269153, uint32_t(4)); }); });
return undefined;
}
// function 170578
Value w20507(const Call& c) { Globals& G = *now_; (void)c;     Value p_106504 = c[0]; Value w_106505 = c[1]; Value h4_106506 = c[2]; Value q3_106507 = c[3]; 
(void)({ const Value t269249[] = {p_106504, Value((-0.1)), add(w_106505, Value(0.2)), add(h4_106506, Value(0.2)), TX(17911), TX(491), Value(0.13), Value(0.28)}; call(G.block6_5430, undefined, t269249, uint32_t(8)); });
if (equal(get(q3_106507, NM(917), SITE(177525)), TX(14524))) {
{
(void)({ const Value t269250 = p_106504; ({ const Value t269251[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_106506) * 0.24))}), listed({Value(1.12), Value((num(h4_106506) * 0.4))}), listed({Value(1.3), Value((num(h4_106506) * 0.62))}), listed({Value(1.46), Value((num(h4_106506) * 0.66))}), listed({Value(2.0), Value((num(h4_106506) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t269252 = p_106504; ({ const Value t269253[] = {Value(1.0), Value((num(h4_106506) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(17912)}), listed({Value(1.0), TX(17913)})}; invoke(t269252, NM(236), SITE(177526), t269253, uint32_t(6)); }); }), G.INK21_5463, Value(0.012)}; invoke(t269250, NM(221), SITE(177527), t269251, uint32_t(4)); }); });
for (Walk t269254(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t269254.next();) { const Value t269255 = listOf(t269254.now()); Value x_106508 = element(t269255, 0.0); Value y_106509 = element(t269255, 1.0); Value u_106510 = element(t269255, 2.0); Value v_106511 = element(t269255, 3.0);
{
(void)({ const Value t269256 = p_106504; ({ const Value t269257[] = {listed({listed({x_106508, Value((num(h4_106506) * num(y_106509)))}), listed({add(x_106508, Value(0.035)), Value((num(h4_106506) * num(y_106509)))}), listed({add(u_106510, Value(0.1)), Value((num(h4_106506) * num(v_106511)))}), listed({u_106510, Value((num(h4_106506) * num(v_106511)))})}), TX(17914), Value(0.0)}; invoke(t269256, NM(221), SITE(177528), t269257, uint32_t(3)); }); });
(void)({ const Value t269258 = p_106504; ({ const Value t269259[] = {listed({x_106508, Value((num(h4_106506) * num(y_106509))), u_106510, Value((num(h4_106506) * num(v_106511)))}), TX(17915), Value(0.006)}; invoke(t269258, NM(183), SITE(177529), t269259, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t269260 = p_106504; ({ const Value t269261[] = {listed({listed({Value(1.08), Value((num(h4_106506) * 0.1))}), listed({Value(2.0), Value((num(h4_106506) * 0.1))}), listed({Value(2.0), Value((num(h4_106506) * 0.62))}), listed({Value(1.3), Value((num(h4_106506) * 0.62))})}), ({ const Value t269262 = p_106504; ({ const Value t269263[] = {Value(1.0), Value(0.0), Value(2.0), h4_106506, listed({Value(0.0), TX(17916)}), listed({Value(1.0), TX(17906)})}; invoke(t269262, NM(236), SITE(177530), t269263, uint32_t(6)); }); }), G.INK21_5463, Value(0.008)}; invoke(t269260, NM(221), SITE(177531), t269261, uint32_t(4)); }); });
(void)({ const Value t269264 = p_106504; ({ const Value t269265[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_106506) * 0.2)), TX(17901), G.INK21_5463, Value(0.02)}; invoke(t269264, NM(126), SITE(177532), t269265, uint32_t(7)); }); });
(void)({ const Value t269266 = p_106504; ({ const Value t269267[] = {TX(17609), Value(1.58), Value((num(h4_106506) * 0.3)), Value(0.17), TX(17917), TX(11), Value(500.0)}; invoke(t269266, NM(122), SITE(177533), t269267, uint32_t(7)); }); });
}
}
return undefined;
}
// live 170755
Value w20547(const Call& c) { Globals& G = *now_; (void)c;     Value p_106632 = c[0]; Value t_106633 = c[1]; Value q3_106634 = c[2]; 
double y_106635 = (num(get(q3_106634, NM(200), SITE(177661))) * 0.44);
(void)({ const Value t269543 = p_106632; ({ const Value t269544[] = {Value((-0.1)), Value(y_106635), Value(function(w20548, "", 1, {}, 2)), Value(0.02)}; invoke(t269543, NM(431), SITE(177662), t269544, uint32_t(4)); }); });
(void)({ const Value t269545 = p_106632; ({ const Value t269546[] = {listed({listed({Value(0.4), Value((y_106635 + 0.07))}), listed({Value(0.405), Value((num(get(q3_106634, NM(200), SITE(177663))) * 0.7))})}), TX(4016), Value(0.012)}; invoke(t269545, NM(183), SITE(177664), t269546, uint32_t(3)); }); });
(void)f5991(p_106632, TX(4705), Value(0.14), Value((y_106635 - 0.12)), Value(0.55), 1.1, get(G.CUFF_5515, NM(1980), SITE(177665)));
(void)({ const Value t269547 = p_106632; ({ const Value t269548[] = {listed({listed({Value((-0.1)), Value((y_106635 - 0.32))}), listed({Value(0.12), Value((y_106635 - 0.19))}), listed({Value(0.1), Value((y_106635 - 0.1))}), listed({Value((-0.1)), Value((y_106635 - 0.16))})}), TX(4684), G.INK21_5463, Value(0.003)}; invoke(t269547, NM(221), SITE(177666), t269548, uint32_t(4)); }); });
(void)f5991(p_106632, TX(4705), Value(0.62), Value((y_106635 + 0.24)), Value(0.64), 1.0, ({ Obj* t269549 = object(2); copyInto(t269549, get(G.CUFF_5515, NM(1980), SITE(177667))); t269549->put(NM(114), Value((-1.0))); Value{t269549}; }));
(void)({ const Value t269550 = p_106632; ({ const Value t269551[] = {Value(0.415), Value(((num(get(q3_106634, NM(200), SITE(177668))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4016), G.INK21_5463, Value(0.002), Value(0.001)}; invoke(t269550, NM(126), SITE(177669), t269551, uint32_t(8)); }); });
(void)({ const Value t269552[] = {p_106632, t_106633, Value(0.9), get(q3_106634, NM(200), SITE(177670)), Value(26.0)}; call(G.drops_5485, undefined, t269552, uint32_t(5)); });
return undefined;
}
// function 171855
Value w20742(const Call& c) { (void)c;   const Value f3_107114 = c.fn->held_()[0];  Value k_107117 = c[0]; 
return Value((equal(element(get(get(f3_107114, NM(217), SITE(179029)), NM(235), SITE(179030)), k_107117), Value(true)) || less(element(get(get(f3_107114, NM(217), SITE(179031)), NM(235), SITE(179032)), k_107117), Value(0.08), 1)));
}
// function 172245
Value w20862(const Call& c) { (void)c;     Value c2_107399 = c[0]; 
return get(c2_107399, NM(1956), SITE(180030));
}
// function 172254
Value w20875(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_107413 = c[0]; 
return ({ const Value t272170 = self; ({ const Value t272171[] = {g_107413}; invoke(t272170, NM(82), SITE(180076), t272171, uint32_t(1)); }); });
}
// buzz 172802
Value w20956(const Call& c) { Globals& G = *now_; (void)c;     Value ms_107545 = c[0]; 
if (truthy(get(get(G.S36_5579, NM(2357), SITE(180564)), NM(3302), SITE(180565)))) {
{
Box* at14_107546 = box(Value(0.0));
if (truthy(({ const Value t272658 = global(NM(154), SITE(180566)); ({ const Value t272659[] = {ms_107545}; invoke(t272658, NM(1464), SITE(180567), t272659, uint32_t(1)); }); }))) {
(void)({ const Value t272660 = ms_107545; ({ const Value t272661[] = {Value(function(w20957, "", 2, {Value(reinterpret_cast<uint64_t>(at14_107546), 0)}, 2))}; invoke(t272660, NM(21), SITE(180568), t272661, uint32_t(1)); }); });
} else {
if (less(ms_107545, Value(30.0), 3)) {
(void)({ const Value t272662 = G.rum_5847; ({ const Value t272663[] = {Value(Jmax(60.0, num(ms_107545))), Value((less(ms_107545, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_107545, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t272662, NM(856), SITE(180569), t272663, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t272667 = get(get(G.S36_5579, NM(2357), SITE(180570)), NM(3302), SITE(180571)); !truthy(t272667) ? t272667 : ({ Value t272665; t272665 = ({ const Value t272666 = get(global(NM(2420), SITE(180572)), NM(4043), SITE(180573)); if (t272666.none()) goto L272664; get(t272666, NM(4044), SITE(180574)); }); L272664: t272665; }); }))) {
{ try {
(void)({ Value t272670; t272670 = ({ const Value t272671 = global(NM(2420), SITE(180575)); const Value t272672 = get(t272671, NM(4045), SITE(180576)); if (t272672.none()) goto L272669; ({ const Value t272673[] = {ms_107545}; call(t272672, t272671, t272673, uint32_t(1)); }); }); L272669: t272670; });
}
 catch (Thrown& t272668) { (void)t272668; 
} }
}
return undefined;
}
// function 173352
Value w20992(const Call& c) { Globals& G = *now_; (void)c;     Value e_107619 = c[0]; 
if (truthy(({ const Value t273127 = G.owed_5645; !truthy(t273127) ? t273127 : ({ const Value t273125 = G.owed_5645; ({ const Value t273126[] = {get(e_107619, NM(3542), SITE(180975))}; invoke(t273125, NM(2342), SITE(180976), t273126, uint32_t(1)); }); }); }))) {
(void)(G.owed_5645 = null);
} else {
if (truthy(({ const Value t273133 = ({ const Value t273130 = G.given2_5646; !truthy(t273130) ? t273130 : ({ const Value t273128 = G.given2_5646; ({ const Value t273129[] = {get(e_107619, NM(3542), SITE(180977))}; invoke(t273128, NM(2342), SITE(180978), t273129, uint32_t(1)); }); }); }); !truthy(t273133) ? t273133 : Value((({ Value t273132 = ({ const Value t273131 = global(NM(1026), SITE(180979)); invoke(t273131, NM(937), SITE(180980), nullptr, uint32_t(0)); }); (num(t273132) - num(G.givenAt_5647)); }) < 500.0)); }))) {
{
(void)(G.given2_5646 = null);
(void)({ const Value t273134 = e_107619; invoke(t273134, NM(2354), SITE(180981), nullptr, uint32_t(0)); });
(void)({ const Value t273135 = e_107619; invoke(t273135, NM(3566), SITE(180982), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t273144 = ({ const Value t273138 = get(G.eaten_5642, NM(177), SITE(180983)); !truthy(t273138) ? t273138 : ({ const Value t273136 = get(e_107619, NM(3542), SITE(180984)); ({ const Value t273137[] = {TX(18458)}; invoke(t273136, NM(3543), SITE(180985), t273137, uint32_t(1)); }); }); }); !truthy(t273144) ? t273144 : (({ Value t273143 = get(e_107619, NM(2355), SITE(180990)); equal(t273143, ({ 0.0; undefined; })); }) ? Value((({ Value t273140 = ({ const Value t273139 = global(NM(1026), SITE(180986)); invoke(t273139, NM(937), SITE(180987), nullptr, uint32_t(0)); }); (num(t273140) - num(G.upAt_5648)); }) < 400.0)) : ({ const Value t273141 = G.eaten_5642; ({ const Value t273142[] = {get(e_107619, NM(2355), SITE(180988))}; invoke(t273141, NM(57), SITE(180989), t273142, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t273145 = G.eaten_5642; invoke(t273145, NM(178), SITE(180991), nullptr, uint32_t(0)); });
(void)({ const Value t273146 = e_107619; invoke(t273146, NM(2354), SITE(180992), nullptr, uint32_t(0)); });
(void)({ const Value t273147 = e_107619; invoke(t273147, NM(3566), SITE(180993), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// worth2 174265
Value w21210(const Call& c) { (void)c;     Value i_107838 = c[0]; 
return Value((!equal(get(get(i_107838, NM(2359), SITE(182006)), NM(77), SITE(182007)), TX(744)) ? num(get(i_107838, NM(495), SITE(182002))) : (less(get(i_107838, NM(495), SITE(182005)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t274179 = Value(Jpow(2.0, num(get(i_107838, NM(495), SITE(182003))))); ({ const Value t274180[] = {Value(3.0)}; invoke(t274179, NM(174), SITE(182004), t274180, uint32_t(1)); }); })))));
}
// function 174304
Value w21215(const Call& c) { Globals& G = *now_; (void)c;     Value code_107849 = c[0]; 
Value m3_107850 = ({ Obj* t274381 = object(1); copyInto(t274381, get(G.pad2_5848, NM(16), SITE(182168))); Value{t274381}; }); Value other2_107851 = ({ const Value t274384 = ({ const Value t274382 = global(NM(50), SITE(182169)); ({ const Value t274383[] = {m3_107850}; invoke(t274382, NM(442), SITE(182170), t274383, uint32_t(1)); }); }); ({ const Value t274385[] = {Value(function(w21216, "", 1, {m3_107850, code_107849}, 2))}; invoke(t274384, NM(355), SITE(182171), t274385, uint32_t(1)); }); });
if (truthy(other2_107851)) {
(void)({ const Value t274392 = ({ const Value t274391 = ({ Arr* t274386 = array(2); spread(t274386, ({ const Value t274388 = ({ const Value t274387[] = {element(m3_107850, other2_107851)}; call(G.codes_4546, undefined, t274387, uint32_t(1)); }); ({ const Value t274389[] = {Value(function(w21217, "", 1, {code_107849}, 2))}; invoke(t274388, NM(52), SITE(182172), t274389, uint32_t(1)); }); })); spread(t274386, ({ const Value t274390[] = {element(m3_107850, G.asking_5792)}; call(G.codes_4546, undefined, t274390, uint32_t(1)); })); Value{t274386}; }); invoke(t274391, NM(17), SITE(182173), nullptr, uint32_t(0)); }); put(m3_107850, other2_107851, t274392); t274392; });
}
(void)({ const Value t274393 = code_107849; put(m3_107850, G.asking_5792, t274393); t274393; });
(void)(G.asking_5792 = null);
(void)({ const Value t274394[] = {made(SHAPE(2901), {m3_107850})}; call(G.padPut_5809, undefined, t274394, uint32_t(1)); });
if (equal(G.sheet9_5774, TX(18499))) {
(void)f6059(G.sheet9_5774, Value(true));
}
return undefined;
}
// keep3 174822
Value w21293(const Call& c) { Globals& G = *now_; (void)c;     Value f3_107910 = c[0]; 
Value o_107911 = G.focusOn_5838; Value d_107912 = ({ const Value t274612 = o_107911; !truthy(t274612) ? t274612 : ({ Obj* t274611 = object(1); copyInto(t274611, get(o_107911, NM(2359), SITE(182368))); Value{t274611}; }); }); Value n3_107913 = ({ const Value t274613 = call(G.things19_5837, undefined, nullptr, uint32_t(0)); ({ const Value t274614[] = {o_107911}; invoke(t274613, NM(357), SITE(182369), t274614, uint32_t(1)); }); });
(void)call(f3_107910, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_5835, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t274615[] = {null}; call(G.point_5839, undefined, t274615, uint32_t(1)); });
}
Value l_107914 = call(G.things19_5837, undefined, nullptr, uint32_t(0));
(void)({ const Value t274616[] = {(truthy(({ const Value t274621 = l_107914; ({ const Value t274622[] = {o_107911}; invoke(t274621, NM(277), SITE(182372), t274622, uint32_t(1)); }); })) ? o_107911 : ({ const Value t274620 = ({ const Value t274619 = ({ const Value t274617 = l_107914; ({ const Value t274618[] = {Value(function(w21294, "", 1, {d_107912}, 2))}; invoke(t274617, NM(355), SITE(182370), t274618, uint32_t(1)); }); }); truthy(t274619) ? t274619 : element(l_107914, Jmin(Jmax(0.0, num(n3_107913)), (num(lengthOf(l_107914, SITE(182371))) - 1.0))); }); truthy(t274620) ? t274620 : call(G.first2_5841, undefined, nullptr, uint32_t(0)); }))}; call(G.point_5839, undefined, t274616, uint32_t(1)); });
return undefined;
}
// function 175627
Value w21363(const Call& c) { (void)c;     Value w_107970 = c[0]; 
return ({ const Value t274836 = get(global(NM(5), SITE(182614)), NM(3986), SITE(182615)); ({ const Value t274837[] = {add(w_107970, TX(18958))}; invoke(t274836, NM(567), SITE(182616), t274837, uint32_t(1)); }); });
}
// function 175686
Value w21369(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274862 = get(G.S36_5579, NM(2333), SITE(182650)); !truthy(t274862) ? t274862 : ({ const Value t274861 = G.host3_5560; invoke(t274861, NM(1458), SITE(182651), nullptr, uint32_t(0)); }); });
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)w62, "flow.js:16 function"},
{(const void*)w108, "mould.js:22 beginPath"},
{(const void*)f258, "window.js:9 ink"},
{(const void*)f304, "road.js:55 build9"}, {(const void*)w304, "road.js:55 build9"},
{(const void*)f312, "road.js:71 level_"},
{(const void*)w333, "road.js:131 name"},
{(const void*)w423, "road.js:190 function"},
{(const void*)f460, "roadfine.js:38 bust"},
{(const void*)f473, "roadcars.js:75 at14"},
{(const void*)w638, "figure.js:215 pipe"},
{(const void*)w654, "fauna.js:138 R3"},
{(const void*)w1046, "stationlocal.js:137 function"},
{(const void*)g1181, "stationwild.js:51 function"}, {(const void*)w1181, "stationwild.js:51 function"},
{(const void*)g1307, "stationrest.js:71 function"}, {(const void*)w1307, "stationrest.js:71 function"},
{(const void*)f1389, "stationmoon.js:10 moon"},
{(const void*)w1423, "stationmoon.js:25 function"},
{(const void*)g1454, "stationmoon.js:34 function"}, {(const void*)w1454, "stationmoon.js:34 function"},
{(const void*)f1498, "africabeasts.js:93 leg3"},
{(const void*)f1586, "carart.js:1220 bend3"},
{(const void*)w1676, "carart.js:1431 function"},
{(const void*)w1768, "shopthings.js:72 function"},
{(const void*)f1873, "roadpaint.js:57 at14"}, {(const void*)w1873, "roadpaint.js:57 at14"},
{(const void*)f1878, "roadpaint.js:62 kindOf7"}, {(const void*)w1878, "roadpaint.js:62 kindOf7"},
{(const void*)w1887, "roadpaint.js:66 function"},
{(const void*)w1921, "roadpaint.js:90 function"},
{(const void*)f2168, "roadview.js:649 plate5"},
{(const void*)f2386, "alpsland.js:76 h4"},
{(const void*)f2459, "nevadaland.js:46 put6"},
{(const void*)f2707, "asiaview.js:85 path4"},
{(const void*)f2722, "asiaview.js:115 isTea"},
{(const void*)w2801, "asiaplaces.js:72 function"},
{(const void*)w3090, "mooncity.js:97 function"},
{(const void*)f3175, "mooncity.js:185 crane"},
{(const void*)w3255, "moonsky.js:67 function"},
{(const void*)w3279, "moonlockview.js:89 function"},
{(const void*)f3290, "moonlockview.js:107 folk"},
{(const void*)f3293, "moonlockview.js:108 stands"},
{(const void*)f3326, "dreamview.js:30 at14"},
{(const void*)f3329, "dreamview.js:33 e"},
{(const void*)f3374, "dreamview.js:190 rubble"},
{(const void*)f3442, "japantokyo.js:82 yc"},
{(const void*)w3482, "japantokyo.js:161 function"},
{(const void*)f3531, "japantokyo.js:230 behindCity"},
{(const void*)f3741, "borewall.js:11 band5"},
{(const void*)w3853, "sites.js:335 function"},
{(const void*)w3883, "mend.js:20 function"},
{(const void*)w3899, "stop.js:21 function"},
{(const void*)f4023, "form3.js:131 edge5"},
{(const void*)f4040, "form3.js:170 from3"},
{(const void*)w4057, "form3.js:195 function"},
{(const void*)f4064, "houses.js:13 clusters"},
{(const void*)f4087, "houses.js:32 rise"},
{(const void*)w4134, "storypeople.js:16 function"},
{(const void*)w4151, "cast.js:51 function"},
{(const void*)w4156, "meet.js:10 heading"},
{(const void*)f4185, "meet.js:17 col"},
{(const void*)w4360, "solid.js:8 draw"},
{(const void*)f4373, "solid.js:15 outline"},
{(const void*)f4410, "solid.js:47 put_"},
{(const void*)f4607, "traffic.js:520 lug"},
{(const void*)w4695, "fork.js:14 function"},
{(const void*)f4740, "carbook.js:18 at14"},
{(const void*)w4827, "builder.js:89 function"},
{(const void*)w4996, "career.js:288 function"},
{(const void*)w5178, "career.js:923 function"},
{(const void*)w5183, "career.js:923 function"},
{(const void*)w5212, "career.js:953 view9"},
{(const void*)w5250, "shoprudy.js:31 function"},
{(const void*)w5251, "shoprudy.js:31 function"},
{(const void*)w5309, "shopmarta.js:19 function"},
{(const void*)f5444, "shopdrive.js:34 hang2"},
{(const void*)w5449, "shopdrive.js:36 function"},
{(const void*)w5498, "shophome.js:56 function"},
{(const void*)w5501, "shophome.js:56 function"},
{(const void*)w5517, "shophome.js:64 function"},
{(const void*)f5553, "shopshed.js:11 X"},
{(const void*)f5616, "shopshed.js:189 folds2"}, {(const void*)w5616, "shopshed.js:189 folds2"},
{(const void*)w5650, "shopshed.js:226 function"},
{(const void*)f5737, "shoppaint.js:25 paint3"},
{(const void*)w5819, "shopacts.js:91 function"},
{(const void*)f5828, "shopacts.js:109 rollbar"}, {(const void*)w5828, "shopacts.js:109 rollbar"},
{(const void*)f5880, "shopdeal.js:11 edge5"},
{(const void*)w5961, "shopbig.js:54 function"},
{(const void*)w6068, "main.js:465 function"},
{(const void*)w6182, "draw.js:168 roomy"},
{(const void*)w6247, "draw.js:272 constructor"},
{(const void*)f6263, "dials2.js:16 pick7"},
{(const void*)f6264, "dials2.js:16 clear2"},
{(const void*)w6392, "dials2.js:351 function"},
{(const void*)w6436, "dials2.js:449 live"},
{(const void*)w6460, "dials.js:45 figs"},
{(const void*)f6469, "dials.js:68 z"},
{(const void*)w6558, "dials.js:205 back"},
{(const void*)w6754, "clocks.js:7 function"},
{(const void*)w6773, "clocks.js:36 tx"},
{(const void*)f6793, "clocks.js:112 a2"},
{(const void*)w6886, "report.js:7 mid"},
{(const void*)w6923, "report.js:45 send"},
{(const void*)w7080, "germanykit.js:44 kids"},
{(const void*)w7086, "form.js:21 less"},
{(const void*)w7109, "form.js:45 scale"},
{(const void*)w7130, "water.js:66 shores"},
{(const void*)w7180, "germanyview.js:89 r"},
{(const void*)w7205, "germanchurches.js:12 gothic"},
{(const void*)w7345, "alpsview.js:103 css_"},
{(const void*)w7382, "alpsview.js:155 forester"},
{(const void*)w7424, "germanysights.js:73 marshchurch"},
{(const void*)w7454, "germanysights.js:118 houseboats"},
{(const void*)w7457, "germanysights.js:126 tollcastle"},
{(const void*)w7507, "germanyland.js:42 terrace"},
{(const void*)w7538, "germanyland.js:71 function"},
{(const void*)w7594, "germanylittles.js:8 table"},
{(const void*)w7620, "germanylittles.js:59 signpost"},
{(const void*)w7657, "germanylittles.js:118 scouts"},
{(const void*)w7708, "roadcars.js:10 function"},
{(const void*)w7720, "roadcars.js:70 isCar"},
{(const void*)w7940, "roadhand.js:69 soon"},
{(const void*)w7947, "roadhand.js:92 way"},
{(const void*)w7980, "traffic.js:25 function"},
{(const void*)w8048, "figure.js:23 drink"},
{(const void*)w8180, "fauna.js:114 seedOf"},
{(const void*)w8226, "roadside.js:13 paved"},
{(const void*)w8380, "roadstop.js:131 function"},
{(const void*)w8442, "stationlocal.js:35 function"},
{(const void*)w8470, "stationrest.js:37 ends"},
{(const void*)w8528, "stationplays.js:101 function"},
{(const void*)w8579, "stationlife.js:17 clamp6"},
{(const void*)w8690, "stationlife.js:176 function"},
{(const void*)w8705, "stationlife.js:189 function"},
{(const void*)w8875, "carlines.js:66 kindsOf"},
{(const void*)w9200, "cloudpaint.js:24 function"},
{(const void*)w9228, "cloudpaint.js:153 function"},
{(const void*)w9298, "weather.js:75 function"},
{(const void*)w9392, "wild.js:120 function"},
{(const void*)w9633, "shopwrecks.js:108 still"},
{(const void*)w9794, "roadview.js:150 edgeOf"},
{(const void*)w9897, "alpsvillage.js:49 foot3"},
{(const void*)f9907, "alpsvillage.js:67 p"},
{(const void*)w9928, "alpsland.js:14 dolomites"},
{(const void*)w9973, "alpsregions.js:5 snowy2"},
{(const void*)w10157, "nevadaview.js:212 function"},
{(const void*)w10328, "nevadaregions.js:8 function"},
{(const void*)w10403, "nevadasights.js:38 rockdome"},
{(const void*)w10422, "nevadasights.js:57 function"},
{(const void*)f10483, "nevadasights.js:133 W8"},
{(const void*)w10565, "nevadalittles.js:63 function"},
{(const void*)w10674, "nevadacity.js:8 cars3"},
{(const void*)w10720, "nevadacity.js:105 mulecorral"},
{(const void*)w10752, "nevada.js:92 function"},
{(const void*)w10795, "africaplants.js:32 function"},
{(const void*)w10813, "africaplants.js:32 protea"},
{(const void*)w10847, "africalittles.js:33 each"},
{(const void*)w10980, "africaview.js:47 church"},
{(const void*)w11004, "africaview.js:68 pinnacles"},
{(const void*)w11035, "stalls.js:9 function"},
{(const void*)w11065, "africamarket.js:6 function"},
{(const void*)w11109, "africamarket.js:40 function"},
{(const void*)w11131, "africamarket.js:84 function"},
{(const void*)f11162, "asiaview.js:42 X"},
{(const void*)w11345, "asiaplaces.js:172 function"},
{(const void*)w11388, "asiaplaces.js:214 function"},
{(const void*)w11454, "africaplaces.js:134 function"},
{(const void*)w11460, "africaplaces.js:140 hotsprings"},
{(const void*)w11491, "africaplaces.js:174 seaweed"},
{(const void*)w11572, "africa.js:57 dry"},
{(const void*)f11607, "africa.js:193 to"},
{(const void*)w11629, "asiabazaar.js:23 function"},
{(const void*)w11630, "asiabazaar.js:23 function"},
{(const void*)w11720, "asia.js:120 function"},
{(const void*)w11741, "floridaview.js:22 slashpine"},
{(const void*)w11817, "floridaview.js:195 citrustower"},
{(const void*)w12037, "floridaplaces.js:226 trailerpark"},
{(const void*)w12038, "floridaplaces.js:226 function"},
{(const void*)w12299, "moontown.js:11 charHall"},
{(const void*)w12341, "moontown.js:63 easel"},
{(const void*)w12346, "moontown.js:67 tower"},
{(const void*)w12397, "mooncity.js:8 flow"},
{(const void*)w12427, "mooncity.js:89 FOUNTAIN"},
{(const void*)w12470, "moonsky.js:38 round7"},
{(const void*)w12498, "moonlockview.js:34 panelAt"},
{(const void*)w12509, "moonlockview.js:118 PX"},
{(const void*)w12670, "dream.js:17 function"},
{(const void*)w12767, "japantokyo.js:7 pickOf2"},
{(const void*)w12931, "japanroad.js:10 deckAt2"},
{(const void*)w12953, "japanlittles.js:33 limitOf"},
{(const void*)f13023, "japanlittles.js:109 one8"}, {(const void*)w13023, "japanlittles.js:109 one8"},
{(const void*)w13277, "fans.js:25 of2"},
{(const void*)w13311, "sites.js:54 stall"},
{(const void*)w13326, "sites.js:71 function"},
{(const void*)w13383, "sites.js:144 bamboo"},
{(const void*)w13726, "moon.js:167 function"},
{(const void*)w13757, "moon.js:213 pack"},
{(const void*)w13759, "moon.js:216 put"},
{(const void*)w13768, "moon.js:224 F6"},
{(const void*)w13870, "loose.js:4 mix9"},
{(const void*)w13937, "scene.js:29 constructor"},
{(const void*)w13968, "scene.js:74 at14"},
{(const void*)w13970, "scene.js:81 water"},
{(const void*)f14066, "scene.js:152 U2"},
{(const void*)w14078, "scene.js:163 function"},
{(const void*)w14108, "scene.js:188 P14"},
{(const void*)w14150, "scene.js:243 function"},
{(const void*)w14182, "scene.js:288 sunned"},
{(const void*)w14186, "scene.js:295 pt"},
{(const void*)w14285, "pen.js:45 plate"},
{(const void*)w14401, "traffic.js:221 lid"},
{(const void*)w14407, "traffic.js:231 back"},
{(const void*)w14418, "traffic.js:249 function"},
{(const void*)w14459, "traffic.js:293 face"},
{(const void*)w14583, "traffic.js:514 first"},
{(const void*)w14607, "traffic.js:567 function"},
{(const void*)f14738, "eight.js:378 q2"},
{(const void*)w14845, "young.js:457 front"},
{(const void*)w14850, "young.js:486 draw"},
{(const void*)w14876, "young.js:714 bonnet"},
{(const void*)f14948, "street.js:505 dim12"},
{(const void*)w14986, "icons.js:174 rear"},
{(const void*)f15069, "cars3.js:216 p"},
{(const void*)w15099, "cars2.js:39 front"},
{(const void*)w15102, "cars2.js:76 draw"},
{(const void*)w15161, "groupc.js:140 draw"},
{(const void*)w15222, "hoods.js:84 draw"},
{(const void*)w15223, "hoods.js:87 draw"},
{(const void*)w15373, "rules.js:49 function"},
{(const void*)w15470, "gl.js:200 M42"},
{(const void*)w15476, "sunmap.js:22 function"},
{(const void*)w15499, "others.js:51 r"},
{(const void*)w15558, "view.js:11 behind_"},
{(const void*)w15669, "room.js:34 function"},
{(const void*)w15704, "young.js:27 door"},
{(const void*)w15798, "cab.js:26 squat"},
{(const void*)w15817, "cab.js:53 keep"},
{(const void*)w15903, "scene.js:138 thumb"},
{(const void*)w15935, "scene.js:252 turn4"},
{(const void*)w15945, "scene.js:270 constructor"},
{(const void*)w16009, "scene.js:548 car"},
{(const void*)w16137, "ride.js:55 right"},
{(const void*)f16179, "strip.js:80 side7"},
{(const void*)w16183, "strip.js:87 function"},
{(const void*)w16290, "ground.js:6 paved2"},
{(const void*)w16312, "crowd.js:56 smile"},
{(const void*)w16364, "crowd.js:238 start"},
{(const void*)w16385, "crowd.js:264 function"},
{(const void*)f16391, "crowd.js:271 F6"},
{(const void*)w16458, "surroundlife.js:55 function"},
{(const void*)w16560, "surroundlife.js:163 function"},
{(const void*)w16738, "surround.js:139 function"},
{(const void*)w16787, "surround.js:185 sees"},
{(const void*)w16802, "surround.js:212 takes"},
{(const void*)w16932, "station.js:155 function"},
{(const void*)w16943, "station.js:175 eddies"},
{(const void*)w16952, "station.js:204 endBed"},
{(const void*)w16976, "radio.js:18 db3"},
{(const void*)w16981, "radio.js:29 set"},
{(const void*)w17041, "announcer.js:67 function"},
{(const void*)w17043, "announcer.js:69 news"},
{(const void*)w17050, "announcer.js:70 function"},
{(const void*)w17095, "announcer.js:112 function"},
{(const void*)w17157, "stage.js:119 function"},
{(const void*)w17211, "venue.js:54 lanes"},
{(const void*)w17220, "venue.js:66 grade"},
{(const void*)w17252, "venue.js:119 function"},
{(const void*)w17271, "venue.js:139 function"},
{(const void*)w17351, "tour.js:5 function"},
{(const void*)w17366, "tour.js:38 rnd"},
{(const void*)w17371, "tour.js:48 slope"},
{(const void*)w17374, "tour.js:52 function"},
{(const void*)w17385, "tour.js:64 function"},
{(const void*)w17563, "story.js:69 log"},
{(const void*)w17657, "story.js:246 then"},
{(const void*)w17669, "story.js:264 only"},
{(const void*)w17763, "story.js:418 tease"},
{(const void*)w17874, "career.js:189 function"},
{(const void*)w17878, "career.js:192 known2"},
{(const void*)w17915, "career.js:245 function"},
{(const void*)w17921, "career.js:254 toRace"},
{(const void*)w17969, "career.js:406 function"},
{(const void*)w18079, "career.js:503 ok"},
{(const void*)w18134, "career.js:581 final"},
{(const void*)w18179, "career.js:635 winter"},
{(const void*)w18212, "career.js:687 function"},
{(const void*)w18219, "career.js:705 function"},
{(const void*)w18377, "career.js:1042 market"},
{(const void*)w18450, "careerrun.js:76 count"},
{(const void*)w18470, "careerrun.js:112 hear"},
{(const void*)w18473, "careerrun.js:114 function"},
{(const void*)w18478, "shoprudy.js:1 HIGH"},
{(const void*)w18601, "shopway.js:22 do"},
{(const void*)w18604, "shopway.js:24 until"},
{(const void*)w18620, "shopollie.js:1 act"},
{(const void*)w18777, "shopollie.js:181 function"},
{(const void*)w18815, "shophome.js:1 LOW"},
{(const void*)w18886, "shopdrive.js:70 lift5"},
{(const void*)w18903, "shophome.js:25 function"},
{(const void*)w19023, "shophome.js:146 function"},
{(const void*)w19043, "shopshed.js:43 function"},
{(const void*)w19052, "shopshed.js:52 function"},
{(const void*)w19137, "shopshed.js:160 dropped"},
{(const void*)w19183, "shopacts.js:169 function"},
{(const void*)w19194, "shoplines.js:37 function"},
{(const void*)w19269, "shoplife.js:38 function"},
{(const void*)w19334, "shopvoice.js:32 constructor"},
{(const void*)w19519, "shopview.js:18 function"},
{(const void*)w19549, "shopview.js:47 function"},
{(const void*)w19588, "shopdeal.js:58 spot4"},
{(const void*)w19650, "shopfilm.js:37 now"},
{(const void*)w19701, "firstplaces.js:57 function"},
{(const void*)w19705, "firstplaces.js:68 function"},
{(const void*)w19814, "firstevening.js:94 prepare"},
{(const void*)w19880, "firstevening.js:186 function"},
{(const void*)f19887, "firstevening.js:190 bar3"},
{(const void*)w19916, "tin.js:59 text"},
{(const void*)w19918, "tin.js:63 function"},
{(const void*)w19964, "lastweek.js:40 calendar"},
{(const void*)w20031, "weekcard.js:65 back"},
{(const void*)f20206, "weekcard.js:192 front6"}, {(const void*)w20206, "weekcard.js:192 front6"},
{(const void*)w20262, "storyart.js:40 function"},
{(const void*)w20283, "storyart.js:63 function"},
{(const void*)w20322, "storyart.js:93 function"},
{(const void*)w20415, "storyart.js:136 holdline"},
{(const void*)w20466, "storyart.js:168 function"},
{(const void*)w20497, "storyart.js:183 live"},
{(const void*)w20507, "storyart.js:188 function"},
{(const void*)w20547, "storyart.js:200 live"},
{(const void*)w20742, "careerview.js:107 function"},
{(const void*)w20862, "careerview.js:250 function"},
{(const void*)w20875, "careerview.js:252 function"},
{(const void*)w20956, "main.js:122 buzz"},
{(const void*)w20992, "main.js:239 function"},
{(const void*)w21210, "main.js:420 worth2"},
{(const void*)w21215, "main.js:424 function"},
{(const void*)w21293, "main.js:495 keep3"},
{(const void*)w21363, "main.js:655 function"},
{(const void*)w21369, "main.js:659 function"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
