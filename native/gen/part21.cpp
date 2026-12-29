#include "game.hpp"
// free4 522
bool f3(Value a2_6674, Value b_6675, bool all6_6676, Value items_6666) { 
return !truthy(({ const Value t35 = items_6666; ({ const Value t36[] = {Value(function(w4, "", 1, {Value(all6_6676), b_6675, a2_6674}, 2))}; invoke(t35, NM(8), SITE(13), t36, uint32_t(1)); }); }));
}
// lightAt 594
Value f15(Value i_6736, Value t_6737, Value land_6738) { 
Value C5_6739 = get(i_6736, NM(23), SITE(65)); double u_6740 = Jmod(num(add(Value(Jmod((num(t_6737) - num(get(i_6736, NM(24), SITE(66)))), num(C5_6739))), C5_6739)), num(C5_6739)); double g_6741 = (num(C5_6739) * num(get(i_6736, NM(25), SITE(67)))); double both_6742 = (truthy(({ const Value t117 = ({ Value t108; t108 = ({ const Value t110 = ({ const Value t109 = land_6738; if (t109.none()) goto L107; get(t109, NM(26), SITE(68)); }); if (t110.none()) goto L107; get(t110, NM(27), SITE(69)); }); L107: t108; }); !t117.none() ? t117 : Value((equal(({ Value t112; t112 = ({ const Value t113 = land_6738; if (t113.none()) goto L111; get(t113, NM(1), SITE(70)); }); L111: t112; }), TX(12)) || equal(({ Value t115; t115 = ({ const Value t116 = land_6738; if (t116.none()) goto L114; get(t116, NM(1), SITE(71)); }); L114: t115; }), TX(19)))); })) ? 1.0 : 0.0);
return ((u_6740 < g_6741) ? listed({TX(20), Value((g_6741 - u_6740))}) : ((u_6740 < (g_6741 + 3.0)) ? listed({TX(21), Value(((g_6741 + 3.0) - u_6740))}) : ((u_6740 < (num(C5_6739) - both_6742)) ? listed({TX(22), Value(((num(C5_6739) - both_6742) - u_6740))}) : listed({TX(23), Value((num(C5_6739) - u_6740))}))));
}
// r 11275
Value f204(double n3_8374, Value o_8355) { Globals& G = *now_; 
return ({ const Value t2932[] = {get(o_8355, NM(86), SITE(1899)), Value(n3_8374)}; call(G.hash_29, undefined, t2932, uint32_t(2)); });
}
// near13 16903
Value f337(Value id_9266, Box* N8_8869, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851) { 
double j_9267 = std::floor((num(id_9266) / num(N8_8869->v))); double i_9268 = (num(id_9266) - (j_9267 * num(N8_8869->v))); Value l_9269 = f331(Value(j_9267), journeys9_8861, JOURNEYS_8855, seed2_8851);
return (((i_9268 < 0.0) || less(Value(i_9268), lengthOf(l_9269, SITE(3024)), 3)) ? null : element(l_9269, i_9268));
}
// function 17415
Value w390(const Call& c) { (void)c;     Value R3_9424 = c[0]; 
return ({ const Value t5009 = get(R3_9424, NM(488), SITE(3225)); !t5009.none() ? t5009 : Value((truthy(get(R3_9424, NM(458), SITE(3226))) ? 9.0 : 0.0)); });
}
// lanesEach 17504
Value w406(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_8898 = c.fn->held_()[0]; Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8853 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_9472 = c[0]; 
return ({ const Value t5044[] = {f374(s2_9472, find2_8891, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887, land_8853, REG_8854), Value(1.0)}; call(G.lanesOf_44, undefined, t5044, uint32_t(2)); });
}
// inside3 17821
Value f424(Value c2_9636, Value o_9637, Value q2_9638, double m3_9639, Value T4_9640, Value open11_9641) { Globals& G = *now_; 
if (truthy(get(o_9637, NM(519), SITE(3459)))) {
return undefined;
}
Value look7_9642 = get(o_9637, NM(70), SITE(3460)); double id_9643 = double(i32(num(get(o_9637, NM(1), SITE(3461)))) | i32(0.0)); Value air_9644 = ({ const Value t5365 = G.OPEN2_583; ({ const Value t5366[] = {get(o_9637, NM(117), SITE(3462))}; invoke(t5365, NM(10), SITE(3463), t5366, uint32_t(1)); }); }); Value S37_9645 = get(q2_9638, NM(517), SITE(3464)); Value R3_9646 = ({ Value t5367 = G.RIDE_ALONG_582; element(t5367, get(o_9637, NM(117), SITE(3465))); }); Value al_9647 = get(c2_9636, NM(163), SITE(3466));
if (truthy(open11_9641)) {
{
if (!truthy(air_9644)) {
return undefined;
}
(void)({ Value t5369; t5369 = ({ const Value t5370 = R3_9646; if (t5370.none()) goto L5368; ({ const Value t5371[] = {Value(function(w425, "", 2, {Value(id_9643), c2_9636, T4_9640, look7_9642}, 2))}; invoke(t5370, NM(12), SITE(3467), t5371, uint32_t(1)); }); }); L5368: t5369; });
if (truthy(({ const Value t5373 = S37_9645; !truthy(t5373) ? t5373 : ({ const Value t5372 = get(q2_9638, NM(520), SITE(3468)); truthy(t5372) ? t5372 : Value(equal(get(o_9637, NM(117), SITE(3469)), TX(230))); }); }))) {
(void)({ Value t5374 = element(S37_9645, 0.0); Value t5375 = element(S37_9645, 1.0); f423(c2_9636, T4_9640, t5374, t5375, Value(id_9643), look7_9642, made(SHAPE(68), {Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t5378 = ({ const Value t5377 = ({ const bool t5376 = (m3_9639 < 6.0); t5376 ? Value(t5376) : get(q2_9638, NM(520), SITE(3470)); }); truthy(t5377) ? t5377 : Value(equal(get(o_9637, NM(117), SITE(3471)), TX(230))); }); truthy(t5378) ? t5378 : Value(!truthy(get(q2_9638, NM(201), SITE(3472)))); }))) {
return undefined;
}
(void)({ const Value t5379 = c2_9636; invoke(t5379, NM(54), SITE(3473), nullptr, uint32_t(0)); });
(void)({ const Value t5380 = c2_9636; ({ const Value t5381[] = {get(q2_9638, NM(201), SITE(3474))}; invoke(t5380, NM(262), SITE(3475), t5381, uint32_t(1)); }); });
(void)({ const double t5382 = (num(al_9647) * 0.62); set(c2_9636, NM(163), Value(t5382), SITE(3476)); t5382; });
if (truthy(({ const Value t5383 = R3_9646; !truthy(t5383) ? t5383 : Value(!truthy(air_9644)); }))) {
(void)({ const Value t5384 = R3_9646; ({ const Value t5385[] = {Value(function(w426, "", 2, {Value(id_9643), c2_9636, T4_9640, look7_9642}, 2))}; invoke(t5384, NM(12), SITE(3477), t5385, uint32_t(1)); }); });
}
if (truthy(S37_9645)) {
{
if (less(({ const Value t5386[] = {Value(id_9643), Value(57.0)}; call(G.hash_29, undefined, t5386, uint32_t(2)); }), Value(0.35), 0)) {
(void)({ double t5387 = (num(element(S37_9645, 0.0)) - 0.06); double t5388 = (num(element(S37_9645, 1.0)) - 0.03); f423(c2_9636, T4_9640, Value(t5387), Value(t5388), Value((id_9643 + 977.0)), look7_9642, made(SHAPE(69), {Value(0.0)})); });
}
(void)({ Value t5389 = element(S37_9645, 0.0); Value t5390 = element(S37_9645, 1.0); f423(c2_9636, T4_9640, t5389, t5390, Value(id_9643), look7_9642, made(SHAPE(68), {Value(1.0)})); });
}
}
(void)({ const Value t5391 = c2_9636; invoke(t5391, NM(61), SITE(3478), nullptr, uint32_t(0)); });
return undefined;
}
// shine 18145
Value f441(Value c2_9743, Value x_9744, Value y_9745, double r_9746, Value rgb8_9747) { 
Value g_9748 = ({ const Value t5551 = c2_9743; ({ const Value t5552[] = {x_9744, y_9745, Value(0.0), x_9744, y_9745, Value(r_9746)}; invoke(t5551, NM(244), SITE(3585), t5552, uint32_t(6)); }); });
for (Walk t5553(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t5553.next();) { const Value t5554 = listOf(t5553.now()); Value q2_9749 = element(t5554, 0.0); Value a2_9750 = element(t5554, 1.0);
(void)({ const Value t5555 = g_9748; ({ const Value t5556[] = {q2_9749, glue({TX(75), rgb8_9747, TX(25), a2_9750, TX(76)})}; invoke(t5555, NM(234), SITE(3586), t5556, uint32_t(2)); }); });
}
(void)({ const Value t5557 = g_9748; set(c2_9743, NM(49), t5557, SITE(3587)); t5557; });
(void)({ const Value t5558 = c2_9743; ({ const Value t5559[] = {Value((num(x_9744) - r_9746)), Value((num(y_9745) - r_9746)), Value((2.0 * r_9746)), Value((2.0 * r_9746))}; invoke(t5558, NM(243), SITE(3588), t5559, uint32_t(4)); }); });
return undefined;
}
// at14 22169
double f485(double u_10220, Value e_10195, Value f3_10196, Value Z6_10194) { 
return ({ double t6751 = (num(e_10195) * num(f3_10196)); (t6751 * ({ double t6750 = (1.0 / num(add(Z6_10194, Value(u_10220)))); (t6750 - (1.0 / num(Z6_10194))); })); });
}
// balloon 23039
Value w562(const Call& c) { Globals& G = *now_; (void)c;   const Value time_10399 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value c2_10389 = c.fn->held_()[3]; const Value it_10402 = c.fn->held_()[4]; const Value tint4_10392 = c.fn->held_()[5]; const Value line8_10393 = c.fn->held_()[6]; const Value w_10390 = c.fn->held_()[7];   
double b_10438 = (0.08 * num(({ const Value t7529[] = {Value((num(time_10399) * 1.6))}; call(G.sin2_709, undefined, t7529, uint32_t(1)); })));
(void)f516(listed({listed({x_10400, y_10401}), listed({add(add(x_10400, Value(0.05)), Value(b_10438)), add(y_10401, Value(0.8))})}), 0.008, undefined, line8_10393, c2_10389, w_10390);
(void)({ const Value t7530 = c2_10389; invoke(t7530, NM(141), SITE(5061), nullptr, uint32_t(0)); });
(void)({ const Value t7531 = c2_10389; ({ const Value t7532[] = {add(add(x_10400, Value(0.06)), Value((b_10438 * 1.3))), add(y_10401, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU14_708)}; invoke(t7531, NM(142), SITE(5062), t7532, uint32_t(7)); }); });
(void)({ const Value t7533 = it_10402; set(c2_10389, NM(49), t7533, SITE(5063)); t7533; });
(void)({ const Value t7534 = c2_10389; invoke(t7534, NM(143), SITE(5064), nullptr, uint32_t(0)); });
(void)({ Value t7536 = listed({listed({add(x_10400, Value(b_10438)), add(y_10401, Value(1.12))}), listed({add(add(x_10400, Value(0.02)), Value(b_10438)), add(y_10401, Value(1.16))})}); f516(t7536, 0.02, ({ const Value t7535[] = {TX(376)}; call(tint4_10392, undefined, t7535, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
return undefined;
}
// function 23980
Value w635(const Call& c) { (void)c;   Box* c2_10474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_10480 = c.fn->held_()[1];   
(void)({ const Value t8705 = c2_10474->v; ({ const Value t8706[] = {get(q2_10480, NM(779), SITE(5633))}; invoke(t8705, NM(145), SITE(5634), t8706, uint32_t(1)); }); });
if (truthy(get(q2_10480, NM(16), SITE(5635)))) {
{
(void)f634(q2_10480, c2_10474);
(void)({ const Value t8707 = c2_10474->v; invoke(t8707, NM(145), SITE(5636), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// R3 24669
Value f653(Value u_10926, Value v_10927, Value bx2_10866, Value ct_10875, Value st4_10876, double by2_10873) { 
return listed({Value(({ Value t9763 = add(bx2_10866, Value((num(u_10926) * num(ct_10875)))); (num(t9763) - (num(v_10927) * num(st4_10876))); })), Value(({ double t9764 = (by2_10873 + (num(u_10926) * num(st4_10876))); (t9764 + (num(v_10927) * num(ct_10875))); }))});
}
// trunk3 24859
Value f661(Value a2_10868, Value b_10869, Value c2_10834, Value bx2_10866, Value ct_10875, Value st4_10876, double by2_10873) { 
Value A3_10977 = f653(a2_10868, Value(0.0), bx2_10866, ct_10875, st4_10876, by2_10873); Value Z6_10978 = f653(Value((-num(a2_10868))), Value(0.0), bx2_10866, ct_10875, st4_10876, by2_10873); Value t_10979 = f653(Value(0.0), Value((num(b_10869) * 1.32)), bx2_10866, ct_10875, st4_10876, by2_10873); Value u_10980 = f653(Value(0.0), Value(((-num(b_10869)) * 1.32)), bx2_10866, ct_10875, st4_10876, by2_10873); Value a1_10981 = f653(a2_10868, Value((num(b_10869) * 1.05)), bx2_10866, ct_10875, st4_10876, by2_10873); Value a22_10982 = ({ double t10064 = (-num(a2_10868)); f653(Value(t10064), Value((num(b_10869) * 0.75)), bx2_10866, ct_10875, st4_10876, by2_10873); }); Value a3_10983 = f653(a2_10868, Value(((-num(b_10869)) * 1.1)), bx2_10866, ct_10875, st4_10876, by2_10873); Value a4_10984 = ({ double t10065 = (-num(a2_10868)); f653(Value(t10065), Value(((-num(b_10869)) * 0.75)), bx2_10866, ct_10875, st4_10876, by2_10873); });
(void)({ t_10979; undefined; });
(void)({ u_10980; undefined; });
(void)({ const Value t10066 = c2_10834; ({ Arr* t10067 = array(1); spread(t10067, A3_10977); const Value t10067r = invoke(t10066, NM(148), SITE(6487), t10067->a, uint32_t(t10067->n)); keep(t10067); t10067r; }); });
(void)({ const Value t10068 = c2_10834; ({ Arr* t10069 = array(4); t10069->push(element(a1_10981, 0.0)); t10069->push(element(a1_10981, 1.0)); spread(t10069, ({ double t10070 = (num(a2_10868) * 0.3); f653(Value(t10070), Value((num(b_10869) * 1.1)), bx2_10866, ct_10875, st4_10876, by2_10873); })); spread(t10069, f653(Value(((-num(a2_10868)) * 0.1)), b_10869, bx2_10866, ct_10875, st4_10876, by2_10873)); const Value t10069r = invoke(t10068, NM(340), SITE(6488), t10069->a, uint32_t(t10069->n)); keep(t10069); t10069r; }); });
(void)({ const Value t10071 = c2_10834; ({ Arr* t10072 = array(4); spread(t10072, ({ double t10073 = ((-num(a2_10868)) * 0.5); f653(Value(t10073), Value((num(b_10869) * 0.9)), bx2_10866, ct_10875, st4_10876, by2_10873); })); t10072->push(element(a22_10982, 0.0)); t10072->push(element(a22_10982, 1.0)); spread(t10072, Z6_10978); const Value t10072r = invoke(t10071, NM(340), SITE(6489), t10072->a, uint32_t(t10072->n)); keep(t10072); t10072r; }); });
(void)({ const Value t10074 = c2_10834; ({ Arr* t10075 = array(4); t10075->push(element(a4_10984, 0.0)); t10075->push(element(a4_10984, 1.0)); spread(t10075, ({ double t10076 = ((-num(a2_10868)) * 0.4); f653(Value(t10076), Value(((-num(b_10869)) * 1.05)), bx2_10866, ct_10875, st4_10876, by2_10873); })); spread(t10075, ({ double t10077 = (num(a2_10868) * 0.1); f653(Value(t10077), Value((-num(b_10869))), bx2_10866, ct_10875, st4_10876, by2_10873); })); const Value t10075r = invoke(t10074, NM(340), SITE(6490), t10075->a, uint32_t(t10075->n)); keep(t10075); t10075r; }); });
(void)({ const Value t10078 = c2_10834; ({ Arr* t10079 = array(4); spread(t10079, ({ double t10080 = (num(a2_10868) * 0.55); f653(Value(t10080), Value((-num(b_10869))), bx2_10866, ct_10875, st4_10876, by2_10873); })); t10079->push(element(a3_10983, 0.0)); t10079->push(element(a3_10983, 1.0)); spread(t10079, A3_10977); const Value t10079r = invoke(t10078, NM(340), SITE(6491), t10079->a, uint32_t(t10079->n)); keep(t10079); t10079r; }); });
(void)({ const Value t10081 = c2_10834; invoke(t10081, NM(146), SITE(6492), nullptr, uint32_t(0)); });
return undefined;
}
// drive2 26618
Value f713(Value q2_11464, Value U2_11465, Value ds_11466, Value v_11467, Value len_11468, Value soft9_11469, Value tightest_11470) { Globals& G = *now_; if (missing(soft9_11469)) soft9_11469 = Value(2.5); if (missing(tightest_11470)) tightest_11470 = ({ const Value t11496[] = {len_11468}; call(G.tight_877, undefined, t11496, uint32_t(1)); }); 
double e_11471 = (G.BACK_876 * num(len_11468)); double ru_11472 = ({ Value t11498 = get(q2_11464, NM(834), SITE(7375)); (num(t11498) - (e_11471 * num(({ const Value t11497[] = {get(q2_11464, NM(576), SITE(7376))}; call(G.sin5_856, undefined, t11497, uint32_t(1)); })))); }); double rs_11473 = ({ Value t11500 = get(q2_11464, NM(64), SITE(7377)); (num(t11500) - (e_11471 * num(({ const Value t11499[] = {get(q2_11464, NM(576), SITE(7378))}; call(G.cos5_857, undefined, t11499, uint32_t(1)); })))); }); Value R3_11474 = (less(v_11467, Value(3.3), 0) ? tightest_11470 : ({ const Value t11501[] = {tightest_11470, Value(((num(v_11467) * num(v_11467)) / num(soft9_11469)))}; call(G.max5_859, undefined, t11501, uint32_t(2)); })); double E2_11475 = (num(U2_11465) - ru_11472);
Value turn5_11476 = undefined;
if (less(ds_11466, Value(0.0), 1)) {
{
Value ahead2_11478 = ({ const Value t11502[] = {Value(({ double t11505 = (0.8 * num(len_11468)); (t11505 * num(({ const Value t11503[] = {Value(1.0), Value((num(tightest_11470) / num(({ const Value t11504[] = {len_11468}; call(G.tight_877, undefined, t11504, uint32_t(1)); }))))}; call(G.min5_858, undefined, t11503, uint32_t(2)); }))); })), Value((less(v_11467, Value(4.0), 1) ? (num(v_11467) * 1.1) : 0.0))}; call(G.max5_859, undefined, t11502, uint32_t(2)); }); double a2_11479 = ({ double t11511 = std::atan2(E2_11475, num(({ const Value t11506[] = {({ const Value t11507[] = {Value(0.2), Value(({ double t11510 = (num(ahead2_11478) * num(ahead2_11478)); (t11510 - Jpow(num(({ const Value t11508[] = {({ const Value t11509[] = {Value(E2_11475)}; call(G.abs4_855, undefined, t11509, uint32_t(1)); }), Value((0.9 * num(ahead2_11478)))}; call(G.min5_858, undefined, t11508, uint32_t(2)); })), 2.0)); }))}; call(G.max5_859, undefined, t11507, uint32_t(2)); })}; call(G.sqrt4_861, undefined, t11506, uint32_t(1)); }))); (t11511 - num(get(q2_11464, NM(576), SITE(7379)))); });
(void)(turn5_11476 = ({ const Value t11512[] = {Value(((-num(ds_11466)) / num(R3_11474))), ({ const Value t11513[] = {Value((num(ds_11466) / num(R3_11474))), Value((({ double t11517 = (2.0 * num(({ const Value t11514[] = {Value(a2_11479)}; call(G.sin5_856, undefined, t11514, uint32_t(1)); }))); (t11517 / num(({ const Value t11515[] = {ahead2_11478, ({ const Value t11516[] = {Value(E2_11475)}; call(G.abs4_855, undefined, t11516, uint32_t(1)); })}; call(G.max5_859, undefined, t11515, uint32_t(2)); }))); }) * num(ds_11466)))}; call(G.min5_858, undefined, t11513, uint32_t(2)); })}; call(G.max5_859, undefined, t11512, uint32_t(2)); }));
}
} else {
{
Value most_11480 = (less(({ const Value t11523[] = {Value(E2_11475)}; call(G.abs4_855, undefined, t11523, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t11518[] = {Value(0.6), ({ const Value t11519[] = {({ const Value t11520[] = {Value(0.5), Value((1.0 - ({ Value t11522 = ({ const Value t11521[] = {Value(E2_11475)}; call(G.abs4_855, undefined, t11521, uint32_t(1)); }); (num(t11522) / (num(R3_11474) * 1.3)); })))}; call(G.max5_859, undefined, t11520, uint32_t(2)); })}; call(G.acos_860, undefined, t11519, uint32_t(1)); })}; call(G.min5_858, undefined, t11518, uint32_t(2)); })); double want_11481 = ((-num(({ const Value t11524[] = {Value(E2_11475)}; call(G.sign_862, undefined, t11524, uint32_t(1)); }))) * num(most_11480));
(void)(turn5_11476 = ({ const Value t11525[] = {Value((num(ds_11466) / num(R3_11474))), ({ const Value t11526[] = {Value(((-num(ds_11466)) / num(R3_11474))), Value((want_11481 - num(get(q2_11464, NM(576), SITE(7380)))))}; call(G.min5_858, undefined, t11526, uint32_t(2)); })}; call(G.max5_859, undefined, t11525, uint32_t(2)); }));
}
}
(void)({ const Value t11527 = q2_11464; const Value t11529 = get(t11527, NM(576), SITE(7381)); const Value t11530 = add(t11529, turn5_11476); set(t11527, NM(576), t11530, SITE(7382)); t11530; });
bool done2_11477 = (less(({ const Value t11531[] = {Value(E2_11475)}; call(G.abs4_855, undefined, t11531, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t11532[] = {get(q2_11464, NM(576), SITE(7383))}; call(G.abs4_855, undefined, t11532, uint32_t(1)); }), Value(0.02), 0));
if (done2_11477) {
(void)({ const double t11533 = 0.0; set(q2_11464, NM(576), Value(t11533), SITE(7384)); t11533; });
}
(void)({ const double t11536 = (rs_11473 + ({ Value t11535 = add(ds_11466, Value(e_11471)); (num(t11535) * num(({ const Value t11534[] = {get(q2_11464, NM(576), SITE(7385))}; call(G.cos5_857, undefined, t11534, uint32_t(1)); }))); })); set(q2_11464, NM(64), Value(t11536), SITE(7386)); t11536; });
(void)({ const Value t11539 = (done2_11477 ? U2_11465 : Value((ru_11472 + ({ Value t11538 = add(ds_11466, Value(e_11471)); (num(t11538) * num(({ const Value t11537[] = {get(q2_11464, NM(576), SITE(7387))}; call(G.sin5_856, undefined, t11537, uint32_t(1)); }))); })))); set(q2_11464, NM(834), t11539, SITE(7388)); t11539; });
return q2_11464;
}
// look 26640
Value f714(Value o_11482, Value U2_11483, Value mid6_11484, Value things20_11485, Value far6_11486, double back4_11487, Value tightest_11488, Value rec_11489, Value thin2_11490) { Globals& G = *now_; if (missing(far6_11486)) far6_11486 = Value(60.0); if (missing(back4_11487)) back4_11487 = 0.0; if (missing(rec_11489)) rec_11489 = null; if (missing(thin2_11490)) thin2_11490 = Value(false); 
Value q2_11491 = G.probe_881; Value w_11492 = ({ const Value t11540[] = {o_11482}; call(G.width_874, undefined, t11540, uint32_t(1)); }); Value me_11493 = made(SHAPE(83), {Value(0.0), Value(0.0), Value((num(get(o_11482, NM(11), SITE(7389))) / 2.0)), Value((num(w_11492) / 2.0)), Value(1.0), Value(0.0)});
Value u0_11495 = ({ const Value t11541 = get(o_11482, NM(834), SITE(7390)); !t11541.none() ? t11541 : get(o_11482, NM(835), SITE(7391)); });
(void)({ const Value t11542 = get(o_11482, NM(64), SITE(7392)); set(q2_11491, NM(64), t11542, SITE(7393)); t11542; });
(void)({ const Value t11543 = u0_11495; set(q2_11491, NM(834), t11543, SITE(7394)); t11543; });
(void)({ const Value t11545 = ({ const Value t11544 = get(o_11482, NM(576), SITE(7395)); truthy(t11544) ? t11544 : Value(0.0); }); set(q2_11491, NM(576), t11545, SITE(7396)); t11545; });
if (truthy(back4_11487)) {
(void)f713(q2_11491, u0_11495, Value((-back4_11487)), Value(1.0), get(o_11482, NM(11), SITE(7397)), undefined, undefined);
}
Value from3_11496 = get(q2_11491, NM(64), SITE(7398));
(void)f715(q2_11491, me_11493, mid6_11484);
Value l_11497 = Value(array());
for (Walk t11546(things20_11485); t11546.next();) { Value t_11501 = t11546.now();
{
if ((({ Value t11548 = add(({ Value t11547 = get(get(t_11501, NM(212), SITE(7399)), NM(0), SITE(7400)); add(t11547, get(get(t_11501, NM(212), SITE(7401)), NM(75), SITE(7402))); }), Value(1.0)); less(t11548, Value(((num(from3_11496) - (num(get(o_11482, NM(11), SITE(7403))) / 2.0)) - 0.5)), 0); }) || ({ double t11551 = ({ Value t11549 = get(get(t_11501, NM(212), SITE(7404)), NM(0), SITE(7405)); (num(t11549) - num(get(get(t_11501, NM(212), SITE(7406)), NM(75), SITE(7407)))); }); less(Value(t11551), ({ Value t11550 = add(from3_11496, far6_11486); add(t11550, get(o_11482, NM(11), SITE(7408))); }), 1); }))) {
continue;
}
for (Walk t11552((truthy(get(t_11501, NM(59), SITE(7412))) ? (truthy(({ const bool t11557 = less(({ const Value t11556 = get(o_11482, NM(836), SITE(7410)); truthy(t11556) ? t11556 : get(o_11482, NM(837), SITE(7411)); }), Value(7.0), 1); t11557 ? Value(t11557) : thin2_11490; })) ? ({ const Value t11554 = G.SOFT_880; ({ const Value t11555[] = {Value(1.0)}; invoke(t11554, NM(197), SITE(7409), t11555, uint32_t(1)); }); }) : G.SOFT_880) : (truthy(thin2_11490) ? G.THIN3_878 : G.HARD2_879))); t11552.next();) { const Value t11553 = listOf(t11552.now()); Value m3_11502 = element(t11553, 0.0); Value n3_11503 = element(t11553, 1.0);
if (!f712(me_11493, get(t_11501, NM(212), SITE(7413)), m3_11502, n3_11503)) {
{
(void)({ const Value t11558 = l_11497; ({ const Value t11559[] = {listed({t_11501, m3_11502, n3_11503})}; invoke(t11558, NM(5), SITE(7414), t11559, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_11498 = 0.0; Value done2_11499 = undefined;
if (truthy(rec_11489)) {
(void)({ const Value t11560 = rec_11489; ({ const Value t11561[] = {made(SHAPE(84), {({ Obj* t11562 = object(1); copyInto(t11562, me_11493); Value{t11562}; }), Value(0.0)})}; invoke(t11560, NM(5), SITE(7415), t11561, uint32_t(1)); }); });
}
while (less(Value(gone2_11498), far6_11486, 0)) {
{
double ds_11504 = ((gone2_11498 < 12.0) ? 0.15 : ((gone2_11498 < 20.0) ? 0.4 : 1.0));
(void)({ Value t11564 = ({ const Value t11563[] = {Value(1.5), get(o_11482, NM(150), SITE(7416))}; call(G.max5_859, undefined, t11563, uint32_t(2)); }); f713(q2_11491, U2_11483, Value(ds_11504), t11564, get(o_11482, NM(11), SITE(7417)), Value(2.5), tightest_11488); });
(void)(gone2_11498 = (gone2_11498 + ds_11504));
(void)f715(q2_11491, me_11493, mid6_11484);
for (Walk t11565(l_11497); t11565.next();) { const Value t11566 = listOf(t11565.now()); Value t_11505 = element(t11566, 0.0); Value m3_11506 = element(t11566, 1.0); Value n3_11507 = element(t11566, 2.0);
if (f712(me_11493, get(t_11505, NM(212), SITE(7418)), m3_11506, n3_11507)) {
return made(SHAPE(85), {Value((gone2_11498 - ds_11504)), t_11505, get(q2_11491, NM(834), SITE(7419)), U2_11483, done2_11499, get(q2_11491, NM(64), SITE(7420))});
}
}
if (({ Value t11567 = done2_11499; equal(t11567, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t11571 = rec_11489; !truthy(t11571) ? t11571 : Value(({ double t11570 = gone2_11498; less(Value(t11570), add(get(({ const Value t11568 = rec_11489; ({ const Value t11569[] = {Value((-1.0))}; invoke(t11568, NM(6), SITE(7421), t11569, uint32_t(1)); }); }), NM(6), SITE(7422)), Value(0.7)), 1); })); }))) {
(void)({ const Value t11572 = rec_11489; ({ const Value t11573[] = {made(SHAPE(84), {({ Obj* t11574 = object(1); copyInto(t11574, me_11493); Value{t11574}; }), Value(gone2_11498)})}; invoke(t11572, NM(5), SITE(7423), t11573, uint32_t(1)); }); });
}
if (truthy(({ const Value t11575[] = {Value((num(get(q2_11491, NM(834), SITE(7424))) - num(U2_11483))), get(q2_11491, NM(576), SITE(7425))}; call(G.inLane_882, undefined, t11575, uint32_t(2)); }))) {
{
(void)(done2_11499 = Value(gone2_11498));
if (truthy(rec_11489)) {
{
(void)({ const Value t11576 = rec_11489; ({ const Value t11577[] = {made(SHAPE(84), {({ Obj* t11578 = object(1); copyInto(t11578, me_11493); Value{t11578}; }), Value(gone2_11498)})}; invoke(t11576, NM(5), SITE(7426), t11577, uint32_t(1)); }); });
(void)({ const Value t11579 = get(q2_11491, NM(64), SITE(7427)); set(rec_11489, NM(65), t11579, SITE(7428)); t11579; });
}
}
}
}
}
}
}
}
return made(SHAPE(85), {far6_11486, null, get(q2_11491, NM(834), SITE(7429)), U2_11483, done2_11499, get(q2_11491, NM(64), SITE(7430))});
}
// quad2 27126
Value f730(Value l_11621, Value f3_11622, Value c2_11565) { 
(void)({ const Value t12131 = c2_11565; invoke(t12131, NM(141), SITE(7754), nullptr, uint32_t(0)); });
(void)({ const Value t12132 = l_11621; ({ const Value t12133[] = {Value(function(w731, "", 2, {c2_11565}, 2))}; invoke(t12132, NM(12), SITE(7755), t12133, uint32_t(1)); }); });
(void)({ const Value t12134 = c2_11565; invoke(t12134, NM(146), SITE(7756), nullptr, uint32_t(0)); });
(void)({ const Value t12135 = f3_11622; set(c2_11565, NM(49), t12135, SITE(7757)); t12135; });
(void)({ const Value t12136 = c2_11565; invoke(t12136, NM(143), SITE(7758), nullptr, uint32_t(0)); });
return undefined;
}
// function 27155
Value w741(const Call& c) { Globals& G = *now_; (void)c;   const double light4_11646 = num(c.fn->held_()[0]);  Value v_11650 = c[0]; 
return ({ const Value t12164[] = {Value(255.0), Value((num(v_11650) * light4_11646))}; call(G.min6_903, undefined, t12164, uint32_t(2)); });
}
// function 28199
Value w811(const Call& c) { (void)c;   const Value draw4_12051 = c.fn->held_()[0];  Value K2_12056 = c[0]; Value B13_12057 = c[1]; 
return ({ const Value t12862[] = {K2_12056, B13_12057}; call(draw4_12051, undefined, t12862, uint32_t(2)); });
}
// function 29435
static Sleeper g986(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12516 = c[0]; 
Value c2_12517 = ({ const Value t15114 = S37_12516; ({ const Value t15115[] = {TX(997), get(S37_12516, NM(0), SITE(9663)), add(get(S37_12516, NM(88), SITE(9664)), Value(0.04)), made(SHAPE(183), {TX(820)})}; invoke(t15114, NM(909), SITE(9665), t15115, uint32_t(4)); }); }); Value a2_12518 = ({ const Value t15116 = S37_12516; ({ const Value t15117[] = {TX(898), TX(678)}; invoke(t15116, NM(902), SITE(9666), t15117, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15118 = a2_12518; ({ const Value t15119[] = {get(S37_12516, NM(0), SITE(9667)), get(S37_12516, NM(88), SITE(9668))}; invoke(t15118, NM(900), SITE(9669), t15119, uint32_t(2)); }); })});
(void)({ const double t15120 = 1.0; set(a2_12518, NM(96), Value(t15120), SITE(9670)); t15120; });
(void)({ const Value t15121 = TX(1002); set(a2_12518, NM(438), t15121, SITE(9671)); t15121; });
(void)({ const Value t15122 = S37_12516; ({ const Value t15123[] = {TX(998), Value((-24.0)), a2_12518}; invoke(t15122, NM(884), SITE(9672), t15123, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15124 = a2_12518; ({ const Value t15125[] = {TX(1002), ({ const Value t15126 = S37_12516; ({ const Value t15127[] = {Value(15.0), Value(30.0)}; invoke(t15126, NM(97), SITE(9673), t15127, uint32_t(2)); }); })}; invoke(t15124, NM(904), SITE(9674), t15125, uint32_t(2)); }); })});
if (truthy(({ const Value t15130 = get(get(S37_12516, NM(921), SITE(9675)), NM(766), SITE(9676)); truthy(t15130) ? t15130 : ({ const Value t15128 = S37_12516; ({ const Value t15129[] = {Value(0.4)}; invoke(t15128, NM(584), SITE(9677), t15129, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t15131 = S37_12516; ({ const Value t15132[] = {TX(977), Value((-22.0)), a2_12518}; invoke(t15131, NM(884), SITE(9678), t15132, uint32_t(3)); }); });
(void)({ const double t15133 = 0.0; set(a2_12518, NM(438), Value(t15133), SITE(9679)); t15133; });
(void)(co_await Each{({ const Value t15134 = a2_12518; ({ const Value t15135[] = {TX(941), Value(1.0)}; invoke(t15134, NM(904), SITE(9680), t15135, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15136 = a2_12518; ({ const Value t15137[] = {TX(1016), Value(2.0)}; invoke(t15136, NM(904), SITE(9681), t15137, uint32_t(2)); }); })});
}
}
(void)({ const double t15138 = 0.0; set(a2_12518, NM(438), Value(t15138), SITE(9682)); t15138; });
(void)(co_await Each{({ const Value t15139 = a2_12518; ({ const Value t15140[] = {TX(721), Value(3.0)}; invoke(t15139, NM(904), SITE(9683), t15140, uint32_t(2)); }); })});
(void)({ const bool t15141 = true; set(c2_12517, NM(910), Value(t15141), SITE(9684)); t15141; });
(void)(co_await Each{({ const Value t15142 = a2_12518; invoke(t15142, NM(426), SITE(9685), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w986(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g986(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29747
static Sleeper g1036(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12625 = c[0]; 
Value l_12626 = ({ const Value t15857 = ({ const Value t15853 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15854[] = {Value(0.0), ({ const Value t15855 = S37_12625; ({ const Value t15856[] = {Value(2.0), Value(3.0)}; invoke(t15855, NM(901), SITE(10153), t15856, uint32_t(2)); }); })}; invoke(t15853, NM(197), SITE(10154), t15854, uint32_t(2)); }); }); ({ const Value t15858[] = {Value(function(w1037, "", 0, {S37_12625}, 2))}; invoke(t15857, NM(41), SITE(10155), t15858, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15859 = S37_12625; ({ Arr* t15860 = array(1); spread(t15860, ({ const Value t15861 = l_12626; ({ const Value t15862[] = {Value(function(w1038, "", 2, {S37_12625}, 2))}; invoke(t15861, NM(41), SITE(10156), t15862, uint32_t(1)); }); })); const Value t15860r = invoke(t15859, NM(240), SITE(10157), t15860->a, uint32_t(t15860->n)); keep(t15860); t15860r; }); })});
(void)({ const double t15863 = (-1.0); set(element(l_12626, 0.0), NM(96), Value(t15863), SITE(10158)); t15863; });
(void)({ const Value t15864 = S37_12625; ({ const Value t15865[] = {TX(1046), Value((-21.0)), element(l_12626, 0.0), Value(0.7)}; invoke(t15864, NM(884), SITE(10159), t15865, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15866 = S37_12625; ({ Arr* t15867 = array(1); spread(t15867, ({ const Value t15868 = l_12626; ({ const Value t15869[] = {Value(function(w1039, "", 2, {S37_12625}, 2))}; invoke(t15868, NM(41), SITE(10160), t15869, uint32_t(1)); }); })); const Value t15867r = invoke(t15866, NM(240), SITE(10161), t15867->a, uint32_t(t15867->n)); keep(t15867); t15867r; }); })});
(void)({ const Value t15870 = S37_12625; ({ const Value t15871[] = {TX(1025), Value((-23.0)), element(l_12626, 0.0), Value(0.5)}; invoke(t15870, NM(884), SITE(10162), t15871, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15872 = S37_12625; ({ Arr* t15873 = array(1); spread(t15873, ({ const Value t15874 = l_12626; ({ const Value t15875[] = {Value(function(w1040, "", 1, {}, 2))}; invoke(t15874, NM(41), SITE(10163), t15875, uint32_t(1)); }); })); const Value t15873r = invoke(t15872, NM(240), SITE(10164), t15873->a, uint32_t(t15873->n)); keep(t15873); t15873r; }); })});
co_return undefined;
}
Value w1036(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1036(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30045
static Sleeper g1079(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12718 = c[0]; 
Value a2_12719 = ({ const Value t16525 = S37_12718; ({ const Value t16526[] = {({ Obj* t16527 = object(8); copyInto(t16527, ({ const Value t16528 = S37_12718; ({ const Value t16529[] = {TX(663)}; invoke(t16528, NM(891), SITE(10573), t16529, uint32_t(1)); }); })); t16527->put(NM(628), TX(963)); t16527->put(NM(112), TX(1115)); t16527->put(NM(113), TX(1115)); t16527->put(NM(636), TX(314)); t16527->put(NM(122), Value(0.0)); t16527->put(NM(123), Value(0.0)); t16527->put(NM(125), Value(0.0)); Value{t16527}; }), TX(678)}; invoke(t16525, NM(902), SITE(10574), t16526, uint32_t(2)); }); });
(void)({ const Value t16530 = TX(614); set(a2_12719, NM(10), t16530, SITE(10575)); t16530; });
(void)(co_await Each{({ const Value t16531 = a2_12719; ({ const Value t16532[] = {get(S37_12718, NM(0), SITE(10576)), get(S37_12718, NM(88), SITE(10577))}; invoke(t16531, NM(900), SITE(10578), t16532, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16533 = a2_12719; ({ const Value t16534[] = {TX(665), Value(6.0), made(SHAPE(98), {TX(614)})}; invoke(t16533, NM(904), SITE(10579), t16534, uint32_t(3)); }); })});
(void)({ const Value t16535 = ({ 0.0; undefined; }); set(a2_12719, NM(10), t16535, SITE(10580)); t16535; });
Value k_12720 = ({ const Value t16536 = S37_12718; ({ const Value t16537[] = {TX(935), TX(32)}; invoke(t16536, NM(902), SITE(10581), t16537, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16538 = k_12720; ({ const Value t16539[] = {add(get(S37_12718, NM(0), SITE(10582)), Value(1.0)), get(S37_12718, NM(88), SITE(10583)), made(SHAPE(185), {Value(true)})}; invoke(t16538, NM(900), SITE(10584), t16539, uint32_t(3)); }); })});
(void)({ const double t16540 = 1.0; set(a2_12719, NM(96), Value(t16540), SITE(10585)); t16540; });
(void)(co_await Each{({ const Value t16541 = S37_12718; ({ const Value t16542[] = {({ const Value t16543 = k_12720; ({ const Value t16544[] = {TX(917), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t16543, NM(904), SITE(10586), t16544, uint32_t(3)); }); }), ({ const Value t16545 = a2_12719; ({ const Value t16546[] = {TX(753), Value(2.6)}; invoke(t16545, NM(904), SITE(10587), t16546, uint32_t(2)); }); })}; invoke(t16541, NM(240), SITE(10588), t16542, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16547 = S37_12718; ({ const Value t16548[] = {({ const Value t16549 = a2_12719; ({ const Value t16550[] = {TX(781), Value(3.0)}; invoke(t16549, NM(904), SITE(10589), t16550, uint32_t(2)); }); }), ({ const Value t16551 = k_12720; ({ const Value t16552[] = {TX(781), Value(3.0)}; invoke(t16551, NM(904), SITE(10590), t16552, uint32_t(2)); }); })}; invoke(t16547, NM(240), SITE(10591), t16548, uint32_t(2)); }); })});
(void)({ const Value t16553 = S37_12718; ({ const Value t16554[] = {TX(949), Value((-16.0)), k_12720}; invoke(t16553, NM(884), SITE(10592), t16554, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16555 = S37_12718; ({ const Value t16556[] = {({ const Value t16557 = k_12720; ({ const Value t16558[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t16557, NM(906), SITE(10593), t16558, uint32_t(2)); }); }), ({ const Value t16559 = a2_12719; ({ const Value t16560[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t16559, NM(906), SITE(10594), t16560, uint32_t(2)); }); })}; invoke(t16555, NM(240), SITE(10595), t16556, uint32_t(2)); }); })});
co_return undefined;
}
Value w1079(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1079(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31363
static Sleeper g1226(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13065 = c[0]; 
Value a2_13066 = ({ const Value t19168 = S37_13065; ({ const Value t19169[] = {({ const Value t19170 = S37_13065; ({ const Value t19171[] = {TX(935), TX(16), TX(663), TX(712)}; invoke(t19170, NM(901), SITE(12376), t19171, uint32_t(4)); }); }), TX(35)}; invoke(t19168, NM(902), SITE(12377), t19169, uint32_t(2)); }); }); Value b_13067 = (truthy(({ const Value t19176 = S37_13065; ({ const Value t19177[] = {Value(0.5)}; invoke(t19176, NM(584), SITE(12380), t19177, uint32_t(1)); }); })) ? ({ const Value t19172 = S37_13065; ({ const Value t19173[] = {({ const Value t19174 = S37_13065; ({ const Value t19175[] = {TX(877), TX(663)}; invoke(t19174, NM(901), SITE(12378), t19175, uint32_t(2)); }); }), TX(35)}; invoke(t19172, NM(902), SITE(12379), t19173, uint32_t(2)); }); }) : null);
if (truthy(b_13067)) {
(void)({ const Value t19178 = S37_13065; ({ const Value t19179[] = {({ const Value t19180 = b_13067; ({ const Value t19181[] = {Value((G.SCOPE_949 - 1.6)), Value(27.0)}; invoke(t19180, NM(900), SITE(12381), t19181, uint32_t(2)); }); })}; invoke(t19178, NM(291), SITE(12382), t19179, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t19182 = a2_13066; ({ const Value t19183[] = {Value((G.SCOPE_949 - 0.55)), Value(27.35)}; invoke(t19182, NM(900), SITE(12383), t19183, uint32_t(2)); }); })});
(void)({ const double t19184 = 1.0; set(a2_13066, NM(96), Value(t19184), SITE(12384)); t19184; });
if (less(get(a2_13066, NM(117), SITE(12385)), Value(0.8), 0)) {
(void)({ const double t19185 = 0.0; set(a2_13066, NM(616), Value(t19185), SITE(12386)); t19185; });
}
(void)({ const Value t19186 = S37_13065; ({ const Value t19187[] = {TX(942), Value((-28.0)), a2_13066}; invoke(t19186, NM(884), SITE(12387), t19187, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19188 = a2_13066; ({ const Value t19189[] = {TX(673), Value(1.0)}; invoke(t19188, NM(904), SITE(12388), t19189, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19190 = a2_13066; ({ const Value t19191[] = {TX(951), ({ const Value t19192 = S37_13065; ({ const Value t19193[] = {Value(9.0), Value(18.0)}; invoke(t19192, NM(97), SITE(12389), t19193, uint32_t(2)); }); })}; invoke(t19190, NM(904), SITE(12390), t19191, uint32_t(2)); }); })});
if (truthy(b_13067)) {
{
(void)({ const double t19194 = 1.0; set(b_13067, NM(96), Value(t19194), SITE(12391)); t19194; });
(void)(co_await Each{({ const Value t19195 = S37_13065; ({ const Value t19196[] = {({ const Value t19197 = a2_13066; ({ const Value t19198[] = {TX(460), Value(2.4)}; invoke(t19197, NM(904), SITE(12392), t19198, uint32_t(2)); }); }), ({ const Value t19199 = b_13067; ({ const Value t19200[] = {TX(950), Value(1.6)}; invoke(t19199, NM(904), SITE(12393), t19200, uint32_t(2)); }); })}; invoke(t19195, NM(240), SITE(12394), t19196, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t19201 = S37_13065; ({ Arr* t19202 = array(2); t19202->push(({ const Value t19203 = a2_13066; ({ const Value t19204[] = {Value((-1.0))}; invoke(t19203, NM(906), SITE(12395), t19204, uint32_t(1)); }); })); spread(t19202, (truthy(b_13067) ? listed({({ const Value t19205 = b_13067; ({ const Value t19206[] = {Value((-1.0))}; invoke(t19205, NM(906), SITE(12396), t19206, uint32_t(1)); }); })}) : Value(array()))); const Value t19202r = invoke(t19201, NM(240), SITE(12397), t19202->a, uint32_t(t19202->n)); keep(t19202); t19202r; }); })});
co_return undefined;
}
Value w1226(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1226(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33676
Value w1359(const Call& c) { (void)c;     Value p_13516 = c[0]; Value q2_13517 = c[1]; 
return Value(({ Value t21975 = element(q2_13517, 1.0); (num(t21975) - num(element(p_13516, 1.0))); }));
}
// function 33720
Value w1366(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13527 = c.fn->held_()[0];  Value a2_13529 = c[0]; Value i_13530 = c[1]; 
return ({ const Value t22086 = a2_13529; ({ const Value t22087[] = {Value(({ double t22088 = (num(get(S37_13527, NM(0), SITE(14245))) - 1.4); (t22088 + (num(i_13530) * 1.4)); })), get(S37_13527, NM(88), SITE(14246)), G.slow2_997}; invoke(t22086, NM(900), SITE(14247), t22087, uint32_t(3)); }); });
}
// function 33752
static Sleeper g1372(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13534 = c.fn->held_()[0]; const Value c2_13537 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22161 = S37_13534; ({ const Value t22162[] = {Value(3.0)}; invoke(t22161, NM(837), SITE(14305), t22162, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22163 = c2_13537; ({ const Value t22164[] = {TX(932), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t22163, NM(904), SITE(14306), t22164, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22165 = c2_13537; ({ const Value t22166[] = {TX(951), Value(4.0)}; invoke(t22165, NM(904), SITE(14307), t22166, uint32_t(2)); }); })});
co_return undefined;
}
Value w1372(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1372(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33870
Value w1386(const Call& c) { (void)c;     Value a2_13580 = c[0]; 
(void)({ const Value t22454 = ({ 0.0; undefined; }); set(a2_13580, NM(10), t22454, SITE(14506)); t22454; });
(void)({ const Value t22455 = a2_13580; const Value t22457 = get(t22455, NM(0), SITE(14507)); const double t22458 = (num(t22457) - 1.0); set(t22455, NM(0), Value(t22458), SITE(14508)); t22458; });
return undefined;
}
// coat3 43139
Value w1647(const Call& c) { Globals& G = *now_; (void)c;   const bool tiny_14968 = truthy(c.fn->held_()[0]); const Value base9_14972 = c.fn->held_()[1]; const Value ctx_14944 = c.fn->held_()[2]; const Value ink_14963 = c.fn->held_()[3]; const Value grey_14983 = c.fn->held_()[4]; const double W8_14969 = num(c.fn->held_()[5]); const Value g_15326 = c.fn->held_()[6]; const Value P14_14961 = c.fn->held_()[7]; const Value tone3_14962 = c.fn->held_()[8]; const double u_14970 = num(c.fn->held_()[9]);  Value L3_15328 = restArgs(c, 0); 
if (tiny_14968) {
{
(void)({ const Value t26975 = base9_14972; set(ctx_14944, NM(163), t26975, SITE(17880)); t26975; });
(void)({ const Value t26976 = ink_14963; set(ctx_14944, NM(49), t26976, SITE(17881)); t26976; });
for (Walk t26977(L3_15328); t26977.next();) { Value q2_15329 = t26977.now();
(void)({ const Value t26978 = ctx_14944; ({ const Value t26979[] = {q2_15329}; invoke(t26978, NM(143), SITE(17882), t26979, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t26980 = grey_14983; set(ctx_14944, NM(140), t26980, SITE(17883)); t26980; });
(void)f1589(Value((W8_14969 * 1.7)), Value(0.95), u_14970, ctx_14944, base9_14972);
for (Walk t26981(L3_15328); t26981.next();) { Value q2_15330 = t26981.now();
(void)({ const Value t26982 = ctx_14944; ({ const Value t26983[] = {q2_15330}; invoke(t26982, NM(145), SITE(17884), t26983, uint32_t(1)); }); });
}
(void)({ const Value t26984 = base9_14972; set(ctx_14944, NM(163), t26984, SITE(17885)); t26984; });
for (Walk t26985(L3_15328); t26985.next();) { Value q2_15331 = t26985.now();
{
(void)({ const Value t26989 = ((equal(q2_15331, get(g_15326, NM(755), SITE(17887))) || equal(q2_15331, get(g_15326, NM(641), SITE(17888)))) ? G.TYRE_1144 : (truthy(({ const Value t26988 = ({ const Value t26987 = P14_14961; !truthy(t26987) ? t26987 : Value(equal(element(G.SUIT_1161, 0.0), TX(1332))); }); !truthy(t26988) ? t26988 : Value(equal(lengthOf(G.SUIT_1161, SITE(17886)), Value(7.0))); })) ? ({ const Value t26986[] = {G.SUIT_1161}; call(tone3_14962, undefined, t26986, uint32_t(1)); }) : G.SUIT_1161)); set(ctx_14944, NM(49), t26989, SITE(17889)); t26989; });
(void)({ const Value t26990 = ctx_14944; ({ const Value t26991[] = {q2_15331}; invoke(t26990, NM(143), SITE(17890), t26991, uint32_t(1)); }); });
}
}
return undefined;
}
// function 49992
Value w1799(const Call& c) { (void)c;     Value v_16944 = c[0]; 
return Value(Jround((num(v_16944) * 24.0)));
}
// up6 50795
Value f1889(double o_17571, Value ve_17572, Value C5_17573) { Globals& G = *now_; if (missing(C5_17573)) C5_17573 = G.CO_1502; 
Value i_17574 = ({ const Value t31053[] = {G.VE_1461, ve_17572, G.W4_1483}; call(G.near4_1482, undefined, t31053, uint32_t(3)); });
double l_17575 = 0.0; double a2_17576 = 0.0; double b_17577 = 0.0;
{ double k_17578 = 0.0;
for (; (k_17578 < 4.0); (k_17578 = (k_17578 + 1.0))) {
{
Value w_17579 = ({ Value t31055 = G.W4_1483; element(t31055, k_17578); });
if (!truthy(w_17579)) {
continue;
}
double j_17580 = (o_17571 + (({ double t31056 = (num(i_17574) - 1.0); (t31056 + k_17578); }) * 3.0));
(void)(l_17575 = ({ double t31057 = l_17575; (t31057 + (num(w_17579) * num(element(C5_17573, j_17580)))); }));
(void)(a2_17576 = ({ double t31058 = a2_17576; (t31058 + (num(w_17579) * num(element(C5_17573, (j_17580 + 1.0))))); }));
(void)(b_17577 = ({ double t31059 = b_17577; (t31059 + (num(w_17579) * num(element(C5_17573, (j_17580 + 2.0))))); }));
}
} }
return listed({Value(l_17575), Value(a2_17576), Value(b_17577)});
}
// sunLines 51219
Value f1911(Value K_17767) { Globals& G = *now_; 
double d_17768 = ({ Value t31304 = get(get(get(K_17767, NM(295), SITE(20105)), NM(230), SITE(20106)), NM(301), SITE(20107)); (num(t31304) - num(get(K_17767, NM(296), SITE(20108)))); });
(void)(d_17768 = ({ double t31307 = d_17768; (t31307 - ({ double t31306 = G.TAU31_1528; (t31306 * Jround(({ double t31305 = d_17768; (t31305 / G.TAU31_1528); }))); })); }));
Value el2_17769 = get(get(get(K_17767, NM(295), SITE(20109)), NM(230), SITE(20110)), NM(298), SITE(20111)); double co_17770 = std::cos(d_17768); double near13_17771 = (Jsign(({ const double t31308 = co_17770; truthy(t31308) ? t31308 : 1.0; })) * Jmax(0.04, std::fabs(co_17770)));
return made(SHAPE(338), {({ Value t31312 = ({ Value t31310 = get(get(K_17767, NM(212), SITE(20112)), NM(0), SITE(20113)); add(t31310, Value((({ Value t31309 = get(K_17767, NM(272), SITE(20114)); (num(t31309) - num(get(get(K_17767, NM(212), SITE(20115)), NM(0), SITE(20116)))); }) / 2.0))); }); add(t31312, Value((({ Value t31311 = get(K_17767, NM(166), SITE(20117)); (num(t31311) * std::sin(d_17768)); }) / near13_17771))); }), Value(({ Value t31315 = get(K_17767, NM(587), SITE(20118)); (num(t31315) - (({ Value t31314 = get(K_17767, NM(166), SITE(20119)); (num(t31314) * std::tan(num(({ const Value t31313[] = {el2_17769, Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t31313, uint32_t(3)); })))); }) / near13_17771)); })), Value((near13_17771 * std::cos(num(el2_17769)))), el2_17769});
}
// ocean 52421
bool f1939(Value world_17913, Box* s2_17934, Box* L3_17968, Box* here3_17939, Box* c2_17911, Box* yh_17944, Box* bot_17945, Value box10_17912, Box* w_17916, Box* sunEl_17951, Box* right_17946, Box* k_17931, Box* pale2_18003, Box* view10_17949, Box* f3_17932, Value st4_17914, Box* sky2_17950, Box* PX_17947, Box* PY_17948, Box* dz_17924, Box* time_17926, Box* WX_17969, Box* H0_17941, Box* carX_17942) { Globals& G = *now_; 
const Value t33132 = listOf(({ const Value t33130 = world_17913; ({ const Value t33131[] = {s2_17934->v}; invoke(t33130, NM(379), SITE(21421), t33131, uint32_t(1)); }); })); Value a2_18308 = element(t33132, 0.0); Value b_18309 = element(t33132, 1.0); Value t_18310 = element(t33132, 2.0);
Value W_2_18311 = get(get(world_17913, NM(63), SITE(21422)), NM(309), SITE(21423));
Value deep5_18312 = ({ const Value t33133[] = {get(L3_17968->v, NM(63), SITE(21424)), (truthy(W_2_18311) ? ({ const Value t33134[] = {({ const Value t33136 = ({ const Value t33135 = element(W_2_18311, a2_18308); truthy(t33135) ? t33135 : element(W_2_18311, b_18309); }); truthy(t33136) ? t33136 : element(W_2_18311, TX(26)); }), ({ const Value t33138 = ({ const Value t33137 = element(W_2_18311, b_18309); truthy(t33137) ? t33137 : element(W_2_18311, a2_18308); }); truthy(t33138) ? t33138 : element(W_2_18311, TX(26)); }), t_18310}; call(G.mixc_1469, undefined, t33134, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t33139 = get(L3_17968->v, NM(231), SITE(21425)); (num(t33139) * (0.9 - (0.45 * num(get(here3_17939->v, NM(171), SITE(21426)))))); }))}; call(G.mixc_1469, undefined, t33133, uint32_t(3)); });
{
Value a__18320 = ({ Value t33141; t33141 = ({ const Value t33143 = get(({ const Value t33142[] = {world_17913}; call(G.heavenOf_1282, undefined, t33142, uint32_t(1)); }), NM(69), SITE(21427)); if (t33143.none()) goto L33140; get(t33143, NM(75), SITE(21428)); }); L33140: t33141; }); double shut3_18321 = (truthy(a__18320) ? ({ Value t33146 = ({ const Value t33144[] = {get(here3_17939->v, NM(171), SITE(21429)), Value(0.5), Value(0.95)}; call(G.ease_28, undefined, t33144, uint32_t(3)); }); (num(t33146) * (1.0 - num(({ const Value t33145[] = {a__18320}; call(G.openOf_1253, undefined, t33145, uint32_t(1)); })))); }) : 0.0);
if ((shut3_18321 > 0.02)) {
(void)(deep5_18312 = ({ const Value t33147[] = {deep5_18312, ({ const Value t33148[] = {get(L3_17968->v, NM(63), SITE(21430)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L3_17968->v, NM(231), SITE(21431)))))}; call(G.mixc_1469, undefined, t33148, uint32_t(3)); }), Value((0.72 * shut3_18321))}; call(G.mixc_1469, undefined, t33147, uint32_t(3)); }));
}
}
Value g_18313 = ({ const Value t33149 = c2_17911->v; ({ const Value t33150[] = {Value(0.0), yh_17944->v, Value(0.0), bot_17945->v}; invoke(t33149, NM(233), SITE(21432), t33150, uint32_t(4)); }); });
(void)({ const Value t33151 = g_18313; ({ const Value t33152[] = {Value(0.0), ({ const Value t33153[] = {({ const Value t33154[] = {({ const Value t33155[] = {get(L3_17968->v, NM(246), SITE(21433)), get(L3_17968->v, NM(38), SITE(21434)), Value(0.3)}; call(G.mixc_1469, undefined, t33155, uint32_t(3)); }), deep5_18312, Value((0.3 * num(get(L3_17968->v, NM(231), SITE(21435)))))}; call(G.mixc_1469, undefined, t33154, uint32_t(3)); })}; call(G.css_1468, undefined, t33153, uint32_t(1)); })}; invoke(t33151, NM(234), SITE(21436), t33152, uint32_t(2)); }); });
(void)({ const Value t33156 = g_18313; ({ const Value t33157[] = {Value(0.3), ({ const Value t33158[] = {({ const Value t33159[] = {get(L3_17968->v, NM(38), SITE(21437)), deep5_18312, Value((0.35 + (0.5 * num(get(L3_17968->v, NM(231), SITE(21438))))))}; call(G.mixc_1469, undefined, t33159, uint32_t(3)); })}; call(G.css_1468, undefined, t33158, uint32_t(1)); })}; invoke(t33156, NM(234), SITE(21439), t33157, uint32_t(2)); }); });
(void)({ const Value t33160 = g_18313; ({ const Value t33161[] = {Value(1.0), ({ const Value t33162[] = {({ const Value t33163[] = {({ const Value t33164[] = {get(L3_17968->v, NM(63), SITE(21440)), deep5_18312, get(L3_17968->v, NM(231), SITE(21441))}; call(G.mixc_1469, undefined, t33164, uint32_t(3)); }), get(L3_17968->v, NM(63), SITE(21442)), Value(0.35)}; call(G.mixc_1469, undefined, t33163, uint32_t(3)); })}; call(G.css_1468, undefined, t33162, uint32_t(1)); })}; invoke(t33160, NM(234), SITE(21443), t33161, uint32_t(2)); }); });
(void)({ const Value t33165 = g_18313; set(c2_17911->v, NM(49), t33165, SITE(21444)); t33165; });
(void)({ const Value t33166 = c2_17911->v; ({ const Value t33167[] = {get(box10_17912, NM(0), SITE(21445)), yh_17944->v, w_17916->v, Value((num(bot_17945->v) - num(yh_17944->v)))}; invoke(t33166, NM(243), SITE(21446), t33167, uint32_t(4)); }); });
{
double q2_18322 = (0.74 * (1.0 - (0.6 * num(({ const Value t33168[] = {sunEl_17951->v, Value(4.0), Value(22.0)}; call(G.ease_28, undefined, t33168, uint32_t(3)); }))))); Value g2_18323 = ({ const Value t33169 = c2_17911->v; ({ const Value t33170[] = {get(box10_17912, NM(0), SITE(21447)), Value(0.0), right_17946->v, Value(0.0)}; invoke(t33169, NM(233), SITE(21448), t33170, uint32_t(4)); }); });
{ double i_18325 = 0.0;
for (; (i_18325 <= 4.0); (i_18325 = (i_18325 + 1.0))) {
(void)({ const Value t33172 = g2_18323; ({ const Value t33173[] = {Value((i_18325 / 4.0)), ({ const Value t33174[] = {({ const Value t33175[] = {({ const Value t33176 = L3_17968->v; ({ const Value t33177[] = {Value((i_18325 / 4.0))}; invoke(t33176, NM(324), SITE(21449), t33177, uint32_t(1)); }); }), get(L3_17968->v, NM(63), SITE(21450)), Value((0.3 - (0.16 * num(get(L3_17968->v, NM(594), SITE(21451))))))}; call(G.mixc_1469, undefined, t33175, uint32_t(3)); }), Value((q2_18322 + (0.2 * num(get(L3_17968->v, NM(594), SITE(21452))))))}; call(G.css_1468, undefined, t33174, uint32_t(2)); })}; invoke(t33172, NM(234), SITE(21453), t33173, uint32_t(2)); }); });
} }
(void)({ const Value t33178 = g2_18323; set(c2_17911->v, NM(49), t33178, SITE(21454)); t33178; });
double deepY_18324 = Jmin(num(bot_17945->v), num(add(yh_17944->v, Value(((26.0 * num(k_17931->v)) / 14.0)))));
(void)({ const double t33179 = 0.127; set(c2_17911->v, NM(163), Value(t33179), SITE(21455)); t33179; });
{ double e_18326 = 1.0;
for (; (e_18326 < 13.0); (e_18326 = (e_18326 + 1.0))) {
(void)({ const Value t33181 = c2_17911->v; ({ const Value t33182[] = {get(box10_17912, NM(0), SITE(21456)), yh_17944->v, w_17916->v, Value(((({ double t33183 = (deepY_18324 - num(yh_17944->v)); (t33183 * e_18326); }) / 12.0) * 1.15))}; invoke(t33181, NM(243), SITE(21457), t33182, uint32_t(4)); }); });
} }
(void)({ const double t33184 = 1.0; set(c2_17911->v, NM(163), Value(t33184), SITE(21458)); t33184; });
}
(void)({ Value t33187 = c2_17911->v; ({ const Value t33186 = ({ const Value t33185[] = {pale2_18003->v, Value(0.5)}; call(G.css_1468, undefined, t33185, uint32_t(2)); }); set(t33187, NM(49), t33186, SITE(21459)); t33186; }); });
(void)({ const Value t33188 = c2_17911->v; ({ const Value t33189[] = {get(box10_17912, NM(0), SITE(21460)), Value((num(yh_17944->v) - 0.4)), w_17916->v, Value(0.8)}; invoke(t33188, NM(243), SITE(21461), t33189, uint32_t(4)); }); });
const Value t33192 = listOf(({ Value t33191 = get(sky2_17950->v, NM(230), SITE(21462)); f1940(t33191, (0.8 * num(({ const Value t33190[] = {sunEl_17951->v, Value((-0.6)), Value(1.0)}; call(G.ease_28, undefined, t33190, uint32_t(3)); }))), view10_17949, box10_17912, w_17916, f3_17932, st4_17914, here3_17939); })); Value gx_18315 = element(t33192, 0.0); Value on13_18316 = element(t33192, 1.0); const Value t33197 = listOf(({ Value t33196 = get(sky2_17950->v, NM(299), SITE(21463)); f1940(t33196, ({ double t33195 = ({ Value t33193 = get(get(sky2_17950->v, NM(299), SITE(21464)), NM(190), SITE(21465)); (num(t33193) * num(get(L3_17968->v, NM(300), SITE(21466)))); }); (t33195 * num(({ const Value t33194[] = {get(get(sky2_17950->v, NM(299), SITE(21467)), NM(298), SITE(21468)), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t33194, uint32_t(3)); }))); }), view10_17949, box10_17912, w_17916, f3_17932, st4_17914, here3_17939); })); Value gm_18317 = element(t33197, 0.0); Value om_18318 = element(t33197, 1.0); Value wave_18319 = ({ const Value t33198[] = {get(L3_17968->v, NM(204), SITE(21469)), G.WHITE8_1544, Value((0.25 + (0.3 * num(get(L3_17968->v, NM(231), SITE(21470))))))}; call(G.mixc_1469, undefined, t33198, uint32_t(3)); });
if (((num(on13_18316) * num(get(L3_17968->v, NM(594), SITE(21471)))) > 0.02)) {
{
double R3_18330 = (num(w_17916->v) * 0.16); Value g3_18331 = ({ const Value t33199 = c2_17911->v; ({ const Value t33200[] = {Value((num(gx_18315) - R3_18330)), Value(0.0), add(gx_18315, Value(R3_18330)), Value(0.0)}; invoke(t33199, NM(233), SITE(21472), t33200, uint32_t(4)); }); });
for (Walk t33201(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t33201.next();) { const Value t33202 = listOf(t33201.now()); Value u_18332 = element(t33202, 0.0); Value q2_18333 = element(t33202, 1.0);
(void)({ const Value t33203 = g3_18331; ({ const Value t33204[] = {u_18332, ({ const Value t33205[] = {({ const Value t33206[] = {get(L3_17968->v, NM(215), SITE(21473)), G.WHITE8_1544, Value(0.2)}; call(G.mixc_1469, undefined, t33206, uint32_t(3)); }), Value(({ double t33207 = ((0.55 * num(q2_18333)) * num(on13_18316)); (t33207 * num(get(L3_17968->v, NM(594), SITE(21474)))); }))}; call(G.css_1468, undefined, t33205, uint32_t(2)); })}; invoke(t33203, NM(234), SITE(21475), t33204, uint32_t(2)); }); });
}
(void)({ const Value t33208 = g3_18331; set(c2_17911->v, NM(49), t33208, SITE(21476)); t33208; });
(void)({ const Value t33209 = c2_17911->v; ({ const Value t33210[] = {Value((num(gx_18315) - R3_18330)), yh_17944->v, Value((2.0 * R3_18330)), Value((num(bot_17945->v) - num(yh_17944->v)))}; invoke(t33209, NM(243), SITE(21477), t33210, uint32_t(4)); }); });
}
}
(void)({ Value t33212 = made(SHAPE(375), {c2_17911->v, box10_17912, right_17946->v, yh_17944->v}); f1669(t33212, ({ const Value t33211[] = {world_17913}; call(G.heavenOf_1282, undefined, t33211, uint32_t(1)); }), bot_17945->v); });
{
Value K_18334 = made(SHAPE(376), {c2_17911->v, G.css_1468, G.mixc_1469, L3_17968->v, PX_17947->v, PY_17948->v, box10_17912, right_17946->v, s2_17934->v, f3_17932->v, dz_17924->v, time_17926->v, here3_17939->v, st4_17914, sky2_17950->v, view10_17949->v, sunEl_17951->v, world_17913}); double r_18335 = Jmax(0.14, num(({ const Value t33213[] = {K_18334}; call(G.roughOf_337, undefined, t33213, uint32_t(1)); })));
(void)({ const Value t33214 = c2_17911->v; invoke(t33214, NM(141), SITE(21478), nullptr, uint32_t(0)); });
(void)({ const Value t33215 = c2_17911->v; ({ const Value t33216[] = {get(box10_17912, NM(0), SITE(21479)), yh_17944->v, w_17916->v, Value((num(bot_17945->v) - num(yh_17944->v)))}; invoke(t33215, NM(235), SITE(21480), t33216, uint32_t(4)); }); });
(void)f144(K_18334, 0.8);
(void)({ const Value t33217[] = {K_18334, made(SHAPE(377), {(truthy(WX_17969->v) ? ({ const Value t33218 = get(WX_17969->v, NM(360), SITE(21481)); truthy(t33218) ? t33218 : Value(0.0); }) : Value(0.0)), ({ const Value t33219[] = {Value(({ double t33220 = (num(H0_17941->v) * num(f3_17932->v)); (t33220 / Jmax(4.0, (num(bot_17945->v) - num(yh_17944->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp_25, undefined, t33219, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r_18335), (truthy(W_2_18311) ? ({ const Value t33223 = ({ const Value t33222 = ({ const Value t33221 = element(W_2_18311, a2_18308); truthy(t33221) ? t33221 : element(W_2_18311, b_18309); }); truthy(t33222) ? t33222 : element(W_2_18311, TX(26)); }); truthy(t33223) ? t33223 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_5617, undefined, t33217, uint32_t(2)); });
}
if ((less(get(L3_17968->v, NM(189), SITE(21482)), Value(0.95), 0) && less(get(here3_17939->v, NM(171), SITE(21483)), Value(0.97), 0))) {
{ double i_18336 = 0.0;
for (; (i_18336 < 2.0); (i_18336 = (i_18336 + 1.0))) {
{
double z_18337 = (900.0 + (1500.0 * num(({ const Value t33225[] = {get(world_17913, NM(86), SITE(21484)), Value(870.0), Value(i_18336)}; call(G.hash_29, undefined, t33225, uint32_t(3)); })))); double gap3_18338 = (z_18337 * 1.9); double sway_18339 = (60.0 + (0.35 * gap3_18338));
{ double n3_18340 = std::floor((((num(s2_17934->v) - (({ double t33227 = ((num(carX_17942->v) - num(get(box10_17912, NM(0), SITE(21485)))) + 30.0); (t33227 * num(add(Value(z_18337), dz_17924->v))); }) / num(f3_17932->v))) - sway_18339) / gap3_18338));
for (; ({ double t33229 = n3_18340; (t33229 <= std::ceil((num(add(add(s2_17934->v, Value((({ double t33228 = ((num(right_17946->v) - num(carX_17942->v)) + 30.0); (t33228 * num(add(Value(z_18337), dz_17924->v))); }) / num(f3_17932->v)))), Value(sway_18339))) / gap3_18338))); }); (n3_18340 = (n3_18340 + 1.0))) {
{
Value X_18341 = f2154(Value(({ double t33233 = (({ double t33231 = n3_18340; (t33231 + ((num(({ const Value t33230[] = {get(world_17913, NM(86), SITE(21486)), Value((871.0 + i_18336)), Value(n3_18340)}; call(G.hash_29, undefined, t33230, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_18338); (t33233 + (std::sin(({ double t33232 = (num(time_17926->v) * 0.02); (t33232 + i_18336); })) * 60.0)); })), Value(z_18337), carX_17942, s2_17934, f3_17932, dz_17924); double y_18342 = num(add(yh_17944->v, Value(({ double t33234 = (num(H0_17941->v) * num(f3_17932->v)); (t33234 / num(add(Value(z_18337), dz_17924->v))); })))); double q2_18343 = Jmax(4.5, ({ double t33235 = (11.0 * num(f3_17932->v)); (t33235 / num(add(Value(z_18337), dz_17924->v))); }));
if ((less(({ const Value t33236[] = {get(world_17913, NM(86), SITE(21487)), Value((873.0 + i_18336)), Value(n3_18340)}; call(G.hash_29, undefined, t33236, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_18342), bot_17945->v, 1))) {
continue;
}
double sail_18344 = ({ double t33239 = (0.9 * (1.0 - num(({ const Value t33237[] = {get(L3_17968->v, NM(189), SITE(21488)), Value(0.5), Value(0.95)}; call(G.ease_28, undefined, t33237, uint32_t(3)); })))); (t33239 * (1.0 - num(({ const Value t33238[] = {get(here3_17939->v, NM(171), SITE(21489)), Value(0.85), Value(0.97)}; call(G.ease_28, undefined, t33238, uint32_t(3)); })))); });
(void)({ Value t33245 = c2_17911->v; ({ const Value t33244 = ({ const Value t33240[] = {({ const Value t33241[] = {({ const Value t33242 = L3_17968->v; ({ const Value t33243[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t33242, NM(190), SITE(21490), t33243, uint32_t(1)); }); }), G.WHITE8_1544, Value((0.3 * num(get(L3_17968->v, NM(231), SITE(21491)))))}; call(G.mixc_1469, undefined, t33241, uint32_t(3)); }), Value(sail_18344)}; call(G.css_1468, undefined, t33240, uint32_t(2)); }); set(t33245, NM(49), t33244, SITE(21492)); t33244; }); });
(void)({ const Value t33246 = c2_17911->v; invoke(t33246, NM(141), SITE(21493), nullptr, uint32_t(0)); });
(void)({ const Value t33247 = c2_17911->v; ({ const Value t33248[] = {X_18341, Value((y_18342 - 1.0))}; invoke(t33247, NM(148), SITE(21494), t33248, uint32_t(2)); }); });
(void)({ const Value t33249 = c2_17911->v; ({ const Value t33250[] = {X_18341, Value((y_18342 - (q2_18343 * 1.5)))}; invoke(t33249, NM(147), SITE(21495), t33250, uint32_t(2)); }); });
(void)({ const Value t33251 = c2_17911->v; ({ const Value t33252[] = {add(X_18341, Value((q2_18343 * 0.62))), Value((y_18342 - 1.0))}; invoke(t33251, NM(147), SITE(21496), t33252, uint32_t(2)); }); });
(void)({ const Value t33253 = c2_17911->v; ({ const Value t33254[] = {Value((num(X_18341) - 0.8)), Value((y_18342 - 1.0))}; invoke(t33253, NM(148), SITE(21497), t33254, uint32_t(2)); }); });
(void)({ const Value t33255 = c2_17911->v; ({ const Value t33256[] = {Value((num(X_18341) - 0.8)), Value((y_18342 - (q2_18343 * 1.2)))}; invoke(t33255, NM(147), SITE(21498), t33256, uint32_t(2)); }); });
(void)({ const Value t33257 = c2_17911->v; ({ const Value t33258[] = {Value((num(X_18341) - (q2_18343 * 0.4))), Value((y_18342 - 1.0))}; invoke(t33257, NM(147), SITE(21499), t33258, uint32_t(2)); }); });
(void)({ const Value t33259 = c2_17911->v; invoke(t33259, NM(143), SITE(21500), nullptr, uint32_t(0)); });
(void)({ Value t33262 = c2_17911->v; ({ const Value t33261 = ({ const Value t33260[] = {get(L3_17968->v, NM(63), SITE(21501)), Value((sail_18344 / 0.9))}; call(G.css_1468, undefined, t33260, uint32_t(2)); }); set(t33262, NM(49), t33261, SITE(21502)); t33261; }); });
(void)({ const Value t33263 = c2_17911->v; ({ const Value t33264[] = {Value((num(X_18341) - (q2_18343 * 0.5))), Value((y_18342 - 1.0)), Value((q2_18343 * 1.15)), Value(1.3)}; invoke(t33263, NM(243), SITE(21503), t33264, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// function 52504
Value w2202(const Call& c) { (void)c;     Value i_20115 = c[0]; 
return Value((equal(get(i_20115, NM(9), SITE(24231)), TX(17)) || (equal(get(i_20115, NM(9), SITE(24232)), TX(18)) && ({ Value t37999 = get(i_20115, NM(86), SITE(24233)); !equal(t37999, ({ 0.0; undefined; })); }))));
}
// back4 54542
Value f2238(Value z_20275, Value up6_20276, double M7_18045, Box* c2_17911, Box* PX_17947, Box* X02_18043, double dX_18042, Box* PY_17948, Value P14_18046, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941) { if (missing(up6_20276)) up6_20276 = Value(0.0); 
{ double i_20277 = M7_18045;
for (; (i_20277 >= 0.0); (i_20277 = (i_20277 - 1.0))) {
{
Value q2_20278 = f2236(i_20277, z_20275);
(void)({ const Value t38121 = c2_17911->v; ({ const Value t38122[] = {f2154(add(X02_18043->v, Value((i_20277 * dX_18042))), q2_20278, carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(add(element(P14_18046, i_20277), up6_20276), q2_20278, yh_17944, H0_17941, f3_17932, dz_17924))}; invoke(t38121, NM(147), SITE(24318), t38122, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2238(const Call& c) { (void)c; const double M7_18045 = num(c.fn->held_()[0]); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_18042 = num(c.fn->held_()[4]); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_18046 = c.fn->held_()[6]; Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2238(c[0], c[1], M7_18045, c2_17911, PX_17947, X02_18043, dX_18042, PY_17948, P14_18046, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941)); }
// function 55972
Value w2284(const Call& c) { (void)c;   const Value q2_20541 = c.fn->held_()[0]; const double own8_20496 = num(c.fn->held_()[1]); const double past_20497 = num(c.fn->held_()[2]); const double per_20490 = num(c.fn->held_()[3]);  Value o_20542 = c[0]; 
return Value(((equal(o_20542, q2_20541) || !truthy(({ Value t38539; t38539 = ({ const Value t38540 = get(o_20542, NM(104), SITE(24688)); if (t38540.none()) goto L38538; get(t38540, NM(81), SITE(24689)); }); L38538: t38539; }))) || !(({ Value t38541 = get(o_20542, NM(64), SITE(24690)); less(t38541, get(q2_20541, NM(64), SITE(24691)), 0); }) ? f2281(o_20542, q2_20541, own8_20496, past_20497, per_20490) : f2281(q2_20541, o_20542, own8_20496, past_20497, per_20490))));
}
// function 57071
Value w2294(const Call& c) { (void)c;     Value p_20587 = c[0]; 
return element(p_20587, 0.0);
}
// function 65867
Value w2488(const Call& c) { (void)c;     Value a2_21927 = c[0]; Value b_21928 = c[1]; 
return Value(({ Value t41552 = lengthOf(b_21928, SITE(26496)); (num(t41552) - num(lengthOf(a2_21927, SITE(26497)))); }));
}
// rider5 66697
Value f2516(Value P14_22076, double roll4_22077, Value o_22078, Value tint4_22079, Value load_22080) { 

(void)f2517(M_PI, ({ const Value t41825[] = {get(o_22078, NM(113), SITE(26729))}; call(tint4_22079, undefined, t41825, uint32_t(1)); }), roll4_22077, P14_22076, tint4_22079);
(void)({ Value t41827; t41827 = ({ const Value t41828 = load_22080; if (t41828.none()) goto L41826; ({ const Value t41829[] = {P14_22076}; call(t41828, undefined, t41829, uint32_t(1)); }); }); L41826: t41827; });
(void)({ const Value t41830 = P14_22076; ({ const Value t41831[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t41832[] = {get(o_22078, NM(112), SITE(26730))}; call(tint4_22079, undefined, t41832, uint32_t(1)); })}; invoke(t41830, NM(211), SITE(26731), t41831, uint32_t(2)); }); });
(void)f2517(0.0, ({ const Value t41833[] = {get(o_22078, NM(113), SITE(26732))}; call(tint4_22079, undefined, t41833, uint32_t(1)); }), roll4_22077, P14_22076, tint4_22079);
(void)({ const Value t41834 = P14_22076; ({ const Value t41835[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t41836[] = {get(o_22078, NM(112), SITE(26733))}; call(tint4_22079, undefined, t41836, uint32_t(1)); }), Value((0.09 * num(get(P14_22076, NM(200), SITE(26734)))))}; invoke(t41834, NM(213), SITE(26735), t41835, uint32_t(3)); }); });
(void)({ const Value t41837 = P14_22076; ({ const Value t41838[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t41839[] = {get(o_22078, NM(115), SITE(26736))}; call(tint4_22079, undefined, t41839, uint32_t(1)); })}; invoke(t41837, NM(215), SITE(26737), t41838, uint32_t(4)); }); });
(void)({ const Value t41840 = P14_22076; ({ const Value t41841[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t41842[] = {({ const Value t41843 = get(o_22078, NM(114), SITE(26738)); truthy(t41843) ? t41843 : TX(1952); })}; call(tint4_22079, undefined, t41842, uint32_t(1)); }), Value(false)}; invoke(t41840, NM(211), SITE(26739), t41841, uint32_t(3)); }); });
return undefined;
}
// function 68444
Value w2566(const Call& c) { (void)c;     Value q2_22412 = c[0]; 
return Value((truthy(get(q2_22412, NM(400), SITE(27185))) ? 1.0 : 0.0));
}
// put6 70052
Value f2650(Value key7_23083, Value p_23084, Value G15_23063) { 
Value l_23085 = ({ const Value t43887 = G15_23063; ({ const Value t43888[] = {key7_23083}; invoke(t43887, NM(159), SITE(27982), t43888, uint32_t(1)); }); });
if (!truthy(l_23085)) {
(void)({ const Value t43889 = G15_23063; ({ const Value t43890[] = {key7_23083, (l_23085 = Value(array()))}; invoke(t43889, NM(162), SITE(27983), t43890, uint32_t(2)); }); });
}
(void)({ const Value t43891 = l_23085; ({ const Value t43892[] = {p_23084}; invoke(t43891, NM(5), SITE(27984), t43892, uint32_t(1)); }); });
return undefined;
}
// wall 70181
Value f2659(Value K_23159, Value z_23160, Value i0_23161, Value N8_23162, Value x02_23163, Value dx_23164, Value SP_23165, Value Y_23166) { Globals& G = *now_; 
const Value t44039 = K_23159; needObject(t44039); Value c2_23167 = get(t44039, NM(110), SITE(28073)); Value L3_23168 = get(t44039, NM(154), SITE(28074)); Value css11_23169 = get(t44039, NM(198), SITE(28075)); Value mixc14_23170 = get(t44039, NM(199), SITE(28076)); Value tone3_23171 = get(t44039, NM(256), SITE(28077)); Value world_23172 = get(t44039, NM(101), SITE(28078)); Value sd_23173 = add(get(world_23172, NM(86), SITE(28079)), z_23160); double m3_23174 = ({ Value t44040 = get(K_23159, NM(166), SITE(28080)); (num(t44040) / num(add(z_23160, get(K_23159, NM(257), SITE(28081))))); }); bool deepRow_23175 = less(z_23160, Value(100.0), 1); double G15_23176 = (deepRow_23175 ? 7.5 : (less(z_23160, Value(80.0), 1) ? 4.6 : 2.3)); Value tall_23177 = (deepRow_23175 ? listed({Value(9.0), Value(8.5)}) : (less(z_23160, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_23178 = Value(array()); Value share6_23179 = ({ const Value t44042 = get(K_23159, NM(63), SITE(28084)); Value t44041 = get(t44042, NM(1536), SITE(28082)); if (!truthy(t44041)) { t44041 = construct(global(NM(375), SITE(28085)), nullptr, uint32_t(0)); set(t44042, NM(1536), t44041, SITE(28083)); } t44041; }); Value block6_23180 = ({ const Value t44045 = ({ const Value t44043 = get(K_23159, NM(183), SITE(28086)); ({ const Value t44044[] = {Value(function(w2660, "", 1, {z_23160}, 2))}; invoke(t44043, NM(4), SITE(28087), t44044, uint32_t(1)); }); }); ({ const Value t44046[] = {Value(function(w2661, "", 1, {}, 2))}; invoke(t44045, NM(41), SITE(28088), t44046, uint32_t(1)); }); });
{ double k_23189 = (std::floor(((num(i0_23161) * num(dx_23164)) / G15_23176)) - 1.0);
for (; ({ double t44048 = k_23189; (t44048 <= (std::ceil(((num(add(i0_23161, N8_23162)) * num(dx_23164)) / G15_23176)) + 1.0)); }); (k_23189 = (k_23189 + 1.0))) {
{
double X_23190 = (k_23189 * G15_23176); Value key7_23191 = add(add(Value(k_23189), TX(103)), z_23160);
Value h4_23192 = ({ const Value t44049 = share6_23179; ({ const Value t44050[] = {key7_23191}; invoke(t44049, NM(159), SITE(28089), t44050, uint32_t(1)); }); });
if (({ Value t44051 = h4_23192; equal(t44051, ({ 0.0; undefined; })); })) {
{
Value a2_23193 = ({ const Value t44052 = world_23172; ({ const Value t44053[] = {Value(X_23190), Value(function(w2662, "", 1, {}, 2))}; invoke(t44052, NM(274), SITE(28090), t44053, uint32_t(2)); }); }); double g2_23194 = ({ double t44056 = (num(({ const Value t44054[] = {sd_23173, Value(1940.0), Value((X_23190 / 150.0))}; call(G.noise_30, undefined, t44054, uint32_t(3)); })) * 0.9); (t44056 + (num(({ const Value t44055[] = {sd_23173, Value(1941.0), Value((X_23190 / 47.0))}; call(G.noise_30, undefined, t44055, uint32_t(3)); })) * 0.4)); });
(void)(h4_23192 = Value((less(a2_23193, Value(0.05), 0) ? 0.0 : ({ double t44070 = ({ double t44066 = ({ Value t44061 = ({ const Value t44057[] = {Value(g2_23194), Value((0.62 - (1.25 * num(a2_23193)))), Value((0.95 - (1.25 * num(a2_23193))))}; call(G.ease_28, undefined, t44057, uint32_t(3)); }); (num(t44061) * num(({ const Value t44058[] = {({ const Value t44059 = get(K_23159, NM(63), SITE(28091)); ({ const Value t44060[] = {Value(X_23190), z_23160}; invoke(t44059, NM(350), SITE(28092), t44060, uint32_t(2)); }); })}; call(G.clamp_25, undefined, t44058, uint32_t(1)); }))); }); (t44066 * ((less(({ const Value t44062 = get(K_23159, NM(63), SITE(28093)); ({ const Value t44063[] = {Value(X_23190), z_23160}; invoke(t44062, NM(278), SITE(28094), t44063, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t44064 = get(K_23159, NM(63), SITE(28095)); ({ const Value t44065[] = {Value(X_23190), z_23160}; invoke(t44064, NM(6), SITE(28096), t44065, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t44070 * num(({ Value t44069 = element(tall_23177, 0.0); add(t44069, Value(({ Value t44068 = element(tall_23177, 1.0); (num(t44068) * num(({ const Value t44067[] = {sd_23173, Value(1942.0), Value(k_23189)}; call(G.hash_29, undefined, t44067, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share6_23179, NM(160), SITE(28097)), Value(4000.0), 1)) {
(void)({ const Value t44071 = share6_23179; invoke(t44071, NM(161), SITE(28098), nullptr, uint32_t(0)); });
}
(void)({ const Value t44072 = share6_23179; ({ const Value t44073[] = {key7_23191, h4_23192}; invoke(t44072, NM(162), SITE(28099), t44073, uint32_t(2)); }); });
}
}
for (Walk t44074(block6_23180); t44074.next();) { const Value t44075 = listOf(t44074.now()); Value p_23196 = element(t44075, 0.0); Value q2_23197 = element(t44075, 1.0);
{
double e_23198 = ({ double t44076 = (num(p_23196) - X_23190); Jmax(t44076, (X_23190 - num(q2_23197))); });
if ((e_23198 < 26.0)) {
(void)(h4_23192 = Value(({ Value t44078 = h4_23192; (num(t44078) * num(({ const Value t44077[] = {Value((e_23198 / 26.0))}; call(G.clamp_25, undefined, t44077, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t44079 = l_23178; ({ const Value t44080[] = {listed({({ const Value t44081 = K_23159; ({ const Value t44082[] = {Value(X_23190), z_23160}; invoke(t44081, NM(268), SITE(28100), t44082, uint32_t(2)); }); }), element(Y_23166, ({ const Value t44083[] = {Value((Jround((X_23190 / num(dx_23164))) - num(i0_23161))), Value(0.0), Value((num(N8_23162) - 1.0))}; call(G.clamp_25, undefined, t44083, uint32_t(3)); })), h4_23192, Value(k_23189)})}; invoke(t44079, NM(5), SITE(28101), t44080, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t44084 = l_23178; ({ const Value t44085[] = {Value(function(w2663, "", 1, {tall_23177}, 2))}; invoke(t44084, NM(8), SITE(28102), t44085, uint32_t(1)); }); }))) {
return undefined;
}
double W8_23181 = (G15_23176 * m3_23174); Value leaf4_23182 = ({ const Value t44086[] = {({ const Value t44087[] = {z_23160, ({ const Value t44088 = L3_23168; ({ const Value t44089[] = {(deepRow_23175 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_23160, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t44088, NM(237), SITE(28103), t44089, uint32_t(1)); }); })}; call(tone3_23171, undefined, t44087, uint32_t(2)); }), get(L3_23168, NM(63), SITE(28104)), Value((0.12 + (0.4 * (1.0 - num(get(L3_23168, NM(231), SITE(28105)))))))}; call(mixc14_23170, undefined, t44086, uint32_t(3)); }); Value deep4_23183 = ({ const Value t44090[] = {leaf4_23182, ({ const Value t44091[] = {get(L3_23168, NM(63), SITE(28106)), G.BLACK11_2071, Value(0.3)}; call(mixc14_23170, undefined, t44091, uint32_t(3)); }), Value(0.48)}; call(mixc14_23170, undefined, t44090, uint32_t(3)); }); double ys_23184 = num(({ const Value t44092 = global(NM(39), SITE(28107)); ({ Arr* t44093 = array(1); spread(t44093, ({ const Value t44094 = l_23178; ({ const Value t44095[] = {Value(function(w2664, "", 1, {Value(m3_23174)}, 2))}; invoke(t44094, NM(41), SITE(28108), t44095, uint32_t(1)); }); })); const Value t44093r = invoke(t44092, NM(259), SITE(28109), t44093->a, uint32_t(t44093->n)); keep(t44093); t44093r; }); })); Value g_23185 = ({ const Value t44096 = c2_23167; ({ const Value t44097[] = {Value(0.0), Value(ys_23184), Value(0.0), ({ const Value t44098 = global(NM(39), SITE(28110)); ({ Arr* t44099 = array(1); spread(t44099, ({ const Value t44100 = l_23178; ({ const Value t44101[] = {Value(function(w2665, "", 1, {}, 2))}; invoke(t44100, NM(41), SITE(28111), t44101, uint32_t(1)); }); })); const Value t44099r = invoke(t44098, NM(260), SITE(28112), t44099->a, uint32_t(t44099->n)); keep(t44099); t44099r; }); })}; invoke(t44096, NM(233), SITE(28113), t44097, uint32_t(4)); }); });
(void)({ const Value t44102 = g_23185; ({ const Value t44103[] = {Value(0.0), ({ const Value t44104[] = {leaf4_23182}; call(css11_23169, undefined, t44104, uint32_t(1)); })}; invoke(t44102, NM(234), SITE(28114), t44103, uint32_t(2)); }); });
(void)({ const Value t44105 = g_23185; ({ const Value t44106[] = {Value(0.45), ({ const Value t44107[] = {({ const Value t44108[] = {leaf4_23182, deep4_23183, Value(0.4)}; call(mixc14_23170, undefined, t44108, uint32_t(3)); })}; call(css11_23169, undefined, t44107, uint32_t(1)); })}; invoke(t44105, NM(234), SITE(28115), t44106, uint32_t(2)); }); });
(void)({ const Value t44109 = g_23185; ({ const Value t44110[] = {Value(1.0), ({ const Value t44111[] = {deep4_23183}; call(css11_23169, undefined, t44111, uint32_t(1)); })}; invoke(t44109, NM(234), SITE(28116), t44110, uint32_t(2)); }); });

(void)({ const Value t44112 = c2_23167; invoke(t44112, NM(141), SITE(28117), nullptr, uint32_t(0)); });
for (Walk t44113(l_23178); t44113.next();) { const Value t44114 = listOf(t44113.now()); Value x_23203 = element(t44114, 0.0); Value y_23204 = element(t44114, 1.0); Value h4_23205 = element(t44114, 2.0); Value k_23206 = element(t44114, 3.0);
{
if (((less(h4_23205, Value((num(element(tall_23177, 0.0)) * 0.5)), 0) || less(x_23203, Value((num(get(get(K_23159, NM(212), SITE(28118)), NM(0), SITE(28119))) - (W8_23181 * 2.0))), 0)) || less(x_23203, add(get(K_23159, NM(272), SITE(28120)), Value((W8_23181 * 2.0))), 1))) {
continue;
}
double b_23208 = (num(h4_23205) * m3_23174);
(void)({ const Value t44115 = c2_23167; ({ const Value t44116[] = {Value((num(x_23203) - (W8_23181 * 0.75))), add(y_23204, Value(2.0))}; invoke(t44115, NM(148), SITE(28121), t44116, uint32_t(2)); }); });
(void)({ const Value t44117 = c2_23167; ({ const Value t44118[] = {Value((num(x_23203) - (W8_23181 * 0.5))), Value((num(y_23204) - (b_23208 * 0.6)))}; invoke(t44117, NM(147), SITE(28122), t44118, uint32_t(2)); }); });
(void)({ const Value t44119 = c2_23167; ({ const Value t44120[] = {add(x_23203, Value((W8_23181 * 0.5))), Value((num(y_23204) - (b_23208 * 0.6)))}; invoke(t44119, NM(147), SITE(28123), t44120, uint32_t(2)); }); });
(void)({ const Value t44121 = c2_23167; ({ const Value t44122[] = {add(x_23203, Value((W8_23181 * 0.75))), add(y_23204, Value(2.0))}; invoke(t44121, NM(147), SITE(28124), t44122, uint32_t(2)); }); });
(void)({ const Value t44123 = c2_23167; invoke(t44123, NM(146), SITE(28125), nullptr, uint32_t(0)); });
{ double e_23210 = 0.0;
for (; (e_23210 < 3.0); (e_23210 = (e_23210 + 1.0))) {
{
double w_23211 = (W8_23181 * (0.42 + (0.4 * num(f2667(e_23210, sd_23173, k_23206))))); double v_23212 = (b_23208 * (0.16 + (0.12 * num(f2667((e_23210 + 3.0), sd_23173, k_23206))))); Value X_23213 = ({ Value t44125 = add(x_23203, Value((((e_23210 - 1.0) * W8_23181) * 0.42))); add(t44125, Value((((num(f2667((e_23210 + 6.0), sd_23173, k_23206)) - 0.5) * W8_23181) * 0.3))); }); double T4_23214 = (num(y_23204) - (b_23208 * ((e_23210 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f2667((e_23210 + 9.0), sd_23173, k_23206)))))));
(void)({ const Value t44126 = c2_23167; ({ const Value t44127[] = {add(X_23213, Value(w_23211)), Value(T4_23214)}; invoke(t44126, NM(148), SITE(28126), t44127, uint32_t(2)); }); });
(void)({ const Value t44128 = c2_23167; ({ const Value t44129[] = {X_23213, Value(T4_23214), Value(w_23211), Value(v_23212), Value(0.0), Value(0.0), Value(G.TAU38_2068)}; invoke(t44128, NM(142), SITE(28127), t44129, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t44130 = g_23185; set(c2_23167, NM(49), t44130, SITE(28128)); t44130; });
(void)({ const Value t44131 = c2_23167; invoke(t44131, NM(143), SITE(28129), nullptr, uint32_t(0)); });
(void)({ const Value t44132 = c2_23167; invoke(t44132, NM(141), SITE(28130), nullptr, uint32_t(0)); });
for (Walk t44133(l_23178); t44133.next();) { Value q2_23215 = t44133.now();
{
if (((less(z_23160, Value(80.0), 0) || less(element(q2_23215, 2.0), Value(2.4), 0)) || !f2666(q2_23215, K_23159, W8_23181))) {
continue;
}
{ Box* e_23216 = box(Value(0.0));
for (bool t44134 = false;; t44134 = true) { if (t44134) { e_23216 = box(e_23216->v); (e_23216->v = Value((num(e_23216->v) + 1.0)));
 } if (!less(e_23216->v, Value(2.0), 0)) break;
{

if (less(f2668(0.0, sd_23173, q2_23215, e_23216), Value(0.72), 1)) {
continue;
}
double w_23218 = (W8_23181 * (0.3 + (0.28 * num(f2668(1.0, sd_23173, q2_23215, e_23216))))); Value x_23219 = ({ Value t44135 = element(q2_23215, 0.0); add(t44135, Value(((num(f2668(2.0, sd_23173, q2_23215, e_23216)) - 0.5) * W8_23181))); }); double y_23220 = ({ Value t44137 = element(q2_23215, 1.0); (num(t44137) - ({ double t44136 = (num(element(q2_23215, 2.0)) * m3_23174); (t44136 * (0.24 + (0.42 * num(f2668(3.0, sd_23173, q2_23215, e_23216))))); })); });
(void)({ const Value t44138 = c2_23167; ({ const Value t44139[] = {Value((num(x_23219) - w_23218)), Value((y_23220 + (w_23218 * 0.4)))}; invoke(t44138, NM(148), SITE(28131), t44139, uint32_t(2)); }); });
(void)({ const Value t44140 = c2_23167; ({ const Value t44141[] = {Value((num(x_23219) - (w_23218 * 0.9))), Value((y_23220 - (w_23218 * 0.3))), Value((num(x_23219) - (w_23218 * 0.3))), Value((y_23220 - (w_23218 * 0.5))), add(x_23219, Value((w_23218 * 0.1))), Value((y_23220 - (w_23218 * 0.44)))}; invoke(t44140, NM(340), SITE(28132), t44141, uint32_t(6)); }); });
(void)({ const Value t44142 = c2_23167; ({ const Value t44143[] = {add(x_23219, Value((w_23218 * 0.6))), Value((y_23220 - (w_23218 * 0.4))), add(x_23219, Value(w_23218)), Value(y_23220), add(x_23219, Value(w_23218)), Value((y_23220 + (w_23218 * 0.3)))}; invoke(t44142, NM(340), SITE(28133), t44143, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t44148 = ({ const Value t44144[] = {({ const Value t44145[] = {leaf4_23182, ({ const Value t44146 = L3_23168; ({ const Value t44147[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t44146, NM(237), SITE(28134), t44147, uint32_t(1)); }); }), Value(0.3)}; call(mixc14_23170, undefined, t44145, uint32_t(3)); }), Value(((0.5 * num(get(L3_23168, NM(231), SITE(28135)))) + 0.08))}; call(css11_23169, undefined, t44144, uint32_t(2)); }); set(c2_23167, NM(140), t44148, SITE(28136)); t44148; });
(void)({ const double t44149 = 0.9; set(c2_23167, NM(144), Value(t44149), SITE(28137)); t44149; });
(void)({ const Value t44150 = c2_23167; invoke(t44150, NM(145), SITE(28138), nullptr, uint32_t(0)); });
if (!deepRow_23175) {
return undefined;
}
(void)({ const Value t44151 = c2_23167; invoke(t44151, NM(141), SITE(28139), nullptr, uint32_t(0)); });
for (Walk t44152(l_23178); t44152.next();) { Value q2_23222 = t44152.now();
{
if (((less(element(q2_23222, 2.0), Value(6.0), 0) || !f2666(q2_23222, K_23159, W8_23181)) || less(({ const Value t44153[] = {sd_23173, Value(1947.0), element(q2_23222, 3.0)}; call(G.hash_29, undefined, t44153, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_23223 = ({ Value t44155 = element(q2_23222, 0.0); add(t44155, Value(((num(({ const Value t44154[] = {sd_23173, Value(1948.0), element(q2_23222, 3.0)}; call(G.hash_29, undefined, t44154, uint32_t(3)); })) - 0.5) * W8_23181))); }); double w_23224 = ((0.14 + (0.2 * num(({ const Value t44156[] = {sd_23173, Value(1949.0), element(q2_23222, 3.0)}; call(G.hash_29, undefined, t44156, uint32_t(3)); })))) * m3_23174); double h4_23225 = ({ double t44158 = (num(element(q2_23222, 2.0)) * m3_23174); (t44158 * (0.42 + (0.2 * num(({ const Value t44157[] = {sd_23173, Value(1938.0), element(q2_23222, 3.0)}; call(G.hash_29, undefined, t44157, uint32_t(3)); }))))); });
(void)({ const Value t44159 = c2_23167; ({ const Value t44160[] = {Value((num(x_23223) - (w_23224 * 1.8))), add(element(q2_23222, 1.0), Value(2.0))}; invoke(t44159, NM(148), SITE(28140), t44160, uint32_t(2)); }); });
(void)({ const Value t44161 = c2_23167; ({ const Value t44162[] = {Value((num(x_23223) - (w_23224 * 0.7))), Value((num(element(q2_23222, 1.0)) - (h4_23225 * 0.3)))}; invoke(t44161, NM(147), SITE(28141), t44162, uint32_t(2)); }); });
(void)({ const Value t44163 = c2_23167; ({ const Value t44164[] = {Value((num(x_23223) - (w_23224 * 0.5))), Value((num(element(q2_23222, 1.0)) - h4_23225))}; invoke(t44163, NM(147), SITE(28142), t44164, uint32_t(2)); }); });
(void)({ const Value t44165 = c2_23167; ({ const Value t44166[] = {add(x_23223, Value((w_23224 * 0.5))), Value((num(element(q2_23222, 1.0)) - h4_23225))}; invoke(t44165, NM(147), SITE(28143), t44166, uint32_t(2)); }); });
(void)({ const Value t44167 = c2_23167; ({ const Value t44168[] = {add(x_23223, Value((w_23224 * 0.7))), Value((num(element(q2_23222, 1.0)) - (h4_23225 * 0.3)))}; invoke(t44167, NM(147), SITE(28144), t44168, uint32_t(2)); }); });
(void)({ const Value t44169 = c2_23167; ({ const Value t44170[] = {add(x_23223, Value((w_23224 * 1.8))), add(element(q2_23222, 1.0), Value(2.0))}; invoke(t44169, NM(147), SITE(28145), t44170, uint32_t(2)); }); });
}
}
(void)({ const Value t44176 = ({ const Value t44171[] = {({ const Value t44172[] = {({ const Value t44173[] = {z_23160, ({ const Value t44174 = L3_23168; ({ const Value t44175[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t44174, NM(237), SITE(28146), t44175, uint32_t(1)); }); })}; call(tone3_23171, undefined, t44173, uint32_t(2)); }), get(L3_23168, NM(63), SITE(28147)), Value((0.34 + (0.4 * (1.0 - num(get(L3_23168, NM(231), SITE(28148)))))))}; call(mixc14_23170, undefined, t44172, uint32_t(3)); }), Value(0.75)}; call(css11_23169, undefined, t44171, uint32_t(2)); }); set(c2_23167, NM(49), t44176, SITE(28149)); t44176; });
(void)({ const Value t44177 = c2_23167; invoke(t44177, NM(143), SITE(28150), nullptr, uint32_t(0)); });
(void)({ const Value t44178 = c2_23167; invoke(t44178, NM(141), SITE(28151), nullptr, uint32_t(0)); });
for (Walk t44179(l_23178); t44179.next();) { Value q2_23226 = t44179.now();
{
if ((less(element(q2_23226, 2.0), Value(5.0), 0) || !f2666(q2_23226, K_23159, W8_23181))) {
continue;
}
{ Box* e_23227 = box(Value(0.0));
for (bool t44180 = false;; t44180 = true) { if (t44180) { e_23227 = box(e_23227->v); (e_23227->v = Value((num(e_23227->v) + 1.0)));
 } if (!less(e_23227->v, Value(2.0), 0)) break;
{

if (less(f2669(0.0, sd_23173, q2_23226, e_23227), Value(0.4), 1)) {
continue;
}
Value x_23229 = ({ Value t44181 = element(q2_23226, 0.0); add(t44181, Value(((num(f2669(1.0, sd_23173, q2_23226, e_23227)) - 0.5) * W8_23181))); }); double y_23230 = ({ Value t44183 = element(q2_23226, 1.0); (num(t44183) - ({ double t44182 = (num(element(q2_23226, 2.0)) * m3_23174); (t44182 * (0.55 + (0.2 * num(f2669(2.0, sd_23173, q2_23226, e_23227))))); })); }); double h4_23231 = ({ double t44184 = (num(element(q2_23226, 2.0)) * m3_23174); (t44184 * (0.2 + (0.3 * num(f2669(3.0, sd_23173, q2_23226, e_23227))))); });
(void)({ const Value t44185 = c2_23167; ({ const Value t44186[] = {x_23229, Value(y_23230)}; invoke(t44185, NM(148), SITE(28152), t44186, uint32_t(2)); }); });
(void)({ const Value t44187 = c2_23167; ({ const Value t44188[] = {add(x_23229, Value(1.5)), Value((y_23230 + (h4_23231 * 0.5))), add(x_23229, Value((0.8 * std::sin(num(({ double t44189 = (num(get(K_23159, NM(105), SITE(28153))) * 0.7); add(Value(t44189), element(q2_23226, 3.0)); })))))), Value((y_23230 + h4_23231))}; invoke(t44187, NM(329), SITE(28154), t44188, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t44192 = ({ const Value t44190[] = {({ const Value t44191[] = {leaf4_23182, G.BLACK11_2071, Value(0.45)}; call(mixc14_23170, undefined, t44191, uint32_t(3)); }), Value(0.7)}; call(css11_23169, undefined, t44190, uint32_t(2)); }); set(c2_23167, NM(140), t44192, SITE(28155)); t44192; });
(void)({ const double t44193 = 0.8; set(c2_23167, NM(144), Value(t44193), SITE(28156)); t44193; });
(void)({ const Value t44194 = c2_23167; invoke(t44194, NM(145), SITE(28157), nullptr, uint32_t(0)); });
return undefined;
}
// function 70182
Value w2661(const Call& c) { (void)c;     Value q2_23188 = c[0]; 
return (({ Value t44198 = get(q2_23188, NM(65), SITE(28169)); !equal(t44198, ({ 0.0; undefined; })); }) ? listed({get(q2_23188, NM(64), SITE(28163)), get(q2_23188, NM(65), SITE(28164))}) : listed({Value(({ Value t44196 = get(q2_23188, NM(64), SITE(28165)); (num(t44196) - (equal(get(q2_23188, NM(9), SITE(28166)), TX(17)) ? 70.0 : 16.0)); })), ({ Value t44197 = get(q2_23188, NM(64), SITE(28167)); add(t44197, Value((equal(get(q2_23188, NM(9), SITE(28168)), TX(17)) ? 70.0 : 16.0))); })}));
}
// conch 80204
Value f2858(Value K_25033, Value P14_25034, Value r_25035, Value mat5_25036, Value i_25037, Value G15_25038, Value X_25039) { Globals& G = *now_; 
const Value t47992 = K_25033; needObject(t47992); Value L3_25040 = get(t47992, NM(154), SITE(30326)); double a2_25041 = 1.0; double w_25042 = (7.0 + (2.6 * num(({ const Value t47993[] = {Value(1.0)}; call(r_25035, undefined, t47993, uint32_t(1)); })))); bool two6_25043 = less(({ const Value t47994[] = {Value(2.0)}; call(r_25035, undefined, t47994, uint32_t(1)); }), Value(0.6), 0); Value wall4_25044 = ({ const Value t47995[] = {({ Value t47997 = G.CONCH_2315; element(t47997, double(i32((num(({ const Value t47996[] = {Value(3.0)}; call(r_25035, undefined, t47996, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25036, undefined, t47995, uint32_t(1)); }); Value white2_25045 = ({ const Value t47998[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_25036, undefined, t47998, uint32_t(1)); }); Value sh3_25046 = ({ const Value t47999[] = {({ Value t48001 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t48001, double(i32((num(({ const Value t48000[] = {Value(4.0)}; call(r_25035, undefined, t48000, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25036, undefined, t47999, uint32_t(1)); }); Value tin_25047 = ({ const Value t48002[] = {({ Value t48004 = G.TIN3_2314; element(t48004, double(i32((num(({ const Value t48003[] = {Value(5.0)}; call(r_25035, undefined, t48003, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_25036, undefined, t48002, uint32_t(1)); }); double top2_25048 = (two6_25043 ? 7.0 : 4.0); bool big3_25049 = less(get(P14_25034, NM(200), SITE(30327)), Value(4.0), 1);
(void)({ const Value t48005 = P14_25034; ({ const Value t48006[] = {({ const Value t48007 = listed({Value((a2_25041 + 0.4)), Value((a2_25041 + (w_25042 / 2.0))), Value(((a2_25041 + w_25042) - 0.4))}); ({ const Value t48008[] = {Value(function(w2859, "", 1, {}, 2))}; invoke(t48007, NM(41), SITE(30328), t48008, uint32_t(1)); }); }), ({ const Value t48009[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_25036, undefined, t48009, uint32_t(1)); }), Value(2.4)}; invoke(t48005, NM(213), SITE(30329), t48006, uint32_t(3)); }); });
(void)({ const Value t48010 = P14_25034; ({ const Value t48011[] = {Value(a2_25041), Value(0.8), Value(w_25042), Value((top2_25048 - 0.8)), wall4_25044}; invoke(t48010, NM(212), SITE(30330), t48011, uint32_t(5)); }); });
if (big3_25049) {
(void)({ const Value t48012 = P14_25034; ({ const Value t48013[] = {({ const Value t48014 = global(NM(136), SITE(30331)); ({ const Value t48015[] = {made(SHAPE(10), {Value(double(i32(((top2_25048 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w2860, "", 2, {Value(a2_25041), Value(w_25042)}, 2))}; invoke(t48014, NM(80), SITE(30332), t48015, uint32_t(2)); }); }), ({ const Value t48016 = K_25033; ({ const Value t48017[] = {G.BLACK14_2307, Value(0.1)}; invoke(t48016, NM(198), SITE(30333), t48017, uint32_t(2)); }); }), Value(0.7)}; invoke(t48012, NM(213), SITE(30334), t48013, uint32_t(3)); }); });
}
if (less(({ const Value t48018[] = {Value(6.0)}; call(r_25035, undefined, t48018, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t48019 = P14_25034; ({ const Value t48020[] = {listed({listed({Value((a2_25041 - 0.6)), Value((top2_25048 - 0.1))}), listed({Value((a2_25041 + (w_25042 / 2.0))), Value((top2_25048 + 3.1))}), listed({Value(((a2_25041 + w_25042) + 0.6)), Value((top2_25048 - 0.1))})}), tin_25047}; invoke(t48019, NM(211), SITE(30335), t48020, uint32_t(2)); }); });
 } else { (void)({ const Value t48021 = P14_25034; ({ const Value t48022[] = {listed({listed({Value((a2_25041 - 0.6)), Value((top2_25048 - 0.1))}), listed({Value((a2_25041 + (w_25042 * 0.24))), Value((top2_25048 + 2.3))}), listed({Value((a2_25041 + (w_25042 * 0.76))), Value((top2_25048 + 2.3))}), listed({Value(((a2_25041 + w_25042) + 0.6)), Value((top2_25048 - 0.1))})}), tin_25047}; invoke(t48021, NM(211), SITE(30336), t48022, uint32_t(2)); }); });
 }
if (less(({ const Value t48023[] = {Value(6.0)}; call(r_25035, undefined, t48023, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t48024 = P14_25034; ({ const Value t48025[] = {listed({listed({Value((a2_25041 + 0.5)), Value(top2_25048)}), listed({Value((a2_25041 + (w_25042 / 2.0))), Value((top2_25048 + 2.5))}), listed({Value(((a2_25041 + w_25042) - 0.5)), Value(top2_25048)})}), wall4_25044}; invoke(t48024, NM(211), SITE(30337), t48025, uint32_t(2)); }); });
(void)({ const Value t48026 = P14_25034; ({ const Value t48027[] = {Value((a2_25041 + (w_25042 / 2.0))), Value((top2_25048 + 1.0)), Value(0.4), ({ const Value t48028[] = {K_25033, ({ const Value t48029[] = {Value(7.0)}; call(r_25035, undefined, t48029, uint32_t(1)); })}; call(G.pane3_2078, undefined, t48028, uint32_t(2)); })}; invoke(t48026, NM(215), SITE(30338), t48027, uint32_t(4)); }); });
}
} else {
(void)({ const Value t48030 = P14_25034; ({ const Value t48031[] = {Value((a2_25041 + (w_25042 * 0.4))), Value((top2_25048 + 2.2)), Value((w_25042 * 0.2)), Value(0.8), white2_25045}; invoke(t48030, NM(212), SITE(30339), t48031, uint32_t(5)); }); });
}
{ double e_25054 = 0.0;
for (; (e_25054 < (two6_25043 ? 2.0 : 1.0)); (e_25054 = (e_25054 + 1.0))) {
{
double y_25055 = (0.8 + (e_25054 * 3.1));
for (Walk t48033(listed({Value(0.14), Value(0.66)})); t48033.next();) { Value u_25056 = t48033.now();
{
double x_25057 = (a2_25041 + (w_25042 * num(u_25056)));
(void)({ const Value t48034 = P14_25034; ({ const Value t48035[] = {Value(x_25057), Value((y_25055 + 0.7)), Value(1.2), Value(1.7), ({ const Value t48036[] = {K_25033, ({ const Value t48037[] = {i_25037, Value(e_25054), Value(double(i32((num(u_25056) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t48037, uint32_t(3)); })}; call(G.pane3_2078, undefined, t48036, uint32_t(2)); }), Value(big3_25049)}; invoke(t48034, NM(212), SITE(30340), t48035, uint32_t(6)); }); });
(void)({ const Value t48038 = P14_25034; ({ const Value t48039[] = {Value((x_25057 - 0.55)), Value((y_25055 + 0.7)), Value(0.45), Value(1.7), sh3_25046, Value(big3_25049)}; invoke(t48038, NM(212), SITE(30341), t48039, uint32_t(6)); }); });
(void)({ const Value t48040 = P14_25034; ({ const Value t48041[] = {Value((x_25057 + 1.3)), Value((y_25055 + 0.7)), Value(0.45), Value(1.7), sh3_25046, Value(big3_25049)}; invoke(t48040, NM(212), SITE(30342), t48041, uint32_t(6)); }); });
}
}
(void)({ const Value t48042 = P14_25034; ({ const Value t48043[] = {Value(((a2_25041 + (w_25042 / 2.0)) - 0.5)), Value((y_25055 + 0.1)), Value(1.0), Value(2.3), (truthy(e_25054) ? ({ const Value t48044[] = {K_25033, ({ const Value t48045[] = {Value(8.0)}; call(r_25035, undefined, t48045, uint32_t(1)); })}; call(G.pane3_2078, undefined, t48044, uint32_t(2)); }) : sh3_25046)}; invoke(t48042, NM(212), SITE(30343), t48043, uint32_t(5)); }); });
}
} }
Value posts3_25050 = ({ const Value t48046 = global(NM(136), SITE(30344)); ({ const Value t48047[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w2861, "", 2, {Value(a2_25041), Value(w_25042)}, 2))}; invoke(t48046, NM(80), SITE(30345), t48047, uint32_t(2)); }); });
(void)({ const Value t48048 = P14_25034; ({ const Value t48049[] = {Value((a2_25041 - 0.8)), Value(0.6), Value((w_25042 + 1.6)), Value(0.26), white2_25045}; invoke(t48048, NM(212), SITE(30346), t48049, uint32_t(5)); }); });
{ double e_25060 = 0.0;
for (; (e_25060 < (two6_25043 ? 2.0 : 1.0)); (e_25060 = (e_25060 + 1.0))) {
{
double y_25061 = (0.8 + (e_25060 * 3.1));
(void)({ const Value t48051 = P14_25034; ({ const Value t48052[] = {({ const Value t48053 = posts3_25050; ({ const Value t48054[] = {Value(function(w2862, "", 1, {Value(y_25061)}, 2))}; invoke(t48053, NM(41), SITE(30347), t48054, uint32_t(1)); }); }), white2_25045, Value(Jmax(1.3, (0.16 * num(get(P14_25034, NM(200), SITE(30348))))))}; invoke(t48051, NM(213), SITE(30349), t48052, uint32_t(3)); }); });
(void)({ const Value t48055 = P14_25034; ({ const Value t48056[] = {({ Arr* t48057 = array(2); t48057->push(listed({listed({Value((a2_25041 - 0.5)), Value((y_25061 + 0.95))}), listed({Value(((a2_25041 + w_25042) + 0.5)), Value((y_25061 + 0.95))})})); spread(t48057, (big3_25049 ? ({ const Value t48058 = global(NM(136), SITE(30350)); ({ const Value t48059[] = {made(SHAPE(10), {Value(17.0)}), Value(function(w2863, "", 2, {Value(a2_25041), Value(w_25042), Value(y_25061)}, 2))}; invoke(t48058, NM(80), SITE(30351), t48059, uint32_t(2)); }); }) : Value(array()))); Value{t48057}; }), white2_25045, Value(0.9)}; invoke(t48055, NM(213), SITE(30352), t48056, uint32_t(3)); }); });
(void)({ const Value t48060 = P14_25034; ({ const Value t48061[] = {Value((a2_25041 - 0.8)), Value((y_25061 + 2.85)), Value((w_25042 + 1.6)), Value(0.26), white2_25045}; invoke(t48060, NM(212), SITE(30353), t48061, uint32_t(5)); }); });
if (big3_25049) {
(void)({ const Value t48062 = P14_25034; ({ const Value t48063[] = {({ const Value t48066 = ({ const Value t48064 = posts3_25050; ({ const Value t48065[] = {Value(0.0), Value(4.0)}; invoke(t48064, NM(197), SITE(30354), t48065, uint32_t(2)); }); }); ({ const Value t48067[] = {Value(function(w2864, "", 1, {Value(y_25061), Value(w_25042)}, 2))}; invoke(t48066, NM(452), SITE(30355), t48067, uint32_t(1)); }); }), white2_25045, Value(1.0)}; invoke(t48062, NM(213), SITE(30356), t48063, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t48068 = P14_25034; ({ const Value t48069[] = {listed({listed({Value(((a2_25041 + (w_25042 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_25041 + (w_25042 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_25041 + (w_25042 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_25041 + (w_25042 / 2.0)) + 1.0)), Value(0.0)})}), white2_25045}; invoke(t48068, NM(211), SITE(30357), t48069, uint32_t(2)); }); });
(void)({ const Value t48070[] = {K_25033, P14_25034, listed({listed({Value((a2_25041 + (w_25042 / 2.0))), Value(3.3)})}), G.WARM14_2306, ({ const Value t48071 = L3_25040; ({ const Value t48072[] = {({ const Value t48073[] = {Value(9.0)}; call(r_25035, undefined, t48073, uint32_t(1)); }), Value(0.4)}; invoke(t48071, NM(239), SITE(30358), t48072, uint32_t(2)); }); })}; call(G.lampRow_2129, undefined, t48070, uint32_t(5)); });
(void)({ const Value t48074 = P14_25034; ({ const Value t48075[] = {({ Arr* t48076 = array(3); t48076->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G15_25038) - 0.6)), Value(0.75)})})); t48076->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G15_25038) - 0.6)), Value(0.3)})})); spread(t48076, ({ const Value t48077 = global(NM(136), SITE(30359)); ({ const Value t48078[] = {made(SHAPE(10), {Value(24.0)}), Value(function(w2865, "", 2, {G15_25038}, 2))}; invoke(t48077, NM(80), SITE(30360), t48078, uint32_t(2)); }); })); Value{t48076}; }), white2_25045, Value(1.1)}; invoke(t48074, NM(213), SITE(30361), t48075, uint32_t(3)); }); });
if (less(({ const Value t48079[] = {Value(10.0)}; call(r_25035, undefined, t48079, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_25068 = ((a2_25041 + w_25042) + 1.35); double h4_25069 = (0.85 + (0.35 * num(({ const Value t48080[] = {Value(30.0)}; call(r_25035, undefined, t48080, uint32_t(1)); }))));
(void)({ const Value t48081 = P14_25034; ({ const Value t48082[] = {({ const Value t48083[] = {Value(double(i32(num(i_25037)) & i32(255.0))), Value(x_25068), Value(h4_25069), Value(1.25), Value(h4_25069), Value(23.0), Value(0.2)}; call(G.blob2_2093, undefined, t48083, uint32_t(7)); }), ({ const Value t48084[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_25036, undefined, t48084, uint32_t(1)); }), Value(false)}; invoke(t48081, NM(211), SITE(30362), t48082, uint32_t(3)); }); });
(void)({ const Value t48085[] = {P14_25034, Value(double(i32((num(i_25037) * 5.0)) & i32(1023.0))), Value(x_25068), Value((h4_25069 + 0.1)), Value(0.95), Value((h4_25069 * 0.75)), ({ const Value t48086[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_25036, undefined, t48086, uint32_t(1)); }), ({ const Value t48087[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_25036, undefined, t48087, uint32_t(1)); })}; call(G.bloom_2092, undefined, t48085, uint32_t(8)); });
}
}
if (less(({ const Value t48088[] = {Value(11.0)}; call(r_25035, undefined, t48088, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t48092 = (7.0 + (4.0 * num(({ const Value t48089[] = {Value(12.0)}; call(r_25035, undefined, t48089, uint32_t(1)); })))); double t48093 = (num(i_25037) * 3.0); Value t48094 = ({ const Value t48090[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_25036, undefined, t48090, uint32_t(1)); }); f2832(K_25033, P14_25034, Value(((a2_25041 + w_25042) + 2.0)), Value(t48092), Value(t48093), t48094, (less(({ const Value t48091[] = {Value(13.0)}; call(r_25035, undefined, t48091, uint32_t(1)); }), Value(0.6), 0) ? TX(2033) : TX(2044))); });
}
if ((less(({ const Value t48095[] = {Value(14.0)}; call(r_25035, undefined, t48095, uint32_t(1)); }), Value(0.35), 0) && less(get(L3_25040, NM(189), SITE(30363)), Value(0.8), 0))) {
(void)({ const Value t48096 = K_25033; ({ const Value t48097[] = {add(add(X_25039, Value(a2_25041)), Value(2.0)), Value(58.6), ({ Obj* t48098 = object(2); copyInto(t48098, ({ const Value t48099 = K_25033; ({ const Value t48100[] = {i_25037}; invoke(t48099, NM(330), SITE(30364), t48100, uint32_t(1)); }); })); t48098->put(NM(95), TX(857)); Value{t48098}; })}; invoke(t48096, NM(107), SITE(30365), t48097, uint32_t(3)); }); });
}
return undefined;
}
Value w2858(const Call& c) { (void)c;  return Value(f2858(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 80961
Value w2897(const Call& c) { (void)c;   const Value w_25404 = c.fn->held_()[0];  Value __25433 = c[0]; Value e_25434 = c[1]; 
return listed({listed({Value(((num(e_25434) * num(w_25404)) / 16.0)), Value(4.2)}), listed({Value(((num(e_25434) * num(w_25404)) / 16.0)), Value(5.0)})});
}
// seen2 86063
bool f3003(Value X_26273, Value z_26274, Value pad2_26275, Value K_26255, Value Q_26256) { if (missing(pad2_26275)) pad2_26275 = Value(9.0); 
Value x_26276 = ({ const Value t50969 = K_26255; ({ const Value t50970[] = {X_26273, z_26274}; invoke(t50969, NM(268), SITE(32109), t50970, uint32_t(2)); }); });
return (((less(x_26276, Value(({ Value t50972 = get(get(K_26255, NM(212), SITE(32110)), NM(0), SITE(32111)); (num(t50972) - ({ double t50971 = (num(pad2_26275) * num(get(K_26255, NM(166), SITE(32112)))); (t50971 / num(add(z_26274, get(K_26255, NM(257), SITE(32113))))); })); })), 1) && less(x_26276, ({ Value t50974 = get(K_26255, NM(272), SITE(32114)); add(t50974, Value(({ double t50973 = (num(pad2_26275) * num(get(K_26255, NM(166), SITE(32115)))); (t50973 / num(add(z_26274, get(K_26255, NM(257), SITE(32116))))); }))); }), 0)) && less(X_26273, add(({ const Value t50975 = Q_26256; ({ const Value t50976[] = {z_26274}; invoke(t50975, NM(75), SITE(32117), t50976, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_26273, Value((num(({ const Value t50977 = Q_26256; ({ const Value t50978[] = {z_26274}; invoke(t50977, NM(76), SITE(32118), t50978, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3003(const Call& c) { (void)c; const Value K_26255 = c.fn->held_()[0]; const Value Q_26256 = c.fn->held_()[1]; return Value(f3003(c[0], c[1], c[2], K_26255, Q_26256)); }
// function 86086
Value w3009(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_26256 = c.fn->held_()[0]; const Value own8_26298 = c.fn->held_()[1]; const double sd_26297 = num(c.fn->held_()[2]); const Value i_26293 = c.fn->held_()[3];  Value B12_26300 = c[0]; 
return ({ const Value t51086 = G.FRONT_2557; const Value t51087 = element(t51086, get(Q_26256, NM(1135), SITE(32165))); ({ const Value t51088[] = {B12_26300, Value(14.4), get(own8_26298, NM(167), SITE(32166)), Value(sd_26297), i_26293}; call(t51087, t51086, t51088, uint32_t(5)); }); });
}
// function 86332
Value w3054(const Call& c) { (void)c;   const Value K_26434 = c.fn->held_()[0]; const Value Q_26435 = c.fn->held_()[1]; const Value U2_26436 = c.fn->held_()[2];   
return f3063(K_26434, Q_26435, U2_26436, 58.2);
}
// flood 86412
Value f3062(Value K_26511, Value Q_26512, Value U2_26513, Value X_26514, Value r_26515) { Globals& G = *now_; 
if (truthy(get(K_26511, NM(1575), SITE(32380)))) {
return ({ const Value t51524[] = {K_26511, Q_26512, TX(2127), G.flood_6059, X_26514, Value(57.6), Value((less(r_26515, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still4_2610, undefined, t51524, uint32_t(9)); });
}
const Value t51526 = listOf(({ const Value t51525[] = {K_26511, Q_26512, U2_26513, X_26514, Value(57.6)}; call(G.spot3_2611, undefined, t51525, uint32_t(5)); })); Value P14_26516 = element(t51526, 0.0); Value m3_26517 = element(t51526, 1.0); Value t_26518 = element(t51526, 2.0); const Value t51527 = K_26511; needObject(t51527); Value c2_26519 = get(t51527, NM(110), SITE(32381)); Value time_26520 = get(t51527, NM(105), SITE(32382)); double d_26521 = (less(r_26515, Value(0.5), 0) ? 1.0 : (-1.0)); double y_26522 = 11.0;
(void)({ const Value t51528 = P14_26516; ({ const Value t51529[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_26522)})})}), ({ const Value t51530[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_26518, undefined, t51530, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_26517))))}; invoke(t51528, NM(213), SITE(32383), t51529, uint32_t(3)); }); });
(void)({ const Value t51531 = P14_26516; ({ const Value t51532[] = {Value((-1.1)), Value((y_26522 - 0.1)), Value(2.2), Value(0.7), ({ const Value t51533[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_26518, undefined, t51533, uint32_t(1)); }), Value(true)}; invoke(t51531, NM(212), SITE(32384), t51532, uint32_t(6)); }); });
Value g_26523 = ({ const Value t51534 = c2_26519; ({ const Value t51535[] = {({ const Value t51536 = P14_26516; ({ const Value t51537[] = {Value(0.0)}; invoke(t51536, NM(90), SITE(32385), t51537, uint32_t(1)); }); }), ({ const Value t51538 = P14_26516; ({ const Value t51539[] = {Value(y_26522)}; invoke(t51538, NM(207), SITE(32386), t51539, uint32_t(1)); }); }), ({ const Value t51540 = P14_26516; ({ const Value t51541[] = {Value((d_26521 * 8.0))}; invoke(t51540, NM(90), SITE(32387), t51541, uint32_t(1)); }); }), ({ const Value t51542 = P14_26516; ({ const Value t51543[] = {Value(0.0)}; invoke(t51542, NM(207), SITE(32388), t51543, uint32_t(1)); }); })}; invoke(t51534, NM(233), SITE(32389), t51535, uint32_t(4)); }); });
(void)({ const Value t51544 = g_26523; ({ const Value t51545[] = {Value(0.0), ({ const Value t51546 = K_26511; ({ const Value t51547[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t51546, NM(198), SITE(32390), t51547, uint32_t(2)); }); })}; invoke(t51544, NM(234), SITE(32391), t51545, uint32_t(2)); }); });
(void)({ const Value t51548 = g_26523; ({ const Value t51549[] = {Value(1.0), ({ const Value t51550 = K_26511; ({ const Value t51551[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t51550, NM(198), SITE(32392), t51551, uint32_t(2)); }); })}; invoke(t51548, NM(234), SITE(32393), t51549, uint32_t(2)); }); });
(void)({ const Value t51552 = g_26523; set(c2_26519, NM(49), t51552, SITE(32394)); t51552; });
(void)({ const Value t51553 = c2_26519; invoke(t51553, NM(141), SITE(32395), nullptr, uint32_t(0)); });
(void)({ const Value t51554 = c2_26519; ({ const Value t51555[] = {({ const Value t51556 = P14_26516; ({ const Value t51557[] = {Value((-0.9))}; invoke(t51556, NM(90), SITE(32396), t51557, uint32_t(1)); }); }), ({ const Value t51558 = P14_26516; ({ const Value t51559[] = {Value(y_26522)}; invoke(t51558, NM(207), SITE(32397), t51559, uint32_t(1)); }); })}; invoke(t51554, NM(148), SITE(32398), t51555, uint32_t(2)); }); });
(void)({ const Value t51560 = c2_26519; ({ const Value t51561[] = {({ const Value t51562 = P14_26516; ({ const Value t51563[] = {Value(0.9)}; invoke(t51562, NM(90), SITE(32399), t51563, uint32_t(1)); }); }), ({ const Value t51564 = P14_26516; ({ const Value t51565[] = {Value(y_26522)}; invoke(t51564, NM(207), SITE(32400), t51565, uint32_t(1)); }); })}; invoke(t51560, NM(147), SITE(32401), t51561, uint32_t(2)); }); });
(void)({ const Value t51566 = c2_26519; ({ const Value t51567[] = {({ const Value t51568 = P14_26516; ({ const Value t51569[] = {Value(((d_26521 * 8.0) + 5.0))}; invoke(t51568, NM(90), SITE(32402), t51569, uint32_t(1)); }); }), ({ const Value t51570 = P14_26516; ({ const Value t51571[] = {Value(0.0)}; invoke(t51570, NM(207), SITE(32403), t51571, uint32_t(1)); }); })}; invoke(t51566, NM(147), SITE(32404), t51567, uint32_t(2)); }); });
(void)({ const Value t51572 = c2_26519; ({ const Value t51573[] = {({ const Value t51574 = P14_26516; ({ const Value t51575[] = {Value(((d_26521 * 8.0) - 5.0))}; invoke(t51574, NM(90), SITE(32405), t51575, uint32_t(1)); }); }), ({ const Value t51576 = P14_26516; ({ const Value t51577[] = {Value(0.0)}; invoke(t51576, NM(207), SITE(32406), t51577, uint32_t(1)); }); })}; invoke(t51572, NM(147), SITE(32407), t51573, uint32_t(2)); }); });
(void)({ const Value t51578 = c2_26519; invoke(t51578, NM(143), SITE(32408), nullptr, uint32_t(0)); });
(void)({ const Value t51579 = TX(2128); set(c2_26519, NM(49), t51579, SITE(32409)); t51579; });
for (Walk t51580(listed({Value((-0.7)), Value(0.1)})); t51580.next();) { Value x_26524 = t51580.now();
(void)({ const Value t51581 = c2_26519; ({ const Value t51582[] = {({ const Value t51583 = P14_26516; ({ const Value t51584[] = {x_26524}; invoke(t51583, NM(90), SITE(32410), t51584, uint32_t(1)); }); }), ({ const Value t51585 = P14_26516; ({ const Value t51586[] = {Value((y_26522 + 0.4))}; invoke(t51585, NM(207), SITE(32411), t51586, uint32_t(1)); }); }), Value((0.6 * num(m3_26517))), Value((0.32 * num(m3_26517)))}; invoke(t51581, NM(243), SITE(32412), t51582, uint32_t(4)); }); });
}
(void)({ const Value t51587[] = {K_26511, ({ const Value t51588 = P14_26516; ({ const Value t51589[] = {Value(0.0)}; invoke(t51588, NM(90), SITE(32413), t51589, uint32_t(1)); }); }), ({ const Value t51590 = P14_26516; ({ const Value t51591[] = {Value((y_26522 + 0.2))}; invoke(t51590, NM(207), SITE(32414), t51591, uint32_t(1)); }); }), Value((3.4 * num(m3_26517))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow2_2080, undefined, t51587, uint32_t(6)); });
(void)({ const Value t51594 = ({ const Value t51592 = K_26511; ({ const Value t51593[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t51592, NM(198), SITE(32415), t51593, uint32_t(2)); }); }); set(c2_26519, NM(49), t51594, SITE(32416)); t51594; });
{ double i_26525 = 0.0;
for (; (i_26525 < 16.0); (i_26525 = (i_26525 + 1.0))) {
{
const Value t51596 = listOf(f48(time_26520, Value(0.03), Value(i_26525), Value(19.0))); Value u_26526 = element(t51596, 0.0); Value r4_26527 = element(t51596, 1.0); double Y_26528 = (y_26522 * (1.0 - num(u_26526))); double w_26529 = (1.0 + ((1.0 - (Y_26528 / y_26522)) * 5.0));
(void)({ const Value t51597 = c2_26519; ({ const Value t51598[] = {({ const Value t51599 = P14_26516; ({ const Value t51600[] = {Value(({ double t51602 = ((d_26521 * 8.0) * num(u_26526)); (t51602 + (((num(({ const Value t51601[] = {Value(1.0)}; call(r4_26527, undefined, t51601, uint32_t(1)); })) - 0.5) * 1.6) * w_26529)); }))}; invoke(t51599, NM(90), SITE(32417), t51600, uint32_t(1)); }); }), ({ const Value t51603 = P14_26516; ({ const Value t51604[] = {Value(Y_26528)}; invoke(t51603, NM(207), SITE(32418), t51604, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t51597, NM(243), SITE(32419), t51598, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3062(const Call& c) { (void)c;  return Value(f3062(c[0], c[1], c[2], c[3], c[4])); }
// tone 88325
Value w3214(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27664 = c.fn->held_()[0];  Value v_27668 = c[0]; 
return ({ const Value t54182[] = {K_27664, ({ const Value t54183[] = {v_27668}; call(G.hexa_2668, undefined, t54183, uint32_t(1)); }), Value(0.82)}; call(G.lit3_2653, undefined, t54182, uint32_t(3)); });
}
// function 88400
Value w3222(const Call& c) { (void)c;     Value v_27728 = c[0]; 
return Value((num(v_27728) * 0.72));
}
// hi 91167
Value f3301(double X_28318, Value dx_28295, Value i0_28292, Value N8_28293, Value Y_28297) { Globals& G = *now_; 
Value u_28319 = ({ const Value t55650[] = {Value(((X_28318 / num(dx_28295)) - num(i0_28292))), Value(0.0), Value((num(N8_28293) - 1.001))}; call(G.clamp_25, undefined, t55650, uint32_t(3)); }); double j_28320 = double(i32(num(u_28319)) | i32(0.0));
return ({ const Value t55651[] = {element(Y_28297, j_28320), element(Y_28297, (j_28320 + 1.0)), Value((num(u_28319) - j_28320))}; call(G.mix_26, undefined, t55651, uint32_t(3)); });
}
// wood4 91331
Value f3317(double e_28485, Value W_2_28462, Value world_28452) { 
Value v_28486 = ({ const Value t55995 = W_2_28462; ({ const Value t55996[] = {Value(e_28485)}; invoke(t55995, NM(159), SITE(35139), t55996, uint32_t(1)); }); });
if (({ Value t55997 = v_28486; equal(t55997, ({ 0.0; undefined; })); })) {
(void)({ const Value t55998 = W_2_28462; ({ const Value t55999[] = {Value(e_28485), (v_28486 = ({ const Value t56000 = world_28452; ({ const Value t56001[] = {Value((e_28485 * 160.0)), Value(function(w3318, "", 1, {}, 2))}; invoke(t56000, NM(274), SITE(35140), t56001, uint32_t(2)); }); }))}; invoke(t55998, NM(162), SITE(35141), t55999, uint32_t(2)); }); });
}
return v_28486;
}
// there2 91355
Value f3327(double i_28509, double q2_28510, double a2_28460, double b_28461, Value TH2_28469, Value all6_28468, Value sd_28458, Value n3_28440, Value top2_28466) { Globals& G = *now_; 
Value o_28511 = ({ const Value t56024[] = {Value((i_28509 - a2_28460)), Value(0.0), Value((b_28461 - a2_28460))}; call(G.clamp_25, undefined, t56024, uint32_t(3)); }); double at14_28512 = ((((q2_28510 * ((b_28461 - a2_28460) + 3.0)) + i_28509) - a2_28460) + 1.0);
if (({ Value t56025 = element(TH2_28469, at14_28512); !equal(t56025, ({ 0.0; undefined; })); })) {
return element(TH2_28469, at14_28512);
}
Value D9_28513 = element(all6_28468, o_28511); Value way2_28514 = (((i_28509 < a2_28460) || (i_28509 > b_28461)) ? ({ const Value t56026[] = {sd_28458, add(Value(3587.0), n3_28440), Value(((i_28509 * 0.09) + (q2_28510 * 1.3)))}; call(G.noise_30, undefined, t56026, uint32_t(3)); }) : ({ const Value t56028 = get(D9_28513, NM(1181), SITE(35166)); const Value t56029 = Value(q2_28510); Value t56027 = element(t56028, t56029); if (t56027.none()) { t56027 = ({ const Value t56030[] = {sd_28458, add(Value(3587.0), n3_28440), Value(((i_28509 * 0.09) + (q2_28510 * 1.3)))}; call(G.noise_30, undefined, t56030, uint32_t(3)); }); put(t56028, t56029, t56027); } t56027; }));
return Value(({ const double t56037 = ({ double t56036 = ({ Value t56032 = element(top2_28466, o_28511); Jmin(num(t56032), num(element(top2_28466, ({ const Value t56031[] = {add(o_28511, Value(Jround((11.0 * num(way2_28514))))), Value(0.0), Value((b_28461 - a2_28460))}; call(G.clamp_25, undefined, t56031, uint32_t(3)); })))); }); (t56036 * (truthy(q2_28510) ? 1.0 : ({ double t56035 = (0.55 + (0.45 * num(({ const Value t56033 = element(top2_28466, Jmax(0.0, (num(o_28511) - 2.0))); truthy(t56033) ? t56033 : Value(0.0); })))); Jmin(Jmin(1.0, t56035), (0.55 + (0.45 * num(({ const Value t56034 = element(top2_28466, Jmin((b_28461 - a2_28460), num(add(o_28511, Value(2.0))))); truthy(t56034) ? t56034 : Value(0.0); }))))); }))); }); put(TH2_28469, Value(at14_28512), Value(t56037)); t56037; }));
}
// seen2 91633
Value f3341(double a2_28632, double b_28633, Value K_28615, double L0_28622, double nb_28623, Value hide_28624) { Globals& G = *now_; 
if (truthy(get(K_28615, NM(1513), SITE(35310)))) {
return Value(100000.0);
}
Value t_28634 = Value((-100000.0));
{ Value q2_28635 = ({ const Value t56227[] = {Value(std::floor(((a2_28632 - L0_28622) / G.BIN2_2875))), Value(0.0), Value((nb_28623 - 1.0))}; call(G.clamp_25, undefined, t56227, uint32_t(3)); });
for (; ({ Value t56229 = q2_28635; less(t56229, ({ const Value t56228[] = {Value(std::floor(((b_28633 - L0_28622) / G.BIN2_2875))), Value(0.0), Value((nb_28623 - 1.0))}; call(G.clamp_25, undefined, t56228, uint32_t(3)); }), 2); }); (q2_28635 = Value((num(q2_28635) + 1.0)))) {
if (({ Value t56230 = element(hide_28624, q2_28635); less(t56230, t_28634, 1); })) {
(void)(t_28634 = element(hide_28624, q2_28635));
}
} }
return t_28634;
}
// function 91895
Value w3367(const Call& c) { (void)c;   const Value a2_28845 = c.fn->held_()[0]; const double h4_28847 = num(c.fn->held_()[1]);  Value __28871 = c[0]; Value e_28872 = c[1]; Value l_28873 = c[2]; 
return listed({({ Value t56854 = add(a2_28845, Value(0.2)); add(t56854, Value((num(e_28872) * 0.7))); }), Value((h4_28847 - 1.08))});
}
// function 92637
Value w3450(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29431 = c.fn->held_()[0];  Value X_29435 = c[0]; 
return ({ Value t58214; t58214 = ({ const Value t58216 = ({ const Value t58215[] = {K_29431, X_29435}; call(G.lookAt2_2859, undefined, t58215, uint32_t(2)); }); if (t58216.none()) goto L58213; get(t58216, NM(70), SITE(36260)); }); L58213: t58214; });
}
// signal 93155
Value f3489(Value K_29679, Value P14_29680, double a2_29681, double kind3_29682, Value s2_29683) { Globals& G = *now_; 
Value f3_29684 = ({ const Value t58930[] = {K_29679}; call(G.near6_2076, undefined, t58930, uint32_t(1)); }); Value st4_29685 = ({ const Value t58936 = ({ Value t58932; t58932 = ({ const Value t58933 = get(K_29679, NM(101), SITE(36582)); const Value t58934 = get(t58933, NM(1635), SITE(36583)); if (t58934.none()) goto L58931; ({ const Value t58935[] = {get(K_29679, NM(64), SITE(36584)), s2_29683}; call(t58934, t58933, t58935, uint32_t(2)); }); }); L58931: t58932; }); !t58936.none() ? t58936 : Value(0.0); });
if (!truthy(kind3_29682)) {
{
(void)({ const Value t58937 = P14_29680; ({ const Value t58938[] = {listed({listed({listed({Value(a2_29681), Value(0.0)}), listed({Value(a2_29681), Value(5.7)})}), listed({listed({Value(a2_29681), Value(5.5)}), listed({Value((a2_29681 + 2.6)), Value(5.7)})})}), ({ const Value t58939[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_29684, undefined, t58939, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P14_29680, NM(200), SITE(36585))))))}; invoke(t58937, NM(213), SITE(36586), t58938, uint32_t(3)); }); });
(void)({ const Value t58940 = P14_29680; ({ const Value t58941[] = {Value((a2_29681 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t58942[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_29684, undefined, t58942, uint32_t(1)); })}; invoke(t58940, NM(212), SITE(36587), t58941, uint32_t(5)); }); });
(void)({ const Value t58943 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t58944[] = {Value(function(w3490, "", 2, {Value(a2_29681), st4_29685, P14_29680, K_29679, f3_29684}, 2))}; invoke(t58943, NM(12), SITE(36588), t58944, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t58945 = P14_29680; ({ const Value t58946[] = {listed({listed({listed({Value(a2_29681), Value(0.0)}), listed({Value(a2_29681), Value(3.3)})})}), ({ const Value t58947[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_29684, undefined, t58947, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_29680, NM(200), SITE(36589))))))}; invoke(t58945, NM(213), SITE(36590), t58946, uint32_t(3)); }); });
(void)({ const Value t58948 = P14_29680; ({ const Value t58949[] = {Value((a2_29681 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t58950[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_29684, undefined, t58950, uint32_t(1)); })}; invoke(t58948, NM(212), SITE(36591), t58949, uint32_t(5)); }); });
bool go4_29690 = equal(st4_29685, Value(0.0));
(void)({ const Value t58951 = P14_29680; ({ const Value t58952[] = {Value((a2_29681 - 0.15)), Value((go4_29690 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t58953 = K_29679; ({ const Value t58954[] = {(go4_29690 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t58953, NM(198), SITE(36592), t58954, uint32_t(1)); }); }), Value(false)}; invoke(t58951, NM(212), SITE(36593), t58952, uint32_t(6)); }); });
(void)({ const Value t58955[] = {K_29679, ({ const Value t58956 = P14_29680; ({ const Value t58957[] = {Value(a2_29681)}; invoke(t58956, NM(90), SITE(36594), t58957, uint32_t(1)); }); }), ({ const Value t58958 = P14_29680; ({ const Value t58959[] = {Value((go4_29690 ? 2.7 : 3.1))}; invoke(t58958, NM(207), SITE(36595), t58959, uint32_t(1)); }); }), Value((1.1 * num(get(P14_29680, NM(200), SITE(36596))))), (go4_29690 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t58960[] = {K_29679}; call(G.eve3_2802, undefined, t58960, uint32_t(1)); })))))}; call(G.glow2_2080, undefined, t58955, uint32_t(6)); });
}
}
return undefined;
}
// stroke 101106
Value f3732(Value a3_31534, Value b2_31535, double w_31536, Value c2_31537, double z_31538, double v_31539, Value out9_31469) { if (missing(v_31539)) v_31539 = w_31536; 
return f3731(listed({listed({element(a3_31534, 0.0), Value((num(element(a3_31534, 1.0)) - (w_31536 / 2.0)))}), listed({element(b2_31535, 0.0), Value((num(element(b2_31535, 1.0)) - (v_31539 / 2.0)))}), listed({element(b2_31535, 0.0), add(element(b2_31535, 1.0), Value((v_31539 / 2.0)))}), listed({element(a3_31534, 0.0), add(element(a3_31534, 1.0), Value((w_31536 / 2.0)))})}), c2_31537, z_31538, undefined, out9_31469);
}
// plate5 101140
Value f3741(Value X_31584, Value l_31585, Value o_31586, Value w_31587, Value out9_31469) { 
Value c2_31588 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t62603 = listed({listed({Value((num(X_31584) - 0.12)), Value((num(o_31586) - 0.1))}), listed({add(add(X_31584, l_31585), Value(0.1)), Value((num(o_31586) - 0.08))}), listed({add(add(X_31584, l_31585), Value(0.08)), add(add(o_31586, w_31587), Value(0.1))}), listed({Value((num(X_31584) - 0.1)), add(add(o_31586, w_31587), Value(0.08))})}); f3731(t62603, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out9_31469); });
(void)f3731(listed({listed({X_31584, o_31586}), listed({add(X_31584, l_31585), add(o_31586, Value(0.05))}), listed({Value((num(add(X_31584, l_31585)) - 0.05)), add(o_31586, w_31587)}), listed({add(X_31584, Value(0.04)), Value((num(add(o_31586, w_31587)) - 0.04))})}), c2_31588, 4.0, undefined, out9_31469);
(void)({ Value t62604 = listed({add(X_31584, Value((num(l_31585) * 0.48))), o_31586}); Value t62605 = listed({add(X_31584, Value((num(l_31585) * 0.5))), add(o_31586, w_31587)}); f3732(t62604, t62605, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out9_31469); });
(void)({ Value t62606 = listed({add(X_31584, Value((num(l_31585) * 0.5))), add(o_31586, Value((num(w_31587) * 0.4)))}); Value t62607 = listed({add(X_31584, Value((num(l_31585) * 0.8))), add(o_31586, Value((num(w_31587) * 0.62)))}); f3732(t62606, t62607, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out9_31469); });
(void)({ Value t62608 = listed({add(X_31584, Value((num(l_31585) * 0.8))), add(o_31586, Value((num(w_31587) * 0.62)))}); Value t62609 = listed({add(X_31584, l_31585), add(o_31586, Value((num(w_31587) * 0.55)))}); f3732(t62608, t62609, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out9_31469); });
(void)({ Value t62610 = listed({listed({add(X_31584, Value((num(l_31585) * 0.1))), add(o_31586, Value((num(w_31587) * 0.2)))}), listed({add(X_31584, Value((num(l_31585) * 0.34))), add(o_31586, Value((num(w_31587) * 0.16)))}), listed({add(X_31584, Value((num(l_31585) * 0.3))), add(o_31586, Value((num(w_31587) * 0.6)))}), listed({add(X_31584, Value((num(l_31585) * 0.14))), add(o_31586, Value((num(w_31587) * 0.5)))})}); f3731(t62610, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out9_31469); });
return undefined;
}
// function 103533
Value w3833(const Call& c) { (void)c;     Value s2_32239 = c[0]; 
return Value(((equal(get(s2_32239, NM(1686), SITE(39395)), TX(51)) || equal(get(s2_32239, NM(1686), SITE(39396)), TX(1762))) || equal(get(s2_32239, NM(1686), SITE(39397)), TX(2096))));
}
// settle 104193
Value f3942(Value sc_32794, Value i_32795, Value out9_32796, Value p_32797, Value what_32798, Value swim2_32799) { Globals& G = *now_; 
Value f3_32800 = get(i_32795, NM(361), SITE(40054)); Value c2_32801 = get(i_32795, NM(1698), SITE(40055)); Value sg_32802 = get(i_32795, NM(91), SITE(40056)); Value q2_32803 = get(i_32795, NM(529), SITE(40057)); Value H6_32804 = ({ const Value t64764[] = {what_32798}; call(G.hintOf_3269, undefined, t64764, uint32_t(1)); }); Value edge5_32805 = (less(sg_32802, Value(0.0), 0) ? get(p_32797, NM(1647), SITE(40058)) : get(p_32797, NM(1648), SITE(40059)));
(void)f3938(f3_32800);
double wide4_32806 = ({ double t64765 = (-num(get(f3_32800, NM(304), SITE(40060)))); Jmax(t64765, num(get(f3_32800, NM(610), SITE(40061)))); }); Value z0_32807 = (less(sg_32802, Value(0.0), 0) ? add(Value(30.0), get(p_32797, NM(1647), SITE(40062))) : Value(35.6));
Value off3_32808 = Value(Jmax(2.5, (num(get(q2_32803, NM(88), SITE(40063))) - num(z0_32807))));
double room8_32809 = Jmax(4.0, (num(off3_32808) - 3.0));
Box* phi_32810 = box(({ const Value t64766 = get(H6_32804, NM(341), SITE(40064)); !t64766.none() ? t64766 : Value(0.62); }));
if (((wide4_32806 * std::sin(num(phi_32810->v))) > room8_32809)) {
(void)(phi_32810->v = Value(std::asin(num(({ const Value t64767[] = {Value((room8_32809 / wide4_32806))}; call(G.clamp_25, undefined, t64767, uint32_t(1)); })))));
}
if (less(sg_32802, Value(0.0), 0)) {
for (Walk t64768(({ const Value t64773 = ({ Value t64770; t64770 = ({ const Value t64771 = get(sc_32794, NM(1050), SITE(40065)); if (t64771.none()) goto L64769; ({ const Value t64772[] = {Value((num(get(i_32795, NM(90), SITE(40066))) - 60.0)), add(get(i_32795, NM(90), SITE(40067)), Value(60.0))}; invoke(t64771, NM(183), SITE(40068), t64772, uint32_t(2)); }); }); L64769: t64770; }); truthy(t64773) ? t64773 : Value(array()); })); t64768.next();) { Value l_32834 = t64768.now();
{
bool back4_32835 = ({ Value t64774 = get(l_32834, NM(88), SITE(40069)); less(t64774, get(q2_32803, NM(88), SITE(40070)), 1); }); double gap3_32836 = (({ double t64776 = std::fabs(({ Value t64775 = get(l_32834, NM(88), SITE(40071)); (num(t64775) - num(get(q2_32803, NM(88), SITE(40072)))); })); (t64776 - num(get(l_32834, NM(271), SITE(40073)))); }) - 2.0);
while ((less(phi_32810->v, Value(0.05), 1) && less(({ const Value t64777 = global(NM(39), SITE(40074)); ({ Arr* t64778 = array(1); spread(t64778, ({ const Value t64779 = get(f3_32800, NM(168), SITE(40075)); ({ const Value t64780[] = {Value(function(w3943, "", 1, {Value(reinterpret_cast<uint64_t>(phi_32810), 0), Value(back4_32835)}, 2))}; invoke(t64779, NM(41), SITE(40076), t64780, uint32_t(1)); }); })); const Value t64778r = invoke(t64777, NM(260), SITE(40077), t64778->a, uint32_t(t64778->n)); keep(t64778); t64778r; }); }), Value(gap3_32836), 1))) {
(void)(phi_32810->v = Value((num(phi_32810->v) * 0.7)));
}
if ((back4_32835 && less(phi_32810->v, Value(0.05), 2))) {
{
Value o_32838 = add(({ double t64781 = (num(get(l_32834, NM(88), SITE(40078))) - num(z0_32807)); add(Value(t64781), get(l_32834, NM(271), SITE(40079))); }), Value(3.0)); Value h4_32839 = ({ const Value t64782 = sc_32794; ({ const Value t64783[] = {get(i_32795, NM(90), SITE(40080)), add(({ Value t64784 = get(l_32834, NM(88), SITE(40081)); add(t64784, get(l_32834, NM(271), SITE(40082))); }), Value(14.0))}; invoke(t64782, NM(37), SITE(40083), t64783, uint32_t(2)); }); });
if (equal(({ const Value t64785 = sc_32794; ({ const Value t64786[] = {get(i_32795, NM(90), SITE(40084)), add(({ Value t64787 = get(l_32834, NM(88), SITE(40085)); add(t64787, get(l_32834, NM(271), SITE(40086))); }), Value(14.0)), h4_32839}; invoke(t64785, NM(1451), SITE(40087), t64786, uint32_t(3)); }); }), null)) {
(void)(off3_32808 = o_32838);
} else {
{
Value k_32840 = ({ const Value t64788[] = {Value((gap3_32836 / num(({ const Value t64789 = global(NM(39), SITE(40088)); ({ Arr* t64790 = array(1); spread(t64790, ({ const Value t64791 = get(f3_32800, NM(168), SITE(40089)); ({ const Value t64792[] = {Value(function(w3944, "", 1, {}, 2))}; invoke(t64791, NM(41), SITE(40090), t64792, uint32_t(1)); }); })); const Value t64790r = invoke(t64789, NM(260), SITE(40091), t64790->a, uint32_t(t64790->n)); keep(t64790); t64790r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp_25, undefined, t64788, uint32_t(3)); });
if (!truthy(get(f3_32800, NM(752), SITE(40092)))) {
for (Walk t64793(get(f3_32800, NM(168), SITE(40093))); t64793.next();) { Value s2_32842 = t64793.now();
{
(void)({ const Value t64794 = s2_32842; const Value t64796 = get(t64794, NM(76), SITE(40094)); const double t64797 = (num(t64796) * num(k_32840)); set(t64794, NM(76), Value(t64797), SITE(40095)); t64797; });
(void)({ const Value t64798 = s2_32842; const Value t64800 = get(t64798, NM(842), SITE(40096)); const double t64801 = (num(t64800) * num(k_32840)); set(t64798, NM(842), Value(t64801), SITE(40097)); t64801; });
}
}
}
(void)({ const bool t64802 = true; set(f3_32800, NM(752), Value(t64802), SITE(40098)); t64802; });
}
}
}
}
}
}
}
double cs2_32811 = std::cos(num(phi_32810->v)); double sn_32812 = std::sin(num(phi_32810->v));
double near13_32815 = (-1000000000.0);
for (Walk t64803(get(f3_32800, NM(168), SITE(40099))); t64803.next();) { Value s2_32847 = t64803.now();
for (Walk t64804(listed({get(s2_32847, NM(304), SITE(40100)), get(s2_32847, NM(610), SITE(40101))})); t64804.next();) { Value x_32848 = t64804.now();
for (Walk t64805(listed({get(s2_32847, NM(76), SITE(40102)), ({ Value t64806 = get(s2_32847, NM(76), SITE(40103)); add(t64806, get(s2_32847, NM(842), SITE(40104))); })})); t64805.next();) { Value b_32849 = t64805.now();
(void)(near13_32815 = ({ double t64808 = near13_32815; Jmax(t64808, ({ double t64807 = (-num(sg_32802)); (t64807 * f3946(x_32848, b_32849, sn_32812, sg_32802, cs2_32811)); })); }));
}
}
}
for (Walk t64809(get(f3_32800, NM(1391), SITE(40105))); t64809.next();) { Value l_32850 = t64809.now();
for (Walk t64810(listed({element(l_32850, 0.0), element(l_32850, 2.0)})); t64810.next();) { Value x_32851 = t64810.now();
(void)(near13_32815 = ({ double t64812 = near13_32815; Jmax(t64812, ({ double t64811 = (-num(sg_32802)); (t64811 * f3946(x_32851, element(l_32850, 4.0), sn_32812, sg_32802, cs2_32811)); })); }));
}
}
double free4_32816 = 2.8;
{ double x_32852 = (-24.0);
for (; (x_32852 <= 24.0); (void)(x_32852 = (x_32852 + 8.0))) {
(void)(free4_32816 = ({ double t64825 = free4_32816; double t64826 = (truthy(({ Value t64815; t64815 = ({ const Value t64816 = get(sc_32794, NM(91), SITE(40106)); if (t64816.none()) goto L64814; ({ const Value t64817[] = {({ Value t64818 = get(i_32795, NM(90), SITE(40107)); add(t64818, Value(x_32852)); }), sg_32802}; invoke(t64816, NM(485), SITE(40108), t64817, uint32_t(2)); }); }); L64814: t64815; })) ? 4.2 : 0.0); Jmax(Jmax(t64825, t64826), num(add(({ const Value t64824 = ({ Value t64820; t64820 = ({ const Value t64821 = get(sc_32794, NM(91), SITE(40109)); if (t64821.none()) goto L64819; ({ const Value t64822[] = {({ Value t64823 = get(i_32795, NM(90), SITE(40110)); add(t64823, Value(x_32852)); }), sg_32802}; invoke(t64821, NM(1369), SITE(40111), t64822, uint32_t(2)); }); }); L64819: t64820; }); truthy(t64824) ? t64824 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_32817 = (num(sg_32802) * num(add(edge5_32805, Value(({ Value t64828 = off3_32808; Jmax(num(t64828), ({ double t64827 = near13_32815; (t64827 + free4_32816); })); }))))); Value l0_32818 = ({ const Value t64829[] = {p_32797, Value(lat2_32817)}; call(G.bow2_3029, undefined, t64829, uint32_t(2)); }); Value X_32819 = ({ Value t64830 = get(p_32797, NM(0), SITE(40112)); add(t64830, Value((num(get(p_32797, NM(110), SITE(40113))) * num(l0_32818)))); }); Value Z6_32820 = ({ Value t64831 = get(p_32797, NM(88), SITE(40114)); add(t64831, Value((num(get(p_32797, NM(97), SITE(40115))) * num(l0_32818)))); }); Value fx2_32821 = get(p_32797, NM(97), SITE(40116)); double fz_32822 = (-num(get(p_32797, NM(110), SITE(40117)))); Value rx_32823 = get(p_32797, NM(110), SITE(40118)); Value rz_32824 = get(p_32797, NM(97), SITE(40119));
Value ex_32825 = listed({Value(({ double t64832 = ((less(sg_32802, Value(0.0), 0) ? cs2_32811 : (-cs2_32811)) * num(fx2_32821)); (t64832 + (sn_32812 * num(rx_32823))); })), Value(({ double t64833 = ((less(sg_32802, Value(0.0), 0) ? cs2_32811 : (-cs2_32811)) * fz_32822); (t64833 + (sn_32812 * num(rz_32824))); }))}); Value eb_32826 = listed({Value(({ double t64834 = ((less(sg_32802, Value(0.0), 0) ? (-cs2_32811) : cs2_32811) * num(rx_32823)); (t64834 + (sn_32812 * num(fx2_32821))); })), Value((((less(sg_32802, Value(0.0), 0) ? (-cs2_32811) : cs2_32811) * num(rz_32824)) + (sn_32812 * fz_32822)))});
Value lots_32828 = construct(global(NM(375), SITE(40120)), nullptr, uint32_t(0));
for (Walk t64835(get(f3_32800, NM(168), SITE(40121))); t64835.next();) { Value s2_32858 = t64835.now();
if (!truthy(get(s2_32858, NM(1272), SITE(40122)))) {
{
Value e_32859 = ({ const Value t64836 = lots_32828; ({ const Value t64837[] = {get(s2_32858, NM(1699), SITE(40123))}; invoke(t64836, NM(159), SITE(40124), t64837, uint32_t(1)); }); });
if (!truthy(e_32859)) {
(void)({ const Value t64838 = lots_32828; ({ const Value t64839[] = {get(s2_32858, NM(1699), SITE(40125)), (e_32859 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t64838, NM(162), SITE(40126), t64839, uint32_t(2)); }); });
}
for (Walk t64840(listed({Value(0.0), Value(0.5), Value(1.0)})); t64840.next();) { Value u_32860 = t64840.now();
for (Walk t64841(listed({Value(0.0), Value(0.5), Value(1.0)})); t64841.next();) { Value v_32861 = t64841.now();
{
Value h4_32862 = ({ Value t64844 = ({ const Value t64842[] = {get(s2_32858, NM(304), SITE(40127)), get(s2_32858, NM(610), SITE(40128)), u_32860}; call(G.mix_26, undefined, t64842, uint32_t(3)); }); f3947(t64844, ({ Value t64843 = get(s2_32858, NM(76), SITE(40129)); add(t64843, Value((num(get(s2_32858, NM(842), SITE(40130))) * num(v_32861)))); }), swim2_32799, i_32795, lat2_32817, sc_32794, out9_32796, sg_32802, cs2_32811, sn_32812); });
(void)({ Value t64846 = e_32859; ({ const double t64845 = Jmin(num(element(e_32859, 0.0)), num(h4_32862)); put(t64846, Value(0.0), Value(t64845)); t64845; }); });
(void)({ Value t64848 = e_32859; ({ const double t64847 = Jmax(num(element(e_32859, 1.0)), num(h4_32862)); put(t64848, Value(1.0), Value(t64847)); t64847; }); });
}
}
}
}
}
}
for (Walk t64849(({ const Value t64850 = lots_32828; invoke(t64850, NM(1278), SITE(40131), nullptr, uint32_t(0)); })); t64849.next();) { Value e_32863 = t64849.now();
{
(void)({ const double t64853 = ({ Value t64852 = element(e_32863, 1.0); (num(t64852) - Jmin(0.6, (({ Value t64851 = element(e_32863, 1.0); (num(t64851) - num(element(e_32863, 0.0))); }) * 0.3))); }); put(e_32863, Value(2.0), Value(t64853)); t64853; });
}
}

Value sa_32831 = f3949(4.0, 0.0, swim2_32799, i_32795, lat2_32817, sc_32794, out9_32796, sg_32802, cs2_32811, sn_32812); Value sb_32832 = f3949(0.0, 4.0, swim2_32799, i_32795, lat2_32817, sc_32794, out9_32796, sg_32802, cs2_32811, sn_32812); Value lean5_32833 = listed({Value(({ double t64854 = (num(element(ex_32825, 0.0)) * num(sa_32831)); (t64854 + (num(element(eb_32826, 0.0)) * num(sb_32832))); })), Value(({ double t64855 = (num(element(ex_32825, 1.0)) * num(sa_32831)); (t64855 + (num(element(eb_32826, 1.0)) * num(sb_32832))); }))});
return made(SHAPE(595), {Value(std::fabs(lat2_32817)), Value(near13_32815), phi_32810->v, Value(lat2_32817), ex_32825, eb_32826, lean5_32833, listed({rx_32823, rz_32824}), Value(function(w3950, "body", 1, {lots_32828, out9_32796, ex_32825, eb_32826, H6_32804, swim2_32799, i_32795, Value(lat2_32817), sc_32794, sg_32802, Value(cs2_32811), Value(sn_32812), X_32819, Z6_32820}, 2)), Value(function(w3952, "sheet", 3, {f3_32800, lots_32828, out9_32796, X_32819, ex_32825, eb_32826, Z6_32820, swim2_32799, i_32795, Value(lat2_32817), sc_32794, sg_32802, Value(cs2_32811), Value(sn_32812)}, 2))});
}
// places2 105471
Value f4030(Value S37_33331, Value E2_33329, double a2_33318, Value b_33319, Value L3_33314, Value F6_33330, bool home2_33332, Value m3_33316, Value sc_33313, Value S03_33317, Value seats2_33333, Value out9_33315, Value cache2_33320) { Globals& G = *now_; 
if (truthy(get(S37_33331, NM(217), SITE(40834)))) {
(void)f4031(S37_33331, E2_33329, a2_33318, b_33319, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317);
}
Value wide4_33338 = ({ const Value t65976 = get(S37_33331, NM(271), SITE(40835)); truthy(t65976) ? t65976 : Value(12.1); });
{ double X_33354 = a2_33318;
for (; less(Value(X_33354), b_33319, 0); (void)(X_33354 = (X_33354 + 20.0))) {
if ((({ double t65978 = X_33354; less(Value(t65978), add(E2_33329, Value(40.0)), 0); }) && ({ double t65979 = X_33354; (t65979 > ((-G.BACK2_3335) - 20.0)); }))) {
for (Walk t65980(listed({Value((-1.0)), Value(1.0)})); t65980.next();) { Value s2_33355 = t65980.now();
{
double o_33356 = (less(s2_33355, Value(0.0), 0) ? G.EL2_3330 : G.ER2_3331);
(void)({ double t65981 = X_33354; double t65982 = (X_33354 + 20.0); double t65983 = (o_33356 + (num(s2_33355) * (truthy(get(S37_33331, NM(217), SITE(40836))) ? 17.2 : 12.2))); f4053(Value(t65981), Value(t65982), o_33356, Value(t65983), Value((-0.005)), f4032(X_33354, S37_33331, sc_33313), 0.0, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
}
}
}
} }
(void)({ wide4_33338; undefined; });
for (Walk t65984(listed({Value((-1.0)), Value(1.0)})); t65984.next();) { Value s2_33357 = t65984.now();
{ Box* n3_33358 = box(Value(std::floor(((a2_33318 - 45.0) / G.G11_3338))));
for (bool t65985 = false;; t65985 = true) { if (t65985) { n3_33358 = box(n3_33358->v); (n3_33358->v = Value((num(n3_33358->v) + 1.0)));
 } if (!less(Value((({ Value t65986 = n3_33358->v; (num(t65986) * G.G11_3338); }) - 10.0)), b_33319, 0)) break;
{
Value K_33359 = f3719(S37_33331, n3_33358->v, s2_33357, F6_33330, 1.0);
if (truthy(({ const bool t65987 = home2_33332; !t65987 ? Value(t65987) : get(m3_33316, NM(891), SITE(40837)); }))) {
{
if ((less(s2_33357, Value(0.0), 0) && equal(n3_33358->v, Value(1.0)))) {
{
(void)({ const Value t65990 = ({ const Value t65988 = get(K_33359, NM(166), SITE(40838)); ({ const Value t65989[] = {Value(function(w4033, "", 1, {}, 2))}; invoke(t65988, NM(4), SITE(40839), t65989, uint32_t(1)); }); }); set(K_33359, NM(166), t65990, SITE(40840)); t65990; });
(void)({ const double t65991 = 0.0; set(get(K_33359, NM(107), SITE(40841)), NM(7), Value(t65991), SITE(40842)); t65991; });
}
}
(void)f3992(K_33359, f3991(m3_33316, get(m3_33316, NM(891), SITE(40843))));
}
}
Value low9_33361 = construct(global(NM(375), SITE(40844)), nullptr, uint32_t(0));
for (Walk t65992(get(K_33359, NM(166), SITE(40845))); t65992.next();) { Value f3_33370 = t65992.now();
{
double X_33371 = (num(({ Value t65993 = element(element(get(f3_33370, NM(584), SITE(40846)), 0.0), 0.0); add(t65993, element(element(get(f3_33370, NM(584), SITE(40847)), 2.0), 0.0)); })) / 2.0);
if (!f4050(Value(X_33371), a2_33318, b_33319)) {
continue;
}
Value y_33372 = f4035(get(f3_33370, NM(201), SITE(40848)), S37_33331, low9_33361, a2_33318, b_33319, sc_33313, s2_33357, S03_33317, cache2_33320, out9_33315); Value q2_33373 = ({ const Value t65994 = get(f3_33370, NM(584), SITE(40849)); ({ const Value t65995[] = {Value(function(w4036, "", 1, {y_33372, s2_33357, out9_33315, cache2_33320, sc_33313, S03_33317}, 2))}; invoke(t65994, NM(41), SITE(40850), t65995, uint32_t(1)); }); });
(void)({ const Value t65996 = L3_33314; ({ const Value t65997[] = {element(q2_33373, 0.0), element(q2_33373, 1.0), element(q2_33373, 2.0), element(q2_33373, 3.0), (truthy(get(f3_33370, NM(104), SITE(40859))) ? f4051(get(f3_33370, NM(110), SITE(40851)), sc_33313) : (((equal(get(f3_33370, NM(117), SITE(40854)), Value(2.0)) && (std::fabs(({ Value t66000 = element(element(get(f3_33370, NM(584), SITE(40855)), 1.0), 0.0); (num(t66000) - num(element(element(get(f3_33370, NM(584), SITE(40856)), 0.0), 0.0))); })) > 0.5)) && (({ Value t66001 = element(element(get(f3_33370, NM(584), SITE(40857)), 2.0), 1.0); (num(t66001) - num(element(element(get(f3_33370, NM(584), SITE(40858)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t65998 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t65999[] = {Value(function(w4037, "", 1, {f3_33370}, 2))}; invoke(t65998, NM(41), SITE(40852), t65999, uint32_t(1)); }); }) : get(f3_33370, NM(110), SITE(40853)))), get(f3_33370, NM(117), SITE(40860))}; invoke(t65996, NM(1606), SITE(40861), t65997, uint32_t(6)); }); });
}
}
(void)({ const Value t66002 = get(K_33359, NM(107), SITE(40862)); ({ const Value t66003[] = {Value(function(w4038, "", 1, {seats2_33333, Value(a2_33318), b_33319, s2_33357, S37_33331, low9_33361, sc_33313, S03_33317, cache2_33320, out9_33315}, 2))}; invoke(t66002, NM(12), SITE(40863), t66003, uint32_t(1)); }); });
(void)({ const Value t66004 = get(K_33359, NM(226), SITE(40864)); ({ const Value t66005[] = {Value(function(w4039, "", 2, {S37_33331, out9_33315, Value(reinterpret_cast<uint64_t>(n3_33358), 0), s2_33357, Value(a2_33318), b_33319, cache2_33320, sc_33313, S03_33317}, 2))}; invoke(t66004, NM(12), SITE(40865), t66005, uint32_t(1)); }); });
}
} }
}
{
double n3_33385 = 0.0;
for (Walk t66006(f3720(S37_33331, Value(a2_33318), Value(Jmin(num(b_33319), num(E2_33329))), F6_33330)); t66006.next();) { Value q2_33386 = t66006.now();
if (truthy(({ const Value t66009 = ({ const Value t66007 = get(q2_33386, NM(110), SITE(40866)); !truthy(t66007) ? t66007 : Value(f4050(element(element(get(q2_33386, NM(584), SITE(40867)), 0.0), 0.0), a2_33318, b_33319)); }); !truthy(t66009) ? t66009 : Value(({ Value t66008 = element(element(get(q2_33386, NM(584), SITE(40868)), 1.0), 0.0); less(t66008, Value((-G.BACK2_3335)), 1); })); }))) {
{
double h4_33387 = (truthy(get(q2_33386, NM(88), SITE(40870))) ? (0.01 + (0.004 * num(get(q2_33386, NM(88), SITE(40869))))) : (0.008 + (0.004 * Jmod(({ const double t66010 = n3_33385; n3_33385 = (t66010 + 1.0); t66010; }), 3.0))));
(void)({ const Value t66011 = L3_33314; ({ Arr* t66012 = array(3); spread(t66012, ({ const Value t66013 = get(q2_33386, NM(584), SITE(40871)); ({ const Value t66014[] = {Value(function(w4040, "", 2, {Value(h4_33387), q2_33386, out9_33315, cache2_33320, sc_33313, S03_33317}, 2))}; invoke(t66013, NM(41), SITE(40872), t66014, uint32_t(1)); }); })); t66012->push(f4051(get(q2_33386, NM(110), SITE(40873)), sc_33313)); t66012->push(Value(0.0)); const Value t66012r = invoke(t66011, NM(1606), SITE(40874), t66012->a, uint32_t(t66012->n)); keep(t66012); t66012r; }); });
}
}
}
}
if (equal(get(S37_33331, NM(20), SITE(40875)), Value(1.0))) {
{
Value lime_33391 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t66015(listed({Value((G.EL2_3330 + 0.2)), Value((G.ER2_3331 - 0.2)), Value(G.MID2_3336)})); t66015.next();) { Value o_33392 = t66015.now();
{ double X_33393 = (std::ceil((a2_33318 / 5.0)) * 5.0);
for (; less(Value(X_33393), b_33319, 0); (void)(X_33393 = (X_33393 + 5.0))) {
if ((({ double t66017 = X_33393; (t66017 > (-G.BACK2_3335)); }) && less(Value(X_33393), E2_33329, 0))) {
(void)({ double t66019 = X_33393; double t66020 = ({ double t66018 = X_33393; (t66018 + (equal(o_33392, Value(G.MID2_3336)) ? 2.4 : 5.0)); }); double t66021 = (num(o_33392) - 0.05); f4053(Value(t66019), Value(t66020), t66021, add(o_33392, Value(0.05)), Value(0.012), lime_33391, 3.0, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
}
} }
}
if (f4050(Value(0.0), a2_33318, b_33319)) {
{
(void)({ double t66022 = (G.EL2_3330 + 0.2); f4053(Value((-0.1)), Value(0.1), t66022, Value((G.ER2_3331 - 0.2)), Value(0.014), lime_33391, 3.0, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ double t66023 = (G.EL2_3330 + 0.2); f4053(Value((-0.4)), Value((-0.34)), t66023, Value((G.ER2_3331 - 0.2)), Value(0.014), lime_33391, 3.0, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
}
}
if (f4050(F6_33330, a2_33318, b_33319)) {
{ double i_33394 = 0.0;
for (; (i_33394 < 16.0); (i_33394 = (i_33394 + 1.0))) {
for (Walk t66025(listed({Value(0.0), Value(1.0)})); t66025.next();) { Value j_33395 = t66025.now();
(void)({ Value t66028 = add(F6_33330, Value((num(j_33395) * 0.6))); Value t66029 = add(add(F6_33330, Value((num(j_33395) * 0.6))), Value(0.6)); double t66030 = ({ double t66026 = (G.EL2_3330 + 0.2); (t66026 + (i_33394 * 0.62)); }); double t66031 = (({ double t66027 = (G.EL2_3330 + 0.2); (t66027 + (i_33394 * 0.62)); }) + 0.62); f4053(t66028, t66029, t66030, Value(t66031), Value(0.014), (truthy(double(i32(num(add(Value(i_33394), j_33395))) & i32(1.0))) ? lime_33391 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
}
} }
}
}
}
return undefined;
}
// board6 105652
Value f4058(Value text2_33542, Value warn_33543) { 
Value c2_33544 = ({ const Value t66177 = global(NM(31), SITE(40927)); ({ const Value t66178[] = {TX(310)}; invoke(t66177, NM(604), SITE(40928), t66178, uint32_t(1)); }); });
(void)({ const double t66179 = 256.0; set(c2_33544, NM(51), Value(t66179), SITE(40929)); t66179; });
(void)({ const double t66180 = 128.0; set(c2_33544, NM(344), Value(t66180), SITE(40930)); t66180; });
Value x_33545 = ({ const Value t66181 = c2_33544; ({ const Value t66182[] = {TX(311)}; invoke(t66181, NM(605), SITE(40931), t66182, uint32_t(1)); }); });
(void)({ const Value t66183 = (truthy(warn_33543) ? TX(2469) : TX(2470)); set(x_33545, NM(49), t66183, SITE(40932)); t66183; });
(void)({ const Value t66184 = x_33545; ({ const Value t66185[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t66184, NM(243), SITE(40933), t66185, uint32_t(4)); }); });
(void)({ const Value t66186 = TX(2471); set(x_33545, NM(140), t66186, SITE(40934)); t66186; });
(void)({ const double t66187 = 6.0; set(x_33545, NM(144), Value(t66187), SITE(40935)); t66187; });
(void)({ const Value t66188 = x_33545; ({ const Value t66189[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t66188, NM(338), SITE(40936), t66189, uint32_t(4)); }); });
(void)({ const Value t66190 = TX(2472); set(x_33545, NM(49), t66190, SITE(40937)); t66190; });
(void)({ const Value t66191 = TX(2473); set(x_33545, NM(48), t66191, SITE(40938)); t66191; });
(void)({ const Value t66192 = TX(34); set(x_33545, NM(52), t66192, SITE(40939)); t66192; });
(void)({ const Value t66193 = TX(2412); set(x_33545, NM(1708), t66193, SITE(40940)); t66193; });
(void)({ const Value t66194 = x_33545; ({ const Value t66195[] = {text2_33542, Value(128.0), Value(69.0)}; invoke(t66194, NM(53), SITE(40941), t66195, uint32_t(3)); }); });
return c2_33544;
}
Value w4058(const Call& c) { (void)c;  return Value(f4058(c[0], c[1])); }
// function 106202
Value w4132(const Call& c) { (void)c;     const Value t67000 = listOf(c[0]); Value s3_34025 = element(t67000, 0.0); Value z_34026 = element(t67000, 1.0); Value size2_34027 = element(t67000, 2.0); Value paint4_34028 = element(t67000, 3.0); Value H6_34029 = element(t67000, 4.0); 
return made(SHAPE(620), {s3_34025, z_34026, size2_34027, paint4_34028, H6_34029});
}
// function 108612
Value w4223(const Call& c) { (void)c;   const Value n3_34539 = c.fn->held_()[0]; const Value K_34519 = c.fn->held_()[1]; const double back4_34521 = num(c.fn->held_()[2]);  Value w_34540 = c[0]; 
return made(SHAPE(630), {Value(((num(({ Value t67587 = (truthy(n3_34539) ? element(get(element(get(K_34519, NM(511), SITE(41890)), 0.0), NM(415), SITE(41891)), 0.0) : Value(0.0)); add(t67587, element(w_34540, 0.0)); })) * 100.0) - back4_34521)), Value((num(element(w_34540, 1.0)) * 100.0))});
}
// uH 108791
Value f4258(Value p_34702, Value xH_34647, double kH_34646, double S37_34619, double yH_34648, double zH_34644, double TT_34621) { 
return listed({Value((num(add(xH_34647, Value((num(element(p_34702, 0.0)) * kH_34646)))) / S37_34619)), Value(((yH_34648 - ((num(element(p_34702, 2.0)) - zH_34644) * kH_34646)) / TT_34621))});
}
Value w4258(const Call& c) { (void)c; const Value xH_34647 = c.fn->held_()[0]; const double kH_34646 = num(c.fn->held_()[1]); const double S37_34619 = num(c.fn->held_()[2]); const double yH_34648 = num(c.fn->held_()[3]); const double zH_34644 = num(c.fn->held_()[4]); const double TT_34621 = num(c.fn->held_()[5]); return Value(f4258(c[0], xH_34647, kH_34646, S37_34619, yH_34648, zH_34644, TT_34621)); }
// function 109128
Value w4333(const Call& c) { Globals& G = *now_; (void)c;   const Value len_34625 = c.fn->held_()[0]; const Value E2_34614 = c.fn->held_()[1]; const Value wheelsF_34639 = c.fn->held_()[2]; const Value wheels2_34638 = c.fn->held_()[3]; const Value w_34623 = c.fn->held_()[4]; const Value skin3_34858 = c.fn->held_()[5]; const Value X__34857 = c.fn->held_()[6]; const Value big3_34617 = c.fn->held_()[7]; const Value put6_34663 = c.fn->held_()[8]; const Value W8_34836 = c.fn->held_()[9]; const Value V3_34662 = c.fn->held_()[10]; const double kS_34627 = num(c.fn->held_()[11]); const double S37_34619 = num(c.fn->held_()[12]); const double sideY_34628 = num(c.fn->held_()[13]); const double TT_34621 = num(c.fn->held_()[14]);  Value a2_35082 = c[0]; 
bool rear2_35083 = ({ Value t68728 = get(a2_35082, NM(0), SITE(42466)); less(t68728, Value((num(len_34625) / 2.0)), 0); }); Value pl_35084 = ({ const Value t68729[] = {get(E2_34614, NM(424), SITE(42467)), Value((num(get(a2_35082, NM(0), SITE(42468))) / num(len_34625)))}; call(G.line4_3444, undefined, t68729, uint32_t(2)); }); bool out9_35085 = less(pl_35084, Value(0.8), 0); Value from3_35086 = (truthy(({ const bool t68730 = !rear2_35083; !t68730 ? Value(t68730) : lengthOf(wheelsF_34639, SITE(42469)); })) ? wheelsF_34639 : wheels2_34638); double near13_35087 = num(({ const Value t68731 = global(NM(39), SITE(42470)); ({ Arr* t68732 = array(1); spread(t68732, ({ const Value t68733 = from3_35086; ({ const Value t68734[] = {Value(function(w4334, "", 1, {a2_35082}, 2))}; invoke(t68733, NM(41), SITE(42471), t68734, uint32_t(1)); }); })); const Value t68732r = invoke(t68731, NM(259), SITE(42472), t68732->a, uint32_t(t68732->n)); keep(t68732); t68732r; }); })); Value all6_35088 = ({ const Value t68735 = from3_35086; ({ const Value t68736[] = {Value(function(w4335, "", 1, {a2_35082, Value(near13_35087)}, 2))}; invoke(t68735, NM(4), SITE(42473), t68736, uint32_t(1)); }); }); Value one8_35089 = ({ const Value t68739 = ({ const Value t68737 = all6_35088; ({ const Value t68738[] = {Value(function(w4336, "", 2, {}, 2)), null}; invoke(t68737, NM(478), SITE(42474), t68738, uint32_t(2)); }); }); truthy(t68739) ? t68739 : listed({Value(((num(w_34623) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t68740((truthy(({ const bool t68741 = (out9_35085 && rear2_35083); !t68741 ? Value(t68741) : lengthOf(all6_35088, SITE(42475)); })) ? all6_35088 : listed({one8_35089}))); t68740.next();) { Value wr_35094 = t68740.now();
{
Value tyre2_35095 = element(wr_35094, 2.0); double o_35096 = ({ double t68745 = (({ double t68743 = ((num(w_34623) / 2.0) - 1.5); Jmin(t68743, num(({ Value t68742 = element(wr_35094, 0.0); add(t68742, Value((num(element(wr_35094, 2.0)) / 2.0))); }))); }) * num((out9_35085 ? Value(1.0) : pl_35084))); Jmax(t68745, (truthy(skin3_34858) ? (num(({ double t68744 = (num(get(a2_35082, NM(108), SITE(42476))) * 1.3); f4302(Value(t68744), get(a2_35082, NM(0), SITE(42477)), W8_34836, E2_34614, len_34625); })) - 1.5) : 0.0)); }); Value r_35097 = get(a2_35082, NM(108), SITE(42478)); double G15_35098 = (truthy(({ const Value t68746 = big3_34617; !truthy(t68746) ? t68746 : Value(out9_35085); })) ? 40.0 : 14.0);
for (Walk t68747(listed({Value(1.0), Value((-1.0))})); t68747.next();) { Value sx_35099 = t68747.now();
{ double e_35100 = 0.0;
for (; (e_35100 < G15_35098); (e_35100 = (e_35100 + 1.0))) {
{
double A3_35101 = (((e_35100 / G15_35098) * 2.0) * M_PI); double B12_35102 = ((((e_35100 + 1.0) / G15_35098) * 2.0) * M_PI); Value q2_35104 = listed({f4337(A3_35101, o_35096, sx_35099, r_35097, a2_35082), f4337(B12_35102, o_35096, sx_35099, r_35097, a2_35082), f4337(B12_35102, (o_35096 - num(tyre2_35095)), sx_35099, r_35097, a2_35082), f4337(A3_35101, (o_35096 - num(tyre2_35095)), sx_35099, r_35097, a2_35082)}); Value l_35106 = listed({listed({element(q2_35104, 0.0), f4338(A3_35101)}), listed({element(q2_35104, 1.0), f4338(B12_35102)}), listed({element(q2_35104, 2.0), f4338(B12_35102)}), listed({element(q2_35104, 0.0), f4338(A3_35101)}), listed({element(q2_35104, 2.0), f4338(B12_35102)}), listed({element(q2_35104, 3.0), f4338(A3_35101)})});
for (Walk t68749(l_35106); t68749.next();) { const Value t68750 = listOf(t68749.now()); Value p_35110 = element(t68750, 0.0); Value nn_35111 = element(t68750, 1.0);
(void)f4275(p_35110, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_35111, V3_34662, len_34625);
}
for (Walk t68751(listed({f4337(A3_35101, o_35096, sx_35099, r_35097, a2_35082), f4337(B12_35102, o_35096, sx_35099, r_35097, a2_35082), listed({Value((num(sx_35099) * o_35096)), r_35097, get(a2_35082, NM(0), SITE(42479))})})); t68751.next();) { Value p_35112 = t68751.now();
(void)({ Value t68753 = ({ Value t68752 = element(p_35112, 2.0); f4273(t68752, element(p_35112, 1.0), kS_34627, S37_34619, sideY_34628, TT_34621); }); f4275(p_35112, t68753, Value(0.0), Value(0.0), listed({sx_35099, Value(0.0), Value(0.0)}), V3_34662, len_34625); });
}
for (Walk t68754(listed({f4337(A3_35101, (o_35096 - num(tyre2_35095)), sx_35099, r_35097, a2_35082), f4337(B12_35102, (o_35096 - num(tyre2_35095)), sx_35099, r_35097, a2_35082), listed({Value((num(sx_35099) * (o_35096 - num(tyre2_35095)))), r_35097, get(a2_35082, NM(0), SITE(42480))})})); t68754.next();) { Value p_35113 = t68754.now();
(void)({ Value t68755 = listed({Value(0.0), Value(0.0)}); f4275(p_35113, t68755, Value(4.0), Value(0.0), listed({Value((-num(sx_35099))), Value(0.0), Value(0.0)}), V3_34662, len_34625); });
}
}
} }
}
}
}
return undefined;
}
// rack 111862
Value f4432(Value P14_35595, double back4_35596) { Globals& G = *now_; 
(void)({ const Value t69529[] = {P14_35595, ({ const Value t69530[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx_3451, undefined, t69530, uint32_t(4)); }), Value(function(w4433, "", 0, {P14_35595}, 2))}; call(G.inside9_3458, undefined, t69529, uint32_t(3)); });
Value B12_35597 = (truthy(back4_35596) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f4424(P14_35595, (truthy(back4_35596) ? TX(2240) : TX(2042)), 0.0, 112.0, 1.0, element(B12_35597, 0.0), !truthy(back4_35596));
(void)({ const Value t69531[] = {P14_35595, Value(262.0), Value(122.0), TX(1437)}; call(G.deck3_3535, undefined, t69531, uint32_t(4)); });
(void)f4424(P14_35595, (truthy(back4_35596) ? TX(1944) : TX(2240)), 0.0, 270.0, 0.84, element(B12_35597, 1.0), !truthy(back4_35596));
(void)({ const Value t69532[] = {P14_35595, Value(104.0), Value(124.0), TX(1437)}; call(G.deck3_3535, undefined, t69532, uint32_t(4)); });
for (Walk t69533(listed({listed({Value(106.0), Value(396.0)})})); t69533.next();) { const Value t69534 = listOf(t69533.now()); Value y02_35598 = element(t69534, 0.0); Value y12_35599 = element(t69534, 1.0);
{
Value p_35600 = ({ const Value t69535[] = {Value(112.0), y02_35598, Value(125.0), y12_35599, Value(2.0)}; call(G.bx_3451, undefined, t69535, uint32_t(5)); });
(void)({ const Value t69536 = P14_35595; ({ const Value t69537[] = {p_35600, TX(1437)}; invoke(t69536, NM(76), SITE(42824), t69537, uint32_t(2)); }); });
(void)({ const Value t69538 = P14_35595; ({ const Value t69539[] = {p_35600, y02_35598, y12_35599, listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.5), TX(1415), Value(0.05)}), listed({Value(1.0), TX(1558), Value(0.14)})})}; invoke(t69538, NM(1776), SITE(42825), t69539, uint32_t(4)); }); });
(void)({ const Value t69540 = P14_35595; ({ const Value t69541[] = {p_35600, Value(0.6), TX(2484), Value(0.7)}; invoke(t69540, NM(1775), SITE(42826), t69541, uint32_t(4)); }); });
{ double y_35601 = 128.0;
for (; (y_35601 < 390.0); (void)(y_35601 = (y_35601 + 18.0))) {
(void)({ const Value t69543 = P14_35595; ({ const Value t69544[] = {({ const Value t69545[] = {Value(118.4), Value(y_35601), Value(3.2)}; call(G.ov_3452, undefined, t69545, uint32_t(3)); }), TX(1415), Value(0.8)}; invoke(t69543, NM(76), SITE(42827), t69544, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t69546 = P14_35595; ({ const Value t69547[] = {TX(2511), Value(4.0), TX(2502), Value(1.0)}; invoke(t69546, NM(1775), SITE(42828), t69547, uint32_t(4)); }); });
if (truthy(back4_35596)) {
for (Walk t69548(listed({Value(58.0)})); t69548.next();) { Value x_35602 = t69548.now();
{
Value r_35603 = ({ const Value t69549[] = {Value((num(x_35602) - 20.0)), Value(92.0), add(x_35602, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx_3451, undefined, t69549, uint32_t(5)); });
(void)({ const Value t69550 = P14_35595; ({ const Value t69551[] = {r_35603, TX(2503)}; invoke(t69550, NM(76), SITE(42829), t69551, uint32_t(2)); }); });
{ double q2_35604 = (-14.0);
for (; (q2_35604 < 18.0); (void)(q2_35604 = (q2_35604 + 8.0))) {
(void)({ const Value t69553 = P14_35595; ({ const Value t69554[] = {glue({TX(1626), add(x_35602, Value(q2_35604)), TX(2512), add(x_35602, Value(q2_35604)), TX(2513)}), Value(2.0), TX(1415), Value(0.7)}; invoke(t69553, NM(1775), SITE(42830), t69554, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// podend 113786
Value f4448(Value P14_35710, Value front6_35711) { Globals& G = *now_; 
Value d_35712 = ({ const Value t69913[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan2_3453, undefined, t69913, uint32_t(7)); });
(void)({ const Value t69914[] = {P14_35710, d_35712, Value(84.0), Value(190.0), Value(2.8)}; call(G.one6_3494, undefined, t69914, uint32_t(5)); });
(void)({ const Value t69915[] = {P14_35710, d_35712, Value(function(w4449, "", 0, {P14_35710, front6_35711, d_35712}, 2))}; call(G.inside9_3458, undefined, t69915, uint32_t(3)); });
(void)({ const Value t69916 = P14_35710; ({ const Value t69917[] = {TX(2535), Value(1.6), TX(1415), Value(0.9)}; invoke(t69916, NM(168), SITE(42974), t69917, uint32_t(4)); }); });
(void)({ const Value t69918 = P14_35710; ({ const Value t69919[] = {({ const Value t69920[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx_3451, undefined, t69920, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t69918, NM(166), SITE(42975), t69919, uint32_t(3)); }); });
(void)({ const Value t69921 = P14_35710; ({ const Value t69922[] = {({ const Value t69923[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx_3451, undefined, t69923, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t69921, NM(166), SITE(42976), t69922, uint32_t(3)); }); });
return undefined;
}
// PARTS 114358
Value f4453(Value k_35730, Value rear2_35731, Value land_35732) { Globals& G = *now_; 
if (equal(k_35730, TX(2544))) {
return listed({TX(2545), (truthy(element(G.KINDS7_3477, rear2_35731)) ? rear2_35731 : TX(242))});
}
if (equal(k_35730, TX(1782))) {
return listed({TX(1781), TX(1783)});
}
if (equal(k_35730, TX(2546))) {
return listed({TX(2547), TX(2548)});
}
if (equal(k_35730, TX(307))) {
return listed({(truthy(({ const Value t70012 = Value(toStr(({ const Value t70011 = rear2_35731; truthy(t70011) ? t70011 : TX(26); }))); ({ const Value t70013[] = {TX(2041)}; invoke(t70012, NM(331), SITE(43011), t70013, uint32_t(1)); }); })) ? TX(2041) : TX(2043)), (truthy(({ const Value t70015 = Value(toStr(({ const Value t70014 = rear2_35731; truthy(t70014) ? t70014 : TX(26); }))); ({ const Value t70016[] = {TX(2550)}; invoke(t70015, NM(1041), SITE(43012), t70016, uint32_t(1)); }); })) ? TX(2549) : TX(307))});
}
if ((equal(k_35730, TX(2181)) && equal(land_35732, TX(43)))) {
return listed({TX(2551), null});
}
return listed({k_35730, ({ const Value t70017 = element(G.TOWS_3575, k_35730); truthy(t70017) ? t70017 : null; })});
}
// function 141337
Value w4601(const Call& c) { (void)c;   const Value k_36658 = c.fn->held_()[0];  Value q2_36659 = c[0]; 
return Value(equal(q2_36659, k_36658));
}
// function 141889
Value w4606(const Call& c) { (void)c;   const Value x_36665 = c.fn->held_()[0];  Value l2_36681 = c[0]; 
return get(({ const Value t71711 = x_36665; ({ const Value t71712[] = {l2_36681}; invoke(t71711, NM(50), SITE(43995), t71712, uint32_t(1)); }); }), NM(51), SITE(43996));
}
// function 146022
Value w4623(const Call& c) { (void)c;   Box* FAULTS2_36736 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_36848 = c[0]; 
return ({ const Value t71894 = listed({TX(2650), TX(2651)}); ({ const Value t71895[] = {get(element(FAULTS2_36736->v, get(x2_36848, NM(166), SITE(44236))), NM(1759), SITE(44237))}; invoke(t71894, NM(249), SITE(44238), t71895, uint32_t(1)); }); });
}
// function 146372
Value w4644(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_36903 = c.fn->held_()[0]; const Value s2_36902 = c.fn->held_()[1];  Value k2_36910 = c[0]; 
return ({ const bool t72096 = ({ Value t72095 = get(element(G.KITS_164, k2_36910), NM(32), SITE(44455)); equal(t72095, get(c2_36903, NM(92), SITE(44456))); }); !t72096 ? Value(t72096) : element(f4671(s2_36902), k2_36910); });
}
// scene3 147436
Value f4769(Value s2_37268, Value id_37269, Box* ctx_37154, Value text2_37163, Box* n3_37153, Value D9_37152, Value run9_37155) { Globals& G = *now_; 
Value x_37270 = f4761(s2_37268, n3_37153, D9_37152); Value c2_37271 = element(G.SCENES_4382, id_37269); Value a2_37272 = ({ Value t72994; t72994 = ({ const Value t72995 = c2_37271; const Value t72996 = get(t72995, NM(497), SITE(45353)); if (t72996.none()) goto L72993; ({ const Value t72997[] = {x_37270}; call(t72996, t72995, t72997, uint32_t(1)); }); }); L72993: t72994; });
return ({ Obj* t72998 = object(3); copyInto(t72998, f4768(s2_37268, id_37269, ctx_37154, run9_37155, n3_37153, D9_37152)); t72998->put(NM(213), ({ const Value t72999 = c2_37271; ({ const Value t73000[] = {x_37270}; invoke(t72999, NM(213), SITE(45354), t73000, uint32_t(1)); }); })); t72998->put(NM(497), (truthy(a2_37272) ? made(SHAPE(726), {element(a2_37272, 0.0), ({ const Value t73001 = element(a2_37272, 1.0); ({ const Value t73002[] = {Value(function(w4770, "", 1, {}, 2))}; invoke(t73001, NM(41), SITE(45355), t73002, uint32_t(1)); }); })}) : null)); Value{t72998}; });
}
Value w4769(const Call& c) { (void)c; Box* ctx_37154 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_37163 = c.fn->held_()[1]; Box* n3_37153 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D9_37152 = c.fn->held_()[3]; const Value run9_37155 = c.fn->held_()[4]; return Value(f4769(c[0], c[1], ctx_37154, text2_37163, n3_37153, D9_37152, run9_37155)); }
// short 147562
Value w4775(const Call& c) { (void)c;     Value s2_37288 = c[0]; 
return Value(!truthy(({ Value t73024; t73024 = ({ const Value t73025 = get(s2_37288, NM(1934), SITE(45379)); if (t73025.none()) goto L73023; get(t73025, NM(204), SITE(45380)); }); L73023: t73024; })));
}
// function 148307
Value w4844(const Call& c) { (void)c;   const Value now4_37538 = c.fn->held_()[0];  Value l_37544 = c[0]; 
return Value(less(get(l_37544, NM(852), SITE(46130)), now4_37538, 3));
}
// job 148482
Value f4868(Value s2_37618, Value car3_37619, Value what_37620, Value who4_37621) { Globals& G = *now_; 
Value c2_37622 = ({ Value t74110 = G.CARS4_4412; element(t74110, get(car3_37619, NM(92), SITE(46290))); }); Value h4_37623 = element(G.HANDS_4436, who4_37621); Value j_37624 = element(G.JOBS_4561, what_37620); Value f3_37625 = element(G.FAULTS_4428, what_37620); Value part_37626 = ({ const Value t74117 = ({ Value t74112; t74112 = ({ const Value t74113 = j_37624; if (t74113.none()) goto L74111; get(t74113, NM(1759), SITE(46291)); }); L74111: t74112; }); truthy(t74117) ? t74117 : ({ Value t74115; t74115 = ({ const Value t74116 = f3_37625; if (t74116.none()) goto L74114; get(t74116, NM(1759), SITE(46292)); }); L74114: t74115; }); }); Value b_37627 = ({ const Value t74118[] = {get(car3_37619, NM(92), SITE(46293))}; call(G.baseOf2_4475, undefined, t74118, uint32_t(1)); });
Value full_37628 = undefined;
if (truthy(f3_37625)) {
(void)(full_37628 = (equal(what_37620, TX(2647)) ? get(c2_37622, NM(1966), SITE(46294)) : (equal(what_37620, TX(1211)) ? get(c2_37622, NM(1867), SITE(46295)) : Value(({ Value t74119 = get(f3_37625, NM(505), SITE(46296)); (num(t74119) * num(element(b_37627, part_37626))); })))));
}
if (truthy(({ const Value t74122 = f3_37625; !truthy(t74122) ? t74122 : Value(!truthy(({ const Value t74120 = G.ONCE3_4431; ({ const Value t74121[] = {what_37620}; invoke(t74120, NM(249), SITE(46297), t74121, uint32_t(1)); }); }))); }))) {
(void)(full_37628 = Value(({ Value t74127 = full_37628; (num(t74127) * num(({ const Value t74123[] = {({ const Value t74126 = ({ const Value t74124 = get(car3_37619, NM(1861), SITE(46298)); ({ const Value t74125[] = {Value(function(w4869, "", 1, {what_37620}, 2))}; invoke(t74124, NM(332), SITE(46299), t74125, uint32_t(1)); }); }); truthy(t74126) ? t74126 : Value(object()); })}; call(G.grown_4430, undefined, t74123, uint32_t(1)); }))); })));
} else {
if (truthy(f3_37625)) {
} else {
if (equal(what_37620, TX(3084))) {
(void)(full_37628 = Value(((((num(get(c2_37622, NM(1965), SITE(46300))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_37620, TX(1437))) {
(void)(full_37628 = ({ Value t74130 = ({ const Value t74128[] = {get(car3_37619, NM(92), SITE(46301)), Value(Jmax(4.0, (92.0 - num(get(car3_37619, NM(32), SITE(46302))))))}; call(G.bodyBill_4485, undefined, t74128, uint32_t(2)); }); add(t74130, Value((truthy(({ const Value t74129[] = {car3_37619, TX(2656)}; call(G.has6_4473, undefined, t74129, uint32_t(2)); })) ? (num(get(c2_37622, NM(1965), SITE(46303))) * 0.14) : 0.0))); }));
} else {
(void)(full_37628 = Value(({ double t74132 = ({ Value t74131 = get(j_37624, NM(117), SITE(46304)); (num(t74131) * num(element(b_37627, part_37626))); }); (t74132 * ((equal(what_37620, TX(3085)) && less(get(car3_37619, NM(1840), SITE(46305)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_37628 = Value(({ double t74133 = (equal(get(c2_37622, NM(9), SITE(46306)), TX(1150)) ? 15.0 : 45.0); Jmax(t74133, num(full_37628)); })));
double parts3_37629 = (num(full_37628) * 0.6); double hours2_37630 = ({ double t74135 = Jmax(1.5, ((num(full_37628) * 0.4) / 110.0)); (t74135 * num((equal(who4_37621, TX(2781)) ? Value(1.0) : ({ const Value t74134[] = {car3_37619}; call(G.labour_4522, undefined, t74134, uint32_t(1)); })))); }); bool hard_37631 = ((less(get(c2_37622, NM(1965), SITE(46307)), Value(100000.0), 1) || (equal(get(car3_37619, NM(92), SITE(46308)), Value(21.0)) && equal(part_37626, TX(242)))) && !truthy(({ const Value t74138 = ({ const Value t74136 = f3_37625; !truthy(t74136) ? t74136 : Value(!equal(part_37626, TX(242))); }); !truthy(t74138) ? t74138 : Value(less(({ const Value t74137 = get(car3_37619, NM(1923), SITE(46309)); truthy(t74137) ? t74137 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_37632 = ({ const Value t74139[] = {Value((equal(who4_37621, TX(2781)) ? parts3_37629 : (parts3_37629 + (hours2_37630 * num(get(h4_37623, NM(1570), SITE(46310)))))))}; call(G.round52_4402, undefined, t74139, uint32_t(1)); }); double evenings_37633 = (equal(who4_37621, TX(2781)) ? Jmax(1.0, Jround((hours2_37630 / 3.0))) : 0.0); Value weeks4_37634 = (equal(who4_37621, TX(2781)) ? Value(0.0) : ({ Value t74140 = get(h4_37623, NM(1913), SITE(46311)); add(t74140, Value((((equal(who4_37621, TX(2787)) && equal(part_37626, TX(2650))) && less(full_37628, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_37635 = (truthy(get(car3_37619, NM(1878), SITE(46321))) ? TX(3086) : (truthy(({ const Value t74147 = get(car3_37619, NM(1911), SITE(46319)); !truthy(t74147) ? t74147 : ({ const Value t74145 = listed({TX(3094), TX(3085)}); ({ const Value t74146[] = {what_37620}; invoke(t74145, NM(249), SITE(46320), t74146, uint32_t(1)); }); }); })) ? TX(3087) : (truthy(({ const bool t74144 = equal(what_37620, TX(3084)); !t74144 ? Value(t74144) : get(car3_37619, NM(365), SITE(46318)); })) ? TX(3088) : ((equal(what_37620, TX(3094)) && less(get(car3_37619, NM(1840), SITE(46317)), Value(0.0), 2)) ? TX(3089) : ((equal(who4_37621, TX(2781)) && hard_37631) ? TX(3090) : ((equal(who4_37621, TX(2785)) && hard_37631) ? TX(3091) : ((equal(who4_37621, TX(2786)) && !truthy(({ const Value t74143[] = {get(car3_37619, NM(92), SITE(46316)), part_37626}; call(G.ollieDoes_4437, undefined, t74143, uint32_t(2)); }))) ? TX(2833) : (truthy(get(car3_37619, NM(1864), SITE(46315))) ? TX(3092) : (({ Value t74142 = get(car3_37619, NM(906), SITE(46314)); less(t74142, ({ const Value t74141[] = {s2_37618}; call(G.stamp2_4502, undefined, t74141, uint32_t(1)); }), 1); }) ? TX(2710) : (less(cost_37632, get(s2_37618, NM(866), SITE(46313)), 1) ? TX(3093) : ((equal(who4_37621, TX(2781)) && less(get(s2_37618, NM(1908), SITE(46312)), Value(1.0), 0)) ? TX(2828) : TX(26))))))))))));
Value chance_37636 = (equal(who4_37621, TX(2781)) ? ({ const Value t74148[] = {Value(({ double t74150 = ((0.42 * (1.0 - (num(get(s2_37618, NM(1922), SITE(46322))) / 100.0))) * ((hours2_37630 > 10.0) ? 1.3 : 1.0)); (t74150 * (1.0 - ((0.4 * num(({ const Value t74149 = get(car3_37619, NM(1923), SITE(46323)); truthy(t74149) ? t74149 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp29_4397, undefined, t74148, uint32_t(3)); }) : get(h4_37623, NM(1924), SITE(46324)));
return made(SHAPE(766), {cost_37632, Value(evenings_37633), weeks4_37634, off3_37635, chance_37636});
}
// act2 149381
Value w4876(const Call& c) { Globals& G = *now_; (void)c;     Value s0_37655 = c[0]; Value name_37656 = c[1]; Value x_37657 = restArgs(c, 2); 
Value s2_37658 = ({ const Value t74214[] = {s0_37655}; call(global(NM(1925), SITE(46387)), undefined, t74214, uint32_t(1)); });
(void)({ Arr* t74215 = array(3); t74215->push(s2_37658); t74215->push(name_37656); spread(t74215, x_37657); const Value t74215r = call(G.run7_6448, undefined, t74215->a, uint32_t(t74215->n)); keep(t74215); t74215r; });
return s2_37658;
}
// without3 150332
Value f4967(Value s2_37998) { Globals& G = *now_; 
Value swap3_37999 = Value(function(w4968, "swap3", 1, {}, 2)); Value e_38000 = get(s2_37998, NM(1985), SITE(48058));
(void)({ const Value t75809 = get(s2_37998, NM(1376), SITE(48059)); ({ const Value t75810[] = {swap3_37999}; invoke(t75809, NM(12), SITE(48060), t75810, uint32_t(1)); }); });
(void)f4968(get(s2_37998, NM(1977), SITE(48061)));
(void)({ const Value t75813 = ({ const Value t75811 = get(s2_37998, NM(1699), SITE(48062)); ({ const Value t75812[] = {Value(function(w4969, "", 1, {}, 2))}; invoke(t75811, NM(4), SITE(48063), t75812, uint32_t(1)); }); }); set(s2_37998, NM(1699), t75813, SITE(48064)); t75813; });
(void)({ const Value t75817 = ({ const Value t75815 = ({ const Value t75814 = get(s2_37998, NM(1982), SITE(48065)); truthy(t75814) ? t75814 : Value(array()); }); ({ const Value t75816[] = {Value(function(w4970, "", 1, {}, 2))}; invoke(t75815, NM(4), SITE(48066), t75816, uint32_t(1)); }); }); set(s2_37998, NM(1982), t75817, SITE(48067)); t75817; });
(void)({ const Value t75821 = ({ const Value t75819 = ({ const Value t75818 = get(s2_37998, NM(391), SITE(48068)); truthy(t75818) ? t75818 : Value(array()); }); ({ const Value t75820[] = {Value(function(w4971, "", 1, {}, 2))}; invoke(t75819, NM(4), SITE(48069), t75820, uint32_t(1)); }); }); set(s2_37998, NM(391), t75821, SITE(48070)); t75821; });
if (truthy(({ const Value t75828 = ({ const Value t75822 = e_38000; !truthy(t75822) ? t75822 : Value(equal(get(e_38000, NM(9), SITE(48071)), TX(3064))); }); !truthy(t75828) ? t75828 : ({ const Value t75827 = ({ const Value t75823 = G.GONE_4130; ({ const Value t75824[] = {get(e_38000, NM(892), SITE(48072))}; invoke(t75823, NM(10), SITE(48073), t75824, uint32_t(1)); }); }); truthy(t75827) ? t75827 : ({ const Value t75825 = G.GONE_4130; ({ const Value t75826[] = {get(e_38000, NM(2057), SITE(48074))}; invoke(t75825, NM(10), SITE(48075), t75826, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t75829 = 5.0; set(e_38000, NM(892), Value(t75829), SITE(48076)); t75829; });
(void)({ const double t75830 = 23.0; set(e_38000, NM(2057), Value(t75830), SITE(48077)); t75830; });
(void)({ const Value t75833 = ({ const Value t75831 = get(e_38000, NM(2050), SITE(48078)); ({ const Value t75832[] = {Value(function(w4972, "", 1, {}, 2))}; invoke(t75831, NM(41), SITE(48079), t75832, uint32_t(1)); }); }); set(e_38000, NM(2050), t75833, SITE(48080)); t75833; });
}
}
(void)({ const Value t75834 = G.TALE_4633; ({ const Value t75835[] = {s2_37998}; invoke(t75834, NM(1170), SITE(48081), t75835, uint32_t(1)); }); });
return s2_37998;
}
// function 150342
Value w4969(const Call& c) { Globals& G = *now_; (void)c;     Value l_38003 = c[0]; 
return Value(!truthy(({ const Value t75842 = G.GONE_4130; ({ const Value t75843[] = {get(get(l_38003, NM(912), SITE(48087)), NM(92), SITE(48088))}; invoke(t75842, NM(10), SITE(48089), t75843, uint32_t(1)); }); })));
}
// function 150395
Value w4996(const Call& c) { (void)c;     Value x_38058 = c[0]; 
return element(x_38058, 1.0);
}
// hang2 152724
Value f5169(Value id_38708, Value f3_38709, Value p_38659, Value X_38654, Value B12_38658, Value k_38653, Value P14_38651) { 
Value q3_38710 = f5168(id_38708, P14_38651);
if (truthy(q3_38710)) {
(void)({ const Value t77469 = p_38659; ({ const Value t77470[] = {({ const Value t77471[] = {get(q3_38710, NM(0), SITE(49188))}; call(X_38654, undefined, t77471, uint32_t(1)); }), Value((num(B12_38658) - (num(get(q3_38710, NM(33), SITE(49189))) * num(k_38653)))), f3_38709}; invoke(t77469, NM(6), SITE(49190), t77470, uint32_t(3)); }); });
}
return undefined;
}
// function 154316
Value w5282(const Call& c) { (void)c;     Value p3_39122 = c[0]; 
return Value(0.0);
}
// function 154781
Value w5340(const Call& c) { (void)c;   const Value p2_39230 = c.fn->held_()[0];  const Value t79147 = listOf(c[0]); Value y_39231 = element(t79147, 0.0); Value q2_39232 = element(t79147, 1.0); 
(void)({ const Value t79148 = p2_39230; ({ const Value t79149[] = {listed({listed({Value(0.0), y_39231}), listed({Value(0.07), y_39231})}), TX(4101), Value(0.006)}; invoke(t79148, NM(168), SITE(50074), t79149, uint32_t(3)); }); });
(void)({ const Value t79150 = p2_39230; ({ const Value t79151[] = {q2_39232, Value(0.09), Value((num(y_39231) - 0.012)), Value(0.034), TX(4101), TX(35)}; invoke(t79150, NM(104), SITE(50075), t79151, uint32_t(6)); }); });
return undefined;
}
// function 155563
Value w5369(const Call& c) { (void)c;   const Value u_39326 = c.fn->held_()[0]; const Value t_39325 = c.fn->held_()[1];  Value p2_39332 = c[0]; 
return f5359(p2_39332, Value(0.42), Value(0.62), u_39326, 0.72, 0.92, t_39325);
}
// function 156385
Value w5570(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40017 = c.fn->held_()[0]; const Value old3_40019 = c.fn->held_()[1]; const double fl_40016 = num(c.fn->held_()[2]); const double R3_40013 = num(c.fn->held_()[3]); const Value ox_40021 = c.fn->held_()[4]; const Value oy_40022 = c.fn->held_()[5]; const Value mx_40014 = c.fn->held_()[6]; const Value hx7_40011 = c.fn->held_()[7]; const Value put6_40020 = c.fn->held_()[8]; const Value hy2_40012 = c.fn->held_()[9]; const Value w_40009 = c.fn->held_()[10]; const Value G15_40007 = c.fn->held_()[11]; const Value n3_40008 = c.fn->held_()[12]; const Value c2_40006 = c.fn->held_()[13];  Value p_40024 = c[0]; 
if (less(t_40017, Value(1.4), 3)) {
{
if (less(old3_40019, Value(0.9), 1)) {
(void)({ const Value t80738 = p_40024; ({ const Value t80739[] = {Value(fl_40016), Value(0.0), Value(function(w5571, "", 1, {Value(R3_40013)}, 2))}; invoke(t80738, NM(410), SITE(51058), t80739, uint32_t(3)); }); });
}
(void)({ const Value t80740 = p_40024; ({ const Value t80741[] = {ox_40021, (less(old3_40019, Value(0.97), 1) ? Value(0.02) : oy_40022), Value(function(w5572, "", 1, {Value(R3_40013)}, 2)), Value(0.0), Value(1.0), Value((less(old3_40019, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t80740, NM(410), SITE(51059), t80741, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t80742[] = {t_40017, Value(2.05), Value(2.7)}; call(G.on8_4909, undefined, t80742, uint32_t(3)); }))) {
(void)({ const Value t80743 = p_40024; ({ const Value t80744[] = {({ const Value t80745[] = {Value((num(mx_40014) - 0.32)), hx7_40011, put6_40020}; call(G.mix27_4904, undefined, t80745, uint32_t(3)); }), ({ const Value t80746[] = {Value(0.5), hy2_40012, put6_40020}; call(G.mix27_4904, undefined, t80746, uint32_t(3)); }), Value(function(w5573, "", 1, {Value(R3_40013)}, 2))}; invoke(t80743, NM(410), SITE(51060), t80744, uint32_t(3)); }); });
}
(void)({ const Value t80747 = p_40024; ({ const Value t80748[] = {Value(((num(hx7_40011) - num(get(w_40009, NM(108), SITE(51061)))) - 1.02)), Value(0.0), Value(function(w5574, "", 1, {w_40009, G15_40007, n3_40008, c2_40006}, 2))}; invoke(t80747, NM(410), SITE(51062), t80748, uint32_t(3)); }); });
if (less(t_40017, Value(4.4), 1)) {
(void)({ const Value t80749 = p_40024; ({ const Value t80750[] = {hx7_40011, hy2_40012, Value((R3_40013 * 0.7)), Value(((-1.0) + (num(t_40017) * 9.0))), Value((1.0 + (num(t_40017) * 9.0))), TX(4360), Value(0.02)}; invoke(t80749, NM(158), SITE(51063), t80750, uint32_t(7)); }); });
}
return undefined;
}
// function 156698
Value w5651(const Call& c) { (void)c;   const Value id_40303 = c.fn->held_()[0]; const Value q2_40307 = c.fn->held_()[1];  Value l_40309 = c[0]; 
return (equal(element(l_40309, 2.0), id_40303) ? listed({element(l_40309, 0.0), element(l_40309, 1.0), q2_40307}) : l_40309);
}
// function 159456
Value w5763(const Call& c) { (void)c;   const Value c2_40787 = c.fn->held_()[0];  Value q2_40790 = c[0]; 
return Value(({ Value t82069 = get(q2_40790, NM(1), SITE(51990)); equal(t82069, ({ Value t82067; t82067 = ({ const Value t82068 = c2_40787; if (t82068.none()) goto L82066; get(t82068, NM(1), SITE(51991)); }); L82066: t82067; })); }));
}
// card2 167516
Value f5833(bool on13_41073) { Globals& G = *now_; 
Value r_41074 = get(G.S36_5332, NM(311), SITE(52761)); Value el2_41075 = ({ const Value t82887[] = {TX(4612)}; call(G.__5305, undefined, t82887, uint32_t(1)); }); Value b_41076 = ({ const Value t82888[] = {TX(4613)}; call(G.__5305, undefined, t82888, uint32_t(1)); }); bool can5_41077 = !!truthy(({ Value t82890; t82890 = ({ const Value t82891 = r_41074; if (t82891.none()) goto L82889; get(t82891, NM(303), SITE(52762)); }); L82889: t82890; }));
if (truthy(({ const Value t82892 = r_41074; !truthy(t82892) ? t82892 : Value(can5_41077); }))) {
(void)({ const bool t82893 = on13_41073; set(r_41074, NM(1698), Value(t82893), SITE(52763)); t82893; });
}
(void)({ const bool t82894 = !on13_41073; set(el2_41075, NM(933), Value(t82894), SITE(52764)); t82894; });
(void)({ const bool t82895 = (on13_41073 || !can5_41077); set(b_41076, NM(933), Value(t82895), SITE(52765)); t82895; });
return undefined;
}
// restage 167584
Value f5839() { Globals& G = *now_; 
if (truthy(get(G.S36_5332, NM(2253), SITE(52838)))) {
{
if (truthy(({ Value t82968; t82968 = ({ const Value t82969 = get(G.S36_5332, NM(311), SITE(52839)); if (t82969.none()) goto L82967; get(t82969, NM(303), SITE(52840)); }); L82967: t82968; }))) {
(void)f5861(TX(4656));
}
return undefined;
}
}
(void)({ Value t82972 = G.S36_5332; ({ const double t82971 = ({ const double t82970 = 0.0; set(G.S36_5332, NM(1813), Value(t82970), SITE(52841)); t82970; }); set(t82972, NM(515), Value(t82971), SITE(52842)); t82971; }); });
(void)call(G.pedals_5376, undefined, nullptr, uint32_t(0));
Value t_41105 = get(G.host3_5313, NM(921), SITE(52843)); bool dead2_41106 = less(get(t_41105, NM(1840), SITE(52844)), Value(0.0), 2);
(void)({ const Value t82973 = G.host3_5313; ({ const Value t82974[] = {TX(4657)}; invoke(t82973, NM(2269), SITE(52845), t82974, uint32_t(1)); }); });
if ((less(get(get(G.S36_5332, NM(2279), SITE(52846)), NM(2280), SITE(52847)), Value(2.0), 0) && (((less(get(t_41105, NM(1840), SITE(52848)), Value(100.0), 0) || less(get(t_41105, NM(1860), SITE(52849)), Value(100.0), 0)) || less(get(t_41105, NM(1669), SITE(52850)), Value(100.0), 0)) || less(get(t_41105, NM(1870), SITE(52851)), Value(0.0), 1)))) {
{
(void)f5819();
if ((equal(get(get(G.S36_5332, NM(2279), SITE(52852)), NM(2280), SITE(52853)), Value(0.0)) && dead2_41106)) {
(void)({ const Value t82975 = G.host3_5313; ({ const Value t82976[] = {TX(3069), made(SHAPE(1030), {Value(false)})}; invoke(t82975, NM(2269), SITE(52854), t82976, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_5332, NM(2279), SITE(52855)), NM(2280), SITE(52856)), Value(0.0)) && !dead2_41106) && equal(get(t_41105, NM(1731), SITE(52857)), Value(5.0))) && !less(get(t_41105, NM(1379), SITE(52858)), Value(0.0), 1))) {
(void)({ const Value t82977 = G.host3_5313; ({ const Value t82978[] = {TX(3069), made(SHAPE(1030), {Value(false)})}; invoke(t82977, NM(2269), SITE(52859), t82978, uint32_t(2)); }); });
}
(void)f5828();
if (({ ({ Value t82981 = G.S36_5332; ({ const Value t82980 = add(({ const Value t82979 = get(G.S36_5332, NM(1433), SITE(52860)); truthy(t82979) ? t82979 : Value(0.0); }), Value(1.0)); set(t82981, NM(1433), t82980, SITE(52861)); t82980; }); }); ((Jmod(num(get(G.S36_5332, NM(1433), SITE(52862))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t82983; t82983 = ({ const Value t82984 = get(G.S36_5332, NM(2297), SITE(52863)); if (t82984.none()) goto L82982; get(t82984, NM(92), SITE(52864)); }); L82982: t82983; }), null) && ({ Value t82985 = get(get(G.S36_5332, NM(2297), SITE(52865)), NM(92), SITE(52866)); !equal(t82985, get(G.S36_5332, NM(92), SITE(52867))); }))) {
{
(void)({ const Value t82986 = G.pa_5314; ({ const Value t82987[] = {Value(1.0), Value(0.4), TX(3), add(TX(2496), ({ const Value t82988[] = {get(G.S36_5332, NM(92), SITE(52868))}; call(G.engineOf_162, undefined, t82988, uint32_t(1)); }))}; invoke(t82986, NM(949), SITE(52869), t82987, uint32_t(4)); }); });
(void)({ const Value t82989 = G.pa_5314; ({ const Value t82990[] = {Value(1.0), Value(0.3), TX(4658), add(TX(2496), ({ const Value t82991[] = {get(get(G.S36_5332, NM(2297), SITE(52870)), NM(92), SITE(52871))}; call(G.engineOf_162, undefined, t82991, uint32_t(1)); }))}; invoke(t82989, NM(949), SITE(52872), t82990, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t82994 = Jmod(num(get(G.S36_5332, NM(1433), SITE(52873))), 2.0); !truthy(t82994) ? Value(t82994) : ({ const Value t82992 = G.pa_5314; ({ const Value t82993[] = {add(TX(4659), get(G.S36_5332, NM(92), SITE(52874)))}; invoke(t82992, NM(10), SITE(52875), t82993, uint32_t(1)); }); }); }))) {
(void)({ const Value t82995 = G.pa_5314; ({ const Value t82996[] = {Value(1.0), Value(0.4), add(TX(4659), get(G.S36_5332, NM(92), SITE(52876)))}; invoke(t82995, NM(949), SITE(52877), t82996, uint32_t(3)); }); });
} else {
(void)({ const Value t82997 = G.pa_5314; ({ const Value t82998[] = {Value(1.0), Value(0.4), TX(3), add(TX(2496), ({ const Value t82999[] = {get(G.S36_5332, NM(92), SITE(52878))}; call(G.engineOf_162, undefined, t82999, uint32_t(1)); }))}; invoke(t82997, NM(949), SITE(52879), t82998, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w5839(const Call& c) { (void)c;  return Value(f5839()); }
// send 169476
Value w5882(const Call& c) { Globals& G = *now_; (void)c;     Value k_41245 = c[0]; Value v_41246 = c[1]; 
return ({ const Value t83962 = G.host3_5313; ({ const Value t83963[] = {TX(2631), made(SHAPE(1029), {k_41245, v_41246})}; invoke(t83962, NM(2269), SITE(53984), t83963, uint32_t(2)); }); });
}
// function 169611
Value w5888(const Call& c) { Globals& G = *now_; (void)c;   Box* t_41252 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_41251 = num(c.fn->held_()[1]);   
return ({ const Value t84136 = G.strip4_5324; ({ const Value t84137[] = {t_41252->v, f5830(t_41252->v), Value(dt_41251)}; invoke(t84136, NM(279), SITE(54182), t84137, uint32_t(3)); }); });
}
// end 1435
Value w6050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_41946 = get(G.CHIP_127, NM(255), SITE(55685));
if (equal(({ Value t85847; t85847 = ({ const Value t85848 = F6_41946; if (t85848.none()) goto L85846; get(t85848, NM(2135), SITE(55686)); }); L85846: t85847; }), self)) {
(void)({ const Value t85849 = F6_41946; invoke(t85849, NM(65), SITE(55687), nullptr, uint32_t(0)); });
}
return undefined;
}
// at 1515
Value w6057(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_41964 = c[0]; Value v_41965 = c[1]; Value span6_41966 = c[2]; Value dec_41967 = c[3]; Value t85905 = c[4]; if (t85905.undef()) t85905 = ({ const Value t85906 = global(NM(1010), SITE(55759)); invoke(t85906, NM(921), SITE(55760), nullptr, uint32_t(0)); }); Value now4_41968 = t85905; 
double unit3_41969 = Jpow(10.0, (-num(dec_41967)));
Value o_41970 = element(get(self, NM(200), SITE(55761)), k_41964);
if (((!truthy(o_41970) || ((num(now4_41968) - num(get(o_41970, NM(104), SITE(55762)))) > 400.0)) || less(now4_41968, get(o_41970, NM(104), SITE(55763)), 0))) {
(void)(o_41970 = ({ Value t85910 = get(self, NM(200), SITE(55765)); ({ const Value t85909 = made(SHAPE(1077), {v_41965, Value(0.0), Value(0.0), v_41965, now4_41968, Value(num(({ const Value t85907 = v_41965; ({ const Value t85908[] = {dec_41967}; invoke(t85907, NM(157), SITE(55764), t85908, uint32_t(1)); }); }))), Value(0.0)}); put(t85910, k_41964, t85909); t85909; }); }));
}
double dt_41971 = ((num(now4_41968) - num(get(o_41970, NM(104), SITE(55766)))) / 1000.0);
if ((dt_41971 > 0.0)) {
{
double step4_41973 = (num(v_41965) - num(get(o_41970, NM(1611), SITE(55767))));
(void)({ const Value t85911 = o_41970; const Value t85913 = get(t85911, NM(768), SITE(55768)); const Value t85914 = add(t85913, Value(({ double t85915 = ((step4_41973 / dt_41971) - num(get(o_41970, NM(768), SITE(55769)))); (t85915 * f6058(Value(2.2), dt_41971)); }))); set(t85911, NM(768), t85914, SITE(55770)); t85914; });
(void)({ const Value t85916 = o_41970; const Value t85918 = get(t85916, NM(97), SITE(55771)); const Value t85919 = add(t85918, Value(({ double t85922 = ({ double t85921 = ({ double t85920 = std::fabs((step4_41973 - (num(get(o_41970, NM(768), SITE(55772))) * dt_41971))); Jmin(t85920, (num(span6_41966) * 0.1)); }); (t85921 - num(get(o_41970, NM(97), SITE(55773)))); }); (t85922 * f6058(Value(0.6), dt_41971)); }))); set(t85916, NM(97), t85919, SITE(55774)); t85919; });
double real3_41974 = Jmax(0.0, ({ double t85923 = std::fabs(num(get(o_41970, NM(768), SITE(55775)))); (t85923 - ((num(get(o_41970, NM(97), SITE(55776))) * 0.25) / dt_41971)); }));
double go4_41975 = ((Jsign(num(get(o_41970, NM(768), SITE(55777)))) * real3_41974) * dt_41971); double left_41976 = (num(v_41965) - num(get(o_41970, NM(0), SITE(55778))));
if (((go4_41975 * left_41976) > 0.0)) {
(void)({ const Value t85924 = o_41970; const Value t85926 = get(t85924, NM(0), SITE(55779)); const Value t85927 = add(t85926, Value(((std::fabs(go4_41975) < std::fabs(left_41976)) ? go4_41975 : left_41976))); set(t85924, NM(0), t85927, SITE(55780)); t85927; });
}
(void)({ const Value t85928 = o_41970; const Value t85930 = get(t85928, NM(0), SITE(55781)); const Value t85931 = add(t85930, Value(({ double t85933 = (num(v_41965) - num(get(o_41970, NM(0), SITE(55782)))); (t85933 * f6058(({ Value t85932 = get(self, NM(2498), SITE(55783)); add(t85932, Value(((num(get(self, NM(2499), SITE(55784))) * real3_41974) / num(span6_41966)))); }), dt_41971)); }))); set(t85928, NM(0), t85931, SITE(55785)); t85931; });
(void)({ const Value t85934 = v_41965; set(o_41970, NM(1611), t85934, SITE(55786)); t85934; });
(void)({ const Value t85935 = now4_41968; set(o_41970, NM(104), t85935, SITE(55787)); t85935; });
}
}
if ((less(now4_41968, get(o_41970, NM(474), SITE(55788)), 3) && ({ double t85937 = std::fabs(({ Value t85936 = get(o_41970, NM(0), SITE(55789)); (num(t85936) - num(get(o_41970, NM(303), SITE(55790)))); })); (t85937 > Jmax((unit3_41969 * 0.7), (num(get(o_41970, NM(97), SITE(55791))) * 0.8))); }))) {
{
(void)({ Value t85941 = o_41970; ({ const double t85940 = num(({ const Value t85938 = get(o_41970, NM(0), SITE(55792)); ({ const Value t85939[] = {dec_41967}; invoke(t85938, NM(157), SITE(55793), t85939, uint32_t(1)); }); })); set(t85941, NM(303), Value(t85940), SITE(55794)); t85940; }); });
(void)({ Value t85943 = o_41970; ({ const Value t85942 = add(now4_41968, get(self, NM(276), SITE(55795))); set(t85943, NM(474), t85942, SITE(55796)); t85942; }); });
}
}
return get(o_41970, NM(303), SITE(55797));
}
// setCar 1580
Value w6067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_42003 = c[0]; 
(void)({ const Value t85998 = ({ const Value t85997[] = {car3_42003}; call(G.channels_137, undefined, t85997, uint32_t(1)); }); set(self, NM(201), t85998, SITE(55840)); t85998; });
(void)({ const Value t85999 = Value(object()); set(self, NM(2500), t85999, SITE(55841)); t85999; });
(void)({ const Value t86000 = get(self, NM(739), SITE(55842)); invoke(t86000, NM(161), SITE(55843), nullptr, uint32_t(0)); });
(void)({ const bool t86001 = true; set(get(self, NM(64), SITE(55844)), NM(2320), Value(t86001), SITE(55845)); t86001; });
return undefined;
}
// flanks 1682
Value w6082(const Call& c) { Globals& G = *now_; (void)c;     Value w_42071 = c[0]; 
return (truthy(get(G.HUD_144, NM(1563), SITE(55943))) ? listed({Value(0.0), Value(0.0)}) : (truthy(({ const Value t86113 = ({ const Value t86112 = get(G.low_141, NM(2315), SITE(55941)); !truthy(t86112) ? t86112 : call(G.held_142, undefined, nullptr, uint32_t(0)); }); !truthy(t86113) ? t86113 : get(G.EYE_148, NM(2253), SITE(55942)); })) ? listed({Value(((num(({ const Value t86108[] = {w_42071}; call(G.flank_145, undefined, t86108, uint32_t(1)); })) * 2.0) + 14.0)), Value(0.0)}) : listed({({ const Value t86109[] = {w_42071}; call(G.flank_145, undefined, t86109, uint32_t(1)); }), (truthy(({ const Value t86111 = get(G.low_141, NM(2315), SITE(55940)); !truthy(t86111) ? t86111 : Value(!truthy(call(G.held_142, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t86110[] = {w_42071}; call(G.flank_145, undefined, t86110, uint32_t(1)); }))})));
}
// function 1704
Value w6091(const Call& c) { Globals& G = *now_; (void)c;     Value a2_42086 = c[0]; Value b_42087 = c[1]; 
return Value(({ Value t86157 = ({ const Value t86153 = G.GROUPED_152; ({ const Value t86154[] = {a2_42086}; invoke(t86153, NM(334), SITE(55981), t86154, uint32_t(1)); }); }); (num(t86157) - num(({ const Value t86155 = G.GROUPED_152; ({ const Value t86156[] = {b_42087}; invoke(t86155, NM(334), SITE(55982), t86156, uint32_t(1)); }); }))); }));
}
// function 1864
Value w6115(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_42205 = num(c.fn->held_()[0]); const Value x_42202 = c.fn->held_()[1]; const double cnt_42209 = num(c.fn->held_()[2]); const double W8_42208 = num(c.fn->held_()[3]); const double dx_42210 = num(c.fn->held_()[4]); const Value t_42201 = c.fn->held_()[5]; const Value w_42203 = c.fn->held_()[6];  const Value t86394 = listOf(c[0]); Value k_42215 = element(t86394, 0.0); Value top2_42216 = element(t86394, 2.0); Value col_42217 = element(t86394, 3.0); Value low9_42218 = element(t86394, 4.0); Value mul_42219 = element(t86394, 5.0); Value unit3_42220 = element(t86394, 6.0); Value t86395 = element(t86394, 7.0); if (t86395.undef()) t86395 = Value(0.0); Value plus2_42221 = t86395; Value dec_42222 = element(t86394, 8.0); Value q2_42223 = c[1]; 
double y02_42224 = ((num(add(q2_42223, Value(1.0))) * lh_42205) - 4.0); double H6_42225 = (lh_42205 - 9.0); Value B12_42226 = element(get(self, NM(2507), SITE(56199)), k_42215);
(void)({ const Value t86396 = col_42217; set(x_42202, NM(140), t86396, SITE(56200)); t86396; });
(void)({ const double t86397 = 1.5; set(x_42202, NM(144), Value(t86397), SITE(56201)); t86397; });
(void)({ const Value t86398 = TX(72); set(x_42202, NM(138), t86398, SITE(56202)); t86398; });
(void)({ const Value t86399 = x_42202; invoke(t86399, NM(141), SITE(56203), nullptr, uint32_t(0)); });
{ double j_42229 = 0.0;
for (; (j_42229 < cnt_42209); (j_42229 = (j_42229 + 1.0))) {
{
Value v2_42230 = element(B12_42226, ({ double t86402 = ({ double t86401 = (num(get(self, NM(92), SITE(56204))) - cnt_42209); (t86401 + j_42229); }); Jmod(t86402, num(get(self, NM(97), SITE(56205)))); })); double px3_42231 = (W8_42208 - (((cnt_42209 - 1.0) - j_42229) * dx_42210)); double py2_42232 = (y02_42224 - (num(({ const Value t86403[] = {Value(({ double t86404 = (num(v2_42230) - num(low9_42218)); (t86404 / (num(top2_42216) - num(low9_42218))); }))}; call(G.clamp2_118, undefined, t86403, uint32_t(1)); })) * H6_42225));
if (truthy(j_42229)) { (void)({ const Value t86405 = x_42202; ({ const Value t86406[] = {Value(px3_42231), Value(py2_42232)}; invoke(t86405, NM(147), SITE(56206), t86406, uint32_t(2)); }); });
 } else { (void)({ const Value t86407 = x_42202; ({ const Value t86408[] = {Value(px3_42231), Value(py2_42232)}; invoke(t86407, NM(148), SITE(56207), t86408, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t86409 = x_42202; invoke(t86409, NM(145), SITE(56208), nullptr, uint32_t(0)); });
Value v_42227 = ({ const Value t86410 = element(t_42201, k_42215); !t86410.none() ? t86410 : Value(0.0); });
(void)({ const Value t86411 = col_42217; set(x_42202, NM(49), t86411, SITE(56209)); t86411; });
(void)({ const Value t86412 = x_42202; invoke(t86412, NM(141), SITE(56210), nullptr, uint32_t(0)); });
(void)({ const Value t86413 = x_42202; ({ const Value t86414[] = {Value(W8_42208), Value((y02_42224 - (num(({ const Value t86415[] = {Value(({ double t86416 = (num(v_42227) - num(low9_42218)); (t86416 / (num(top2_42216) - num(low9_42218))); }))}; call(G.clamp2_118, undefined, t86415, uint32_t(1)); })) * H6_42225))), Value(2.6), Value(0.0), Value(G.TAU2_117)}; invoke(t86413, NM(158), SITE(56211), t86414, uint32_t(5)); }); });
(void)({ const Value t86417 = x_42202; invoke(t86417, NM(143), SITE(56212), nullptr, uint32_t(0)); });
Value D9_42228 = ({ const Value t86418 = dec_42222; !t86418.none() ? t86418 : Value((equal(k_42215, TX(1347)) ? 2.0 : 0.0)); });
(void)({ Value t86423 = ({ const Value t86419[] = {({ const Value t86420 = get(self, NM(739), SITE(56213)); ({ const Value t86421[] = {k_42215, add(Value((num(v_42227) * num(mul_42219))), plus2_42221), Value(((num(top2_42216) - num(low9_42218)) * num(mul_42219))), D9_42228}; invoke(t86420, NM(6), SITE(56214), t86421, uint32_t(4)); }); }), D9_42228}; call(G.fix_116, undefined, t86419, uint32_t(2)); }); double t86424 = (num(w_42203) - 2.0); double t86425 = ((num(q2_42223) * lh_42205) + Jmin((lh_42205 - 4.0), 32.0)); Value t86426 = ({ const Value t86422[] = {Value(16.0), Value(600.0)}; call(G.F_115, undefined, t86422, uint32_t(2)); }); f19(x_42202, t86423, Value(t86424), Value(t86425), t86426, get(G.C_114, NM(60), SITE(56215)), undefined); });
if ((lh_42205 > 52.0)) {
(void)({ const Value t86427[] = {x_42202, unit3_42220, Value((num(w_42203) - 2.0)), Value(((num(q2_42223) * lh_42205) + 45.0)), Value(11.0), get(G.C_114, NM(218), SITE(56216)), TX(32)}; call(G.label_134, undefined, t86427, uint32_t(7)); });
}
return undefined;
}
// plot3 1970
Value f6132(Value d_42293, Value ys2_42294, Value c2_42295, double lw_42296, Value dash_42297, Value b_42280, Value X_42275, Value Y_42287) { 
(void)({ const Value t86590 = b_42280; ({ const Value t86591[] = {dash_42297}; invoke(t86590, NM(1106), SITE(56356), t86591, uint32_t(1)); }); });
(void)({ const Value t86592 = c2_42295; set(b_42280, NM(140), t86592, SITE(56357)); t86592; });
(void)({ const double t86593 = lw_42296; set(b_42280, NM(144), Value(t86593), SITE(56358)); t86593; });
(void)({ const Value t86594 = TX(72); set(b_42280, NM(138), t86594, SITE(56359)); t86594; });
(void)({ const Value t86595 = b_42280; invoke(t86595, NM(141), SITE(56360), nullptr, uint32_t(0)); });
(void)({ const Value t86596 = get(d_42293, NM(28), SITE(56361)); ({ const Value t86597[] = {Value(function(w6133, "", 2, {b_42280, X_42275, Y_42287, ys2_42294}, 2))}; invoke(t86596, NM(12), SITE(56362), t86597, uint32_t(1)); }); });
(void)({ const Value t86598 = b_42280; invoke(t86598, NM(145), SITE(56363), nullptr, uint32_t(0)); });
(void)({ const Value t86599 = b_42280; ({ const Value t86600[] = {Value(array())}; invoke(t86599, NM(1106), SITE(56364), t86600, uint32_t(1)); }); });
return undefined;
}
// kmh 2030
double f6141(Value r_42337, Value k_42338) { Globals& G = *now_; 
return ({ double t86652 = ((((num(r_42337) * M_PI) / 30.0) / num(k_42338)) * 3.6); (t86652 * num(get(G.U_107, NM(117), SITE(56406)))); });
}
// max 4039
Value w6316(const Call& c) { (void)c;     Value r_43561 = c[0]; 
return Value((std::ceil(((num(r_43561) * 1.2) / 1000.0)) * 1000.0));
}
// seg 4835
Value w6341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_43639 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_43700 = c[0]; Value px3_43701 = c[1]; Value py2_43702 = c[2]; Value h4_43703 = c[3]; Value on13_43704 = c[4]; Value ghost2_43705 = c[5]; Value t89954 = c[6]; if (t89954.undef()) t89954 = Value(object()); Value o_43706 = t89954; 
Value x_43707 = get(self, NM(0), SITE(58327)); Value n3_43708 = ({ const Value t89955 = get(o_43706, NM(1591), SITE(58328)); truthy(t89955) ? t89955 : Value(0.0); }); Value sl_43709 = ({ const Value t89956 = get(o_43706, NM(2515), SITE(58329)); !t89956.none() ? t89956 : Value(0.1); });
(void)(s2_43700 = Value(toStr(s2_43700)));
if (truthy(n3_43708)) {
(void)(s2_43700 = ({ const Value t89957 = s2_43700; ({ const Value t89958[] = {n3_43708, TX(190)}; invoke(t89957, NM(969), SITE(58330), t89958, uint32_t(2)); }); }));
}
double w_43710 = (num(h4_43703) * num(({ const Value t89959 = get(o_43706, NM(30), SITE(58331)); truthy(t89959) ? t89959 : Value(0.54); }))); double g_43711 = (num(h4_43703) * 0.2); double th_43712 = (num(h4_43703) * num(({ const Value t89960 = get(o_43706, NM(104), SITE(58332)); truthy(t89960) ? t89960 : Value(0.13); }))); double W8_43713 = ((num(lengthOf(s2_43700, SITE(58333))) * (w_43710 + g_43711)) - g_43711); double sx_43714 = (truthy(get(o_43706, NM(2493), SITE(58335))) ? Jmin(1.0, ({ Value t89961 = get(o_43706, NM(2493), SITE(58334)); (num(t89961) / (W8_43713 + (num(h4_43703) * num(sl_43709)))); })) : 1.0); Value al_43715 = ({ const Value t89962 = get(o_43706, NM(242), SITE(58336)); truthy(t89962) ? t89962 : Value(0.0); });
(void)({ const Value t89963 = x_43707; invoke(t89963, NM(54), SITE(58337), nullptr, uint32_t(0)); });
(void)({ const Value t89964 = x_43707; ({ const Value t89965[] = {px3_43701, py2_43702}; invoke(t89964, NM(165), SITE(58338), t89965, uint32_t(2)); }); });
(void)({ const Value t89966 = x_43707; ({ const Value t89967[] = {Value(sx_43714), Value(1.0)}; invoke(t89966, NM(137), SITE(58339), t89967, uint32_t(2)); }); });
(void)({ const Value t89968 = x_43707; ({ const Value t89969[] = {Value(1.0), Value(0.0), Value((-num(sl_43709))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t89968, NM(1478), SITE(58340), t89969, uint32_t(6)); }); });
double p0_43716 = (truthy(al_43715) ? (less(al_43715, Value(0.0), 1) ? (-W8_43713) : 0.0) : ((-W8_43713) / 2.0));
(void)({ const Value t89970 = TX(657); set(x_43707, NM(139), t89970, SITE(58341)); t89970; });
(void)({ const double t89971 = th_43712; set(x_43707, NM(144), Value(t89971), SITE(58342)); t89971; });
for (Walk t89972(listed({Value(0.0), Value(1.0)})); t89972.next();) { Value lit6_43717 = t89972.now();
{
Value col_43718 = (truthy(lit6_43717) ? on13_43704 : ghost2_43705);
if (!truthy(col_43718)) {
continue;
}
(void)({ const Value t89973 = col_43718; set(x_43707, NM(140), t89973, SITE(58343)); t89973; });
(void)({ const Value t89974 = x_43707; invoke(t89974, NM(141), SITE(58344), nullptr, uint32_t(0)); });
double p_43719 = p0_43716;
for (Walk t89975(s2_43700); t89975.next();) { Value ch2_43720 = t89975.now();
{
Value m3_43721 = ({ const Value t89976 = element(G.SEG_176, ch2_43720); !t89976.none() ? t89976 : Value(0.0); }); double t_43722 = (((-num(h4_43703)) / 2.0) + (th_43712 / 2.0)); double b_43723 = ((num(h4_43703) / 2.0) - (th_43712 / 2.0)); double l_43724 = (p_43719 + (th_43712 / 2.0)); double r_43725 = ((p_43719 + w_43710) - (th_43712 / 2.0)); double e_43726 = (th_43712 * 0.58); Value z_43727 = listed({listed({Value(l_43724), Value(t_43722), Value(r_43725), Value(t_43722)}), listed({Value(r_43725), Value(t_43722), Value(r_43725), Value(0.0)}), listed({Value(r_43725), Value(0.0), Value(r_43725), Value(b_43723)}), listed({Value(l_43724), Value(b_43723), Value(r_43725), Value(b_43723)}), listed({Value(l_43724), Value(0.0), Value(l_43724), Value(b_43723)}), listed({Value(l_43724), Value(t_43722), Value(l_43724), Value(0.0)}), listed({Value(l_43724), Value(0.0), Value(r_43725), Value(0.0)})});
{ double i_43728 = 0.0;
for (; (i_43728 < 7.0); (i_43728 = (i_43728 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_43721)) >> (u32(i_43728) & 31))) & i32(1.0))), lit6_43717)) {
{
const Value t89978 = listOf(element(z_43727, i_43728)); Value ax2_43729 = element(t89978, 0.0); Value ay2_43730 = element(t89978, 1.0); Value bx2_43731 = element(t89978, 2.0); Value by2_43732 = element(t89978, 3.0); double dx_43733 = (equal(ax2_43729, bx2_43731) ? 0.0 : e_43726); double dy_43734 = (equal(ay2_43730, by2_43732) ? 0.0 : e_43726);
(void)({ const Value t89979 = x_43707; ({ const Value t89980[] = {add(ax2_43729, Value(dx_43733)), add(ay2_43730, Value(dy_43734))}; invoke(t89979, NM(148), SITE(58345), t89980, uint32_t(2)); }); });
(void)({ const Value t89981 = x_43707; ({ const Value t89982[] = {Value((num(bx2_43731) - dx_43733)), Value((num(by2_43732) - dy_43734))}; invoke(t89981, NM(147), SITE(58346), t89982, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t89983 = lit6_43717; !truthy(t89983) ? t89983 : Value(equal(ch2_43720, TX(38))); }))) {
{
(void)({ const Value t89984 = x_43707; ({ const Value t89985[] = {Value(((l_43724 + r_43725) / 2.0)), Value((e_43726 * 0.6))}; invoke(t89984, NM(148), SITE(58347), t89985, uint32_t(2)); }); });
(void)({ const Value t89986 = x_43707; ({ const Value t89987[] = {Value((r_43725 - (th_43712 * 0.1))), Value((b_43723 + (th_43712 / 2.0)))}; invoke(t89986, NM(147), SITE(58348), t89987, uint32_t(2)); }); });
}
}
(void)(p_43719 = (p_43719 + (w_43710 + g_43711)));
}
}
(void)({ const Value t89988 = x_43707; invoke(t89988, NM(145), SITE(58349), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_43706, NM(2540), SITE(58350)))) {
(void)({ Value t89990; t89990 = ({ const Value t89991 = _Pen_43639->v; const Value t89992 = get(t89991, NM(456), SITE(58351)); if (t89992.none()) goto L89989; ({ const Value t89993[] = {x_43707, ({ const Value t89994 = s2_43700; invoke(t89994, NM(1038), SITE(58352), nullptr, uint32_t(0)); }), Value((p0_43716 + (({ Value t89996 = lengthOf(s2_43700, SITE(58353)); (num(t89996) - num(lengthOf(({ const Value t89995 = s2_43700; invoke(t89995, NM(2541), SITE(58354), nullptr, uint32_t(0)); }), SITE(58355)))); }) * (w_43710 + g_43711)))), Value(((-num(h4_43703)) / 2.0)), Value(((num(lengthOf(({ const Value t89997 = s2_43700; invoke(t89997, NM(1038), SITE(58356), nullptr, uint32_t(0)); }), SITE(58357))) * (w_43710 + g_43711)) - g_43711)), h4_43703}; call(t89992, t89991, t89993, uint32_t(6)); }); }); L89989: t89990; });
}
(void)({ const Value t89998 = x_43707; invoke(t89998, NM(61), SITE(58358), nullptr, uint32_t(0)); });
return undefined;
}
// crackle 5053
Value w6363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_43881 = c[0]; Value t_43882 = c[1]; Value w_43883 = c[2]; Value h4_43884 = c[3]; Value c2_43885 = c[4]; 
Value x_43886 = get(self, NM(0), SITE(58485));
Box* s2_43887 = box(Value(11.0));

(void)({ const Value t90184 = x_43886; invoke(t90184, NM(54), SITE(58486), nullptr, uint32_t(0)); });
(void)({ const Value t90185 = x_43886; invoke(t90185, NM(262), SITE(58487), nullptr, uint32_t(0)); });
(void)({ const Value t90186 = c2_43885; set(x_43886, NM(49), t90186, SITE(58488)); t90186; });
{ double i_43889 = 0.0;
for (; ({ double t90188 = i_43889; (t90188 < ((num(w_43883) * num(h4_43884)) / 9.0)); }); (i_43889 = (i_43889 + 1.0))) {
(void)({ const Value t90189 = x_43886; ({ const Value t90190[] = {add(l_43881, Value((f6364(s2_43887) * num(w_43883)))), add(t_43882, Value((f6364(s2_43887) * num(h4_43884)))), Value(0.7), Value(0.7)}; invoke(t90189, NM(243), SITE(58489), t90190, uint32_t(4)); }); });
} }
(void)({ const Value t90191 = x_43886; invoke(t90191, NM(61), SITE(58490), nullptr, uint32_t(0)); });
return undefined;
}
// fuel 5217
Value w6380(const Call& c) { Globals& G = *now_; (void)c;     Value t_44002 = c[0]; Value D9_44003 = c[1]; 
return ({ const Value t90438[] = {Value(({ Value t90444 = ({ const Value t90439 = get(t_44002, NM(2333), SITE(58664)); truthy(t90439) ? t90439 : Value(0.0); }); (num(t90444) / num(({ const Value t90443 = ({ Value t90441; t90441 = ({ const Value t90442 = get(get(D9_44003, NM(912), SITE(58665)), NM(2021), SITE(58666)); if (t90442.none()) goto L90440; get(t90442, NM(260), SITE(58667)); }); L90440: t90441; }); truthy(t90443) ? t90443 : Value(60.0); }))); }))}; call(G.clamp3_170, undefined, t90438, uint32_t(1)); });
}
// function 6709
Value w6509(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_44637 = c.fn->held_()[0]; const Value S37_44638 = c.fn->held_()[1];  Value i_44642 = c[0]; Value f3_44643 = c[1]; 
return ({ const Value t92661 = self; ({ const Value t92662[] = {p_44637, f3_44643, (({ double t92663 = (num(f3_44643) * num(get(S37_44638, NM(260), SITE(60057)))); less(Value(t92663), get(S37_44638, NM(1080), SITE(60058)), 3); }) ? TX(6091) : TX(6092))}; invoke(t92661, NM(1582), SITE(60059), t92662, uint32_t(3)); }); });
}
// n 7719
Value w6591(const Call& c) { (void)c;      
return Value(11.0);
}
// function 10167
Value w6744(const Call& c) { (void)c;   const Value u_45800 = c.fn->held_()[0]; const Value w_45798 = c.fn->held_()[1]; const Value b_45797 = c.fn->held_()[2]; const double k_45802 = num(c.fn->held_()[3]);  const Value t95211 = listOf(c[0]); Value x_45805 = element(t95211, 0.0); Value y_45806 = element(t95211, 1.0); 
return listed({add(u_45800, Value((num(x_45805) * num(w_45798)))), add(b_45797, Value(((num(y_45806) * k_45802) * 1.5)))});
}
// h4 10674
Value f6783(double q3_45997, Value T4_45987, Box* e_45992) { Globals& G = *now_; 
return ({ const Value t95816[] = {get(T4_45987, NM(201), SITE(62322)), e_45992->v, Value((q3_45997 + 80.0))}; call(G.hash_29, undefined, t95816, uint32_t(3)); });
}
// promenade 10680
Value w6784(const Call& c) { Globals& G = *now_; (void)c;     Value K_45998 = c[0]; Value l_45999 = c[1]; Value T4_46000 = c[2]; 
Value P14_46001 = f92(K_45998, made(SHAPE(31), {get(element(l_45999, 0.0), NM(0), SITE(62323)), get(element(l_45999, 0.0), NM(33), SITE(62324)), get(T4_46000, NM(200), SITE(62325)), ({ const Value t95817[] = {K_45998, get(T4_46000, NM(88), SITE(62326))}; call(G.matAt_395, undefined, t95817, uint32_t(2)); }), get(T4_46000, NM(205), SITE(62327)), get(T4_46000, NM(108), SITE(62328))}), undefined); double w_46002 = ({ double t95821 = ({ Value t95820 = get(({ const Value t95818 = l_45999; ({ const Value t95819[] = {Value((-1.0))}; invoke(t95818, NM(6), SITE(62329), t95819, uint32_t(1)); }); }), NM(0), SITE(62330)); (num(t95820) - num(get(element(l_45999, 0.0), NM(0), SITE(62331)))); }); (t95821 / num(get(T4_46000, NM(200), SITE(62332)))); });
(void)({ const Value t95822 = P14_46001; ({ const Value t95823[] = {({ Arr* t95824 = array(3); t95824->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_46002), Value(1.05)})})); t95824->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_46002), Value(0.6)})})); spread(t95824, ({ const Value t95825 = l_45999; ({ const Value t95826[] = {Value(function(w6786, "", 1, {l_45999, T4_46000}, 2))}; invoke(t95825, NM(41), SITE(62333), t95826, uint32_t(1)); }); })); Value{t95824}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t95822, NM(213), SITE(62334), t95823, uint32_t(3)); }); });
for (Walk t95827(l_45999); t95827.next();) { Value p_46006 = t95827.now();
{
if ((Jmod(num(get(p_46006, NM(92), SITE(62335))), 7.0) == 3.0)) {
{
double u_46007 = f6785(p_46006, l_45999, T4_46000);
(void)({ const Value t95828 = P14_46001; ({ const Value t95829[] = {listed({listed({listed({Value(u_46007), Value(0.0)}), listed({Value(u_46007), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t95828, NM(213), SITE(62336), t95829, uint32_t(3)); }); });
(void)({ const Value t95830 = P14_46001; ({ const Value t95831[] = {Value((u_46007 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t95830, NM(212), SITE(62337), t95831, uint32_t(5)); }); });
(void)({ const Value t95832 = P14_46001; ({ const Value t95833[] = {Value(u_46007), Value(4.8), Value(3.0), G.WARM3_276, Value(1.0), Value(0.4)}; invoke(t95832, NM(225), SITE(62338), t95833, uint32_t(6)); }); });
(void)({ const Value t95834 = P14_46001; ({ const Value t95835[] = {Value(u_46007), Value(4.7), Value(3.6), G.WARM3_276, Value(0.2), Value(0.4)}; invoke(t95834, NM(227), SITE(62339), t95835, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t95836 = (Jmod(num(get(p_46006, NM(92), SITE(62340))), 7.0) == 6.0); !t95836 ? Value(t95836) : Value(double(i32(num(get(T4_46000, NM(201), SITE(62341)))) & i32(1.0))); }))) {
(void)({ const Value t95837 = P14_46001; ({ const Value t95838[] = {Value(f6785(p_46006, l_45999, T4_46000)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_46006, NM(167), SITE(62342)))))), TX(72), Value(double(i32(num(({ Value t95839 = get(p_46006, NM(92), SITE(62343)); add(t95839, get(T4_46000, NM(201), SITE(62344))); }))) & i32(7.0)))}; invoke(t95837, NM(229), SITE(62345), t95838, uint32_t(5)); }); });
}
}
}
return undefined;
}
// solarfield 13768
Value w6980(const Call& c) { Globals& G = *now_; (void)c;     Value K_47468 = c[0]; Value i_47469 = c[1]; Value T4_47470 = c[2]; 
double n3_47471 = 5.0;
{ double e_47473 = (n3_47471 - 1.0);
for (; (e_47473 >= 0.0); (e_47473 = (e_47473 - 1.0))) {
{
Value z_47474 = ({ Value t100149 = get(i_47469, NM(88), SITE(65312)); add(t100149, Value((e_47473 * 9.0))); }); double m3_47475 = ({ Value t100150 = get(K_47468, NM(166), SITE(65313)); (num(t100150) / num(add(z_47474, get(K_47468, NM(257), SITE(65314))))); }); Value y_47476 = ({ const Value t100151 = K_47468; ({ const Value t100152[] = {({ const Value t100153 = get(K_47468, NM(63), SITE(65315)); ({ const Value t100154[] = {get(i_47469, NM(64), SITE(65316)), z_47474}; invoke(t100153, NM(6), SITE(65317), t100154, uint32_t(2)); }); }), z_47474}; invoke(t100151, NM(269), SITE(65318), t100152, uint32_t(2)); }); }); Value P15_47477 = f92(K_47468, ({ Obj* t100155 = object(4); copyInto(t100155, T4_47470); t100155->put(NM(200), Value(m3_47475)); t100155->put(NM(90), ({ const Value t100156 = K_47468; ({ const Value t100157[] = {get(i_47469, NM(64), SITE(65319)), z_47474}; invoke(t100156, NM(268), SITE(65320), t100157, uint32_t(2)); }); })); t100155->put(NM(33), y_47476); Value{t100155}; }), undefined); double W8_47478 = (66.0 + (12.0 * num(({ const Value t100158 = T4_47470; ({ const Value t100159[] = {Value(1.0)}; invoke(t100158, NM(108), SITE(65321), t100159, uint32_t(1)); }); }))));
(void)({ const Value t100160 = P15_47477; ({ const Value t100161[] = {({ const Value t100162 = global(NM(136), SITE(65322)); ({ const Value t100163[] = {made(SHAPE(10), {Value(23.0)}), Value(function(w6981, "", 2, {Value(W8_47478)}, 2))}; invoke(t100162, NM(80), SITE(65323), t100163, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t100160, NM(213), SITE(65324), t100161, uint32_t(3)); }); });
Value g_47479 = ({ const Value t100164 = K_47468; ({ const Value t100165[] = {({ const Value t100166 = K_47468; ({ const Value t100167[] = {({ const Value t100168 = K_47468; ({ const Value t100169[] = {({ const Value t100170 = get(K_47468, NM(154), SITE(65325)); ({ const Value t100171[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t100170, NM(237), SITE(65326), t100171, uint32_t(1)); }); }), get(get(K_47468, NM(154), SITE(65327)), NM(246), SITE(65328)), Value((0.22 + (0.3 * num(get(get(K_47468, NM(154), SITE(65329)), NM(254), SITE(65330))))))}; invoke(t100168, NM(199), SITE(65331), t100169, uint32_t(3)); }); }), get(get(K_47468, NM(154), SITE(65332)), NM(63), SITE(65333)), Value((0.4 * num(get(get(K_47468, NM(154), SITE(65334)), NM(189), SITE(65335)))))}; invoke(t100166, NM(199), SITE(65336), t100167, uint32_t(3)); }); })}; invoke(t100164, NM(198), SITE(65337), t100165, uint32_t(1)); }); });
(void)({ const Value t100172 = P15_47477; ({ const Value t100173[] = {listed({listed({Value((-W8_47478)), Value(0.7)}), listed({Value(((-W8_47478) + 0.8)), Value(2.7)}), listed({Value((W8_47478 + 0.8)), Value(2.7)}), listed({Value(W8_47478), Value(0.7)})}), (less(get(K_47468, NM(307), SITE(65338)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_47479)}; invoke(t100172, NM(211), SITE(65339), t100173, uint32_t(2)); }); });
if ((m3_47475 > 1.2)) {
(void)({ const Value t100174 = P15_47477; ({ const Value t100175[] = {({ Arr* t100176 = array(2); spread(t100176, ({ const Value t100177 = global(NM(136), SITE(65340)); ({ const Value t100178[] = {made(SHAPE(10), {Value(32.0)}), Value(function(w6982, "", 2, {Value(W8_47478)}, 2))}; invoke(t100177, NM(80), SITE(65341), t100178, uint32_t(2)); }); })); t100176->push(listed({listed({Value(((-W8_47478) + 0.4)), Value(1.7)}), listed({Value((W8_47478 + 0.4)), Value(1.7)})})); Value{t100176}; }), ({ const Value t100179 = K_47468; ({ const Value t100180[] = {G.WHITE2_275, Value(0.28)}; invoke(t100179, NM(198), SITE(65342), t100180, uint32_t(2)); }); }), Value(0.6)}; invoke(t100174, NM(213), SITE(65343), t100175, uint32_t(3)); }); });
}
}
} }
Value P14_47472 = f92(K_47468, T4_47470, undefined);
(void)({ const Value t100181 = P14_47472; ({ const Value t100182[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t100181, NM(212), SITE(65344), t100182, uint32_t(5)); }); });
return undefined;
}
// behind 14681
Value w7058(const Call& c) { (void)c;     Value name_48064 = c[0]; 
return Value(function(w7059, "", 3, {name_48064}, 2));
}
// see 18791
Value w7283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49011 = c[0]; Value lane3_49012 = c[1]; 
Value T4_49013 = get(self, NM(811), SITE(67781)); Value q2_49014 = ({ Obj* t104069 = object(2); copyInto(t104069, G.DARK3_629); copyInto(t104069, get(get(self, NM(1136), SITE(67782)), NM(189), SITE(67783))); Value{t104069}; }); bool day17_49015 = !truthy(get(T4_49013, NM(2593), SITE(67784))); Value used_49016 = (truthy(lane3_49012) ? Value(1.0) : ({ const Value t104070[] = {Value(std::exp(((30.0 - num(get(T4_49013, NM(1810), SITE(67785)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t104070, uint32_t(3)); })); double p_49017 = (num((less(get(o_49011, NM(96), SITE(67787)), Value(0.0), 1) ? Value(0.95) : get(q2_49014, NM(2596), SITE(67786)))) * num(used_49016));
(void)({ const double t104071 = 0.0; set(o_49011, NM(2595), Value(t104071), SITE(67788)); t104071; });
if (less(({ const Value t104072 = self; invoke(t104072, NM(1251), SITE(67789), nullptr, uint32_t(0)); }), Value(p_49017), 1)) {
return undefined;
}
Value r_49018 = ({ const Value t104073 = self; invoke(t104073, NM(1251), SITE(67790), nullptr, uint32_t(0)); });
bool f3_49019 = less(r_49018, (day17_49015 ? Value(0.4) : get(q2_49014, NM(548), SITE(67791))), 0);
if (truthy(({ const bool t104079 = (less(r_49018, Value((1.0 - num((day17_49015 ? Value(0.8) : get(q2_49014, NM(2583), SITE(67792)))))), 1) && ({ Value t104074 = get(T4_49013, NM(105), SITE(67793)); less(t104074, get(self, NM(479), SITE(67794)), 1); })); !t104079 ? Value(t104079) : ({ const Value t104075 = self; ({ const Value t104076[] = {o_49011, ({ const Value t104077[] = {get(q2_49014, NM(2587), SITE(67795)), ({ const Value t104078 = self; invoke(t104078, NM(1251), SITE(67796), nullptr, uint32_t(0)); })}; call(G.pickWay_630, undefined, t104077, uint32_t(2)); }), (day17_49015 ? TX(6396) : TX(1407))}; invoke(t104075, NM(2583), SITE(67797), t104076, uint32_t(3)); }); }); }))) {
{
(void)({ const double t104080 = 1.0; set(o_49011, NM(2595), Value(t104080), SITE(67798)); t104080; });
(void)({ const Value t104083 = ({ Value t104082 = add(get(T4_49013, NM(105), SITE(67799)), Value(0.6)); add(t104082, Value((1.6 * num(({ const Value t104081 = self; invoke(t104081, NM(1251), SITE(67800), nullptr, uint32_t(0)); }))))); }); set(self, NM(479), t104083, SITE(67801)); t104083; });
}
} else {
(void)(f3_49019 = true);
}
if (f3_49019) {
(void)({ const double t104085 = (0.9 + (0.6 * num(({ const Value t104084 = self; invoke(t104084, NM(1251), SITE(67802), nullptr, uint32_t(0)); })))); set(o_49011, NM(190), Value(t104085), SITE(67803)); t104085; });
}
return undefined;
}
// function 18843
Value w7291(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_49039 = c.fn->held_()[0];  Value o_49044 = c[0]; 
return Value(((((((num(get(o_49044, NM(64), SITE(67888))) - num(s2_49039)) < 130.0) && ((num(get(o_49044, NM(64), SITE(67889))) - num(s2_49039)) > (-70.0))) && !truthy(({ const Value t104153 = G.SILENT_621; ({ const Value t104154[] = {get(o_49044, NM(117), SITE(67890))}; invoke(t104153, NM(10), SITE(67891), t104154, uint32_t(1)); }); }))) && !truthy(get(o_49044, NM(502), SITE(67892)))) && !truthy(get(o_49044, NM(552), SITE(67893)))));
}
// soon2 18845
Value w7293(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_49042 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_49047 = c[0]; Value f3_49048 = c[1]; 
return ({ const Value t104156 = get(self, NM(1896), SITE(67896)); ({ const Value t104157[] = {made(SHAPE(1271), {o_49047, Value(({ double t104159 = (0.45 + (1.3 * num(({ const Value t104158 = self; invoke(t104158, NM(1251), SITE(67897), nullptr, uint32_t(0)); })))); (t104159 + (num(n3_49042->v) * 0.5)); })), f3_49048})}; invoke(t104156, NM(5), SITE(67898), t104157, uint32_t(1)); }); });
}
// function 19139
Value w7311(const Call& c) { (void)c;   const Value s2_49077 = c.fn->held_()[0];  Value o_49090 = c[0]; 
return ({ const Value t104278 = ({ const Value t104276 = ({ const Value t104275 = ({ const Value t104274 = ({ const Value t104273 = get(o_49090, NM(2620), SITE(68026)); !truthy(t104273) ? t104273 : Value(less(get(o_49090, NM(96), SITE(68027)), Value(0.0), 1)); }); !truthy(t104274) ? t104274 : Value(!truthy(get(o_49090, NM(502), SITE(68028)))); }); !truthy(t104275) ? t104275 : Value(((num(get(o_49090, NM(64), SITE(68029))) - num(s2_49077)) < 260.0)); }); !truthy(t104276) ? t104276 : Value(((num(get(o_49090, NM(64), SITE(68030))) - num(s2_49077)) > (-650.0))); }); !truthy(t104278) ? t104278 : Value((({ Value t104277 = get(o_49090, NM(64), SITE(68031)); less(t104277, add(s2_49077, Value(30.0)), 0); }) || less(get(o_49090, NM(6), SITE(68032)), Value(0.1), 1))); });
}
// function 20315
Value w7427(const Call& c) { (void)c;   const Value o_49729 = c.fn->held_()[0];  Value a2_49737 = c[0]; Value b_49738 = c[1]; 
return Value(({ double t105861 = std::fabs(({ Value t105859 = get(a2_49737, NM(64), SITE(69684)); (num(t105859) - num(get(o_49729, NM(64), SITE(69685)))); })); (t105861 - std::fabs(({ Value t105860 = get(b_49738, NM(64), SITE(69686)); (num(t105860) - num(get(o_49729, NM(64), SITE(69687)))); }))); }));
}
// cry 22339
Value w7588(const Call& c) { Globals& G = *now_; (void)c;     Value t_50540 = c[0]; 
return made(SHAPE(1332), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t108352[] = {Value((num(t_50540) * 8.0))}; call(G.sin2_709, undefined, t108352, uint32_t(1)); }))))), Value(0.35)});
}
// cuffed 22347
Value w7593(const Call& c) { Globals& G = *now_; (void)c;     Value t_50546 = c[0]; 
return made(SHAPE(1341), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t108357[] = {t_50546}; call(G.sin2_709, undefined, t108357, uint32_t(1)); })))))});
}
// golf 22381
Value w7621(const Call& c) { Globals& G = *now_; (void)c;     Value t_50570 = c[0]; 
double u_50571 = Jmod(num(t_50570), 5.0); double a2_50572 = ({ Value t108390 = ({ const Value t108388[] = {Value(u_50571), Value(0.8), Value(1.8)}; call(G.ease2_719, undefined, t108388, uint32_t(3)); }); (num(t108390) * (1.0 - num(({ const Value t108389[] = {Value(u_50571), Value(2.1), Value(2.3)}; call(G.ease2_719, undefined, t108389, uint32_t(3)); })))); }); double b_50573 = ({ Value t108393 = ({ const Value t108391[] = {Value(u_50571), Value(2.1), Value(2.5)}; call(G.ease2_719, undefined, t108391, uint32_t(3)); }); (num(t108393) * (1.0 - num(({ const Value t108392[] = {Value(u_50571), Value(3.6), Value(4.4)}; call(G.ease2_719, undefined, t108392, uint32_t(3)); })))); });
return made(SHAPE(1326), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_50572)) + (0.25 * b_50573))), Value((((-0.4) + (0.55 * a2_50572)) + (0.6 * b_50573)))}), listed({Value(((0.28 - (0.5 * a2_50572)) + (0.25 * b_50573))), Value((((-0.38) + (0.5 * a2_50572)) + (0.58 * b_50573)))}), Value((0.25 - (0.4 * b_50573)))});
}
// skate 22408
Value w7636(const Call& c) { Globals& G = *now_; (void)c;     Value t_50590 = c[0]; 
return made(SHAPE(1355), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t108430[] = {Value((num(t_50590) * 2.0))}; call(G.sin2_709, undefined, t108430, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// blend2 23251
Value w7660(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50629 = c[0]; Value b_50630 = c[1]; Value k_50631 = c[2]; 
Value l_50632 = ({ const Value t108499 = G.MIX_742; ({ const Value t108500[] = {a2_50629}; invoke(t108499, NM(159), SITE(72447), t108500, uint32_t(1)); }); });
if (!truthy(l_50632)) {
{
if (less(get(G.MIX_742, NM(160), SITE(72448)), Value(500.0), 1)) {
(void)({ const Value t108501 = G.MIX_742; invoke(t108501, NM(161), SITE(72449), nullptr, uint32_t(0)); });
}
(void)({ const Value t108502 = G.MIX_742; ({ const Value t108503[] = {a2_50629, (l_50632 = construct(global(NM(375), SITE(72450)), nullptr, uint32_t(0)))}; invoke(t108502, NM(162), SITE(72451), t108503, uint32_t(2)); }); });
}
}
Value e_50633 = add(b_50630, Value(double(i32((num(k_50631) * 1000.0)) | i32(0.0)))); Value r_50634 = ({ const Value t108504 = l_50632; ({ const Value t108505[] = {e_50633}; invoke(t108504, NM(159), SITE(72452), t108505, uint32_t(1)); }); });
if (truthy(r_50634)) {
return r_50634;
}
Value p_50635 = ({ const Value t108506[] = {a2_50629}; call(G.rgb_741, undefined, t108506, uint32_t(1)); }); Value q2_50636 = ({ const Value t108507[] = {b_50630}; call(G.rgb_741, undefined, t108507, uint32_t(1)); }); Value s2_50637 = glue({TX(2389), ({ const Value t108510 = ({ const Value t108508 = p_50635; ({ const Value t108509[] = {Value(function(w7661, "", 2, {q2_50636, k_50631}, 2))}; invoke(t108508, NM(41), SITE(72453), t108509, uint32_t(1)); }); }); invoke(t108510, NM(42), SITE(72454), nullptr, uint32_t(0)); }), TX(76)});
if (less(get(l_50632, NM(160), SITE(72455)), Value(90.0), 1)) {
(void)({ const Value t108511 = l_50632; invoke(t108511, NM(161), SITE(72456), nullptr, uint32_t(0)); });
}
(void)({ const Value t108512 = l_50632; ({ const Value t108513[] = {e_50633, s2_50637}; invoke(t108512, NM(162), SITE(72457), t108513, uint32_t(2)); }); });
return s2_50637;
}
// function 23437
Value w7676(const Call& c) { Globals& G = *now_; (void)c;     Value __50715 = c[0]; Value i_50716 = c[1]; 
double x_50717 = ((-0.8) + (1.45 * num(({ const Value t108634[] = {Value(5.0), i_50716}; call(G.hash_29, undefined, t108634, uint32_t(2)); })))); double y_50718 = (0.42 + (0.58 * num(({ const Value t108635[] = {Value(6.0), i_50716}; call(G.hash_29, undefined, t108635, uint32_t(2)); })))); double r_50719 = (0.016 + (0.05 * Jpow(num(({ const Value t108636[] = {Value(7.0), i_50716}; call(G.hash_29, undefined, t108636, uint32_t(2)); })), 2.0)));
return glue({TX(1626), Value((x_50717 - r_50719)), TX(190), Value(y_50718), TX(1424), Value(r_50719), TX(190), Value(r_50719), TX(2565), Value((2.0 * r_50719)), TX(6430), Value(r_50719), TX(190), Value(r_50719), TX(2565), Value(((-2.0) * r_50719)), TX(6431)});
}
// function 25244
Value w7688(const Call& c) { (void)c;   const Value x_50793 = c.fn->held_()[0]; const Value k_50792 = c.fn->held_()[1]; const Value y_50794 = c.fn->held_()[2];  Value p_50795 = c[0]; 
return listed({add(x_50793, Value(((num(element(p_50795, 0.0)) - num(x_50793)) * num(k_50792)))), (less(element(p_50795, 1.0), Value(0.01), 0) ? element(p_50795, 1.0) : add(y_50794, Value(((num(element(p_50795, 1.0)) - num(y_50794)) * num(k_50792)))))});
}
// keep 26355
Value w7724(const Call& c) { Globals& G = *now_; (void)c;     Value m3_50909 = c[0]; Value k_50910 = c[1]; Value f3_50911 = c[2]; 
Value v_50912 = ({ const Value t108946 = m3_50909; ({ const Value t108947[] = {k_50910}; invoke(t108946, NM(159), SITE(72676), t108947, uint32_t(1)); }); });
if (({ Value t108948 = v_50912; equal(t108948, ({ 0.0; undefined; })); })) {
{
if (({ Value t108949 = get(m3_50909, NM(160), SITE(72677)); less(t108949, Value(G.KEEP2_841), 1); })) {
(void)({ const Value t108950 = m3_50909; invoke(t108950, NM(161), SITE(72678), nullptr, uint32_t(0)); });
}
(void)({ const Value t108951 = m3_50909; ({ const Value t108952[] = {k_50910, (v_50912 = call(f3_50911, undefined, nullptr, uint32_t(0)))}; invoke(t108951, NM(162), SITE(72679), t108952, uint32_t(2)); }); });
}
}
return v_50912;
}
// bodyOf2 26719
Value w7778(const Call& c) { Globals& G = *now_; (void)c;     Value o_51140 = c[0]; Value mid6_51141 = c[1]; 
return ({ const Value t109414[] = {get(o_51140, NM(64), SITE(73003)), ({ const Value t109415[] = {Value((num(get(o_51140, NM(64), SITE(73004))) - num(mid6_51141))), ({ const Value t109416 = get(o_51140, NM(835), SITE(73005)); !t109416.none() ? t109416 : get(o_51140, NM(834), SITE(73006)); })}; call(G.lat_868, undefined, t109415, uint32_t(2)); }), get(o_51140, NM(11), SITE(73007)), ({ const Value t109417[] = {o_51140}; call(G.width_874, undefined, t109417, uint32_t(1)); }), ({ Value t109421 = ({ const Value t109418 = get(o_51140, NM(576), SITE(73008)); truthy(t109418) ? t109418 : Value(0.0); }); add(t109421, ({ const Value t109419[] = {Value((num(get(o_51140, NM(64), SITE(73009))) - num(mid6_51141))), ({ const Value t109420 = get(o_51140, NM(835), SITE(73010)); !t109420.none() ? t109420 : get(o_51140, NM(834), SITE(73011)); })}; call(G.slope_872, undefined, t109419, uint32_t(2)); })); })}; call(G.box3_875, undefined, t109414, uint32_t(5)); });
}
// function 26865
Value w7800(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_51197 = c.fn->held_()[0]; const Value x12_51199 = c.fn->held_()[1];  Value p_51206 = c[0]; Value q2_51207 = c[1]; 
return Value(({ double t109555 = ({ Value t109553 = ({ Value t109551 = ({ const Value t109549[] = {Value((num(x02_51197) - num(p_51206)))}; call(G.abs5_905, undefined, t109549, uint32_t(1)); }); add(t109551, ({ const Value t109550[] = {Value((num(x12_51199) - num(p_51206)))}; call(G.abs5_905, undefined, t109550, uint32_t(1)); })); }); (num(t109553) - num(({ const Value t109552[] = {Value((num(x02_51197) - num(q2_51207)))}; call(G.abs5_905, undefined, t109552, uint32_t(1)); }))); }); (t109555 - num(({ const Value t109554[] = {Value((num(x12_51199) - num(q2_51207)))}; call(G.abs5_905, undefined, t109554, uint32_t(1)); }))); }));
}
// function 33271
static Sleeper g8028(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_51952 = c.fn->held_()[0]; const Value S37_51937 = c.fn->held_()[1];  
{ double i_51953 = 0.0;
for (; (i_51953 < 6.0); (i_51953 = (i_51953 + 1.0))) {
{
(void)(co_await Each{({ const Value t113218 = b_51952; ({ const Value t113219[] = {({ Value t113222 = get(b_51952, NM(0), SITE(76054)); add(t113222, ({ const Value t113220 = S37_51937; ({ const Value t113221[] = {Value((-0.8)), Value(0.8)}; invoke(t113220, NM(97), SITE(76055), t113221, uint32_t(2)); }); })); }), get(b_51952, NM(88), SITE(76056)), made(SHAPE(175), {Value(0.5)})}; invoke(t113218, NM(900), SITE(76057), t113219, uint32_t(3)); }); })});
(void)({ const double t113223 = 1.0; set(b_51952, NM(740), Value(t113223), SITE(76058)); t113223; });
(void)(co_await Each{({ const Value t113224 = S37_51937; ({ const Value t113225[] = {({ const Value t113226 = S37_51937; ({ const Value t113227[] = {Value(0.6), Value(2.0)}; invoke(t113226, NM(97), SITE(76059), t113227, uint32_t(2)); }); })}; invoke(t113224, NM(837), SITE(76060), t113225, uint32_t(1)); }); })});
(void)({ const double t113228 = 0.0; set(b_51952, NM(740), Value(t113228), SITE(76061)); t113228; });
(void)(co_await Each{({ const Value t113229 = S37_51937; ({ const Value t113230[] = {({ const Value t113231 = S37_51937; ({ const Value t113232[] = {Value(0.2), Value(1.0)}; invoke(t113231, NM(97), SITE(76062), t113232, uint32_t(2)); }); })}; invoke(t113229, NM(837), SITE(76063), t113230, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w8028(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8028(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35075
Value w8180(const Call& c) { (void)c;   const Value H6_52406 = c.fn->held_()[0];  Value p_52419 = c[0]; 
return element(element(H6_52406, get(p_52419, NM(1), SITE(77644))), 0.0);
}
// indoors 35228
Value w8212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_52561 = get(self, NM(911), SITE(77886));
return (!truthy(P14_52561) ? Value(array()) : ({ const Value t115369 = ({ const Value t115367 = ({ const Value t115366 = self; invoke(t115366, NM(240), SITE(77887), nullptr, uint32_t(0)); }); ({ const Value t115368[] = {Value(function(w8213, "", 1, {}, 2))}; invoke(t115367, NM(4), SITE(77888), t115368, uint32_t(1)); }); }); ({ const Value t115370[] = {Value(function(w8214, "", 1, {self}, 2))}; invoke(t115369, NM(41), SITE(77889), t115370, uint32_t(1)); }); }));
}
// tripod 35425
Value w8249(const Call& c) { Globals& G = *now_; (void)c;     Value K_52689 = c[0]; Value a2_52690 = c[1]; Value x_52691 = c[2]; Value y_52692 = c[3]; Value m3_52693 = c[4]; Value t_52694 = c[5]; Value line8_52695 = c[6]; 
Value P14_52696 = ({ const Value t115616[] = {K_52689, a2_52690, x_52691, y_52692, m3_52693, line8_52695}; call(G.pen2_1046, undefined, t115616, uint32_t(6)); });
for (Walk t115617(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t115617.next();) { Value q2_52697 = t115617.now();
(void)({ const Value t115618 = P14_52696; ({ const Value t115619[] = {listed({listed({q2_52697, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t115620[] = {TX(6528)}; call(t_52694, undefined, t115620, uint32_t(1)); }), Value(0.035)}; invoke(t115618, NM(204), SITE(78063), t115619, uint32_t(3)); }); });
}
(void)({ const Value t115621 = P14_52696; ({ const Value t115622[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t115623[] = {TX(6529)}; call(t_52694, undefined, t115623, uint32_t(1)); })}; invoke(t115621, NM(212), SITE(78064), t115622, uint32_t(5)); }); });
(void)({ const Value t115624 = P14_52696; ({ const Value t115625[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t115626[] = {TX(6530)}; call(t_52694, undefined, t115626, uint32_t(1)); })}; invoke(t115624, NM(212), SITE(78065), t115625, uint32_t(5)); }); });
return undefined;
}
// function 37144
Value w8361(const Call& c) { Globals& G = *now_; (void)c;   const Value K_53445 = c.fn->held_()[0]; const double up6_53450 = num(c.fn->held_()[1]); const Value m3_53453 = c.fn->held_()[2];   
(void)({ const Value t117212 = get(K_53445, NM(110), SITE(79222)); invoke(t117212, NM(54), SITE(79223), nullptr, uint32_t(0)); });
(void)({ const double t117213 = up6_53450; set(get(K_53445, NM(110), SITE(79224)), NM(163), Value(t117213), SITE(79225)); t117213; });
(void)({ const Value t117214 = K_53445; ({ const Value t117215[] = {get(m3_53453, NM(90), SITE(79226)), get(m3_53453, NM(88), SITE(79227)), ({ const Value t117216[] = {m3_53453, K_53445}; call(G.herdsman_1081, undefined, t117216, uint32_t(2)); })}; invoke(t117214, NM(107), SITE(79228), t117215, uint32_t(3)); }); });
(void)({ const Value t117217 = get(K_53445, NM(110), SITE(79229)); invoke(t117217, NM(61), SITE(79230), nullptr, uint32_t(0)); });
return undefined;
}
// function 43453
Value w8577(const Call& c) { (void)c;   const Value k_53980 = c.fn->held_()[0];  Value v_53987 = c[0]; Value i_53988 = c[1]; 
return Value((num(v_53987) / num(element(get(k_53980, NM(263), SITE(79823)), i_53988))));
}
// on13 43548
Value f8603(Value a2_54098, Value b_54099, Value free4_54029, Value N8_54022) { 
Value k_54100 = ({ const Value t118478[] = {a2_54098, b_54099}; call(free4_54029, undefined, t118478, uint32_t(2)); });
return (truthy(({ const Value t118481 = ({ const Value t118480 = ({ const Value t118479 = k_54100; !truthy(t118479) ? t118479 : Value(less(get(k_54100, NM(1570), SITE(79920)), Value(0.0), 1)); }); !truthy(t118480) ? t118480 : Value(!equal(get(k_54100, NM(9), SITE(79921)), TX(5))); }); !truthy(t118481) ? t118481 : Value(!truthy(f8596(a2_54098, b_54099, 9.0, N8_54022))); })) ? k_54100 : null);
}
Value w8603(const Call& c) { (void)c; const Value free4_54029 = c.fn->held_()[0]; const Value N8_54022 = c.fn->held_()[1]; return Value(f8603(c[0], c[1], free4_54029, N8_54022)); }
// hat 46302
Value w8797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55376 = c[0]; Value e_55377 = c[1]; Value c2_55378 = c[2]; Value P14_55379 = c[3]; Value t_55380 = c[4]; 
(void)({ const Value t121223 = c2_55378; ({ const Value t121224[] = {Value(0.0), Value(0.16)}; invoke(t121223, NM(165), SITE(81598), t121224, uint32_t(2)); }); });
(void)({ const Value t121225 = c2_55378; ({ const Value t121226[] = {Value(({ double t121227 = ((-num(t_55380)) * 7.0); (t121227 * Jsign(num(get(e_55377, NM(2794), SITE(81599))))); }))}; invoke(t121225, NM(531), SITE(81600), t121226, uint32_t(1)); }); });
(void)({ const Value t121229 = ({ const Value t121228[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P14_55379, undefined, t121228, uint32_t(1)); }); set(c2_55378, NM(49), t121229, SITE(81601)); t121229; });
(void)({ const Value t121230 = c2_55378; invoke(t121230, NM(141), SITE(81602), nullptr, uint32_t(0)); });
(void)({ const Value t121231 = c2_55378; ({ const Value t121232[] = {Value((-0.25)), Value((-0.05))}; invoke(t121231, NM(148), SITE(81603), t121232, uint32_t(2)); }); });
(void)({ const Value t121233 = c2_55378; ({ const Value t121234[] = {Value(0.25), Value((-0.05))}; invoke(t121233, NM(147), SITE(81604), t121234, uint32_t(2)); }); });
(void)({ const Value t121235 = c2_55378; ({ const Value t121236[] = {Value(0.13), Value((-0.02))}; invoke(t121235, NM(147), SITE(81605), t121236, uint32_t(2)); }); });
(void)({ const Value t121237 = c2_55378; ({ const Value t121238[] = {Value(0.1), Value(0.15)}; invoke(t121237, NM(147), SITE(81606), t121238, uint32_t(2)); }); });
(void)({ const Value t121239 = c2_55378; ({ const Value t121240[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t121239, NM(329), SITE(81607), t121240, uint32_t(4)); }); });
(void)({ const Value t121241 = c2_55378; ({ const Value t121242[] = {Value((-0.13)), Value((-0.02))}; invoke(t121241, NM(147), SITE(81608), t121242, uint32_t(2)); }); });
(void)({ const Value t121243 = c2_55378; invoke(t121243, NM(146), SITE(81609), nullptr, uint32_t(0)); });
(void)({ const Value t121244 = c2_55378; invoke(t121244, NM(143), SITE(81610), nullptr, uint32_t(0)); });
(void)({ const Value t121245 = c2_55378; invoke(t121245, NM(145), SITE(81611), nullptr, uint32_t(0)); });
return undefined;
}
// veilOver 47279
Value w8872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55816 = c[0]; Value z_55817 = c[1]; 
const Value t122642 = K_55816; needObject(t122642); Value c2_55818 = get(t122642, NM(110), SITE(82683)); Value box10_55819 = get(t122642, NM(212), SITE(82684)); Value right_55820 = get(t122642, NM(272), SITE(82685)); Value css11_55821 = get(t122642, NM(198), SITE(82686)); Value L3_55822 = get(t122642, NM(154), SITE(82687)); Value yh_55823 = get(t122642, NM(587), SITE(82688)); Value bot_55824 = get(t122642, NM(266), SITE(82689)); Value here3_55825 = get(t122642, NM(102), SITE(82690)); double a2_55826 = (1.0 - std::exp(({ double t122643 = ((-2.1) * num(z_55817)); (t122643 / num(get(here3_55825, NM(169), SITE(82691)))); })));
if ((a2_55826 < 0.03)) {
return undefined;
}
Value g_55827 = ({ const Value t122644 = c2_55818; ({ const Value t122645[] = {Value(0.0), get(box10_55819, NM(33), SITE(82692)), Value(0.0), add(yh_55823, Value(2.0))}; invoke(t122644, NM(233), SITE(82693), t122645, uint32_t(4)); }); });
(void)({ const Value t122646 = g_55827; ({ const Value t122647[] = {Value(0.0), ({ const Value t122648[] = {get(L3_55822, NM(38), SITE(82694)), Value(a2_55826)}; call(css11_55821, undefined, t122648, uint32_t(2)); })}; invoke(t122646, NM(234), SITE(82695), t122647, uint32_t(2)); }); });
(void)({ const Value t122649 = g_55827; ({ const Value t122650[] = {Value(1.0), ({ const Value t122651[] = {get(L3_55822, NM(246), SITE(82696)), Value(a2_55826)}; call(css11_55821, undefined, t122651, uint32_t(2)); })}; invoke(t122649, NM(234), SITE(82697), t122650, uint32_t(2)); }); });
(void)({ const Value t122652 = g_55827; set(c2_55818, NM(49), t122652, SITE(82698)); t122652; });
(void)({ const Value t122653 = c2_55818; ({ const Value t122654[] = {get(box10_55819, NM(0), SITE(82699)), get(box10_55819, NM(33), SITE(82700)), Value((num(right_55820) - num(get(box10_55819, NM(0), SITE(82701))))), Value((num(bot_55824) - num(get(box10_55819, NM(33), SITE(82702)))))}; invoke(t122653, NM(243), SITE(82703), t122654, uint32_t(4)); }); });
return undefined;
}
// more 47803
Value w8918(const Call& c) { (void)c;   const Value box10_56293 = c.fn->held_()[0]; const Value f3_56294 = c.fn->held_()[1]; const double E2_56299 = num(c.fn->held_()[2]);  Value z_56314 = c[0]; 
return Value(({ double t123539 = ({ double t123537 = f8914(z_56314, box10_56293, E2_56299, f3_56294); (t123537 * f8915(z_56314, box10_56293, E2_56299, f3_56294)); }); (t123539 / ({ double t123538 = (((num(get(box10_56293, NM(30), SITE(83509))) * num(z_56314)) / num(f3_56294)) + 6.0); (t123538 * (((num(get(box10_56293, NM(167), SITE(83510))) * num(z_56314)) / num(f3_56294)) + 4.0)); })); }));
}
// pale2 47819
double f8921(double size2_56360, double len_56361) { 
return Jmax(0.3, Jpow(((size2_56360 * 5.0) / ((size2_56360 * 5.0) + len_56361)), 0.6));
}
// jack 48309
Value w8964(const Call& c) { Globals& G = *now_; (void)c;     Value p_56765 = c[0]; Value t124245 = c[1]; if (t124245.undef()) t124245 = Value(0.14); Value h4_56766 = t124245; Value t124246 = c[2]; if (t124246.undef()) t124246 = Value(0.0); Value u_56767 = t124246; 
(void)({ const Value t124247 = p_56765; ({ const Value t124248[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(6699), Value(1.0), Value(0.02)}; invoke(t124247, NM(108), SITE(84005), t124248, uint32_t(7)); }); });
(void)({ const Value t124249 = p_56765; ({ const Value t124250[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5442)}; invoke(t124249, NM(94), SITE(84006), t124250, uint32_t(4)); }); });
(void)({ const Value t124251 = p_56765; ({ const Value t124252[] = {Value(0.47), Value(0.04), Value(0.035), TX(5442)}; invoke(t124251, NM(94), SITE(84007), t124252, uint32_t(4)); }); });
(void)({ const Value t124253 = p_56765; ({ const Value t124254[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_56766) - 0.03))})}), TX(3679), Value(0.045)}; invoke(t124253, NM(223), SITE(84008), t124254, uint32_t(3)); }); });
(void)({ const Value t124255 = p_56765; ({ const Value t124256[] = {Value((-0.03)), Value((num(h4_56766) - 0.012)), Value(0.06), Value(0.02), TX(1619)}; invoke(t124255, NM(599), SITE(84009), t124256, uint32_t(5)); }); });
(void)({ const Value t124257 = p_56765; ({ const Value t124258[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_56767))))})}), G.STEEL3_1337, Value(0.022)}; invoke(t124257, NM(223), SITE(84010), t124258, uint32_t(3)); }); });
(void)({ const Value t124259 = p_56765; ({ const Value t124260[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_56767))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_56767))))})}), G.BLACK5_1342, Value(0.034)}; invoke(t124259, NM(168), SITE(84011), t124260, uint32_t(3)); }); });
return undefined;
}
// robot 48826
Value w9019(const Call& c) { (void)c;     Value p_56968 = c[0]; Value t124946 = c[1]; if (t124946.undef()) t124946 = Value(object()); Value s2_56969 = t124946; 
(void)({ const Value t124947 = p_56968; ({ const Value t124948[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t124947, NM(289), SITE(84379), t124948, uint32_t(3)); }); });
(void)({ const Value t124949 = p_56968; ({ const Value t124950[] = {TX(6851), TX(327)}; invoke(t124949, NM(768), SITE(84380), t124950, uint32_t(2)); }); });
(void)({ const Value t124951 = p_56968; ({ const Value t124952[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1612), Value(0.0)}; invoke(t124951, NM(108), SITE(84381), t124952, uint32_t(6)); }); });
(void)({ const Value t124953 = p_56968; ({ const Value t124954[] = {Value((less(get(s2_56969, NM(96), SITE(84382)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_56969, NM(104), SITE(84383))), 1.2) < 0.6) ? TX(6852) : TX(6853)), Value(0.0)}; invoke(t124953, NM(94), SITE(84384), t124954, uint32_t(5)); }); });
if (truthy(get(s2_56969, NM(654), SITE(84385)))) {
(void)({ const Value t124955 = p_56968; ({ const Value t124956[] = {Value(0.0), Value(0.09), Value(function(w9020, "", 1, {}, 2))}; invoke(t124955, NM(410), SITE(84386), t124956, uint32_t(3)); }); });
}
return undefined;
}
// key 49102
Value w9064(const Call& c) { (void)c;     Value s2_57064 = c[0]; 
return ({ const Value t125145 = listed({TX(3220), Value(Jround(num(get(s2_57064, NM(82), SITE(84496)))))}); invoke(t125145, NM(42), SITE(84497), nullptr, uint32_t(0)); });
}
// get 51039
Value w9162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_57523 = c[0]; 
double i_57524 = 0.0; bool same_57525 = !!truthy(get(self, NM(154), SITE(84996)));
for (Keys t126004(G.STEP6_1516); t126004.next();) { Value k_57527 = t126004.now();
{
Value v_57528 = element(q2_57523, k_57527);
if (equal(v_57528, ({ 0.0; undefined; }))) {
{
(i_57524 = (i_57524 + 1.0));
continue;
}
}
if (!(({ double t126006 = std::fabs((num(v_57528) - num(({ Value t126005 = get(self, NM(179), SITE(84997)); element(t126005, i_57524); })))); (t126006 * num(element(G.STEP6_1516, k_57527))); }) < 1.0)) {
{
(void)(same_57525 = false);
}
}
(i_57524 = (i_57524 + 1.0));
}
}
double s2_57526 = (std::log(Jmax(30.0, num(({ const Value t126007 = get(q2_57523, NM(169), SITE(84998)); !t126007.none() ? t126007 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_57526 - num(({ Value t126008 = get(self, NM(179), SITE(84999)); element(t126008, i_57524); })))) < 1.0)) {
(void)(same_57525 = false);
}
if ((({ Value t126010 = ({ Value t126009 = get(self, NM(179), SITE(85000)); element(t126009, (i_57524 + 1.0)); }); !equal(t126010, get(q2_57523, NM(86), SITE(85001))); }) || ({ Value t126012 = ({ Value t126011 = get(self, NM(179), SITE(85002)); element(t126011, (i_57524 + 2.0)); }); !equal(t126012, get(q2_57523, NM(417), SITE(85003))); }))) {
(void)(same_57525 = false);
}
if (same_57525) {
return get(self, NM(154), SITE(85004));
}
(void)(i_57524 = 0.0);
for (Keys t126013(G.STEP6_1516); t126013.next();) { Value k_57529 = t126013.now();
(void)({ Value t126016 = get(self, NM(179), SITE(85005)); double t126017 = ({ const double t126014 = i_57524; i_57524 = (t126014 + 1.0); t126014; }); ({ const Value t126015 = element(q2_57523, k_57529); put(t126016, Value(t126017), t126015); t126015; }); });
}
(void)({ Value t126019 = get(self, NM(179), SITE(85006)); ({ const double t126018 = s2_57526; put(t126019, Value(i_57524), Value(t126018)); t126018; }); });
(void)({ Value t126021 = get(self, NM(179), SITE(85008)); double t126022 = (i_57524 + 1.0); ({ const Value t126020 = get(q2_57523, NM(86), SITE(85007)); put(t126021, Value(t126022), t126020); t126020; }); });
(void)({ Value t126024 = get(self, NM(179), SITE(85010)); double t126025 = (i_57524 + 2.0); ({ const Value t126023 = get(q2_57523, NM(417), SITE(85009)); put(t126024, Value(t126025), t126023); t126023; }); });
(void)({ const Value t126027 = f1883(({ Obj* t126026 = object(2); copyInto(t126026, q2_57523); t126026->put(NM(1303), get(self, NM(1303), SITE(85011))); Value{t126026}; })); set(self, NM(154), t126027, SITE(85012)); t126027; });
(void)({ Value t126033 = get(self, NM(154), SITE(85015)); ({ const double t126032 = ({ const Value t126028 = self; const Value t126030 = get(t126028, NM(97), SITE(85013)); const double t126031 = (num(t126030) + 1.0); set(t126028, NM(97), Value(t126031), SITE(85014)); t126031; }); set(t126033, NM(97), Value(t126032), SITE(85016)); t126032; }); });
return get(self, NM(154), SITE(85017));
}
// function 56965
Value w9327(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_58583 = c.fn->held_()[0];  Value K_58584 = c[0]; Value n3_58585 = c[1]; Value z_58586 = c[2]; Value i0_58587 = c[3]; Value N8_58588 = c[4]; Value x02_58589 = c[5]; Value dx_58590 = c[6]; Value SP_58591 = c[7]; Value Y_58592 = c[8]; 
(void)({ const Value t128584[] = {K_58584, n3_58585, z_58586, i0_58587, N8_58588, x02_58589, dx_58590, SP_58591, Y_58592}; call(first3_58583, undefined, t128584, uint32_t(9)); });
if (((!truthy(get(({ Value t128585 = get(K_58584, NM(351), SITE(86640)); element(t128585, get(K_58584, NM(352), SITE(86641))); }), NM(1489), SITE(86642))) && !truthy(get(({ Value t128586 = get(K_58584, NM(351), SITE(86643)); element(t128586, get(K_58584, NM(354), SITE(86644))); }), NM(1489), SITE(86645)))) || !truthy(element(G.rows_1632, z_58586)))) {
return undefined;
}
for (Walk t128587(element(G.rows_1632, z_58586)); t128587.next();) { Value zz_58593 = t128587.now();
(void)f126(K_58584, made(SHAPE(422), {zz_58593, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_58593, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_58593), Value(10.0), Value(true), Value(function(w9328, "has", 1, {}, 2)), Value(function(w9329, "draw", 3, {}, 2))}));
}
return undefined;
}
// function 57375
Value w9384(const Call& c) { Globals& G = *now_; (void)c;     Value P14_58848 = c[0]; Value p_58849 = c[1]; Value T4_58850 = c[2]; 
if (less(({ const Value t129225 = T4_58850; ({ const Value t129226[] = {Value(1.0)}; invoke(t129225, NM(108), SITE(87010), t129226, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t129227[] = {P14_58848, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_58849, NM(167), SITE(87011)))))), Value(double(i32(num(({ Value t129228 = get(p_58849, NM(92), SITE(87012)); add(t129228, get(T4_58850, NM(201), SITE(87013))); }))) & i32(15.0)))}; call(G.palm_1614, undefined, t129227, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_58849, NM(92), SITE(87014)))) & i32(1.0)))) {
(void)({ const Value t129229[] = {P14_58848, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_58849, NM(167), SITE(87015)))))), get(p_58849, NM(92), SITE(87016))}; call(G.cypress_1613, undefined, t129229, uint32_t(5)); });
} else {
{
double h4_58851 = (2.2 + (0.8 * num(get(p_58849, NM(167), SITE(87017))))); double w_58852 = (1.5 + (0.5 * num(get(p_58849, NM(167), SITE(87018)))));
(void)({ const Value t129230 = P14_58848; ({ const Value t129231[] = {Value(0.0), Value((-0.1)), Value(h4_58851), TX(79), get(p_58849, NM(92), SITE(87019))}; invoke(t129230, NM(229), SITE(87020), t129231, uint32_t(5)); }); });
bool day17_58853 = (less(get(get(P14_58848, NM(970), SITE(87021)), NM(252), SITE(87022)), Value(0.6), 0) && less(get(get(P14_58848, NM(970), SITE(87023)), NM(307), SITE(87024)), Value(0.3), 0));
if (day17_58853) {
{ double e_58854 = 0.0;
for (; (e_58854 < 11.0); (e_58854 = (e_58854 + 1.0))) {
{
Value u_58855 = ({ const Value t129233[] = {Value(e_58854), get(p_58849, NM(92), SITE(87025)), get(T4_58850, NM(201), SITE(87026))}; call(G.hash_29, undefined, t129233, uint32_t(3)); }); Value v_58856 = ({ const Value t129234[] = {Value(e_58854), get(p_58849, NM(92), SITE(87027)), add(get(T4_58850, NM(201), SITE(87028)), Value(1.0))}; call(G.hash_29, undefined, t129234, uint32_t(3)); }); double t_58857 = (num(u_58855) * G.TAU6_274);
(void)({ const Value t129235 = P14_58848; ({ const Value t129236[] = {Value((((std::cos(t_58857) * w_58852) * 0.55) * std::sqrt(num(v_58856)))), Value(((h4_58851 * 0.56) + (((std::sin(t_58857) * h4_58851) * 0.3) * std::sqrt(num(v_58856))))), Value((0.17 + (0.07 * num(u_58855)))), ({ Value t129237 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t129237, double(i32(num(get(T4_58850, NM(201), SITE(87029)))) & i32(1.0))); }), Value(false)}; invoke(t129235, NM(215), SITE(87030), t129236, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// ashore 57656
Value w9410(const Call& c) { (void)c;     Value f3_58983 = c[0]; 
return ({ const Value t129512 = global(NM(2), SITE(87207)); ({ const Value t129513[] = {Value(function(w9411, "", 3, {f3_58983}, 2)), made(SHAPE(825), {f3_58983})}; invoke(t129512, NM(406), SITE(87208), t129513, uint32_t(2)); }); });
}
// open4 58420
Value w9497(const Call& c) { Globals& G = *now_; (void)c;     Value e_59333 = c[0]; 
return ({ const Value t130230 = ({ const Value t130228[] = {e_59333}; call(G.warm6_1706, undefined, t130228, uint32_t(1)); }); !truthy(t130230) ? t130230 : ({ const Value t130229[] = {e_59333}; call(G.day3_1708, undefined, t130229, uint32_t(1)); }); });
}
// pane2 58851
Value w9531(const Call& c) { Globals& G = *now_; (void)c;     Value K_59429 = c[0]; Value h4_59430 = c[1]; 
return ({ const Value t130458 = K_59429; ({ const Value t130459[] = {({ const Value t130460 = K_59429; ({ const Value t130461[] = {({ const Value t130462 = K_59429; ({ const Value t130463[] = {({ const Value t130464 = get(K_59429, NM(154), SITE(87801)); ({ const Value t130465[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t130464, NM(237), SITE(87802), t130465, uint32_t(1)); }); }), get(get(K_59429, NM(154), SITE(87803)), NM(63), SITE(87804)), Value(0.3)}; invoke(t130462, NM(199), SITE(87805), t130463, uint32_t(3)); }); }), G.WARM8_1725, Value((0.92 * num(({ const Value t130466 = get(K_59429, NM(154), SITE(87806)); ({ const Value t130467[] = {h4_59430, Value(Jmod((num(h4_59430) * 7.31), 1.0))}; invoke(t130466, NM(239), SITE(87807), t130467, uint32_t(2)); }); }))))}; invoke(t130460, NM(199), SITE(87808), t130461, uint32_t(3)); }); })}; invoke(t130458, NM(198), SITE(87809), t130459, uint32_t(1)); }); });
}
// cars 59428
Value w9575(const Call& c) { (void)c;     Value K_59627 = c[0]; Value i_59628 = c[1]; Value z_59629 = c[2]; Value list4_59630 = c[3]; 
for (Walk t130750(list4_59630); t130750.next();) { const Value t130751 = listOf(t130750.now()); Value x_59631 = element(t130751, 0.0); Value k_59632 = element(t130751, 1.0); Value col_59633 = element(t130751, 2.0); Value dir_59634 = element(t130751, 3.0);
(void)({ const Value t130752 = K_59627; ({ const Value t130753[] = {made(SHAPE(430), {k_59632, add(get(i_59628, NM(64), SITE(87933)), x_59631), ({ const Value t130754 = dir_59634; truthy(t130754) ? t130754 : Value(1.0); }), Value(0.0), Value(5.0), col_59633, Value(0.0), Value(1.0), Value(true)}), z_59629, Value(function(w9576, "", 1, {K_59627, z_59629}, 2))}; invoke(t130752, NM(1455), SITE(87934), t130753, uint32_t(3)); }); });
}
return undefined;
}
// cowboy 60047
Value w9622(const Call& c) { Globals& G = *now_; (void)c;     Value K_59982 = c[0]; Value s2_59983 = c[1]; 
return ({ Obj* t132114 = object(3); copyInto(t132114, ({ const Value t132115 = K_59982; ({ const Value t132116[] = {s2_59983}; invoke(t132115, NM(330), SITE(88794), t132116, uint32_t(1)); }); })); t132114->put(NM(125), Value(2.0)); t132114->put(NM(126), ({ Value t132117 = G.HATS2_1769; element(t132117, Jmod(num(s2_59983), 4.0)); })); Value{t132114}; });
}
// function 60569
Value w9677(const Call& c) { (void)c;     const Value t132936 = listOf(c[0]); Value k_60289 = element(t132936, 0.0); Value g_60290 = element(t132936, 1.0); 
return listed({k_60289, Value(function(w9678, "", 3, {g_60290}, 2))});
}
// flat2 60643
Value w9696(const Call& c) { (void)c;     Value r_60363 = c[0]; Value rough_60364 = c[1]; 
return Value(function(w9697, "", 5, {rough_60364, r_60363}, 2));
}
// aspen 60696
Value w9712(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60443 = c[0]; 
double lean5_60444 = ((num(({ const Value t133169[] = {s2_60443, Value(1.0)}; call(G.hash_29, undefined, t133169, uint32_t(2)); })) - 0.5) * 0.06); Value T4_60445 = ({ const Value t133170[] = {Value(0.0), Value(0.0), Value(lean5_60444), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_1798, undefined, t133170, uint32_t(6)); }); Value m3_60446 = listed({T4_60445});
{ double e_60448 = 0.0;
for (; (e_60448 < 6.0); (e_60448 = (e_60448 + 1.0))) {
{
double u_60449 = (e_60448 / 5.0); double w_60450 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_60449))))));
(void)({ const Value t133172 = m3_60446; ({ const Value t133173[] = {({ const Value t133174[] = {Value(({ double t133175 = (num(s2_60443) * 7.0); (t133175 + e_60448); })), Value(((lean5_60444 * u_60449) + ((num(({ const Value t133176[] = {s2_60443, Value(e_60448), Value(2.0)}; call(G.hash_29, undefined, t133176, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_60449))), Value(w_60450), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_1797, undefined, t133174, uint32_t(7)); })}; invoke(t133172, NM(5), SITE(89479), t133173, uint32_t(1)); }); });
}
} }
Value g_60447 = ({ const Value t133177[] = {m3_60446}; call(G.group5_1799, undefined, t133177, uint32_t(1)); });
(void)({ const Value t133180 = listed({({ const Value t133178[] = {Value(0.0), Value(0.0), Value((lean5_60444 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_1798, undefined, t133178, uint32_t(6)); }), ({ const Value t133179[] = {Value((lean5_60444 * 0.5)), Value(0.45), Value(lean5_60444), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_1798, undefined, t133179, uint32_t(6)); })}); set(g_60447, NM(596), t133180, SITE(89480)); t133180; });
return g_60447;
}
// utah 60727
Value w9716(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60471 = c[0]; 
Value l_60472 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_60473 = 0.0;
for (; (e_60473 <= 16.0); (e_60473 = (e_60473 + 1.0))) {
{
double a2_60474 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_60473 / 16.0)))); double r_60475 = (0.8 + (0.3 * num(({ const Value t133209[] = {s2_60471, Value(e_60473)}; call(G.hash_29, undefined, t133209, uint32_t(2)); }))));
(void)({ const Value t133210 = l_60472; ({ const Value t133211[] = {listed({Value(((std::cos(a2_60474) * 0.42) * r_60475)), Value((0.52 + ((std::sin(a2_60474) * 0.48) * r_60475)))})}; invoke(t133210, NM(5), SITE(89487), t133211, uint32_t(1)); }); });
}
} }
(void)({ const Value t133212 = l_60472; ({ const Value t133213[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t133212, NM(5), SITE(89488), t133213, uint32_t(2)); }); });
return l_60472;
}
// kindOf3 61293
Value w9756(const Call& c) { Globals& G = *now_; (void)c;     Value K_60608 = c[0]; Value i_60609 = c[1]; 
return (equal(i_60609, element(({ const Value t133440[] = {get(K_60608, NM(101), SITE(89639)), ({ const Value t133441[] = {K_60608, Value((num(i_60609) * 24.0))}; call(G.townAt_264, undefined, t133441, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_263, undefined, t133440, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t133439 = G.ROW__1832; element(t133439, Jmod((Jmod(num(add(i_60609, Value(double(i32((num(({ const Value t133438[] = {get(get(K_60608, NM(101), SITE(89637)), NM(86), SITE(89638)), Value(1859.0), Value(std::floor((num(i_60609) / 13.0)))}; call(G.hash_29, undefined, t133438, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// wintry 62443
Value w9813(const Call& c) { Globals& G = *now_; (void)c;     Value K_60751 = c[0]; 
Value d_60752 = ({ const Value t133607[] = {K_60751}; call(G.doyOf_284, undefined, t133607, uint32_t(1)); });
return ((less(d_60752, Value(312.0), 1) || less(d_60752, Value(105.0), 0)) ? ({ const Value t133608 = global(NM(2), SITE(89727)); ({ const Value t133609[] = {({ const Value t133610 = global(NM(2), SITE(89728)); ({ const Value t133611[] = {K_60751}; invoke(t133610, NM(1467), SITE(89729), t133611, uint32_t(1)); }); }), made(SHAPE(841), {Value(1.0)})}; invoke(t133608, NM(406), SITE(89730), t133609, uint32_t(2)); }); }) : K_60751);
}
// adobe 62674
Value w9844(const Call& c) { Globals& G = *now_; (void)c;     Value K_60948 = c[0]; Value i_60949 = c[1]; Value T4_60950 = c[2]; 
Value P14_60951 = ({ const Value t134042[] = {K_60948, T4_60950, made(SHAPE(177), {Value((less(({ const Value t134043 = T4_60950; ({ const Value t134044[] = {Value(1.0)}; invoke(t134043, NM(108), SITE(89964), t134044, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t134042, uint32_t(3)); }); Value q2_60952 = ({ Value t134045 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t134045, Jmod(num(get(i_60949, NM(86), SITE(89965))), 3.0)); });
for (Walk t134046(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t134046.next();) { const Value t134047 = listOf(t134046.now()); Value a2_60953 = element(t134047, 0.0); Value b_60954 = element(t134047, 1.0); Value w_60955 = element(t134047, 2.0); Value h4_60956 = element(t134047, 3.0);
{
(void)({ const Value t134048 = P14_60951; ({ const Value t134049[] = {listed({listed({Value((num(a2_60953) - 0.25)), Value((num(b_60954) - 0.3))}), listed({a2_60953, Value((num(add(b_60954, h4_60956)) - 0.3))}), listed({add(a2_60953, Value(0.5)), add(b_60954, h4_60956)}), listed({Value((num(add(a2_60953, w_60955)) - 0.5)), add(b_60954, h4_60956)}), listed({add(a2_60953, w_60955), Value((num(add(b_60954, h4_60956)) - 0.3))}), listed({add(add(a2_60953, w_60955), Value(0.25)), Value((num(b_60954) - 0.3))})}), q2_60952}; invoke(t134048, NM(211), SITE(89966), t134049, uint32_t(2)); }); });
(void)({ const Value t134050 = P14_60951; ({ const Value t134051[] = {({ const Value t134052 = global(NM(136), SITE(89967)); ({ const Value t134053[] = {made(SHAPE(10), {Value(Jround((num(w_60955) / 1.6)))}), Value(function(w9845, "", 2, {a2_60953, b_60954, h4_60956}, 2))}; invoke(t134052, NM(80), SITE(89968), t134053, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_60951, NM(200), SITE(89969))))))}; invoke(t134050, NM(213), SITE(89970), t134051, uint32_t(3)); }); });
}
}
(void)({ const Value t134054 = P14_60951; ({ const Value t134055[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t134054, NM(212), SITE(89971), t134055, uint32_t(5)); }); });
(void)({ const Value t134056 = P14_60951; ({ const Value t134057[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_60949, NM(86), SITE(89972)), made(SHAPE(27), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t134056, NM(222), SITE(89973), t134057, uint32_t(10)); }); });
(void)({ const Value t134058 = P14_60951; ({ const Value t134059[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_60949, NM(86), SITE(89974)), Value(1.0)), made(SHAPE(27), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t134058, NM(222), SITE(89975), t134059, uint32_t(10)); }); });
(void)({ const Value t134060 = P14_60951; ({ const Value t134061[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_60949, NM(86), SITE(89976)), Value(2.0)), made(SHAPE(27), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t134060, NM(222), SITE(89977), t134061, uint32_t(10)); }); });
(void)({ const Value t134062 = P14_60951; ({ const Value t134063[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_60949, NM(86), SITE(89978)), Value(3.0)), made(SHAPE(27), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t134062, NM(222), SITE(89979), t134063, uint32_t(10)); }); });
(void)({ const Value t134064 = P14_60951; ({ const Value t134065[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t134064, NM(213), SITE(89980), t134065, uint32_t(3)); }); });
(void)({ const Value t134066 = P14_60951; ({ const Value t134067[] = {({ Arr* t134068 = array(3); t134068->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t134068->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t134068, ({ const Value t134069 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t134070[] = {Value(function(w9846, "", 1, {}, 2))}; invoke(t134069, NM(41), SITE(89981), t134070, uint32_t(1)); }); })); Value{t134068}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t134066, NM(213), SITE(89982), t134067, uint32_t(3)); }); });
(void)({ const Value t134071 = P14_60951; ({ const Value t134072[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_60952}; invoke(t134071, NM(211), SITE(89983), t134072, uint32_t(2)); }); });
(void)({ const Value t134073 = P14_60951; ({ const Value t134074[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t134073, NM(215), SITE(89984), t134074, uint32_t(5)); }); });
{ double e_60960 = 0.0;
for (; (e_60960 < 6.0); (e_60960 = (e_60960 + 1.0))) {
(void)({ const Value t134076 = P14_60951; ({ const Value t134077[] = {Value(0.7), Value((2.2 - (e_60960 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t134076, NM(215), SITE(89985), t134077, uint32_t(5)); }); });
} }
(void)({ const Value t134078[] = {K_60948, i_60949, Value((num(get(i_60949, NM(88), SITE(89986))) - 1.0)), listed({listed({Value((-20.0)), TX(1275), ({ Value t134079 = G.PAINT_1890; element(t134079, Jmod(num(get(i_60949, NM(86), SITE(89987))), 7.0)); })})})}; call(G.cars2_1887, undefined, t134078, uint32_t(4)); });
(void)({ const Value t134080[] = {K_60948, i_60949, Value((num(get(i_60949, NM(88), SITE(89988))) - 1.0)), listed({listed({Value((num(get(P14_60951, NM(96), SITE(89989))) * 21.0)), made(SHAPE(3), {TX(616), Value(1.0)})})})}; call(G.people3_1886, undefined, t134080, uint32_t(4)); });
return undefined;
}
// creek 63963
Value w9969(const Call& c) { Globals& G = *now_; (void)c;     Value K_61726 = c[0]; Value P14_61727 = c[1]; Value a2_61728 = c[2]; Value b_61729 = c[3]; Value s2_61730 = c[4]; 
double n3_61731 = 16.0; Value up6_61732 = Value(array()); Value low9_61733 = Value(array());
{ double e_61734 = 0.0;
for (; (e_61734 <= n3_61731); (e_61734 = (e_61734 + 1.0))) {
{
double u_61735 = (e_61734 / n3_61731); Value x_61736 = add(a2_61728, Value(((num(b_61729) - num(a2_61728)) * u_61735))); double w_61737 = (0.17 * Jpow(std::sin((M_PI * u_61735)), 0.5));
(void)({ const Value t136339 = up6_61732; ({ const Value t136340[] = {listed({x_61736, Value((0.05 + (w_61737 * (0.7 + (0.6 * num(({ const Value t136341[] = {s2_61730, Value(e_61734), Value(1.0)}; call(G.hash_29, undefined, t136341, uint32_t(3)); })))))))})}; invoke(t136339, NM(5), SITE(91388), t136340, uint32_t(1)); }); });
(void)({ const Value t136342 = low9_61733; ({ const Value t136343[] = {listed({x_61736, Value((0.02 - (w_61737 * (0.7 + (0.6 * num(({ const Value t136344[] = {s2_61730, Value(e_61734), Value(2.0)}; call(G.hash_29, undefined, t136344, uint32_t(3)); })))))))})}; invoke(t136342, NM(5), SITE(91389), t136343, uint32_t(1)); }); });
}
} }
(void)({ const Value t136345 = P14_61727; ({ const Value t136346[] = {({ Arr* t136347 = array(2); spread(t136347, up6_61732); spread(t136347, ({ const Value t136348 = low9_61733; invoke(t136348, NM(187), SITE(91390), nullptr, uint32_t(0)); })); Value{t136347}; }), ({ const Value t136349 = K_61726; ({ const Value t136350[] = {({ const Value t136351 = K_61726; ({ const Value t136352[] = {get(get(K_61726, NM(154), SITE(91391)), NM(246), SITE(91392)), get(get(K_61726, NM(154), SITE(91393)), NM(63), SITE(91394)), Value(0.4)}; invoke(t136351, NM(199), SITE(91395), t136352, uint32_t(3)); }); })}; invoke(t136349, NM(198), SITE(91396), t136350, uint32_t(1)); }); }), Value(false)}; invoke(t136345, NM(211), SITE(91397), t136346, uint32_t(3)); }); });
(void)({ const Value t136353 = P14_61727; ({ const Value t136354[] = {listed({listed({listed({add(a2_61728, Value(((num(b_61729) - num(a2_61728)) * 0.2))), Value(0.06)}), listed({add(a2_61728, Value(((num(b_61729) - num(a2_61728)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_61728, Value(((num(b_61729) - num(a2_61728)) * 0.55))), Value((-0.03))}), listed({add(a2_61728, Value(((num(b_61729) - num(a2_61728)) * 0.8))), Value(0.0)})})}), ({ const Value t136355 = K_61726; ({ const Value t136356[] = {({ const Value t136357 = K_61726; ({ const Value t136358[] = {get(get(K_61726, NM(154), SITE(91398)), NM(246), SITE(91399)), G.WHITE2_275, Value((0.4 * num(get(get(K_61726, NM(154), SITE(91400)), NM(231), SITE(91401)))))}; invoke(t136357, NM(199), SITE(91402), t136358, uint32_t(3)); }); }), Value(0.7)}; invoke(t136355, NM(198), SITE(91403), t136356, uint32_t(2)); }); }), Value(0.8)}; invoke(t136353, NM(213), SITE(91404), t136354, uint32_t(3)); }); });
{ double e_61738 = 0.0;
for (; (e_61738 < 7.0); (e_61738 = (e_61738 + 1.0))) {
{
Value x_61739 = add(a2_61728, Value(({ double t136361 = (num(b_61729) - num(a2_61728)); (t136361 * (0.06 + (0.88 * num(({ const Value t136360[] = {s2_61730, Value(e_61738), Value(3.0)}; call(G.hash_29, undefined, t136360, uint32_t(3)); }))))); }))); double y_61740 = (truthy(double(i32(e_61738) & i32(1.0))) ? 0.12 : (-0.16)); double k_61741 = (0.14 + (0.16 * num(({ const Value t136362[] = {s2_61730, Value(e_61738), Value(4.0)}; call(G.hash_29, undefined, t136362, uint32_t(3)); }))));
(void)({ const Value t136363 = P14_61727; ({ const Value t136364[] = {listed({listed({Value((num(x_61739) - k_61741)), Value(y_61740)}), listed({Value((num(x_61739) - (k_61741 * 0.6))), Value((y_61740 + (k_61741 * 0.8)))}), listed({add(x_61739, Value((k_61741 * 0.5))), Value((y_61740 + (k_61741 * 0.7)))}), listed({add(x_61739, Value(k_61741)), Value(y_61740)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t136363, NM(211), SITE(91405), t136364, uint32_t(2)); }); });
}
} }
return undefined;
}
// table6 67012
Value w10277(const Call& c) { (void)c;     Value K_63350 = c[0]; Value P14_63351 = c[1]; Value T4_63352 = c[2]; Value x_63353 = c[3]; Value w_63354 = c[4]; Value wood4_63355 = c[5]; 
(void)({ const Value t139938 = P14_63351; ({ const Value t139939[] = {Value((num(x_63353) - (num(w_63354) / 2.0))), Value(0.62), w_63354, Value(0.1), wood4_63355}; invoke(t139938, NM(212), SITE(93482), t139939, uint32_t(5)); }); });
(void)({ const Value t139940 = P14_63351; ({ const Value t139941[] = {listed({listed({listed({Value(((num(x_63353) - (num(w_63354) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_63353) - (num(w_63354) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_63353, Value((num(w_63354) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_63353, Value((num(w_63354) / 2.0)))) - 0.1)), Value(0.62)})})}), wood4_63355, Value(Jmax(1.2, (0.08 * num(get(P14_63351, NM(200), SITE(93483))))))}; invoke(t139940, NM(213), SITE(93484), t139941, uint32_t(3)); }); });
return undefined;
}
// termites 67099
Value w10302(const Call& c) { Globals& G = *now_; (void)c;     Value K_63448 = c[0]; Value q2_63449 = c[1]; Value T4_63450 = c[2]; 
Value P14_63451 = ({ const Value t140084[] = {K_63448, q2_63449, T4_63450}; call(G.straight2_1999, undefined, t140084, uint32_t(3)); }); Value n3_63452 = ({ const Value t140085[] = {T4_63450, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2000, undefined, t140085, uint32_t(4)); });
{ double j_63453 = 0.0;
for (; less(Value(j_63453), n3_63452, 0); (j_63453 = (j_63453 + 1.0))) {
{
double x_63454 = (j_63453 * 3.4); double h4_63455 = (1.3 + (1.7 * num(({ const Value t140087 = T4_63450; ({ const Value t140088[] = {Value((3.0 + j_63453))}; invoke(t140087, NM(108), SITE(93579), t140088, uint32_t(1)); }); })))); Value l_63456 = Value(array()); Value r_63457 = Value(array());
{ double e_63458 = 0.0;
for (; (e_63458 <= 6.0); (e_63458 = (e_63458 + 1.0))) {
{
double u_63459 = (e_63458 / 6.0); double w_63460 = (((Jpow((1.0 - u_63459), 0.7) * h4_63455) * 0.36) + 0.05);
(void)({ const Value t140090 = l_63456; ({ const Value t140091[] = {listed({Value(((x_63454 - (w_63460 * (0.85 + (0.3 * num(({ const Value t140092 = T4_63450; ({ const Value t140093[] = {Value(({ double t140094 = (10.0 + (j_63453 * 9.0)); (t140094 + e_63458); }))}; invoke(t140092, NM(108), SITE(93580), t140093, uint32_t(1)); }); })))))) + (u_63459 * 0.14))), Value((u_63459 * h4_63455))})}; invoke(t140090, NM(5), SITE(93581), t140091, uint32_t(1)); }); });
(void)({ const Value t140095 = r_63457; ({ const Value t140096[] = {listed({Value(((x_63454 + (w_63460 * (0.85 + (0.3 * num(({ const Value t140097 = T4_63450; ({ const Value t140098[] = {Value(({ double t140099 = (40.0 + (j_63453 * 9.0)); (t140099 + e_63458); }))}; invoke(t140097, NM(108), SITE(93582), t140098, uint32_t(1)); }); })))))) + (u_63459 * 0.14))), Value((u_63459 * h4_63455))})}; invoke(t140095, NM(956), SITE(93583), t140096, uint32_t(1)); }); });
}
} }
(void)({ const Value t140100 = T4_63450; ({ const Value t140101[] = {({ const Value t140102 = P14_63451; ({ const Value t140103[] = {Value(x_63454)}; invoke(t140102, NM(90), SITE(93584), t140103, uint32_t(1)); }); }), ({ const Value t140104 = P14_63451; ({ const Value t140105[] = {Value(0.0)}; invoke(t140104, NM(207), SITE(93585), t140105, uint32_t(1)); }); }), Value(0.9)}; invoke(t140100, NM(289), SITE(93586), t140101, uint32_t(3)); }); });
(void)({ const Value t140106 = P14_63451; ({ const Value t140107[] = {({ Arr* t140108 = array(2); spread(t140108, l_63456); spread(t140108, r_63457); Value{t140108}; }), ({ const Value t140109 = T4_63450; ({ const Value t140110[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t140109, NM(143), SITE(93587), t140110, uint32_t(1)); }); })}; invoke(t140106, NM(211), SITE(93588), t140107, uint32_t(2)); }); });
(void)({ const Value t140111 = P14_63451; ({ const Value t140112[] = {({ Arr* t140113 = array(3); t140113->push(listed({Value((x_63454 + 0.1)), Value((h4_63455 * 0.98))})); spread(t140113, ({ const Value t140114 = r_63457; ({ const Value t140115[] = {Value(0.0), Value(7.0)}; invoke(t140114, NM(197), SITE(93589), t140115, uint32_t(2)); }); })); t140113->push(listed({Value((x_63454 + 0.1)), Value(0.0)})); Value{t140113}; }), ({ const Value t140116 = K_63448; ({ const Value t140117[] = {G.BLACK9_1989, Value(0.15)}; invoke(t140116, NM(198), SITE(93590), t140117, uint32_t(2)); }); }), Value(false)}; invoke(t140111, NM(211), SITE(93591), t140112, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 67804
Value w10404(const Call& c) { (void)c;     Value a2_63972 = c[0]; 
return listed({listed({a2_63972, Value(0.5)}), listed({a2_63972, Value(3.4)})});
}
// look2 68737
Value w10460(const Call& c) { Globals& G = *now_; (void)c;     Value i_64337 = c[0]; 
return ({ Value t142804 = G.LOOKS_2033; element(t142804, Jmod(num(({ const Value t142803 = get(i_64337, NM(86), SITE(95385)); truthy(t142803) ? t142803 : Value(0.0); })), 3.0)); });
}
// function 68873
Value w10485(const Call& c) { (void)c;   const Value K_64413 = c.fn->held_()[0]; const Value n3_64435 = c.fn->held_()[1]; const Value X_64436 = c.fn->held_()[2]; const Value z_64437 = c.fn->held_()[3]; const Value o_64438 = c.fn->held_()[4];   
return ({ const Value t143102 = K_64413; ({ const Value t143103[] = {n3_64435, X_64436, z_64437, o_64438}; invoke(t143102, NM(928), SITE(95589), t143103, uint32_t(4)); }); });
}
// dragonfruit 71062
Value w10669(const Call& c) { Globals& G = *now_; (void)c;     Value K_65392 = c[0]; Value i_65393 = c[1]; Value T4_65394 = c[2]; 
const Value t145724 = K_65392; needObject(t145724); Value c2_65395 = get(t145724, NM(110), SITE(97163)); Value css11_65396 = get(t145724, NM(198), SITE(97164)); Value L3_65397 = get(t145724, NM(154), SITE(97165)); Value P14_65398 = ({ const Value t145725[] = {K_65392, get(T4_65394, NM(90), SITE(97166)), add(get(T4_65394, NM(33), SITE(97167)), Value(1.0)), get(T4_65394, NM(200), SITE(97168)), get(T4_65394, NM(204), SITE(97169))}; call(G.pen5_2079, undefined, t145725, uint32_t(5)); }); Value col_65399 = ({ const Value t145726 = T4_65394; ({ const Value t145727[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t145726, NM(206), SITE(97170), t145727, uint32_t(1)); }); });
(void)({ const double t145728 = 0.8; set(c2_65395, NM(144), Value(t145728), SITE(97171)); t145728; });
{ double j_65400 = (-9.0);
for (; (j_65400 <= 9.0); (j_65400 = (j_65400 + 1.0))) {
{
double a2_65401 = (j_65400 * 3.1);
(void)({ const Value t145730 = P14_65398; ({ const Value t145731[] = {listed({listed({listed({Value(a2_65401), Value(0.0)}), listed({Value(a2_65401), Value(1.3)})})}), ({ const Value t145732 = T4_65394; ({ const Value t145733[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t145732, NM(206), SITE(97172), t145733, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_65394, NM(200), SITE(97173))))))}; invoke(t145730, NM(213), SITE(97174), t145731, uint32_t(3)); }); });
(void)({ const Value t145734 = P14_65398; ({ const Value t145735[] = {listed({listed({Value((a2_65401 - 0.2)), Value(1.5)}), listed({Value((a2_65401 - 1.2)), Value(2.0), Value((a2_65401 - 1.1)), Value(0.5)}), listed({Value((a2_65401 - 0.7)), Value(1.4), Value(a2_65401), Value(1.7)}), listed({Value((a2_65401 + 0.7)), Value(1.4), Value((a2_65401 + 1.1)), Value(0.5)}), listed({Value((a2_65401 + 1.2)), Value(2.0), Value((a2_65401 + 0.2)), Value(1.5)}), listed({Value(a2_65401), Value(1.9)})}), col_65399}; invoke(t145734, NM(461), SITE(97175), t145735, uint32_t(2)); }); });
if (less(({ const Value t145736[] = {get(i_65393, NM(86), SITE(97176)), Value((j_65400 + 20.0))}; call(G.hash_29, undefined, t145736, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t145737 = P14_65398; ({ const Value t145738[] = {Value((a2_65401 + 0.7)), Value(1.0), Value(0.15), ({ const Value t145739 = T4_65394; ({ const Value t145740[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t145739, NM(206), SITE(97177), t145740, uint32_t(1)); }); }), Value(false)}; invoke(t145737, NM(215), SITE(97178), t145738, uint32_t(5)); }); });
}
}
} }
if (less(get(L3_65397, NM(189), SITE(97179)), Value(0.01), 1)) {
{
(void)({ const Value t145741 = c2_65395; invoke(t145741, NM(54), SITE(97180), nullptr, uint32_t(0)); });
(void)({ const Value t145742 = c2_65395; ({ const Value t145743[] = {get(T4_65394, NM(90), SITE(97181)), ({ const Value t145744 = P14_65398; ({ const Value t145745[] = {Value(1.6)}; invoke(t145744, NM(207), SITE(97182), t145745, uint32_t(1)); }); })}; invoke(t145742, NM(165), SITE(97183), t145743, uint32_t(2)); }); });
(void)({ const Value t145746 = c2_65395; ({ const Value t145747[] = {Value(1.0), Value(0.12)}; invoke(t145746, NM(137), SITE(97184), t145747, uint32_t(2)); }); });
(void)({ const Value t145748[] = {K_65392, Value(0.0), Value(0.0), Value((34.0 * num(get(T4_65394, NM(200), SITE(97185))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L3_65397, NM(189), SITE(97186)))))}; call(G.glow2_2080, undefined, t145748, uint32_t(6)); });
(void)({ const Value t145749 = c2_65395; invoke(t145749, NM(61), SITE(97187), nullptr, uint32_t(0)); });
Value l_65402 = Value(array());
for (Walk t145750(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t145750.next();) { const Value t145751 = listOf(t145750.now()); Value dz__65403 = element(t145751, 0.0); Value n3_65404 = element(t145751, 1.0);
{
Value z_65405 = add(get(i_65393, NM(88), SITE(97188)), dz__65403); double m3_65406 = ({ Value t145752 = get(K_65392, NM(166), SITE(97189)); (num(t145752) / num(add(z_65405, get(K_65392, NM(257), SITE(97190))))); }); double y_65407 = (num(({ const Value t145753 = K_65392; ({ const Value t145754[] = {Value(1.5), z_65405}; invoke(t145753, NM(269), SITE(97191), t145754, uint32_t(2)); }); })) - (2.0 * m3_65406));
{ double j_65408 = (-num(n3_65404));
for (; less(Value(j_65408), n3_65404, 2); (j_65408 = (j_65408 + 1.0))) {
(void)({ const Value t145756 = l_65402; ({ const Value t145757[] = {listed({({ const Value t145758 = K_65392; ({ const Value t145759[] = {({ Value t145760 = get(i_65393, NM(64), SITE(97192)); add(t145760, Value((j_65408 * 3.1))); }), z_65405}; invoke(t145758, NM(268), SITE(97193), t145759, uint32_t(2)); }); }), Value(y_65407)})}; invoke(t145756, NM(5), SITE(97194), t145757, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t145762 = ({ const Value t145761[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L3_65397, NM(189), SITE(97195))}; call(css11_65396, undefined, t145761, uint32_t(2)); }); set(c2_65395, NM(49), t145762, SITE(97196)); t145762; });
for (Walk t145763(l_65402); t145763.next();) { const Value t145764 = listOf(t145763.now()); Value x_65409 = element(t145764, 0.0); Value y_65410 = element(t145764, 1.0);
(void)({ const Value t145765 = c2_65395; ({ const Value t145766[] = {Value((num(x_65409) - 0.7)), Value((num(y_65410) - 0.7)), Value(1.5), Value(1.5)}; invoke(t145765, NM(243), SITE(97197), t145766, uint32_t(4)); }); });
}
}
}
return undefined;
}
// viewstalls 74602
Value w10902(const Call& c) { Globals& G = *now_; (void)c;     Value K_67189 = c[0]; Value i_67190 = c[1]; Value T4_67191 = c[2]; 
const Value t150768 = T4_67191; needObject(t150768); Value r_67192 = get(t150768, NM(108), SITE(100320)); Value P14_67193 = ({ const Value t150769[] = {K_67189, T4_67191, ({ const Value t150770[] = {T4_67191}; call(G.flip_2190, undefined, t150770, uint32_t(1)); })}; call(G.P02_2187, undefined, t150769, uint32_t(3)); }); Value wood4_67194 = ({ const Value t150771 = T4_67191; ({ const Value t150772[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t150771, NM(206), SITE(100321), t150772, uint32_t(1)); }); });
{ double e_67195 = 0.0;
for (; (e_67195 < 4.0); (e_67195 = (e_67195 + 1.0))) {
{
double a2_67196 = ((-20.0) + (e_67195 * 7.0)); Value q2_67197 = ({ const Value t150774 = T4_67191; ({ const Value t150775[] = {({ Value t150777 = G.STRONG_1990; element(t150777, Jmod(num(({ double t150776 = (e_67195 * 2.0); add(Value(t150776), get(i_67190, NM(86), SITE(100322))); })), 9.0)); })}; invoke(t150774, NM(206), SITE(100323), t150775, uint32_t(1)); }); });
(void)({ const Value t150778 = P14_67193; ({ const Value t150779[] = {listed({listed({listed({Value(a2_67196), Value(0.0)}), listed({Value(a2_67196), Value(2.7)})}), listed({listed({Value((a2_67196 + 5.4)), Value(0.0)}), listed({Value((a2_67196 + 5.4)), Value(2.5)})})}), wood4_67194, Value(Jmax(1.1, (0.14 * num(get(T4_67191, NM(200), SITE(100324))))))}; invoke(t150778, NM(213), SITE(100325), t150779, uint32_t(3)); }); });
(void)({ const Value t150780 = P14_67193; ({ const Value t150781[] = {listed({listed({Value((a2_67196 - 0.5)), Value(2.6)}), listed({Value((a2_67196 - 0.1)), Value(3.1)}), listed({Value((a2_67196 + 5.6)), Value(2.9)}), listed({Value((a2_67196 + 6.0)), Value(2.4)})}), ({ const Value t150782 = T4_67191; ({ const Value t150783[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t150782, NM(206), SITE(100326), t150783, uint32_t(1)); }); })}; invoke(t150780, NM(211), SITE(100327), t150781, uint32_t(2)); }); });
{ double k_67198 = 0.0;
for (; (k_67198 < 5.0); (k_67198 = (k_67198 + 1.0))) {
(void)({ const Value t150785 = P14_67193; ({ const Value t150786[] = {Value(((a2_67196 + 0.3) + k_67198)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t150787 = T4_67191; ({ const Value t150788[] = {({ Value t150791 = G.STRONG_1990; element(t150791, Jmod(num(({ double t150790 = ({ double t150789 = e_67195; (t150789 + k_67198); }); add(Value(t150790), get(i_67190, NM(86), SITE(100328))); })), 9.0)); })}; invoke(t150787, NM(206), SITE(100329), t150788, uint32_t(1)); }); }), Value(less(get(T4_67191, NM(200), SITE(100330)), Value(4.0), 1))}; invoke(t150785, NM(212), SITE(100331), t150786, uint32_t(6)); }); });
} }
(void)({ const Value t150792 = P14_67193; ({ const Value t150793[] = {Value((a2_67196 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood4_67194}; invoke(t150792, NM(212), SITE(100332), t150793, uint32_t(5)); }); });
{ double k_67199 = 0.0;
for (; (k_67199 < 6.0); (k_67199 = (k_67199 + 1.0))) {
(void)({ const Value t150795 = P14_67193; ({ const Value t150796[] = {listed({listed({Value(((a2_67196 + 0.4) + (k_67199 * 0.8))), Value(0.9)}), listed({Value(((a2_67196 + 0.5) + (k_67199 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t150797[] = {Value(({ double t150798 = k_67199; (t150798 + (e_67195 * 7.0)); }))}; call(r_67192, undefined, t150797, uint32_t(1)); })))))}), listed({Value(((a2_67196 + 0.8) + (k_67199 * 0.8))), Value(0.9)})}), ({ const Value t150799 = T4_67191; ({ const Value t150800[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t150799, NM(206), SITE(100333), t150800, uint32_t(1)); }); }), Value(false)}; invoke(t150795, NM(211), SITE(100334), t150796, uint32_t(3)); }); });
} }
if (less(({ const Value t150801[] = {K_67189, ({ Value t150802 = get(i_67190, NM(86), SITE(100335)); add(t150802, Value(e_67195)); })}; call(G.day10_1982, undefined, t150801, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t150803 = K_67189; ({ const Value t150804[] = {({ Value t150805 = get(i_67190, NM(64), SITE(100336)); add(t150805, Value((num(get(P14_67193, NM(96), SITE(100337))) * (a2_67196 + 2.6)))); }), Value((num(get(i_67190, NM(88), SITE(100338))) - 0.8)), ({ Obj* t150806 = object(3); copyInto(t150806, ({ const Value t150807 = K_67189; ({ const Value t150808[] = {({ Value t150809 = get(i_67190, NM(86), SITE(100339)); add(t150809, Value(e_67195)); })}; invoke(t150807, NM(330), SITE(100340), t150808, uint32_t(1)); }); })); t150806->put(NM(95), (truthy(double(i32(e_67195) & i32(1.0))) ? TX(950) : TX(51))); t150806->put(NM(96), Value((truthy(double(i32(e_67195) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t150806}; })}; invoke(t150803, NM(107), SITE(100341), t150804, uint32_t(3)); }); });
}
(void)({ q2_67197; undefined; });
}
} }
(void)({ const Value t150810 = P14_67193; ({ const Value t150811[] = {({ Arr* t150812 = array(3); t150812->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t150812->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t150812, ({ const Value t150813 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t150814[] = {Value(function(w10903, "", 1, {}, 2))}; invoke(t150813, NM(41), SITE(100342), t150814, uint32_t(1)); }); })); Value{t150812}; }), ({ const Value t150815 = T4_67191; ({ const Value t150816[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t150815, NM(206), SITE(100343), t150816, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_67191, NM(200), SITE(100344))))))}; invoke(t150810, NM(213), SITE(100345), t150811, uint32_t(3)); }); });
(void)({ const Value t150817 = P14_67193; ({ const Value t150818[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t150819 = T4_67191; ({ const Value t150820[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t150819, NM(206), SITE(100346), t150820, uint32_t(1)); }); })}; invoke(t150817, NM(212), SITE(100347), t150818, uint32_t(5)); }); });
(void)({ const Value t150821 = P14_67193; ({ const Value t150822[] = {TX(7827), Value(21.5), Value(2.3), Value(0.9), ({ const Value t150823 = K_67189; ({ const Value t150824[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t150823, NM(198), SITE(100348), t150824, uint32_t(2)); }); })}; invoke(t150821, NM(60), SITE(100349), t150822, uint32_t(5)); }); });
(void)({ const Value t150825 = P14_67193; ({ const Value t150826[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood4_67194, Value(1.4)}; invoke(t150825, NM(213), SITE(100350), t150826, uint32_t(3)); }); });
if (less(({ const Value t150827[] = {K_67189, get(i_67190, NM(86), SITE(100351))}; call(G.day10_1982, undefined, t150827, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t150828 = K_67189; ({ const Value t150829[] = {({ Value t150830 = get(i_67190, NM(64), SITE(100352)); add(t150830, Value((num(get(P14_67193, NM(96), SITE(100353))) * 12.0))); }), Value((num(get(i_67190, NM(88), SITE(100354))) - 0.6)), ({ Obj* t150831 = object(3); copyInto(t150831, ({ const Value t150832 = K_67189; ({ const Value t150833[] = {add(get(i_67190, NM(86), SITE(100355)), Value(11.0))}; invoke(t150832, NM(330), SITE(100356), t150833, uint32_t(1)); }); })); t150831->put(NM(10), TX(615)); t150831->put(NM(96), get(P14_67193, NM(96), SITE(100357))); Value{t150831}; })}; invoke(t150828, NM(107), SITE(100358), t150829, uint32_t(3)); }); });
(void)({ const Value t150834 = K_67189; ({ const Value t150835[] = {({ Value t150836 = get(i_67190, NM(64), SITE(100359)); add(t150836, Value((num(get(P14_67193, NM(96), SITE(100360))) * 13.4))); }), Value((num(get(i_67190, NM(88), SITE(100361))) - 0.6)), ({ Obj* t150837 = object(2); copyInto(t150837, ({ const Value t150838 = K_67189; ({ const Value t150839[] = {add(get(i_67190, NM(86), SITE(100362)), Value(12.0))}; invoke(t150838, NM(330), SITE(100363), t150839, uint32_t(1)); }); })); t150837->put(NM(96), get(P14_67193, NM(96), SITE(100364))); Value{t150837}; })}; invoke(t150834, NM(107), SITE(100365), t150835, uint32_t(3)); }); });
}
}
return undefined;
}
// species 76199
Value w11031(const Call& c) { (void)c;     Value r_67878 = c[0]; Value d_67879 = c[1]; 
return (less(r_67878, Value(0.34), 0) ? listed({TX(7851), Value(9.0), Value(17.0)}) : (less(r_67878, Value(0.56), 0) ? listed({TX(63), Value(6.0), Value(11.0)}) : (less(r_67878, Value(0.72), 0) ? listed({TX(2022), Value(2.4), Value(5.0)}) : (less(r_67878, Value((0.92 - (num(d_67879) * 0.02))), 0) ? listed({TX(1725), Value(0.5), Value(1.2)}) : listed({TX(7713), Value(1.6), Value(3.4)})))));
}
// function 76832
Value w11076(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67982 = c.fn->held_()[0]; const Value P14_67983 = c.fn->held_()[1]; const Value mat5_67984 = c.fn->held_()[2]; const Value r_67985 = c.fn->held_()[3];   
{ double e_67986 = 0.0;
for (; (e_67986 < 7.0); (e_67986 = (e_67986 + 1.0))) {
{
double x_67987 = ((-1.8) + (e_67986 * 0.6)); double h4_67988 = (0.34 + (0.3 * double(i32(e_67986) & i32(1.0)))); Value q2_67989 = ({ Value t152918 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t152918, Jmod(double(i32(num(({ double t152917 = e_67986; add(Value(t152917), get(S37_67982, NM(92), SITE(101578))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t152919 = P14_67983; ({ const Value t152920[] = {listed({listed({Value((x_67987 - 0.17)), Value((h4_67988 - 0.34))}), listed({Value((x_67987 - 0.22)), Value(h4_67988)}), listed({Value((x_67987 + 0.22)), Value(h4_67988)}), listed({Value((x_67987 + 0.17)), Value((h4_67988 - 0.34))})}), ({ const Value t152921[] = {({ Value t152923 = G.PLASTIC_2041; element(t152923, Jmod(double(i32(num(({ double t152922 = e_67986; add(Value(t152922), get(S37_67982, NM(92), SITE(101579))); }))) & i32(31.0)), 6.0)); })}; call(mat5_67984, undefined, t152921, uint32_t(1)); })}; invoke(t152919, NM(211), SITE(101580), t152920, uint32_t(2)); }); });
(void)({ const Value t152924 = P14_67983; ({ const Value t152925[] = {({ const Value t152926[] = {Value(({ double t152927 = (e_67986 * 3.0); (t152927 + double(i32(num(get(S37_67982, NM(92), SITE(101581)))) & i32(255.0))); })), Value(x_67987), Value((h4_67988 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2093, undefined, t152926, uint32_t(7)); }), ({ const Value t152928[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_67984, undefined, t152928, uint32_t(1)); }), Value(false)}; invoke(t152924, NM(211), SITE(101582), t152925, uint32_t(3)); }); });
{ double k_67990 = 0.0;
for (; (k_67990 < 6.0); (k_67990 = (k_67990 + 1.0))) {
(void)({ const Value t152930 = P14_67983; ({ const Value t152931[] = {Value(((x_67987 - 0.2) + (0.4 * num(({ const Value t152932[] = {Value(({ double t152933 = (20.0 + (e_67986 * 6.0)); (t152933 + k_67990); }))}; call(r_67985, undefined, t152932, uint32_t(1)); }))))), Value(((h4_67988 + 0.18) + (0.28 * num(({ const Value t152934[] = {Value(({ double t152935 = (21.0 + (e_67986 * 5.0)); (t152935 + k_67990); }))}; call(r_67985, undefined, t152934, uint32_t(1)); }))))), Value(0.085), ({ const Value t152936[] = {q2_67989}; call(mat5_67984, undefined, t152936, uint32_t(1)); }), Value(false)}; invoke(t152930, NM(215), SITE(101583), t152931, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 76950
Value w11090(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68027 = c.fn->held_()[0];  Value i_68029 = c[0]; Value X_68030 = c[1]; Value m3_68031 = c[2]; 

if (((!equal(({ const Value t153022[] = {K_68027, X_68030}; call(G.kind2_2263, undefined, t153022, uint32_t(2)); }), TX(1966)) || !truthy(({ const Value t153023[] = {K_68027, X_68030, Value(80.0)}; call(G.isTown_2262, undefined, t153023, uint32_t(3)); }))) || less(f11091(0.0, K_68027, i_68029), Value(0.8), 1))) {
return undefined;
}
Value P14_68033 = ({ const Value t153024[] = {K_68027, ({ const Value t153025 = K_68027; ({ const Value t153026[] = {X_68030, Value(84.0)}; invoke(t153025, NM(268), SITE(101660), t153026, uint32_t(2)); }); }), add(({ const Value t153027 = K_68027; ({ const Value t153028[] = {({ const Value t153029 = get(K_68027, NM(63), SITE(101661)); ({ const Value t153030[] = {X_68030, Value(84.0)}; invoke(t153029, NM(6), SITE(101662), t153030, uint32_t(2)); }); }), Value(84.0)}; invoke(t153027, NM(269), SITE(101663), t153028, uint32_t(2)); }); }), Value(1.0)), m3_68031, ({ const Value t153031 = K_68027; ({ const Value t153032[] = {({ const Value t153033 = K_68027; ({ const Value t153034[] = {get(K_68027, NM(204), SITE(101664)), get(get(K_68027, NM(154), SITE(101665)), NM(246), SITE(101666)), Value(0.15)}; invoke(t153033, NM(199), SITE(101667), t153034, uint32_t(3)); }); }), Value(0.6)}; invoke(t153031, NM(198), SITE(101668), t153032, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t153024, uint32_t(5)); }); double fl_68034 = (4.0 + double(i32((Jpow(num(f11091(1.0, K_68027, i_68029)), 1.6) * 7.0)) | i32(0.0))); double H6_68035 = ((fl_68034 * 3.1) + 1.0); double w_68036 = (4.4 + (1.8 * num(f11091(2.0, K_68027, i_68029)))); Value mat5_68037 = ({ const Value t153035[] = {K_68027}; call(G.near6_2076, undefined, t153035, uint32_t(1)); }); Value wall4_68038 = ({ const Value t153036[] = {({ Value t153037 = G.WASH_2119; element(t153037, double(i32((num(f11091(3.0, K_68027, i_68029)) * 8.0)) | i32(0.0))); })}; call(mat5_68037, undefined, t153036, uint32_t(1)); });
(void)({ const Value t153038 = P14_68033; ({ const Value t153039[] = {Value(0.0), Value(0.0), Value(w_68036), Value(H6_68035), wall4_68038}; invoke(t153038, NM(212), SITE(101669), t153039, uint32_t(5)); }); });
(void)({ const Value t153040 = P14_68033; ({ const Value t153041[] = {Value((-0.1)), Value((H6_68035 - 0.1)), Value((w_68036 + 0.2)), Value(0.5), ({ const Value t153042[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_68037, undefined, t153042, uint32_t(1)); })}; invoke(t153040, NM(212), SITE(101670), t153041, uint32_t(5)); }); });
{ double f3_68040 = 3.0;
for (; (f3_68040 < fl_68034); (f3_68040 = (f3_68040 + 1.0))) {
{
double n3_68041 = ((w_68036 > 5.2) ? 3.0 : 2.0); double g_68042 = ((w_68036 - 1.0) / n3_68041);
{ double e_68043 = 0.0;
for (; (e_68043 < n3_68041); (e_68043 = (e_68043 + 1.0))) {
(void)({ const Value t153045 = P14_68033; ({ const Value t153046[] = {Value((0.6 + (e_68043 * g_68042))), Value(((f3_68040 * 3.1) + 0.5)), Value((g_68042 - 0.22)), Value(1.7), ({ const Value t153047[] = {K_68027, ({ const Value t153048[] = {i_68029, Value(({ double t153049 = (f3_68040 * 5.0); (t153049 + e_68043); })), Value(11.0)}; call(G.hash_29, undefined, t153048, uint32_t(3)); })}; call(G.pane3_2078, undefined, t153047, uint32_t(2)); }), Value(false)}; invoke(t153045, NM(212), SITE(101671), t153046, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t153050 = P14_68033; ({ const Value t153051[] = {({ const Value t153052 = global(NM(136), SITE(101672)); ({ const Value t153053[] = {made(SHAPE(10), {Value(Jmax(0.0, (fl_68034 - 3.0)))}), Value(function(w11092, "", 2, {Value(w_68036)}, 2))}; invoke(t153052, NM(80), SITE(101673), t153053, uint32_t(2)); }); }), ({ const Value t153054[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_68037, undefined, t153054, uint32_t(1)); }), Value((0.22 * num(m3_68031)))}; invoke(t153050, NM(213), SITE(101674), t153051, uint32_t(3)); }); });
if (less(f11091(4.0, K_68027, i_68029), Value(0.6), 0)) {
{
(void)({ const Value t153055 = P14_68033; ({ const Value t153056[] = {Value((w_68036 * 0.5)), Value((H6_68035 + 0.4)), Value(1.6), Value(1.1), ({ const Value t153057[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_68037, undefined, t153057, uint32_t(1)); })}; invoke(t153055, NM(212), SITE(101675), t153056, uint32_t(5)); }); });
}
} else {
(void)({ const Value t153058 = P14_68033; ({ const Value t153059[] = {listed({listed({listed({Value(1.0), Value(H6_68035)}), listed({Value(1.0), Value((H6_68035 + 3.6))})}), listed({listed({Value(0.4), Value((H6_68035 + 3.2))}), listed({Value(1.6), Value((H6_68035 + 3.2))})})}), get(P14_68033, NM(205), SITE(101676)), Value(1.0)}; invoke(t153058, NM(213), SITE(101677), t153059, uint32_t(3)); }); });
}
if (less(f11091(5.0, K_68027, i_68029), Value(0.3), 0)) {
{
(void)({ const Value t153060 = P14_68033; ({ const Value t153061[] = {listed({listed({Value(0.0), Value((H6_68035 + 0.4))}), listed({Value(0.0), Value((H6_68035 + 2.3))}), listed({Value(w_68036), Value((H6_68035 + 2.6))}), listed({Value(w_68036), Value((H6_68035 + 0.4))})}), ({ const Value t153062[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_68037, undefined, t153062, uint32_t(1)); })}; invoke(t153060, NM(211), SITE(101678), t153061, uint32_t(2)); }); });
(void)({ const Value t153063 = P14_68033; ({ const Value t153064[] = {listed({listed({Value((-0.3)), Value((H6_68035 + 2.2))}), listed({Value((-0.3)), Value((H6_68035 + 2.5))}), listed({Value((w_68036 + 0.3)), Value((H6_68035 + 2.9))}), listed({Value((w_68036 + 0.3)), Value((H6_68035 + 2.6))})}), ({ const Value t153065[] = {({ Value t153066 = G.TIN2_2117; element(t153066, double(i32((num(f11091(6.0, K_68027, i_68029)) * 5.0)) | i32(0.0))); })}; call(mat5_68037, undefined, t153065, uint32_t(1)); })}; invoke(t153063, NM(211), SITE(101679), t153064, uint32_t(2)); }); });
}
}
return undefined;
}
// function 77131
Value w11118(const Call& c) { (void)c;     Value e_68160 = c[0]; 
return Value(less(get(e_68160, NM(189), SITE(101844)), Value(0.5), 0));
}
// cruiser 78653
Value w11215(const Call& c) { Globals& G = *now_; (void)c;     Value K_68513 = c[0]; Value i_68514 = c[1]; Value T4_68515 = c[2]; 
const Value t153959 = T4_68515; needObject(t153959); Value r_68516 = get(t153959, NM(108), SITE(102137)); const Value t153963 = listOf(({ const Value t153960[] = {({ Value t153962 = get(K_68513, NM(105), SITE(102138)); add(t153962, Value((num(({ const Value t153961[] = {Value(2.0)}; call(r_68516, undefined, t153961, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_1875, undefined, t153960, uint32_t(4)); })); Value u_68517 = element(t153963, 0.0); Value off3_68518 = element(t153963, 1.0); Value h4_68519 = element(t153963, 2.0); Value z_68520 = add(get(i_68514, NM(88), SITE(102139)), off3_68518); double m3_68521 = Jmax(({ Value t153964 = get(K_68513, NM(166), SITE(102140)); (num(t153964) / num(add(z_68520, get(K_68513, NM(257), SITE(102141))))); }), 0.05); Value P14_68522 = ({ const Value t153965[] = {K_68513, ({ const Value t153966 = K_68513; ({ const Value t153967[] = {add(get(i_68514, NM(64), SITE(102142)), u_68517), z_68520}; invoke(t153966, NM(268), SITE(102143), t153967, uint32_t(2)); }); }), add(({ const Value t153968 = K_68513; ({ const Value t153969[] = {Value(0.0), z_68520}; invoke(t153968, NM(269), SITE(102144), t153969, uint32_t(2)); }); }), Value(0.5)), Value((m3_68521 * 1.25)), get(T4_68515, NM(204), SITE(102145)), ({ const Value t153970[] = {h4_68519, Value(0.14)}; call(G.broad_1876, undefined, t153970, uint32_t(2)); })}; call(G.pen5_2079, undefined, t153965, uint32_t(6)); }); const Value t153971 = K_68513; needObject(t153971); Value c2_68523 = get(t153971, NM(110), SITE(102146)); Value q2_68524 = ({ const Value t153972 = T4_68515; ({ const Value t153973[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t153972, NM(206), SITE(102147), t153973, uint32_t(1)); }); });
if ((({ double t153979 = ({ Value t153978 = ({ const Value t153974 = P14_68522; ({ const Value t153975[] = {Value(170.0)}; invoke(t153974, NM(90), SITE(102148), t153975, uint32_t(1)); }); }); Jmax(num(t153978), num(({ const Value t153976 = P14_68522; ({ const Value t153977[] = {Value((-170.0))}; invoke(t153976, NM(90), SITE(102149), t153977, uint32_t(1)); }); }))); }); less(Value(t153979), get(get(K_68513, NM(212), SITE(102150)), NM(0), SITE(102151)), 0); }) || ({ double t153985 = ({ Value t153984 = ({ const Value t153980 = P14_68522; ({ const Value t153981[] = {Value(170.0)}; invoke(t153980, NM(90), SITE(102152), t153981, uint32_t(1)); }); }); Jmin(num(t153984), num(({ const Value t153982 = P14_68522; ({ const Value t153983[] = {Value((-170.0))}; invoke(t153982, NM(90), SITE(102153), t153983, uint32_t(1)); }); }))); }); less(Value(t153985), get(K_68513, NM(272), SITE(102154)), 1); }))) {
return undefined;
}
(void)({ const double t153986 = 0.8; set(c2_68523, NM(144), Value(t153986), SITE(102155)); t153986; });
(void)({ const Value t153987 = P14_68522; ({ const Value t153988[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_68524}; invoke(t153987, NM(461), SITE(102156), t153988, uint32_t(2)); }); });
(void)({ const Value t153989 = P14_68522; ({ const Value t153990[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_68524}; invoke(t153989, NM(211), SITE(102157), t153990, uint32_t(2)); }); });
(void)({ const Value t153991 = P14_68522; ({ const Value t153992[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_68524}; invoke(t153991, NM(212), SITE(102158), t153992, uint32_t(5)); }); });
(void)({ const Value t153993 = P14_68522; ({ const Value t153994[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t153995 = T4_68515; ({ const Value t153996[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t153995, NM(206), SITE(102159), t153996, uint32_t(1)); }); })}; invoke(t153993, NM(211), SITE(102160), t153994, uint32_t(2)); }); });
(void)({ const Value t153997 = P14_68522; ({ const Value t153998[] = {Value(20.0), Value(46.0), Value(14.0), Value(4.0), q2_68524}; invoke(t153997, NM(212), SITE(102161), t153998, uint32_t(5)); }); });
(void)({ const Value t153999 = P14_68522; ({ const Value t154000[] = {({ const Value t154001 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t154002[] = {Value(function(w11216, "", 1, {}, 2))}; invoke(t154001, NM(41), SITE(102162), t154002, uint32_t(1)); }); }), ({ const Value t154003 = K_68513; ({ const Value t154004[] = {get(K_68513, NM(204), SITE(102163)), Value(0.45)}; invoke(t154003, NM(198), SITE(102164), t154004, uint32_t(2)); }); }), Value(0.7)}; invoke(t153999, NM(213), SITE(102165), t154000, uint32_t(3)); }); });
(void)({ const Value t154005 = P14_68522; ({ const Value t154006[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t154007 = T4_68515; ({ const Value t154008[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t154007, NM(206), SITE(102166), t154008, uint32_t(1)); }); }), Value(false)}; invoke(t154005, NM(212), SITE(102167), t154006, uint32_t(6)); }); });
if (less(get(get(K_68513, NM(154), SITE(102168)), NM(189), SITE(102169)), Value(0.01), 1)) {
{ double y_68526 = 0.0;
for (; (y_68526 < 6.0); (y_68526 = (y_68526 + 1.0))) {
{ double x_68527 = 0.0;
for (; (x_68527 < 34.0); (x_68527 = (x_68527 + 1.0))) {
{
double on13_68528 = ({ Value t154015 = ({ const Value t154011 = get(K_68513, NM(154), SITE(102170)); ({ const Value t154012[] = {({ const Value t154013[] = {get(i_68514, NM(86), SITE(102171)), Value(x_68527), Value(y_68526)}; call(G.hash_29, undefined, t154013, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t154011, NM(81), SITE(102172), t154012, uint32_t(4)); }); }); (num(t154015) * (less(({ const Value t154014[] = {Value(x_68527), Value(y_68526), get(i_68514, NM(86), SITE(102173))}; call(G.hash_29, undefined, t154014, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on13_68528 > 0.02)) {
{
(void)({ const Value t154018 = ({ const Value t154016 = K_68513; ({ const Value t154017[] = {G.WARM14_2306, Value((0.9 * on13_68528))}; invoke(t154016, NM(198), SITE(102174), t154017, uint32_t(2)); }); }); set(c2_68523, NM(49), t154018, SITE(102175)); t154018; });
(void)({ const Value t154019 = c2_68523; ({ const Value t154020[] = {({ const Value t154021 = P14_68522; ({ const Value t154022[] = {Value(((-136.0) + (x_68527 * 6.6)))}; invoke(t154021, NM(90), SITE(102176), t154022, uint32_t(1)); }); }), ({ const Value t154023 = P14_68522; ({ const Value t154024[] = {Value((17.0 + (y_68526 * 4.6)))}; invoke(t154023, NM(207), SITE(102177), t154024, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t154019, NM(243), SITE(102178), t154020, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K_68513, NM(154), SITE(102179)), NM(189), SITE(102180)), Value(0.2), 1)) {
(void)({ const Value t154025[] = {K_68513, ({ const Value t154026 = P14_68522; ({ const Value t154027[] = {Value(0.0)}; invoke(t154026, NM(90), SITE(102181), t154027, uint32_t(1)); }); }), ({ const Value t154028 = P14_68522; ({ const Value t154029[] = {Value(24.0)}; invoke(t154028, NM(207), SITE(102182), t154029, uint32_t(1)); }); }), Value((150.0 * m3_68521)), G.WARM14_2306, Value((0.22 * num(get(get(K_68513, NM(154), SITE(102183)), NM(189), SITE(102184)))))}; call(G.glow2_2080, undefined, t154025, uint32_t(6)); });
}
(void)({ const double t154030 = 1.0; set(c2_68523, NM(163), Value(t154030), SITE(102185)); t154030; });
return undefined;
}
// function 78805
Value w11226(const Call& c) { (void)c;     Value y_68657 = c[0]; 
return listed({listed({Value((-17.0)), y_68657}), listed({Value((-13.0)), add(y_68657, Value(4.0))})});
}
// r 79196
Value f11260(double e_68907, Value i_68894, Box* j_68900) { Globals& G = *now_; 
return ({ const Value t155396[] = {get(i_68894, NM(86), SITE(103010)), j_68900->v, Value(e_68907)}; call(G.hash_29, undefined, t155396, uint32_t(3)); });
}
// tarpon 79712
Value w11306(const Call& c) { Globals& G = *now_; (void)c;     Value K_69284 = c[0]; Value q2_69285 = c[1]; Value T4_69286 = c[2]; 
double t_69287 = Jmod(num(({ double t156463 = (num(get(K_69284, NM(105), SITE(103668))) * 0.16); add(Value(t156463), ({ const Value t156461 = T4_69286; ({ const Value t156462[] = {Value(1.0)}; invoke(t156461, NM(108), SITE(103669), t156462, uint32_t(1)); }); })); })), 1.0); double u_69288 = (t_69287 / 0.13);
if ((u_69288 > 1.0)) {
return undefined;
}
Value z_69289 = get(q2_69285, NM(88), SITE(103670)); double m3_69290 = ({ Value t156464 = get(K_69284, NM(166), SITE(103671)); (num(t156464) / num(add(z_69289, get(K_69284, NM(257), SITE(103672))))); }); const Value t156465 = K_69284; needObject(t156465); Value c2_69291 = get(t156465, NM(110), SITE(103673)); Value x_69292 = ({ const Value t156466 = K_69284; ({ const Value t156467[] = {add(get(q2_69285, NM(64), SITE(103674)), Value((u_69288 * 2.0))), z_69289}; invoke(t156466, NM(268), SITE(103675), t156467, uint32_t(2)); }); }); Value y_69293 = ({ const Value t156468 = K_69284; ({ const Value t156469[] = {Value(0.0), z_69289}; invoke(t156468, NM(269), SITE(103676), t156469, uint32_t(2)); }); });
(void)({ const Value t156470 = c2_69291; invoke(t156470, NM(54), SITE(103677), nullptr, uint32_t(0)); });
(void)({ const Value t156471 = c2_69291; invoke(t156471, NM(141), SITE(103678), nullptr, uint32_t(0)); });
(void)({ const Value t156472 = c2_69291; ({ const Value t156473[] = {Value((num(x_69292) - 60.0)), Value((num(y_69293) - 90.0)), Value(120.0), Value(90.0)}; invoke(t156472, NM(235), SITE(103679), t156473, uint32_t(4)); }); });
(void)({ const Value t156474 = c2_69291; invoke(t156474, NM(262), SITE(103680), nullptr, uint32_t(0)); });
(void)({ const Value t156475 = c2_69291; ({ const Value t156476[] = {x_69292, Value((num(y_69293) - (((std::sin((M_PI * u_69288)) * 1.7) - 0.3) * m3_69290)))}; invoke(t156475, NM(165), SITE(103681), t156476, uint32_t(2)); }); });
(void)({ const Value t156477 = c2_69291; ({ const Value t156478[] = {Value(((-1.1) * std::cos((M_PI * u_69288))))}; invoke(t156477, NM(531), SITE(103682), t156478, uint32_t(1)); }); });
Value P14_69294 = ({ const Value t156479[] = {K_69284, Value(0.0), Value(0.0), Value(m3_69290), get(T4_69286, NM(205), SITE(103683))}; call(G.pen5_2079, undefined, t156479, uint32_t(5)); });
(void)({ const Value t156480 = P14_69294; ({ const Value t156481[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t156482 = T4_69286; ({ const Value t156483[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t156482, NM(143), SITE(103684), t156483, uint32_t(1)); }); })}; invoke(t156480, NM(461), SITE(103685), t156481, uint32_t(2)); }); });
(void)({ const Value t156484 = c2_69291; invoke(t156484, NM(61), SITE(103686), nullptr, uint32_t(0)); });
(void)({ Value t156488 = get(K_69284, NM(110), SITE(103690)); ({ const Value t156487 = ({ const Value t156485 = K_69284; ({ const Value t156486[] = {G.WHITE15_2305, Value((0.5 * num(get(get(K_69284, NM(154), SITE(103687)), NM(231), SITE(103688)))))}; invoke(t156485, NM(198), SITE(103689), t156486, uint32_t(2)); }); }); set(t156488, NM(49), t156487, SITE(103691)); t156487; }); });
(void)({ const Value t156489 = get(K_69284, NM(110), SITE(103692)); ({ const Value t156490[] = {Value((num(x_69292) - m3_69290)), Value((num(y_69293) - 1.0)), Value((2.0 * m3_69290)), Value(1.4)}; invoke(t156489, NM(243), SITE(103693), t156490, uint32_t(4)); }); });
return undefined;
}
// man4 79757
Value f11311(double a2_69322, double b_69323, Value col_69324, Value P14_69319, Value f3_69320, double m3_69318) { 
(void)({ const Value t156575 = P14_69319; ({ const Value t156576[] = {listed({listed({listed({Value(a2_69322), Value(b_69323)}), listed({Value(a2_69322), Value((b_69323 + 0.8))})})}), ({ const Value t156577[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_69320, undefined, t156577, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_69318)))}; invoke(t156575, NM(213), SITE(103750), t156576, uint32_t(3)); }); });
(void)({ const Value t156578 = P14_69319; ({ const Value t156579[] = {listed({listed({listed({Value(a2_69322), Value((b_69323 + 0.8))}), listed({Value((a2_69322 + 0.05)), Value((b_69323 + 1.4))})})}), ({ const Value t156580[] = {col_69324}; call(f3_69320, undefined, t156580, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_69318)))}; invoke(t156578, NM(213), SITE(103751), t156579, uint32_t(3)); }); });
(void)({ const Value t156581 = P14_69319; ({ const Value t156582[] = {Value((a2_69322 + 0.06)), Value((b_69323 + 1.62)), Value(0.15), ({ const Value t156583[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_69320, undefined, t156583, uint32_t(1)); }), Value(false)}; invoke(t156581, NM(215), SITE(103752), t156582, uint32_t(5)); }); });
(void)({ const Value t156584 = P14_69319; ({ const Value t156585[] = {Value((a2_69322 - 0.16)), Value((b_69323 + 1.7)), Value(0.5), Value(0.08), ({ const Value t156586[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_69320, undefined, t156586, uint32_t(1)); }), Value(false)}; invoke(t156584, NM(212), SITE(103753), t156585, uint32_t(6)); }); });
return undefined;
}
// heron 79776
Value w11313(const Call& c) { (void)c;     Value K_69332 = c[0]; Value q2_69333 = c[1]; Value T4_69334 = c[2]; 
(void)({ const Value t156609 = K_69332; ({ const Value t156610[] = {TX(8028), get(q2_69333, NM(64), SITE(103770)), get(q2_69333, NM(88), SITE(103771)), made(SHAPE(1569), {Value((less(({ const Value t156611 = T4_69334; ({ const Value t156612[] = {Value(1.0)}; invoke(t156611, NM(108), SITE(103772), t156612, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t156613 = T4_69334; ({ const Value t156614[] = {Value(2.0)}; invoke(t156613, NM(108), SITE(103773), t156614, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8029) : TX(8030))})}; invoke(t156609, NM(928), SITE(103774), t156610, uint32_t(4)); }); });
return undefined;
}
// evac 79808
Value w11316(const Call& c) { Globals& G = *now_; (void)c;     Value K_69348 = c[0]; Value q2_69349 = c[1]; Value T4_69350 = c[2]; 
Value P14_69351 = ({ const Value t156678[] = {K_69348, T4_69350}; call(G.small5_2317, undefined, t156678, uint32_t(2)); }); const Value t156679 = K_69348; needObject(t156679); Value c2_69352 = get(t156679, NM(110), SITE(103808));
(void)({ const Value t156680 = P14_69351; ({ const Value t156681[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t156682 = T4_69350; ({ const Value t156683[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t156682, NM(143), SITE(103809), t156683, uint32_t(1)); }); }), Value(1.7)}; invoke(t156680, NM(213), SITE(103810), t156681, uint32_t(3)); }); });
(void)({ const Value t156684 = P14_69351; ({ const Value t156685[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t156686 = T4_69350; ({ const Value t156687[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t156686, NM(143), SITE(103811), t156687, uint32_t(1)); }); })}; invoke(t156684, NM(212), SITE(103812), t156685, uint32_t(5)); }); });
(void)({ const Value t156688 = c2_69352; invoke(t156688, NM(141), SITE(103813), nullptr, uint32_t(0)); });
(void)({ const Value t156689 = c2_69352; ({ const Value t156690[] = {({ const Value t156691 = P14_69351; ({ const Value t156692[] = {Value(0.0)}; invoke(t156691, NM(90), SITE(103814), t156692, uint32_t(1)); }); }), ({ const Value t156693 = P14_69351; ({ const Value t156694[] = {Value(2.75)}; invoke(t156693, NM(207), SITE(103815), t156694, uint32_t(1)); }); }), Value((0.34 * num(get(P14_69351, NM(200), SITE(103816))))), Value(0.0), Value(G.TAU41_2304)}; invoke(t156689, NM(158), SITE(103817), t156690, uint32_t(5)); }); });
(void)({ const Value t156697 = ({ const Value t156695 = K_69348; ({ const Value t156696[] = {G.WHITE15_2305, Value(0.95)}; invoke(t156695, NM(198), SITE(103818), t156696, uint32_t(2)); }); }); set(c2_69352, NM(140), t156697, SITE(103819)); t156697; });
(void)({ const double t156698 = Jmax(1.0, (0.09 * num(get(P14_69351, NM(200), SITE(103820))))); set(c2_69352, NM(144), Value(t156698), SITE(103821)); t156698; });
(void)({ const Value t156699 = c2_69352; invoke(t156699, NM(145), SITE(103822), nullptr, uint32_t(0)); });
(void)({ const double t156700 = 0.9; set(c2_69352, NM(144), Value(t156700), SITE(103823)); t156700; });
(void)({ const Value t156701 = P14_69351; ({ const Value t156702[] = {TX(8032), Value(0.0), Value(2.1), Value(0.2), ({ const Value t156703 = K_69348; ({ const Value t156704[] = {G.WHITE15_2305, Value(0.95)}; invoke(t156703, NM(198), SITE(103824), t156704, uint32_t(2)); }); })}; invoke(t156701, NM(60), SITE(103825), t156702, uint32_t(5)); }); });
(void)({ const Value t156705 = P14_69351; ({ const Value t156706[] = {TX(8033), Value(0.0), Value(1.84), Value(0.22), ({ const Value t156707 = K_69348; ({ const Value t156708[] = {G.WHITE15_2305, Value(0.95)}; invoke(t156707, NM(198), SITE(103826), t156708, uint32_t(2)); }); })}; invoke(t156705, NM(60), SITE(103827), t156706, uint32_t(5)); }); });
return undefined;
}
// panther 79889
Value w11328(const Call& c) { Globals& G = *now_; (void)c;     Value K_69424 = c[0]; Value q2_69425 = c[1]; Value T4_69426 = c[2]; 
const Value t156885 = listOf(({ const Value t156881[] = {({ Value t156884 = get(K_69424, NM(105), SITE(103952)); add(t156884, Value((60.0 * num(({ const Value t156882 = T4_69426; ({ const Value t156883[] = {Value(1.0)}; invoke(t156882, NM(108), SITE(103953), t156883, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_2349, undefined, t156881, uint32_t(3)); })); Value at14_69427 = element(t156885, 0.0); Value dir_69428 = element(t156885, 1.0);
(void)({ const Value t156886 = K_69424; ({ const Value t156887[] = {TX(8041), add(get(q2_69425, NM(64), SITE(103954)), at14_69427), get(q2_69425, NM(88), SITE(103955)), made(SHAPE(1766), {dir_69428, Value((num(get(K_69424, NM(105), SITE(103956))) * 5.0)), TX(8042), Value(0.2)})}; invoke(t156886, NM(928), SITE(103957), t156887, uint32_t(4)); }); });
return undefined;
}
// fruitstand 79902
Value w11330(const Call& c) { Globals& G = *now_; (void)c;     Value K_69438 = c[0]; Value q2_69439 = c[1]; Value T4_69440 = c[2]; 
Value P14_69441 = ({ const Value t156914[] = {K_69438, T4_69440}; call(G.small5_2317, undefined, t156914, uint32_t(2)); }); Value f3_69442 = get(T4_69440, NM(143), SITE(103981)); const Value t156915 = T4_69440; needObject(t156915); Value r_69443 = get(t156915, NM(108), SITE(103982));
(void)({ const Value t156916 = T4_69440; ({ const Value t156917[] = {get(T4_69440, NM(0), SITE(103983)), get(T4_69440, NM(33), SITE(103984)), Value(3.0)}; invoke(t156916, NM(289), SITE(103985), t156917, uint32_t(3)); }); });
(void)({ const Value t156918 = P14_69441; ({ const Value t156919[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t156920[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_69442, undefined, t156920, uint32_t(1)); }), Value(1.6)}; invoke(t156918, NM(213), SITE(103986), t156919, uint32_t(3)); }); });
(void)({ const Value t156921 = P14_69441; ({ const Value t156922[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t156923[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_69442, undefined, t156923, uint32_t(1)); })}; invoke(t156921, NM(211), SITE(103987), t156922, uint32_t(2)); }); });
{ double e_69444 = 0.0;
for (; (e_69444 < 6.0); (e_69444 = (e_69444 + 1.0))) {
if (truthy(double(i32(e_69444) & i32(1.0)))) {
(void)({ const Value t156925 = P14_69441; ({ const Value t156926[] = {listed({listed({Value(((-2.9) + (e_69444 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_69444 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_69444 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_69444 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t156927[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_69442, undefined, t156927, uint32_t(1)); }), Value(false)}; invoke(t156925, NM(211), SITE(103988), t156926, uint32_t(3)); }); });
}
} }
(void)({ const Value t156928 = K_69438; ({ const Value t156929[] = {add(get(q2_69439, NM(64), SITE(103989)), Value(0.4)), add(get(q2_69439, NM(88), SITE(103990)), Value(0.6)), ({ Obj* t156930 = object(3); copyInto(t156930, ({ const Value t156931 = K_69438; ({ const Value t156932[] = {get(q2_69439, NM(92), SITE(103991))}; invoke(t156931, NM(330), SITE(103992), t156932, uint32_t(1)); }); })); t156930->put(NM(125), Value(2.0)); t156930->put(NM(126), TX(8044)); Value{t156930}; })}; invoke(t156928, NM(107), SITE(103993), t156929, uint32_t(3)); }); });
(void)({ const Value t156933 = P14_69441; ({ const Value t156934[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t156935[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_69442, undefined, t156935, uint32_t(1)); })}; invoke(t156933, NM(212), SITE(103994), t156934, uint32_t(5)); }); });
{ double e_69445 = 0.0;
for (; (e_69445 < 11.0); (e_69445 = (e_69445 + 1.0))) {
(void)({ const Value t156937 = P14_69441; ({ const Value t156938[] = {Value(((-2.05) + (e_69445 * 0.41))), Value((1.08 + (double(i32(e_69445) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t156939[] = {({ Value t156940 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t156940, Jmod(double(i32((e_69445 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_69442, undefined, t156939, uint32_t(1)); }), Value(false)}; invoke(t156937, NM(215), SITE(103995), t156938, uint32_t(5)); }); });
} }
(void)({ const Value t156941 = P14_69441; ({ const Value t156942[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t156943[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_69442, undefined, t156943, uint32_t(1)); })}; invoke(t156941, NM(212), SITE(103996), t156942, uint32_t(5)); }); });
(void)({ const Value t156944 = P14_69441; ({ const Value t156945[] = {({ Value t156947 = listed({TX(8045), TX(8046), TX(8047), TX(8048)}); element(t156947, double(i32((num(({ const Value t156946[] = {Value(1.0)}; call(r_69443, undefined, t156946, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t156948 = K_69438; ({ const Value t156949[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t156948, NM(198), SITE(103997), t156949, uint32_t(1)); }); })}; invoke(t156944, NM(60), SITE(103998), t156945, uint32_t(5)); }); });
(void)({ const Value t156950[] = {K_69438, made(SHAPE(430), {TX(1275), Value((num(get(q2_69439, NM(64), SITE(103999))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t156951 = G.COATS4_2321; element(t156951, double(i32(num(get(q2_69439, NM(92), SITE(104000)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_69439, NM(88), SITE(104001))) - 0.4)), (less(get(q2_69439, NM(88), SITE(104004)), Value(52.0), 0) ? get(get(K_69438, NM(101), SITE(104002)), NM(344), SITE(104003)) : Value(function(w11331, "", 1, {K_69438, q2_69439}, 2)))}; call(G.park_2320, undefined, t156950, uint32_t(4)); });
return undefined;
}
// function 81100
Value w11395(const Call& c) { (void)c;     Value x_69782 = c[0]; 
return listed({x_69782, Value(3.0)});
}
// function 81160
Value w11400(const Call& c) { (void)c;     Value __69836 = c[0]; Value e_69837 = c[1]; 
return listed({Value(((-176.0) + (num(e_69837) * 44.0))), Value(20.0)});
}
// manateesign 82276
Value w11511(const Call& c) { Globals& G = *now_; (void)c;     Value K_70615 = c[0]; Value q2_70616 = c[1]; Value T4_70617 = c[2]; 
Value P14_70618 = ({ const Value t160527[] = {K_70615, T4_70617}; call(G.S0_2422, undefined, t160527, uint32_t(2)); }); Value f3_70619 = get(T4_70617, NM(143), SITE(105966));
(void)({ const Value t160528 = P14_70618; ({ const Value t160529[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t160530[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_70619, undefined, t160530, uint32_t(1)); }), Value(1.7)}; invoke(t160528, NM(213), SITE(105967), t160529, uint32_t(3)); }); });
(void)({ const Value t160531 = P14_70618; ({ const Value t160532[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t160533[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_70619, undefined, t160533, uint32_t(1)); })}; invoke(t160531, NM(212), SITE(105968), t160532, uint32_t(5)); }); });
(void)({ const Value t160534 = P14_70618; ({ const Value t160535[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t160536[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_70619, undefined, t160536, uint32_t(1)); }), Value(false)}; invoke(t160534, NM(212), SITE(105969), t160535, uint32_t(6)); }); });
(void)({ const Value t160537 = P14_70618; ({ const Value t160538[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t160539[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_70619, undefined, t160539, uint32_t(1)); })}; invoke(t160537, NM(461), SITE(105970), t160538, uint32_t(2)); }); });
(void)({ const Value t160540 = P14_70618; ({ const Value t160541[] = {TX(6812), Value(0.0), Value(1.66), Value(0.46), ({ const Value t160542 = K_70615; ({ const Value t160543[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t160542, NM(198), SITE(105971), t160543, uint32_t(1)); }); })}; invoke(t160540, NM(60), SITE(105972), t160541, uint32_t(5)); }); });
if (truthy(({ const Value t160544[] = {K_70615}; call(G.day13_2385, undefined, t160544, uint32_t(1)); }))) {
(void)({ const Value t160545 = K_70615; ({ const Value t160546[] = {add(get(q2_70616, NM(64), SITE(105973)), Value(2.0)), get(q2_70616, NM(88), SITE(105974)), ({ Obj* t160547 = object(3); copyInto(t160547, ({ const Value t160548 = K_70615; ({ const Value t160549[] = {get(q2_70616, NM(92), SITE(105975))}; invoke(t160548, NM(330), SITE(105976), t160549, uint32_t(1)); }); })); t160547->put(NM(96), Value(1.0)); t160547->put(NM(10), TX(615)); Value{t160547}; })}; invoke(t160545, NM(107), SITE(105977), t160546, uint32_t(3)); }); });
}
return undefined;
}
// storks 82304
Value w11515(const Call& c) { Globals& G = *now_; (void)c;     Value K_70641 = c[0]; Value q2_70642 = c[1]; Value T4_70643 = c[2]; 
Value f3_70644 = get(T4_70643, NM(143), SITE(106000)); double n3_70645 = (3.0 + double(i32((num(({ const Value t160584 = T4_70643; ({ const Value t160585[] = {Value(1.0)}; invoke(t160584, NM(108), SITE(106001), t160585, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_70646 = 0.0;
for (; (e_70646 < n3_70645); (e_70646 = (e_70646 + 1.0))) {
{
Value X_70647 = ({ Value t160590 = ({ Value t160587 = get(q2_70642, NM(64), SITE(106002)); add(t160587, Value(((e_70646 - (n3_70645 / 2.0)) * 2.1))); }); add(t160590, ({ const Value t160588 = T4_70643; ({ const Value t160589[] = {Value((e_70646 + 5.0))}; invoke(t160588, NM(108), SITE(106003), t160589, uint32_t(1)); }); })); }); Value z_70648 = ({ Value t160591 = get(q2_70642, NM(88), SITE(106004)); add(t160591, Value((Jmod(e_70646, 3.0) * 1.2))); }); const Value t160593 = listOf(({ const Value t160592[] = {K_70641, X_70647, z_70648}; call(G.foot4_2121, undefined, t160592, uint32_t(3)); })); Value x_70649 = element(t160593, 0.0); Value y_70650 = element(t160593, 1.0); Value m3_70651 = element(t160593, 2.0); double d_70652 = (less(({ const Value t160594 = T4_70643; ({ const Value t160595[] = {Value((e_70646 + 10.0))}; invoke(t160594, NM(108), SITE(106005), t160595, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_70653 = ({ const Value t160596[] = {K_70641, x_70649, y_70650, m3_70651, get(T4_70643, NM(205), SITE(106006)), Value(d_70652)}; call(G.pen5_2079, undefined, t160596, uint32_t(6)); }); bool dip2_70654 = (std::sin(({ double t160597 = (num(get(K_70641, NM(105), SITE(106007))) * 0.5); (t160597 + (e_70646 * 2.0)); })) > 0.0);
(void)({ const double t160598 = 0.8; set(get(K_70641, NM(110), SITE(106008)), NM(144), Value(t160598), SITE(106009)); t160598; });
(void)({ const Value t160599 = P14_70653; ({ const Value t160600[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t160601[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_70644, undefined, t160601, uint32_t(1)); }), Value(1.1)}; invoke(t160599, NM(213), SITE(106010), t160600, uint32_t(3)); }); });
(void)({ const Value t160602 = P14_70653; ({ const Value t160603[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t160604[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_70644, undefined, t160604, uint32_t(1)); })}; invoke(t160602, NM(461), SITE(106011), t160603, uint32_t(2)); }); });
(void)({ const Value t160605 = P14_70653; ({ const Value t160606[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t160607[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_70644, undefined, t160607, uint32_t(1)); }), Value(false)}; invoke(t160605, NM(211), SITE(106012), t160606, uint32_t(3)); }); });
if (dip2_70654) {
{
(void)({ const Value t160608 = P14_70653; ({ const Value t160609[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t160610[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_70644, undefined, t160610, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_70651))))}; invoke(t160608, NM(213), SITE(106013), t160609, uint32_t(3)); }); });
(void)({ const Value t160611 = P14_70653; ({ const Value t160612[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t160613[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_70644, undefined, t160613, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_70651))))}; invoke(t160611, NM(213), SITE(106014), t160612, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t160614 = P14_70653; ({ const Value t160615[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t160616[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_70644, undefined, t160616, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_70651))))}; invoke(t160614, NM(213), SITE(106015), t160615, uint32_t(3)); }); });
(void)({ const Value t160617 = P14_70653; ({ const Value t160618[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t160619[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_70644, undefined, t160619, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_70651))))}; invoke(t160617, NM(213), SITE(106016), t160618, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 82407
Value w11526(const Call& c) { (void)c;     Value __70727 = c[0]; Value e_70728 = c[1]; 
return listed({Value(((-2.2) + (num(e_70728) * 0.2))), Value((truthy(double(i32(num(e_70728)) & i32(1.0))) ? 2.26 : 2.42))});
}
// function 83006
Value w11590(const Call& c) { (void)c;     Value q2_70999 = c[0]; 
return Value((!equal(element(q2_70999, 0.0), TX(8123)) && !equal(element(q2_70999, 0.0), TX(1012))));
}
// step2 84395
Value w11701(const Call& c) { (void)c;     Value q2_71323 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_71323)) / std::log(1.22)) - 0.02))));
}
// tree 84708
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71521 = c[0]; Value w_71522 = c[1]; Value h4_71523 = c[2]; Value sd_71524 = c[3]; 
double k_71526 = Jmod(num(sd_71524), 3.0); Value tr_71527 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t162349 = B12_71521; ({ const Value t162350[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f11734(1.0, sd_71524)) - 0.5)) * num(w_71522))), Value((num(h4_71523) * 0.5))})}), tr_71527, Value((num(h4_71523) * 0.045))}; invoke(t162349, NM(204), SITE(107046), t162350, uint32_t(3)); }); });
if ((k_71526 == 2.0)) {
{
{ double i_71529 = 0.0;
for (; (i_71529 < 7.0); (i_71529 = (i_71529 + 1.0))) {
{
double y_71530 = (num(h4_71523) * (0.2 + (0.11 * i_71529))); double W8_71531 = ({ double t162352 = (num(w_71522) * 0.42); (t162352 * (1.0 - (i_71529 / 8.0))); });
(void)({ const Value t162353 = B12_71521; ({ const Value t162354[] = {listed({listed({Value((-W8_71531)), Value(y_71530)}), listed({Value(((-W8_71531) * 0.3)), Value((y_71530 + (num(h4_71523) * 0.2)))}), listed({Value((W8_71531 * 0.3)), Value((y_71530 + (num(h4_71523) * 0.2)))}), listed({Value(W8_71531), Value(y_71530)})}), element(G.LEAFS_2526, 2.0), Value(0.16)}; invoke(t162353, NM(211), SITE(107047), t162354, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t162355(listed({Value((-0.2)), Value(0.22)})); t162355.next();) { Value x_71532 = t162355.now();
(void)({ const Value t162356 = B12_71521; ({ const Value t162357[] = {listed({listed({Value(0.0), Value((num(h4_71523) * 0.34))}), listed({Value((num(x_71532) * num(w_71522))), Value((num(h4_71523) * 0.6))})}), tr_71527, Value((num(h4_71523) * 0.025))}; invoke(t162356, NM(204), SITE(107048), t162357, uint32_t(3)); }); });
}
{ double e_71533 = 0.0;
for (; (e_71533 < 3.0); (e_71533 = (e_71533 + 1.0))) {
{
Value c2_71534 = get(B12_71521, NM(110), SITE(107049));
(void)({ const Value t162359 = c2_71534; invoke(t162359, NM(141), SITE(107050), nullptr, uint32_t(0)); });
{ double i_71535 = 0.0;
for (; (i_71535 < 9.0); (i_71535 = (i_71535 + 1.0))) {
{
double a2_71536 = ({ double t162361 = (i_71535 / 9.0); (t162361 * G.TAU44_2516); }); double R3_71537 = (num(w_71522) * (0.13 + (0.07 * num(f11734(({ double t162362 = i_71535; (t162362 + (e_71533 * 9.0)); }), sd_71524))))); double X_71538 = ({ double t162364 = ({ double t162363 = (std::cos(a2_71536) * num(w_71522)); (t162363 * (0.27 - (0.06 * e_71533))); }); (t162364 + (((e_71533 - 1.0) * 0.04) * num(w_71522))); }); double Y_71539 = ({ double t162366 = (num(h4_71523) * (0.66 + (0.03 * e_71533))); (t162366 + ({ double t162365 = (std::sin(a2_71536) * num(h4_71523)); (t162365 * (0.19 - (0.05 * e_71533))); })); });
(void)({ const Value t162367 = c2_71534; ({ const Value t162368[] = {Value((X_71538 + R3_71537)), Value(Y_71539)}; invoke(t162367, NM(148), SITE(107051), t162368, uint32_t(2)); }); });
(void)({ const Value t162369 = c2_71534; ({ const Value t162370[] = {Value(X_71538), Value(Y_71539), Value(R3_71537), Value(0.0), Value(G.TAU44_2516)}; invoke(t162369, NM(158), SITE(107052), t162370, uint32_t(5)); }); });
}
} }
(void)({ const Value t162375 = ({ const Value t162371 = B12_71521; ({ const Value t162372[] = {({ const Value t162373[] = {({ Value t162374 = G.LEAFS_2526; element(t162374, double(i32(num(add(sd_71524, Value(k_71526)))) & i32(3.0))); }), (truthy(e_71533) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_71533) ? (0.1 * e_71533) : 0.3))}; call(G.mixc2_2519, undefined, t162373, uint32_t(3)); })}; invoke(t162371, NM(529), SITE(107053), t162372, uint32_t(1)); }); }); set(c2_71534, NM(49), t162375, SITE(107054)); t162375; });
(void)({ const Value t162376 = c2_71534; invoke(t162376, NM(143), SITE(107055), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// sport 84916
Value w11757(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71679 = c[0]; Value w_71680 = c[1]; Value h4_71681 = c[2]; Value sd_71682 = c[3]; Value n3_71683 = c[4]; 
double t_71684 = Jmod((Jmod(num(n3_71683), 5.0) + 5.0), 5.0); double H6_71685 = Jmin(num(h4_71681), 10.0); Value st4_71686 = ({ Value t162668 = G.STONE3_2527; element(t162668, Jmod(num(sd_71682), 5.0)); }); double u_71687 = Jmod((Jmod(std::floor((num(n3_71683) / 5.0)), 3.0) + 3.0), 3.0); Value col_71688 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_71684 + (u_71687 * (truthy(t_71684) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t162669 = B12_71679; ({ const Value t162670[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_71685), st4_71686}; invoke(t162669, NM(212), SITE(107176), t162670, uint32_t(5)); }); });
(void)({ const Value t162671 = B12_71679; ({ const Value t162672[] = {listed({listed({Value((-7.2)), Value(H6_71685)}), listed({Value((-7.2)), Value((H6_71685 + 0.8))}), listed({Value(0.0), Value((H6_71685 + 2.0)), Value(7.2), Value((H6_71685 + 0.8))}), listed({Value(7.2), Value(H6_71685)})}), col_71688}; invoke(t162671, NM(211), SITE(107177), t162672, uint32_t(2)); }); });
(void)({ const Value t162673 = B12_71679; ({ const Value t162674[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H6_71685 - 2.2)), ({ const Value t162675 = B12_71679; ({ const Value t162676[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t162675, NM(81), SITE(107178), t162676, uint32_t(3)); }); }), Value(0.7)}; invoke(t162673, NM(212), SITE(107179), t162674, uint32_t(6)); }); });
Value F6_71689 = (truthy(get(B12_71679, NM(97), SITE(107180))) ? ({ const Value t162677[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css3_2545, undefined, t162677, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_71684 == 0.0)) {
{
(void)({ const Value t162678 = B12_71679; ({ const Value t162679[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t162680[] = {B12_71679, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim_2546, undefined, t162680, uint32_t(3)); }), Value(0.4)}; invoke(t162678, NM(212), SITE(107181), t162679, uint32_t(6)); }); });
for (Walk t162681(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t162681.next();) { Value x_71694 = t162681.now();
{
(void)({ const Value t162682 = B12_71679; ({ const Value t162683[] = {x_71694, Value(2.0), Value(0.15), F6_71689}; invoke(t162682, NM(215), SITE(107182), t162683, uint32_t(4)); }); });
(void)({ const Value t162684 = B12_71679; ({ const Value t162685[] = {listed({listed({Value((num(x_71694) - 0.2)), Value(1.95)}), listed({Value((num(x_71694) - 0.7)), Value(2.3)})}), F6_71689, Value(0.1)}; invoke(t162684, NM(204), SITE(107183), t162685, uint32_t(3)); }); });
}
}
(void)({ const Value t162686 = B12_71679; ({ const Value t162687[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t162686, NM(204), SITE(107184), t162687, uint32_t(3)); }); });
(void)({ const Value t162688 = B12_71679; ({ const Value t162689[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE17_2540}; invoke(t162688, NM(212), SITE(107185), t162689, uint32_t(5)); }); });
(void)f11758(Value(4.4), Value(4.75), 1.0, B12_71679, F6_71689);
}
} else {
if ((t_71684 == 1.0)) {
{
{ double i_71695 = 0.0;
for (; (i_71695 < 40.0); (i_71695 = (i_71695 + 1.0))) {
(void)({ const Value t162691 = B12_71679; ({ const Value t162692[] = {Value(((-6.2) + (12.4 * num(({ const Value t162693[] = {sd_71682, Value(i_71695)}; call(G.hash_29, undefined, t162693, uint32_t(2)); }))))), Value((1.0 + ((H6_71685 - 3.0) * num(({ const Value t162694[] = {sd_71682, Value(i_71695), Value(2.0)}; call(G.hash_29, undefined, t162694, uint32_t(3)); }))))), Value(0.12), ({ Value t162695 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t162695, double(i32(i_71695) & i32(3.0))); })}; invoke(t162691, NM(215), SITE(107186), t162692, uint32_t(4)); }); });
} }
for (Walk t162696(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t162696.next();) { const Value t162697 = listOf(t162696.now()); Value x_71696 = element(t162697, 0.0); Value y_71697 = element(t162697, 1.0);
{
(void)f11758(x_71696, y_71697, 1.0, B12_71679, F6_71689);
(void)({ const Value t162698 = B12_71679; ({ const Value t162699[] = {listed({listed({x_71696, add(y_71697, Value(1.2))}), listed({add(x_71696, Value(0.1)), Value((H6_71685 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t162698, NM(204), SITE(107187), t162699, uint32_t(3)); }); });
}
}
}
} else {
if ((t_71684 == 2.0)) {
{
for (Walk t162700(listed({Value((-5.6)), Value(4.0)})); t162700.next();) { Value x_71698 = t162700.now();
{
(void)({ const Value t162701 = B12_71679; ({ const Value t162702[] = {listed({listed({x_71698, Value(0.8)}), listed({x_71698, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t162701, NM(204), SITE(107188), t162702, uint32_t(3)); }); });
(void)({ const Value t162703 = B12_71679; ({ const Value t162704[] = {add(x_71698, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE17_2540, Value(0.5)}; invoke(t162703, NM(212), SITE(107189), t162704, uint32_t(6)); }); });
}
}
(void)f11758(Value((-2.8)), Value(2.6), 1.0, B12_71679, F6_71689);
(void)f11758(Value((-0.4)), Value(0.8), MISSING, B12_71679, F6_71689);
(void)f11758(Value(2.0), Value(1.4), 1.0, B12_71679, F6_71689);
(void)({ const Value t162705 = B12_71679; ({ const Value t162706[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t162705, NM(215), SITE(107190), t162706, uint32_t(4)); }); });
}
} else {
if ((t_71684 == 3.0)) {
{
for (Walk t162707(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t162707.next();) { Value x_71699 = t162707.now();
{
(void)f11758(x_71699, Value(0.8), 1.0, B12_71679, F6_71689);
(void)({ const Value t162708 = B12_71679; ({ const Value t162709[] = {listed({listed({Value((num(x_71699) - 0.5)), Value(0.85)}), listed({add(x_71699, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t162708, NM(204), SITE(107191), t162709, uint32_t(3)); }); });
(void)({ const Value t162710 = B12_71679; ({ const Value t162711[] = {listed({listed({add(x_71699, Value(0.9)), Value(1.0)}), listed({add(x_71699, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t162710, NM(204), SITE(107192), t162711, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t162712 = B12_71679; ({ const Value t162713[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t162712, NM(204), SITE(107193), t162713, uint32_t(3)); }); });
for (Walk t162714(listed({Value((-3.0)), Value(3.2)})); t162714.next();) { Value x_71700 = t162714.now();
(void)f11758(x_71700, Value(0.8), 1.0, B12_71679, F6_71689);
}
(void)({ const Value t162715 = B12_71679; ({ const Value t162716[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t162715, NM(204), SITE(107194), t162716, uint32_t(3)); }); });
}
}
}
}
}
{ double x_71701 = (-6.6);
for (; (x_71701 < 6.8); (void)(x_71701 = (x_71701 + 2.2))) {
(void)({ const Value t162718 = B12_71679; ({ const Value t162719[] = {listed({listed({Value(x_71701), Value(0.8)}), listed({Value(x_71701), Value((H6_71685 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t162718, NM(204), SITE(107195), t162719, uint32_t(3)); }); });
} }
(void)({ const Value t162720 = B12_71679; ({ const Value t162721[] = {Value((-3.4)), Value((H6_71685 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B12_71679, NM(97), SITE(107197))) ? ({ const Value t162722[] = {({ const Value t162723 = col_71688; ({ const Value t162724[] = {Value(function(w11759, "", 1, {}, 2))}; invoke(t162723, NM(41), SITE(107196), t162724, uint32_t(1)); }); })}; call(G.css3_2545, undefined, t162722, uint32_t(1)); }) : col_71688), Value(0.4)}; invoke(t162720, NM(212), SITE(107198), t162721, uint32_t(6)); }); });
(void)({ const Value t162725 = B12_71679; ({ const Value t162726[] = {element(element(G.HALLS_2556, u_71687), t_71684), Value(0.0), Value((H6_71685 - 1.05)), Value(0.66), G.WHITE17_2540}; invoke(t162725, NM(60), SITE(107199), t162726, uint32_t(5)); }); });
(void)({ const Value t162727[] = {B12_71679, Value(5.3), Value(1.3), Value(2.3), col_71688}; call(G.door2_2548, undefined, t162727, uint32_t(5)); });
return undefined;
}
// chess 85020
Value w11770(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71734 = c[0]; 
(void)({ const Value t162808 = B12_71734; ({ const Value t162809[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_2527, 2.0)}; invoke(t162808, NM(212), SITE(107230), t162809, uint32_t(5)); }); });
(void)({ const Value t162810 = B12_71734; ({ const Value t162811[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_2527, 1.0)}; invoke(t162810, NM(212), SITE(107231), t162811, uint32_t(5)); }); });
{ double i_71735 = 0.0;
for (; (i_71735 < 6.0); (i_71735 = (i_71735 + 1.0))) {
(void)({ const Value t162813 = B12_71734; ({ const Value t162814[] = {Value(((-0.38) + (i_71735 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_71735, 3.0)))), ((i_71735 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t162813, NM(212), SITE(107232), t162814, uint32_t(6)); }); });
} }
for (Walk t162815(listed({Value((-1.0)), Value(1.0)})); t162815.next();) { Value s2_71736 = t162815.now();
(void)({ const Value t162816 = B12_71734; ({ const Value t162817[] = {Value(((num(s2_71736) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_2527, 1.0)}; invoke(t162816, NM(212), SITE(107233), t162817, uint32_t(5)); }); });
}
return undefined;
}
// BENCH 86019
Value w11865(const Call& c) { (void)c;     Value B12_72058 = c[0]; 
(void)({ const Value t163554 = B12_72058; ({ const Value t163555[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t163554, NM(212), SITE(107732), t163555, uint32_t(5)); }); });
(void)({ const Value t163556 = B12_72058; ({ const Value t163557[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t163556, NM(212), SITE(107733), t163557, uint32_t(5)); }); });
(void)({ const Value t163558 = B12_72058; ({ const Value t163559[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t163558, NM(204), SITE(107734), t163559, uint32_t(3)); }); });
(void)({ const Value t163560 = B12_72058; ({ const Value t163561[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t163560, NM(204), SITE(107735), t163561, uint32_t(3)); }); });
return undefined;
}
// lockFolk 88385
Value w11957(const Call& c) { (void)c;     Value q2_72356 = c[0]; 
Value l_72357 = Value(array());
{ Box* i_72358 = box(Value(0.0));
for (bool t164182 = false;; t164182 = true) { if (t164182) { i_72358 = box(i_72358->v); (i_72358->v = Value((num(i_72358->v) + 1.0)));
 } if (!({ Value t164183 = i_72358->v; less(t164183, get(q2_72356, NM(1566), SITE(108080)), 0); })) break;
(void)({ const Value t164184 = f3210(q2_72356, num(i_72358->v)); ({ const Value t164185[] = {Value(function(w11958, "", 2, {l_72357, Value(reinterpret_cast<uint64_t>(i_72358), 0)}, 2))}; invoke(t164184, NM(12), SITE(108081), t164185, uint32_t(1)); }); });
} }
return l_72357;
}
// function 88392
Value w11963(const Call& c) { (void)c;   const double k_72367 = num(c.fn->held_()[0]); const Value B12_72364 = c.fn->held_()[1];  Value q2_72368 = c[0]; 
return listed({Value((num(element(q2_72368, 0.0)) * k_72367)), Value((num(element(q2_72368, 1.0)) * k_72367)), Value(({ Value t164197 = element(q2_72368, 2.0); (num(t164197) * (k_72367 + (0.06 * num(get(B12_72364, NM(97), SITE(108089)))))); }))});
}
// x 88584
double f11978(double q2_72501, double d_72492) { 
return (q2_72501 * d_72492);
}
// surveyor 88728
Value w11984(const Call& c) { Globals& G = *now_; (void)c;     Value K_72554 = c[0]; Value q2_72555 = c[1]; Value T4_72556 = c[2]; 
Value P14_72557 = ({ const Value t164785[] = {K_72554, T4_72556}; call(G.small7_2738, undefined, t164785, uint32_t(2)); });
(void)({ const Value t164786 = P14_72557; ({ const Value t164787[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t164786, NM(213), SITE(108465), t164787, uint32_t(3)); }); });
(void)({ const Value t164788 = P14_72557; ({ const Value t164789[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t164790 = T4_72556; ({ const Value t164791[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t164790, NM(143), SITE(108466), t164791, uint32_t(1)); }); })}; invoke(t164788, NM(212), SITE(108467), t164789, uint32_t(5)); }); });
(void)({ const Value t164792[] = {K_72554, Value((num(get(q2_72555, NM(64), SITE(108468))) - 0.9)), get(q2_72555, NM(88), SITE(108469)), made(SHAPE(1822), {Value(1.0), TX(616), ({ Value t164793 = G.HUE_2746; element(t164793, double(i32(num(get(q2_72555, NM(92), SITE(108470)))) & i32(3.0))); })})}; call(G.who_2747, undefined, t164792, uint32_t(4)); });
(void)({ const Value t164794[] = {K_72554, add(get(q2_72555, NM(64), SITE(108471)), Value(13.0)), get(q2_72555, NM(88), SITE(108472)), made(SHAPE(1823), {Value((-1.0)), ({ Value t164795 = G.HUE_2746; element(t164795, double(i32(num(add(get(q2_72555, NM(92), SITE(108473)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_2747, undefined, t164794, uint32_t(4)); });
(void)({ const Value t164796 = P14_72557; ({ const Value t164797[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t164798 = T4_72556; ({ const Value t164799[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t164798, NM(143), SITE(108474), t164799, uint32_t(1)); }); }), Value(1.6)}; invoke(t164796, NM(213), SITE(108475), t164797, uint32_t(3)); }); });
return undefined;
}
// f3 89685
Value f12044(Value q2_72869, Value T4_72867) { 
return ({ const Value t165664 = T4_72867; ({ const Value t165665[] = {q2_72869}; invoke(t165664, NM(206), SITE(108967), t165665, uint32_t(1)); }); });
}
Value w12044(const Call& c) { (void)c; const Value T4_72867 = c.fn->held_()[0]; return Value(f12044(c[0], T4_72867)); }
// function 90874
Value w12173(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_73580 = c.fn->held_()[0]; const Value n3_73578 = c.fn->held_()[1]; const Value wide4_73579 = c.fn->held_()[2]; const Value lay2_73584 = c.fn->held_()[3]; const Value high4_73581 = c.fn->held_()[4]; const Value rx_73582 = c.fn->held_()[5]; const Value ry_73583 = c.fn->held_()[6];  Value s2_73585 = c[0]; 
Value fork2_73586 = add(low9_73580, Value(0.06)); Value m3_73587 = listed({({ const Value t167256[] = {Value(0.0), Value(0.0), Value(0.0), fork2_73586, Value(0.03), Value(0.022)}; call(G.stick3_2090, undefined, t167256, uint32_t(6)); })}); Value bark2_73588 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork2_73586}), listed({Value((-0.008)), add(fork2_73586, Value(0.1))}), listed({Value(0.008), add(fork2_73586, Value(0.1))}), listed({Value(0.022), fork2_73586}), listed({Value(0.034), Value(0.0)})});
{ double i_73591 = 0.0;
for (; less(Value(i_73591), n3_73578, 0); (i_73591 = (i_73591 + 1.0))) {
{
Value a2_73592 = add(Value((i_73591 * 2.4)), s2_73585); double q2_73593 = std::sqrt(((i_73591 + 0.5) / num(n3_73578))); double x_73594 = ({ double t167258 = ((std::cos(num(a2_73592)) * num(wide4_73579)) * q2_73593); (t167258 * (truthy(lay2_73584) ? 1.0 : 0.92)); }); Value y_73595 = ({ const Value t167259[] = {add(low9_73580, Value(0.1)), high4_73581, Value((0.5 + ((0.5 * std::sin(num(a2_73592))) * q2_73593)))}; call(G.mix_26, undefined, t167259, uint32_t(3)); });
(void)({ const Value t167260 = m3_73587; ({ const Value t167261[] = {({ const Value t167262[] = {Value(({ double t167263 = (num(s2_73585) * 13.0); (t167263 + i_73591); })), Value(x_73594), y_73595, Value((num(rx_73582) * (0.8 + (0.5 * num(({ const Value t167264[] = {s2_73585, Value(i_73591)}; call(G.hash_29, undefined, t167264, uint32_t(2)); })))))), Value((num(ry_73583) * (0.8 + (0.5 * num(({ const Value t167265[] = {s2_73585, Value(i_73591), Value(2.0)}; call(G.hash_29, undefined, t167265, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_2093, undefined, t167262, uint32_t(7)); })}; invoke(t167260, NM(5), SITE(109856), t167261, uint32_t(1)); }); });
}
} }
{ double i_73596 = 0.0;
for (; (i_73596 < 5.0); (i_73596 = (i_73596 + 1.0))) {
{
double x_73597 = (((((i_73596 / 4.0) * 2.0) - 1.0) * num(wide4_73579)) * 0.62);
(void)({ const Value t167267 = m3_73587; ({ const Value t167268[] = {({ const Value t167269[] = {Value(0.0), Value((num(low9_73580) * 0.8)), Value(x_73597), ({ const Value t167270[] = {low9_73580, high4_73581, Value(0.5)}; call(G.mix_26, undefined, t167270, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_2090, undefined, t167269, uint32_t(6)); })}; invoke(t167267, NM(5), SITE(109857), t167268, uint32_t(1)); }); });
}
} }
Value g_73589 = ({ const Value t167271[] = {m3_73587}; call(G.many3_2089, undefined, t167271, uint32_t(1)); }); Value f3_73590 = Value(array());
{ double i_73598 = 0.0;
for (; (i_73598 <= 14.0); (i_73598 = (i_73598 + 1.0))) {
{
double a2_73599 = ((-0.25) + (((M_PI + 0.5) * i_73598) / 14.0));
(void)({ const Value t167273 = f3_73590; ({ const Value t167274[] = {listed({Value(({ double t167276 = (std::cos(a2_73599) * num(add(wide4_73579, Value((num(rx_73582) * 0.6))))); (t167276 * (1.0 - (0.1 * num(({ const Value t167275[] = {s2_73585, Value(i_73598), Value(5.0)}; call(G.hash_29, undefined, t167275, uint32_t(3)); }))))); })), Value(({ double t167279 = (num(add(low9_73580, high4_73581)) / 2.0); (t167279 + ({ double t167278 = (std::sin(a2_73599) * num(add(Value(((num(high4_73581) - num(low9_73580)) / 2.0)), ry_73583))); (t167278 * (1.0 - (0.08 * num(({ const Value t167277[] = {s2_73585, Value(i_73598), Value(6.0)}; call(G.hash_29, undefined, t167277, uint32_t(3)); }))))); })); }))})}; invoke(t167273, NM(5), SITE(109858), t167274, uint32_t(1)); }); });
}
} }
(void)({ const Value t167280 = bark2_73588; set(g_73589, NM(195), t167280, SITE(109859)); t167280; });
(void)({ const double t167281 = 22.0; set(g_73589, NM(1403), Value(t167281), SITE(109860)); t167281; });
(void)({ const Value t167283 = ({ Arr* t167282 = array(5); t167282->push(listed({Value(0.025), Value(0.0)})); t167282->push(listed({Value(0.02), low9_73580})); spread(t167282, f3_73590); t167282->push(listed({Value((-0.02)), low9_73580})); t167282->push(listed({Value((-0.025)), Value(0.0)})); Value{t167282}; }); set(g_73589, NM(312), t167283, SITE(109861)); t167283; });
return g_73589;
}
// twigs 90900
Value w12174(const Call& c) { (void)c;     Value wide4_73600 = c[0]; Value low9_73601 = c[1]; Value rise_73602 = c[2]; 
return Value(function(w12175, "", 1, {rise_73602, wide4_73600, low9_73601}, 2));
}
// at14 91015
Value w12192(const Call& c) { (void)c;   const Value P14_73687 = c.fn->held_()[0]; const Value a2_73688 = c.fn->held_()[1]; const Value h4_73689 = c.fn->held_()[2]; const Value w_73694 = c.fn->held_()[3]; const Value y02_73693 = c.fn->held_()[4];  const Value t167467 = listOf(c[0]); Value x_73701 = element(t167467, 0.0); Value y_73702 = element(t167467, 1.0); 
return listed({({ const Value t167468 = P14_73687; ({ const Value t167469[] = {add(a2_73688, Value(((num(x_73701) * num(h4_73689)) * num(w_73694))))}; invoke(t167468, NM(90), SITE(109918), t167469, uint32_t(1)); }); }), ({ const Value t167470 = P14_73687; ({ const Value t167471[] = {add(y02_73693, Value((num(y_73702) * num(h4_73689))))}; invoke(t167470, NM(207), SITE(109919), t167471, uint32_t(1)); }); })});
}
// nightTex 91585
Value w12220(const Call& c) { Globals& G = *now_; (void)c;     Value K_73855 = c[0]; Value px3_73856 = c[1]; Value a2_73857 = c[2]; Value b_73858 = c[3]; Value d_73859 = c[4]; 
double key7_73860 = ({ Value t167712 = add(Value(({ double t167711 = ({ double t167710 = (num(px3_73856) * 1000.0); (t167710 + (num(a2_73857) * 100.0)); }); (t167711 + (num(b_73858) * 10.0)); })), d_73859); (num(t167712) * (equal(get(get(K_73855, NM(110), SITE(110057)), NM(286), SITE(110058)), Value(true)) ? (-1.0) : 1.0)); });
Value t_73861 = ({ const Value t167713 = G.NIGHT_2869; ({ const Value t167714[] = {Value(key7_73860)}; invoke(t167713, NM(159), SITE(110059), t167714, uint32_t(1)); }); });
if (({ Value t167715 = t_73861; !equal(t167715, ({ 0.0; undefined; })); })) {
return t_73861;
}
Value o_73862 = ({ const Value t167716[] = {Value((16.0 * num(px3_73856))), Value((32.0 * num(px3_73856)))}; call(G.can3_2866, undefined, t167716, uint32_t(2)); }); Value g_73863 = ({ Value t167718; t167718 = ({ const Value t167719 = o_73862; if (t167719.none()) goto L167717; const Value t167720 = get(t167719, NM(605), SITE(110060)); if (t167720.none()) goto L167717; ({ const Value t167721[] = {TX(311)}; call(t167720, t167719, t167721, uint32_t(1)); }); }); L167717: t167718; });
if ((!truthy(g_73863) || !truthy(get(get(K_73855, NM(110), SITE(110061)), NM(2831), SITE(110062))))) {
return null;
}

{ double e_73868 = 0.0;
for (; (e_73868 < 32.0); (e_73868 = (e_73868 + 1.0))) {
{ double k_73869 = 0.0;
for (; (k_73869 < 16.0); (k_73869 = (k_73869 + 1.0))) {
{
Value v_73870 = ({ double t167724 = e_73868; f12221(t167724, k_73869, 1.0); }); Value al_73871 = (less(v_73870, Value(0.3), 0) ? a2_73857 : (less(v_73870, Value(0.62), 0) ? b_73858 : (less(v_73870, Value(0.74), 0) ? d_73859 : Value(0.0)))); Value u_73872 = ({ double t167725 = e_73868; f12221(t167725, k_73869, 3.0); }); Value col_73873 = (less(v_73870, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_73872)))), Value(110.0)}) : (less(u_73872, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_73872, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row7_73874 = ((less(v_73870, Value(0.3), 3) && less(v_73870, Value(0.62), 0)) && less(f12221(e_73868, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t167729 = (truthy(al_73871) ? glue({TX(75), ({ const Value t167726 = col_73873; ({ const Value t167727[] = {Value(function(w12222, "", 1, {}, 2))}; invoke(t167726, NM(41), SITE(110063), t167727, uint32_t(1)); }); }), TX(25), Value((((0.6 + (0.4 * num(({ double t167728 = e_73868; f12221(t167728, k_73869, 4.0); })))) * num(al_73871)) / 6.0)), TX(76)}) : TX(8286)); set(g_73863, NM(49), t167729, SITE(110064)); t167729; });
(void)({ const Value t167730 = g_73863; ({ const Value t167731[] = {Value(({ double t167732 = (k_73869 * num(px3_73856)); (t167732 + (row7_73874 ? 0.0 : (num(px3_73856) * 0.14))); })), Value(({ double t167733 = (e_73868 * num(px3_73856)); (t167733 + (num(px3_73856) * 0.24)); })), (row7_73874 ? px3_73856 : Value((num(px3_73856) * 0.72))), Value((num(px3_73856) * 0.56))}; invoke(t167730, NM(243), SITE(110065), t167731, uint32_t(4)); }); });
}
} }
} }
(void)(t_73861 = ({ const Value t167734 = get(K_73855, NM(110), SITE(110066)); ({ const Value t167735[] = {o_73862, TX(6953)}; invoke(t167734, NM(2831), SITE(110067), t167735, uint32_t(2)); }); }));
(void)({ const Value t167736 = G.NIGHT_2869; ({ const Value t167737[] = {Value(key7_73860), t_73861}; invoke(t167736, NM(162), SITE(110068), t167737, uint32_t(2)); }); });
if (less(get(G.NIGHT_2869, NM(160), SITE(110069)), Value(70.0), 1)) {
(void)({ const Value t167738 = G.NIGHT_2869; ({ const Value t167739[] = {get(({ const Value t167741 = ({ const Value t167740 = G.NIGHT_2869; invoke(t167740, NM(421), SITE(110070), nullptr, uint32_t(0)); }); invoke(t167741, NM(474), SITE(110071), nullptr, uint32_t(0)); }), NM(475), SITE(110072))}; invoke(t167738, NM(476), SITE(110073), t167739, uint32_t(1)); }); });
}
return t_73861;
}
// function 92183
Value w12245(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73947 = c.fn->held_()[0]; const Value P14_73948 = c.fn->held_()[1]; const Value G15_73951 = c.fn->held_()[2]; const double n3_73954 = num(c.fn->held_()[3]); const Value X_73952 = c.fn->held_()[4];   
return ({ const Value t167827[] = {K_73947, P14_73948, Value((num(G15_73951) * 0.5)), Value((num(G15_73951) * 0.5)), Value((n3_73954 + 1.0)), X_73952}; call(G.townhouse2_2887, undefined, t167827, uint32_t(6)); });
}
// storehouse 92955
Value w12265(const Call& c) { Globals& G = *now_; (void)c;     Value K_74056 = c[0]; Value P14_74057 = c[1]; Value a2_74058 = c[2]; Value w_74059 = c[3]; Value s2_74060 = c[4]; 
Value f3_74061 = ({ const Value t167968[] = {K_74056}; call(G.near6_2076, undefined, t167968, uint32_t(1)); });
(void)({ const Value t167969 = P14_74057; ({ const Value t167970[] = {a2_74058, Value(0.0), w_74059, Value(5.6), ({ const Value t167971[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_74061, undefined, t167971, uint32_t(1)); })}; invoke(t167969, NM(212), SITE(110164), t167970, uint32_t(5)); }); });
(void)({ const Value t167972 = P14_74057; ({ const Value t167973[] = {a2_74058, Value(0.0), w_74059, Value(1.9), ({ const Value t167974[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_74061, undefined, t167974, uint32_t(1)); })}; invoke(t167972, NM(212), SITE(110165), t167973, uint32_t(5)); }); });
if (less(get(P14_74057, NM(200), SITE(110166)), Value(4.0), 1)) {
{
Value l_74062 = Value(array());
{ double e_74063 = (-3.0);
for (; ({ double t167976 = e_74063; (t167976 < ((num(w_74059) / 0.8) + 1.0)); }); (e_74063 = (e_74063 + 1.0))) {
(void)({ const Value t167977 = l_74062; ({ const Value t167978[] = {listed({listed({({ const Value t167979[] = {add(a2_74058, Value((e_74063 * 0.8))), a2_74058, add(a2_74058, w_74059)}; call(G.clamp_25, undefined, t167979, uint32_t(3)); }), ({ const Value t167980[] = {Value((num(a2_74058) - num(add(a2_74058, Value((e_74063 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t167980, uint32_t(3)); })}), listed({({ const Value t167981[] = {add(add(a2_74058, Value((e_74063 * 0.8))), Value(1.9)), a2_74058, add(a2_74058, w_74059)}; call(G.clamp_25, undefined, t167981, uint32_t(3)); }), ({ const Value t167982[] = {Value(({ Value t167983 = add(a2_74058, w_74059); (num(t167983) - num(add(a2_74058, Value((e_74063 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t167982, uint32_t(3)); })})}), listed({listed({({ const Value t167984[] = {add(a2_74058, Value((e_74063 * 0.8))), a2_74058, add(a2_74058, w_74059)}; call(G.clamp_25, undefined, t167984, uint32_t(3)); }), ({ const Value t167985[] = {Value((1.9 - Jmax(0.0, ((-e_74063) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t167985, uint32_t(3)); })}), listed({({ const Value t167986[] = {add(add(a2_74058, Value((e_74063 * 0.8))), Value(1.9)), a2_74058, add(a2_74058, w_74059)}; call(G.clamp_25, undefined, t167986, uint32_t(3)); }), ({ const Value t167987[] = {Value((1.9 - ({ Value t167988 = add(a2_74058, w_74059); (num(t167988) - num(add(a2_74058, Value((e_74063 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t167987, uint32_t(3)); })})})}; invoke(t167977, NM(5), SITE(110167), t167978, uint32_t(2)); }); });
} }
(void)({ const Value t167989 = P14_74057; ({ const Value t167990[] = {l_74062, ({ const Value t167991[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_74061, undefined, t167991, uint32_t(1)); }), Value(1.0)}; invoke(t167989, NM(213), SITE(110168), t167990, uint32_t(3)); }); });
}
}
(void)({ const Value t167992 = P14_74057; ({ const Value t167993[] = {add(a2_74058, Value((num(w_74059) * 0.38))), Value(0.0), Value((num(w_74059) * 0.24)), Value(2.6), ({ const Value t167994[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_74061, undefined, t167994, uint32_t(1)); })}; invoke(t167992, NM(212), SITE(110169), t167993, uint32_t(5)); }); });
(void)({ const Value t167995 = P14_74057; ({ const Value t167996[] = {add(a2_74058, Value((num(w_74059) * 0.42))), Value(3.6), Value((num(w_74059) * 0.16)), Value(0.9), ({ const Value t167997[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_74061, undefined, t167997, uint32_t(1)); })}; invoke(t167995, NM(212), SITE(110170), t167996, uint32_t(5)); }); });
(void)({ const Value t167998 = P14_74057; ({ const Value t167999[] = {add(a2_74058, Value((num(w_74059) * 0.32))), Value(3.5), Value((num(w_74059) * 0.09)), Value(1.1), ({ const Value t168000[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_74061, undefined, t168000, uint32_t(1)); })}; invoke(t167998, NM(212), SITE(110171), t167999, uint32_t(5)); }); });
(void)({ const Value t168001 = P14_74057; ({ const Value t168002[] = {add(a2_74058, Value((num(w_74059) * 0.59))), Value(3.5), Value((num(w_74059) * 0.09)), Value(1.1), ({ const Value t168003[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_74061, undefined, t168003, uint32_t(1)); })}; invoke(t168001, NM(212), SITE(110172), t168002, uint32_t(5)); }); });
(void)({ const Value t168004[] = {K_74056, P14_74057, add(a2_74058, Value((num(w_74059) / 2.0))), w_74059, Value(5.5), Value(2.0), ({ const Value t168005[] = {({ Value t168007 = G.TILE5_2896; element(t168007, ({ const Value t168006[] = {s2_74060, Value(3.0)}; call(G.mod2_2856, undefined, t168006, uint32_t(2)); })); })}; call(f3_74061, undefined, t168005, uint32_t(1)); }), made(SHAPE(1848), {TX(146), Value(0.5)})}; call(G.roof2_2811, undefined, t168004, uint32_t(8)); });
return undefined;
}
// px3 93785
Value f12291(Value X_74253, Value K_74238, Value z_74243) { 
return ({ const Value t168476 = K_74238; ({ const Value t168477[] = {X_74253, z_74243}; invoke(t168476, NM(268), SITE(110445), t168477, uint32_t(2)); }); });
}
// goldhall 94355
Value w12339(const Call& c) { Globals& G = *now_; (void)c;     Value K_74657 = c[0]; Value i_74658 = c[1]; Value T4_74659 = c[2]; 
Value P14_74660 = ({ const Value t169717[] = {K_74657, T4_74659}; call(G.at6_2908, undefined, t169717, uint32_t(2)); }); Value f3_74661 = ({ const Value t169718[] = {K_74657}; call(G.near6_2076, undefined, t169718, uint32_t(1)); }); Value gold_74662 = ({ const Value t169719[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_74661, undefined, t169719, uint32_t(1)); }); Value dk_74663 = ({ const Value t169720[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_74661, undefined, t169720, uint32_t(1)); }); Value top2_74664 = ({ const Value t169721[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_74661, undefined, t169721, uint32_t(1)); }); double w_74665 = 14.0;
(void)({ const Value t169722 = P14_74660; ({ const Value t169723[] = {({ const Value t169724 = global(NM(136), SITE(111073)); ({ const Value t169725[] = {made(SHAPE(10), {Value(28.0)}), Value(function(w12340, "", 2, {}, 2))}; invoke(t169724, NM(80), SITE(111074), t169725, uint32_t(2)); }); }), ({ const Value t169726 = K_74657; ({ const Value t169727[] = {({ const Value t169728 = K_74657; ({ const Value t169729[] = {get(get(K_74657, NM(154), SITE(111075)), NM(246), SITE(111076)), ({ const Value t169730 = get(K_74657, NM(154), SITE(111077)); ({ const Value t169731[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t169730, NM(237), SITE(111078), t169731, uint32_t(1)); }); }), Value(0.42)}; invoke(t169728, NM(199), SITE(111079), t169729, uint32_t(3)); }); })}; invoke(t169726, NM(198), SITE(111080), t169727, uint32_t(1)); }); }), Value(false)}; invoke(t169722, NM(211), SITE(111081), t169723, uint32_t(3)); }); });
(void)({ const Value t169732[] = {K_74657, P14_74660, listed({listed({Value((-22.0)), Value(15.0), TX(2315)}), listed({Value((-16.0)), Value(13.0), TX(8270)}), listed({Value(14.0), Value(14.0), TX(2315)}), listed({Value(21.0), Value(11.0), TX(2278)}), listed({Value(26.0), Value(13.0), TX(2239)})}), get(i_74658, NM(86), SITE(111082))}; call(G.trees_2913, undefined, t169732, uint32_t(4)); });
(void)({ const Value t169733 = P14_74660; ({ const Value t169734[] = {Value((((-w_74665) / 2.0) - 0.7)), Value((-0.1)), Value((w_74665 + 1.4)), Value(0.5), ({ const Value t169735[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_74661, undefined, t169735, uint32_t(1)); })}; invoke(t169733, NM(212), SITE(111083), t169734, uint32_t(5)); }); });
(void)({ const Value t169736 = P14_74660; ({ const Value t169737[] = {Value(((-w_74665) / 2.0)), Value(0.4), Value(w_74665), Value(3.4), ({ const Value t169738[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_74661, undefined, t169738, uint32_t(1)); })}; invoke(t169736, NM(212), SITE(111084), t169737, uint32_t(5)); }); });
(void)({ const Value t169739 = P14_74660; ({ const Value t169740[] = {({ const Value t169741 = global(NM(136), SITE(111085)); ({ const Value t169742[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w12341, "", 2, {Value(w_74665)}, 2))}; invoke(t169741, NM(80), SITE(111086), t169742, uint32_t(2)); }); }), ({ const Value t169743[] = {element(G.WOOD4_2897, 1.0)}; call(f3_74661, undefined, t169743, uint32_t(1)); }), Value(1.6)}; invoke(t169739, NM(213), SITE(111087), t169740, uint32_t(3)); }); });
(void)({ const Value t169744 = P14_74660; ({ const Value t169745[] = {Value((((-w_74665) / 2.0) - 1.2)), Value(3.8), Value((w_74665 + 2.4)), Value(0.3), gold_74662, Value(false)}; invoke(t169744, NM(212), SITE(111088), t169745, uint32_t(6)); }); });
(void)({ const Value t169746 = P14_74660; ({ const Value t169747[] = {Value(((-w_74665) / 2.0)), Value(4.1), Value(w_74665), Value(3.0), gold_74662}; invoke(t169746, NM(212), SITE(111089), t169747, uint32_t(5)); }); });
(void)({ const Value t169748 = P14_74660; ({ const Value t169749[] = {({ const Value t169750 = global(NM(136), SITE(111090)); ({ const Value t169751[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w12342, "", 2, {Value(w_74665)}, 2))}; invoke(t169750, NM(80), SITE(111091), t169751, uint32_t(2)); }); }), dk_74663, Value(1.2)}; invoke(t169748, NM(213), SITE(111092), t169749, uint32_t(3)); }); });
(void)({ const Value t169752 = P14_74660; ({ const Value t169753[] = {listed({listed({listed({Value((((-w_74665) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_74665 / 2.0) + 1.2)), Value(4.9)})})}), dk_74663, Value(1.0)}; invoke(t169752, NM(213), SITE(111093), t169753, uint32_t(3)); }); });
(void)({ const Value t169754[] = {K_74657, P14_74660, Value(0.0), Value(w_74665), Value(7.0), Value(1.7), top2_74664, made(SHAPE(541), {TX(151), Value(2.0), Value(0.6)})}; call(G.roof2_2811, undefined, t169754, uint32_t(8)); });
(void)({ const Value t169755 = P14_74660; ({ const Value t169756[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold_74662}; invoke(t169755, NM(212), SITE(111094), t169756, uint32_t(5)); }); });
(void)({ const Value t169757 = P14_74660; ({ const Value t169758[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_74663, Value(1.0)}; invoke(t169757, NM(213), SITE(111095), t169758, uint32_t(3)); }); });
(void)({ const Value t169759[] = {K_74657, P14_74660, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top2_74664, made(SHAPE(541), {TX(151), Value(1.7), Value(0.5)})}; call(G.roof2_2811, undefined, t169759, uint32_t(8)); });
(void)({ const Value t169760 = P14_74660; ({ const Value t169761[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold_74662}; invoke(t169760, NM(211), SITE(111096), t169761, uint32_t(2)); }); });
(void)({ const Value t169762[] = {K_74657, ({ const Value t169763[] = {K_74657, ({ const Value t169764 = P14_74660; ({ const Value t169765[] = {Value(0.0)}; invoke(t169764, NM(90), SITE(111097), t169765, uint32_t(1)); }); }), ({ const Value t169766 = P14_74660; ({ const Value t169767[] = {Value((-0.4))}; invoke(t169766, NM(207), SITE(111098), t169767, uint32_t(1)); }); }), get(P14_74660, NM(200), SITE(111099)), get(T4_74659, NM(204), SITE(111100))}; call(G.pen6_2793, undefined, t169763, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_2930, undefined, t169762, uint32_t(5)); });
if (less(({ const Value t169768[] = {K_74657}; call(G.eve3_2802, undefined, t169768, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t169769[] = {K_74657, P14_74660, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_2807, undefined, t169769, uint32_t(8)); });
}
return undefined;
}
// r 95560
Value f12466(double n4_75479, Value q2_75459, Box* j_75464, double k_75466) { Globals& G = *now_; 
return ({ const Value t172077[] = {({ double t172078 = (num(get(q2_75459, NM(92), SITE(112417))) * 13.0); add(Value(t172078), j_75464->v); }), Value(k_75466), Value(n4_75479)}; call(G.hash_29, undefined, t172077, uint32_t(3)); });
}
// catsharbour 95630
Value w12473(const Call& c) { Globals& G = *now_; (void)c;     Value K_75524 = c[0]; Value q2_75525 = c[1]; Value T4_75526 = c[2]; 
(void)({ const Value t172171 = G.littles12_2967; ({ const Value t172172[] = {K_75524, q2_75525, T4_75526}; invoke(t172171, NM(2956), SITE(112467), t172172, uint32_t(3)); }); });
Value P14_75527 = ({ const Value t172173[] = {K_75524, T4_75526}; call(G.at7_2947, undefined, t172173, uint32_t(2)); }); Value f3_75528 = ({ const Value t172174[] = {K_75524}; call(G.near6_2076, undefined, t172174, uint32_t(1)); });
(void)({ const Value t172175 = P14_75527; ({ const Value t172176[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t172177[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_75528, undefined, t172177, uint32_t(1)); })}; invoke(t172175, NM(212), SITE(112468), t172176, uint32_t(5)); }); });
(void)({ const Value t172178 = P14_75527; ({ const Value t172179[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t172180[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_75528, undefined, t172180, uint32_t(1)); }), Value(1.6)}; invoke(t172178, NM(213), SITE(112469), t172179, uint32_t(3)); }); });
{ double e_75529 = 0.0;
for (; (e_75529 < 2.0); (e_75529 = (e_75529 + 1.0))) {
(void)({ const Value t172182 = K_75524; ({ const Value t172183[] = {TX(1261), ({ Value t172184 = add(get(q2_75525, NM(64), SITE(112470)), Value(2.9)); add(t172184, Value((e_75529 * 0.6))); }), get(q2_75525, NM(88), SITE(112471)), made(SHAPE(1569), {Value((-1.0)), ({ Value t172185 = listed({TX(70), TX(8348)}); element(t172185, e_75529); })})}; invoke(t172182, NM(928), SITE(112472), t172183, uint32_t(4)); }); });
} }
return undefined;
}
// monkeys 95706
Value w12481(const Call& c) { (void)c;     Value K_75575 = c[0]; Value q2_75576 = c[1]; Value T4_75577 = c[2]; 
double n3_75578 = (3.0 + double(i32((num(({ const Value t172343 = T4_75577; ({ const Value t172344[] = {Value(1.0)}; invoke(t172343, NM(108), SITE(112539), t172344, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_75579 = 0.0;
for (; (j_75579 < n3_75578); (j_75579 = (j_75579 + 1.0))) {
{
bool go4_75580 = less(({ const Value t172346 = T4_75577; ({ const Value t172347[] = {Value((3.0 + j_75579))}; invoke(t172346, NM(108), SITE(112540), t172347, uint32_t(1)); }); }), Value(0.3), 0); double u_75581 = ({ double t172348 = (num(get(K_75575, NM(105), SITE(112541))) * 0.27); (t172348 + (j_75579 * 2.0)); });
(void)({ const Value t172349 = K_75575; ({ const Value t172350[] = {(go4_75580 ? TX(8420) : TX(571)), add(({ Value t172351 = get(q2_75576, NM(64), SITE(112542)); add(t172351, Value(((j_75579 - (n3_75578 / 2.0)) * 1.3))); }), Value((go4_75580 ? (std::sin(u_75581) * 2.4) : 0.0))), get(q2_75576, NM(88), SITE(112543)), made(SHAPE(1869), {Value((go4_75580 ? ((std::cos(u_75581) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t172352 = T4_75577; ({ const Value t172353[] = {Value((9.0 + j_75579))}; invoke(t172352, NM(108), SITE(112544), t172353, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_75580 ? Value(((((std::sin(u_75581) * 2.4) * ((std::cos(u_75581) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t172355 = (num(({ const Value t172354 = get(q2_75576, NM(92), SITE(112545)); truthy(t172354) ? t172354 : Value(1.0); })) * 7.0); (t172355 + j_75579); })), Value((go4_75580 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t172356 = (num(get(K_75575, NM(105), SITE(112546))) * 0.17); (t172356 + (j_75579 * 2.0)); })) * 5.0) - 2.0))))), TX(8337), TX(8338), Value(((j_75579 == 2.0) ? 0.6 : 1.0))})}; invoke(t172349, NM(928), SITE(112547), t172350, uint32_t(4)); }); });
}
} }
return undefined;
}
// dim2 98005
Value w12638(const Call& c) { (void)c;     Value c2_76216 = c[0]; Value k_76217 = c[1]; 
return ({ const Value t173597 = c2_76216; ({ const Value t173598[] = {Value(function(w12639, "", 1, {k_76217}, 2))}; invoke(t173597, NM(41), SITE(113334), t173598, uint32_t(1)); }); });
}
// clear 98238
Value w12667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines3_76379 = c[0]; Value X_76380 = c[1]; Value z_76381 = c[2]; 
double k_76382 = 1.0;
for (Walk t173876(lines3_76379); t173876.next();) { Value l_76383 = t173876.now();
if (({ double t173877 = std::fabs((num(X_76380) - num(get(l_76383, NM(64), SITE(113522))))); (t173877 < (num(get(l_76383, NM(321), SITE(113523))) - 20.0)); })) {
(void)(k_76382 = ({ double t173879 = k_76382; Jmin(t173879, num(({ const Value t173878[] = {Value(std::fabs((num(z_76381) - num(get(l_76383, NM(88), SITE(113524)))))), add(get(l_76383, NM(271), SITE(113525)), Value(5.0)), add(get(l_76383, NM(271), SITE(113526)), Value(7.0))}; call(G.ease_28, undefined, t173878, uint32_t(3)); }))); }));
}
}
return Value(k_76382);
}
// near10 98668
Value w12700(const Call& c) { Globals& G = *now_; (void)c;     Value w_76595 = c[0]; Value X_76596 = c[1]; 
if (truthy(get(w_76595, NM(71), SITE(113687)))) {
return G.NONE4_3105;
}
Value m3_76597 = ({ const Value t174089 = G.M4_3106; ({ const Value t174090[] = {w_76595}; invoke(t174089, NM(159), SITE(113688), t174090, uint32_t(1)); }); });
if (!truthy(m3_76597)) {
(void)({ const Value t174091 = G.M4_3106; ({ const Value t174092[] = {w_76595, (m3_76597 = construct(global(NM(375), SITE(113689)), nullptr, uint32_t(0)))}; invoke(t174091, NM(162), SITE(113690), t174092, uint32_t(2)); }); });
}
double k_76598 = std::floor((num(X_76596) / G.CELL11_3103));
Value l_76599 = ({ const Value t174093 = m3_76597; ({ const Value t174094[] = {Value(k_76598)}; invoke(t174093, NM(159), SITE(113691), t174094, uint32_t(1)); }); });
if (!truthy(l_76599)) {
{
if (less(get(m3_76597, NM(160), SITE(113692)), Value(400.0), 1)) {
(void)({ const Value t174095 = m3_76597; invoke(t174095, NM(161), SITE(113693), nullptr, uint32_t(0)); });
}
(void)({ const Value t174096 = m3_76597; ({ const Value t174097[] = {Value(k_76598), (l_76599 = ({ const Value t174098 = w_76595; ({ const Value t174099[] = {Value(({ double t174100 = (k_76598 * G.CELL11_3103); (t174100 - G.REACH6_3104); })), Value(({ double t174101 = ((k_76598 + 1.0) * G.CELL11_3103); (t174101 + G.REACH6_3104); })), TX(44)}; invoke(t174098, NM(73), SITE(113694), t174099, uint32_t(3)); }); }))}; invoke(t174096, NM(162), SITE(113695), t174097, uint32_t(2)); }); });
}
}
return l_76599;
}
// cloth 100034
Value w12815(const Call& c) { (void)c;   const Value K_77249 = c.fn->held_()[0]; const Value a2_77250 = c.fn->held_()[1]; const Value b_77251 = c.fn->held_()[2]; const Value g_77252 = c.fn->held_()[3]; const Value S37_77255 = c.fn->held_()[4]; const Value bam_77254 = c.fn->held_()[5];  Value A3_77359 = c[0]; Value B12_77360 = c[1]; 
return f12796(A3_77359, B12_77360, 1.9, Value(function(w12816, "", 3, {K_77249, bam_77254}, 2)), a2_77250, b_77251, g_77252, S37_77255);
}
// hut8 100661
double f12861(Value a2_77615, double d_77616, double i_77617, Value o_77618, Value h4_77554, Value K_77540, Value WALLS_77549, Value n3_77544, bool L3_77545, Value PAINTS2_77550, Value near13_77542) { if (missing(o_77618)) o_77618 = Value(object()); 
double w_77619 = (5.4 + (2.4 * num(({ const Value t176602[] = {Value(i_77617), Value(1.0)}; call(h4_77554, undefined, t176602, uint32_t(2)); })))); double y_77620 = (2.75 + (0.5 * num(({ const Value t176603[] = {Value(i_77617), Value(2.0)}; call(h4_77554, undefined, t176603, uint32_t(2)); }))));
(void)({ const Value t176604 = K_77540; ({ const Value t176605[] = {a2_77615, Value(d_77616), Value(w_77619), Value(y_77620), element(WALLS_77549, Jmod(((((num(n3_77544) * 2.0) + i_77617) + (L3_77545 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_77550, Jmod(num(add(add(n3_77544, Value((i_77617 * 2.0))), Value(10.0))), 5.0)), o_77618}; invoke(t176604, NM(1397), SITE(114895), t176605, uint32_t(7)); }); });
if (truthy(({ const Value t176606 = get(o_77618, NM(107), SITE(114896)); !truthy(t176606) ? t176606 : Value(less(near13_77542, Value(0.2), 1)); }))) {
(void)f12860(a2_77615, w_77619, d_77616, (y_77620 + 0.1), get(o_77618, NM(107), SITE(114897)), h4_77554, near13_77542, K_77540);
}
return w_77619;
}
// r 101503
Value w12884(const Call& c) { Globals& G = *now_; (void)c;   const Value w_77730 = c.fn->held_()[0]; const Value v_77737 = c.fn->held_()[1];  Value n4_77741 = c[0]; 
return ({ const Value t176977[] = {get(w_77730, NM(86), SITE(115137)), add(Value(964.0), n4_77741), get(v_77737, NM(92), SITE(115138))}; call(G.hash_29, undefined, t176977, uint32_t(3)); });
}
// function 101833
Value w12911(const Call& c) { Globals& G = *now_; (void)c;     Value c2_77837 = c[0]; Value p_77838 = c[1]; 
{ double i_77839 = 0.0;
for (; (i_77839 < 9.0); (i_77839 = (i_77839 + 1.0))) {
{
double x_77840 = ((num(({ const Value t177113[] = {p_77838, Value(i_77839), Value(21.0)}; call(G.hash_29, undefined, t177113, uint32_t(3)); })) - 0.5) * 1.1); double y_77841 = (0.45 + (0.5 * num(({ const Value t177114[] = {p_77838, Value(i_77839), Value(22.0)}; call(G.hash_29, undefined, t177114, uint32_t(3)); })))); double r_77842 = (0.035 + (0.03 * num(({ const Value t177115[] = {p_77838, Value(i_77839), Value(23.0)}; call(G.hash_29, undefined, t177115, uint32_t(3)); }))));
(void)({ const Value t177116 = c2_77837; invoke(t177116, NM(141), SITE(115235), nullptr, uint32_t(0)); });
(void)({ const Value t177117 = c2_77837; ({ const Value t177118[] = {Value(x_77840), Value(y_77841), Value((r_77842 * 1.15)), Value((r_77842 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t177117, NM(142), SITE(115236), t177118, uint32_t(7)); }); });
(void)({ const Value t177119 = (truthy(Jmod(i_77839, 2.0)) ? TX(1348) : TX(8489)); set(c2_77837, NM(49), t177119, SITE(115237)); t177119; });
(void)({ const Value t177120 = c2_77837; invoke(t177120, NM(143), SITE(115238), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 101876
Value w12917(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G15_77855 = c.fn->held_()[0]; const Value pick7_77854 = c.fn->held_()[1]; const Value K_77852 = c.fn->held_()[2]; const Value name_77853 = c.fn->held_()[3];  Value c2_77856 = c[0]; 
Box* see3_77860 = box();
Value l_77857 = element(G15_77855, Jmod(num(pick7_77854), num(lengthOf(G15_77855, SITE(115269))))); Value sh3_77858 = ({ const Value t177170 = get(l_77857, NM(528), SITE(115270)); truthy(t177170) ? t177170 : l_77857; });
Box* W8_77859 = box(Value(1.0));
see3_77860->v = Value(function(w12918, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_77860), 0), Value(reinterpret_cast<uint64_t>(W8_77859), 0)}, 2));
(void)f12918(sh3_77858, see3_77860, W8_77859);
(void)({ const Value t177171 = W8_77859->v; set(self, NM(271), t177171, SITE(115271)); t177171; });
double k_77861 = (({ double t177172 = G.CELL13_3202; (t177172 / num(W8_77859->v)); }) * 0.97);
(void)({ const Value t177173 = c2_77856; ({ const Value t177174[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t177173, NM(1021), SITE(115272), t177174, uint32_t(6)); }); });
(void)({ const Value t177175 = c2_77856; invoke(t177175, NM(141), SITE(115273), nullptr, uint32_t(0)); });
(void)({ const Value t177176 = K_77852; ({ const Value t177177[] = {c2_77856, l_77857, Value((G.CELL13_3202 / 2.0)), Value((G.CELL13_3202 - 1.0)), Value(k_77861)}; invoke(t177176, NM(250), SITE(115274), t177177, uint32_t(5)); }); });
Value g_77862 = ({ const Value t177178 = c2_77856; ({ const Value t177179[] = {Value(0.0), Value(G.CELL13_3202), Value(0.0), Value((G.CELL13_3202 - k_77861))}; invoke(t177178, NM(233), SITE(115275), t177179, uint32_t(4)); }); });
(void)({ const Value t177180 = g_77862; ({ const Value t177181[] = {Value(0.0), TX(8493)}; invoke(t177180, NM(234), SITE(115276), t177181, uint32_t(2)); }); });
(void)({ const Value t177182 = g_77862; ({ const Value t177183[] = {Value(0.5), TX(8494)}; invoke(t177182, NM(234), SITE(115277), t177183, uint32_t(2)); }); });
(void)({ const Value t177184 = g_77862; ({ const Value t177185[] = {Value(1.0), TX(1348)}; invoke(t177184, NM(234), SITE(115278), t177185, uint32_t(2)); }); });
(void)({ const Value t177186 = g_77862; set(c2_77856, NM(49), t177186, SITE(115279)); t177186; });
(void)({ const Value t177187 = c2_77856; invoke(t177187, NM(143), SITE(115280), nullptr, uint32_t(0)); });
Value w_77863 = ({ const Value t177188[] = {name_77853, l_77857}; call(G.workOf_273, undefined, t177188, uint32_t(2)); });
if (truthy(w_77863)) {
{
(void)f12919(get(w_77863, NM(192), SITE(115281)), TX(8495), 1.0, c2_77856, k_77861);
(void)f12919(get(w_77863, NM(189), SITE(115282)), TX(8496), 0.5, c2_77856, k_77861);
(void)f12919(element(get(w_77863, NM(190), SITE(115283)), 1.0), TX(1348), 0.55, c2_77856, k_77861);
(void)f12919(element(get(w_77863, NM(191), SITE(115284)), 1.0), TX(1348), 0.5, c2_77856, k_77861);
}
}
if (!truthy(get(G15_77855, NM(248), SITE(115285)))) {
{
(void)({ const Value t177189 = TX(8497); set(c2_77856, NM(140), t177189, SITE(115286)); t177189; });
(void)({ const double t177190 = 1.0; set(c2_77856, NM(144), Value(t177190), SITE(115287)); t177190; });
(void)({ const Value t177191 = c2_77856; invoke(t177191, NM(145), SITE(115288), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 102263
Value w13004(const Call& c) { (void)c;     Value f3_78239 = c[0]; 
return add(get(f3_78239, NM(1651), SITE(115758)), Value(1.36));
}
// function 102379
Value w13028(const Call& c) { (void)c;   const Value hits2_78411 = c.fn->held_()[0];  Value what_78412 = c[0]; Value e_78413 = c[1]; 
if ((!equal(what_78412, TX(2093)) && !equal(what_78412, TX(171)))) {
(void)({ const Value t178097 = hits2_78411; ({ const Value t178098[] = {listed({what_78412, e_78413})}; invoke(t178097, NM(5), SITE(115856), t178098, uint32_t(1)); }); });
}
return undefined;
}
// work 102787
Value w13155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_79050 = c[0]; Value s2_79051 = c[1]; Value budget_79052 = c[2]; 
Value t0_79053 = ({ const Value t178842 = global(NM(1010), SITE(116326)); invoke(t178842, NM(921), SITE(116327), nullptr, uint32_t(0)); });
double n3_79055 = 0.0;
if ((({ Value t178843 = get(self, NM(82), SITE(116328)); equal(t178843, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t178845 = get(self, NM(82), SITE(116329)); (num(t178845) - num(({ const Value t178844 = get(get(self, NM(103), SITE(116330)), NM(82), SITE(116331)); !t178844.none() ? t178844 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t178847 = ({ const Value t178846 = get(get(self, NM(103), SITE(116332)), NM(82), SITE(116333)); !t178846.none() ? t178846 : Value(13.0); }); set(self, NM(82), t178847, SITE(116334)); t178847; });
for (Walk t178848(({ const Value t178849 = get(self, NM(2384), SITE(116335)); invoke(t178849, NM(1278), SITE(116336), nullptr, uint32_t(0)); })); t178848.next();) { Value A3_79057 = t178848.now();
(void)({ const Value t178850 = A3_79057; invoke(t178850, NM(70), SITE(116337), nullptr, uint32_t(0)); });
}
}
}
Value l_79056 = ({ const Value t178853 = ({ Arr* t178851 = array(1); spread(t178851, ({ const Value t178852 = get(self, NM(2384), SITE(116338)); invoke(t178852, NM(1278), SITE(116339), nullptr, uint32_t(0)); })); Value{t178851}; }); ({ const Value t178854[] = {Value(function(w13157, "", 2, {s2_79051}, 2))}; invoke(t178853, NM(21), SITE(116340), t178854, uint32_t(1)); }); });
for (Walk t178855(l_79056); t178855.next();) { Value A3_79060 = t178855.now();
while ((!truthy(get(A3_79060, NM(1826), SITE(116341))) && f13156(t0_79053, budget_79052))) {
{
(void)({ const Value t178856 = A3_79060; invoke(t178856, NM(376), SITE(116342), nullptr, uint32_t(0)); });
(n3_79055 = (n3_79055 + 1.0));
}
}
}
for (Walk t178857(listed({get(sc_79050, NM(183), SITE(116343)), get(sc_79050, NM(271), SITE(116344))})); t178857.next();) { Value map_79061 = t178857.now();
for (Walk t178858(({ const Value t178859 = map_79061; invoke(t178859, NM(1278), SITE(116345), nullptr, uint32_t(0)); })); t178858.next();) { Value q2_79062 = t178858.now();
for (Walk t178860(get(q2_79062, NM(419), SITE(116346))); t178860.next();) { Value i_79063 = t178860.now();
if ((!truthy(get(i_79063, NM(840), SITE(116347))) && f13156(t0_79053, budget_79052))) {
{
if (truthy(({ const bool t178861 = equal(get(i_79063, NM(9), SITE(116348)), TX(8500)); !t178861 ? Value(t178861) : get(get(i_79063, NM(1370), SITE(116349)), NM(1826), SITE(116350)); }))) {
{
(void)({ const bool t178862 = true; set(i_79063, NM(840), Value(t178862), SITE(116351)); t178862; });
Value v_79064 = ({ const Value t178863 = get(i_79063, NM(1370), SITE(116352)); ({ const Value t178864[] = {sc_79050, q2_79062, i_79063}; invoke(t178863, NM(1702), SITE(116353), t178864, uint32_t(3)); }); });
if (truthy(lengthOf(v_79064, SITE(116354)))) {
{
(void)({ const Value t178865 = made(SHAPE(1926), {get(get(i_79063, NM(1370), SITE(116355)), NM(104), SITE(116356)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w13158, "free", 0, {}, 0))}); set(i_79063, NM(1698), t178865, SITE(116357)); t178865; });
(void)({ const Value t178869 = ({ const Value t178866 = get(self, NM(286), SITE(116358)); ({ const Value t178867[] = {TX(8226), ({ const Value t178868[] = {v_79064}; construct(global(NM(490), SITE(116359)), t178868, uint32_t(1)); })}; invoke(t178866, NM(1702), SITE(116360), t178867, uint32_t(2)); }); }); set(i_79063, NM(200), t178869, SITE(116361)); t178869; });
}
}
(n3_79055 = (n3_79055 + 1.0));
}
} else {
if ((equal(get(i_79063, NM(9), SITE(116362)), TX(2628)) && equal(map_79061, get(sc_79050, NM(183), SITE(116363))))) {
{
(void)({ const Value t178870 = self; ({ const Value t178871[] = {sc_79050, q2_79062, i_79063}; invoke(t178870, NM(1480), SITE(116364), t178871, uint32_t(3)); }); });
(n3_79055 = (n3_79055 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t178872(l_79056); t178872.next();) { Value A3_79065 = t178872.now();
while (truthy(({ const Value t178877 = ({ const Value t178876 = get(A3_79065, NM(1826), SITE(116365)); !truthy(t178876) ? t178876 : ({ Value t178874; t178874 = ({ const Value t178875 = get(A3_79065, NM(1617), SITE(116366)); if (t178875.none()) goto L178873; lengthOf(t178875, SITE(116367)); }); L178873: t178874; }); }); !truthy(t178877) ? t178877 : Value(f13156(t0_79053, budget_79052)); }))) {
{
(void)({ const Value t178878 = A3_79065; invoke(t178878, NM(3022), SITE(116368), nullptr, uint32_t(0)); });
(n3_79055 = (n3_79055 + 1.0));
}
}
}
return Value(n3_79055);
}
// function 104141
Value w13247(const Call& c) { (void)c;     Value v_79479 = c[0]; 
return Value(Jround((num(v_79479) * 6.0)));
}
// mark 104820
Value w13304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_79602 = c[0]; Value x_79603 = c[1]; Value dark4_79604 = c[2]; Value kind3_79605 = c[3]; 
Value M7_79606 = get(self, NM(1284), SITE(117155));
if (((((less(n3_79602, Value(0.0), 3) && ({ Value t179778 = element(M7_79606, ((num(n3_79602) * 4.0) + 3.0)); equal(t179778, add(kind3_79605, Value(1.0))); })) && (std::fabs((num(element(M7_79606, ((num(n3_79602) * 4.0) + 2.0))) - num(dark4_79604))) < 0.12)) && less(x_79603, Value((num(element(M7_79606, ((num(n3_79602) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_79603) - num(element(M7_79606, ((num(n3_79602) * 4.0) + 1.0)))) < 6.0))) {
{
(void)({ double t179780 = ((num(n3_79602) * 4.0) + 1.0); ({ const double t179779 = Jmax(num(element(M7_79606, ((num(n3_79602) * 4.0) + 1.0))), num(x_79603)); put(M7_79606, Value(t179780), Value(t179779)); t179779; }); });
return n3_79602;
}
}
Value from3_79607 = (((less(n3_79602, Value(0.0), 3) && ({ Value t179781 = element(M7_79606, ((num(n3_79602) * 4.0) + 3.0)); equal(t179781, add(kind3_79605, Value(1.0))); })) && ((num(x_79603) - num(element(M7_79606, ((num(n3_79602) * 4.0) + 1.0)))) < 6.0)) ? element(M7_79606, ((num(n3_79602) * 4.0) + 1.0)) : Value((num(x_79603) - 0.12)));
(void)(n3_79602 = get(self, NM(29), SITE(117156)));
(void)({ const double t179783 = ({ Value t179782 = add(get(self, NM(29), SITE(117157)), Value(1.0)); Jmod(num(t179782), G.NM3_3300); }); set(self, NM(29), Value(t179783), SITE(117158)); t179783; });
(void)({ const Value t179784 = from3_79607; put(M7_79606, Value((num(n3_79602) * 4.0)), t179784); t179784; });
(void)({ const Value t179785 = x_79603; put(M7_79606, Value(((num(n3_79602) * 4.0) + 1.0)), t179785); t179785; });
(void)({ const Value t179786 = dark4_79604; put(M7_79606, Value(((num(n3_79602) * 4.0) + 2.0)), t179786); t179786; });
(void)({ double t179788 = ((num(n3_79602) * 4.0) + 3.0); ({ const Value t179787 = add(kind3_79605, Value(1.0)); put(M7_79606, Value(t179788), t179787); t179787; }); });
return n3_79602;
}
// one5 105108
Value w13308(const Call& c) { (void)c;     Value k_79649 = c[0]; Value wait_79650 = c[1]; Value v_79651 = c[2]; Value t179994 = c[3]; if (t179994.undef()) t179994 = Value(object()); Value o_79652 = t179994; 
return ({ Obj* t179995 = object(4); t179995->put(NM(117), k_79649); t179995->put(NM(837), wait_79650); t179995->put(NM(150), v_79651); copyInto(t179995, o_79652); Value{t179995}; });
}
// pt 106789
Value f13422(Value A3_80124, Value B12_80125, double f3_80126) { 
return ({ const Value t181205 = get(A3_80124, NM(584), SITE(118349)); ({ const Value t181206[] = {Value(function(w13423, "", 2, {B12_80125, Value(f3_80126)}, 2))}; invoke(t181205, NM(41), SITE(118350), t181206, uint32_t(1)); }); });
}
// function 107030
Value w13487(const Call& c) { (void)c;   Box* X_80375 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_80379 = c[0]; 
return Value((({ Value t181633 = X_80375->v; less(t181633, get(q2_80379, NM(64), SITE(118687)), 1); }) && ({ Value t181634 = X_80375->v; less(t181634, get(q2_80379, NM(65), SITE(118688)), 0); })));
}
// wooded 107208
Value w13525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out9_80591 = c[0]; Value S03_80592 = c[1]; Value S110_80593 = c[2]; Value tun_80594 = c[3]; Value all6_80595 = c[4]; Value RGN_80596 = c[5]; Value rl2_80597 = c[6]; 
Value w_80598 = get(self, NM(30), SITE(118973)); Value st4_80599 = get(self, NM(103), SITE(118974)); Value sd_80600 = get(w_80598, NM(86), SITE(118975)); Value g_80601 = ({ const Value t181951 = st4_80599; ({ const Value t181952[] = {Value(9.0), add(S03_80592, Value(50.0))}; invoke(t181951, NM(3066), SITE(118976), t181952, uint32_t(2)); }); });
if (!truthy(g_80601)) {
return undefined;
}
bool cedar_80602 = equal(get(get(w_80598, NM(63), SITE(118977)), NM(1), SITE(118978)), TX(644)); bool green4_80603 = (equal(get(get(w_80598, NM(63), SITE(118979)), NM(1), SITE(118980)), TX(19)) || equal(get(get(w_80598, NM(63), SITE(118981)), NM(1), SITE(118982)), TX(12))); Value thick_80604 = (cedar_80602 ? Value(0.85) : (green4_80603 ? Value((0.3 + (0.5 * num(({ const Value t181953[] = {({ const Value t181954[] = {add(S03_80592, Value(50.0))}; call(RGN_80596, undefined, t181954, uint32_t(1)); })}; call(G.clamp_25, undefined, t181953, uint32_t(1)); }))))) : ({ const Value t181955[] = {Value((0.05 + (num(({ const Value t181956[] = {add(S03_80592, Value(50.0))}; call(RGN_80596, undefined, t181956, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp_25, undefined, t181955, uint32_t(3)); })));
for (Walk t181957(tun_80594); t181957.next();) { Value t_80605 = t181957.now();
{ Box* i_80606 = box(Value(std::ceil((({ double t181959 = Jmax(num(S03_80592), (num(get(t_80605, NM(64), SITE(118983))) - 12.0)); (t181959 - num(get(t_80605, NM(64), SITE(118984)))); }) / 8.0))));
for (bool t181958 = false;; t181958 = true) { if (t181958) { i_80606 = box(i_80606->v); (i_80606->v = Value((num(i_80606->v) + 1.0)));
 } if (!({ Value t181961 = ({ Value t181960 = get(t_80605, NM(64), SITE(118985)); add(t181960, Value((num(i_80606->v) * 8.0))); }); less(t181961, Value(Jmin(num(S110_80593), num(add(get(t_80605, NM(65), SITE(118986)), Value(12.0))))), 0); })) break;
{ Box* k_80607 = box(Value((-15.0)));
for (bool t181962 = false;; t181962 = true) { if (t181962) { k_80607 = box(k_80607->v); (k_80607->v = Value((num(k_80607->v) + 1.0)));
 } if (!less(k_80607->v, Value(15.0), 2)) break;
{
Value X_80609 = ({ Value t181964 = get(t_80605, NM(64), SITE(118987)); add(t181964, Value((num(({ Value t181963 = i_80606->v; add(t181963, Value((0.8 * (num(f13526(0.0, sd_80600, i_80606, k_80607, t_80605)) - 0.5)))); })) * 8.0))); }); double lat2_80610 = ((num(({ Value t181965 = k_80607->v; add(t181965, Value((0.8 * (num(f13526(1.0, sd_80600, i_80606, k_80607, t_80605)) - 0.5)))); })) * 10.5) - 3.0); double side7_80611 = ((lat2_80610 < 0.0) ? (-1.0) : 1.0);
if (((less(X_80609, S03_80592, 0) || less(X_80609, S110_80593, 3)) || less(({ const Value t181966 = get(out9_80591, NM(3067), SITE(118988)); truthy(t181966) ? t181966 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_80612 = ({ double t181967 = (num(X_80609) - num(get(t_80605, NM(64), SITE(118989)))); Jmin(t181967, (num(get(t_80605, NM(65), SITE(118990))) - num(X_80609))); });
if (((e_80612 > 170.0) || ({ Value t181969 = f13526(2.0, sd_80600, i_80606, k_80607, t_80605); less(t181969, Value((num(thick_80604) * (0.55 + (0.9 * num(({ const Value t181968[] = {sd_80600, Value(1230.0), Value(((num(X_80609) / 40.0) + (lat2_80610 / 55.0)))}; call(G.noise_30, undefined, t181968, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_80613 = ({ const Value t181970 = self; ({ const Value t181971[] = {X_80609, out9_80591}; invoke(t181970, NM(156), SITE(118991), t181971, uint32_t(2)); }); }); Value edge5_80614 = ((side7_80611 < 0.0) ? get(p_80613, NM(1647), SITE(118992)) : get(p_80613, NM(1648), SITE(118993))); double o_80615 = std::fabs(lat2_80610);
if (truthy(({ const bool t181975 = ((less(Value(o_80615), add(edge5_80614, Value(7.0)), 0) && (e_80612 < 7.0)) || ((e_80612 < 1.0) && less(Value(o_80615), add(edge5_80614, Value(12.0)), 0))); t181975 ? Value(t181975) : ({ const Value t181974 = lengthOf(rl2_80597, SITE(118994)); !truthy(t181974) ? t181974 : Value(less(({ const Value t181972 = get(self, NM(1050), SITE(118995)); ({ const Value t181973[] = {rl2_80597, X_80609, Value((30.0 - lat2_80610))}; invoke(t181972, NM(161), SITE(118996), t181973, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value h4_80616 = (less(Value(o_80615), add(edge5_80614, Value(0.6)), 0) ? f3643(w_80598, X_80609, Value((-1.0)), get(p_80613, NM(186), SITE(118997)), Value((-1.0))) : ({ const Value t181976 = self; ({ const Value t181977[] = {p_80613, Value(side7_80611), Value(o_80615), X_80609}; invoke(t181976, NM(1148), SITE(118998), t181977, uint32_t(4)); }); }));
if ((less(h4_80616, add(get(p_80613, NM(186), SITE(118999)), Value(2.0)), 0) || ((side7_80611 < 0.0) && !equal(({ const Value t181978 = self; ({ const Value t181979[] = {X_80609, ({ const Value t181980 = self; ({ const Value t181981[] = {p_80613, Value(lat2_80610)}; invoke(t181980, NM(2973), SITE(119000), t181981, uint32_t(2)); }); }), h4_80616}; invoke(t181978, NM(1451), SITE(119001), t181979, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_80617 = less(f13526(4.0, sd_80600, i_80606, k_80607, t_80605), Value(0.4), 0); Value q0_80618 = (cedar_80602 ? made(SHAPE(1957), {(leafy_80617 ? (less(f13526(5.0, sd_80600, i_80606, k_80607, t_80605), Value(0.7), 0) ? TX(8270) : TX(2245)) : TX(2315)), f13526(6.0, sd_80600, i_80606, k_80607, t_80605), Value(double(i32(num(k_80607->v)) & i32(1.0))), Value((leafy_80617 ? (9.0 + (5.0 * num(f13526(7.0, sd_80600, i_80606, k_80607, t_80605)))) : (14.0 + (7.0 * num(f13526(7.0, sd_80600, i_80606, k_80607, t_80605))))))}) : ({ const Value t181987 = ({ const Value t181982[] = {Value(({ double t181983 = Jround((num(X_80609) / 9.0)); (t181983 + (num(k_80607->v) * 31.0)); }))}; call(g_80601, undefined, t181982, uint32_t(1)); }); truthy(t181987) ? t181987 : ({ const bool t181986 = green4_80603; !t181986 ? Value(t181986) : ({ const Value t181984[] = {Value((({ double t181985 = Jround((num(X_80609) / 9.0)); (t181985 + (num(k_80607->v) * 31.0)); }) + 977.0))}; call(g_80601, undefined, t181984, uint32_t(1)); }); }); }));
if (!truthy(q0_80618)) {
continue;
}
Value q2_80619 = ({ const Value t181988 = st4_80599; ({ const Value t181989[] = {get(q0_80618, NM(18), SITE(119002)), Value(std::floor((num(get(q0_80618, NM(901), SITE(119003))) * 4.0))), Value(double(i32(num(get(q0_80618, NM(333), SITE(119004)))) & i32(1.0))), ({ Value t181991 = (less(get(self, NM(307), SITE(119005)), Value(0.25), 1) ? TX(2085) : TX(26)); add(t181991, ({ const Value t181990 = get(st4_80599, NM(1330), SITE(119006)); truthy(t181990) ? t181990 : TX(26); })); })}; invoke(t181988, NM(229), SITE(119007), t181989, uint32_t(4)); }); }); double T4_80620 = ({ Value t181992 = get(q0_80618, NM(407), SITE(119008)); (num(t181992) * (0.75 + (0.4 * num(f13526(3.0, sd_80600, i_80606, k_80607, t_80605))))); }); double half5_80621 = ((T4_80620 * 0.5) / num(get(q2_80619, NM(160), SITE(119009)))); Value lb_80622 = ({ const Value t181993[] = {p_80613, Value(lat2_80610)}; call(G.bow2_3029, undefined, t181993, uint32_t(2)); }); Value x_80623 = ({ Value t181994 = get(p_80613, NM(0), SITE(119010)); add(t181994, Value((num(get(p_80613, NM(110), SITE(119011))) * num(lb_80622)))); }); Value z_80624 = ({ Value t181995 = get(p_80613, NM(88), SITE(119012)); add(t181995, Value((num(get(p_80613, NM(97), SITE(119013))) * num(lb_80622)))); }); double y02_80625 = (({ double t181996 = (num(h4_80616) - num(get(out9_80591, NM(33), SITE(119014)))); (t181996 - ((T4_80620 * 0.06) / num(get(q2_80619, NM(160), SITE(119015))))); }) - 0.3); double y12_80626 = (y02_80625 + (T4_80620 / num(get(q2_80619, NM(160), SITE(119016))))); Value u0_80627 = add(get(q2_80619, NM(834), SITE(119017)), Value(0.001)); Value u1_80628 = add(get(q2_80619, NM(834), SITE(119018)), Value(0.124)); Value v0_80629 = add(get(q2_80619, NM(150), SITE(119019)), Value(0.124)); Value v1_80630 = add(get(q2_80619, NM(150), SITE(119020)), Value(0.001)); Value a2_80631 = listed({Value((num(x_80623) - (num(get(p_80613, NM(110), SITE(119021))) * half5_80621))), Value(y02_80625), Value((num(z_80624) - (num(get(p_80613, NM(97), SITE(119022))) * half5_80621)))}); Value b_80632 = listed({add(x_80623, Value((num(get(p_80613, NM(110), SITE(119023))) * half5_80621))), Value(y02_80625), add(z_80624, Value((num(get(p_80613, NM(97), SITE(119024))) * half5_80621)))});
(void)({ const Value t181998 = add(({ const Value t181997 = get(out9_80591, NM(3067), SITE(119025)); truthy(t181997) ? t181997 : Value(0.0); }), Value(1.0)); set(out9_80591, NM(3067), t181998, SITE(119026)); t181998; });
(void)({ const Value t181999 = all6_80595; ({ const Value t182000[] = {listed({X_80609, ({ Arr* t182001 = array(24); spread(t182001, a2_80631); t182001->push(u0_80627); t182001->push(v0_80629); spread(t182001, b_80632); t182001->push(u1_80628); t182001->push(v0_80629); t182001->push(element(b_80632, 0.0)); t182001->push(Value(y12_80626)); t182001->push(element(b_80632, 2.0)); t182001->push(u1_80628); t182001->push(v1_80630); spread(t182001, a2_80631); t182001->push(u0_80627); t182001->push(v0_80629); t182001->push(element(b_80632, 0.0)); t182001->push(Value(y12_80626)); t182001->push(element(b_80632, 2.0)); t182001->push(u1_80628); t182001->push(v1_80630); t182001->push(element(a2_80631, 0.0)); t182001->push(Value(y12_80626)); t182001->push(element(a2_80631, 2.0)); t182001->push(u0_80627); t182001->push(v1_80630); Value{t182001}; })})}; invoke(t181999, NM(5), SITE(119027), t182000, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// stamp 107362
Value w13548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_80774 = c[0]; Value out9_80775 = c[1]; Value t182287 = c[2]; if (t182287.undef()) t182287 = Value(2.0); Value level2_80776 = t182287; 
Value f3_80777 = element(element(G.LEVELS2_3396, level2_80776), 1.0); Value old3_80779 = get(i_80774, NM(1698), SITE(119322)); Value opt_80780 = made(SHAPE(1966), {get(self, NM(307), SITE(119323)), get(i_80774, NM(212), SITE(119324)), Value((!!truthy(get(i_80774, NM(361), SITE(119325))) && !truthy(get(i_80774, NM(365), SITE(119326))))), ({ const bool t182294 = !truthy(get(i_80774, NM(361), SITE(119327))); !t182294 ? Value(t182294) : ((equal(get(i_80774, NM(9), SITE(119338)), TX(653)) || equal(get(i_80774, NM(9), SITE(119339)), TX(1951))) ? ({ const Value t182288[] = {get(i_80774, NM(9), SITE(119328))}; call(G.read3_3268, undefined, t182288, uint32_t(1)); }) : (equal(get(i_80774, NM(9), SITE(119337)), TX(4048)) ? ({ const Value t182289[] = {get(get(i_80774, NM(529), SITE(119329)), NM(149), SITE(119330))}; call(G.read3_3268, undefined, t182289, uint32_t(1)); }) : (truthy(({ const bool t182293 = equal(get(i_80774, NM(9), SITE(119333)), TX(8534)); !t182293 ? Value(t182293) : ({ const Value t182291 = G.HUTS_3057; ({ const Value t182292[] = {get(get(i_80774, NM(529), SITE(119334)), NM(18), SITE(119335))}; invoke(t182291, NM(10), SITE(119336), t182292, uint32_t(1)); }); }); })) ? ({ const Value t182290[] = {get(get(i_80774, NM(529), SITE(119331)), NM(18), SITE(119332))}; call(G.read3_3268, undefined, t182290, uint32_t(1)); }) : null))); })});
(void)({ const bool t182295 = true; set(i_80774, NM(840), Value(t182295), SITE(119340)); t182295; });
(void)({ const Value t182296 = level2_80776; set(i_80774, NM(401), t182296, SITE(119341)); t182296; });
(void)({ const bool t182297 = false; set(i_80774, NM(365), Value(t182297), SITE(119342)); t182297; });
Value w_80781 = get(self, NM(30), SITE(119343)); Value st4_80782 = get(self, NM(103), SITE(119344)); Value paint4_80783 = Value(function(w13550, "paint4", 2, {st4_80782, opt_80780, f3_80777, i_80774, old3_80779}, 2));
Value m0_80784 = get(i_80774, NM(200), SITE(119345)); Value g0_80785 = get(i_80774, NM(221), SITE(119346)); Value c0_80786 = get(i_80774, NM(1017), SITE(119347)); Value h0_80787 = get(i_80774, NM(423), SITE(119348));
(void)({ const Value t182301 = ({ const Value t182300 = ({ const Value t182299 = ({ const Value t182298 = null; set(i_80774, NM(423), t182298, SITE(119349)); t182298; }); set(i_80774, NM(1017), t182299, SITE(119350)); t182299; }); set(i_80774, NM(221), t182300, SITE(119351)); t182300; }); set(i_80774, NM(200), t182301, SITE(119352)); t182301; });
{ Finally fin_182302([&] {
(void)({ const Value t182303 = get(self, NM(286), SITE(119353)); ({ const Value t182304[] = {m0_80784}; invoke(t182303, NM(450), SITE(119354), t182304, uint32_t(1)); }); });
(void)({ const Value t182305 = get(self, NM(286), SITE(119355)); ({ const Value t182306[] = {g0_80785}; invoke(t182305, NM(450), SITE(119356), t182306, uint32_t(1)); }); });
(void)({ const Value t182307 = get(self, NM(286), SITE(119357)); ({ const Value t182308[] = {c0_80786}; invoke(t182307, NM(450), SITE(119358), t182308, uint32_t(1)); }); });
(void)({ const Value t182309 = get(self, NM(286), SITE(119359)); ({ const Value t182310[] = {h0_80787}; invoke(t182309, NM(450), SITE(119360), t182310, uint32_t(1)); }); });
});
try {
if (equal(get(i_80774, NM(9), SITE(119361)), TX(652))) {
{
Value c3_80801 = ({ Value t182312 = get(i_80774, NM(60), SITE(119362)); f4058(t182312, get(i_80774, NM(58), SITE(119363))); }); Value t_80802 = ({ const Value t182313 = get(self, NM(286), SITE(119364)); ({ const Value t182314[] = {Value(256.0), Value(128.0)}; invoke(t182313, NM(1303), SITE(119365), t182314, uint32_t(2)); }); });
(void)({ const Value t182315 = get(self, NM(286), SITE(119366)); ({ const Value t182316[] = {t_80802, c3_80801}; invoke(t182315, NM(143), SITE(119367), t182316, uint32_t(2)); }); });
(void)({ const Value t182317 = made(SHAPE(1967), {t_80802, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w13551, "free", 0, {t_80802, self}, 2))}); set(i_80774, NM(1698), t182317, SITE(119368)); t182317; });
Value p2_80803 = ({ const Value t182318 = self; ({ const Value t182319[] = {get(i_80774, NM(90), SITE(119369)), out9_80775}; invoke(t182318, NM(156), SITE(119370), t182319, uint32_t(2)); }); });
(void)({ const Value t182320 = self; ({ const Value t182321[] = {i_80774, out9_80775, p2_80803, (less(get(i_80774, NM(91), SITE(119373)), Value(0.0), 0) ? Value(((-num(get(p2_80803, NM(1647), SITE(119371)))) - 1.3)) : add(get(p2_80803, NM(1648), SITE(119372)), Value(1.3))), get(p2_80803, NM(186), SITE(119374))}; invoke(t182320, NM(613), SITE(119375), t182321, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_80774, NM(9), SITE(119376)), TX(1220))) {
{
Value Q_80804 = ({ const Value t182322 = w_80781; ({ const Value t182323[] = {get(i_80774, NM(90), SITE(119377))}; invoke(t182322, NM(98), SITE(119378), t182323, uint32_t(1)); }); }); Value z_80805 = ({ Value t182328 = ({ const Value t182324[] = {Q_80804}; call(G.farOf_43, undefined, t182324, uint32_t(1)); }); add(t182328, ({ const Value t182325[] = {Q_80804, Value((-1.0)), ({ const Value t182326 = get(self, NM(91), SITE(119379)); ({ const Value t182327[] = {get(i_80774, NM(90), SITE(119380)), Value((-1.0))}; invoke(t182326, NM(485), SITE(119381), t182327, uint32_t(2)); }); })}; call(G.signOff_846, undefined, t182325, uint32_t(3)); })); }); Value H7_80806 = ({ const Value t182329 = w_80781; ({ const Value t182330[] = {get(i_80774, NM(90), SITE(119382))}; invoke(t182329, NM(344), SITE(119383), t182330, uint32_t(1)); }); });
(void)({ const Value t182332 = ({ Value t182331 = made(SHAPE(1968), {get(i_80774, NM(90), SITE(119384)), z_80805, H7_80806, Value(15.0), Value(5.0), Value(256.0)}); f13550(t182331, Value(function(w13552, "", 1, {i_80774}, 2)), st4_80782, opt_80780, f3_80777, i_80774, old3_80779); }); set(i_80774, NM(1698), t182332, SITE(119385)); t182332; });
if (!truthy(get(i_80774, NM(1698), SITE(119386)))) {
return undefined;
}
Value p2_80807 = ({ const Value t182333 = self; ({ const Value t182334[] = {get(i_80774, NM(90), SITE(119387)), out9_80775}; invoke(t182333, NM(156), SITE(119388), t182334, uint32_t(2)); }); }); double o_80808 = (less(get(p2_80807, NM(1648), SITE(119397)), Value(8.0), 1) ? (5.1 + Jmax(0.0, ((-num(get(get(i_80774, NM(1698), SITE(119389)), NM(304), SITE(119390)))) - 0.8))) : ({ Value t182339 = ({ Value t182338 = get(p2_80807, NM(1648), SITE(119391)); add(t182338, ({ const Value t182335[] = {Q_80804, Value(1.0), ({ const Value t182336 = get(self, NM(91), SITE(119392)); ({ const Value t182337[] = {get(i_80774, NM(90), SITE(119393)), Value(1.0)}; invoke(t182336, NM(485), SITE(119394), t182337, uint32_t(2)); }); })}; call(G.signOff_846, undefined, t182335, uint32_t(3)); })); }); (num(t182339) - num(get(get(i_80774, NM(1698), SITE(119395)), NM(304), SITE(119396)))); }));
(void)({ const Value t182340 = self; ({ const Value t182341[] = {i_80774, out9_80775, p2_80807, Value(o_80808), get(p2_80807, NM(186), SITE(119398))}; invoke(t182340, NM(613), SITE(119399), t182341, uint32_t(5)); }); });
return undefined;
}
}
if ((equal(get(i_80774, NM(9), SITE(119400)), TX(1127)) || equal(get(i_80774, NM(9), SITE(119401)), TX(2397)))) {
{
bool shop2_80810 = equal(get(i_80774, NM(9), SITE(119402)), TX(1127)); Value X_80811 = (shop2_80810 ? get(get(i_80774, NM(92), SITE(119403)), NM(64), SITE(119404)) : Value((num(get(get(i_80774, NM(92), SITE(119405)), NM(64), SITE(119406))) - 58.0))); double z_80812 = (shop2_80810 ? 25.0 : 26.3);
(void)({ const Value t182345 = ({ Value t182344 = made(SHAPE(1969), {X_80811, Value(z_80812), ({ const Value t182342 = w_80781; ({ const Value t182343[] = {X_80811}; invoke(t182342, NM(344), SITE(119407), t182343, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f13550(t182344, Value(function(w13554, "", 1, {i_80774, Value(shop2_80810)}, 2)), st4_80782, opt_80780, f3_80777, i_80774, old3_80779); }); set(i_80774, NM(1698), t182345, SITE(119408)); t182345; });
if (!truthy(get(i_80774, NM(1698), SITE(119409)))) {
return undefined;
}
Value p2_80813 = ({ const Value t182346 = self; ({ const Value t182347[] = {get(i_80774, NM(90), SITE(119410)), out9_80775}; invoke(t182346, NM(156), SITE(119411), t182347, uint32_t(2)); }); });
if (!shop2_80810) {
{
(void)({ const Value t182348 = self; ({ const Value t182349[] = {i_80774, out9_80775, p2_80813, Value(({ Value t182350 = add(get(p2_80813, NM(1648), SITE(119412)), Value(1.4)); (num(t182350) - num(get(get(i_80774, NM(1698), SITE(119413)), NM(304), SITE(119414)))); })), get(p2_80813, NM(186), SITE(119415))}; invoke(t182348, NM(613), SITE(119416), t182349, uint32_t(5)); }); });
return undefined;
}
}
Value c3_80814 = get(i_80774, NM(1698), SITE(119417)); Value S37_80815 = Value(function(w13555, "S37", 1, {i_80774, out9_80775, self}, 2)); Value V3_80817 = Value(array()); double n3_80818 = 4.0;
{ double e_80825 = 0.0;
for (; (e_80825 < n3_80818); (e_80825 = (e_80825 + 1.0))) {
{
double u0_80826 = (e_80825 / n3_80818); double u1_80827 = ((e_80825 + 1.0) / n3_80818); Value x02_80828 = ({ const Value t182352[] = {get(c3_80814, NM(304), SITE(119418)), get(c3_80814, NM(610), SITE(119419)), Value(u0_80826)}; call(G.mix_26, undefined, t182352, uint32_t(3)); }); Value x12_80829 = ({ const Value t182353[] = {get(c3_80814, NM(304), SITE(119420)), get(c3_80814, NM(610), SITE(119421)), Value(u1_80827)}; call(G.mix_26, undefined, t182353, uint32_t(3)); });
(void)({ const Value t182354 = V3_80817; ({ Arr* t182355 = array(18); spread(t182355, f13556(x02_80828, get(c3_80814, NM(611), SITE(119422)), S37_80815, out9_80775)); t182355->push(Value(u0_80826)); t182355->push(Value(1.0)); spread(t182355, f13556(x12_80829, get(c3_80814, NM(611), SITE(119423)), S37_80815, out9_80775)); t182355->push(Value(u1_80827)); t182355->push(Value(1.0)); spread(t182355, f13556(x12_80829, get(c3_80814, NM(612), SITE(119424)), S37_80815, out9_80775)); t182355->push(Value(u1_80827)); t182355->push(Value(0.0)); spread(t182355, f13556(x02_80828, get(c3_80814, NM(611), SITE(119425)), S37_80815, out9_80775)); t182355->push(Value(u0_80826)); t182355->push(Value(1.0)); spread(t182355, f13556(x12_80829, get(c3_80814, NM(612), SITE(119426)), S37_80815, out9_80775)); t182355->push(Value(u1_80827)); t182355->push(Value(0.0)); spread(t182355, f13556(x02_80828, get(c3_80814, NM(612), SITE(119427)), S37_80815, out9_80775)); t182355->push(Value(u0_80826)); t182355->push(Value(0.0)); const Value t182355r = invoke(t182354, NM(5), SITE(119428), t182355->a, uint32_t(t182355->n)); keep(t182355); t182355r; }); });
}
} }
(void)({ const Value t182359 = ({ const Value t182356 = get(self, NM(286), SITE(119429)); ({ const Value t182357[] = {TX(2406), ({ const Value t182358[] = {V3_80817}; construct(global(NM(490), SITE(119430)), t182358, uint32_t(1)); })}; invoke(t182356, NM(1702), SITE(119431), t182357, uint32_t(2)); }); }); set(i_80774, NM(200), t182359, SITE(119432)); t182359; });
return undefined;
}
}
if (equal(get(i_80774, NM(9), SITE(119433)), TX(653))) {
{
Value H7_80830 = ({ const Value t182360 = get(self, NM(2970), SITE(119434)); ({ const Value t182361[] = {get(i_80774, NM(1752), SITE(119435)), get(i_80774, NM(88), SITE(119436))}; invoke(t182360, NM(6), SITE(119437), t182361, uint32_t(2)); }); });
(void)({ const Value t182363 = ({ Value t182362 = made(SHAPE(1970), {get(i_80774, NM(1752), SITE(119438)), get(i_80774, NM(88), SITE(119439)), H7_80830, Value(2.2), Value((less(get(i_80774, NM(88), SITE(119440)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value((less(get(i_80774, NM(88), SITE(119441)), Value(240.0), 0) ? 512.0 : 900.0)), Value(true), listed({add(get(i_80774, NM(749), SITE(119442)), Value(0.5)), get(i_80774, NM(407), SITE(119443)), Value((less(get(i_80774, NM(88), SITE(119446)), Value(200.0), 0) ? 4.0 : (less(get(i_80774, NM(88), SITE(119445)), Value(300.0), 0) ? 2.4 : (less(get(i_80774, NM(88), SITE(119444)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_80774, NM(88), SITE(119447)), Value(600.0), 0))}); f13550(t182362, Value(function(w13557, "", 1, {i_80774}, 2)), st4_80782, opt_80780, f3_80777, i_80774, old3_80779); }); set(i_80774, NM(1698), t182363, SITE(119448)); t182363; });
if (!truthy(get(i_80774, NM(1698), SITE(119449)))) {
return undefined;
}
Value solid3_80831 = ({ const bool t182364 = less(get(i_80774, NM(88), SITE(119450)), Value(600.0), 0); !t182364 ? Value(t182364) : f3937(i_80774, TX(653)); });
(void)({ const Value t182365 = self; ({ const Value t182366[] = {i_80774, out9_80775, H7_80830, solid3_80831}; invoke(t182365, NM(3071), SITE(119451), t182366, uint32_t(4)); }); });
if (truthy(solid3_80831)) {
(void)f3970(self, i_80774, out9_80775, ({ const Value t182368 = i_80774; Value t182367 = get(t182368, NM(911), SITE(119452)); if (!truthy(t182367)) { t182367 = ({ Value t182369 = get(i_80774, NM(749), SITE(119454)); Value t182370 = Value(function(w13558, "", 0, {i_80774}, 2)); Value t182371 = Value(function(w13559, "", 3, {i_80774, self}, 2)); f3957(self, i_80774, out9_80775, t182369, t182370, t182371, Value(function(w13560, "", 1, {i_80774, H7_80830, self}, 2))); }); set(t182368, NM(911), t182367, SITE(119453)); } t182367; }));
}
return undefined;
}
}
if (equal(get(i_80774, NM(9), SITE(119455)), TX(655))) {
{
(void)({ const Value t182372 = get(self, NM(299), SITE(119456)); ({ const Value t182373[] = {self, i_80774, out9_80775, paint4_80783}; invoke(t182372, NM(336), SITE(119457), t182373, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_80774, NM(9), SITE(119458)), TX(1951))) {
{
Value X2_80837 = add(get(i_80774, NM(1752), SITE(119459)), Value(25.0)); Value face4_80838 = ({ const Value t182374 = get(i_80774, NM(625), SITE(119460)); truthy(t182374) ? t182374 : get(get(get(st4_80782, NM(30), SITE(119461)), NM(63), SITE(119462)), NM(3072), SITE(119463)); }); Value z_80839 = (truthy(get(i_80774, NM(625), SITE(119471))) ? get(get(i_80774, NM(625), SITE(119464)), NM(88), SITE(119465)) : (truthy(face4_80838) ? ({ const Value t182375 = face4_80838; ({ const Value t182376[] = {({ const Value t182377 = w_80781; ({ const Value t182378[] = {add(X2_80837, Value((truthy(get(i_80774, NM(77), SITE(119468))) ? (num(({ Value t182379 = element(get(i_80774, NM(77), SITE(119466)), 0.0); add(t182379, element(get(i_80774, NM(77), SITE(119467)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t182377, NM(66), SITE(119469), t182378, uint32_t(1)); }); })}; invoke(t182375, NM(88), SITE(119470), t182376, uint32_t(1)); }); }) : Value(60.0))); Value H7_80840 = ({ const Value t182380 = w_80781; ({ const Value t182381[] = {X2_80837}; invoke(t182380, NM(344), SITE(119472), t182381, uint32_t(1)); }); });
(void)({ const Value t182383 = ({ Value t182382 = made(SHAPE(1971), {X2_80837, z_80839, H7_80840, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_80774, NM(2561), SITE(119473)))), Value(25.2), Value(!truthy(get(i_80774, NM(625), SITE(119474))))}); f13550(t182382, Value(function(w13561, "", 1, {face4_80838, st4_80782}, 2)), st4_80782, opt_80780, f3_80777, i_80774, old3_80779); }); set(i_80774, NM(1698), t182383, SITE(119475)); t182383; });
if (!truthy(get(i_80774, NM(1698), SITE(119476)))) {
return undefined;
}
if (truthy(get(get(i_80774, NM(1698), SITE(119477)), NM(317), SITE(119478)))) {
(void)({ const Value t182384 = get(get(i_80774, NM(1698), SITE(119479)), NM(317), SITE(119480)); set(i_80774, NM(2561), t182384, SITE(119481)); t182384; });
}
(void)({ Value t182386 = get(i_80774, NM(1698), SITE(119483)); ({ const Value t182385 = get(i_80774, NM(2561), SITE(119482)); set(t182386, NM(317), t182385, SITE(119484)); t182385; }); });
Value solid3_80841 = ({ const bool t182387 = !truthy(get(i_80774, NM(625), SITE(119485))); !t182387 ? Value(t182387) : f3937(i_80774, TX(1951)); });
(void)({ const Value t182388 = self; ({ const Value t182389[] = {i_80774, out9_80775, solid3_80841}; invoke(t182388, NM(1364), SITE(119486), t182389, uint32_t(3)); }); });
if (truthy(solid3_80841)) {
{
(void)({ const Value t182391 = i_80774; Value t182390 = get(t182391, NM(911), SITE(119487)); if (!truthy(t182390)) { t182390 = ({ Value t182392 = Value(function(w13562, "", 1, {i_80774}, 2)); Value t182393 = Value(function(w13563, "", 1, {}, 2)); f3957(self, i_80774, out9_80775, Value(50.0), t182392, t182393, Value(function(w13564, "", 1, {w_80781, X2_80837, H7_80840}, 2))); }); set(t182391, NM(911), t182390, SITE(119488)); } t182390; });
if (truthy(get(i_80774, NM(77), SITE(119489)))) {
(void)({ Value t182395 = get(i_80774, NM(911), SITE(119491)); ({ const Value t182394 = get(i_80774, NM(77), SITE(119490)); set(t182395, NM(77), t182394, SITE(119492)); t182394; }); });
}
(void)f3970(self, i_80774, out9_80775, get(i_80774, NM(911), SITE(119493)));
}
}
return undefined;
}
}
if (equal(get(i_80774, NM(9), SITE(119494)), TX(3491))) {
{
Value X2_80846 = add(get(i_80774, NM(1752), SITE(119495)), Value(25.0)); Value G15_80847 = get(i_80774, NM(404), SITE(119496));
(void)({ const Value t182399 = ({ Value t182398 = made(SHAPE(1972), {X2_80846, Value(47.0), ({ const Value t182396 = w_80781; ({ const Value t182397[] = {X2_80846}; invoke(t182396, NM(344), SITE(119497), t182397, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G15_80847) * 1.2))), Value(4.7), Value(17.0)})}); f13550(t182398, Value(function(w13565, "", 1, {st4_80782}, 2)), st4_80782, opt_80780, f3_80777, i_80774, old3_80779); }); set(i_80774, NM(1698), t182399, SITE(119498)); t182399; });
if (truthy(get(i_80774, NM(1698), SITE(119499)))) {
(void)({ const Value t182400 = self; ({ const Value t182401[] = {i_80774, out9_80775}; invoke(t182400, NM(3073), SITE(119500), t182401, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t182405 = (equal(get(i_80774, NM(9), SITE(119501)), TX(8534)) && !truthy(get(i_80774, NM(3070), SITE(119502)))); !t182405 ? Value(t182405) : ({ const Value t182404 = get(get(i_80774, NM(529), SITE(119503)), NM(1369), SITE(119504)); truthy(t182404) ? t182404 : ({ const Value t182402 = G.LIVE3_3172; ({ const Value t182403[] = {get(get(i_80774, NM(529), SITE(119505)), NM(18), SITE(119506))}; invoke(t182402, NM(10), SITE(119507), t182403, uint32_t(1)); }); }); }); }))) {
{
Value q3_80849 = get(i_80774, NM(529), SITE(119508)); Value p2_80850 = ({ const Value t182406 = self; ({ const Value t182407[] = {get(i_80774, NM(90), SITE(119509)), out9_80775}; invoke(t182406, NM(156), SITE(119510), t182407, uint32_t(2)); }); }); Value edge5_80851 = (less(get(i_80774, NM(91), SITE(119513)), Value(0.0), 0) ? get(p2_80850, NM(1647), SITE(119511)) : get(p2_80850, NM(1648), SITE(119512))); Value z0_80852 = (less(get(i_80774, NM(91), SITE(119515)), Value(0.0), 0) ? add(Value(30.0), get(p2_80850, NM(1647), SITE(119514))) : Value(35.6)); double lat2_80853 = ({ Value t182411 = get(i_80774, NM(91), SITE(119516)); (num(t182411) * num(add(edge5_80851, (truthy(get(q3_80849, NM(1369), SITE(119523))) ? get(q3_80849, NM(835), SITE(119517)) : Value(({ double t182410 = (truthy(({ const Value t182408 = get(self, NM(91), SITE(119518)); ({ const Value t182409[] = {get(i_80774, NM(90), SITE(119519)), get(i_80774, NM(91), SITE(119520))}; invoke(t182408, NM(485), SITE(119521), t182409, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t182410, (num(get(q3_80849, NM(88), SITE(119522))) - num(z0_80852))); })))))); }); Value z_80854 = ({ const Value t182412 = self; ({ const Value t182413[] = {p2_80850, Value(lat2_80853)}; invoke(t182412, NM(2973), SITE(119524), t182413, uint32_t(2)); }); }); Value feet3_80855 = Value(array()); Value at14_80856 = Value(function(w13566, "at14", 1, {i_80774, z_80854, self}, 2)); Value h4_80857 = ({ const Value t182414[] = {get(i_80774, NM(90), SITE(119525))}; call(at14_80856, undefined, t182414, uint32_t(1)); });
if ((less(h4_80857, Value((num(get(p2_80850, NM(186), SITE(119526))) - 200.0)), 0) || (less(get(i_80774, NM(91), SITE(119527)), Value(0.0), 0) && !equal(({ const Value t182415 = self; ({ const Value t182416[] = {get(i_80774, NM(90), SITE(119528)), z_80854, h4_80857}; invoke(t182415, NM(1451), SITE(119529), t182416, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t182417 = true; set(i_80774, NM(1703), Value(t182417), SITE(119530)); t182417; });
return undefined;
}
}
{ double k_80859 = (-G.FEET_3173);
for (; ({ double t182419 = k_80859; (t182419 <= G.FEET_3173); }); (k_80859 = (k_80859 + 1.0))) {
(void)({ const Value t182420 = feet3_80855; ({ const Value t182421[] = {({ const Value t182422[] = {({ Value t182424 = get(i_80774, NM(90), SITE(119531)); add(t182424, Value(({ double t182423 = k_80859; (t182423 * G.STEP10_3174); }))); })}; call(at14_80856, undefined, t182422, uint32_t(1)); })}; invoke(t182420, NM(5), SITE(119532), t182421, uint32_t(1)); }); });
} }
(void)({ const Value t182425 = made(SHAPE(1973), {get(q3_80849, NM(64), SITE(119533)), get(q3_80849, NM(88), SITE(119534)), get(q3_80849, NM(92), SITE(119535)), get(q3_80849, NM(18), SITE(119536)), get(i_80774, NM(91), SITE(119537)), Value(lat2_80853), feet3_80855, get(q3_80849, NM(1369), SITE(119538))}); set(i_80774, NM(770), t182425, SITE(119539)); t182425; });
return undefined;
}
}
Value q2_80792 = get(i_80774, NM(529), SITE(119540)); Value hut8_80793 = ({ const Value t182432 = ({ const bool t182428 = (equal(get(i_80774, NM(9), SITE(119541)), TX(8534)) && !truthy(get(i_80774, NM(3070), SITE(119542)))); !t182428 ? Value(t182428) : ({ const Value t182426 = G.HUTS_3057; ({ const Value t182427[] = {get(q2_80792, NM(18), SITE(119543))}; invoke(t182426, NM(10), SITE(119544), t182427, uint32_t(1)); }); }); }); !truthy(t182432) ? t182432 : Value(!truthy(({ const bool t182431 = less(get(q2_80792, NM(88), SITE(119545)), Value(60.0), 0); !t182431 ? Value(t182431) : ({ const Value t182429 = get(out9_80775, NM(73), SITE(119546)); ({ const Value t182430[] = {Value(function(w13567, "", 1, {i_80774}, 2))}; invoke(t182429, NM(8), SITE(119547), t182430, uint32_t(1)); }); }); }))); }); Value H6_80794 = ({ const Value t182433 = get(self, NM(2970), SITE(119548)); ({ const Value t182434[] = {get(q2_80792, NM(64), SITE(119549)), get(q2_80792, NM(88), SITE(119550))}; invoke(t182433, NM(6), SITE(119551), t182434, uint32_t(2)); }); }); Value ground4_80795 = (less(get(q2_80792, NM(88), SITE(119554)), Value(53.0), 0) ? ({ const Value t182435 = w_80781; ({ const Value t182436[] = {get(q2_80792, NM(64), SITE(119552))}; invoke(t182435, NM(344), SITE(119553), t182436, uint32_t(1)); }); }) : H6_80794); bool sight_80796 = equal(get(i_80774, NM(9), SITE(119555)), TX(4048)); double m3_80797 = Jmax((sight_80796 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_80792, NM(88), SITE(119556)))) * 1.25));
(void)({ const Value t182450 = ({ Value t182449 = made(SHAPE(1974), {get(q2_80792, NM(64), SITE(119557)), get(q2_80792, NM(88), SITE(119558)), (truthy(({ Value t182440; t182440 = ({ const Value t182441 = get(get(get(get(self, NM(103), SITE(119561)), NM(30), SITE(119562)), NM(63), SITE(119563)), NM(1408), SITE(119564)); if (t182441.none()) goto L182439; ({ const Value t182442[] = {get(q2_80792, NM(149), SITE(119565))}; invoke(t182441, NM(10), SITE(119566), t182442, uint32_t(1)); }); }); L182439: t182440; })) ? ({ const Value t182437 = w_80781; ({ const Value t182438[] = {get(q2_80792, NM(64), SITE(119559))}; invoke(t182437, NM(344), SITE(119560), t182438, uint32_t(1)); }); }) : ground4_80795), Value(m3_80797), Value(3.0), Value((truthy(({ const Value t182443 = G.ALONG_3409; ({ const Value t182444[] = {get(q2_80792, NM(149), SITE(119567))}; invoke(t182443, NM(10), SITE(119568), t182444, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t182448 = hut8_80793; truthy(t182448) ? t182448 : Value(((sight_80796 && !truthy(({ const Value t182445 = G.ALONG_3409; ({ const Value t182446[] = {get(q2_80792, NM(149), SITE(119569))}; invoke(t182445, NM(10), SITE(119570), t182446, uint32_t(1)); }); }))) && !truthy(get(({ const Value t182447[] = {get(q2_80792, NM(149), SITE(119571))}; call(G.hintOf_3269, undefined, t182447, uint32_t(1)); }), NM(618), SITE(119572))))); })}); f13550(t182449, Value(function(w13568, "", 1, {Value(sight_80796), q2_80792, i_80774}, 2)), st4_80782, opt_80780, f3_80777, i_80774, old3_80779); }); set(i_80774, NM(1698), t182450, SITE(119573)); t182450; });
if (!truthy(get(i_80774, NM(1698), SITE(119574)))) {
return undefined;
}
if (truthy(({ const Value t182454 = ({ const Value t182453 = ({ const bool t182451 = sight_80796; t182451 ? Value(t182451) : hut8_80793; }); !truthy(t182453) ? t182453 : ({ const Value t182452 = get(get(i_80774, NM(1698), SITE(119575)), NM(2031), SITE(119576)); truthy(t182452) ? t182452 : get(i_80774, NM(361), SITE(119577)); }); }); !truthy(t182454) ? t182454 : f3937(i_80774, (truthy(hut8_80793) ? get(q2_80792, NM(18), SITE(119578)) : get(q2_80792, NM(149), SITE(119579)))); }))) {
{
Value lake4_80862 = (less(get(q2_80792, NM(88), SITE(119583)), Value(53.0), 3) ? ({ const Value t182455 = self; ({ const Value t182456[] = {get(q2_80792, NM(64), SITE(119580)), get(q2_80792, NM(88), SITE(119581)), H6_80794}; invoke(t182455, NM(1451), SITE(119582), t182456, uint32_t(3)); }); }) : null); bool wet6_80863 = !equal(lake4_80862, null); Value isle_80864 = ({ const bool t182458 = (wet6_80863 && sight_80796); !t182458 ? Value(t182458) : get(({ const Value t182457[] = {get(q2_80792, NM(149), SITE(119584))}; call(G.hintOf_3269, undefined, t182457, uint32_t(1)); }), NM(1701), SITE(119585)); });
if ((wet6_80863 && less(get(i_80774, NM(91), SITE(119586)), Value(0.0), 1))) {
{
(void)({ const Value t182459 = get(i_80774, NM(1698), SITE(119587)); invoke(t182459, NM(450), SITE(119588), nullptr, uint32_t(0)); });
(void)({ const Value t182460 = null; set(i_80774, NM(1698), t182460, SITE(119589)); t182460; });
(void)({ const bool t182461 = true; set(i_80774, NM(1703), Value(t182461), SITE(119590)); t182461; });
return undefined;
}
}
(void)({ const Value t182463 = i_80774; Value t182462 = get(t182463, NM(911), SITE(119591)); if (!truthy(t182462)) { t182462 = ({ Value t182466 = ({ const Value t182464 = self; ({ const Value t182465[] = {get(i_80774, NM(90), SITE(119593)), out9_80775}; invoke(t182464, NM(156), SITE(119594), t182465, uint32_t(2)); }); }); Value t182467 = (truthy(hut8_80793) ? get(q2_80792, NM(18), SITE(119595)) : get(q2_80792, NM(149), SITE(119596))); f3942(self, i_80774, out9_80775, t182466, t182467, (truthy(isle_80864) ? add(lake4_80862, Value(0.7)) : (wet6_80863 ? H6_80794 : ({ 0.0; undefined; })))); }); set(t182463, NM(911), t182462, SITE(119592)); } t182462; });
(void)({ const Value t182468 = isle_80864; set(get(i_80774, NM(911), SITE(119597)), NM(1701), t182468, SITE(119598)); t182468; });
(void)f3970(self, i_80774, out9_80775, get(i_80774, NM(911), SITE(119599)));
return undefined;
}
}
Value c2_80798 = get(i_80774, NM(1698), SITE(119600)); Value p_80799 = ({ const Value t182469 = self; ({ const Value t182470[] = {get(i_80774, NM(90), SITE(119601)), out9_80775}; invoke(t182469, NM(156), SITE(119602), t182470, uint32_t(2)); }); }); double half5_80800 = ({ double t182471 = (-num(get(c2_80798, NM(304), SITE(119603)))); Jmax(t182471, num(get(c2_80798, NM(610), SITE(119604)))); });
if (({ Value t182472 = get(i_80774, NM(373), SITE(119605)); equal(t182472, ({ 0.0; undefined; })); })) {
{
Value street9_80865 = ({ const bool t182475 = less(get(q2_80792, NM(88), SITE(119606)), Value(60.0), 0); !t182475 ? Value(t182475) : ({ const Value t182473 = get(out9_80775, NM(73), SITE(119607)); ({ const Value t182474[] = {Value(function(w13569, "", 1, {i_80774}, 2))}; invoke(t182473, NM(8), SITE(119608), t182474, uint32_t(1)); }); }); }); Value z0_80866 = (less(get(i_80774, NM(91), SITE(119610)), Value(0.0), 0) ? add(Value(30.0), get(p_80799, NM(1647), SITE(119609))) : Value(35.6)); double off3_80867 = ({ double t182476 = Jmax(2.0, (num(get(q2_80792, NM(88), SITE(119611))) - num(z0_80866))); (t182476 * (truthy(street9_80865) ? 0.42 : 1.0)); });
Value lat2_80868 = (less(get(i_80774, NM(91), SITE(119614)), Value(0.0), 0) ? Value(((-num(get(p_80799, NM(1647), SITE(119612)))) - off3_80867)) : add(get(p_80799, NM(1648), SITE(119613)), Value(off3_80867)));
Value edge5_80869 = (less(get(i_80774, NM(91), SITE(119617)), Value(0.0), 0) ? get(p_80799, NM(1647), SITE(119615)) : get(p_80799, NM(1648), SITE(119616))); bool wet6_80870 = (!equal(({ const Value t182477 = self; ({ const Value t182478[] = {get(q2_80792, NM(64), SITE(119618)), get(q2_80792, NM(88), SITE(119619)), H6_80794}; invoke(t182477, NM(1451), SITE(119620), t182478, uint32_t(3)); }); }), null) && less(get(q2_80792, NM(88), SITE(119621)), Value(53.0), 3)); Value need3_80871 = ({ Value t182482 = add(edge5_80869, (truthy(get(i_80774, NM(3070), SITE(119627))) ? add(get(G.BAY_833, NM(271), SITE(119622)), Value(0.7)) : Value((truthy(({ const bool t182481 = !sight_80796; !t182481 ? Value(t182481) : ({ const Value t182479 = get(self, NM(91), SITE(119623)); ({ const Value t182480[] = {get(i_80774, NM(90), SITE(119624)), get(i_80774, NM(91), SITE(119625))}; invoke(t182479, NM(485), SITE(119626), t182480, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t182482, Value(Jmin(Jmax(num((less(get(i_80774, NM(91), SITE(119630)), Value(0.0), 0) ? get(c2_80798, NM(610), SITE(119628)) : Value((-num(get(c2_80798, NM(304), SITE(119629))))))), Jmin(half5_80800, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_80868))), need3_80871, 0)) {
(void)(lat2_80868 = Value((num(get(i_80774, NM(91), SITE(119631))) * num(need3_80871))));
}
if ((wet6_80870 && less(get(i_80774, NM(91), SITE(119632)), Value(0.0), 1))) {
{
(void)({ const Value t182483 = get(i_80774, NM(1698), SITE(119633)); invoke(t182483, NM(450), SITE(119634), nullptr, uint32_t(0)); });
(void)({ const Value t182484 = null; set(i_80774, NM(1698), t182484, SITE(119635)); t182484; });
(void)({ const bool t182485 = true; set(i_80774, NM(1703), Value(t182485), SITE(119636)); t182485; });
return undefined;
}
}
Value z_80872 = ({ const Value t182486 = self; ({ const Value t182487[] = {p_80799, lat2_80868}; invoke(t182486, NM(2973), SITE(119637), t182487, uint32_t(2)); }); }); Value h4_80873 = (less(get(i_80774, NM(91), SITE(119642)), Value(0.0), 0) ? ({ const Value t182488 = self; ({ const Value t182489[] = {get(i_80774, NM(90), SITE(119638)), z_80872}; invoke(t182488, NM(37), SITE(119639), t182489, uint32_t(2)); }); }) : ({ const Value t182490 = self; ({ const Value t182491[] = {get(i_80774, NM(90), SITE(119640)), z_80872}; invoke(t182490, NM(272), SITE(119641), t182491, uint32_t(2)); }); }));
if ((less(get(i_80774, NM(91), SITE(119643)), Value(0.0), 0) && less(h4_80873, Value((num(get(p_80799, NM(186), SITE(119644))) - 200.0)), 0))) {
{
(void)({ const Value t182492 = get(i_80774, NM(1698), SITE(119645)); invoke(t182492, NM(450), SITE(119646), nullptr, uint32_t(0)); });
(void)({ const Value t182493 = null; set(i_80774, NM(1698), t182493, SITE(119647)); t182493; });
(void)({ const bool t182494 = true; set(i_80774, NM(1703), Value(t182494), SITE(119648)); t182494; });
return undefined;
}
}
(void)({ const Value t182495 = lat2_80868; set(i_80774, NM(373), t182495, SITE(119649)); t182495; });
Value W8_80874 = (less(get(i_80774, NM(91), SITE(119652)), Value(0.0), 0) ? ({ const Value t182496 = self; ({ const Value t182497[] = {get(i_80774, NM(90), SITE(119650)), z_80872, h4_80873}; invoke(t182496, NM(1451), SITE(119651), t182497, uint32_t(3)); }); }) : null);
(void)({ const Value t182499 = (wet6_80870 ? H6_80794 : Value(Jmax(num(h4_80873), num(({ const Value t182498 = W8_80874; !t182498.none() ? t182498 : Value((-1000000000.0)); }))))); set(i_80774, NM(173), t182499, SITE(119653)); t182499; });
if (((!wet6_80870 && equal(W8_80874, null)) && (({ Value t182500 = get(c2_80798, NM(610), SITE(119654)); (num(t182500) - num(get(c2_80798, NM(304), SITE(119655)))); }) > 6.0))) {
{
Value low9_80876 = get(i_80774, NM(173), SITE(119656)); Value high4_80877 = get(i_80774, NM(173), SITE(119657));
for (Walk t182501(listed({Value((num(get(c2_80798, NM(304), SITE(119658))) * 0.9)), Value((num(get(c2_80798, NM(304), SITE(119659))) * 0.5)), Value((num(get(c2_80798, NM(610), SITE(119660))) * 0.5)), Value((num(get(c2_80798, NM(610), SITE(119661))) * 0.9))})); t182501.next();) { Value u_80878 = t182501.now();
{
Value o_80879 = add(lat2_80868, u_80878);
if (({ double t182502 = (num(o_80879) * num(get(i_80774, NM(91), SITE(119662)))); less(Value(t182502), add(edge5_80869, Value(1.0)), 0); })) {
continue;
}
Value zu_80880 = ({ const Value t182503 = self; ({ const Value t182504[] = {p_80799, o_80879}; invoke(t182503, NM(2973), SITE(119663), t182504, uint32_t(2)); }); });
Value h5_80881 = ({ const Value t182505 = self; ({ const Value t182506[] = {p_80799, get(i_80774, NM(91), SITE(119664)), Value(std::fabs(num(o_80879))), zu_80880}; invoke(t182505, NM(739), SITE(119665), t182506, uint32_t(4)); }); });
(void)(low9_80876 = Value(Jmin(num(low9_80876), num(h5_80881))));
(void)(high4_80877 = Value(Jmax(num(high4_80877), num(h5_80881))));
}
}
if ((((sight_80796 && (half5_80800 < 45.0)) && (({ Value t182507 = high4_80877; (num(t182507) - num(low9_80876)); }) > 0.7)) && (({ Value t182508 = high4_80877; (num(t182508) - num(low9_80876)); }) < 7.0))) {
{
(void)({ const double t182509 = (num(high4_80877) - 0.1); set(i_80774, NM(173), Value(t182509), SITE(119666)); t182509; });
(void)({ const Value t182510 = low9_80876; set(i_80774, NM(718), t182510, SITE(119667)); t182510; });
}
} else {
(void)({ const double t182513 = ({ Value t182512 = low9_80876; Jmax(num(t182512), ({ Value t182511 = get(i_80774, NM(173), SITE(119668)); (num(t182511) - Jmax(1.5, (num(get(c2_80798, NM(612), SITE(119669))) * 0.5))); })); }); set(i_80774, NM(173), Value(t182513), SITE(119670)); t182513; });
}
}
}
}
}
if (truthy(({ const Value t182519 = ({ const Value t182514 = G.ALONG_3409; ({ const Value t182515[] = {get(q2_80792, NM(149), SITE(119671))}; invoke(t182514, NM(10), SITE(119672), t182515, uint32_t(1)); }); }); truthy(t182519) ? t182519 : Value((sight_80796 && ({ Value t182518 = (less(get(i_80774, NM(91), SITE(119676)), Value(0.0), 0) ? get(c2_80798, NM(610), SITE(119673)) : Value(({ double t182516 = (-num(get(c2_80798, NM(304), SITE(119674)))); Jmax(t182516, num(get(c2_80798, NM(610), SITE(119675)))); }))); less(t182518, Value((({ double t182517 = std::fabs(num(get(i_80774, NM(373), SITE(119677)))); (t182517 - num((less(get(i_80774, NM(91), SITE(119680)), Value(0.0), 0) ? get(p_80799, NM(1647), SITE(119678)) : get(p_80799, NM(1648), SITE(119679))))); }) - 1.0)), 1); }))); }))) {
{
(void)({ const Value t182520 = self; ({ const Value t182521[] = {i_80774, out9_80775}; invoke(t182520, NM(345), SITE(119681), t182521, uint32_t(2)); }); });
(void)({ const Value t182522 = ({ 0.0; undefined; }); set(i_80774, NM(718), t182522, SITE(119682)); t182522; });
}
} else {
(void)({ const Value t182523 = self; ({ const Value t182524[] = {i_80774, out9_80775, p_80799, get(i_80774, NM(373), SITE(119683)), get(i_80774, NM(173), SITE(119684)), Value((less(get(i_80774, NM(91), SITE(119685)), Value(0.0), 1) && !truthy(get(get(i_80774, NM(1698), SITE(119686)), NM(60), SITE(119687)))))}; invoke(t182523, NM(613), SITE(119688), t182524, uint32_t(6)); }); });
}
if (({ Value t182525 = get(i_80774, NM(718), SITE(119689)); !equal(t182525, ({ 0.0; undefined; })); })) {
(void)({ const Value t182526 = self; ({ const Value t182527[] = {i_80774, out9_80775}; invoke(t182526, NM(3074), SITE(119690), t182527, uint32_t(2)); }); });
}
if (!sight_80796) {
(void)({ const bool t182528 = true; set(i_80774, NM(2050), Value(t182528), SITE(119691)); t182528; });
}
}
 catch (Thrown& t182311) { (void)t182311; Value e_80882 = t182311.v;
(void)({ const bool t182529 = !truthy(get(i_80774, NM(200), SITE(119692))); set(i_80774, NM(1703), Value(t182529), SITE(119693)); t182529; });
if (!truthy(get(self, NM(2295), SITE(119694)))) {
(void)({ const Value t182530 = construct(global(NM(433), SITE(119695)), nullptr, uint32_t(0)); set(self, NM(2295), t182530, SITE(119696)); t182530; });
}
Value n3_80883 = ({ const Value t182538 = ({ const Value t182537 = ({ Value t182532; t182532 = ({ const Value t182533 = get(i_80774, NM(529), SITE(119697)); if (t182533.none()) goto L182531; get(t182533, NM(149), SITE(119698)); }); L182531: t182532; }); truthy(t182537) ? t182537 : ({ Value t182535; t182535 = ({ const Value t182536 = get(i_80774, NM(529), SITE(119699)); if (t182536.none()) goto L182534; get(t182536, NM(18), SITE(119700)); }); L182534: t182535; }); }); truthy(t182538) ? t182538 : get(i_80774, NM(9), SITE(119701)); });
if (!truthy(({ const Value t182539 = get(self, NM(2295), SITE(119702)); ({ const Value t182540[] = {n3_80883}; invoke(t182539, NM(10), SITE(119703), t182540, uint32_t(1)); }); }))) {
{
(void)({ const Value t182541 = get(self, NM(2295), SITE(119704)); ({ const Value t182542[] = {n3_80883}; invoke(t182541, NM(437), SITE(119705), t182542, uint32_t(1)); }); });
(void)({ const Value t182543 = global(NM(2228), SITE(119706)); ({ const Value t182544[] = {TX(8536), n3_80883, get(e_80882, NM(2405), SITE(119707))}; invoke(t182543, NM(58), SITE(119708), t182544, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// slats 109589
Value w13712(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81654 = c[0]; Value y02_81655 = c[1]; Value y12_81656 = c[2]; Value n3_81657 = c[3]; Value w_81658 = c[4]; Value t184181 = c[5]; if (t184181.undef()) t184181 = w_81658; Value w1_81659 = t184181; Value t184182 = c[6]; if (t184182.undef()) t184182 = TX(2503); Value col_81660 = t184182; Value t184183 = c[7]; if (t184183.undef()) t184183 = Value(0.7); Value a2_81661 = t184183; Value t184184 = c[8]; if (t184184.undef()) t184184 = Value(0.8); Value t_81662 = t184184; 
{ double i_81663 = 0.0;
for (; less(Value(i_81663), n3_81657, 0); (i_81663 = (i_81663 + 1.0))) {
{
Value y_81664 = ({ const Value t184186[] = {y02_81655, y12_81656, Value(((i_81663 + 0.5) / num(n3_81657)))}; call(G.I_3449, undefined, t184186, uint32_t(3)); }); Value x_81665 = ({ const Value t184187[] = {w_81658, w1_81659, Value(((i_81663 + 0.5) / num(n3_81657)))}; call(G.I_3449, undefined, t184187, uint32_t(3)); });
(void)({ const Value t184188 = P14_81654; ({ const Value t184189[] = {glue({TX(1626), ({ const Value t184190[] = {Value((-num(x_81665)))}; call(G.N4_3448, undefined, t184190, uint32_t(1)); }), TX(25), ({ const Value t184191[] = {y_81664}; call(G.N4_3448, undefined, t184191, uint32_t(1)); }), TX(2481), ({ const Value t184192[] = {x_81665}; call(G.N4_3448, undefined, t184192, uint32_t(1)); }), TX(25), ({ const Value t184193[] = {y_81664}; call(G.N4_3448, undefined, t184193, uint32_t(1)); })}), t_81662, col_81660, a2_81661}; invoke(t184188, NM(168), SITE(121195), t184189, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 109701
Value w13721(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81682 = c[0]; 
(void)({ const Value t184258 = P14_81682; ({ const Value t184259[] = {TX(8561), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1407), Value(0.4)}), listed({Value(0.6), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t184258, NM(1776), SITE(121216), t184259, uint32_t(4)); }); });
(void)({ const Value t184260 = P14_81682; ({ const Value t184261[] = {TX(8562), Value(0.7), TX(2484), Value(0.8)}; invoke(t184260, NM(1775), SITE(121217), t184261, uint32_t(4)); }); });
(void)({ const Value t184262 = P14_81682; ({ const Value t184263[] = {({ const Value t184264[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan2_3453, undefined, t184264, uint32_t(7)); }), Value(0.6), TX(2484), Value(0.7)}; invoke(t184262, NM(168), SITE(121218), t184263, uint32_t(4)); }); });
(void)({ const Value t184265 = P14_81682; ({ const Value t184266[] = {({ const Value t184267[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx_3451, undefined, t184267, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t184265, NM(166), SITE(121219), t184266, uint32_t(3)); }); });
(void)({ const Value t184268 = P14_81682; ({ const Value t184269[] = {({ const Value t184270[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx_3451, undefined, t184270, uint32_t(5)); }), TX(1414)}; invoke(t184268, NM(166), SITE(121220), t184269, uint32_t(2)); }); });
(void)f4397(P14_81682, TX(173), Value(59.0), 67.0, 9.0, TX(1414), undefined);
(void)({ const Value t184271 = P14_81682; ({ const Value t184272[] = {TX(1839), ({ const Value t184273[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov_3452, undefined, t184273, uint32_t(4)); })}; invoke(t184271, NM(225), SITE(121221), t184272, uint32_t(2)); }); });
(void)({ const Value t184274 = P14_81682; ({ const Value t184275[] = {({ const Value t184276[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3451, undefined, t184276, uint32_t(5)); }), TX(1414)}; invoke(t184274, NM(76), SITE(121222), t184275, uint32_t(2)); }); });
return undefined;
}
// function 111308
Value w13847(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81961 = c.fn->held_()[0];   
(void)({ const Value t186126 = P14_81961; ({ const Value t186127[] = {({ const Value t186128[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3451, undefined, t186128, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t186126, NM(166), SITE(121740), t186127, uint32_t(2)); }); });
(void)({ const Value t186129 = P14_81961; ({ const Value t186130[] = {({ const Value t186131[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3451, undefined, t186131, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.3), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t186129, NM(201), SITE(121741), t186130, uint32_t(4)); }); });
return undefined;
}
// tops 111597
Value w13863(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81994 = c[0]; Value x_81995 = c[1]; Value y_81996 = c[2]; Value t186319 = c[3]; if (t186319.undef()) t186319 = TX(22); Value col_81997 = t186319; 
return ({ const Value t186320 = P14_81994; ({ const Value t186321[] = {({ const Value t186322[] = {Value((num(x_81995) - 4.0)), y_81996, add(x_81995, Value(4.0)), add(y_81996, Value(3.4)), Value(1.0)}; call(G.bx_3451, undefined, t186322, uint32_t(5)); }), col_81997}; invoke(t186320, NM(76), SITE(121786), t186321, uint32_t(2)); }); });
}
// first 112477
Value w13924(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82162 = c[0]; 
(void)({ const Value t187096[] = {P14_82162, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_3542, undefined, t187096, uint32_t(4)); });
return undefined;
}
// rear 114781
Value w14102(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82639 = c[0]; 
Value B12_82640 = ({ const Value t190187[] = {G.S62_3589, TX(9067)}; call(G.hull4_3582, undefined, t190187, uint32_t(2)); });
(void)({ const Value t190188 = P14_82639; ({ const Value t190189[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t190188, NM(518), SITE(123039), t190189, uint32_t(3)); }); });
(void)({ const Value t190190 = P14_82639; ({ const Value t190191[] = {({ const Value t190192[] = {TX(9068)}; call(G.m_3581, undefined, t190192, uint32_t(1)); }), TX(1415)}; invoke(t190190, NM(166), SITE(123040), t190191, uint32_t(2)); }); });
(void)({ const Value t190193 = P14_82639; ({ const Value t190194[] = {B12_82640}; invoke(t190193, NM(166), SITE(123041), t190194, uint32_t(1)); }); });
(void)({ const Value t190195[] = {P14_82639, B12_82640, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round10_3585, undefined, t190195, uint32_t(6)); });
(void)({ const Value t190196 = P14_82639; ({ const Value t190197[] = {({ const Value t190198[] = {TX(9069)}; call(G.s_3580, undefined, t190198, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(1415)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t190196, NM(1776), SITE(123042), t190197, uint32_t(4)); }); });
Value G15_82641 = ({ const Value t190199[] = {TX(9070)}; call(G.m_3581, undefined, t190199, uint32_t(1)); });
(void)({ const Value t190200 = P14_82639; ({ const Value t190201[] = {G15_82641, TX(1415)}; invoke(t190200, NM(166), SITE(123043), t190201, uint32_t(2)); }); });
(void)({ const Value t190202 = P14_82639; ({ const Value t190203[] = {({ const Value t190204[] = {TX(9071)}; call(G.m_3581, undefined, t190204, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(1401)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t190202, NM(201), SITE(123044), t190203, uint32_t(4)); }); });
(void)({ const Value t190205 = P14_82639; ({ const Value t190206[] = {G15_82641, Value(0.4), TX(2484), Value(0.6)}; invoke(t190205, NM(168), SITE(123045), t190206, uint32_t(4)); }); });
(void)({ const Value t190207 = P14_82639; ({ const Value t190208[] = {({ const Value t190209[] = {TX(9072)}; call(G.s_3580, undefined, t190209, uint32_t(1)); }), Value(0.8), TX(1346), Value(0.55)}; invoke(t190207, NM(168), SITE(123046), t190208, uint32_t(4)); }); });
(void)({ const Value t190210 = P14_82639; ({ const Value t190211[] = {({ const Value t190212[] = {TX(9073)}; call(G.s_3580, undefined, t190212, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.35), TX(1346), Value(0.22)}), listed({Value(0.7), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t190210, NM(1776), SITE(123047), t190211, uint32_t(4)); }); });
(void)({ const Value t190213 = P14_82639; ({ const Value t190214[] = {({ const Value t190215[] = {TX(9074)}; call(G.s_3580, undefined, t190215, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.8)}; invoke(t190213, NM(1775), SITE(123048), t190214, uint32_t(4)); }); });
(void)({ const Value t190216 = P14_82639; ({ const Value t190217[] = {({ const Value t190218[] = {TX(9075)}; call(G.m_3581, undefined, t190218, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(1346), Value(0.28)}), listed({Value(0.4), TX(1346), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t190216, NM(201), SITE(123049), t190217, uint32_t(4)); }); });
(void)({ const Value t190219 = P14_82639; ({ const Value t190220[] = {({ const Value t190221[] = {TX(9076)}; call(G.m_3581, undefined, t190221, uint32_t(1)); }), TX(1407), Value(0.22)}; invoke(t190219, NM(166), SITE(123050), t190220, uint32_t(3)); }); });
(void)({ const Value t190222 = P14_82639; ({ const Value t190223[] = {({ const Value t190224[] = {TX(9076)}; call(G.m_3581, undefined, t190224, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t190222, NM(168), SITE(123051), t190223, uint32_t(4)); }); });
(void)({ const Value t190225 = P14_82639; ({ const Value t190226[] = {({ const Value t190227[] = {TX(9077)}; call(G.m_3581, undefined, t190227, uint32_t(1)); }), TX(1415)}; invoke(t190225, NM(166), SITE(123052), t190226, uint32_t(2)); }); });
{ double i_82643 = 0.0;
for (; (i_82643 < 8.0); (i_82643 = (i_82643 + 1.0))) {
(void)({ const Value t190229 = P14_82639; ({ const Value t190230[] = {({ const Value t190231[] = {glue({TX(9078), Value((77.6 + (i_82643 * 1.34))), TX(2529), Value((78.8 + (i_82643 * 1.4))), TX(9079), Value((77.6 + (i_82643 * 1.34)))})}; call(G.s_3580, undefined, t190231, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t190229, NM(168), SITE(123053), t190230, uint32_t(4)); }); });
} }
(void)({ const Value t190232 = P14_82639; ({ const Value t190233[] = {TX(1412), ({ const Value t190234[] = {TX(9080)}; call(G.m_3581, undefined, t190234, uint32_t(1)); }), TX(8564)}; invoke(t190232, NM(225), SITE(123054), t190233, uint32_t(3)); }); });
Value L3_82642 = ({ const Value t190235[] = {TX(9081)}; call(G.m_3581, undefined, t190235, uint32_t(1)); });
(void)({ const Value t190236 = P14_82639; ({ const Value t190237[] = {L3_82642, TX(1415)}; invoke(t190236, NM(166), SITE(123055), t190237, uint32_t(2)); }); });
(void)({ const Value t190238 = P14_82639; ({ const Value t190239[] = {TX(1839), ({ const Value t190240[] = {TX(9082)}; call(G.s_3580, undefined, t190240, uint32_t(1)); })}; invoke(t190238, NM(225), SITE(123056), t190239, uint32_t(2)); }); });
(void)({ const Value t190241 = P14_82639; ({ const Value t190242[] = {TX(23), ({ const Value t190243[] = {TX(9083)}; call(G.s_3580, undefined, t190243, uint32_t(1)); })}; invoke(t190241, NM(225), SITE(123057), t190242, uint32_t(2)); }); });
(void)({ const Value t190244 = P14_82639; ({ const Value t190245[] = {TX(148), ({ const Value t190246[] = {TX(9084)}; call(G.s_3580, undefined, t190246, uint32_t(1)); })}; invoke(t190244, NM(225), SITE(123058), t190245, uint32_t(2)); }); });
(void)({ const Value t190247 = P14_82639; ({ const Value t190248[] = {TX(9085), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t190247, NM(166), SITE(123059), t190248, uint32_t(2)); }); });
(void)({ const Value t190249 = P14_82639; ({ const Value t190250[] = {TX(2514), ({ const Value t190251[] = {Value(38.6), Value(58.8), Value(9.0), Value(3.0), Value(0.4)}; call(G.box5_3584, undefined, t190251, uint32_t(5)); })}; invoke(t190249, NM(225), SITE(123060), t190250, uint32_t(2)); }); });
(void)({ const Value t190252 = P14_82639; ({ const Value t190253[] = {L3_82642, Value(54.0), Value(64.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.4), TX(1415), Value(0.0)}), listed({Value(0.75), TX(1558), Value(0.0)}), listed({Value(0.9), TX(1558), Value(0.1)}), listed({Value(1.0), TX(1415), Value(0.25)})})}; invoke(t190252, NM(201), SITE(123061), t190253, uint32_t(4)); }); });
{ double y_82644 = 55.4;
for (; (y_82644 < 63.0); (void)(y_82644 = (y_82644 + 0.95))) {
(void)({ const Value t190255 = P14_82639; ({ const Value t190256[] = {glue({TX(9086), Value(y_82644), TX(9087)}), Value(0.16), TX(1415), Value(0.32)}; invoke(t190255, NM(168), SITE(123062), t190256, uint32_t(4)); }); });
} }
(void)({ const Value t190257 = P14_82639; ({ const Value t190258[] = {TX(9088), Value(0.6), TX(1415), Value(0.9)}; invoke(t190257, NM(1775), SITE(123063), t190258, uint32_t(4)); }); });
(void)({ const Value t190259 = P14_82639; ({ const Value t190260[] = {L3_82642, Value(0.4), TX(2484), Value(0.7)}; invoke(t190259, NM(168), SITE(123064), t190260, uint32_t(4)); }); });
(void)({ const Value t190261 = P14_82639; ({ const Value t190262[] = {({ const Value t190263[] = {TX(9089)}; call(G.s_3580, undefined, t190263, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.8)}; invoke(t190261, NM(1775), SITE(123065), t190262, uint32_t(4)); }); });
(void)({ const Value t190264[] = {P14_82639, B12_82640, Value(45.0), Value(55.0), TX(1346), Value(0.42)}; call(G.band3_3586, undefined, t190264, uint32_t(6)); });
(void)({ const Value t190265 = P14_82639; ({ const Value t190266[] = {({ const Value t190267[] = {TX(9090)}; call(G.m_3581, undefined, t190267, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(1407), Value(0.05)}), listed({Value(1.0), TX(1407), Value(0.4)})})}; invoke(t190265, NM(201), SITE(123066), t190266, uint32_t(4)); }); });
(void)({ const Value t190268 = P14_82639; ({ const Value t190269[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t190268, NM(547), SITE(123067), t190269, uint32_t(4)); }); });
(void)({ const Value t190270 = P14_82639; ({ const Value t190271[] = {TX(9091), Value(0.35), TX(2484), Value(0.45)}; invoke(t190270, NM(168), SITE(123068), t190271, uint32_t(4)); }); });
(void)({ const Value t190272 = P14_82639; ({ const Value t190273[] = {({ const Value t190274[] = {TX(9092)}; call(G.s_3580, undefined, t190274, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.5)}; invoke(t190272, NM(1775), SITE(123069), t190273, uint32_t(4)); }); });
(void)({ const Value t190275 = P14_82639; ({ const Value t190276[] = {({ const Value t190277[] = {TX(9093)}; call(G.m_3581, undefined, t190277, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1749), Value(0.3)})})}; invoke(t190275, NM(201), SITE(123070), t190276, uint32_t(4)); }); });
(void)({ const Value t190278 = P14_82639; ({ const Value t190279[] = {({ const Value t190280[] = {TX(9094)}; call(G.s_3580, undefined, t190280, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t190278, NM(76), SITE(123071), t190279, uint32_t(2)); }); });
(void)({ const Value t190281 = P14_82639; ({ const Value t190282[] = {Value(57.4), Value(21.6), Value(6.0), Value(3.7)}; invoke(t190281, NM(722), SITE(123072), t190282, uint32_t(4)); }); });
(void)({ const Value t190283 = P14_82639; ({ const Value t190284[] = {({ const Value t190285[] = {Value(57.4), Value(21.6), Value(5.6), Value(3.3)}; call(G.ring3_3583, undefined, t190285, uint32_t(4)); }), Value(0.7), TX(1414), Value(0.9)}; invoke(t190283, NM(1775), SITE(123073), t190284, uint32_t(4)); }); });
return undefined;
}
// hull5 120532
Value w14339(const Call& c) { Globals& G = *now_; (void)c;     Value p_84067 = c[0]; 
Value e_84068 = element(p_84067, (num(lengthOf(p_84067, SITE(126971))) - 1.0)); Value all6_84069 = ({ Arr* t201321 = array(2); spread(t201321, p_84067); spread(t201321, ({ const Value t201325 = ({ const Value t201324 = ({ const Value t201322 = p_84067; ({ const Value t201323[] = {Value(0.0), Value((-1.0))}; invoke(t201322, NM(197), SITE(126972), t201323, uint32_t(2)); }); }); invoke(t201324, NM(187), SITE(126973), nullptr, uint32_t(0)); }); ({ const Value t201326[] = {Value(function(w14340, "", 1, {}, 2))}; invoke(t201325, NM(41), SITE(126974), t201326, uint32_t(1)); }); })); Value{t201321}; });
if ((std::fabs(num(element(e_84068, 0.0))) > 0.01)) {
(void)({ const Value t201327 = all6_84069; ({ const Value t201328[] = {lengthOf(p_84067, SITE(126975)), Value(0.0), listed({Value((-num(element(e_84068, 0.0)))), element(e_84068, 1.0), element(e_84068, 2.0)})}; invoke(t201327, NM(292), SITE(126976), t201328, uint32_t(3)); }); });
}
Value s2_84070 = element(p_84067, 0.0);
return glue({TX(1626), element(s2_84070, 0.0), TX(25), element(s2_84070, 1.0), ({ const Value t201329[] = {all6_84069}; call(G.seg_3687, undefined, t201329, uint32_t(1)); }), TX(3552)});
}
// wheelM 120611
Value w14358(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84159 = c[0]; 
(void)({ const Value t201470[] = {P14_84159, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_3701, undefined, t201470, uint32_t(4)); });
(void)({ const Value t201471 = P14_84159; ({ const Value t201472[] = {TX(11247), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t201471, NM(76), SITE(127030), t201472, uint32_t(2)); }); });
(void)({ const Value t201473 = P14_84159; ({ const Value t201474[] = {TX(11248), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t201473, NM(166), SITE(127031), t201474, uint32_t(2)); }); });
(void)({ const Value t201475 = P14_84159; ({ const Value t201476[] = {TX(11249), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t201475, NM(166), SITE(127032), t201476, uint32_t(2)); }); });
(void)({ const Value t201477 = P14_84159; ({ const Value t201478[] = {TX(11250), TX(22)}; invoke(t201477, NM(166), SITE(127033), t201478, uint32_t(2)); }); });
(void)({ const Value t201479 = P14_84159; ({ const Value t201480[] = {TX(11251), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t201479, NM(166), SITE(127034), t201480, uint32_t(2)); }); });
(void)({ const Value t201481 = P14_84159; ({ const Value t201482[] = {TX(11251), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(2503), Value(0.3)})})}; invoke(t201481, NM(201), SITE(127035), t201482, uint32_t(4)); }); });
(void)({ const Value t201483 = P14_84159; ({ const Value t201484[] = {({ const Value t201485[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3691, undefined, t201485, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.8)}; invoke(t201483, NM(168), SITE(127036), t201484, uint32_t(4)); }); });
(void)({ const Value t201486 = P14_84159; ({ const Value t201487[] = {({ const Value t201488[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_3690, undefined, t201488, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t201486, NM(76), SITE(127037), t201487, uint32_t(2)); }); });
return undefined;
}
// rear 122352
Value w14423(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84560 = c[0]; 
Value D9_84561 = ({ const Value t204460[] = {G.B36_3717}; call(G.sym_3656, undefined, t204460, uint32_t(1)); });
(void)({ const Value t204461 = P14_84560; ({ const Value t204462[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t204461, NM(518), SITE(128188), t204462, uint32_t(3)); }); });
(void)({ const Value t204463[] = {P14_84560, Value(130.0), Value(14.0), Value(38.0)}; call(G.under5_3662, undefined, t204463, uint32_t(4)); });
(void)({ const Value t204464 = P14_84560; ({ const Value t204465[] = {({ const Value t204466[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_3659, undefined, t204466, uint32_t(5)); }), TX(2502)}; invoke(t204464, NM(76), SITE(128189), t204465, uint32_t(2)); }); });
(void)({ const Value t204467 = P14_84560; ({ const Value t204468[] = {({ const Value t204469[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box7_3659, undefined, t204469, uint32_t(5)); }), TX(1415)}; invoke(t204467, NM(76), SITE(128190), t204468, uint32_t(2)); }); });
(void)({ const Value t204470 = P14_84560; ({ const Value t204471[] = {({ const Value t204472[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_3659, undefined, t204472, uint32_t(5)); }), Value(0.3), TX(2484), Value(0.7)}; invoke(t204470, NM(1775), SITE(128191), t204471, uint32_t(4)); }); });
(void)({ const Value t204473 = P14_84560; ({ const Value t204474[] = {D9_84561}; invoke(t204473, NM(166), SITE(128192), t204474, uint32_t(1)); }); });
(void)({ const Value t204475[] = {P14_84560, D9_84561, Value(97.3), Value(40.0), Value(135.1)}; call(G.round11_3660, undefined, t204475, uint32_t(5)); });
Value W8_84562 = TX(11836);
(void)({ const Value t204476 = P14_84560; ({ const Value t204477[] = {TX(11837), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.7), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.15)})})}; invoke(t204476, NM(1776), SITE(128193), t204477, uint32_t(4)); }); });
(void)({ const Value t204478 = P14_84560; ({ const Value t204479[] = {TX(11838), Value(0.6), TX(1407), Value(0.55)}; invoke(t204478, NM(1775), SITE(128194), t204479, uint32_t(4)); }); });
(void)({ const Value t204480[] = {P14_84560, W8_84562, TX(11839), Value(101.0), Value(125.0), listed({listed({Value(25.0), Value(107.0), Value(20.0), Value(8.6)})})}; call(G.pane6_3663, undefined, t204480, uint32_t(6)); });
(void)({ const Value t204481 = P14_84560; ({ const Value t204482[] = {W8_84562, Value(1.0), TX(1414), Value(0.95)}; invoke(t204481, NM(168), SITE(128195), t204482, uint32_t(4)); }); });
(void)({ const Value t204483 = P14_84560; ({ const Value t204484[] = {W8_84562, Value(0.3), TX(2484), Value(0.45)}; invoke(t204483, NM(168), SITE(128196), t204484, uint32_t(4)); }); });
Value L3_84563 = TX(11840);
(void)({ const Value t204485 = P14_84560; ({ const Value t204486[] = {L3_84563, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(1346), Value(0.55)}), listed({Value(0.4), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.2)})})}; invoke(t204485, NM(201), SITE(128197), t204486, uint32_t(4)); }); });
(void)({ const Value t204487 = P14_84560; ({ const Value t204488[] = {TX(11841), Value(0.5), TX(2484), Value(0.85)}; invoke(t204487, NM(1775), SITE(128198), t204488, uint32_t(4)); }); });
(void)({ const Value t204489 = P14_84560; ({ const Value t204490[] = {TX(11842), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(1407), Value(0.25)}), listed({Value(0.4), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t204489, NM(201), SITE(128199), t204490, uint32_t(4)); }); });
Value cap4_84564 = TX(11843);
(void)({ const Value t204491 = P14_84560; ({ const Value t204492[] = {cap4_84564, TX(1414)}; invoke(t204491, NM(166), SITE(128200), t204492, uint32_t(2)); }); });
(void)({ const Value t204493 = P14_84560; ({ const Value t204494[] = {cap4_84564, Value(0.4), TX(2484), Value(0.7)}; invoke(t204493, NM(168), SITE(128201), t204494, uint32_t(4)); }); });
(void)({ const Value t204495 = P14_84560; ({ const Value t204496[] = {TX(11844), Value(0.5), TX(2503), Value(0.8)}; invoke(t204495, NM(168), SITE(128202), t204496, uint32_t(4)); }); });

(void)({ const Value t204497 = P14_84560; ({ const Value t204498[] = {f14424(1.0), TX(1414)}; invoke(t204497, NM(166), SITE(128203), t204498, uint32_t(2)); }); });
(void)({ const Value t204499 = P14_84560; ({ const Value t204500[] = {f14424(1.1), Value(0.35), TX(2484), Value(0.7)}; invoke(t204499, NM(168), SITE(128204), t204500, uint32_t(4)); }); });
(void)({ const Value t204501 = P14_84560; ({ const Value t204502[] = {f14424(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t204501, NM(166), SITE(128205), t204502, uint32_t(2)); }); });
(void)({ const Value t204503 = P14_84560; ({ const Value t204504[] = {f14424(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.72), TX(1415), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1415), Value(0.5)})})}; invoke(t204503, NM(201), SITE(128206), t204504, uint32_t(4)); }); });

(void)({ const Value t204505 = P14_84560; ({ const Value t204506[] = {f14425(0.9), TX(1414)}; invoke(t204505, NM(76), SITE(128207), t204506, uint32_t(2)); }); });
(void)({ const Value t204507 = P14_84560; ({ const Value t204508[] = {f14425(1.0), Value(0.3), TX(2484), Value(0.8)}; invoke(t204507, NM(1775), SITE(128208), t204508, uint32_t(4)); }); });
(void)({ const Value t204509 = P14_84560; ({ const Value t204510[] = {f14425(0.1), TX(1415)}; invoke(t204509, NM(76), SITE(128209), t204510, uint32_t(2)); }); });
(void)({ const Value t204511 = P14_84560; ({ const Value t204512[] = {TX(23), f14425((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t204511, NM(225), SITE(128210), t204512, uint32_t(3)); }); });
(void)({ const Value t204513 = P14_84560; ({ const Value t204514[] = {TX(11845), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t204513, NM(1775), SITE(128211), t204514, uint32_t(4)); }); });
{ double x_84571 = 18.0;
for (; (x_84571 < 80.0); (void)(x_84571 = (x_84571 + 2.4))) {
(void)({ const Value t204516 = P14_84560; ({ const Value t204517[] = {glue({TX(1626), Value(x_84571), TX(11069), Value(x_84571), TX(11846)}), Value(0.2), TX(8564), Value(0.5)}; invoke(t204516, NM(1775), SITE(128212), t204517, uint32_t(4)); }); });
} }
(void)({ const Value t204518 = P14_84560; ({ const Value t204519[] = {({ const Value t204520[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_3658, undefined, t204520, uint32_t(3)); }), TX(2521)}; invoke(t204518, NM(166), SITE(128213), t204519, uint32_t(2)); }); });
(void)({ const Value t204521 = P14_84560; ({ const Value t204522[] = {({ const Value t204523[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_3658, undefined, t204523, uint32_t(3)); }), TX(1415)}; invoke(t204521, NM(166), SITE(128214), t204522, uint32_t(2)); }); });
Value V3_84567 = ({ const Value t204524[] = {TX(11847)}; call(G.sym_3656, undefined, t204524, uint32_t(1)); });
(void)({ const Value t204525 = P14_84560; ({ const Value t204526[] = {V3_84567, TX(1437)}; invoke(t204525, NM(166), SITE(128215), t204526, uint32_t(2)); }); });
(void)({ const Value t204527 = P14_84560; ({ const Value t204528[] = {V3_84567, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(0.6), TX(1415), Value(0.06)}), listed({Value(1.0), TX(1415), Value(0.5)})})}; invoke(t204527, NM(201), SITE(128216), t204528, uint32_t(4)); }); });
(void)({ const Value t204529 = P14_84560; ({ const Value t204530[] = {({ const Value t204531[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3658, undefined, t204531, uint32_t(4)); }), TX(1414)}; invoke(t204529, NM(76), SITE(128217), t204530, uint32_t(2)); }); });
(void)({ const Value t204532 = P14_84560; ({ const Value t204533[] = {({ const Value t204534[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3658, undefined, t204534, uint32_t(4)); }), Value(0.3), TX(2484), Value(0.7)}; invoke(t204532, NM(1775), SITE(128218), t204533, uint32_t(4)); }); });
(void)({ const Value t204535 = P14_84560; ({ const Value t204536[] = {({ const Value t204537[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_3658, undefined, t204537, uint32_t(4)); }), TX(2503)}; invoke(t204535, NM(76), SITE(128219), t204536, uint32_t(2)); }); });
(void)({ const Value t204538 = P14_84560; ({ const Value t204539[] = {TX(2514), ({ const Value t204540[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_3658, undefined, t204540, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t204538, NM(225), SITE(128220), t204539, uint32_t(3)); }); });
Value M7_84568 = ({ const Value t204541[] = {TX(11848)}; call(G.sym_3656, undefined, t204541, uint32_t(1)); });
(void)({ const Value t204542 = P14_84560; ({ const Value t204543[] = {M7_84568, TX(1414)}; invoke(t204542, NM(166), SITE(128221), t204543, uint32_t(2)); }); });
(void)({ const Value t204544 = P14_84560; ({ const Value t204545[] = {M7_84568, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2484), Value(0.8)}), listed({Value(0.2), TX(2503), Value(0.7)}), listed({Value(0.42), TX(2484), Value(0.4)}), listed({Value(0.56), TX(2503), Value(0.3)}), listed({Value(0.66), TX(1558), Value(0.75)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t204544, NM(201), SITE(128222), t204545, uint32_t(4)); }); });
(void)({ const Value t204546 = P14_84560; ({ const Value t204547[] = {M7_84568, Value(0.4), TX(2484), Value(0.8)}; invoke(t204546, NM(168), SITE(128223), t204547, uint32_t(4)); }); });
(void)({ const Value t204548 = P14_84560; ({ const Value t204549[] = {TX(11849), Value(0.4), TX(2484), Value(0.45)}; invoke(t204548, NM(1775), SITE(128224), t204549, uint32_t(4)); }); });
(void)({ const Value t204550 = P14_84560; ({ const Value t204551[] = {({ const Value t204552[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_3659, undefined, t204552, uint32_t(5)); }), TX(1415)}; invoke(t204550, NM(166), SITE(128225), t204551, uint32_t(2)); }); });
(void)({ const Value t204553 = P14_84560; ({ const Value t204554[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t204553, NM(547), SITE(128226), t204554, uint32_t(4)); }); });
(void)({ const Value t204555 = P14_84560; ({ const Value t204556[] = {TX(11850), TX(1414)}; invoke(t204555, NM(76), SITE(128227), t204556, uint32_t(2)); }); });
(void)({ const Value t204557 = P14_84560; ({ const Value t204558[] = {TX(11851), Value(0.4), TX(2484), Value(0.7)}; invoke(t204557, NM(1775), SITE(128228), t204558, uint32_t(4)); }); });
(void)({ const Value t204559 = P14_84560; ({ const Value t204560[] = {TX(11852), Value(0.5), TX(2503), Value(0.7)}; invoke(t204559, NM(1775), SITE(128229), t204560, uint32_t(4)); }); });
return undefined;
}
// at 126775
Value w14689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_86117 = c[0]; 
if (truthy(({ const Value t212345 = get(q2_86117, NM(2958), SITE(130981)); !truthy(t212345) ? t212345 : Value(({ Value t212344 = element(get(q2_86117, NM(2958), SITE(130982)), 0.0); !equal(t212344, get(self, NM(2424), SITE(130983))); })); }))) {
{
(void)({ const Value t212346 = element(get(q2_86117, NM(2958), SITE(130984)), 0.0); set(self, NM(2424), t212346, SITE(130985)); t212346; });
(void)({ const Value t212347 = get(self, NM(1416), SITE(130986)); ({ const Value t212348[] = {element(get(q2_86117, NM(2958), SITE(130987)), 1.0)}; invoke(t212347, NM(2958), SITE(130988), t212348, uint32_t(1)); }); });
(void)({ Value t212350; t212350 = ({ const Value t212351 = get(self, NM(1939), SITE(130989)); if (t212351.none()) goto L212349; invoke(t212351, NM(895), SITE(130990), nullptr, uint32_t(0)); }); L212349: t212350; });
(void)({ const Value t212352 = null; set(self, NM(1939), t212352, SITE(130991)); t212352; });
(void)({ const Value t212353 = construct(global(NM(375), SITE(130992)), nullptr, uint32_t(0)); set(self, NM(2381), t212353, SITE(130993)); t212353; });
}
}
(void)({ const Value t212354 = q2_86117; set(self, NM(529), t212354, SITE(130994)); t212354; });
if (truthy(({ const Value t212355 = get(q2_86117, NM(102), SITE(130995)); !truthy(t212355) ? t212355 : Value(!truthy(get(self, NM(74), SITE(130996)))); }))) {
(void)({ const Value t212356 = self; ({ const Value t212357[] = {q2_86117}; invoke(t212356, NM(470), SITE(130997), t212357, uint32_t(1)); }); });
}
return undefined;
}
// function 127346
Value w14751(const Call& c) { (void)c;     Value a2_86303 = c[0]; Value b_86304 = c[1]; 
return Value(({ Value t213058 = get(b_86304, NM(312), SITE(131733)); (num(t213058) - num(get(a2_86303, NM(312), SITE(131734)))); }));
}
// stands2 128451
Value w14832(const Call& c) { (void)c;     Value o_86933 = c[0]; Value H6_86934 = c[1]; 
return (truthy(get(o_86933, NM(1378), SITE(132913))) ? listed({made(SHAPE(2069), {get(o_86933, NM(64), SITE(132905)), ({ const Value t214492[] = {get(o_86933, NM(64), SITE(132906))}; call(H6_86934, undefined, t214492, uint32_t(1)); }), Value(std::atan((({ Value t214495 = ({ const Value t214493[] = {add(get(o_86933, NM(64), SITE(132907)), Value(1.0))}; call(H6_86934, undefined, t214493, uint32_t(1)); }); (num(t214495) - num(({ const Value t214494[] = {Value((num(get(o_86933, NM(64), SITE(132908))) - 1.0))}; call(H6_86934, undefined, t214494, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t214497 = get(o_86933, NM(117), SITE(132909)); Value t214498 = get(o_86933, NM(530), SITE(132910)); Value t214499 = get(o_86933, NM(64), SITE(132911)); f435(t214497, t214498, t214499, ({ const Value t214496 = get(o_86933, NM(96), SITE(132912)); truthy(t214496) ? t214496 : Value(1.0); }), H6_86934); }));
}
// solids 128609
Value w14853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_87051 = c[0]; Value K_87052 = c[1]; Value L3_87053 = c[2]; 
Value beam2_87054 = Value(function(w14854, "beam2", 1, {A3_87051, K_87052, L3_87053, self}, 2));
for (Walk t214945((truthy(({ const Value t214947 = get(self, NM(827), SITE(133344)); !truthy(t214947) ? t214947 : Value(!truthy(get(A3_87051, NM(3185), SITE(133345)))); })) ? ({ Arr* t214946 = array(2); spread(t214946, get(self, NM(168), SITE(133341))); t214946->push(get(self, NM(827), SITE(133342))); Value{t214946}; }) : get(self, NM(168), SITE(133343)))); t214945.next();) { Value q2_87056 = t214945.now();
{
Value o_87057 = get(q2_87056, NM(94), SITE(133346)); Value lit6_87058 = ({ const Value t214949 = (truthy(o_87057) ? ({ const Value t214948[] = {o_87057}; call(beam2_87054, undefined, t214948, uint32_t(1)); }) : get(q2_87056, NM(190), SITE(133347))); set(q2_87056, NM(214), t214949, SITE(133348)); t214949; }); Value brake_87059 = (truthy(o_87057) ? Value((less(get(o_87057, NM(515), SITE(133349)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_87056, NM(515), SITE(133350)));
(void)({ const Value t214950 = A3_87051; ({ const Value t214951[] = {({ Value t214952 = get(K_87052, NM(64), SITE(133351)); add(t214952, get(q2_87056, NM(768), SITE(133352))); })}; invoke(t214950, NM(2143), SITE(133353), t214951, uint32_t(1)); }); });
(void)({ const Value t214953 = A3_87051; ({ const Value t214954[] = {get(q2_87056, NM(584), SITE(133354)), listed({get(q2_87056, NM(0), SITE(133355)), get(q2_87056, NM(33), SITE(133356)), get(q2_87056, NM(88), SITE(133357))}), get(q2_87056, NM(75), SITE(133358)), get(q2_87056, NM(152), SITE(133359)), get(q2_87056, NM(521), SITE(133360)), listed({Value((less(lit6_87058, Value(0.1), 1) ? 1.0 : 0.0)), brake_87059, lit6_87058}), K_87052, L3_87053, Value(less(get(q2_87056, NM(768), SITE(133361)), Value(260.0), 1)), get(q2_87056, NM(2965), SITE(133362))}; invoke(t214953, NM(32), SITE(133363), t214954, uint32_t(10)); }); });
}
}
if (truthy(({ const Value t214955 = get(A3_87051, NM(3185), SITE(133364)); !truthy(t214955) ? t214955 : get(self, NM(827), SITE(133365)); }))) {
{
Value q2_87060 = get(self, NM(827), SITE(133366));
(void)({ const Value t214956 = A3_87051; ({ const Value t214957[] = {get(K_87052, NM(64), SITE(133367))}; invoke(t214956, NM(2143), SITE(133368), t214957, uint32_t(1)); }); });
(void)({ const Value t214958 = A3_87051; ({ const Value t214959[] = {get(q2_87060, NM(584), SITE(133369)), listed({get(q2_87060, NM(0), SITE(133370)), get(q2_87060, NM(33), SITE(133371)), get(q2_87060, NM(88), SITE(133372))}), get(q2_87060, NM(75), SITE(133373)), get(q2_87060, NM(152), SITE(133374)), get(q2_87060, NM(521), SITE(133375)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_87052, L3_87053, Value(3.0)}; invoke(t214958, NM(32), SITE(133376), t214959, uint32_t(9)); }); });
}
}
return undefined;
}
// function 128926
Value w14897(const Call& c) { (void)c;   const double k__87256 = num(c.fn->held_()[0]); const Value L3_87255 = c.fn->held_()[1]; const Value o_87260 = c.fn->held_()[2];  Value v_87261 = c[0]; Value i_87262 = c[1]; 
return Value(({ double t215410 = (num(v_87261) * (1.0 - (0.6 * k__87256))); (t215410 + (({ double t215409 = (k__87256 * num(element(get(L3_87255, NM(246), SITE(133745)), i_87262))); (t215409 * num(element(o_87260, i_87262))); }) / 230.0)); }));
}
// function 128927
Value w14898(const Call& c) { (void)c;   const Value z_87258 = c.fn->held_()[0]; const Value m3_87259 = c.fn->held_()[1]; const Value L3_87255 = c.fn->held_()[2]; const double k__87256 = num(c.fn->held_()[3]);  Value e_87263 = c[0]; Value i_87264 = c[1]; 
Value q2_87265 = f14896(e_87263, L3_87255, k__87256);
{ double k_87266 = 0.0;
for (; (k_87266 < 3.0); (k_87266 = (k_87266 + 1.0))) {
(void)({ double t215415 = ({ double t215413 = (num(i_87264) * 4.0); (t215413 + k_87266); }); ({ const double t215414 = (({ Value t215412 = element(q2_87265, k_87266); (num(t215412) - num(element(z_87258, k_87266))); }) / 255.0); put(m3_87259, Value(t215415), Value(t215414)); t215414; }); });
} }
return undefined;
}
// look 128987
Value w14903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_87312 = c[0]; Value cock_87313 = c[1]; Value hood_87314 = c[2]; Value back4_87315 = c[3]; Value off3_87316 = c[4]; Value up6_87317 = c[5]; 
Value W8_87318 = get(st4_87312, NM(1423), SITE(133765));
if (!truthy(W8_87318)) {
return null;
}
Value e_87319 = (truthy(({ const Value t215508 = cock_87313; truthy(t215508) ? t215508 : hood_87314; })) ? listed({off3_87316, up6_87317, Value((-num(back4_87315)))}) : listed({Value(0.0), up6_87317, Value((-num(back4_87315)))})); Value q2_87320 = Value(object());
Value J4_87321 = ({ const Value t215509 = W8_87318; ({ const Value t215510[] = {(truthy(cock_87313) ? TX(13164) : (truthy(hood_87314) ? TX(2380) : TX(305))), e_87319, q2_87320}; invoke(t215509, NM(70), SITE(133766), t215510, uint32_t(3)); }); });
if (!truthy(J4_87321)) {
return null;
}
if (truthy(({ const Value t215511 = cock_87313; !truthy(t215511) ? t215511 : Value(equal(get(get(W8_87318, NM(110), SITE(133767)), NM(9), SITE(133768)), TX(1217))); }))) {
(void)(J4_87321 = ({ const Value t215512 = W8_87318; ({ const Value t215513[] = {J4_87321, e_87319, Value(({ Value t215514 = get(get(W8_87318, NM(489), SITE(133769)), NM(304), SITE(133770)); (num(t215514) - num(get(get(W8_87318, NM(110), SITE(133771)), NM(530), SITE(133772)))); }))}; invoke(t215512, NM(3190), SITE(133773), t215513, uint32_t(3)); }); }));
}
Value a2_87322 = get(({ const Value t215515 = get(self, NM(1416), SITE(133774)); ({ const Value t215516[] = {get(st4_87312, NM(64), SITE(133775)), Value(object())}; invoke(t215515, NM(6), SITE(133776), t215516, uint32_t(2)); }); }), NM(75), SITE(133777)); double c2_87323 = std::cos(num(a2_87322)); double s2_87324 = std::sin(num(a2_87322)); Value E2_87325 = get(self, NM(785), SITE(133778));
(void)({ const Value t215517 = E2_87325; const Value t215518 = Value(0.0); const Value t215519 = element(t215517, t215518); const Value t215520 = add(t215519, Value(({ double t215521 = (c2_87323 * num(get(J4_87321, NM(108), SITE(133779)))); (t215521 + (s2_87324 * num(get(J4_87321, NM(166), SITE(133780))))); }))); put(t215517, t215518, t215520); t215520; });
(void)({ const Value t215522 = E2_87325; const Value t215523 = Value(1.0); const Value t215524 = element(t215522, t215523); const Value t215525 = add(t215524, get(J4_87321, NM(834), SITE(133781))); put(t215522, t215523, t215525); t215525; });
(void)({ const Value t215526 = E2_87325; const Value t215527 = Value(2.0); const Value t215528 = element(t215526, t215527); const Value t215529 = add(t215528, Value(({ double t215530 = (s2_87324 * num(get(J4_87321, NM(108), SITE(133782)))); (t215530 - (c2_87323 * num(get(J4_87321, NM(166), SITE(133783))))); }))); put(t215526, t215527, t215529); t215529; });
return J4_87321;
}
// function 129643
Value w14967(const Call& c) { (void)c;     Value a2_87710 = c[0]; Value b_87711 = c[1]; 
return Value(({ Value t216860 = get(get(element(b_87711, 1.0), NM(94), SITE(135062)), NM(3238), SITE(135063)); (num(t216860) - num(get(get(element(a2_87710, 1.0), NM(94), SITE(135064)), NM(3238), SITE(135065)))); }));
}
// on 130123
Value w15023(const Call& c) { Globals& G = *now_; (void)c;     Value p_87970 = c[0]; Value v_87971 = c[1]; 
Value I2_87972 = TX(13221);
(void)({ const Value t217262 = p_87970; ({ const Value t217263[] = {TX(197), Value((-7.2)), Value(0.0), Value(1.9), I2_87972}; invoke(t217262, NM(1482), SITE(135381), t217263, uint32_t(5)); }); });
(void)({ const Value t217264[] = {p_87970, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_87971, NM(420), SITE(135382)), I2_87972, TX(13222)}; call(G.bar_3929, undefined, t217264, uint32_t(8)); });
(void)({ const Value t217265 = p_87970; ({ const Value t217266[] = {TX(13181), Value(1.2), Value(0.0), Value(1.9), I2_87972}; invoke(t217265, NM(1482), SITE(135383), t217266, uint32_t(5)); }); });
(void)({ const Value t217267[] = {p_87970, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_87971, NM(1451), SITE(135384))) - 40.0) / 90.0)), (less(get(v_87971, NM(1451), SITE(135385)), Value(116.0), 1) ? TX(13223) : I2_87972), TX(13222)}; call(G.bar_3929, undefined, t217267, uint32_t(8)); });
return undefined;
}
// also 131473
Value w15160(const Call& c) { (void)c;     Value P14_88667 = c[0]; Value near13_88668 = c[1]; Value far6_88669 = c[2]; 
Value r_88670 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t219147 = P14_88667; ({ const Value t219148[] = {({ const Value t219149 = far6_88669; ({ const Value t219150[] = {({ const Value t219153 = ({ const Value t219151 = far6_88669; ({ const Value t219152[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t219151, NM(40), SITE(136738), t219152, uint32_t(3)); }); }); ({ const Value t219154[] = {Value(function(w15161, "", 2, {r_88670}, 2))}; invoke(t219153, NM(41), SITE(136739), t219154, uint32_t(1)); }); })}; invoke(t219149, NM(584), SITE(136740), t219150, uint32_t(1)); }); }), TX(2521)}; invoke(t219147, NM(166), SITE(136741), t219148, uint32_t(2)); }); });
(void)({ const Value t219155 = P14_88667; ({ const Value t219156[] = {({ const Value t219157 = far6_88669; ({ const Value t219158[] = {({ const Value t219161 = ({ const Value t219159 = far6_88669; ({ const Value t219160[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t219159, NM(40), SITE(136742), t219160, uint32_t(3)); }); }); ({ const Value t219162[] = {Value(function(w15162, "", 2, {r_88670}, 2))}; invoke(t219161, NM(41), SITE(136743), t219162, uint32_t(1)); }); })}; invoke(t219157, NM(584), SITE(136744), t219158, uint32_t(1)); }); }), TX(1415)}; invoke(t219155, NM(166), SITE(136745), t219156, uint32_t(2)); }); });
for (Walk t219163(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t219163.next();) { Value y_88675 = t219163.now();
(void)({ const Value t219164 = P14_88667; ({ const Value t219165[] = {({ const Value t219166 = far6_88669; ({ const Value t219167[] = {listed({listed({Value(({ Value t219168 = element(r_88670, 0.0); (num(t219168) - std::sqrt((9.6 - (num(y_88675) * num(y_88675))))); })), add(element(r_88670, 1.0), y_88675)}), listed({({ Value t219169 = element(r_88670, 0.0); add(t219169, Value(std::sqrt((9.6 - (num(y_88675) * num(y_88675)))))); }), add(element(r_88670, 1.0), y_88675)})}), Value(false)}; invoke(t219166, NM(584), SITE(136746), t219167, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t219164, NM(168), SITE(136747), t219165, uint32_t(4)); }); });
}
return undefined;
}
// constructor 133117
Value w15285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t220979 = Value(array()); set(self, NM(168), t220979, SITE(137896)); t220979; });
(void)({ const double t220980 = 0.0; set(self, NM(1257), Value(t220980), SITE(137897)); t220980; });
(void)({ const double t220981 = 0.0; set(self, NM(245), Value(t220981), SITE(137898)); t220981; });
(void)({ const double t220982 = 0.0; set(self, NM(837), Value(t220982), SITE(137899)); t220982; });
(void)({ const double t220983 = 0.0; set(self, NM(105), Value(t220983), SITE(137900)); t220983; });
(void)({ const double t220984 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(97), Value(t220984), SITE(137901)); t220984; });
return self;
}
// apart3 133579
Value w15337(const Call& c) { Globals& G = *now_; (void)c;     Value a2_89336 = c[0]; Value b_89337 = c[1]; 
Value p_89338 = ({ const Value t221409[] = {a2_89336}; call(G.rgb6_4067, undefined, t221409, uint32_t(1)); }); Value q2_89339 = ({ const Value t221410[] = {b_89337}; call(G.rgb6_4067, undefined, t221410, uint32_t(1)); });
return Value(({ double t221414 = ({ Value t221411 = element(p_89338, 0.0); (num(t221411) - num(element(q2_89339, 0.0))); }); double t221415 = ({ Value t221412 = element(p_89338, 1.0); (num(t221412) - num(element(q2_89339, 1.0))); }); Jhypot({t221414, t221415, ({ Value t221413 = element(p_89338, 2.0); (num(t221413) - num(element(q2_89339, 2.0))); })}); }));
}
// fy 133786
Value w15348(const Call& c) { Globals& G = *now_; (void)c;     Value y_89405 = c[0]; 
return Value(({ double t221627 = G.Fy_4073; (t221627 - (num(y_89405) * num(G.Fk_4074))); }));
}
// ease10 135842
Value w15471(const Call& c) { (void)c;     Value x_90289 = c[0]; 
return Value((less(x_90289, Value(0.0), 2) ? 0.0 : (less(x_90289, Value(1.0), 3) ? 1.0 : ({ double t224552 = (num(x_90289) * num(x_90289)); (t224552 * (3.0 - (2.0 * num(x_90289)))); }))));
}
// shape10 136809
Value w15554(const Call& c) { (void)c;     Value i_90875 = c[0]; 
return i_90875;
}
// said 137193
Value w15581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91035 = c[0]; Value rival_91036 = c[1]; 
if (!truthy(rival_91036)) {
return Value(0.0);
}
(void)({ const Value t226609 = ({ const Value t226608[] = {Value(14.0)}; call(G.F_115, undefined, t226608, uint32_t(1)); }); set(x_91035, NM(48), t226609, SITE(142816)); t226609; });
return get(({ const Value t226610 = x_91035; ({ const Value t226611[] = {glue({TX(13599), get(rival_91036, NM(18), SITE(142817))})}; invoke(t226610, NM(50), SITE(142818), t226611, uint32_t(1)); }); }), NM(51), SITE(142819));
}
// function 138831
Value w15782(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t228646 = false; set(self, NM(3502), Value(t228646), SITE(144811)); t228646; });
return undefined;
}
// chain 138841
Value w15784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_91584 = get(get(self, NM(167), SITE(144817)), NM(1942), SITE(144818)); Value to_91585 = (equal(({ Value t228651; t228651 = ({ const Value t228652 = get(get(self, NM(167), SITE(144822)), NM(398), SITE(144823)); if (t228652.none()) goto L228650; get(t228652, NM(3505), SITE(144824)); }); L228650: t228651; }), c2_91584) ? get(get(self, NM(167), SITE(144819)), NM(398), SITE(144820)) : get(c2_91584, NM(3504), SITE(144821)));
if (equal(c2_91584, get(self, NM(1942), SITE(144825)))) {
{
if (!equal(to_91585, get(self, NM(484), SITE(144826)))) {
{
(void)({ const Value t228653 = get(self, NM(906), SITE(144827)); invoke(t228653, NM(3433), SITE(144828), nullptr, uint32_t(0)); });
(void)({ const Value t228654 = get(self, NM(906), SITE(144829)); ({ const Value t228655[] = {({ const Value t228656 = to_91585; set(self, NM(484), t228656, SITE(144830)); t228656; })}; invoke(t228654, NM(3506), SITE(144831), t228655, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t228657 = c2_91584; set(self, NM(1942), t228657, SITE(144832)); t228657; });
(void)({ const Value t228658 = to_91585; set(self, NM(484), t228658, SITE(144833)); t228658; });
(void)({ const Value t228659 = null; set(self, NM(545), t228659, SITE(144834)); t228659; });
(void)({ const Value t228660 = Value(object()); set(self, NM(470), t228660, SITE(144835)); t228660; });
(void)({ const Value t228661 = get(self, NM(1342), SITE(144836)); ({ const Value t228662[] = {Value(function(w15785, "", 1, {}, 2))}; invoke(t228661, NM(12), SITE(144837), t228662, uint32_t(1)); }); });

(void)({ const Value t228663 = f15786(0.0, c2_91584); set(self, NM(906), t228663, SITE(144838)); t228663; });
Value lim__91588 = ({ const Value t228664 = c2_91584; invoke(t228664, NM(3507), SITE(144839), nullptr, uint32_t(0)); });
(void)({ const double t228665 = (-12.0); set(get(lim__91588, NM(3508), SITE(144840)), NM(475), Value(t228665), SITE(144841)); t228665; });
(void)({ const double t228666 = 8.0; set(get(lim__91588, NM(639), SITE(144842)), NM(475), Value(t228666), SITE(144843)); t228666; });
(void)({ const double t228667 = 8.0; set(get(lim__91588, NM(1812), SITE(144844)), NM(475), Value(t228667), SITE(144845)); t228667; });
(void)({ const double t228668 = 0.004; set(get(lim__91588, NM(3509), SITE(144846)), NM(475), Value(t228668), SITE(144847)); t228668; });
(void)({ const double t228669 = 0.22; set(get(lim__91588, NM(3510), SITE(144848)), NM(475), Value(t228669), SITE(144849)); t228669; });
(void)({ const Value t228670 = f15787(TX(13783), 16000.0, c2_91584); set(self, NM(256), t228670, SITE(144850)); t228670; });
Value cut3_91589 = f15787(TX(13784), 110.0, c2_91584);
(void)({ const Value t228671 = f15786(1.0, c2_91584); set(self, NM(183), t228671, SITE(144851)); t228671; });
(void)({ const Value t228672 = get(self, NM(183), SITE(144852)); ({ const Value t228673[] = {cut3_91589}; invoke(t228672, NM(3506), SITE(144853), t228673, uint32_t(1)); }); });
(void)({ const Value t228674 = f15786(1.0, c2_91584); set(self, NM(513), t228674, SITE(144854)); t228674; });
(void)({ const Value t228675 = get(self, NM(513), SITE(144855)); ({ const Value t228676[] = {cut3_91589}; invoke(t228675, NM(3506), SITE(144856), t228676, uint32_t(1)); }); });
(void)({ const Value t228677 = cut3_91589; ({ const Value t228678[] = {get(self, NM(256), SITE(144857))}; invoke(t228677, NM(3506), SITE(144858), t228678, uint32_t(1)); }); });
(void)({ const Value t228679 = get(self, NM(256), SITE(144859)); ({ const Value t228680[] = {lim__91588}; invoke(t228679, NM(3506), SITE(144860), t228680, uint32_t(1)); }); });
(void)({ const Value t228681 = lim__91588; ({ const Value t228682[] = {get(self, NM(906), SITE(144861))}; invoke(t228681, NM(3506), SITE(144862), t228682, uint32_t(1)); }); });
(void)({ const Value t228683 = get(self, NM(906), SITE(144863)); ({ const Value t228684[] = {to_91585}; invoke(t228683, NM(3506), SITE(144864), t228684, uint32_t(1)); }); });
Value d_91590 = ({ const Value t228685 = c2_91584; ({ const Value t228686[] = {Value(0.3)}; invoke(t228685, NM(3511), SITE(144865), t228686, uint32_t(1)); }); }); Value l_91591 = f15787(TX(13783), 2100.0, c2_91584); Value e_91592 = f15786(0.2, c2_91584);
(void)({ const double t228687 = 0.094; set(get(d_91590, NM(3512), SITE(144866)), NM(475), Value(t228687), SITE(144867)); t228687; });
(void)({ const Value t228688 = get(self, NM(183), SITE(144868)); ({ const Value t228689[] = {d_91590}; invoke(t228688, NM(3506), SITE(144869), t228689, uint32_t(1)); }); });
(void)({ const Value t228690 = d_91590; ({ const Value t228691[] = {l_91591}; invoke(t228690, NM(3506), SITE(144870), t228691, uint32_t(1)); }); });
(void)({ const Value t228692 = l_91591; ({ const Value t228693[] = {e_91592}; invoke(t228692, NM(3506), SITE(144871), t228693, uint32_t(1)); }); });
(void)({ const Value t228694 = e_91592; ({ const Value t228695[] = {cut3_91589}; invoke(t228694, NM(3506), SITE(144872), t228695, uint32_t(1)); }); });
Value fb2_91593 = f15786(0.42, c2_91584);
(void)({ const Value t228696 = l_91591; ({ const Value t228697[] = {fb2_91593}; invoke(t228696, NM(3506), SITE(144873), t228697, uint32_t(1)); }); });
(void)({ const Value t228698 = fb2_91593; ({ const Value t228699[] = {d_91590}; invoke(t228698, NM(3506), SITE(144874), t228699, uint32_t(1)); }); });
(void)({ const Value t228700 = f15786(1.0, c2_91584); set(self, NM(271), t228700, SITE(144875)); t228700; });
(void)({ const Value t228701 = get(self, NM(271), SITE(144876)); ({ const Value t228702[] = {get(self, NM(183), SITE(144877))}; invoke(t228701, NM(3506), SITE(144878), t228702, uint32_t(1)); }); });
Value w_91594 = ({ const Value t228703 = c2_91584; ({ const Value t228704[] = {Value(0.05)}; invoke(t228703, NM(3511), SITE(144879), t228704, uint32_t(1)); }); }); Value a2_91595 = f15786(0.55, c2_91584); Value b_91596 = f15786((-0.55), c2_91584); Value m3_91597 = ({ const Value t228705 = c2_91584; ({ const Value t228706[] = {Value(2.0)}; invoke(t228705, NM(3513), SITE(144880), t228706, uint32_t(1)); }); });
(void)({ const double t228707 = 0.0127; set(get(w_91594, NM(3512), SITE(144881)), NM(475), Value(t228707), SITE(144882)); t228707; });
(void)({ const Value t228708 = get(self, NM(271), SITE(144883)); ({ const Value t228709[] = {w_91594}; invoke(t228708, NM(3506), SITE(144884), t228709, uint32_t(1)); }); });
(void)({ const Value t228710 = w_91594; ({ const Value t228711[] = {a2_91595}; invoke(t228710, NM(3506), SITE(144885), t228711, uint32_t(1)); }); });
(void)({ const Value t228712 = w_91594; ({ const Value t228713[] = {b_91596}; invoke(t228712, NM(3506), SITE(144886), t228713, uint32_t(1)); }); });
(void)({ const Value t228714 = a2_91595; ({ const Value t228715[] = {m3_91597, Value(0.0), Value(0.0)}; invoke(t228714, NM(3506), SITE(144887), t228715, uint32_t(3)); }); });
(void)({ const Value t228716 = b_91596; ({ const Value t228717[] = {m3_91597, Value(0.0), Value(1.0)}; invoke(t228716, NM(3506), SITE(144888), t228717, uint32_t(3)); }); });
(void)({ const Value t228718 = m3_91597; ({ const Value t228719[] = {get(self, NM(183), SITE(144889))}; invoke(t228718, NM(3506), SITE(144890), t228719, uint32_t(1)); }); });
return undefined;
}
// function 139123
Value w15850(const Call& c) { Globals& G = *now_; (void)c;     Value e_91718 = c[0]; 
return Value((({ double t229324 = ({ Value t229321 = ({ const Value t229318[] = {e_91718, TX(1893), TX(13797)}; call(G.at12_4200, undefined, t229318, uint32_t(3)); }); (num(t229321) * num(({ Value t229320 = ({ Value t229319 = get(e_91718, NM(3535), SITE(145323)); add(t229319, get(e_91718, NM(3534), SITE(145324))); }); add(t229320, Value((0.8 * num(get(e_91718, NM(300), SITE(145325)))))); }))); }); (t229324 * num(({ const Value t229322 = e_91718; ({ const Value t229323[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t229322, NM(374), SITE(145326), t229323, uint32_t(3)); }); }))); }) * 1.5));
}
// function 139186
Value w15908(const Call& c) { Globals& G = *now_; (void)c;     Value e_91776 = c[0]; 
return Value((({ Value t229709 = ({ Value t229706 = ({ const Value t229703[] = {e_91776, TX(7931)}; call(G.at12_4200, undefined, t229703, uint32_t(2)); }); add(t229706, Value((0.7 * num(({ const Value t229704 = e_91776; ({ const Value t229705[] = {TX(7879)}; invoke(t229704, NM(6), SITE(145513), t229705, uint32_t(1)); }); }))))); }); (num(t229709) * num(({ const Value t229707 = e_91776; ({ const Value t229708[] = {Value(0.0), Value(6.0)}; invoke(t229707, NM(357), SITE(145514), t229708, uint32_t(2)); }); }))); }) * 0.6));
}
// function 139401
Value w16059(const Call& c) { (void)c;     Value e_91935 = c[0]; 
return Value(({ double t230656 = ({ double t230653 = ({ bool t230650 = (less(get(e_91935, NM(167), SITE(145945)), Value(1300.0), 1) && less(get(e_91935, NM(167), SITE(145946)), Value(2300.0), 0)); (double(t230650) * num(({ const Value t230648 = e_91935; ({ const Value t230649[] = {TX(13793), TX(1836)}; invoke(t230648, NM(6), SITE(145947), t230649, uint32_t(2)); }); }))); }); (t230653 * num(({ Value t230652 = ({ Value t230651 = get(e_91935, NM(3534), SITE(145948)); add(t230651, get(e_91935, NM(3535), SITE(145949))); }); add(t230652, Value((0.3 * num(get(e_91935, NM(231), SITE(145950)))))); }))); }); (t230656 * num(({ const Value t230654 = e_91935; ({ const Value t230655[] = {Value(95.0), Value(190.0)}; invoke(t230654, NM(374), SITE(145951), t230655, uint32_t(2)); }); }))); }));
}
// sense 139560
Value w16182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_92061 = c[0]; 
const Value t231518 = o_92061; needObject(t231518); Value land_92062 = get(t231518, NM(63), SITE(146458)); Value t231519 = get(t231518, NM(470), SITE(146459)); if (t231519.undef()) t231519 = Value(object()); Value a2_92063 = t231519; Value t231520 = get(t231518, NM(82), SITE(146460)); if (t231520.undef()) t231520 = Value(12.0); Value hour_92064 = t231520; Value t231521 = get(t231518, NM(231), SITE(146461)); if (t231521.undef()) t231521 = Value(160.0); Value day17_92065 = t231521; Value t231522 = get(t231518, NM(374), SITE(146462)); if (t231522.undef()) t231522 = Value(2026.0); Value year_92066 = t231522; Value region2_92067 = (truthy(({ const Value t231527 = get(a2_92063, NM(355), SITE(146464)); !truthy(t231527) ? t231527 : Value(({ Value t231526 = ({ Value t231524; t231524 = ({ const Value t231525 = element(G.TAG_4222, land_92062); if (t231525.none()) goto L231523; element(t231525, get(a2_92063, NM(355), SITE(146465))); }); L231523: t231524; }); !equal(t231526, ({ 0.0; undefined; })); })); })) ? get(a2_92063, NM(355), SITE(146463)) : element(G.HOME5_4223, land_92062)); Value h4_92068 = ({ const Value t231528 = get(a2_92063, NM(344), SITE(146466)); !t231528.none() ? t231528 : Value(300.0); }); Value tags_92069 = ({ const Value t231529[] = {({ const Value t231534 = ({ const Value t231533 = ({ Value t231531; t231531 = ({ const Value t231532 = element(G.TAG_4222, land_92062); if (t231532.none()) goto L231530; element(t231532, region2_92067); }); L231530: t231531; }); truthy(t231533) ? t231533 : TX(26); }); ({ const Value t231535[] = {TX(190)}; invoke(t231534, NM(45), SITE(146467), t231535, uint32_t(1)); }); })}; construct(global(NM(433), SITE(146468)), t231529, uint32_t(1)); });
if ((equal(land_92062, TX(19)) || (equal(region2_92067, TX(168)) && equal(land_92062, TX(12))))) {
{
if (less(h4_92068, Value(1950.0), 1)) {
(void)({ const Value t231536 = tags_92069; ({ const Value t231537[] = {TX(1836)}; invoke(t231536, NM(476), SITE(146469), t231537, uint32_t(1)); }); });
}
if (less(h4_92068, Value(1300.0), 0)) {
(void)({ const Value t231538 = tags_92069; ({ const Value t231539[] = {TX(13793)}; invoke(t231538, NM(476), SITE(146470), t231539, uint32_t(1)); }); });
}
if (less(h4_92068, Value(2300.0), 1)) {
(void)({ const Value t231540 = tags_92069; ({ const Value t231541[] = {TX(1782)}; invoke(t231540, NM(476), SITE(146471), t231541, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t231544 = get(a2_92063, NM(79), SITE(146472)); !truthy(t231544) ? t231544 : Value(!truthy(({ const Value t231542 = tags_92069; ({ const Value t231543[] = {TX(40)}; invoke(t231542, NM(10), SITE(146473), t231543, uint32_t(1)); }); }))); }))) {
(void)({ const Value t231545 = tags_92069; ({ const Value t231546[] = {TX(40)}; invoke(t231545, NM(437), SITE(146474), t231546, uint32_t(1)); }); });
}
double doy_92070 = (Jmod((Jmod((num(add(day17_92065, Value(std::floor((num(hour_92064) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_92071 = Jmod((Jmod(num(hour_92064), 24.0) + 24.0), 24.0); Value sun_92072 = ({ const Value t231553 = get(o_92061, NM(230), SITE(146475)); !t231553.none() ? t231553 : Value((truthy(({ Value t231551; t231551 = ({ const Value t231552 = get(o_92061, NM(101), SITE(146481)); if (t231552.none()) goto L231550; get(t231552, NM(295), SITE(146482)); }); L231550: t231551; })) ? ({ Value t231549 = get(get(({ const Value t231547 = get(o_92061, NM(101), SITE(146476)); ({ const Value t231548[] = {hour_92064}; invoke(t231547, NM(295), SITE(146477), t231548, uint32_t(1)); }); }), NM(230), SITE(146478)), NM(298), SITE(146479)); (num(t231549) * G.DEG2_4221); }) : (less(get(o_92061, NM(189), SITE(146480)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_92073 = (truthy(get(o_92061, NM(254), SITE(146483))) ? (hr_92071 < 12.5) : (hr_92071 < 12.8)); Value rain2_92074 = ({ const Value t231554[] = {((({ Value t231558 = get(a2_92063, NM(471), SITE(146487)); !equal(t231558, ({ 0.0; undefined; })); }) && !truthy(get(a2_92063, NM(432), SITE(146488)))) ? ({ const Value t231555 = get(a2_92063, NM(83), SITE(146484)); !t231555.none() ? t231555 : Value(0.0); }) : ({ const Value t231557 = ({ const Value t231556 = get(a2_92063, NM(83), SITE(146485)); !t231556.none() ? t231556 : get(o_92061, NM(83), SITE(146486)); }); !t231557.none() ? t231557 : Value(0.0); }))}; call(G.lim4_4219, undefined, t231554, uint32_t(1)); });
if (less(rain2_92074, Value(0.08), 1)) {
{
(void)({ const Value t231559 = get(self, NM(104), SITE(146489)); set(self, NM(3540), t231559, SITE(146490)); t231559; });
(void)({ const bool t231560 = true; set(self, NM(3541), Value(t231560), SITE(146491)); t231560; });
}
}
Value S37_92075 = self; Value dayly_92076 = ({ const Value t231561[] = {sun_92072, Value((-3.0)), Value(6.0)}; call(G.up4_4220, undefined, t231561, uint32_t(3)); }); Value E2_92077 = made(SHAPE(2215), {land_92062, region2_92067, tags_92069, Value(doy_92070), Value(hr_92071), sun_92072, Value((am_92073 ? 1.0 : 0.0)), Value((less(sun_92072, Value(38.0), 1) || (((hr_92071 > 11.0) && (hr_92071 < 15.5)) && less(sun_92072, Value(12.0), 1)))), h4_92068, ({ const Value t231563 = ({ const Value t231562 = get(a2_92063, NM(84), SITE(146492)); !t231562.none() ? t231562 : get(o_92061, NM(84), SITE(146493)); }); !t231563.none() ? t231563 : Value(15.0); }), (less(get(a2_92063, NM(870), SITE(146494)), Value(0.5), 1) ? Value(0.0) : rain2_92074), (less(get(a2_92063, NM(870), SITE(146495)), Value(0.5), 1) ? rain2_92074 : Value(0.0)), ({ const Value t231568 = ({ const Value t231566 = ({ const Value t231564 = get(self, NM(3541), SITE(146496)); !truthy(t231564) ? t231564 : Value(less(rain2_92074, Value(0.06), 0)); }); !truthy(t231566) ? t231566 : Value((({ Value t231565 = get(self, NM(104), SITE(146497)); (num(t231565) - num(get(self, NM(3540), SITE(146498)))); }) < 600.0)); }); !truthy(t231568) ? t231568 : Value((({ Value t231567 = get(self, NM(104), SITE(146499)); (num(t231567) - num(get(self, NM(3540), SITE(146500)))); }) > 4.0)); }), ({ const Value t231569[] = {({ const Value t231570 = get(a2_92063, NM(828), SITE(146501)); !t231570.none() ? t231570 : Value(0.0); })}; call(G.lim4_4219, undefined, t231569, uint32_t(1)); }), ({ const Value t231571 = get(a2_92063, NM(293), SITE(146502)); !t231571.none() ? t231571 : Value(3.0); }), ({ const Value t231572[] = {({ const Value t231573 = get(a2_92063, NM(1163), SITE(146503)); !t231573.none() ? t231573 : Value(0.0); })}; call(G.lim4_4219, undefined, t231572, uint32_t(1)); }), ({ const Value t231574[] = {({ const Value t231575 = get(a2_92063, NM(175), SITE(146504)); !t231575.none() ? t231575 : Value(0.0); })}; call(G.lim4_4219, undefined, t231574, uint32_t(1)); }), ({ const Value t231576 = get(a2_92063, NM(1129), SITE(146505)); !t231576.none() ? t231576 : Value(0.0); }), Value((!!truthy(get(a2_92063, NM(432), SITE(146506))) && !(equal(land_92062, TX(1560)) && !equal(({ Value t231578; t231578 = ({ const Value t231580 = ({ const Value t231579 = get(o_92061, NM(101), SITE(146507)); if (t231579.none()) goto L231577; get(t231579, NM(63), SITE(146508)); }); if (t231580.none()) goto L231577; const Value t231581 = get(t231580, NM(1814), SITE(146509)); if (t231581.none()) goto L231577; ({ const Value t231582[] = {get(o_92061, NM(101), SITE(146510)), get(self, NM(1730), SITE(146511))}; call(t231581, t231580, t231582, uint32_t(2)); }); }); L231577: t231578; }), TX(646))))), (equal(land_92062, TX(1560)) ? ({ const Value t231589 = ({ Value t231584; t231584 = ({ const Value t231586 = ({ const Value t231585 = get(o_92061, NM(101), SITE(146512)); if (t231585.none()) goto L231583; get(t231585, NM(63), SITE(146513)); }); if (t231586.none()) goto L231583; const Value t231587 = get(t231586, NM(1814), SITE(146514)); if (t231587.none()) goto L231583; ({ const Value t231588[] = {get(o_92061, NM(101), SITE(146515)), get(self, NM(1730), SITE(146516))}; call(t231587, t231586, t231588, uint32_t(2)); }); }); L231583: t231584; }); truthy(t231589) ? t231589 : TX(26); }) : TX(26)), dayly_92076, ({ const Value t231590[] = {Value((-num(sun_92072))), Value(5.0), Value(11.0)}; call(G.up4_4220, undefined, t231590, uint32_t(3)); }), Value((am_92073 ? 0.0 : ({ Value t231593 = ({ const Value t231591[] = {sun_92072, Value((-10.0)), Value((-3.0))}; call(G.up4_4220, undefined, t231591, uint32_t(3)); }); (num(t231593) * (1.0 - num(({ const Value t231592[] = {sun_92072, Value(5.0), Value(12.0)}; call(G.up4_4220, undefined, t231592, uint32_t(3)); })))); }))), Value((am_92073 ? ({ Value t231596 = ({ const Value t231594[] = {sun_92072, Value((-11.0)), Value((-4.0))}; call(G.up4_4220, undefined, t231594, uint32_t(3)); }); (num(t231596) * (1.0 - num(({ const Value t231595[] = {sun_92072, Value(8.0), Value(18.0)}; call(G.up4_4220, undefined, t231595, uint32_t(3)); })))); }) : 0.0)), ({ const Value t231600 = ({ const Value t231597[] = {({ const Value t231598 = global(NM(491), SITE(146517)); ({ const Value t231599[] = {year_92066, Value(0.0), Value(doy_92070)}; invoke(t231598, NM(492), SITE(146518), t231599, uint32_t(3)); }); })}; construct(global(NM(491), SITE(146519)), t231597, uint32_t(1)); }); invoke(t231600, NM(3546), SITE(146520), nullptr, uint32_t(0)); }), Value(function(w16183, "sees", 2, {S37_92075}, 2)), Value(equal(({ const Value t231604 = ({ const Value t231601[] = {({ const Value t231602 = global(NM(491), SITE(146521)); ({ const Value t231603[] = {year_92066, Value(0.0), Value(doy_92070)}; invoke(t231602, NM(492), SITE(146522), t231603, uint32_t(3)); }); })}; construct(global(NM(491), SITE(146523)), t231601, uint32_t(1)); }); invoke(t231604, NM(3546), SITE(146524), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t231605 = S37_92075; ({ const Value t231606[] = {TX(174), Value(900.0)}; invoke(t231605, NM(3547), SITE(146525), t231606, uint32_t(2)); }); }), Value(function(w16184, "at", 0, {tags_92069}, 2)), Value(function(w16186, "sun_", 2, {sun_92072}, 2)), Value(function(w16187, "year", 2, {Value(doy_92070)}, 2)), Value(function(w16188, "near", 1, {S37_92075}, 2)), Value(function(w16189, "wave", 1, {S37_92075}, 2))});
(void)({ const double t231614 = (truthy(({ const Value t231612 = E2_92077; ({ const Value t231613[] = {TX(2395), TX(1726)}; invoke(t231612, NM(6), SITE(146528), t231613, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t231611 = ({ const Value t231607 = E2_92077; ({ const Value t231608[] = {TX(184), TX(1729)}; invoke(t231607, NM(6), SITE(146526), t231608, uint32_t(2)); }); }); !truthy(t231611) ? t231611 : Value(!truthy(({ const Value t231609 = E2_92077; ({ const Value t231610[] = {TX(40)}; invoke(t231609, NM(6), SITE(146527), t231610, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_92077, NM(519), Value(t231614), SITE(146529)); t231614; });
(void)({ const bool t231615 = less(get(E2_92077, NM(828), SITE(146530)), Value(0.5), 1); set(E2_92077, NM(3548), Value(t231615), SITE(146531)); t231615; });
(void)({ const Value t231638 = (truthy(({ const Value t231636 = tags_92069; ({ const Value t231637[] = {TX(2875)}; invoke(t231636, NM(10), SITE(146540), t231637, uint32_t(1)); }); })) ? TX(2875) : (truthy(({ const Value t231634 = tags_92069; ({ const Value t231635[] = {TX(158)}; invoke(t231634, NM(10), SITE(146539), t231635, uint32_t(1)); }); })) ? TX(158) : (truthy(({ const Value t231632 = tags_92069; ({ const Value t231633[] = {TX(40)}; invoke(t231632, NM(10), SITE(146538), t231633, uint32_t(1)); }); })) ? TX(40) : (truthy(({ const bool t231631 = (equal(land_92062, TX(19)) || (equal(region2_92067, TX(168)) && equal(land_92062, TX(12)))); t231631 ? Value(t231631) : ({ const Value t231629 = tags_92069; ({ const Value t231630[] = {TX(13787)}; invoke(t231629, NM(10), SITE(146537), t231630, uint32_t(1)); }); }); })) ? TX(13800) : (truthy(({ const Value t231627 = tags_92069; ({ const Value t231628[] = {TX(1744)}; invoke(t231627, NM(10), SITE(146536), t231628, uint32_t(1)); }); })) ? TX(1744) : (truthy(({ const Value t231626 = ({ const Value t231623 = ({ const Value t231620 = ({ const Value t231616 = tags_92069; ({ const Value t231617[] = {TX(1836)}; invoke(t231616, NM(10), SITE(146532), t231617, uint32_t(1)); }); }); !truthy(t231620) ? t231620 : Value(!truthy(({ const Value t231618 = tags_92069; ({ const Value t231619[] = {TX(198)}; invoke(t231618, NM(10), SITE(146533), t231619, uint32_t(1)); }); }))); }); truthy(t231623) ? t231623 : ({ const Value t231621 = tags_92069; ({ const Value t231622[] = {TX(7879)}; invoke(t231621, NM(10), SITE(146534), t231622, uint32_t(1)); }); }); }); truthy(t231626) ? t231626 : ({ const Value t231624 = tags_92069; ({ const Value t231625[] = {TX(2032)}; invoke(t231624, NM(10), SITE(146535), t231625, uint32_t(1)); }); }); })) ? TX(1836) : TX(198))))))); set(E2_92077, NM(3549), t231638, SITE(146541)); t231638; });
return E2_92077;
}
// spread 140044
Value w16246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_92323 = get(self, NM(599), SITE(147324)); Value S37_92324 = ({ const Value t232472 = construct(global(NM(433), SITE(147325)), nullptr, uint32_t(0)); set(self, NM(1107), t232472, SITE(147326)); t232472; }); Value wind_92325 = ({ const Value t232473[] = {get(e_92323, NM(245), SITE(147327)), Value(1.8), Value(5.0)}; call(G.up4_4220, undefined, t232473, uint32_t(3)); });
for (Walk t232474(get(self, NM(3538), SITE(147328))); t232474.next();) { const Value t232475 = listOf(t232474.now()); Value id_92328 = element(t232475, 0.0);
if (truthy(({ const Value t232476 = regex(TX(13864), ""); ({ const Value t232477[] = {id_92328}; invoke(t232476, NM(196), SITE(147329), t232477, uint32_t(1)); }); }))) {
(void)({ const Value t232478 = S37_92324; ({ const Value t232479[] = {id_92328}; invoke(t232478, NM(437), SITE(147330), t232479, uint32_t(1)); }); });
}
}
for (Walk t232480(get(self, NM(434), SITE(147331))); t232480.next();) { Value i_92329 = t232480.now();
{
double d_92330 = ({ double t232482 = ({ Value t232481 = get(i_92329, NM(64), SITE(147332)); (num(t232481) - num(get(self, NM(1730), SITE(147333)))); }); Jhypot(t232482, num(get(i_92329, NM(88), SITE(147334)))); }); Value id_92331 = ({ Value t232483 = get(i_92329, NM(149), SITE(147335)); add(t232483, Value(double(i32(num(get(i_92329, NM(64), SITE(147336)))) | i32(0.0)))); });
if ((d_92330 > 3200.0)) {
continue;
}
{ const Value t232484 = get(i_92329, NM(149), SITE(147337)); int t232485 = -1; if (t232485 < 0 && equal(t232484, TX(1761))) t232485 = 0; if (t232485 < 0 && equal(t232484, TX(6954))) t232485 = 1; if (t232485 < 0 && equal(t232484, TX(13865))) t232485 = 2; if (t232485 < 0 && equal(t232484, TX(13866))) t232485 = 3; if (t232485 < 0 && equal(t232484, TX(13867))) t232485 = 4; if (t232485 < 0 && equal(t232484, TX(8106))) t232485 = 5; if (t232485 < 0 && equal(t232484, TX(13868))) t232485 = 6; if (t232485 < 0 && equal(t232484, TX(13869))) t232485 = 7; if (t232485 < 0 && equal(t232484, TX(13870))) t232485 = 8; if (t232485 < 0 && equal(t232484, TX(13871))) t232485 = 9; if (t232485 < 0 && equal(t232484, TX(7394))) t232485 = 10; if (t232485 < 0 && equal(t232484, TX(13872))) t232485 = 11; if (t232485 < 0 && equal(t232484, TX(7271))) t232485 = 12; if (t232485 < 0 && equal(t232484, TX(13873))) t232485 = 13; if (t232485 < 0 && equal(t232484, TX(179))) t232485 = 14; if (t232485 < 0 && equal(t232484, TX(180))) t232485 = 15; if (t232485 < 0 && equal(t232484, TX(13874))) t232485 = 16; if (t232485 < 0 && equal(t232484, TX(7332))) t232485 = 17; if (t232485 < 0 && equal(t232484, TX(13875))) t232485 = 18; switch (t232485) {
case 0: {
(void)({ const Value t232486 = self; ({ const Value t232487[] = {id_92331, TX(1772), get(i_92329, NM(64), SITE(147338)), get(i_92329, NM(88), SITE(147339)), Value(97.0), Value((num(wind_92325) * double(less(get(e_92323, NM(84), SITE(147340)), Value((-20.0)), 1)))), made(SHAPE(2236), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t232488[] = {get(i_92329, NM(86), SITE(147341)), Value(50.0)}; call(G.hash_29, undefined, t232488, uint32_t(2)); })))))})}; invoke(t232486, NM(3572), SITE(147342), t232487, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t232489 = self; ({ const Value t232490[] = {id_92331, TX(6954), get(i_92329, NM(64), SITE(147343)), get(i_92329, NM(88), SITE(147344)), Value(101.0), Value((less(get(e_92323, NM(84), SITE(147345)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t232489, NM(3572), SITE(147346), t232490, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t232491 = self; ({ const Value t232492[] = {id_92331, TX(3638), get(i_92329, NM(64), SITE(147347)), get(i_92329, NM(88), SITE(147348)), Value(82.0), Value(({ Value t232494 = ({ Value t232493 = get(e_92323, NM(3535), SITE(147349)); add(t232493, get(e_92323, NM(300), SITE(147350))); }); (num(t232494) * double((less(get(e_92323, NM(82), SITE(147351)), Value(4.0), 1) || less(get(e_92323, NM(82), SITE(147352)), Value(1.0), 0)))); })), made(SHAPE(209), {Value(2.0)})}; invoke(t232491, NM(3572), SITE(147353), t232492, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t232495 = self; ({ const Value t232496[] = {id_92331, TX(1896), get(i_92329, NM(64), SITE(147354)), get(i_92329, NM(88), SITE(147355)), Value(78.0), get(e_92323, NM(300), SITE(147356)), made(SHAPE(209), {Value(5.0)})}; invoke(t232495, NM(3572), SITE(147357), t232496, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t232497 = self; ({ const Value t232498[] = {id_92331, TX(1896), get(i_92329, NM(64), SITE(147358)), get(i_92329, NM(88), SITE(147359)), Value(78.0), get(e_92323, NM(300), SITE(147360)), made(SHAPE(209), {Value(5.0)})}; invoke(t232497, NM(3572), SITE(147361), t232498, uint32_t(7)); }); });
if (!equal(get(i_92329, NM(149), SITE(147362)), TX(13868))) {
(void)({ const Value t232499 = self; ({ const Value t232500[] = {add(id_92331, TX(1381)), TX(3638), add(get(i_92329, NM(64), SITE(147363)), Value(14.0)), get(i_92329, NM(88), SITE(147364)), Value(80.0), Value(({ Value t232502 = ({ Value t232501 = get(e_92323, NM(300), SITE(147365)); add(t232501, get(e_92323, NM(3535), SITE(147366))); }); (num(t232502) * double((less(get(e_92323, NM(82), SITE(147367)), Value(4.0), 1) || less(get(e_92323, NM(82), SITE(147368)), Value(1.0), 0)))); })), made(SHAPE(209), {Value(2.0)})}; invoke(t232499, NM(3572), SITE(147369), t232500, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t232503 = self; ({ const Value t232504[] = {id_92331, TX(3638), get(i_92329, NM(64), SITE(147370)), get(i_92329, NM(88), SITE(147371)), Value(80.0), ({ const Value t232505[] = {({ Value t232508 = ({ Value t232506 = get(e_92323, NM(3535), SITE(147372)); add(t232506, Value((num(get(e_92323, NM(231), SITE(147373))) * 0.8))); }); add(t232508, Value(({ Value t232507 = get(e_92323, NM(300), SITE(147374)); (num(t232507) * double(less(get(e_92323, NM(82), SITE(147375)), Value(18.0), 1))); }))); })}; call(G.lim4_4219, undefined, t232505, uint32_t(1)); }), made(SHAPE(209), {Value(2.0)})}; invoke(t232503, NM(3572), SITE(147376), t232504, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t232509 = self; ({ const Value t232510[] = {id_92331, TX(4260), get(i_92329, NM(64), SITE(147377)), get(i_92329, NM(88), SITE(147378)), Value(84.0), Value((num(wind_92325) * (0.4 + (0.6 * num(({ const Value t232511 = e_92323; ({ const Value t232512[] = {Value(9.0)}; invoke(t232511, NM(24), SITE(147379), t232512, uint32_t(1)); }); })))))), made(SHAPE(2237), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t232513[] = {get(i_92329, NM(86), SITE(147380)), Value(51.0)}; call(G.hash_29, undefined, t232513, uint32_t(2)); })))))})}; invoke(t232509, NM(3572), SITE(147381), t232510, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t232514 = self; ({ const Value t232515[] = {id_92331, TX(13876), get(i_92329, NM(64), SITE(147382)), get(i_92329, NM(88), SITE(147383)), Value(88.0), ({ const Value t232516[] = {get(e_92323, NM(245), SITE(147384)), Value(2.5), Value(6.0)}; call(G.up4_4220, undefined, t232516, uint32_t(3)); }), made(SHAPE(2238), {Value(8.0), Value(60.0)})}; invoke(t232514, NM(3572), SITE(147385), t232515, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t232517 = self; ({ const Value t232518[] = {id_92331, TX(13875), get(i_92329, NM(64), SITE(147386)), get(i_92329, NM(88), SITE(147387)), Value(98.0), Value(1.0), made(SHAPE(230), {Value(80.0)})}; invoke(t232517, NM(3572), SITE(147388), t232518, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t232519 = G.SEEN2_4218; element(t232519, get(i_92329, NM(149), SITE(147389))); }))) {
for (Walk t232520(({ Value t232522 = G.SEEN2_4218; element(t232522, get(i_92329, NM(149), SITE(147390))); })); t232520.next();) { const Value t232521 = listOf(t232520.now()); Value k_92332 = element(t232521, 0.0); Value L3_92333 = element(t232521, 1.0); Value on13_92334 = element(t232521, 2.0); Value more7_92335 = element(t232521, 3.0);
(void)({ const Value t232523 = self; ({ const Value t232524[] = {add(add(TX(13877), k_92332), id_92331), k_92332, get(i_92329, NM(64), SITE(147391)), get(i_92329, NM(88), SITE(147392)), L3_92333, ({ const Value t232525[] = {({ const Value t232526[] = {e_92323}; call(on13_92334, undefined, t232526, uint32_t(1)); })}; call(G.lim4_4219, undefined, t232525, uint32_t(1)); }), ({ Obj* t232527 = object(3); t232527->put(NM(167), Value(3.0)); t232527->put(NM(38), Value(33.0)); copyInto(t232527, more7_92335); Value{t232527}; })}; invoke(t232523, NM(3572), SITE(147393), t232524, uint32_t(7)); }); });
}
}
}
}
Value see3_92326 = ({ const Value t232532 = ({ const Value t232530 = ({ Arr* t232528 = array(1); spread(t232528, ({ const Value t232529 = get(self, NM(3538), SITE(147394)); invoke(t232529, NM(1278), SITE(147395), nullptr, uint32_t(0)); })); Value{t232528}; }); ({ const Value t232531[] = {Value(function(w16247, "", 1, {}, 2))}; invoke(t232530, NM(4), SITE(147396), t232531, uint32_t(1)); }); }); ({ const Value t232533[] = {Value(function(w16248, "", 2, {}, 2))}; invoke(t232532, NM(21), SITE(147397), t232533, uint32_t(1)); }); }); Value kinds4_92327 = construct(global(NM(433), SITE(147398)), nullptr, uint32_t(0));
for (Walk t232534(see3_92326); t232534.next();) { Value d_92339 = t232534.now();
{
if (truthy(({ const bool t232537 = less(get(kinds4_92327, NM(160), SITE(147399)), Value(1.0), 1); t232537 ? Value(t232537) : ({ const Value t232535 = kinds4_92327; ({ const Value t232536[] = {get(d_92339, NM(117), SITE(147400))}; invoke(t232535, NM(10), SITE(147401), t232536, uint32_t(1)); }); }); }))) {
(void)({ const Value t232538 = S37_92324; ({ const Value t232539[] = {get(d_92339, NM(1), SITE(147402))}; invoke(t232538, NM(476), SITE(147403), t232539, uint32_t(1)); }); });
} else {
(void)({ const Value t232540 = kinds4_92327; ({ const Value t232541[] = {get(d_92339, NM(117), SITE(147404))}; invoke(t232540, NM(437), SITE(147405), t232541, uint32_t(1)); }); });
}
}
}
for (Walk t232542(({ const Value t232543 = get(self, NM(431), SITE(147406)); truthy(t232543) ? t232543 : Value(array()); })); t232542.next();) { Value i_92340 = t232542.now();
if ((equal(get(e_92323, NM(63), SITE(147407)), TX(12)) || equal(get(e_92323, NM(63), SITE(147408)), TX(19)))) {
(void)({ const Value t232544 = self; ({ const Value t232545[] = {add(TX(1196), Value(double(i32(num(get(i_92340, NM(64), SITE(147409)))) | i32(0.0)))), TX(1196), ({ const Value t232546[] = {get(self, NM(1730), SITE(147410)), get(i_92340, NM(64), SITE(147411)), get(i_92340, NM(65), SITE(147412))}; call(G.lim4_4219, undefined, t232546, uint32_t(3)); }), add(Value(30.0), ({ const Value t232547 = get(i_92340, NM(430), SITE(147413)); truthy(t232547) ? t232547 : Value(12.0); })), Value(84.0), Value((truthy(get(e_92323, NM(3548), SITE(147414))) ? 0.5 : 1.0))}; invoke(t232544, NM(3572), SITE(147415), t232545, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t232550 = ({ const Value t232548 = get(e_92323, NM(3545), SITE(147416)); ({ const Value t232549[] = {TX(47)}; invoke(t232548, NM(10), SITE(147417), t232549, uint32_t(1)); }); }); !truthy(t232550) ? t232550 : Value(equal(get(e_92323, NM(63), SITE(147418)), TX(19))); }))) {
(void)({ const Value t232551 = self; ({ const Value t232552[] = {TX(1196), TX(1196), ({ const Value t232554 = self; Value t232553 = get(t232554, NM(3573), SITE(147419)); if (t232553.none()) { t232553 = get(self, NM(1730), SITE(147421)); set(t232554, NM(3573), t232553, SITE(147420)); } t232553; }), Value(60.0), Value(86.0), Value((truthy(get(e_92323, NM(3548), SITE(147422))) ? 0.5 : 1.0))}; invoke(t232551, NM(3572), SITE(147423), t232552, uint32_t(6)); }); });
}
if (truthy(({ const bool t232558 = (equal(get(e_92323, NM(355), SITE(147424)), TX(143)) && equal(get(e_92323, NM(63), SITE(147425)), TX(12))); t232558 ? Value(t232558) : ({ const bool t232557 = equal(get(e_92323, NM(63), SITE(147426)), TX(10)); !t232557 ? Value(t232557) : ({ const Value t232555 = e_92323; ({ const Value t232556[] = {TX(192)}; invoke(t232555, NM(6), SITE(147427), t232556, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t232559 = self; ({ const Value t232560[] = {TX(13878), TX(13876), Value(((Jround((num(get(self, NM(1730), SITE(147428))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t232563 = ({ const Value t232561[] = {get(e_92323, NM(245), SITE(147429)), Value(3.0), Value(7.0)}; call(G.up4_4220, undefined, t232561, uint32_t(3)); }); (num(t232563) * double(less(({ const Value t232562[] = {Value(Jround((num(get(self, NM(1730), SITE(147430))) / 900.0))), Value(7.0)}; call(G.hash_29, undefined, t232562, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2238), {Value(8.0), Value(50.0)})}; invoke(t232559, NM(3572), SITE(147431), t232560, uint32_t(7)); }); });
}
for (Walk t232564(({ Arr* t232565 = array(1); spread(t232565, ({ const Value t232566 = get(self, NM(3538), SITE(147432)); invoke(t232566, NM(421), SITE(147433), nullptr, uint32_t(0)); })); Value{t232565}; })); t232564.next();) { Value id_92341 = t232564.now();
if (!truthy(({ const Value t232567 = S37_92324; ({ const Value t232568[] = {id_92341}; invoke(t232567, NM(10), SITE(147434), t232568, uint32_t(1)); }); }))) {
(void)({ const Value t232569 = get(self, NM(3538), SITE(147435)); ({ const Value t232570[] = {id_92341}; invoke(t232569, NM(476), SITE(147436), t232570, uint32_t(1)); }); });
}
}
(void)({ const Value t232585 = ({ const Value t232583 = ({ const Value t232581 = ({ const Value t232579 = ({ const Value t232577 = ({ const Value t232575 = ({ const Value t232573 = ({ const Value t232572 = ({ Value t232571 = G.CARPET_4227; element(t232571, get(e_92323, NM(63), SITE(147437))); }); truthy(t232572) ? t232572 : Value(array()); }); ({ const Value t232574[] = {Value(function(w16249, "", 1, {self}, 2))}; invoke(t232573, NM(4), SITE(147438), t232574, uint32_t(1)); }); }); ({ const Value t232576[] = {Value(function(w16250, "", 1, {e_92323}, 2))}; invoke(t232575, NM(41), SITE(147439), t232576, uint32_t(1)); }); }); ({ const Value t232578[] = {Value(function(w16251, "", 1, {}, 2))}; invoke(t232577, NM(4), SITE(147440), t232578, uint32_t(1)); }); }); ({ const Value t232580[] = {Value(function(w16252, "", 2, {}, 2))}; invoke(t232579, NM(21), SITE(147441), t232580, uint32_t(1)); }); }); ({ const Value t232582[] = {Value(0.0), Value(2.0)}; invoke(t232581, NM(197), SITE(147442), t232582, uint32_t(2)); }); }); ({ const Value t232584[] = {Value(function(w16253, "", 1, {}, 2))}; invoke(t232583, NM(41), SITE(147443), t232584, uint32_t(1)); }); }); set(self, NM(3539), t232585, SITE(147444)); t232585; });
return undefined;
}
// stopMusic 140614
Value w16309(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t233393 = c[0]; if (t233393.undef()) t233393 = Value(0.3); Value s2_92558 = t233393; 
Value m3_92559 = get(self, NM(921), SITE(148194));
if (!truthy(m3_92559)) {
return undefined;
}
(void)({ const Value t233394 = null; set(self, NM(921), t233394, SITE(148195)); t233394; });
(void)({ const bool t233395 = true; set(m3_92559, NM(2077), Value(t233395), SITE(148196)); t233395; });
(void)({ Value t233397; t233397 = ({ const Value t233398 = self; const Value t233399 = get(t233398, NM(1862), SITE(148197)); if (t233399.none()) goto L233396; ({ const Value t233400[] = {made(SHAPE(2263), {get(self, NM(104), SITE(148198)), get(m3_92559, NM(117), SITE(148199))})}; call(t233399, t233398, t233400, uint32_t(1)); }); }); L233396: t233397; });
if (truthy(get(m3_92559, NM(603), SITE(148200)))) {
{ try {
Value a2_92560 = get(get(self, NM(1942), SITE(148201)), NM(3496), SITE(148202));
(void)({ const Value t233402 = get(get(m3_92559, NM(603), SITE(148203)), NM(603), SITE(148204)); ({ const Value t233403[] = {Value(0.0), a2_92560, Value((num(s2_92558) / 3.0))}; invoke(t233402, NM(3498), SITE(148205), t233403, uint32_t(3)); }); });
(void)({ const Value t233404 = get(m3_92559, NM(826), SITE(148206)); ({ const Value t233405[] = {add(a2_92560, Value((num(s2_92558) * 1.6)))}; invoke(t233404, NM(926), SITE(148207), t233405, uint32_t(1)); }); });
}
 catch (Thrown& t233401) { (void)t233401; 
} }
}
return undefined;
}
// function 141283
Value w16371(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_92858 = c.fn->held_()[0]; const Value b_92859 = c.fn->held_()[1]; const Value a2_92843 = c.fn->held_()[2];  Value q3_92865 = c[0]; Value i_92866 = c[1]; 
return ({ const Value t234426 = get(q3_92865, NM(603), SITE(149230)); ({ const Value t234427[] = {Value((equal(k_92858, TX(808)) ? (0.8 + (0.3 * num(({ const Value t234428[] = {Value(31.0), i_92866, Value((num(get(self, NM(104), SITE(149231))) / 19.0))}; call(G.noise_30, undefined, t234428, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t234436 = ((-0.12) + (0.5 * num(({ const Value t234429[] = {add(Value(31.0), lengthOf(k_92858, SITE(149232))), i_92866, Value(({ double t234431 = (700.0 * num(get(b_92859, NM(2066), SITE(149233)))); (t234431 + ({ Value t234430 = get(self, NM(104), SITE(149234)); (num(t234430) / (6.5 + (2.0 * num(i_92866)))); })); }))}; call(G.noise_30, undefined, t234429, uint32_t(3)); })))); (t234436 - (1.6 * num(({ const Value t234432[] = {Value(((num(({ const Value t234433[] = {add(Value(57.0), lengthOf(k_92858, SITE(149235))), i_92866, Value(({ double t234435 = (900.0 * num(get(b_92859, NM(2066), SITE(149236)))); (t234435 + ({ Value t234434 = get(self, NM(104), SITE(149237)); (num(t234434) / (23.0 + (6.0 * num(i_92866)))); })); }))}; call(G.noise_30, undefined, t234433, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_4232, undefined, t234432, uint32_t(1)); })))); }))))), a2_92843, Value(0.7)}; invoke(t234426, NM(3498), SITE(149238), t234427, uint32_t(3)); }); });
}
// function 141854
Value w16484(const Call& c) { (void)c;     Value x_93177 = c[0]; 
return (equal(Value(kindOf(x_93177)), TX(1737)) ? x_93177 : ({ Obj* t235348 = object(2); copyInto(t235348, x_93177); t235348->put(NM(2284), Value(0.63)); Value{t235348}; }));
}
// cup4 142291
Value f16517(double a2_93345, Value c2_93346, Value box10_93311, Box* q2_93315, Value k_93303, double y_93340, Value x_93300) { Globals& G = *now_; 
return ({ Value t236063 = ({ Value t236062 = q2_93315->v; add(t236062, Value((a2_93345 * num(k_93303)))); }); double t236064 = (y_93340 - (0.095 * num(k_93303))); double t236065 = (0.08 * num(k_93303)); double t236066 = (0.095 * num(k_93303)); f16515(t236063, Value(t236064), Value(t236065), Value(t236066), c2_93346, G.INK8_4278, Value(0.6), Value(0.6), x_93300); });
}
// tube7 142695
Value f16538(Value way2_93527, double r4_93528, Value x_93511, Value k_93513) { Globals& G = *now_; 
(void)({ const Value t236432 = TX(72); set(x_93511, NM(139), t236432, SITE(150938)); t236432; });
(void)({ const Value t236433 = TX(72); set(x_93511, NM(138), t236433, SITE(150939)); t236433; });
for (Walk t236434(listed({listed({G.INK8_4278, Value(r4_93528)}), listed({TX(13963), Value((r4_93528 - 1.8))}), listed({TX(13964), Value((r4_93528 * 0.3))})})); t236434.next();) { const Value t236435 = listOf(t236434.now()); Value c2_93529 = element(t236435, 0.0); Value l_93530 = element(t236435, 1.0);
{
(void)({ const Value t236436 = c2_93529; set(x_93511, NM(140), t236436, SITE(150940)); t236436; });
(void)({ const Value t236437 = l_93530; set(x_93511, NM(144), t236437, SITE(150941)); t236437; });
(void)call(way2_93527, undefined, nullptr, uint32_t(0));
(void)({ const Value t236438 = x_93511; invoke(t236438, NM(145), SITE(150942), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t236439 = TX(657); set(x_93511, NM(139), t236439, SITE(150943)); t236439; });
(void)({ const Value t236440 = TX(13965); set(x_93511, NM(140), t236440, SITE(150944)); t236440; });
(void)({ const double t236441 = (r4_93528 - 2.0); set(x_93511, NM(144), Value(t236441), SITE(150945)); t236441; });
(void)({ const Value t236442 = x_93511; ({ const Value t236443[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_93513))))})}; invoke(t236442, NM(1106), SITE(150946), t236443, uint32_t(1)); }); });
(void)call(way2_93527, undefined, nullptr, uint32_t(0));
(void)({ const Value t236444 = x_93511; invoke(t236444, NM(145), SITE(150947), nullptr, uint32_t(0)); });
(void)({ const Value t236445 = x_93511; ({ const Value t236446[] = {Value(array())}; invoke(t236445, NM(1106), SITE(150948), t236446, uint32_t(1)); }); });
return undefined;
}
// heading 143230
Value w16579(const Call& c) { (void)c;   const Value a2_93709 = c.fn->held_()[0];   
return a2_93709;
}
// tone3 143546
Value f16626(Value q2_94006, double e_94007, Value k_94008, Value t_94009, Value I2_93984, Value hz_93978, Value L3_93966, Value lit6_93969, double warm14_93981, Value cover3_93979, Value snow2_93972, Value here3_93967) { Globals& G = *now_; 
Value id_94010 = add(Value(({ double t237882 = ((({ double t237881 = ({ double t237880 = double(int32_t(u32(num(element(q2_94006, 0.0))) << (u32(16.0) & 31))); double(i32(t237880) | i32(double(int32_t(u32(num(element(q2_94006, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t237881) | i32(num(element(q2_94006, 2.0)))); }) * 32.0) + (e_94007 * 4.0)); (t237882 + (equal(k_94008, Value(2.0)) ? 2.0 : 0.0)); })), t_94009);
Value v_94011 = ({ const Value t237883 = I2_93984; ({ const Value t237884[] = {id_94010}; invoke(t237883, NM(159), SITE(152160), t237884, uint32_t(1)); }); });
if (({ Value t237885 = v_94011; equal(t237885, ({ 0.0; undefined; })); })) {
{
Value far7_94012 = f16624(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_94007), here3_93967); Value own8_94013 = (equal(k_94008, Value(2.0)) ? ({ const Value t237886[] = {({ const Value t237887 = L3_93966; ({ const Value t237888[] = {((less(element(q2_94006, 0.0), Value(200.0), 1) && less(element(q2_94006, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t237889[] = {q2_94006, Value(0.8)}; call(G.dim10_4298, undefined, t237889, uint32_t(2)); }))}; invoke(t237887, NM(237), SITE(152161), t237888, uint32_t(1)); }); }), q2_94006, lit6_93969}; call(G.mixc_1469, undefined, t237886, uint32_t(3)); }) : ({ const Value t237890[] = {({ const Value t237891 = L3_93966; ({ const Value t237892[] = {q2_94006}; invoke(t237891, NM(237), SITE(152162), t237892, uint32_t(1)); }); }), q2_94006, Value((warm14_93981 * num(lit6_93969)))}; call(G.mixc_1469, undefined, t237890, uint32_t(3)); }));
(void)({ const Value t237893 = I2_93984; ({ const Value t237894[] = {id_94010, (v_94011 = ({ const Value t237895[] = {({ const Value t237896[] = {(truthy(({ const Value t237898 = t_94009; !truthy(t237898) ? t237898 : Value(less(cover3_93979, Value(0.02), 1)); })) ? ({ const Value t237897[] = {own8_94013, snow2_93972, Value((0.88 * num(cover3_93979)))}; call(G.mixc_1469, undefined, t237897, uint32_t(3)); }) : own8_94013), get(L3_93966, NM(246), SITE(152163)), Value((num(far7_94012) * (equal(k_94008, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc_1469, undefined, t237896, uint32_t(3)); })}; call(G.css_1468, undefined, t237895, uint32_t(1)); }))}; invoke(t237893, NM(162), SITE(152164), t237894, uint32_t(2)); }); });
}
}
return v_94011;
}
// function 143784
Value w16655(const Call& c) { (void)c;   const Value n3_94202 = c.fn->held_()[0];  Value q2_94206 = c[0]; 
double X_94207 = num(({ const Value t238186 = global(NM(39), SITE(152423)); ({ Arr* t238187 = array(1); spread(t238187, ({ const Value t238189 = ({ const Value t238188 = get(q2_94206, NM(584), SITE(152424)); truthy(t238188) ? t238188 : get(q2_94206, NM(168), SITE(152425)); }); ({ const Value t238190[] = {Value(function(w16656, "", 1, {}, 2))}; invoke(t238189, NM(41), SITE(152426), t238190, uint32_t(1)); }); })); const Value t238187r = invoke(t238186, NM(259), SITE(152427), t238187->a, uint32_t(t238187->n)); keep(t238187); t238187r; }); }));
return Value(((X_94207 >= (num(n3_94202) * 50.0)) && (X_94207 < ((num(n3_94202) * 50.0) + 50.0))));
}
// rare 144550
Value w16719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_94531 = ({ const Value t239099 = ({ Value t239096; t239096 = ({ const Value t239097 = get(self, NM(3402), SITE(153329)); const Value t239098 = get(t239097, NM(2155), SITE(153330)); if (t239098.none()) goto L239095; call(t239098, t239097, nullptr, uint32_t(0)); }); L239095: t239096; }); truthy(t239099) ? t239099 : Value(object()); });
return Value((less(({ const Value t239100 = get(c2_94531, NM(374), SITE(153331)); truthy(t239100) ? t239100 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t239101 = get(c2_94531, NM(1800), SITE(153332)); truthy(t239101) ? t239101 : Value(0.0); }), Value(380.0), 1)));
}
// then 146490
Value w16882(const Call& c) { (void)c;     Value x_95060 = c[0]; Value k_95061 = c[1]; 
return (equal(k_95061, TX(32)) ? listed({listed({TX(1383), TX(14152)}), listed({TX(26), TX(14153)})}) : listed({listed({TX(1383), TX(14152)}), listed({TX(26), TX(14154)})}));
}
// ask 146631
Value w16923(const Call& c) { (void)c;      
return listed({TX(26), listed({listed({TX(108), TX(14307), TX(14308)}), listed({TX(14309), TX(14310), TX(14311)})})});
}
// log 146911
Value w17015(const Call& c) { Globals& G = *now_; (void)c;     Value x_95182 = c[0]; Value k_95183 = c[1]; 
return (equal(k_95183, TX(14640)) ? glue({TX(14652), G.FOOT_4375, TX(14653)}) : TX(14654));
}
// none 147266
Value w17108(const Call& c) { (void)c;      
return TX(15070);
}
// whose 147710
Value w17171(const Call& c) { Globals& G = *now_; (void)c;     Value i_95374 = c[0]; Value f3_95375 = c[1]; 
return (truthy(({ const Value t241140 = listed({TX(2650), TX(2651)}); ({ const Value t241141[] = {get(element(G.FAULTS_4428, f3_95375), NM(1759), SITE(155698))}; invoke(t241140, NM(249), SITE(155699), t241141, uint32_t(1)); }); })) ? ({ const Value t241138[] = {i_95374}; call(G.engineOf_162, undefined, t241138, uint32_t(1)); }) : ({ const Value t241139[] = {i_95374}; call(G.bodyOf_161, undefined, t241139, uint32_t(1)); }));
}
// roadable 147862
Value w17198(const Call& c) { Globals& G = *now_; (void)c;     Value i_95419 = c[0]; 
return Value((!!truthy(element(G.CARS4_4412, i_95419)) && !truthy(({ const Value t241213 = listed({TX(2928), TX(1150)}); ({ const Value t241214[] = {get(element(G.CARS4_4412, i_95419), NM(9), SITE(155761))}; invoke(t241213, NM(249), SITE(155762), t241214, uint32_t(1)); }); }))));
}
// function 148053
Value w17259(const Call& c) { Globals& G = *now_; (void)c;     Value x_95537 = c[0]; 
return made(SHAPE(2378), {get(({ Value t241437 = G.FAULTS_4428; element(t241437, get(x_95537, NM(166), SITE(155913))); }), NM(889), SITE(155914)), get(({ Value t241438 = G.FAULTS_4428; element(t241438, get(x_95537, NM(166), SITE(155915))); }), NM(110), SITE(155916))});
}
// title 148441
Value w17310(const Call& c) { (void)c;      
return TX(15136);
}
// function 148453
Value w17341(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_95623 = c.fn->held_()[0];  Value c2_95624 = c[0]; 
return ({ const Value t241613 = ({ const Value t241612 = ({ const Value t241610[] = {s2_95623, c2_95624}; call(G.fit_4559, undefined, t241610, uint32_t(2)); }); !truthy(t241612) ? t241612 : Value(equal(get(({ Value t241611 = G.CARS4_4412; element(t241611, get(c2_95624, NM(92), SITE(156052))); }), NM(9), SITE(156053)), TX(2496))); }); !truthy(t241613) ? t241613 : Value(less(get(get(c2_95624, NM(1669), SITE(156054)), NM(37), SITE(156055)), Value(20.0), 1)); });
}
// cash 148577
Value w17370(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95650 = c[0]; Value v_95651 = c[1]; 
return ({ const Value t241654[] = {Value((less(v_95651, Value(0.0), 2) || less(get(s2_95650, NM(866), SITE(156094)), v_95651, 3))), TX(3093)}; call(G.need2_4567, undefined, t241654, uint32_t(2)); });
}
// haggle 148624
Value w17383(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95678 = c[0]; Value id_95679 = c[1]; 
(void)({ const Value t241733[] = {s2_95678}; call(G.free2_4568, undefined, t241733, uint32_t(1)); });
Value l_95680 = ({ const Value t241734 = get(s2_95678, NM(1699), SITE(156150)); ({ const Value t241735[] = {Value(function(w17384, "", 1, {id_95679}, 2))}; invoke(t241734, NM(332), SITE(156151), t241735, uint32_t(1)); }); });
(void)({ const Value t241736[] = {({ const Value t241737 = l_95680; !truthy(t241737) ? t241737 : Value(!truthy(get(l_95680, NM(2034), SITE(156152)))); }), TX(15171)}; call(G.need2_4567, undefined, t241736, uint32_t(2)); });
(void)({ const bool t241738 = true; set(l_95680, NM(2034), Value(t241738), SITE(156153)); t241738; });
Value b_95681 = ({ const Value t241739[] = {get(get(l_95680, NM(912), SITE(156154)), NM(92), SITE(156155))}; call(G.baseOf2_4475, undefined, t241739, uint32_t(1)); }); Value seen2_95682 = ({ Arr* t241740 = array(1); spread(t241740, ({ const Value t241741[] = {({ Arr* t241742 = array(2); spread(t241742, get(l_95680, NM(1844), SITE(156156))); spread(t241742, ({ const Value t241746 = ({ Value t241744; t241744 = ({ const Value t241745 = get(l_95680, NM(2033), SITE(156157)); if (t241745.none()) goto L241743; get(t241745, NM(3763), SITE(156158)); }); L241743: t241744; }); truthy(t241746) ? t241746 : Value(array()); })); Value{t241742}; })}; construct(global(NM(433), SITE(156159)), t241741, uint32_t(1)); })); Value{t241740}; }); Value arg_95683 = ({ const Value t241747[] = {({ const Value t241748 = seen2_95682; ({ const Value t241749[] = {Value(function(w17385, "", 1, {b_95681}, 2))}; invoke(t241748, NM(41), SITE(156160), t241749, uint32_t(1)); }); })}; call(G.sum3_4400, undefined, t241747, uint32_t(1)); }); double room8_95684 = (equal(get(l_95680, NM(1992), SITE(156162)), TX(3054)) ? 0.02 : (equal(get(l_95680, NM(1992), SITE(156161)), TX(198)) ? 0.08 : 0.01));
double floor9_95685 = (f4795(get(l_95680, NM(912), SITE(156163))) * 0.96); Value to_95686 = ({ const Value t241750[] = {Value(Jmax(floor9_95685, ({ double t241753 = ({ Value t241752 = get(l_95680, NM(497), SITE(156164)); (num(t241752) * (1.0 - (room8_95684 * num(({ const Value t241751[] = {s2_95678, Value(0.6), Value(1.2)}; call(G.between5_4407, undefined, t241751, uint32_t(3)); }))))); }); (t241753 - (num(arg_95683) * (equal(get(l_95680, NM(1992), SITE(156165)), TX(3054)) ? 0.5 : 0.9))); })))}; call(G.round52_4402, undefined, t241750, uint32_t(1)); });
if (truthy(({ const Value t241756 = ({ const bool t241755 = equal(get(l_95680, NM(1992), SITE(156166)), TX(3054)); !t241755 ? Value(t241755) : ({ const Value t241754[] = {s2_95678, Value(0.25)}; call(G.hit_4408, undefined, t241754, uint32_t(2)); }); }); !truthy(t241756) ? t241756 : Value(!truthy(arg_95683)); }))) {
{
(void)({ const double t241757 = 0.0; set(l_95680, NM(852), Value(t241757), SITE(156167)); t241757; });
(void)({ const bool t241758 = true; set(l_95680, NM(910), Value(t241758), SITE(156168)); t241758; });
(void)({ const Value t241761 = ({ const Value t241759 = get(s2_95678, NM(1699), SITE(156169)); ({ const Value t241760[] = {Value(function(w17386, "", 1, {l_95680}, 2))}; invoke(t241759, NM(4), SITE(156170), t241760, uint32_t(1)); }); }); set(s2_95678, NM(1699), t241761, SITE(156171)); t241761; });
(void)({ const Value t241762[] = {s2_95678, glue({TX(15172), ({ const Value t241763[] = {get(get(l_95680, NM(912), SITE(156172)), NM(92), SITE(156173))}; call(G.a_4425, undefined, t241763, uint32_t(1)); }), TX(15173)})}; call(G.note_4468, undefined, t241762, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t241765 = equal(get(l_95680, NM(1992), SITE(156174)), TX(198)); !t241765 ? Value(t241765) : ({ const Value t241764[] = {s2_95678, Value(0.12)}; call(G.hit_4408, undefined, t241764, uint32_t(2)); }); }))) {
{
(void)({ const Value t241768 = ({ const Value t241766 = get(s2_95678, NM(1699), SITE(156175)); ({ const Value t241767[] = {Value(function(w17387, "", 1, {l_95680}, 2))}; invoke(t241766, NM(4), SITE(156176), t241767, uint32_t(1)); }); }); set(s2_95678, NM(1699), t241768, SITE(156177)); t241768; });
(void)({ const Value t241769[] = {s2_95678, glue({TX(15174), ({ const Value t241770[] = {get(get(l_95680, NM(912), SITE(156178)), NM(92), SITE(156179))}; call(G.a_4425, undefined, t241770, uint32_t(1)); }), TX(15175)})}; call(G.note_4468, undefined, t241769, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t241771 = get(l_95680, NM(497), SITE(156180)); set(l_95680, NM(1182), t241771, SITE(156181)); t241771; });
(void)({ const double t241772 = Jmin(num(get(l_95680, NM(497), SITE(156182))), num(to_95686)); set(l_95680, NM(497), Value(t241772), SITE(156183)); t241772; });
return undefined;
}
// scenelater 149027
Value w17432(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95842 = c[0]; Value id_95843 = c[1]; 
(void)({ const Value t242392[] = {s2_95842}; call(G.free2_4568, undefined, t242392, uint32_t(1)); });
if (truthy(get(s2_95842, NM(1934), SITE(156600)))) {
(void)({ const Value t242393 = id_95843; set(get(s2_95842, NM(1934), SITE(156601)), NM(1896), t242393, SITE(156602)); t242393; });
}
return undefined;
}
// summary 150378
Value w17514(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96028 = c[0]; 
return (truthy(s2_96028) ? made(SHAPE(2395), {get(s2_96028, NM(891), SITE(157146)), get(s2_96028, NM(374), SITE(157147)), get(s2_96028, NM(1849), SITE(157148)), get(s2_96028, NM(866), SITE(157149)), ({ const Value t243014 = get(s2_96028, NM(1376), SITE(157150)); ({ const Value t243015[] = {Value(function(w17515, "", 1, {}, 2))}; invoke(t243014, NM(41), SITE(157151), t243015, uint32_t(1)); }); }), glue({TX(3463), get(s2_96028, NM(374), SITE(157152)), TX(15389), get(s2_96028, NM(1849), SITE(157153)), TX(2661), ({ const Value t243016[] = {get(s2_96028, NM(866), SITE(157154))}; call(G.money_4401, undefined, t243016, uint32_t(1)); }), (truthy(lengthOf(get(s2_96028, NM(1376), SITE(157157)), SITE(157158))) ? glue({TX(2756), ({ const Value t243017[] = {get(element(get(s2_96028, NM(1376), SITE(157155)), 0.0), NM(92), SITE(157156))}; call(G.ours2_4421, undefined, t243017, uint32_t(1)); })}) : TX(15390)), (truthy(({ const Value t243020[] = {s2_96028}; call(G.place5_4615, undefined, t243020, uint32_t(1)); })) ? glue({TX(2661), ({ const Value t243018[] = {({ const Value t243019[] = {s2_96028}; call(G.place5_4615, undefined, t243019, uint32_t(1)); })}; call(G.cap3_4465, undefined, t243018, uint32_t(1)); })}) : TX(26)), TX(2700)})}) : null);
}
// function 150532
Value w17566(const Call& c) { (void)c;     Value x_96151 = c[0]; 
return element(get(x_96151, NM(1902), SITE(157800)), 0.0);
}
// function 151621
Value w17780(const Call& c) { (void)c;   const double e_96569 = num(c.fn->held_()[0]); const double u_96568 = num(c.fn->held_()[1]); const double q2_96567 = num(c.fn->held_()[2]); Box* n3_96566 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_96563 = c.fn->held_()[4];  Value p2_96570 = c[0]; 
return ({ const Value t244989 = p2_96570; ({ const Value t244990[] = {Value((0.04 + e_96569)), Value((0.02 + ((0.24 * u_96568) * (0.4 + (0.6 * q2_96567))))), Value((0.006 + (0.012 * Jmod((num(n3_96566->v) * 0.23), 1.0)))), get(get(c2_96563, NM(64), SITE(159424)), NM(459), SITE(159425)), Value(0.0)}; invoke(t244989, NM(94), SITE(159426), t244990, uint32_t(5)); }); });
}
// cat 151665
Value w17791(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_6497;
}
// function 151797
Value w17806(const Call& c) { (void)c;   const Value n3_96637 = c.fn->held_()[0]; const Value B12_96656 = c.fn->held_()[1]; const Value big3_96657 = c.fn->held_()[2]; const Value paper2_96638 = c.fn->held_()[3]; const Value p_96644 = c.fn->held_()[4];  Value b_96661 = c[0]; Value i_96662 = c[1]; 
if (({ double t245281 = (num(n3_96637) * num(lengthOf(B12_96656, SITE(159708)))); less(Value(t245281), add(i_96662, Value(0.3)), 0); })) {
return undefined;
}
const Value t245284 = listOf(({ const Value t245282 = b_96661; ({ const Value t245283[] = {Value(function(w17807, "", 1, {}, 2))}; invoke(t245282, NM(41), SITE(159709), t245283, uint32_t(1)); }); })); Value a2_96663 = element(t245284, 0.0); Value c2_96664 = element(t245284, 1.0); Value d_96665 = element(t245284, 2.0); Value e_96666 = element(t245284, 3.0);
(void)f17804(a2_96663, c2_96664, d_96665, e_96666, ((equal(i_96662, big3_96657) && ((num(d_96665) - num(a2_96663)) > 0.5)) ? listed({Value(({ double t245285 = (num(add(a2_96663, d_96665)) / 2.0); (t245285 - ((num(d_96665) - num(a2_96663)) * 0.1)); })), Value(((num(add(c2_96664, e_96666)) / 2.0) - 0.1))}) : null), i_96662, paper2_96638, p_96644);
return undefined;
}
// under 152270
Value w17897(const Call& c) { Globals& G = *now_; (void)c;      
return G.under7_4738;
}
// hand7 153014
Value f17960(double u_97017, double l_97018, double w_97019, Value p_97012) { Globals& G = *now_; 
return ({ const Value t246150 = p_97012; ({ const Value t246151[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_97017 * num(G.TAU71_4707))) * l_97018))), Value((0.51 + (std::cos((u_97017 * num(G.TAU71_4707))) * l_97018)))})}), G.INK11_4711, Value(w_97019)}; invoke(t246150, NM(168), SITE(160347), t246151, uint32_t(3)); }); });
}
// function 153101
Value w17986(const Call& c) { (void)c;     Value c2_97068 = c[0]; 
double u_97069 = (0.5 + (0.5 * std::sin((num(get(c2_97068, NM(104), SITE(160471))) * 0.23)))); Value q2_97070 = get(get(get(c2_97068, NM(614), SITE(160472)), NM(6), SITE(160473)), NM(1950), SITE(160474));
(void)({ const Value t246272 = get(c2_97068, NM(584), SITE(160475)); ({ const Value t246273[] = {({ const Value t246274 = c2_97068; ({ const Value t246275[] = {add(get(q2_97070, NM(0), SITE(160476)), Value(0.93))}; invoke(t246274, NM(90), SITE(160477), t246275, uint32_t(1)); }); }), Value(({ Value t246276 = get(get(c2_97068, NM(2150), SITE(160478)), NM(67), SITE(160479)); (num(t246276) - (2.95 * num(get(get(c2_97068, NM(2150), SITE(160480)), NM(117), SITE(160481))))); })), Value(function(w17987, "", 1, {Value(u_97069)}, 2))}; invoke(t246272, NM(6), SITE(160482), t246273, uint32_t(3)); }); });
return undefined;
}
// handchain 153257
Value w18011(const Call& c) { (void)c;     Value x_97165 = c[0]; Value a2_97166 = c[1]; Value t_97167 = c[2]; 
return Value(function(w18012, "", 1, {t_97167, x_97165, a2_97166}, 2));
}
// function 153442
Value w18057(const Call& c) { (void)c;     Value c2_97267 = c[0]; 
return ({ const Value t246776 = get(c2_97267, NM(959), SITE(160835)); truthy(t246776) ? t246776 : get(get(c2_97267, NM(404), SITE(160836)), NM(1115), SITE(160837)); });
}
// function 153449
Value w18061(const Call& c) { (void)c;     Value c2_97269 = c[0]; 
return Value(!less(get(c2_97269, NM(468), SITE(160840)), Value(0.0), 1));
}
// fits2 154034
Value w18151(const Call& c) { (void)c;     Value G15_97393 = c[0]; 
return Value(!equal(get(G15_97393, NM(9), SITE(161107)), TX(1276)));
}
// dim11 154574
Value f18185(Value c2_97484, Value d_97480) { Globals& G = *now_; 
return ({ const Value t247419[] = {({ const Value t247420 = c2_97484; ({ const Value t247421[] = {Value(function(w18186, "", 1, {d_97480}, 2))}; invoke(t247420, NM(41), SITE(161313), t247421, uint32_t(1)); }); })}; call(G.css10_4786, undefined, t247419, uint32_t(1)); });
}
// function 155265
Value w18315(const Call& c) { Globals& G = *now_; (void)c;     Value p3_97791 = c[0]; 
return ({ const Value t248378[] = {p3_97791, Value(1.0)}; call(G.lying_1345, undefined, t248378, uint32_t(2)); });
}
// function 157401
Value w18583(const Call& c) { Globals& G = *now_; (void)c;     Value r_98505 = c[0]; 
return listed({r_98505, ({ const Value t249895 = get(element(G.OWN9_4889, r_98505), NM(3833), SITE(163052)); truthy(t249895) ? t249895 : Value(array()); })});
}
// turn 157637
Value w18606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98579 = c[0]; Value db5_98580 = c[1]; Value t_98581 = c[2]; Value len_98582 = c[3]; 
if (!truthy(get(p_98579, NM(3522), SITE(163251)))) {
return undefined;
}
Value d_98583 = ({ const Value t250132 = self; invoke(t250132, NM(1251), SITE(163252), nullptr, uint32_t(0)); });
(void)({ const Value t250133 = p_98579; ({ const Value t250134[] = {Value((num(db5_98580) - (5.0 * num(d_98583)))), t_98581}; invoke(t250133, NM(3521), SITE(163253), t250134, uint32_t(2)); }); });
{ Value q2_98584 = add(Value(0.5), ({ const Value t250138 = self; invoke(t250138, NM(1251), SITE(163255), nullptr, uint32_t(0)); }));
for (; less(q2_98584, len_98582, 0); (void)(q2_98584 = ({ Value t250136 = q2_98584; add(t250136, Value((0.8 + (1.2 * num(({ const Value t250135 = self; invoke(t250135, NM(1251), SITE(163254), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_98585 = (less(({ const Value t250140 = self; invoke(t250140, NM(1251), SITE(163257), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_98583 : ({ const Value t250139 = self; invoke(t250139, NM(1251), SITE(163256), nullptr, uint32_t(0)); }));
(void)({ const Value t250141 = p_98579; ({ const Value t250142[] = {Value((num(db5_98580) - (5.0 * num(d_98583)))), add(t_98581, q2_98584)}; invoke(t250141, NM(3522), SITE(163258), t250142, uint32_t(2)); }); });
(void)({ const Value t250143 = p_98579; ({ const Value t250144[] = {Value((num(db5_98580) - (5.0 * num(w_98585)))), add(add(t_98581, q2_98584), Value(0.3))}; invoke(t250143, NM(3522), SITE(163259), t250144, uint32_t(2)); }); });
(void)(d_98583 = w_98585);
}
} }
return undefined;
}
// load 157863
static Sleeper g18626(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_98615 = c[0]; Value room8_98616 = c[1]; Value only2_98617 = c[2]; 
Box* miss_98626 = box();
Value get_98618 = Value(function(w18627, "get", 2, {}, 2)); Value I2_98619 = ({ const Value t250274 = self; Value t250273 = get(t250274, NM(3837), SITE(163400)); if (!truthy(t250273)) { t250273 = get((co_await Wait{({ const Value t250275[] = {add(get(self, NM(3836), SITE(163402)), TX(16377)), TX(16378)}; call(get_98618, undefined, t250275, uint32_t(2)); })}), NM(3448), SITE(163403)); set(t250274, NM(3837), t250273, SITE(163401)); } t250273; }); Value mine5_98621 = (truthy(only2_98617) ? ({ const Value t250277 = ({ Arr* t250276 = array(1); spread(t250276, only2_98617); Value{t250276}; }); ({ const Value t250278[] = {Value(function(w18630, "", 1, {I2_98619}, 2))}; invoke(t250277, NM(452), SITE(163404), t250278, uint32_t(1)); }); }) : ({ const Value t250279 = global(NM(2), SITE(163405)); ({ const Value t250280[] = {I2_98619}; invoke(t250279, NM(421), SITE(163406), t250280, uint32_t(1)); }); })); Value s2_98622 = get(self, NM(103), SITE(163407)); Value new__98623 = Value(function(w18631, "new_", 1, {self}, 2));
Value l_98624 = ({ const Value t250282 = ({ const Value t250281[] = {mine5_98621}; call(new__98623, undefined, t250281, uint32_t(1)); }); ({ const Value t250283[] = {Value(function(w18633, "", 2, {I2_98619}, 2))}; invoke(t250282, NM(21), SITE(163408), t250283, uint32_t(1)); }); }); Value put6_98625 = Value(function(w18634, "put6", 2, {c2_98615, Value(reinterpret_cast<uint64_t>(miss_98626), 0), self}, 2));
miss_98626->v = Value(0.0);
Value some2_98627 = Value(function(w18635, "some2", 0, {l_98624, c2_98615, get_98618, put6_98625, Value(reinterpret_cast<uint64_t>(miss_98626), 0), self}, 2));
(void)(co_await Wait{({ const Value t250284 = global(NM(2826), SITE(163409)); ({ const Value t250285[] = {listed({call(some2_98627, undefined, nullptr, uint32_t(0)), call(some2_98627, undefined, nullptr, uint32_t(0)), call(some2_98627, undefined, nullptr, uint32_t(0))})}; invoke(t250284, NM(240), SITE(163410), t250285, uint32_t(1)); }); })});
Value theirs_98628 = ({ const Value t250288 = (truthy(only2_98617) ? ({ Arr* t250286 = array(1); spread(t250286, only2_98617); Value{t250286}; }) : ({ const Value t250287 = element(G.NEEDS_4967, room8_98616); truthy(t250287) ? t250287 : Value(array()); })); ({ const Value t250289[] = {Value(function(w18636, "", 1, {I2_98619}, 2))}; invoke(t250288, NM(4), SITE(163411), t250289, uint32_t(1)); }); });
if (truthy(({ const Value t250291 = ({ const Value t250290 = lengthOf(theirs_98628, SITE(163412)); !truthy(t250290) ? t250290 : Value(!truthy(get(s2_98622, NM(1826), SITE(163413)))); }); !truthy(t250291) ? t250291 : get(s2_98622, NM(544), SITE(163414)); }))) {
(void)(co_await Wait{({ const Value t250292 = s2_98622; ({ const Value t250293[] = {({ const Value t250294 = get(s2_98622, NM(63), SITE(163415)); !t250294.none() ? t250294 : TX(12); })}; invoke(t250292, NM(544), SITE(163416), t250293, uint32_t(1)); }); })});
}
for (Walk t250295(({ const Value t250296[] = {({ const Value t250297 = theirs_98628; ({ const Value t250298[] = {Value(function(w18637, "", 1, {s2_98622}, 2))}; invoke(t250297, NM(452), SITE(163417), t250298, uint32_t(1)); }); })}; call(new__98623, undefined, t250296, uint32_t(1)); })); t250295.next();) { Value n3_98648 = t250295.now();
if (equal(get(self, NM(1914), SITE(163418)), c2_98615)) {
{
Value b_98649 = (co_await Wait{({ const Value t250299 = s2_98622; ({ const Value t250300[] = {n3_98648}; invoke(t250299, NM(1190), SITE(163419), t250300, uint32_t(1)); }); })});
(void)({ const Value t250301[] = {n3_98648, ({ const Value t250306 = b_98649; !truthy(t250306) ? t250306 : (co_await Wait{({ const Value t250304 = f18628(({ const Value t250302 = b_98649; ({ const Value t250303[] = {Value(0.0)}; invoke(t250302, NM(197), SITE(163420), t250303, uint32_t(1)); }); }), c2_98615); ({ const Value t250305[] = {Value(function(w18638, "", 0, {}, 2))}; invoke(t250304, NM(2404), SITE(163421), t250305, uint32_t(1)); }); })}); })}; call(put6_98625, undefined, t250301, uint32_t(2)); });
}
} else {
(void)({ const Value t250307 = get(self, NM(2051), SITE(163422)); ({ const Value t250308[] = {n3_98648}; invoke(t250307, NM(476), SITE(163423), t250308, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t250309 = miss_98626->v; !truthy(t250309) ? t250309 : Value(equal(get(self, NM(1914), SITE(163424)), c2_98615)); }))) {
throw Thrown{({ const Value t250310[] = {add(miss_98626->v, TX(16379))}; construct(global(NM(1470), SITE(163425)), t250310, uint32_t(1)); })};
}
co_return undefined;
}
Value w18626(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18626(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 158576
Value w18736(const Call& c) { Globals& G = *now_; (void)c;   const double up6_98906 = num(c.fn->held_()[0]); const Value G15_98898 = c.fn->held_()[1];  Value p3_98954 = c[0]; 
return ({ const Value t251680[] = {p3_98954, add(Value(up6_98906), get(G15_98898, NM(508), SITE(164763)))}; call(G.boxstand_1347, undefined, t251680, uint32_t(2)); });
}
// function 158791
Value w18778(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_99073 = c.fn->held_()[0];  Value id_99081 = c[0]; 
Value l_99082 = element(G.BY_4929, id_99081);
if (truthy(l_99082)) {
(void)({ Value t251960 = get(self, NM(2038), SITE(165056)); ({ const Value t251959 = element(l_99082, 3.0); set(t251960, NM(2267), t251959, SITE(165057)); t251959; }); });
}
(void)({ Value t251962; t251962 = ({ const Value t251963 = app_99073; const Value t251964 = get(t251963, NM(2233), SITE(165058)); if (t251964.none()) goto L251961; ({ const Value t251965[] = {get(self, NM(337), SITE(165059)), id_99081}; call(t251964, t251963, t251965, uint32_t(2)); }); }); L251961: t251962; });
return undefined;
}
// engine 159519
Value w18898(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on13_99376 = c[0]; 
return ({ Value t252625; t252625 = ({ const Value t252626 = get(self, NM(3493), SITE(165651)); const Value t252627 = get(t252626, NM(1840), SITE(165652)); if (t252627.none()) goto L252624; ({ const Value t252628[] = {on13_99376}; call(t252627, t252626, t252628, uint32_t(1)); }); }); L252624: t252625; });
}
// sounds 159528
Value w18900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_99368 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_99377 = c[0]; Value info_99378 = c[1]; 
Value f3_99379 = ({ const Value t252635[] = {null}; construct(_Film_99368->v, t252635, uint32_t(1)); }); Value l_99380 = ({ const Value t252636[] = {(equal(get(q2_99377, NM(398), SITE(165657)), TX(2785)) ? listed({TX(4047), TX(16499), TX(1123)}) : Value(array()))}; construct(global(NM(433), SITE(165658)), t252636, uint32_t(1)); });
{ try {
(void)({ const Value t252638 = f3_99379; ({ const Value t252639[] = {({ Obj* t252640 = object(2); copyInto(t252640, q2_99377); t252640->put(NM(3295), info_99378); Value{t252640}; })}; invoke(t252638, NM(1016), SITE(165659), t252639, uint32_t(1)); }); });
(void)({ const Value t252641 = f3_99379; ({ const Value t252642[] = {Value(440.0), Value(330.0)}; invoke(t252641, NM(3711), SITE(165660), t252642, uint32_t(2)); }); });
for (Walk t252643(({ const Value t252648 = get(({ const Value t252644 = q2_99377; ({ const Value t252645[] = {({ Obj* t252646 = object(3); copyInto(t252646, ({ const Value t252647 = f3_99379; invoke(t252647, NM(1942), SITE(165661), nullptr, uint32_t(0)); })); t252646->put(NM(398), get(q2_99377, NM(398), SITE(165662))); t252646->put(NM(529), get(f3_99379, NM(529), SITE(165663))); Value{t252646}; })}; invoke(t252644, NM(871), SITE(165664), t252645, uint32_t(1)); }); }), NM(2132), SITE(165665)); truthy(t252648) ? t252648 : Value(array()); })); t252643.next();) { Value c2_99381 = t252643.now();
(void)({ const Value t252649 = l_99380; ({ const Value t252650[] = {element(c2_99381, 1.0)}; invoke(t252649, NM(437), SITE(165666), t252650, uint32_t(1)); }); });
}
}
 catch (Thrown& t252637) { (void)t252637; Value e_99382 = t252637.v;
(void)({ const Value t252651 = global(NM(2228), SITE(165667)); ({ const Value t252652[] = {TX(4476), e_99382}; invoke(t252651, NM(58), SITE(165668), t252652, uint32_t(2)); }); });
} }
return l_99380;
}
// now 159565
Value w18905(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(921), SITE(165707));
}
// tree4 159726
Value w18941(const Call& c) { (void)c;     Value p_99485 = c[0]; Value x_99486 = c[1]; Value y_99487 = c[2]; Value h4_99488 = c[3]; Value R3_99489 = c[4]; 
Box* arm3_99490 = box();
arm3_99490->v = Value(function(w18942, "arm3", 5, {p_99485, Value(reinterpret_cast<uint64_t>(arm3_99490), 0), R3_99489}, 2));
(void)({ const Value t252945[] = {x_99486, y_99487, Value((num(h4_99488) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_99488) * 0.032))}; call(arm3_99490->v, undefined, t252945, uint32_t(5)); });
return undefined;
}
// function 161245
Value w19121(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_100322 = num(c.fn->held_()[0]); const double mouth2_100325 = num(c.fn->held_()[1]);  Value p2_100352 = c[0]; 
(void)({ const Value t255267 = p2_100352; ({ const Value t255268[] = {Value(0.002), Value((((h4_100322 / 2.0) - 0.026) + (0.012 * mouth2_100325))), Value(function(w19122, "", 1, {self}, 2)), Value(0.02)}; invoke(t255267, NM(410), SITE(167600), t255268, uint32_t(4)); }); });
return undefined;
}
// P14 161294
Value w19138(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_100421 = c[0]; 
return ({ const Value t255362 = self; ({ Arr* t255363 = array(2); t255363->push(Value(2.0)); spread(t255363, v_100421); const Value t255363r = invoke(t255362, NM(807), SITE(167644), t255363->a, uint32_t(t255363->n)); keep(t255363); t255363r; }); });
}
// function 161349
Value w19151(const Call& c) { (void)c;   const Value keep4_100437 = c.fn->held_()[0];  Value q2_100446 = c[0]; 
return ({ const Value t255397 = keep4_100437; ({ const Value t255398[] = {q2_100446}; invoke(t255397, NM(10), SITE(167661), t255398, uint32_t(1)); }); });
}
// back 162825
Value w19350(const Call& c) { Globals& G = *now_; (void)c;     Value p_101200 = c[0]; Value w_101201 = c[1]; Value h4_101202 = c[2]; 
return ({ const Value t257321[] = {p_101200, w_101201, h4_101202, made(SHAPE(2650), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_5196, undefined, t257321, uint32_t(4)); });
}
// function 163041
Value w19389(const Call& c) { (void)c;      
return Value(0.0);
}
// function 163063
Value w19394(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101307 = c[0]; 
return ({ const Value t257622[] = {p2_101307, made(SHAPE(1022), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_5186, undefined, t257622, uint32_t(6)); });
}
// function 163130
Value w19406(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101321 = c.fn->held_()[0];  Value p2_101329 = c[0]; 
(void)({ const Value t257727 = p2_101329; ({ const Value t257728[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t257727, NM(289), SITE(168937), t257728, uint32_t(3)); }); });
(void)({ const Value t257729 = p2_101329; ({ const Value t257730[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1619), G.INK21_5172, Value(0.03)}; invoke(t257729, NM(108), SITE(168938), t257730, uint32_t(7)); }); });
(void)({ const Value t257731 = p2_101329; ({ const Value t257732[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1618)}; invoke(t257731, NM(108), SITE(168939), t257732, uint32_t(5)); }); });
(void)({ const Value t257733 = p2_101329; ({ const Value t257734[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1618), Value(0.03)}; invoke(t257733, NM(158), SITE(168940), t257734, uint32_t(7)); }); });
(void)({ const Value t257735 = p2_101329; ({ const Value t257736[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_101321, Value(2.3), 1) ? TX(16998) : TX(3924)), Value(0.0)}; invoke(t257735, NM(94), SITE(168941), t257736, uint32_t(5)); }); });
(void)({ const Value t257737 = p2_101329; ({ const Value t257738[] = {TX(17095), Value(0.0), TX(5049), Value(0.03)}; invoke(t257737, NM(768), SITE(168942), t257738, uint32_t(4)); }); });
return undefined;
}
// function 163508
Value w19471(const Call& c) { (void)c;   const Value E2_101487 = c.fn->held_()[0]; const Value W8_101488 = c.fn->held_()[1]; const double h4_101494 = num(c.fn->held_()[2]);  Value p2_101505 = c[0]; 
return ({ const Value t258229 = E2_101487; ({ const Value t258230[] = {p2_101505, W8_101488, Value(h4_101494)}; invoke(t258229, NM(513), SITE(169191), t258230, uint32_t(3)); }); });
}
// live 164374
Value w19583(const Call& c) { Globals& G = *now_; (void)c;     Value p_101904 = c[0]; Value t_101905 = c[1]; Value q3_101906 = c[2]; 
(void)({ const Value t259182 = p_101904; ({ const Value t259183[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w19584, "", 1, {q3_101906, t_101905}, 2))}; invoke(t259182, NM(262), SITE(169659), t259183, uint32_t(5)); }); });
(void)({ const Value t259184 = p_101904; ({ const Value t259185[] = {Value(1.85), Value(0.0), Value(function(w19585, "", 1, {q3_101906}, 2)), Value(0.022)}; invoke(t259184, NM(410), SITE(169660), t259185, uint32_t(4)); }); });
(void)({ const Value t259186 = q3_101906; ({ const Value t259187[] = {p_101904, t_101905, TX(14162), Value(4.75), made(SHAPE(1246), {Value((-1.0)), TX(932)})}; invoke(t259186, NM(1927), SITE(169661), t259187, uint32_t(5)); }); });
(void)({ const Value t259188 = q3_101906; ({ const Value t259189[] = {p_101904, t_101905, TX(2787), Value(1.1), made(SHAPE(1564), {TX(916), TX(684)})}; invoke(t259188, NM(1927), SITE(169662), t259189, uint32_t(5)); }); });
(void)({ const Value t259190[] = {p_101904, t_101905, Value(3.7), Value(1.2)}; call(G.steam3_5190, undefined, t259190, uint32_t(4)); });
return undefined;
}
// function 165524
Value w19809(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_102532 = c.fn->held_()[0];  Value p2_102533 = c[0]; 
(void)({ const Value t260840 = p2_102533; ({ const Value t260841[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(17219), G.INK22_5224, Value(0.003), Value(0.002)}; invoke(t260840, NM(108), SITE(170403), t260841, uint32_t(8)); }); });
if (equal(get(q3_102532, NM(901), SITE(170404)), TX(2682))) {
{
(void)({ const Value t260842 = p2_102533; ({ const Value t260843[] = {TX(17622), Value(0.0), Value(0.15), Value(0.044), TX(3679)}; invoke(t260842, NM(104), SITE(170405), t260843, uint32_t(5)); }); });
for (Walk t260844(listed({listed({Value(0.0), TX(17623)}), listed({Value(1.0), TX(17624)}), listed({Value(2.0), TX(17625)}), listed({Value(3.0), TX(17344)})})); t260844.next();) { const Value t260845 = listOf(t260844.now()); Value i_102534 = element(t260845, 0.0); Value s2_102535 = element(t260845, 1.0);
{
(void)({ const Value t260846 = p2_102533; ({ const Value t260847[] = {s2_102535, Value((-0.13)), Value((0.09 - (num(i_102534) * 0.05))), Value(0.03), TX(16835), TX(35)}; invoke(t260846, NM(104), SITE(170406), t260847, uint32_t(6)); }); });
(void)({ const Value t260848 = p2_102533; ({ const Value t260849[] = {TX(17626), Value(0.13), Value((0.09 - (num(i_102534) * 0.05))), Value(0.03), TX(16835), TX(32)}; invoke(t260848, NM(104), SITE(170407), t260849, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t260850 = p2_102533; ({ const Value t260851[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(16835), Value(0.003)}; invoke(t260850, NM(168), SITE(170408), t260851, uint32_t(3)); }); });
(void)({ const Value t260852 = p2_102533; ({ const Value t260853[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(16835), Value(0.003)}; invoke(t260852, NM(168), SITE(170409), t260853, uint32_t(3)); }); });
for (Walk t260854(listed({listed({Value((-0.02)), TX(17321), TX(16835)}), listed({Value(0.09), TX(17627), TX(3679)})})); t260854.next();) { const Value t260855 = listOf(t260854.now()); Value a2_102536 = element(t260855, 0.0); Value s2_102537 = element(t260855, 1.0); Value c2_102538 = element(t260855, 2.0);
{
(void)({ const Value t260856 = p2_102533; ({ const Value t260857[] = {listed({listed({a2_102536, Value(0.06)}), listed({a2_102536, Value((-0.09))})}), c2_102538, Value(0.004)}; invoke(t260856, NM(168), SITE(170410), t260857, uint32_t(3)); }); });
(void)({ const Value t260858[] = {p2_102533, s2_102537, Value((num(a2_102536) - 0.022)), Value(0.075), Value(0.026), c2_102538}; call(G.hand5_5266, undefined, t260858, uint32_t(6)); });
}
}
(void)({ const Value t260859 = p2_102533; ({ const Value t260860[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(3679), Value(0.0025)}; invoke(t260859, NM(168), SITE(170411), t260860, uint32_t(3)); }); });
(void)({ const Value t260861 = p2_102533; ({ const Value t260862[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(3679), Value(0.0025)}; invoke(t260861, NM(168), SITE(170412), t260862, uint32_t(3)); }); });
(void)({ const Value t260863[] = {p2_102533, TX(17628), Value((-0.14)), Value((-0.13)), Value(0.026), TX(17291)}; call(G.hand5_5266, undefined, t260863, uint32_t(6)); });
(void)({ const Value t260864[] = {p2_102533, TX(17629), Value(0.03), Value((-0.13)), Value(0.026), TX(17291)}; call(G.hand5_5266, undefined, t260864, uint32_t(6)); });
(void)({ const Value t260865 = p2_102533; ({ const Value t260866[] = {Value((-0.09)), Value(0.13), Value(function(w19810, "", 1, {}, 2))}; invoke(t260865, NM(410), SITE(170413), t260866, uint32_t(3)); }); });
if (equal(get(q3_102532, NM(901), SITE(170414)), TX(2867))) {
{
(void)({ const Value t260867 = p2_102533; ({ const Value t260868[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(17291), Value(0.003)}; invoke(t260867, NM(158), SITE(170415), t260868, uint32_t(7)); }); });
{ double i_102540 = 0.0;
for (; (i_102540 < 5.0); (i_102540 = (i_102540 + 1.0))) {
(void)({ const Value t260870 = p2_102533; ({ const Value t260871[] = {listed({listed({Value((0.04 + (i_102540 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_102540 * 0.024))), Value(0.105)})}), TX(17291), Value(0.0025)}; invoke(t260870, NM(168), SITE(170416), t260871, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_102532, NM(901), SITE(170417)), TX(2866))) {
{
(void)({ const Value t260872 = p2_102533; ({ const Value t260873[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(17303), Value(0.003)}; invoke(t260872, NM(94), SITE(170418), t260873, uint32_t(6)); }); });
{ double i_102541 = 0.0;
for (; (i_102541 < 8.0); (i_102541 = (i_102541 + 1.0))) {
(void)({ const Value t260875 = p2_102533; ({ const Value t260876[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t260877[] = {Value((i_102541 * 0.785))}; call(G.cos10_5228, undefined, t260877, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t260878[] = {Value((i_102541 * 0.785))}; call(G.sin11_5227, undefined, t260878, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t260879[] = {Value((i_102541 * 0.785))}; call(G.cos10_5228, undefined, t260879, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t260880[] = {Value((i_102541 * 0.785))}; call(G.sin11_5227, undefined, t260880, uint32_t(1)); })))))})}), TX(17303), Value(0.003)}; invoke(t260875, NM(168), SITE(170419), t260876, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_102532, NM(901), SITE(170420)), TX(2382))) {
{
(void)({ const Value t260881[] = {p2_102533, TX(14548), Value(0.03), Value(0.14), Value(0.034), TX(17303)}; call(G.hand5_5266, undefined, t260881, uint32_t(6)); });
(void)({ const Value t260882 = p2_102533; ({ const Value t260883[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(17303), Value(0.003)}; invoke(t260882, NM(168), SITE(170421), t260883, uint32_t(3)); }); });
}
}
return undefined;
}
// perGal 166201
Value w19926(const Call& c) { Globals& G = *now_; (void)c;     Value t_102846 = c[0]; 
return (equal(element(get(get(G.U_107, NM(529), SITE(171150)), NM(2284), SITE(171151)), 1.0), TX(17731)) ? ({ const Value t261768 = t_102846; ({ const Value t261769[] = {regex(TX(17730), "g"), Value(function(w19927, "", 2, {}, 2))}; invoke(t261768, NM(1516), SITE(171149), t261769, uint32_t(2)); }); }) : t_102846);
}
// function 166272
Value w19938(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_102861 = c[0]; 
(void)({ const Value t261852 = ({ const Value t261850 = self; ({ const Value t261851[] = {id_102861}; invoke(t261850, NM(3488), SITE(171217), t261851, uint32_t(1)); }); }); set(self, NM(64), t261852, SITE(171218)); t261852; });
(void)({ const Value t261853 = self; invoke(t261853, NM(54), SITE(171219), nullptr, uint32_t(0)); });
(void)({ const Value t261854 = self; ({ const Value t261855[] = {TX(2793)}; invoke(t261854, NM(3903), SITE(171220), t261855, uint32_t(1)); }); });
return undefined;
}
// function 166786
Value w20060(const Call& c) { (void)c;   const Value b_103102 = c.fn->held_()[0];  const Value t262879 = listOf(c[0]); Value v_103103 = element(t262879, 0.0); Value n3_103104 = element(t262879, 1.0); 
return glue({TX(17880), v_103103, TX(4686), (equal(v_103103, b_103102) ? TX(2400) : TX(26)), TX(13696), Value(equal(v_103103, b_103102)), TX(4652), n3_103104, TX(4687)});
}
// function 166879
Value w20107(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_103196 = c.fn->held_()[0];   
return ({ const Value t263206 = ({ const Value t263204 = l_103196; ({ const Value t263205[] = {Value(function(w20108, "", 1, {self}, 2))}; invoke(t263204, NM(41), SITE(172680), t263205, uint32_t(1)); }); }); ({ const Value t263207[] = {TX(26)}; invoke(t263206, NM(42), SITE(172681), t263207, uint32_t(1)); }); });
}
// tick 167114
Value w20132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t263321 = !truthy(get(self, NM(2610), SITE(172795))); t263321 ? Value(t263321) : get(global(NM(31), SITE(172796)), NM(933), SITE(172797)); }))) {
return undefined;
}
Value t_103237 = get(G.host3_5313, NM(921), SITE(172798)); Value still11_103238 = ({ const bool t263323 = ((!less(get(t_103237, NM(2273), SITE(172799)), Value(0.0), 1) && !(std::fabs(num(get(t_103237, NM(1798), SITE(172800)))) > 1.0)) && !truthy(get(G.S36_5332, NM(2253), SITE(172801)))); !t263323 ? Value(t263323) : get(({ const Value t263322[] = {TX(17984)}; call(G.__5305, undefined, t263322, uint32_t(1)); }), NM(933), SITE(172802)); });
if (truthy(({ const Value t263326 = still11_103238; !truthy(t263326) ? t263326 : Value(less(({ const Value t263325 = add(({ const Value t263324 = get(self, NM(739), SITE(172803)); truthy(t263324) ? t263324 : Value(0.0); }), Value(1.0)); set(self, NM(739), t263325, SITE(172804)); t263325; }), Value(2.0), 1)); }))) {
{
(void)f5818();
(void)({ const Value t263327 = global(NM(2389), SITE(172805)); invoke(t263327, NM(3920), SITE(172806), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still11_103238)) {
{
(void)({ const double t263328 = 0.0; set(self, NM(739), Value(t263328), SITE(172807)); t263328; });
if (truthy(({ const Value t263330 = ({ const bool t263329 = !truthy(get(self, NM(2295), SITE(172808))); !t263329 ? Value(t263329) : get(G.S36_5332, NM(2291), SITE(172809)); }); !truthy(t263330) ? t263330 : Value(!(std::fabs(num(get(t_103237, NM(1798), SITE(172810)))) > 1.0)); }))) {
{
(void)({ const bool t263331 = true; set(self, NM(2295), Value(t263331), SITE(172811)); t263331; });
(void)({ const Value t263332[] = {TX(17985), TX(2685), Value(5000.0)}; call(G.say3_6625, undefined, t263332, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// auto2 167900
Value w20214(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5385, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t263831; t263831 = ({ const Value t263832 = get(G.S36_5332, NM(912), SITE(173245)); if (t263832.none()) goto L263830; get(t263832, NM(909), SITE(173246)); }); L263830: t263831; }))));
}
// function 167948
Value w20230(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_103323 = c.fn->held_()[0];   
(void)(G.woke_5438 = ({ const Value t263884 = global(NM(1010), SITE(173290)); invoke(t263884, NM(921), SITE(173291), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t263887 = equal(q2_103323, TX(13602)); !t263887 ? Value(t263887) : ({ const Value t263885 = get(G.body2_5306, NM(43), SITE(173292)); ({ const Value t263886[] = {TX(4604)}; invoke(t263885, NM(2300), SITE(173293), t263886, uint32_t(1)); }); }); }))) {
(void)call(G.peek_5439, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 167952
Value w20231(const Call& c) { Globals& G = *now_; (void)c;     Value q2_103324 = c[0]; 
return ({ const Value t263888[] = {q2_103324}; call(G.__5305, undefined, t263888, uint32_t(1)); });
}
// function 167963
Value w20234(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t263895[] = {Value((-1.0))}; call(G.next2_5435, undefined, t263895, uint32_t(1)); });
}
// togTc 168061
Value w20251(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t263987[] = {TX(4698)}; call(G.flip3_5451, undefined, t263987, uint32_t(1)); });
}
// function 168264
Value w20308(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103421 = c.fn->held_()[0];  const Value t264309 = listOf(c[0]); Value a2_103422 = element(t264309, 0.0); 
return ({ const Value t264311 = ({ const Value t264310[] = {element(get(G.pad_5533, NM(41), SITE(173744)), a2_103422)}; call(G.codes_4353, undefined, t264310, uint32_t(1)); }); ({ const Value t264312[] = {c2_103421}; invoke(t264311, NM(249), SITE(173745), t264312, uint32_t(1)); }); });
}
// function 168271
Value w20313(const Call& c) { (void)c;     Value q2_103438 = c[0]; 
return (truthy(({ const Value t264331 = q2_103438; ({ const Value t264332[] = {TX(4731)}; invoke(t264331, NM(331), SITE(173753), t264332, uint32_t(1)); }); })) ? TX(18322) : element(({ const Value t264329 = q2_103438; ({ const Value t264330[] = {regex(TX(18323), "")}; invoke(t264329, NM(45), SITE(173752), t264330, uint32_t(1)); }); }), 0.0));
}
// spec 168720
Value w20390(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5332, NM(912), SITE(174184));
}
// hear 168808
Value w20416(const Call& c) { Globals& G = *now_; (void)c;     Value car3_103541 = c[0]; Value broke_103542 = c[1]; 
return ({ const Value t264891 = G.runs4_5516; ({ const Value t264892[] = {car3_103541, broke_103542}; invoke(t264891, NM(1919), SITE(174239), t264892, uint32_t(2)); }); });
}
// onmessage 169809
static Sleeper g20527(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_103639 = c[0]; 
Value d_103640 = get(e_103639, NM(607), SITE(174631)); double id_103641 = (G.job2_5572 = (G.job2_5572 + 1.0)); Value rpm_103642 = ({ const Value t265322[] = {get(d_103640, NM(1810), SITE(174632)), get(d_103640, NM(1811), SITE(174633)), get(get(d_103640, NM(2066), SITE(174634)), NM(2255), SITE(174635))}; call(G.dynoGrid_109, undefined, t265322, uint32_t(3)); });
(void)({ const Value t265323[] = {get(d_103640, NM(92), SITE(174637)), get(get(d_103640, NM(2066), SITE(174638)), NM(1863), SITE(174639)), get(get(d_103640, NM(2066), SITE(174640)), NM(2255), SITE(174641))}; call(global(NM(3953), SITE(174636)), undefined, t265323, uint32_t(3)); });
Value out9_103643 = made(SHAPE(2812), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_103644 = 0.0;
for (; ({ double t265325 = k_103644; less(Value(t265325), lengthOf(rpm_103642, SITE(174642)), 0); }); (k_103644 = (k_103644 + 1.0))) {
{
Value p_103645 = ({ const Value t265326[] = {element(rpm_103642, k_103644), Value((truthy(k_103644) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(3954), SITE(174643)), undefined, t265326, uint32_t(3)); });
(void)({ const Value t265327 = get(out9_103643, NM(28), SITE(174644)); ({ const Value t265328[] = {Value(Jround(num(element(rpm_103642, k_103644))))}; invoke(t265327, NM(5), SITE(174645), t265328, uint32_t(1)); }); });
(void)({ const Value t265329 = get(out9_103643, NM(29), SITE(174646)); ({ const Value t265330[] = {element(p_103645, 0.0)}; invoke(t265329, NM(5), SITE(174647), t265330, uint32_t(1)); }); });
(void)({ const Value t265331 = get(out9_103643, NM(1863), SITE(174648)); ({ const Value t265332[] = {element(p_103645, 1.0)}; invoke(t265331, NM(5), SITE(174649), t265332, uint32_t(1)); }); });
(void)({ const Value t265333 = get(out9_103643, NM(2259), SITE(174650)); ({ const Value t265334[] = {element(p_103645, 2.0)}; invoke(t265333, NM(5), SITE(174651), t265334, uint32_t(1)); }); });
(void)({ const Value t265335[] = {made(SHAPE(2813), {get(d_103640, NM(179), SITE(174653)), get(d_103640, NM(92), SITE(174654)), out9_103643, Value(({ double t265336 = k_103644; (t265336 == (num(lengthOf(rpm_103642, SITE(174655))) - 1.0)); }))})}; call(global(NM(2393), SITE(174652)), undefined, t265335, uint32_t(1)); });
(void)(co_await Wait{({ const Value t265337[] = {Value(function(w20528, "", 1, {}, 2))}; construct(global(NM(2826), SITE(174656)), t265337, uint32_t(1)); })});
if (!(id_103641 == G.job2_5572)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w20527(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20527(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)f3, "roadshape.js:52 free4"},
{(const void*)f15, "roadshape.js:79 lightAt"},
{(const void*)f204, "alpsview.js:27 r"},
{(const void*)f337, "road.js:31 near13"},
{(const void*)w390, "road.js:192 function"},
{(const void*)w406, "road.js:211 lanesEach"},
{(const void*)f424, "roadfine.js:48 inside3"},
{(const void*)f441, "roadcars.js:89 shine"},
{(const void*)f485, "lampmap.js:16 at14"},
{(const void*)w562, "figure.js:200 balloon"},
{(const void*)w635, "fauna.js:195 function"},
{(const void*)f653, "fauna.js:276 R3"},
{(const void*)f661, "fauna.js:294 trunk3"},
{(const void*)f713, "roadyard.js:32 drive2"},
{(const void*)f714, "roadyard.js:42 look"},
{(const void*)f730, "stationroom.js:78 quad2"},
{(const void*)w741, "stationroom.js:83 function"},
{(const void*)w811, "restplace.js:38 function"},
{(const void*)g986, "stationlocal.js:126 function"}, {(const void*)w986, "stationlocal.js:126 function"},
{(const void*)g1036, "stationlocal.js:161 function"}, {(const void*)w1036, "stationlocal.js:161 function"},
{(const void*)g1079, "stationwild.js:23 function"}, {(const void*)w1079, "stationwild.js:23 function"},
{(const void*)g1226, "stationrest.js:55 function"}, {(const void*)w1226, "stationrest.js:55 function"},
{(const void*)w1359, "stationmoon.js:17 function"},
{(const void*)w1366, "stationmoon.js:20 function"},
{(const void*)g1372, "stationmoon.js:21 function"}, {(const void*)w1372, "stationmoon.js:21 function"},
{(const void*)w1386, "stationmoon.js:30 function"},
{(const void*)w1647, "carart.js:1474 coat3"},
{(const void*)w1799, "roadpaint.js:27 function"},
{(const void*)f1889, "light.js:105 up6"},
{(const void*)f1911, "lightview.js:16 sunLines"},
{(const void*)f1939, "roadview.js:242 ocean"},
{(const void*)w2202, "roadview.js:261 function"},
{(const void*)f2238, "roadview.js:539 back4"}, {(const void*)w2238, "roadview.js:539 back4"},
{(const void*)w2284, "roadview.js:779 function"},
{(const void*)w2294, "alpsvillage.js:34 function"},
{(const void*)w2488, "nevadacity.js:132 function"},
{(const void*)f2516, "rider.js:3 rider5"},
{(const void*)w2566, "africaview.js:107 function"},
{(const void*)f2650, "asiaview.js:117 put6"},
{(const void*)f2659, "asiaview.js:133 wall"},
{(const void*)w2661, "asiaview.js:134 function"},
{(const void*)f2858, "floridaview.js:338 conch"}, {(const void*)w2858, "floridaview.js:338 conch"},
{(const void*)w2897, "floridaplaces.js:118 function"},
{(const void*)f3003, "mooncity.js:95 seen2"}, {(const void*)w3003, "mooncity.js:95 seen2"},
{(const void*)w3009, "mooncity.js:97 function"},
{(const void*)w3054, "mooncity.js:129 function"},
{(const void*)f3062, "mooncity.js:140 flood"}, {(const void*)w3062, "mooncity.js:140 flood"},
{(const void*)w3214, "moonlockview.js:108 tone"},
{(const void*)w3222, "moonlockview.js:127 function"},
{(const void*)f3301, "japankit.js:141 hi"},
{(const void*)f3317, "japankit.js:170 wood4"},
{(const void*)f3327, "japankit.js:176 there2"},
{(const void*)f3341, "japantokyo.js:47 seen2"},
{(const void*)w3367, "japantokyo.js:101 function"},
{(const void*)w3450, "japantokyo.js:229 function"},
{(const void*)f3489, "japansights.js:37 signal"},
{(const void*)f3732, "sites.js:317 stroke"},
{(const void*)f3741, "sites.js:323 plate5"},
{(const void*)w3833, "form3.js:76 function"},
{(const void*)f3942, "houses.js:15 settle"},
{(const void*)f4030, "meet.js:38 places2"},
{(const void*)f4058, "meet.js:77 board6"}, {(const void*)w4058, "meet.js:77 board6"},
{(const void*)w4132, "skyline.js:14 function"},
{(const void*)w4223, "solid.js:10 function"},
{(const void*)f4258, "solid.js:39 uH"}, {(const void*)w4258, "solid.js:39 uH"},
{(const void*)w4333, "solid.js:84 function"},
{(const void*)f4432, "traffic.js:380 rack"},
{(const void*)f4448, "traffic.js:622 podend"},
{(const void*)f4453, "traffic.js:683 PARTS"},
{(const void*)w4601, "radio.js:24 function"},
{(const void*)w4606, "stage.js:14 function"},
{(const void*)w4623, "builder.js:28 function"},
{(const void*)w4644, "builder.js:104 function"},
{(const void*)f4769, "story.js:549 scene3"}, {(const void*)w4769, "story.js:549 scene3"},
{(const void*)w4775, "story.js:587 short"},
{(const void*)w4844, "career.js:393 function"},
{(const void*)f4868, "career.js:489 job"},
{(const void*)w4876, "career.js:618 act2"},
{(const void*)f4967, "career.js:852 without3"},
{(const void*)w4969, "career.js:854 function"},
{(const void*)w4996, "career.js:874 function"},
{(const void*)f5169, "shopollie.js:64 hang2"},
{(const void*)w5282, "shophome.js:48 function"},
{(const void*)w5340, "shophome.js:110 function"},
{(const void*)w5369, "shopshed.js:123 function"},
{(const void*)w5570, "shopacts.js:39 function"},
{(const void*)w5651, "shopacts.js:174 function"},
{(const void*)w5763, "shopbig.js:68 function"},
{(const void*)f5833, "main.js:168 card2"},
{(const void*)f5839, "main.js:191 restage"}, {(const void*)w5839, "main.js:191 restage"},
{(const void*)w5882, "main.js:563 send"},
{(const void*)w5888, "main.js:589 function"},
{(const void*)w6050, "draw.js:57 end"},
{(const void*)w6057, "draw.js:83 at"},
{(const void*)w6067, "draw.js:109 setCar"},
{(const void*)w6082, "draw.js:151 flanks"},
{(const void*)w6091, "draw.js:160 function"},
{(const void*)w6115, "draw.js:196 function"},
{(const void*)f6132, "draw.js:234 plot3"},
{(const void*)f6141, "draw.js:250 kmh"},
{(const void*)w6316, "dials2.js:424 max"},
{(const void*)w6341, "dials.js:41 seg"},
{(const void*)w6363, "dials.js:78 crackle"},
{(const void*)w6380, "dials.js:111 fuel"},
{(const void*)w6509, "dials.js:372 function"},
{(const void*)w6591, "trains.js:7 n"},
{(const void*)w6744, "germanchurches.js:11 function"},
{(const void*)f6783, "germanydom.js:40 h4"},
{(const void*)w6784, "germanydom.js:42 promenade"},
{(const void*)w6980, "germanysights.js:99 solarfield"},
{(const void*)w7058, "germanyland.js:56 behind"},
{(const void*)w7283, "roadhorn.js:50 see"},
{(const void*)w7291, "roadhorn.js:67 function"},
{(const void*)w7293, "roadhorn.js:67 soon2"},
{(const void*)w7311, "roadfast.js:20 function"},
{(const void*)w7427, "roadroom.js:52 function"},
{(const void*)w7588, "figure.js:71 cry"},
{(const void*)w7593, "figure.js:76 cuffed"},
{(const void*)w7621, "figure.js:104 golf"},
{(const void*)w7636, "figure.js:119 skate"},
{(const void*)w7660, "fauna.js:11 blend2"},
{(const void*)w7676, "fauna.js:118 function"},
{(const void*)w7688, "wildkin.js:25 function"},
{(const void*)w7724, "roadside.js:26 keep"},
{(const void*)w7778, "roadyard.js:54 bodyOf2"},
{(const void*)w7800, "stationroom.js:22 function"},
{(const void*)g8028, "stationplays.js:106 function"}, {(const void*)w8028, "stationplays.js:106 function"},
{(const void*)w8180, "stationlife.js:174 function"},
{(const void*)w8212, "stationlife.js:210 indoors"},
{(const void*)w8249, "stationlife.js:249 tripod"},
{(const void*)w8361, "roadherd.js:65 function"},
{(const void*)w8577, "roadage.js:74 function"},
{(const void*)f8603, "roadage.js:100 on13"}, {(const void*)w8603, "roadage.js:100 on13"},
{(const void*)w8797, "wild.js:55 hat"},
{(const void*)w8872, "weatherview.js:52 veilOver"},
{(const void*)w8918, "weatherview.js:145 more"},
{(const void*)f8921, "weatherview.js:153 pale2"},
{(const void*)w8964, "shopthings.js:59 jack"},
{(const void*)w9019, "shopthings.js:133 robot"},
{(const void*)w9064, "shopwrecks.js:83 key"},
{(const void*)w9162, "light.js:181 get"},
{(const void*)w9327, "alpsvillage.js:16 function"},
{(const void*)w9384, "alpsland.js:19 function"},
{(const void*)w9410, "alpsland.js:81 ashore"},
{(const void*)w9497, "alps.js:4 open4"},
{(const void*)w9531, "nevadaview.js:9 pane2"},
{(const void*)w9575, "nevadaview.js:139 cars"},
{(const void*)w9622, "nevadaview.js:249 cowboy"},
{(const void*)w9677, "nevadaview.js:338 function"},
{(const void*)w9696, "nevadaland.js:9 flat2"},
{(const void*)w9712, "nevadaland.js:27 aspen"},
{(const void*)w9716, "nevadaland.js:30 utah"},
{(const void*)w9756, "nevadaland.js:149 kindOf3"},
{(const void*)w9813, "nevadasights.js:5 wintry"},
{(const void*)w9844, "nevadasights.js:40 adobe"},
{(const void*)w9969, "nevadalittles.js:18 creek"},
{(const void*)w10277, "africalittles.js:22 table6"},
{(const void*)w10302, "africalittles.js:42 termites"},
{(const void*)w10404, "africaview.js:32 function"},
{(const void*)w10460, "africaview.js:155 look2"},
{(const void*)w10485, "stalls.js:18 function"},
{(const void*)w10669, "asiaview.js:283 dragonfruit"},
{(const void*)w10902, "africaplaces.js:140 viewstalls"},
{(const void*)w11031, "africa.js:131 species"},
{(const void*)w11076, "asiabazaar.js:30 function"},
{(const void*)w11090, "asiabazaar.js:52 function"},
{(const void*)w11118, "asiabazaar.js:82 function"},
{(const void*)w11215, "floridaview.js:145 cruiser"},
{(const void*)w11226, "floridaview.js:158 function"},
{(const void*)f11260, "floridaview.js:196 r"},
{(const void*)w11306, "floridaview.js:249 tarpon"},
{(const void*)f11311, "floridaview.js:254 man4"},
{(const void*)w11313, "floridaview.js:256 heron"},
{(const void*)w11316, "floridaview.js:259 evac"},
{(const void*)w11328, "floridaview.js:272 panther"},
{(const void*)w11330, "floridaview.js:276 fruitstand"},
{(const void*)w11395, "floridaplaces.js:145 function"},
{(const void*)w11400, "floridaplaces.js:151 function"},
{(const void*)w11511, "floridaplaces.js:260 manateesign"},
{(const void*)w11515, "floridaplaces.js:266 storks"},
{(const void*)w11526, "floridaplaces.js:278 function"},
{(const void*)w11590, "florida.js:33 function"},
{(const void*)w11701, "moonstamp.js:35 step2"},
{(const void*)w11733, "moonstamp.js:82 tree"},
{(const void*)w11757, "moontown.js:42 sport"},
{(const void*)w11770, "moontown.js:54 chess"},
{(const void*)w11865, "mooncity.js:88 BENCH"},
{(const void*)w11957, "moonlockview.js:123 lockFolk"},
{(const void*)w11963, "moonlockview.js:125 function"},
{(const void*)f11978, "moonsights.js:25 x"},
{(const void*)w11984, "moonsights.js:50 surveyor"},
{(const void*)f12044, "dreamview.js:93 f3"}, {(const void*)w12044, "dreamview.js:93 f3"},
{(const void*)w12173, "japankit.js:93 function"},
{(const void*)w12174, "japankit.js:96 twigs"},
{(const void*)w12192, "japankit.js:116 at14"},
{(const void*)w12220, "japantokyo.js:32 nightTex"},
{(const void*)w12245, "japantokyo.js:156 function"},
{(const void*)w12265, "japantowns.js:43 storehouse"},
{(const void*)f12291, "japanplaces.js:25 px3"},
{(const void*)w12339, "japanplaces.js:74 goldhall"},
{(const void*)f12466, "japanlittles.js:116 r"},
{(const void*)w12473, "japanlittles.js:123 catsharbour"},
{(const void*)w12481, "japanlittles.js:132 monkeys"},
{(const void*)w12638, "gallery.js:4 dim2"},
{(const void*)w12667, "rails.js:48 clear"},
{(const void*)w12700, "bridges.js:7 near10"},
{(const void*)w12815, "sites.js:147 cloth"},
{(const void*)f12861, "sites.js:234 hut8"},
{(const void*)w12884, "alive.js:11 r"},
{(const void*)w12911, "close.js:16 function"},
{(const void*)w12917, "close.js:19 function"},
{(const void*)w13004, "moon.js:69 function"},
{(const void*)w13028, "moon.js:96 function"},
{(const void*)w13155, "moon.js:160 work"},
{(const void*)w13247, "houses.js:4 function"},
{(const void*)w13304, "loose.js:46 mark"},
{(const void*)w13308, "cast.js:7 one5"},
{(const void*)f13422, "scene.js:90 pt"},
{(const void*)w13487, "scene.js:136 function"},
{(const void*)w13525, "scene.js:176 wooded"},
{(const void*)w13548, "scene.js:210 stamp"},
{(const void*)w13712, "traffic.js:61 slats"},
{(const void*)w13721, "traffic.js:84 nose"},
{(const void*)w13847, "traffic.js:295 function"},
{(const void*)w13863, "traffic.js:343 tops"},
{(const void*)w13924, "traffic.js:463 first"},
{(const void*)w14102, "eight.js:168 rear"},
{(const void*)w14339, "icons.js:4 hull5"},
{(const void*)w14358, "icons.js:34 wheelM"},
{(const void*)w14423, "cars3.js:41 rear"},
{(const void*)w14689, "maker.js:20 at"},
{(const void*)w14751, "herd.js:25 function"},
{(const void*)w14832, "others.js:12 stands2"},
{(const void*)w14853, "others.js:50 solids"},
{(const void*)w14897, "view.js:13 function"},
{(const void*)w14898, "view.js:13 function"},
{(const void*)w14903, "view.js:22 look"},
{(const void*)w14967, "view.js:130 function"},
{(const void*)w15023, "clocks.js:164 on"},
{(const void*)w15160, "eight.js:8 also"},
{(const void*)w15285, "heat.js:8 constructor"},
{(const void*)w15337, "scene.js:156 apart3"},
{(const void*)w15348, "scene.js:199 fy"},
{(const void*)w15471, "crash.js:9 ease10"},
{(const void*)w15554, "strip.js:6 shape10"},
{(const void*)w15581, "strip.js:74 said"},
{(const void*)w15782, "crowd.js:264 function"},
{(const void*)w15784, "crowd.js:269 chain"},
{(const void*)w15850, "surroundlife.js:51 function"},
{(const void*)w15908, "surroundlife.js:112 function"},
{(const void*)w16059, "surround.js:60 function"},
{(const void*)w16182, "surround.js:181 sense"},
{(const void*)w16246, "surround.js:279 spread"},
{(const void*)w16309, "station.js:130 stopMusic"},
{(const void*)w16371, "station.js:240 function"},
{(const void*)w16484, "announcer.js:115 function"},
{(const void*)f16517, "stage.js:91 cup4"},
{(const void*)f16538, "stage.js:142 tube7"},
{(const void*)w16579, "venue.js:52 heading"},
{(const void*)f16626, "venue.js:116 tone3"},
{(const void*)w16655, "venue.js:154 function"},
{(const void*)w16719, "tour.js:32 rare"},
{(const void*)w16882, "story.js:37 then"},
{(const void*)w16923, "story.js:118 ask"},
{(const void*)w17015, "story.js:279 log"},
{(const void*)w17108, "story.js:441 none"},
{(const void*)w17171, "career.js:106 whose"},
{(const void*)w17198, "career.js:198 roadable"},
{(const void*)w17259, "career.js:305 function"},
{(const void*)w17310, "career.js:461 title"},
{(const void*)w17341, "career.js:470 function"},
{(const void*)w17370, "career.js:517 cash"},
{(const void*)w17383, "career.js:526 haggle"},
{(const void*)w17432, "career.js:567 scenelater"},
{(const void*)w17514, "career.js:863 summary"},
{(const void*)w17566, "career.js:939 function"},
{(const void*)w17780, "shoprudy.js:71 function"},
{(const void*)w17791, "shopmarta.js:1 cat"},
{(const void*)w17806, "shopcar.js:33 function"},
{(const void*)w17897, "shopollie.js:1 under"},
{(const void*)f17960, "shopollie.js:102 hand7"},
{(const void*)w17986, "shopollie.js:112 function"},
{(const void*)w18011, "shopollie.js:151 handchain"},
{(const void*)w18057, "shopollie.js:188 function"},
{(const void*)w18061, "shopollie.js:191 function"},
{(const void*)w18151, "shophome.js:6 fits2"},
{(const void*)f18185, "shophome.js:77 dim11"},
{(const void*)w18315, "shopshed.js:54 function"},
{(const void*)w18583, "shoplife.js:61 function"},
{(const void*)w18606, "shopvoice.js:64 turn"},
{(const void*)g18626, "shopsound.js:29 load"}, {(const void*)w18626, "shopsound.js:29 load"},
{(const void*)w18736, "shop.js:92 function"},
{(const void*)w18778, "shopview.js:18 function"},
{(const void*)w18898, "shopfilm.js:26 engine"},
{(const void*)w18900, "shopfilm.js:28 sounds"},
{(const void*)w18905, "shopfilm.js:37 now"},
{(const void*)w18941, "firstplaces.js:18 tree4"},
{(const void*)w19121, "firstevening.js:177 function"},
{(const void*)w19138, "firstevening.js:187 P14"},
{(const void*)w19151, "tin.js:16 function"},
{(const void*)w19350, "weekcard.js:117 back"},
{(const void*)w19389, "weekcard.js:140 function"},
{(const void*)w19394, "weekcard.js:143 function"},
{(const void*)w19406, "weekcard.js:153 function"},
{(const void*)w19471, "weekcard.js:203 function"},
{(const void*)w19583, "storyart.js:95 live"},
{(const void*)w19809, "storyart.js:195 function"},
{(const void*)w19926, "careerview.js:13 perGal"},
{(const void*)w19938, "careerview.js:70 function"},
{(const void*)w20060, "careerview.js:209 function"},
{(const void*)w20107, "careerview.js:256 function"},
{(const void*)w20132, "main.js:83 tick"},
{(const void*)w20214, "main.js:247 auto2"},
{(const void*)w20230, "main.js:252 function"},
{(const void*)w20231, "main.js:252 function"},
{(const void*)w20234, "main.js:253 function"},
{(const void*)w20251, "main.js:272 togTc"},
{(const void*)w20308, "main.js:327 function"},
{(const void*)w20313, "main.js:329 function"},
{(const void*)w20390, "main.js:412 spec"},
{(const void*)w20416, "main.js:426 hear"},
{(const void*)g20527, "dyno.worker.js:4 onmessage"}, {(const void*)w20527, "dyno.worker.js:4 onmessage"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
