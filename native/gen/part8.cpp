#include "game.hpp"
// limb6 9406
Value f51(Value p_7362, double w_7363, Value col_7364, Value L3_7348) { 
return ({ const Value t526 = L3_7348; ({ const Value t527[] = {listed({Value(0.0), p_7362, Value(w_7363), col_7364})}; invoke(t526, NM(2), SITE(423), t527, uint32_t(1)); }); });
}
// disc 9406
Value f52(Value x_7365, Value y_7366, double rx_7367, double ry_7368, Value col_7369, Value L3_7348) { 
return ({ const Value t528 = L3_7348; ({ const Value t529[] = {listed({Value(1.0), listed({x_7365, y_7366, Value(rx_7367), Value(ry_7368)}), Value(0.0), col_7369})}; invoke(t528, NM(2), SITE(424), t529, uint32_t(1)); }); });
}
// dimBox 10468
Value w140(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7978 = c[0]; Value b_7979 = c[1]; Value w_7980 = c[2]; Value h4_7981 = c[3]; Value t1252 = c[4]; if (t1252.undef()) t1252 = Value(0.2); Value q2_7982 = t1252; 
(void)({ const Value t1253 = P14_7933->v; ({ const Value t1254[] = {listed({listed({a2_7978, b_7979}), listed({add(a2_7978, w_7980), b_7979}), listed({add(a2_7978, w_7980), add(b_7979, h4_7981)}), listed({a2_7978, add(b_7979, h4_7981)})}), q2_7982}; invoke(t1253, NM(250), SITE(832), t1254, uint32_t(2)); }); });
return undefined;
}
// flood 10471
Value w141(const Call& c) { (void)c;   const Value L3_7918 = c.fn->held_()[0]; Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_7915 = c.fn->held_()[2]; const Value Y_7927 = c.fn->held_()[3]; const Value css12_7916 = c.fn->held_()[4]; const double y_7923 = num(c.fn->held_()[5]); const double m3_7920 = num(c.fn->held_()[6]);  Value l_7983 = c[0]; Value t1255 = c[1]; if (t1255.undef()) t1255 = Value(0.4); Value a2_7984 = t1255; Value t1256 = c[2]; if (t1256.undef()) t1256 = Value(0.0); Value p_7985 = t1256; 
double v_7986 = (num(({ const Value t1257 = L3_7918; ({ const Value t1258[] = {p_7985}; invoke(t1257, NM(264), SITE(833), t1258, uint32_t(1)); }); })) * num(a2_7984));
if ((v_7986 < 0.01)) {
return undefined;
}
(void)({ const Value t1259 = P14_7933->v; ({ const Value t1260[] = {l_7983}; invoke(t1259, NM(244), SITE(834), t1260, uint32_t(1)); }); });
double a0_7987 = 1000000000.0; double a1_7988 = (-1000000000.0);
for (Walk t1261(l_7983); t1261.next();) { const Value t1262 = listOf(t1261.now()); Value b_7990 = element(t1262, 1.0);
{
(void)(a0_7987 = Jmin(a0_7987, num(b_7990)));
(void)(a1_7988 = Jmax(a1_7988, num(b_7990)));
}
}
Value G16_7989 = ({ const Value t1263 = c2_7915; ({ const Value t1264[] = {Value(0.0), Value(f128(Value(a0_7987), y_7923, m3_7920)), Value(0.0), Value(f128(Value(a1_7988), y_7923, m3_7920))}; invoke(t1263, NM(265), SITE(835), t1264, uint32_t(4)); }); });
(void)({ const Value t1265 = G16_7989; ({ const Value t1266[] = {Value(0.0), ({ const Value t1267[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_7986)))}; call(css12_7916, undefined, t1267, uint32_t(2)); })}; invoke(t1265, NM(43), SITE(836), t1266, uint32_t(2)); }); });
(void)({ const Value t1268 = G16_7989; ({ const Value t1269[] = {Value(0.45), ({ const Value t1270[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_7986))}; call(css12_7916, undefined, t1270, uint32_t(2)); })}; invoke(t1268, NM(43), SITE(837), t1269, uint32_t(2)); }); });
(void)({ const Value t1271 = G16_7989; ({ const Value t1272[] = {Value(1.0), ({ const Value t1273[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_7916, undefined, t1273, uint32_t(2)); })}; invoke(t1271, NM(43), SITE(838), t1272, uint32_t(2)); }); });
(void)({ const Value t1274 = G16_7989; set(c2_7915, NM(25), t1274, SITE(839)); t1274; });
(void)({ const Value t1275 = c2_7915; invoke(t1275, NM(161), SITE(840), nullptr, uint32_t(0)); });
return undefined;
}
// r 13361
Value f238(double n3_8925, Value o_8906) { Globals& G = *now_; 
return ({ const Value t3209[] = {get(o_8906, NM(106), SITE(2044)), Value(n3_8925)}; call(G.hash_224, undefined, t3209, uint32_t(2)); });
}
// function 13993
Value w246(const Call& c) { (void)c;      
return Value(0.0);
}
// chimney3 16971
Value f284(Value form2_9268, Value r_9251, Value P14_9252, Value w_9258, double H6_9262, bool behind6_9269, Value o_9249) { 
if ((!equal(form2_9268, TX(162)) && less(({ const Value t4142[] = {Value(5.0)}; call(r_9251, undefined, t4142, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t4143 = P14_9252; ({ const Value t4144[] = {Value((num(w_9258) * (less(({ const Value t4147[] = {Value(19.0)}; call(r_9251, undefined, t4147, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t4145[] = {Value(6.0)}; call(r_9251, undefined, t4145, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t4146[] = {Value(6.0)}; call(r_9251, undefined, t4146, uint32_t(1)); }))))))), Value((H6_9262 + (behind6_9269 ? (num(w_9258) * 0.2) : Jmin(2.2, (truthy(get(o_9249, NM(380), SITE(2601))) ? (num(get(o_9249, NM(380), SITE(2600))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_9269 ? (2.4 + (num(w_9258) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t4143, NM(82), SITE(2602), t4144, uint32_t(5)); }); });
}
return undefined;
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
// next3 19020
Value f375(Value c2_9839, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
return (({ Value t5054 = add(get(c2_9839, NM(110), SITE(3187)), Value(1.0)); less(t5054, lengthOf(f368(get(c2_9839, NM(356), SITE(3188)), journeys9_9430, JOURNEYS_9424, seed2_9420), SITE(3189)), 0); }) ? ({ Value t5053 = f368(get(c2_9839, NM(356), SITE(3184)), journeys9_9430, JOURNEYS_9424, seed2_9420); element(t5053, add(get(c2_9839, NM(110), SITE(3185)), Value(1.0))); }) : element(f368(add(get(c2_9839, NM(356), SITE(3186)), Value(1.0)), journeys9_9430, JOURNEYS_9424, seed2_9420), 0.0));
}
// function 19528
Value w426(const Call& c) { (void)c;     Value R3_9992 = c[0]; 
return Value((truthy(get(R3_9992, NM(478), SITE(3383))) ? 1.0 : 0.0));
}
// z 19617
Value w442(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_9467 = c.fn->held_()[0]; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10038 = c[0]; Value at15_10039 = c[1]; Value t5321 = c[2]; if (t5321.undef()) t5321 = Value(1.0); Value dir_10040 = t5321; 
return ({ const Value t5322[] = {f411(s2_10038, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456, land_9422, REG_9423), at15_10039, dir_10040}; call(G.zOf_235, undefined, t5322, uint32_t(3)); });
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
// inside4 19953
Value f461(Value c2_10205, Value o_10206, Value q2_10207, double m3_10208, Value T4_10209, Value open11_10210) { Globals& G = *now_; 
if (truthy(get(o_10206, NM(540), SITE(3637)))) {
return undefined;
}
Value look7_10211 = get(o_10206, NM(91), SITE(3638)); double id_10212 = double(i32(num(get(o_10206, NM(49), SITE(3639)))) | i32(0.0)); Value air_10213 = ({ const Value t5675 = G.OPEN2_705; ({ const Value t5676[] = {get(o_10206, NM(135), SITE(3640))}; invoke(t5675, NM(57), SITE(3641), t5676, uint32_t(1)); }); }); Value S37_10214 = get(q2_10207, NM(538), SITE(3642)); Value R3_10215 = ({ Value t5677 = G.RIDE_ALONG_704; element(t5677, get(o_10206, NM(135), SITE(3643))); }); Value al_10216 = get(c2_10205, NM(45), SITE(3644));
if (truthy(open11_10210)) {
{
if (!truthy(air_10213)) {
return undefined;
}
(void)({ Value t5679; t5679 = ({ const Value t5680 = R3_10215; if (t5680.none()) goto L5678; ({ const Value t5681[] = {Value(function(w462, "", 2, {Value(id_10212), c2_10205, T4_10209, look7_10211}, 2))}; invoke(t5680, NM(21), SITE(3645), t5681, uint32_t(1)); }); }); L5678: t5679; });
if (truthy(({ const Value t5683 = S37_10214; !truthy(t5683) ? t5683 : ({ const Value t5682 = get(q2_10207, NM(541), SITE(3646)); truthy(t5682) ? t5682 : Value(equal(get(o_10206, NM(135), SITE(3647)), TX(237))); }); }))) {
(void)({ Value t5684 = element(S37_10214, 0.0); Value t5685 = element(S37_10214, 1.0); f460(c2_10205, T4_10209, t5684, t5685, Value(id_10212), look7_10211, made(SHAPE(71), {Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t5688 = ({ const Value t5687 = ({ const bool t5686 = (m3_10208 < 6.0); t5686 ? Value(t5686) : get(q2_10207, NM(541), SITE(3648)); }); truthy(t5687) ? t5687 : Value(equal(get(o_10206, NM(135), SITE(3649)), TX(237))); }); truthy(t5688) ? t5688 : Value(!truthy(get(q2_10207, NM(236), SITE(3650)))); }))) {
return undefined;
}
(void)({ const Value t5689 = c2_10205; invoke(t5689, NM(31), SITE(3651), nullptr, uint32_t(0)); });
(void)({ const Value t5690 = c2_10205; ({ const Value t5691[] = {get(q2_10207, NM(236), SITE(3652))}; invoke(t5690, NM(290), SITE(3653), t5691, uint32_t(1)); }); });
(void)({ const double t5692 = (num(al_10216) * (truthy(get(o_10206, NM(542), SITE(3654))) ? 0.2 : 0.62)); set(c2_10205, NM(45), Value(t5692), SITE(3655)); t5692; });
if (truthy(({ const Value t5693 = R3_10215; !truthy(t5693) ? t5693 : Value(!truthy(air_10213)); }))) {
(void)({ const Value t5694 = R3_10215; ({ const Value t5695[] = {Value(function(w463, "", 2, {Value(id_10212), c2_10205, T4_10209, look7_10211, o_10206}, 2))}; invoke(t5694, NM(21), SITE(3656), t5695, uint32_t(1)); }); });
}
if (truthy(S37_10214)) {
{
if (less(({ const Value t5696[] = {Value(id_10212), Value(57.0)}; call(G.hash_224, undefined, t5696, uint32_t(2)); }), Value(0.35), 0)) {
(void)({ double t5697 = (num(element(S37_10214, 0.0)) - 0.06); double t5698 = (num(element(S37_10214, 1.0)) - 0.03); f460(c2_10205, T4_10209, Value(t5697), Value(t5698), Value((id_10212 + 977.0)), look7_10211, made(SHAPE(72), {Value(0.0), get(o_10206, NM(542), SITE(3657))})); });
}
(void)({ Value t5699 = element(S37_10214, 0.0); Value t5700 = element(S37_10214, 1.0); f460(c2_10205, T4_10209, t5699, t5700, Value(id_10212), look7_10211, made(SHAPE(73), {Value(1.0), get(o_10206, NM(542), SITE(3658))})); });
}
}
(void)({ const Value t5701 = c2_10205; invoke(t5701, NM(38), SITE(3659), nullptr, uint32_t(0)); });
return undefined;
}
// go4 25266
Value f546(Value l_10932, double W8_10933, Value col_10934, Value c2_10809) { 
(void)({ const Value t7441 = c2_10809; invoke(t7441, NM(159), SITE(5052), nullptr, uint32_t(0)); });
(void)({ const Value t7442 = l_10932; ({ const Value t7443[] = {Value(function(w547, "", 2, {c2_10809}, 2))}; invoke(t7442, NM(21), SITE(5053), t7443, uint32_t(1)); }); });
(void)({ const Value t7444 = col_10934; set(c2_10809, NM(158), t7444, SITE(5054)); t7444; });
(void)({ const double t7445 = W8_10933; set(c2_10809, NM(162), Value(t7445), SITE(5055)); t7445; });
(void)({ const Value t7446 = c2_10809; invoke(t7446, NM(163), SITE(5056), nullptr, uint32_t(0)); });
return undefined;
}
// lid 25580
Value w559(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value c2_10974 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value o_10983 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5]; const Value line8_10978 = c.fn->held_()[6]; const Value area5_10980 = c.fn->held_()[7];   
Value X_11007 = add(x_10985, Value(0.02)); double Y_11008 = (num(y_10986) - 0.15); Value q2_11009 = listed({listed({Value((-0.14)), Value((-0.02))}), listed({Value((-0.11)), Value(0.09)}), listed({Value(0.0), Value(0.145)}), listed({Value(0.1), Value(0.09)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.145), Value((-0.08))}), listed({Value(0.09), Value((-0.13))}), listed({Value((-0.08)), Value((-0.125))})});
(void)f556(listed({listed({X_11007, Value((Y_11008 + 0.06))}), listed({x_10985, y_10986})}), 0.014, undefined, line8_10978, c2_10974, w_10975);
(void)({ const Value t7751 = c2_10974; invoke(t7751, NM(159), SITE(5297), nullptr, uint32_t(0)); });
(void)({ const Value t7752 = q2_11009; ({ const Value t7753[] = {Value(function(w560, "", 2, {q2_11009, c2_10974, X_11007, Value(Y_11008)}, 2))}; invoke(t7752, NM(21), SITE(5298), t7753, uint32_t(1)); }); });
(void)({ const Value t7754 = c2_10974; ({ const Value t7755[] = {add(X_11007, element(element(q2_11009, 0.0), 0.0)), add(Value(Y_11008), element(element(q2_11009, 0.0), 1.0)), add(X_11007, Value((num(({ Value t7756 = element(element(q2_11009, 0.0), 0.0); add(t7756, element(element(q2_11009, 1.0), 0.0)); })) / 2.0))), Value((Y_11008 + (num(({ Value t7757 = element(element(q2_11009, 0.0), 1.0); add(t7757, element(element(q2_11009, 1.0), 1.0)); })) / 2.0)))}; invoke(t7754, NM(212), SITE(5299), t7755, uint32_t(4)); }); });
(void)({ const Value t7760 = ({ const Value t7758[] = {({ const Value t7759 = get(o_10983, NM(670), SITE(5300)); truthy(t7759) ? t7759 : TX(340); })}; call(tint4_10977, undefined, t7758, uint32_t(1)); }); set(c2_10974, NM(25), t7760, SITE(5301)); t7760; });
(void)({ const Value t7761 = c2_10974; invoke(t7761, NM(161), SITE(5302), nullptr, uint32_t(0)); });
if (less(w_10975, Value(0.12), 0)) {
{
(void)({ const Value t7762 = line8_10978; set(c2_10974, NM(158), t7762, SITE(5303)); t7762; });
(void)({ const double t7763 = (0.7 * num(w_10975)); set(c2_10974, NM(162), Value(t7763), SITE(5304)); t7763; });
(void)({ const Value t7764 = c2_10974; invoke(t7764, NM(163), SITE(5305), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7765[] = {listed({listed({add(X_11007, Value(0.04)), Value((Y_11008 + 0.06))}), listed({add(X_11007, Value(0.115)), Value((Y_11008 + 0.068))}), listed({add(X_11007, Value(0.142)), Value((Y_11008 - 0.03))}), listed({add(X_11007, Value(0.05)), Value((Y_11008 - 0.03))})}), ({ const Value t7766[] = {TX(341)}; call(tint4_10977, undefined, t7766, uint32_t(1)); }), Value(false)}; call(area5_10980, undefined, t7765, uint32_t(3)); });
return undefined;
}
// basket 25829
Value w622(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value disc_10981 = c.fn->held_()[4];   
(void)({ const Value t8035[] = {listed({listed({Value((num(x_10985) - 0.16)), add(y_10986, Value(0.04))}), listed({add(x_10985, Value(0.2)), add(y_10986, Value(0.04))}), listed({add(x_10985, Value(0.14)), Value((num(y_10986) - 0.14))}), listed({Value((num(x_10985) - 0.1)), Value((num(y_10986) - 0.14))})}), ({ const Value t8036[] = {TX(405)}; call(tint4_10977, undefined, t8036, uint32_t(1)); })}; call(area5_10980, undefined, t8035, uint32_t(2)); });
for (Walk t8037(listed({listed({Value((-0.08)), TX(406)}), listed({Value(0.02), TX(407)}), listed({Value(0.12), TX(408)})})); t8037.next();) { const Value t8038 = listOf(t8037.now()); Value a2_11035 = element(t8038, 0.0); Value q2_11036 = element(t8038, 1.0);
(void)({ const Value t8039[] = {add(x_10985, a2_11035), add(y_10986, Value(0.07)), Value(0.055), ({ const Value t8040[] = {q2_11036}; call(tint4_10977, undefined, t8040, uint32_t(1)); }), Value(false)}; call(disc_10981, undefined, t8039, uint32_t(5)); });
}
return undefined;
}
// headload 25941
Value w649(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value S37_10982 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value disc_10981 = c.fn->held_()[3];   
(void)({ const Value t8187[] = {listed({listed({Value((num(element(S37_10982, 0.0)) - 0.26)), add(element(S37_10982, 1.0), Value(0.34))}), listed({add(element(S37_10982, 0.0), Value(0.32)), add(element(S37_10982, 1.0), Value(0.34))}), listed({add(element(S37_10982, 0.0), Value(0.24)), add(element(S37_10982, 1.0), Value(0.52))}), listed({Value((num(element(S37_10982, 0.0)) - 0.18)), add(element(S37_10982, 1.0), Value(0.52))})}), ({ const Value t8188[] = {TX(437)}; call(tint4_10977, undefined, t8188, uint32_t(1)); })}; call(area5_10980, undefined, t8187, uint32_t(2)); });
{ double i_11046 = 0.0;
for (; (i_11046 < 4.0); (i_11046 = (i_11046 + 1.0))) {
(void)({ const Value t8190[] = {Value(({ double t8191 = (num(element(S37_10982, 0.0)) - 0.15); (t8191 + (i_11046 * 0.12)); })), add(element(S37_10982, 1.0), Value(0.55)), Value(0.07), ({ const Value t8192[] = {({ Value t8193 = listed({TX(348), TX(438), TX(430), TX(348)}); element(t8193, i_11046); })}; call(tint4_10977, undefined, t8192, uint32_t(1)); }), Value(false)}; call(disc_10981, undefined, t8190, uint32_t(5)); });
} }
return undefined;
}
// eyeAt 26956
Value w690(const Call& c) { Globals& G = *now_; (void)c;   const bool near13_11082 = truthy(c.fn->held_()[0]); const double px3_11076 = num(c.fn->held_()[1]); const bool blink2_11099 = truthy(c.fn->held_()[2]); Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink_11093 = c.fn->held_()[4]; const Value hcol_11092 = c.fn->held_()[5]; const Value iris_11379 = c.fn->held_()[6]; const Value q2_11072 = c.fn->held_()[7];  Value X_11383 = c[0]; Value Y_11384 = c[1]; Value r_11385 = c[2]; 
if ((!near13_11082 && (px3_11076 < 20.0))) {
return undefined;
}
if (blink2_11099) {
{
(void)({ const Value t9578 = c2_11066->v; invoke(t9578, NM(159), SITE(6256), nullptr, uint32_t(0)); });
(void)({ const Value t9579 = c2_11066->v; ({ const Value t9580[] = {Value((num(X_11383) - num(r_11385))), Y_11384}; invoke(t9579, NM(166), SITE(6257), t9580, uint32_t(2)); }); });
(void)({ const Value t9581 = c2_11066->v; ({ const Value t9582[] = {add(X_11383, r_11385), Value((num(Y_11384) - (num(r_11385) * 0.2)))}; invoke(t9581, NM(165), SITE(6258), t9582, uint32_t(2)); }); });
(void)({ const Value t9583 = ink_11093; set(c2_11066->v, NM(158), t9583, SITE(6259)); t9583; });
(void)({ Value t9585 = c2_11066->v; ({ const double t9584 = (num(r_11385) * 0.5); set(t9585, NM(162), Value(t9584), SITE(6260)); t9584; }); });
(void)({ const Value t9586 = c2_11066->v; invoke(t9586, NM(163), SITE(6261), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t9587 = c2_11066->v; invoke(t9587, NM(159), SITE(6262), nullptr, uint32_t(0)); });
(void)({ const Value t9588 = c2_11066->v; ({ const Value t9589[] = {X_11383, Y_11384, Value((num(r_11385) * 1.18)), Value(0.0), Value(G.TAU16_865)}; invoke(t9588, NM(175), SITE(6263), t9589, uint32_t(5)); }); });
(void)({ Value t9592 = c2_11066->v; ({ const Value t9591 = ({ const Value t9590[] = {hcol_11092, TX(471), Value(0.5)}; call(G.blend3_880, undefined, t9590, uint32_t(3)); }); set(t9592, NM(25), t9591, SITE(6264)); t9591; }); });
(void)({ const Value t9593 = c2_11066->v; invoke(t9593, NM(161), SITE(6265), nullptr, uint32_t(0)); });
(void)({ const Value t9594 = c2_11066->v; invoke(t9594, NM(159), SITE(6266), nullptr, uint32_t(0)); });
(void)({ const Value t9595 = c2_11066->v; ({ const Value t9596[] = {X_11383, Y_11384, r_11385, Value(0.0), Value(G.TAU16_865)}; invoke(t9595, NM(175), SITE(6267), t9596, uint32_t(5)); }); });
(void)({ const Value t9597 = iris_11379; set(c2_11066->v, NM(25), t9597, SITE(6268)); t9597; });
(void)({ const Value t9598 = c2_11066->v; invoke(t9598, NM(161), SITE(6269), nullptr, uint32_t(0)); });
(void)({ const Value t9599 = c2_11066->v; invoke(t9599, NM(159), SITE(6270), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9601 = ({ const Value t9600 = get(q2_11072, NM(139), SITE(6271)); !truthy(t9600) ? t9600 : Value(!truthy(get(q2_11072, NM(788), SITE(6272)))); }); truthy(t9601) ? t9601 : get(q2_11072, NM(804), SITE(6273)); }))) {
(void)({ const Value t9602 = c2_11066->v; ({ const Value t9603[] = {X_11383, Y_11384, Value((truthy(get(q2_11072, NM(804), SITE(6274))) ? (num(r_11385) * 0.34) : (num(r_11385) * 0.75))), Value((truthy(get(q2_11072, NM(804), SITE(6275))) ? (num(r_11385) * 0.85) : (num(r_11385) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9602, NM(160), SITE(6276), t9603, uint32_t(7)); }); });
} else {
(void)({ const Value t9604 = c2_11066->v; ({ const Value t9605[] = {X_11383, Y_11384, Value((num(r_11385) * 0.74)), Value(0.0), Value(G.TAU16_865)}; invoke(t9604, NM(175), SITE(6277), t9605, uint32_t(5)); }); });
}
(void)({ const Value t9606 = TX(471); set(c2_11066->v, NM(25), t9606, SITE(6278)); t9606; });
(void)({ const Value t9607 = c2_11066->v; invoke(t9607, NM(161), SITE(6279), nullptr, uint32_t(0)); });
if ((px3_11076 > 34.0)) {
{
(void)({ const Value t9608 = c2_11066->v; invoke(t9608, NM(159), SITE(6280), nullptr, uint32_t(0)); });
(void)({ const Value t9609 = c2_11066->v; ({ const Value t9610[] = {add(X_11383, Value((num(r_11385) * 0.3))), add(Y_11384, Value((num(r_11385) * 0.4))), Value((num(r_11385) * 0.28)), Value(0.0), Value(G.TAU16_865)}; invoke(t9609, NM(175), SITE(6281), t9610, uint32_t(5)); }); });
(void)({ const Value t9611 = TX(527); set(c2_11066->v, NM(25), t9611, SITE(6282)); t9611; });
(void)({ const Value t9612 = c2_11066->v; invoke(t9612, NM(161), SITE(6283), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// empty 29886
Value f782(double light4_12238, Value heap5_12199, Value c2_12157, Value G16_12170, Value css12_12158, Value I2_12173, Value T4_12151, Value n3_12163) { if (missing(light4_12238)) light4_12238 = 1.0; 
return ({ const Value t12583 = heap5_12199; ({ const Value t12584[] = {Value(function(w783, "", 2, {c2_12157, G16_12170, Value(light4_12238), css12_12158, I2_12173, T4_12151, n3_12163}, 2))}; invoke(t12583, NM(21), SITE(8052), t12584, uint32_t(1)); }); });
}
// rows3 29894
Value f785(Value V3_12243, Value x_12244, double y_12245, double w_12246, double h4_12247, double m3_12248, Value id_12249, Value tall2_12250, Value r_12171, Value heap5_12199) { Globals& G = *now_; if (missing(tall2_12250)) tall2_12250 = Value(0.0); 
{ double e_12251 = 0.0;
for (; (e_12251 < m3_12248); (e_12251 = (e_12251 + 1.0))) {
{
double y02_12252 = (y_12245 + ((e_12251 * h4_12247) / m3_12248));
Value u_12253 = add(x_12244, Value(0.04)); double k_12254 = 0.0; double col_12255 = double(i32((num(({ const Value t12596[] = {id_12249, Value(e_12251)}; call(r_12171, undefined, t12596, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t12597 = u_12253; less(t12597, Value((num(add(x_12244, Value(w_12246))) - 0.07)), 0); })) {
{
if ((Jmod(k_12254, 4.0) == 0.0)) {
(void)(col_12255 = double(i32((num(({ const Value t12598[] = {id_12249, Value(e_12251), Value(k_12254)}; call(r_12171, undefined, t12598, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_12256 = (truthy(tall2_12250) ? 0.085 : (0.1 + (0.12 * num(({ const Value t12599[] = {id_12249, Value(e_12251), Value(double(i32(k_12254) >> (u32(2.0) & 31))), Value(3.0)}; call(r_12171, undefined, t12599, uint32_t(4)); }))))); double t_12257 = ((h4_12247 / m3_12248) * (truthy(tall2_12250) ? 0.7 : (0.42 + (0.38 * num(({ const Value t12600[] = {id_12249, Value(e_12251), Value(double(i32(k_12254) >> (u32(2.0) & 31))), Value(4.0)}; call(r_12171, undefined, t12600, uint32_t(4)); }))))));
if (less(({ const Value t12601[] = {id_12249, Value(e_12251), Value(k_12254), Value(5.0)}; call(r_12171, undefined, t12601, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t12604 = col_12255; Value t12605 = u_12253; f781(V3_12243, t12604, t12605, (y02_12252 + 0.03), (num(({ const Value t12602[] = {Value(g_12256), Value(({ double t12603 = (num(add(x_12244, Value(w_12246))) - 0.04); (t12603 - num(u_12253)); }))}; call(G.min6_1040, undefined, t12602, uint32_t(2)); })) - 0.015), t_12257, heap5_12199); });
}
(void)(u_12253 = add(u_12253, Value((g_12256 + 0.008))));
(k_12254 = (k_12254 + 1.0));
}
}
}
} }
return undefined;
}
// trace3 30106
Value f799(Value z_12355, Value back5_12356, double n3_12344, Value XS_12343, Value c2_12330, Value PX_12335, Value PY_12336, Value world_12331) { 
{ double q2_12357 = 0.0;
for (; (q2_12357 <= n3_12344); (q2_12357 = (q2_12357 + 1.0))) {
{
Value X_12358 = element(XS_12343, (truthy(back5_12356) ? (n3_12344 - q2_12357) : q2_12357)); Value Z6_12359 = ({ const Value t12706[] = {X_12358}; call(z_12355, undefined, t12706, uint32_t(1)); });
(void)({ const Value t12707 = c2_12330; ({ const Value t12708[] = {({ const Value t12709[] = {X_12358, Z6_12359}; call(PX_12335, undefined, t12709, uint32_t(2)); }), ({ const Value t12710[] = {({ const Value t12711 = world_12331; ({ const Value t12712[] = {X_12358}; invoke(t12711, NM(40), SITE(8148), t12712, uint32_t(1)); }); }), Z6_12359}; call(PY_12336, undefined, t12710, uint32_t(2)); })}; invoke(t12707, NM(165), SITE(8149), t12708, uint32_t(2)); }); });
}
} }
return undefined;
}
// poly 30195
Value w814(const Call& c) { (void)c; Value self = c.self;  const Value c2_12408 = c.fn->held_()[0]; const Value css12_12410 = c.fn->held_()[1]; const Value ink_12406 = c.fn->held_()[2];  Value p_12433 = c[0]; Value fill_12434 = c[1]; Value t12806 = c[2]; if (t12806.undef()) t12806 = Value(true); Value stroke_12435 = t12806; Value t12807 = c[3]; if (t12807.undef()) t12807 = Value(1.0); Value al_12436 = t12807; 
(void)({ const Value t12808 = c2_12408; invoke(t12808, NM(159), SITE(8209), nullptr, uint32_t(0)); });
(void)({ const Value t12809 = p_12433; ({ const Value t12810[] = {Value(function(w815, "", 2, {c2_12408, self}, 2))}; invoke(t12809, NM(21), SITE(8210), t12810, uint32_t(1)); }); });
(void)({ const Value t12811 = c2_12408; invoke(t12811, NM(164), SITE(8211), nullptr, uint32_t(0)); });
if (truthy(fill_12434)) {
{
(void)({ const Value t12813 = ({ const Value t12812[] = {fill_12434, al_12436}; call(css12_12410, undefined, t12812, uint32_t(2)); }); set(c2_12408, NM(25), t12813, SITE(8212)); t12813; });
(void)({ const Value t12814 = c2_12408; invoke(t12814, NM(161), SITE(8213), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_12435)) {
{
(void)({ const Value t12815 = ink_12406; set(c2_12408, NM(158), t12815, SITE(8214)); t12815; });
(void)({ const double t12816 = 1.0; set(c2_12408, NM(162), Value(t12816), SITE(8215)); t12816; });
(void)({ const Value t12817 = c2_12408; invoke(t12817, NM(163), SITE(8216), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 31171
Value w893(const Call& c) { (void)c;     Value y_12825 = c[0]; 
return listed({listed({Value((-19.2)), y_12825}), listed({Value((-18.65)), y_12825})});
}
// function 31573
Value w917(const Call& c) { (void)c;   const Value l_12900 = c.fn->held_()[0];  Value a2_12903 = c[0]; Value i_12904 = c[1]; 
return Value(({ const double t14288 = (less(i_12904, Value((num(lengthOf(l_12900, SITE(9076))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_12903, NM(114), Value(t14288), SITE(9077)); t14288; }));
}
// n 32341
Value w1053(const Call& c) { (void)c;     Value S37_13179 = c[0]; 
return ({ const Value t15922 = S37_13179; ({ const Value t15923[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t15922, NM(919), SITE(10214), t15923, uint32_t(3)); }); });
}
// function 32434
static Sleeper g1070(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_12848 = c.fn->held_()[0]; Value S37_13213 = c[0]; 
Value a2_13214 = ({ const Value t16113 = S37_13213; ({ const Value t16114[] = {({ const Value t16115 = S37_13213; ({ const Value t16116[] = {TX(679), ({ Obj* t16117 = object(2); copyInto(t16117, CREW_12848); t16117->put(NM(653), ({ 0.0; undefined; })); Value{t16117}; })}; invoke(t16115, NM(909), SITE(10343), t16116, uint32_t(2)); }); }), TX(687)}; invoke(t16113, NM(920), SITE(10344), t16114, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16118 = a2_13214; ({ const Value t16119[] = {get(S37_13213, NM(7), SITE(10345)), get(S37_13213, NM(108), SITE(10346)), made(SHAPE(191), {Value(true)})}; invoke(t16118, NM(918), SITE(10347), t16119, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16120 = a2_13214; ({ const Value t16121[] = {TX(908), Value(1.7)}; invoke(t16120, NM(922), SITE(10348), t16121, uint32_t(2)); }); })});
(void)({ const Value t16122 = S37_13213; ({ const Value t16123[] = {TX(707), Value((-24.0)), a2_13214, Value(0.6)}; invoke(t16122, NM(902), SITE(10349), t16123, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16124 = a2_13214; ({ const Value t16125[] = {TX(692), ({ const Value t16126 = S37_13213; ({ const Value t16127[] = {Value(5.0), Value(8.0)}; invoke(t16126, NM(115), SITE(10350), t16127, uint32_t(2)); }); }), made(SHAPE(104), {TX(781)})}; invoke(t16124, NM(922), SITE(10351), t16125, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16128 = a2_13214; ({ const Value t16129[] = {TX(470), Value(1.6)}; invoke(t16128, NM(922), SITE(10352), t16129, uint32_t(2)); }); })});
if (truthy(({ const Value t16130 = S37_13213; ({ const Value t16131[] = {Value(0.5)}; invoke(t16130, NM(221), SITE(10353), t16131, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t16132 = a2_13214; ({ const Value t16133[] = {TX(919), Value(3.0), made(SHAPE(104), {TX(693)})}; invoke(t16132, NM(922), SITE(10354), t16133, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t16134 = a2_13214; ({ const Value t16135[] = {TX(908), Value(1.7)}; invoke(t16134, NM(922), SITE(10355), t16135, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16136 = a2_13214; ({ const Value t16137[] = {TX(908), Value(1.7)}; invoke(t16136, NM(922), SITE(10356), t16137, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16138 = a2_13214; ({ const Value t16139[] = {TX(687), made(SHAPE(191), {Value(true)})}; invoke(t16138, NM(924), SITE(10357), t16139, uint32_t(2)); }); })});
co_return undefined;
}
Value w1070(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1070(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32913
Value w1134(const Call& c) { (void)c;   const Value a2_13361 = c.fn->held_()[0];   
return Value((!truthy(get(a2_13361, NM(952), SITE(11070))) && !truthy(get(a2_13361, NM(431), SITE(11071)))));
}
// function 33461
static Sleeper g1189(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_13489 = c.fn->held_()[0]; const Value s2_13486 = c.fn->held_()[1]; const Value S37_13485 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18396 = g_13489; ({ const Value t18397[] = {(less(s2_13486, Value(0.0), 1) ? Value((num(element(get(S37_13485, NM(322), SITE(11859)), 0.0)) - 4.0)) : add(element(get(S37_13485, NM(322), SITE(11860)), 1.0), Value(4.0))), get(g_13489, NM(108), SITE(11861)), made(SHAPE(181), {Value(4.4)})}; invoke(t18396, NM(918), SITE(11862), t18397, uint32_t(3)); }); })});
(void)({ const bool t18398 = true; set(g_13489, NM(928), Value(t18398), SITE(11863)); t18398; });
co_return undefined;
}
Value w1189(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1189(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33501
Value w1194(const Call& c) { (void)c;   const Value S37_13495 = c.fn->held_()[0];   
return ({ const bool t18497 = less(get(get(S37_13495, NM(939), SITE(11939)), NM(947), SITE(11940)), Value(0.4), 1); t18497 ? Value(t18497) : get(get(S37_13495, NM(939), SITE(11941)), NM(787), SITE(11942)); });
}
// function 33762
static Sleeper g1229(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_13562 = c.fn->held_()[0]; const Value S37_13561 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18991 = b_13562; ({ const Value t18992[] = {add(element(get(S37_13561, NM(322), SITE(12308)), 1.0), Value(4.0)), get(S37_13561, NM(108), SITE(12309)), made(SHAPE(181), {Value(1.1)})}; invoke(t18991, NM(918), SITE(12310), t18992, uint32_t(3)); }); })});
(void)({ const bool t18993 = true; set(b_13562, NM(928), Value(t18993), SITE(12311)); t18993; });
co_return undefined;
}
Value w1229(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1229(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34103
static Sleeper g1266(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13666 = c[0]; 
Value l_13667 = ({ const Value t19589 = global(NM(154), SITE(12661)); ({ const Value t19590[] = {made(SHAPE(11), {({ const Value t19591 = S37_13666; ({ const Value t19592[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t19591, NM(919), SITE(12662), t19592, uint32_t(3)); }); })}), Value(function(w1267, "", 2, {S37_13666}, 2))}; invoke(t19589, NM(100), SITE(12663), t19590, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19593 = S37_13666; ({ Arr* t19594 = array(1); spread(t19594, ({ const Value t19595 = l_13667; ({ const Value t19596[] = {Value(function(w1268, "", 2, {}, 2))}; invoke(t19595, NM(16), SITE(12664), t19596, uint32_t(1)); }); })); const Value t19594r = invoke(t19593, NM(270), SITE(12665), t19594->a, uint32_t(t19594->n)); keep(t19594); t19594r; }); })});
(void)({ const Value t19597 = l_13667; ({ const Value t19598[] = {Value(function(w1269, "", 2, {}, 2))}; invoke(t19597, NM(21), SITE(12666), t19598, uint32_t(1)); }); });
{ double i_13674 = 0.0;
for (; (i_13674 < 3.0); (i_13674 = (i_13674 + 1.0))) {
{
(void)(co_await Each{({ const Value t19600 = S37_13666; ({ Arr* t19601 = array(1); spread(t19601, ({ const Value t19602 = l_13667; ({ const Value t19603[] = {Value(function(w1270, "", 2, {S37_13666}, 2))}; invoke(t19602, NM(16), SITE(12667), t19603, uint32_t(1)); }); })); const Value t19601r = invoke(t19600, NM(270), SITE(12668), t19601->a, uint32_t(t19601->n)); keep(t19601); t19601r; }); })});
}
} }
(void)(co_await Each{({ const Value t19604 = S37_13666; ({ Arr* t19605 = array(1); spread(t19605, ({ const Value t19606 = l_13667; ({ const Value t19607[] = {Value(function(w1271, "", 1, {}, 2))}; invoke(t19606, NM(16), SITE(12669), t19607, uint32_t(1)); }); })); const Value t19605r = invoke(t19604, NM(270), SITE(12670), t19605->a, uint32_t(t19605->n)); keep(t19605); t19605r; }); })});
co_return undefined;
}
Value w1266(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1266(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34522
static Sleeper g1319(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13804 = c.fn->held_()[0]; const Value k_13805 = c.fn->held_()[1]; const Value l_13808 = c.fn->held_()[2];  
{ double i_13811 = 0.0;
for (; (i_13811 < 4.0); (i_13811 = (i_13811 + 1.0))) {
{
(void)(co_await Each{({ const Value t20553 = S37_13804; ({ const Value t20554[] = {({ const Value t20555 = S37_13804; ({ const Value t20556[] = {Value(4.0), Value(8.0)}; invoke(t20555, NM(115), SITE(13298), t20556, uint32_t(2)); }); })}; invoke(t20553, NM(856), SITE(13299), t20554, uint32_t(1)); }); })});
(void)({ const Value t20557 = S37_13804; ({ const Value t20558[] = {k_13805, Value((-18.0)), ({ const Value t20559 = S37_13804; ({ const Value t20560[] = {l_13808}; invoke(t20559, NM(919), SITE(13300), t20560, uint32_t(1)); }); })}; invoke(t20557, NM(902), SITE(13301), t20558, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1319(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1319(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36410
Value w1399(const Call& c) { (void)c;   const Value S37_14108 = c.fn->held_()[0];  Value a2_14115 = c[0]; 
return ({ const Value t22384 = a2_14115; ({ const Value t22385[] = {({ const Value t22386 = S37_14108; ({ const Value t22387[] = {TX(959), TX(816), TX(762), TX(790)}; invoke(t22386, NM(919), SITE(14458), t22387, uint32_t(4)); }); }), Value(2.6)}; invoke(t22384, NM(922), SITE(14459), t22385, uint32_t(2)); }); });
}
// function 40099
Value w1525(const Call& c) { (void)c;     Value p_14674 = c[0]; 
return element(p_14674, 0.0);
}
// function 41706
Value w1559(const Call& c) { (void)c;   const double x02_15065 = num(c.fn->held_()[0]); const double x12_15066 = num(c.fn->held_()[1]); const double y02_15067 = num(c.fn->held_()[2]); const double y12_15068 = num(c.fn->held_()[3]);  const Value t25026 = listOf(c[0]); Value x_15086 = element(t25026, 0.0); Value y_15087 = element(t25026, 1.0); 
return Value((((less(x_15086, Value((x02_15065 - 7.0)), 1) && less(x_15086, Value((x12_15066 + 7.0)), 0)) && less(y_15087, Value((y02_15067 - 5.0)), 1)) && less(y_15087, Value((y12_15068 + 5.0)), 0)));
}
// arc 44367
Value w1599(const Call& c) { (void)c;   const Value o_15368 = c.fn->held_()[0]; const double t_15362 = num(c.fn->held_()[1]); const double c2_15363 = num(c.fn->held_()[2]); const double d_15364 = num(c.fn->held_()[3]);  Value x_15380 = c[0]; Value y_15381 = c[1]; Value r_15382 = c[2]; Value a2_15383 = c[3]; Value b_15384 = c[4]; Value cc_15385 = c[5]; 
return ({ const Value t25572 = o_15368; ({ Arr* t25573 = array(5); spread(t25573, f1594(x_15380, y_15381, c2_15363, d_15364)); t25573->push(Value((num(r_15382) / 100.0))); t25573->push(add(a2_15383, Value(t_15362))); t25573->push(add(b_15384, Value(t_15362))); t25573->push(cc_15385); const Value t25573r = invoke(t25572, NM(175), SITE(16768), t25573->a, uint32_t(t25573->n)); keep(t25573); t25573r; }); });
}
// function 44910
Value w1650(const Call& c) { (void)c;     Value h4_15693 = c[0]; 
return ({ const Value t26389[] = {h4_15693, Value(16.0)}; call(global(NM(1106), SITE(17424)), undefined, t26389, uint32_t(2)); });
}
// function 45877
Value w1689(const Call& c) { (void)c;   const Value ctx_15557 = c.fn->held_()[0];  Value e_15926 = c[0]; Value n3_15927 = c[1]; 
return ({ const Value t27483 = ctx_15557; const Value t27484 = element(t27483, (truthy(n3_15927) ? TX(102) : TX(103))); ({ Arr* t27485 = array(1); spread(t27485, e_15926); const Value t27485r = call(t27484, t27483, t27485->a, uint32_t(t27485->n)); keep(t27485); t27485r; }); });
}
// shape4 47316
static Sleeper g1709(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_16227 = c[0]; Value w_16228 = c[1]; Value h4_16229 = c[2]; Value seed2_16230 = c[3]; Value t27871 = c[4]; if (t27871.undef()) t27871 = Value(0.0); Value ph_16231 = t27871; Value t27872 = c[5]; if (t27872.undef()) t27872 = Value(object()); Value p_16232 = t27872; Value t27873 = c[6]; if (t27873.undef()) t27873 = ({ const Value t27874[] = {Value(((num(w_16228) * num(h4_16229)) * 4.0))}; construct(global(NM(1137), SITE(18302)), t27874, uint32_t(1)); }); Value out10_16233 = t27873; 
(void)(co_await Each{call(G.tiles_6119, undefined, nullptr, uint32_t(0))});
double W8_16234 = (num(w_16228) / num(h4_16229)); Value z_16235 = ({ const Value t27875[] = {Value((num(w_16228) * num(h4_16229)))}; construct(global(NM(510), SITE(18303)), t27875, uint32_t(1)); }); Value flat10_16236 = (truthy(element(G.BILL_1387, kind3_16227)) ? ({ const Value t27876[] = {Value((num(w_16228) * num(h4_16229)))}; construct(global(NM(510), SITE(18304)), t27876, uint32_t(1)); }) : null); Value plane2_16237 = element(G.PLANE_1389, kind3_16227);
Value f3_16238 = undefined;
(void)(G.F__1381 = Value(1.0));
if (truthy(element(G.BILL_1387, kind3_16227))) {
{
const Value t27881 = listOf(({ const Value t27877 = G.BILL_1387; const Value t27878 = element(t27877, kind3_16227); ({ const Value t27879[] = {Value(W8_16234), seed2_16230, ({ const Value t27880[] = {seed2_16230, Value(30.0)}; call(G.dice3_1382, undefined, t27880, uint32_t(2)); }), p_16232}; call(t27878, t27877, t27879, uint32_t(4)); }); })); Value l_16240 = element(t27881, 0.0); Value how_16241 = element(t27881, 1.0); Value look7_16242 = element(t27881, 2.0); Value skin__16243 = ({ const Value t27882[] = {(co_await Each{({ const Value t27883[] = {w_16228, h4_16229, seed2_16230, ph_16231, l_16240, how_16241}; call(G.billow_6121, undefined, t27883, uint32_t(6)); })}), seed2_16230, ph_16231, look7_16242}; call(G.skin_1384, undefined, t27882, uint32_t(4)); }); Value q2_16244 = (equal(kind3_16227, TX(1592)) ? ({ const Value t27884[] = {skin__16243, Value(W8_16234), seed2_16230, ph_16231, p_16232, look7_16242}; call(G.anvil_6124, undefined, t27884, uint32_t(6)); }) : skin__16243); double e_16245 = (equal(kind3_16227, TX(1592)) ? 0.03 : (0.05 * Jmin(1.0, W8_16234)));
(void)(f3_16238 = Value(function(w1710, "f3", 3, {q2_16244, Value(W8_16234), Value(e_16245)}, 2)));
}
} else {
if (truthy(plane2_16237)) {
{
Value q2_16249 = ({ const Value t27885[] = {seed2_16230, ph_16231, ({ const Value t27886[] = {seed2_16230, Value(23.0)}; call(G.dice3_1382, undefined, t27886, uint32_t(2)); }), p_16232}; call(plane2_16237, undefined, t27885, uint32_t(4)); }); const Value t27887 = p_16232; needObject(t27887); Value t27888 = get(t27887, NM(1138), SITE(18305)); if (t27888.undef()) t27888 = Value(0.05); Value t0_16250 = t27888; Value t27889 = get(t27887, NM(1139), SITE(18306)); if (t27889.undef()) t27889 = Value(0.8); Value t1_16251 = t27889; Value t27890 = get(t27887, NM(299), SITE(18307)); if (t27890.undef()) t27890 = Value(1.0); Value wide4_16252 = t27890; Value t27891 = get(t27887, NM(177), SITE(18308)); if (t27891.undef()) t27891 = Value(1.0); Value size2_16253 = t27891; Value t27892 = get(t27887, NM(503), SITE(18309)); if (t27892.undef()) t27892 = Value(0.22); Value ends4_16254 = t27892;
(void)(f3_16238 = Value(function(w1711, "f3", 2, {t0_16250, t1_16251, Value(W8_16234), size2_16253, q2_16249, wide4_16252, seed2_16230, ends4_16254, p_16232}, 2)));
}
} else {
{
Value q2_16263 = ({ const Value t27893 = G.KIND10_1388; const Value t27894 = element(t27893, kind3_16227); ({ const Value t27895[] = {Value(W8_16234), seed2_16230, ph_16231, p_16232}; call(t27894, t27893, t27895, uint32_t(4)); }); }); double e_16264 = (equal(kind3_16227, TX(1592)) ? 0.04 : (0.09 * Jmin(1.0, (W8_16234 / 2.0))));
(void)(f3_16238 = Value(function(w1712, "f3", 2, {q2_16263, Value(W8_16234), Value(e_16264), kind3_16227}, 2)));
}
}
}
{ double j_16267 = 0.0;
for (; less(Value(j_16267), h4_16229, 0); (j_16267 = (j_16267 + 1.0))) {
{
double y_16268 = (1.0 - ((j_16267 + 0.5) / num(h4_16229))); double o_16269 = (j_16267 * num(w_16228));
{ double i_16270 = 0.0;
for (; less(Value(i_16270), w_16228, 0); (i_16270 = (i_16270 + 1.0))) {
{
(void)({ const Value t27898[] = {Value(((i_16270 + 0.5) / num(h4_16229))), Value(y_16268), Value((o_16269 + i_16270))}; call(f3_16238, undefined, t27898, uint32_t(3)); });
double q2_16271 = ((o_16269 + i_16270) * 4.0); Value n3_16272 = ({ Value t27900 = G.GRAIN_226; element(t27900, double(i32(({ double t27899 = ((o_16269 + i_16270) * 7.0); (t27899 + (j_16267 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t27902 = add(Value((num(({ const Value t27901[] = {G.A_1378}; call(G.clamp4_220, undefined, t27901, uint32_t(1)); })) * 254.9)), n3_16272); put(out10_16233, Value(q2_16271), t27902); t27902; });
(void)({ const Value t27907 = ({ double t27906 = (num(({ const Value t27903[] = {G.O_1380}; call(G.clamp4_220, undefined, t27903, uint32_t(1)); })) * 254.9); add(Value(t27906), ({ Value t27905 = G.GRAIN_226; element(t27905, double(i32((({ double t27904 = ((o_16269 + i_16270) * 7.0); (t27904 + (j_16267 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_16233, Value((q2_16271 + 3.0)), t27907); t27907; });
(void)({ double t27909 = (o_16269 + i_16270); ({ const Value t27908 = G.H2_1379; put(z_16235, Value(t27909), t27908); t27908; }); });
if (truthy(flat10_16236)) {
(void)({ double t27911 = (o_16269 + i_16270); ({ const Value t27910 = G.F__1381; put(flat10_16236, Value(t27911), t27910); t27910; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_1387, kind3_16227)) ? Value((num(w_16228) * 0.6)) : w_16228)});
}
} }
double k_16239 = (num(h4_16229) * num(({ const Value t27912 = get(p_16232, NM(1140), SITE(18310)); !t27912.none() ? t27912 : Value(0.3); })));
{ double j_16273 = 0.0;
for (; less(Value(j_16273), h4_16229, 0); (j_16273 = (j_16273 + 1.0))) {
{
double o_16274 = (j_16273 * num(w_16228)); double a2_16275 = (truthy(j_16273) ? (-num(w_16228)) : 0.0); Value b_16276 = (({ double t27914 = j_16273; (t27914 < (num(h4_16229) - 1.0)); }) ? w_16228 : Value(0.0));
{ double i_16277 = 0.0;
for (; less(Value(i_16277), w_16228, 0); (i_16277 = (i_16277 + 1.0))) {
{
double q2_16278 = (o_16274 + i_16277); double K_16279 = (truthy(flat10_16236) ? (k_16239 * num(element(flat10_16236, q2_16278))) : k_16239); double dx_16280 = (({ Value t27917 = element(z_16235, (q2_16278 + (({ double t27916 = i_16277; (t27916 < (num(w_16228) - 1.0)); }) ? 1.0 : 0.0))); (num(t27917) - num(element(z_16235, (q2_16278 - (truthy(i_16277) ? 1.0 : 0.0))))); }) * K_16279); double dy_16281 = (({ Value t27918 = element(z_16235, (q2_16278 + a2_16275)); (num(t27918) - num(element(z_16235, add(Value(q2_16278), b_16276)))); }) * K_16279); double l_16282 = (1.0 / std::sqrt(((1.0 + (dx_16280 * dx_16280)) + (dy_16281 * dy_16281))));
(void)({ const double t27919 = (128.0 - ((dx_16280 * l_16282) * 127.0)); put(out10_16233, Value(((q2_16278 * 4.0) + 1.0)), Value(t27919)); t27919; });
(void)({ const double t27920 = (128.0 - ((dy_16281 * l_16282) * 127.0)); put(out10_16233, Value(((q2_16278 * 4.0) + 2.0)), Value(t27920)); t27920; });
}
} }
(void)(co_await Rest{Value((num(w_16228) * 0.25))});
}
} }
co_return out10_16233;
}
Value w1709(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1709(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// to 56023
Value f2010(double u_19148, double v2_19149, Value X_19142, double l_19144, Value x02_19136, Box* SP_18668, double N8_19135, Box* c2_18567, Box* Y_18725, Box* i_19139) { Globals& G = *now_; 
Value x_19150 = add(X_19142, Value((l_19144 * u_19148))); Value j2_19151 = ({ const Value t34148[] = {Value(({ double t34149 = (num(x_19150) - num(x02_19136)); (t34149 / num(SP_18668->v)); })), Value(0.0), Value((N8_19135 - 1.001))}; call(G.clamp4_220, undefined, t34148, uint32_t(3)); }); double a2_19152 = std::floor(num(j2_19151));
(void)({ const Value t34150 = c2_18567->v; ({ const Value t34151[] = {x_19150, Value(({ Value t34153 = add(element(Y_18725->v, i_19139->v), Value((l_19144 * v2_19149))); Jmax(num(t34153), num(add(({ const Value t34152[] = {element(Y_18725->v, a2_19152), element(Y_18725->v, (a2_19152 + 1.0)), Value((num(j2_19151) - a2_19152))}; call(G.mix3_221, undefined, t34152, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t34150, NM(165), SITE(22034), t34151, uint32_t(2)); }); });
return undefined;
}
// function 56441
Value w2038(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34934 = c2_18567->v; invoke(t34934, NM(161), SITE(22494), nullptr, uint32_t(0)); });
}
// function 57934
Value w2143(const Call& c) { (void)c;   Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18569 = c.fn->held_()[4]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_20118 = c[0]; 
return f2145(t_20118, X02_18701, X12_18702, PX_18603, PY_18604, world_18569, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
}
// puff3 58561
Value f2195(Value x_20478, Value y_20479, Value r_20480, Value col_20481, Value a2_20482, Box* c2_18567) { Globals& G = *now_; 
Value g_20483 = ({ const Value t37978 = c2_18567->v; ({ const Value t37979[] = {x_20478, y_20479, Value(0.0), x_20478, y_20479, r_20480}; invoke(t37978, NM(42), SITE(24291), t37979, uint32_t(6)); }); });
(void)({ const Value t37980 = g_20483; ({ const Value t37981[] = {Value(0.0), ({ const Value t37982[] = {col_20481, a2_20482}; call(G.css2_1625, undefined, t37982, uint32_t(2)); })}; invoke(t37980, NM(43), SITE(24292), t37981, uint32_t(2)); }); });
(void)({ const Value t37983 = g_20483; ({ const Value t37984[] = {Value(0.5), ({ const Value t37985[] = {col_20481, Value((num(a2_20482) * 0.55))}; call(G.css2_1625, undefined, t37985, uint32_t(2)); })}; invoke(t37983, NM(43), SITE(24293), t37984, uint32_t(2)); }); });
(void)({ const Value t37986 = g_20483; ({ const Value t37987[] = {Value(1.0), ({ const Value t37988[] = {col_20481, Value(0.0)}; call(G.css2_1625, undefined, t37988, uint32_t(2)); })}; invoke(t37986, NM(43), SITE(24294), t37987, uint32_t(2)); }); });
(void)({ const Value t37989 = g_20483; set(c2_18567->v, NM(25), t37989, SITE(24295)); t37989; });
(void)({ const Value t37990 = c2_18567->v; ({ const Value t37991[] = {Value((num(x_20478) - num(r_20480))), Value((num(y_20479) - num(r_20480))), Value((num(r_20480) * 2.0)), Value((num(r_20480) * 2.0))}; invoke(t37990, NM(44), SITE(24296), t37991, uint32_t(4)); }); });
return undefined;
}
// at14 58880
Value f2211(Value X_20667, Value u_20668, Box* PX_18603, double z_20515, Box* PY_18604, double m3_20516, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Value world_18569, Box* yh_18600, Box* H0_18597) { 
return listed({f2216(X_20667, Value(z_20515), carX_18598, s2_18590, f3_18588, dz_18580), Value(({ double t38489 = f2217(Value(f2207(X_20667, world_18569)), Value(z_20515), yh_18600, H0_18597, f3_18588, dz_18580); (t38489 - (num(u_20668) * m3_20516)); }))});
}
// unlit2 55006
bool f2226(Value o_20727) { 
return (equal(get(o_20727, NM(854), SITE(24578)), Value(1.0)) || equal(get(o_20727, NM(854), SITE(24579)), Value(true)));
}
// function 64490
Value w2513(const Call& c) { (void)c;   const double a2_22388 = num(c.fn->held_()[0]); const double w_22389 = num(c.fn->held_()[1]); const Value K2_22408 = c.fn->held_()[2];  Value e_22410 = c[0]; 
return listed({Value((a2_22388 + ((w_22389 * num(add(e_22410, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t41537 = (num(get(K2_22408, NM(123), SITE(26561))) * 2.2); (t41537 - (num(e_22410) * 0.9)); })))))});
}
// function 69254
Value w2575(const Call& c) { (void)c;   const double W8_22824 = num(c.fn->held_()[0]); const double H6_22826 = num(c.fn->held_()[1]); const Value r_22822 = c.fn->held_()[2]; Box* g_22821 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_22799 = c.fn->held_()[4]; const Value sd_22802 = c.fn->held_()[5];  Value K2_22832 = c[0]; Value P14_22833 = c[1]; 
return ({ Value t42596 = ({ Value t42595 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t42595, double(i32((num(f2573(Value(4.0), sd_22802, zr_22799, g_22821)) * 5.0)) | i32(0.0))); }); f2491(K2_22832, P14_22833, Value(W8_22824), Value(H6_22826), t42596, double(i32(num(add(Value((num(g_22821->v) * 7.0)), zr_22799))) & i32(1023.0)), undefined); });
}
// mat5 72764
Value f2696(Value q2_23694, Value K_23677, Value z_23684) { 
return ({ const Value t44374 = K_23677; ({ const Value t44375[] = {({ const Value t44376 = K_23677; ({ const Value t44377[] = {({ const Value t44378 = K_23677; ({ const Value t44379[] = {z_23684, ({ const Value t44380 = get(K_23677, NM(171), SITE(28304)); ({ const Value t44381[] = {q2_23694}; invoke(t44380, NM(267), SITE(28305), t44381, uint32_t(1)); }); })}; invoke(t44378, NM(284), SITE(28306), t44379, uint32_t(2)); }); }), get(get(K_23677, NM(171), SITE(28307)), NM(78), SITE(28308)), Value((0.14 + (0.36 * (1.0 - num(get(get(K_23677, NM(171), SITE(28309)), NM(263), SITE(28310)))))))}; invoke(t44376, NM(234), SITE(28311), t44377, uint32_t(3)); }); })}; invoke(t44374, NM(233), SITE(28312), t44375, uint32_t(1)); }); });
}
Value w2696(const Call& c) { (void)c; const Value K_23677 = c.fn->held_()[0]; const Value z_23684 = c.fn->held_()[1]; return Value(f2696(c[0], K_23677, z_23684)); }
// function 75664
Value w2801(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_24598 = c.fn->held_()[0]; const Value y_24608 = c.fn->held_()[1]; const double h4_24605 = num(c.fn->held_()[2]); const double m3_24597 = num(c.fn->held_()[3]); const Value x_24607 = c.fn->held_()[4]; const double w_24606 = num(c.fn->held_()[5]); const Value ink_24599 = c.fn->held_()[6]; const Value sd_24595 = c.fn->held_()[7]; Box* i_24601 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_24583 = c.fn->held_()[9]; const Value L3_24591 = c.fn->held_()[10]; const Value css12_24592 = c.fn->held_()[11];  Value K2_24611 = c[0]; 
const Value t46293 = K2_24611; needObject(t46293); Value c3_24612 = get(t46293, NM(128), SITE(29450)); Value lit6_24613 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t46294 = 0.7; set(c3_24612, NM(162), Value(t46294), SITE(29451)); t46294; });
(void)({ const Value t46295 = element(q0_24598, double(i32((num(f2799(4.0, sd_24595, z_24583, i_24601)) * 4.0)) | i32(0.0))); set(c3_24612, NM(25), t46295, SITE(29452)); t46295; });
(void)({ const Value t46296 = c3_24612; invoke(t46296, NM(159), SITE(29453), nullptr, uint32_t(0)); });
double top2_24614 = (num(y_24608) - (h4_24605 * m3_24597));
if ((less(f2799(5.0, sd_24595, z_24583, i_24601), Value(0.25), 0) && (h4_24605 > 60.0))) {
{
(void)({ const Value t46297 = c3_24612; ({ const Value t46298[] = {x_24607, y_24608}; invoke(t46297, NM(166), SITE(29454), t46298, uint32_t(2)); }); });
(void)({ const Value t46299 = c3_24612; ({ const Value t46300[] = {x_24607, Value((top2_24614 + (8.0 * m3_24597)))}; invoke(t46299, NM(165), SITE(29455), t46300, uint32_t(2)); }); });
(void)({ const Value t46301 = c3_24612; ({ const Value t46302[] = {add(x_24607, Value(((w_24606 * m3_24597) * 0.3))), Value(top2_24614)}; invoke(t46301, NM(165), SITE(29456), t46302, uint32_t(2)); }); });
(void)({ const Value t46303 = c3_24612; ({ const Value t46304[] = {add(x_24607, Value((w_24606 * m3_24597))), Value(top2_24614)}; invoke(t46303, NM(165), SITE(29457), t46304, uint32_t(2)); }); });
(void)({ const Value t46305 = c3_24612; ({ const Value t46306[] = {add(x_24607, Value((w_24606 * m3_24597))), y_24608}; invoke(t46305, NM(165), SITE(29458), t46306, uint32_t(2)); }); });
}
} else {
if ((less(f2799(5.0, sd_24595, z_24583, i_24601), Value(0.5), 0) && (h4_24605 > 60.0))) {
{
(void)({ const Value t46307 = c3_24612; ({ const Value t46308[] = {x_24607, y_24608}; invoke(t46307, NM(166), SITE(29459), t46308, uint32_t(2)); }); });
(void)({ const Value t46309 = c3_24612; ({ const Value t46310[] = {x_24607, Value((top2_24614 + (14.0 * m3_24597)))}; invoke(t46309, NM(165), SITE(29460), t46310, uint32_t(2)); }); });
(void)({ const Value t46311 = c3_24612; ({ const Value t46312[] = {add(x_24607, Value(((w_24606 * m3_24597) * 0.18))), Value((top2_24614 + (14.0 * m3_24597)))}; invoke(t46311, NM(165), SITE(29461), t46312, uint32_t(2)); }); });
(void)({ const Value t46313 = c3_24612; ({ const Value t46314[] = {add(x_24607, Value(((w_24606 * m3_24597) * 0.18))), Value(top2_24614)}; invoke(t46313, NM(165), SITE(29462), t46314, uint32_t(2)); }); });
(void)({ const Value t46315 = c3_24612; ({ const Value t46316[] = {add(x_24607, Value(((w_24606 * m3_24597) * 0.82))), Value(top2_24614)}; invoke(t46315, NM(165), SITE(29463), t46316, uint32_t(2)); }); });
(void)({ const Value t46317 = c3_24612; ({ const Value t46318[] = {add(x_24607, Value(((w_24606 * m3_24597) * 0.82))), Value((top2_24614 + (14.0 * m3_24597)))}; invoke(t46317, NM(165), SITE(29464), t46318, uint32_t(2)); }); });
(void)({ const Value t46319 = c3_24612; ({ const Value t46320[] = {add(x_24607, Value((w_24606 * m3_24597))), Value((top2_24614 + (14.0 * m3_24597)))}; invoke(t46319, NM(165), SITE(29465), t46320, uint32_t(2)); }); });
(void)({ const Value t46321 = c3_24612; ({ const Value t46322[] = {add(x_24607, Value((w_24606 * m3_24597))), y_24608}; invoke(t46321, NM(165), SITE(29466), t46322, uint32_t(2)); }); });
}
} else {
(void)({ const Value t46323 = c3_24612; ({ const Value t46324[] = {x_24607, Value(top2_24614), Value((w_24606 * m3_24597)), Value((h4_24605 * m3_24597))}; invoke(t46323, NM(214), SITE(29467), t46324, uint32_t(4)); }); });
}
}
(void)({ const Value t46325 = c3_24612; invoke(t46325, NM(161), SITE(29468), nullptr, uint32_t(0)); });
if (((h4_24605 * m3_24597) > 9.0)) {
{
(void)({ const Value t46326 = ink_24599; set(c3_24612, NM(158), t46326, SITE(29469)); t46326; });
(void)({ const Value t46327 = c3_24612; invoke(t46327, NM(163), SITE(29470), nullptr, uint32_t(0)); });
}
}
double rows3_24615 = Jmin(16.0, double(i32(((h4_24605 * m3_24597) / 4.4)) | i32(0.0))); double cols_24616 = Jmin(5.0, double(i32(((w_24606 * m3_24597) / 3.4)) | i32(0.0)));
{ double e_24617 = 0.0;
for (; (e_24617 < rows3_24615); (e_24617 = (e_24617 + 1.0))) {
{ double k_24618 = 0.0;
for (; (k_24618 < cols_24616); (k_24618 = (k_24618 + 1.0))) {
{
Value v_24619 = ({ const Value t46330[] = {sd_24595, add(Value((num(i_24601->v) * 31.0)), z_24583), Value(e_24617), Value(k_24618)}; call(G.hash_224, undefined, t46330, uint32_t(4)); });
if (less(v_24619, Value(0.5), 0)) {
(void)({ const Value t46331 = element(lit6_24613, (less(v_24619, Value(0.34), 0) ? 0.0 : (less(v_24619, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t46332[] = {listed({add(x_24607, Value((((w_24606 * m3_24597) * (k_24618 + 0.5)) / cols_24616))), Value((top2_24614 + (((h4_24605 * m3_24597) * (e_24617 + 0.6)) / (rows3_24615 + 0.6))))})}; invoke(t46331, NM(2), SITE(29471), t46332, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_24605 > 120.0) && less(get(L3_24591, NM(203), SITE(29472)), Value(0.01), 1))) {
{
(void)({ const Value t46334 = ({ const Value t46333[] = {G.RED11_2308, get(L3_24591, NM(203), SITE(29473))}; call(css12_24592, undefined, t46333, uint32_t(2)); }); set(c3_24612, NM(25), t46334, SITE(29474)); t46334; });
(void)({ const Value t46335 = c3_24612; ({ const Value t46336[] = {Value((num(add(x_24607, Value(((w_24606 * m3_24597) / 2.0)))) - 0.8)), Value((top2_24614 - 1.4)), Value(1.6), Value(1.6)}; invoke(t46335, NM(44), SITE(29475), t46336, uint32_t(4)); }); });
}
}
if (less(get(L3_24591, NM(203), SITE(29476)), Value(0.01), 1)) {
for (Walk t46337(({ const Value t46339 = listed({G.WARM13_2306, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_2233, NM(808), SITE(29477))}); invoke(t46339, NM(51), SITE(29478), nullptr, uint32_t(0)); })); t46337.next();) { const Value t46338 = listOf(t46337.now()); Value e_24620 = element(t46338, 0.0); Value q2_24621 = element(t46338, 1.0);
{
(void)({ const Value t46340 = c3_24612; invoke(t46340, NM(159), SITE(29479), nullptr, uint32_t(0)); });
for (Walk t46341(element(lit6_24613, e_24620)); t46341.next();) { const Value t46342 = listOf(t46341.now()); Value x2_24622 = element(t46342, 0.0); Value y2_24623 = element(t46342, 1.0);
(void)({ const Value t46343 = c3_24612; ({ const Value t46344[] = {Value((num(x2_24622) - 0.6)), Value((num(y2_24623) - 0.6)), Value(1.25), Value(1.25)}; invoke(t46343, NM(214), SITE(29480), t46344, uint32_t(4)); }); });
}
(void)({ const Value t46349 = ({ const Value t46345[] = {q2_24621, Value(({ double t46348 = (0.8 * num(get(L3_24591, NM(203), SITE(29481)))); (t46348 * num(({ const Value t46346 = L3_24591; ({ const Value t46347[] = {Value(0.5), Value(0.5)}; invoke(t46346, NM(269), SITE(29482), t46347, uint32_t(2)); }); }))); }))}; call(css12_24592, undefined, t46345, uint32_t(2)); }); set(c3_24612, NM(25), t46349, SITE(29483)); t46349; });
(void)({ const Value t46350 = c3_24612; invoke(t46350, NM(161), SITE(29484), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_24583, Value(600.0), 0)) {
{
(void)({ const Value t46351 = c3_24612; invoke(t46351, NM(159), SITE(29485), nullptr, uint32_t(0)); });
for (Walk t46352(lit6_24613); t46352.next();) { Value l_24624 = t46352.now();
for (Walk t46353(l_24624); t46353.next();) { const Value t46354 = listOf(t46353.now()); Value x2_24625 = element(t46354, 0.0); Value y2_24626 = element(t46354, 1.0);
(void)({ const Value t46355 = c3_24612; ({ const Value t46356[] = {Value((num(x2_24625) - 0.7)), Value((num(y2_24626) - 0.6)), Value(1.4), Value(1.0)}; invoke(t46355, NM(214), SITE(29486), t46356, uint32_t(4)); }); });
}
}
(void)({ const Value t46358 = ({ const Value t46357[] = {G.BLACK12_2307, Value(0.22)}; call(css12_24592, undefined, t46357, uint32_t(2)); }); set(c3_24612, NM(25), t46358, SITE(29487)); t46358; });
(void)({ const Value t46359 = c3_24612; invoke(t46359, NM(161), SITE(29488), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// r 83400
Value f2925(Value n3_25793, Value world_25765, Box* i_25789) { Globals& G = *now_; 
return ({ const Value t48751[] = {get(world_25765, NM(106), SITE(30829)), add(Value(2300.0), n3_25793), i_25789->v}; call(G.hash_224, undefined, t48751, uint32_t(3)); });
}
Value w2925(const Call& c) { (void)c; const Value world_25765 = c.fn->held_()[0]; Box* i_25789 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2925(c[0], world_25765, i_25789)); }
// id 88765
double f3026(Value k_26695, Value Q2_26682, Value i_26688) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t50944[] = {get(Q2_26682, NM(106), SITE(32040)), add(Value(7950.0), k_26695), i_26688}; call(G.hash_224, undefined, t50944, uint32_t(3)); }))));
}
// G16 91528
Value f3285(double X_28459, Value K_28446) { 
return ({ const Value t55008 = get(K_28446, NM(119), SITE(34538)); ({ const Value t55009[] = {Value(X_28459)}; invoke(t55008, NM(40), SITE(34539), t55009, uint32_t(1)); }); });
}
// lockPanels 91671
Value f3297(Value q2_28559) { Globals& G = *now_; 
Value l_28560 = Value(array());
{ Box* i_28561 = box(Value(0.0));
for (bool t55211 = false;; t55211 = true) { if (t55211) { i_28561 = box(i_28561->v); (i_28561->v = Value((num(i_28561->v) + 1.0)));
 } if (!({ Value t55212 = i_28561->v; less(t55212, get(q2_28559, NM(1585), SITE(34667)), 0); })) break;
{
Value x02_28562 = ({ Value t55213 = get(q2_28559, NM(1584), SITE(34668)); element(t55213, i_28561->v); }); Value x12_28563 = ({ Value t55214 = get(q2_28559, NM(1584), SITE(34669)); element(t55214, add(i_28561->v, Value(1.0))); }); double n3_28564 = Jround(({ double t55215 = (num(x12_28563) - num(x02_28562)); (t55215 / G.P12_2811); })); double W8_28565 = ((num(x12_28563) - num(x02_28562)) / n3_28564);
{ double j_28566 = 0.0;
for (; (j_28566 < n3_28564); (j_28566 = (j_28566 + 1.0))) {
{
Value k_28567 = ({ const Value t55217[] = {q2_28559, i_28561->v, Value(j_28566)}; call(G.panelAt_2826, undefined, t55217, uint32_t(3)); }); double raw_28568 = ({ double t55224 = Jmod(num(({ Value t55220 = ({ Value t55219 = ({ const Value t55218[] = {q2_28559}; call(G.sum2_2827, undefined, t55218, uint32_t(1)); }); add(t55219, Value((num(i_28561->v) * 5.0))); }); add(t55220, Value(j_28566)); })), 8.0); (t55224 + (!equal(k_28567, TX(2167)) ? 0.0 : (equal(({ Value t55222; t55222 = ({ const Value t55223 = get(q2_28559, NM(1583), SITE(34671)); if (t55223.none()) goto L55221; get(t55223, NM(56), SITE(34672)); }); L55221: t55222; }), TX(1784)) ? 8.0 : (less(get(q2_28559, NM(84), SITE(34670)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_28569 = num((equal(k_28567, TX(2168)) ? i_28561->v : Value(((equal(k_28567, TX(2167)) || equal(k_28567, TX(2187))) ? raw_28568 : (equal(k_28567, TX(2192)) ? Jmod(raw_28568, 2.0) : (equal(k_28567, TX(2191)) ? Jmod(raw_28568, 5.0) : 0.0))))));
(void)({ const Value t55225 = l_28560; ({ const Value t55226[] = {made(SHAPE(511), {i_28561->v, Value(j_28566), add(x02_28562, Value(((j_28566 + 0.5) * W8_28565))), Value(W8_28565), k_28567, glue({k_28567, TX(488), Value(sd_28569)}), Value(function(w3298, "paint", 1, {k_28567, Value(sd_28569), q2_28559, Value(reinterpret_cast<uint64_t>(i_28561), 0)}, 2))})}; invoke(t55225, NM(2), SITE(34673), t55226, uint32_t(1)); }); });
}
} }
}
} }
return l_28560;
}
// r 92814
Value f3334(double q2_28844, Value sd_28759, Value n3_28732, Box* e_28836, Box* i_28835) { Globals& G = *now_; 
return ({ const Value t55861[] = {sd_28759, add(({ double t55862 = (3030.0 + (num(n3_28732) * 4.0)); add(Value(t55862), e_28836->v); }), Value((q2_28844 * 50.0))), i_28835->v}; call(G.hash_224, undefined, t55861, uint32_t(3)); });
}
// function 94386
Value w3376(const Call& c) { (void)c;     Value q2_29125 = c[0]; 
return Value((truthy(get(q2_29125, NM(1632), SITE(35475))) ? 1.0 : 0.0));
}
// function 94658
Value w3405(const Call& c) { (void)c;     Value q2_29364 = c[0]; 
return Value(equal(get(q2_29364, NM(56), SITE(35773)), TX(41)));
}
// at14 101081
Value f3686(Value a2_31523, double b_31524, Value y_31525, Value q2_31495, Value v_31507, Value side7_31486, Box* y02_31509, Value out10_31472) { 
return listed({({ Value t62172 = ({ Value t62171 = get(q2_31495, NM(7), SITE(38334)); add(t62171, Value(({ Value t62170 = get(q2_31495, NM(128), SITE(38335)); (num(t62170) * num(add(v_31507, Value((num(side7_31486) * b_31524))))); }))); }); add(t62172, Value((num(get(q2_31495, NM(115), SITE(38336))) * num(a2_31523)))); }), add(Value(({ Value t62173 = y02_31509->v; (num(t62173) - num(get(out10_31472, NM(8), SITE(38337)))); })), y_31525), Value(({ Value t62176 = ({ Value t62175 = get(q2_31495, NM(108), SITE(38338)); add(t62175, Value(({ Value t62174 = get(q2_31495, NM(115), SITE(38339)); (num(t62174) * num(add(v_31507, Value((num(side7_31486) * b_31524))))); }))); }); (num(t62176) - (num(get(q2_31495, NM(128), SITE(38340))) * num(a2_31523))); }))});
}
// lo 101336
double f3697(Value p_31650) { 
return ((-num(get(p_31650, NM(1664), SITE(38450)))) - 0.5);
}
Value w3697(const Call& c) { (void)c;  return Value(f3697(c[0])); }
// function 101847
Value w3720(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_31737 = c.fn->held_()[0]; const Value at14_31743 = c.fn->held_()[1]; const Value wall4_31742 = c.fn->held_()[2]; const double l_31748 = num(c.fn->held_()[3]); const Value r_31749 = c.fn->held_()[4]; const double am_31754 = num(c.fn->held_()[5]); const double side__31756 = num(c.fn->held_()[6]); const double SPRING_31755 = num(c.fn->held_()[7]); const double sd_31741 = num(c.fn->held_()[8]); const Value L3_31731 = c.fn->held_()[9];  const Value t62683 = listOf(c[0]); Value y02_31783 = element(t62683, 0.0); Value y12_31784 = element(t62683, 1.0); Value i_31785 = c[1]; 

if (less(y02_31783, Value((5.7 + (num(get(B12_31737, NM(1678), SITE(38565))) * 0.5))), 3)) {
{
(void)f3721(l_31748, r_31749, 0.0, B12_31737, i_31785, at14_31743, y02_31783, y12_31784, wall4_31742, sd_31741, L3_31731);
return undefined;
}
}
(void)f3721(l_31748, Value((am_31754 - side__31756)), 0.0, B12_31737, i_31785, at14_31743, y02_31783, y12_31784, wall4_31742, sd_31741, L3_31731);
(void)f3721((am_31754 + side__31756), r_31749, 40.0, B12_31737, i_31785, at14_31743, y02_31783, y12_31784, wall4_31742, sd_31741, L3_31731);
if (less(y12_31784, Value(SPRING_31755), 2)) {
return undefined;
}
double m4_31787 = Jmax(12.0, (Jround((((2.0 * side__31756) / num(get(B12_31737, NM(891), SITE(38566)))) / 2.0)) * 2.0));
{ double k_31798 = 0.0;
for (; (k_31798 < m4_31787); (k_31798 = (k_31798 + 1.0))) {
{
Value a2_31799 = f3722(k_31798, m4_31787, am_31754, side__31756, SPRING_31755, B12_31737); Value b_31800 = f3722((k_31798 + 1.0), m4_31787, am_31754, side__31756, SPRING_31755, B12_31737); Value ya_31801 = ({ const Value t62685[] = {element(a2_31799, 1.0), y02_31783, y12_31784}; call(G.clamp4_220, undefined, t62685, uint32_t(3)); }); Value yb_31802 = ({ const Value t62686[] = {element(b_31800, 1.0), y02_31783, y12_31784}; call(G.clamp4_220, undefined, t62686, uint32_t(3)); });
if ((Jmin(num(ya_31801), num(yb_31802)) >= (num(y12_31784) - 0.001))) {
continue;
}
(void)({ Value t62693 = ({ const Value t62687[] = {element(a2_31799, 0.0), ya_31801}; call(at14_31743, undefined, t62687, uint32_t(2)); }); Value t62694 = ({ const Value t62688[] = {element(b_31800, 0.0), yb_31802}; call(at14_31743, undefined, t62688, uint32_t(2)); }); Value t62695 = ({ const Value t62689[] = {element(b_31800, 0.0), y12_31784}; call(at14_31743, undefined, t62689, uint32_t(2)); }); Value t62696 = ({ const Value t62690[] = {element(a2_31799, 0.0), y12_31784}; call(at14_31743, undefined, t62690, uint32_t(2)); }); f3718(t62693, t62694, t62695, t62696, ({ double t62692 = (60.0 + double(i32(({ double t62691 = k_31798; (t62691 + double(i32(num(i_31785)) & i32(1.0))); })) >> (u32(((m4_31787 > 12.0) ? 0.0 : 1.0)) & 31))); f3717(wall4_31742, i_31785, t62692, (num(add(y02_31783, y12_31784)) / 2.0), B12_31737, sd_31741); }), L3_31731); });
}
} }
return undefined;
}
// put6 102382
Value f3786(Value X_32388, Value z_32389, Value side7_32390, Value sc_32368, Value out10_32370) { Globals& G = *now_; 
Value p_32391 = ({ const Value t63541 = sc_32368; ({ const Value t63542[] = {X_32388, out10_32370}; invoke(t63541, NM(173), SITE(39001), t63542, uint32_t(2)); }); }); Value e_32392 = (less(side7_32390, Value(0.0), 0) ? get(p_32391, NM(1664), SITE(39002)) : get(p_32391, NM(1677), SITE(39003))); double o_32393 = Jmax(num(e_32392), (less(side7_32390, Value(0.0), 0) ? (num(z_32389) - 30.0) : (num(add(e_32392, z_32389)) - 35.6))); Value l_32394 = ({ const Value t63543[] = {p_32391, Value((num(side7_32390) * o_32393))}; call(G.bow2_3190, undefined, t63543, uint32_t(2)); });
return made(SHAPE(578), {({ Value t63544 = get(p_32391, NM(7), SITE(39004)); add(t63544, Value((num(get(p_32391, NM(128), SITE(39005))) * num(l_32394)))); }), ({ Value t63545 = get(p_32391, NM(108), SITE(39006)); add(t63545, Value((num(get(p_32391, NM(115), SITE(39007))) * num(l_32394)))); }), ({ const Value t63546 = sc_32368; ({ const Value t63547[] = {p_32391, side7_32390, Value(o_32393), X_32388}; invoke(t63546, NM(1166), SITE(39008), t63547, uint32_t(4)); }); })});
}
// cut3 105010
Value f3884(Value s2_33005, Value p_32993) { Globals& G = *now_; 
Value lo_33006 = Value(1000000000.0); Value hi_33007 = Value((-1000000000.0));
{ double i_33008 = 0.0;
for (; ({ double t64463 = i_33008; less(Value(t64463), lengthOf(p_32993, SITE(39381)), 0); }); (i_33008 = (i_33008 + 1.0))) {
{
Value q2_33009 = element(p_32993, i_33008); Value r_33010 = element(p_32993, ({ double t64464 = (i_33008 + 1.0); Jmod(t64464, num(lengthOf(p_32993, SITE(39382)))); })); double d_33011 = ({ Value t64465 = element(r_33010, 0.0); (num(t64465) - num(element(q2_33009, 0.0))); });
if ((std::fabs(d_33011) < 0.000001)) {
{
if ((std::fabs((num(element(q2_33009, 0.0)) - num(s2_33005))) < 0.002)) {
{
(void)(lo_33006 = ({ const Value t64466[] = {lo_33006, element(q2_33009, 1.0), element(r_33010, 1.0)}; call(G.min10_3331, undefined, t64466, uint32_t(3)); }));
(void)(hi_33007 = ({ const Value t64467[] = {hi_33007, element(q2_33009, 1.0), element(r_33010, 1.0)}; call(G.max10_3332, undefined, t64467, uint32_t(3)); }));
}
}
continue;
}
}
double u_33012 = ((num(s2_33005) - num(element(q2_33009, 0.0))) / d_33011);
if (((u_33012 < (-0.000001)) || (u_33012 > (1.0 + 0.000001)))) {
continue;
}
Value o_33013 = ({ Value t64469 = element(q2_33009, 1.0); add(t64469, Value((({ Value t64468 = element(r_33010, 1.0); (num(t64468) - num(element(q2_33009, 1.0))); }) * u_33012))); });
(void)(lo_33006 = ({ const Value t64470[] = {lo_33006, o_33013}; call(G.min10_3331, undefined, t64470, uint32_t(2)); }));
(void)(hi_33007 = ({ const Value t64471[] = {hi_33007, o_33013}; call(G.max10_3332, undefined, t64471, uint32_t(2)); }));
}
} }
return (({ Value t64472 = hi_33007; less(t64472, lo_33006, 3); }) ? listed({lo_33006, hi_33007}) : null);
}
// function 107540
Value w3967(const Call& c) { (void)c;     Value y_33628 = c[0]; Value i_33629 = c[1]; Value l_33630 = c[2]; 
return Value((!truthy(i_33629) || ((num(y_33628) - num(element(l_33630, (num(i_33629) - 1.0)))) > 0.12)));
}
// function 107998
Value w4061(const Call& c) { (void)c;   const Value r_34143 = c.fn->held_()[0];  Value o_34145 = c[0]; 
return Value((({ Value t66542 = element(o_34145, 0.0); equal(t66542, element(r_34143, 0.0)); }) && ({ Value t66543 = element(o_34145, 1.0); equal(t66543, element(r_34143, 1.0)); })));
}
// bone2 108516
Value f4121(Value l_34512, double T4_34513, Value col_34514, Value tone3_34504, double w_34507, Value c2_34501) { Globals& G = *now_; 
for (Walk t67161(listed({listed({({ const Value t67163[] = {G.DARK7_3457}; call(tone3_34504, undefined, t67163, uint32_t(1)); }), Value((T4_34513 + (w_34507 * 1.6)))}), listed({col_34514, Value(T4_34513)})})); t67161.next();) { const Value t67162 = listOf(t67161.now()); Value a2_34515 = element(t67162, 0.0); Value b_34516 = element(t67162, 1.0);
{
(void)({ const Value t67164 = a2_34515; set(c2_34501, NM(158), t67164, SITE(41612)); t67164; });
(void)({ const Value t67165 = b_34516; set(c2_34501, NM(162), t67165, SITE(41613)); t67165; });
(void)({ const Value t67166 = c2_34501; invoke(t67166, NM(159), SITE(41614), nullptr, uint32_t(0)); });
(void)({ const Value t67167 = l_34512; ({ const Value t67168[] = {Value(function(w4122, "", 2, {c2_34501}, 2))}; invoke(t67167, NM(21), SITE(41615), t67168, uint32_t(1)); }); });
(void)({ const Value t67169 = c2_34501; invoke(t67169, NM(163), SITE(41616), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// clocks 109780
Value f4214(Value A3_35126, Value st4_35127) { Globals& G = *now_; 
Value m3_35128 = get(get(A3_35126, NM(4), SITE(42312)), NM(92), SITE(42313)); Value s2_35129 = ({ Value t68363 = get(m3_35128, NM(77), SITE(42314)); add(t68363, get(G.TOWER3_3324, NM(83), SITE(42315))); });
if ((((!truthy(get(({ const Value t68364[] = {get(A3_35126, NM(4), SITE(42316))}; call(G.siteOf_3328, undefined, t68364, uint32_t(1)); }), NM(1701), SITE(42317))) || ({ Value t68365 = get(st4_35127, NM(122), SITE(42318)); equal(t68365, ({ 0.0; undefined; })); })) || ((num(s2_35129) - num(get(st4_35127, NM(77), SITE(42319)))) > 420.0)) || ({ Value t68366 = add(s2_35129, Value(8.0)); less(t68366, get(st4_35127, NM(77), SITE(42320)), 0); }))) {
return undefined;
}
Value H6_35130 = ({ const Value t68368 = A3_35126; Value t68367 = get(t68368, NM(1764), SITE(42321)); if (!truthy(t68367)) { t68367 = ({ const Value t68369[] = {Value(8.0)}; construct(G.Heap_3585, t68369, uint32_t(1)); }); set(t68368, NM(1764), t68367, SITE(42322)); } t68367; }); Value e_35131 = get(A3_35126, NM(805), SITE(42323)); double o0_35132 = ({ double t68370 = (G.EL2_3501 - 0.15); (t68370 - num(get(G.TOWER3_3324, NM(217), SITE(42324)))); });
(void)({ const double t68371 = 0.0; set(H6_35130, NM(115), Value(t68371), SITE(42325)); t68371; });
(void)({ const Value t68373 = ({ const Value t68372[] = {get(st4_35127, NM(122), SITE(42326))}; call(G.hands_3325, undefined, t68372, uint32_t(1)); }); ({ const Value t68374[] = {Value(function(w4216, "", 2, {H6_35130, Value(o0_35132), A3_35126, m3_35128, e_35131}, 2))}; invoke(t68373, NM(21), SITE(42327), t68374, uint32_t(1)); }); });
(void)({ const Value t68375 = get(A3_35126, NM(312), SITE(42328)); ({ const Value t68376[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t68375, NM(179), SITE(42329), t68376, uint32_t(2)); }); });
(void)({ const Value t68377 = get(A3_35126, NM(312), SITE(42330)); ({ const Value t68378[] = {TX(1763), get(H6_35130, NM(181), SITE(42331)), Value((num(get(H6_35130, NM(115), SITE(42332))) * 6.0))}; invoke(t68377, NM(790), SITE(42333), t68378, uint32_t(3)); }); });
return undefined;
}
Value w4214(const Call& c) { (void)c;  return Value(f4214(c[0], c[1])); }
// rear 112725
Value w4317(const Call& c) { (void)c;   const Value rear2_35721 = c.fn->held_()[0]; const Value base10_35711 = c.fn->held_()[1]; const double N8_35715 = num(c.fn->held_()[2]);  Value y_35743 = c[0]; 
return f4311(rear2_35721, y_35743, base10_35711, N8_35715);
}
// draw 112947
Value w4360(const Call& c) { Globals& G = *now_; (void)c;   const Value o_35993 = c.fn->held_()[0]; const Value A3_36001 = c.fn->held_()[1];  Value c2_36004 = c[0]; Value k_36005 = c[1]; Value alone_36006 = c[2]; 
(void)({ const Value t69533 = c2_36004; invoke(t69533, NM(31), SITE(43077), nullptr, uint32_t(0)); });
(void)({ Value t69538 = get(o_35993, NM(1393), SITE(43078)); double t69539 = (((-num(get(A3_36001, NM(534), SITE(43079)))) * 100.0) * num(k_36005)); double t69540 = (100.0 * num(k_36005)); f1633(c2_36004, t69538, Value(t69539), Value(0.0), Value(t69540), made(SHAPE(644), {Value(1.0), get(o_35993, NM(267), SITE(43080)), Value(function(w4361, "tone", 1, {}, 2)), TX(294), ({ const Value t69536 = ({ const Value t69535 = ({ const Value t69534 = get(A3_36001, NM(371), SITE(43081)); truthy(t69534) ? t69534 : get(A3_36001, NM(1092), SITE(43082)); }); !truthy(t69535) ? t69535 : Value(!truthy(get(o_35993, NM(540), SITE(43083)))); }); !truthy(t69536) ? t69536 : Value(!truthy(alone_36006)); }), (truthy(get(o_35993, NM(1783), SITE(43087))) ? ({ const Value t69537[] = {get(o_35993, NM(1393), SITE(43084)), get(get(o_35993, NM(267), SITE(43085)), NM(128), SITE(43086))}; call(G.racer_1334, undefined, t69537, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t69541 = c2_36004; invoke(t69541, NM(38), SITE(43088), nullptr, uint32_t(0)); });
return undefined;
}
// deep4 112996
double f4375(Value q2_36054, double k_36033) { 
return (({ Value t69618 = element(q2_36054, 1.0); (num(t69618) - num(element(q2_36054, 0.0))); }) / k_36033);
}
// function 113488
Value w4473(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36091 = c.fn->held_()[0]; const Value O2_36333 = c.fn->held_()[1];  Value z_36552 = c[0]; 
return (less(z_36552, element(({ const Value t70927 = get(E2_36091, NM(652), SITE(43834)); ({ const Value t70928[] = {Value((-1.0))}; invoke(t70927, NM(53), SITE(43835), t70928, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_36091, NM(206), SITE(43833))) ? ({ const Value t70922[] = {get(E2_36091, NM(206), SITE(43830)), z_36552}; call(G.line4_3618, undefined, t70922, uint32_t(2)); }) : Value(({ Value t70926 = ({ const Value t70923[] = {get(E2_36091, NM(652), SITE(43831)), z_36552}; call(G.line4_3618, undefined, t70923, uint32_t(2)); }); Jmax(num(t70926), num(element(({ const Value t70924 = O2_36333; ({ const Value t70925[] = {Value(Jmax(1.0, num(z_36552)))}; invoke(t70924, NM(53), SITE(43832), t70925, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// function 113598
Value w4500(const Call& c) { (void)c;   const double tw_36107 = num(c.fn->held_()[0]); const double kE_36109 = num(c.fn->held_()[1]); const double S37_36097 = num(c.fn->held_()[2]); const double sideY_36106 = num(c.fn->held_()[3]); const double th2_36108 = num(c.fn->held_()[4]); const double TT_36099 = num(c.fn->held_()[5]);  Value v_36719 = c[0]; 
return ({ double t71026 = (-num(element(v_36719, 0.0))); f4419(Value(t71026), element(v_36719, 1.0), Value(1.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); });
}
// function 113958
Value w4560(const Call& c) { (void)c;     Value p_37106 = c[0]; 
return element(p_37106, 1.0);
}
// function 114092
Value w4574(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37157 = c.fn->held_()[0]; const Value v_37158 = c.fn->held_()[1]; const double at14_37162 = num(c.fn->held_()[2]);   
(void)({ const Value t71450[] = {P14_37157, Value((num(element(v_37158, 1.0)) * 0.47)), add(element(v_37158, 0.0), Value(7.0)), Value(0.9), Value(0.3)}; call(G.seat_3636, undefined, t71450, uint32_t(5)); });
(void)f4552(P14_37157, Value(at14_37162), ({ const Value t71451[] = {element(v_37158, 0.0), element(v_37158, 2.0), Value(0.56)}; call(G.I_3623, undefined, t71451, uint32_t(3)); }), Value(0.82), 0.62);
return undefined;
}
// function 114670
Value w4580(const Call& c) { (void)c;   const Value q2_37177 = c.fn->held_()[0]; const Value P14_37183 = c.fn->held_()[1];   
return ({ Value t71545; t71545 = ({ const Value t71546 = q2_37177; const Value t71547 = get(t71546, NM(670), SITE(44111)); if (t71547.none()) goto L71544; ({ const Value t71548[] = {P14_37183}; call(t71547, t71546, t71548, uint32_t(1)); }); }); L71544: t71545; });
}
// function 116154
Value w4591(const Call& c) { (void)c;     Value v_37231 = c[0]; 
return Value((num(v_37231) * 0.7));
}
// on13 137142
Value f4698(Value r_37855, double deg_37856, Value B12_37831) { 
double a2_37857 = ((deg_37856 * M_PI) / 180.0);
return listed({({ Value t73255 = get(B12_37831, NM(126), SITE(45094)); add(t73255, Value((num(r_37855) * std::sin(a2_37857)))); }), ({ Value t73256 = get(B12_37831, NM(53), SITE(45095)); add(t73256, Value((num(r_37855) * std::cos(a2_37857)))); })});
}
// real2 150932
Value w4802(const Call& c) { Globals& G = *now_; (void)c;     Value lists_38552 = restArgs(c, 0); 
if (G.REAL_4560) {
{
for (Walk t74575(({ const Value t74576 = lists_38552; invoke(t74576, NM(637), SITE(45904), nullptr, uint32_t(0)); })); t74575.next();) { Value c2_38553 = t74575.now();
if (truthy(({ Value t74577 = G.NAMES11_4561; element(t74577, get(c2_38553, NM(110), SITE(45905))); }))) {
{
for (Walk t74578(listed({get(c2_38553, NM(470), SITE(45906)), get(c2_38553, NM(1169), SITE(45907))})); t74578.next();) { Value v_38554 = t74578.now();
if (truthy(v_38554)) {
(void)({ const Value t74580 = ({ Value t74579 = G.NAMES11_4561; element(t74579, get(c2_38553, NM(110), SITE(45908))); }); set(v_38554, NM(64), t74580, SITE(45909)); t74580; });
}
}
}
}
}
}
}
return undefined;
}
// function 150978
Value w4805(const Call& c) { (void)c;   Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_38645 = c.fn->held_()[1]; const Value c2_38643 = c.fn->held_()[2];  Value x_38648 = c[0]; 
return ({ const bool t74604 = equal(get(element(FAULTS2_38558->v, get(x_38648, NM(181), SITE(45974))), NM(1785), SITE(45975)), TX(51)); !t74604 ? Value(t74604) : ({ const Value t74603 = ({ const Value t74599 = get(o_38645, NM(1911), SITE(45976)); ({ const Value t74600[] = {Value(function(w4806, "", 1, {x_38648}, 2))}; invoke(t74599, NM(55), SITE(45977), t74600, uint32_t(1)); }); }); truthy(t74603) ? t74603 : Value(!truthy(({ const Value t74601 = get(get(c2_38643, NM(449), SITE(45978)), NM(1558), SITE(45979)); ({ const Value t74602[] = {get(x_38648, NM(181), SITE(45980))}; invoke(t74601, NM(277), SITE(45981), t74602, uint32_t(1)); }); }))); }); });
}
// function 155522
Value w5200(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39873 = c.fn->held_()[0];  Value c2_39925 = c[0]; 
return ({ const Value t78997[] = {s2_39873, ({ Obj* t78998 = object(1); copyInto(t78998, c2_39925); Value{t78998}; })}; call(G.guard_4858, undefined, t78997, uint32_t(2)); });
}
// hint 155543
Value w5208(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39938 = c[0]; Value screen5_39939 = c[1]; Value arg_39940 = c[2]; 
if ((!equal(screen5_39939, TX(3621)) && (less(get(get(s2_39938, NM(1912), SITE(50302)), NM(962), SITE(50303)), Value(2.0), 1) || less(get(s2_39938, NM(395), SITE(50304)), Value(1.0), 1)))) {
return TX(2);
}
Value e_39941 = get(s2_39938, NM(2034), SITE(50305));
if (truthy(e_39941)) {
return (equal(get(e_39941, NM(1755), SITE(50316)), TX(512)) ? (truthy(get(e_39941, NM(1737), SITE(50306))) ? TX(3667) : TX(3668)) : ((!equal(get(e_39941, NM(1755), SITE(50314)), TX(3316)) || !truthy(get(e_39941, NM(2052), SITE(50315)))) ? TX(2) : ((less(get(e_39941, NM(2090), SITE(50311)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t79030[] = {({ const Value t79032 = ({ const Value t79031[] = {s2_39938}; call(G.carOf_4810, undefined, t79031, uint32_t(1)); }); truthy(t79032) ? t79032 : made(SHAPE(828), {Value(array())}); }), get(e_39941, NM(1337), SITE(50312)), ({ const Value t79033[] = {e_39941}; call(G.groundOf_4700, undefined, t79033, uint32_t(1)); })}; call(G.lastRuns_4706, undefined, t79030, uint32_t(3)); }), SITE(50313)))) ? (truthy(get(e_39941, NM(857), SITE(50308))) ? TX(3669) : glue({TX(3670), ({ const Value t79028[] = {get(e_39941, NM(110), SITE(50307))}; call(G.marked_4626, undefined, t79028, uint32_t(1)); }), TX(2801)})) : (truthy(get(e_39941, NM(857), SITE(50310))) ? TX(2) : glue({TX(3671), ({ const Value t79029[] = {get(e_39941, NM(110), SITE(50309))}; call(G.marked_4626, undefined, t79029, uint32_t(1)); }), TX(3672)})))));
}
if (equal(screen5_39939, TX(2892))) {
return (truthy(({ const Value t79038 = get(s2_39938, NM(2025), SITE(50327)); truthy(t79038) ? t79038 : get(s2_39938, NM(1993), SITE(50328)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_39938, NM(1391), SITE(50324)), SITE(50325))) && !truthy(get(s2_39938, NM(2026), SITE(50326)))) ? TX(3673) : (truthy(({ const Value t79037 = ({ const Value t79036 = get(get(s2_39938, NM(1912), SITE(50317)), NM(962), SITE(50318)); truthy(t79036) ? t79036 : Value((!truthy(get(s2_39938, NM(2026), SITE(50319))) && !truthy(({ const Value t79034 = get(s2_39938, NM(1391), SITE(50320)); ({ const Value t79035[] = {Value(function(w5209, "", 1, {s2_39938}, 2))}; invoke(t79034, NM(55), SITE(50321), t79035, uint32_t(1)); }); })))); }); truthy(t79037) ? t79037 : Value(!truthy(get(element(get(f5175(s2_39938), NM(2159), SITE(50322)), 1.0), NM(2006), SITE(50323)))); })) ? TX(2) : f5205(s2_39938))));
}
if (equal(screen5_39939, TX(3634))) {
return (truthy(lengthOf(get(s2_39938, NM(1391), SITE(50329)), SITE(50330))) ? TX(2) : TX(3674));
}
if (equal(screen5_39939, TX(3621))) {
{
Value q2_39943 = f5076(s2_39938, arg_39940); Value c2_39944 = ({ const Value t79041 = get(s2_39938, NM(2026), SITE(50331)); truthy(t79041) ? t79041 : element(({ const Value t79039 = get(s2_39938, NM(1391), SITE(50332)); ({ const Value t79040[] = {Value(function(w5210, "", 1, {q2_39943}, 2))}; invoke(t79039, NM(52), SITE(50333), t79040, uint32_t(1)); }); }), 0.0); }); double late3_39945 = (truthy(({ const Value t79048 = c2_39944; !truthy(t79048) ? t79048 : get(q2_39943, NM(2092), SITE(50338)); })) ? ({ Value t79047 = ({ const Value t79042[] = {c2_39944}; call(G.expected_4707, undefined, t79042, uint32_t(1)); }); (num(t79047) - num(({ const Value t79043 = global(NM(14), SITE(50334)); ({ Arr* t79044 = array(1); spread(t79044, ({ const Value t79045 = get(q2_39943, NM(1391), SITE(50335)); ({ const Value t79046[] = {Value(function(w5211, "", 1, {}, 2))}; invoke(t79045, NM(16), SITE(50336), t79046, uint32_t(1)); }); })); const Value t79044r = invoke(t79043, NM(287), SITE(50337), t79044->a, uint32_t(t79044->n)); keep(t79044); t79044r; }); }))); }) : 0.0);
if ((late3_39945 > 0.4)) {
return glue({TX(3675), ((late3_39945 > 1.5) ? add(Value(Jround(late3_39945)), TX(3676)) : TX(3677)), TX(3678)});
}
return (truthy(({ const Value t79054 = ({ const Value t79053 = ({ const bool t79052 = !truthy(({ Value t79050; t79050 = ({ const Value t79051 = q2_39943; if (t79051.none()) goto L79049; get(t79051, NM(2052), SITE(50339)); }); L79049: t79050; })); t79052 ? Value(t79052) : get(q2_39943, NM(857), SITE(50340)); }); truthy(t79053) ? t79053 : Value(less(get(get(s2_39938, NM(1912), SITE(50341)), NM(962), SITE(50342)), Value(2.0), 1)); }); truthy(t79054) ? t79054 : Value(less(get(s2_39938, NM(395), SITE(50343)), Value(1.0), 1)); })) ? TX(2) : TX(3679));
}
}
return TX(2);
}
// function 156615
Value w5282(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p2_40203 = c[0]; 
(void)({ const Value t79667[] = {p2_40203, made(SHAPE(843), {Value(1.0), ({ const Value t79668 = get(s2_40123, NM(2178), SITE(50718)); !t79668.none() ? t79668 : Value(3.0); })})}; call(G.pizza_1531, undefined, t79667, uint32_t(2)); });
return undefined;
}
// man 157306
Value f5320(Value t_40363, Value who4_40364, Value keys4_40365, Value base10_40366) { Globals& G = *now_; if (missing(base10_40366)) base10_40366 = Value(object()); 
double n3_40367 = 0.0;
while ((({ double t80032 = (n3_40367 + 1.0); less(Value(t80032), lengthOf(keys4_40365, SITE(50978)), 0); }) && less(element(element(keys4_40365, (n3_40367 + 1.0)), 0.0), t_40363, 2))) {
(n3_40367 = (n3_40367 + 1.0));
}
const Value t80033 = listOf(element(keys4_40365, n3_40367)); Value t0_40368 = element(t80033, 0.0); Value x02_40369 = element(t80033, 1.0); Value pose3_40370 = element(t80033, 2.0); Value t80034 = element(t80033, 3.0); if (t80034.undef()) t80034 = Value(object()); Value o_40371 = t80034; Value nx_40372 = element(keys4_40365, (n3_40367 + 1.0)); Value m3_40373 = ({ Obj* t80035 = object(7); t80035->put(NM(909), who4_40364); t80035->put(NM(7), x02_40369); t80035->put(NM(113), pose3_40370); t80035->put(NM(122), Value((num(t_40363) - num(t0_40368)))); t80035->put(NM(114), Value(1.0)); copyInto(t80035, base10_40366); copyInto(t80035, o_40371); Value{t80035}; });
if (truthy(({ const Value t80036 = nx_40372; !truthy(t80036) ? t80036 : Value((std::fabs((num(element(nx_40372, 1.0)) - num(x02_40369))) > 0.02)); }))) {
{
Value u_40374 = (truthy(get(o_40371, NM(969), SITE(50979))) ? ({ const Value t80037[] = {t_40363, t0_40368, element(nx_40372, 0.0)}; call(G.S15_4916, undefined, t80037, uint32_t(3)); }) : ({ const Value t80038[] = {Value(({ double t80039 = (num(t_40363) - num(t0_40368)); (t80039 / (num(element(nx_40372, 0.0)) - num(t0_40368))); }))}; call(G.clamp33_4914, undefined, t80038, uint32_t(1)); }));
(void)({ const Value t80041 = ({ const Value t80040[] = {x02_40369, element(nx_40372, 1.0), u_40374}; call(G.mix20_4913, undefined, t80040, uint32_t(3)); }); set(m3_40373, NM(7), t80041, SITE(50980)); t80041; });
if (!truthy(get(o_40371, NM(969), SITE(50981)))) {
{
(void)({ const double t80043 = ({ double t80042 = ((num(get(m3_40373, NM(7), SITE(50982))) - num(x02_40369)) / 0.42); (t80042 * Jsign((num(element(nx_40372, 1.0)) - num(x02_40369)))); }); set(m3_40373, NM(111), Value(t80043), SITE(50983)); t80043; });
(void)({ const double t80044 = Jsign((num(element(nx_40372, 1.0)) - num(x02_40369))); set(m3_40373, NM(114), Value(t80044), SITE(50984)); t80044; });
if (truthy(get(o_40371, NM(533), SITE(50985)))) {
{
(void)({ const double t80045 = (-num(get(m3_40373, NM(114), SITE(50986)))); set(m3_40373, NM(114), Value(t80045), SITE(50987)); t80045; });
(void)({ const double t80046 = (-num(get(m3_40373, NM(111), SITE(50988)))); set(m3_40373, NM(111), Value(t80046), SITE(50989)); t80046; });
}
}
}
}
}
}
return m3_40373;
}
Value w5320(const Call& c) { (void)c;  return Value(f5320(c[0], c[1], c[2], c[3])); }
// function 157951
Value w5382(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40608 = c[0]; 
(void)({ const Value t80546 = p2_40608; ({ const Value t80547[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4030)}; invoke(t80546, NM(126), SITE(51258), t80547, uint32_t(5)); }); });
(void)({ const Value t80548 = p2_40608; ({ const Value t80549[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4031), Value(0.008)}; invoke(t80548, NM(183), SITE(51259), t80549, uint32_t(3)); }); });
Box* a2_40609 = box(Value(0.07));
(void)({ const Value t80552 = ({ const Value t80550 = G.SIZES2_4976; ({ const Value t80551[] = {listed({Value(0.112)})}; invoke(t80550, NM(386), SITE(51260), t80551, uint32_t(1)); }); }); ({ const Value t80553[] = {Value(function(w5383, "", 2, {Value(reinterpret_cast<uint64_t>(a2_40609), 0), p2_40608}, 2))}; invoke(t80552, NM(21), SITE(51261), t80553, uint32_t(1)); }); });
return undefined;
}
// function 158946
Value w5472(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p2_40918 = c[0]; 
(void)({ const Value t81461 = p2_40918; ({ const Value t81462[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t81461, NM(315), SITE(51715), t81462, uint32_t(3)); }); });
(void)({ const Value t81463 = p2_40918; ({ const Value t81464[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t81465[] = {TX(4165)}; call(dim12_40810, undefined, t81465, uint32_t(1)); }), G.INK11_5012, Value(0.03)}; invoke(t81463, NM(126), SITE(51716), t81464, uint32_t(7)); }); });
(void)({ const Value t81466 = p2_40918; ({ const Value t81467[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t81468[] = {TX(4166)}; call(dim12_40810, undefined, t81468, uint32_t(1)); }), G.INK11_5012, Value(0.02)}; invoke(t81466, NM(126), SITE(51717), t81467, uint32_t(7)); }); });
(void)({ const Value t81469 = p2_40918; ({ const Value t81470[] = {TX(4167), Value(0.26), Value(0.1), Value(0.07), ({ const Value t81471[] = {TX(4166)}; call(dim12_40810, undefined, t81471, uint32_t(1)); })}; invoke(t81469, NM(122), SITE(51718), t81470, uint32_t(5)); }); });
return undefined;
}
// function 159645
Value w5518(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_41048 = c.fn->held_()[0]; const double L3_41045 = num(c.fn->held_()[1]);   
return ({ const Value t81959[] = {p3_41048, Value(L3_41045), TX(3779)}; call(G.spanner_1527, undefined, t81959, uint32_t(3)); });
}
// function 159651
Value w5520(const Call& c) { (void)c;     Value p3_41050 = c[0]; 
(void)({ const Value t81964 = p3_41050; ({ const Value t81965[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4072), Value(1.0), Value(0.012)}; invoke(t81964, NM(126), SITE(51991), t81965, uint32_t(7)); }); });
(void)({ const Value t81966 = p3_41050; ({ const Value t81967[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1697), Value(0.012)}; invoke(t81966, NM(183), SITE(51992), t81967, uint32_t(3)); }); });
return undefined;
}
// function 159975
Value w5548(const Call& c) { (void)c;   const Value t_41095 = c.fn->held_()[0];  Value p2_41114 = c[0]; 
double a2_41115 = (0.16 * std::sin((num(t_41095) * 0.5)));
(void)({ const Value t82153 = p2_41114; ({ const Value t82154[] = {Value(a2_41115), Value(0.0), Value(function(w5549, "", 1, {t_41095}, 2)), Value(0.0), Value(((std::cos((num(t_41095) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t82153, NM(431), SITE(52108), t82154, uint32_t(6)); }); });
return undefined;
}
// view 160813
Value w5600(const Call& c) { Globals& G = *now_; (void)c;   const double t1_41250 = num(c.fn->held_()[0]); const Value P14_41248 = c.fn->held_()[1];  Value t_41262 = c[0]; 
return (less(t_41262, Value(t1_41250), 0) ? listed({({ const Value t82598[] = {Value((num(get(P14_41248, NM(128), SITE(52310))) - 1.4)), Value((num(get(P14_41248, NM(128), SITE(52311))) - 0.3)), ({ const Value t82599[] = {t_41262, Value(2.0), Value(t1_41250)}; call(G.S19_5083, undefined, t82599, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82598, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P14_41248, NM(128), SITE(52312))) - 0.2)), Value(1.15), Value(1.35)}));
}
// folds2 160922
Value f5616(Value c2_41316, Value d_41317) { 
const Value t82694 = c2_41316; needObject(t82694); Value P14_41318 = get(t82694, NM(633), SITE(52380)); Value G16_41319 = get(t82694, NM(425), SITE(52381)); Value X_41320 = add(get(G16_41319, NM(532), SITE(52382)), Value(0.42)); double t0_41321 = 5.0; double t1_41322 = 6.5; double len2_41323 = 15.4; Value f3_41324 = get(G16_41319, NM(359), SITE(52383)); double mid5_41325 = (num(add(add(get(G16_41319, NM(534), SITE(52384)), X_41320), Value(1.05))) / 2.0);
return made(SHAPE(894), {Value(len2_41323), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len2_41323 - 0.1)), Value(function(w5617, "view", 1, {Value(mid5_41325), f3_41324}, 2)), listed({listed({Value(1.4), TX(2776), TX(4401)}), listed({Value(9.0), TX(2776), TX(4402)})}), listed({listed({Value(0.8), TX(4403), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4403), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4403), Value(1.0), Value(0.3)}), listed({Value((t0_41321 - 0.3)), TX(4404), Value(6.0), Value(0.7), Value(t1_41322)}), listed({Value(t1_41322), TX(4405), Value(3.0), Value(0.7)}), listed({Value((t1_41322 + 0.01)), TX(3937), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1015), Value(0.0), Value(0.3)})}), Value(function(w5618, "at", 1, {Value(t0_41321), Value(t1_41322), X_41320, G16_41319, d_41317, f3_41324}, 0))});
}
Value w5616(const Call& c) { (void)c;  return Value(f5616(c[0], c[1])); }
// view 160993
Value w5637(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41386 = c.fn->held_()[0]; const double mid5_41390 = num(c.fn->held_()[1]);  Value t_41394 = c[0]; 
return (truthy(({ const Value t82781[] = {t_41394, Value(8.6), Value(10.6)}; call(G.on6_5084, undefined, t82781, uint32_t(3)); })) ? listed({add(get(G16_41386, NM(532), SITE(52465)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid5_41390), Value(1.1), ({ const Value t82779[] = {Value(1.2), Value(1.32), ({ const Value t82780[] = {t_41394, Value(4.0), Value(5.4)}; call(G.S19_5083, undefined, t82780, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82779, uint32_t(3)); })}));
}
// function 161660
Value w5807(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41984 = c.fn->held_()[0]; const double down5_41996 = num(c.fn->held_()[1]);  Value p3_42005 = c[0]; 
return ({ const Value t83881[] = {p3_42005, made(SHAPE(850), {get(G16_41984, NM(116), SITE(53173)), Value((down5_41996 > 0.5))})}; call(G.gearbox_1514, undefined, t83881, uint32_t(2)); });
}
// function 164484
Value w5941(const Call& c) { Globals& G = *now_; (void)c;   const Value X_42565 = c.fn->held_()[0]; const Value Y_42564 = c.fn->held_()[1]; const double h4_42549 = num(c.fn->held_()[2]); const bool open11_42574 = truthy(c.fn->held_()[3]); const bool first3_42547 = truthy(c.fn->held_()[4]); const double g_42568 = num(c.fn->held_()[5]); const double land_42572 = num(c.fn->held_()[6]); const double ly2_42573 = num(c.fn->held_()[7]); const Value t_42558 = c.fn->held_()[8]; const Value P14_42545 = c.fn->held_()[9];  Value p_42576 = c[0]; 
(void)({ const Value t84871 = p_42576; ({ const Value t84872[] = {X_42565, Y_42564, Value(function(w5942, "", 1, {Value(h4_42549), Value(open11_42574), Value(first3_42547)}, 2))}; invoke(t84871, NM(431), SITE(53870), t84872, uint32_t(3)); }); });
if (open11_42574) {
(void)({ const Value t84873 = p_42576; ({ const Value t84874[] = {((g_42568 < land_42572) ? add(X_42565, Value((0.5 * g_42568))) : ({ Value t84876 = add(X_42565, Value((0.5 * land_42572))); add(t84876, Value((0.22 * num(({ const Value t84875[] = {Value(((g_42568 - land_42572) / 0.6))}; call(G.clamp44_5249, undefined, t84875, uint32_t(1)); }))))); })), Value(ly2_42573), Value(function(w5943, "", 1, {Value(h4_42549)}, 2)), Value(((g_42568 < land_42572) ? (g_42568 * 5.0) : (land_42572 * 5.0)))}; invoke(t84873, NM(431), SITE(53871), t84874, uint32_t(4)); }); });
}
if (!first3_42547) {
{ Box* n3_42579 = box(Value(0.0));
for (bool t84877 = false;; t84877 = true) { if (t84877) { n3_42579 = box(n3_42579->v); (n3_42579->v = Value((num(n3_42579->v) + 1.0)));
 } if (!less(n3_42579->v, Value(34.0), 0)) break;
{
double s2_42580 = ({ double t84878 = (num(t_42558) - 2.6); (t84878 - (Jmod(num(n3_42579->v), 9.0) * 0.16)); });
if ((s2_42580 < 0.0)) {
continue;
}
double yy_42581 = (3.1 - (s2_42580 * (0.55 + (Jmod(num(n3_42579->v), 5.0) * 0.1))));
if ((yy_42581 > 0.02)) {
(void)({ const Value t84879 = p_42576; ({ const Value t84880[] = {Value(({ double t84882 = ({ double t84881 = (num(get(P14_42545, NM(126), SITE(53872))) - 0.8); (t84881 + ((Jmod((num(n3_42579->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t84882 + (0.1 * std::sin(num(add(Value((s2_42580 * 3.0)), n3_42579->v))))); })), Value(yy_42581), Value(function(w5944, "", 1, {Value(reinterpret_cast<uint64_t>(n3_42579), 0)}, 2)), add(Value((s2_42580 * 4.0)), n3_42579->v)}; invoke(t84879, NM(431), SITE(53873), t84880, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// restage 173104
Value f6042() { Globals& G = *now_; 
if (truthy(get(G.S36_5579, NM(1783), SITE(54901)))) {
{
if (truthy(({ Value t85980; t85980 = ({ const Value t85981 = get(G.S36_5579, NM(336), SITE(54902)); if (t85981.none()) goto L85979; get(t85981, NM(329), SITE(54903)); }); L85979: t85980; }))) {
(void)f6066(TX(4802), undefined);
}
return undefined;
}
}
(void)({ Value t85984 = G.S36_5579; ({ const double t85983 = ({ const double t85982 = 0.0; set(G.S36_5579, NM(1865), Value(t85982), SITE(54904)); t85982; }); set(t85984, NM(535), Value(t85983), SITE(54905)); t85983; }); });
(void)call(G.pedals_5626, undefined, nullptr, uint32_t(0));
Value t_42977 = get(G.host3_5560, NM(939), SITE(54906)); bool dead2_42978 = less(get(t_42977, NM(1839), SITE(54907)), Value(0.0), 2);
(void)({ const Value t85985 = G.host3_5560; ({ const Value t85986[] = {TX(4803)}; invoke(t85985, NM(2317), SITE(54908), t85986, uint32_t(1)); }); });
if ((less(get(get(G.S36_5579, NM(2327), SITE(54909)), NM(2328), SITE(54910)), Value(2.0), 0) && (((less(get(t_42977, NM(1839), SITE(54911)), Value(100.0), 0) || less(get(t_42977, NM(1846), SITE(54912)), Value(100.0), 0)) || less(get(t_42977, NM(1695), SITE(54913)), Value(100.0), 0)) || less(get(t_42977, NM(1920), SITE(54914)), Value(0.0), 1)))) {
{
(void)f6022();
if ((equal(get(get(G.S36_5579, NM(2327), SITE(54915)), NM(2328), SITE(54916)), Value(0.0)) && dead2_42978)) {
(void)({ const Value t85987 = G.host3_5560; ({ const Value t85988[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t85987, NM(2317), SITE(54917), t85988, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_5579, NM(2327), SITE(54918)), NM(2328), SITE(54919)), Value(0.0)) && !dead2_42978) && equal(get(t_42977, NM(1755), SITE(54920)), Value(5.0))) && !less(get(t_42977, NM(1394), SITE(54921)), Value(0.0), 1))) {
(void)({ const Value t85989 = G.host3_5560; ({ const Value t85990[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t85989, NM(2317), SITE(54922), t85990, uint32_t(2)); }); });
}
(void)f6031();
if (({ ({ Value t85993 = G.S36_5579; ({ const Value t85992 = add(({ const Value t85991 = get(G.S36_5579, NM(1449), SITE(54923)); truthy(t85991) ? t85991 : Value(0.0); }), Value(1.0)); set(t85993, NM(1449), t85992, SITE(54924)); t85992; }); }); ((Jmod(num(get(G.S36_5579, NM(1449), SITE(54925))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t85995; t85995 = ({ const Value t85996 = get(G.S36_5579, NM(2343), SITE(54926)); if (t85996.none()) goto L85994; get(t85996, NM(110), SITE(54927)); }); L85994: t85995; }), null) && ({ Value t85997 = get(get(G.S36_5579, NM(2343), SITE(54928)), NM(110), SITE(54929)); !equal(t85997, get(G.S36_5579, NM(110), SITE(54930))); }))) {
{
(void)({ const Value t85998 = G.pa_5561; ({ const Value t85999[] = {Value(1.0), Value(0.4), TX(26), add(TX(2525), ({ const Value t86000[] = {get(G.S36_5579, NM(110), SITE(54931))}; call(G.engineOf_88, undefined, t86000, uint32_t(1)); }))}; invoke(t85998, NM(967), SITE(54932), t85999, uint32_t(4)); }); });
(void)({ const Value t86001 = G.pa_5561; ({ const Value t86002[] = {Value(1.0), Value(0.3), TX(4804), add(TX(2525), ({ const Value t86003[] = {get(get(G.S36_5579, NM(2343), SITE(54933)), NM(110), SITE(54934))}; call(G.engineOf_88, undefined, t86003, uint32_t(1)); }))}; invoke(t86001, NM(967), SITE(54935), t86002, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t86006 = Jmod(num(get(G.S36_5579, NM(1449), SITE(54936))), 2.0); !truthy(t86006) ? Value(t86006) : ({ const Value t86004 = G.pa_5561; ({ const Value t86005[] = {add(TX(4805), get(G.S36_5579, NM(110), SITE(54937)))}; invoke(t86004, NM(57), SITE(54938), t86005, uint32_t(1)); }); }); }))) {
(void)({ const Value t86007 = G.pa_5561; ({ const Value t86008[] = {Value(1.0), Value(0.4), add(TX(4805), get(G.S36_5579, NM(110), SITE(54939)))}; invoke(t86007, NM(967), SITE(54940), t86008, uint32_t(3)); }); });
} else {
(void)({ const Value t86009 = G.pa_5561; ({ const Value t86010[] = {Value(1.0), Value(0.4), TX(26), add(TX(2525), ({ const Value t86011[] = {get(G.S36_5579, NM(110), SITE(54941))}; call(G.engineOf_88, undefined, t86011, uint32_t(1)); }))}; invoke(t86009, NM(967), SITE(54942), t86010, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6042(const Call& c) { (void)c;  return Value(f6042()); }
// function 175024
Value w6079(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_43065 = c.fn->held_()[0]; const Value used_43066 = c.fn->held_()[1];  const Value t86555 = listOf(c[0]); Value a2_43072 = element(t86555, 0.0); Value q2_43073 = element(t86555, 1.0); 
return listed({a2_43072, (isIn(a2_43072, own8_43065) ? element(own8_43065, a2_43072) : ({ const Value t86559 = ({ const Value t86557 = ({ const Value t86556[] = {q2_43073}; call(G.codes_4546, undefined, t86556, uint32_t(1)); }); ({ const Value t86558[] = {Value(function(w6080, "", 1, {used_43066}, 2))}; invoke(t86557, NM(52), SITE(55500), t86558, uint32_t(1)); }); }); invoke(t86559, NM(17), SITE(55501), nullptr, uint32_t(0)); }))});
}
// getContext 10
Value w6100(const Call& c) { (void)c;      
return null;
}
// setCar 837
Value w6218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43531 = c[0]; 
(void)({ const Value t88271 = car3_43531; set(self, NM(930), t88271, SITE(57350)); t88271; });
(void)({ const Value t88279 = listed({listed({TX(5103), TX(5106), Value((num(get(car3_43531, NM(1844), SITE(57351))) * 1.1)), get(G.C_30, NM(857), SITE(57352)), Value(0.0), Value(1.0), TX(5084)}), listed({TX(5104), TX(5107), get(car3_43531, NM(2310), SITE(57353)), get(G.C_30, NM(899), SITE(57354)), Value(0.0), get(G.U_21, NM(135), SITE(57355)), get(G.U_21, NM(115), SITE(57356))}), listed({TX(5105), TX(4952), Value(1.0), get(G.C_30, NM(1865), SITE(57357)), Value(0.0), Value(100.0), TX(4815)}), listed({TX(4892), TX(5108), Value(1.0), get(G.C_30, NM(535), SITE(57358)), Value(0.0), Value(100.0), TX(4815)}), (equal(get(car3_43531, NM(2020), SITE(57374)), TX(3028)) ? (truthy(get(car3_43531, NM(1441), SITE(57365))) ? listed({TX(5042), TX(2671), get(car3_43531, NM(2307), SITE(57359)), get(G.C_30, NM(1913), SITE(57360)), Value(0.0), element(get(get(G.U_21, NM(554), SITE(57361)), NM(2434), SITE(57362)), 0.0), ({ const Value t88272 = G.U_21; ({ const Value t88273[] = {TX(2672)}; invoke(t88272, NM(64), SITE(57363), t88273, uint32_t(1)); }); })}) : listed({TX(1356), TX(5109), Value(1.6), get(G.C_30, NM(1913), SITE(57364)), Value((-1.6)), Value(1.0), TX(1356)})) : listed({TX(4902), TX(5058), Value((num(get(car3_43531, NM(1913), SITE(57366))) * 1.8)), get(G.C_30, NM(1913), SITE(57367)), Value(0.0), element(get(get(G.U_21, NM(554), SITE(57368)), NM(1913), SITE(57369)), 0.0), ({ const Value t88274 = G.U_21; ({ const Value t88275[] = {TX(4902)}; invoke(t88274, NM(64), SITE(57370), t88275, uint32_t(1)); }); }), ({ const Value t88276 = element(get(get(G.U_21, NM(554), SITE(57371)), NM(1913), SITE(57372)), 2.0); truthy(t88276) ? t88276 : Value(0.0); }), ({ const Value t88277 = G.U_21; ({ const Value t88278[] = {TX(4902), Value(2.0)}; invoke(t88277, NM(2438), SITE(57373), t88278, uint32_t(2)); }); })}))}); set(self, NM(401), t88279, SITE(57375)); t88279; });
(void)({ const Value t88280 = self; invoke(t88280, NM(178), SITE(57376), nullptr, uint32_t(0)); });
(void)({ const bool t88281 = true; set(get(self, NM(77), SITE(57377)), NM(2362), Value(t88281), SITE(57378)); t88281; });
return undefined;
}
// function 1179
Value w6270(const Call& c) { (void)c;   const Value p_43812 = c.fn->held_()[0];  Value f3_43817 = c[0]; Value i_43818 = c[1]; 
return ({ const Value t88747 = p_43812; ({ const Value t88748[] = {Value(((num(i_43818) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_43817, TX(5179)}; invoke(t88747, NM(2513), SITE(57733), t88748, uint32_t(7)); }); });
}
// function 1341
Value w6284(const Call& c) { (void)c;   const Value p_43875 = c.fn->held_()[0];  Value n3_43879 = c[0]; Value i_43880 = c[1]; 
double x_43881 = ((-99.0) + (num(i_43880) * 66.0));
(void)({ const Value t88991 = p_43875; ({ const Value t88992[] = {Value((x_43881 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(245), TX(5262)}; invoke(t88991, NM(82), SITE(57878), t88992, uint32_t(7)); }); });
(void)({ const Value t88993 = p_43875; ({ const Value t88994[] = {n3_43879, Value(x_43881), Value(66.0), Value(7.0), TX(5269), made(SHAPE(1123), {Value(5.6), Value(44.0)})}; invoke(t88993, NM(596), SITE(57879), t88994, uint32_t(6)); }); });
{ double k_43882 = 0.0;
for (; (k_43882 <= 5.0); (k_43882 = (k_43882 + 1.0))) {
(void)({ const Value t88996 = p_43875; ({ const Value t88997[] = {((less(i_43880, Value(3.0), 0) && (k_43882 > 3.0)) ? TX(5264) : TX(5265)), Value(1.3), Value(((x_43881 - 20.0) + (k_43882 * 8.0))), Value(81.0), Value(((x_43881 - 20.0) + (k_43882 * 8.0))), Value((truthy(Jmod(k_43882, 5.0)) ? 77.5 : 75.0))}; invoke(t88996, NM(48), SITE(57880), t88997, uint32_t(6)); }); });
} }
return undefined;
}
// back 1453
Value w6293(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_43697 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4]; const Value figured_43714 = c.fn->held_()[5]; const Value LEAN0_43704 = c.fn->held_()[6];  Value p_43921 = c[0]; Value S37_43922 = c[1]; Value D9_43923 = c[2]; 
Value W8_43924 = TX(5319);
(void)({ const Value t89158 = p_43921; ({ const Value t89159[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(245), TX(5320), Value(1.4)}; invoke(t89158, NM(278), SITE(57972), t89159, uint32_t(5)); }); });
(void)({ const Value t89160 = p_43921; ({ const Value t89161[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4138), TX(5185), Value(1.0)}; invoke(t89160, NM(278), SITE(57973), t89161, uint32_t(5)); }); });
for (Walk t89162(listed({Value((-60.0)), Value(60.0)})); t89162.next();) { Value x_43925 = t89162.now();
(void)({ const Value t89163 = p_43921; ({ const Value t89164[] = {x_43925, Value((-14.0)), Value(58.6), TX(5254), TX(5321)}; invoke(t89163, NM(683), SITE(57974), t89164, uint32_t(5)); }); });
}
for (Walk t89165(get(self, NM(83), SITE(57975))); t89165.next();) { Value x_43926 = t89165.now();
(void)({ const Value t89166 = p_43921; ({ const Value t89167[] = {x_43926, Value(26.0), Value(23.0), TX(5254), TX(5321)}; invoke(t89166, NM(683), SITE(57976), t89167, uint32_t(5)); }); });
}
(void)({ const Value t89168 = p_43921; ({ const Value t89169[] = {S37_43922, Value(56.0), made(SHAPE(1114), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_43924, W8_43924, W8_43924})})}; invoke(t89168, NM(2508), SITE(57977), t89169, uint32_t(3)); }); });
(void)({ const Value t89170 = p_43921; ({ const Value t89171[] = {S37_43922, get(S37_43922, NM(1097), SITE(57978)), get(S37_43922, NM(288), SITE(57979)), Value(53.5), Value(6.0), TX(5322)}; invoke(t89170, NM(901), SITE(57980), t89171, uint32_t(6)); }); });
(void)({ const Value t89172 = p_43921; ({ const Value t89173[] = {S37_43922, Value(39.0), Value(12.0), W8_43924, made(SHAPE(1125), {DIN3_43697})}; invoke(t89172, NM(2509), SITE(57981), t89173, uint32_t(5)); }); });
(void)({ const Value t89174 = p_43921; ({ const Value t89175[] = {add(TX(5224), get(S37_43922, NM(2510), SITE(57982))), Value(60.0), Value((-33.0)), Value(7.4), TX(5323)}; invoke(t89174, NM(596), SITE(57983), t89175, uint32_t(5)); }); });
(void)({ Value t89176 = f6255(D9_43923, TOP13_43706, bodyOf3_43696); f6266(p_43921, (-60.0), (-14.0), 61.0, t89176, made(SHAPE(1121), {Value(20.0), W8_43924, Value((-128.0)), Value(128.0)}), figured_43714, LEAN0_43704, U2_43695); });
(void)({ const Value t89177 = p_43921; ({ const Value t89178[] = {get(U2_43695, NM(115), SITE(57984)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5323)}; invoke(t89177, NM(596), SITE(57985), t89178, uint32_t(5)); }); });
{ double i_43927 = 0.0;
for (; (i_43927 <= 10.0); (i_43927 = (i_43927 + 1.0))) {
{
Value a2_43928 = ({ const Value t89180[] = {Value((218.0 - (i_43927 * 7.6)))}; call(clk2_43684, undefined, t89180, uint32_t(1)); }); double c2_43929 = std::cos(num(a2_43928)); double s2_43930 = std::sin(num(a2_43928)); double l_43931 = (truthy(Jmod(i_43927, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t89181 = p_43921; ({ const Value t89182[] = {W8_43924, Value((truthy(Jmod(i_43927, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_43929 * 56.0))), Value(((-14.0) + (s2_43930 * 56.0))), Value((60.0 + (c2_43929 * (56.0 - l_43931)))), Value(((-14.0) + (s2_43930 * (56.0 - l_43931))))}; invoke(t89181, NM(48), SITE(57986), t89182, uint32_t(6)); }); });
}
} }
(void)({ const Value t89183 = p_43921; ({ const Value t89184[] = {TX(5127), Value(60.0), Value(25.0), Value(6.6), TX(5323), made(SHAPE(108), {Value(5.4)})}; invoke(t89183, NM(596), SITE(57987), t89184, uint32_t(6)); }); });
for (Walk t89185(({ const Value t89187 = get(self, NM(83), SITE(57988)); invoke(t89187, NM(51), SITE(57989), nullptr, uint32_t(0)); })); t89185.next();) { const Value t89186 = listOf(t89185.now()); Value i_43932 = element(t89186, 0.0); Value x_43933 = element(t89186, 1.0);
{
{ double k_43934 = 0.0;
for (; (k_43934 <= 4.0); (k_43934 = (k_43934 + 1.0))) {
{
Value w_43935 = ({ const Value t89189[] = {Value(((-56.0) + (k_43934 * 28.0)))}; call(clk2_43684, undefined, t89189, uint32_t(1)); }); double c2_43936 = std::cos(num(w_43935)); double s2_43937 = std::sin(num(w_43935)); bool hot3_43938 = (truthy(i_43932) ? (k_43934 == 4.0) : (k_43934 == 0.0));
(void)({ const Value t89190 = p_43921; ({ const Value t89191[] = {(hot3_43938 ? TX(5322) : (truthy(({ const Value t89192 = i_43932; !truthy(t89192) ? t89192 : Value((k_43934 == 0.0)); })) ? TX(5324) : W8_43924)), Value((truthy(Jmod(k_43934, 4.0)) ? 1.2 : 3.0)), add(x_43933, Value((c2_43936 * 20.0))), Value((26.0 + (s2_43937 * 20.0))), add(x_43933, Value((c2_43936 * 14.5))), Value((26.0 + (s2_43937 * 14.5)))}; invoke(t89190, NM(48), SITE(57990), t89191, uint32_t(6)); }); });
}
} }
(void)({ const Value t89193 = p_43921; ({ const Value t89194[] = {(truthy(i_43932) ? TX(5134) : TX(5131)), x_43933, Value(41.0), Value(7.0), TX(5323), made(SHAPE(108), {Value(5.4)})}; invoke(t89193, NM(596), SITE(57991), t89194, uint32_t(6)); }); });
}
}
(void)({ const Value t89195 = p_43921; ({ const Value t89196[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5325), TX(5326)}; invoke(t89195, NM(82), SITE(57992), t89196, uint32_t(7)); }); });
{ double i_43939 = 0.0;
for (; (i_43939 < 6.0); (i_43939 = (i_43939 + 1.0))) {
(void)({ const Value t89198 = p_43921; ({ const Value t89199[] = {Value((44.0 + (i_43939 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5327), TX(5328), Value(0.8)}; invoke(t89198, NM(82), SITE(57993), t89199, uint32_t(8)); }); });
} }
(void)({ const Value t89200 = p_43921; ({ const Value t89201[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5329), TX(5330)}; invoke(t89200, NM(269), SITE(57994), t89201, uint32_t(7)); }); });
return undefined;
}
// pump 3824
Value w6447(const Call& c) { (void)c;     Value p_45005 = c[0]; Value x_45006 = c[1]; Value y_45007 = c[2]; Value h4_45008 = c[3]; Value c2_45009 = c[4]; Value w_45010 = c[5]; 
double q2_45011 = (num(h4_45008) / 2.0);
(void)({ const Value t91814 = p_45005; ({ const Value t91815[] = {c2_45009, w_45010, Value((num(x_45006) - (q2_45011 * 0.62))), add(y_45007, Value(q2_45011)), add(x_45006, Value((q2_45011 * 0.3))), add(y_45007, Value(q2_45011))}; invoke(t91814, NM(48), SITE(59508), t91815, uint32_t(6)); }); });
(void)({ const Value t91816 = get(p_45005, NM(7), SITE(59509)); ({ const Value t91817[] = {Value((num(x_45006) - (q2_45011 * 0.5))), Value((num(y_45007) - q2_45011)), Value((q2_45011 * 0.68)), Value((q2_45011 * 2.0))}; invoke(t91816, NM(361), SITE(59510), t91817, uint32_t(4)); }); });
(void)({ const Value t91818 = p_45005; ({ const Value t91819[] = {c2_45009, w_45010, Value((num(x_45006) - (q2_45011 * 0.5))), Value((num(y_45007) - (q2_45011 * 0.2))), add(x_45006, Value((q2_45011 * 0.18))), Value((num(y_45007) - (q2_45011 * 0.2)))}; invoke(t91818, NM(48), SITE(59511), t91819, uint32_t(6)); }); });
(void)({ const Value t91820 = p_45005; ({ const Value t91821[] = {c2_45009, w_45010, add(x_45006, Value((q2_45011 * 0.18))), Value((num(y_45007) - (q2_45011 * 0.1))), add(x_45006, Value((q2_45011 * 0.5))), y_45007, add(x_45006, Value((q2_45011 * 0.5))), add(y_45007, Value((q2_45011 * 0.6))), add(x_45006, Value((q2_45011 * 0.82))), add(y_45007, Value((q2_45011 * 0.6))), add(x_45006, Value((q2_45011 * 0.82))), Value((num(y_45007) - (q2_45011 * 0.45))), add(x_45006, Value((q2_45011 * 0.45))), Value((num(y_45007) - (q2_45011 * 0.85)))}; invoke(t91820, NM(48), SITE(59512), t91821, uint32_t(14)); }); });
return undefined;
}
// figs 3936
Value w6460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45057 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_45093 = c[0]; Value px3_45094 = c[1]; Value py2_45095 = c[2]; Box* h4_45096 = box(c[3]); Value color_45097 = c[4]; Value t91943 = c[5]; if (t91943.undef()) t91943 = Value(object()); Value st4_45098 = t91943; Value t91944 = c[6]; if (t91944.undef()) t91944 = Value(0.0); Value rot_45099 = t91944; 
if (truthy(({ const Value t91945 = self; ({ const Value t91946[] = {px3_45094, py2_45095}; invoke(t91945, NM(928), SITE(59602), t91946, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(517), SITE(59603)))) {
(void)({ const Value t91947 = self; ({ const Value t91948[] = {s2_45093, px3_45094, py2_45095}; invoke(t91947, NM(1968), SITE(59604), t91948, uint32_t(3)); }); });
}
(void)(s2_45093 = Value(toStr(s2_45093)));
Value x_45100 = get(self, NM(7), SITE(59605)); const Value t91949 = st4_45098; needObject(t91949); Value t91950 = get(t91949, NM(4), SITE(59606)); if (t91950.undef()) t91950 = Value(0.6); Value w_45101 = t91950; Value t91951 = get(t91949, NM(122), SITE(59607)); if (t91951.undef()) t91951 = Value(0.14); Value t_45102 = t91951; Value t91952 = get(t91949, NM(126), SITE(59608)); if (t91952.undef()) t91952 = Value(1.0); Value r_45103 = t91952; Value t91953 = get(t91949, NM(2484), SITE(59609)); if (t91953.undef()) t91953 = Value(0.0); Value sl_45104 = t91953; Value t91954 = get(t91949, NM(303), SITE(59610)); if (t91954.undef()) t91954 = Value(0.24); Value gap3_45105 = t91954; Value t91955 = get(t91949, NM(596), SITE(59611)); if (t91955.undef()) t91955 = TX(666); Value cap4_45106 = t91955; Value t91956 = get(t91949, NM(2462), SITE(59612)); if (t91956.undef()) t91956 = Value(0.0); Value fit3_45107 = t91956; Value t91957 = get(t91949, NM(1195), SITE(59613)); if (t91957.undef()) t91957 = Value(0.0); Value jit_45108 = t91957; Value t91958 = get(t91949, NM(272), SITE(59614)); if (t91958.undef()) t91958 = Value(0.0); Value al_45109 = t91958;
(void)(h4_45096->v = Value(({ Value t91959 = h4_45096->v; Jmax(num(t91959), (7.0 / num(get(self, NM(135), SITE(59615))))); })));
double G16_45111 = (num(gap3_45105) * num(h4_45096->v));
double total2_45112 = (-G16_45111);
for (Walk t91960(s2_45093); t91960.next();) { Value c2_45120 = t91960.now();
(void)(total2_45112 = ({ double t91961 = total2_45112; (t91961 + (f6461(c2_45120, t_45102, r_45103, w_45101, h4_45096) + G16_45111)); }));
}
double outer_45113 = ({ double t91962 = total2_45112; (t91962 + (num(t_45102) * num(h4_45096->v))); }); double sx_45114 = (truthy(fit3_45107) ? Jmin(1.0, (num(fit3_45107) / outer_45113)) : 1.0);
(void)({ const Value t91963 = x_45100; invoke(t91963, NM(31), SITE(59616), nullptr, uint32_t(0)); });
(void)({ const Value t91964 = x_45100; ({ const Value t91965[] = {px3_45094, py2_45095}; invoke(t91964, NM(180), SITE(59617), t91965, uint32_t(2)); }); });
if (truthy(rot_45099)) {
(void)({ const Value t91966 = x_45100; ({ const Value t91967[] = {rot_45099}; invoke(t91966, NM(556), SITE(59618), t91967, uint32_t(1)); }); });
}
if (truthy(sl_45104)) {
(void)({ const Value t91968 = x_45100; ({ const Value t91969[] = {Value(1.0), Value(0.0), Value((-num(sl_45104))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t91968, NM(1498), SITE(59619), t91969, uint32_t(6)); }); });
}
(void)({ const Value t91970 = x_45100; ({ const Value t91971[] = {Value(sx_45114), Value(1.0)}; invoke(t91970, NM(155), SITE(59620), t91971, uint32_t(2)); }); });
double p_45115 = (truthy(al_45109) ? (less(al_45109, Value(0.0), 1) ? ({ double t91972 = (-total2_45112); (t91972 - ((num(t_45102) * num(h4_45096->v)) / 2.0)); }) : ((num(t_45102) * num(h4_45096->v)) / 2.0)) : ((-total2_45112) / 2.0));
double p0_45116 = p_45115;
(void)({ const Value t91973 = color_45097; set(x_45100, NM(158), t91973, SITE(59621)); t91973; });
(void)({ const double t91974 = (num(t_45102) * num(h4_45096->v)); set(x_45100, NM(162), Value(t91974), SITE(59622)); t91974; });
(void)({ const Value t91975 = cap4_45106; set(x_45100, NM(157), t91975, SITE(59623)); t91975; });
(void)({ const Value t91976 = ((less(r_45103, Value(0.5), 1) || equal(cap4_45106, TX(82))) ? TX(82) : TX(1342)); set(x_45100, NM(156), t91976, SITE(59624)); t91976; });
(void)({ const double t91977 = 3.0; set(x_45100, NM(2530), Value(t91977), SITE(59625)); t91977; });
(void)({ const Value t91978 = x_45100; invoke(t91978, NM(159), SITE(59626), nullptr, uint32_t(0)); });
double ih_45117 = ({ Value t91979 = h4_45096->v; (num(t91979) * (1.0 - num(t_45102))); }); double T4_45118 = ((-ih_45117) / 2.0);
for (Walk t91980(s2_45093); t91980.next();) { Value c2_45121 = t91980.now();
{
double cw_45122 = f6461(c2_45121, t_45102, r_45103, w_45101, h4_45096); double L3_45123 = ({ double t91981 = p_45115; (t91981 + ((equal(c2_45121, TX(4600)) && less(r_45103, Value(0.5), 1)) ? ((-cw_45122) * 0.12) : 0.0)); });
for (Walk t91982(({ const Value t91984 = element(G.GL_100, c2_45121); truthy(t91984) ? t91984 : Value(array()); })); t91982.next();) { const Value t91983 = listOf(t91982.now()); Value shut3_45124 = element(t91983, 0.0); Value q2_45125 = tail(t91983, 1);
{
double n3_45126 = (num(lengthOf(q2_45125, SITE(59627))) / 2.0);
(void)({ const Value t91985 = x_45100; ({ const Value t91986[] = {Value(f6462(0.0, L3_45123, q2_45125, cw_45122, jit_45108, px3_45094, h4_45096)), Value(f6463(0.0, T4_45118, q2_45125, ih_45117, jit_45108, py2_45095, h4_45096))}; invoke(t91985, NM(166), SITE(59628), t91986, uint32_t(2)); }); });
{ double i_45131 = 1.0;
for (; (i_45131 < (n3_45126 - 1.0)); (i_45131 = (i_45131 + 1.0))) {
{
if (truthy(element(G.SHARP_101, c2_45121))) {
{
(void)({ const Value t91988 = x_45100; ({ const Value t91989[] = {Value(f6462(i_45131, L3_45123, q2_45125, cw_45122, jit_45108, px3_45094, h4_45096)), Value(f6463(i_45131, T4_45118, q2_45125, ih_45117, jit_45108, py2_45095, h4_45096))}; invoke(t91988, NM(165), SITE(59629), t91989, uint32_t(2)); }); });
continue;
}
}
double a2_45132 = ({ double t91992 = ({ double t91990 = f6462(i_45131, L3_45123, q2_45125, cw_45122, jit_45108, px3_45094, h4_45096); (t91990 - f6462((i_45131 - 1.0), L3_45123, q2_45125, cw_45122, jit_45108, px3_45094, h4_45096)); }); Jhypot(t91992, ({ double t91991 = f6463(i_45131, T4_45118, q2_45125, ih_45117, jit_45108, py2_45095, h4_45096); (t91991 - f6463((i_45131 - 1.0), T4_45118, q2_45125, ih_45117, jit_45108, py2_45095, h4_45096)); })); }); double b_45133 = ({ double t91995 = ({ double t91993 = f6462((i_45131 + 1.0), L3_45123, q2_45125, cw_45122, jit_45108, px3_45094, h4_45096); (t91993 - f6462(i_45131, L3_45123, q2_45125, cw_45122, jit_45108, px3_45094, h4_45096)); }); Jhypot(t91995, ({ double t91994 = f6463((i_45131 + 1.0), T4_45118, q2_45125, ih_45117, jit_45108, py2_45095, h4_45096); (t91994 - f6463(i_45131, T4_45118, q2_45125, ih_45117, jit_45108, py2_45095, h4_45096)); })); }); bool sharp_45134 = (((equal(c2_45121, TX(5611)) && (i_45131 > 3.0)) || ((equal(c2_45121, TX(5611)) && (i_45131 == 3.0)) && less(r_45103, Value(0.5), 0))) || (equal(c2_45121, TX(5534)) && (i_45131 < 3.0)));
(void)({ const Value t91996 = x_45100; ({ const Value t91997[] = {Value(f6462(i_45131, L3_45123, q2_45125, cw_45122, jit_45108, px3_45094, h4_45096)), Value(f6463(i_45131, T4_45118, q2_45125, ih_45117, jit_45108, py2_45095, h4_45096)), Value(f6462((i_45131 + 1.0), L3_45123, q2_45125, cw_45122, jit_45108, px3_45094, h4_45096)), Value(f6463((i_45131 + 1.0), T4_45118, q2_45125, ih_45117, jit_45108, py2_45095, h4_45096)), Value((sharp_45134 ? 0.0 : (num(r_45103) * Jmin(Jmin(Jmin((cw_45122 * 0.5), (ih_45117 * 0.27)), (a2_45132 * 0.98)), (b_45133 * 0.98)))))}; invoke(t91996, NM(2531), SITE(59630), t91997, uint32_t(5)); }); });
}
} }
(void)({ const Value t91998 = x_45100; ({ const Value t91999[] = {Value(f6462((n3_45126 - 1.0), L3_45123, q2_45125, cw_45122, jit_45108, px3_45094, h4_45096)), Value(f6463((n3_45126 - 1.0), T4_45118, q2_45125, ih_45117, jit_45108, py2_45095, h4_45096))}; invoke(t91998, NM(165), SITE(59631), t91999, uint32_t(2)); }); });
if (truthy(shut3_45124)) {
(void)({ const Value t92000 = x_45100; invoke(t92000, NM(164), SITE(59632), nullptr, uint32_t(0)); });
}
}
}
(void)(p_45115 = (p_45115 + (cw_45122 + G16_45111)));
}
}
(void)({ const Value t92001 = x_45100; invoke(t92001, NM(163), SITE(59633), nullptr, uint32_t(0)); });
(void)({ Value t92003; t92003 = ({ const Value t92004 = _Pen_45057->v; const Value t92005 = get(t92004, NM(476), SITE(59634)); if (t92005.none()) goto L92002; ({ const Value t92006[] = {x_45100, s2_45093, Value((p0_45116 - ((num(t_45102) * num(h4_45096->v)) / 2.0))), Value(((-num(h4_45096->v)) / 2.0)), Value(outer_45113), h4_45096->v}; call(t92005, t92004, t92006, uint32_t(6)); }); }); L92002: t92003; });
(void)({ const Value t92007 = x_45100; invoke(t92007, NM(38), SITE(59635), nullptr, uint32_t(0)); });
return Value((outer_45113 * sx_45114));
}
// steel 4180
Value w6484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45280 = c[0]; Value py2_45281 = c[1]; Value r_45282 = c[2]; 
if (truthy(get(self, NM(326), SITE(59797)))) {
return TX(5438);
}
Value g_45283 = ({ const Value t92237 = get(self, NM(7), SITE(59798)); ({ const Value t92238[] = {px3_45280, Value((num(py2_45281) - num(r_45282))), px3_45280, add(py2_45281, r_45282)}; invoke(t92237, NM(265), SITE(59799), t92238, uint32_t(4)); }); });
(void)({ const Value t92239 = listed({listed({Value(0.0), TX(5380)}), listed({Value(0.5), TX(219)}), listed({Value(1.0), TX(4108)})}); ({ const Value t92240[] = {Value(function(w6485, "", 1, {g_45283}, 2))}; invoke(t92239, NM(21), SITE(59800), t92240, uint32_t(1)); }); });
return g_45283;
}
// crystal 4408
Value w6512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45457 = c[0]; 
Value h4_45458 = ({ const Value t92579[] = {q2_45457}; call(G.hue_109, undefined, t92579, uint32_t(1)); });
return Value((((({ Value t92580 = get(h4_45458, NM(236), SITE(60031)); (num(t92580) - num(get(h4_45458, NM(126), SITE(60032)))); }) >= 6.0) && (({ Value t92581 = get(h4_45458, NM(236), SITE(60033)); (num(t92581) - num(get(h4_45458, NM(96), SITE(60034)))); }) >= 7.0)) && less(get(h4_45458, NM(183), SITE(60035)), Value(0.4), 1)));
}
// back 4776
Value w6562(const Call& c) { Globals& G = *now_; (void)c;     Value p_45650 = c[0]; Value S37_45651 = c[1]; 
(void)({ const Value t93133 = p_45650; ({ const Value t93134[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(245), TX(5881), Value(1.2)}; invoke(t93133, NM(278), SITE(60384), t93134, uint32_t(5)); }); });

(void)f6563((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_45650);
(void)f6563(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_45650);
(void)f6563((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_45650);
(void)f6563(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_45650);
(void)({ const Value t93135 = p_45650; ({ const Value t93136[] = {TX(5882), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_45650, NM(135), SITE(60385)))))), TX(5883)}; invoke(t93135, NM(379), SITE(60386), t93136, uint32_t(5)); }); });
(void)({ const Value t93137 = p_45650; ({ const Value t93138[] = {get(G.U_21, NM(115), SITE(60387)), Value(107.0), Value(43.0), Value(7.4), TX(5883), made(SHAPE(1117), {Value(1.0), Value(20.0)})}; invoke(t93137, NM(37), SITE(60388), t93138, uint32_t(6)); }); });
(void)({ const Value t93139 = p_45650; ({ const Value t93140[] = {Value(0.0), Value(0.0), Value(100.0), TX(5158)}; invoke(t93139, NM(231), SITE(60389), t93140, uint32_t(4)); }); });
(void)({ const Value t93141 = p_45650; ({ const Value t93142[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(5884)}; invoke(t93141, NM(47), SITE(60390), t93142, uint32_t(5)); }); });
(void)({ const Value t93143 = p_45650; ({ const Value t93144[] = {Value(0.0), Value(0.0), Value(94.0), TX(5185)}; invoke(t93143, NM(231), SITE(60391), t93144, uint32_t(4)); }); });
(void)({ const Value t93145 = p_45650; ({ const Value t93146[] = {Value(0.0), Value(0.0), Value(92.0), TX(1710), TX(5413)}; invoke(t93145, NM(683), SITE(60392), t93146, uint32_t(5)); }); });
(void)({ const Value t93147 = p_45650; ({ const Value t93148[] = {S37_45651, Value(90.0), made(SHAPE(1111), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(1357), TX(1357), TX(5885)}), TX(5886)})}; invoke(t93147, NM(2508), SITE(60393), t93148, uint32_t(3)); }); });
(void)({ const Value t93149 = p_45650; ({ const Value t93150[] = {S37_45651, get(S37_45651, NM(1097), SITE(60394)), get(S37_45651, NM(288), SITE(60395)), Value(91.0), Value(2.6), TX(5886)}; invoke(t93149, NM(901), SITE(60396), t93150, uint32_t(6)); }); });
(void)({ const Value t93151 = p_45650; ({ const Value t93152[] = {S37_45651, Value(65.0), Value(16.5), TX(265), made(SHAPE(1125), {G.DIN_127})}; invoke(t93151, NM(2509), SITE(60397), t93152, uint32_t(5)); }); });
(void)({ const Value t93153 = p_45650; ({ const Value t93154[] = {add(TX(5224), get(S37_45651, NM(2510), SITE(60398))), Value(0.0), Value(33.0), Value(8.0), TX(5883)}; invoke(t93153, NM(596), SITE(60399), t93154, uint32_t(5)); }); });
(void)({ const Value t93155 = p_45650; ({ const Value t93156[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4552), TX(5887)}; invoke(t93155, NM(269), SITE(60400), t93156, uint32_t(7)); }); });
return undefined;
}
// back 5534
Value w6613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45969 = c[0]; Value S37_45970 = c[1]; Value D9_45971 = c[2]; 
Value V3_45972 = ({ const Value t94265 = self; ({ const Value t94266[] = {D9_45971}; invoke(t94265, NM(2205), SITE(61081), t94266, uint32_t(1)); }); }); Value W8_45973 = TX(6095);
(void)({ const Value t94267 = p_45969; ({ const Value t94268[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t94269 = p_45969; ({ const Value t94270[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6096), TX(245), TX(5339)}; invoke(t94269, NM(1062), SITE(61082), t94270, uint32_t(7)); }); }), TX(5158), Value(1.2)}; invoke(t94267, NM(278), SITE(61083), t94268, uint32_t(5)); }); });
for (Walk t94271(listed({Value((-74.0)), Value(74.0)})); t94271.next();) { Value m3_45974 = t94271.now();
{
(void)({ const Value t94272 = p_45969; ({ const Value t94273[] = {m3_45974, Value(0.0), Value(70.0), TX(1571)}; invoke(t94272, NM(231), SITE(61084), t94273, uint32_t(4)); }); });
(void)({ const Value t94274 = p_45969; ({ const Value t94275[] = {m3_45974, Value(0.0), Value(68.0), Value(2.2), ({ const Value t94276 = p_45969; ({ const Value t94277[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(1564), TX(6097), TX(5499)}; invoke(t94276, NM(1062), SITE(61085), t94277, uint32_t(7)); }); })}; invoke(t94274, NM(47), SITE(61086), t94275, uint32_t(5)); }); });
(void)({ const Value t94278 = p_45969; ({ const Value t94279[] = {m3_45974, Value(0.0), Value(66.4), ({ const Value t94280 = p_45969; ({ const Value t94281[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5158), TX(1538)}; invoke(t94280, NM(1062), SITE(61087), t94281, uint32_t(6)); }); })}; invoke(t94278, NM(231), SITE(61088), t94279, uint32_t(4)); }); });
(void)({ const Value t94282 = p_45969; ({ const Value t94283[] = {m3_45974, Value(0.0), Value(62.0), TX(5160), TX(5263)}; invoke(t94282, NM(683), SITE(61089), t94283, uint32_t(5)); }); });
}
}
(void)({ const Value t94284 = p_45969; ({ const Value t94285[] = {S37_45970, get(S37_45970, NM(1097), SITE(61090)), get(S37_45970, NM(288), SITE(61091)), Value(58.4), Value(3.0), TX(6098)}; invoke(t94284, NM(901), SITE(61092), t94285, uint32_t(6)); }); });
(void)({ const Value t94286 = p_45969; ({ const Value t94287[] = {S37_45970, Value(60.0), made(SHAPE(1111), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W8_45973, TX(6099), TX(1553)}), TX(6100)})}; invoke(t94286, NM(2508), SITE(61093), t94287, uint32_t(3)); }); });
(void)({ const Value t94288 = p_45969; ({ const Value t94289[] = {S37_45970, Value(43.0), Value(10.5), W8_45973, made(SHAPE(1112), {({ Obj* t94290 = object(2); copyInto(t94290, G.DIN_127); t94290->put(NM(122), Value(0.12)); Value{t94290}; }), TX(6101)})}; invoke(t94288, NM(2509), SITE(61094), t94289, uint32_t(5)); }); });
(void)({ const Value t94291 = p_45969; ({ const Value t94292[] = {add(TX(5224), get(S37_45970, NM(2510), SITE(61095))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6102), made(SHAPE(1123), {Value(6.0), Value(44.0)})}; invoke(t94291, NM(596), SITE(61096), t94292, uint32_t(6)); }); });
(void)({ const Value t94293 = p_45969; ({ const Value t94294[] = {V3_45972, Value(60.0), made(SHAPE(1167), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W8_45973, TX(6099), TX(1553)})})}; invoke(t94293, NM(2508), SITE(61097), t94294, uint32_t(3)); }); });
(void)({ const Value t94295 = p_45969; ({ const Value t94296[] = {V3_45972, Value(41.6), Value(9.0), W8_45973, made(SHAPE(1125), {({ Obj* t94297 = object(2); copyInto(t94297, G.DIN_127); t94297->put(NM(122), Value(0.12)); Value{t94297}; })})}; invoke(t94295, NM(2509), SITE(61098), t94296, uint32_t(5)); }); });
(void)({ const Value t94298 = p_45969; ({ const Value t94299[] = {get(G.U_21, NM(115), SITE(61099)), Value(74.0), Value((-19.0)), Value(6.4), TX(6102), made(SHAPE(1123), {Value(6.0), Value(40.0)})}; invoke(t94298, NM(596), SITE(61100), t94299, uint32_t(6)); }); });
for (Walk t94300(listed({Value((-74.0)), Value(74.0)})); t94300.next();) { Value m3_45975 = t94300.now();
{ double k_45976 = 0.0;
for (; (k_45976 <= 4.0); (k_45976 = (k_45976 + 1.0))) {
{
Value w_45977 = ({ const Value t94302[] = {Value((212.0 - (16.0 * k_45976)))}; call(G.clk_97, undefined, t94302, uint32_t(1)); }); double c2_45978 = std::cos(num(w_45977)); double s2_45979 = std::sin(num(w_45977));
(void)({ const Value t94303 = p_45969; ({ const Value t94304[] = {(({ double t94305 = k_45976; (t94305 == (less(m3_45975, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6100) : W8_45973), Value((truthy(Jmod(k_45976, 2.0)) ? 0.9 : 1.7)), add(m3_45975, Value((c2_45978 * 58.0))), Value((s2_45979 * 58.0)), add(m3_45975, Value((c2_45978 * (truthy(Jmod(k_45976, 2.0)) ? 54.6 : 52.6)))), Value((s2_45979 * (truthy(Jmod(k_45976, 2.0)) ? 54.6 : 52.6)))}; invoke(t94303, NM(48), SITE(61101), t94304, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t94306 = p_45969; ({ const Value t94307[] = {TX(5134), Value((-74.0)), Value(46.0), Value(5.8), TX(6102), made(SHAPE(108), {Value(5.0)})}; invoke(t94306, NM(596), SITE(61102), t94307, uint32_t(6)); }); });
(void)({ const Value t94308 = p_45969; ({ const Value t94309[] = {TX(5131), Value(74.0), Value(46.0), Value(5.8), TX(6102), made(SHAPE(108), {Value(5.0)})}; invoke(t94308, NM(596), SITE(61103), t94309, uint32_t(6)); }); });
return undefined;
}
// pos 5899
Value w6651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46132 = c[0]; Value r_46133 = c[1]; 
Value f3_46134 = ({ const Value t94817[] = {Value((num(r_46133) / num(get(S37_46132, NM(288), SITE(61434)))))}; call(G.clamp2_96, undefined, t94817, uint32_t(1)); });
return listed({({ const Value t94818 = self; ({ const Value t94819[] = {f3_46134}; invoke(t94818, NM(83), SITE(61435), t94819, uint32_t(1)); }); }), Value((num(({ const Value t94820 = self; ({ const Value t94821[] = {f3_46134}; invoke(t94820, NM(830), SITE(61436), t94821, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// v 6912
Value w6760(const Call& c) { (void)c;     Value t_46649 = c[0]; Value s2_46650 = c[1]; 
return Value(({ Value t96194 = ({ const Value t96188 = get(t_46649, NM(2379), SITE(62632)); truthy(t96188) ? t96188 : Value(0.0); }); (num(t96194) / num(({ const Value t96193 = ({ const Value t96192 = ({ Value t96190; t96190 = ({ const Value t96191 = get(s2_46650, NM(518), SITE(62633)); if (t96191.none()) goto L96189; get(t96191, NM(288), SITE(62634)); }); L96189: t96190; }); truthy(t96192) ? t96192 : get(s2_46650, NM(518), SITE(62635)); }); truthy(t96193) ? t96193 : Value(60.0); }))); }));
}
// function 7405
Value w6812(const Call& c) { (void)c;     Value c2_46858 = c[0]; 
return Value(({ Value t96533 = get(c2_46858, NM(7), SITE(62919)); (num(t96533) - num(f6811(c2_46858))); }));
}
// function 8041
Value w6897(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_47271 = c[0]; 
return ({ const Value t97580 = self; ({ const Value t97581[] = {TX(4967), t_47271}; invoke(t97580, NM(2600), SITE(63959), t97581, uint32_t(2)); }); });
}
// function 8063
Value w6903(const Call& c) { (void)c;     Value r_47276 = c[0]; 
return ({ const Value t97604 = r_47276; invoke(t97604, NM(1216), SITE(63980), nullptr, uint32_t(0)); });
}
// function 8201
Value w6920(const Call& c) { (void)c;   const Value G16_47315 = c.fn->held_()[0];  Value b_47330 = c[0]; Value i_47331 = c[1]; Value a2_47332 = c[2]; 
return lengthOf(({ const Value t97821 = G16_47315; ({ const Value t97822[] = {Value(function(w6921, "", 1, {b_47330, a2_47332, i_47331}, 2))}; invoke(t97821, NM(52), SITE(64203), t97822, uint32_t(1)); }); }), SITE(64204));
}
// taper 8556
Value w6971(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47479 = c[0]; Value b_47480 = c[1]; 
return Value(((({ Value t98161 = ({ const Value t98157 = G.WIDE3_251; ({ const Value t98158[] = {a2_47479}; invoke(t98157, NM(57), SITE(64461), t98158, uint32_t(1)); }); }); !equal(t98161, ({ const Value t98159 = G.WIDE3_251; ({ const Value t98160[] = {b_47480}; invoke(t98159, NM(57), SITE(64462), t98160, uint32_t(1)); }); })); }) || (equal(a2_47479, TX(6455)) || equal(b_47480, TX(6455)))) ? 130.0 : 75.0));
}
// q2 12784
Value f7249(Value R3_49008) { 
return get(R3_49008, NM(2661), SITE(66717));
}
Value w7249(const Call& c) { (void)c;  return Value(f7249(c[0])); }
// zu 12872
Value f7269(Value u_49095, double z0_49068, Value B12_49067) { Globals& G = *now_; 
return ({ const Value t101571[] = {Value(z0_49068), B12_49067, u_49095}; call(G.mix3_221, undefined, t101571, uint32_t(3)); });
}
// rib 12872
Value f7270(Value X_49096, Value col_49097, double w_49098, Value cut3_49080, double N8_49082, Value H6_49070, Value c2_49065, double z0_49068, Value B12_49067, Value K_49061) { Globals& G = *now_; 
{ double a2_49099 = 0.0;
for (; (a2_49099 < 3.0); (a2_49099 = (a2_49099 + 1.0))) {
{
Value u0_49100 = element(cut3_49080, a2_49099); Value u1_49101 = element(cut3_49080, (a2_49099 + 1.0)); double rise_49102 = ((a2_49099 == 1.0) ? 15.0 : 11.0); Value up6_49103 = Value(array()); Value lo_49104 = Value(array()); Value bars5_49105 = Value(array());
{ double e_49106 = 0.0;
for (; (e_49106 <= N8_49082); (e_49106 = (e_49106 + 1.0))) {
{
double v_49107 = (e_49106 / N8_49082); Value z_49108 = f7269(({ const Value t101574[] = {u0_49100, u1_49101, Value(v_49107)}; call(G.mix3_221, undefined, t101574, uint32_t(3)); }), z0_49068, B12_49067); double h4_49109 = (((4.0 * v_49107) * (1.0 - v_49107)) * rise_49102);
(void)({ const Value t101575 = up6_49103; ({ const Value t101576[] = {f7266(X_49096, add(add(H6_49070, Value(h4_49109)), Value(1.6)), z_49108, K_49061)}; invoke(t101575, NM(2), SITE(66886), t101576, uint32_t(1)); }); });
(void)({ const Value t101577 = lo_49104; ({ const Value t101578[] = {f7266(X_49096, Value((num(add(H6_49070, Value((h4_49109 * 0.9)))) - 0.2)), z_49108, K_49061)}; invoke(t101577, NM(2), SITE(66887), t101578, uint32_t(1)); }); });
if (truthy(({ const double t101579 = e_49106; !truthy(t101579) ? Value(t101579) : Value((e_49106 < N8_49082)); }))) {
(void)({ const Value t101580 = bars5_49105; ({ const Value t101581[] = {listed({f7266(X_49096, H6_49070, z_49108, K_49061), f7266(X_49096, add(H6_49070, Value(h4_49109)), z_49108, K_49061)})}; invoke(t101580, NM(2), SITE(66888), t101581, uint32_t(1)); }); });
}
}
} }
(void)f7267(({ Arr* t101582 = array(2); spread(t101582, up6_49103); spread(t101582, ({ const Value t101583 = lo_49104; invoke(t101583, NM(201), SITE(66889), nullptr, uint32_t(0)); })); Value{t101582}; }), col_49097, undefined, c2_49065, K_49061);
(void)({ const Value t101584 = c2_49065; invoke(t101584, NM(159), SITE(66890), nullptr, uint32_t(0)); });
for (Walk t101585(bars5_49105); t101585.next();) { const Value t101586 = listOf(t101585.now()); Value s2_49110 = element(t101586, 0.0); Value t_49111 = element(t101586, 1.0);
{
(void)({ const Value t101587 = c2_49065; ({ Arr* t101588 = array(1); spread(t101588, s2_49110); const Value t101588r = invoke(t101587, NM(166), SITE(66891), t101588->a, uint32_t(t101588->n)); keep(t101588); t101588r; }); });
(void)({ const Value t101589 = c2_49065; ({ Arr* t101590 = array(1); spread(t101590, t_49111); const Value t101590r = invoke(t101589, NM(165), SITE(66892), t101590->a, uint32_t(t101590->n)); keep(t101590); t101590r; }); });
}
}
(void)({ const Value t101591 = col_49097; set(c2_49065, NM(158), t101591, SITE(66893)); t101591; });
(void)({ const double t101592 = w_49098; set(c2_49065, NM(162), Value(t101592), SITE(66894)); t101592; });
(void)({ const Value t101593 = c2_49065; invoke(t101593, NM(163), SITE(66895), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// X 13447
Value f7290(Value a2_49293, Value x_49282, Value m3_49284) { 
return add(x_49282, Value((num(a2_49293) * num(m3_49284))));
}
// stadel 14247
Value w7356(const Call& c) { Globals& G = *now_; (void)c;     Value K_49707 = c[0]; Value q2_49708 = c[1]; Value T4_49709 = c[2]; 
Value w_49710 = ({ const Value t103142[] = {K_49707, get(T4_49709, NM(7), SITE(67995)), get(T4_49709, NM(8), SITE(67996)), get(T4_49709, NM(235), SITE(67997)), get(q2_49708, NM(110), SITE(67998)), Value(function(w7357, "", 1, {T4_49709}, 2))}; call(G.hut_549, undefined, t103142, uint32_t(6)); });
(void)({ const Value t103143 = T4_49709; ({ const Value t103144[] = {({ Value t103146 = get(T4_49709, NM(7), SITE(67999)); add(t103146, Value(({ double t103145 = (num(w_49710) / 2.0); (t103145 * num(get(T4_49709, NM(235), SITE(68000)))); }))); }), get(T4_49709, NM(8), SITE(68001)), Value((num(w_49710) * 0.55))}; invoke(t103143, NM(315), SITE(68002), t103144, uint32_t(3)); }); });
return undefined;
}
// kites 14842
Value w7390(const Call& c) { Globals& G = *now_; (void)c;     Value K_49996 = c[0]; Value q2_49997 = c[1]; Value T4_49998 = c[2]; 
const Value t104249 = K_49996; needObject(t104249); Value c2_49999 = get(t104249, NM(128), SITE(68855));
{ double j_50000 = 0.0;
for (; (j_50000 < 4.0); (j_50000 = (j_50000 + 1.0))) {
{
Value a2_50001 = ({ const Value t104251[] = {K_49996, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t104252 = T4_49998; ({ const Value t104253[] = {Value(j_50000)}; invoke(t104252, NM(126), SITE(68856), t104253, uint32_t(1)); }); }))))), Value((num(({ const Value t104254 = T4_49998; ({ const Value t104255[] = {Value((j_50000 + 4.0))}; invoke(t104254, NM(126), SITE(68857), t104255, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t104251, uint32_t(5)); }); Value X_50002 = ({ Value t104256 = get(q2_49997, NM(77), SITE(68858)); add(t104256, get(a2_50001, NM(7), SITE(68859))); }); const Value t104259 = listOf(({ const Value t104257 = T4_49998; ({ const Value t104258[] = {X_50002}; invoke(t104257, NM(53), SITE(68860), t104258, uint32_t(1)); }); })); Value x_50003 = element(t104259, 0.0); Value y_50004 = element(t104259, 1.0); Value m3_50005 = get(T4_49998, NM(235), SITE(68861));
if ((less(x_50003, Value((-40.0)), 0) || less(x_50003, add(get(K_49996, NM(300), SITE(68862)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t104260 = K_49996; ({ const Value t104261[] = {X_50002, get(q2_49997, NM(108), SITE(68863)), ({ Obj* t104262 = object(3); copyInto(t104262, ({ const Value t104263 = K_49996; ({ const Value t104264[] = {({ Value t104265 = get(q2_49997, NM(110), SITE(68864)); add(t104265, Value(j_50000)); })}; invoke(t104263, NM(353), SITE(68865), t104264, uint32_t(1)); }); })); t104262->put(NM(114), get(a2_50001, NM(114), SITE(68866))); t104262->put(NM(113), TX(657)); Value{t104262}; })}; invoke(t104260, NM(125), SITE(68867), t104261, uint32_t(3)); }); });
Value kx2_50006 = add(x_50003, Value(((num(get(a2_50001, NM(114), SITE(68868))) * 9.0) * num(m3_50005)))); double ky2_50007 = (num(y_50004) - ((15.0 + (2.0 * std::sin(({ double t104266 = (num(get(K_49996, NM(123), SITE(68869))) * 0.8); (t104266 + j_50000); })))) * num(m3_50005))); double R3_50008 = Jmax(3.0, (3.6 * num(m3_50005)));
(void)({ const Value t104270 = ({ const Value t104267 = T4_49998; ({ const Value t104268[] = {({ Value t104269 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t104269, j_50000); })}; invoke(t104267, NM(161), SITE(68870), t104268, uint32_t(1)); }); }); set(c2_49999, NM(25), t104270, SITE(68871)); t104270; });
(void)({ const Value t104271 = c2_49999; invoke(t104271, NM(159), SITE(68872), nullptr, uint32_t(0)); });
(void)({ const Value t104272 = c2_49999; ({ const Value t104273[] = {Value((num(kx2_50006) - R3_50008)), Value((ky2_50007 + (R3_50008 * 0.5)))}; invoke(t104272, NM(166), SITE(68873), t104273, uint32_t(2)); }); });
(void)({ const Value t104274 = c2_49999; ({ const Value t104275[] = {kx2_50006, Value((ky2_50007 - R3_50008)), add(kx2_50006, Value(R3_50008)), Value((ky2_50007 + (R3_50008 * 0.5)))}; invoke(t104274, NM(212), SITE(68874), t104275, uint32_t(4)); }); });
(void)({ const Value t104276 = c2_49999; ({ const Value t104277[] = {kx2_50006, Value((ky2_50007 - (R3_50008 * 0.3))), Value((num(kx2_50006) - R3_50008)), Value((ky2_50007 + (R3_50008 * 0.5)))}; invoke(t104276, NM(212), SITE(68875), t104277, uint32_t(4)); }); });
(void)({ const Value t104278 = c2_49999; invoke(t104278, NM(161), SITE(68876), nullptr, uint32_t(0)); });
(void)({ const Value t104279 = get(T4_49998, NM(239), SITE(68877)); set(c2_49999, NM(158), t104279, SITE(68878)); t104279; });
(void)({ const double t104280 = 0.5; set(c2_49999, NM(162), Value(t104280), SITE(68879)); t104280; });
(void)({ const Value t104281 = c2_49999; invoke(t104281, NM(159), SITE(68880), nullptr, uint32_t(0)); });
(void)({ const Value t104282 = c2_49999; ({ const Value t104283[] = {Value((num(kx2_50006) - R3_50008)), Value((ky2_50007 + (R3_50008 * 0.5)))}; invoke(t104282, NM(166), SITE(68881), t104283, uint32_t(2)); }); });
(void)({ const Value t104284 = c2_49999; ({ const Value t104285[] = {x_50003, Value((num(y_50004) - num(m3_50005)))}; invoke(t104284, NM(165), SITE(68882), t104285, uint32_t(2)); }); });
(void)({ const Value t104286 = c2_49999; ({ const Value t104287[] = {add(kx2_50006, Value(R3_50008)), Value((ky2_50007 + (R3_50008 * 0.5)))}; invoke(t104286, NM(165), SITE(68883), t104287, uint32_t(2)); }); });
(void)({ const Value t104288 = c2_49999; invoke(t104288, NM(31), SITE(68884), nullptr, uint32_t(0)); });
(void)({ const double t104289 = 0.5; set(c2_49999, NM(45), Value(t104289), SITE(68885)); t104289; });
(void)({ const Value t104290 = c2_49999; invoke(t104290, NM(163), SITE(68886), nullptr, uint32_t(0)); });
(void)({ const Value t104291 = c2_49999; invoke(t104291, NM(38), SITE(68887), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// drydock 15450
Value w7416(const Call& c) { Globals& G = *now_; (void)c;     Value K_50224 = c[0]; Value i_50225 = c[1]; Value T4_50226 = c[2]; 
Value R3_50227 = ({ const Value t104879[] = {K_50224}; call(G.river2_569, undefined, t104879, uint32_t(1)); }); Value y_50228 = (truthy(R3_50227) ? ({ const Value t104880 = K_50224; ({ const Value t104881[] = {get(R3_50227, NM(422), SITE(69255)), get(i_50225, NM(108), SITE(69256))}; invoke(t104880, NM(297), SITE(69257), t104881, uint32_t(2)); }); }) : get(T4_50226, NM(8), SITE(69258))); Value P14_50229 = ({ Value t104885 = ({ Obj* t104882 = object(2); copyInto(t104882, T4_50226); t104882->put(NM(8), y_50228); Value{t104882}; }); f126(K_50224, t104885, made(SHAPE(183), {Value((less(({ const Value t104883 = T4_50226; ({ const Value t104884[] = {Value(1.0)}; invoke(t104883, NM(126), SITE(69259), t104884, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_50230 = ({ Value t104888 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t104888, double(i32((num(({ const Value t104886 = T4_50226; ({ const Value t104887[] = {Value(2.0)}; invoke(t104886, NM(126), SITE(69260), t104887, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t104889 = P14_50229; ({ const Value t104890[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t104889, NM(82), SITE(69261), t104890, uint32_t(5)); }); });
for (Walk t104891(listed({Value((-44.0)), Value(34.0)})); t104891.next();) { Value a2_50231 = t104891.now();
(void)({ const Value t104892 = P14_50229; ({ const Value t104893[] = {listed({listed({Value((num(a2_50231) - 2.4)), Value(11.0)}), listed({Value((num(a2_50231) - 2.4)), Value(35.0)})}), listed({listed({add(a2_50231, Value(2.4)), Value(11.0)}), listed({add(a2_50231, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t104892, NM(256), SITE(69262), t104893, uint32_t(5)); }); });
}
(void)({ const Value t104894 = P14_50229; ({ const Value t104895[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_50230}; invoke(t104894, NM(245), SITE(69263), t104895, uint32_t(2)); }); });
(void)({ const Value t104896 = P14_50229; ({ const Value t104897[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t104896, NM(245), SITE(69264), t104897, uint32_t(3)); }); });
(void)({ const Value t104898 = P14_50229; ({ const Value t104899[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t104898, NM(82), SITE(69265), t104899, uint32_t(5)); }); });
(void)({ const Value t104900 = P14_50229; ({ const Value t104901[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_50225, NM(106), SITE(69266))}; invoke(t104900, NM(254), SITE(69267), t104901, uint32_t(9)); }); });
(void)({ const Value t104902 = P14_50229; ({ const Value t104903[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t104902, NM(82), SITE(69268), t104903, uint32_t(5)); }); });
for (Walk t104904(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t104904.next();) { const Value t104905 = listOf(t104904.now()); Value a2_50232 = element(t104905, 0.0); Value w_50233 = element(t104905, 1.0);
{
(void)({ const Value t104906 = P14_50229; ({ const Value t104907[] = {a2_50232, Value(5.0), w_50233, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t104906, NM(82), SITE(69269), t104907, uint32_t(5)); }); });
(void)({ const Value t104908 = P14_50229; ({ const Value t104909[] = {add(a2_50232, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_50225, NM(106), SITE(69270)), a2_50232)}; invoke(t104908, NM(254), SITE(69271), t104909, uint32_t(9)); }); });
}
}
for (Walk t104910(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t104910.next();) { const Value t104911 = listOf(t104910.now()); Value a2_50234 = element(t104911, 0.0); Value d_50235 = element(t104911, 1.0); Value hook_50236 = element(t104911, 2.0);
{
(void)({ const Value t104912 = P14_50229; ({ const Value t104913[] = {listed({listed({Value((num(a2_50234) - 2.4)), Value(35.0)}), listed({Value((num(a2_50234) - 1.4)), Value(78.0)})}), listed({listed({add(a2_50234, Value(2.4)), Value(35.0)}), listed({add(a2_50234, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t104912, NM(256), SITE(69272), t104913, uint32_t(5)); }); });
(void)({ const Value t104914 = P14_50229; ({ const Value t104915[] = {listed({listed({listed({Value((num(a2_50234) - (14.0 * num(d_50235)))), Value(72.0)}), listed({a2_50234, Value(78.0)}), listed({add(a2_50234, Value((52.0 * num(d_50235)))), Value(90.0)})}), listed({listed({Value((num(a2_50234) - (14.0 * num(d_50235)))), Value(72.0)}), listed({a2_50234, Value(90.0)}), listed({add(a2_50234, Value((52.0 * num(d_50235)))), Value(90.0)})}), listed({listed({a2_50234, Value(78.0)}), listed({a2_50234, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_50226, NM(235), SITE(69273))))))}; invoke(t104914, NM(246), SITE(69274), t104915, uint32_t(3)); }); });
(void)({ const Value t104916 = P14_50229; ({ const Value t104917[] = {listed({listed({listed({add(a2_50234, Value((48.0 * num(d_50235)))), Value(90.0)}), listed({add(a2_50234, Value((48.0 * num(d_50235)))), hook_50236})})}), get(P14_50229, NM(239), SITE(69275)), Value(0.7)}; invoke(t104916, NM(246), SITE(69276), t104917, uint32_t(3)); }); });
(void)({ const Value t104918 = P14_50229; ({ const Value t104919[] = {add(a2_50234, Value((47.2 * num(d_50235)))), Value((num(hook_50236) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t104918, NM(82), SITE(69277), t104919, uint32_t(6)); }); });
(void)({ const Value t104920 = P14_50229; ({ const Value t104921[] = {a2_50234, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t104920, NM(257), SITE(69278), t104921, uint32_t(4)); }); });
}
}
(void)({ const Value t104922 = P14_50229; ({ const Value t104923[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t104922, NM(82), SITE(69279), t104923, uint32_t(5)); }); });
(void)({ const Value t104924 = P14_50229; ({ const Value t104925[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t104924, NM(82), SITE(69280), t104925, uint32_t(6)); }); });
if ((less(get(get(K_50224, NM(171), SITE(69281)), NM(203), SITE(69282)), Value(0.3), 1) && (std::sin((num(get(K_50224, NM(123), SITE(69283))) * 17.0)) > 0.55))) {
(void)({ const Value t104926 = P14_50229; ({ const Value t104927[] = {Value((40.0 + (20.0 * std::sin((num(get(K_50224, NM(123), SITE(69284))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t104926, NM(257), SITE(69285), t104927, uint32_t(5)); }); });
}
(void)({ const Value t104928[] = {K_50224, P14_50229, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror_403, undefined, t104928, uint32_t(5)); });
return undefined;
}
// house7 16287
Value w7470(const Call& c) { (void)c;   const Value K_50692 = c.fn->held_()[0]; const Value T4_50694 = c.fn->held_()[1]; const double m3_50696 = num(c.fn->held_()[2]); const Value i_50693 = c.fn->held_()[3];  const Value t106417 = listOf(c[0]); Value a2_50708 = element(t106417, 0.0); Value up6_50709 = element(t106417, 1.0); Value e_50710 = element(t106417, 2.0); 
return ({ const Value t106418 = get(get(K_50692, NM(119), SITE(70176)), NM(78), SITE(70177)); ({ const Value t106419[] = {K_50692, ({ Value t106420 = get(T4_50694, NM(83), SITE(70178)); add(t106420, Value((num(a2_50708) * m3_50696))); }), Value((({ Value t106421 = get(T4_50694, NM(8), SITE(70179)); (num(t106421) - (num(up6_50709) * m3_50696)); }) + 1.0)), Value((m3_50696 * (0.94 + (0.12 * num(({ const Value t106422 = T4_50694; ({ const Value t106423[] = {Value(3.0), e_50710}; invoke(t106422, NM(126), SITE(70180), t106423, uint32_t(2)); }); })))))), made(SHAPE(385), {({ Value t106424 = get(i_50693, NM(106), SITE(70181)); add(t106424, Value((num(e_50710) * 7.0))); }), Value((21.0 + Jmod(num(e_50710), 3.0))), get(i_50693, NM(108), SITE(70182)), get(i_50693, NM(77), SITE(70183)), ({ const Value t106425 = get(K_50692, NM(171), SITE(70184)); ({ const Value t106426[] = {({ const Value t106427 = T4_50694; ({ const Value t106428[] = {Value(4.0), e_50710}; invoke(t106427, NM(126), SITE(70185), t106428, uint32_t(2)); }); }), ({ const Value t106429 = T4_50694; ({ const Value t106430[] = {Value(5.0), e_50710}; invoke(t106429, NM(126), SITE(70186), t106430, uint32_t(2)); }); })}; invoke(t106425, NM(269), SITE(70187), t106426, uint32_t(2)); }); }), Value((less(({ const Value t106431 = T4_50694; ({ const Value t106432[] = {Value(6.0), e_50710}; invoke(t106431, NM(126), SITE(70188), t106432, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_50709)))})}; invoke(t106418, NM(1413), SITE(70189), t106419, uint32_t(5)); }); });
}
// function 16389
Value w7478(const Call& c) { Globals& G = *now_; (void)c;     Value K_50761 = c[0]; Value i_50762 = c[1]; Value T4_50763 = c[2]; 
Value g_50764 = ({ const Value t106642 = K_50761; ({ const Value t106643[] = {Value(0.3), get(T4_50763, NM(235), SITE(70309))}; invoke(t106642, NM(30), SITE(70310), t106643, uint32_t(2)); }); }); Value P14_50765 = f126(K_50761, T4_50763, made(SHAPE(807), {g_50764})); double n3_50766 = 22.0;
for (Walk t106644(listed({Value(1.0), Value(0.0)})); t106644.next();) { Value back5_50767 = t106644.now();
{ double e_50768 = 0.0;
for (; (e_50768 < n3_50766); (e_50768 = (e_50768 + 1.0))) {
{
double a2_50769 = ({ double t106648 = ((e_50768 - (n3_50766 / 2.0)) * 25.0); (t106648 + (12.0 * num(({ const Value t106646 = T4_50763; ({ const Value t106647[] = {add(Value(1.0), back5_50767), Value(e_50768)}; invoke(t106646, NM(126), SITE(70311), t106647, uint32_t(2)); }); })))); }); double mid5_50770 = std::exp((-Jpow(((e_50768 - (n3_50766 * 0.45)) / 5.0), 2.0))); double h4_50771 = (truthy(back5_50767) ? ({ double t106653 = (26.0 + ((58.0 * mid5_50770) * num(({ const Value t106649 = T4_50763; ({ const Value t106650[] = {Value(3.0), Value(e_50768)}; invoke(t106649, NM(126), SITE(70312), t106650, uint32_t(2)); }); })))); (t106653 + (8.0 * num(({ const Value t106651 = T4_50763; ({ const Value t106652[] = {Value(4.0), Value(e_50768)}; invoke(t106651, NM(126), SITE(70313), t106652, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t106654 = T4_50763; ({ const Value t106655[] = {Value(5.0), Value(e_50768)}; invoke(t106654, NM(126), SITE(70314), t106655, uint32_t(2)); }); }))))); double w_50772 = (13.0 + (11.0 * num(({ const Value t106656 = T4_50763; ({ const Value t106657[] = {add(Value(6.0), back5_50767), Value(e_50768)}; invoke(t106656, NM(126), SITE(70315), t106657, uint32_t(2)); }); })))); Value q2_50773 = ({ Value t106660 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t106660, double(i32((num(({ const Value t106658 = T4_50763; ({ const Value t106659[] = {add(Value(8.0), back5_50767), Value(e_50768)}; invoke(t106658, NM(126), SITE(70316), t106659, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t106661 = T4_50763; ({ const Value t106662[] = {add(Value(10.0), back5_50767), Value(e_50768)}; invoke(t106661, NM(126), SITE(70317), t106662, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t106663 = P14_50765; ({ const Value t106664[] = {Value(a2_50769), Value((-4.0)), Value(w_50772), Value((h4_50771 + 4.0)), q2_50773}; invoke(t106663, NM(82), SITE(70318), t106664, uint32_t(5)); }); });
if ((!truthy(back5_50767) && less(({ const Value t106665 = T4_50763; ({ const Value t106666[] = {Value(12.0), Value(e_50768)}; invoke(t106665, NM(126), SITE(70319), t106666, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t106667 = P14_50765; ({ const Value t106668[] = {listed({listed({Value((a2_50769 - 0.5)), Value((h4_50771 - 0.2))}), listed({Value((a2_50769 + 3.0)), Value((h4_50771 + 5.0))}), listed({Value(((a2_50769 + w_50772) - 3.0)), Value((h4_50771 + 5.0))}), listed({Value(((a2_50769 + w_50772) + 0.5)), Value((h4_50771 - 0.2))})}), ({ const Value t106669 = P14_50765; ({ const Value t106670[] = {G.TILE_396}; invoke(t106669, NM(249), SITE(70320), t106670, uint32_t(1)); }); })}; invoke(t106667, NM(245), SITE(70321), t106668, uint32_t(2)); }); });
} else {
(void)({ const Value t106671 = P14_50765; ({ const Value t106672[] = {Value((a2_50769 + (w_50772 * 0.3))), Value(h4_50771), Value((w_50772 * 0.3)), Value(2.6), q2_50773, Value(false)}; invoke(t106671, NM(82), SITE(70322), t106672, uint32_t(6)); }); });
}
(void)({ const Value t106673 = P14_50765; ({ const Value t106674[] = {Value((a2_50769 + 1.6)), Value(2.0), Value(std::floor(((w_50772 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_50771 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t106676 = ({ Value t106675 = get(i_50762, NM(106), SITE(70323)); add(t106675, Value(e_50768)); }); add(t106676, Value((num(back5_50767) * 40.0))); }), made(SHAPE(1237), {Value(0.94)})}; invoke(t106673, NM(254), SITE(70324), t106674, uint32_t(10)); }); });
if (truthy(({ const Value t106677 = back5_50767; !truthy(t106677) ? t106677 : Value((h4_50771 > 58.0)); }))) {
(void)({ const Value t106678 = P14_50765; ({ const Value t106679[] = {Value((a2_50769 + (w_50772 / 2.0))), Value((h4_50771 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t106678, NM(257), SITE(70325), t106679, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t106680 = P14_50765; ({ const Value t106681[] = {Value((-58.0)), Value(function(w7479, "", 0, {K_50761, T4_50763, g_50764, i_50762}, 2))}; invoke(t106680, NM(242), SITE(70326), t106681, uint32_t(2)); }); });
return undefined;
}
// function 17271
Value w7560(const Call& c) { Globals& G = *now_; (void)c;     Value K_51228 = c[0]; Value i_51229 = c[1]; Value T4_51230 = c[2]; 
Value key7_51231 = ({ Value t107610 = add(get(get(K_51228, NM(119), SITE(70893)), NM(106), SITE(70894)), TX(115)); add(t107610, get(i_51229, NM(77), SITE(70895))); });
Value g_51232 = ({ const Value t107611 = G.capes_630; ({ const Value t107612[] = {key7_51231}; invoke(t107611, NM(176), SITE(70896), t107612, uint32_t(1)); }); });
if (!truthy(g_51232)) {
{
(void)(g_51232 = made(SHAPE(842), {Value(1.0)}));
Value eye4_51234 = add(({ const Value t107613 = get(K_51228, NM(119), SITE(70897)); ({ const Value t107614[] = {get(i_51229, NM(77), SITE(70898))}; invoke(t107613, NM(40), SITE(70899), t107614, uint32_t(1)); }); }), Value(4.6));
{ double e_51235 = 0.0;
for (; truthy(({ const bool t107616 = (e_51235 < 60.0); !t107616 ? Value(t107616) : get(g_51232, NM(1186), SITE(70900)); })); (e_51235 = (e_51235 + 1.0))) {
{
Value X_51236 = ({ Value t107618 = get(i_51229, NM(77), SITE(70901)); add(t107618, Value((({ double t107617 = (truthy(double(i32(e_51235) & i32(1.0))) ? 1.0 : (-1.0)); (t107617 * double(i32(e_51235) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_51237 = ({ Value t107619 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t107619, Jmod(double(i32(e_51235) >> (u32(1.0) & 31)), 4.0)); }); Value h4_51238 = ({ const Value t107620 = get(K_51228, NM(78), SITE(70902)); ({ const Value t107621[] = {X_51236, z_51237}; invoke(t107620, NM(53), SITE(70903), t107621, uint32_t(2)); }); });
if (less(h4_51238, Value(22.0), 0)) {
continue;
}
bool ok2_51239 = true;
{ double p_51240 = 54.0;
for (; (({ double t107623 = p_51240; (t107623 < (num(z_51237) - 30.0)); }) && ok2_51239); (void)(p_51240 = (p_51240 * 1.1))) {
if (({ double t107627 = ({ double t107626 = (num(({ const Value t107624 = get(K_51228, NM(78), SITE(70904)); ({ const Value t107625[] = {X_51236, Value(p_51240)}; invoke(t107624, NM(53), SITE(70905), t107625, uint32_t(2)); }); })) - num(eye4_51234)); (t107626 / p_51240); }); (t107627 > (((num(h4_51238) - num(eye4_51234)) / num(z_51237)) + 0.004)); })) {
(void)(ok2_51239 = false);
}
} }
if (ok2_51239) {
(void)(g_51232 = made(SHAPE(1286), {X_51236, z_51237}));
}
}
} }
if (less(get(G.capes_630, NM(177), SITE(70906)), Value(200.0), 1)) {
(void)({ const Value t107628 = G.capes_630; invoke(t107628, NM(178), SITE(70907), nullptr, uint32_t(0)); });
}
(void)({ const Value t107629 = G.capes_630; ({ const Value t107630[] = {key7_51231, g_51232}; invoke(t107629, NM(179), SITE(70908), t107630, uint32_t(2)); }); });
}
}
if (truthy(get(g_51232, NM(1186), SITE(70909)))) {
return undefined;
}
double m3_51233 = ({ Value t107632 = get(K_51228, NM(181), SITE(70910)); (num(t107632) / num(({ Value t107631 = get(g_51232, NM(108), SITE(70911)); add(t107631, get(K_51228, NM(285), SITE(70912))); }))); });
(void)({ const Value t107633 = G.sights2_577; ({ const Value t107634[] = {K_51228, ({ Obj* t107635 = object(3); copyInto(t107635, i_51229); t107635->put(NM(77), get(g_51232, NM(83), SITE(70913))); t107635->put(NM(108), get(g_51232, NM(108), SITE(70914))); Value{t107635}; }), ({ Obj* t107636 = object(5); copyInto(t107636, T4_51230); t107636->put(NM(83), ({ const Value t107637 = K_51228; ({ const Value t107638[] = {get(g_51232, NM(83), SITE(70915)), get(g_51232, NM(108), SITE(70916))}; invoke(t107637, NM(296), SITE(70917), t107638, uint32_t(2)); }); })); t107636->put(NM(8), add(({ const Value t107639 = K_51228; ({ const Value t107640[] = {({ const Value t107641 = get(K_51228, NM(78), SITE(70918)); ({ const Value t107642[] = {get(g_51232, NM(83), SITE(70919)), get(g_51232, NM(108), SITE(70920))}; invoke(t107641, NM(53), SITE(70921), t107642, uint32_t(2)); }); }), get(g_51232, NM(108), SITE(70922))}; invoke(t107639, NM(297), SITE(70923), t107640, uint32_t(2)); }); }), Value(1.0))); t107636->put(NM(235), Value(m3_51233)); t107636->put(NM(240), ({ const Value t107643[] = {K_51228, get(g_51232, NM(108), SITE(70924))}; call(G.near22_600, undefined, t107643, uint32_t(2)); })); Value{t107636}; })}; invoke(t107633, NM(2672), SITE(70925), t107634, uint32_t(3)); }); });
return undefined;
}
// species 17506
Value w7579(const Call& c) { (void)c;     Value r_51268 = c[0]; 
return (less(r_51268, Value(0.55), 0) ? listed({TX(105), Value(12.0), Value(22.0)}) : (less(r_51268, Value(0.85), 0) ? listed({TX(82), Value(9.0), Value(17.0)}) : listed({TX(88), Value(1.5), Value(3.0)})));
}
// cranes 18106
Value w7623(const Call& c) { Globals& G = *now_; (void)c;     Value K_51496 = c[0]; Value q2_51497 = c[1]; Value T4_51498 = c[2]; 
Value doy_51499 = ({ const Value t108208[] = {K_51496}; call(G.doyOf_400, undefined, t108208, uint32_t(1)); });
double n3_51500 = (((less(doy_51499, Value(250.0), 1) && less(doy_51499, Value(320.0), 0)) || (less(doy_51499, Value(60.0), 1) && less(doy_51499, Value(95.0), 0))) ? 12.0 : 3.0); const Value t108209 = K_51496; needObject(t108209); Value c2_51501 = get(t108209, NM(128), SITE(71282));
{ double e_51502 = 0.0;
for (; (e_51502 < n3_51500); (e_51502 = (e_51502 + 1.0))) {
{
Value X_51503 = ({ Value t108214 = ({ Value t108211 = get(q2_51497, NM(77), SITE(71283)); add(t108211, Value(((e_51502 - (n3_51500 / 2.0)) * 3.0))); }); add(t108214, Value((2.0 * num(({ const Value t108212 = T4_51498; ({ const Value t108213[] = {Value(e_51502)}; invoke(t108212, NM(126), SITE(71284), t108213, uint32_t(1)); }); }))))); }); const Value t108217 = listOf(({ const Value t108215 = T4_51498; ({ const Value t108216[] = {X_51503}; invoke(t108215, NM(53), SITE(71285), t108216, uint32_t(1)); }); })); Value x_51504 = element(t108217, 0.0); Value y_51505 = element(t108217, 1.0); Value P14_51506 = ({ Value t108221 = ({ Obj* t108218 = object(3); copyInto(t108218, T4_51498); t108218->put(NM(7), x_51504); t108218->put(NM(8), y_51505); Value{t108218}; }); f126(K_51496, t108221, made(SHAPE(183), {Value((less(({ const Value t108219 = T4_51498; ({ const Value t108220[] = {Value((e_51502 + 20.0))}; invoke(t108219, NM(126), SITE(71286), t108220, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_51507 = ((std::sin(({ double t108222 = (num(get(K_51496, NM(123), SITE(71287))) * 0.3); (t108222 + (e_51502 * 2.2)); })) > 0.2) && !(e_51502 == 1.0));
(void)({ const Value t108223 = P14_51506; ({ const Value t108224[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t108223, NM(246), SITE(71288), t108224, uint32_t(3)); }); });
(void)({ const Value t108225 = P14_51506; ({ const Value t108226[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t108225, NM(248), SITE(71289), t108226, uint32_t(5)); }); });
(void)({ const Value t108227 = P14_51506; ({ const Value t108228[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t108227, NM(245), SITE(71290), t108228, uint32_t(3)); }); });
(void)({ const Value t108229 = P14_51506; ({ const Value t108230[] = {listed({(eat_51507 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t108229, NM(246), SITE(71291), t108230, uint32_t(3)); }); });
(void)({ const Value t108231 = P14_51506; ({ const Value t108232[] = {Value((eat_51507 ? 0.62 : 0.43)), Value((eat_51507 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t108231, NM(231), SITE(71292), t108232, uint32_t(5)); }); });
}
} }
(void)({ c2_51501; undefined; });
return undefined;
}
// box2 20093
Value w7705(const Call& c) { Globals& G = *now_; (void)c;     Value more7_51879 = c[0]; 
return ({ Obj* t109151 = object(9); t109151->put(NM(532), Value(1.5)); t109151->put(NM(533), Value((-12.1))); t109151->put(NM(428), Value(4.0)); t109151->put(NM(96), TX(6642)); t109151->put(NM(557), G.UNDER_716); t109151->put(NM(183), TX(6643)); t109151->put(NM(4), G.BOG_715); t109151->put(NM(534), listed({Value((-12.1)), Value(1.0)})); copyInto(t109151, more7_51879); Value{t109151}; });
}
// ok2 22794
bool f7932(Value c3_52919, double top2_52909, Value no_52908, Value me_52891) { 
if ((less(c3_52919, Value((-0.1)), 0) || less(c3_52919, Value(top2_52909), 1))) {
return false;
}
{ double i_52920 = 0.0;
for (; ({ double t111867 = i_52920; less(Value(t111867), lengthOf(no_52908, SITE(74579)), 0); }); (void)(i_52920 = (i_52920 + 3.0))) {
{
if ((less(c3_52919, add(element(no_52908, i_52920), Value(0.000001)), 1) && less(c3_52919, Value((num(element(no_52908, (i_52920 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_52891, add(element(no_52908, i_52920), Value(0.05)), 2) && less(c3_52919, Value((num(element(no_52908, (i_52920 + 1.0))) - 0.000001)), 3)) && ({ Value t111868 = element(no_52908, (i_52920 + 2.0)); less(t111868, Value((((num(element(no_52908, (i_52920 + 1.0))) - num(me_52891)) / 1.6) + 0.15)), 0); })) || ((less(me_52891, Value((num(element(no_52908, (i_52920 + 1.0))) - 0.05)), 3) && less(c3_52919, add(element(no_52908, i_52920), Value(0.000001)), 2)) && ({ Value t111869 = element(no_52908, (i_52920 + 2.0)); less(t111869, Value((((num(me_52891) - num(element(no_52908, i_52920))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// steer 23645
Value w8002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53330 = c[0]; Value to_53331 = c[1]; Value on13_53332 = c[2]; Value dt_53333 = c[3]; Value rate_53334 = c[4]; Value sharp_53335 = c[5]; 
double d_53336 = (truthy(on13_53332) ? (num(to_53331) - num(get(o_53330, NM(53), SITE(75902)))) : 0.0); double k_53337 = (equal(sharp_53335, Value(2.0)) ? 2.0 : (truthy(sharp_53335) ? 1.0 : 0.0)); bool back5_53338 = ((std::fabs(num(({ const Value t113125 = get(o_53330, NM(2751), SITE(75903)); truthy(t113125) ? t113125 : Value(0.0); }))) > 0.1) && ((num(get(o_53330, NM(2751), SITE(75904))) * d_53336) < 0.0));
if (!back5_53338) {
(void)({ const double t113128 = ((std::fabs(num(({ const Value t113127 = get(o_53330, NM(2751), SITE(75906)); truthy(t113127) ? t113127 : Value(0.0); }))) < 0.05) ? k_53337 : Jmax(k_53337, num(({ const Value t113126 = get(o_53330, NM(1307), SITE(75905)); truthy(t113126) ? t113126 : Value(0.0); })))); set(o_53330, NM(1307), Value(t113128), SITE(75907)); t113128; });
}
double acc_53339 = ({ double t113135 = ({ Value t113132 = ({ const Value t113129[] = {o_53330, Value((back5_53338 ? Jmax(k_53337, num(({ const Value t113130 = get(o_53330, NM(1307), SITE(75908)); truthy(t113130) ? t113130 : Value(0.0); }))) : k_53337))}; call(G.sway_803, undefined, t113129, uint32_t(2)); }); (num(t113132) * num(({ const Value t113131 = get(get(get(self, NM(552), SITE(75909)), NM(601), SITE(75910)), NM(642), SITE(75911)); truthy(t113131) ? t113131 : Value(1.0); }))); }); (t113135 * num((((k_53337 == 2.0) || (equal(get(o_53330, NM(1307), SITE(75915)), Value(2.0)) && (std::fabs(num(({ const Value t113134 = get(o_53330, NM(2751), SITE(75916)); truthy(t113134) ? t113134 : Value(0.0); }))) > 0.1))) ? ({ const Value t113133 = get(get(self, NM(552), SITE(75912)), NM(601), SITE(75913)); invoke(t113133, NM(2756), SITE(75914), nullptr, uint32_t(0)); }) : Value(1.0)))); }); double top2_53340 = Jmin(num(rate_53334), num(({ const Value t113136[] = {o_53330}; call(G.slide_804, undefined, t113136, uint32_t(1)); }))); Value u_53341 = ({ const Value t113137[] = {Value((Jsign(d_53336) * Jmin((4.0 * std::fabs(d_53336)), std::sqrt(((2.1 * acc_53339) * std::fabs(d_53336)))))), Value((-top2_53340)), Value(top2_53340)}; call(G.clamp4_220, undefined, t113137, uint32_t(3)); }); Value V3_53342 = ({ const Value t113138 = get(o_53330, NM(2751), SITE(75917)); truthy(t113138) ? t113138 : Value(0.0); }); double a2_53343 = ((acc_53339 * (((std::fabs(num(u_53341)) < std::fabs(num(V3_53342))) || ((num(u_53341) * num(V3_53342)) < 0.0)) ? G.FIRMER_802 : 1.0)) * num(dt_53333));
(void)({ const Value t113140 = add(V3_53342, ({ const Value t113139[] = {Value((num(u_53341) - num(V3_53342))), Value((-a2_53343)), Value(a2_53343)}; call(G.clamp4_220, undefined, t113139, uint32_t(3)); })); set(o_53330, NM(2751), t113140, SITE(75918)); t113140; });
Value n3_53344 = ({ Value t113141 = get(o_53330, NM(53), SITE(75919)); add(t113141, Value((num(get(o_53330, NM(2751), SITE(75920))) * num(dt_53333)))); });
if (truthy(({ const Value t113143 = ({ const Value t113142 = on13_53332; !truthy(t113142) ? t113142 : Value((((num(to_53331) - num(n3_53344)) * d_53336) <= 0.0)); }); !truthy(t113143) ? t113143 : Value((std::fabs(num(get(o_53330, NM(2751), SITE(75921)))) < 0.06)); }))) {
{
(void)({ const Value t113144 = to_53331; set(o_53330, NM(53), t113144, SITE(75922)); t113144; });
(void)({ const double t113145 = 0.0; set(o_53330, NM(2751), Value(t113145), SITE(75923)); t113145; });
}
} else {
(void)({ const Value t113146 = n3_53344; set(o_53330, NM(53), t113146, SITE(75924)); t113146; });
}
return undefined;
}
// steady 25038
Value w8158(const Call& c) { Globals& G = *now_; (void)c;     Value t_53847 = c[0]; 
return made(SHAPE(1405), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t114742[] = {Value((num(t_53847) * 3.0))}; call(G.sin2_844, undefined, t114742, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// torque 25039
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value t_53848 = c[0]; 
double u_53849 = (0.5 - (0.5 * num(({ const Value t114743[] = {Value((num(t_53848) * 3.0))}; call(G.cos2_845, undefined, t114743, uint32_t(1)); }))));
return made(SHAPE(1374), {Value(0.5), Value((0.2 + (0.1 * u_53849))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_53849)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// function 25967
Value w8165(const Call& c) { (void)c;   const Value s2_53864 = c.fn->held_()[0];  Value i_53866 = c[0]; 
return ({ const Value t114785[] = {({ Value t114786 = element(s2_53864, i_53866); add(t114786, element(s2_53864, i_53866)); }), Value(16.0)}; call(global(NM(1106), SITE(77664)), undefined, t114785, uint32_t(2)); });
}
// function 26160
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value __53954 = c[0]; Value i_53955 = c[1]; 
double x_53956 = ((-0.8) + (1.45 * num(({ const Value t114925[] = {Value(5.0), i_53955}; call(G.hash_224, undefined, t114925, uint32_t(2)); })))); double y_53957 = (0.42 + (0.58 * num(({ const Value t114926[] = {Value(6.0), i_53955}; call(G.hash_224, undefined, t114926, uint32_t(2)); })))); double r_53958 = (0.016 + (0.05 * Jpow(num(({ const Value t114927[] = {Value(7.0), i_53955}; call(G.hash_224, undefined, t114927, uint32_t(2)); })), 2.0)));
return glue({TX(1643), Value((x_53956 - r_53958)), TX(197), Value(y_53957), TX(1433), Value(r_53958), TX(197), Value(r_53958), TX(2595), Value((2.0 * r_53958)), TX(6690), Value(r_53958), TX(197), Value(r_53958), TX(2595), Value(((-2.0) * r_53958)), TX(6691)});
}
// hare 28638
Value w8209(const Call& c) { (void)c;     Value run9_54080 = c[0]; 
return Value((truthy(run9_54080) ? 1.5 : 0.93));
}
// track 29236
Value w8258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54288 = c[0]; Value z_54289 = c[1]; Value side7_54290 = c[2]; 
Value w_54291 = get(self, NM(4), SITE(78118)); Value q2_54292 = ({ const Value t115519 = w_54291; ({ const Value t115520[] = {X_54288}; invoke(t115519, NM(116), SITE(78119), t115520, uint32_t(1)); }); });
if (truthy(({ const Value t115526 = ({ const Value t115523 = ({ const Value t115521 = self; ({ const Value t115522[] = {X_54288, side7_54290, Value(16.0)}; invoke(t115521, NM(382), SITE(78120), t115522, uint32_t(3)); }); }); truthy(t115523) ? t115523 : Value(less(get(q2_54292, NM(505), SITE(78121)), Value(0.02), 1)); }); truthy(t115526) ? t115526 : ({ const Value t115524 = self; ({ const Value t115525[] = {X_54288, side7_54290}; invoke(t115524, NM(488), SITE(78122), t115525, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t115527(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t115527.next();) { Value d_54295 = t115527.now();
if (truthy(({ const Value t115528 = self; ({ const Value t115529[] = {Value(std::floor(({ Value t115530 = add(X_54288, d_54295); (num(t115530) / G.STEP3_973); }))), side7_54290}; invoke(t115528, NM(101), SITE(78123), t115529, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t115536 = less(side7_54290, Value(0.0), 0); !t115536 ? Value(t115536) : ({ Value t115532; t115532 = lengthOf(({ const Value t115533 = get(self, NM(78), SITE(78124)); const Value t115534 = get(t115533, NM(1356), SITE(78125)); if (t115534.none()) goto L115531; ({ const Value t115535[] = {Value((num(X_54288) - 20.0)), add(X_54288, Value(20.0))}; call(t115534, t115533, t115535, uint32_t(2)); }); }), SITE(78126)); L115531: t115532; }); }))) {
return Value(false);
}
Value was_54293 = ({ const Value t115537 = w_54291; ({ const Value t115538[] = {X_54288}; invoke(t115537, NM(40), SITE(78127), t115538, uint32_t(1)); }); }); double at14_54294 = 45.0;
if ((std::fabs(({ Value t115541 = ({ const Value t115539 = self; ({ const Value t115540[] = {X_54288, Value(53.0), side7_54290}; invoke(t115539, NM(364), SITE(78128), t115540, uint32_t(3)); }); }); (num(t115541) - num(was_54293)); })) > 1.6)) {
return Value(false);
}
{ double e_54296 = 53.0;
for (; less(Value(e_54296), z_54289, 2); (void)(e_54296 = (e_54296 + 5.0))) {
{
Value h4_54297 = ({ const Value t115543 = self; ({ const Value t115544[] = {X_54288, Value(e_54296), side7_54290}; invoke(t115543, NM(364), SITE(78129), t115544, uint32_t(3)); }); });
if (({ double t115546 = std::fabs((num(h4_54297) - num(was_54293))); (t115546 > ((0.24 * ({ double t115545 = e_54296; (t115545 - at14_54294); })) + 0.3)); })) {
return Value(false);
}
(void)(was_54293 = h4_54297);
(void)(at14_54294 = e_54296);
}
} }
return Value(true);
}
// most 29722
double f8328(bool wide4_54504, Value S37_54500) { 
return (f8329(S37_54500) ? 1.0 : (wide4_54504 ? 3.0 : 2.0));
}
// keep 29731
static Sleeper g8332(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54511 = c[0]; Value k_54512 = c[1]; 
Value p_54513 = get(self, NM(221), SITE(78593));
{ for (; ; ) {
{
if (truthy(get(self, NM(2818), SITE(78594)))) {
{
(void)({ const double t116093 = (-num(get(p_54513, NM(77), SITE(78595)))); set(k_54512, NM(114), Value(t116093), SITE(78596)); t116093; });
(void)({ const Value t116095 = ({ const Value t116094 = TX(790); set(k_54512, NM(458), t116094, SITE(78597)); t116094; }); set(k_54512, NM(113), t116095, SITE(78598)); t116095; });
(void)(co_await Each{({ const Value t116096 = S37_54511; ({ const Value t116097[] = {Value(function(w8333, "", 0, {self}, 2)), Value(60.0)}; invoke(t116096, NM(935), SITE(78599), t116097, uint32_t(2)); }); })});
(void)({ const double t116098 = 0.0; set(k_54512, NM(458), Value(t116098), SITE(78600)); t116098; });
(void)(co_await Each{({ const Value t116099 = k_54512; ({ const Value t116100[] = {TX(926), Value(2.4)}; invoke(t116099, NM(922), SITE(78601), t116100, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116101 = k_54512; ({ const Value t116102[] = {TX(735), Value(8.0), made(SHAPE(104), {TX(59)})}; invoke(t116101, NM(922), SITE(78602), t116102, uint32_t(3)); }); })});
continue;
}
}
Value a2_54514 = element(get(self, NM(554), SITE(78603)), 0.0);
if (truthy(({ const Value t116108 = ({ const Value t116106 = ({ const Value t116103 = a2_54514; !truthy(t116103) ? t116103 : get(a2_54514, NM(431), SITE(78604)); }); !truthy(t116106) ? t116106 : Value(less(({ const Value t116104[] = {Value(({ Value t116105 = get(a2_54514, NM(7), SITE(78605)); (num(t116105) - num(get(p_54513, NM(863), SITE(78606)))); }))}; call(G.abs5_1042, undefined, t116104, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t116108) ? t116108 : Value(({ Value t116107 = get(a2_54514, NM(111), SITE(78607)); equal(t116107, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t116109 = (-num(get(p_54513, NM(77), SITE(78608)))); set(k_54512, NM(114), Value(t116109), SITE(78609)); t116109; });
(void)(co_await Each{({ const Value t116110 = k_54512; ({ const Value t116111[] = {(truthy(get(self, NM(2817), SITE(78611))) ? ({ const Value t116112 = S37_54511; ({ const Value t116113[] = {TX(180), TX(58)}; invoke(t116112, NM(919), SITE(78610), t116113, uint32_t(2)); }); }) : TX(60)), ({ const Value t116114 = S37_54511; ({ const Value t116115[] = {Value(0.8), Value(1.8)}; invoke(t116114, NM(115), SITE(78612), t116115, uint32_t(2)); }); })}; invoke(t116110, NM(922), SITE(78613), t116111, uint32_t(2)); }); })});
if (truthy(({ const bool t116118 = !truthy(get(self, NM(2817), SITE(78614))); !t116118 ? Value(t116118) : ({ const Value t116116 = S37_54511; ({ const Value t116117[] = {Value(0.5)}; invoke(t116116, NM(221), SITE(78615), t116117, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t116119 = k_54512; ({ const Value t116120[] = {TX(959), Value(1.0)}; invoke(t116119, NM(922), SITE(78616), t116120, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_54515 = Value(function(w8334, "busy3", 0, {self}, 2)); Value r_54516 = ({ const Value t116121 = S37_54511; invoke(t116121, NM(126), SITE(78617), nullptr, uint32_t(0)); });
if (less(r_54516, Value(0.22), 0)) {
{
(void)({ const Value t116122 = get(p_54513, NM(77), SITE(78618)); set(k_54512, NM(114), t116122, SITE(78619)); t116122; });
(void)(co_await Each{({ const Value t116123 = k_54512; ({ const Value t116124[] = {TX(470), ({ const Value t116125 = S37_54511; ({ const Value t116126[] = {Value(1.0), Value(3.0)}; invoke(t116125, NM(115), SITE(78620), t116126, uint32_t(2)); }); })}; invoke(t116123, NM(922), SITE(78621), t116124, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116127 = k_54512; ({ const Value t116128[] = {TX(180), ({ const Value t116129 = S37_54511; ({ const Value t116130[] = {Value(1.0), Value(4.0)}; invoke(t116129, NM(115), SITE(78622), t116130, uint32_t(2)); }); }), made(SHAPE(183), {get(p_54513, NM(77), SITE(78623))})}; invoke(t116127, NM(922), SITE(78624), t116128, uint32_t(3)); }); })});
(void)({ const double t116131 = (-num(get(p_54513, NM(77), SITE(78625)))); set(k_54512, NM(114), Value(t116131), SITE(78626)); t116131; });
}
} else {
if (less(r_54516, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t116132 = k_54512; ({ const Value t116133[] = {TX(1217), Value(3.4)}; invoke(t116132, NM(922), SITE(78627), t116133, uint32_t(2)); }); })});
}
} else {
{
Value T4_54517 = ({ Value t116136 = get(S37_54511, NM(122), SITE(78628)); add(t116136, ({ const Value t116134 = S37_54511; ({ const Value t116135[] = {Value(3.0), Value(9.0)}; invoke(t116134, NM(115), SITE(78629), t116135, uint32_t(2)); }); })); }); Value o_54518 = ({ const Value t116137 = S37_54511; ({ const Value t116138[] = {TX(60), TX(941), TX(59), TX(692), TX(180), TX(60), TX(762), TX(925)}; invoke(t116137, NM(919), SITE(78630), t116138, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t116139 = k_54512; ({ const Value t116140[] = {o_54518, Value(function(w8335, "", 0, {busy3_54515, S37_54511, T4_54517}, 2)), made(SHAPE(104), {(equal(o_54518, TX(59)) ? TX(59) : (equal(o_54518, TX(925)) ? TX(693) : (equal(o_54518, TX(692)) ? TX(781) : ({ 0.0; undefined; }))))})}; invoke(t116139, NM(922), SITE(78631), t116140, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w8332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31244
Value w8427(const Call& c) { (void)c;   const Value S37_54878 = c.fn->held_()[0];  Value q2_54884 = c[0]; 
return ((equal(get(get(S37_54878, NM(939), SITE(79867)), NM(78), SITE(79868)), TX(34)) && (std::fabs(num(q2_54884)) < 5.0)) ? Value(({ double t117538 = (less(q2_54884, Value(0.0), 0) ? (-1.0) : 1.0); (t117538 * num(({ const Value t117536 = S37_54878; ({ const Value t117537[] = {Value(5.5), Value(10.0)}; invoke(t117536, NM(115), SITE(79866), t117537, uint32_t(2)); }); }))); })) : q2_54884);
}
// function 36236
static Sleeper g8561(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55259 = c[0]; 
Value l_55260 = Value(array());
{ double i_55262 = 0.0;
for (; (i_55262 < 4.0); (i_55262 = (i_55262 + 1.0))) {
{
Value a2_55263 = ({ const Value t119944 = S37_55259; ({ const Value t119945[] = {({ const Value t119946 = S37_55259; ({ const Value t119947[] = {TX(672), TX(886), TX(944), TX(671), TX(39), TX(718)}; invoke(t119946, NM(919), SITE(81588), t119947, uint32_t(6)); }); }), TX(12)}; invoke(t119944, NM(920), SITE(81589), t119945, uint32_t(2)); }); });
(void)({ const Value t119948 = a2_55263; const Value t119950 = get(t119948, NM(7), SITE(81590)); const double t119951 = (num(t119950) - (i_55262 * 0.8)); set(t119948, NM(7), Value(t119951), SITE(81591)); t119951; });
(void)({ const Value t119952 = l_55260; ({ const Value t119953[] = {a2_55263}; invoke(t119952, NM(2), SITE(81592), t119953, uint32_t(1)); }); });
}
} }
Value f3_55261 = ({ const Value t119954 = S37_55259; ({ const Value t119955[] = {({ const Value t119956 = S37_55259; ({ const Value t119957[] = {TX(672), TX(718)}; invoke(t119956, NM(919), SITE(81593), t119957, uint32_t(2)); }); }), TX(12)}; invoke(t119954, NM(920), SITE(81594), t119955, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119958 = S37_55259; ({ Arr* t119959 = array(2); t119959->push(({ const Value t119960 = f3_55261; ({ const Value t119961[] = {add(get(S37_55259, NM(7), SITE(81595)), Value(2.4)), get(S37_55259, NM(108), SITE(81596))}; invoke(t119960, NM(918), SITE(81597), t119961, uint32_t(2)); }); })); spread(t119959, ({ const Value t119962 = l_55260; ({ const Value t119963[] = {Value(function(w8562, "", 2, {S37_55259}, 2))}; invoke(t119962, NM(16), SITE(81598), t119963, uint32_t(1)); }); })); const Value t119959r = invoke(t119958, NM(270), SITE(81599), t119959->a, uint32_t(t119959->n)); keep(t119959); t119959r; }); })});
(void)({ const double t119964 = (-1.0); set(f3_55261, NM(114), Value(t119964), SITE(81600)); t119964; });
(void)({ const Value t119965 = l_55260; ({ const Value t119966[] = {Value(function(w8563, "", 1, {}, 2))}; invoke(t119965, NM(21), SITE(81601), t119966, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119967 = S37_55259; ({ Arr* t119968 = array(2); t119968->push(({ const Value t119969 = f3_55261; ({ const Value t119970[] = {TX(620), Value(5.0), made(SHAPE(104), {TX(624)})}; invoke(t119969, NM(922), SITE(81602), t119970, uint32_t(3)); }); })); spread(t119968, ({ const Value t119971 = l_55260; ({ const Value t119972[] = {Value(function(w8564, "", 1, {S37_55259}, 2))}; invoke(t119971, NM(16), SITE(81603), t119972, uint32_t(1)); }); })); const Value t119968r = invoke(t119967, NM(270), SITE(81604), t119968->a, uint32_t(t119968->n)); keep(t119968); t119968r; }); })});
(void)({ const Value t119973 = S37_55259; ({ const Value t119974[] = {TX(1212), Value((-24.0)), f3_55261}; invoke(t119973, NM(902), SITE(81605), t119974, uint32_t(3)); }); });
if (truthy(({ const Value t119975 = S37_55259; ({ const Value t119976[] = {Value(0.4)}; invoke(t119975, NM(221), SITE(81606), t119976, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119977 = element(l_55260, 0.0); ({ const Value t119978[] = {TX(1016), Value(2.0)}; invoke(t119977, NM(922), SITE(81607), t119978, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119979 = f3_55261; ({ const Value t119980[] = {TX(792), Value(2.0)}; invoke(t119979, NM(922), SITE(81608), t119980, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119981 = f3_55261; ({ const Value t119982[] = {TX(620), Value(3.0), made(SHAPE(104), {TX(624)})}; invoke(t119981, NM(922), SITE(81609), t119982, uint32_t(3)); }); })});
(void)({ const Value t119983 = S37_55259; ({ const Value t119984[] = {TX(1212), Value((-24.0)), f3_55261}; invoke(t119983, NM(902), SITE(81610), t119984, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t119985 = f3_55261; ({ const Value t119986[] = {TX(816), Value(1.6)}; invoke(t119985, NM(922), SITE(81611), t119986, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119987 = S37_55259; ({ Arr* t119988 = array(2); t119988->push(({ const Value t119989 = f3_55261; ({ const Value t119990[] = {Value(1.0)}; invoke(t119989, NM(924), SITE(81612), t119990, uint32_t(1)); }); })); spread(t119988, ({ const Value t119991 = l_55260; ({ const Value t119992[] = {Value(function(w8565, "", 1, {}, 2))}; invoke(t119991, NM(16), SITE(81613), t119992, uint32_t(1)); }); })); const Value t119988r = invoke(t119987, NM(270), SITE(81614), t119988->a, uint32_t(t119988->n)); keep(t119988); t119988r; }); })});
co_return undefined;
}
Value w8561(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8561(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 37003
Value w8582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55324 = c[0]; Value o_55325 = c[1]; Value x_55326 = c[2]; Value z_55327 = c[3]; 
(void)({ const Value t120175 = global(NM(50), SITE(81753)); ({ const Value t120176[] = {self, made(SHAPE(1438), {S37_55324, x_55326, z_55327, Value(1.0), TX(61), Value(0.0), Value(({ const Value t120177 = get(S37_55324, NM(873), SITE(81754)); const Value t120179 = get(t120177, NM(2833), SITE(81755)); const double t120180 = (num(t120179) + 1.0); set(t120177, NM(2833), Value(t120180), SITE(81756)); t120180; }))}), o_55325}; invoke(t120175, NM(427), SITE(81757), t120176, uint32_t(3)); }); });
return self;
}
// say 37206
Value w8597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55397 = c[0]; Value t120421 = c[1]; if (t120421.undef()) t120421 = Value((-14.0)); Value dB_55398 = t120421; 
(void)({ const Value t120422 = get(self, NM(601), SITE(81990)); ({ const Value t120423[] = {k_55397, dB_55398, self}; invoke(t120422, NM(902), SITE(81991), t120423, uint32_t(3)); }); });
return self;
}
// loop 37497
Value w8641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55514 = c[0]; Value a2_55515 = c[1]; Value t120843 = c[2]; if (t120843.undef()) t120843 = Value((-16.0)); Value dB_55516 = t120843; 
Value q2_55517 = made(SHAPE(1457), {k_55514, dB_55516, a2_55515, self});
(void)({ const Value t120844 = get(get(self, NM(873), SITE(82314)), NM(2845), SITE(82315)); ({ const Value t120845[] = {q2_55517}; invoke(t120844, NM(232), SITE(82316), t120845, uint32_t(1)); }); });
return Value(function(w8642, "", 0, {q2_55517, self}, 2));
}
// function 37743
Value w8670(const Call& c) { (void)c;     Value g_55617 = c[0]; 
return ({ const Value t121251 = get(g_55617, NM(1273), SITE(82742)); !truthy(t121251) ? t121251 : Value(!truthy(get(g_55617, NM(928), SITE(82743)))); });
}
// dirt 38228
Value w8766(const Call& c) { Globals& G = *now_; (void)c;     Value K_55993 = c[0]; Value a2_55994 = c[1]; Value x_55995 = c[2]; Value y_55996 = c[3]; Value m3_55997 = c[4]; Value t_55998 = c[5]; Value line8_55999 = c[6]; 
Value P14_56000 = ({ const Value t122047[] = {K_55993, a2_55994, x_55995, y_55996, m3_55997, line8_55999}; call(G.pen2_1184, undefined, t122047, uint32_t(6)); }); Value k_56001 = ({ const Value t122048 = get(a2_55994, NM(177), SITE(83380)); truthy(t122048) ? t122048 : Value(1.0); });
(void)({ const Value t122049 = P14_56000; ({ const Value t122050[] = {Value(0.0), Value((0.02 * num(k_56001))), Value((0.09 * num(k_56001))), Value((0.035 * num(k_56001))), ({ const Value t122051[] = {TX(6797)}; call(t_55998, undefined, t122051, uint32_t(1)); })}; invoke(t122049, NM(248), SITE(83381), t122050, uint32_t(5)); }); });
(void)({ const Value t122052 = P14_56000; ({ const Value t122053[] = {Value(0.01), Value((0.06 * num(k_56001))), Value((0.06 * num(k_56001))), Value((0.03 * num(k_56001))), ({ const Value t122054[] = {TX(6798)}; call(t_55998, undefined, t122054, uint32_t(1)); })}; invoke(t122052, NM(248), SITE(83382), t122053, uint32_t(5)); }); });
(void)({ const Value t122055 = P14_56000; ({ const Value t122056[] = {Value(0.0), Value((0.095 * num(k_56001))), Value((0.03 * num(k_56001))), Value((0.025 * num(k_56001))), ({ const Value t122057[] = {TX(6799)}; call(t_55998, undefined, t122057, uint32_t(1)); })}; invoke(t122055, NM(248), SITE(83383), t122056, uint32_t(5)); }); });
return undefined;
}
// glass 38318
Value w8789(const Call& c) { Globals& G = *now_; (void)c;     Value K_56180 = c[0]; Value a2_56181 = c[1]; Value x_56182 = c[2]; Value y_56183 = c[3]; Value m3_56184 = c[4]; 
Value P14_56185 = ({ const Value t122224[] = {K_56180, a2_56181, x_56182, y_56183, m3_56184}; call(G.pen2_1184, undefined, t122224, uint32_t(5)); });
{ double i_56186 = 0.0;
for (; (i_56186 < 9.0); (i_56186 = (i_56186 + 1.0))) {
(void)({ const Value t122226 = P14_56185; ({ const Value t122227[] = {Value(((i_56186 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t122228 = K_56180; ({ const Value t122229[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t122228, NM(233), SITE(83447), t122229, uint32_t(2)); }); })}; invoke(t122226, NM(248), SITE(83448), t122227, uint32_t(5)); }); });
} }
return undefined;
}
// draw 41402
Value w8911(const Call& c) { (void)c;     Value x_56904 = c[0]; Value w_56905 = c[1]; Value h4_56906 = c[2]; 
Value g_56907 = ({ const Value t123892 = x_56904; ({ const Value t123893[] = {Value(0.0), Value(0.0), Value(0.0), h4_56906}; invoke(t123892, NM(265), SITE(84670), t123893, uint32_t(4)); }); });
(void)({ const Value t123894 = listed({listed({TX(6886), Value(0.0)}), listed({TX(6887), Value(0.34)}), listed({TX(6888), Value(0.47)}), listed({TX(6889), Value(0.53)}), listed({TX(6890), Value(0.75)}), listed({TX(6891), Value(1.0)})}); ({ const Value t123895[] = {Value(function(w8912, "", 1, {g_56907}, 2))}; invoke(t123894, NM(21), SITE(84671), t123895, uint32_t(1)); }); });
(void)({ const Value t123896 = g_56907; set(x_56904, NM(25), t123896, SITE(84672)); t123896; });
(void)({ const Value t123897 = x_56904; ({ const Value t123898[] = {Value(0.0), Value(0.0), w_56905, h4_56906}; invoke(t123897, NM(44), SITE(84673), t123898, uint32_t(4)); }); });
return undefined;
}
// without 41583
Value w8931(const Call& c) { Globals& G = *now_; (void)c;     Value t_56990 = c[0]; Value S37_56991 = c[1]; 
return (truthy(S37_56991) ? ({ const Value t124090 = ({ const Value t124089[] = {t_56990}; call(G.split_1275, undefined, t124089, uint32_t(1)); }); ({ const Value t124091[] = {Value(function(w8932, "", 2, {S37_56991}, 2))}; invoke(t124090, NM(52), SITE(84756), t124091, uint32_t(1)); }); }) : t_56990);
}
// function 44740
Value w8981(const Call& c) { (void)c;     Value q2_57143 = c[0]; 
return ({ const Value t124421 = ({ const Value t124419 = q2_57143; ({ const Value t124420[] = {TX(1)}; invoke(t124419, NM(20), SITE(84955), t124420, uint32_t(1)); }); }); ({ const Value t124422[] = {global(NM(1043), SITE(84956))}; invoke(t124421, NM(16), SITE(84957), t124422, uint32_t(1)); }); });
}
// clamp 46138
Value w9043(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp8_1486;
}
// wo 46731
Value w9198(const Call& c) { Globals& G = *now_; (void)c;     Value x_57734 = c[0]; Value y_57735 = c[1]; 
return ({ const Value t125500[] = {G.G6_1369, x_57734, y_57735}; call(G.read2_1375, undefined, t125500, uint32_t(3)); });
}
// function 51682
Value w9551(const Call& c) { (void)c;     Value p3_60274 = c[0]; 
return ({ const Value t131363 = p3_60274; ({ const Value t131364[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(7064), Value(0.0)}; invoke(t131363, NM(216), SITE(89723), t131364, uint32_t(6)); }); });
}
// sunFor 53566
Value w9696(const Call& c) { Globals& G = *now_; (void)c;     Value l_60853 = c[0]; 
if (less(l_60853, element(G.LX_1645, 0.0), 2)) {
return Value((-18.0));
}
double a2_60854 = 0.0; double b_60855 = (num(lengthOf(G.LX_1645, SITE(90430))) - 1.0);
if (less(l_60853, ({ Value t132536 = G.LX_1645; element(t132536, b_60855); }), 3)) {
return Value(66.0);
}
while ((({ double t132537 = b_60855; (t132537 - a2_60854); }) > 1.0)) {
{
double m3_60856 = double(i32(({ double t132538 = a2_60854; (t132538 + b_60855); })) >> (u32(1.0) & 31));
if (less(element(G.LX_1645, m3_60856), l_60853, 2)) { (void)(a2_60854 = m3_60856);
 } else { (void)(b_60855 = m3_60856);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t132544 = a2_60854; (t132544 + ({ double t132543 = (num(l_60853) - num(({ Value t132539 = G.LX_1645; element(t132539, a2_60854); }))); (t132543 / ({ Value t132542 = ({ Value t132540 = G.LX_1645; element(t132540, b_60855); }); (num(t132542) - num(({ Value t132541 = G.LX_1645; element(t132541, a2_60854); }))); })); })); }))));
}
// crown 54662
Value w9757(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61136 = c[0]; Value w_61137 = c[1]; Value lo_61138 = c[2]; 
Value l_61139 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_61138, Value(0.08))})}); Value cy_61140 = add(lo_61138, Value(((1.0 - num(lo_61138)) * 0.46))); double ry_61141 = ((1.0 - num(lo_61138)) * 0.54); double nb_61142 = (6.0 + Jmod(num(s2_61136), 3.0)); Value B12_61143 = Value(array());
{ double i_61144 = 0.0;
for (; (i_61144 < nb_61142); (i_61144 = (i_61144 + 1.0))) {
{
double a2_61145 = (({ double t133213 = G.TAU33_1688; (t133213 * ({ double t133212 = i_61144; (t133212 + (0.6 * num(({ const Value t133211[] = {s2_61136, Value(i_61144)}; call(G.hash_224, undefined, t133211, uint32_t(2)); })))); })); }) / nb_61142); double d_61146 = (0.42 + (0.16 * num(({ const Value t133214[] = {s2_61136, Value(i_61144), Value(2.0)}; call(G.hash_224, undefined, t133214, uint32_t(3)); }))));
(void)({ const Value t133215 = B12_61143; ({ const Value t133216[] = {listed({Value((std::cos(a2_61145) * d_61146)), Value(((std::sin(a2_61145) * d_61146) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t133217[] = {s2_61136, Value(i_61144), Value(3.0)}; call(G.hash_224, undefined, t133217, uint32_t(3)); })))))})}; invoke(t133215, NM(2), SITE(90945), t133216, uint32_t(1)); }); });
}
} }
{ double i_61147 = 0.0;
for (; (i_61147 <= 30.0); (i_61147 = (i_61147 + 1.0))) {
{
double a2_61148 = ((((-M_PI) / 2.0) - 0.16) - (({ double t133219 = (G.TAU33_1688 - 0.32); (t133219 * i_61147); }) / 30.0)); double u_61149 = std::cos(a2_61148); double v_61150 = std::sin(a2_61148);
double r_61151 = 0.5;
for (Walk t133220(B12_61143); t133220.next();) { const Value t133221 = listOf(t133220.now()); Value x_61152 = element(t133221, 0.0); Value y_61153 = element(t133221, 1.0); Value q2_61154 = element(t133221, 2.0);
{
double p_61155 = ({ double t133222 = (num(x_61152) * u_61149); (t133222 + (num(y_61153) * v_61150)); }); double e_61156 = ({ double t133224 = (num(q2_61154) * num(q2_61154)); (t133224 - (({ double t133223 = (num(x_61152) * num(x_61152)); (t133223 + (num(y_61153) * num(y_61153))); }) - (p_61155 * p_61155))); });
if ((e_61156 > 0.0)) {
(void)(r_61151 = Jmax(r_61151, (p_61155 + std::sqrt(e_61156))));
}
}
}
(void)({ const Value t133225 = l_61139; ({ const Value t133226[] = {listed({Value((({ double t133227 = (u_61149 * num(w_61137)); (t133227 * r_61151); }) * 1.05)), add(cy_61140, Value((((v_61150 * ry_61141) * r_61151) * ((v_61150 < 0.0) ? 0.86 : 1.0))))})}; invoke(t133225, NM(2), SITE(90946), t133226, uint32_t(1)); }); });
}
} }
(void)({ const Value t133228 = l_61139; ({ const Value t133229[] = {listed({Value(0.02), add(lo_61138, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t133228, NM(2), SITE(90947), t133229, uint32_t(3)); }); });
(void)({ const Value t133230 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_61138, Value(0.05))}), listed({Value(0.02), add(lo_61138, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_61139, NM(209), t133230, SITE(90948)); t133230; });
return l_61139;
}
// over5 60137
Value w9878(const Call& c) { (void)c;     Value first3_61968 = c[0]; 
return Value(function(w9879, "", 9, {first3_61968}, 2));
}
// foot3 60311
Value w9897(const Call& c) { Globals& G = *now_; (void)c;     Value K_62053 = c[0]; Value i_62054 = c[1]; 
double z_62055 = 66.0; Value sd_62056 = get(i_62054, NM(106), SITE(92255)); Value P14_62057 = ({ const Value t135452[] = {K_62053, get(i_62054, NM(77), SITE(92256)), Value(z_62055), sd_62056}; call(G.at3_1784, undefined, t135452, uint32_t(4)); });
if (truthy(({ const Value t135453[] = {K_62053}; call(G.snowy_1785, undefined, t135453, uint32_t(1)); }))) {
{
(void)({ const Value t135454 = P14_62057; ({ const Value t135455[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t135454, NM(82), SITE(92257), t135455, uint32_t(5)); }); });
(void)({ const Value t135456 = P14_62057; ({ const Value t135457[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t135458 = P14_62057; ({ const Value t135459[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t135458, NM(249), SITE(92258), t135459, uint32_t(1)); }); })}; invoke(t135456, NM(245), SITE(92259), t135457, uint32_t(2)); }); });
(void)({ const Value t135460 = P14_62057; ({ const Value t135461[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t135462 = K_62053; ({ const Value t135463[] = {({ const Value t135464 = K_62053; ({ const Value t135465[] = {({ const Value t135466 = get(K_62053, NM(171), SITE(92260)); ({ const Value t135467[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t135466, NM(267), SITE(92261), t135467, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t135468 = get(K_62053, NM(171), SITE(92262)); ({ const Value t135469[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t135468, NM(101), SITE(92263), t135469, uint32_t(4)); }); }))))}; invoke(t135464, NM(234), SITE(92264), t135465, uint32_t(3)); }); })}; invoke(t135462, NM(233), SITE(92265), t135463, uint32_t(1)); }); })}; invoke(t135460, NM(82), SITE(92266), t135461, uint32_t(5)); }); });
(void)({ const Value t135470 = P14_62057; ({ const Value t135471[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED8_1779}; invoke(t135470, NM(82), SITE(92267), t135471, uint32_t(5)); }); });
(void)({ const Value t135472 = P14_62057; ({ const Value t135473[] = {TX(7234), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t135472, NM(37), SITE(92268), t135473, uint32_t(4)); }); });
(void)({ const Value t135474 = P14_62057; ({ const Value t135475[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t135474, NM(245), SITE(92269), t135475, uint32_t(2)); }); });
(void)({ const Value t135476 = P14_62057; ({ const Value t135477[] = {({ Arr* t135478 = array(2); t135478->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t135478, ({ const Value t135479 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t135480[] = {Value(function(w9899, "", 1, {}, 2))}; invoke(t135479, NM(16), SITE(92270), t135480, uint32_t(1)); }); })); Value{t135478}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t135476, NM(246), SITE(92271), t135477, uint32_t(3)); }); });
if (truthy(({ const Value t135482 = ({ const Value t135481[] = {K_62053}; call(G.out3_1786, undefined, t135481, uint32_t(1)); }); !truthy(t135482) ? t135482 : Value(less(get(get(K_62053, NM(171), SITE(92272)), NM(352), SITE(92273)), Value((-3.0)), 1)); }))) {
{
{ double e_62062 = 0.0;
for (; (e_62062 < 6.0); (e_62062 = (e_62062 + 1.0))) {
{
double u_62063 = Jmod(({ double t135486 = ((num(get(K_62053, NM(123), SITE(92274))) * 0.6) / 26.0); (t135486 + (({ double t135485 = e_62062; (t135485 + (0.7 * num(({ const Value t135484[] = {sd_62056, Value(e_62062), Value(41.0)}; call(G.hash_224, undefined, t135484, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_62064 = ((-20.0) + (26.0 * u_62063)); double y_62065 = (0.5 + (2.1 * u_62063)); double w_62066 = (1.1 * num(get(P14_62057, NM(235), SITE(92275))));
(void)({ const Value t135487[] = {K_62053, ({ const Value t135488 = P14_62057; ({ const Value t135489[] = {Value(x_62064)}; invoke(t135488, NM(83), SITE(92276), t135489, uint32_t(1)); }); }), ({ const Value t135490 = P14_62057; ({ const Value t135491[] = {Value(y_62065)}; invoke(t135490, NM(241), SITE(92277), t135491, uint32_t(1)); }); }), Value(w_62066), Value(0.0), ({ const Value t135492 = K_62053; ({ const Value t135493[] = {({ const Value t135494 = get(K_62053, NM(171), SITE(92278)); ({ const Value t135495[] = {({ const Value t135496[] = {({ Value t135497 = G.SUITS2_1782; element(t135497, Jmod(num(add(Value((e_62062 * 2.0)), sd_62056)), 9.0)); })}; call(G.hex4_1800, undefined, t135496, uint32_t(1)); })}; invoke(t135494, NM(267), SITE(92279), t135495, uint32_t(1)); }); })}; invoke(t135492, NM(233), SITE(92280), t135493, uint32_t(1)); }); })}; call(G.rider3_1799, undefined, t135487, uint32_t(6)); });
}
} }
Value g_62061 = ({ const Value t135498[] = {K_62053, Value(9.0), Value(0.8), Value((num(f9898(1.0, sd_62056)) * 2.0))}; call(G.toFro_399, undefined, t135498, uint32_t(4)); });
{ double e_62067 = 0.0;
for (; (e_62067 < 6.0); (e_62067 = (e_62067 + 1.0))) {
{
double x_62068 = ({ Value t135501 = add(Value(20.0), get(g_62061, NM(7), SITE(92281))); (num(t135501) - (({ Value t135500 = get(g_62061, NM(114), SITE(92282)); (num(t135500) * e_62067); }) * 1.9)); });
(void)({ const Value t135502[] = {K_62053, ({ const Value t135503 = P14_62057; ({ const Value t135504[] = {Value(x_62068)}; invoke(t135503, NM(83), SITE(92283), t135504, uint32_t(1)); }); }), ({ const Value t135505 = P14_62057; ({ const Value t135506[] = {Value((-0.3))}; invoke(t135505, NM(241), SITE(92284), t135506, uint32_t(1)); }); }), Value(({ double t135507 = (truthy(e_62067) ? 1.12 : 1.76); (t135507 * num(get(P14_62057, NM(235), SITE(92285)))); })), Value((0.5 * std::sin(({ double t135508 = (num(get(K_62053, NM(123), SITE(92286))) * 1.4); (t135508 + e_62067); })))), ({ const Value t135509 = K_62053; ({ const Value t135510[] = {({ const Value t135511 = get(K_62053, NM(171), SITE(92287)); ({ const Value t135512[] = {(truthy(e_62067) ? ({ const Value t135513[] = {({ Value t135514 = G.SUITS2_1782; element(t135514, Jmod(num(add(Value(e_62067), sd_62056)), 9.0)); })}; call(G.hex4_1800, undefined, t135513, uint32_t(1)); }) : G.RED8_1779)}; invoke(t135511, NM(267), SITE(92288), t135512, uint32_t(1)); }); })}; invoke(t135509, NM(233), SITE(92289), t135510, uint32_t(1)); }); })}; call(G.rider3_1799, undefined, t135502, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t135515 = P14_62057; ({ const Value t135516[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t135515, NM(255), SITE(92290), t135516, uint32_t(5)); }); });
(void)({ const Value t135517 = P14_62057; ({ const Value t135518[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t135517, NM(247), SITE(92291), t135518, uint32_t(6)); }); });
(void)({ const Value t135519 = P14_62057; ({ const Value t135520[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t135519, NM(231), SITE(92292), t135520, uint32_t(4)); }); });
if ((less(get(get(K_62053, NM(120), SITE(92293)), NM(104), SITE(92294)), Value((-1.5)), 0) && (less(get(get(K_62053, NM(171), SITE(92295)), NM(203), SITE(92296)), Value(0.2), 1) || less(f9898(2.0, sd_62056), Value(0.4), 0)))) {
{ double e_62069 = 0.0;
for (; (e_62069 < 16.0); (e_62069 = (e_62069 + 1.0))) {
{
Value u_62070 = ({ Value t135522 = get(K_62053, NM(123), SITE(92297)); f58(t135522, 0.32, e_62069, Value(16.0), sd_62056); });
(void)({ Value t135531 = get(K_62053, NM(128), SITE(92298)); Value t135532 = ({ const Value t135523 = P14_62057; ({ const Value t135524[] = {Value((37.0 - (13.0 * num(u_62070))))}; invoke(t135523, NM(83), SITE(92299), t135524, uint32_t(1)); }); }); Value t135533 = ({ const Value t135525 = P14_62057; ({ const Value t135526[] = {Value(({ double t135527 = (2.6 + (5.2 * num(u_62070))); (t135527 - ((5.4 * num(u_62070)) * num(u_62070))); }))}; invoke(t135525, NM(241), SITE(92300), t135526, uint32_t(1)); }); }); double t135534 = ({ double t135528 = (0.5 + (2.6 * num(u_62070))); (t135528 * num(get(P14_62057, NM(235), SITE(92301)))); }); Value t135535 = ({ const Value t135529 = K_62053; ({ const Value t135530[] = {get(get(K_62053, NM(171), SITE(92302)), NM(274), SITE(92303)), G.WHITE2_391, Value(0.5)}; invoke(t135529, NM(234), SITE(92304), t135530, uint32_t(3)); }); }); double t135536 = (0.3 * (1.0 - num(u_62070))); f66(t135531, t135532, t135533, t135534, t135535, Value(t135536), Value(e_62069)); });
}
} }
}
for (Walk t135537(listed({Value(27.0), Value(31.6)})); t135537.next();) { Value a2_62071 = t135537.now();
{
(void)({ const Value t135538 = P14_62057; ({ const Value t135539[] = {listed({listed({listed({a2_62071, Value(0.9)}), listed({add(a2_62071, Value(3.6)), Value(0.9)})}), listed({listed({a2_62071, Value(0.0)}), listed({a2_62071, Value(0.9)})}), listed({listed({add(a2_62071, Value(3.6)), Value(0.0)}), listed({add(a2_62071, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t135538, NM(246), SITE(92305), t135539, uint32_t(3)); }); });
(void)({ const Value t135540 = P14_62057; ({ const Value t135541[] = {({ const Value t135542 = global(NM(154), SITE(92306)); ({ const Value t135543[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w9900, "", 2, {a2_62071}, 2))}; invoke(t135542, NM(100), SITE(92307), t135543, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t135540, NM(246), SITE(92308), t135541, uint32_t(3)); }); });
(void)({ const Value t135544 = P14_62057; ({ const Value t135545[] = {({ const Value t135546 = global(NM(154), SITE(92309)); ({ const Value t135547[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w9901, "", 2, {a2_62071}, 2))}; invoke(t135546, NM(100), SITE(92310), t135547, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t135544, NM(246), SITE(92311), t135545, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t135548 = P14_62057; ({ const Value t135549[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t135548, NM(82), SITE(92312), t135549, uint32_t(5)); }); });
(void)({ const Value t135550 = P14_62057; ({ const Value t135551[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t135552 = P14_62057; ({ const Value t135553[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t135552, NM(249), SITE(92313), t135553, uint32_t(1)); }); })}; invoke(t135550, NM(245), SITE(92314), t135551, uint32_t(2)); }); });
(void)({ const Value t135554 = P14_62057; ({ const Value t135555[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t135556 = K_62053; ({ const Value t135557[] = {({ const Value t135558 = K_62053; ({ const Value t135559[] = {({ const Value t135560 = get(K_62053, NM(171), SITE(92315)); ({ const Value t135561[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t135560, NM(267), SITE(92316), t135561, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t135562 = get(K_62053, NM(171), SITE(92317)); ({ const Value t135563[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t135562, NM(101), SITE(92318), t135563, uint32_t(4)); }); }))))}; invoke(t135558, NM(234), SITE(92319), t135559, uint32_t(3)); }); })}; invoke(t135556, NM(233), SITE(92320), t135557, uint32_t(1)); }); })}; invoke(t135554, NM(82), SITE(92321), t135555, uint32_t(5)); }); });
(void)({ const Value t135564 = P14_62057; ({ const Value t135565[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t135564, NM(82), SITE(92322), t135565, uint32_t(5)); }); });
(void)({ const Value t135566 = P14_62057; ({ const Value t135567[] = {TX(7235), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t135566, NM(37), SITE(92323), t135567, uint32_t(4)); }); });
(void)({ const Value t135568 = P14_62057; ({ const Value t135569[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t135568, NM(245), SITE(92324), t135569, uint32_t(2)); }); });
(void)({ const Value t135570 = P14_62057; ({ const Value t135571[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P14_62057, NM(239), SITE(92325)), Value(1.0)}; invoke(t135570, NM(246), SITE(92326), t135571, uint32_t(3)); }); });
(void)({ const Value t135572 = P14_62057; ({ const Value t135573[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t135572, NM(246), SITE(92327), t135573, uint32_t(3)); }); });
for (Walk t135574(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t135574.next();) { const Value t135575 = listOf(t135574.now()); Value b_62076 = element(t135575, 0.0); Value d_62077 = element(t135575, 1.0);
(void)({ const Value t135576 = P14_62057; ({ const Value t135577[] = {listed({listed({Value(14.0), b_62076}), listed({Value(14.0), add(b_62076, Value(0.36))}), listed({Value((14.0 + (num(d_62077) * 1.5))), add(b_62076, Value(0.36))}), listed({Value((14.0 + (num(d_62077) * 1.8))), add(b_62076, Value(0.18))}), listed({Value((14.0 + (num(d_62077) * 1.5))), b_62076})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t135576, NM(245), SITE(92328), t135577, uint32_t(2)); }); });
}
if (truthy(({ const Value t135578[] = {K_62053}; call(G.out3_1786, undefined, t135578, uint32_t(1)); }))) {
{ double e_62078 = 0.0;
for (; (e_62078 < 8.0); (e_62078 = (e_62078 + 1.0))) {
{
Value v_62079 = ({ const Value t135580[] = {K_62053, Value(13.0), Value(1.25), Value((num(f9898((e_62078 + 30.0), sd_62056)) * 2.0))}; call(G.toFro_399, undefined, t135580, uint32_t(4)); }); Value x_62080 = ({ double t135581 = ((-16.0) + (e_62078 * 6.0)); add(Value(t135581), (truthy(Jmod(e_62078, 3.0)) ? get(v_62079, NM(7), SITE(92329)) : Value(0.0))); });
(void)({ const Value t135582 = K_62053; ({ const Value t135583[] = {add(get(i_62054, NM(77), SITE(92330)), x_62080), Value((z_62055 - 1.0)), ({ Obj* t135584 = object(6); copyInto(t135584, ({ const Value t135585 = K_62053; ({ const Value t135586[] = {Value(double(i32(num(add(sd_62056, Value((e_62078 * 3.0))))) & i32(4095.0)))}; invoke(t135585, NM(353), SITE(92331), t135586, uint32_t(1)); }); })); t135584->put(NM(114), get(v_62079, NM(114), SITE(92332))); t135584->put(NM(111), (truthy(Jmod(e_62078, 3.0)) ? Value(((num(get(v_62079, NM(80), SITE(92333))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t135584->put(NM(57), ((Jmod(e_62078, 3.0) == 1.0) ? TX(619) : ({ 0.0; undefined; }))); t135584->put(NM(147), (truthy(double(i32(e_62078) & i32(1.0))) ? ({ Value t135587 = G.SUITS2_1782; element(t135587, Jmod(e_62078, 9.0)); }) : ({ 0.0; undefined; }))); t135584->put(NM(143), Value(((Jmod(e_62078, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t135584}; })}; invoke(t135582, NM(125), SITE(92334), t135583, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// snow 60478
Value w9918(const Call& c) { (void)c;     Value e_62156 = c[0]; 
return Value((less(get(e_62156, NM(332), SITE(92466)), Value(0.5), 1) && less(get(e_62156, NM(203), SITE(92467)), Value(0.6), 0)));
}
// function 60872
Value w9981(const Call& c) { (void)c;   const double y_62414 = num(c.fn->held_()[0]); const Value k_62415 = c.fn->held_()[1];  Value q2_62418 = c[0]; Value e_62419 = c[1]; 
return Value((less(Value(y_62414), element(q2_62418, 0.0), 3) && less(Value(y_62414), element(element(k_62415, add(e_62419, Value(1.0))), 0.0), 2)));
}
// glow 62104
Value w10098(const Call& c) { (void)c;     Value K_62885 = c[0]; Value x_62886 = c[1]; Value y_62887 = c[2]; Value r_62888 = c[3]; Value col_62889 = c[4]; Value a2_62890 = c[5]; 
if (less(a2_62890, Value(0.02), 0)) {
return undefined;
}
const Value t137207 = K_62885; needObject(t137207); Value c2_62891 = get(t137207, NM(128), SITE(93346)); Value g_62892 = ({ const Value t137208 = c2_62891; ({ const Value t137209[] = {x_62886, y_62887, Value(0.0), x_62886, y_62887, r_62888}; invoke(t137208, NM(42), SITE(93347), t137209, uint32_t(6)); }); });
(void)({ const Value t137210 = g_62892; ({ const Value t137211[] = {Value(0.0), ({ const Value t137212 = K_62885; ({ const Value t137213[] = {col_62889, a2_62890}; invoke(t137212, NM(233), SITE(93348), t137213, uint32_t(2)); }); })}; invoke(t137210, NM(43), SITE(93349), t137211, uint32_t(2)); }); });
(void)({ const Value t137214 = g_62892; ({ const Value t137215[] = {Value(0.4), ({ const Value t137216 = K_62885; ({ const Value t137217[] = {col_62889, Value((num(a2_62890) * 0.34))}; invoke(t137216, NM(233), SITE(93350), t137217, uint32_t(2)); }); })}; invoke(t137214, NM(43), SITE(93351), t137215, uint32_t(2)); }); });
(void)({ const Value t137218 = g_62892; ({ const Value t137219[] = {Value(1.0), ({ const Value t137220 = K_62885; ({ const Value t137221[] = {col_62889, Value(0.0)}; invoke(t137220, NM(233), SITE(93352), t137221, uint32_t(2)); }); })}; invoke(t137218, NM(43), SITE(93353), t137219, uint32_t(2)); }); });
(void)({ const Value t137222 = g_62892; set(c2_62891, NM(25), t137222, SITE(93354)); t137222; });
(void)({ const Value t137223 = c2_62891; ({ const Value t137224[] = {Value((num(x_62886) - num(r_62888))), Value((num(y_62887) - num(r_62888))), Value((num(r_62888) * 2.0)), Value((num(r_62888) * 2.0))}; invoke(t137223, NM(44), SITE(93355), t137224, uint32_t(4)); }); });
return undefined;
}
// yucca 62201
Value w10113(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62981 = c[0]; 
Value m3_62982 = Value(array());
{ double i_62983 = 0.0;
for (; (i_62983 < 13.0); (i_62983 = (i_62983 + 1.0))) {
{
double a2_62984 = ((-1.35) + ((2.7 * i_62983) / 12.0)); double L3_62985 = (0.5 + (0.16 * num(({ const Value t137349[] = {s2_62981, Value(i_62983)}; call(G.hash_224, undefined, t137349, uint32_t(2)); }))));
(void)({ const Value t137350 = m3_62982; ({ const Value t137351[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_62984) * L3_62985)), Value((0.06 + (std::cos(a2_62984) * L3_62985)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t137350, NM(2), SITE(93414), t137351, uint32_t(1)); }); });
}
} }
if (less(({ const Value t137352[] = {s2_62981, Value(40.0)}; call(G.hash_224, undefined, t137352, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t137353 = m3_62982; ({ const Value t137354[] = {({ const Value t137355[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_1897, undefined, t137355, uint32_t(6)); })}; invoke(t137353, NM(2), SITE(93415), t137354, uint32_t(1)); }); });
(void)({ const Value t137356 = m3_62982; ({ const Value t137357[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t137356, NM(2), SITE(93416), t137357, uint32_t(1)); }); });
}
}
return ({ const Value t137358[] = {m3_62982}; call(G.many_1895, undefined, t137358, uint32_t(1)); });
}
// function 62264
Value w10128(const Call& c) { (void)c;   const Value a2_63024 = c.fn->held_()[0]; const Value b_63025 = c.fn->held_()[1]; const Value n3_63026 = c.fn->held_()[2]; const Value y02_63027 = c.fn->held_()[3]; const Value y12_63028 = c.fn->held_()[4];  Value __63029 = c[0]; Value i_63030 = c[1]; 
return glue({TX(1643), ({ const Value t137423 = add(a2_63024, Value(({ double t137422 = ({ double t137421 = (num(b_63025) - num(a2_63024)); (t137421 * num(add(i_63030, Value(1.0)))); }); (t137422 / num(add(n3_63026, Value(1.0)))); }))); ({ const Value t137424[] = {Value(2.0)}; invoke(t137423, NM(174), SITE(93429), t137424, uint32_t(1)); }); }), TX(197), y02_63027, TX(1622), y12_63028});
}
// post 63290
Value w10189(const Call& c) { (void)c;     Value K_63444 = c[0]; Value P14_63445 = c[1]; Value a2_63446 = c[2]; Value h4_63447 = c[3]; 
double w_63448 = Jmax((1.4 / num(get(P14_63445, NM(235), SITE(94401)))), 0.09);
(void)({ const Value t138937 = P14_63445; ({ const Value t138938[] = {Value((num(a2_63446) - (w_63448 / 2.0))), Value(0.0), Value(w_63448), h4_63447, ({ const Value t138939 = K_63444; ({ const Value t138940[] = {({ const Value t138941 = K_63444; ({ const Value t138942[] = {({ const Value t138943 = get(K_63444, NM(171), SITE(94402)); ({ const Value t138944[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t138943, NM(267), SITE(94403), t138944, uint32_t(1)); }); }), get(get(K_63444, NM(171), SITE(94404)), NM(78), SITE(94405)), Value(0.15)}; invoke(t138941, NM(234), SITE(94406), t138942, uint32_t(3)); }); })}; invoke(t138939, NM(233), SITE(94407), t138940, uint32_t(1)); }); })}; invoke(t138937, NM(82), SITE(94408), t138938, uint32_t(5)); }); });
return undefined;
}
// lights 63543
Value w10227(const Call& c) { Globals& G = *now_; (void)c;     Value K_63655 = c[0]; Value q2_63656 = c[1]; Value T4_63657 = c[2]; 
const Value t139528 = K_63655; needObject(t139528); Value c2_63658 = get(t139528, NM(128), SITE(94805)); const Value t139529 = T4_63657; needObject(t139529); Value x_63659 = get(t139529, NM(7), SITE(94806)); Value y_63660 = get(t139529, NM(8), SITE(94807)); Value m3_63661 = get(t139529, NM(235), SITE(94808)); double t_63662 = Jmod(num(get(K_63655, NM(123), SITE(94809))), 40.0); double n3_63663 = 3.0; Value go4_63664 = ({ const Value t139530[] = {Value(t_63662), Value(30.0), Value(31.2)}; call(G.ease_223, undefined, t139530, uint32_t(3)); }); double a2_63665 = ({ double t139533 = ({ Value t139531 = get(get(K_63655, NM(171), SITE(94810)), NM(326), SITE(94811)); (num(t139531) * (1.0 - num(go4_63664))); }); (t139533 * num(({ const Value t139532[] = {Value(t_63662), Value(0.0), Value(4.0)}; call(G.ease_223, undefined, t139532, uint32_t(3)); }))); });
if ((a2_63665 < 0.02)) {
return undefined;
}
{ double j_63666 = 0.0;
for (; (j_63666 < n3_63663); (j_63666 = (j_63666 + 1.0))) {
{
Value X_63667 = ({ Value t139537 = ({ Value t139536 = add(x_63659, Value(((j_63666 - 1.0) * 13.0))); add(t139536, Value((5.0 * std::sin(({ double t139535 = (num(get(K_63655, NM(123), SITE(94812))) * 0.4); (t139535 + j_63666); }))))); }); add(t139537, Value((num(go4_63664) * 300.0))); }); double Y_63668 = ({ double t139540 = ({ double t139539 = (num(y_63660) - 34.0); (t139539 - (8.0 * std::sin(({ double t139538 = (num(get(K_63655, NM(123), SITE(94813))) * 0.3); (t139538 + (j_63666 * 2.0)); })))); }); (t139540 - (num(go4_63664) * 60.0)); });
(void)({ const Value t139541[] = {K_63655, X_63667, Value(Y_63668), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_63665))}; call(G.glow_1890, undefined, t139541, uint32_t(6)); });
(void)({ const Value t139544 = ({ const Value t139542 = K_63655; ({ const Value t139543[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_63665)}; invoke(t139542, NM(233), SITE(94814), t139543, uint32_t(2)); }); }); set(c2_63658, NM(25), t139544, SITE(94815)); t139544; });
(void)({ const Value t139545 = c2_63658; invoke(t139545, NM(159), SITE(94816), nullptr, uint32_t(0)); });
(void)({ const Value t139546 = c2_63658; ({ const Value t139547[] = {X_63667, Value(Y_63668), Value(1.7), Value(0.0), Value(G.TAU34_1881)}; invoke(t139546, NM(175), SITE(94817), t139547, uint32_t(5)); }); });
(void)({ const Value t139548 = c2_63658; invoke(t139548, NM(161), SITE(94818), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_63661; undefined; });
return undefined;
}
// function 63838
Value w10253(const Call& c) { Globals& G = *now_; (void)c;   const Value near__63764 = c.fn->held_()[0]; const Value far__63765 = c.fn->held_()[1]; const Value w_63766 = c.fn->held_()[2];  Value X_63767 = c[0]; Value z_63768 = c[1]; Value base10_63769 = c[2]; Value k_63770 = c[3]; Value sd_63771 = c[4]; 
Value top2_63772 = (less(z_63768, Value(9000.0), 0) ? near__63764 : (less(z_63768, Value(20000.0), 0) ? far__63765 : Value((num(far__63765) * 1.6)))); double u_63773 = ({ double t139798 = (num(w_63766) * 0.34); (t139798 + (num(z_63768) * 0.06)); }); double a2_63774 = (1.0 - std::fabs(num(({ const Value t139799[] = {sd_63771, add(k_63770, Value(100.0)), Value((num(X_63767) / u_63773))}; call(G.noise_225, undefined, t139799, uint32_t(3)); })))); double b_63775 = (1.0 - std::fabs(num(({ const Value t139800[] = {sd_63771, add(k_63770, Value(120.0)), Value((num(X_63767) / (u_63773 * 0.36)))}; call(G.noise_225, undefined, t139800, uint32_t(3)); })))); double d_63776 = (1.0 - std::fabs(num(({ const Value t139801[] = {sd_63771, add(k_63770, Value(140.0)), Value((num(X_63767) / (u_63773 * 0.13)))}; call(G.noise_225, undefined, t139801, uint32_t(3)); })))); Value on13_63777 = ({ const Value t139802[] = {({ const Value t139803[] = {sd_63771, add(k_63770, Value(160.0)), Value((num(X_63767) / (num(w_63766) * 1.4)))}; call(G.noise_225, undefined, t139803, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_223, undefined, t139802, uint32_t(3)); });
return add(base10_63769, Value(((num(top2_63772) * num(on13_63777)) * (((0.16 + (0.58 * Jpow(a2_63774, 3.0))) + (((0.3 * b_63775) * b_63775) * a2_63774)) + ((0.13 * d_63776) * b_63775)))));
}
// streamliner 67296
Value w10546(const Call& c) { Globals& G = *now_; (void)c;     Value K_65255 = c[0]; Value q2_65256 = c[1]; Value T4_65257 = c[2]; 
Value P14_65258 = f126(K_65255, T4_65257, undefined); Value c2_65259 = ({ Value t143248 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t143248, Jmod(std::fabs(num(get(q2_65256, NM(110), SITE(97031)))), 3.0)); });
(void)({ const Value t143249 = T4_65257; ({ const Value t143250[] = {get(T4_65257, NM(7), SITE(97032)), get(T4_65257, NM(8), SITE(97033)), Value(4.0)}; invoke(t143249, NM(315), SITE(97034), t143250, uint32_t(3)); }); });
(void)({ const Value t143251 = P14_65258; ({ const Value t143252[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_65259}; invoke(t143251, NM(245), SITE(97035), t143252, uint32_t(2)); }); });
(void)({ const Value t143253 = P14_65258; ({ const Value t143254[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t143253, NM(245), SITE(97036), t143254, uint32_t(2)); }); });
(void)({ const Value t143255 = P14_65258; ({ const Value t143256[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t143255, NM(245), SITE(97037), t143256, uint32_t(2)); }); });
(void)({ const Value t143257 = P14_65258; ({ const Value t143258[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_65256, NM(110), SITE(97038)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t143257, NM(37), SITE(97039), t143258, uint32_t(5)); }); });
for (Walk t143259(listed({Value((-3.2)), Value(2.6)})); t143259.next();) { Value a2_65260 = t143259.now();
(void)({ const Value t143260 = P14_65258; ({ const Value t143261[] = {a2_65260, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143260, NM(231), SITE(97040), t143261, uint32_t(4)); }); });
}
if (!truthy(({ const Value t143262[] = {K_65255}; call(G.out5_2062, undefined, t143262, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t143263[] = {K_65255, q2_65256, Value((-6.0)), made(SHAPE(4), {TX(625), Value(1.0)})}; call(G.one4_2065, undefined, t143263, uint32_t(4)); });
(void)({ const Value t143264[] = {K_65255, q2_65256, Value(1.6), made(SHAPE(1641), {TX(625), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_2065, undefined, t143264, uint32_t(5)); });
(void)({ const Value t143265[] = {K_65255, q2_65256, Value(6.6), made(SHAPE(1655), {Value((-1.0)), TX(623), TX(6804)}), Value(2.0)}; call(G.one4_2065, undefined, t143265, uint32_t(5)); });
return undefined;
}
// canyonwalk 67474
Value w10566(const Call& c) { Globals& G = *now_; (void)c;     Value K_65355 = c[0]; Value q2_65356 = c[1]; Value T4_65357 = c[2]; 
(void)({ const Value t143494[] = {K_65355, q2_65356, Value(2.0), Value(7.0), made(SHAPE(1663), {TX(72), Value(2.0), TX(7508)})}; call(G.walkers_2079, undefined, t143494, uint32_t(5)); });
return undefined;
}
// mapreaders 67610
Value w10579(const Call& c) { Globals& G = *now_; (void)c;     Value K_65441 = c[0]; Value q2_65442 = c[1]; Value T4_65443 = c[2]; 
Value P14_65444 = f126(K_65441, T4_65443, undefined);
(void)({ const Value t143666[] = {K_65441, q2_65442, Value((-0.4)), made(SHAPE(1606), {Value(1.0), TX(59), TX(72)})}; call(G.one4_2065, undefined, t143666, uint32_t(4)); });
(void)({ const Value t143667[] = {K_65441, q2_65442, Value(0.7), made(SHAPE(1288), {Value((-1.0)), TX(625)}), Value(1.0)}; call(G.one4_2065, undefined, t143667, uint32_t(5)); });
(void)({ const Value t143668 = P14_65444; ({ const Value t143669[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t143668, NM(82), SITE(97309), t143669, uint32_t(5)); }); });
(void)({ const Value t143670 = P14_65444; ({ const Value t143671[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t143670, NM(82), SITE(97310), t143671, uint32_t(5)); }); });
(void)({ const Value t143672 = P14_65444; ({ const Value t143673[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t143672, NM(82), SITE(97311), t143673, uint32_t(5)); }); });
return undefined;
}
// function 68445
Value w10678(const Call& c) { (void)c;   const Value n3_65970 = c.fn->held_()[0]; const Value a2_65966 = c.fn->held_()[1]; const Value d_65968 = c.fn->held_()[2]; const Value b_65967 = c.fn->held_()[3]; const Value e_65969 = c.fn->held_()[4]; const Value v_65973 = c.fn->held_()[5]; const Value r_65972 = c.fn->held_()[6]; const Value q2_65971 = c.fn->held_()[7];  Value K2_65974 = c[0]; Value P15_65975 = c[1]; 
return ({ const Value t145008 = P15_65975; ({ const Value t145009[] = {n3_65970, Value(function(w10679, "", 1, {n3_65970, a2_65966, d_65968, b_65967, e_65969, K2_65974, v_65973}, 2)), Value(Jmax(1.0, num(r_65972))), q2_65971}; invoke(t145008, NM(258), SITE(98145), t145009, uint32_t(4)); }); });
}
// species 69388
Value w10742(const Call& c) { (void)c;     Value r_66406 = c[0]; 
return (less(r_66406, Value(0.8), 0) ? listed({TX(1829), Value(0.5), Value(1.3)}) : (less(r_66406, Value(0.94), 0) ? listed({TX(1810), Value(0.6), Value(1.6)}) : listed({TX(7717), Value(2.4), Value(5.0)})));
}
// stick2 69722
Value w10756(const Call& c) { (void)c;     Value x02_66425 = c[0]; Value y02_66426 = c[1]; Value x12_66427 = c[2]; Value y12_66428 = c[3]; Value w0_66429 = c[4]; Value t146207 = c[5]; if (t146207.undef()) t146207 = w0_66429; Value w1_66430 = t146207; 
double d_66431 = ({ const double t146209 = ({ double t146208 = (num(x12_66427) - num(x02_66425)); Jhypot(t146208, (num(y12_66428) - num(y02_66426))); }); truthy(t146209) ? t146209 : 1.0; }); double a2_66432 = ((-(num(y12_66428) - num(y02_66426))) / d_66431); double b_66433 = ((num(x12_66427) - num(x02_66425)) / d_66431);
return listed({listed({add(x02_66425, Value((a2_66432 * num(w0_66429)))), add(y02_66426, Value((b_66433 * num(w0_66429))))}), listed({add(x12_66427, Value((a2_66432 * num(w1_66430)))), add(y12_66428, Value((b_66433 * num(w1_66430))))}), listed({Value((num(x12_66427) - (a2_66432 * num(w1_66430)))), Value((num(y12_66428) - (b_66433 * num(w1_66430))))}), listed({Value((num(x02_66425) - (a2_66432 * num(w0_66429)))), Value((num(y02_66426) - (b_66433 * num(w0_66429))))})});
}
// round6 69760
Value w10762(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66470 = c[0]; Value t146254 = c[1]; if (t146254.undef()) t146254 = Value(object()); const Value t146255 = t146254; needObject(t146255); Value t146256 = get(t146255, NM(209), SITE(98876)); if (t146256.undef()) t146256 = Value(0.28); Value trunk3_66471 = t146256; Value t146257 = get(t146255, NM(3014), SITE(98877)); if (t146257.undef()) t146257 = Value(0.42); Value rx_66472 = t146257; Value t146258 = get(t146255, NM(1000), SITE(98878)); if (t146258.undef()) t146258 = Value(0.035); Value thick_66473 = t146258; Value t146259 = get(t146255, NM(3015), SITE(98879)); if (t146259.undef()) t146259 = Value(6.0); Value lobes_66474 = t146259; Value t146260 = get(t146255, NM(344), SITE(98880)); if (t146260.undef()) t146260 = Value(0.0); Value thin2_66475 = t146260; Value t146261 = get(t146255, NM(3016), SITE(98881)); if (t146261.undef()) t146261 = Value(1.0); Value flat__66476 = t146261; 
Value B12_66478 = Value(array()); Value cy_66479 = add(trunk3_66471, Value(((1.0 - num(trunk3_66471)) * 0.5))); double ry_66480 = ((1.0 - num(trunk3_66471)) * 0.5); Value L3_66481 = Value(array()); Value W8_66482 = listed({({ const Value t146262[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_66471, Value(0.1)), thick_66473, Value((num(thick_66473) * 0.72))}; call(G.stick2_2116, undefined, t146262, uint32_t(6)); })});
{ double i_66486 = 0.0;
for (; less(Value(i_66486), lobes_66474, 0); (i_66486 = (i_66486 + 1.0))) {
{
double a2_66487 = (({ double t146265 = G.TAU36_2113; (t146265 * ({ double t146264 = i_66486; (t146264 + (0.5 * num(f10763((3.0 + i_66486), s2_66470)))); })); }) / num(lobes_66474)); double d_66488 = (0.5 + (0.12 * num(f10763((20.0 + i_66486), s2_66470))));
(void)({ const Value t146266 = B12_66478; ({ const Value t146267[] = {listed({Value((((std::cos(a2_66487) * d_66488) * num(rx_66472)) * 1.05)), add(cy_66479, Value(((((std::sin(a2_66487) * d_66488) * ry_66480) * 0.95) * num(flat__66476)))), Value((num(rx_66472) * (0.44 + (0.13 * num(f10763((40.0 + i_66486), s2_66470)))))), Value((ry_66480 * (0.42 + (0.12 * num(f10763((60.0 + i_66486), s2_66470))))))})}; invoke(t146266, NM(2), SITE(98882), t146267, uint32_t(1)); }); });
}
} }
if (truthy(thin2_66475)) {
{
for (Walk t146268(B12_66478); t146268.next();) { const Value t146269 = listOf(t146268.now()); Value x_66489 = element(t146269, 0.0); Value y_66490 = element(t146269, 1.0); Value a2_66491 = element(t146269, 2.0); Value b_66492 = element(t146269, 3.0);
{
(void)({ const Value t146270 = L3_66481; ({ const Value t146271[] = {({ const Value t146272[] = {Value(({ double t146273 = (num(s2_66470) * 7.0); (t146273 + double(i32((num(x_66489) * 50.0)) | i32(0.0))); })), x_66489, y_66490, Value((num(a2_66491) * 0.84)), Value((num(b_66492) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_2117, undefined, t146272, uint32_t(7)); })}; invoke(t146270, NM(2), SITE(98883), t146271, uint32_t(1)); }); });
(void)({ const Value t146274 = W8_66482; ({ const Value t146275[] = {({ const Value t146276[] = {Value(0.0), Value((num(trunk3_66471) * 0.8)), Value((num(x_66489) * 0.8)), y_66490, Value((num(thick_66473) * 0.55)), Value((num(thick_66473) * 0.2))}; call(G.stick2_2116, undefined, t146276, uint32_t(6)); })}; invoke(t146274, NM(2), SITE(98884), t146275, uint32_t(1)); }); });
}
}
return ({ const Value t146277[] = {({ const Value t146278[] = {L3_66481, W8_66482}; call(G.many2_2115, undefined, t146278, uint32_t(2)); }), G.ball2_2121}; call(G.far3_2119, undefined, t146277, uint32_t(2)); });
}
}
Value l_66483 = Value(array()); double n3_66484 = 44.0;
{ double e_66493 = 0.0;
for (; (e_66493 < n3_66484); (e_66493 = (e_66493 + 1.0))) {
{
double a2_66494 = ({ double t146280 = (e_66493 / n3_66484); (t146280 * G.TAU36_2113); }); double ux_66495 = std::cos(a2_66494); double uy_66496 = std::sin(a2_66494);
double r_66497 = 0.0;
for (Walk t146281(B12_66478); t146281.next();) { const Value t146282 = listOf(t146281.now()); Value x_66498 = element(t146282, 0.0); Value y_66499 = element(t146282, 1.0); Value p_66500 = element(t146282, 2.0); Value q2_66501 = element(t146282, 3.0);
{
double X_66502 = (num(x_66498) / num(rx_66472)); double Y_66503 = ((num(y_66499) - num(cy_66479)) / ry_66480); double b_66504 = ((X_66502 * ux_66495) + (Y_66503 * uy_66496)); double k_66505 = ({ double t146283 = (num(p_66500) / num(rx_66472)); Jmin(t146283, (num(q2_66501) / ry_66480)); }); double D9_66506 = ((b_66504 * b_66504) - (((X_66502 * X_66502) + (Y_66503 * Y_66503)) - (k_66505 * k_66505)));
if ((D9_66506 > 0.0)) {
(void)(r_66497 = Jmax(r_66497, (b_66504 + std::sqrt(D9_66506))));
}
}
}
(void)(r_66497 = ({ double t146284 = Jmax(r_66497, 0.5); (t146284 * (0.965 + (0.07 * num(f10763((100.0 + e_66493), s2_66470))))); }));
(void)({ const Value t146285 = l_66483; ({ const Value t146286[] = {listed({Value(((ux_66495 * r_66497) * num(rx_66472))), Value(({ double t146287 = (num(trunk3_66471) * 0.6); Jmax(t146287, num(add(cy_66479, Value(((uy_66496 * r_66497) * ry_66480))))); }))})}; invoke(t146285, NM(2), SITE(98885), t146286, uint32_t(1)); }); });
}
} }
(void)({ const Value t146288 = l_66483; ({ const Value t146289[] = {element(l_66483, 0.0)}; invoke(t146288, NM(2), SITE(98886), t146289, uint32_t(1)); }); });
(void)({ const Value t146290 = L3_66481; ({ const Value t146291[] = {l_66483}; invoke(t146290, NM(2), SITE(98887), t146291, uint32_t(1)); }); });
for (Walk t146292(B12_66478); t146292.next();) { const Value t146293 = listOf(t146292.now()); Value x_66507 = element(t146293, 0.0); Value y_66508 = element(t146293, 1.0); Value p_66509 = element(t146293, 2.0); Value q2_66510 = element(t146293, 3.0);
{
Value g_66511 = Value(array());
{ double e_66512 = 0.0;
for (; (e_66512 <= 6.0); (e_66512 = (e_66512 + 1.0))) {
(void)({ const Value t146295 = g_66511; ({ const Value t146296[] = {listed({add(x_66507, Value(((std::cos((0.5 + (e_66512 * 0.38))) * num(p_66509)) * 0.74))), add(y_66508, Value(((std::sin((0.5 + (e_66512 * 0.38))) * num(q2_66510)) * 0.74)))})}; invoke(t146295, NM(2), SITE(98888), t146296, uint32_t(1)); }); });
} }
(void)({ const Value t146297 = L3_66481; ({ const Value t146298[] = {({ Arr* t146299 = array(2); spread(t146299, g_66511); spread(t146299, ({ const Value t146303 = ({ const Value t146302 = ({ const Value t146300 = g_66511; ({ const Value t146301[] = {Value(1.0), Value((-1.0))}; invoke(t146300, NM(211), SITE(98889), t146301, uint32_t(2)); }); }); invoke(t146302, NM(201), SITE(98890), nullptr, uint32_t(0)); }); ({ const Value t146304[] = {Value(function(w10764, "", 1, {}, 2))}; invoke(t146303, NM(16), SITE(98891), t146304, uint32_t(1)); }); })); Value{t146299}; })}; invoke(t146297, NM(2), SITE(98892), t146298, uint32_t(1)); }); });
}
}
return ({ const Value t146305[] = {({ const Value t146306[] = {L3_66481, W8_66482}; call(G.many2_2115, undefined, t146306, uint32_t(2)); }), G.ball2_2121}; call(G.far3_2119, undefined, t146305, uint32_t(2)); });
}
// rhinos 70378
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value K_66915 = c[0]; Value q2_66916 = c[1]; Value T4_66917 = c[2]; 
(void)({ Value t146876 = ({ const Value t146875[] = {T4_66917, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t146875, uint32_t(4)); }); f2607(K_66915, q2_66916, T4_66917, TX(7951), t146876, 11.0, made(SHAPE(1721), {Value(1.4), Value(0.3)})); });
return undefined;
}
// K_ 72214
Value w11061(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67911 = c[0]; Value a2_67912 = c[1]; 
return ({ const Value t149923 = get(S37_67911, NM(988), SITE(101160)); ({ const Value t149924[] = {G.BLACK10_2199, a2_67912}; invoke(t149923, NM(233), SITE(101161), t149924, uint32_t(2)); }); });
}
// function 72392
Value w11086(const Call& c) { (void)c;   const Value P14_67981 = c.fn->held_()[0]; const Value K_67983 = c.fn->held_()[1]; const Value S37_67980 = c.fn->held_()[2]; const Value cane2_67984 = c.fn->held_()[3]; const Value mat5_67982 = c.fn->held_()[4];   
{ double e_67985 = 0.0;
for (; (e_67985 < 3.0); (e_67985 = (e_67985 + 1.0))) {
{
double x_67986 = ((-1.6) + (e_67985 * 1.35));
(void)({ const Value t150121 = P14_67981; ({ const Value t150122[] = {listed({listed({Value((x_67986 - 0.56)), Value(0.0)}), listed({Value((x_67986 - 0.54)), Value(0.4)}), listed({Value((x_67986 - 0.3)), Value(0.68)}), listed({Value((x_67986 + 0.3)), Value(0.68)}), listed({Value((x_67986 + 0.54)), Value(0.4)}), listed({Value((x_67986 + 0.56)), Value(0.0)})}), ({ const Value t150123 = K_67983; ({ const Value t150124[] = {({ const Value t150125 = get(K_67983, NM(171), SITE(101265)); ({ const Value t150126[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t150125, NM(267), SITE(101266), t150126, uint32_t(1)); }); }), Value(0.35)}; invoke(t150123, NM(233), SITE(101267), t150124, uint32_t(2)); }); })}; invoke(t150121, NM(245), SITE(101268), t150122, uint32_t(2)); }); });
(void)({ const Value t150127 = K_67983; ({ const Value t150128[] = {TX(1028), Value((num(add(get(S37_67980, NM(83), SITE(101269)), Value(x_67986))) - 0.14)), get(S37_67980, NM(108), SITE(101270)), made(SHAPE(1742), {Value((truthy(double(i32(e_67985) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t150129 = (num(get(K_67983, NM(123), SITE(101271))) * 1.6); (t150129 + (e_67985 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t150131 = listed({TX(7968), TX(431), TX(7961)}); element(t150131, Jmod(num(({ double t150130 = e_67985; add(Value(t150130), get(S37_67980, NM(110), SITE(101272))); })), 3.0)); })})}; invoke(t150127, NM(946), SITE(101273), t150128, uint32_t(4)); }); });
(void)({ const Value t150132 = P14_67981; ({ const Value t150133[] = {({ const Value t150136 = ({ const Value t150134 = global(NM(154), SITE(101274)); ({ const Value t150135[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w11087, "", 2, {Value(x_67986)}, 2))}; invoke(t150134, NM(100), SITE(101275), t150135, uint32_t(2)); }); }); ({ const Value t150137[] = {listed({listed({listed({Value((x_67986 - 0.56)), Value(0.3)}), listed({Value((x_67986 + 0.56)), Value(0.3)})}), listed({listed({Value((x_67986 - 0.3)), Value(0.68)}), listed({Value((x_67986 + 0.3)), Value(0.68)})})})}; invoke(t150136, NM(386), SITE(101276), t150137, uint32_t(1)); }); }), cane2_67984, Value(1.0)}; invoke(t150132, NM(246), SITE(101277), t150133, uint32_t(3)); }); });
}
} }
{ double e_67989 = 0.0;
for (; (e_67989 < 2.0); (e_67989 = (e_67989 + 1.0))) {
{
double t_67990 = ({ double t150139 = (num(get(K_67983, NM(123), SITE(101278))) * 0.3); (t150139 + (e_67989 * 2.0)); });
(void)({ const Value t150140 = K_67983; ({ const Value t150141[] = {TX(1028), add(({ Value t150142 = add(get(S37_67980, NM(83), SITE(101279)), Value(2.1)); add(t150142, Value((e_67989 * 0.8))); }), Value((0.4 * std::sin(t_67990)))), Value((num(get(S37_67980, NM(108), SITE(101280))) - 0.8)), made(SHAPE(1742), {Value(((std::cos(t_67990) > 0.0) ? 1.0 : (-1.0))), Value((t_67990 * 6.0)), Value(((std::sin(({ double t150143 = (num(get(K_67983, NM(123), SITE(101281))) * 1.9); (t150143 + e_67989); })) > 0.1) ? 1.0 : 0.0)), ({ Value t150144 = listed({TX(8030), TX(415)}); element(t150144, e_67989); })})}; invoke(t150140, NM(946), SITE(101282), t150141, uint32_t(4)); }); });
}
} }
(void)({ const Value t150145 = P14_67981; ({ const Value t150146[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t150147[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_67982, undefined, t150147, uint32_t(1)); })}; invoke(t150145, NM(245), SITE(101283), t150146, uint32_t(2)); }); });
return undefined;
}
// shoes 72438
Value w11093(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68002 = c[0]; 
const Value t150219 = S37_68002; needObject(t150219); Value P14_68003 = get(t150219, NM(633), SITE(101342)); Value mat5_68004 = get(t150219, NM(240), SITE(101343)); Value r_68005 = get(t150219, NM(126), SITE(101344));
(void)({ const Value t150220 = P14_68003; ({ const Value t150221[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t150222[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_68004, undefined, t150222, uint32_t(1)); })}; invoke(t150220, NM(245), SITE(101345), t150221, uint32_t(2)); }); });
(void)({ const Value t150223 = S37_68002; ({ const Value t150224[] = {Value(function(w11094, "", 0, {P14_68003, mat5_68004, S37_68002}, 2))}; invoke(t150223, NM(1034), SITE(101346), t150224, uint32_t(1)); }); });
(void)({ const Value t150225[] = {S37_68002, Value((-0.7))}; call(G.seller_2215, undefined, t150225, uint32_t(2)); });
(void)({ const Value t150226[] = {S37_68002, listed({Value(1.2)})}; call(G.buyers_2216, undefined, t150226, uint32_t(2)); });
if (less(({ const Value t150227[] = {Value(9.0)}; call(r_68005, undefined, t150227, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t150228[] = {S37_68002, Value(1.6), ({ const Value t150229 = S37_68002; ({ const Value t150230[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150229, NM(919), SITE(101347), t150230, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t150228, uint32_t(3)); });
}
return undefined;
}
// banyan 73024
Value w11167(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68336 = c[0]; 
Value m3_68337 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_68339 = 0.0;
for (; (i_68339 < 7.0); (i_68339 = (i_68339 + 1.0))) {
{
double u_68340 = (((i_68339 / 6.0) * 2.0) - 1.0);
(void)({ const Value t150986 = m3_68337; ({ const Value t150987[] = {({ const Value t150988[] = {Value(({ double t150989 = (num(s2_68336) * 13.0); (t150989 + i_68339); })), Value((u_68340 * 0.52)), Value(((0.66 - ((0.12 * u_68340) * u_68340)) + (0.06 * num(({ const Value t150990[] = {s2_68336, Value(i_68339)}; call(G.hash_224, undefined, t150990, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob2_2252, undefined, t150988, uint32_t(7)); })}; invoke(t150986, NM(2), SITE(101748), t150987, uint32_t(1)); }); });
}
} }
(void)({ const Value t150991 = m3_68337; ({ const Value t150992[] = {({ const Value t150993[] = {s2_68336, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob2_2252, undefined, t150993, uint32_t(7)); })}; invoke(t150991, NM(2), SITE(101749), t150992, uint32_t(1)); }); });
{ double i_68341 = 0.0;
for (; (i_68341 < 10.0); (i_68341 = (i_68341 + 1.0))) {
{
double x_68342 = ((((i_68341 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_68342) > 0.12)) {
(void)({ const Value t150995 = m3_68337; ({ const Value t150996[] = {({ const Value t150997[] = {Value(x_68342), Value(0.55), Value((x_68342 + (0.015 * (num(({ const Value t150998[] = {s2_68336, Value(i_68341), Value(3.0)}; call(G.hash_224, undefined, t150998, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t151000[] = {s2_68336, Value(i_68341), Value(5.0)}; call(G.hash_224, undefined, t151000, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t150999[] = {s2_68336, Value(i_68341), Value(6.0)}; call(G.hash_224, undefined, t150999, uint32_t(3)); })))))), Value(0.006)}; call(G.stick3_2249, undefined, t150997, uint32_t(5)); })}; invoke(t150995, NM(2), SITE(101750), t150996, uint32_t(1)); }); });
}
}
} }
Value g_68338 = ({ const Value t151001[] = {m3_68337}; call(G.many3_2248, undefined, t151001, uint32_t(1)); });
(void)({ const Value t151002 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(g_68338, NM(209), t151002, SITE(101751)); t151002; });
(void)({ const double t151003 = 24.0; set(g_68338, NM(1419), Value(t151003), SITE(101752)); t151003; });
(void)({ const Value t151004 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_68338, NM(337), t151004, SITE(101753)); t151004; });
return g_68338;
}
// ruins 74008
Value w11212(const Call& c) { Globals& G = *now_; (void)c;     Value K_68607 = c[0]; Value i_68608 = c[1]; Value T4_68609 = c[2]; 
const Value t151692 = T4_68609; needObject(t151692); Value r_68610 = get(t151692, NM(126), SITE(102210)); double dir_68611 = (less(({ const Value t151693[] = {Value(1.0)}; call(r_68610, undefined, t151693, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_68612 = ({ const Value t151694[] = {K_68607, get(T4_68609, NM(83), SITE(102211)), add(get(T4_68609, NM(8), SITE(102212)), Value(1.0)), get(T4_68609, NM(235), SITE(102213)), get(T4_68609, NM(48), SITE(102214)), Value(dir_68611)}; call(G.pen5_2238, undefined, t151694, uint32_t(6)); }); Value st4_68613 = ({ const Value t151695 = T4_68609; ({ const Value t151696[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t151695, NM(240), SITE(102215), t151696, uint32_t(1)); }); }); Value dk_68614 = ({ const Value t151697 = T4_68609; ({ const Value t151698[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t151697, NM(240), SITE(102216), t151698, uint32_t(1)); }); }); Value moss_68615 = ({ const Value t151699 = T4_68609; ({ const Value t151700[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t151699, NM(240), SITE(102217), t151700, uint32_t(1)); }); }); const Value t151701 = K_68607; needObject(t151701); Value c2_68616 = get(t151701, NM(128), SITE(102218));
(void)({ const double t151702 = 0.9; set(c2_68616, NM(162), Value(t151702), SITE(102219)); t151702; });
(void)({ const Value t151703 = P14_68612; ({ const Value t151704[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st4_68613}; invoke(t151703, NM(245), SITE(102220), t151704, uint32_t(2)); }); });
(void)({ const Value t151705 = P14_68612; ({ const Value t151706[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st4_68613}; invoke(t151705, NM(245), SITE(102221), t151706, uint32_t(2)); }); });

(void)f11213((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t151707[] = {Value(5.0)}; call(r_68610, undefined, t151707, uint32_t(1)); })))), 40.0, r_68610, P14_68612, st4_68613, K_68607, T4_68609);
(void)f11213(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t151708[] = {Value(6.0)}; call(r_68610, undefined, t151708, uint32_t(1)); })))), 60.0, r_68610, P14_68612, st4_68613, K_68607, T4_68609);
(void)f11213(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t151709[] = {Value(7.0)}; call(r_68610, undefined, t151709, uint32_t(1)); })))), 80.0, r_68610, P14_68612, st4_68613, K_68607, T4_68609);
(void)({ const Value t151710 = P14_68612; ({ const Value t151711[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_68614}; invoke(t151710, NM(82), SITE(102222), t151711, uint32_t(5)); }); });
(void)({ const Value t151712 = P14_68612; ({ const Value t151713[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st4_68613}; invoke(t151712, NM(245), SITE(102223), t151713, uint32_t(2)); }); });
(void)({ const Value t151714 = c2_68616; invoke(t151714, NM(159), SITE(102224), nullptr, uint32_t(0)); });
for (Walk t151715(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t151715.next();) { const Value t151716 = listOf(t151715.now()); Value a2_68632 = element(t151716, 0.0); Value h4_68633 = element(t151716, 1.0);
{ double e_68634 = 0.0;
for (; (e_68634 < 6.0); (e_68634 = (e_68634 + 1.0))) {
{
Value x_68635 = add(a2_68632, Value(((e_68634 - 2.5) * 0.55)));
(void)({ const Value t151718 = c2_68616; ({ const Value t151719[] = {({ const Value t151720 = P14_68612; ({ const Value t151721[] = {a2_68632}; invoke(t151720, NM(83), SITE(102225), t151721, uint32_t(1)); }); }), ({ const Value t151722 = P14_68612; ({ const Value t151723[] = {add(h4_68633, Value(1.0))}; invoke(t151722, NM(241), SITE(102226), t151723, uint32_t(1)); }); })}; invoke(t151718, NM(166), SITE(102227), t151719, uint32_t(2)); }); });
(void)({ const Value t151724 = c2_68616; ({ const Value t151725[] = {({ const Value t151726 = P14_68612; ({ const Value t151727[] = {add(x_68635, Value(0.3))}; invoke(t151726, NM(83), SITE(102228), t151727, uint32_t(1)); }); }), ({ const Value t151728 = P14_68612; ({ const Value t151729[] = {h4_68633}; invoke(t151728, NM(241), SITE(102229), t151729, uint32_t(1)); }); }), ({ const Value t151730 = P14_68612; ({ const Value t151731[] = {Value((num(x_68635) - 0.4))}; invoke(t151730, NM(83), SITE(102230), t151731, uint32_t(1)); }); }), ({ const Value t151732 = P14_68612; ({ const Value t151733[] = {Value((num(h4_68633) * 0.5))}; invoke(t151732, NM(241), SITE(102231), t151733, uint32_t(1)); }); }), ({ const Value t151734 = P14_68612; ({ const Value t151735[] = {Value(({ double t151736 = (num(x_68635) * 1.0); (t151736 + ((e_68634 - 2.5) * 0.5)); }))}; invoke(t151734, NM(83), SITE(102232), t151735, uint32_t(1)); }); }), ({ const Value t151737 = P14_68612; ({ const Value t151738[] = {Value(0.0)}; invoke(t151737, NM(241), SITE(102233), t151738, uint32_t(1)); }); })}; invoke(t151724, NM(213), SITE(102234), t151725, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t151741 = ({ const Value t151739 = T4_68609; ({ const Value t151740[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t151739, NM(240), SITE(102235), t151740, uint32_t(1)); }); }); set(c2_68616, NM(158), t151741, SITE(102236)); t151741; });
(void)({ const double t151742 = Jmax(1.2, (0.34 * num(get(T4_68609, NM(235), SITE(102237))))); set(c2_68616, NM(162), Value(t151742), SITE(102238)); t151742; });
(void)({ const Value t151743 = c2_68616; invoke(t151743, NM(163), SITE(102239), nullptr, uint32_t(0)); });
(void)({ const double t151744 = 0.9; set(c2_68616, NM(162), Value(t151744), SITE(102240)); t151744; });
for (Walk t151745(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t151745.next();) { const Value t151746 = listOf(t151745.now()); Value a2_68636 = element(t151746, 0.0); Value h4_68637 = element(t151746, 1.0); Value w_68638 = element(t151746, 2.0);
{
(void)({ const Value t151747 = P14_68612; ({ const Value t151748[] = {listed({listed({Value((num(a2_68636) - 1.0)), Value(4.4)}), listed({Value((num(a2_68636) - 0.5)), Value(6.0)}), listed({Value((num(a2_68636) - 2.8)), h4_68637}), listed({Value((num(a2_68636) - 2.0)), h4_68637}), listed({a2_68636, Value(6.8)}), listed({add(a2_68636, Value(1.6)), add(h4_68637, Value(1.4))}), listed({add(a2_68636, Value(2.4)), add(h4_68637, Value(1.2))}), listed({add(a2_68636, Value(0.6)), Value(6.0)}), listed({add(a2_68636, Value(1.0)), Value(4.4)})}), ({ const Value t151749 = T4_68609; ({ const Value t151750[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t151749, NM(240), SITE(102241), t151750, uint32_t(1)); }); }), Value(false)}; invoke(t151747, NM(245), SITE(102242), t151748, uint32_t(3)); }); });
(void)({ const Value t151751 = P14_68612; ({ const Value t151752[] = {({ const Value t151753[] = {({ Value t151754 = get(i_68608, NM(106), SITE(102243)); add(t151754, Value(double(i32(num(a2_68636)) | i32(0.0)))); }), a2_68636, h4_68637, w_68638, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_2252, undefined, t151753, uint32_t(7)); }), ({ const Value t151755 = T4_68609; ({ const Value t151756[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t151755, NM(240), SITE(102244), t151756, uint32_t(1)); }); })}; invoke(t151751, NM(245), SITE(102245), t151752, uint32_t(2)); }); });
(void)({ const Value t151757 = P14_68612; ({ const Value t151758[] = {({ const Value t151759[] = {add(get(i_68608, NM(106), SITE(102246)), Value(9.0)), add(a2_68636, Value(1.4)), add(h4_68637, Value(2.2)), Value((num(w_68638) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_2252, undefined, t151759, uint32_t(7)); }), ({ const Value t151760 = T4_68609; ({ const Value t151761[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t151760, NM(240), SITE(102247), t151761, uint32_t(1)); }); })}; invoke(t151757, NM(245), SITE(102248), t151758, uint32_t(2)); }); });
}
}
(void)({ const Value t151762 = P14_68612; ({ const Value t151763[] = {({ const Value t151764[] = {get(i_68608, NM(106), SITE(102249)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t151764, uint32_t(7)); }), moss_68615, Value(false)}; invoke(t151762, NM(245), SITE(102250), t151763, uint32_t(3)); }); });
(void)({ const Value t151765 = P14_68612; ({ const Value t151766[] = {({ const Value t151767[] = {add(get(i_68608, NM(106), SITE(102251)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t151767, uint32_t(7)); }), moss_68615, Value(false)}; invoke(t151765, NM(245), SITE(102252), t151766, uint32_t(3)); }); });
if (less(({ const Value t151768[] = {Value(8.0)}; call(r_68610, undefined, t151768, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_68639 = 0.0;
for (; (e_68639 < 3.0); (e_68639 = (e_68639 + 1.0))) {
(void)({ const Value t151770 = K_68607; ({ const Value t151771[] = {TX(581), ({ Value t151772 = get(i_68608, NM(77), SITE(102253)); add(t151772, Value((dir_68611 * ((-24.0) + (e_68639 * 1.3))))); }), Value((num(get(i_68608, NM(108), SITE(102254))) - 1.0)), made(SHAPE(1649), {Value((truthy(double(i32(e_68639) & i32(1.0))) ? (-1.0) : 1.0)), TX(8037), ({ Value t151773 = get(K_68607, NM(123), SITE(102255)); add(t151773, Value(e_68639)); })})}; invoke(t151770, NM(946), SITE(102256), t151771, uint32_t(4)); }); });
} }
}
return undefined;
}
// waterlights 74841
Value w11274(const Call& c) { Globals& G = *now_; (void)c;     Value K_69231 = c[0]; Value q2_69232 = c[1]; Value T4_69233 = c[2]; 
const Value t153639 = K_69231; needObject(t153639); Value c2_69234 = get(t153639, NM(128), SITE(103497)); Value css12_69235 = get(t153639, NM(233), SITE(103498)); Value L3_69236 = get(t153639, NM(171), SITE(103499)); Value lev_69237 = ({ const Value t153640[] = {K_69231}; call(G.level_2288, undefined, t153640, uint32_t(1)); }); double full_69238 = (less(get(get(get(K_69231, NM(321), SITE(103500)), NM(325), SITE(103501)), NM(204), SITE(103502)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_69239 = 0.0;
for (; (j_69239 < 44.0); (j_69239 = (j_69239 + 1.0))) {
{
double z_69240 = (82.0 + (90.0 * num(({ const Value t153642[] = {get(q2_69232, NM(110), SITE(103503)), Value(j_69239)}; call(G.hash_224, undefined, t153642, uint32_t(2)); })))); double X_69241 = (num(({ Value t153645 = get(q2_69232, NM(77), SITE(103504)); add(t153645, Value(Jmod(({ double t153644 = (num(({ const Value t153643[] = {get(q2_69232, NM(110), SITE(103505)), Value(j_69239), Value(1.0)}; call(G.hash_224, undefined, t153643, uint32_t(3)); })) * 150.0); (t153644 + (num(get(K_69231, NM(123), SITE(103506))) * 0.5)); }), 150.0))); })) - 75.0); Value x_69242 = ({ const Value t153646 = K_69231; ({ const Value t153647[] = {Value(X_69241), Value(z_69240)}; invoke(t153646, NM(296), SITE(103507), t153647, uint32_t(2)); }); }); Value y_69243 = ({ const Value t153648 = K_69231; ({ const Value t153649[] = {lev_69237, Value(z_69240)}; invoke(t153648, NM(297), SITE(103508), t153649, uint32_t(2)); }); }); double w_69244 = (1.4 + (100.0 / z_69240));
if (((less(x_69242, get(get(K_69231, NM(82), SITE(103509)), NM(7), SITE(103510)), 0) || less(x_69242, get(K_69231, NM(300), SITE(103511)), 1)) || less(({ const Value t153650[] = {get(q2_69232, NM(110), SITE(103512)), Value(j_69239), Value(2.0)}; call(G.hash_224, undefined, t153650, uint32_t(3)); }), Value(full_69238), 1))) {
continue;
}
double p_69245 = (0.75 + (0.25 * std::sin(({ double t153651 = (num(get(K_69231, NM(123), SITE(103513))) * 5.0); (t153651 + (j_69239 * 3.0)); })))); Value col_69246 = ({ Value t153652 = listed({G.WARM12_2229, get(G.NEON3_2233, NM(808), SITE(103514)), get(G.NEON3_2233, NM(896), SITE(103515)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t153652, double(i32(j_69239) & i32(3.0))); });
(void)({ const Value t153654 = ({ const Value t153653[] = {col_69246, Value(((0.16 * num(get(L3_69236, NM(203), SITE(103516)))) * p_69245))}; call(css12_69235, undefined, t153653, uint32_t(2)); }); set(c2_69234, NM(25), t153654, SITE(103517)); t153654; });
(void)({ const Value t153655 = c2_69234; ({ const Value t153656[] = {Value((num(x_69242) - (w_69244 * 1.7))), Value((num(y_69243) - (w_69244 * 1.6))), Value((w_69244 * 3.4)), Value((w_69244 * 2.6))}; invoke(t153655, NM(44), SITE(103518), t153656, uint32_t(4)); }); });
(void)({ const Value t153660 = ({ const Value t153657[] = {({ const Value t153658 = K_69231; ({ const Value t153659[] = {col_69246, G.WHITE12_2228, Value(0.3)}; invoke(t153658, NM(234), SITE(103519), t153659, uint32_t(3)); }); }), Value(((0.95 * num(get(L3_69236, NM(203), SITE(103520)))) * p_69245))}; call(css12_69235, undefined, t153657, uint32_t(2)); }); set(c2_69234, NM(25), t153660, SITE(103521)); t153660; });
(void)({ const Value t153661 = c2_69234; ({ const Value t153662[] = {Value((num(x_69242) - (w_69244 / 2.0))), Value((num(y_69243) - w_69244)), Value(w_69244), Value(w_69244)}; invoke(t153661, NM(44), SITE(103522), t153662, uint32_t(4)); }); });
(void)({ const Value t153664 = ({ const Value t153663[] = {col_69246, Value((0.3 * num(get(L3_69236, NM(203), SITE(103523)))))}; call(css12_69235, undefined, t153663, uint32_t(2)); }); set(c2_69234, NM(25), t153664, SITE(103524)); t153664; });
(void)({ const Value t153665 = c2_69234; ({ const Value t153666[] = {Value((num(x_69242) - (w_69244 * 0.3))), add(y_69243, Value(0.8)), Value((w_69244 * 0.6)), Value((w_69244 * 2.4))}; invoke(t153665, NM(44), SITE(103525), t153666, uint32_t(4)); }); });
}
} }
(void)({ T4_69233; undefined; });
return undefined;
}
// painttowers 77806
Value w11451(const Call& c) { Globals& G = *now_; (void)c;     Value K_70547 = c[0]; Value i_70548 = c[1]; Value T4_70549 = c[2]; 
Value P14_70550 = ({ const Value t157279[] = {K_70547, T4_70549, ({ const Value t157280[] = {T4_70549}; call(G.flip_2350, undefined, t157280, uint32_t(1)); })}; call(G.P02_2347, undefined, t157279, uint32_t(3)); }); const Value t157281 = K_70547; needObject(t157281); Value c2_70551 = get(t157281, NM(128), SITE(105728));
for (Walk t157282(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t157282.next();) { const Value t157283 = listOf(t157282.now()); Value a2_70552 = element(t157283, 0.0); Value s2_70553 = element(t157283, 1.0);
{
Value l_70556 = ({ Arr* t157284 = array(2); spread(t157284, f11453((-1.0), a2_70552)); spread(t157284, ({ const Value t157285 = f11453(1.0, a2_70552); invoke(t157285, NM(201), SITE(105729), nullptr, uint32_t(0)); })); Value{t157284}; });
(void)({ const Value t157286 = P14_70550; ({ const Value t157287[] = {l_70556, ({ const Value t157288 = T4_70549; ({ const Value t157289[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t157288, NM(240), SITE(105730), t157289, uint32_t(1)); }); })}; invoke(t157286, NM(245), SITE(105731), t157287, uint32_t(2)); }); });
(void)({ const Value t157290 = c2_70551; invoke(t157290, NM(31), SITE(105732), nullptr, uint32_t(0)); });
(void)({ const Value t157291 = c2_70551; invoke(t157291, NM(159), SITE(105733), nullptr, uint32_t(0)); });
for (Walk t157292(l_70556); t157292.next();) { const Value t157293 = listOf(t157292.now()); Value x_70561 = element(t157293, 0.0); Value y_70562 = element(t157293, 1.0);
(void)({ const Value t157294 = c2_70551; ({ const Value t157295[] = {({ const Value t157296 = P14_70550; ({ const Value t157297[] = {x_70561}; invoke(t157296, NM(83), SITE(105734), t157297, uint32_t(1)); }); }), ({ const Value t157298 = P14_70550; ({ const Value t157299[] = {y_70562}; invoke(t157298, NM(241), SITE(105735), t157299, uint32_t(1)); }); })}; invoke(t157294, NM(165), SITE(105736), t157295, uint32_t(2)); }); });
}
(void)({ const Value t157300 = c2_70551; invoke(t157300, NM(290), SITE(105737), nullptr, uint32_t(0)); });
(void)({ const Value t157301 = P14_70550; ({ const Value t157302[] = {Value((num(a2_70552) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t157303 = T4_70549; ({ const Value t157304[] = {element(G.STRONG_2149, s2_70553)}; invoke(t157303, NM(240), SITE(105738), t157304, uint32_t(1)); }); }), Value(false)}; invoke(t157301, NM(82), SITE(105739), t157302, uint32_t(6)); }); });
(void)({ const Value t157305 = P14_70550; ({ const Value t157306[] = {Value((num(a2_70552) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t157307 = T4_70549; ({ const Value t157308[] = {({ Value t157309 = G.STRONG_2149; element(t157309, add(s2_70553, Value(2.0))); })}; invoke(t157307, NM(240), SITE(105740), t157308, uint32_t(1)); }); }), Value(false)}; invoke(t157305, NM(82), SITE(105741), t157306, uint32_t(6)); }); });
(void)({ const Value t157310 = P14_70550; ({ const Value t157311[] = {Value((num(a2_70552) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t157312 = T4_70549; ({ const Value t157313[] = {({ Value t157314 = G.STRONG_2149; element(t157314, add(s2_70553, Value(1.0))); })}; invoke(t157312, NM(240), SITE(105742), t157313, uint32_t(1)); }); }), Value(false)}; invoke(t157310, NM(82), SITE(105743), t157311, uint32_t(6)); }); });
{ double e_70563 = 0.0;
for (; (e_70563 < 7.0); (e_70563 = (e_70563 + 1.0))) {
{
double x_70564 = ({ double t157316 = (num(a2_70552) - 21.0); (t157316 + (e_70563 * 7.0)); });
(void)({ const Value t157317 = P14_70550; ({ const Value t157318[] = {listed({listed({Value((x_70564 - 3.4)), Value(23.0)}), listed({Value(x_70564), Value(36.0)}), listed({Value((x_70564 + 3.4)), Value(23.0)})}), ({ const Value t157319 = T4_70549; ({ const Value t157320[] = {({ Value t157321 = G.STRONG_2149; element(t157321, Jmod(num(add(s2_70553, Value(e_70563))), 5.0)); })}; invoke(t157319, NM(240), SITE(105744), t157320, uint32_t(1)); }); }), Value(false)}; invoke(t157317, NM(245), SITE(105745), t157318, uint32_t(3)); }); });
(void)({ const Value t157322 = P14_70550; ({ const Value t157323[] = {Value(x_70564), Value((48.0 + (5.0 * double(i32(e_70563) & i32(1.0))))), Value(4.4), ({ const Value t157324 = T4_70549; ({ const Value t157325[] = {({ Value t157326 = G.STRONG_2149; element(t157326, Jmod(num(add(add(s2_70553, Value(e_70563)), Value(2.0))), 8.0)); })}; invoke(t157324, NM(240), SITE(105746), t157325, uint32_t(1)); }); }), Value(false)}; invoke(t157322, NM(231), SITE(105747), t157323, uint32_t(5)); }); });
(void)({ const Value t157327 = P14_70550; ({ const Value t157328[] = {listed({listed({Value((x_70564 - 3.4)), Value(74.0)}), listed({Value(x_70564), Value(63.0)}), listed({Value((x_70564 + 3.4)), Value(74.0)})}), ({ const Value t157329 = T4_70549; ({ const Value t157330[] = {({ Value t157331 = G.STRONG_2149; element(t157331, Jmod(num(add(add(s2_70553, Value(e_70563)), Value(1.0))), 6.0)); })}; invoke(t157329, NM(240), SITE(105748), t157330, uint32_t(1)); }); }), Value(false)}; invoke(t157327, NM(245), SITE(105749), t157328, uint32_t(3)); }); });
}
} }
(void)({ const Value t157332 = P14_70550; ({ const Value t157333[] = {listed({listed({add(a2_70552, Value(7.0)), Value(0.0)}), listed({add(a2_70552, Value(9.0)), Value(100.0)}), listed({add(a2_70552, Value(30.0)), Value(100.0)}), listed({add(a2_70552, Value(30.0)), Value(0.0)})}), ({ const Value t157334[] = {K_70547, Value(0.15)}; call(G.shade6_2349, undefined, t157334, uint32_t(2)); }), Value(false)}; invoke(t157332, NM(245), SITE(105750), t157333, uint32_t(3)); }); });
(void)({ const Value t157335 = c2_70551; invoke(t157335, NM(38), SITE(105751), nullptr, uint32_t(0)); });
(void)({ const Value t157336 = P14_70550; ({ const Value t157337[] = {listed({({ Arr* t157338 = array(2); spread(t157338, l_70556); t157338->push(element(l_70556, 0.0)); Value{t157338}; })}), get(T4_70549, NM(48), SITE(105752)), Value(1.0)}; invoke(t157336, NM(246), SITE(105753), t157337, uint32_t(3)); }); });
}
}
(void)({ const Value t157339 = P14_70550; ({ const Value t157340[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T4_70549, NM(48), SITE(105754)), Value(1.0)}; invoke(t157339, NM(246), SITE(105755), t157340, uint32_t(3)); }); });
if (less(get(get(K_70547, NM(171), SITE(105756)), NM(203), SITE(105757)), Value(0.01), 1)) {
(void)({ const Value t157341[] = {K_70547, P14_70550, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED12_2345, Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t157341, uint32_t(6)); });
}
return undefined;
}
// honeystand 78431
Value w11520(const Call& c) { Globals& G = *now_; (void)c;     Value K_71015 = c[0]; Value q2_71016 = c[1]; Value T4_71017 = c[2]; 
Value P14_71018 = ({ const Value t158785[] = {K_71015, get(T4_71017, NM(7), SITE(106602)), get(T4_71017, NM(8), SITE(106603)), get(T4_71017, NM(235), SITE(106604)), get(T4_71017, NM(239), SITE(106605))}; call(G.pen5_2238, undefined, t158785, uint32_t(5)); }); Value f3_71019 = get(T4_71017, NM(161), SITE(106606));
(void)({ const Value t158786 = T4_71017; ({ const Value t158787[] = {get(T4_71017, NM(7), SITE(106607)), get(T4_71017, NM(8), SITE(106608)), Value(1.6)}; invoke(t158786, NM(315), SITE(106609), t158787, uint32_t(3)); }); });
(void)({ const Value t158788 = P14_71018; ({ const Value t158789[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t158790[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_71019, undefined, t158790, uint32_t(1)); })}; invoke(t158788, NM(82), SITE(106610), t158789, uint32_t(5)); }); });
(void)({ const Value t158791 = P14_71018; ({ const Value t158792[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t158793[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_71019, undefined, t158793, uint32_t(1)); }), Value(1.3)}; invoke(t158791, NM(246), SITE(106611), t158792, uint32_t(3)); }); });
{ double e_71020 = 0.0;
for (; (e_71020 < 9.0); (e_71020 = (e_71020 + 1.0))) {
{
(void)({ const Value t158795 = P14_71018; ({ const Value t158796[] = {Value(((-1.45) + (e_71020 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t158797[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_71019, undefined, t158797, uint32_t(1)); })}; invoke(t158795, NM(82), SITE(106612), t158796, uint32_t(5)); }); });
(void)({ const Value t158798 = P14_71018; ({ const Value t158799[] = {Value(((-1.45) + (e_71020 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t158800[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_71019, undefined, t158800, uint32_t(1)); }), Value(false)}; invoke(t158798, NM(82), SITE(106613), t158799, uint32_t(6)); }); });
}
} }
{ double e_71021 = 0.0;
for (; (e_71021 < 3.0); (e_71021 = (e_71021 + 1.0))) {
{
(void)({ const Value t158802 = P14_71018; ({ const Value t158803[] = {listed({listed({Value((2.0 + (e_71021 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_71021 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_71021 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_71021 * 0.7))), Value(0.0)})}), ({ const Value t158804[] = {({ Value t158806 = G.STRONG_2149; element(t158806, Jmod(double(i32(num(({ double t158805 = e_71021; add(Value(t158805), get(q2_71016, NM(110), SITE(106614))); }))) & i32(255.0)), 9.0)); })}; call(f3_71019, undefined, t158804, uint32_t(1)); })}; invoke(t158802, NM(245), SITE(106615), t158803, uint32_t(2)); }); });
(void)({ const Value t158807 = P14_71018; ({ const Value t158808[] = {({ const Value t158809[] = {Value(e_71021), Value((2.2 + (e_71021 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t158809, uint32_t(7)); }), ({ const Value t158810[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_71019, undefined, t158810, uint32_t(1)); }), Value(false)}; invoke(t158807, NM(245), SITE(106616), t158808, uint32_t(3)); }); });
}
} }
(void)({ const Value t158811 = K_71015; ({ const Value t158812[] = {Value((num(get(q2_71016, NM(77), SITE(106617))) - 2.2)), get(q2_71016, NM(108), SITE(106618)), ({ Obj* t158813 = object(3); copyInto(t158813, ({ const Value t158814 = K_71015; ({ const Value t158815[] = {get(q2_71016, NM(110), SITE(106619))}; invoke(t158814, NM(353), SITE(106620), t158815, uint32_t(1)); }); })); t158813->put(NM(113), TX(959)); t158813->put(NM(114), Value(1.0)); Value{t158813}; })}; invoke(t158811, NM(125), SITE(106621), t158812, uint32_t(3)); }); });
(void)({ const Value t158816 = K_71015; ({ const Value t158817[] = {add(get(q2_71016, NM(77), SITE(106622)), Value(0.2)), add(get(q2_71016, NM(108), SITE(106623)), Value(0.4)), ({ Obj* t158818 = object(3); copyInto(t158818, ({ const Value t158819 = K_71015; ({ const Value t158820[] = {add(get(q2_71016, NM(110), SITE(106624)), Value(1.0))}; invoke(t158819, NM(353), SITE(106625), t158820, uint32_t(1)); }); })); t158818->put(NM(113), TX(866)); t158818->put(NM(538), TX(928)); Value{t158818}; })}; invoke(t158816, NM(125), SITE(106626), t158817, uint32_t(3)); }); });
return undefined;
}
// kind2 80177
Value w11647(const Call& c) { (void)c;     Value K_71447 = c[0]; Value X_71448 = c[1]; 
return get(({ Value t159753 = get(K_71447, NM(372), SITE(107172)); element(t159753, get(({ const Value t159751 = get(K_71447, NM(119), SITE(107173)); ({ const Value t159752[] = {X_71448}; invoke(t159751, NM(87), SITE(107174), t159752, uint32_t(1)); }); }), NM(89), SITE(107175))); }), NM(91), SITE(107176));
}
// small6 81317
Value w11731(const Call& c) { Globals& G = *now_; (void)c;     Value K_71727 = c[0]; Value T4_71728 = c[1]; 
(void)({ const double t160288 = 0.9; set(get(K_71727, NM(128), SITE(107467)), NM(162), Value(t160288), SITE(107468)); t160288; });
return ({ const Value t160289[] = {K_71727, get(T4_71728, NM(7), SITE(107469)), get(T4_71728, NM(8), SITE(107470)), get(T4_71728, NM(235), SITE(107471)), get(T4_71728, NM(239), SITE(107472))}; call(G.pen5_2238, undefined, t160289, uint32_t(5)); });
}
// armadillo 83239
Value w11899(const Call& c) { Globals& G = *now_; (void)c;     Value K_72911 = c[0]; Value q2_72912 = c[1]; Value T4_72913 = c[2]; 
const Value t163787 = listOf(({ const Value t163783[] = {({ Value t163786 = get(K_72911, NM(123), SITE(109582)); add(t163786, Value((num(({ const Value t163784 = T4_72913; ({ const Value t163785[] = {Value(2.0)}; invoke(t163784, NM(126), SITE(109583), t163785, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_2509, undefined, t163783, uint32_t(3)); })); Value at14_72914 = element(t163787, 0.0); Value dir_72915 = element(t163787, 1.0); Value P14_72916 = ({ const Value t163788[] = {K_72911, ({ Value t163789 = get(T4_72913, NM(7), SITE(109584)); add(t163789, Value((num(at14_72914) * num(get(T4_72913, NM(235), SITE(109585)))))); }), get(T4_72913, NM(8), SITE(109586)), get(T4_72913, NM(235), SITE(109587)), get(T4_72913, NM(239), SITE(109588)), dir_72915}; call(G.pen5_2238, undefined, t163788, uint32_t(6)); });
Value g_72917 = ({ const Value t163790 = T4_72913; ({ const Value t163791[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t163790, NM(161), SITE(109589), t163791, uint32_t(1)); }); }); double s2_72918 = (0.05 * std::sin((num(get(K_72911, NM(123), SITE(109590))) * 7.0)));
for (Walk t163792(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t163792.next();) { const Value t163793 = listOf(t163792.now()); Value a2_72919 = element(t163793, 0.0); Value e_72920 = element(t163793, 1.0);
(void)({ const Value t163794 = P14_72916; ({ const Value t163795[] = {listed({listed({listed({a2_72919, Value(0.12)}), listed({add(a2_72919, Value((s2_72918 * num(e_72920)))), Value(0.01)})})}), g_72917, Value(Jmax(1.2, (0.05 * num(get(T4_72913, NM(235), SITE(109591))))))}; invoke(t163794, NM(246), SITE(109592), t163795, uint32_t(3)); }); });
}
(void)({ const Value t163796 = P14_72916; ({ const Value t163797[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_72917, Value(Jmax(1.0, (0.035 * num(get(T4_72913, NM(235), SITE(109593))))))}; invoke(t163796, NM(246), SITE(109594), t163797, uint32_t(3)); }); });
(void)({ const Value t163798 = P14_72916; ({ const Value t163799[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_72917}; invoke(t163798, NM(245), SITE(109595), t163799, uint32_t(2)); }); });
(void)({ const Value t163800 = P14_72916; ({ const Value t163801[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_72917}; invoke(t163800, NM(481), SITE(109596), t163801, uint32_t(2)); }); });
(void)({ const Value t163802 = P14_72916; ({ const Value t163803[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t163804 = K_72911; ({ const Value t163805[] = {G.BLACK14_2467, Value(0.4)}; invoke(t163804, NM(233), SITE(109597), t163805, uint32_t(2)); }); }), Value(0.8)}; invoke(t163802, NM(246), SITE(109598), t163803, uint32_t(3)); }); });
return undefined;
}
// buoyqueue 83305
Value w11907(const Call& c) { Globals& G = *now_; (void)c;     Value K_72970 = c[0]; Value q2_72971 = c[1]; Value T4_72972 = c[2]; 
Value P14_72973 = ({ const Value t163953[] = {K_72970, T4_72972}; call(G.small6_2477, undefined, t163953, uint32_t(2)); }); Value f3_72974 = get(T4_72972, NM(161), SITE(109704));
(void)({ const Value t163954 = P14_72973; ({ const Value t163955[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t163956[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_72974, undefined, t163956, uint32_t(1)); })}; invoke(t163954, NM(481), SITE(109705), t163955, uint32_t(2)); }); });
(void)({ const Value t163957 = P14_72973; ({ const Value t163958[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t163959[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_72974, undefined, t163959, uint32_t(1)); }), Value(false)}; invoke(t163957, NM(82), SITE(109706), t163958, uint32_t(6)); }); });
(void)({ const Value t163960 = P14_72973; ({ const Value t163961[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t163962[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_72974, undefined, t163962, uint32_t(1)); }), Value(false)}; invoke(t163960, NM(82), SITE(109707), t163961, uint32_t(6)); }); });
(void)({ const Value t163963 = P14_72973; ({ const Value t163964[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t163965[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_72974, undefined, t163965, uint32_t(1)); }), Value(false)}; invoke(t163963, NM(82), SITE(109708), t163964, uint32_t(6)); }); });
(void)({ const Value t163966 = P14_72973; ({ const Value t163967[] = {TX(8330), Value(0.0), Value(1.7), Value(0.32), ({ const Value t163968 = K_72970; ({ const Value t163969[] = {G.BLACK14_2467}; invoke(t163968, NM(233), SITE(109709), t163969, uint32_t(1)); }); })}; invoke(t163966, NM(37), SITE(109710), t163967, uint32_t(5)); }); });
(void)({ const Value t163970 = P14_72973; ({ const Value t163971[] = {TX(8331), Value(0.0), Value(1.24), Value(0.36), ({ const Value t163972 = K_72970; ({ const Value t163973[] = {G.BLACK14_2467}; invoke(t163972, NM(233), SITE(109711), t163973, uint32_t(1)); }); })}; invoke(t163970, NM(37), SITE(109712), t163971, uint32_t(5)); }); });
{ double j_72975 = 0.0;
for (; (j_72975 < 7.0); (j_72975 = (j_72975 + 1.0))) {
(void)({ const Value t163975 = K_72970; ({ const Value t163976[] = {({ Value t163977 = add(get(q2_72971, NM(77), SITE(109713)), Value(2.6)); add(t163977, Value((j_72975 * 0.95))); }), add(get(q2_72971, NM(108), SITE(109714)), Value(0.3)), ({ Obj* t163978 = object(5); copyInto(t163978, ({ const Value t163979 = K_72970; ({ const Value t163980[] = {({ Value t163981 = get(q2_72971, NM(110), SITE(109715)); add(t163981, Value((j_72975 * 5.0))); })}; invoke(t163979, NM(353), SITE(109716), t163980, uint32_t(1)); }); })); t163978->put(NM(135), Value(((j_72975 == 3.0) ? 0.66 : 1.0))); t163978->put(NM(114), Value((-1.0))); t163978->put(NM(113), ((j_72975 == 5.0) ? TX(59) : TX(61))); t163978->put(NM(57), ((j_72975 == 0.0) ? TX(624) : TX(2))); Value{t163978}; })}; invoke(t163975, NM(125), SITE(109717), t163976, uint32_t(3)); }); });
} }
(void)({ const Value t163982 = K_72970; ({ const Value t163983[] = {Value((num(get(q2_72971, NM(77), SITE(109718))) - 2.1)), get(q2_72971, NM(108), SITE(109719)), ({ Obj* t163984 = object(3); copyInto(t163984, ({ const Value t163985 = K_72970; ({ const Value t163986[] = {add(get(q2_72971, NM(110), SITE(109720)), Value(60.0))}; invoke(t163985, NM(353), SITE(109721), t163986, uint32_t(1)); }); })); t163984->put(NM(113), TX(959)); t163984->put(NM(123), Value((num(get(K_72970, NM(123), SITE(109722))) * 0.4))); Value{t163984}; })}; invoke(t163982, NM(125), SITE(109723), t163983, uint32_t(3)); }); });
return undefined;
}
// doyOf2 83711
Value w11925(const Call& c) { (void)c;     Value K_73041 = c[0]; 
return Value(Jmod(num(({ Value t164197 = get(get(K_73041, NM(119), SITE(109886)), NM(351), SITE(109887)); add(t164197, Value((num(get(get(K_73041, NM(121), SITE(109888)), NM(122), SITE(109889))) / 24.0))); })), 365.0));
}
// person2 84064
Value w11951(const Call& c) { (void)c;     Value K_73176 = c[0]; Value X_73177 = c[1]; Value seed2_73178 = c[2]; Value t164403 = c[3]; if (t164403.undef()) t164403 = Value(object()); Value o_73179 = t164403; 
return ({ const Value t164404 = K_73176; ({ const Value t164405[] = {X_73177, Value(59.4), ({ Obj* t164406 = object(2); copyInto(t164406, ({ const Value t164407 = K_73176; ({ const Value t164408[] = {seed2_73178}; invoke(t164407, NM(353), SITE(109973), t164408, uint32_t(1)); }); })); copyInto(t164406, o_73179); Value{t164406}; })}; invoke(t164404, NM(125), SITE(109974), t164405, uint32_t(3)); }); });
}
// function 84548
Value w11972(const Call& c) { (void)c;     Value __73338 = c[0]; Value e_73339 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_73339) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_73339) * 1.46))), Value(5.7)})});
}
// f3 84612
Value f11979(Value q2_73380, bool s2_73381, Value mat5_73376) { 
return listed({({ const Value t165071[] = {q2_73380}; call(mat5_73376, undefined, t165071, uint32_t(1)); }), Value(s2_73381)});
}
// function 84769
Value w11990(const Call& c) { (void)c;     Value x_73473 = c[0]; 
return listed({listed({x_73473, Value(1.6)}), listed({x_73473, Value(4.6)})});
}
// trainingtrack 84863
Value w11996(const Call& c) { Globals& G = *now_; (void)c;     Value K_73523 = c[0]; Value i_73524 = c[1]; Value T4_73525 = c[2]; 
Value P14_73526 = ({ const Value t165568[] = {K_73523, T4_73525}; call(G.P04_2540, undefined, t165568, uint32_t(2)); }); const Value t165569 = T4_73525; needObject(t165569); Value mat5_73527 = get(t165569, NM(240), SITE(110586)); Value r_73528 = get(t165569, NM(126), SITE(110587));
(void)({ const Value t165570 = P14_73526; ({ const Value t165571[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t165572[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_73527, undefined, t165572, uint32_t(1)); }), Value(false)}; invoke(t165570, NM(245), SITE(110588), t165571, uint32_t(3)); }); });
Value w_73529 = ({ const Value t165573[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_73527, undefined, t165573, uint32_t(1)); });
(void)({ const Value t165574 = P14_73526; ({ const Value t165575[] = {({ Arr* t165576 = array(2); t165576->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t165576, ({ const Value t165577[] = {P14_73526, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__2580, undefined, t165577, uint32_t(6)); })); Value{t165576}; }), w_73529, Value(1.1)}; invoke(t165574, NM(246), SITE(110589), t165575, uint32_t(3)); }); });
{ double e_73531 = 0.0;
for (; (e_73531 < 5.0); (e_73531 = (e_73531 + 1.0))) {
{
double x_73532 = ((-80.0) + (e_73531 * 40.0));
(void)({ const Value t165579 = P14_73526; ({ const Value t165580[] = {Value((x_73532 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_73529}; invoke(t165579, NM(82), SITE(110590), t165580, uint32_t(5)); }); });
(void)({ const Value t165581 = P14_73526; ({ const Value t165582[] = {Value((x_73532 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t165583[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_73527, undefined, t165583, uint32_t(1)); }), Value(false)}; invoke(t165581, NM(82), SITE(110591), t165582, uint32_t(6)); }); });
(void)({ const Value t165584 = P14_73526; ({ const Value t165585[] = {Value((x_73532 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t165586[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_73527, undefined, t165586, uint32_t(1)); }), Value(false)}; invoke(t165584, NM(82), SITE(110592), t165585, uint32_t(6)); }); });
}
} }
(void)({ const Value t165587 = P14_73526; ({ const Value t165588[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t165589[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_73527, undefined, t165589, uint32_t(1)); })}; invoke(t165587, NM(82), SITE(110593), t165588, uint32_t(5)); }); });
(void)({ const Value t165590 = P14_73526; ({ const Value t165591[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_73529, Value(1.3)}; invoke(t165590, NM(246), SITE(110594), t165591, uint32_t(3)); }); });
(void)({ const Value t165592 = P14_73526; ({ const Value t165593[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t165594[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_73527, undefined, t165594, uint32_t(1)); })}; invoke(t165592, NM(245), SITE(110595), t165593, uint32_t(2)); }); });
{ double e_73533 = 0.0;
for (; (e_73533 < 3.0); (e_73533 = (e_73533 + 1.0))) {
(void)({ const Value t165596[] = {K_73523, P14_73526, Value(((-12.4) + (e_73533 * 2.6))), Value(5.4), ({ const Value t165597[] = {({ Value t165599 = G.SHADE_2472; element(t165599, Jmod(num(({ Value t165598 = get(i_73524, NM(106), SITE(110596)); add(t165598, Value(e_73533)); })), 6.0)); })}; call(mat5_73527, undefined, t165597, uint32_t(1)); }), ({ const Value t165600[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73527, undefined, t165600, uint32_t(1)); }), Value(0.0)}; call(G.body_2550, undefined, t165596, uint32_t(7)); });
} }
bool early2_73530 = (less(get(get(K_73523, NM(121), SITE(110597)), NM(122), SITE(110598)), Value(6.0), 1) && less(get(get(K_73523, NM(121), SITE(110599)), NM(122), SITE(110600)), Value(12.5), 0));
if ((early2_73530 || (less(get(get(K_73523, NM(121), SITE(110601)), NM(122), SITE(110602)), Value(17.0), 0) && less(get(get(K_73523, NM(121), SITE(110603)), NM(122), SITE(110604)), Value(14.0), 1)))) {
{
Value t_73534 = ({ Value t165602 = get(K_73523, NM(123), SITE(110605)); add(t165602, Value((num(({ const Value t165601[] = {Value(1.0)}; call(r_73528, undefined, t165601, uint32_t(1)); })) * 50.0))); });
{ double e_73535 = 2.0;
for (; (e_73535 >= 0.0); (e_73535 = (e_73535 - 1.0))) {
{
const Value t165605 = listOf(({ const Value t165604[] = {Value((num(t_73534) - (e_73535 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2033, undefined, t165604, uint32_t(4)); })); Value u_73536 = element(t165605, 0.0); Value off3_73537 = element(t165605, 1.0); Value h4_73538 = element(t165605, 2.0);
(void)({ Value t165610 = add(get(i_73524, NM(77), SITE(110606)), u_73536); double t165611 = ({ double t165607 = ({ double t165606 = (num(get(i_73524, NM(108), SITE(110607))) - 3.0); (t165606 - (e_73535 * 1.1)); }); (t165607 + (num(off3_73537) * 0.4)); }); Value t165612 = ({ Value t165608 = get(i_73524, NM(106), SITE(110608)); add(t165608, Value(e_73535)); }); double t165613 = (less(h4_73538, Value(0.0), 0) ? (-1.0) : 1.0); f2984(K_73523, t165610, Value(t165611), t165612, t165613, ({ double t165609 = ((num(t_73534) * 12.0) * 0.55); (t165609 + e_73535); }), T4_73525, true); });
}
} }
}
}
(void)({ const Value t165614 = P14_73526; ({ const Value t165615[] = {({ Arr* t165616 = array(2); t165616->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t165616, ({ const Value t165617[] = {P14_73526, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__2580, undefined, t165617, uint32_t(6)); })); Value{t165616}; }), w_73529, Value(1.1)}; invoke(t165614, NM(246), SITE(110609), t165615, uint32_t(3)); }); });
return undefined;
}
// trailerpark 85253
Value w12037(const Call& c) { Globals& G = *now_; (void)c;     Value K_73833 = c[0]; Value i_73834 = c[1]; Value T4_73835 = c[2]; 
Value P14_73836 = ({ const Value t166550[] = {K_73833, T4_73835}; call(G.P04_2540, undefined, t166550, uint32_t(2)); }); const Value t166551 = T4_73835; needObject(t166551); Value mat5_73837 = get(t166551, NM(240), SITE(111098)); Value r_73838 = get(t166551, NM(126), SITE(111099));
{ double e_73839 = 0.0;
for (; (e_73839 < 5.0); (e_73839 = (e_73839 + 1.0))) {
{
double a2_73840 = ((-48.0) + (e_73839 * 20.0)); double k_73841 = Jmod(num(({ Value t166553 = get(i_73834, NM(106), SITE(111100)); add(t166553, Value(e_73839)); })), 4.0); Value q2_73842 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_73841); double w_73843 = (13.0 + (2.0 * num(({ const Value t166554[] = {Value(e_73839)}; call(r_73838, undefined, t166554, uint32_t(1)); }))));
if (truthy(({ const bool t166555 = (k_73841 == 2.0); !t166555 ? Value(t166555) : Value(double(i32(e_73839) & i32(1.0))); }))) {
{
(void)({ const Value t166556 = P14_73836; ({ const Value t166557[] = {listed({listed({Value(a2_73840), Value(0.7)}), listed({Value((a2_73840 - 0.8)), Value(2.9), Value((a2_73840 + 2.0)), Value(3.2)}), listed({Value((a2_73840 + 7.0)), Value(3.4)}), listed({Value((a2_73840 + 10.0)), Value(3.2), Value((a2_73840 + 9.0)), Value(0.7)})}), ({ const Value t166558[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_73837, undefined, t166558, uint32_t(1)); })}; invoke(t166556, NM(481), SITE(111101), t166557, uint32_t(2)); }); });
(void)({ const Value t166559 = P14_73836; ({ const Value t166560[] = {Value((a2_73840 + 4.4)), Value(0.5), Value(0.45), ({ const Value t166561[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_73837, undefined, t166561, uint32_t(1)); })}; invoke(t166559, NM(231), SITE(111102), t166560, uint32_t(4)); }); });
(void)({ const Value t166562 = P14_73836; ({ const Value t166563[] = {listed({listed({listed({Value((a2_73840 + 9.0)), Value(0.8)}), listed({Value((a2_73840 + 11.0)), Value(0.7)})})}), ({ const Value t166564[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_73837, undefined, t166564, uint32_t(1)); }), Value(1.4)}; invoke(t166562, NM(246), SITE(111103), t166563, uint32_t(3)); }); });
for (Walk t166565(listed({Value(1.4), Value(6.0)})); t166565.next();) { Value x_73844 = t166565.now();
(void)({ const Value t166566 = P14_73836; ({ const Value t166567[] = {add(Value(a2_73840), x_73844), Value(1.7), Value(1.8), Value(0.9), ({ const Value t166568[] = {K_73833, ({ const Value t166569[] = {add(Value(e_73839), x_73844)}; call(r_73838, undefined, t166569, uint32_t(1)); })}; call(G.pane3_2237, undefined, t166568, uint32_t(2)); })}; invoke(t166566, NM(82), SITE(111104), t166567, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t166570 = P14_73836; ({ const Value t166571[] = {Value(a2_73840), Value(0.7), Value(w_73843), Value(2.7), ({ const Value t166572[] = {q2_73842}; call(mat5_73837, undefined, t166572, uint32_t(1)); })}; invoke(t166570, NM(82), SITE(111105), t166571, uint32_t(5)); }); });
(void)({ const Value t166573 = P14_73836; ({ const Value t166574[] = {Value(a2_73840), Value(1.0), Value(w_73843), Value(0.7), ({ const Value t166575[] = {({ Value t166577 = G.TRIMS_2578; element(t166577, Jmod(num(({ double t166576 = e_73839; add(Value(t166576), get(i_73834, NM(106), SITE(111106))); })), 4.0)); })}; call(mat5_73837, undefined, t166575, uint32_t(1)); }), Value(false)}; invoke(t166573, NM(82), SITE(111107), t166574, uint32_t(6)); }); });
(void)({ const Value t166578 = P14_73836; ({ const Value t166579[] = {listed({listed({Value((a2_73840 - 0.3)), Value(3.3)}), listed({Value((a2_73840 + 0.3)), Value(3.8)}), listed({Value(((a2_73840 + w_73843) - 0.3)), Value(3.8)}), listed({Value(((a2_73840 + w_73843) + 0.3)), Value(3.3)})}), ({ const Value t166580[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_73837, undefined, t166580, uint32_t(1)); })}; invoke(t166578, NM(245), SITE(111108), t166579, uint32_t(2)); }); });
if (less(get(P14_73836, NM(235), SITE(111109)), Value(3.0), 1)) {
(void)({ const Value t166581 = P14_73836; ({ const Value t166582[] = {({ const Value t166583[] = {P14_73836, Value(a2_73840), Value((a2_73840 + w_73843)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__2580, undefined, t166583, uint32_t(6)); }), ({ const Value t166584[] = {K_73833, Value(0.2)}; call(G.dark2_2542, undefined, t166584, uint32_t(2)); }), Value(1.0)}; invoke(t166581, NM(246), SITE(111110), t166582, uint32_t(3)); }); });
}
for (Walk t166585(listed({Value(0.06), Value(0.3), Value(0.74)})); t166585.next();) { Value u_73845 = t166585.now();
{
(void)({ const Value t166586 = P14_73836; ({ const Value t166587[] = {Value((a2_73840 + (w_73843 * num(u_73845)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t166588[] = {K_73833, ({ const Value t166589[] = {get(i_73834, NM(106), SITE(111111)), Value(e_73839), Value(double(i32((num(u_73845) * 9.0)) | i32(0.0)))}; call(G.hash_224, undefined, t166589, uint32_t(3)); })}; call(G.pane3_2237, undefined, t166588, uint32_t(2)); })}; invoke(t166586, NM(82), SITE(111112), t166587, uint32_t(5)); }); });
if (less(({ const Value t166590[] = {Value(({ double t166591 = (e_73839 * 3.0); (t166591 + (num(u_73845) * 10.0)); }))}; call(r_73838, undefined, t166590, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t166592 = P14_73836; ({ const Value t166593[] = {listed({listed({Value(((a2_73840 + (w_73843 * num(u_73845))) - 0.1)), Value(3.1)}), listed({Value(((a2_73840 + (w_73843 * num(u_73845))) - 0.5)), Value(2.6)}), listed({Value(((a2_73840 + (w_73843 * num(u_73845))) + 2.2)), Value(2.6)}), listed({Value(((a2_73840 + (w_73843 * num(u_73845))) + 1.8)), Value(3.1)})}), ({ const Value t166594[] = {({ Value t166597 = G.SHADE_2472; element(t166597, Jmod(num(({ Value t166596 = ({ double t166595 = e_73839; add(Value(t166595), get(i_73834, NM(106), SITE(111113))); }); add(t166596, Value(double(i32((num(u_73845) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_73837, undefined, t166594, uint32_t(1)); })}; invoke(t166592, NM(245), SITE(111114), t166593, uint32_t(2)); }); });
}
}
}
(void)({ const Value t166598 = P14_73836; ({ const Value t166599[] = {Value((a2_73840 + (w_73843 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t166600[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_73837, undefined, t166600, uint32_t(1)); })}; invoke(t166598, NM(82), SITE(111115), t166599, uint32_t(5)); }); });
(void)({ const Value t166601 = P14_73836; ({ const Value t166602[] = {listed({listed({Value((a2_73840 + (w_73843 * 0.5))), Value(0.7)}), listed({Value(((a2_73840 + (w_73843 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_73840 + (w_73843 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_73840 + (w_73843 * 0.62))), Value(0.7)})}), ({ const Value t166603[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_73837, undefined, t166603, uint32_t(1)); })}; invoke(t166601, NM(245), SITE(111116), t166602, uint32_t(2)); }); });
}
}
(void)({ const Value t166604 = P14_73836; ({ const Value t166605[] = {listed({listed({listed({Value(((a2_73840 + w_73843) + 0.4)), Value(0.0)}), listed({Value(((a2_73840 + w_73843) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_73840 + w_73843) + 3.0)), Value(0.0)}), listed({Value(((a2_73840 + w_73843) + 3.0)), Value(2.4)})})}), ({ const Value t166606[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_73837, undefined, t166606, uint32_t(1)); }), Value(1.2)}; invoke(t166604, NM(246), SITE(111117), t166605, uint32_t(3)); }); });
(void)({ const Value t166607 = P14_73836; ({ const Value t166608[] = {listed({listed({Value(((a2_73840 + w_73843) - 0.2)), Value(2.9)}), listed({Value(((a2_73840 + w_73843) + 3.4)), Value(2.5)}), listed({Value(((a2_73840 + w_73843) + 3.4)), Value(2.3)}), listed({Value(((a2_73840 + w_73843) - 0.2)), Value(2.6)})}), ({ const Value t166609[] = {({ Value t166611 = G.SHADE_2472; element(t166611, Jmod(num(({ double t166610 = (e_73839 * 2.0); add(Value(t166610), get(i_73834, NM(106), SITE(111118))); })), 6.0)); })}; call(mat5_73837, undefined, t166609, uint32_t(1)); })}; invoke(t166607, NM(245), SITE(111119), t166608, uint32_t(2)); }); });
if (less(({ const Value t166612[] = {Value((30.0 + e_73839))}; call(r_73838, undefined, t166612, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t166613[] = {P14_73836, Value(((a2_73840 + w_73843) + 1.6)), ({ const Value t166614[] = {({ Value t166615 = G.SHADE_2472; element(t166615, e_73839); })}; call(mat5_73837, undefined, t166614, uint32_t(1)); }), Value(1.0)}; call(G.lounger_2512, undefined, t166613, uint32_t(4)); });
if (truthy(({ const Value t166616[] = {K_73833}; call(G.day13_2545, undefined, t166616, uint32_t(1)); }))) {
(void)({ const Value t166617 = K_73833; ({ const Value t166618[] = {add(add(add(get(i_73834, NM(77), SITE(111120)), Value(a2_73840)), Value(w_73843)), Value(2.6)), Value((num(get(i_73834, NM(108), SITE(111121))) - 1.0)), ({ Obj* t166619 = object(3); copyInto(t166619, ({ const Value t166620 = K_73833; ({ const Value t166621[] = {({ Value t166622 = get(i_73834, NM(106), SITE(111122)); add(t166622, Value(e_73839)); })}; invoke(t166620, NM(353), SITE(111123), t166621, uint32_t(1)); }); })); t166619->put(NM(113), (less(({ const Value t166623[] = {Value((40.0 + e_73839))}; call(r_73838, undefined, t166623, uint32_t(1)); }), Value(0.5), 0) ? TX(61) : TX(959))); t166619->put(NM(114), Value((-1.0))); Value{t166619}; })}; invoke(t166617, NM(125), SITE(111124), t166618, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t166624[] = {Value((50.0 + e_73839))}; call(r_73838, undefined, t166624, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_73846 = 0.0;
for (; (p_73846 < 2.0); (p_73846 = (p_73846 + 1.0))) {
{
double x_73847 = ((a2_73840 + 2.0) + (p_73846 * 1.1));
(void)({ const Value t166626 = P14_73836; ({ const Value t166627[] = {listed({listed({listed({Value(x_73847), Value(0.0)}), listed({Value((x_73847 + 0.04)), Value(0.6)})})}), ({ const Value t166628[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_73837, undefined, t166628, uint32_t(1)); }), Value(0.9)}; invoke(t166626, NM(246), SITE(111125), t166627, uint32_t(3)); }); });
(void)({ const Value t166629 = P14_73836; ({ const Value t166630[] = {listed({listed({Value((x_73847 - 0.3)), Value(0.62)}), listed({Value(x_73847), Value(0.98), Value((x_73847 + 0.3)), Value(0.7)}), listed({Value((x_73847 + 0.1)), Value(0.5), Value((x_73847 - 0.3)), Value(0.62)})}), ({ const Value t166631[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_73837, undefined, t166631, uint32_t(1)); })}; invoke(t166629, NM(481), SITE(111126), t166630, uint32_t(2)); }); });
(void)({ const Value t166632 = P14_73836; ({ const Value t166633[] = {listed({listed({listed({Value((x_73847 + 0.28)), Value(0.72)}), listed({Value((x_73847 + 0.36)), Value(1.1)}), listed({Value((x_73847 + 0.5)), Value(1.0)})})}), ({ const Value t166634[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_73837, undefined, t166634, uint32_t(1)); }), Value(1.4)}; invoke(t166632, NM(246), SITE(111127), t166633, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_73839) & i32(1.0)))) {
(void)({ double t166638 = (9.0 + (3.0 * num(({ const Value t166635[] = {Value((60.0 + e_73839))}; call(r_73838, undefined, t166635, uint32_t(1)); })))); Value t166639 = ({ Value t166636 = get(i_73834, NM(106), SITE(111128)); add(t166636, Value(e_73839)); }); f2910(K_73833, P14_73836, Value((a2_73840 - 2.6)), Value(t166638), t166639, ({ const Value t166637[] = {G.LEAF2_2536}; call(mat5_73837, undefined, t166637, uint32_t(1)); }), TX(2059)); });
}
}
} }
(void)({ const Value t166640[] = {K_73833, P14_73836, ({ const Value t166641 = global(NM(154), SITE(111129)); ({ const Value t166642[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w12038, "", 2, {}, 2))}; invoke(t166641, NM(100), SITE(111130), t166642, uint32_t(2)); }); }), G.WARM16_2533, Value(1.0), Value(1.4)}; call(G.lampRow_2289, undefined, t166640, uint32_t(6)); });
return undefined;
}
// ring6 85383
Value f12051(double k_73923, double R3_73912, double H6_73913) { 
return listed({({ const Value t166885 = global(NM(154), SITE(111284)); ({ const Value t166886[] = {made(SHAPE(11), {Value(49.0)}), Value(function(w12052, "", 2, {Value(k_73923), Value(R3_73912), Value(H6_73913)}, 2))}; invoke(t166885, NM(100), SITE(111285), t166886, uint32_t(2)); }); })});
}
// crates 87964
Value w12290(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74912 = c[0]; Value w_74913 = c[1]; Value h4_74914 = c[2]; Value sd_74915 = c[3]; 
double W8_74916 = 6.1; double H6_74917 = 2.6;
{ double x_74918 = ((-num(w_74913)) / 2.0); double i_74919 = 0.0;
for (; ({ double t169008 = x_74918; (t169008 < ((num(w_74913) / 2.0) - W8_74916)); }); (void)(x_74918 = (x_74918 + (W8_74916 + 0.3))), (i_74919 = (i_74919 + 1.0))) {
{
double n3_74920 = (1.0 + std::floor(((num(({ const Value t169009[] = {sd_74915, Value(i_74919)}; call(G.hash_224, undefined, t169009, uint32_t(2)); })) * num(h4_74914)) / H6_74917)));
{ double j_74921 = 0.0;
for (; (j_74921 < n3_74920); (j_74921 = (j_74921 + 1.0))) {
{
Value q2_74922 = ({ Value t169012 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t169012, double(i32((num(({ const Value t169011[] = {sd_74915, Value(i_74919), Value(j_74921)}; call(G.hash_224, undefined, t169011, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t169013 = B12_74912; ({ const Value t169014[] = {Value(x_74918), Value((j_74921 * H6_74917)), Value(W8_74916), Value((H6_74917 - 0.1)), q2_74922}; invoke(t169013, NM(82), SITE(112545), t169014, uint32_t(5)); }); });
{ double e_74923 = 1.0;
for (; (e_74923 < 5.0); (e_74923 = (e_74923 + 1.0))) {
(void)({ const Value t169016 = B12_74912; ({ const Value t169017[] = {listed({listed({Value(({ double t169018 = x_74918; (t169018 + ((e_74923 * W8_74916) / 5.0)); })), Value(((j_74921 * H6_74917) + 0.3))}), listed({Value(({ double t169019 = x_74918; (t169019 + ((e_74923 * W8_74916) / 5.0)); })), Value((((j_74921 * H6_74917) + H6_74917) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t169016, NM(48), SITE(112546), t169017, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// choose 88913
Value w12416(const Call& c) { (void)c;     Value l_75456 = c[0]; Value r_75457 = c[1]; 
double q2_75458 = (num(r_75457) * num(({ const Value t170227 = l_75456; ({ const Value t170228[] = {Value(function(w12417, "", 2, {}, 2)), Value(0.0)}; invoke(t170227, NM(498), SITE(113211), t170228, uint32_t(2)); }); })));
for (Walk t170229(l_75456); t170229.next();) { Value e_75461 = t170229.now();
if (((q2_75458 = ({ double t170230 = q2_75458; (t170230 - num(element(e_75461, 1.0))); })) < 0.0)) {
return element(e_75461, 0.0);
}
}
return element(element(l_75456, 0.0), 0.0);
}
// KIOSK 89295
Value w12424(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75476 = c[0]; Value w_75477 = c[1]; Value h4_75478 = c[2]; Value sd_75479 = c[3]; 
Value q2_75480 = ({ Value t170248 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t170248, Jmod(num(sd_75479), 3.0)); });
(void)({ const Value t170249 = B12_75476; ({ const Value t170250[] = {Value(((-num(w_75477)) / 2.0)), Value(0.0), w_75477, Value(1.1), q2_75480}; invoke(t170249, NM(82), SITE(113234), t170250, uint32_t(5)); }); });
(void)({ const Value t170251 = B12_75476; ({ const Value t170252[] = {Value((((-num(w_75477)) / 2.0) + 0.1)), Value(1.1), Value((num(w_75477) - 0.2)), Value(1.2), ({ const Value t170253 = B12_75476; ({ const Value t170254[] = {G.WARM18_2680, Value(0.95), Value(0.4)}; invoke(t170253, NM(101), SITE(113235), t170254, uint32_t(3)); }); }), Value(0.5)}; invoke(t170251, NM(82), SITE(113236), t170252, uint32_t(6)); }); });
(void)({ const Value t170255 = B12_75476; ({ const Value t170256[] = {listed({listed({Value((((-num(w_75477)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_75477)) / 2.0)), Value(2.9)}), listed({Value((num(w_75477) / 2.0)), Value(2.9)}), listed({Value(((num(w_75477) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_2687, 2.0)}; invoke(t170255, NM(245), SITE(113237), t170256, uint32_t(2)); }); });
{ double i_75481 = 0.0;
for (; (i_75481 < 6.0); (i_75481 = (i_75481 + 1.0))) {
(void)({ const Value t170258 = B12_75476; ({ const Value t170259[] = {Value(({ double t170261 = (((-num(w_75477)) / 2.0) + 0.4); (t170261 + (({ double t170260 = i_75481; (t170260 * (num(w_75477) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t170262 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t170262, double(i32(num(add(Value(i_75481), sd_75479))) & i32(3.0))); })}; invoke(t170258, NM(231), SITE(113238), t170259, uint32_t(4)); }); });
} }
(void)({ const Value t170263 = B12_75476; ({ const Value t170264[] = {({ Value t170265 = listed({TX(7190), TX(8501), TX(6714)}); element(t170265, Jmod(num(sd_75479), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B12_75476, NM(115), SITE(113239))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t170263, NM(37), SITE(113240), t170264, uint32_t(5)); }); });
return undefined;
}
// function 94008
Value w12709(const Call& c) { (void)c;     Value v_76817 = c[0]; 
return Value(double(i32(num(v_76817)) >> (u32(3.0) & 31)));
}
// lookAt2 94809
Value w12769(const Call& c) { Globals& G = *now_; (void)c;     Value K_77209 = c[0]; Value X_77210 = c[1]; 
return ({ const Value t174354[] = {get(K_77209, NM(119), SITE(115526)), X_77210}; call(G.lookOf_307, undefined, t174354, uint32_t(2)); });
}
// sobaya 97159
Value w12856(const Call& c) { Globals& G = *now_; (void)c;     Value K_77714 = c[0]; Value i_77715 = c[1]; Value T4_77716 = c[2]; 
Value P14_77717 = ({ const Value t175259[] = {K_77714, T4_77716}; call(G.at6_3069, undefined, t175259, uint32_t(2)); }); Value f3_77718 = ({ const Value t175260[] = {K_77714}; call(G.near6_2235, undefined, t175260, uint32_t(1)); }); Value s2_77719 = get(i_77715, NM(106), SITE(116000)); Value wood4_77720 = ({ const Value t175261[] = {({ Value t175263 = G.WOOD4_3058; element(t175263, ({ const Value t175262[] = {s2_77719, Value(3.0)}; call(G.mod2_3016, undefined, t175262, uint32_t(2)); })); })}; call(f3_77718, undefined, t175261, uint32_t(1)); }); Value t_77721 = ({ const Value t175264[] = {K_77714}; call(G.hourOf_2951, undefined, t175264, uint32_t(1)); }); bool open11_77722 = (less(t_77721, Value(10.5), 1) && less(t_77721, Value(20.5), 0));
(void)({ const Value t175265 = P14_77717; ({ const Value t175266[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t175267[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_77718, undefined, t175267, uint32_t(1)); })}; invoke(t175265, NM(82), SITE(116001), t175266, uint32_t(5)); }); });
(void)({ const Value t175268[] = {K_77714, P14_77717, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood4_77720, s2_77719}; call(G.lattice2_3062, undefined, t175268, uint32_t(8)); });
(void)({ const Value t175269[] = {K_77714, P14_77717, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood4_77720, add(s2_77719, Value(1.0))}; call(G.lattice2_3062, undefined, t175269, uint32_t(8)); });
(void)({ const Value t175270 = P14_77717; ({ const Value t175271[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t175272 = K_77714; ({ const Value t175273[] = {({ const Value t175274 = K_77714; ({ const Value t175275[] = {({ const Value t175276 = get(K_77714, NM(171), SITE(116002)); ({ const Value t175277[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t175276, NM(267), SITE(116003), t175277, uint32_t(1)); }); }), G.WARM22_2943, Value((open11_77722 ? ((0.85 * num(({ const Value t175278[] = {K_77714}; call(G.eve3_2962, undefined, t175278, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t175274, NM(234), SITE(116004), t175275, uint32_t(3)); }); })}; invoke(t175272, NM(233), SITE(116005), t175273, uint32_t(1)); }); })}; invoke(t175270, NM(82), SITE(116006), t175271, uint32_t(5)); }); });
if (open11_77722) {
(void)({ const Value t175279[] = {K_77714, P14_77717, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2218)}; call(G.noren_2976, undefined, t175279, uint32_t(8)); });
}
(void)({ const Value t175280[] = {K_77714, P14_77717, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t175281[] = {(less(({ const Value t175284 = T4_77716; ({ const Value t175285[] = {Value(1.0)}; invoke(t175284, NM(126), SITE(116007), t175285, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH2_3084 : ({ Value t175283 = G.TILE5_3057; element(t175283, ({ const Value t175282[] = {s2_77719, Value(3.0)}; call(G.mod2_3016, undefined, t175282, uint32_t(2)); })); }))}; call(f3_77718, undefined, t175281, uint32_t(1)); }), made(SHAPE(1907), {Value(1.2), Value(less(({ const Value t175286 = T4_77716; ({ const Value t175287[] = {Value(1.0)}; invoke(t175286, NM(126), SITE(116008), t175287, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof2_2971, undefined, t175280, uint32_t(8)); });
(void)({ const Value t175288[] = {K_77714, P14_77717, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2237), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(529), {Value((open11_77722 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate3_2968, undefined, t175288, uint32_t(9)); });
(void)({ const Value t175289[] = {K_77714, P14_77717, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2218), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(540), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_77722 ? 1.0 : 0.1))})}; call(G.pole_3075, undefined, t175289, uint32_t(9)); });
{ double e_77723 = 0.0;
for (; (e_77723 < 3.0); (e_77723 = (e_77723 + 1.0))) {
(void)({ double t175293 = ((-9.0) - (e_77723 * 1.3)); Value t175294 = ({ Value t175291 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t175291, e_77723); }); f3593(K_77714, P14_77717, t175293, 2.9, t175294, ({ Value t175292 = listed({TX(2218), TX(8576), TX(8577)}); element(t175292, e_77723); }), undefined); });
} }
(void)f3452(K_77714, P14_77717, Value(7.6), s2_77719, MISSING);
(void)({ const Value t175295[] = {K_77714, P14_77717, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(8578), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_77722 ? 1.0 : 0.0))}; call(G.chochin_2975, undefined, t175295, uint32_t(10)); });
if (open11_77722) {
{
{ double e_77724 = 0.0;
for (; (e_77724 < 3.0); (e_77724 = (e_77724 + 1.0))) {
if (less(({ const Value t175297 = T4_77716; ({ const Value t175298[] = {Value((10.0 + e_77724))}; invoke(t175297, NM(126), SITE(116009), t175298, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t175299[] = {K_77714, Value(({ double t175300 = (num(get(i_77715, NM(77), SITE(116010))) - 8.0); (t175300 + (e_77724 * 6.0)); })), Value((num(get(i_77715, NM(108), SITE(116011))) - 3.4)), ({ Value t175302 = listed({TX(2252), TX(2253), TX(2346), TX(2255)}); element(t175302, ({ const Value t175301[] = {add(s2_77719, Value(e_77724)), Value(4.0)}; call(G.mod2_3016, undefined, t175301, uint32_t(2)); })); }), Value((truthy(double(i32(e_77724) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_77719, Value(e_77724))}; call(G.park3_3072, undefined, t175299, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// laketorii 97439
Value w12882(const Call& c) { Globals& G = *now_; (void)c;     Value K_77925 = c[0]; Value i_77926 = c[1]; Value T4_77927 = c[2]; 
Value P14_77928 = ({ const Value t175880[] = {K_77925, get(T4_77927, NM(83), SITE(116288)), ({ const Value t175881 = K_77925; ({ const Value t175882[] = {Value(0.0), get(i_77926, NM(108), SITE(116289))}; invoke(t175881, NM(297), SITE(116290), t175882, uint32_t(2)); }); }), get(T4_77927, NM(235), SITE(116291)), get(T4_77927, NM(48), SITE(116292))}; call(G.pen6_2953, undefined, t175880, uint32_t(5)); });
(void)({ const Value t175883[] = {K_77925, P14_77928, Value(0.0), Value(9.0), G.VERM_2947, made(SHAPE(1910), {Value(1.0)})}; call(G.torii_2973, undefined, t175883, uint32_t(6)); });
(void)({ const Value t175884[] = {K_77925, P14_77928, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3091, undefined, t175884, uint32_t(4)); });
(void)({ const Value t175885 = P14_77928; ({ const Value t175886[] = {({ const Value t175887[] = {get(i_77926, NM(106), SITE(116293)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_2252, undefined, t175887, uint32_t(7)); }), ({ const Value t175888 = T4_77927; ({ const Value t175889[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t175888, NM(240), SITE(116294), t175889, uint32_t(1)); }); })}; invoke(t175885, NM(245), SITE(116295), t175886, uint32_t(2)); }); });
return undefined;
}
// zengarden 97715
Value w12909(const Call& c) { Globals& G = *now_; (void)c;     Value K_78122 = c[0]; Value i_78123 = c[1]; Value T4_78124 = c[2]; 
Value P14_78125 = ({ const Value t176570[] = {K_78122, T4_78124}; call(G.at6_3069, undefined, t176570, uint32_t(2)); }); Value f3_78126 = ({ const Value t176571[] = {K_78122}; call(G.near6_2235, undefined, t176571, uint32_t(1)); }); Value s2_78127 = get(i_78123, NM(106), SITE(116670));
(void)({ const Value t176572 = P14_78125; ({ const Value t176573[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t176574[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_78126, undefined, t176574, uint32_t(1)); })}; invoke(t176572, NM(82), SITE(116671), t176573, uint32_t(5)); }); });
(void)({ const Value t176575 = P14_78125; ({ const Value t176576[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t176577[] = {element(G.TILE5_3057, 0.0)}; call(f3_78126, undefined, t176577, uint32_t(1)); })}; invoke(t176575, NM(245), SITE(116672), t176576, uint32_t(2)); }); });
(void)({ const Value t176578[] = {K_78122, P14_78125, listed({listed({Value((-13.0)), Value(7.0), TX(2293)}), listed({Value((-4.0)), Value(8.0), TX(2254)}), listed({Value(9.0), Value(7.0), TX(2313)}), listed({Value(14.0), Value(9.0), TX(2254)})}), s2_78127}; call(G.trees_3074, undefined, t176578, uint32_t(4)); });
(void)({ const Value t176579 = P14_78125; ({ const Value t176580[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t176581[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_78126, undefined, t176581, uint32_t(1)); })}; invoke(t176579, NM(82), SITE(116673), t176580, uint32_t(5)); }); });
(void)({ const Value t176582 = P14_78125; ({ const Value t176583[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t176584[] = {element(G.TILE5_3057, 0.0)}; call(f3_78126, undefined, t176584, uint32_t(1)); })}; invoke(t176582, NM(245), SITE(116674), t176583, uint32_t(2)); }); });
(void)({ const Value t176585 = P14_78125; ({ const Value t176586[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t176587[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_78126, undefined, t176587, uint32_t(1)); })}; invoke(t176585, NM(245), SITE(116675), t176586, uint32_t(2)); }); });
Value l_78128 = Value(array());
{ double e_78129 = 1.0;
for (; (e_78129 < 8.0); (e_78129 = (e_78129 + 1.0))) {
(void)({ const Value t176589 = l_78128; ({ const Value t176590[] = {listed({listed({Value(((-15.0) - (e_78129 * 0.31))), Value((0.3 - (e_78129 * 0.19)))}), listed({Value((15.0 + (e_78129 * 0.31))), Value((0.3 - (e_78129 * 0.19)))})})}; invoke(t176589, NM(2), SITE(116676), t176590, uint32_t(1)); }); });
} }
(void)({ const Value t176591 = P14_78125; ({ const Value t176592[] = {l_78128, ({ const Value t176593[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_78126, undefined, t176593, uint32_t(1)); }), Value(0.8)}; invoke(t176591, NM(246), SITE(116677), t176592, uint32_t(3)); }); });
for (Walk t176594(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t176594.next();) { const Value t176595 = listOf(t176594.now()); Value a2_78130 = element(t176595, 0.0); Value b_78131 = element(t176595, 1.0); Value r_78132 = element(t176595, 2.0);
{
(void)({ const Value t176596 = P14_78125; ({ const Value t176597[] = {({ const Value t176598[] = {s2_78127, a2_78130, Value((num(b_78131) - 0.2)), Value((num(r_78132) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_2252, undefined, t176598, uint32_t(7)); }), ({ const Value t176599[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_78126, undefined, t176599, uint32_t(1)); }), Value(false)}; invoke(t176596, NM(245), SITE(116678), t176597, uint32_t(3)); }); });
(void)({ const Value t176600 = P14_78125; ({ const Value t176601[] = {({ const Value t176602[] = {add(s2_78127, a2_78130), a2_78130, add(b_78131, Value((num(r_78132) * 0.4))), r_78132, Value((num(r_78132) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_2252, undefined, t176602, uint32_t(7)); }), ({ const Value t176603[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_78126, undefined, t176603, uint32_t(1)); })}; invoke(t176600, NM(245), SITE(116679), t176601, uint32_t(2)); }); });
}
}
return undefined;
}
// frogs 98491
Value w12985(const Call& c) { Globals& G = *now_; (void)c;     Value K_78606 = c[0]; Value q2_78607 = c[1]; Value T4_78608 = c[2]; 
const Value t177878 = K_78606; needObject(t177878); Value c2_78609 = get(t177878, NM(128), SITE(117361)); Value L3_78610 = get(t177878, NM(171), SITE(117362));
{ double e_78611 = 0.0;
for (; (e_78611 < 5.0); (e_78611 = (e_78611 + 1.0))) {
{
Value u_78612 = ({ Value t177880 = get(K_78606, NM(123), SITE(117363)); double t177881 = e_78611; f58(t177880, 0.35, t177881, Value(5.0), get(q2_78607, NM(110), SITE(117364))); }); Value m3_78613 = get(T4_78608, NM(235), SITE(117365)); const Value t177886 = listOf(({ const Value t177882 = T4_78608; ({ const Value t177883[] = {({ Value t177885 = get(q2_78607, NM(77), SITE(117366)); add(t177885, Value(((num(({ const Value t177884[] = {get(q2_78607, NM(110), SITE(117367)), Value(e_78611)}; call(G.hash_224, undefined, t177884, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t177882, NM(53), SITE(117368), t177883, uint32_t(1)); }); })); Value x_78614 = element(t177886, 0.0); Value y_78615 = element(t177886, 1.0);
(void)({ const Value t177891 = ({ const Value t177887 = K_78606; ({ const Value t177888[] = {({ const Value t177889 = K_78606; ({ const Value t177890[] = {get(L3_78610, NM(274), SITE(117369)), G.WHITE23_2942, Value(0.3)}; invoke(t177889, NM(234), SITE(117370), t177890, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_78612))))}; invoke(t177887, NM(233), SITE(117371), t177888, uint32_t(2)); }); }); set(c2_78609, NM(158), t177891, SITE(117372)); t177891; });
(void)({ const double t177892 = 0.8; set(c2_78609, NM(162), Value(t177892), SITE(117373)); t177892; });
(void)({ const Value t177893 = c2_78609; invoke(t177893, NM(159), SITE(117374), nullptr, uint32_t(0)); });
(void)({ const Value t177894 = c2_78609; ({ const Value t177895[] = {x_78614, y_78615, Value(((0.1 + (0.6 * num(u_78612))) * num(m3_78613))), Value(((0.02 + (0.09 * num(u_78612))) * num(m3_78613))), Value(0.0), Value(0.0), Value(G.TAU53_2941)}; invoke(t177894, NM(160), SITE(117375), t177895, uint32_t(7)); }); });
(void)({ const Value t177896 = c2_78609; invoke(t177896, NM(163), SITE(117376), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// nobori 98719
Value w13010(const Call& c) { Globals& G = *now_; (void)c;     Value K_78781 = c[0]; Value q2_78782 = c[1]; Value T4_78783 = c[2]; 
Value P14_78784 = ({ const Value t178412[] = {K_78781, T4_78783}; call(G.at7_3108, undefined, t178412, uint32_t(2)); }); double n3_78785 = (3.0 + double(i32((num(({ const Value t178413 = T4_78783; ({ const Value t178414[] = {Value(1.0)}; invoke(t178413, NM(126), SITE(117679), t178414, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_78786 = ({ Value t178418 = listed({listed({TX(8660), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t178415[] = {K_78781}; call(G.dayOf2_2950, undefined, t178415, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t178416[] = {K_78781}; call(G.dayOf2_2950, undefined, t178416, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(8661), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(8662), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(8663), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(8664), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(8665), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2217), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t178418, ({ const Value t178417[] = {get(q2_78782, NM(110), SITE(117680)), Value(6.0)}; call(G.mod2_3016, undefined, t178417, uint32_t(2)); })); });
{ double e_78787 = 0.0;
for (; (e_78787 < n3_78785); (e_78787 = (e_78787 + 1.0))) {
(void)({ double t178420 = ((e_78787 - (n3_78785 / 2.0)) * 1.5); Value t178421 = element(l_78786, 1.0); Value t178422 = element(l_78786, 0.0); f3593(K_78781, P14_78784, t178420, 2.7, t178421, t178422, get(q2_78782, NM(110), SITE(117681))); });
} }
return undefined;
}
// greensign 98973
Value w13038(const Call& c) { Globals& G = *now_; (void)c;     Value K_78971 = c[0]; Value q2_78972 = c[1]; Value T4_78973 = c[2]; 
Value P14_78974 = ({ const Value t178965[] = {K_78971, T4_78973}; call(G.at7_3108, undefined, t178965, uint32_t(2)); }); Value f3_78975 = ({ const Value t178966[] = {K_78971}; call(G.near6_2235, undefined, t178966, uint32_t(1)); }); Value W8_78976 = ({ const Value t178967[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_78975, undefined, t178967, uint32_t(1)); }); Value k_78977 = ({ const Value t178968[] = {get(q2_78972, NM(110), SITE(118023)), Value(3.0)}; call(G.mod2_3016, undefined, t178968, uint32_t(2)); }); const Value t178971 = listOf(({ Value t178970 = G.ROUTES_3122; element(t178970, ({ const Value t178969[] = {get(q2_78972, NM(110), SITE(118024)), Value(8.0)}; call(G.mod2_3016, undefined, t178969, uint32_t(2)); })); })); Value near1_78978 = element(t178971, 0.0); Value far1_78979 = element(t178971, 1.0); Value gap3_78980 = element(t178971, 2.0); double w_78981 = 4.6;
(void)({ const Value t178972 = P14_78974; ({ const Value t178973[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t178974[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_78975, undefined, t178974, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P14_78974, NM(235), SITE(118025))))))}; invoke(t178972, NM(246), SITE(118026), t178973, uint32_t(3)); }); });
(void)({ const Value t178975 = P14_78974; ({ const Value t178976[] = {Value(((-w_78981) / 2.0)), Value(2.7), Value(w_78981), Value(2.7), W8_78976}; invoke(t178975, NM(82), SITE(118027), t178976, uint32_t(5)); }); });
(void)({ const Value t178977 = P14_78974; ({ const Value t178978[] = {Value((((-w_78981) / 2.0) + 0.07)), Value(2.77), Value((w_78981 - 0.14)), Value(2.56), ({ const Value t178979 = K_78971; ({ const Value t178980[] = {({ const Value t178981 = K_78971; ({ const Value t178982[] = {({ const Value t178983 = get(K_78971, NM(171), SITE(118028)); ({ const Value t178984[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t178983, NM(267), SITE(118029), t178984, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t178985[] = {K_78971}; call(G.eve3_2962, undefined, t178985, uint32_t(1)); }))))}; invoke(t178981, NM(234), SITE(118030), t178982, uint32_t(3)); }); })}; invoke(t178979, NM(233), SITE(118031), t178980, uint32_t(1)); }); }), Value(false)}; invoke(t178977, NM(82), SITE(118032), t178978, uint32_t(6)); }); });
if (equal(k_78977, Value(2.0))) {
{
(void)({ const Value t178986 = P14_78974; ({ const Value t178987[] = {TX(8681), Value(0.0), Value(4.6), Value(0.46), W8_78976}; invoke(t178986, NM(37), SITE(118033), t178987, uint32_t(5)); }); });
(void)({ const Value t178988 = P14_78974; ({ const Value t178989[] = {TX(8682), Value(0.0), Value(3.9), Value(0.5), W8_78976}; invoke(t178988, NM(37), SITE(118034), t178989, uint32_t(5)); }); });
(void)({ const Value t178990 = listed({listed({TX(1440), Value(0.0)}), listed({TX(8683), Value(1.0)}), listed({TX(8684), Value(2.0)})}); ({ const Value t178991[] = {Value(function(w13039, "", 1, {P14_78974, W8_78976, f3_78975}, 2))}; invoke(t178990, NM(21), SITE(118035), t178991, uint32_t(1)); }); });
}
} else {
{ double e_78984 = 0.0;
for (; (e_78984 < 2.0); (e_78984 = (e_78984 + 1.0))) {
{
const Value t178994 = listOf(({ Value t178993 = G.PLACES4_3121; element(t178993, (truthy(e_78984) ? far1_78979 : near1_78978)); })); Value jp_78985 = element(t178994, 0.0); Value en_78986 = element(t178994, 1.0); double y_78987 = (4.36 - (e_78984 * 1.24));
(void)({ const Value t178995 = P14_78974; ({ const Value t178996[] = {jp_78985, Value((-2.0)), Value(y_78987), Value(0.66), W8_78976, TX(12)}; invoke(t178995, NM(37), SITE(118036), t178996, uint32_t(6)); }); });
(void)({ const Value t178997 = P14_78974; ({ const Value t178998[] = {en_78986, Value((-2.0)), Value((y_78987 - 0.34)), Value(0.26), W8_78976, TX(12)}; invoke(t178997, NM(37), SITE(118037), t178998, uint32_t(6)); }); });
(void)({ const Value t178999 = P14_78974; ({ const Value t179000[] = {add(Value(({ double t179002 = (8.0 + double(i32((num(({ const Value t179001[] = {get(q2_78972, NM(110), SITE(118038)), Value(8.0)}; call(G.hash_224, undefined, t179001, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t179002 + (e_78984 * num(gap3_78980))); })), TX(2729)), Value(2.05), Value(y_78987), Value(0.54), W8_78976, TX(9)}; invoke(t178999, NM(37), SITE(118039), t179000, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// P29 99219
Value w13068(const Call& c) { (void)c;     Value t_79161 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_79161 : ({ const Value t179467[] = {t_79161}; construct(global(NM(369), SITE(118279)), t179467, uint32_t(1)); }));
}
// day16 99599
Value w13091(const Call& c) { (void)c;     Value e_79251 = c[0]; 
return Value(less(get(e_79251, NM(203), SITE(118406)), Value(0.6), 0));
}
// bay2 99623
Value w13106(const Call& c) { Globals& G = *now_; (void)c;     Value X_79295 = c[0]; Value z_79296 = c[1]; Value base10_79297 = c[2]; Value k_79298 = c[3]; Value sd_79299 = c[4]; 
return Value((less(z_79296, Value(72.0), 0) ? (num(base10_79297) - 1.2) : (less(z_79296, Value(800.0), 0) ? (-8.0) : (less(z_79296, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t179715[] = {sd_79299, add(k_79298, Value(100.0)), X_79295, Value((num(z_79296) * 0.3))}; call(G.ribs2_3158, undefined, t179715, uint32_t(4)); }))))))));
}
// closer 101434
Value w13221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_79759 = c[0]; Value F6_79760 = c[1]; 
if (truthy(({ const bool t180494 = less(get(g_79759, NM(108), SITE(118969)), Value(200.0), 0); t180494 ? Value(t180494) : get(F6_79760, NM(131), SITE(118970)); }))) {
return get(g_79759, NM(108), SITE(118971));
}
Value c2_79761 = get(self, NM(128), SITE(118972)); Value w_79762 = get(c2_79761, NM(4), SITE(118973)); double a2_79763 = ({ Value t180495 = get(g_79759, NM(77), SITE(118974)); (num(t180495) - num(get(F6_79760, NM(345), SITE(118975)))); }); Value b_79764 = ({ Value t180496 = get(g_79759, NM(77), SITE(118976)); add(t180496, get(F6_79760, NM(345), SITE(118977))); });
if (truthy(({ const Value t180499 = ({ const Value t180497 = w_79762; ({ const Value t180498[] = {Value((a2_79763 - 900.0)), b_79764, TX(52)}; invoke(t180497, NM(74), SITE(118978), t180498, uint32_t(3)); }); }); ({ const Value t180500[] = {Value(function(w13222, "", 1, {Value(a2_79763)}, 2))}; invoke(t180499, NM(55), SITE(118979), t180500, uint32_t(1)); }); }))) {
return get(g_79759, NM(108), SITE(118980));
}
Value S37_79765 = ({ const Value t180505 = ({ const Value t180503 = ({ const Value t180501 = w_79762; ({ const Value t180502[] = {Value((a2_79763 - 100.0)), add(b_79764, Value(100.0)), TX(172)}; invoke(t180501, NM(74), SITE(118981), t180502, uint32_t(3)); }); }); ({ const Value t180504[] = {Value(function(w13223, "", 1, {g_79759}, 2))}; invoke(t180503, NM(52), SITE(118982), t180504, uint32_t(1)); }); }); ({ const Value t180506[] = {Value(function(w13224, "", 1, {c2_79761}, 2))}; invoke(t180505, NM(16), SITE(118983), t180506, uint32_t(1)); }); });
for (Walk t180507(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t180507.next();) { Value z_79774 = t180507.now();
if (((less(z_79774, Value((num(get(g_79759, NM(108), SITE(118984))) - 20.0)), 0) && !truthy(({ const Value t180508 = S37_79765; ({ const Value t180509[] = {Value(function(w13226, "", 1, {z_79774}, 2))}; invoke(t180508, NM(55), SITE(118985), t180509, uint32_t(1)); }); }))) && !f13225(z_79774, a2_79763, b_79764, c2_79761))) {
return z_79774;
}
}
return get(g_79759, NM(108), SITE(118986));
}
// ball 103112
Value w13332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80431 = c[0]; Value y_80432 = c[1]; Value d_80433 = c[2]; Value r_80434 = c[3]; Value c2_80435 = c[4]; Value t181466 = c[5]; if (t181466.undef()) t181466 = Value(0.82); Value flat10_80436 = t181466; 
if (!truthy(get(self, NM(1700), SITE(119566)))) {
{
double a2_80439 = (std::sin(({ double t181467 = (num(X_80431) * 7.0); (t181467 + (num(y_80432) * 3.0)); })) * 0.5);
(void)({ const Value t181468 = self; ({ const Value t181469[] = {X_80431, y_80432, Value((num(r_80434) * 0.9)), d_80433, ({ const Value t181470[] = {c2_80435, Value(0.8)}; call(G.dim6_3304, undefined, t181470, uint32_t(2)); })}; invoke(t181468, NM(231), SITE(119567), t181469, uint32_t(5)); }); });
for (Walk t181471(listed({Value(0.2), Value(1.9), Value(3.3)})); t181471.next();) { Value t_80440 = t181471.now();
(void)({ const Value t181472 = self; ({ const Value t181473[] = {add(X_80431, Value(((std::cos(num(add(t_80440, Value(a2_80439)))) * num(r_80434)) * 0.55))), add(y_80432, Value((((std::sin(num(add(t_80440, Value(a2_80439)))) * num(r_80434)) * 0.5) * num(flat10_80436)))), Value((num(r_80434) * 0.52)), Value((num(d_80433) - 0.01)), ({ const Value t181474[] = {c2_80435, Value(0.88)}; call(G.dim6_3304, undefined, t181474, uint32_t(2)); })}; invoke(t181472, NM(231), SITE(119568), t181473, uint32_t(5)); }); });
}
(void)({ const Value t181475 = self; ({ const Value t181476[] = {add(X_80431, Value((num(r_80434) * 0.12))), add(y_80432, Value(((num(r_80434) * 0.34) * num(flat10_80436)))), Value((num(r_80434) * 0.5)), Value((num(d_80433) - 0.02)), ({ const Value t181477[] = {c2_80435, Value(1.1)}; call(G.dim6_3304, undefined, t181477, uint32_t(2)); })}; invoke(t181475, NM(231), SITE(119569), t181476, uint32_t(5)); }); });
return undefined;
}
}
Value R3_80437 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_80438 = 7.0;
{ double k_80441 = 0.0;
for (; (k_80441 < 3.0); (k_80441 = (k_80441 + 1.0))) {
{ double i_80442 = 0.0;
for (; (i_80442 < n3_80438); (i_80442 = (i_80442 + 1.0))) {
{
double a2_80443 = (((({ double t181480 = i_80442; (t181480 + (k_80441 * 0.5)); }) / n3_80438) * M_PI) * 2.0); double b_80444 = (a2_80443 + ((M_PI * 2.0) / n3_80438)); Value P14_80445 = Value(function(w13333, "P14", 2, {X_80431, r_80434, y_80432, flat10_80436, d_80433}, 2));
(void)({ const Value t181481 = self; ({ const Value t181482[] = {listed({({ const Value t181483[] = {element(R3_80437, k_80441), Value(a2_80443)}; call(P14_80445, undefined, t181483, uint32_t(2)); }), ({ const Value t181484[] = {element(R3_80437, k_80441), Value(b_80444)}; call(P14_80445, undefined, t181484, uint32_t(2)); }), ({ const Value t181485[] = {element(R3_80437, (k_80441 + 1.0)), Value(b_80444)}; call(P14_80445, undefined, t181485, uint32_t(2)); }), ({ const Value t181486[] = {element(R3_80437, (k_80441 + 1.0)), Value(a2_80443)}; call(P14_80445, undefined, t181486, uint32_t(2)); })}), ({ const Value t181487[] = {c2_80435, Value(({ Value t181489 = ({ Value t181488 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t181488, k_80441); }); (num(t181489) * (1.0 + (0.09 * std::sin(num(add(Value((i_80442 * 2.4)), X_80431)))))); }))}; call(G.dim6_3304, undefined, t181487, uint32_t(2)); }), Value(3.0), Value(((k_80441 == 2.0) ? 1.0 : 0.0))}; invoke(t181481, NM(644), SITE(119570), t181482, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// blk 103565
Value f13372(Value X02_80769, Value X12_80770, double d0_80771, double d1_80772, double y02_80773, double y12_80774, Value c2_80775, Value top2_80776, Value K_80750) { Globals& G = *now_; 
(void)({ const Value t182193 = K_80750; ({ const Value t182194[] = {X02_80769, X12_80770, Value(y02_80773), Value(y12_80774), Value(d0_80771), ({ const Value t182195[] = {c2_80775, Value(0.92)}; call(G.dim6_3304, undefined, t182195, uint32_t(2)); })}; invoke(t182193, NM(341), SITE(119880), t182194, uint32_t(6)); }); });
(void)({ const Value t182196 = K_80750; ({ const Value t182197[] = {X02_80769, Value(d0_80771), Value(d1_80772), Value(y02_80773), Value(y12_80774), ({ const Value t182198[] = {c2_80775, Value(0.74)}; call(G.dim6_3304, undefined, t182198, uint32_t(2)); })}; invoke(t182196, NM(84), SITE(119881), t182197, uint32_t(6)); }); });
if (truthy(top2_80776)) {
(void)({ const Value t182199 = K_80750; ({ const Value t182200[] = {X02_80769, X12_80770, Value(d0_80771), Value(d1_80772), Value(y12_80774), Value(y12_80774), ({ const Value t182201[] = {c2_80775, Value(1.06)}; call(G.dim6_3304, undefined, t182201, uint32_t(2)); })}; invoke(t182199, NM(418), SITE(119882), t182200, uint32_t(7)); }); });
}
return undefined;
}
// P14 105601
Value f13494(Value L3_81371, Value col_81372, double al_81373, Value c2_81360, double k_81365) { 
(void)({ const double t183999 = al_81373; set(c2_81360, NM(45), Value(t183999), SITE(120862)); t183999; });
(void)({ const Value t184000 = col_81372; set(c2_81360, NM(25), t184000, SITE(120863)); t184000; });
(void)({ const Value t184001 = c2_81360; invoke(t184001, NM(159), SITE(120864), nullptr, uint32_t(0)); });
for (Walk t184002(L3_81371); t184002.next();) { Value o_81374 = t184002.now();
{
(void)({ const Value t184003 = o_81374; ({ const Value t184004[] = {Value(function(w13495, "", 2, {c2_81360, Value(k_81365)}, 2))}; invoke(t184003, NM(21), SITE(120865), t184004, uint32_t(1)); }); });
(void)({ const Value t184005 = c2_81360; invoke(t184005, NM(164), SITE(120866), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t184006 = c2_81360; invoke(t184006, NM(161), SITE(120867), nullptr, uint32_t(0)); });
(void)({ const double t184007 = 1.0; set(c2_81360, NM(45), Value(t184007), SITE(120868)); t184007; });
return undefined;
}
// function 105698
Value w13507(const Call& c) { (void)c;     Value a2_81485 = c[0]; Value b_81486 = c[1]; 
return Value(({ const double t184211 = ({ Value t184209 = element(b_81486, 0.0); (num(t184209) - num(element(a2_81485, 0.0))); }); truthy(t184211) ? t184211 : ({ Value t184210 = element(b_81486, 1.0); (num(t184210) - num(element(a2_81485, 1.0))); }); }));
}
// function 106340
Value w13652(const Call& c) { (void)c;   const Value side7_82239 = c.fn->held_()[0]; const Value stopNear_82234 = c.fn->held_()[1]; const Value q2_82251 = c.fn->held_()[2];  Value a2_82252 = c[0]; Value b_82253 = c[1]; 
return (truthy(({ const Value t185317 = ({ const bool t185316 = less(side7_82239, Value(0.0), 1); !t185316 ? Value(t185316) : ({ const Value t185315 = ({ const Value t185313[] = {get(a2_82252, NM(77), SITE(121640))}; call(stopNear_82234, undefined, t185313, uint32_t(1)); }); truthy(t185315) ? t185315 : ({ const Value t185314[] = {get(b_82253, NM(77), SITE(121641))}; call(stopNear_82234, undefined, t185314, uint32_t(1)); }); }); }); !truthy(t185317) ? t185317 : Value(false); })) ? null : q2_82251);
}
// function 106453
Value w13693(const Call& c) { (void)c;   const Value o_82417 = c.fn->held_()[0];  Value f3_82422 = c[0]; 
return add(({ const Value t185566[] = {f3_82422}; call(o_82417, undefined, t185566, uint32_t(1)); }), Value(3.0));
}
// X 106776
double f13754(Value x_82719, double w_82699, double q2_82697) { 
return ((num(x_82719) - (w_82699 / 2.0)) / q2_82697);
}
// far4 107001
Value w13795(const Call& c) { Globals& G = *now_; (void)c;     Value a2_82944 = c[0]; Value b_82945 = c[1]; 
return (truthy(({ const Value t186281 = a2_82944; !truthy(t186281) ? t186281 : b_82945; })) ? ({ Value t186280 = ({ Value t186277 = ({ const Value t186273[] = {Value(({ Value t186274 = element(a2_82944, 0.0); (num(t186274) - num(element(b_82945, 0.0))); }))}; call(G.abs10_3401, undefined, t186273, uint32_t(1)); }); add(t186277, ({ const Value t186275[] = {Value(({ Value t186276 = element(a2_82944, 1.0); (num(t186276) - num(element(b_82945, 1.0))); }))}; call(G.abs10_3401, undefined, t186275, uint32_t(1)); })); }); add(t186280, ({ const Value t186278[] = {Value(({ Value t186279 = element(a2_82944, 2.0); (num(t186279) - num(element(b_82945, 2.0))); }))}; call(G.abs10_3401, undefined, t186278, uint32_t(1)); })); }) : Value(60.0));
}
// ease6 108362
Value w13858(const Call& c) { Globals& G = *now_; (void)c;     Value x_83083 = c[0]; 
(void)(x_83083 = ({ const Value t186539[] = {x_83083}; call(G.clamp12_3441, undefined, t186539, uint32_t(1)); }));
return Value(({ double t186541 = ({ Value t186540 = x_83083; (num(t186540) * num(x_83083)); }); (t186541 * (3.0 - (2.0 * num(x_83083)))); }));
}
// leafy 110691
Value w13978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83607 = c[0]; Value z_83608 = c[1]; Value side7_83609 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(123616)), NM(78), SITE(123617)), NM(49), SITE(123618)), TX(653)) || equal(get(get(get(self, NM(4), SITE(123619)), NM(78), SITE(123620)), NM(49), SITE(123621)), TX(42))) && less(({ const Value t187758 = get(self, NM(4), SITE(123622)); ({ const Value t187759[] = {X_83607, Value(function(w13979, "", 1, {}, 2))}; invoke(t187758, NM(302), SITE(123623), t187759, uint32_t(2)); }); }), Value(0.05), 1))) {
return f3660(self, X_83607, z_83608, side7_83609);
}
const Value t187762 = listOf(({ const Value t187760 = get(self, NM(4), SITE(123624)); ({ const Value t187761[] = {X_83607}; invoke(t187760, NM(400), SITE(123625), t187761, uint32_t(1)); }); })); Value a2_83610 = element(t187762, 0.0); Value b_83611 = element(t187762, 1.0); Value t_83612 = element(t187762, 2.0); Value A3_83613 = get(element(get(get(self, NM(78), SITE(123626)), NM(372), SITE(123627)), a2_83610), NM(655), SITE(123628)); Value B12_83614 = get(element(get(get(self, NM(78), SITE(123629)), NM(372), SITE(123630)), b_83611), NM(655), SITE(123631)); Value F6_83615 = (less(t_83612, Value(0.5), 0) ? ({ const Value t187763 = A3_83613; truthy(t187763) ? t187763 : B12_83614; }) : ({ const Value t187764 = B12_83614; truthy(t187764) ? t187764 : A3_83613; }));
return (truthy(F6_83615) ? ({ const Value t187765 = self; ({ const Value t187766[] = {element(F6_83615, 2.0)}; invoke(t187765, NM(939), SITE(123632), t187766, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// function 110692
Value w13979(const Call& c) { (void)c;     Value q2_83616 = c[0]; 
return ({ const Value t187767 = get(q2_83616, NM(898), SITE(123633)); truthy(t187767) ? t187767 : Value(0.0); });
}
// function 110882
Value w14017(const Call& c) { (void)c;   const double s0_83739 = num(c.fn->held_()[0]); const double S03_83626 = num(c.fn->held_()[1]); const Value C5_83732 = c.fn->held_()[2];  Value e_83801 = c[0]; 
return listed({get(e_83801, NM(108), SITE(124170)), Value(({ double t188303 = (num(add(Value(s0_83739), get(e_83801, NM(77), SITE(124171)))) - S03_83626); (t188303 / num(get(C5_83732, NM(611), SITE(124172)))); }))});
}
// X_ 111300
double f14115(double i_84245, Value slot_84246) { 
return ((i_84245 + 0.3) * num(slot_84246));
}
// function 111370
Value w14130(const Call& c) { (void)c;   const double X_84364 = num(c.fn->held_()[0]);  Value q3_84387 = c[0]; 
return Value(((X_84364 > (num(get(q3_84387, NM(77), SITE(124968))) - 14.0)) && less(Value(X_84364), add(get(q3_84387, NM(75), SITE(124969)), Value(14.0)), 0)));
}
// function 112039
Value w14218(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_85019 = c[0]; 
return ({ const Value t190535 = self; ({ const Value t190536[] = {k_85019, Value(G.DEEP3_3562), Value(40.0), G.WIDED_3571, Value(false)}; invoke(t190535, NM(3205), SITE(126451), t190536, uint32_t(5)); }); });
}
// nose 116733
Value w14525(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85958 = c[0]; 
(void)({ const Value t194438 = P14_85958; ({ const Value t194439[] = {({ const Value t194440[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx_3625, undefined, t194440, uint32_t(4)); }), TX(1424), Value(0.3)}; invoke(t194438, NM(181), SITE(128269), t194439, uint32_t(3)); }); });
(void)f4599(P14_85958, made(SHAPE(2066), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(174.0), Value(0.95), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2532)}), Value(function(w14526, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t194441[] = {P14_85958, Value(53.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6671, undefined, t194441, uint32_t(5)); });
(void)({ const Value t194442[] = {P14_85958, Value(86.0), Value(278.0), TX(1426)}; call(G.tops_3704, undefined, t194442, uint32_t(4)); });
return undefined;
}
// nose 116856
Value w14534(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85986 = c[0]; 
(void)f4599(P14_85986, made(SHAPE(2069), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(232.0), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(1423), listed({Value(92.0), Value(118.0), TX(1423)}), Value(function(w14535, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_85987 = ({ const Value t194572[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_3624, undefined, t194572, uint32_t(8)); });
(void)({ const Value t194573 = P14_85986; ({ const Value t194574[] = {b_85987, TX(1423)}; invoke(t194573, NM(181), SITE(128315), t194574, uint32_t(2)); }); });
(void)({ const Value t194575 = P14_85986; ({ const Value t194576[] = {b_85987, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.25), TX(1575), Value(0.35)}), listed({Value(0.42), TX(1424), Value(0.3)}), listed({Value(0.7), TX(1575), Value(0.45)}), listed({Value(0.85), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t194575, NM(236), SITE(128316), t194576, uint32_t(4)); }); });
(void)({ const Value t194577 = P14_85986; ({ const Value t194578[] = {b_85987, Value(0.9), TX(1424), Value(0.6)}; invoke(t194577, NM(183), SITE(128317), t194578, uint32_t(4)); }); });
for (Walk t194579(listed({Value(44.0), Value(70.0)})); t194579.next();) { Value y_85990 = t194579.now();
(void)({ const Value t194580 = P14_85986; ({ const Value t194581[] = {glue({TX(9012), y_85990, TX(9013), y_85990}), Value(0.9), TX(1424), Value(0.4)}; invoke(t194580, NM(183), SITE(128318), t194581, uint32_t(4)); }); });
}
{ double x_85991 = 12.0;
for (; (x_85991 < 130.0); (void)(x_85991 = (x_85991 + 20.0))) {
(void)({ const Value t194583 = P14_85986; ({ const Value t194584[] = {({ const Value t194585[] = {Value(x_85991), Value(80.0), Value(3.6)}; call(G.ov_3626, undefined, t194585, uint32_t(3)); }), TX(1426)}; invoke(t194583, NM(96), SITE(128319), t194584, uint32_t(2)); }); });
} }
(void)({ const Value t194586 = P14_85986; ({ const Value t194587[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t194586, NM(573), SITE(128320), t194587, uint32_t(4)); }); });
(void)({ const Value t194588 = P14_85986; ({ const Value t194589[] = {({ const Value t194590[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx_3625, undefined, t194590, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t194588, NM(181), SITE(128321), t194589, uint32_t(2)); }); });
{ double x_85992 = 9.0;
for (; (x_85992 < 120.0); (void)(x_85992 = (x_85992 + 18.0))) {
(void)({ const Value t194592 = P14_85986; ({ const Value t194593[] = {({ const Value t194594[] = {Value(x_85992), Value(312.0), Value(3.0)}; call(G.ov_3626, undefined, t194594, uint32_t(3)); }), TX(1426)}; invoke(t194592, NM(96), SITE(128322), t194593, uint32_t(2)); }); });
} }
(void)({ const Value t194595 = P14_85986; ({ const Value t194596[] = {({ const Value t194597[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3625, undefined, t194597, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t194595, NM(181), SITE(128323), t194596, uint32_t(2)); }); });
(void)({ const Value t194598 = P14_85986; ({ const Value t194599[] = {({ const Value t194600[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3625, undefined, t194600, uint32_t(5)); }), Value(2.0), TX(1423), Value(0.9)}; invoke(t194598, NM(183), SITE(128324), t194599, uint32_t(4)); }); });
(void)({ const Value t194601 = P14_85986; ({ const Value t194602[] = {({ const Value t194603[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov_3626, undefined, t194603, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t194601, NM(181), SITE(128325), t194602, uint32_t(2)); }); });
for (Walk t194604(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t194604.next();) { const Value t194605 = listOf(t194604.now()); Value x_85993 = element(t194605, 0.0); Value y_85994 = element(t194605, 1.0);
(void)({ const Value t194606 = P14_85986; ({ const Value t194607[] = {glue({TX(1643), Value((num(x_85993) - 14.0)), TX(1), y_85994, TX(2526), Value((num(x_85993) - 7.0)), TX(1), add(y_85994, Value(10.0)), TX(197), x_85993, TX(1), add(y_85994, Value(2.0)), TX(197), add(x_85993, Value(14.0)), TX(1), add(y_85994, Value(6.0))}), Value(2.4), TX(1575), Value(0.8)}; invoke(t194606, NM(183), SITE(128326), t194607, uint32_t(4)); }); });
}
for (Walk t194608(listed({Value(92.0), Value(114.0)})); t194608.next();) { Value x_85995 = t194608.now();
{
(void)({ const Value t194609 = P14_85986; ({ const Value t194610[] = {({ const Value t194611[] = {x_85995, Value(348.0), Value(9.4)}; call(G.ov_3626, undefined, t194611, uint32_t(3)); }), TX(1423)}; invoke(t194609, NM(96), SITE(128327), t194610, uint32_t(2)); }); });
(void)({ const Value t194612 = P14_85986; ({ const Value t194613[] = {({ const Value t194614[] = {x_85995, Value(348.0), Value(7.0)}; call(G.ov_3626, undefined, t194614, uint32_t(3)); }), TX(1426)}; invoke(t194612, NM(96), SITE(128328), t194613, uint32_t(2)); }); });
}
}
(void)({ const Value t194615 = P14_85986; ({ const Value t194616[] = {TX(9014), Value(5.0), TX(1423), Value(1.0)}; invoke(t194615, NM(1804), SITE(128329), t194616, uint32_t(4)); }); });
return undefined;
}
// back 117021
Value w14545(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86018 = c[0]; 
(void)f4586(P14_86018, 123.0, 118.0, 402.0, made(SHAPE(2070), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t194695 = P14_86018; ({ const Value t194696[] = {({ const Value t194697[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx_3625, undefined, t194697, uint32_t(4)); }), TX(2531)}; invoke(t194695, NM(96), SITE(128353), t194696, uint32_t(2)); }); });
(void)f4603(P14_86018, Value(112.0), MISSING);
(void)({ const Value t194698[] = {P14_86018, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_3714, undefined, t194698, uint32_t(4)); });
for (Walk t194699(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t194699.next();) { Value x_86019 = t194699.now();
(void)({ const Value t194700 = P14_86018; ({ const Value t194701[] = {({ const Value t194702[] = {Value((num(x_86019) - 4.0)), Value(406.0), add(x_86019, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx_3625, undefined, t194702, uint32_t(5)); }), TX(45)}; invoke(t194700, NM(181), SITE(128354), t194701, uint32_t(2)); }); });
}
(void)({ const Value t194703[] = {P14_86018, Value(122.0), Value(406.0)}; call(G.tops_3704, undefined, t194703, uint32_t(3)); });
return undefined;
}
// back 117079
Value w14555(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86035 = c[0]; 
(void)({ const Value t194768 = P14_86035; ({ const Value t194769[] = {({ const Value t194770[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_3624, undefined, t194770, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t194768, NM(236), SITE(128374), t194769, uint32_t(4)); }); });
{ double x_86036 = 14.0;
for (; (x_86036 < 116.0); (void)(x_86036 = (x_86036 + 25.0))) {
(void)({ const Value t194772 = P14_86035; ({ const Value t194773[] = {glue({TX(1643), Value(x_86036), TX(9018), ({ const Value t194774[] = {Value((x_86036 * 1.07))}; call(G.N4_3622, undefined, t194774, uint32_t(1)); }), TX(9019)}), Value(3.0), TX(1416), Value(0.8)}; invoke(t194772, NM(1804), SITE(128375), t194773, uint32_t(4)); }); });
(void)({ const Value t194775 = P14_86035; ({ const Value t194776[] = {glue({TX(1643), Value((x_86036 + 1.8)), TX(9018), ({ const Value t194777[] = {Value(((x_86036 * 1.07) + 1.8))}; call(G.N4_3622, undefined, t194777, uint32_t(1)); }), TX(9019)}), Value(0.7), TX(1575), Value(0.35)}; invoke(t194775, NM(1804), SITE(128376), t194776, uint32_t(4)); }); });
} }
(void)({ const Value t194778 = P14_86035; ({ const Value t194779[] = {({ const Value t194780[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3625, undefined, t194780, uint32_t(5)); }), TX(1355)}; invoke(t194778, NM(181), SITE(128377), t194779, uint32_t(2)); }); });
(void)({ const Value t194781 = P14_86035; ({ const Value t194782[] = {({ const Value t194783[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3625, undefined, t194783, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t194781, NM(183), SITE(128378), t194782, uint32_t(4)); }); });
(void)({ const Value t194784 = P14_86035; ({ const Value t194785[] = {({ const Value t194786[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx_3625, undefined, t194786, uint32_t(5)); }), Value(1.0), TX(2505), Value(0.8)}; invoke(t194784, NM(183), SITE(128379), t194785, uint32_t(4)); }); });
(void)f4603(P14_86035, Value(126.0), MISSING);
(void)({ const Value t194787[] = {P14_86035, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_3714, undefined, t194787, uint32_t(4)); });
return undefined;
}
// s 118915
Value w14697(const Call& c) { Globals& G = *now_; (void)c;     Value t_86390 = c[0]; 
return ({ const Value t196957[] = {t_86390, Value(function(w14698, "", 0, {t_86390}, 2))}; call(G.memo_3751, undefined, t196957, uint32_t(2)); });
}
// m 118919
Value w14699(const Call& c) { Globals& G = *now_; (void)c;     Value t_86392 = c[0]; 
return ({ const Value t196963[] = {add(TX(1393), t_86392), Value(function(w14700, "", 0, {t_86392}, 2))}; call(G.memo_3751, undefined, t196963, uint32_t(2)); });
}
// rear 125406
Value w14986(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88052 = c[0]; 
(void)({ const Value t209504 = P14_88052; ({ const Value t209505[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t209504, NM(539), SITE(133521), t209505, uint32_t(3)); }); });
(void)({ const Value t209506[] = {P14_88052, ({ const Value t209507[] = {G.S25_3882}; call(G.hull5_3862, undefined, t209507, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(2078), {Value(0.3)})}; call(G.shell3_3866, undefined, t209506, uint32_t(5)); });
(void)({ const Value t209508[] = {P14_88052, ({ const Value t209509[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_3862, undefined, t209509, uint32_t(1)); }), ({ const Value t209510[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3862, undefined, t209510, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(18.0), Value(98.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t209508, uint32_t(6)); });
(void)({ const Value t209511 = P14_88052; ({ const Value t209512[] = {TX(11629), TX(1424)}; invoke(t209511, NM(181), SITE(133522), t209512, uint32_t(2)); }); });
(void)({ const Value t209513 = P14_88052; ({ const Value t209514[] = {TX(11630), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t209513, NM(183), SITE(133523), t209514, uint32_t(4)); }); });
Value lidd_88053 = ({ const Value t209515[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3862, undefined, t209515, uint32_t(1)); });
(void)({ const Value t209516 = P14_88052; ({ const Value t209517[] = {({ const Value t209518[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3862, undefined, t209518, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t209516, NM(236), SITE(133524), t209517, uint32_t(4)); }); });
(void)({ const Value t209519 = P14_88052; ({ const Value t209520[] = {TX(11631), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1416), Value(0.55)})})}; invoke(t209519, NM(236), SITE(133525), t209520, uint32_t(4)); }); });
(void)({ const Value t209521 = P14_88052; ({ const Value t209522[] = {TX(11632), Value(0.4), TX(2505), Value(0.4)}; invoke(t209521, NM(183), SITE(133526), t209522, uint32_t(4)); }); });
(void)({ const Value t209523 = P14_88052; ({ const Value t209524[] = {TX(1421), ({ const Value t209525[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_3864, undefined, t209525, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t209523, NM(257), SITE(133527), t209524, uint32_t(3)); }); });
(void)({ const Value t209526 = P14_88052; ({ const Value t209527[] = {lidd_88053, Value(0.55), TX(2505), Value(0.85)}; invoke(t209526, NM(183), SITE(133528), t209527, uint32_t(4)); }); });
(void)({ const Value t209528 = P14_88052; ({ const Value t209529[] = {TX(11633), Value(0.55), TX(2505), Value(0.8)}; invoke(t209528, NM(1804), SITE(133529), t209529, uint32_t(4)); }); });
(void)({ const Value t209530 = P14_88052; ({ const Value t209531[] = {({ const Value t209532[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_3865, undefined, t209532, uint32_t(3)); }), TX(1424)}; invoke(t209530, NM(181), SITE(133530), t209531, uint32_t(2)); }); });
(void)({ const Value t209533 = P14_88052; ({ const Value t209534[] = {({ const Value t209535[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_3865, undefined, t209535, uint32_t(3)); }), TX(1423)}; invoke(t209533, NM(181), SITE(133531), t209534, uint32_t(2)); }); });
(void)({ const Value t209536 = P14_88052; ({ const Value t209537[] = {({ const Value t209538[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_3865, undefined, t209538, uint32_t(3)); }), TX(1424)}; invoke(t209536, NM(96), SITE(133532), t209537, uint32_t(2)); }); });
(void)({ const Value t209539 = P14_88052; ({ const Value t209540[] = {TX(46), ({ const Value t209541[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3865, undefined, t209541, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t209539, NM(257), SITE(133533), t209540, uint32_t(3)); }); });
(void)({ const Value t209542 = P14_88052; ({ const Value t209543[] = {({ const Value t209544[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_3865, undefined, t209544, uint32_t(3)); }), TX(1424)}; invoke(t209542, NM(96), SITE(133534), t209543, uint32_t(2)); }); });
(void)({ const Value t209545 = P14_88052; ({ const Value t209546[] = {TX(160), ({ const Value t209547[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3865, undefined, t209547, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t209545, NM(257), SITE(133535), t209546, uint32_t(3)); }); });
if (!truthy(({ const Value t209548[] = {P14_88052, TX(160)}; call(G.on2_3868, undefined, t209548, uint32_t(2)); }))) {
{
(void)({ const Value t209549 = P14_88052; ({ const Value t209550[] = {({ const Value t209551[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3865, undefined, t209551, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t209549, NM(1805), SITE(133536), t209550, uint32_t(4)); }); });
(void)({ const Value t209552 = P14_88052; ({ const Value t209553[] = {({ const Value t209554[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_3865, undefined, t209554, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t209552, NM(96), SITE(133537), t209553, uint32_t(2)); }); });
(void)({ const Value t209555 = P14_88052; ({ const Value t209556[] = {({ const Value t209557[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_3865, undefined, t209557, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t209555, NM(1804), SITE(133538), t209556, uint32_t(4)); }); });
(void)({ const Value t209558 = P14_88052; ({ const Value t209559[] = {({ const Value t209560[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3865, undefined, t209560, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t209558, NM(1805), SITE(133539), t209559, uint32_t(4)); }); });
}
}
(void)({ const Value t209561 = P14_88052; ({ const Value t209562[] = {({ const Value t209563[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_3865, undefined, t209563, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t209561, NM(96), SITE(133540), t209562, uint32_t(2)); }); });
(void)({ const Value t209564 = P14_88052; ({ const Value t209565[] = {TX(1857), ({ const Value t209566[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_3865, undefined, t209566, uint32_t(3)); })}; invoke(t209564, NM(257), SITE(133541), t209565, uint32_t(2)); }); });
(void)({ const Value t209567 = P14_88052; ({ const Value t209568[] = {TX(11634), TX(1575), Value(0.35)}; invoke(t209567, NM(96), SITE(133542), t209568, uint32_t(3)); }); });
(void)({ const Value t209569 = P14_88052; ({ const Value t209570[] = {TX(11635), TX(1575), Value(0.3)}; invoke(t209569, NM(96), SITE(133543), t209570, uint32_t(3)); }); });
(void)({ const Value t209571 = P14_88052; ({ const Value t209572[] = {({ const Value t209573[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_3862, undefined, t209573, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.3), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t209571, NM(236), SITE(133544), t209572, uint32_t(4)); }); });
(void)({ const Value t209574 = P14_88052; ({ const Value t209575[] = {({ const Value t209576[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_3862, undefined, t209576, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.85), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.5)})})}; invoke(t209574, NM(236), SITE(133545), t209575, uint32_t(4)); }); });
(void)({ const Value t209577 = P14_88052; ({ const Value t209578[] = {TX(11636), Value(0.4), TX(2505), Value(0.45)}; invoke(t209577, NM(183), SITE(133546), t209578, uint32_t(4)); }); });
(void)({ const Value t209579 = P14_88052; ({ const Value t209580[] = {TX(11637), TX(1424)}; invoke(t209579, NM(181), SITE(133547), t209580, uint32_t(2)); }); });
(void)({ const Value t209581[] = {P14_88052, TX(2524), ({ const Value t209582[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3864, undefined, t209582, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one7_3871, undefined, t209581, uint32_t(4)); });
(void)({ const Value t209583 = P14_88052; ({ const Value t209584[] = {({ const Value t209585[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3864, undefined, t209585, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t209583, NM(181), SITE(133548), t209584, uint32_t(2)); }); });
(void)({ const Value t209586 = P14_88052; ({ const Value t209587[] = {({ const Value t209588[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3864, undefined, t209588, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.55)}; invoke(t209586, NM(183), SITE(133549), t209587, uint32_t(4)); }); });
{ double x_88055 = 23.0;
for (; (x_88055 < 36.0); (void)(x_88055 = (x_88055 + 1.9))) {
(void)({ const Value t209590 = P14_88052; ({ const Value t209591[] = {glue({TX(1643), Value(x_88055), TX(11638), Value(x_88055), TX(11639)}), Value(0.2), TX(1424), Value(0.3)}; invoke(t209590, NM(1804), SITE(133550), t209591, uint32_t(4)); }); });
} }
for (Walk t209592(listed({Value(44.7), Value(46.4), Value(48.1)})); t209592.next();) { Value y_88056 = t209592.now();
(void)({ const Value t209593 = P14_88052; ({ const Value t209594[] = {glue({TX(11640), y_88056, TX(11641), y_88056}), Value(0.2), TX(1424), Value(0.3)}; invoke(t209593, NM(1804), SITE(133551), t209594, uint32_t(4)); }); });
}
(void)({ const Value t209595 = P14_88052; ({ const Value t209596[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t209595, NM(573), SITE(133552), t209596, uint32_t(4)); }); });
Value du_88054 = TX(11642);
(void)({ const Value t209597 = P14_88052; ({ const Value t209598[] = {TX(11643), TX(1424)}; invoke(t209597, NM(181), SITE(133553), t209598, uint32_t(2)); }); });
(void)({ const Value t209599 = P14_88052; ({ const Value t209600[] = {du_88054, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209599, NM(181), SITE(133554), t209600, uint32_t(2)); }); });
(void)({ const Value t209601 = P14_88052; ({ const Value t209602[] = {du_88054, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(0.35), TX(1424), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t209601, NM(236), SITE(133555), t209602, uint32_t(4)); }); });
(void)({ const Value t209603 = P14_88052; ({ const Value t209604[] = {TX(11644), TX(1424)}; invoke(t209603, NM(181), SITE(133556), t209604, uint32_t(2)); }); });
(void)({ const Value t209605 = P14_88052; ({ const Value t209606[] = {TX(11645), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t209605, NM(96), SITE(133557), t209606, uint32_t(2)); }); });
(void)({ const Value t209607 = P14_88052; ({ const Value t209608[] = {TX(11646), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t209607, NM(1804), SITE(133558), t209608, uint32_t(4)); }); });
(void)({ const Value t209609 = P14_88052; ({ const Value t209610[] = {TX(11647), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t209609, NM(181), SITE(133559), t209610, uint32_t(2)); }); });
(void)({ const Value t209611 = P14_88052; ({ const Value t209612[] = {TX(11648), TX(1446)}; invoke(t209611, NM(96), SITE(133560), t209612, uint32_t(2)); }); });
(void)({ const Value t209613 = P14_88052; ({ const Value t209614[] = {TX(11648), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t209613, NM(1805), SITE(133561), t209614, uint32_t(4)); }); });
(void)({ const Value t209615 = P14_88052; ({ const Value t209616[] = {TX(11649), Value(0.5), TX(2505), Value(0.8)}; invoke(t209615, NM(1804), SITE(133562), t209616, uint32_t(4)); }); });
(void)({ const Value t209617 = P14_88052; ({ const Value t209618[] = {TX(11650), TX(1424)}; invoke(t209617, NM(181), SITE(133563), t209618, uint32_t(2)); }); });
for (Walk t209619(listed({Value((-48.0)), Value((-38.4))})); t209619.next();) { Value x_88057 = t209619.now();
{
(void)({ const Value t209620 = P14_88052; ({ const Value t209621[] = {x_88057, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t209620, NM(743), SITE(133564), t209621, uint32_t(5)); }); });
(void)({ const Value t209622 = P14_88052; ({ const Value t209623[] = {({ const Value t209624[] = {x_88057, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_3865, undefined, t209624, uint32_t(4)); }), Value(0.6), TX(1423), Value(0.7)}; invoke(t209622, NM(183), SITE(133565), t209623, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P14_88052, NM(112), SITE(133566)), NM(978), SITE(133567)))) {
{
(void)({ const Value t209625 = P14_88052; ({ const Value t209626[] = {TX(11651), TX(1446)}; invoke(t209625, NM(96), SITE(133568), t209626, uint32_t(2)); }); });
(void)({ const Value t209627 = P14_88052; ({ const Value t209628[] = {TX(11651), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t209627, NM(1805), SITE(133569), t209628, uint32_t(4)); }); });
(void)({ const Value t209629 = P14_88052; ({ const Value t209630[] = {TX(11652), Value(0.4), TX(2505), Value(0.7)}; invoke(t209629, NM(1804), SITE(133570), t209630, uint32_t(4)); }); });
(void)({ const Value t209631 = P14_88052; ({ const Value t209632[] = {TX(11653), TX(1416)}; invoke(t209631, NM(181), SITE(133571), t209632, uint32_t(2)); }); });
(void)({ const Value t209633 = P14_88052; ({ const Value t209634[] = {TX(11654), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1446), Value(0.8)}), listed({Value(1.0), TX(1416), Value(0.7)})})}; invoke(t209633, NM(236), SITE(133572), t209634, uint32_t(4)); }); });
(void)({ const Value t209635 = P14_88052; ({ const Value t209636[] = {TX(11655), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t209635, NM(236), SITE(133573), t209636, uint32_t(4)); }); });
(void)({ const Value t209637 = P14_88052; ({ const Value t209638[] = {TX(11656), Value(0.4), TX(2505), Value(0.8)}; invoke(t209637, NM(183), SITE(133574), t209638, uint32_t(4)); }); });
Value pl_88058 = TX(11657);
(void)({ const Value t209639 = P14_88052; ({ const Value t209640[] = {pl_88058, TX(1446)}; invoke(t209639, NM(96), SITE(133575), t209640, uint32_t(2)); }); });
(void)({ const Value t209641 = P14_88052; ({ const Value t209642[] = {pl_88058, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209641, NM(1805), SITE(133576), t209642, uint32_t(4)); }); });
(void)({ const Value t209643 = P14_88052; ({ const Value t209644[] = {pl_88058, Value(0.4), TX(2505), Value(0.7)}; invoke(t209643, NM(1804), SITE(133577), t209644, uint32_t(4)); }); });
}
}
return undefined;
}
// mesh3 126460
Value f15022(double q2_88270, double x02_88271, double x12_88272, double y02_88273, double y12_88274, double w_88275, double h4_88276, Value c3_88277, double a2_88278, Value P14_88260) { 
Value p_88279 = TX(2);
double n3_88280 = (w_88275 / 2.0);
{ double i_88281 = 0.0; Box* x_88282 = box(Value(x02_88271));
for (bool t211435 = false;; t211435 = true) { if (t211435) { x_88282 = box(x_88282->v); (void)(x_88282->v = add(x_88282->v, Value((n3_88280 * 1.5))));
(i_88281 = (i_88281 + 1.0));
 } if (!less(x_88282->v, Value(x12_88272), 0)) break;
{ Box* y_88283 = box(Value((y02_88273 + (truthy(Jmod(i_88281, 2.0)) ? (h4_88276 / 2.0) : 0.0))));
for (bool t211436 = false;; t211436 = true) { if (t211436) { y_88283 = box(y_88283->v); (void)(y_88283->v = add(y_88283->v, Value(h4_88276)));
 } if (!less(y_88283->v, Value(y12_88274), 0)) break;
{
Value v_88284 = ({ const Value t211437 = listed({listed({Value(n3_88280), Value(0.0)}), listed({Value((n3_88280 / 2.0)), Value((h4_88276 / 2.0))}), listed({Value(((-n3_88280) / 2.0)), Value((h4_88276 / 2.0))}), listed({Value((-n3_88280)), Value(0.0)}), listed({Value(((-n3_88280) / 2.0)), Value(((-h4_88276) / 2.0))})}); ({ const Value t211438[] = {Value(function(w15023, "", 1, {Value(reinterpret_cast<uint64_t>(x_88282), 0), Value(reinterpret_cast<uint64_t>(y_88283), 0)}, 2))}; invoke(t211437, NM(16), SITE(134272), t211438, uint32_t(1)); }); });
(void)(p_88279 = ({ Value t211441 = p_88279; add(t211441, add(add(TX(1643), ({ const Value t211439 = v_88284; ({ const Value t211440[] = {TX(2502)}; invoke(t211439, NM(17), SITE(134273), t211440, uint32_t(1)); }); })), TX(197))); }));
}
} }
} }
(void)({ const Value t211442 = P14_88260; ({ const Value t211443[] = {p_88279, Value(q2_88270), c3_88277, Value(a2_88278)}; invoke(t211442, NM(1804), SITE(134274), t211443, uint32_t(4)); }); });
return undefined;
}
// bonnet 127260
Value w15060(const Call& c) { (void)c;     Value P14_88513 = c[0]; 
Value N8_88514 = TX(12266);
(void)({ const Value t212652 = P14_88513; ({ const Value t212653[] = {N8_88514, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t212652, NM(236), SITE(134752), t212653, uint32_t(4)); }); });
(void)({ const Value t212654 = P14_88513; ({ const Value t212655[] = {TX(12267), Value(0.4), TX(2505), Value(0.6)}; invoke(t212654, NM(183), SITE(134753), t212655, uint32_t(4)); }); });
Value H6_88515 = TX(12268);
(void)({ const Value t212656 = P14_88513; ({ const Value t212657[] = {H6_88515, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(1446)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t212656, NM(236), SITE(134754), t212657, uint32_t(4)); }); });
(void)({ const Value t212658 = P14_88513; ({ const Value t212659[] = {TX(12269), Value(0.35), TX(2505), Value(0.4)}; invoke(t212658, NM(183), SITE(134755), t212659, uint32_t(4)); }); });
(void)({ const Value t212660 = P14_88513; ({ const Value t212661[] = {TX(12270), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t212660, NM(181), SITE(134756), t212661, uint32_t(2)); }); });
{ double x_88516 = 16.0;
for (; (x_88516 < 37.0); (void)(x_88516 = (x_88516 + 1.6))) {
(void)({ const Value t212663 = P14_88513; ({ const Value t212664[] = {glue({TX(1643), Value(x_88516), TX(12271), Value((26.0 + ((x_88516 - 26.0) * 0.8))), TX(12272)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t212663, NM(183), SITE(134757), t212664, uint32_t(4)); }); });
} }
(void)({ const Value t212665 = P14_88513; ({ const Value t212666[] = {TX(12273), TX(1424), Value(0.85)}; invoke(t212665, NM(181), SITE(134758), t212666, uint32_t(3)); }); });
(void)({ const Value t212667 = P14_88513; ({ const Value t212668[] = {TX(12274), Value(0.9), TX(1424), Value(0.95)}; invoke(t212667, NM(183), SITE(134759), t212668, uint32_t(4)); }); });
return undefined;
}
// bonnet 128372
Value w15092(const Call& c) { (void)c;     Value P14_88820 = c[0]; 
Value N8_88821 = TX(12637); Value T4_88822 = ({ const Value t214614 = N8_88821; ({ const Value t214615[] = {Value(0.0), Value((-2.0))}; invoke(t214614, NM(211), SITE(135526), t214615, uint32_t(2)); }); });
(void)({ const Value t214616 = P14_88820; ({ const Value t214617[] = {N8_88821, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t214616, NM(236), SITE(135527), t214617, uint32_t(4)); }); });
(void)({ const Value t214618 = P14_88820; ({ const Value t214619[] = {T4_88822, Value(0.4), TX(2505), Value(0.6)}; invoke(t214618, NM(183), SITE(135528), t214619, uint32_t(4)); }); });
for (Walk t214620(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t214620.next();) { const Value t214621 = listOf(t214620.now()); Value a2_88823 = element(t214621, 0.0); Value b_88824 = element(t214621, 1.0);
{
Value V3_88825 = glue({TX(1643), Value((num(a2_88823) - (7.0 * num(b_88824)))), TX(12638), add(a2_88823, Value((7.0 * num(b_88824)))), TX(12639), add(a2_88823, Value((9.0 * num(b_88824)))), TX(12640), Value((num(a2_88823) - (6.0 * num(b_88824)))), TX(12641)});
(void)({ const Value t214622 = P14_88820; ({ const Value t214623[] = {V3_88825, TX(1424), Value(0.9)}; invoke(t214622, NM(181), SITE(135529), t214623, uint32_t(3)); }); });
}
}
(void)({ const Value t214624 = P14_88820; ({ const Value t214625[] = {TX(12642), Value(1.0), TX(1424), Value(0.95)}; invoke(t214624, NM(183), SITE(135530), t214625, uint32_t(4)); }); });
return undefined;
}
// front 128560
Value w15099(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88871 = c[0]; 
(void)({ const Value t214923 = P14_88871; ({ const Value t214924[] = {({ const Value t214925[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_3784, undefined, t214925, uint32_t(4)); }), TX(1424)}; invoke(t214923, NM(181), SITE(135637), t214924, uint32_t(2)); }); });
(void)({ const Value t214926 = P14_88871; ({ const Value t214927[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t214926, NM(539), SITE(135638), t214927, uint32_t(3)); }); });
(void)({ const Value t214928[] = {P14_88871, ({ const Value t214929[] = {G.E45f_3922}; call(G.half2_3779, undefined, t214929, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_3786, undefined, t214928, uint32_t(6)); });
Value T4_88872 = ({ const Value t214930[] = {TX(12695)}; call(G.half2_3779, undefined, t214930, uint32_t(1)); });
(void)({ const Value t214931 = P14_88871; ({ const Value t214932[] = {T4_88872, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214931, NM(181), SITE(135639), t214932, uint32_t(2)); }); });
(void)({ const Value t214933 = P14_88871; ({ const Value t214934[] = {T4_88872, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t214933, NM(236), SITE(135640), t214934, uint32_t(4)); }); });
(void)({ const Value t214935[] = {P14_88871, ({ const Value t214936[] = {TX(12696)}; call(G.half2_3779, undefined, t214936, uint32_t(1)); }), ({ const Value t214937[] = {TX(12697)}; call(G.half2_3779, undefined, t214937, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane5_3788, undefined, t214935, uint32_t(5)); });
(void)({ const Value t214938 = P14_88871; ({ const Value t214939[] = {({ const Value t214940[] = {TX(12698)}; call(G.shut_3781, undefined, t214940, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.72)}; invoke(t214938, NM(96), SITE(135641), t214939, uint32_t(3)); }); });
(void)({ const Value t214941 = P14_88871; ({ const Value t214942[] = {({ const Value t214943[] = {Value((-9.4)), Value(97.0), Value(18.8), Value(5.6), Value(1.8)}; call(G.box6_3784, undefined, t214943, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t214941, NM(181), SITE(135642), t214942, uint32_t(3)); }); });
(void)({ const Value t214944 = P14_88871; ({ const Value t214945[] = {({ const Value t214946[] = {TX(12699)}; call(G.run4_3782, undefined, t214946, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t214944, NM(183), SITE(135643), t214945, uint32_t(4)); }); });
(void)({ const Value t214947 = P14_88871; ({ const Value t214948[] = {({ const Value t214949[] = {TX(12700)}; call(G.half2_3779, undefined, t214949, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(1355), Value(0.34)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.06)})})}; invoke(t214947, NM(236), SITE(135644), t214948, uint32_t(4)); }); });
(void)({ const Value t214950 = P14_88871; ({ const Value t214951[] = {({ const Value t214952[] = {TX(12701)}; call(G.run4_3782, undefined, t214952, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t214950, NM(183), SITE(135645), t214951, uint32_t(4)); }); });
Value O2_88873 = ({ const Value t214953[] = {TX(12702)}; call(G.shut_3781, undefined, t214953, uint32_t(1)); });
(void)({ const Value t214954 = P14_88871; ({ const Value t214955[] = {O2_88873, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t214954, NM(96), SITE(135646), t214955, uint32_t(2)); }); });
for (Walk t214956(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t214956.next();) { Value y_88877 = t214956.now();
(void)({ const Value t214957 = P14_88871; ({ const Value t214958[] = {glue({TX(8971), y_88877, TX(9241), Value(Jround((40.0 + ((num(y_88877) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t214957, NM(1804), SITE(135647), t214958, uint32_t(4)); }); });
}
(void)({ const Value t214959 = P14_88871; ({ const Value t214960[] = {O2_88873, Value(0.5), TX(2505), Value(0.8)}; invoke(t214959, NM(1804), SITE(135648), t214960, uint32_t(4)); }); });
(void)({ const Value t214961 = P14_88871; ({ const Value t214962[] = {({ const Value t214963[] = {TX(12703)}; call(G.shut_3781, undefined, t214963, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t214961, NM(1805), SITE(135649), t214962, uint32_t(4)); }); });
Value L3_88874 = ({ const Value t214964[] = {TX(12704)}; call(G.shut_3781, undefined, t214964, uint32_t(1)); });
(void)({ const Value t214965 = P14_88871; ({ const Value t214966[] = {L3_88874, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t214965, NM(96), SITE(135650), t214966, uint32_t(2)); }); });
(void)({ const Value t214967 = P14_88871; ({ const Value t214968[] = {({ const Value t214969[] = {TX(12705)}; call(G.shut_3781, undefined, t214969, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t214967, NM(1805), SITE(135651), t214968, uint32_t(4)); }); });
(void)({ const Value t214970 = P14_88871; ({ const Value t214971[] = {({ const Value t214972[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov2_3783, undefined, t214972, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t214970, NM(96), SITE(135652), t214971, uint32_t(2)); }); });
(void)({ const Value t214973 = P14_88871; ({ const Value t214974[] = {TX(180), ({ const Value t214975[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov2_3783, undefined, t214975, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t214973, NM(257), SITE(135653), t214974, uint32_t(3)); }); });
(void)({ const Value t214976 = P14_88871; ({ const Value t214977[] = {({ const Value t214978[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov2_3783, undefined, t214978, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t214976, NM(1804), SITE(135654), t214977, uint32_t(4)); }); });
(void)({ const Value t214979 = P14_88871; ({ const Value t214980[] = {({ const Value t214981[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov2_3783, undefined, t214981, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t214979, NM(96), SITE(135655), t214980, uint32_t(2)); }); });
(void)({ const Value t214982 = P14_88871; ({ const Value t214983[] = {TX(1491), ({ const Value t214984[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov2_3783, undefined, t214984, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t214982, NM(257), SITE(135656), t214983, uint32_t(3)); }); });
(void)({ const Value t214985 = P14_88871; ({ const Value t214986[] = {({ const Value t214987[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov2_3783, undefined, t214987, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t214985, NM(1804), SITE(135657), t214986, uint32_t(4)); }); });
(void)({ const Value t214988 = P14_88871; ({ const Value t214989[] = {TX(1857), ({ const Value t214990[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov2_3783, undefined, t214990, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t214988, NM(257), SITE(135658), t214989, uint32_t(3)); }); });
(void)({ const Value t214991 = P14_88871; ({ const Value t214992[] = {L3_88874, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t214991, NM(1805), SITE(135659), t214992, uint32_t(4)); }); });
(void)({ const Value t214993 = P14_88871; ({ const Value t214994[] = {L3_88874, Value(0.55), TX(2505), Value(0.8)}; invoke(t214993, NM(1804), SITE(135660), t214994, uint32_t(4)); }); });
Value e_88875 = ({ const Value t214995[] = {TX(12706)}; call(G.shut_3781, undefined, t214995, uint32_t(1)); });
(void)({ const Value t214996 = P14_88871; ({ const Value t214997[] = {e_88875, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t214996, NM(96), SITE(135661), t214997, uint32_t(2)); }); });
(void)({ const Value t214998 = P14_88871; ({ const Value t214999[] = {TX(8815), ({ const Value t215000[] = {TX(12707)}; call(G.shut_3781, undefined, t215000, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t214998, NM(257), SITE(135662), t214999, uint32_t(3)); }); });
(void)({ const Value t215001 = P14_88871; ({ const Value t215002[] = {e_88875, Value(0.4), TX(2505), Value(0.7)}; invoke(t215001, NM(1804), SITE(135663), t215002, uint32_t(4)); }); });
(void)({ const Value t215003 = P14_88871; ({ const Value t215004[] = {({ const Value t215005[] = {TX(12708)}; call(G.shut_3781, undefined, t215005, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t215003, NM(96), SITE(135664), t215004, uint32_t(2)); }); });
for (Walk t215006(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t215006.next();) { Value x_88878 = t215006.now();
(void)({ const Value t215007 = P14_88871; ({ const Value t215008[] = {glue({TX(1643), x_88878, TX(12709)}), Value(0.7), TX(1446), Value(0.9)}; invoke(t215007, NM(1804), SITE(135665), t215008, uint32_t(4)); }); });
}
for (Walk t215009(listed({Value(33.0), Value(37.4)})); t215009.next();) { Value y_88879 = t215009.now();
(void)({ const Value t215010 = P14_88871; ({ const Value t215011[] = {glue({TX(12710), y_88879, TX(12711)}), Value(0.6), TX(1446), Value(0.8)}; invoke(t215010, NM(1804), SITE(135666), t215011, uint32_t(4)); }); });
}
Value G16_88876 = ({ const Value t215012[] = {TX(12712)}; call(G.half2_3779, undefined, t215012, uint32_t(1)); });
(void)({ const Value t215013 = P14_88871; ({ const Value t215014[] = {G16_88876, TX(1424)}; invoke(t215013, NM(181), SITE(135667), t215014, uint32_t(2)); }); });
for (Walk t215015(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t215015.next();) { Value x_88880 = t215015.now();
{
(void)({ const Value t215016 = P14_88871; ({ const Value t215017[] = {glue({TX(1643), x_88880, TX(12713)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215016, NM(183), SITE(135668), t215017, uint32_t(4)); }); });
if (truthy(x_88880)) {
(void)({ const Value t215018 = P14_88871; ({ const Value t215019[] = {glue({TX(1643), Value((-num(x_88880))), TX(12713)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215018, NM(183), SITE(135669), t215019, uint32_t(4)); }); });
}
}
}
for (Walk t215020(listed({Value(27.4), Value(31.8), Value(36.2)})); t215020.next();) { Value y_88881 = t215020.now();
(void)({ const Value t215021 = P14_88871; ({ const Value t215022[] = {glue({TX(11613), y_88881, TX(12714)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215021, NM(183), SITE(135670), t215022, uint32_t(4)); }); });
}
(void)({ const Value t215023 = P14_88871; ({ const Value t215024[] = {({ const Value t215025[] = {TX(12712)}; call(G.half2_3779, undefined, t215025, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.8)}; invoke(t215023, NM(183), SITE(135671), t215024, uint32_t(4)); }); });
(void)({ const Value t215026 = P14_88871; ({ const Value t215027[] = {({ const Value t215028[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov2_3783, undefined, t215028, uint32_t(3)); }), TX(1424)}; invoke(t215026, NM(96), SITE(135672), t215027, uint32_t(2)); }); });
(void)({ const Value t215029 = P14_88871; ({ const Value t215030[] = {({ const Value t215031[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3783, undefined, t215031, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t215029, NM(96), SITE(135673), t215030, uint32_t(2)); }); });
(void)({ const Value t215032 = P14_88871; ({ const Value t215033[] = {({ const Value t215034[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3783, undefined, t215034, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t215032, NM(1805), SITE(135674), t215033, uint32_t(4)); }); });
(void)({ const Value t215035 = P14_88871; ({ const Value t215036[] = {({ const Value t215037[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov2_3783, undefined, t215037, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.7)}; invoke(t215035, NM(1804), SITE(135675), t215036, uint32_t(4)); }); });
(void)({ const Value t215038 = P14_88871; ({ const Value t215039[] = {({ const Value t215040[] = {TX(12715)}; call(G.half2_3779, undefined, t215040, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.16)})})}; invoke(t215038, NM(236), SITE(135676), t215039, uint32_t(4)); }); });
(void)({ const Value t215041 = P14_88871; ({ const Value t215042[] = {({ const Value t215043[] = {TX(12716)}; call(G.arch2_3780, undefined, t215043, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t215041, NM(183), SITE(135677), t215042, uint32_t(4)); }); });
(void)({ const Value t215044 = P14_88871; ({ const Value t215045[] = {({ const Value t215046[] = {TX(12717)}; call(G.half2_3779, undefined, t215046, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t215044, NM(181), SITE(135678), t215045, uint32_t(3)); }); });
(void)({ const Value t215047 = P14_88871; ({ const Value t215048[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t215047, NM(573), SITE(135679), t215048, uint32_t(4)); }); });
(void)({ const Value t215049 = P14_88871; ({ const Value t215050[] = {({ const Value t215051[] = {TX(12718)}; call(G.run4_3782, undefined, t215051, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215049, NM(1804), SITE(135680), t215050, uint32_t(4)); }); });
return undefined;
}
// draw 130565
Value w15197(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89459 = c[0]; Value L3_89460 = c[1]; Value X_89461 = c[2]; 
const Value t218833 = listOf(({ const Value t218832[] = {P14_89459, L3_89460, X_89461, made(SHAPE(2093), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_3965, undefined, t218832, uint32_t(4)); })); Value x_89462 = element(t218833, 0.0); Value y_89463 = element(t218833, 1.0);
(void)({ const Value t218834[] = {P14_89459, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(2094), {Value(44.0), Value(4.0)})}; call(G.swell_3950, undefined, t218834, uint32_t(8)); });
if (!truthy(get(get(P14_89459, NM(112), SITE(136967)), NM(381), SITE(136968)))) {
(void)({ const Value t218835 = P14_89459; ({ const Value t218836[] = {({ const Value t218837[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box8_3959, undefined, t218837, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.02)}), listed({Value(0.8), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t218835, NM(236), SITE(136969), t218836, uint32_t(4)); }); });
}
(void)({ x_89462; undefined; });
(void)({ y_89463; undefined; });
return undefined;
}
// draw 130648
Value w15208(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89514 = c[0]; Value L3_89515 = c[1]; Value X_89516 = c[2]; 
const Value t218994 = listOf(({ const Value t218993[] = {P14_89514, L3_89515, X_89516, made(SHAPE(2099), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_3965, undefined, t218993, uint32_t(4)); })); Value x_89517 = element(t218994, 0.0); Value y_89518 = element(t218994, 1.0);
double a2_89519 = 26.0; double b_89520 = (num(y_89518) * 0.5); double c2_89521 = (num(y_89518) * 0.73);
(void)({ const Value t218995[] = {P14_89514, Value((a2_89519 + 2.0)), Value((a2_89519 + 3.0)), Value((num(y_89518) * 0.02)), Value((num(y_89518) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(2094), {Value((num(y_89518) * 0.4)), Value(14.0)})}; call(G.swell_3950, undefined, t218995, uint32_t(8)); });
if (!truthy(get(get(P14_89514, NM(112), SITE(136990)), NM(381), SITE(136991)))) {
(void)({ const Value t218996[] = {P14_89514, glue({TX(1643), ({ const Value t218997[] = {Value((a2_89519 + 1.0))}; call(G.N5_3949, undefined, t218997, uint32_t(1)); }), TX(1), ({ const Value t218998[] = {Value((num(y_89518) * 0.1))}; call(G.N5_3949, undefined, t218998, uint32_t(1)); }), TX(2502), ({ const Value t218999[] = {Value((a2_89519 + 3.0))}; call(G.N5_3949, undefined, t218999, uint32_t(1)); }), TX(1), ({ const Value t219000[] = {Value((c2_89521 + 2.0))}; call(G.N5_3949, undefined, t219000, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_3955, undefined, t218996, uint32_t(4)); });
}
(void)({ const Value t219001[] = {P14_89514, listed({listed({Value((-a2_89519)), Value(b_89520)}), listed({Value(a2_89519), Value(b_89520)}), listed({Value((a2_89519 + 1.0)), Value(c2_89521)}), listed({Value(((-a2_89519) - 1.0)), Value(c2_89521)})}), made(SHAPE(2100), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_3957, undefined, t219001, uint32_t(3)); });
return undefined;
}
// function 131080
Value w15279(const Call& c) { Globals& G = *now_; (void)c;   Box* u_89825 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_89829 = c.fn->held_()[1];  Value v_89832 = c[0]; 
return Value((num(v_89832) * num(({ const Value t219645[] = {u_89825->v, d_89829}; call(G.dot2_3974, undefined, t219645, uint32_t(2)); }))));
}
// function 131104
Value w15288(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_89861 = c.fn->held_()[0]; const Value top2_89857 = c.fn->held_()[1]; const Value H6_89860 = c.fn->held_()[2];  Value z_89863 = c[0]; Value i_89864 = c[1]; 
return ({ const Value t219666[] = {element(W8_89861, i_89864), Value((num(({ const Value t219667[] = {z_89863}; call(top2_89857, undefined, t219667, uint32_t(1)); })) - 7.0)), ({ Value t219669 = ({ const Value t219668[] = {z_89863}; call(top2_89857, undefined, t219668, uint32_t(1)); }); add(t219669, element(H6_89860, i_89864)); }), z_89863, Value(0.32)}; call(G.rounded_3980, undefined, t219666, uint32_t(5)); });
}
// home 131573
Value w15345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t220127; t220127 = ({ const Value t220128 = get(self, NM(135), SITE(137632)); if (t220128.none()) goto L220126; invoke(t220128, NM(3260), SITE(137633), nullptr, uint32_t(0)); }); L220126: t220127; });
(void)({ Value t220130; t220130 = ({ const Value t220131 = get(self, NM(635), SITE(137634)); if (t220131.none()) goto L220129; invoke(t220131, NM(3260), SITE(137635), nullptr, uint32_t(0)); }); L220129: t220130; });
(void)({ const Value t220133 = ({ const Value t220132 = null; set(self, NM(635), t220132, SITE(137636)); t220132; }); set(self, NM(135), t220133, SITE(137637)); t220133; });
(void)({ const Value t220135 = ({ const Value t220134[] = {made(SHAPE(1634), {get(self, NM(4), SITE(137638))}), Value(function(w15346, "", 0, {self}, 2))}; construct(G.Maker_3988, t220134, uint32_t(2)); }); set(self, NM(235), t220135, SITE(137639)); t220135; });
(void)({ const bool t220136 = true; set(get(self, NM(235), SITE(137640)), NM(94), Value(t220136), SITE(137641)); t220136; });
if (truthy(get(self, NM(1271), SITE(137642)))) {
{
(void)({ const Value t220137 = get(self, NM(235), SITE(137643)); ({ const Value t220138[] = {({ Obj* t220139 = object(2); copyInto(t220139, get(self, NM(1271), SITE(137644))); t220139->put(NM(3080), get(self, NM(1809), SITE(137645))); Value{t220139}; })}; invoke(t220137, NM(53), SITE(137646), t220138, uint32_t(1)); }); });
}
}
(void)({ const Value t220140 = get(self, NM(197), SITE(137647)); invoke(t220140, NM(178), SITE(137648), nullptr, uint32_t(0)); });
(void)({ const Value t220141 = get(self, NM(299), SITE(137649)); invoke(t220141, NM(178), SITE(137650), nullptr, uint32_t(0)); });
(void)({ const Value t220142 = get(self, NM(621), SITE(137651)); invoke(t220142, NM(178), SITE(137652), nullptr, uint32_t(0)); });
return undefined;
}
// function 131937
Value w15388(const Call& c) { Globals& G = *now_; (void)c;   const Value K_90172 = c.fn->held_()[0]; const Value g_90199 = c.fn->held_()[1];   
return f1517(K_90172, ({ Value t220615 = get(g_90199, NM(77), SITE(138078)); (num(t220615) - G.SIGN2_1212); }), g_90199);
}
// function 132178
Value w15420(const Call& c) { (void)c;     Value i_90405 = c[0]; 
return Value(equal(({ Value t220913; t220913 = ({ const Value t220915 = ({ const Value t220914 = i_90405; if (t220914.none()) goto L220912; get(t220914, NM(235), SITE(138328)); }); if (t220915.none()) goto L220912; get(t220915, NM(56), SITE(138329)); }); L220912: t220913; }), TX(8500)));
}
// function 133375
Value w15510(const Call& c) { (void)c;     Box* s2_91101 = box(c[0]); 
return Value(function(w15511, "", 0, {Value(reinterpret_cast<uint64_t>(s2_91101), 0)}, 2));
}
// beside4 133542
Value w15529(const Call& c) { Globals& G = *now_; (void)c;     Value w_91217 = c[0]; Value s2_91218 = c[1]; Value A3_91219 = c[2]; 
double k_91220 = std::floor((num(s2_91218) / G.LOT_4097)); Value S37_91221 = get(A3_91219, NM(2849), SITE(140145));
if ((equal(({ Value t222997; t222997 = ({ const Value t222998 = S37_91221; if (t222998.none()) goto L222996; get(t222998, NM(135), SITE(140146)); }); L222996: t222997; }), Value(k_91220)) && equal(get(S37_91221, NM(4), SITE(140147)), w_91217))) {
return S37_91221;
}
Value n3_91222 = ({ const Value t222999 = made(SHAPE(2154), {Value(k_91220), w_91217, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_91219, NM(2849), t222999, SITE(140148)); t222999; }); Value id_91223 = get(get(w_91217, NM(78), SITE(140149)), NM(49), SITE(140150)); double a2_91224 = ((num(s2_91218) - G.BACK3_4096) - 6.0); Value b_91225 = add(s2_91218, Value(G.LOT_4097)); Value G16_91226 = element(G.GROWS_4095, id_91223);
if ((!truthy(G16_91226) || !truthy(element(G.TOWN3_4093, id_91223)))) {
return n3_91222;
}
Value shut3_91227 = ({ Arr* t223000 = array(2); spread(t223000, ({ const Value t223001 = w_91217; ({ const Value t223002[] = {Value(a2_91224), b_91225, TX(47)}; invoke(t223001, NM(74), SITE(140151), t223002, uint32_t(3)); }); })); spread(t223000, ({ const Value t223003 = w_91217; ({ const Value t223004[] = {Value(a2_91224), b_91225, TX(56)}; invoke(t223003, NM(74), SITE(140152), t223004, uint32_t(3)); }); })); Value{t223000}; });
(void)({ const Value t223005 = element(G16_91226, 2.0); set(n3_91222, NM(71), t223005, SITE(140153)); t223005; });
(void)({ const Value t223006 = element(G16_91226, 3.0); set(n3_91222, NM(3313), t223006, SITE(140154)); t223006; });
Value rows3_91229 = f30(w_91217, Value(a2_91224), b_91225);
for (Walk t223007(rows3_91229); t223007.next();) { Value t_91237 = t223007.now();
{
Value type_91238 = ({ const Value t223012 = ({ const Value t223011 = get(t_91237, NM(91), SITE(140155)); truthy(t223011) ? t223011 : get(({ const Value t223008 = w_91217; ({ const Value t223009[] = {Value((({ double t223010 = Jmax(num(get(t_91237, NM(95), SITE(140156))), a2_91224); (t223010 + Jmin(num(get(t_91237, NM(96), SITE(140157))), num(b_91225))); }) / 2.0))}; invoke(t223008, NM(87), SITE(140158), t223009, uint32_t(1)); }); }), NM(89), SITE(140159)); }); truthy(t223012) ? t223012 : TX(2); }); Value H6_91239 = (truthy(({ const Value t223013 = G.HIGH3_4094; ({ const Value t223014[] = {type_91238}; invoke(t223013, NM(210), SITE(140160), t223014, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4091}) : element(G.TOWN3_4093, id_91223)); Value g_91240 = ({ const Value t223015[] = {get(t_91237, NM(91), SITE(140161))}; call(G.lotOf_306, undefined, t223015, uint32_t(1)); });
(void)({ const Value t223016 = element(H6_91239, 2.0); set(n3_91222, NM(990), t223016, SITE(140162)); t223016; });
{ double i_91241 = std::floor((Jmax(num(get(t_91237, NM(95), SITE(140163))), a2_91224) / num(g_91240)));
for (; ({ double t223018 = (i_91241 * num(g_91240)); (t223018 < Jmin(num(get(t_91237, NM(96), SITE(140164))), num(b_91225))); }); (i_91241 = (i_91241 + 1.0))) {
for (Walk t223019(listed({Value((-1.0)), Value(1.0)})); t223019.next();) { Value side7_91242 = t223019.now();
{
double p_91243 = ({ Value t223020 = get(t_91237, NM(95), SITE(140165)); Jmax(num(t223020), (i_91241 * num(g_91240))); }); double q2_91244 = ({ Value t223021 = get(t_91237, NM(96), SITE(140166)); Jmin(num(t223021), num(add(Value((i_91241 * num(g_91240))), g_91240))); });
if (truthy(({ const Value t223024 = ({ const bool t223022 = ((q2_91244 - p_91243) < 3.0); t223022 ? Value(t223022) : f15530(((p_91243 + q2_91244) / 2.0), shut3_91227); }); truthy(t223024) ? t223024 : Value(less(({ const Value t223023[] = {get(w_91217, NM(106), SITE(140167)), Value(881.0), Value(i_91241), side7_91242}; call(G.hash_224, undefined, t223023, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t223025 = get(n3_91222, NM(86), SITE(140168)); ({ const Value t223026[] = {listed({Value(p_91243), Value(q2_91244), side7_91242, ({ const Value t223027[] = {element(H6_91239, 0.0), element(H6_91239, 1.0), ({ const Value t223028[] = {get(w_91217, NM(106), SITE(140169)), Value(882.0), Value(i_91241), side7_91242}; call(G.hash_224, undefined, t223028, uint32_t(4)); })}; call(G.mix3_221, undefined, t223027, uint32_t(3)); }), Value(double(i32((num(({ const Value t223029[] = {get(w_91217, NM(106), SITE(140170)), Value(883.0), Value(i_91241), side7_91242}; call(G.hash_224, undefined, t223029, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t223025, NM(2), SITE(140171), t223026, uint32_t(1)); }); });
}
}
} }
{ double X_91245 = (std::ceil((Jmax(num(get(t_91237, NM(95), SITE(140172))), a2_91224) / 35.0)) * 35.0);
for (; ({ double t223031 = X_91245; (t223031 < Jmin(num(get(t_91237, NM(96), SITE(140173))), num(b_91225))); }); (void)(X_91245 = (X_91245 + 35.0))) {
(void)({ const Value t223032 = get(n3_91222, NM(258), SITE(140174)); ({ const Value t223033[] = {Value(X_91245)}; invoke(t223032, NM(2), SITE(140175), t223033, uint32_t(1)); }); });
} }
}
}
const Value t223036 = listOf(({ const Value t223034 = w_91217; ({ const Value t223035[] = {Value((num(s2_91218) - 40.0))}; invoke(t223034, NM(400), SITE(140176), t223035, uint32_t(1)); }); })); Value ra_91230 = element(t223036, 0.0); Value rb_91231 = element(t223036, 1.0); Value u_91232 = element(t223036, 2.0); Value R3_91233 = get(get(w_91217, NM(78), SITE(140177)), NM(392), SITE(140178)); double thick_91234 = Jmin(1.0, num(({ const Value t223037[] = {({ const Value t223041 = ({ Value t223039; t223039 = ({ const Value t223040 = element(R3_91233, ra_91230); if (t223040.none()) goto L223038; get(t223040, NM(219), SITE(140179)); }); L223038: t223039; }); truthy(t223041) ? t223041 : Value(0.0); }), ({ const Value t223045 = ({ Value t223043; t223043 = ({ const Value t223044 = element(R3_91233, rb_91231); if (t223044.none()) goto L223042; get(t223044, NM(219), SITE(140180)); }); L223042: t223043; }); truthy(t223045) ? t223045 : Value(0.0); }), u_91232}; call(G.mix3_221, undefined, t223037, uint32_t(3)); })));
{ double i_91246 = std::floor((a2_91224 / 8.0));
for (; less(Value((i_91246 * 8.0)), b_91225, 0); (i_91246 = (i_91246 + 1.0))) {
for (Walk t223047(listed({Value((-1.0)), Value(1.0)})); t223047.next();) { Value side7_91247 = t223047.now();
{ double r_91248 = 0.0;
for (; (r_91248 < 2.0); (r_91248 = (r_91248 + 1.0))) {
{
double X_91249 = (num(({ double t223050 = i_91246; add(Value(t223050), ({ const Value t223049[] = {get(w_91217, NM(106), SITE(140181)), Value((884.0 + r_91248)), Value(i_91246), side7_91247}; call(G.hash_224, undefined, t223049, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t223055 = ({ const bool t223052 = less(({ const Value t223051[] = {get(w_91217, NM(106), SITE(140182)), Value((886.0 + r_91248)), Value(i_91246), side7_91247}; call(G.hash_224, undefined, t223051, uint32_t(4)); }), Value((thick_91234 * 0.92)), 1); t223052 ? Value(t223052) : f15530(X_91249, shut3_91227); }); truthy(t223055) ? t223055 : ({ const Value t223053 = rows3_91229; ({ const Value t223054[] = {Value(function(w15532, "", 1, {Value(X_91249)}, 2))}; invoke(t223053, NM(55), SITE(140183), t223054, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t223056 = get(n3_91222, NM(219), SITE(140184)); ({ const Value t223057[] = {listed({Value(X_91249), side7_91247, Value(({ double t223059 = (7.0 + (13.0 * r_91248)); (t223059 + (8.0 * num(({ const Value t223058[] = {get(w_91217, NM(106), SITE(140185)), Value((888.0 + r_91248)), Value(i_91246), side7_91247}; call(G.hash_224, undefined, t223058, uint32_t(4)); })))); })), ({ const Value t223060[] = {element(G16_91226, 0.0), element(G16_91226, 1.0), ({ const Value t223061[] = {get(w_91217, NM(106), SITE(140186)), Value((890.0 + r_91248)), Value(i_91246), side7_91247}; call(G.hash_224, undefined, t223061, uint32_t(4)); })}; call(G.mix3_221, undefined, t223060, uint32_t(3)); })})}; invoke(t223056, NM(2), SITE(140187), t223057, uint32_t(1)); }); });
}
} }
}
} }
return n3_91222;
}
// function 133564
Value w15532(const Call& c) { (void)c;   const double X_91249 = num(c.fn->held_()[0]);  Value t_91250 = c[0]; 
return Value(((X_91249 > (num(get(t_91250, NM(95), SITE(140191))) - 8.0)) && less(Value(X_91249), add(get(t_91250, NM(96), SITE(140192)), Value(8.0)), 0)));
}
// put4 133891
Value w15540(const Call& c) { (void)c;     Value o_91313 = c[0]; Value k_91314 = c[1]; 
double g_91315 = (num(({ Value t223187 = ({ Value t223186 = element(o_91313, 0.0); add(t223186, element(o_91313, 1.0)); }); add(t223187, element(o_91313, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_91313, 0.0)) * 0.9) + (g_91315 * 0.1)) * num(k_91314)) * 0.99) + 5.0)), Value(((((num(element(o_91313, 1.0)) * 0.9) + (g_91315 * 0.1)) * num(k_91314)) + 6.0)), Value((((((num(element(o_91313, 2.0)) * 0.9) + (g_91315 * 0.1)) * num(k_91314)) * 0.97) + 6.0))});
}
// shade 134786
Value w15643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_91868 = c[0]; Value turn5_91869 = c[1]; Value sh3_91870 = c[2]; Value k_91871 = c[3]; 
Value gl_91872 = get(self, NM(312), SITE(141824)); Value g_91873 = get(gl_91872, NM(236), SITE(141825)); Value l_91874 = get(self, NM(3316), SITE(141826)); double X_91875 = (num(get(sh3_91870, NM(4), SITE(141827))) * 0.66); double Z6_91876 = (num(get(sh3_91870, NM(58), SITE(141828))) * 0.56); Value C5_91877 = listed({Value(0.02), Value(0.022), Value(0.025), k_91871});
double j_91878 = 0.0;
for (Walk t224909(G.CORN2_4118); t224909.next();) { const Value t224910 = listOf(t224909.now()); Value u_91879 = element(t224910, 0.0); Value v_91880 = element(t224910, 1.0);
for (Walk t224911(listed({Value(0.0)})); t224911.next();) { Value q2_91881 = t224911.now();
{
double x_91882 = (num(u_91879) * X_91875); double z_91883 = (num(v_91880) * Z6_91876);
(void)({ q2_91881; undefined; });
(void)({ double t224916 = ({ const double t224914 = j_91878; j_91878 = (t224914 + 1.0); t224914; }); ({ const Value t224915 = ({ Value t224913 = ({ Value t224912 = element(at14_91868, 0.0); add(t224912, Value((num(element(turn5_91869, 0.0)) * x_91882))); }); add(t224913, Value((num(element(turn5_91869, 8.0)) * z_91883))); }); put(l_91874, Value(t224916), t224915); t224915; }); });
(void)({ double t224921 = ({ const double t224919 = j_91878; j_91878 = (t224919 + 1.0); t224919; }); ({ const Value t224920 = ({ Value t224918 = ({ Value t224917 = add(element(at14_91868, 1.0), Value(0.03)); add(t224917, Value((num(element(turn5_91869, 1.0)) * x_91882))); }); add(t224918, Value((num(element(turn5_91869, 9.0)) * z_91883))); }); put(l_91874, Value(t224921), t224920); t224920; }); });
(void)({ double t224926 = ({ const double t224924 = j_91878; j_91878 = (t224924 + 1.0); t224924; }); ({ const Value t224925 = ({ Value t224923 = ({ Value t224922 = element(at14_91868, 2.0); add(t224922, Value((num(element(turn5_91869, 2.0)) * x_91882))); }); add(t224923, Value((num(element(turn5_91869, 10.0)) * z_91883))); }); put(l_91874, Value(t224926), t224925); t224925; }); });
(void)({ const Value t224928 = u_91879; put(l_91874, Value(({ const double t224927 = j_91878; j_91878 = (t224927 + 1.0); t224927; })), t224928); t224928; });
(void)({ const Value t224930 = v_91880; put(l_91874, Value(({ const double t224929 = j_91878; j_91878 = (t224929 + 1.0); t224929; })), t224930); t224930; });
for (Walk t224931(C5_91877); t224931.next();) { Value c2_91884 = t224931.now();
(void)({ const Value t224933 = c2_91884; put(l_91874, Value(({ const double t224932 = j_91878; j_91878 = (t224932 + 1.0); t224932; })), t224933); t224933; });
}
}
}
}
(void)({ const Value t224934 = g_91873; ({ const Value t224935[] = {Value(false)}; invoke(t224934, NM(1674), SITE(141829), t224935, uint32_t(1)); }); });
(void)({ const Value t224936 = gl_91872; ({ const Value t224937[] = {TX(2379)}; invoke(t224936, NM(599), SITE(141830), t224937, uint32_t(1)); }); });
(void)({ const Value t224938 = g_91873; ({ const Value t224939[] = {element(get(get(get(get(gl_91872, NM(221), SITE(141831)), NM(857), SITE(141832)), NM(853), SITE(141833)), NM(53), SITE(141834)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t224938, NM(1675), SITE(141835), t224939, uint32_t(4)); }); });
(void)({ const Value t224940 = gl_91872; ({ const Value t224941[] = {TX(2379), l_91874, Value(j_91878)}; invoke(t224940, NM(790), SITE(141836), t224941, uint32_t(3)); }); });
(void)({ const Value t224942 = gl_91872; ({ const Value t224943[] = {TX(2379), l_91874, Value(j_91878)}; invoke(t224942, NM(790), SITE(141837), t224943, uint32_t(3)); }); });
(void)({ const Value t224944 = g_91873; ({ const Value t224945[] = {Value(true)}; invoke(t224944, NM(1674), SITE(141838), t224945, uint32_t(1)); }); });
return undefined;
}
// keep 136765
Value w15817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to_92550 = c[0]; Value a2_92551 = c[1]; Value b_92552 = c[2]; Value under12_92553 = c[3]; 
(void)({ const Value t227485 = get(a2_92551, NM(27), SITE(143182)); set(to_92550, NM(27), t227485, SITE(143183)); t227485; });
(void)({ const Value t227486 = get(a2_92551, NM(40), SITE(143184)); set(to_92550, NM(40), t227486, SITE(143185)); t227486; });
Value c2_92554 = ({ const Value t227487[] = {to_92550}; call(G.blank2_4151, undefined, t227487, uint32_t(1)); });
(void)({ const Value t227488 = c2_92554; ({ const Value t227489[] = {a2_92551, Value(0.0), Value(0.0)}; invoke(t227488, NM(46), SITE(143186), t227489, uint32_t(3)); }); });
if ((less(under12_92553, Value(0.004), 1) && ({ Value t227490 = get(b_92552, NM(27), SITE(143187)); equal(t227490, get(a2_92551, NM(27), SITE(143188))); }))) {
{
(void)({ const Value t227491 = under12_92553; set(c2_92554, NM(45), t227491, SITE(143189)); t227491; });
(void)({ const Value t227492 = c2_92554; ({ const Value t227493[] = {b_92552, Value(0.0), Value(0.0)}; invoke(t227492, NM(46), SITE(143190), t227493, uint32_t(3)); }); });
(void)({ const double t227494 = 1.0; set(c2_92554, NM(45), Value(t227494), SITE(143191)); t227494; });
}
}
(void)({ const Value t227495 = c2_92554; invoke(t227495, NM(38), SITE(143192), nullptr, uint32_t(0)); });
return undefined;
}
// function 137068
Value w15844(const Call& c) { (void)c;   const Value lamp8_92720 = c.fn->held_()[0]; const Value q2_92713 = c.fn->held_()[1];  Value v_92724 = c[0]; Value i_92725 = c[1]; 
return Value(Jmax(num(v_92724), ({ double t228085 = ({ Value t228084 = element(lamp8_92720, i_92725); (num(t228084) * num(({ const Value t228083 = get(q2_92713, NM(203), SITE(143794)); truthy(t228083) ? t228083 : Value(0.0); }))); }); (t228085 + (num(v_92724) * 0.4)); })));
}
// noise2 137352
Value w15861(const Call& c) { Globals& G = *now_; (void)c;     Value u_92765 = c[0]; Value s2_92766 = c[1]; 
double i_92767 = std::floor(num(u_92765)); double f3_92768 = (num(u_92765) - i_92767); Value a2_92769 = ({ const Value t228117[] = {add(Value((i_92767 * 7919.0)), s2_92766)}; call(G.grain_4191, undefined, t228117, uint32_t(1)); }); Value b_92770 = ({ const Value t228118[] = {add(Value(((i_92767 + 1.0) * 7919.0)), s2_92766)}; call(G.grain_4191, undefined, t228118, uint32_t(1)); });
return add(a2_92769, Value(((((num(b_92770) - num(a2_92769)) * f3_92768) * f3_92768) * (3.0 - (2.0 * f3_92768)))));
}
// SOFT5 137356
Value w15862(const Call& c) { (void)c;     Value v_92771 = c[0]; 
return Value((less(v_92771, Value(0.35), 0) ? ((num(v_92771) / 0.35) * 0.9) : (less(v_92771, Value(0.9), 0) ? (0.9 + (((num(v_92771) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_92771)) * 10.0))));
}
// car 139380
Value w16009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93578 = c[0]; Value v_93579 = c[1]; Value look7_93580 = c[2]; 
if (!truthy(get(self, NM(3158), SITE(145773)))) {
return undefined;
}
Value g_93581 = get(self, NM(3158), SITE(145774)); Value k_93582 = get(v_93579, NM(135), SITE(145775)); Value p_93583 = get(self, NM(2409), SITE(145776)); Value c2_93584 = get(self, NM(1981), SITE(145777)); bool on13_93585 = less(get(self, NM(422), SITE(145778)), Value(0.0), 1); Value ox_93586 = ({ const Value t230723 = v_93579; ({ const Value t230724[] = {get(self, NM(222), SITE(145779))}; invoke(t230723, NM(83), SITE(145780), t230724, uint32_t(1)); }); }); Value y_93587 = get(v_93579, NM(8), SITE(145781)); Value t_93588 = get(self, NM(939), SITE(145782)); Value o_93589 = get(self, NM(2305), SITE(145783));
(void)({ const Value t230725 = x_93578; invoke(t230725, NM(31), SITE(145784), nullptr, uint32_t(0)); });
if (on13_93585) {
{
if (less(get(p_93583, NM(1087), SITE(145785)), Value(0.002), 1)) {
(void)f16010(Value(0.0), Value((-num(get(p_93583, NM(1087), SITE(145786))))), x_93578, ox_93586, k_93582, y_93587);
}
if (less(get(p_93583, NM(645), SITE(145787)), Value(0.002), 1)) {
(void)({ Value t230727 = ({ Value t230726 = get(g_93581, NM(359), SITE(145788)); add(t230726, Value((num(get(g_93581, NM(3162), SITE(145789))) * 0.3))); }); f16010(t230727, get(p_93583, NM(645), SITE(145790)), x_93578, ox_93586, k_93582, y_93587); });
}
if (truthy(({ const Value t230728 = get(self, NM(2094), SITE(145791)); !truthy(t230728) ? t230728 : get(get(self, NM(2094), SITE(145792)), NM(635), SITE(145793)); }))) {
(void)({ Value t230729 = get(g_93581, NM(359), SITE(145794)); f16010(t230729, Value((num(get(get(self, NM(2094), SITE(145795)), NM(635), SITE(145796))) * 0.13)), x_93578, ox_93586, k_93582, y_93587); });
}
if (truthy(({ const Value t230730 = c2_93584; !truthy(t230730) ? t230730 : get(c2_93584, NM(2895), SITE(145797)); }))) {
{
(void)({ const Value t230731 = x_93578; ({ const Value t230732[] = {Value(0.0), y_93587}; invoke(t230731, NM(180), SITE(145798), t230732, uint32_t(2)); }); });
(void)({ const Value t230733 = x_93578; ({ const Value t230734[] = {Value(1.0), ({ const Value t230735[] = {Value(1.0), Value(0.42), get(c2_93584, NM(2895), SITE(145799))}; call(G.mix13_4204, undefined, t230735, uint32_t(3)); })}; invoke(t230733, NM(155), SITE(145800), t230734, uint32_t(2)); }); });
(void)({ const Value t230736 = x_93578; ({ const Value t230737[] = {Value(0.0), Value((-num(y_93587)))}; invoke(t230736, NM(180), SITE(145801), t230737, uint32_t(2)); }); });
}
}
}
}
double small11_93591 = ((((std::fabs(num(get(p_93583, NM(2216), SITE(145804)))) * num(k_93582)) < 0.35) && (std::fabs(num(get(p_93583, NM(2216), SITE(145805)))) > 0.0001)) ? (Jsign(num(get(p_93583, NM(2216), SITE(145802)))) * 0.35) : ((num(get(p_93583, NM(2216), SITE(145803))) * num(k_93582)) * 0.5)); double dy_93592 = (on13_93585 ? ((num(({ Value t230740 = ({ Value t230738 = get(p_93583, NM(3414), SITE(145806)); add(t230738, get(p_93583, NM(819), SITE(145807))); }); add(t230740, ({ const Value t230739 = get(self, NM(3478), SITE(145808)); truthy(t230739) ? t230739 : Value(0.0); })); })) * num(k_93582)) + small11_93591) : 0.0);
(void)({ const double t230742 = (truthy(get(self, NM(2070), SITE(145814))) ? (truthy(get(get(self, NM(2070), SITE(145812)), NM(53), SITE(145813))) ? (num(lengthOf(get(({ Value t230741 = G.ART_1313; element(t230741, get(self, NM(110), SITE(145809))); }), NM(583), SITE(145810)), SITE(145811))) - 1.0) : 0.0) : (-1.0)); set(o_93589, NM(637), Value(t230742), SITE(145815)); t230742; });
(void)({ const double t230744 = (truthy(({ const Value t230743 = get(self, NM(2070), SITE(145817)); !truthy(t230743) ? t230743 : Value(on13_93585); })) ? (num(get(p_93583, NM(3415), SITE(145816))) * 0.5) : 0.0); set(o_93589, NM(1117), Value(t230744), SITE(145818)); t230744; });
(void)({ const Value t230750 = (!on13_93585 ? Value(0.0) : (truthy(c2_93584) ? Value((num(get(p_93583, NM(169), SITE(145819))) * 0.5)) : ({ Value t230749 = ({ Value t230746 = get(p_93583, NM(169), SITE(145820)); add(t230746, Value(({ Value t230745 = get(p_93583, NM(2216), SITE(145821)); (num(t230745) / num(get(self, NM(1118), SITE(145822)))); }))); }); add(t230749, Value((truthy(get(self, NM(2070), SITE(145827))) ? ({ double t230748 = ({ double t230747 = (truthy(get(get(self, NM(2070), SITE(145823)), NM(53), SITE(145824))) ? (-1.0) : 1.0); (t230747 * num(get(p_93583, NM(3415), SITE(145825)))); }); (t230748 / num(get(self, NM(1118), SITE(145826)))); }) : 0.0))); }))); set(o_93589, NM(169), t230750, SITE(145828)); t230750; });
(void)({ const Value t230751 = get(p_93583, NM(544), SITE(145829)); set(o_93589, NM(544), t230751, SITE(145830)); t230751; });
(void)({ const Value t230752 = get(p_93583, NM(470), SITE(145831)); set(o_93589, NM(1123), t230752, SITE(145832)); t230752; });
(void)({ const Value t230753 = get(self, NM(1122), SITE(145833)); set(o_93589, NM(1122), t230753, SITE(145834)); t230753; });
if (less(get(self, NM(1122), SITE(145835)), Value(0.0), 1)) {
(void)({ const Value t230754 = o_93589; const Value t230756 = get(t230754, NM(169), SITE(145836)); const double t230757 = (num(t230756) - 0.055); set(t230754, NM(169), Value(t230757), SITE(145837)); t230757; });
}
(void)({ const Value t230758 = get(p_93583, NM(1102), SITE(145838)); set(o_93589, NM(1102), t230758, SITE(145839)); t230758; });
if ((((!truthy(get(self, NM(3479), SITE(145840))) || ({ Value t230759 = element(get(self, NM(3479), SITE(145841)), 0.0); !equal(t230759, get(self, NM(110), SITE(145842))); })) || ({ Value t230760 = element(get(self, NM(3479), SITE(145843)), 1.0); !equal(t230760, get(self, NM(1630), SITE(145844))); })) || ({ Value t230761 = element(get(self, NM(3479), SITE(145845)), 3.0); !equal(t230761, Value(!!truthy(get(self, NM(550), SITE(145846))))); }))) {
(void)({ const Value t230764 = listed({get(self, NM(110), SITE(145847)), get(self, NM(1630), SITE(145848)), ({ const Value t230762[] = {get(self, NM(110), SITE(145849)), get(self, NM(1630), SITE(145850)), ({ const Value t230763 = get(self, NM(872), SITE(145851)); !truthy(t230763) ? t230763 : Value(!truthy(get(self, NM(550), SITE(145852)))); })}; call(G.racer_1334, undefined, t230762, uint32_t(3)); }), Value(!!truthy(get(self, NM(550), SITE(145853))))}); set(self, NM(3479), t230764, SITE(145854)); t230764; });
}
(void)({ const Value t230765 = (truthy(get(self, NM(3473), SITE(145856))) ? G.DRIVES_1335 : element(get(self, NM(3479), SITE(145855)), 2.0)); set(o_93589, NM(909), t230765, SITE(145857)); t230765; });
(void)({ const bool t230766 = less(get(t_93588, NM(535), SITE(145858)), Value(0.05), 1); set(o_93589, NM(535), Value(t230766), SITE(145859)); t230766; });
if (equal(get(self, NM(56), SITE(145860)), TX(8795))) {
{
(void)({ const Value t230767 = get(p_93583, NM(927), SITE(145861)); set(o_93589, NM(927), t230767, SITE(145862)); t230767; });
(void)({ const Value t230770 = (truthy(c2_93584) ? Value(0.0) : ({ const Value t230768[] = {Value(((num(({ const Value t230769 = get(t_93588, NM(0), SITE(145863)); truthy(t230769) ? t230769 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp18_4203, undefined, t230768, uint32_t(1)); })); set(o_93589, NM(530), t230770, SITE(145864)); t230770; });
(void)({ const Value t230771 = get(self, NM(1003), SITE(145865)); set(o_93589, NM(1003), t230771, SITE(145866)); t230771; });
}
}
(void)({ const Value t230773 = ({ const Value t230772[] = {get(self, NM(909), SITE(145867))}; call(G.worn_1266, undefined, t230772, uint32_t(1)); }); set(o_93589, NM(267), t230773, SITE(145868)); t230773; });
(void)({ const Value t230774 = null; set(o_93589, NM(284), t230774, SITE(145869)); t230774; });
if (truthy(look7_93580)) {
(void)({ const Value t230775 = global(NM(50), SITE(145870)); ({ const Value t230776[] = {o_93589, look7_93580}; invoke(t230775, NM(427), SITE(145871), t230776, uint32_t(2)); }); });
}
if (({ Value t230777 = get(o_93589, NM(458), SITE(145872)); !equal(t230777, ({ 0.0; undefined; })); })) {
{
Value w_93595 = ({ const Value t230778 = get(o_93589, NM(1127), SITE(145873)); truthy(t230778) ? t230778 : Value(0.0); });
(void)({ const Value t230779 = (truthy(get(self, NM(1847), SITE(145875))) ? w_93595 : get(o_93589, NM(458), SITE(145874))); set(o_93589, NM(1126), t230779, SITE(145876)); t230779; });
if (equal(get(self, NM(1847), SITE(145877)), Value(1.0))) {
(void)({ const Value t230780 = get(o_93589, NM(458), SITE(145878)); set(o_93589, NM(1127), t230780, SITE(145879)); t230780; });
}
}
}
(void)({ const Value t230781 = get(get(o_93589, NM(267), SITE(145880)), NM(128), SITE(145881)); set(self, NM(1630), t230781, SITE(145882)); t230781; });
(void)({ const Value t230784 = (truthy(get(o_93589, NM(284), SITE(145888))) ? ({ const Value t230782 = o_93589; ({ const Value t230783[] = {get(get(o_93589, NM(267), SITE(145883)), NM(128), SITE(145884))}; invoke(t230782, NM(284), SITE(145885), t230783, uint32_t(1)); }); }) : get(get(o_93589, NM(267), SITE(145886)), NM(128), SITE(145887))); set(self, NM(1021), t230784, SITE(145889)); t230784; });
(void)({ const Value t230785 = get(o_93589, NM(284), SITE(145890)); set(self, NM(284), t230785, SITE(145891)); t230785; });
(void)({ const Value t230787 = ({ const Value t230786 = look7_93580; !truthy(t230786) ? t230786 : get(look7_93580, NM(48), SITE(145892)); }); set(self, NM(2547), t230787, SITE(145893)); t230787; });
(void)({ const Value t230791 = (truthy(({ const Value t230790 = ({ const bool t230789 = on13_93585; !t230789 ? Value(t230789) : get(self, NM(2857), SITE(145895)); }); !truthy(t230790) ? t230790 : Value(equal(get(self, NM(2290), SITE(145896)), TX(1351))); })) ? ({ const Value t230788 = self; invoke(t230788, NM(1104), SITE(145894), nullptr, uint32_t(0)); }) : null); set(o_93589, NM(1104), t230791, SITE(145897)); t230791; });
if (truthy(({ const Value t230793 = ({ const bool t230792 = on13_93585; !t230792 ? Value(t230792) : get(self, NM(2857), SITE(145898)); }); !truthy(t230793) ? t230793 : Value(equal(get(self, NM(2290), SITE(145899)), TX(1332))); }))) {
(void)({ const Value t230794 = self; ({ const Value t230795[] = {x_93578, ox_93586, Value((num(y_93587) - dy_93592)), k_93582}; invoke(t230794, NM(999), SITE(145900), t230795, uint32_t(4)); }); });
}
if (truthy(get(self, NM(258), SITE(145901)))) {
{
Value q2_93596 = get(self, NM(258), SITE(145902));
(void)({ const bool t230796 = less(get(q2_93596, NM(535), SITE(145903)), Value(0.05), 1); set(o_93589, NM(535), Value(t230796), SITE(145904)); t230796; });
(void)({ const bool t230797 = (less(get(q2_93596, NM(450), SITE(145905)), Value(0.05), 1) || less(get(q2_93596, NM(428), SITE(145906)), Value(0.05), 1)); set(o_93589, NM(72), Value(t230797), SITE(145907)); t230797; });
(void)({ const bool t230803 = !!truthy(({ const Value t230802 = ({ const Value t230801 = ({ const Value t230800 = ({ const Value t230799 = ({ const bool t230798 = on13_93585; !t230798 ? Value(t230798) : get(self, NM(2857), SITE(145908)); }); !truthy(t230799) ? t230799 : Value(!truthy(get(self, NM(2290), SITE(145909)))); }); !truthy(t230800) ? t230800 : Value(less(get(get(self, NM(2857), SITE(145910)), NM(122), SITE(145911)), Value(0.3), 1)); }); !truthy(t230801) ? t230801 : Value(less(get(get(self, NM(2857), SITE(145912)), NM(122), SITE(145913)), Value(2.1), 0)); }); !truthy(t230802) ? t230802 : Value((Jmod((num(get(get(self, NM(2857), SITE(145914)), NM(122), SITE(145915))) - 0.3), 0.6) < 0.3)); })); set(o_93589, NM(574), Value(t230803), SITE(145916)); t230803; });
if (truthy(get(o_93589, NM(574), SITE(145917)))) {
(void)({ const bool t230804 = true; set(o_93589, NM(72), Value(t230804), SITE(145918)); t230804; });
}
}
}
if (((((!truthy(c2_93584) || less(get(c2_93584, NM(181), SITE(145919)), Value(0.02), 0)) || equal(get(self, NM(56), SITE(145920)), TX(1226))) || equal(get(self, NM(56), SITE(145921)), TX(8795))) || equal(get(self, NM(56), SITE(145922)), TX(3888)))) {
{
if (truthy(({ Value t230805 = G.OUT2_1580; element(t230805, get(self, NM(909), SITE(145923))); }))) {
(void)({ const Value t230806 = self; ({ const Value t230807[] = {x_93578, ox_93586, Value((num(y_93587) - dy_93592)), k_93582, o_93589, look7_93580}; invoke(t230806, NM(3480), SITE(145924), t230807, uint32_t(6)); }); });
}
(void)({ Value t230808 = get(self, NM(110), SITE(145925)); f1633(x_93578, t230808, ox_93586, Value((num(y_93587) - dy_93592)), k_93582, o_93589); });
}
} else {
(void)({ const Value t230809 = self; ({ const Value t230810[] = {x_93578, ox_93586, y_93587, k_93582, c2_93584, o_93589}; invoke(t230809, NM(1439), SITE(145926), t230810, uint32_t(6)); }); });
}
(void)({ const Value t230811 = x_93578; invoke(t230811, NM(38), SITE(145927), nullptr, uint32_t(0)); });
if (on13_93585) {
{
(void)({ const Value t230812 = x_93578; invoke(t230812, NM(31), SITE(145928), nullptr, uint32_t(0)); });
(void)({ const Value t230813 = self; ({ const Value t230814[] = {x_93578, v_93579, ox_93586, y_93587, k_93582}; invoke(t230813, NM(3481), SITE(145929), t230814, uint32_t(5)); }); });
(void)({ const Value t230815 = x_93578; invoke(t230815, NM(38), SITE(145930), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 139847
Value w16046(const Call& c) { (void)c;   const Value T4_93859 = c.fn->held_()[0]; const Value B12_93860 = c.fn->held_()[1];  Value q2_93864 = c[0]; 
return listed({q2_93864, ({ const Value t231388[] = {element(B12_93860, q2_93864)}; call(T4_93859, undefined, t231388, uint32_t(1)); })});
}
// close3 141194
Value w16157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t233276 = false; set(self, NM(2158), Value(t233276), SITE(148205)); t233276; });
(void)({ Value t233278; t233278 = ({ const Value t233279 = get(self, NM(1474), SITE(148206)); if (t233279.none()) goto L233277; invoke(t233279, NM(75), SITE(148207), nullptr, uint32_t(0)); }); L233277: t233278; });
(void)({ const Value t233280 = null; set(self, NM(1474), t233280, SITE(148208)); t233280; });
(void)({ const Value t233281 = null; set(self, NM(90), t233281, SITE(148209)); t233281; });
return undefined;
}
// function 141850
Value w16199(const Call& c) { (void)c;     Value c2_94863 = c[0]; 
return Value(equal(get(get(c2_94863, NM(1169), SITE(149206)), NM(3535), SITE(149207)), Value(6.0)));
}
// stalled 142890
Value w16323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_95140 = get(self, NM(2757), SITE(150201)); Value W8_95141 = get(self, NM(1041), SITE(150202)); Value n3_95142 = get(self, NM(939), SITE(150203));
({ const Value t235298 = p_95140; const Value t235300 = get(t235298, NM(1550), SITE(150204)); const double t235301 = (num(t235300) + 1.0); set(t235298, NM(1550), Value(t235301), SITE(150205)); t235301; });
(void)({ const double t235302 = 0.0; set(self, NM(3581), Value(t235302), SITE(150206)); t235302; });
Value c2_95143 = get(p_95140, NM(1550), SITE(150207));
if (less(c2_95143, Value(1.0), 1)) {
(void)({ const Value t235303 = self; ({ const Value t235304[] = {Value(0.15), Value(1.0), TX(13982), made(SHAPE(2266), {Value(1.2)})}; invoke(t235303, NM(3594), SITE(150208), t235304, uint32_t(4)); }); });
}
if (equal(c2_95143, Value(1.0))) {
(void)({ const Value t235305 = self; ({ const Value t235306[] = {Value(0.55), Value(1.0), listed({TX(13974), TX(13978), TX(13979)}), made(SHAPE(2264), {Value(0.15)})}; invoke(t235305, NM(3594), SITE(150209), t235306, uint32_t(4)); }); });
} else {
if (equal(c2_95143, Value(2.0))) {
(void)({ const Value t235307 = self; ({ const Value t235308[] = {Value(0.85), Value(1.0), TX(731), made(SHAPE(2264), {Value(0.3)})}; invoke(t235307, NM(3594), SITE(150210), t235308, uint32_t(4)); }); });
} else {
if ((equal(c2_95143, Value(3.0)) || (Jmod(num(c2_95143), 4.0) == 3.0))) {
{
(void)({ const Value t235309 = self; ({ const Value t235310[] = {Value(2.0), TX(731), made(SHAPE(2264), {Value(0.8)})}; invoke(t235309, NM(2767), SITE(150211), t235310, uint32_t(3)); }); });
(void)({ const Value t235311 = self; ({ const Value t235312[] = {W8_95141, Value(1.0), listed({TX(13973), TX(315), TX(1220)}), made(SHAPE(2266), {Value(1.8)})}; invoke(t235311, NM(3594), SITE(150212), t235312, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_95143), 4.0) == 0.0)) {
(void)({ const Value t235313 = self; ({ const Value t235314[] = {Value(0.8), Value(1.0), (less(W8_95141, Value(0.5), 1) ? listed({TX(13984), TX(974)}) : TX(974)), made(SHAPE(2269), {Value(0.4), Value(0.6)})}; invoke(t235313, NM(3594), SITE(150213), t235314, uint32_t(4)); }); });
} else {
(void)({ const Value t235315 = self; ({ const Value t235316[] = {Value(0.5), Value(1.0), (less(W8_95141, Value(0.6), 1) ? listed({TX(13980), TX(731), TX(13978)}) : listed({TX(13978), TX(731)})), made(SHAPE(2264), {Value(0.3)})}; invoke(t235315, NM(3594), SITE(150214), t235316, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t235317 = get(self, NM(122), SITE(150215)); set(n3_95142, NM(3589), t235317, SITE(150216)); t235317; });
return undefined;
}
// start 143296
Value w16364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95291 = c[0]; 
if (((less(get(self, NM(3581), SITE(150815)), Value(0.5), 1) && !truthy(get(p_95291, NM(3595), SITE(150816)))) && less(get(p_95291, NM(3607), SITE(150817)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2137), SITE(150818)), Value(0.5), 1) && less(get(p_95291, NM(3607), SITE(150819)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t235984 = equal(get(p_95291, NM(3607), SITE(150820)), Value(0.0)); !t235984 ? Value(t235984) : lengthOf(get(self, NM(1358), SITE(150821)), SITE(150822)); }))) {
return undefined;
}
if (truthy(({ const Value t235991 = ({ const Value t235988 = ({ const Value t235985 = get(get(self, NM(939), SITE(150823)), NM(1206), SITE(150824)); !truthy(t235985) ? t235985 : Value(!truthy(get(get(self, NM(939), SITE(150825)), NM(2047), SITE(150826)))); }); !truthy(t235988) ? t235988 : Value(!truthy(({ const Value t235986 = G.SAD_4374; ({ const Value t235987[] = {get(get(p_95291, NM(128), SITE(150827)), NM(2092), SITE(150828))}; invoke(t235986, NM(57), SITE(150829), t235987, uint32_t(1)); }); }))); }); !truthy(t235991) ? t235991 : Value(!truthy(({ const Value t235989 = listed({TX(13974), TX(13976)}); ({ const Value t235990[] = {get(get(p_95291, NM(128), SITE(150830)), NM(2092), SITE(150831))}; invoke(t235989, NM(277), SITE(150832), t235990, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t235995 = ({ const Value t235992 = get(get(p_95291, NM(128), SITE(150833)), NM(909), SITE(150834)); !truthy(t235992) ? t235992 : Value(less(get(p_95291, NM(3607), SITE(150835)), Value(3.0), 0)); }); !truthy(t235995) ? t235995 : ({ const Value t235993 = self; ({ const Value t235994[] = {get(p_95291, NM(128), SITE(150836))}; invoke(t235993, NM(3621), SITE(150837), t235994, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t235999 = ({ const Value t235997 = ({ const Value t235996 = get(self, NM(3622), SITE(150838)); truthy(t235996) ? t235996 : Value(array()); }); ({ const Value t235998[] = {Value(function(w16365, "", 1, {self}, 2))}; invoke(t235997, NM(52), SITE(150839), t235998, uint32_t(1)); }); }); set(self, NM(3622), t235999, SITE(150840)); t235999; });
if ((less(get(p_95291, NM(3607), SITE(150841)), Value(2.0), 0) && ({ Value t236001 = lengthOf(get(self, NM(3622), SITE(150842)), SITE(150843)); less(t236001, ({ Value t236000 = listed({Value(9.0), Value(13.0)}); element(t236000, get(p_95291, NM(3607), SITE(150844))); }), 3); }))) {
return undefined;
}
Value many4_95292 = element(({ Value t236002 = G.KIND12_4372; element(t236002, get(get(p_95291, NM(128), SITE(150845)), NM(2092), SITE(150846))); }), 3.0); Value out10_95293 = Value(array()); bool shock_95294 = less(get(p_95291, NM(3607), SITE(150847)), Value(2.0), 1); Value young_95295 = Value(function(w16366, "young", 1, {Value(shock_95294), self}, 2)); Value same_95296 = ({ const Value t236005 = ({ const Value t236003 = get(self, NM(1358), SITE(150848)); ({ const Value t236004[] = {Value(function(w16367, "", 1, {many4_95292}, 2))}; invoke(t236003, NM(52), SITE(150849), t236004, uint32_t(1)); }); }); ({ const Value t236006[] = {Value(function(w16368, "", 2, {}, 2))}; invoke(t236005, NM(67), SITE(150850), t236006, uint32_t(1)); }); });
if (truthy(many4_95292)) {
for (Walk t236007(same_95296); t236007.next();) { Value v2_95303 = t236007.now();
{
if (({ Value t236012 = ({ const Value t236008 = G.SAD_4374; ({ const Value t236009[] = {get(v2_95303, NM(2092), SITE(150851))}; invoke(t236008, NM(57), SITE(150852), t236009, uint32_t(1)); }); }); !equal(t236012, ({ const Value t236010 = G.SAD_4374; ({ const Value t236011[] = {get(get(p_95291, NM(128), SITE(150853)), NM(2092), SITE(150854))}; invoke(t236010, NM(57), SITE(150855), t236011, uint32_t(1)); }); })); })) {
(void)({ const Value t236013 = out10_95293; ({ const Value t236014[] = {listed({v2_95303, Value(0.6)})}; invoke(t236013, NM(2), SITE(150856), t236014, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_95291, NM(2470), SITE(150857))) && ({ Value t236015 = get(v2_95303, NM(3607), SITE(150858)); less(t236015, get(p_95291, NM(3607), SITE(150859)), 0); }))) {
(void)({ const Value t236016 = out10_95293; ({ const Value t236017[] = {listed({v2_95303, Value((({ Value t236018 = get(v2_95303, NM(2092), SITE(150860)); equal(t236018, get(get(p_95291, NM(128), SITE(150861)), NM(2092), SITE(150862))); }) ? 0.95 : 0.7))})}; invoke(t236016, NM(2), SITE(150863), t236017, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t236020 = ({ Value t236019 = lengthOf(same_95296, SITE(150864)); (num(t236019) - num(lengthOf(out10_95293, SITE(150865)))); }); (t236020 >= (truthy(many4_95292) ? 3.0 : 2.0)); })) {
{
Value v2_95304 = ({ const Value t236021 = same_95296; ({ const Value t236022[] = {Value(function(w16369, "", 1, {out10_95293}, 2))}; invoke(t236021, NM(355), SITE(150866), t236022, uint32_t(1)); }); });
if (({ Value t236023 = get(v2_95304, NM(3607), SITE(150867)); less(t236023, get(p_95291, NM(3607), SITE(150868)), 1); })) {
return undefined;
}
(void)({ const Value t236024 = out10_95293; ({ const Value t236025[] = {listed({v2_95304, Value(0.5)})}; invoke(t236024, NM(2), SITE(150869), t236025, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t236026 = out10_95293; ({ const Value t236027[] = {Value(function(w16371, "", 1, {young_95295}, 2))}; invoke(t236026, NM(55), SITE(150870), t236027, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t236030 = get(p_95291, NM(2470), SITE(150871)); truthy(t236030) ? t236030 : Value(less(({ const Value t236029 = add(({ const Value t236028 = get(p_95291, NM(1644), SITE(150872)); truthy(t236028) ? t236028 : Value(0.0); }), Value(1.0)); set(p_95291, NM(1644), t236029, SITE(150873)); t236029; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t236031 = add(get(self, NM(122), SITE(150874)), Value(0.7)); set(p_95291, NM(53), t236031, SITE(150875)); t236031; });
(void)({ const Value t236032 = get(self, NM(445), SITE(150876)); ({ const Value t236033[] = {p_95291}; invoke(t236032, NM(2), SITE(150877), t236033, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t236034(out10_95293); t236034.next();) { const Value t236035 = listOf(t236034.now()); Value v2_95308 = element(t236035, 0.0); Value f3_95309 = element(t236035, 1.0);
(void)({ const Value t236036 = self; ({ const Value t236037[] = {v2_95308, f3_95309}; invoke(t236036, NM(913), SITE(150878), t236037, uint32_t(2)); }); });
}
Value v_95297 = made(SHAPE(2279), {get(get(p_95291, NM(128), SITE(150879)), NM(49), SITE(150880)), get(get(p_95291, NM(128), SITE(150881)), NM(2092), SITE(150882)), get(p_95291, NM(3607), SITE(150883)), many4_95292, get(self, NM(122), SITE(150884)), ({ Value t236040 = get(self, NM(122), SITE(150885)); add(t236040, Value(({ double t236039 = ({ Value t236038 = get(get(p_95291, NM(128), SITE(150886)), NM(58), SITE(150887)); (num(t236038) / num(get(p_95291, NM(1589), SITE(150888)))); }); Jmin(t236039, num(get(p_95291, NM(914), SITE(150889)))); }))); }), p_95291});
(void)({ const Value t236041 = get(self, NM(1358), SITE(150890)); ({ const Value t236042[] = {v_95297}; invoke(t236041, NM(2), SITE(150891), t236042, uint32_t(1)); }); });
(void)({ const Value t236043 = get(self, NM(3622), SITE(150892)); ({ const Value t236044[] = {get(self, NM(122), SITE(150893))}; invoke(t236043, NM(2), SITE(150894), t236044, uint32_t(1)); }); });
(void)({ Value t236046 = get(self, NM(3578), SITE(150896)); Value t236047 = get(v_95297, NM(49), SITE(150897)); ({ const Value t236045 = get(self, NM(122), SITE(150895)); put(t236046, t236047, t236045); t236045; }); });
if (truthy(get(get(p_95291, NM(128), SITE(150898)), NM(909), SITE(150899)))) {
{
(void)({ const Value t236048 = get(self, NM(3579), SITE(150900)); ({ const Value t236049[] = {get(self, NM(122), SITE(150901))}; invoke(t236048, NM(2), SITE(150902), t236049, uint32_t(1)); }); });
(void)({ Value t236051 = get(self, NM(2038), SITE(150904)); Value t236052 = get(get(p_95291, NM(128), SITE(150905)), NM(967), SITE(150906)); ({ const Value t236050 = get(self, NM(122), SITE(150903)); put(t236051, t236052, t236050); t236050; }); });
}
}
(void)({ Value t236054; t236054 = ({ const Value t236055 = self; const Value t236056 = get(t236055, NM(1912), SITE(150907)); if (t236056.none()) goto L236053; ({ const Value t236057[] = {made(SHAPE(2280), {get(self, NM(122), SITE(150908)), get(self, NM(336), SITE(150909)), get(v_95297, NM(49), SITE(150910)), get(v_95297, NM(2092), SITE(150911)), get(v_95297, NM(3607), SITE(150912)), get(get(p_95291, NM(128), SITE(150913)), NM(177), SITE(150914)), get(get(p_95291, NM(128), SITE(150915)), NM(1041), SITE(150916)), Value(({ Value t236058 = get(v_95297, NM(504), SITE(150917)); (num(t236058) - num(get(v_95297, NM(100), SITE(150918)))); })), get(p_95291, NM(903), SITE(150919)), get(self, NM(2645), SITE(150920)), get(self, NM(3581), SITE(150921)), get(self, NM(2137), SITE(150922)), get(p_95291, NM(2470), SITE(150923)), get(get(p_95291, NM(128), SITE(150924)), NM(909), SITE(150925)), get(get(p_95291, NM(128), SITE(150926)), NM(967), SITE(150927)), get(p_95291, NM(741), SITE(150928)), get(p_95291, NM(337), SITE(150929))})}; call(t236056, t236055, t236057, uint32_t(1)); }); }); L236053: t236054; });
(void)({ const Value t236059 = self; ({ const Value t236060[] = {v_95297}; invoke(t236059, NM(2115), SITE(150930), t236060, uint32_t(1)); }); });
return undefined;
}
// chain 143417
Value w16388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_95350 = get(get(self, NM(182), SITE(151076)), NM(1991), SITE(151077)); Value to_95351 = (equal(({ Value t236209; t236209 = ({ const Value t236210 = get(get(self, NM(182), SITE(151081)), NM(419), SITE(151082)); if (t236210.none()) goto L236208; get(t236210, NM(3632), SITE(151083)); }); L236208: t236209; }), c2_95350) ? get(get(self, NM(182), SITE(151078)), NM(419), SITE(151079)) : get(c2_95350, NM(3631), SITE(151080)));
if (equal(c2_95350, get(self, NM(1991), SITE(151084)))) {
{
if (!equal(to_95351, get(self, NM(504), SITE(151085)))) {
{
(void)({ const Value t236211 = get(self, NM(924), SITE(151086)); invoke(t236211, NM(3560), SITE(151087), nullptr, uint32_t(0)); });
(void)({ const Value t236212 = get(self, NM(924), SITE(151088)); ({ const Value t236213[] = {({ const Value t236214 = to_95351; set(self, NM(504), t236214, SITE(151089)); t236214; })}; invoke(t236212, NM(3633), SITE(151090), t236213, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t236215 = c2_95350; set(self, NM(1991), t236215, SITE(151091)); t236215; });
(void)({ const Value t236216 = to_95351; set(self, NM(504), t236216, SITE(151092)); t236216; });
(void)({ const Value t236217 = null; set(self, NM(571), t236217, SITE(151093)); t236217; });
(void)({ const Value t236218 = Value(object()); set(self, NM(490), t236218, SITE(151094)); t236218; });
(void)({ const Value t236219 = get(self, NM(1358), SITE(151095)); ({ const Value t236220[] = {Value(function(w16389, "", 1, {}, 2))}; invoke(t236219, NM(21), SITE(151096), t236220, uint32_t(1)); }); });

(void)({ const Value t236221 = f16390(0.0, c2_95350); set(self, NM(924), t236221, SITE(151097)); t236221; });
Value lim__95354 = ({ const Value t236222 = c2_95350; invoke(t236222, NM(3634), SITE(151098), nullptr, uint32_t(0)); });
(void)({ const double t236223 = (-12.0); set(get(lim__95354, NM(3635), SITE(151099)), NM(495), Value(t236223), SITE(151100)); t236223; });
(void)({ const double t236224 = 8.0; set(get(lim__95354, NM(658), SITE(151101)), NM(495), Value(t236224), SITE(151102)); t236224; });
(void)({ const double t236225 = 8.0; set(get(lim__95354, NM(1864), SITE(151103)), NM(495), Value(t236225), SITE(151104)); t236225; });
(void)({ const double t236226 = 0.004; set(get(lim__95354, NM(3636), SITE(151105)), NM(495), Value(t236226), SITE(151106)); t236226; });
(void)({ const double t236227 = 0.22; set(get(lim__95354, NM(3637), SITE(151107)), NM(495), Value(t236227), SITE(151108)); t236227; });
(void)({ const Value t236228 = f16391(TX(13996), 16000.0, c2_95350); set(self, NM(284), t236228, SITE(151109)); t236228; });
Value cut3_95355 = f16391(TX(13997), 110.0, c2_95350);
(void)({ const Value t236229 = f16390(1.0, c2_95350); set(self, NM(197), t236229, SITE(151110)); t236229; });
(void)({ const Value t236230 = get(self, NM(197), SITE(151111)); ({ const Value t236231[] = {cut3_95355}; invoke(t236230, NM(3633), SITE(151112), t236231, uint32_t(1)); }); });
(void)({ const Value t236232 = f16390(1.0, c2_95350); set(self, NM(533), t236232, SITE(151113)); t236232; });
(void)({ const Value t236233 = get(self, NM(533), SITE(151114)); ({ const Value t236234[] = {cut3_95355}; invoke(t236233, NM(3633), SITE(151115), t236234, uint32_t(1)); }); });
(void)({ const Value t236235 = cut3_95355; ({ const Value t236236[] = {get(self, NM(284), SITE(151116))}; invoke(t236235, NM(3633), SITE(151117), t236236, uint32_t(1)); }); });
(void)({ const Value t236237 = get(self, NM(284), SITE(151118)); ({ const Value t236238[] = {lim__95354}; invoke(t236237, NM(3633), SITE(151119), t236238, uint32_t(1)); }); });
(void)({ const Value t236239 = lim__95354; ({ const Value t236240[] = {get(self, NM(924), SITE(151120))}; invoke(t236239, NM(3633), SITE(151121), t236240, uint32_t(1)); }); });
(void)({ const Value t236241 = get(self, NM(924), SITE(151122)); ({ const Value t236242[] = {to_95351}; invoke(t236241, NM(3633), SITE(151123), t236242, uint32_t(1)); }); });
Value d_95356 = ({ const Value t236243 = c2_95350; ({ const Value t236244[] = {Value(0.3)}; invoke(t236243, NM(3638), SITE(151124), t236244, uint32_t(1)); }); }); Value l_95357 = f16391(TX(13996), 2100.0, c2_95350); Value e_95358 = f16390(0.2, c2_95350);
(void)({ const double t236245 = 0.094; set(get(d_95356, NM(3639), SITE(151125)), NM(495), Value(t236245), SITE(151126)); t236245; });
(void)({ const Value t236246 = get(self, NM(197), SITE(151127)); ({ const Value t236247[] = {d_95356}; invoke(t236246, NM(3633), SITE(151128), t236247, uint32_t(1)); }); });
(void)({ const Value t236248 = d_95356; ({ const Value t236249[] = {l_95357}; invoke(t236248, NM(3633), SITE(151129), t236249, uint32_t(1)); }); });
(void)({ const Value t236250 = l_95357; ({ const Value t236251[] = {e_95358}; invoke(t236250, NM(3633), SITE(151130), t236251, uint32_t(1)); }); });
(void)({ const Value t236252 = e_95358; ({ const Value t236253[] = {cut3_95355}; invoke(t236252, NM(3633), SITE(151131), t236253, uint32_t(1)); }); });
Value fb2_95359 = f16390(0.42, c2_95350);
(void)({ const Value t236254 = l_95357; ({ const Value t236255[] = {fb2_95359}; invoke(t236254, NM(3633), SITE(151132), t236255, uint32_t(1)); }); });
(void)({ const Value t236256 = fb2_95359; ({ const Value t236257[] = {d_95356}; invoke(t236256, NM(3633), SITE(151133), t236257, uint32_t(1)); }); });
(void)({ const Value t236258 = f16390(1.0, c2_95350); set(self, NM(299), t236258, SITE(151134)); t236258; });
(void)({ const Value t236259 = get(self, NM(299), SITE(151135)); ({ const Value t236260[] = {get(self, NM(197), SITE(151136))}; invoke(t236259, NM(3633), SITE(151137), t236260, uint32_t(1)); }); });
Value w_95360 = ({ const Value t236261 = c2_95350; ({ const Value t236262[] = {Value(0.05)}; invoke(t236261, NM(3638), SITE(151138), t236262, uint32_t(1)); }); }); Value a2_95361 = f16390(0.55, c2_95350); Value b_95362 = f16390((-0.55), c2_95350); Value m3_95363 = ({ const Value t236263 = c2_95350; ({ const Value t236264[] = {Value(2.0)}; invoke(t236263, NM(3640), SITE(151139), t236264, uint32_t(1)); }); });
(void)({ const double t236265 = 0.0127; set(get(w_95360, NM(3639), SITE(151140)), NM(495), Value(t236265), SITE(151141)); t236265; });
(void)({ const Value t236266 = get(self, NM(299), SITE(151142)); ({ const Value t236267[] = {w_95360}; invoke(t236266, NM(3633), SITE(151143), t236267, uint32_t(1)); }); });
(void)({ const Value t236268 = w_95360; ({ const Value t236269[] = {a2_95361}; invoke(t236268, NM(3633), SITE(151144), t236269, uint32_t(1)); }); });
(void)({ const Value t236270 = w_95360; ({ const Value t236271[] = {b_95362}; invoke(t236270, NM(3633), SITE(151145), t236271, uint32_t(1)); }); });
(void)({ const Value t236272 = a2_95361; ({ const Value t236273[] = {m3_95363, Value(0.0), Value(0.0)}; invoke(t236272, NM(3633), SITE(151146), t236273, uint32_t(3)); }); });
(void)({ const Value t236274 = b_95362; ({ const Value t236275[] = {m3_95363, Value(0.0), Value(1.0)}; invoke(t236274, NM(3633), SITE(151147), t236275, uint32_t(3)); }); });
(void)({ const Value t236276 = m3_95363; ({ const Value t236277[] = {get(self, NM(197), SITE(151148))}; invoke(t236276, NM(3633), SITE(151149), t236277, uint32_t(1)); }); });
return undefined;
}
// warm14 143863
Value w16608(const Call& c) { Globals& G = *now_; (void)c;     Value e_95640 = c[0]; 
return ({ const Value t237965[] = {get(e_95640, NM(104), SITE(152096)), Value(25.0), Value(30.0)}; call(G.up3_4386, undefined, t237965, uint32_t(3)); });
}
// function 143952
Value w16638(const Call& c) { (void)c;     Value e_95676 = c[0]; 
return Value((({ double t238017 = ({ double t238016 = ({ Value t238013 = ({ const Value t238009 = e_95676; ({ const Value t238010[] = {TX(205), TX(155), TX(14004)}; invoke(t238009, NM(53), SITE(152110), t238010, uint32_t(3)); }); }); (num(t238013) * num(({ const Value t238011 = e_95676; ({ const Value t238012[] = {Value((-5.0)), Value(1.0)}; invoke(t238011, NM(377), SITE(152111), t238012, uint32_t(2)); }); }))); }); (t238016 * num(({ const Value t238014 = e_95676; ({ const Value t238015[] = {Value(50.0), Value(200.0)}; invoke(t238014, NM(395), SITE(152112), t238015, uint32_t(2)); }); }))); }); (t238017 * double(less(get(e_95676, NM(182), SITE(152113)), Value(2200.0), 0))); }) * 1.5));
}
// function 144000
Value w16685(const Call& c) { (void)c;     Value e_95723 = c[0]; 
return Value((({ Value t238383 = ({ Value t238380 = get(e_95723, NM(326), SITE(152300)); add(t238380, Value((0.4 * num(get(e_95723, NM(3662), SITE(152301)))))); }); (num(t238383) * num(add(Value(0.5), ({ const Value t238381 = e_95723; ({ const Value t238382[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t238381, NM(395), SITE(152302), t238382, uint32_t(3)); }); })))); }) * 0.9));
}
// function 144021
Value w16704(const Call& c) { (void)c;     Value e_95742 = c[0]; 
return Value((({ Value t238499 = ({ Value t238495 = get(e_95742, NM(326), SITE(152363)); add(t238495, Value((0.5 * num(get(e_95742, NM(3661), SITE(152364)))))); }); (num(t238499) * num(({ Value t238498 = ({ const Value t238496 = e_95742; ({ const Value t238497[] = {TX(88), TX(1903)}; invoke(t238496, NM(53), SITE(152365), t238497, uint32_t(2)); }); }); add(t238498, Value((0.5 * double(equal(get(e_95742, NM(376), SITE(152366)), TX(14026)))))); }))); }) * 0.55));
}
// function 144025
Value w16708(const Call& c) { (void)c;     Value e_95746 = c[0]; 
return Value((({ Value t238523 = ({ const Value t238519 = e_95746; ({ const Value t238520[] = {TX(182), TX(1799), TX(7992)}; invoke(t238519, NM(53), SITE(152381), t238520, uint32_t(3)); }); }); (num(t238523) * num(({ const Value t238521 = e_95746; ({ const Value t238522[] = {Value((-2.0)), Value(3.0)}; invoke(t238521, NM(377), SITE(152382), t238522, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144669
Value w16852(const Call& c) { (void)c;     Value a2_96103 = c[0]; Value b_96104 = c[1]; 
return Value(({ Value t240146 = get(b_96104, NM(3689), SITE(153706)); (num(t240146) - num(get(a2_96103, NM(3689), SITE(153707)))); }));
}
// function 145279
Value w16921(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_96351 = c.fn->held_()[0];   
(void)({ const bool t241071 = true; set(b_96351, NM(2131), Value(t241071), SITE(154583)); t241071; });
(void)({ const Value t241072 = self; ({ const Value t241073[] = {b_96351, Value(0.5)}; invoke(t241072, NM(3716), SITE(154584), t241073, uint32_t(2)); }); });
return undefined;
}
// constructor 145919
Value w16979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_96641 = c[0]; Value t242005 = c[1]; if (t242005.undef()) t242005 = Value(function(w16980, "clock6", 0, {}, 2)); Value clock6_96642 = t242005; 
(void)({ const Value t242006 = host4_96641; set(self, NM(182), t242006, SITE(155499)); t242006; });
(void)({ const Value t242007 = clock6_96642; set(self, NM(1998), t242007, SITE(155500)); t242007; });
(void)({ const double t242008 = 1.0; set(self, NM(422), Value(t242008), SITE(155501)); t242008; });
(void)({ const double t242009 = 1.0; set(self, NM(2329), Value(t242009), SITE(155502)); t242009; });
(void)({ const double t242010 = 0.0; set(self, NM(726), Value(t242010), SITE(155503)); t242010; });
(void)({ const Value t242011 = null; set(self, NM(74), t242011, SITE(155504)); t242011; });
(void)({ const Value t242012 = null; set(self, NM(939), t242012, SITE(155505)); t242012; });
(void)({ const double t242013 = (chance() * 3000.0); set(self, NM(106), Value(t242013), SITE(155506)); t242013; });
(void)({ const double t242014 = 0.0; set(self, NM(1558), Value(t242014), SITE(155507)); t242014; });
return self;
}
// function 146335
Value w17057(const Call& c) { (void)c;   const double low9_96858 = num(c.fn->held_()[0]);  Value c2_96876 = c[0]; 
return Value(less(get(c2_96876, NM(1041), SITE(156074)), Value((low9_96858 + 0.101)), 2));
}
// function 146762
Value w17131(const Call& c) { (void)c;     Value a2_97073 = c[0]; 
return listed({a2_97073, get(a2_97073, NM(7), SITE(156703))});
}
// pane 147629
Value w17182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_97453 = c[0]; Value t_97454 = c[1]; 
const Value t244468 = listOf(get(self, NM(341), SITE(157513))); Value X_97455 = element(t244468, 0.0); Value Y_97456 = element(t244468, 1.0); Value W8_97457 = element(t244468, 2.0); Value H6_97458 = element(t244468, 3.0); Value d_97459 = get(get(self, NM(77), SITE(157514)), NM(217), SITE(157515)); double x02_97460 = Jmax(0.0, std::floor(((num(X_97455) - 6.0) * num(d_97459)))); double y02_97461 = Jmax(0.0, std::floor(((num(Y_97456) - 6.0) * num(d_97459)))); double w_97462 = ({ double t244469 = (num(get(get(self, NM(2571), SITE(157516)), NM(27), SITE(157517))) - x02_97460); Jmin(t244469, std::ceil((num(add(W8_97457, Value(12.0))) * num(d_97459)))); }); double h4_97463 = ({ double t244470 = (num(get(get(self, NM(2571), SITE(157518)), NM(40), SITE(157519))) - y02_97461); Jmin(t244470, std::ceil((num(add(H6_97458, Value(12.0))) * num(d_97459)))); });
Value c2_97464 = get(self, NM(266), SITE(157520));
if ((!truthy(c2_97464) || ({ Value t244471 = get(c2_97464, NM(302), SITE(157521)); !equal(t244471, get(self, NM(2571), SITE(157522))); }))) {
{
(void)(c2_97464 = ({ const Value t244474 = ({ const Value t244472 = global(NM(5), SITE(157523)); ({ const Value t244473[] = {TX(18)}; invoke(t244472, NM(39), SITE(157524), t244473, uint32_t(1)); }); }); set(self, NM(266), t244474, SITE(157525)); t244474; }));
(void)({ Value t244476 = c2_97464; ({ const Value t244475 = get(self, NM(2571), SITE(157526)); set(t244476, NM(302), t244475, SITE(157527)); t244475; }); });
(void)({ const double t244477 = w_97462; set(c2_97464, NM(27), Value(t244477), SITE(157528)); t244477; });
(void)({ const double t244478 = h4_97463; set(c2_97464, NM(40), Value(t244478), SITE(157529)); t244478; });
(void)({ const Value t244481 = ({ const Value t244479 = c2_97464; ({ const Value t244480[] = {TX(19)}; invoke(t244479, NM(41), SITE(157530), t244480, uint32_t(1)); }); }); ({ const Value t244482[] = {get(self, NM(2571), SITE(157531)), Value(x02_97460), Value(y02_97461), Value(w_97462), Value(h4_97463), Value(0.0), Value(0.0), Value(w_97462), Value(h4_97463)}; invoke(t244481, NM(46), SITE(157532), t244482, uint32_t(9)); }); });
}
}
Value g_97465 = ({ const Value t244483 = c2_97464; ({ const Value t244484[] = {TX(19)}; invoke(t244483, NM(41), SITE(157533), t244484, uint32_t(1)); }); });
(void)({ const Value t244485 = g_97465; ({ const Value t244486[] = {d_97459, Value(0.0), Value(0.0), d_97459, Value((-x02_97460)), Value((-y02_97461))}; invoke(t244485, NM(1039), SITE(157534), t244486, uint32_t(6)); }); });
(void)({ const Value t244487 = self; ({ const Value t244488[] = {g_97465, t_97454, X_97455, Y_97456, W8_97457, H6_97458}; invoke(t244487, NM(1954), SITE(157535), t244488, uint32_t(6)); }); });
(void)({ const Value t244491 = ({ const Value t244489 = F6_97453; ({ const Value t244490[] = {get(self, NM(2571), SITE(157536)), c2_97464, Value(x02_97460), Value(y02_97461)}; invoke(t244489, NM(661), SITE(157537), t244490, uint32_t(4)); }); }); set(self, NM(2340), t244491, SITE(157538)); t244491; });
return undefined;
}
// only 147824
Value w17196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244798 = ({ Value t244796; t244796 = ({ const Value t244797 = get(self, NM(3774), SITE(157825)); if (t244797.none()) goto L244795; get(t244797, NM(1337), SITE(157826)); }); L244795: t244796; }); !t244798.none() ? t244798 : null; });
}
// PX 148198
Value f17256(Value X_97847, Value d_97848, Value x02_97821, Value s2_97815, Value sc_97822, Value m3_97808) { 
return add(x02_97821, Value(({ double t245632 = (num(X_97847) - num(s2_97815)); (t245632 * f17255(d_97848, m3_97808)); })));
}
Value w17256(const Call& c) { (void)c; const Value x02_97821 = c.fn->held_()[0]; const Value s2_97815 = c.fn->held_()[1]; const Value sc_97822 = c.fn->held_()[2]; const Value m3_97808 = c.fn->held_()[3]; return Value(f17256(c[0], c[1], x02_97821, s2_97815, sc_97822, m3_97808)); }
// news 149389
Value w17369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t247135 = ({ Value t247134 = get(get(self, NM(179), SITE(160051)), NM(410), SITE(160052)); equal(t247134, Value(G.LIVE2_1441)); }); !t247135 ? Value(t247135) : get(self, NM(2241), SITE(160053)); }))) {
{
Value w_98431 = get(self, NM(2241), SITE(160054));
(void)({ Value t247136 = get(w_98431, NM(929), SITE(160055)); f1748(t247136, Value(function(w17370, "", 1, {w_98431}, 2)), undefined, undefined); });
}
}
return undefined;
}
// thirsty 149851
Value w17416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_98588 = c[0]; 
Value n3_98589 = ({ const Value t247806 = get(self, NM(119), SITE(160927)); ({ const Value t247807[] = {get(self, NM(1754), SITE(160928)), TX(40)}; invoke(t247806, NM(398), SITE(160929), t247807, uint32_t(2)); }); }); Value dry6_98590 = ({ Value t247809; t247809 = ({ const Value t247811 = get(({ const Value t247810 = get(self, NM(3524), SITE(160930)); invoke(t247810, NM(3806), SITE(160931), nullptr, uint32_t(0)); }), NM(2327), SITE(160932)); if (t247811.none()) goto L247808; get(t247811, NM(441), SITE(160933)); }); L247808: t247809; });
return (truthy(n3_98589) ? listed({(truthy(dry6_98590) ? glue({TX(14278), ({ const Value t247812[] = {Value(({ Value t247813 = get(n3_98589, NM(77), SITE(160934)); (num(t247813) - num(get(self, NM(1754), SITE(160935)))); }))}; call(d_98588, undefined, t247812, uint32_t(1)); })}) : glue({TX(14279), ({ const Value t247814[] = {Value(({ Value t247815 = get(n3_98589, NM(77), SITE(160936)); (num(t247815) - num(get(self, NM(1754), SITE(160937)))); }))}; call(d_98588, undefined, t247814, uint32_t(1)); })})), (truthy(dry6_98590) ? TX(4967) : TX(2))}) : null);
}
// mix16 150300
Value w17470(const Call& c) { (void)c;     Value a2_98836 = c[0]; Value b_98837 = c[1]; Value u_98838 = c[2]; 
return add(a2_98836, Value(((num(b_98837) - num(a2_98836)) * num(u_98838))));
}
// still12 150313
Value w17472(const Call& c) { (void)c;      
return Value(false);
}
// name 150513
Value w17492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_98907 = c[0]; 
if (!truthy(code_98907)) {
return TX(2);
}
if (truthy(({ const Value t248758 = code_98907; ({ const Value t248759[] = {TX(1)}; invoke(t248758, NM(277), SITE(161912), t248759, uint32_t(1)); }); }))) {
return ({ const Value t248763 = ({ const Value t248761 = ({ const Value t248760[] = {code_98907}; call(G.codes_4546, undefined, t248760, uint32_t(1)); }); ({ const Value t248762[] = {Value(function(w17493, "", 1, {self}, 2))}; invoke(t248761, NM(16), SITE(161913), t248762, uint32_t(1)); }); }); ({ const Value t248764[] = {TX(14339)}; invoke(t248763, NM(17), SITE(161914), t248764, uint32_t(1)); }); });
}
if (equal(element(code_98907, 0.0), TX(572))) {
return ({ const Value t248771 = ({ Value t248768 = ({ const Value t248765 = self; invoke(t248765, NM(3846), SITE(161915), nullptr, uint32_t(0)); }); element(t248768, num(({ const Value t248766 = code_98907; ({ const Value t248767[] = {Value(1.0)}; invoke(t248766, NM(211), SITE(161916), t248767, uint32_t(1)); }); }))); }); truthy(t248771) ? t248771 : glue({TX(14340), Value((num(({ const Value t248769 = code_98907; ({ const Value t248770[] = {Value(1.0)}; invoke(t248769, NM(211), SITE(161917), t248770, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_98908 = num(element(code_98907, 1.0)); Value d_98909 = element(code_98907, 2.0);
return (truthy(element(listed({TX(14345), TX(14345), TX(14346), TX(14346)}), n3_98908)) ? glue({((n3_98908 < 2.0) ? TX(14341) : TX(14342)), TX(14343), (truthy(Jmod(n3_98908, 2.0)) ? (equal(d_98909, TX(1372)) ? TX(790) : TX(2724)) : (equal(d_98909, TX(1372)) ? TX(12) : TX(9)))}) : glue({TX(14344), Value((n3_98908 + 1.0)), d_98909}));
}
// side7 150568
bool f17501(Value c2_98934, Value p_98926) { 
return (!equal(element(c2_98934, 0.0), TX(1433)) || ({ double t248913 = std::fabs(num(({ const Value t248908 = ({ Value t248907 = get(p_98926, NM(3847), SITE(162048)); element(t248907, num(({ const Value t248905 = c2_98934; ({ const Value t248906[] = {Value(1.0), Value((-1.0))}; invoke(t248905, NM(211), SITE(162049), t248906, uint32_t(2)); }); }))); }); !t248908.none() ? t248908 : Value(0.0); }))); (t248913 >= std::fabs(num(({ const Value t248912 = ({ Value t248911 = get(p_98926, NM(3847), SITE(162050)); element(t248911, double(i32(num(({ const Value t248909 = c2_98934; ({ const Value t248910[] = {Value(1.0), Value((-1.0))}; invoke(t248909, NM(211), SITE(162051), t248910, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t248912.none() ? t248912 : Value(0.0); })))); }));
}
Value w17501(const Call& c) { (void)c; const Value p_98926 = c.fn->held_()[0]; return Value(f17501(c[0], p_98926)); }
// none 152268
Value w17788(const Call& c) { (void)c;      
return TX(15329);
}
// function 152312
Value w17800(const Call& c) { (void)c;     Value x_99278 = c[0]; 
return Value(equal(get(get(get(x_99278, NM(77), SITE(162600)), NM(1983), SITE(162601)), NM(75), SITE(162602)), TX(2964)));
}
// function 153080
Value w17953(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_99554 = c.fn->held_()[0];  Value x_99556 = c[0]; 
return made(SHAPE(781), {get(({ Value t249782 = G.FAULTS_4632; element(t249782, get(x_99556, NM(181), SITE(162908))); }), NM(907), SITE(162909)), get(({ const Value t249783[] = {get(x_99556, NM(181), SITE(162910)), get(car3_99554, NM(110), SITE(162911))}; call(G.faultOf_4642, undefined, t249783, uint32_t(2)); }), NM(128), SITE(162912))});
}
// fuelBill 153119
Value w17962(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99573 = c[0]; Value car3_99574 = c[1]; Value km_99575 = c[2]; Value land_99576 = c[3]; 
return Value(Jround(({ double t249845 = ((num(km_99575) * num(({ const Value t249843[] = {get(car3_99574, NM(110), SITE(162944))}; call(G.thirst_4748, undefined, t249843, uint32_t(1)); }))) / 100.0); (t249845 * num(({ const Value t249844[] = {s2_99573, land_99576}; call(G.fuelPrice_4747, undefined, t249844, uint32_t(2)); }))); })));
}
// function 153447
Value w18000(const Call& c) { (void)c;     Value c3_99632 = c[0]; 
return Value(f4984(c3_99632, undefined, undefined));
}
// title 153501
Value w18013(const Call& c) { (void)c;      
return TX(15384);
}
// tuneLimits 154791
Value w18225(const Call& c) { (void)c;     Value car3_100061 = c[0]; 
return made(SHAPE(2483), {listed({Value(0.8), Value((truthy(get(get(car3_100061, NM(531), SITE(164151)), NM(1913), SITE(164152))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t251388 = get(get(car3_100061, NM(531), SITE(164153)), NM(2050), SITE(164154)); !truthy(t251388) ? t251388 : Value(less(({ const Value t251387 = get(car3_100061, NM(676), SITE(164155)); truthy(t251387) ? t251387 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t251389 = get(car3_100061, NM(1921), SITE(164156)); truthy(t251389) ? t251389 : Value(1.0); }), ({ const Value t251390 = get(car3_100061, NM(1921), SITE(164157)); truthy(t251390) ? t251390 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// function 155622
Value w18288(const Call& c) { (void)c;     Value x_100197 = c[0]; Value y_100198 = c[1]; 
return Value(({ Value t251830 = ({ const Value t251828 = get(y_100198, NM(3896), SITE(164681)); !t251828.none() ? t251828 : Value(1000000000.0); }); (num(t251830) - num(({ const Value t251829 = get(x_100197, NM(3896), SITE(164682)); !t251829.none() ? t251829 : Value(1000000000.0); }))); }));
}
// slip 155673
Value w18312(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100252 = c[0]; 
Value p_100253 = get(s2_100252, NM(1993), SITE(164950));
if (truthy(get(p_100253, NM(412), SITE(164951)))) {
return made(SHAPE(2518), {TX(2748), get(p_100253, NM(64), SITE(164952)), ({ const Value t252149 = ({ const Value t252147 = ({ Arr* t252143 = array(2); t252143->push(({ Value t252145; t252145 = ({ const Value t252146 = get(p_100253, NM(2078), SITE(164953)); if (t252146.none()) goto L252144; get(t252146, NM(122), SITE(164954)); }); L252144: t252145; })); spread(t252143, get(p_100253, NM(246), SITE(164955))); Value{t252143}; }); ({ const Value t252148[] = {global(NM(501), SITE(164956))}; invoke(t252147, NM(52), SITE(164957), t252148, uint32_t(1)); }); }); ({ const Value t252150[] = {TX(197)}; invoke(t252149, NM(17), SITE(164958), t252150, uint32_t(1)); }); }), (looseEqual(get(p_100253, NM(1972), SITE(164961)), null) ? null : made(SHAPE(2519), {get(p_100253, NM(1972), SITE(164959)), get(p_100253, NM(2077), SITE(164960))})), ({ Arr* t252151 = array(4); t252151->push(listed({TX(15917), ({ const Value t252152[] = {get(p_100253, NM(337), SITE(164962))}; call(G.kms_4854, undefined, t252152, uint32_t(1)); })})); spread(t252151, (truthy(get(p_100253, NM(302), SITE(164967))) ? listed({listed({TX(15918), ({ const Value t252153[] = {get(p_100253, NM(302), SITE(164963))}; call(G.kms_4854, undefined, t252153, uint32_t(1)); })})}) : (({ Value t252155 = get(p_100253, NM(80), SITE(164965)); less(t252155, add(get(p_100253, NM(337), SITE(164966)), Value(0.5)), 1); }) ? listed({listed({TX(15919), ({ const Value t252154[] = {get(p_100253, NM(80), SITE(164964))}; call(G.kms_4854, undefined, t252154, uint32_t(1)); })})}) : Value(array())))); spread(t252151, ({ const Value t252157 = ({ const Value t252156 = get(p_100253, NM(2046), SITE(164968)); truthy(t252156) ? t252156 : Value(array()); }); ({ const Value t252158[] = {Value(function(w18313, "", 1, {}, 2))}; invoke(t252157, NM(16), SITE(164969), t252158, uint32_t(1)); }); })); spread(t252151, (truthy(({ const Value t252161 = get(p_100253, NM(1932), SITE(164973)); !truthy(t252161) ? t252161 : Value(!looseEqual(get(p_100253, NM(1972), SITE(164974)), null)); })) ? listed({listed({TX(15912), ({ const Value t252159[] = {get(p_100253, NM(1932), SITE(164970))}; call(G.kms_4854, undefined, t252159, uint32_t(1)); })}), listed({TX(15920), (truthy(get(p_100253, NM(1122), SITE(164972))) ? add(TX(4796), ({ const Value t252160[] = {get(p_100253, NM(1122), SITE(164971))}; call(G.money_4599, undefined, t252160, uint32_t(1)); })) : TX(15921))})}) : Value(array()))); Value{t252151}; }), get(p_100253, NM(1218), SITE(164975)), ({ const Value t252162 = G.ROADDO_4740; ({ const Value t252163[] = {Value(function(w18314, "", 1, {p_100253}, 2))}; invoke(t252162, NM(16), SITE(164976), t252163, uint32_t(1)); }); }), listed({made(SHAPE(708), {TX(2), TX(2), listed({({ const Value t252164[] = {(truthy(get(p_100253, NM(1997), SITE(164977))) ? TX(15922) : TX(15923)), listed({TX(2415)}), made(SHAPE(2510), {Value(true)})}; call(G.ch_4856, undefined, t252164, uint32_t(3)); })})})})});
}
return made(SHAPE(2520), {TX(2748), (truthy(get(p_100253, NM(2122), SITE(164979))) ? TX(15924) : get(p_100253, NM(64), SITE(164978))), ({ const Value t252168 = ({ const Value t252166 = ({ Arr* t252165 = array(2); t252165->push(get(p_100253, NM(2132), SITE(164980))); spread(t252165, get(p_100253, NM(1726), SITE(164981))); Value{t252165}; }); ({ const Value t252167[] = {global(NM(501), SITE(164982))}; invoke(t252166, NM(52), SITE(164983), t252167, uint32_t(1)); }); }); ({ const Value t252169[] = {TX(197)}; invoke(t252168, NM(17), SITE(164984), t252169, uint32_t(1)); }); }), ({ Arr* t252170 = array(2); spread(t252170, ({ const Value t252172 = ({ const Value t252171 = get(p_100253, NM(2046), SITE(164985)); truthy(t252171) ? t252171 : Value(array()); }); ({ const Value t252173[] = {Value(function(w18315, "", 1, {}, 2))}; invoke(t252172, NM(16), SITE(164986), t252173, uint32_t(1)); }); })); spread(t252170, (less(({ Value t252179; t252179 = ({ const Value t252180 = get(p_100253, NM(2046), SITE(164989)); if (t252180.none()) goto L252178; lengthOf(t252180, SITE(164990)); }); L252178: t252179; }), Value(1.0), 1) ? listed({listed({TX(15925), ({ const Value t252174[] = {({ const Value t252175[] = {({ const Value t252176 = get(p_100253, NM(2046), SITE(164987)); ({ const Value t252177[] = {Value(function(w18316, "", 1, {}, 2))}; invoke(t252176, NM(16), SITE(164988), t252177, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t252175, uint32_t(1)); })}; call(G.plus_4678, undefined, t252174, uint32_t(1)); })})}) : Value(array()))); Value{t252170}; }), get(p_100253, NM(1912), SITE(164991)), listed({made(SHAPE(708), {TX(2), ({ const Value t252186 = ({ Value t252182; t252182 = ({ const Value t252185 = ({ const Value t252183 = get(s2_100252, NM(2035), SITE(164992)); ({ const Value t252184[] = {Value((-1.0))}; invoke(t252183, NM(53), SITE(164993), t252184, uint32_t(1)); }); }); if (t252185.none()) goto L252181; get(t252185, NM(122), SITE(164994)); }); L252181: t252182; }); truthy(t252186) ? t252186 : TX(2); }), listed({({ const Value t252187[] = {TX(15923), listed({TX(2415)}), made(SHAPE(2510), {Value(true)})}; call(G.ch_4856, undefined, t252187, uint32_t(3)); })})})})});
}
// function 155712
Value w18356(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100278 = c.fn->held_()[0]; const Value c2_100281 = c.fn->held_()[1]; const Value m3_100326 = c.fn->held_()[2];  Value h4_100327 = c[0]; 
Value q2_100328 = ({ const Value t252580[] = {s2_100278, c2_100281, h4_100327}; call(G.mixJob_4794, undefined, t252580, uint32_t(3)); });
return ({ const Value t252581[] = {glue({({ const Value t252582[] = {m3_100326}; call(G.cap3_4673, undefined, t252582, uint32_t(1)); }), TX(3538), (equal(h4_100327, TX(2880)) ? TX(16026) : element(({ const Value t252583 = get(element(G.HANDS_4644, h4_100327), NM(64), SITE(165372)); ({ const Value t252584[] = {TX(197)}; invoke(t252583, NM(20), SITE(165373), t252584, uint32_t(1)); }); }), 0.0))}), listed({TX(4533), get(c2_100281, NM(49), SITE(165374)), m3_100326, h4_100327}), made(SHAPE(716), {get(q2_100328, NM(525), SITE(165375)), Value((equal(h4_100327, TX(2880)) ? 1.0 : 0.0)), ({ const Value t252586 = glue({(equal(m3_100326, TX(14572)) ? glue({TX(2827), ({ const Value t252585[] = {Value((f4984(c2_100281, undefined, undefined) * 0.006))}; call(G.sec5_4601, undefined, t252585, uint32_t(1)); }), TX(16027)}) : TX(16028)), TX(197), (equal(h4_100327, TX(2880)) ? (truthy(get(c2_100281, NM(1922), SITE(165377))) ? TX(16029) : glue({TX(16030), Value(Jround((num(get(q2_100328, NM(916), SITE(165376))) * 100.0))), TX(16031)})) : TX(2))}); invoke(t252586, NM(1056), SITE(165378), nullptr, uint32_t(0)); }), (truthy(({ const Value t252592[] = {s2_100278, c2_100281}; call(G.ready6_4711, undefined, t252592, uint32_t(2)); })) ? (truthy(({ const Value t252591 = ({ const bool t252590 = equal(({ Value t252588; t252588 = ({ const Value t252589 = get(c2_100281, NM(588), SITE(165379)); if (t252589.none()) goto L252587; get(t252589, NM(135), SITE(165380)); }); L252587: t252588; }), m3_100326); !t252590 ? Value(t252590) : get(get(c2_100281, NM(588), SITE(165381)), NM(1215), SITE(165382)); }); !truthy(t252591) ? t252591 : get(get(c2_100281, NM(588), SITE(165383)), NM(2341), SITE(165384)); })) ? TX(15511) : TX(2)) : TX(3093))})}; call(G.ch_4856, undefined, t252581, uint32_t(3)); });
}
// one8 155746
Value f18368(Value v_100351, Value n3_100352, Value c2_100348, Value now4_100349, Value s2_100346) { Globals& G = *now_; 
return ({ const Value t252652[] = {n3_100352, listed({TX(766), get(c2_100348, NM(49), SITE(165449)), v_100351}), made(SHAPE(2540), {({ const Value t252653[] = {get(c2_100348, NM(110), SITE(165450)), v_100351}; call(G.sprayPrice_4690, undefined, t252653, uint32_t(2)); }), v_100351, (equal(v_100351, now4_100349) ? TX(15447) : (truthy(({ const Value t252656 = get(c2_100348, NM(1914), SITE(165451)); truthy(t252656) ? t252656 : Value(({ Value t252655 = get(c2_100348, NM(924), SITE(165452)); less(t252655, ({ const Value t252654[] = {s2_100346}; call(G.stamp2_4713, undefined, t252654, uint32_t(1)); }), 1); })); })) ? TX(2811) : TX(2)))})}; call(G.ch_4856, undefined, t252652, uint32_t(3)); });
}
// market 155755
Value w18377(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100367 = c[0]; Value id_100368 = c[1]; 
Value l_100369 = ({ const Value t252689 = get(s2_100367, NM(1729), SITE(165474)); ({ const Value t252690[] = {Value(function(w18378, "", 1, {id_100368}, 2))}; invoke(t252689, NM(355), SITE(165475), t252690, uint32_t(1)); }); });
if (!truthy(l_100369)) {
return made(SHAPE(2543), {TX(3634), TX(3646), ({ Value t252692 = listed({TX(16052), TX(16053), TX(16054), TX(16055)}); element(t252692, ({ const Value t252691[] = {s2_100367}; call(G.tier_4769, undefined, t252691, uint32_t(1)); })); }), G.SCREENS_4859, ({ Arr* t252693 = array(3); spread(t252693, ({ const Value t252697 = ({ const Value t252695 = ({ Arr* t252694 = array(1); spread(t252694, get(s2_100367, NM(1729), SITE(165476))); Value{t252694}; }); ({ const Value t252696[] = {Value(function(w18379, "", 2, {}, 2))}; invoke(t252695, NM(67), SITE(165477), t252696, uint32_t(1)); }); }); ({ const Value t252698[] = {Value(function(w18380, "", 1, {s2_100367}, 2))}; invoke(t252697, NM(16), SITE(165478), t252698, uint32_t(1)); }); })); t252693->push(made(SHAPE(705), {TX(2), listed({made(SHAPE(2526), {TX(16045), listed({TX(16044)}), TX(16056)})})})); t252693->push(made(SHAPE(733), {Value(1.0), TX(16057), (truthy(({ const Value t252704 = lengthOf(get(s2_100367, NM(2031), SITE(165483)), SITE(165484)); !truthy(t252704) ? t252704 : Value(!truthy(get(s2_100367, NM(2026), SITE(165485)))); })) ? glue({TX(15969), ({ const Value t252699[] = {({ const Value t252700 = global(NM(14), SITE(165479)); ({ Arr* t252701 = array(1); spread(t252701, ({ const Value t252702 = get(s2_100367, NM(2031), SITE(165480)); ({ const Value t252703[] = {Value(function(w18381, "", 1, {}, 2))}; invoke(t252702, NM(16), SITE(165481), t252703, uint32_t(1)); }); })); const Value t252701r = invoke(t252700, NM(287), SITE(165482), t252701->a, uint32_t(t252701->n)); keep(t252701); t252701r; }); })}; call(G.money_4599, undefined, t252699, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_100367, NM(2026), SITE(165488))) ? glue({TX(16058), ({ const Value t252705[] = {get(get(s2_100367, NM(2026), SITE(165486)), NM(110), SITE(165487))}; call(G.a_4628, undefined, t252705, uint32_t(1)); }), TX(16059)}) : TX(16060)), (truthy(({ const Value t252708 = get(s2_100367, NM(2026), SITE(165491)); truthy(t252708) ? t252708 : get(s2_100367, NM(2025), SITE(165492)); })) ? Value(array()) : ({ const Value t252706 = get(s2_100367, NM(2031), SITE(165489)); ({ const Value t252707[] = {Value(function(w18382, "", 2, {s2_100367}, 2))}; invoke(t252706, NM(472), SITE(165490), t252707, uint32_t(1)); }); }))})); Value{t252693}; })});
}
Value c2_100370 = get(l_100369, NM(930), SITE(165493)); Value clues_100371 = ({ const Value t252709 = get(l_100369, NM(1895), SITE(165494)); ({ const Value t252710[] = {Value(function(w18383, "", 1, {c2_100370}, 2))}; invoke(t252709, NM(16), SITE(165495), t252710, uint32_t(1)); }); }); Value k_100372 = get(l_100369, NM(2080), SITE(165496));
return made(SHAPE(2544), {TX(3634), glue({({ const Value t252711[] = {get(c2_100370, NM(110), SITE(165497))}; call(G.carName_4616, undefined, t252711, uint32_t(1)); }), TX(2680), get(({ Value t252712 = G.CARS4_4610; element(t252712, get(c2_100370, NM(110), SITE(165498))); }), NM(395), SITE(165499))}), glue({get(l_100369, NM(100), SITE(165500)), TX(197), (truthy(get(l_100369, NM(1200), SITE(165502))) ? glue({TX(16061), ({ const Value t252713[] = {get(l_100369, NM(1200), SITE(165501))}; call(G.money_4599, undefined, t252713, uint32_t(1)); }), TX(2801)}) : TX(2))}), get(c2_100370, NM(110), SITE(165503)), ({ const Value t252714[] = {c2_100370}; call(G.coatOf_4689, undefined, t252714, uint32_t(1)); }), get(l_100369, NM(49), SITE(165504)), (truthy(get(l_100369, NM(3888), SITE(165505))) ? TX(2) : TX(16062)), listed({listed({TX(16063), ({ const Value t252715[] = {get(l_100369, NM(517), SITE(165506))}; call(G.money_4599, undefined, t252715, uint32_t(1)); })}), listed({TX(16064), glue({({ const Value t252716[] = {get(({ Value t252717 = G.CARS4_4610; element(t252717, get(c2_100370, NM(110), SITE(165507))); }), NM(2011), SITE(165508))}; call(G.money_4599, undefined, t252716, uint32_t(1)); }), TX(2829), ({ const Value t252718[] = {get(({ Value t252719 = G.CARS4_4610; element(t252719, get(c2_100370, NM(110), SITE(165509))); }), NM(2015), SITE(165510))}; call(G.money_4599, undefined, t252718, uint32_t(1)); })})}), listed({TX(2692), glue({({ const Value t252720[] = {get(c2_100370, NM(110), SITE(165511)), get(get(c2_100370, NM(1695), SITE(165512)), NM(56), SITE(165513))}; call(G.tyreName_4630, undefined, t252720, uint32_t(2)); }), TX(2680), get(get(c2_100370, NM(1695), SITE(165514)), NM(12), SITE(165515)), TX(4815)})}), listed({TX(3653), ({ const Value t252721[] = {get(s2_100367, NM(885), SITE(165516))}; call(G.money_4599, undefined, t252721, uint32_t(1)); })})}), f5112(s2_100367, c2_100370), listed({TX(3634)}), listed({made(SHAPE(708), {TX(16065), ({ const Value t252740 = ({ Arr* t252722 = array(3); spread(t252722, (truthy(({ const Value t252723 = get(l_100369, NM(3888), SITE(165520)); truthy(t252723) ? t252723 : get(l_100369, NM(2079), SITE(165521)); })) ? (truthy(lengthOf(clues_100371, SITE(165518))) ? clues_100371 : listed({(truthy(get(l_100369, NM(2079), SITE(165517))) ? TX(15953) : TX(16066))})) : (truthy(get(l_100369, NM(3561), SITE(165519))) ? Value(array()) : listed({TX(16067)})))); spread(t252722, (truthy(get(l_100369, NM(3561), SITE(165529))) ? listed({(truthy(lengthOf(get(l_100369, NM(3561), SITE(165527)), SITE(165528))) ? ({ const Value t252728 = ({ const Value t252726 = ({ const Value t252724 = get(l_100369, NM(3561), SITE(165522)); ({ const Value t252725[] = {Value(function(w18384, "", 1, {c2_100370}, 2))}; invoke(t252724, NM(16), SITE(165523), t252725, uint32_t(1)); }); }); ({ const Value t252727[] = {global(NM(501), SITE(165524))}; invoke(t252726, NM(52), SITE(165525), t252727, uint32_t(1)); }); }); ({ const Value t252729[] = {TX(197)}; invoke(t252728, NM(17), SITE(165526), t252729, uint32_t(1)); }); }) : TX(16068))}) : Value(array()))); spread(t252722, (truthy(k_100372) ? listed({glue({get(({ Value t252730 = G.HANDS_4644; element(t252730, get(k_100372, NM(909), SITE(165530))); }), NM(64), SITE(165531)), TX(16069), ({ const Value t252731[] = {get(k_100372, NM(1839), SITE(165532))}; call(G.cond_4855, undefined, t252731, uint32_t(1)); }), TX(16070), ({ const Value t252732[] = {get(k_100372, NM(1846), SITE(165533))}; call(G.cond_4855, undefined, t252732, uint32_t(1)); }), TX(16071), ({ const Value t252733[] = {get(k_100372, NM(1918), SITE(165534))}; call(G.cond_4855, undefined, t252733, uint32_t(1)); }), TX(2762), (truthy(({ const Value t252739 = lengthOf(get(k_100372, NM(3889), SITE(165540)), SITE(165541)); truthy(t252739) ? t252739 : get(l_100369, NM(982), SITE(165542)); })) ? add(({ const Value t252737 = ({ const Value t252735 = ({ Arr* t252734 = array(2); spread(t252734, get(k_100372, NM(3889), SITE(165535))); spread(t252734, (truthy(get(l_100369, NM(982), SITE(165537))) ? listed({get(l_100369, NM(982), SITE(165536))}) : Value(array()))); Value{t252734}; }); ({ const Value t252736[] = {Value(function(w18385, "", 1, {c2_100370}, 2))}; invoke(t252735, NM(16), SITE(165538), t252736, uint32_t(1)); }); }); ({ const Value t252738[] = {TX(2762)}; invoke(t252737, NM(17), SITE(165539), t252738, uint32_t(1)); }); }), TX(2801)) : TX(16072))})}) : Value(array()))); Value{t252722}; }); ({ const Value t252741[] = {TX(197)}; invoke(t252740, NM(17), SITE(165543), t252741, uint32_t(1)); }); }), listed({({ const Value t252742[] = {TX(16073), listed({TX(16074), get(l_100369, NM(49), SITE(165544))}), made(SHAPE(718), {TX(16062), (truthy(get(l_100369, NM(3888), SITE(165545))) ? TX(16075) : TX(2))})}; call(G.ch_4856, undefined, t252742, uint32_t(3)); }), ({ const Value t252743[] = {TX(16076), listed({TX(16077), get(l_100369, NM(49), SITE(165546))}), made(SHAPE(714), {Value(1.0), TX(16078), (truthy(get(l_100369, NM(2079), SITE(165547))) ? TX(15429) : TX(2))})}; call(G.ch_4856, undefined, t252743, uint32_t(3)); }), ({ const Value t252744[] = {TX(16079), listed({TX(13734), get(l_100369, NM(49), SITE(165548)), TX(2884)}), made(SHAPE(713), {Value(50.0), TX(16080), (truthy(k_100372) ? TX(15430) : TX(2))})}; call(G.ch_4856, undefined, t252744, uint32_t(3)); }), ({ const Value t252745[] = {TX(16081), listed({TX(13734), get(l_100369, NM(49), SITE(165549)), TX(2886)}), made(SHAPE(713), {Value(140.0), TX(15961), (truthy(k_100372) ? TX(15430) : TX(2))})}; call(G.ch_4856, undefined, t252745, uint32_t(3)); })})}), made(SHAPE(708), {TX(16082), ({ const Value t252746[] = {s2_100367, c2_100370}; call(G.toRace_4716, undefined, t252746, uint32_t(2)); }), Value(array())}), made(SHAPE(705), {TX(16083), ({ Arr* t252747 = array(3); t252747->push(({ const Value t252748[] = {TX(16084), listed({TX(4584), get(l_100369, NM(49), SITE(165550))}), made(SHAPE(718), {TX(16085), (truthy(get(l_100369, NM(2081), SITE(165551))) ? TX(15431) : TX(2))})}; call(G.ch_4856, undefined, t252748, uint32_t(3)); })); t252747->push(({ const Value t252749[] = {TX(16086), listed({TX(4586), get(l_100369, NM(49), SITE(165552))}), made(SHAPE(2545), {get(l_100369, NM(517), SITE(165553)), Value(true), (less(lengthOf(get(s2_100367, NM(1391), SITE(165554)), SITE(165555)), Value(4.0), 3) ? TX(16087) : TX(2))})}; call(G.ch_4856, undefined, t252749, uint32_t(3)); })); spread(t252747, (less(get(l_100369, NM(517), SITE(165566)), Value(12000.0), 3) ? listed({({ const Value t252750[] = {TX(16088), listed({TX(4587), get(l_100369, NM(49), SITE(165556))}), made(SHAPE(713), {({ const Value t252751[] = {Value((num(get(l_100369, NM(517), SITE(165557))) * 0.35))}; call(G.round52_4600, undefined, t252751, uint32_t(1)); }), glue({TX(16089), ({ const Value t252752[] = {Value((({ Value t252754 = get(l_100369, NM(517), SITE(165558)); (num(t252754) - num(({ const Value t252753[] = {Value((num(get(l_100369, NM(517), SITE(165559))) * 0.35))}; call(G.round52_4600, undefined, t252753, uint32_t(1)); }))); }) * 0.006))}; call(G.money_4599, undefined, t252752, uint32_t(1)); }), TX(16090)}), (less(get(s2_100367, NM(64), SITE(165565)), Value(40.0), 0) ? TX(16091) : (truthy(get(s2_100367, NM(1959), SITE(165564))) ? TX(16092) : (({ Value t252756 = get(get(s2_100367, NM(1925), SITE(165562)), NM(3890), SITE(165563)); less(t252756, ({ const Value t252755[] = {s2_100367}; call(G.stamp2_4713, undefined, t252755, uint32_t(1)); }), 1); }) ? TX(15520) : (less(lengthOf(get(s2_100367, NM(1391), SITE(165560)), SITE(165561)), Value(4.0), 3) ? TX(16087) : TX(2)))))})}; call(G.ch_4856, undefined, t252750, uint32_t(3)); })}) : Value(array()))); Value{t252747}; })})})});
}
// people 155761
Value w18386(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100383 = c[0]; 
return made(SHAPE(2543), {TX(3647), TX(3649), ({ Value t252792 = listed({TX(16099), TX(16100), TX(16101), TX(16102)}); element(t252792, ({ const Value t252791[] = {s2_100383}; call(G.tier_4769, undefined, t252791, uint32_t(1)); })); }), G.SCREENS_4859, ({ const Value t252795 = ({ const Value t252793 = global(NM(50), SITE(165619)); ({ const Value t252794[] = {G.RIVALS_4663}; invoke(t252793, NM(51), SITE(165620), t252794, uint32_t(1)); }); }); ({ const Value t252796[] = {Value(function(w18387, "", 1, {s2_100383}, 2))}; invoke(t252795, NM(16), SITE(165621), t252796, uint32_t(1)); }); })});
}
// function 155775
Value w18396(const Call& c) { Globals& G = *now_; (void)c;     const Value t252875 = listOf(c[0]); Value k_100400 = element(t252875, 0.0); Value v_100401 = element(t252875, 1.0); 
return listed({({ const Value t252876[] = {k_100400}; call(G.cap3_4673, undefined, t252876, uint32_t(1)); }), ({ const Value t252877[] = {v_100401}; call(G.money_4599, undefined, t252877, uint32_t(1)); })});
}
// css9 156359
Value w18488(const Call& c) { (void)c;     Value c2_100614 = c[0]; Value t253491 = c[1]; if (t253491.undef()) t253491 = Value(1.0); Value a2_100615 = t253491; 
return glue({TX(85), element(c2_100614, 0.0), TX(1), element(c2_100614, 1.0), TX(1), element(c2_100614, 2.0), TX(1), a2_100615, TX(21)});
}
// function 156710
Value w18501(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100628 = c.fn->held_()[0]; const Value B12_100630 = c.fn->held_()[1]; const Value on13_100629 = c.fn->held_()[2];  Value m3_100631 = c[0]; Value n3_100632 = c[1]; 
return ({ const Value t253514 = get(c2_100628, NM(221), SITE(166505)); ({ const Value t253515[] = {({ const Value t253516 = c2_100628; ({ const Value t253517[] = {m3_100631}; invoke(t253516, NM(83), SITE(166506), t253517, uint32_t(1)); }); }), Value((num(B12_100630) - ({ double t253518 = (G.HIGH5_4890 - 0.34); (t253518 * num(get(get(c2_100628, NM(2205), SITE(166507)), NM(135), SITE(166508)))); }))), Value(function(w18502, "", 1, {on13_100629, n3_100632}, 2))}; invoke(t253514, NM(53), SITE(166509), t253515, uint32_t(3)); }); });
}
// function 158010
Value w18682(const Call& c) { (void)c;     Value p2_101057 = c[0]; 
(void)({ const Value t254581 = p2_101057; ({ const Value t254582[] = {TX(16307), TX(3992), TX(16308), Value(0.014)}; invoke(t254581, NM(217), SITE(167423), t254582, uint32_t(4)); }); });
(void)({ const Value t254583 = p2_101057; ({ const Value t254584[] = {TX(16309), Value(0.0), TX(3992), Value(0.05)}; invoke(t254583, NM(217), SITE(167424), t254584, uint32_t(4)); }); });
(void)({ const Value t254585 = p2_101057; ({ const Value t254586[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16310), Value(1.0)}; invoke(t254585, NM(126), SITE(167425), t254586, uint32_t(6)); }); });
(void)({ const Value t254587 = p2_101057; ({ const Value t254588[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2445)}; invoke(t254587, NM(126), SITE(167426), t254588, uint32_t(5)); }); });
(void)({ const Value t254589 = p2_101057; ({ const Value t254590[] = {TX(16311), Value((-0.19)), Value(0.012), Value(0.024), TX(16312)}; invoke(t254589, NM(122), SITE(167427), t254590, uint32_t(5)); }); });
(void)({ const Value t254591 = p2_101057; ({ const Value t254592[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16313), Value(1.0), Value(0.01)}; invoke(t254591, NM(126), SITE(167428), t254592, uint32_t(7)); }); });
(void)({ const Value t254593 = p2_101057; ({ const Value t254594[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(3988)}; invoke(t254593, NM(126), SITE(167429), t254594, uint32_t(5)); }); });
(void)({ const Value t254595 = p2_101057; ({ const Value t254596[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4001)}; invoke(t254595, NM(126), SITE(167430), t254596, uint32_t(5)); }); });
(void)({ const Value t254597 = p2_101057; ({ const Value t254598[] = {Value(0.13), Value(0.035), Value(0.012), TX(1661)}; invoke(t254597, NM(112), SITE(167431), t254598, uint32_t(4)); }); });
(void)({ const Value t254599 = p2_101057; ({ const Value t254600[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2445), TX(4068), Value(0.008)}; invoke(t254599, NM(126), SITE(167432), t254600, uint32_t(7)); }); });
(void)({ const Value t254601 = p2_101057; ({ const Value t254602[] = {TX(8457), Value(0.055), Value(0.158), Value(0.016), TX(3825)}; invoke(t254601, NM(122), SITE(167433), t254602, uint32_t(5)); }); });
return undefined;
}
// function 158606
Value w18805(const Call& c) { (void)c;      
return Value(1.0);
}
// answer 158627
Value w18820(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_5070;
}
// DIM 158646
Value w18834(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_5016;
}
// function 159192
Value w18896(const Call& c) { (void)c;     Value e_101503 = c[0]; 
return get(e_101503, NM(135), SITE(168337));
}
// cold2 159276
Value w18905(const Call& c) { Globals& G = *now_; (void)c;     Value p_101525 = c[0]; Value t_101526 = c[1]; Value t255791 = c[2]; if (t255791.undef()) t255791 = Value(object()); Value s2_101527 = t255791; 
(void)({ const Value t255792 = p_101525; ({ const Value t255793[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t255792, NM(315), SITE(168387), t255793, uint32_t(3)); }); });
(void)({ const Value t255794 = p_101525; ({ const Value t255795[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t255796 = p_101525; ({ const Value t255797[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(16437)}), listed({Value(0.35), TX(16438)}), listed({Value(1.0), TX(16439)})}; invoke(t255796, NM(236), SITE(168388), t255797, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t255794, NM(126), SITE(168389), t255795, uint32_t(7)); }); });
(void)({ const Value t255798 = p_101525; ({ const Value t255799[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK12_5033, Value(0.01)}; invoke(t255798, NM(183), SITE(168390), t255799, uint32_t(3)); }); });
for (Walk t255800(listed({Value(0.62), Value(0.92)})); t255800.next();) { Value y_101528 = t255800.now();
(void)({ const Value t255801 = p_101525; ({ const Value t255802[] = {Value(0.05), y_101528, Value(0.025), Value(0.16), TX(4230), Value(1.0), Value(0.01)}; invoke(t255801, NM(126), SITE(168391), t255802, uint32_t(7)); }); });
}
if (truthy(get(s2_101527, NM(371), SITE(168392)))) {
{
(void)({ const Value t255803 = p_101525; ({ const Value t255804[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(16440), Value(1.0), Value(0.01)}; invoke(t255803, NM(126), SITE(168393), t255804, uint32_t(7)); }); });
(void)({ const Value t255805 = p_101525; ({ const Value t255806[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t255805, NM(314), SITE(168394), t255806, uint32_t(5)); }); });
for (Walk t255807(listed({Value(0.3), Value(0.55)})); t255807.next();) { Value y_101529 = t255807.now();
(void)({ const Value t255808 = p_101525; ({ const Value t255809[] = {listed({listed({Value(0.04), y_101529}), listed({Value(0.51), y_101529})}), TX(4044), Value(0.008)}; invoke(t255808, NM(183), SITE(168395), t255809, uint32_t(3)); }); });
}
(void)({ const Value t255810 = p_101525; ({ const Value t255811[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(3823)}; invoke(t255810, NM(126), SITE(168396), t255811, uint32_t(5)); }); });
(void)({ const Value t255812 = p_101525; ({ const Value t255813[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(16441)}; invoke(t255812, NM(126), SITE(168397), t255813, uint32_t(5)); }); });
(void)({ const Value t255814 = p_101525; ({ const Value t255815[] = {Value(0.36), Value(0.55), Value(function(w18906, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t255814, NM(431), SITE(168398), t255815, uint32_t(5)); }); });
(void)({ const Value t255816 = p_101525; ({ const Value t255817[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4177)}; invoke(t255816, NM(126), SITE(168399), t255817, uint32_t(5)); }); });
(void)({ const Value t255818 = p_101525; ({ const Value t255819[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(16442), Value(1.0), Value(0.01)}; invoke(t255818, NM(126), SITE(168400), t255819, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t255820 = p_101525; ({ const Value t255821[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4330), TX(3768), Value(0.0), Value(0.004)}; invoke(t255820, NM(126), SITE(168401), t255821, uint32_t(8)); }); });
(void)({ const Value t255822 = listed({TX(16443), TX(8456), TX(16444), TX(16445)}); ({ const Value t255823[] = {Value(function(w18907, "", 2, {p_101525}, 2))}; invoke(t255822, NM(21), SITE(168402), t255823, uint32_t(1)); }); });
(void)({ const Value t255824 = p_101525; ({ const Value t255825[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4245), Value(0.005)}; invoke(t255824, NM(183), SITE(168403), t255825, uint32_t(3)); }); });
(void)({ const Value t255826 = p_101525; ({ const Value t255827[] = {Value(0.27), Value(0.775), Value(0.014), TX(3896)}; invoke(t255826, NM(112), SITE(168404), t255827, uint32_t(4)); }); });
(void)({ const Value t255828 = listed({listed({TX(1735), Value(0.36), Value(1.12), TX(1622)}), listed({TX(3896), Value(0.3), Value(1.06), TX(5144)}), listed({TX(4236), Value(0.42), Value(1.02), TX(1396)})}); ({ const Value t255829[] = {Value(function(w18908, "", 1, {p_101525}, 2))}; invoke(t255828, NM(21), SITE(168405), t255829, uint32_t(1)); }); });
(void)({ const Value t255830 = p_101525; ({ const Value t255831[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(16446), TX(4177), Value(0.0), Value(0.012)}; invoke(t255830, NM(126), SITE(168406), t255831, uint32_t(8)); }); });
(void)({ const Value t255832 = p_101525; ({ const Value t255833[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(880), {Value(1.0)})}; invoke(t255832, NM(930), SITE(168407), t255833, uint32_t(5)); }); });
(void)({ const Value t255834 = p_101525; ({ const Value t255835[] = {Value(0.18), Value(0.335), Value(0.012), TX(16447)}; invoke(t255834, NM(112), SITE(168408), t255835, uint32_t(4)); }); });
return undefined;
}
// dim12 159730
Value f18928(Value c2_101592, Value d_101588) { Globals& G = *now_; 
return ({ const Value t256059[] = {({ const Value t256060 = c2_101592; ({ const Value t256061[] = {Value(function(w18929, "", 1, {d_101588}, 2))}; invoke(t256060, NM(16), SITE(168525), t256061, uint32_t(1)); }); })}; call(G.css11_5019, undefined, t256059, uint32_t(1)); });
}
// play 160679
Value w19109(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102066 = c.fn->held_()[0];  Value c2_102067 = c[0]; 
const Value t257411 = c2_102067; needObject(t257411); Value P14_102068 = get(t257411, NM(633), SITE(169413)); Value G16_102069 = get(t257411, NM(425), SITE(169414)); Value v_102070 = ({ const Value t257412[] = {d_102066}; call(G.kin2_5087, undefined, t257412, uint32_t(1)); }); Value who4_102071 = (truthy(v_102070) ? TX(2795) : TX(2776)); double a2_102072 = ({ Value t257413 = add(get(P14_102068, NM(126), SITE(169415)), Value(0.35)); Jmin(num(t257413), (num(get(P14_102068, NM(300), SITE(169416))) - 2.0)); }); Value y_102073 = ({ const Value t257414[] = {TX(2880), Value((a2_102072 + 0.9))}; construct(G.Way2_4924, t257414, uint32_t(2)); }); Value z_102074 = ({ const Value t257415[] = {who4_102071, add(get(P14_102068, NM(300), SITE(169417)), Value(0.5))}; construct(G.Way2_4924, t257415, uint32_t(2)); });
(void)({ const Value t257416 = y_102073; ({ const Value t257417[] = {Value((-1.0))}; invoke(t257416, NM(644), SITE(169418), t257417, uint32_t(1)); }); });
Value L3_102075 = (truthy(v_102070) ? listed({TX(4365), TX(4368), TX(4373)}) : listed({TX(4370)}));
(void)({ const Value t257428 = ({ const Value t257426 = ({ const Value t257424 = ({ const Value t257422 = ({ const Value t257420 = ({ const Value t257418 = z_102074; ({ const Value t257419[] = {Value((a2_102072 + 1.5)), Value(1.6)}; invoke(t257418, NM(918), SITE(169419), t257419, uint32_t(2)); }); }); ({ const Value t257421[] = {Value((-1.0))}; invoke(t257420, NM(644), SITE(169420), t257421, uint32_t(1)); }); }); ({ const Value t257423[] = {TX(58), Value((truthy(v_102070) ? 3.4 : 4.2))}; invoke(t257422, NM(922), SITE(169421), t257423, uint32_t(2)); }); }); ({ const Value t257425[] = {(truthy(v_102070) ? TX(792) : TX(470)), Value(3.0)}; invoke(t257424, NM(922), SITE(169422), t257425, uint32_t(2)); }); }); ({ const Value t257427[] = {TX(816), Value(3.4)}; invoke(t257426, NM(922), SITE(169423), t257427, uint32_t(2)); }); }); invoke(t257428, NM(75), SITE(169424), nullptr, uint32_t(0)); });
Value out10_102076 = ({ const Value t257429[] = {TX(2880), Value((a2_102072 + 0.45))}; construct(G.Way2_4924, t257429, uint32_t(2)); });
(void)({ const Value t257438 = ({ const Value t257436 = ({ const Value t257434 = ({ const Value t257432 = ({ const Value t257430 = out10_102076; ({ const Value t257431[] = {Value(1.0)}; invoke(t257430, NM(644), SITE(169425), t257431, uint32_t(1)); }); }); ({ const Value t257433[] = {TX(762), Value(4.4)}; invoke(t257432, NM(922), SITE(169426), t257433, uint32_t(2)); }); }); ({ const Value t257435[] = {TX(988), Value(3.0)}; invoke(t257434, NM(922), SITE(169427), t257435, uint32_t(2)); }); }); ({ const Value t257437[] = {TX(941), Value(5.0)}; invoke(t257436, NM(922), SITE(169428), t257437, uint32_t(2)); }); }); invoke(t257438, NM(75), SITE(169429), nullptr, uint32_t(0)); });
double len2_102077 = (truthy(v_102070) ? 11.6 : 7.2);
return made(SHAPE(920), {Value(len2_102077), Value(function(w19110, "view", 1, {Value(a2_102072)}, 2)), ({ const Value t257439 = L3_102075; ({ const Value t257440[] = {Value(function(w19111, "", 2, {who4_102071}, 2))}; invoke(t257439, NM(16), SITE(169430), t257440, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), Value(len2_102077)})}), Value(function(w19112, "at", 1, {out10_102076, z_102074}, 2))});
}
// function 162302
Value w19236(const Call& c) { (void)c;     Value p2_102394 = c[0]; 
return ({ const Value t257988 = p2_102394; ({ const Value t257989[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t257988, NM(315), SITE(169817), t257989, uint32_t(3)); }); });
}
// quiet3 162873
Value w19355(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t258843[] = {G.soon_5191}; call(global(NM(1214), SITE(170538)), undefined, t258843, uint32_t(1)); });
(void)(G.until_5190 = Value(0.0));
(void)({ const Value t258844 = G.voice2_5189; invoke(t258844, NM(944), SITE(170539), nullptr, uint32_t(0)); });
return undefined;
}
// function 163156
Value w19392(const Call& c) { (void)c;   const Value v_102806 = c.fn->held_()[0]; const Value s2_102811 = c.fn->held_()[1]; const Value g_102809 = c.fn->held_()[2]; const Value p_102810 = c.fn->held_()[3];   
(void)({ const bool t259172 = true; set(v_102806, NM(928), Value(t259172), SITE(170821)); t259172; });
for (Walk t259173(listed({s2_102811, g_102809, p_102810})); t259173.next();) { Value q2_102817 = t259173.now();
{ try {
(void)({ Value t259176; t259176 = ({ const Value t259177 = q2_102817; if (t259177.none()) goto L259175; invoke(t259177, NM(3560), SITE(170822), nullptr, uint32_t(0)); }); L259175: t259176; });
}
 catch (Thrown& t259174) { (void)t259174; 
} }
}
return undefined;
}
// wideOf 163274
Value w19402(const Call& c) { Globals& G = *now_; (void)c;     Value x_102837 = c[0]; Value text2_102838 = c[1]; 
(void)({ const Value t259286 = ({ const Value t259285[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t259285, uint32_t(2)); }); set(x_102837, NM(24), t259286, SITE(170957)); t259286; });
Value all6_102839 = get(({ const Value t259287 = x_102837; ({ const Value t259288[] = {text2_102838}; invoke(t259287, NM(26), SITE(170958), t259288, uint32_t(1)); }); }), NM(27), SITE(170959));
if (less(all6_102839, Value(118.0), 0)) {
return Value(128.0);
}
Value w_102840 = ({ const Value t259289 = text2_102838; ({ const Value t259290[] = {TX(197)}; invoke(t259289, NM(20), SITE(170960), t259290, uint32_t(1)); }); });
double best2_102841 = 1000000000.0;
{ double i_102842 = 1.0;
for (; ({ double t259292 = i_102842; less(Value(t259292), lengthOf(w_102840, SITE(170961)), 0); }); (i_102842 = (i_102842 + 1.0))) {
(void)(best2_102841 = ({ double t259306 = best2_102841; Jmin(t259306, ({ Value t259305 = get(({ const Value t259293 = x_102837; ({ const Value t259294[] = {({ const Value t259297 = ({ const Value t259295 = w_102840; ({ const Value t259296[] = {Value(0.0), Value(i_102842)}; invoke(t259295, NM(211), SITE(170962), t259296, uint32_t(2)); }); }); ({ const Value t259298[] = {TX(197)}; invoke(t259297, NM(17), SITE(170963), t259298, uint32_t(1)); }); })}; invoke(t259293, NM(26), SITE(170964), t259294, uint32_t(1)); }); }), NM(27), SITE(170965)); Jmax(num(t259305), num(get(({ const Value t259299 = x_102837; ({ const Value t259300[] = {({ const Value t259303 = ({ const Value t259301 = w_102840; ({ const Value t259302[] = {Value(i_102842)}; invoke(t259301, NM(211), SITE(170966), t259302, uint32_t(1)); }); }); ({ const Value t259304[] = {TX(197)}; invoke(t259303, NM(17), SITE(170967), t259304, uint32_t(1)); }); })}; invoke(t259299, NM(26), SITE(170968), t259300, uint32_t(1)); }); }), NM(27), SITE(170969)))); })); }));
} }
return Value((best2_102841 + 1.0));
}
// act 163358
Value w19411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102864 = c[0]; Value t259418 = c[1]; if (t259418.undef()) t259418 = Value(object()); Value o_102865 = t259418; 
if (((equal(id_102864, TX(4183)) && equal(get(self, NM(419), SITE(171081)), TX(2884))) && !truthy(({ const Value t259419 = Value(toStr(get(get(self, NM(554), SITE(171082)), NM(1021), SITE(171083)))); ({ const Value t259420[] = {TX(4462)}; invoke(t259419, NM(354), SITE(171084), t259420, uint32_t(1)); }); })))) {
(void)({ Value t259424 = get(self, NM(2625), SITE(171091)); ({ const Value t259423 = made(SHAPE(2658), {get(get(self, NM(554), SITE(171085)), NM(110), SITE(171086)), ({ const Value t259421 = get(get(self, NM(554), SITE(171087)), NM(1021), SITE(171088)); truthy(t259421) ? t259421 : Value(0.0); }), ({ const Value t259422 = get(get(self, NM(554), SITE(171089)), NM(1342), SITE(171090)); truthy(t259422) ? t259422 : Value(0.0); })}); set(t259424, NM(479), t259423, SITE(171092)); t259423; }); });
}
Value go4_102866 = Value(function(w19412, "go4", 0, {o_102865, self}, 2));
if ((!truthy(get(self, NM(2368), SITE(171093))) || !truthy(get(self, NM(419), SITE(171094))))) {
{
(void)call(go4_102866, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_102867 = f5852(id_102864, ({ Obj* t259425 = object(7); t259425->put(NM(425), get(self, NM(425), SITE(171095))); t259425->put(NM(909), ({ const Value t259426[] = {get(self, NM(419), SITE(171096))}; call(G.HOST_5214, undefined, t259426, uint32_t(1)); })); t259425->put(NM(419), get(self, NM(419), SITE(171097))); t259425->put(NM(1357), ({ const Value t259427[] = {get(self, NM(419), SITE(171098))}; call(G.VOICE3_5215, undefined, t259427, uint32_t(1)); })); t259425->put(NM(554), get(self, NM(554), SITE(171099))); t259425->put(NM(1021), ({ const Value t259428 = get(get(self, NM(554), SITE(171100)), NM(1021), SITE(171101)); truthy(t259428) ? t259428 : Value(0.0); })); copyInto(t259425, o_102865); Value{t259425}; })); Value week2_102868 = ({ const Value t259429 = get(get(self, NM(554), SITE(171102)), NM(1342), SITE(171103)); truthy(t259429) ? t259429 : Value(0.0); }); bool again3_102869 = equal(({ Value t259432 = ({ const Value t259431 = get(self, NM(2625), SITE(171106)); Value t259430 = get(t259431, NM(1757), SITE(171104)); if (!truthy(t259430)) { t259430 = Value(object()); set(t259431, NM(1757), t259430, SITE(171105)); } t259430; }); element(t259432, add(get(self, NM(419), SITE(171107)), id_102864)); }), week2_102868); bool short2_102870 = (!truthy(get(a2_102867, NM(30), SITE(171108))) && (again3_102869 || equal(get(self, NM(2368), SITE(171109)), Value(1.0))));
(void)({ Value t259434 = get(get(self, NM(2625), SITE(171110)), NM(1757), SITE(171111)); ({ const Value t259433 = week2_102868; put(t259434, add(get(self, NM(419), SITE(171112)), id_102864), t259433); t259433; }); });
(void)({ const Value t259435 = self; invoke(t259435, NM(31), SITE(171113), nullptr, uint32_t(0)); });
(void)({ const Value t259436 = null; set(self, NM(2111), t259436, SITE(171114)); t259436; });
(void)({ const Value t259437 = null; set(self, NM(2038), t259437, SITE(171115)); t259437; });
(void)({ const Value t259438 = self; invoke(t259438, NM(533), SITE(171116), nullptr, uint32_t(0)); });
Value lines4_102871 = ({ const Value t259441 = ({ const Value t259439 = get(a2_102867, NM(246), SITE(171117)); ({ const Value t259440[] = {Value(function(w19413, "", 1, {self}, 2))}; invoke(t259439, NM(16), SITE(171118), t259440, uint32_t(1)); }); }); ({ const Value t259442[] = {Value(function(w19414, "", 1, {}, 2))}; invoke(t259441, NM(52), SITE(171119), t259442, uint32_t(1)); }); });
if ((equal(id_102864, TX(2742)) && equal(get(self, NM(419), SITE(171120)), TX(2886)))) {
(void)({ const Value t259443 = lines4_102871; ({ const Value t259444[] = {listed({Value(12.0), TX(944), TX(16723)})}; invoke(t259443, NM(2), SITE(171121), t259444, uint32_t(1)); }); });
}
if (truthy(get(o_102865, NM(552), SITE(171122)))) {
{
Value own8_102876 = ({ const Value t259445 = lines4_102871; ({ const Value t259446[] = {Value(function(w19415, "", 1, {self}, 2))}; invoke(t259445, NM(52), SITE(171123), t259446, uint32_t(1)); }); });
(void)({ const double t259447 = 0.0; set(lines4_102871, NM(54), Value(t259447), SITE(171124)); t259447; });
(void)({ const Value t259448 = lines4_102871; ({ Arr* t259449 = array(1); spread(t259449, own8_102876); const Value t259449r = invoke(t259448, NM(2), SITE(171125), t259449->a, uint32_t(t259449->n)); keep(t259449); t259449r; }); });
}
}
(void)({ const Value t259452 = ({ Obj* t259450 = object(9); copyInto(t259450, a2_102867); t259450->put(NM(552), get(o_102865, NM(552), SITE(171126))); t259450->put(NM(100), (short2_102870 ? element(get(a2_102867, NM(97), SITE(171127)), 0.0) : Value(0.0))); t259450->put(NM(504), (short2_102870 ? element(get(a2_102867, NM(97), SITE(171128)), 1.0) : get(a2_102867, NM(58), SITE(171129)))); t259450->put(NM(246), lines4_102871); t259450->put(NM(853), Value(0.0)); t259450->put(NM(918), go4_102866); t259450->put(NM(12), ({ const bool t259451 = equal(get(self, NM(419), SITE(171130)), TX(2884)); !t259451 ? Value(t259451) : get(o_102865, NM(12), SITE(171131)); })); t259450->put(NM(112), o_102865); Value{t259450}; }); set(self, NM(336), t259452, SITE(171132)); t259452; });
(void)({ Value t259454 = get(self, NM(336), SITE(171135)); ({ const Value t259453 = get(get(self, NM(336), SITE(171133)), NM(100), SITE(171134)); set(t259454, NM(853), t259453, SITE(171136)); t259453; }); });
if (truthy(({ const Value t259455 = get(a2_102867, NM(322), SITE(171137)); !truthy(t259455) ? t259455 : get(self, NM(445), SITE(171138)); }))) {
(void)({ const Value t259456 = global(NM(50), SITE(171139)); ({ const Value t259457[] = {get(self, NM(1343), SITE(171140)), ({ const Value t259458 = self; ({ const Value t259459[] = {get(self, NM(322), SITE(171141))}; invoke(t259458, NM(268), SITE(171142), t259459, uint32_t(1)); }); }), made(SHAPE(278), {Value(true)})}; invoke(t259456, NM(427), SITE(171143), t259457, uint32_t(3)); }); });
}
return get(self, NM(336), SITE(171144));
}
// function 163910
Value w19509(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103150 = c.fn->held_()[0];  Value p2_103177 = c[0]; 
(void)({ const Value t260546 = p2_103177; ({ const Value t260547[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t260546, NM(314), SITE(172231), t260547, uint32_t(6)); }); });
(void)({ const Value t260548[] = {p2_103177, made(SHAPE(2676), {t_103150, Value(1.0), Value(1.0)})}; call(G.robot_1547, undefined, t260548, uint32_t(2)); });
return undefined;
}
// f3 164586
Value f19624(double a2_103450, double b_103451, double l_103452, double w_103453, Value p2_103447) { 
return ({ const Value t261218 = p2_103447; ({ const Value t261219[] = {Value(a2_103450), Value(b_103451), Value(function(w19625, "", 1, {Value(w_103453), Value(l_103452)}, 2))}; invoke(t261218, NM(431), SITE(172808), t261219, uint32_t(3)); }); });
}
// inked 165583
Value w19774(const Call& c) { (void)c;     Value p_104011 = c[0]; Value L3_104012 = c[1]; Value u_104013 = c[2]; Value col_104014 = c[3]; Value w_104015 = c[4]; 
double all6_104016 = 0.0; Box* was_104017 = box(null);
Value len2_104018 = Value(array());
for (Walk t262635(L3_104012); t262635.next();) { Value q2_104021 = t262635.now();
{
double d_104022 = (truthy(({ const Value t262639 = q2_104021; !truthy(t262639) ? t262639 : was_104017->v; })) ? ({ double t262638 = ({ Value t262636 = element(q2_104021, 0.0); (num(t262636) - num(element(was_104017->v, 0.0))); }); Jhypot(t262638, ({ Value t262637 = element(q2_104021, 1.0); (num(t262637) - num(element(was_104017->v, 1.0))); })); }) : 0.0);
(void)({ const Value t262640 = len2_104018; ({ const Value t262641[] = {Value(d_104022)}; invoke(t262640, NM(2), SITE(173685), t262641, uint32_t(1)); }); });
(void)(all6_104016 = (all6_104016 + d_104022));
(void)(was_104017->v = ({ const Value t262642 = q2_104021; truthy(t262642) ? t262642 : null; }));
}
}
Box* left_104019 = box(Value((all6_104016 * num(u_104013)))); Box* tip2_104020 = box(element(L3_104012, 0.0));
(void)(was_104017->v = null);
(void)({ const Value t262643 = get(p_104011, NM(7), SITE(173686)); invoke(t262643, NM(159), SITE(173687), nullptr, uint32_t(0)); });
(void)({ const Value t262644 = L3_104012; ({ const Value t262645[] = {Value(function(w19775, "", 2, {Value(reinterpret_cast<uint64_t>(was_104017), 0), Value(reinterpret_cast<uint64_t>(left_104019), 0), p_104011, len2_104018, Value(reinterpret_cast<uint64_t>(tip2_104020), 0)}, 2))}; invoke(t262644, NM(21), SITE(173688), t262645, uint32_t(1)); }); });
(void)({ const Value t262646 = col_104014; set(get(p_104011, NM(7), SITE(173689)), NM(158), t262646, SITE(173690)); t262646; });
(void)({ Value t262648 = get(p_104011, NM(7), SITE(173692)); ({ const double t262647 = Jmax(num(w_104015), (0.8 / num(get(p_104011, NM(135), SITE(173691))))); set(t262648, NM(162), Value(t262647), SITE(173693)); t262647; }); });
(void)({ Value t262651 = get(p_104011, NM(7), SITE(173696)); ({ const Value t262650 = ({ const Value t262649 = TX(82); set(get(p_104011, NM(7), SITE(173694)), NM(157), t262649, SITE(173695)); t262649; }); set(t262651, NM(156), t262650, SITE(173697)); t262650; }); });
if (less(u_104013, Value(0.0), 1)) {
(void)({ const Value t262652 = get(p_104011, NM(7), SITE(173698)); invoke(t262652, NM(163), SITE(173699), nullptr, uint32_t(0)); });
}
return tip2_104020->v;
}
// plant 166226
Value w19830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263581 = self; needObject(t263581); Value x_104299 = get(t263581, NM(7), SITE(174630)); Value L3_104300 = get(t263581, NM(171), SITE(174631)); Value T4_104301 = get(t263581, NM(830), SITE(174632)); Value P14_104302 = get(L3_104300, NM(2679), SITE(174633)); Value r_104303 = get(L3_104300, NM(419), SITE(174634)); Value p_104304 = ({ const Value t263582[] = {x_104299, r_104303}; construct(G.Pen5_5333, t263582, uint32_t(2)); });
(void)({ const Value t263583 = p_104304; ({ const Value t263584[] = {Value(({ Value t263587 = ({ Value t263585 = get(P14_104302, NM(7), SITE(174635)); add(t263585, get(P14_104302, NM(4), SITE(174636))); }); (num(t263587) - (num(r_104303) * (({ Value t263586 = get(get(L3_104300, NM(2679), SITE(174637)), NM(4), SITE(174638)); less(t263586, Value((num(get(get(L3_104300, NM(2679), SITE(174639)), NM(182), SITE(174640))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t263589 = ({ Value t263588 = get(P14_104302, NM(8), SITE(174641)); add(t263588, get(P14_104302, NM(182), SITE(174642))); }); add(t263589, Value((num(r_104303) * 0.046))); }), Value(function(w19831, "", 1, {T4_104301}, 2))}; invoke(t263583, NM(53), SITE(174643), t263584, uint32_t(3)); }); });
return undefined;
}
// shadow 166352
Value w19847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104403 = c[0]; Value a2_104404 = c[1]; Value b_104405 = c[2]; Value w_104406 = c[3]; Value d_104407 = c[4]; Value t263799 = c[5]; if (t263799.undef()) t263799 = Value(0.5); Value al_104408 = t263799; 
const Value t263802 = listOf(({ const Value t263800 = self; ({ const Value t263801[] = {n3_104403, a2_104404, b_104405, Value(0.0)}; invoke(t263800, NM(826), SITE(174790), t263801, uint32_t(4)); }); })); Value X_104409 = element(t263802, 0.0); Value Y_104410 = element(t263802, 1.0); Value k_104411 = get(get(self, NM(171), SITE(174791)), NM(135), SITE(174792));
(void)({ Value t263805 = get(self, NM(7), SITE(174793)); Value t263806 = add(X_104409, Value((({ Value t263803 = element(get(get(self, NM(171), SITE(174794)), NM(1058), SITE(174795)), n3_104403); (num(t263803) - (num(get(self, NM(4), SITE(174796))) / 2.0)); }) * 0.012))); Value t263807 = add(Y_104410, Value(3.0)); double t263808 = (num(w_104406) * num(k_104411)); double t263809 = ({ double t263804 = (num(d_104407) * num(k_104411)); (t263804 * G.F5_5340); }); f1760(t263805, t263806, t263807, Value(t263808), Value(t263809), listed({Value(18.0), Value(9.0), Value(4.0)}), al_104408); });
return undefined;
}
// calendar 167114
Value w19964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104780 = c[0]; 
const Value t264779 = listOf(G.CAL_5394); Value a2_104781 = element(t264779, 0.0); Value y_104782 = element(t264779, 1.0); Value w_104783 = element(t264779, 2.0); Value raced2_104784 = ({ const Value t264780[] = {get(get(self, NM(217), SITE(175475)), NM(2275), SITE(175476))}; construct(global(NM(454), SITE(175477)), t264780, uint32_t(1)); });
(void)({ const Value t264781 = p_104780; ({ const Value t264782[] = {add(a2_104781, Value(0.005)), Value((num(y_104782) - 0.006)), w_104783, Value((1.42 * num(w_104783))), TX(17088), Value(0.0)}; invoke(t264781, NM(126), SITE(175478), t264782, uint32_t(6)); }); });
(void)({ const Value t264783 = p_104780; ({ const Value t264784[] = {a2_104781, y_104782, Value(function(w19965, "", 1, {raced2_104784, self}, 2)), Value(0.0), w_104783}; invoke(t264783, NM(431), SITE(175479), t264784, uint32_t(5)); }); });
{ double n3_104791 = 0.0;
for (; ({ double t264787 = n3_104791; (t264787 < ({ double t264786 = G.WEEKS2_5398; (t264786 - G.LEFT3_5399); })); }); (n3_104791 = (n3_104791 + 1.0))) {
(void)({ const Value t264788 = self; ({ const Value t264789[] = {p_104780, Value(n3_104791), Value(1.0)}; invoke(t264788, NM(467), SITE(175480), t264789, uint32_t(3)); }); });
} }
return undefined;
}
// function 167606
Value w20033(const Call& c) { Globals& G = *now_; (void)c;   const double C5_105152 = num(c.fn->held_()[0]); const Value q2_105148 = c.fn->held_()[1];  Value p2_105167 = c[0]; 
(void)({ const Value t265601 = p2_105167; ({ const Value t265602[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1636)}; invoke(t265601, NM(126), SITE(175886), t265602, uint32_t(5)); }); });
{ double a2_105168 = (-2.2);
for (; (a2_105168 < 2.2); (void)(a2_105168 = (a2_105168 + 0.5))) {
(void)({ const Value t265604 = p2_105167; ({ const Value t265605[] = {Value(a2_105168), Value(0.19), Value(0.3), Value(0.04), ((a2_105168 > 1.6) ? TX(17330) : TX(491)), Value(0.0)}; invoke(t265604, NM(126), SITE(175887), t265605, uint32_t(6)); }); });
} }
(void)({ const Value t265606 = p2_105167; ({ const Value t265607[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(6974)}; invoke(t265606, NM(221), SITE(175888), t265607, uint32_t(2)); }); });
(void)({ const Value t265608 = p2_105167; ({ const Value t265609[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1625)}; invoke(t265608, NM(126), SITE(175889), t265609, uint32_t(5)); }); });
if (truthy(C5_105152)) {
(void)({ const Value t265610[] = {p2_105167, get(q2_105148, NM(3252), SITE(175890)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_5422, undefined, t265610, uint32_t(6)); });
} else {
{
for (Walk t265611(listed({Value((-2.3)), Value(2.28)})); t265611.next();) { Value a2_105169 = t265611.now();
(void)({ const Value t265612 = p2_105167; ({ const Value t265613[] = {a2_105169, Value(0.28), Value(0.05), Value(0.5), TX(1636)}; invoke(t265612, NM(126), SITE(175891), t265613, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 167715
Value w20045(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105199 = c[0]; 
(void)({ const Value t265716 = p3_105199; ({ const Value t265717[] = {Value(0.0), Value(0.07), Value(0.065), TX(16814), G.INK20_5408}; invoke(t265716, NM(112), SITE(175927), t265717, uint32_t(5)); }); });
(void)({ const Value t265718 = p3_105199; ({ const Value t265719[] = {Value(0.0), Value(0.07), Value(0.05), TX(4395), Value(0.0)}; invoke(t265718, NM(112), SITE(175928), t265719, uint32_t(5)); }); });
(void)({ const Value t265720 = p3_105199; ({ const Value t265721[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17354)}; invoke(t265720, NM(126), SITE(175929), t265721, uint32_t(5)); }); });
(void)({ const Value t265722 = p3_105199; ({ const Value t265723[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK20_5408, Value(0.008)}; invoke(t265722, NM(183), SITE(175930), t265723, uint32_t(3)); }); });
return undefined;
}
// function 168205
Value w20128(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105409 = c[0]; 
(void)({ const Value t266234 = p2_105409; ({ const Value t266235[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t266234, NM(315), SITE(176147), t266235, uint32_t(4)); }); });
(void)({ const Value t266236 = p2_105409; ({ const Value t266237[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(16541), G.INK20_5408, Value(0.003), Value(0.003)}; invoke(t266236, NM(126), SITE(176148), t266237, uint32_t(8)); }); });
(void)({ const Value t266238 = p2_105409; ({ const Value t266239[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4117), G.INK20_5408, Value(0.003), Value(0.003)}; invoke(t266238, NM(126), SITE(176149), t266239, uint32_t(8)); }); });
(void)({ const Value t266240 = p2_105409; ({ const Value t266241[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17402), Value(0.0)}; invoke(t266240, NM(126), SITE(176150), t266241, uint32_t(6)); }); });
{ double i_105410 = 0.0;
for (; (i_105410 < 5.0); (i_105410 = (i_105410 + 1.0))) {
(void)({ const Value t266243 = p2_105409; ({ const Value t266244[] = {Value((0.12 + (0.05 * num(({ const Value t266245[] = {Value(1.0), Value(i_105410)}; call(G.hash_224, undefined, t266245, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t266246[] = {Value(2.0), Value(i_105410)}; call(G.hash_224, undefined, t266246, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4112), Value(0.0)}; invoke(t266243, NM(126), SITE(176151), t266244, uint32_t(6)); }); });
} }
return undefined;
}
// function 168257
Value w20138(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105433 = c[0]; 
return ({ const Value t266329[] = {p3_105433, Value(3.0)}; call(G.lying_1502, undefined, t266329, uint32_t(2)); });
}
// function 168557
Value w20187(const Call& c) { (void)c;     Value p3_105563 = c[0]; 
return f5558(p3_105563, undefined);
}
// eleven 168631
Value f20203(Value p2_105596, double W8_105584, double H6_105585) { Globals& G = *now_; 
return ({ const Value t266841[] = {p2_105596, Value(W8_105584), Value(H6_105585), Value(11.0), Value(function(w20204, "", 1, {Value(H6_105585)}, 2))}; call(G.page3_5441, undefined, t266841, uint32_t(5)); });
}
Value w20203(const Call& c) { (void)c; const double W8_105584 = num(c.fn->held_()[0]); const double H6_105585 = num(c.fn->held_()[1]); return Value(f20203(c[0], W8_105584, H6_105585)); }
// function 169267
Value w20275(const Call& c) { (void)c;     Value p_105896 = c[0]; 
return ({ const Value t267441 = p_105896; ({ const Value t267442[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t267441, NM(314), SITE(176712), t267442, uint32_t(5)); }); });
}
// over 170076
Value w20418(const Call& c) { (void)c;     Value p_106232 = c[0]; 
return ({ const Value t268558 = p_106232; ({ const Value t268559[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t268558, NM(314), SITE(177212), t268559, uint32_t(5)); }); });
}
// what 170644
Value w20520(const Call& c) { (void)c;     Value p2_106549 = c[0]; Value h4_106550 = c[1]; 
return ({ const Value t269379 = p2_106549; ({ const Value t269380[] = {add(element(h4_106550, 0.0), Value(0.1)), Value((num(element(h4_106550, 1.0)) - 0.09)), Value(function(w20521, "", 1, {}, 2))}; invoke(t269379, NM(431), SITE(177595), t269380, uint32_t(3)); }); });
}
// function 170702
Value w20534(const Call& c) { (void)c;   const double spin_106593 = num(c.fn->held_()[0]);  Value p2_106594 = c[0]; 
return ({ const Value t269480 = p2_106594; ({ const Value t269481[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(2839), {Value(1.0), Value(1.0), Value(false), Value(spin_106593), Value(0.0)})}; invoke(t269480, NM(930), SITE(177638), t269481, uint32_t(5)); }); });
}
// near12 171579
Value w20693(const Call& c) { (void)c;     Value v_107050 = c[0]; 
return ({ const Value t270773 = Value((less(v_107050, Value(1000.0), 3) ? (Jround((num(v_107050) / 1000.0)) * 1000.0) : (less(v_107050, Value(100.0), 3) ? (Jround((num(v_107050) / 10.0)) * 10.0) : Jround(num(v_107050))))); ({ const Value t270774[] = {TX(1839)}; invoke(t270773, NM(1454), SITE(178589), t270774, uint32_t(1)); }); });
}
// h3 171587
Value w20701(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107062 = c[0]; 
return ({ const Value t270796 = ({ const Value t270793[] = {({ const Value t270794[] = {Value(toStr(({ const Value t270795 = s2_107062; !t270795.none() ? t270795 : TX(2); })))}; call(G.inUnits_5537, undefined, t270794, uint32_t(1)); })}; call(G.perGal_5538, undefined, t270793, uint32_t(1)); }); ({ const Value t270797[] = {regex(TX(13829), "g"), Value(function(w20702, "", 1, {}, 2))}; invoke(t270796, NM(1536), SITE(178608), t270797, uint32_t(2)); }); });
}
// function 171587
Value w20702(const Call& c) { (void)c;     Value c2_107063 = c[0]; 
return glue({TX(13830), ({ const Value t270798 = c2_107063; ({ const Value t270799[] = {Value(0.0)}; invoke(t270798, NM(150), SITE(178609), t270799, uint32_t(1)); }); }), TX(1387)});
}
// function 171647
Value w20709(const Call& c) { Globals& G = *now_; (void)c;     Value l_107072 = c[0]; 
return ({ const Value t270869 = l_107072; !truthy(t270869) ? t270869 : ({ const Value t270868[] = {l_107072}; call(G.useHorns2_4725, undefined, t270868, uint32_t(1)); }); });
}
// function 172116
Value w20799(const Call& c) { (void)c;   const Value car3_107241 = c.fn->held_()[0];  Value c2_107251 = c[0]; 
return Value(!equal(c2_107251, car3_107241));
}
// function 172117
Value w20801(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_107253 = c.fn->held_()[0];   
return ({ const Value t271739 = ({ const Value t271737 = get(g_107253, NM(1952), SITE(179648)); ({ const Value t271738[] = {Value(function(w20802, "", 1, {self}, 2))}; invoke(t271737, NM(16), SITE(179649), t271738, uint32_t(1)); }); }); ({ const Value t271740[] = {TX(2)}; invoke(t271739, NM(17), SITE(179650), t271740, uint32_t(1)); }); });
}
// function 172165
Value w20827(const Call& c) { (void)c;   const Value q2_107304 = c.fn->held_()[0];  Value a2_107307 = c[0]; Value c2_107308 = c[1]; 
return (({ double t271916 = std::fabs((num(get(c2_107308, NM(2053), SITE(179801))) - num(q2_107304))); (t271916 < (std::fabs((num(get(a2_107307, NM(2053), SITE(179802))) - num(q2_107304))) - 1e-9)); }) ? c2_107308 : a2_107307);
}
// function 172252
Value w20869(const Call& c) { Globals& G = *now_; (void)c;     Value x_107409 = c[0]; 
return glue({TX(2707), ({ const Value t272152[] = {x_107409}; call(G.h3_5539, undefined, t272152, uint32_t(1)); }), TX(2649)});
}
// function 172310
Value w20894(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_107453 = c.fn->held_()[0];   
return ({ const Value t272397 = ({ const Value t272395 = l_107453; ({ const Value t272396[] = {Value(function(w20895, "", 1, {self}, 2))}; invoke(t272395, NM(16), SITE(180296), t272396, uint32_t(1)); }); }); ({ const Value t272398[] = {TX(2)}; invoke(t272397, NM(17), SITE(180297), t272398, uint32_t(1)); }); });
}
// mineNow 172523
Value w20933(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_5579, NM(110), SITE(180474)), Value(0.0), 0) && !truthy(get(G.S36_5579, NM(1783), SITE(180475)))) && !truthy(({ const Value t272588 = call(G.built2_5558, undefined, nullptr, uint32_t(0)); ({ const Value t272589[] = {Value(function(w20934, "", 1, {}, 2))}; invoke(t272588, NM(55), SITE(180476), t272589, uint32_t(1)); }); })))) {
(void)({ Value t272592 = G.S36_5579; ({ const double t272591 = Jmax(0.0, num(({ const Value t272590[] = {get(G.S36_5579, NM(110), SITE(180477))}; call(G.bodyOf_87, undefined, t272590, uint32_t(1)); }))); set(t272592, NM(110), Value(t272591), SITE(180478)); t272591; }); });
}
(void)call(G.dress7_5595, undefined, nullptr, uint32_t(0));
return get(G.S36_5579, NM(110), SITE(180479));
}
// function 173540
Value w21015(const Call& c) { (void)c;     Value r_107641 = c[0]; 
return ({ const Value t273253 = r_107641; invoke(t273253, NM(1216), SITE(181132), nullptr, uint32_t(0)); });
}
// noCruise 173927
Value w21093(const Call& c) { Globals& G = *now_; (void)c;     Value t_107695 = c[0]; 
return (truthy(get(get(G.S36_5579, NM(930), SITE(181429)), NM(927), SITE(181430))) ? TX(2) : (!less(get(t_107695, NM(2321), SITE(181428)), Value(0.0), 1) ? TX(18497) : ((less(get(t_107695, NM(35), SITE(181425)), Value(0.0), 0) || (equal(get(t_107695, NM(35), SITE(181426)), Value(0.0)) && !truthy(get(t_107695, NM(2388), SITE(181427))))) ? TX(18498) : ((Jround(num(get(t_107695, NM(1829), SITE(181424)))) < 20.0) ? glue({TX(18499), Value(std::ceil((20.0 * num(get(G.U_21, NM(135), SITE(181421)))))), TX(197), get(G.U_21, NM(115), SITE(181422)), TX(18500)}) : (less(get(G.S36_5579, NM(535), SITE(181423)), Value(0.02), 1) ? TX(18501) : TX(2))))));
}
// function 174116
Value w21136(const Call& c) { (void)c;   const Value k_107744 = c.fn->held_()[0];  Value r_107748 = c[0]; 
return Value(equal(element(r_107748, 0.0), k_107744));
}
// sky 174130
Value w21144(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_107759 = get(G.tour_5823, NM(179), SITE(181701)); bool own8_107760 = ({ Value t273826 = get(q2_107759, NM(410), SITE(181702)); equal(t273826, Value(G.MINE_1443)); });
return glue({(truthy(({ Value t273828; t273828 = get(({ const Value t273829 = get(G.tour_5823, NM(119), SITE(181703)); if (t273829.none()) goto L273827; get(t273829, NM(78), SITE(181704)); }), NM(848), SITE(181705)); L273827: t273828; })) ? TX(18540) : TX(2)), ({ const Value t273830[] = {TX(18544), TX(18545), G.HOURS2_4525, get(q2_107759, NM(102), SITE(181706)), TX(18632)}; call(G.ask_5786, undefined, t273830, uint32_t(5)); }), (looseEqual(get(G.tour_5823, NM(102), SITE(181709)), null) ? TX(2) : ({ const Value t273831[] = {TX(18633), TX(18634), Value(num(({ const Value t273832 = Value(Jmod(num(get(G.tour_5823, NM(102), SITE(181707))), 24.0)); ({ const Value t273833[] = {Value(1.0)}; invoke(t273832, NM(174), SITE(181708), t273833, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_5790, undefined, t273831, uint32_t(4)); })), ({ const Value t273834[] = {TX(18635), TX(18636), G.PACES_4526, get(q2_107759, NM(480), SITE(181710))}; call(G.ask_5786, undefined, t273834, uint32_t(4)); }), ({ const Value t273835[] = {TX(18541), TX(18542), G.SKIES2_4527, get(q2_107759, NM(410), SITE(181711)), ({ const Value t273839 = ({ Value t273837; t273837 = ({ const Value t273838 = get(G.tour_5823, NM(2241), SITE(181712)); if (t273838.none()) goto L273836; get(t273838, NM(48), SITE(181713)); }); L273836: t273837; }); truthy(t273839) ? t273839 : TX(2); })}; call(G.ask_5786, undefined, t273835, uint32_t(5)); }), TX(18610), (own8_107760 ? glue({({ const Value t273840[] = {TX(18637), TX(18638), get(q2_107759, NM(847), SITE(181714)), Value(1.0)}; call(G.slide3_5790, undefined, t273840, uint32_t(4)); }), ({ const Value t273841[] = {TX(18639), TX(6942), get(q2_107759, NM(103), SITE(181715)), Value(1.0), TX(18640)}; call(G.slide3_5790, undefined, t273841, uint32_t(5)); }), ({ const Value t273842[] = {TX(18641), TX(18642), get(q2_107759, NM(1147), SITE(181716)), Value(1.0)}; call(G.slide3_5790, undefined, t273842, uint32_t(4)); }), ({ const Value t273843[] = {TX(18643), TX(18644), get(q2_107759, NM(273), SITE(181717)), Value(1.0)}; call(G.slide3_5790, undefined, t273843, uint32_t(4)); }), ({ const Value t273844[] = {TX(18645), TX(14216), get(q2_107759, NM(1181), SITE(181718)), Value(1.0)}; call(G.slide3_5790, undefined, t273844, uint32_t(4)); })}) : TX(18646)), TX(18610), ({ const Value t273845[] = {TX(18647), TX(18648), ({ const Value t273846 = G.KINDS__1445; ({ const Value t273847[] = {Value(function(w21145, "", 1, {}, 2))}; invoke(t273846, NM(16), SITE(181719), t273847, uint32_t(1)); }); }), get(q2_107759, NM(321), SITE(181720)), TX(18649)}; call(G.ask_5786, undefined, t273845, uint32_t(5)); }), ({ const Value t273848[] = {TX(18650), TX(18651), G.SEASONS_4528, get(q2_107759, NM(1346), SITE(181721)), TX(18652)}; call(G.ask_5786, undefined, t273848, uint32_t(5)); })});
}
// way2 174164
Value w21165(const Call& c) { Globals& G = *now_; (void)c;     Value w_107790 = c[0]; 
return glue({TX(18784), w_107790, TX(18785), element(G.TURN_5803, w_107790), TX(18786)});
}
// race 174203
Value w21184(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t274073 = 2.0; set(G.S36_5579, NM(337), Value(t274073), SITE(181913)); t274073; });
(void)f6010(TX(2), Value(true));
(void)({ const Value t274074[] = {made(SHAPE(2900), {Value(2.0), TX(4750), Value(1.0), Value(0.0)})}; call(G.put5_5810, undefined, t274074, uint32_t(1)); });
(void)({ const double t274075 = 0.0; set(G.strip4_5571, NM(1737), Value(t274075), SITE(181914)); t274075; });
(void)f6023();
(void)f6015(undefined);
return undefined;
}
// hum 174718
Value w21270(const Call& c) { Globals& G = *now_; (void)c;     Value k_107895 = c[0]; Value dB_107896 = c[1]; 
return ({ const Value t274504 = G.station4_5563; ({ const Value t274505[] = {k_107895, dB_107896}; invoke(t274504, NM(4002), SITE(182305), t274505, uint32_t(2)); }); });
}
// onmessage 175759
Value w21378(const Call& c) { Globals& G = *now_; (void)c;     Value e_107991 = c[0]; 
if (truthy(get(get(e_107991, NM(629), SITE(182688)), NM(2101), SITE(182689)))) {
{
(void)(G.open10_5882 = Value(({ Value t274906 = G.open10_5882; (num(t274906) - num(get(get(e_107991, NM(629), SITE(182690)), NM(2101), SITE(182691)))); })));
(void)call(G.wake5_5890, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row6_5891 = ({ const Value t274907 = G.row6_5891; ({ const Value t274908[] = {Value(function(w21379, "", 0, {e_107991}, 2))}; invoke(t274907, NM(1219), SITE(182692), t274908, uint32_t(1)); }); }));
return undefined;
}
// function 175819
Value w21383(const Call& c) { (void)c;     Value r_108003 = c[0]; 
return ({ const Value t274960[] = {r_108003, Value(0.0)}; call(global(NM(1030), SITE(182756)), undefined, t274960, uint32_t(2)); });
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)f51, "townfolk.js:65 limb6"},
{(const void*)f52, "townfolk.js:65 disc"},
{(const void*)w140, "germanykit.js:18 dimBox"},
{(const void*)w141, "germanykit.js:19 flood"},
{(const void*)f238, "alpsview.js:27 r"},
{(const void*)w246, "alpsview.js:109 function"},
{(const void*)f284, "germanyland.js:117 chimney3"},
{(const void*)f304, "road.js:55 build9"}, {(const void*)w304, "road.js:55 build9"},
{(const void*)f375, "road.js:32 next3"},
{(const void*)w426, "road.js:192 function"},
{(const void*)w442, "road.js:211 z"},
{(const void*)f460, "roadfine.js:38 bust"},
{(const void*)f461, "roadfine.js:48 inside4"},
{(const void*)f546, "figure.js:171 go4"},
{(const void*)w559, "figure.js:204 lid"},
{(const void*)w622, "figure.js:212 basket"},
{(const void*)w649, "figure.js:215 headload"},
{(const void*)w690, "fauna.js:222 eyeAt"},
{(const void*)f782, "stationroom.js:83 empty"},
{(const void*)f785, "stationroom.js:84 rows3"},
{(const void*)f799, "roadstop.js:16 trace3"},
{(const void*)w814, "roadstop.js:36 poly"},
{(const void*)w893, "restplace.js:86 function"},
{(const void*)w917, "stationlocal.js:60 function"},
{(const void*)w1053, "stationlocal.js:140 n"},
{(const void*)g1070, "stationlocal.js:155 function"}, {(const void*)w1070, "stationlocal.js:155 function"},
{(const void*)w1134, "stationwild.js:28 function"},
{(const void*)g1189, "stationwild.js:54 function"}, {(const void*)w1189, "stationwild.js:54 function"},
{(const void*)w1194, "stationwild.js:55 function"},
{(const void*)g1229, "stationwild.js:63 function"}, {(const void*)w1229, "stationwild.js:63 function"},
{(const void*)g1266, "stationrest.js:54 function"}, {(const void*)w1266, "stationrest.js:54 function"},
{(const void*)g1319, "stationrest.js:74 function"}, {(const void*)w1319, "stationrest.js:74 function"},
{(const void*)w1399, "stationmoon.js:16 function"},
{(const void*)w1525, "carlines.js:81 function"},
{(const void*)w1559, "carpipes.js:24 function"},
{(const void*)w1599, "carart.js:1236 arc"},
{(const void*)w1650, "carart.js:1375 function"},
{(const void*)w1689, "carart.js:1468 function"},
{(const void*)g1709, "cloudpaint.js:188 shape4"}, {(const void*)w1709, "cloudpaint.js:188 shape4"},
{(const void*)f2010, "roadview.js:349 to"},
{(const void*)w2038, "roadview.js:410 function"},
{(const void*)w2143, "roadview.js:605 function"},
{(const void*)f2195, "roadview.js:702 puff3"},
{(const void*)f2211, "roadview.js:741 at14"},
{(const void*)f2226, "roadview.js:170 unlit2"},
{(const void*)w2513, "nevadaland.js:140 function"},
{(const void*)w2575, "nevadacity.js:154 function"},
{(const void*)f2696, "africamarket.js:90 mat5"}, {(const void*)w2696, "africamarket.js:90 mat5"},
{(const void*)w2801, "asiaplaces.js:72 function"},
{(const void*)f2925, "floridaview.js:317 r"}, {(const void*)w2925, "floridaview.js:317 r"},
{(const void*)f3026, "moontown.js:138 id"},
{(const void*)f3285, "moonlockview.js:95 G16"},
{(const void*)f3297, "moonlockview.js:121 lockPanels"},
{(const void*)f3334, "dreamview.js:42 r"},
{(const void*)w3376, "japankit.js:124 function"},
{(const void*)w3405, "japankit.js:170 function"},
{(const void*)f3686, "coarse.js:81 at14"},
{(const void*)f3697, "gallery.js:15 lo"}, {(const void*)w3697, "gallery.js:15 lo"},
{(const void*)w3720, "portal.js:37 function"},
{(const void*)f3786, "bridges.js:38 put6"},
{(const void*)f3884, "mend.js:21 cut3"},
{(const void*)w3967, "form3.js:139 function"},
{(const void*)w4061, "form3.js:196 function"},
{(const void*)f4121, "lineup.js:42 bone2"},
{(const void*)f4214, "meet.js:109 clocks"}, {(const void*)w4214, "meet.js:109 clocks"},
{(const void*)w4317, "skin.js:13 rear"},
{(const void*)w4360, "solid.js:8 draw"},
{(const void*)f4375, "solid.js:19 deep4"},
{(const void*)w4473, "solid.js:79 function"},
{(const void*)w4500, "solid.js:101 function"},
{(const void*)w4560, "traffic.js:28 function"},
{(const void*)w4574, "traffic.js:57 function"},
{(const void*)w4580, "traffic.js:152 function"},
{(const void*)w4591, "traffic.js:350 function"},
{(const void*)f4698, "fork.js:14 on13"},
{(const void*)w4802, "realnames.js:20 real2"},
{(const void*)w4805, "builder.js:23 function"},
{(const void*)w5200, "career.js:929 function"},
{(const void*)w5208, "career.js:938 hint"},
{(const void*)w5282, "shoprudy.js:41 function"},
{(const void*)f5320, "shopway.js:5 man"}, {(const void*)w5320, "shopway.js:5 man"},
{(const void*)w5382, "shopollie.js:69 function"},
{(const void*)w5472, "shopdrive.js:48 function"},
{(const void*)w5518, "shophome.js:64 function"},
{(const void*)w5520, "shophome.js:64 function"},
{(const void*)w5548, "shophome.js:116 function"},
{(const void*)w5600, "shopshed.js:164 view"},
{(const void*)f5616, "shopshed.js:189 folds2"}, {(const void*)w5616, "shopshed.js:189 folds2"},
{(const void*)w5637, "shopshed.js:216 view"},
{(const void*)w5807, "shopacts.js:76 function"},
{(const void*)w5941, "shopbig.js:34 function"},
{(const void*)f6042, "main.js:192 restage"}, {(const void*)w6042, "main.js:192 restage"},
{(const void*)w6079, "main.js:518 function"},
{(const void*)w6100, "shim.js:2 getContext"},
{(const void*)w6218, "draw.js:213 setCar"},
{(const void*)w6270, "dials2.js:29 function"},
{(const void*)w6284, "dials2.js:63 function"},
{(const void*)w6293, "dials2.js:82 back"},
{(const void*)w6447, "dials.js:24 pump"},
{(const void*)w6460, "dials.js:45 figs"},
{(const void*)w6484, "dials.js:87 steel"},
{(const void*)w6512, "dials.js:135 crystal"},
{(const void*)w6562, "dials.js:216 back"},
{(const void*)w6613, "dials.js:344 back"},
{(const void*)w6651, "dials.js:407 pos"},
{(const void*)w6760, "clocks.js:16 v"},
{(const void*)w6812, "clocks.js:206 function"},
{(const void*)w6897, "report.js:17 function"},
{(const void*)w6903, "report.js:20 function"},
{(const void*)w6920, "report.js:42 function"},
{(const void*)w6971, "roadshape.js:62 taper"},
{(const void*)f7249, "germanydom.js:44 q2"}, {(const void*)w7249, "germanydom.js:44 q2"},
{(const void*)f7269, "germanydom.js:67 zu"},
{(const void*)f7270, "germanydom.js:67 rib"},
{(const void*)f7290, "alpsview.js:33 X"},
{(const void*)w7356, "alpsview.js:130 stadel"},
{(const void*)w7390, "alpsview.js:163 kites"},
{(const void*)w7416, "germanysights.js:60 drydock"},
{(const void*)w7470, "germanysights.js:151 house7"},
{(const void*)w7478, "germanysights.js:175 function"},
{(const void*)w7560, "germanyland.js:171 function"},
{(const void*)w7579, "germanyregions.js:33 species"},
{(const void*)w7623, "germanylittles.js:65 cranes"},
{(const void*)w7705, "roadcars.js:8 box2"},
{(const void*)f7932, "roadhand.js:52 ok2"},
{(const void*)w8002, "traffic.js:71 steer"},
{(const void*)w8158, "figure.js:135 steady"},
{(const void*)w8159, "figure.js:136 torque"},
{(const void*)w8165, "fauna.js:10 function"},
{(const void*)w8183, "fauna.js:118 function"},
{(const void*)w8209, "wildkin.js:139 hare"},
{(const void*)w8258, "roadside.js:79 track"},
{(const void*)f8328, "stationroom.js:46 most"},
{(const void*)g8332, "stationroom.js:50 keep"}, {(const void*)w8332, "stationroom.js:50 keep"},
{(const void*)w8427, "stationlocal.js:16 function"},
{(const void*)g8561, "stationplays.js:121 function"}, {(const void*)w8561, "stationplays.js:121 function"},
{(const void*)w8582, "stationlife.js:25 constructor"},
{(const void*)w8597, "stationlife.js:56 say"},
{(const void*)w8641, "stationlife.js:109 loop"},
{(const void*)w8670, "stationlife.js:150 function"},
{(const void*)w8766, "stationlife.js:259 dirt"},
{(const void*)w8789, "stationlife.js:262 glass"},
{(const void*)w8911, "paint.js:82 draw"},
{(const void*)w8931, "carvents.js:42 without"},
{(const void*)w8981, "carart.js:1331 function"},
{(const void*)w9043, "shopthings.js:1 clamp"},
{(const void*)w9198, "cloudpaint.js:19 wo"},
{(const void*)w9551, "shopthings.js:114 function"},
{(const void*)w9696, "light.js:32 sunFor"},
{(const void*)w9757, "roadview.js:100 crown"},
{(const void*)w9878, "alpsvillage.js:16 over5"},
{(const void*)w9897, "alpsvillage.js:49 foot3"},
{(const void*)w9918, "alpsvillage.js:83 snow"},
{(const void*)w9981, "alpsregions.js:7 function"},
{(const void*)w10098, "nevadaview.js:17 glow"},
{(const void*)w10113, "nevadaview.js:34 yucca"},
{(const void*)w10128, "nevadaview.js:59 function"},
{(const void*)w10189, "nevadaview.js:258 post"},
{(const void*)w10227, "nevadaview.js:296 lights"},
{(const void*)w10253, "nevadaland.js:8 function"},
{(const void*)w10546, "nevadalittles.js:35 streamliner"},
{(const void*)w10566, "nevadalittles.js:64 canyonwalk"},
{(const void*)w10579, "nevadalittles.js:84 mapreaders"},
{(const void*)w10678, "nevadacity.js:11 function"},
{(const void*)w10742, "nevada.js:27 species"},
{(const void*)w10756, "africaplants.js:4 stick2"},
{(const void*)w10762, "africaplants.js:11 round6"},
{(const void*)w10873, "africalittles.js:47 rhinos"},
{(const void*)w11061, "stalls.js:42 K_"},
{(const void*)w11086, "africamarket.js:23 function"},
{(const void*)w11093, "africamarket.js:28 shoes"},
{(const void*)w11167, "asiaview.js:48 banyan"},
{(const void*)w11212, "asiaview.js:237 ruins"},
{(const void*)w11274, "asiaview.js:348 waterlights"},
{(const void*)w11451, "africaplaces.js:134 painttowers"},
{(const void*)w11520, "africaplaces.js:211 honeystand"},
{(const void*)w11647, "asiabazaar.js:40 kind2"},
{(const void*)w11731, "floridaview.js:12 small6"},
{(const void*)w11899, "floridaview.js:285 armadillo"},
{(const void*)w11907, "floridaview.js:296 buoyqueue"},
{(const void*)w11925, "floridaplaces.js:9 doyOf2"},
{(const void*)w11951, "floridaplaces.js:89 person2"},
{(const void*)w11972, "floridaplaces.js:161 function"},
{(const void*)f11979, "floridaplaces.js:167 f3"},
{(const void*)w11990, "floridaplaces.js:181 function"},
{(const void*)w11996, "floridaplaces.js:190 trainingtrack"},
{(const void*)w12037, "floridaplaces.js:226 trailerpark"},
{(const void*)f12051, "floridaplaces.js:238 ring6"},
{(const void*)w12290, "moonstamp.js:76 crates"},
{(const void*)w12416, "mooncity.js:24 choose"},
{(const void*)w12424, "mooncity.js:86 KIOSK"},
{(const void*)w12709, "japankit.js:47 function"},
{(const void*)w12769, "japantokyo.js:10 lookAt2"},
{(const void*)w12856, "japanplaces.js:30 sobaya"},
{(const void*)w12882, "japanplaces.js:51 laketorii"},
{(const void*)w12909, "japanplaces.js:77 zengarden"},
{(const void*)w12985, "japanlittles.js:73 frogs"},
{(const void*)w13010, "japanlittles.js:96 nobori"},
{(const void*)w13038, "japanlittles.js:126 greensign"},
{(const void*)w13068, "japancars.js:5 P29"},
{(const void*)w13091, "japan.js:4 day16"},
{(const void*)w13106, "japan.js:15 bay2"},
{(const void*)w13221, "rails.js:18 closer"},
{(const void*)w13332, "sites.js:78 ball"},
{(const void*)f13372, "sites.js:137 blk"},
{(const void*)f13494, "close.js:19 P14"},
{(const void*)w13507, "close.js:38 function"},
{(const void*)w13652, "moon.js:139 function"},
{(const void*)w13693, "moon.js:158 function"},
{(const void*)f13754, "moon.js:207 X"},
{(const void*)w13795, "form3.js:11 far4"},
{(const void*)w13858, "lineup.js:5 ease6"},
{(const void*)w13978, "scene.js:94 leafy"},
{(const void*)w13979, "scene.js:94 function"},
{(const void*)w14017, "scene.js:117 function"},
{(const void*)f14115, "scene.js:195 X_"},
{(const void*)w14130, "scene.js:215 function"},
{(const void*)w14218, "scene.js:337 function"},
{(const void*)w14525, "traffic.js:426 nose"},
{(const void*)w14534, "traffic.js:436 nose"},
{(const void*)w14545, "traffic.js:466 back"},
{(const void*)w14555, "traffic.js:471 back"},
{(const void*)w14697, "eight.js:12 s"},
{(const void*)w14699, "eight.js:13 m"},
{(const void*)w14986, "icons.js:174 rear"},
{(const void*)f15022, "icons.js:597 mesh3"},
{(const void*)w15060, "cars3.js:143 bonnet"},
{(const void*)w15092, "cars3.js:440 bonnet"},
{(const void*)w15099, "cars2.js:39 front"},
{(const void*)w15197, "hoods.js:49 draw"},
{(const void*)w15208, "hoods.js:66 draw"},
{(const void*)w15279, "out.js:29 function"},
{(const void*)w15288, "out.js:40 function"},
{(const void*)w15345, "mirror.js:16 home"},
{(const void*)w15388, "herd.js:19 function"},
{(const void*)w15420, "moonview.js:51 function"},
{(const void*)w15510, "fall.js:5 function"},
{(const void*)w15529, "rear.js:12 beside4"},
{(const void*)w15532, "rear.js:15 function"},
{(const void*)w15540, "hall.js:3 put4"},
{(const void*)w15643, "view.js:150 shade"},
{(const void*)w15817, "cab.js:53 keep"},
{(const void*)w15844, "glass.js:18 function"},
{(const void*)w15861, "heat.js:4 noise2"},
{(const void*)w15862, "heat.js:5 SOFT5"},
{(const void*)w16009, "scene.js:548 car"},
{(const void*)w16046, "scene.js:628 function"},
{(const void*)w16157, "strip.js:21 close3"},
{(const void*)w16199, "order.js:4 function"},
{(const void*)w16323, "crowd.js:104 stalled"},
{(const void*)w16364, "crowd.js:238 start"},
{(const void*)w16388, "crowd.js:269 chain"},
{(const void*)w16608, "surroundlife.js:206 warm14"},
{(const void*)w16638, "surround.js:35 function"},
{(const void*)w16685, "surround.js:83 function"},
{(const void*)w16704, "surround.js:103 function"},
{(const void*)w16708, "surround.js:107 function"},
{(const void*)w16852, "surround.js:286 function"},
{(const void*)w16921, "station.js:142 function"},
{(const void*)w16979, "radio.js:28 constructor"},
{(const void*)w17057, "announcer.js:79 function"},
{(const void*)w17131, "stage.js:60 function"},
{(const void*)w17182, "stage.js:167 pane"},
{(const void*)w17196, "venue.js:35 only"},
{(const void*)f17256, "venue.js:121 PX"}, {(const void*)w17256, "venue.js:121 PX"},
{(const void*)w17369, "tour.js:46 news"},
{(const void*)w17416, "tour.js:154 thirsty"},
{(const void*)w17470, "hello.js:3 mix16"},
{(const void*)w17472, "hello.js:16 still12"},
{(const void*)w17492, "pad.js:31 name"},
{(const void*)f17501, "pad.js:43 side7"}, {(const void*)w17501, "pad.js:43 side7"},
{(const void*)w17788, "story.js:448 none"},
{(const void*)w17800, "story.js:488 function"},
{(const void*)w17953, "career.js:319 function"},
{(const void*)w17962, "career.js:345 fuelBill"},
{(const void*)w18000, "career.js:464 function"},
{(const void*)w18013, "career.js:487 title"},
{(const void*)w18225, "career.js:760 tuneLimits"},
{(const void*)w18288, "career.js:979 function"},
{(const void*)w18312, "career.js:1006 slip"},
{(const void*)w18356, "career.js:1021 function"},
{(const void*)f18368, "career.js:1035 one8"},
{(const void*)w18377, "career.js:1042 market"},
{(const void*)w18386, "career.js:1046 people"},
{(const void*)w18396, "career.js:1048 function"},
{(const void*)w18488, "shopyard.js:4 css9"},
{(const void*)w18501, "shoprudy.js:63 function"},
{(const void*)w18682, "shopollie.js:79 function"},
{(const void*)w18805, "shopollie.js:191 function"},
{(const void*)w18820, "shophome.js:1 answer"},
{(const void*)w18834, "shopdrive.js:1 DIM"},
{(const void*)w18896, "shophome.js:8 function"},
{(const void*)w18905, "shophome.js:27 cold2"},
{(const void*)f18928, "shophome.js:77 dim12"},
{(const void*)w19109, "shopshed.js:107 play"},
{(const void*)w19236, "shoplife.js:28 function"},
{(const void*)w19355, "shopvoice.js:81 quiet3"},
{(const void*)w19392, "shopsound.js:51 function"},
{(const void*)w19402, "shop.js:12 wideOf"},
{(const void*)w19411, "shop.js:27 act"},
{(const void*)w19509, "shop.js:117 function"},
{(const void*)f19624, "shopbig.js:57 f3"},
{(const void*)w19774, "firstevening.js:28 inked"},
{(const void*)w19830, "firstevening.js:142 plant"},
{(const void*)w19847, "firstevening.js:164 shadow"},
{(const void*)w19964, "lastweek.js:40 calendar"},
{(const void*)w20033, "weekcard.js:68 function"},
{(const void*)w20045, "weekcard.js:84 function"},
{(const void*)w20128, "weekcard.js:143 function"},
{(const void*)w20138, "weekcard.js:147 function"},
{(const void*)w20187, "weekcard.js:182 function"},
{(const void*)f20203, "weekcard.js:191 eleven"}, {(const void*)w20203, "weekcard.js:191 eleven"},
{(const void*)w20275, "storyart.js:58 function"},
{(const void*)w20418, "storyart.js:136 over"},
{(const void*)w20520, "storyart.js:190 what"},
{(const void*)w20534, "storyart.js:195 function"},
{(const void*)w20693, "careerview.js:11 near12"},
{(const void*)w20701, "careerview.js:14 h3"},
{(const void*)w20702, "careerview.js:14 function"},
{(const void*)w20709, "careerview.js:69 function"},
{(const void*)w20799, "careerview.js:180 function"},
{(const void*)w20801, "careerview.js:181 function"},
{(const void*)w20827, "careerview.js:201 function"},
{(const void*)w20869, "careerview.js:251 function"},
{(const void*)w20894, "careerview.js:270 function"},
{(const void*)w20933, "main.js:57 mineNow"},
{(const void*)w21015, "main.js:268 function"},
{(const void*)w21093, "main.js:320 noCruise"},
{(const void*)w21136, "main.js:365 function"},
{(const void*)w21144, "main.js:370 sky"},
{(const void*)w21165, "main.js:387 way2"},
{(const void*)w21184, "main.js:406 race"},
{(const void*)w21270, "main.js:478 hum"},
{(const void*)w21378, "makerwork.js:5 onmessage"},
{(const void*)w21383, "dyno.worker.js:8 function"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
