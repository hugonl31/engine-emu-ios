#include "game.hpp"
// keep4 9153
Value f21(Value cx_8655, Value cy_8656, Value l_8657, Box* y02_8640, Value leafy_8636) { 
return ({ const Value t380 = l_8657; ({ const Value t381[] = {Value(function(w22, "", 1, {cx_8655, cy_8656, Value(reinterpret_cast<uint64_t>(y02_8640), 0), leafy_8636}, 2))}; invoke(t380, NM(16), SITE(203), t381, uint32_t(1)); }); });
}
// taxi 13458
Value f116(Value P15_9364) { Globals& G = *now_; 
Value d_9365 = ({ const Value t1346[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t1346, uint32_t(7)); });
(void)({ const Value t1347 = P15_9364; ({ const Value t1348[] = {({ const Value t1349[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx3_445, undefined, t1349, uint32_t(5)); }), TX(119)}; invoke(t1347, NM(116), SITE(642), t1348, uint32_t(2)); }); });
(void)({ const Value t1350 = P15_9364; ({ const Value t1351[] = {d_9365, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t1350, NM(116), SITE(643), t1351, uint32_t(2)); }); });
(void)({ const Value t1352 = P15_9364; ({ const Value t1353[] = {d_9365, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1352, NM(127), SITE(644), t1353, uint32_t(4)); }); });
(void)({ const Value t1354 = P15_9364; ({ const Value t1355[] = {({ const Value t1356[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx3_445, undefined, t1356, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t1354, NM(116), SITE(645), t1355, uint32_t(2)); }); });
(void)({ const Value t1357 = P15_9364; ({ const Value t1358[] = {d_9365, Value(0.5), TX(70), Value(0.6)}; invoke(t1357, NM(117), SITE(646), t1358, uint32_t(4)); }); });
return undefined;
}
// function 13778
Value w129(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9425 = c.fn->held_()[0];   
(void)({ const Value t1565 = P15_9425; ({ const Value t1566[] = {({ const Value t1567[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx3_445, undefined, t1567, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t1565, NM(116), SITE(722), t1566, uint32_t(2)); }); });
return undefined;
}
// function 18555
Value w156(const Call& c) { (void)c;   const Value f3_9601 = c.fn->held_()[0];  Value L5_9602 = c[0]; 
return made(SHAPE(12), {(({ Value t2136 = element(element(L5_9602, 0.0), 0.0); less(t2136, element(element(L5_9602, (num(lengthOf(L5_9602, SITE(971))) - 1.0)), 0.0), 1); }) ? ({ const Value t2135 = ({ Arr* t2134 = array(1); spread(t2134, L5_9602); Value{t2134}; }); invoke(t2135, NM(59), SITE(970), nullptr, uint32_t(0)); }) : L5_9602), get(f3_9601, NM(152), SITE(972)), get(f3_9601, NM(209), SITE(973))});
}
// function 20239
Value w228(const Call& c) { (void)c;   const double x02_10222 = num(c.fn->held_()[0]); const double x12_10223 = num(c.fn->held_()[1]); const double y02_10224 = num(c.fn->held_()[2]); const double y12_10225 = num(c.fn->held_()[3]);  const Value t3148 = listOf(c[0]); Value x_10243 = element(t3148, 0.0); Value y_10244 = element(t3148, 1.0); 
return Value((((less(x_10243, Value((x02_10222 - 7.0)), 1) && less(x_10243, Value((x12_10223 + 7.0)), 0)) && less(y_10244, Value((y02_10224 - 5.0)), 1)) && less(y_10244, Value((y12_10225 + 5.0)), 0)));
}
// function 24100
Value w311(const Call& c) { (void)c;   const Value ctx_10712 = c.fn->held_()[0]; const Value tone3_10730 = c.fn->held_()[1];  Value r4_10808 = c[0]; 
Value g_10809 = ({ const Value t4363 = ctx_10712; ({ const Value t4364[] = {Value(0.0), r4_10808, Value(0.0), Value((-num(r4_10808)))}; invoke(t4363, NM(301), SITE(2427), t4364, uint32_t(4)); }); });
(void)({ const Value t4365 = g_10809; ({ const Value t4366[] = {Value(0.0), ({ const Value t4367[] = {TX(360)}; call(tone3_10730, undefined, t4367, uint32_t(1)); })}; invoke(t4365, NM(45), SITE(2428), t4366, uint32_t(2)); }); });
(void)({ const Value t4368 = g_10809; ({ const Value t4369[] = {Value(0.35), ({ const Value t4370[] = {TX(361)}; call(tone3_10730, undefined, t4370, uint32_t(1)); })}; invoke(t4368, NM(45), SITE(2429), t4369, uint32_t(2)); }); });
(void)({ const Value t4371 = g_10809; ({ const Value t4372[] = {Value(1.0), ({ const Value t4373[] = {TX(362)}; call(tone3_10730, undefined, t4373, uint32_t(1)); })}; invoke(t4371, NM(45), SITE(2430), t4372, uint32_t(2)); }); });
return g_10809;
}
// profile 39199
Value f431(Value sh4_11608) { Globals& G = *now_; 
if (truthy(get(sh4_11608, NM(535), SITE(3986)))) {
return get(sh4_11608, NM(535), SITE(3987));
}
Value o_11609 = ({ const Value t6382 = G.LEVELS_1127; ({ const Value t6383[] = {Value(function(w432, "", 1, {sh4_11608}, 2))}; invoke(t6382, NM(16), SITE(3988), t6383, uint32_t(1)); }); });
{ try {
(void)({ const Value t6385 = o_11609; set(sh4_11608, NM(535), t6385, SITE(3989)); t6385; });
}
 catch (Thrown& t6384) { (void)t6384; 
} }
return o_11609;
}
// function 39256
Value w438(const Call& c) { (void)c;   const Value D11_11655 = c.fn->held_()[0]; const Value ground8_11658 = c.fn->held_()[1]; const Value o_11657 = c.fn->held_()[2]; const Value z_11659 = c.fn->held_()[3]; const double high4_11667 = num(c.fn->held_()[4]); const Value prof_11662 = c.fn->held_()[5]; const double near15_11663 = num(c.fn->held_()[6]); const double reach9_11664 = num(c.fn->held_()[7]); const Value q2_11666 = c.fn->held_()[8]; const double k_11665 = num(c.fn->held_()[9]); const Value S44_11656 = c.fn->held_()[10];  Value e_11672 = c[0]; 
return ({ Value t6462 = get(o_11657, NM(477), SITE(4059)); Value t6463 = get(o_11657, NM(542), SITE(4060)); double t6464 = ((num(e_11672) * num(get(S44_11656, NM(452), SITE(4061)))) * 0.5); f434(D11_11655, ground8_11658, t6462, t6463, z_11659, high4_11667, prof_11662, near15_11663, reach9_11664, q2_11666, k_11665, t6464, ((num(e_11672) * num(get(S44_11656, NM(191), SITE(4062)))) / 2.0)); });
}
// watch2 39425
Value f452(Value f3_11732, Value X_11733, Value Y_11734, Value only2_11735) { Globals& G = *now_; 
Box* NEW_11748 = box();
if (!truthy(G.P2_1137)) {
{
(void)call(f3_11732, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out10_11736 = Value(array()); Value own9_11737 = Value(object());
Box* M7_11738 = box(null); Box* subs_11739 = box(Value(array())); Box* cur_11740 = box(null); Box* told5_11741 = box(Value(false)); Box* n3_11742 = box(Value(0.0));

Value before2_11745 = G.plant_1146;
(void)(G.plant_1146 = Value(function(w455, "plant", 5, {Value(reinterpret_cast<uint64_t>(M7_11738), 0), only2_11735, out10_11736, X_11733, Y_11734}, 2)));
Value strung__11746 = G.wire2_1147;
(void)(G.wire2_1147 = Value(function(w456, "wire2", 2, {Value(reinterpret_cast<uint64_t>(M7_11738), 0), only2_11735, Y_11734, X_11733, out10_11736}, 2)));

NEW_11748->v = made(SHAPE(70), {Value(function(w459, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_11739), 0), Value(reinterpret_cast<uint64_t>(cur_11740), 0), Value(reinterpret_cast<uint64_t>(told5_11741), 0), own9_11737}, 0)), Value(function(w460, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_11740), 0), own9_11737, Value(reinterpret_cast<uint64_t>(subs_11739), 0), Value(reinterpret_cast<uint64_t>(M7_11738), 0)}, 0)), Value(function(w461, "lineTo", 2, {own9_11737, Value(reinterpret_cast<uint64_t>(cur_11740), 0), Value(reinterpret_cast<uint64_t>(subs_11739), 0), Value(reinterpret_cast<uint64_t>(M7_11738), 0)}, 0)), Value(function(w462, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_11740), 0), own9_11737}, 0)), Value(function(w463, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_11740), 0), own9_11737, Value(reinterpret_cast<uint64_t>(M7_11738), 0), Value(reinterpret_cast<uint64_t>(subs_11739), 0)}, 0)), Value(function(w465, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_11740), 0), own9_11737, Value(reinterpret_cast<uint64_t>(M7_11738), 0), Value(reinterpret_cast<uint64_t>(subs_11739), 0)}, 0)), Value(function(w467, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_11748), 0), own9_11737}, 0)), Value(function(w468, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_11748), 0), own9_11737}, 0)), Value(function(w469, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_11740), 0), own9_11737, Value(reinterpret_cast<uint64_t>(subs_11739), 0), Value(reinterpret_cast<uint64_t>(M7_11738), 0)}, 0)), Value(function(w470, "fill", 2, {own9_11737, Value(reinterpret_cast<uint64_t>(told5_11741), 0), Value(reinterpret_cast<uint64_t>(subs_11739), 0), X_11733, Y_11734, out10_11736, Value(reinterpret_cast<uint64_t>(n3_11742), 0)}, 0)), Value(function(w471, "fillText", 3, {out10_11736, X_11733, Y_11734, own9_11737, Value(reinterpret_cast<uint64_t>(M7_11738), 0)}, 0)), Value(function(w472, "fillRect", 4, {own9_11737, Value(reinterpret_cast<uint64_t>(M7_11738), 0), X_11733, Y_11734, out10_11736, Value(reinterpret_cast<uint64_t>(n3_11742), 0)}, 0))});
(void)({ Value t6532 = get(NEW_11748->v, NM(324), SITE(4102)); ({ const Value t6531 = Value(function(w473, "", 8, {Value(reinterpret_cast<uint64_t>(cur_11740), 0), Value(reinterpret_cast<uint64_t>(subs_11739), 0), Value(reinterpret_cast<uint64_t>(M7_11738), 0)}, 0)); set(t6532, NM(220), t6531, SITE(4103)); t6531; }); });
for (Walk t6533(G.MOVES_1138); t6533.next();) { Value k_11865 = t6533.now();
(void)({ const Value t6534 = Value(function(w474, "", 0, {Value(reinterpret_cast<uint64_t>(M7_11738), 0), own9_11737, k_11865}, 0)); put(NEW_11748->v, k_11865, t6534); t6534; });
}
for (Keys t6535(NEW_11748->v); t6535.next();) { Value k_11866 = t6535.now();
{
Value was_11867 = ({ const Value t6536 = element(G.P2_1137, k_11866); put(own9_11737, k_11866, t6536); t6536; }); Value own__11868 = element(NEW_11748->v, k_11866);
(void)({ Value t6538 = G.P2_1137; ({ const Value t6537 = Value(function(w475, "", 0, {only2_11735, was_11867, own__11868}, 0)); put(t6538, k_11866, t6537); t6537; }); });
}
}
Value stop2_11749 = ({ Value t6540; t6540 = ({ const Value t6541 = G.G2_1140; if (t6541.none()) goto L6539; get(t6541, NM(45), SITE(4104)); }); L6539: t6540; });
if (truthy(G.G2_1140)) {
(void)({ Value t6543 = G.G2_1140; ({ const Value t6542 = Value(function(w476, "", 2, {stop2_11749}, 0)); set(t6543, NM(45), t6542, SITE(4105)); t6542; }); });
}
{ Finally fin_6544([&] {
(void)(G.plant_1146 = before2_11745);
(void)(G.wire2_1147 = strung__11746);
if (truthy(G.G2_1140)) {
(void)({ const Value t6545 = stop2_11749; set(G.G2_1140, NM(45), t6545, SITE(4106)); t6545; });
}
for (Keys t6546(NEW_11748->v); t6546.next();) { Value k_11871 = t6546.now();
(void)({ Value t6548 = G.P2_1137; ({ const Value t6547 = element(own9_11737, k_11871); put(t6548, k_11871, t6547); t6547; }); });
}
});
{
(void)call(f3_11732, undefined, nullptr, uint32_t(0));
}
}
return out10_11736;
}
// col 39612
Value f480(Value q2_11896, Value mat5_11885) { 
return (equal(Value(kindOf(q2_11896)), TX(523)) ? q2_11896 : ({ const Value t6726[] = {q2_11896}; call(mat5_11885, undefined, t6726, uint32_t(1)); }));
}
Value w480(const Call& c) { (void)c; const Value mat5_11885 = c.fn->held_()[0]; return Value(f480(c[0], mat5_11885)); }
// function 48966
Value w733(const Call& c) { (void)c;   const Value x_13802 = c.fn->held_()[0]; const Value what_13791 = c.fn->held_()[1]; const double r4_13803 = num(c.fn->held_()[2]);  Value i_13805 = c[0]; 
return Value((equal(get(i_13805, NM(83), SITE(6620)), TX(616)) ? ({ double t10657 = std::fabs((num(get(i_13805, NM(7), SITE(6613))) - num(x_13802))); (t10657 < (equal(get(i_13805, NM(478), SITE(6615)), what_13791) ? 8000.0 : (less(get(i_13805, NM(493), SITE(6614)), Value(180.0), 1) ? 0.0 : r4_13803))); }) : (equal(get(i_13805, NM(83), SITE(6619)), TX(642)) ? false : (less(x_13802, Value((num(get(i_13805, NM(7), SITE(6616))) - 200.0)), 1) && less(x_13802, add(({ Value t10659 = get(i_13805, NM(7), SITE(6617)); add(t10659, ({ const Value t10658 = get(i_13805, NM(85), SITE(6618)); truthy(t10658) ? t10658 : Value(0.0); })); }), Value(200.0)), 0)))));
}
// function 48599
Value w769(const Call& c) { (void)c;     Value a2_13917 = c[0]; Value q2_13918 = c[1]; 
return Value(Jmod(num(({ double t10825 = (num(a2_13917) * 31.0); add(Value(t10825), ({ const Value t10823 = q2_13918; ({ const Value t10824[] = {Value(0.0)}; invoke(t10823, NM(513), SITE(6760), t10824, uint32_t(1)); }); })); })), 99991.0));
}
// laneEnds 49059
Value f791(Value a2_13983, Value b_13984, Box* find2_13464, Box* here3_13463, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423, Box* N8_13441, Box* chapters_13435, Box* build9_13459, Box* land2_13425, Box* REG_13426) { 
Value out10_13985 = Value(array());
Box* c2_13986 = box(f783(a2_13983, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459));
{ double n3_13987 = 0.0;
for (; truthy(({ const bool t10918 = (n3_13987 < 9.0); !t10918 ? Value(t10918) : c2_13986->v; })); (n3_13987 = (n3_13987 + 1.0))) {
{
Value l_13988 = ({ const Value t10920 = c2_13986->v; Value t10919 = get(t10920, NM(225), SITE(6854)); if (!truthy(t10919)) { t10919 = ({ const Value t10921 = Value(function(w792, "", 0, {Value(reinterpret_cast<uint64_t>(c2_13986), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(land2_13425), 0), Value(reinterpret_cast<uint64_t>(REG_13426), 0)}, 2)); call(t10921, undefined, nullptr, uint32_t(0)); }); set(t10920, NM(225), t10919, SITE(6855)); } t10919; });
for (Walk t10922(l_13988); t10922.next();) { Value q2_13998 = t10922.now();
if ((less(get(q2_13998, NM(103), SITE(6856)), a2_13983, 3) && less(get(q2_13998, NM(103), SITE(6857)), b_13984, 2))) {
(void)({ const Value t10923 = out10_13985; ({ const Value t10924[] = {q2_13998}; invoke(t10923, NM(2), SITE(6858), t10924, uint32_t(1)); }); });
}
}
if (less(get(c2_13986->v, NM(101), SITE(6859)), b_13984, 3)) {
break;
}
(void)(c2_13986->v = f783(add(get(c2_13986->v, NM(101), SITE(6860)), Value(1.0)), here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459));
}
} }
return out10_13985;
}
Value w791(const Call& c) { (void)c; Box* find2_13464 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13463 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13435 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13459 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_13425 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f791(c[0], c[1], find2_13464, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459, land2_13425, REG_13426)); }
// of4 49097
Value f798(Value s2_14012, Value f3_14013, Box* blend4_13468, Box* REG_13426, Box* find2_13464, Box* EDGE8_13467, Box* here3_13463, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423, Box* N8_13441, Box* chapters_13435, Box* build9_13459) { Globals& G = *now_; 
const Value t10959 = listOf(f786(s2_14012, find2_13464, EDGE8_13467, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459)); Value a2_14014 = element(t10959, 0.0); Value b_14015 = element(t10959, 1.0); Value t_14016 = element(t10959, 2.0);
return (truthy(t_14016) ? ({ const Value t10960[] = {({ const Value t10961[] = {element(REG_13426->v, a2_14014), a2_14014}; call(f3_14013, undefined, t10961, uint32_t(2)); }), ({ const Value t10962[] = {element(REG_13426->v, b_14015), b_14015}; call(f3_14013, undefined, t10962, uint32_t(2)); }), t_14016}; call(G.mix3_265, undefined, t10960, uint32_t(3)); }) : ({ const Value t10963[] = {element(REG_13426->v, a2_14014), a2_14014}; call(f3_14013, undefined, t10963, uint32_t(2)); }));
}
Value w798(const Call& c) { (void)c; Box* blend4_13468 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_13464 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE8_13467 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_13463 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_13435 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_13459 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f798(c[0], c[1], blend4_13468, REG_13426, find2_13464, EDGE8_13467, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459)); }
// case 57404
Value w988(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value o_15326 = c.fn->held_()[3]; const Value area6_15323 = c.fn->held_()[4]; const Value line10_15321 = c.fn->held_()[5]; const Value c2_15317 = c.fn->held_()[6]; const Value w_15318 = c.fn->held_()[7];   
(void)({ double t13985 = (num(x_15328) - 0.2); double t13986 = (num(y_15329) - 0.42); f963(Value(t13985), Value(t13986), 0.42, 0.34, ({ const Value t13983[] = {({ const Value t13984 = get(o_15326, NM(512), SITE(9116)); truthy(t13984) ? t13984 : TX(821); })}; call(tint4_15320, undefined, t13983, uint32_t(1)); }), undefined, area6_15323); });
(void)f964(listed({listed({Value((num(x_15328) - 0.06)), Value((num(y_15329) - 0.08))}), listed({x_15328, y_15329}), listed({add(x_15328, Value(0.06)), Value((num(y_15329) - 0.08))})}), 0.02, undefined, line10_15321, c2_15317, w_15318);
return undefined;
}
// gun 57585
Value w1037(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value it_15330 = c.fn->held_()[3]; const Value line10_15321 = c.fn->held_()[4]; const Value c2_15317 = c.fn->held_()[5]; const Value w_15318 = c.fn->held_()[6]; const Value area6_15323 = c.fn->held_()[7];   
(void)({ Value t14193 = listed({listed({Value((num(x_15328) - 0.01)), Value((num(y_15329) - 0.1))}), listed({add(x_15328, Value(0.02)), add(y_15329, Value(0.01))})}); f964(t14193, 0.045, ({ const Value t14192[] = {TX(514)}; call(tint4_15320, undefined, t14192, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)f963(Value((num(x_15328) - 0.04)), y_15329, 0.17, 0.085, it_15330, undefined, area6_15323);
(void)({ Value t14195 = listed({listed({add(x_15328, Value(0.13)), add(y_15329, Value(0.042))}), listed({add(x_15328, Value(0.2)), add(y_15329, Value(0.042))})}); f964(t14195, 0.03, ({ const Value t14194[] = {TX(851)}; call(tint4_15320, undefined, t14194, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
return undefined;
}
// R6 62346
Value f1211(Value x_16719, Value h4_16720, Value mid6_16715) { 
return listed({({ const Value t18925 = mid6_16715; ({ const Value t18926[] = {x_16719}; invoke(t18925, NM(477), SITE(12008), t18926, uint32_t(1)); }); }), ({ const Value t18927 = mid6_16715; ({ const Value t18928[] = {h4_16720}; invoke(t18927, NM(560), SITE(12009), t18928, uint32_t(1)); }); })});
}
// function 63336
Value w1285(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17100 = c.fn->held_()[0]; const Value P15_17101 = c.fn->held_()[1]; const Value warm16_17106 = c.fn->held_()[2]; const Value i_17089 = c.fn->held_()[3];  Value K3_17128 = c[0]; Value B14_17129 = c[1]; 
return ({ const Value t19701 = ({ const Value t19700 = get(look7_17100, NM(713), SITE(12549)); truthy(t19700) ? t19700 : G.house_7472; }); ({ const Value t19702[] = {K3_17128, B14_17129, look7_17100, P15_17101, warm16_17106, i_17089, G.WC_2107}; call(t19701, undefined, t19702, uint32_t(7)); }); });
}
// function 64262
Value w1405(const Call& c) { (void)c;     Value S44_17489 = c[0]; 
return ({ Obj* t21311 = object(4); copyInto(t21311, ({ const Value t21312 = S44_17489; ({ const Value t21313[] = {({ const Value t21314 = S44_17489; ({ const Value t21315[] = {TX(1119), TX(1342), TX(1165)}; invoke(t21314, NM(1128), SITE(13469), t21315, uint32_t(3)); }); })}; invoke(t21312, NM(425), SITE(13470), t21313, uint32_t(1)); }); })); t21311->put(NM(462), Value(1.0)); t21311->put(NM(466), Value(1.0)); t21311->put(NM(286), Value(1.0)); Value{t21311}; });
}
// function 65039
static Sleeper g1530(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17755 = c[0]; 
Value b_17756 = ({ const Value t22983 = S44_17755; ({ const Value t22984[] = {({ Obj* t22985 = object(8); copyInto(t22985, ({ const Value t22986 = S44_17755; ({ const Value t22987[] = {TX(1342)}; invoke(t22986, NM(425), SITE(14599), t22987, uint32_t(1)); }); })); t22985->put(NM(460), TX(1565)); t22985->put(NM(258), TX(1565)); t22985->put(NM(151), Value(1.1)); t22985->put(NM(462), Value(0.0)); t22985->put(NM(297), Value(0.0)); t22985->put(NM(286), Value(0.0)); t22985->put(NM(884), TX(1565)); Value{t22985}; }), TX(13)}; invoke(t22983, NM(1129), SITE(14600), t22984, uint32_t(2)); }); }); Value g_17757 = ({ const Value t22988 = S44_17755; ({ const Value t22989[] = {TX(1368), TX(13)}; invoke(t22988, NM(1129), SITE(14601), t22989, uint32_t(2)); }); }); Value l_17758 = ({ const Value t22990[] = {S44_17755, listed({TX(1368), TX(1342), TX(53), TX(1168)}), Value(4.0), TX(13)}; call(G.group3_2136, undefined, t22990, uint32_t(4)); });
(void)({ const Value t22991 = l_17758; ({ const Value t22992[] = {Value(function(w1531, "", 1, {}, 2))}; invoke(t22991, NM(21), SITE(14602), t22992, uint32_t(1)); }); });
(void)({ const Value t22993 = TX(1566); set(b_17756, NM(84), t22993, SITE(14603)); t22993; });
(void)(co_await Each{({ const Value t22994 = S44_17755; ({ Arr* t22995 = array(3); t22995->push(({ const Value t22996 = g_17757; ({ const Value t22997[] = {add(get(S44_17755, NM(7), SITE(14604)), Value(0.4)), get(S44_17755, NM(493), SITE(14605))}; invoke(t22996, NM(1127), SITE(14606), t22997, uint32_t(2)); }); })); t22995->push(({ const Value t22998 = b_17756; ({ const Value t22999[] = {Value((num(get(S44_17755, NM(7), SITE(14607))) - 0.3)), get(S44_17755, NM(493), SITE(14608))}; invoke(t22998, NM(1127), SITE(14609), t22999, uint32_t(2)); }); })); spread(t22995, ({ const Value t23000 = l_17758; ({ const Value t23001[] = {Value(function(w1532, "", 2, {S44_17755}, 2))}; invoke(t23000, NM(16), SITE(14610), t23001, uint32_t(1)); }); })); const Value t22995r = invoke(t22994, NM(292), SITE(14611), t22995->a, uint32_t(t22995->n)); keep(t22995); t22995r; }); })});
(void)({ const double t23002 = (-1.0); set(g_17757, NM(370), Value(t23002), SITE(14612)); t23002; });
(void)({ const double t23003 = 1.0; set(b_17756, NM(370), Value(t23003), SITE(14613)); t23003; });
(void)(co_await Each{({ const Value t23004 = S44_17755; ({ Arr* t23005 = array(3); t23005->push(({ const Value t23006 = b_17756; ({ const Value t23007[] = {TX(1567), Value(3.0)}; invoke(t23006, NM(1131), SITE(14614), t23007, uint32_t(2)); }); })); t23005->push(({ const Value t23008 = g_17757; ({ const Value t23009[] = {TX(1567), Value(3.0)}; invoke(t23008, NM(1131), SITE(14615), t23009, uint32_t(2)); }); })); spread(t23005, ({ const Value t23010 = l_17758; ({ const Value t23011[] = {Value(function(w1533, "", 1, {}, 2))}; invoke(t23010, NM(16), SITE(14616), t23011, uint32_t(1)); }); })); const Value t23005r = invoke(t23004, NM(292), SITE(14617), t23005->a, uint32_t(t23005->n)); keep(t23005); t23005r; }); })});
(void)({ const Value t23012 = S44_17755; ({ const Value t23013[] = {TX(1236), Value((-14.0)), element(l_17758, 0.0)}; invoke(t23012, NM(1113), SITE(14618), t23013, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23014 = S44_17755; ({ Arr* t23015 = array(3); t23015->push(({ const Value t23016 = b_17756; ({ const Value t23017[] = {TX(1427), Value(6.0)}; invoke(t23016, NM(1131), SITE(14619), t23017, uint32_t(2)); }); })); t23015->push(({ const Value t23018 = g_17757; ({ const Value t23019[] = {TX(1427), Value(6.0)}; invoke(t23018, NM(1131), SITE(14620), t23019, uint32_t(2)); }); })); spread(t23015, ({ const Value t23020 = l_17758; ({ const Value t23021[] = {Value(function(w1534, "", 1, {}, 2))}; invoke(t23020, NM(16), SITE(14621), t23021, uint32_t(1)); }); })); const Value t23015r = invoke(t23014, NM(292), SITE(14622), t23015->a, uint32_t(t23015->n)); keep(t23015); t23015r; }); })});
(void)({ const double t23022 = (-1.0); set(b_17756, NM(370), Value(t23022), SITE(14623)); t23022; });
(void)(co_await Each{({ const Value t23023 = S44_17755; ({ Arr* t23024 = array(2); t23024->push(({ const Value t23025 = b_17756; ({ const Value t23026[] = {TX(1390), Value(1.4)}; invoke(t23025, NM(1131), SITE(14624), t23026, uint32_t(2)); }); })); spread(t23024, ({ const Value t23027 = l_17758; ({ const Value t23028[] = {Value(function(w1535, "", 1, {}, 2))}; invoke(t23027, NM(16), SITE(14625), t23028, uint32_t(1)); }); })); const Value t23024r = invoke(t23023, NM(292), SITE(14626), t23024->a, uint32_t(t23024->n)); keep(t23024); t23024r; }); })});
(void)({ const Value t23029 = ({ 0.0; undefined; }); set(b_17756, NM(84), t23029, SITE(14627)); t23029; });
(void)({ const Value t23030 = TX(1566); set(element(l_17758, 1.0), NM(84), t23030, SITE(14628)); t23030; });
(void)(co_await Each{({ const Value t23031 = element(l_17758, 1.0); ({ const Value t23032[] = {TX(1236), Value(2.4)}; invoke(t23031, NM(1131), SITE(14629), t23032, uint32_t(2)); }); })});
(void)({ const Value t23033 = S44_17755; ({ const Value t23034[] = {TX(1488), Value((-18.0)), element(l_17758, 1.0)}; invoke(t23033, NM(1113), SITE(14630), t23034, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23035 = S44_17755; ({ Arr* t23036 = array(1); spread(t23036, ({ const Value t23038 = ({ Arr* t23037 = array(3); t23037->push(b_17756); t23037->push(g_17757); spread(t23037, l_17758); Value{t23037}; }); ({ const Value t23039[] = {Value(function(w1536, "", 1, {}, 2))}; invoke(t23038, NM(16), SITE(14631), t23039, uint32_t(1)); }); })); const Value t23036r = invoke(t23035, NM(292), SITE(14632), t23036->a, uint32_t(t23036->n)); keep(t23036); t23036r; }); })});
co_return undefined;
}
Value w1530(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1530(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65127
static Sleeper g1550(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17789 = c.fn->held_()[0]; const Value o_17790 = c.fn->held_()[1]; const Value x_17793 = c.fn->held_()[2]; Box* i_17792 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t23277 = S44_17789; ({ const Value t23278[] = {Value(0.4)}; invoke(t23277, NM(1069), SITE(14789), t23278, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23279 = o_17790; ({ const Value t23280[] = {add(x_17793, Value((truthy(double(i32(num(i_17792->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S44_17789, NM(493), SITE(14790)), made(SHAPE(281), {Value(true)})}; invoke(t23279, NM(1127), SITE(14791), t23280, uint32_t(3)); }); })});
co_return undefined;
}
Value w1550(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1550(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65351
Value w1568(const Call& c) { (void)c;   const Value S44_17840 = c.fn->held_()[0];  Value a2_17849 = c[0]; 
return ({ const Value t23727 = a2_17849; ({ const Value t23728[] = {Value((-1.0)), made(SHAPE(281), {({ const Value t23729 = S44_17840; ({ const Value t23730[] = {Value(0.5)}; invoke(t23729, NM(124), SITE(15098), t23730, uint32_t(1)); }); })})}; invoke(t23727, NM(143), SITE(15099), t23728, uint32_t(2)); }); });
}
// function 65539
Value w1599(const Call& c) { (void)c;     Value a2_17910 = c[0]; 
return ({ const Value t24113 = a2_17910; ({ const Value t24114[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t24113, NM(143), SITE(15383), t24114, uint32_t(2)); }); });
}
// function 66487
Value w1694(const Call& c) { (void)c;   const Value S44_18140 = c.fn->held_()[0];  Value __18142 = c[0]; Value i_18143 = c[1]; 
return ({ const Value t25967 = S44_18140; ({ const Value t25968[] = {({ const Value t25969 = S44_18140; ({ const Value t25970[] = {TX(1119), TX(1342), TX(53), TX(1165)}; invoke(t25969, NM(1128), SITE(16626), t25970, uint32_t(4)); }); }), TX(13)}; invoke(t25967, NM(1129), SITE(16627), t25968, uint32_t(2)); }); });
}
// function 66833
static Sleeper g1734(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18259 = c[0]; 
Value l_18260 = ({ const Value t26746 = global(NM(122), SITE(17144)); ({ const Value t26747[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w1735, "", 2, {S44_18259}, 2))}; invoke(t26746, NM(123), SITE(17145), t26747, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26748 = S44_18259; ({ Arr* t26749 = array(1); spread(t26749, ({ const Value t26750 = l_18260; ({ const Value t26751[] = {Value(function(w1736, "", 1, {S44_18259}, 2))}; invoke(t26750, NM(16), SITE(17146), t26751, uint32_t(1)); }); })); const Value t26749r = invoke(t26748, NM(292), SITE(17147), t26749->a, uint32_t(t26749->n)); keep(t26749); t26749r; }); })});
Value c2_18261 = ({ const Value t26752 = S44_18259; ({ const Value t26753[] = {TX(1368), TX(9)}; invoke(t26752, NM(1129), SITE(17148), t26753, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26754 = c2_18261; ({ const Value t26755[] = {add(get(S44_18259, NM(7), SITE(17149)), Value(3.2)), get(S44_18259, NM(493), SITE(17150))}; invoke(t26754, NM(1127), SITE(17151), t26755, uint32_t(2)); }); })});
(void)({ const double t26756 = (-1.0); set(c2_18261, NM(370), Value(t26756), SITE(17152)); t26756; });
(void)({ const Value t26757 = TX(1191); set(element(l_18260, 2.0), NM(84), t26757, SITE(17153)); t26757; });
Value off3_18262 = ({ const Value t26758 = S44_18259; ({ const Value t26759[] = {TX(1191), element(l_18260, 2.0), Value((-16.0))}; invoke(t26758, NM(1144), SITE(17154), t26759, uint32_t(3)); }); });
(void)({ const Value t26760 = l_18260; ({ const Value t26761[] = {Value(function(w1737, "", 2, {}, 2))}; invoke(t26760, NM(21), SITE(17155), t26761, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26762 = c2_18261; ({ const Value t26763[] = {TX(497), ({ const Value t26764 = S44_18259; ({ const Value t26765[] = {Value(18.0), Value(30.0)}; invoke(t26764, NM(126), SITE(17156), t26765, uint32_t(2)); }); })}; invoke(t26762, NM(1131), SITE(17157), t26763, uint32_t(2)); }); })});
(void)call(off3_18262, undefined, nullptr, uint32_t(0));
(void)({ const Value t26766 = l_18260; ({ const Value t26767[] = {Value(function(w1738, "", 1, {}, 2))}; invoke(t26766, NM(21), SITE(17158), t26767, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26768 = S44_18259; ({ Arr* t26769 = array(2); t26769->push(({ const Value t26770 = c2_18261; ({ const Value t26771[] = {TX(1428), Value(3.0)}; invoke(t26770, NM(1131), SITE(17159), t26771, uint32_t(2)); }); })); spread(t26769, ({ const Value t26772 = l_18260; ({ const Value t26773[] = {Value(function(w1739, "", 1, {}, 2))}; invoke(t26772, NM(16), SITE(17160), t26773, uint32_t(1)); }); })); const Value t26769r = invoke(t26768, NM(292), SITE(17161), t26769->a, uint32_t(t26769->n)); keep(t26769); t26769r; }); })});
(void)(co_await Each{({ const Value t26774 = S44_18259; ({ Arr* t26775 = array(2); t26775->push(({ const Value t26776 = c2_18261; ({ const Value t26777[] = {Value(1.0)}; invoke(t26776, NM(143), SITE(17162), t26777, uint32_t(1)); }); })); spread(t26775, ({ const Value t26778 = l_18260; ({ const Value t26779[] = {Value(function(w1740, "", 1, {}, 2))}; invoke(t26778, NM(16), SITE(17163), t26779, uint32_t(1)); }); })); const Value t26775r = invoke(t26774, NM(292), SITE(17164), t26775->a, uint32_t(t26775->n)); keep(t26775); t26775r; }); })});
co_return undefined;
}
Value w1734(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1734(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66905
static Sleeper g1746(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18278 = c.fn->held_()[0]; const Value k_18279 = c.fn->held_()[1]; const Value l_18282 = c.fn->held_()[2];  
{ double i_18285 = 0.0;
for (; (i_18285 < 4.0); (i_18285 = (i_18285 + 1.0))) {
{
(void)(co_await Each{({ const Value t26912 = S44_18278; ({ const Value t26913[] = {({ const Value t26914 = S44_18278; ({ const Value t26915[] = {Value(4.0), Value(8.0)}; invoke(t26914, NM(126), SITE(17253), t26915, uint32_t(2)); }); })}; invoke(t26912, NM(1069), SITE(17254), t26913, uint32_t(1)); }); })});
(void)({ const Value t26916 = S44_18278; ({ const Value t26917[] = {k_18279, Value((-18.0)), ({ const Value t26918 = S44_18278; ({ const Value t26919[] = {l_18282}; invoke(t26918, NM(1128), SITE(17255), t26919, uint32_t(1)); }); })}; invoke(t26916, NM(1113), SITE(17256), t26917, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1746(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1746(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bound 68752
static Sleeper g1817(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18550 = c[0]; Value a2_18551 = c[1]; Value x_18552 = c[2]; Value t28554 = c[3]; if (t28554.undef()) t28554 = Value(0.34); Value high4_18553 = t28554; 
double d_18554 = (less(x_18552, get(a2_18551, NM(7), SITE(18309)), 1) ? 1.0 : (-1.0));
(void)({ const double t28555 = d_18554; set(a2_18551, NM(370), Value(t28555), SITE(18310)); t28555; });
while ((((num(x_18552) - num(get(a2_18551, NM(7), SITE(18311)))) * d_18554) > 0.05)) {
{
{ double n3_18559 = 0.0;
for (; truthy(({ const bool t28560 = (n3_18559 < 600.0); !t28560 ? Value(t28560) : ({ const Value t28557 = get(S44_18550, NM(1083), SITE(18312)); ({ const Value t28558[] = {({ Value t28559 = get(a2_18551, NM(7), SITE(18313)); add(t28559, Value((d_18554 * Jmin(1.8, (std::fabs((num(x_18552) - num(get(a2_18551, NM(7), SITE(18314))))) + 0.3))))); }), get(a2_18551, NM(493), SITE(18315)), get(a2_18551, NM(7), SITE(18316)), get(a2_18551, NM(493), SITE(18317))}; invoke(t28557, NM(1147), SITE(18318), t28558, uint32_t(4)); }); }); })); (n3_18559 = (n3_18559 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_18555 = 0.0;
Value x02_18556 = get(a2_18551, NM(7), SITE(18319)); double w_18557 = Jmin(1.5, std::fabs((num(x_18552) - num(x02_18556)))); double T6_18558 = (2.0 * std::sqrt(((2.0 * num(high4_18553)) / 1.62)));
(void)({ const Value t28561 = TX(1404); set(a2_18551, NM(361), t28561, SITE(18320)); t28561; });
while ((t_18555 < 1.0)) {
{
(void)(t_18555 = Jmin(1.0, ({ double t28562 = t_18555; (t28562 + (num((co_await Rest{undefined})) / T6_18558)); })));
(void)({ const Value t28563 = add(x02_18556, Value(((d_18554 * w_18557) * t_18555))); set(a2_18551, NM(7), t28563, SITE(18321)); t28563; });
(void)({ const double t28566 = ({ double t28565 = ({ double t28564 = (4.0 * num(high4_18553)); (t28564 * t_18555); }); (t28565 * (1.0 - t_18555)); }); set(a2_18551, NM(145), Value(t28566), SITE(18322)); t28566; });
}
}
(void)({ const double t28567 = 0.0; set(a2_18551, NM(145), Value(t28567), SITE(18323)); t28567; });
(void)({ const Value t28568 = TX(500); set(a2_18551, NM(361), t28568, SITE(18324)); t28568; });
(void)(co_await Each{({ const Value t28569 = S44_18550; ({ const Value t28570[] = {Value(0.16)}; invoke(t28569, NM(1069), SITE(18325), t28570, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1817(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1817(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69374
Value w1910(const Call& c) { (void)c;   const Value last4_18851 = c.fn->held_()[0];  Value q2_18878 = c[0]; 
return Value(((num(q2_18878) * num(last4_18851)) < 0.0));
}
// clean 73424
Value f1972(Value w_19551, Value h4_19552, Value was_19553, Value wasg_19554) { Globals& G = *now_; 
Value t_19555 = call(G.now2_2287, undefined, nullptr, uint32_t(0));
if (truthy(was_19553)) {
(void)f1971(was_19553, wasg_19554);
}
double at19_19556 = (-1.0);
{ double i_19559 = 0.0;
for (; ({ double t31262 = i_19559; less(Value(t31262), lengthOf(G.old_2285, SITE(20171)), 0); }); (i_19559 = (i_19559 + 1.0))) {
{
Value q2_19560 = ({ Value t31263 = G.old_2285; element(t31263, i_19559); });
if (({ double t31264 = (num(t_19555) - num(get(q2_19560, NM(81), SITE(20172)))); (t31264 < G.REST3_2282); })) {
break;
}
if ((((at19_19556 < 0.0) && equal(get(get(q2_19560, NM(907), SITE(20173)), NM(29), SITE(20174)), w_19551)) && equal(get(get(q2_19560, NM(907), SITE(20175)), NM(42), SITE(20176)), h4_19552))) {
(void)(at19_19556 = i_19559);
}
}
} }
Value hit3_19557 = ((at19_19556 >= 0.0) ? element(({ const Value t31265 = G.old_2285; ({ const Value t31266[] = {Value(at19_19556), Value(1.0)}; invoke(t31265, NM(526), SITE(20177), t31266, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t31270 = lengthOf(G.old_2285, SITE(20178)); !truthy(t31270) ? t31270 : Value((({ double t31267 = (num(t_19555) - num(get(element(G.old_2285, 0.0), NM(81), SITE(20179)))); (t31267 > G.LONG4_2283); }) || (({ Value t31268 = G.held2_2286; less(t31268, Value(G.MOST6_2284), 1); }) && ({ double t31269 = (num(t_19555) - num(get(element(G.old_2285, 0.0), NM(81), SITE(20180)))); (t31269 > G.REST3_2282); })))); }))) {
(void)({ const Value t31271[] = {({ const Value t31272 = G.old_2285; invoke(t31272, NM(224), SITE(20181), nullptr, uint32_t(0)); })}; call(G.wipe2_2289, undefined, t31271, uint32_t(1)); });
}
if (truthy(hit3_19557)) {
{
(void)(G.held2_2286 = Value(({ Value t31274 = G.held2_2286; (num(t31274) - num(({ const Value t31273[] = {hit3_19557}; call(G.size_2288, undefined, t31273, uint32_t(1)); }))); })));
return hit3_19557;
}
}
Value can5_19558 = ({ const Value t31275 = global(NM(5), SITE(20182)); ({ const Value t31276[] = {TX(19)}; invoke(t31275, NM(41), SITE(20183), t31276, uint32_t(1)); }); });
(void)({ const Value t31277 = w_19551; set(can5_19558, NM(29), t31277, SITE(20184)); t31277; });
(void)({ const Value t31278 = h4_19552; set(can5_19558, NM(42), t31278, SITE(20185)); t31278; });
return made(SHAPE(377), {can5_19558, ({ const Value t31279 = can5_19558; ({ const Value t31280[] = {TX(20)}; invoke(t31279, NM(43), SITE(20186), t31280, uint32_t(1)); }); })});
}
// function 74582
Value w1999(const Call& c) { (void)c;   const Value z2_20032 = c.fn->held_()[0]; const Value f3_19853 = c.fn->held_()[1]; const Value dz_19854 = c.fn->held_()[2]; const Value id_20026 = c.fn->held_()[3]; const Value stay_19867 = c.fn->held_()[4]; const Value X_20028 = c.fn->held_()[5]; const Value m4_20031 = c.fn->held_()[6]; const Value carX_19860 = c.fn->held_()[7]; const Value S44_20024 = c.fn->held_()[8]; const double come_20037 = num(c.fn->held_()[9]); const Value H7_19861 = c.fn->held_()[10]; const double on14_20038 = num(c.fn->held_()[11]); const bool swift_19880 = truthy(c.fn->held_()[12]); const Value r4_20007 = c.fn->held_()[13]; const double seed2_20035 = num(c.fn->held_()[14]); const double half0_19881 = num(c.fn->held_()[15]); const Value box11_19849 = c.fn->held_()[16]; const Value right2_19850 = c.fn->held_()[17]; const Value yh_19852 = c.fn->held_()[18]; const double soon2_19873 = num(c.fn->held_()[19]); const Value here3_19858 = c.fn->held_()[20]; const double clear2_19865 = num(c.fn->held_()[21]); const Value L5_19848 = c.fn->held_()[22]; const Value K2_19846 = c.fn->held_()[23]; const Value cx_19863 = c.fn->held_()[24]; const Value rain2_19866 = c.fn->held_()[25]; Box* SPOT2_19889 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* drawn2_19877 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value time_19857 = c.fn->held_()[28]; const Value c2_19847 = c.fn->held_()[29];  Value q2_20056 = c[0]; Value n3_20057 = c[1]; 
if (less(element(q2_20056, 2.0), Value(0.0), 2)) {
(void)f1997(q2_20056, n3_20057, z2_20032, f3_19853, dz_19854, id_20026, stay_19867, X_20028, m4_20031, carX_19860, S44_20024, come_20037, H7_19861, on14_20038, swift_19880, r4_20007, seed2_20035, half0_19881, box11_19849, right2_19850, yh_19852, soon2_19873, here3_19858, clear2_19865, L5_19848, K2_19846, cx_19863, rain2_19866, SPOT2_19889, drawn2_19877, time_19857, c2_19847);
}
return undefined;
}
// fromReport 75454
Value f2014(Value d_20238) { Globals& G = *now_; 
Value c2_20239 = ({ Value t32509; t32509 = ({ const Value t32510 = d_20238; if (t32510.none()) goto L32508; get(t32510, NM(1333), SITE(21048)); }); L32508: t32509; });
if (((!truthy(c2_20239) || !truthy(({ const Value t32511 = global(NM(305), SITE(21049)); ({ const Value t32512[] = {get(c2_20239, NM(1334), SITE(21050))}; invoke(t32511, NM(1335), SITE(21051), t32512, uint32_t(1)); }); }))) || !truthy(({ const Value t32513 = global(NM(305), SITE(21052)); ({ const Value t32514[] = {get(c2_20239, NM(1336), SITE(21053))}; invoke(t32513, NM(1335), SITE(21054), t32514, uint32_t(1)); }); })))) {
return null;
}
Value k_20240 = get(c2_20239, NM(1336), SITE(21055)); double i_20242 = (num(f2015(get(c2_20239, NM(1337), SITE(21056)))) * 4.0);
Value least_20243 = ({ const Value t32515 = element(made(SHAPE(395), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_20240); truthy(t32515) ? t32515 : Value(0.0); }); Value rain2_20244 = ({ const Value t32516[] = {Value(Jmax(num(least_20243), ((i_20242 > 0.1) ? Jpow((i_20242 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_264, undefined, t32516, uint32_t(1)); }); Value w_20245 = f2015(get(c2_20239, NM(1360), SITE(21057))); Value see3_20246 = (truthy(({ const Value t32517 = global(NM(305), SITE(21059)); ({ const Value t32518[] = {get(c2_20239, NM(1361), SITE(21060))}; invoke(t32517, NM(1335), SITE(21061), t32518, uint32_t(1)); }); })) ? get(c2_20239, NM(1361), SITE(21058)) : Value(20000.0));
Value fog_20247 = (((equal(k_20240, Value(45.0)) || equal(k_20240, Value(48.0))) || less(see3_20246, Value(1000.0), 0)) ? ({ const Value t32519[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_20246)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_264, undefined, t32519, uint32_t(1)); }) : Value(((less(see3_20246, Value(5000.0), 0) && less(rain2_20244, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_20248 = (num(f2015(get(c2_20239, NM(1362), SITE(21062)))) / 100.0); double lo_20249 = (truthy(({ const Value t32520 = global(NM(305), SITE(21064)); ({ const Value t32521[] = {get(c2_20239, NM(1363), SITE(21065))}; invoke(t32520, NM(1335), SITE(21066), t32521, uint32_t(1)); }); })) ? (num(get(c2_20239, NM(1363), SITE(21063))) / 100.0) : cc_20248); double mi_20250 = (num(f2015(get(c2_20239, NM(1364), SITE(21067)))) / 100.0); double hi_20251 = (num(f2015(get(c2_20239, NM(1365), SITE(21068)))) / 100.0); double open11_20252 = (1.0 - Jmax(lo_20249, (0.8 * mi_20250)));
return made(SHAPE(396), {Value(lo_20249), Value(mi_20250), Value(hi_20251), ({ const Value t32522[] = {Value(((1.1 * open11_20252) + 0.1))}; call(G.clamp4_264, undefined, t32522, uint32_t(1)); }), ({ const Value t32523[] = {Value(((1.15 * open11_20252) + 0.08))}; call(G.clamp4_264, undefined, t32523, uint32_t(1)); }), Value(cc_20248), rain2_20244, Value(((equal(k_20240, Value(96.0)) || equal(k_20240, Value(99.0))) ? 0.6 : 0.0)), fog_20247, w_20245, ({ const Value t32524[] = {Value(((num(f2015(get(c2_20239, NM(1372), SITE(21069)))) - num(w_20245)) / 10.0))}; call(G.clamp4_264, undefined, t32524, uint32_t(1)); }), Value(({ Value t32525 = f2015(get(c2_20239, NM(1373), SITE(21070))); (num(t32525) * G.RAD6_2336); })), Value((less(k_20240, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_20239, NM(1334), SITE(21071)), f2015(get(d_20238, NM(1370), SITE(21072))), (less(see3_20246, Value(1000.0), 0) ? Value(0.1) : ({ const Value t32526[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_20246)))) / 2.6))}; call(G.clamp4_264, undefined, t32526, uint32_t(1)); })), k_20240});
}
// starSide 78425
Value f2045(Value p_20416, Value s2_20417) { Globals& G = *now_; if (missing(s2_20417)) s2_20417 = Value(object()); 
Value hot3_20418 = ({ const Value t32937 = get(s2_20417, NM(457), SITE(21268)); truthy(t32937) ? t32937 : Value(0.0); });
(void)({ const Value t32938 = p_20416; ({ const Value t32939[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1882), G.INK5_2470, Value(0.06)}; invoke(t32938, NM(61), SITE(21269), t32939, uint32_t(7)); }); });
(void)({ const Value t32940 = p_20416; ({ const Value t32941[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1839), G.INK5_2470, Value(0.02)}; invoke(t32940, NM(61), SITE(21270), t32941, uint32_t(7)); }); });
(void)({ const Value t32942 = p_20416; ({ const Value t32943[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1873), Value(0.075)}; invoke(t32942, NM(570), SITE(21271), t32943, uint32_t(3)); }); });
for (Walk t32944(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t32944.next();) { Value a2_20433 = t32944.now();
if ((less(a2_20433, Value(8.0), 0) || equal(a2_20433, Value(8.0)))) {
(void)f2046(((num(a2_20433) * num(G.TAU30_2469)) / 9.0), p_20416, hot3_20418, s2_20417);
}
}
for (Walk t32945(listed({Value(4.0), Value(3.0)})); t32945.next();) { Value a2_20434 = t32945.now();
(void)f2046(((num(a2_20434) * num(G.TAU30_2469)) / 9.0), p_20416, hot3_20418, s2_20417);
}
for (Walk t32946(listed({Value(2.0)})); t32946.next();) { Value a2_20435 = t32946.now();
(void)f2046(((num(a2_20435) * num(G.TAU30_2469)) / 9.0), p_20416, hot3_20418, s2_20417);
}
(void)({ const Value t32947 = p_20416; ({ const Value t32948[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t32949 = p_20416; ({ const Value t32950[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1866)}), listed({Value(0.6), TX(1860)}), listed({Value(1.0), TX(1829)})}; invoke(t32949, NM(127), SITE(21272), t32950, uint32_t(7)); }); })}; invoke(t32947, NM(124), SITE(21273), t32948, uint32_t(2)); }); });
(void)({ const Value t32951 = p_20416; ({ const Value t32952[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK5_2470, Value(0.006)}; invoke(t32951, NM(117), SITE(21274), t32952, uint32_t(3)); }); });
(void)({ const Value t32953 = p_20416; ({ const Value t32954[] = {Value(0.46), Value(0.0), Value(function(w2048, "", 1, {}, 2)), Value((-0.12))}; invoke(t32953, NM(664), SITE(21275), t32954, uint32_t(4)); }); });
if (!equal(get(s2_20417, NM(1391), SITE(21276)), Value(0.0))) {
{
(void)({ const Value t32955 = p_20416; ({ const Value t32956[] = {Value((-0.02)), Value((-0.54)), Value(function(w2049, "", 1, {hot3_20418}, 2))}; invoke(t32955, NM(664), SITE(21277), t32956, uint32_t(3)); }); });
if (less(hot3_20418, Value(0.5), 0)) {
(void)({ const Value t32957 = p_20416; ({ const Value t32958[] = {Value(0.1), Value((-0.4)), Value(function(w2050, "", 1, {}, 2)), Value((-0.75))}; invoke(t32957, NM(664), SITE(21278), t32958, uint32_t(4)); }); });
} else {
(void)({ const Value t32959 = p_20416; ({ const Value t32960[] = {Value(0.1), Value((-0.4)), Value(function(w2051, "", 1, {}, 2)), Value(0.0)}; invoke(t32959, NM(664), SITE(21279), t32960, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2045(const Call& c) { (void)c;  return Value(f2045(c[0], c[1])); }
// function 79001
Value w2080(const Call& c) { (void)c;   const double X_20623 = num(c.fn->held_()[0]);  const Value t33538 = listOf(c[0]); Value d_20630 = element(t33538, 0.0); Value v_20631 = element(t33538, 1.0); 
return listed({add(Value(X_20623), d_20630), v_20631});
}
// light2 80415
Value f2220(Value q2_21478) { Globals& G = *now_; 
double D11_21479 = (M_PI / 180.0); Value angle_21480 = (truthy(get(q2_21478, NM(15), SITE(22422))) ? Value(function(w2221, "", 1, {}, 2)) : get(global(NM(14), SITE(22420)), NM(1429), SITE(22421))); Value bend4_21481 = get(q2_21478, NM(708), SITE(22423));
if (truthy(({ Value t34763; t34763 = ({ const Value t34764 = bend4_21481; if (t34764.none()) goto L34762; get(t34764, NM(1291), SITE(22424)); }); L34762: t34763; }))) {
(void)(q2_21478 = ({ const Value t34768 = ({ const Value t34765 = bend4_21481; ({ const Value t34766[] = {({ Obj* t34767 = object(1); copyInto(t34767, q2_21478); Value{t34767}; })}; invoke(t34765, NM(1291), SITE(22425), t34766, uint32_t(1)); }); }); truthy(t34768) ? t34768 : q2_21478; }));
}
Value el2_21482 = ({ const Value t34769[] = {get(q2_21478, NM(605), SITE(22426)), Value((-18.0)), Value(65.0)}; call(G.clamp4_264, undefined, t34769, uint32_t(3)); }); Value half6_21483 = ({ const Value t34770 = get(q2_21478, NM(295), SITE(22427)); !t34770.none() ? t34770 : Value(1.0); }); Value t_21484 = ({ const Value t34771 = get(q2_21478, NM(174), SITE(22428)); !t34771.none() ? t34771 : Value(0.0); }); Value seed2_21485 = ({ const Value t34772 = get(q2_21478, NM(492), SITE(22429)); !t34772.none() ? t34772 : Value(1.0); }); Value az_21486 = ({ const Value t34773 = get(q2_21478, NM(608), SITE(22430)); !t34773.none() ? t34773 : Value(1.4); }); Value cloud3_21487 = ({ const Value t34774[] = {({ const Value t34775 = get(q2_21478, NM(533), SITE(22431)); !t34775.none() ? t34775 : Value(0.0); })}; call(G.clamp4_264, undefined, t34774, uint32_t(1)); }); Value rain2_21488 = ({ const Value t34776[] = {({ const Value t34777 = get(q2_21478, NM(489), SITE(22432)); !t34777.none() ? t34777 : Value(0.0); })}; call(G.clamp4_264, undefined, t34776, uint32_t(1)); }); Value sand3_21489 = ({ const Value t34778[] = {({ const Value t34779 = get(q2_21478, NM(534), SITE(22433)); !t34779.none() ? t34779 : Value(0.0); })}; call(G.clamp4_264, undefined, t34778, uint32_t(1)); }); Value wet7_21490 = ({ const Value t34780[] = {({ const Value t34781 = get(q2_21478, NM(754), SITE(22434)); !t34781.none() ? t34781 : Value(0.0); })}; call(G.clamp4_264, undefined, t34780, uint32_t(1)); }); Value white2_21491 = ({ const Value t34782[] = {({ const Value t34783 = get(q2_21478, NM(613), SITE(22435)); !t34783.none() ? t34783 : Value(0.0); })}; call(G.clamp4_264, undefined, t34782, uint32_t(1)); }); Value city4_21492 = ({ const Value t34784[] = {({ const Value t34785 = get(q2_21478, NM(661), SITE(22436)); !t34785.none() ? t34785 : Value(0.0); })}; call(G.clamp4_264, undefined, t34784, uint32_t(1)); }); Value arid_21493 = ({ const Value t34786[] = {({ const Value t34787 = get(q2_21478, NM(744), SITE(22437)); !t34787.none() ? t34787 : Value(0.0); })}; call(G.clamp4_264, undefined, t34786, uint32_t(1)); }); Value seen4_21494 = ({ const Value t34788 = get(q2_21478, NM(531), SITE(22438)); !t34788.none() ? t34788 : Value(30000.0); }); Value dim15_21495 = ({ const Value t34789[] = {({ const Value t34790 = get(q2_21478, NM(215), SITE(22439)); !t34790.none() ? t34790 : Value(0.0); })}; call(G.clamp4_264, undefined, t34789, uint32_t(1)); }); Value hail_21496 = ({ const Value t34791[] = {({ const Value t34792 = get(q2_21478, NM(1368), SITE(22440)); !t34792.none() ? t34792 : Value(0.0); })}; call(G.clamp4_264, undefined, t34791, uint32_t(1)); }); double snowy7_21497 = (num(rain2_21488) * num(({ const Value t34793[] = {({ const Value t34794 = get(q2_21478, NM(1102), SITE(22441)); !t34794.none() ? t34794 : Value(0.0); })}; call(G.clamp4_264, undefined, t34793, uint32_t(1)); })));
double fog_21498 = ({ Value t34798 = ({ const Value t34795[] = {Value((1.0 - num(({ const Value t34796[] = {Value(std::log(Jmax(30.0, num(seen4_21494)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_267, undefined, t34796, uint32_t(3)); }))))}; call(G.clamp4_264, undefined, t34795, uint32_t(1)); }); (num(t34798) * (1.0 - (0.75 * num(({ const Value t34797[] = {sand3_21489, Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t34797, uint32_t(3)); }))))); }); double low9_21499 = ({ Value t34801 = ({ const Value t34799[] = {el2_21482, Value((-14.0)), Value((-8.0))}; call(G.ease_267, undefined, t34799, uint32_t(3)); }); (num(t34801) * (1.0 - num(({ const Value t34800[] = {el2_21482, Value(9.0), Value(22.0)}; call(G.ease_267, undefined, t34800, uint32_t(3)); })))); });
Value high4_21501 = ({ const Value t34802[] = {({ const Value t34808 = get(q2_21478, NM(227), SITE(22442)); !t34808.none() ? t34808 : Value(({ double t34807 = ({ Value t34805 = ({ const Value t34803[] = {f2222(1.0, seed2_21485, t_21484), Value((-0.45)), Value(0.85)}; call(G.ease_267, undefined, t34803, uint32_t(3)); }); (num(t34805) * num(({ const Value t34804[] = {cloud3_21487, Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t34804, uint32_t(3)); }))); }); (t34807 * (1.0 - num(({ const Value t34806[] = {cloud3_21487, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t34806, uint32_t(3)); })))); })); })}; call(G.clamp4_264, undefined, t34802, uint32_t(1)); }); Value gap3_21502 = ({ const Value t34809[] = {({ const Value t34811 = get(q2_21478, NM(359), SITE(22443)); !t34811.none() ? t34811 : ({ const Value t34810[] = {f2222(2.0, seed2_21485, t_21484), Value((-0.35)), Value(0.75)}; call(G.ease_267, undefined, t34810, uint32_t(3)); }); })}; call(G.clamp4_264, undefined, t34809, uint32_t(1)); }); double purple_21503 = (({ Value t34813 = ({ const Value t34812[] = {f2222(3.0, seed2_21485, t_21484), Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t34812, uint32_t(3)); }); (num(t34813) * (1.0 - num(cloud3_21487))); }) * (1.0 - fog_21498));
Value h4_21504 = ({ const Value t34814[] = {Value(({ double t34819 = ({ double t34817 = (0.16 + (0.85 * num(({ const Value t34815 = get(q2_21478, NM(641), SITE(22444)); !t34815.none() ? t34815 : Value(0.2); })))); (t34817 + (({ double t34816 = (0.13 * num(half6_21483)); (t34816 + (0.2 * num(f2222(4.0, seed2_21485, t_21484)))); }) * low9_21499)); }); (t34819 - ({ double t34818 = (0.22 * num(wet7_21490)); (t34818 * (1.0 - num(rain2_21488))); })); }))}; call(G.clamp4_264, undefined, t34814, uint32_t(1)); }); Value d_21505 = ({ const Value t34820[] = {Value(({ double t34821 = (num(sand3_21489) * 1.6); (t34821 + ((num(arid_21493) * (0.16 + (0.16 * num(half6_21483)))) * low9_21499)); }))}; call(G.clamp4_264, undefined, t34820, uint32_t(1)); }); Value wa_21506 = listed({Value(({ double t34822 = (1.0 - num(h4_21504)); (t34822 * (1.0 - num(d_21505))); })), Value((num(h4_21504) * (1.0 - num(d_21505)))), d_21505});
{
Value at19_21596 = ({ const Value t34823[] = {G.SE_2546, el2_21482, G.W4_2569}; call(G.near4_2568, undefined, t34823, uint32_t(3)); }); Value w_21597 = listed({element(G.W4_2569, 0.0), element(G.W4_2569, 1.0), element(G.W4_2569, 2.0), element(G.W4_2569, 3.0)});
(void)({ const Value t34824 = G.SL_2587; ({ const Value t34825[] = {Value(0.0)}; invoke(t34824, NM(204), SITE(22445), t34825, uint32_t(1)); }); });
{ double a2_21598 = 0.0;
for (; (a2_21598 < 3.0); (a2_21598 = (a2_21598 + 1.0))) {
if (less(element(wa_21506, a2_21598), Value(0.001), 1)) {
{ double k_21599 = 0.0;
for (; (k_21599 < 4.0); (k_21599 = (k_21599 + 1.0))) {
{
double g_21600 = ({ Value t34828 = element(w_21597, k_21599); (num(t34828) * num(element(wa_21506, a2_21598))); }); double o_21601 = ({ double t34831 = ({ double t34830 = (num(add(Value(({ double t34829 = a2_21598; (t34829 * num(G.NS_2558)); })), at19_21596)) - 1.0); (t34830 + k_21599); }); (t34831 * G.ROW3_2561); });
if (truthy(g_21600)) {
{ double i_21602 = 0.0;
for (; ({ double t34833 = i_21602; (t34833 < G.ROW3_2561); }); (i_21602 = (i_21602 + 1.0))) {
(void)({ const Value t34834 = G.SL_2587; const Value t34835 = Value(i_21602); const Value t34836 = element(t34834, t34835); const Value t34837 = add(t34836, Value((g_21600 * num(({ Value t34838 = G.SKY2_2550; element(t34838, (o_21601 + i_21602)); }))))); put(t34834, t34835, t34837); t34837; });
} }
}
}
} }
}
} }
}
Value sunG_21508 = f2223(G.SUN_2551, 4.0, 0.0, el2_21482, wa_21506); Value sun2_21509 = f2223(G.SUN_2551, 4.0, 1.0, el2_21482, wa_21506); Value sun9_21510 = f2223(G.SUN_2551, 4.0, 3.0, el2_21482, wa_21506); Value skyG_21511 = f2223(G.LUX_2552, 1.0, 0.0, el2_21482, wa_21506);
double through_21512 = ({ double t34840 = (({ double t34839 = ((1.0 - (0.75 * Jpow(num(cloud3_21487), 3.4))) * (1.0 - (0.45 * num(rain2_21488)))); (t34839 * (1.0 - (0.6 * num(sand3_21489)))); }) * (1.0 - (0.3 * fog_21498))); (t34840 * (1.0 - (0.5 * num(dim15_21495)))); }); Value moon3_21513 = ({ const Value t34841[] = {({ const Value t34842 = get(q2_21478, NM(606), SITE(22446)); !t34842.none() ? t34842 : Value(0.0); })}; call(G.clamp4_264, undefined, t34841, uint32_t(1)); }); double sunLux_21514 = ({ double t34845 = ({ double t34843 = Jpow(10.0, num(element(sunG_21508, 0.0))); (t34843 * Jmax(0.0, std::sin((num(el2_21482) * D11_21479)))); }); (t34845 * (1.0 - num(({ const Value t34844[] = {cloud3_21487, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t34844, uint32_t(3)); })))); }); double skyLux_21515 = Jpow(10.0, num(element(skyG_21511, 0.0))); double lux_21516 = ({ double t34849 = (({ double t34848 = ((({ double t34846 = Jpow(10.0, num(element(sunG_21508, 0.0))); (t34846 * Jmax(0.0, std::sin((num(el2_21482) * D11_21479)))); }) + skyLux_21515) * through_21512); (t34848 + ({ double t34847 = (0.25 * num(moon3_21513)); (t34847 * (1.0 - (0.8 * num(cloud3_21487)))); })); }) + 0.002); (t34849 + (0.03 * num(city4_21492))); }); Value eel_21517 = ({ const Value t34850[] = {Value(std::log10(lux_21516))}; call(G.sunFor_2575, undefined, t34850, uint32_t(1)); });
Value L5_21518 = made(SHAPE(416), {el2_21482, Value(lux_21516), eel_21517, Value(fog_21498), high4_21501, gap3_21502, Value((1.0 - num(({ const Value t34851[] = {el2_21482, Value((-8.5)), Value((-1.0))}; call(G.ease_267, undefined, t34851, uint32_t(3)); })))), Value((1.0 - num(({ const Value t34852[] = {eel_21517, Value((-4.4)), Value(4.2)}; call(G.ease_267, undefined, t34852, uint32_t(3)); })))), ({ const Value t34853[] = {el2_21482, Value((-7.5)), Value(9.0)}; call(G.ease_267, undefined, t34853, uint32_t(3)); }), Value(0.0), Value(0.0), half6_21483, cloud3_21487});
(void)({ const double t34856 = ({ double t34855 = (num(moon3_21513) * (1.0 - num(({ const Value t34854[] = {el2_21482, Value((-7.0)), Value((-1.0))}; call(G.ease_267, undefined, t34854, uint32_t(3)); })))); (t34855 * (1.0 - (0.8 * num(cloud3_21487)))); }); set(L5_21518, NM(606), Value(t34856), SITE(22447)); t34856; });
(void)({ const double t34857 = (1.0 / (1.0 + (lux_21516 / 16.0))); set(L5_21518, NM(563), Value(t34857), SITE(22448)); t34857; });
(void)({ const double t34862 = ({ double t34861 = (({ Value t34860 = ({ const Value t34858[] = {el2_21482, Value((-0.6)), Value(9.0)}; call(G.ease_267, undefined, t34858, uint32_t(3)); }); (num(t34860) * (1.0 - (0.85 * num(({ const Value t34859[] = {cloud3_21487, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t34859, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_21498))); (t34861 * (1.0 - (0.8 * num(sand3_21489)))); }); set(L5_21518, NM(575), Value(t34862), SITE(22449)); t34862; });
(void)({ const double t34863 = (num(white2_21491) * num(get(L5_21518, NM(576), SITE(22450)))); set(L5_21518, NM(561), Value(t34863), SITE(22451)); t34863; });
double eve6_21519 = ({ double t34868 = ({ Value t34866 = ({ const Value t34864[] = {el2_21482, Value((-10.5)), Value((-7.5))}; call(G.ease_267, undefined, t34864, uint32_t(3)); }); (num(t34866) * (1.0 - num(({ const Value t34865[] = {el2_21482, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t34865, uint32_t(3)); })))); }); (t34868 * (1.0 - num(({ const Value t34867[] = {rain2_21488, Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t34867, uint32_t(3)); })))); }); Value deck4_21520 = ({ const Value t34869[] = {({ const Value t34870[] = {cloud3_21487, Value(0.45), Value(0.97)}; call(G.ease_267, undefined, t34870, uint32_t(3)); }), Value((0.88 * num(({ const Value t34871[] = {cloud3_21487, Value(0.66), Value(1.0)}; call(G.ease_267, undefined, t34871, uint32_t(3)); })))), Value(eve6_21519)}; call(G.mix3_265, undefined, t34869, uint32_t(3)); }); double gapE_21521 = Jmax(num(gap3_21502), ((0.55 * eve6_21519) * (1.0 - num(({ const Value t34872[] = {cloud3_21487, Value(0.88), Value(1.0)}; call(G.ease_267, undefined, t34872, uint32_t(3)); }))))); double slot_21522 = ({ double t34878 = ({ double t34876 = ({ double t34874 = (num(deck4_21520) * gapE_21521); (t34874 * (1.0 - (num(({ const Value t34873[] = {cloud3_21487, Value(0.93), Value(1.0)}; call(G.ease_267, undefined, t34873, uint32_t(3)); })) * 0.7))); }); (t34876 * num(({ const Value t34875[] = {el2_21482, Value((-7.0)), Value((-1.5))}; call(G.ease_267, undefined, t34875, uint32_t(3)); }))); }); (t34878 * (1.0 - num(({ const Value t34877[] = {el2_21482, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t34877, uint32_t(3)); })))); }); double glowOn_21523 = ({ Value t34881 = ({ const Value t34879[] = {el2_21482, Value((-4.5)), Value((-1.0))}; call(G.ease_267, undefined, t34879, uint32_t(3)); }); (num(t34881) * (1.0 - num(({ const Value t34880[] = {el2_21482, Value(3.0), Value(8.0)}; call(G.ease_267, undefined, t34880, uint32_t(3)); })))); }); double nightly2_21524 = (1.0 - num(({ const Value t34882[] = {el2_21482, Value((-10.0)), Value((-4.0))}; call(G.ease_267, undefined, t34882, uint32_t(3)); })));
double lowW_21525 = ({ Value t34885 = ({ const Value t34883[] = {el2_21482, Value((-10.5)), Value((-7.5))}; call(G.ease_267, undefined, t34883, uint32_t(3)); }); (num(t34885) * (1.0 - num(({ const Value t34884[] = {el2_21482, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t34884, uint32_t(3)); })))); }); Value LT_21526 = ((lowW_21525 > 0.0) ? ({ const Value t34886[] = {G.LOWE_2579, G.LOWC2_2580, el2_21482}; call(G.curve4_2570, undefined, t34886, uint32_t(3)); }) : null); Value mood_21527 = f2222(5.0, seed2_21485, t_21484); double hot3_21528 = ({ double t34888 = (0.94 + (0.2 * num(f2222(6.0, seed2_21485, t_21484)))); (t34888 - (0.07 * num(({ const Value t34887[] = {Value((-num(half6_21483))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t34887, uint32_t(3)); })))); }); double rot_21529 = ((({ double t34893 = ({ double t34890 = (9.0 * num(mood_21527)); (t34890 - (13.0 * num(({ const Value t34889[] = {Value((-num(half6_21483))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t34889, uint32_t(3)); })))); }); (t34893 - (5.0 * num(({ const Value t34891[] = {({ const Value t34892 = get(q2_21478, NM(641), SITE(22452)); !t34892.none() ? t34892 : Value(0.2); })}; call(G.clamp4_264, undefined, t34891, uint32_t(1)); })))); }) + 2.0) * D11_21479); double cr_21530 = std::cos(rot_21529); double sr_21531 = std::sin(rot_21529); double pure_21532 = ({ double t34909 = ({ double t34907 = ({ double t34905 = ({ double t34902 = ({ double t34900 = ({ Value t34898 = ({ const Value t34894[] = {({ const Value t34896 = get(q2_21478, NM(1433), SITE(22453)); !t34896.none() ? t34896 : ({ const Value t34895[] = {f2222(7.0, seed2_21485, t_21484), Value((-0.3)), Value(0.35)}; call(G.ease_267, undefined, t34895, uint32_t(3)); }); })}; call(G.clamp4_264, undefined, t34894, uint32_t(1)); }); (num(t34898) * num(({ const Value t34897[] = {el2_21482, Value((-11.0)), Value((-8.5))}; call(G.ease_267, undefined, t34897, uint32_t(3)); }))); }); (t34900 * (1.0 - num(({ const Value t34899[] = {el2_21482, Value((-0.8)), Value(1.4)}; call(G.ease_267, undefined, t34899, uint32_t(3)); })))); }); (t34902 * (1.0 - num(({ const Value t34901[] = {cloud3_21487, Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t34901, uint32_t(3)); })))); }); (t34905 * (1.0 - num(({ const Value t34903[] = {({ const Value t34904 = get(q2_21478, NM(641), SITE(22454)); !t34904.none() ? t34904 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t34903, uint32_t(3)); })))); }); (t34907 * (1.0 - num(({ const Value t34906[] = {Value(fog_21498), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t34906, uint32_t(3)); })))); }); (t34909 * (1.0 - num(({ const Value t34908[] = {rain2_21488, Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t34908, uint32_t(3)); })))); }); Value PT5_21533 = (truthy(({ const bool t34912 = (pure_21532 > 0.01); !t34912 ? Value(t34912) : LT_21526; })) ? ({ const Value t34910[] = {G.PUREE_2583, G.PUREC_2584, ({ const Value t34911[] = {el2_21482, Value((-9.5)), Value(1.5)}; call(G.clamp4_264, undefined, t34911, uint32_t(3)); })}; call(G.curve4_2570, undefined, t34910, uint32_t(3)); }) : null);
double cityL_21534 = ({ double t34914 = ({ double t34913 = (num(city4_21492) * nightly2_21524); (t34913 * (0.05 + (0.085 * num(cloud3_21487)))); }); (t34914 * (1.0 - (0.4 * num(get(L5_21518, NM(606), SITE(22455)))))); }); double fogL_21535 = (0.5 * num(({ Value t34917 = ({ Value t34916 = G.SL_2587; element(t34916, ((({ double t34915 = (num(G.NV_2559) - 2.0); (t34915 * num(G.NA_2560)); }) * 3.0) + (5.0 * 3.0))); }); add(t34917, element(G.SL_2587, (5.0 * 3.0))); }))); Value sandL_21536 = ({ const Value t34918[] = {Value(fogL_21535), element(G.SL_2587, (5.0 * 3.0)), get(L5_21518, NM(576), SITE(22456))}; call(G.mix3_265, undefined, t34918, uint32_t(3)); });
double fresh5_21537 = ({ double t34929 = ({ double t34928 = ({ double t34926 = ({ double t34924 = ({ Value t34922 = ({ const Value t34919[] = {el2_21482, Value(5.0), Value(20.0)}; call(G.ease_267, undefined, t34919, uint32_t(3)); }); (num(t34922) * (1.0 - (0.8 * num(({ const Value t34920[] = {Value(((num(({ const Value t34921 = get(q2_21478, NM(641), SITE(22457)); !t34921.none() ? t34921 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_264, undefined, t34920, uint32_t(1)); }))))); }); (t34924 * (1.0 - num(({ const Value t34923[] = {Value(fog_21498), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t34923, uint32_t(3)); })))); }); (t34926 * (1.0 - num(({ const Value t34925[] = {sand3_21489, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t34925, uint32_t(3)); })))); }); (t34928 * (1.0 - num(({ const Value t34927[] = {rain2_21488, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t34927, uint32_t(3)); })))); }); (t34929 * (truthy(bend4_21481) ? 0.0 : 1.0)); });
{ double v_21612 = 0.0;
for (; ({ double t34931 = v_21612; less(Value(t34931), G.NV_2559, 0); }); (v_21612 = (v_21612 + 1.0))) {
{ double a2_21613 = 0.0;
for (; ({ double t34933 = a2_21613; less(Value(t34933), G.NA_2560, 0); }); (a2_21613 = (a2_21613 + 1.0))) {
{
double i_21614 = (({ double t34935 = ({ double t34934 = v_21612; (t34934 * num(G.NA_2560)); }); (t34935 + a2_21613); }) * 3.0); Value ve_21615 = ({ Value t34936 = G.VE_2547; element(t34936, v_21612); }); Value va_21616 = ({ Value t34937 = G.VA_2548; element(t34937, a2_21613); }); double near15_21617 = std::exp((-Jpow((num(va_21616) / 62.0), 2.0)));
Value l_21618 = element(G.SL_2587, i_21614); Value A3_21619 = element(G.SL_2587, (i_21614 + 1.0)); Value B14_21620 = element(G.SL_2587, (i_21614 + 2.0));
if ((purple_21503 > 0.01)) {
{
double p_21621 = ({ double t34942 = ({ double t34941 = ({ double t34940 = (purple_21503 * num(({ const Value t34938[] = {el2_21482, Value((-7.0)), Value((-4.6))}; call(G.ease_267, undefined, t34938, uint32_t(3)); }))); (t34940 * (1.0 - num(({ const Value t34939[] = {el2_21482, Value((-4.2)), Value((-2.0))}; call(G.ease_267, undefined, t34939, uint32_t(3)); })))); }); (t34941 * std::exp((-Jpow((num(va_21616) / 55.0), 2.0)))); }); (t34942 * std::exp((-Jpow(((num(ve_21615) - 15.0) / 11.0), 2.0)))); });
(void)(A3_21619 = add(A3_21619, Value((0.034 * p_21621))));
(void)(B14_21620 = Value((num(B14_21620) - (0.006 * p_21621))));
(void)(l_21618 = add(l_21618, Value((0.02 * p_21621))));
}
}
{
double p_21622 = (1.0 - (({ double t34945 = (0.4 * (1.0 - num(({ const Value t34943[] = {el2_21482, Value((-7.0)), Value((-1.0))}; call(G.ease_267, undefined, t34943, uint32_t(3)); })))); (t34945 + (0.22 * (1.0 - num(({ const Value t34944[] = {el2_21482, Value((-12.0)), Value((-7.0))}; call(G.ease_267, undefined, t34944, uint32_t(3)); }))))); }) * near15_21617));
(void)(A3_21619 = Value((num(A3_21619) * p_21622)));
(void)(B14_21620 = Value((num(B14_21620) * p_21622)));
}
if ((fresh5_21537 > 0.01)) {
{
double p_21623 = ({ double t34950 = ({ double t34948 = (fresh5_21537 * (1.0 + ({ double t34946 = (0.55 * num(cloud3_21487)); (t34946 * (1.0 - num(deck4_21520))); }))); (t34948 * (0.55 + (0.45 * num(({ const Value t34947[] = {ve_21615, Value(0.0), Value(9.0)}; call(G.ease_267, undefined, t34947, uint32_t(3)); }))))); }); (t34950 * (1.0 - ((0.45 * near15_21617) * num(({ const Value t34949[] = {Value((20.0 - num(ve_21615))), Value(0.0), Value(16.0)}; call(G.ease_267, undefined, t34949, uint32_t(3)); }))))); });
(void)(B14_21620 = Value((num(B14_21620) - (0.034 * p_21623))));
(void)(A3_21619 = Value((num(A3_21619) - (0.004 * p_21623))));
(void)(l_21618 = add(l_21618, Value((0.014 * p_21623))));
}
}
{
double p_21624 = ({ double t34951 = ((num(half6_21483) * low9_21499) * (0.35 + (0.65 * near15_21617))); (t34951 * std::exp(((-num(ve_21615)) / 16.0))); });
(void)(B14_21620 = add(B14_21620, Value((0.013 * p_21624))));
(void)(A3_21619 = add(A3_21619, Value((0.005 * p_21624))));
}
{
double p_21625 = ({ double t34955 = (({ Value t34954 = ({ const Value t34952[] = {el2_21482, Value((-10.5)), Value((-6.5))}; call(G.ease_267, undefined, t34952, uint32_t(3)); }); (num(t34954) * (1.0 - num(({ const Value t34953[] = {el2_21482, Value((-4.5)), Value((-1.5))}; call(G.ease_267, undefined, t34953, uint32_t(3)); })))); }) * (1.0 - (0.85 * near15_21617))); (t34955 * (1.0 - (0.7 * num(cloud3_21487)))); });
(void)(B14_21620 = Value((num(B14_21620) - (0.015 * p_21625))));
(void)(A3_21619 = Value(({ Value t34956 = A3_21619; (num(t34956) - ((0.008 * p_21625) * (0.4 + (0.6 * num(get(L5_21518, NM(607), SITE(22458))))))); })));
(void)(l_21618 = add(l_21618, Value((0.016 * p_21625))));
(void)(B14_21620 = Value(({ Value t34961 = B14_21620; (num(t34961) - ({ double t34960 = ({ double t34959 = (0.007 * num(({ const Value t34957[] = {el2_21482, Value((-15.0)), Value((-11.0))}; call(G.ease_267, undefined, t34957, uint32_t(3)); }))); (t34959 * (1.0 - num(({ const Value t34958[] = {el2_21482, Value((-10.0)), Value((-7.0))}; call(G.ease_267, undefined, t34958, uint32_t(3)); })))); }); (t34960 * (1.0 - num(deck4_21520))); })); })));
}
if (truthy(LT_21526)) {
{
Value n3_21626 = ({ Value t34962 = G.NEAR5_2581; element(t34962, a2_21613); }); double i0_21627 = (v_21612 * 3.0); double j0_21628 = (num(({ Value t34963 = G.NV_2559; add(t34963, Value(v_21612)); })) * 3.0); double a0_21630 = (num(f2224(1.0, LT_21526, j0_21628, i0_21627, n3_21626)) * hot3_21528); double b02_21631 = (num(f2224(2.0, LT_21526, j0_21628, i0_21627, n3_21626)) * hot3_21528); Value wm_21632 = ({ const Value t34964[] = {Value((0.5 + (9.0 * b02_21631)))}; call(G.clamp4_264, undefined, t34964, uint32_t(1)); }); double a1_21633 = ((a0_21630 * cr_21530) - (b02_21631 * sr_21531)); double b1_21634 = ((a0_21630 * sr_21531) + (b02_21631 * cr_21530));
(void)(l_21618 = ({ const Value t34965[] = {l_21618, f2224(0.0, LT_21526, j0_21628, i0_21627, n3_21626), Value(lowW_21525)}; call(G.mix3_265, undefined, t34965, uint32_t(3)); }));
(void)(A3_21619 = ({ const Value t34966[] = {A3_21619, ({ const Value t34967[] = {Value(a0_21630), Value(a1_21633), wm_21632}; call(G.mix3_265, undefined, t34967, uint32_t(3)); }), Value(lowW_21525)}; call(G.mix3_265, undefined, t34966, uint32_t(3)); }));
(void)(B14_21620 = ({ const Value t34968[] = {B14_21620, ({ const Value t34969[] = {Value(b02_21631), Value(b1_21634), wm_21632}; call(G.mix3_265, undefined, t34969, uint32_t(3)); }), Value(lowW_21525)}; call(G.mix3_265, undefined, t34968, uint32_t(3)); }));
if (truthy(PT5_21533)) {
{
double p_21636 = (pure_21532 * num(n3_21626));
(void)(l_21618 = ({ const Value t34970[] = {l_21618, element(PT5_21533, i0_21627), Value(p_21636)}; call(G.mix3_265, undefined, t34970, uint32_t(3)); }));
(void)(A3_21619 = ({ const Value t34971[] = {A3_21619, element(PT5_21533, (i0_21627 + 1.0)), Value(p_21636)}; call(G.mix3_265, undefined, t34971, uint32_t(3)); }));
(void)(B14_21620 = ({ const Value t34972[] = {B14_21620, element(PT5_21533, (i0_21627 + 2.0)), Value(p_21636)}; call(G.mix3_265, undefined, t34972, uint32_t(3)); }));
}
}
}
}
if (less(high4_21501, Value(0.01), 1)) {
{
double p_21637 = (num(high4_21501) * 0.35);
(void)(A3_21619 = Value((num(A3_21619) * (1.0 - (0.3 * p_21637)))));
(void)(B14_21620 = Value((num(B14_21620) * (1.0 - (0.5 * p_21637)))));
(void)(l_21618 = ({ Value t34973 = l_21618; add(t34973, Value(((0.03 * p_21637) * num(get(L5_21518, NM(576), SITE(22459)))))); }));
}
}
if (less(cloud3_21487, Value(0.02), 1)) {
{
double open11_21638 = ({ double t34975 = (slot_21522 * std::exp((-Jpow(((num(va_21616) - 0.0) / 75.0), 2.0)))); (t34975 * (1.0 - num(({ const Value t34974[] = {ve_21615, Value(1.2), Value(7.5)}; call(G.ease_267, undefined, t34974, uint32_t(3)); })))); }); double g_21639 = (1.0 - (({ double t34977 = (0.82 * num(deck4_21520)); (t34977 + ({ double t34976 = (0.28 * num(cloud3_21487)); (t34976 * (1.0 - num(deck4_21520))); })); }) * (1.0 - open11_21638))); Value lt_21640 = ({ Value t34980 = G.SL_2587; element(t34980, (({ double t34979 = ({ double t34978 = (num(G.NV_2559) - 2.0); (t34978 * num(G.NA_2560)); }); (t34979 + a2_21613); }) * 3.0)); }); Value lh_21641 = ({ Value t34981 = G.SL_2587; element(t34981, (a2_21613 * 3.0)); }); Value flat12_21642 = add(lt_21640, Value(({ double t34985 = (num(lh_21641) - num(lt_21640)); (t34985 * ({ double t34984 = (0.3 * num(cloud3_21487)); (t34984 + ({ double t34983 = ({ double t34982 = (num(l_21618) - num(lt_21640)); (t34982 / Jmax(0.02, (num(lh_21641) - num(lt_21640)))); }); (t34983 * (1.0 - (0.45 * num(cloud3_21487)))); })); })); })));
(void)(A3_21619 = Value((num(A3_21619) * g_21639)));
(void)(B14_21620 = Value(({ double t34987 = (num(B14_21620) * g_21639); (t34987 - ({ double t34986 = ((0.012 * num(deck4_21520)) * (1.0 - open11_21638)); (t34986 * num(get(L5_21518, NM(576), SITE(22460)))); })); })));
(void)(l_21618 = ({ const Value t34988[] = {l_21618, Value((num(flat12_21642) * (1.0 - (0.045 * num(deck4_21520))))), Value((1.0 - open11_21638))}; call(G.mix3_265, undefined, t34988, uint32_t(3)); }));
double under13_21643 = ({ double t34990 = (((((1.25 * num(deck4_21520)) * (1.0 - open11_21638)) * gapE_21521) * glowOn_21523) * (0.25 + (0.75 * near15_21617))); (t34990 * num(({ const Value t34989[] = {ve_21615, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t34989, uint32_t(3)); }))); });
(void)(A3_21619 = add(A3_21619, Value((0.026 * under13_21643))));
(void)(B14_21620 = add(B14_21620, Value((0.022 * under13_21643))));
(void)(l_21618 = ({ Value t34995 = l_21618; add(t34995, Value(((0.02 * under13_21643) - ({ double t34994 = ({ double t34992 = ((0.028 * num(deck4_21520)) * (1.0 - open11_21638)); (t34992 * num(({ const Value t34991[] = {el2_21482, Value((-5.0)), Value(2.0)}; call(G.ease_267, undefined, t34991, uint32_t(3)); }))); }); (t34994 * (1.0 - num(({ const Value t34993[] = {el2_21482, Value(6.0), Value(16.0)}; call(G.ease_267, undefined, t34993, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_21488, Value(0.02), 1)) {
(void)(l_21618 = Value(({ Value t34999 = l_21618; (num(t34999) - ({ double t34998 = ({ double t34997 = (0.05 * (num(rain2_21488) - snowy7_21497)); (t34997 * num(({ const Value t34996[] = {ve_21615, Value(3.0), Value(20.0)}; call(G.ease_267, undefined, t34996, uint32_t(3)); }))); }); (t34998 * num(get(L5_21518, NM(576), SITE(22461)))); })); })));
}
if (less(white2_21491, Value(0.02), 1)) {
{
double p_21644 = ({ double t35001 = ({ double t35000 = (num(white2_21491) * num(deck4_21520)); (t35000 * num(get(L5_21518, NM(576), SITE(22462)))); }); (t35001 * (1.0 - (0.5 * num(rain2_21488)))); });
(void)(l_21618 = ({ Value t35002 = l_21618; add(t35002, Value((((0.86 - num(l_21618)) * 0.52) * p_21644))); }));
(void)(A3_21619 = add(A3_21619, Value((0.004 * p_21644))));
(void)(B14_21620 = Value((num(B14_21620) - (0.006 * p_21644))));
}
}
if ((snowy7_21497 > 0.005)) {
{
(void)(l_21618 = ({ Value t35005 = l_21618; add(t35005, Value(({ double t35004 = ((0.035 * snowy7_21497) * num(get(L5_21518, NM(576), SITE(22463)))); (t35004 * num(({ const Value t35003[] = {ve_21615, Value(2.0), Value(20.0)}; call(G.ease_267, undefined, t35003, uint32_t(3)); }))); }))); }));
(void)(A3_21619 = Value((num(A3_21619) * (1.0 - (0.5 * snowy7_21497)))));
(void)(B14_21620 = Value((num(B14_21620) * (1.0 - (0.4 * snowy7_21497)))));
}
}
if ((cityL_21534 > 0.002)) {
{
double c2_21645 = (cityL_21534 * std::exp(({ double t35006 = (-num(ve_21615)); (t35006 / (5.0 + (13.0 * num(cloud3_21487)))); })));
(void)(l_21618 = add(l_21618, Value(c2_21645)));
(void)(A3_21619 = add(A3_21619, Value((0.13 * c2_21645))));
(void)(B14_21620 = add(B14_21620, Value((0.36 * c2_21645))));
}
}
if ((fog_21498 > 0.01)) {
{
Value pale2_21646 = ({ const Value t35007[] = {el2_21482, Value((-6.0)), Value(1.0)}; call(G.ease_267, undefined, t35007, uint32_t(3)); }); double sunny_21647 = ({ double t35008 = (std::exp((-Jpow((num(va_21616) / 60.0), 2.0))) * num(pale2_21646)); (t35008 * (1.0 - (0.8 * num(deck4_21520)))); }); double F6_21648 = ({ Value t35013 = ({ const Value t35009[] = {Value(fog_21498), Value(0.0), Value(0.55)}; call(G.ease_267, undefined, t35009, uint32_t(3)); }); (num(t35013) * (1.0 - ({ double t35012 = (0.32 * num(({ const Value t35010[] = {ve_21615, Value(3.0), Value(30.0)}; call(G.ease_267, undefined, t35010, uint32_t(3)); }))); (t35012 * (1.0 - num(({ const Value t35011[] = {Value(fog_21498), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t35011, uint32_t(3)); })))); }))); });
(void)(l_21618 = ({ const Value t35014[] = {l_21618, Value(({ double t35017 = ((fogL_21535 + (0.055 * sunny_21647)) + (0.02 * num(get(L5_21518, NM(576), SITE(22464))))); (t35017 + ({ double t35016 = (0.03 * num(({ const Value t35015[] = {ve_21615, Value(5.0), Value(40.0)}; call(G.ease_267, undefined, t35015, uint32_t(3)); }))); (t35016 * num(get(L5_21518, NM(576), SITE(22465)))); })); })), Value(F6_21648)}; call(G.mix3_265, undefined, t35014, uint32_t(3)); }));
(void)(A3_21619 = ({ const Value t35018[] = {A3_21619, Value(((num(element(G.SL_2587, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_21647) * low9_21499))), Value(F6_21648)}; call(G.mix3_265, undefined, t35018, uint32_t(3)); }));
(void)(B14_21620 = ({ const Value t35019[] = {B14_21620, Value((((-0.012) * (1.0 - sunny_21647)) + ((0.017 * sunny_21647) * low9_21499))), Value(F6_21648)}; call(G.mix3_265, undefined, t35019, uint32_t(3)); }));
}
}
if (less(sand3_21489, Value(0.02), 1)) {
{
Value F6_21649 = ({ const Value t35020[] = {sand3_21489, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t35020, uint32_t(3)); });
(void)(l_21618 = ({ const Value t35021[] = {l_21618, Value(({ double t35025 = (num(sandL_21536) * num(({ const Value t35022[] = {Value(0.86), Value(0.93), get(L5_21518, NM(576), SITE(22466))}; call(G.mix3_265, undefined, t35022, uint32_t(3)); }))); (t35025 - ({ double t35024 = (0.05 * num(({ const Value t35023[] = {ve_21615, Value(2.0), Value(30.0)}; call(G.ease_267, undefined, t35023, uint32_t(3)); }))); (t35024 * num(get(L5_21518, NM(576), SITE(22467)))); })); })), F6_21649}; call(G.mix3_265, undefined, t35021, uint32_t(3)); }));
Value dl_21650 = ({ const Value t35026[] = {el2_21482, Value((-5.0)), Value(7.0)}; call(G.ease_267, undefined, t35026, uint32_t(3)); }); double sn_21651 = (std::exp((-Jpow((num(va_21616) / 50.0), 2.0))) * num(dl_21650));
(void)(l_21618 = ({ Value t35027 = l_21618; add(t35027, Value(((0.055 * sn_21651) * num(F6_21649)))); }));
(void)(A3_21619 = ({ const Value t35028[] = {A3_21619, Value(((0.006 + (0.013 * num(dl_21650))) + (0.004 * sn_21651))), F6_21649}; call(G.mix3_265, undefined, t35028, uint32_t(3)); }));
(void)(B14_21620 = ({ const Value t35029[] = {B14_21620, Value(((0.018 + (0.034 * num(dl_21650))) + (0.012 * sn_21651))), F6_21649}; call(G.mix3_265, undefined, t35029, uint32_t(3)); }));
}
}
if (less(dim15_21495, Value(0.005), 1)) {
{
(void)(l_21618 = Value(({ Value t35032 = l_21618; (num(t35032) * (1.0 - ({ double t35031 = (num(dim15_21495) * (0.13 + (0.13 * num(({ const Value t35030[] = {ve_21615, Value(1.5), Value(24.0)}; call(G.ease_267, undefined, t35030, uint32_t(3)); }))))); (t35031 * (0.25 + (0.75 * num(get(L5_21518, NM(576), SITE(22468)))))); }))); })));
(void)(A3_21619 = Value(({ Value t35034 = A3_21619; (num(t35034) - ({ double t35033 = (0.006 * num(dim15_21495)); (t35033 * num(get(L5_21518, NM(576), SITE(22469)))); })); })));
}
}
if (less(hail_21496, Value(0.005), 1)) {
{
(void)(A3_21619 = Value(({ Value t35036 = A3_21619; (num(t35036) - ({ double t35035 = (0.016 * num(hail_21496)); (t35035 * num(get(L5_21518, NM(576), SITE(22470)))); })); })));
(void)(B14_21620 = ({ Value t35038 = B14_21620; add(t35038, Value(({ double t35037 = (0.008 * num(hail_21496)); (t35037 * num(get(L5_21518, NM(576), SITE(22471)))); }))); }));
}
}
if (less(white2_21491, Value(0.02), 1)) {
{
double s2_21652 = ({ double t35041 = ({ double t35040 = (num(white2_21491) * low9_21499); (t35040 * (1.0 - num(({ const Value t35039[] = {ve_21615, Value(2.0), Value(16.0)}; call(G.ease_267, undefined, t35039, uint32_t(3)); })))); }); (t35041 * (1.0 - num(deck4_21520))); });
(void)(A3_21619 = add(A3_21619, Value((0.006 * s2_21652))));
(void)(l_21618 = ({ Value t35043 = l_21618; add(t35043, Value((({ double t35042 = (0.012 * num(white2_21491)); (t35042 * (1.0 - num(get(L5_21518, NM(576), SITE(22472))))); }) * num(cloud3_21487)))); }));
}
}
if (less(get(L5_21518, NM(606), SITE(22473)), Value(0.01), 1)) {
{
double m3_21653 = (0.5 * num(get(L5_21518, NM(606), SITE(22474))));
(void)(l_21618 = ({ const Value t35044[] = {l_21618, Value(({ Value t35046 = l_21618; Jmax(num(t35046), (0.215 + (0.09 * (1.0 - num(({ const Value t35045[] = {ve_21615, Value(0.3), Value(21.0)}; call(G.ease_267, undefined, t35045, uint32_t(3)); })))))); })), Value(m3_21653)}; call(G.mix3_265, undefined, t35044, uint32_t(3)); }));
(void)(A3_21619 = ({ const Value t35047[] = {A3_21619, Value((-0.006)), Value(m3_21653)}; call(G.mix3_265, undefined, t35047, uint32_t(3)); }));
(void)(B14_21620 = ({ const Value t35048[] = {B14_21620, Value((-0.027)), Value(m3_21653)}; call(G.mix3_265, undefined, t35048, uint32_t(3)); }));
}
}
(void)({ Value t35050 = G.SL_2587; ({ const Value t35049 = l_21618; put(t35050, Value(i_21614), t35049); t35049; }); });
(void)({ Value t35052 = G.SL_2587; ({ const Value t35051 = A3_21619; put(t35052, Value((i_21614 + 1.0)), t35051); t35051; }); });
(void)({ Value t35054 = G.SL_2587; ({ const Value t35053 = B14_21620; put(t35054, Value((i_21614 + 2.0)), t35053); t35053; }); });
}
} }
} }
Value round__21538 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_21654 = 0.0;
{ double v_21655 = 0.0;
for (; ({ double t35056 = v_21655; less(Value(t35056), G.NV_2559, 0); }); (v_21655 = (v_21655 + 1.0))) {
{
double u_21656 = Jmin(30.0, ({ Value t35060 = ({ Value t35058 = G.VE_2547; element(t35058, ({ double t35057 = (num(G.NV_2559) - 1.0); Jmin(t35057, (v_21655 + 1.0)); })); }); (num(t35060) - num(({ Value t35059 = G.VE_2547; element(t35059, Jmax(0.0, (v_21655 - 1.0))); }))); }));
{ double a2_21657 = 0.0;
for (; ({ double t35062 = a2_21657; less(Value(t35062), G.NA_2560, 0); }); (a2_21657 = (a2_21657 + 1.0))) {
{
double w_21658 = (u_21656 * ({ Value t35066 = ({ Value t35064 = G.VA_2548; element(t35064, ({ double t35063 = (num(G.NA_2560) - 1.0); Jmin(t35063, (a2_21657 + 1.0)); })); }); (num(t35066) - num(({ Value t35065 = G.VA_2548; element(t35065, Jmax(0.0, (a2_21657 - 1.0))); }))); })); double i_21659 = (({ double t35068 = ({ double t35067 = v_21655; (t35067 * num(G.NA_2560)); }); (t35068 + a2_21657); }) * 3.0);
(void)(n3_21654 = (n3_21654 + w_21658));
{ double e_21660 = 0.0;
for (; (e_21660 < 3.0); (e_21660 = (e_21660 + 1.0))) {
(void)({ const Value t35070 = round__21538; const Value t35071 = Value(e_21660); const Value t35072 = element(t35070, t35071); const Value t35073 = add(t35072, Value((w_21658 * num(({ Value t35074 = G.SL_2587; element(t35074, (i_21659 + e_21660)); }))))); put(t35070, t35071, t35073); t35073; });
} }
}
} }
}
} }
{ double e_21661 = 0.0;
for (; (e_21661 < 3.0); (e_21661 = (e_21661 + 1.0))) {
(void)({ const Value t35076 = round__21538; const Value t35077 = Value(e_21661); const Value t35078 = element(t35076, t35077); const double t35079 = (num(t35078) / n3_21654); put(t35076, t35077, Value(t35079)); t35079; });
} }
}
Value wide4_21539 = ({ const Value t35080 = get(q2_21478, NM(62), SITE(22475)); !t35080.none() ? t35080 : Value(1.0); }); Value lift6_21540 = ({ const Value t35081 = get(q2_21478, NM(882), SITE(22476)); !t35081.none() ? t35081 : Value(0.48); }); Value tex2_21541 = ({ const Value t35085 = ({ const Value t35084 = get(q2_21478, NM(1434), SITE(22477)); truthy(t35084) ? t35084 : ({ const Value t35082[] = {Value((({ double t35083 = G.TX_2585; (t35083 * G.TY_2586); }) * 4.0))}; construct(global(NM(205), SITE(22478)), t35082, uint32_t(1)); }); }); set(L5_21518, NM(1434), t35085, SITE(22479)); t35085; });
(void)({ const double t35086 = G.TX_2585; set(L5_21518, NM(1435), Value(t35086), SITE(22480)); t35086; });
(void)({ const double t35087 = G.TY_2586; set(L5_21518, NM(1436), Value(t35087), SITE(22481)); t35087; });

{ double x_21675 = 0.0;
for (; ({ double t35089 = x_21675; (t35089 < G.TX_2585); }); (x_21675 = (x_21675 + 1.0))) {
(void)({ double t35092 = (((({ double t35090 = x_21675; (t35090 / (G.TX_2585 - 1.0)); }) * 2.0) - 1.0) * num(wide4_21539)); Value t35093 = G.CO_2588; f2225(Value(t35092), t35093, (({ double t35091 = x_21675; (t35091 * num(G.NV_2559)); }) * 3.0), undefined, az_21486, angle_21480, D11_21479); });
} }

if (!truthy(get(q2_21478, NM(1437), SITE(22482)))) {
{ double y_21686 = 0.0;
for (; ({ double t35095 = y_21686; (t35095 < G.TY_2586); }); (y_21686 = (y_21686 + 1.0))) {
{
double ve_21687 = (std::atan(((1.0 - ({ double t35096 = y_21686; (t35096 / (G.TY_2586 - 1.0)); })) * num(lift6_21540))) / D11_21479); Value i_21688 = ({ const Value t35097[] = {G.VE_2547, Value(ve_21687), G.W4_2569}; call(G.near4_2568, undefined, t35097, uint32_t(3)); }); Value w0_21689 = element(G.W4_2569, 0.0); Value w1_21690 = element(G.W4_2569, 1.0); Value w2_21691 = element(G.W4_2569, 2.0); Value w3_21692 = element(G.W4_2569, 3.0);
{ double x_21693 = 0.0;
for (; ({ double t35099 = x_21693; (t35099 < G.TX_2585); }); (x_21693 = (x_21693 + 1.0))) {
{
double o_21694 = ({ double t35101 = (({ double t35100 = x_21693; (t35100 * num(G.NV_2559)); }) * 3.0); (t35101 + (num(i_21688) * 3.0)); }); double a2_21695 = (truthy(w0_21689) ? (o_21694 - 3.0) : o_21694); double z_21696 = (truthy(w3_21692) ? (o_21694 + 6.0) : o_21694); Value c2_21697 = ({ const Value t35102[] = {Value(({ double t35105 = ({ double t35104 = ({ double t35103 = (num(w0_21689) * num(element(G.CO_2588, a2_21695))); (t35103 + (num(w1_21690) * num(element(G.CO_2588, o_21694)))); }); (t35104 + (num(w2_21691) * num(element(G.CO_2588, (o_21694 + 3.0))))); }); (t35105 + (num(w3_21692) * num(element(G.CO_2588, z_21696)))); })), Value(({ double t35108 = ({ double t35107 = ({ double t35106 = (num(w0_21689) * num(element(G.CO_2588, (a2_21695 + 1.0)))); (t35106 + (num(w1_21690) * num(element(G.CO_2588, (o_21694 + 1.0))))); }); (t35107 + (num(w2_21691) * num(element(G.CO_2588, (o_21694 + 4.0))))); }); (t35108 + (num(w3_21692) * num(element(G.CO_2588, (z_21696 + 1.0))))); })), Value(({ double t35111 = ({ double t35110 = ({ double t35109 = (num(w0_21689) * num(element(G.CO_2588, (a2_21695 + 2.0)))); (t35109 + (num(w1_21690) * num(element(G.CO_2588, (o_21694 + 2.0))))); }); (t35110 + (num(w2_21691) * num(element(G.CO_2588, (o_21694 + 5.0))))); }); (t35111 + (num(w3_21692) * num(element(G.CO_2588, (z_21696 + 2.0))))); }))}; call(G.rgb7_2566, undefined, t35102, uint32_t(3)); }); double p_21698 = (({ double t35113 = ({ double t35112 = y_21686; (t35112 * G.TX_2585); }); (t35113 + x_21693); }) * 4.0);
(void)({ const Value t35114 = element(c2_21697, 0.0); put(tex2_21541, Value(p_21698), t35114); t35114; });
(void)({ const Value t35115 = element(c2_21697, 1.0); put(tex2_21541, Value((p_21698 + 1.0)), t35115); t35115; });
(void)({ const Value t35116 = element(c2_21697, 2.0); put(tex2_21541, Value((p_21698 + 2.0)), t35116); t35116; });
}
} }
}
} }
}

Value H_3_21545 = f2227(0.3); Value T_2_21546 = f2227(20.5);
(void)({ const Value t35118 = ({ Arr* t35117 = array(1); spread(t35117, H_3_21545); const Value t35117r = call(G.rgb7_2566, undefined, t35117->a, uint32_t(t35117->n)); keep(t35117); t35117r; }); set(L5_21518, NM(579), t35118, SITE(22483)); t35118; });
(void)({ const Value t35120 = ({ Arr* t35119 = array(1); spread(t35119, T_2_21546); const Value t35119r = call(G.rgb7_2566, undefined, t35119->a, uint32_t(t35119->n)); keep(t35119); t35119r; }); set(L5_21518, NM(13), t35120, SITE(22484)); t35120; });
(void)({ const Value t35122 = ({ Arr* t35121 = array(1); spread(t35121, f2227(45.0)); const Value t35121r = call(G.rgb7_2566, undefined, t35121->a, uint32_t(t35121->n)); keep(t35121); t35121r; }); set(L5_21518, NM(159), t35122, SITE(22485)); t35122; });
Value own__21547 = ({ const Value t35123 = G.SL_2587; invoke(t35123, NM(74), SITE(22486), nullptr, uint32_t(0)); }); Value co__21548 = ({ const Value t35124 = G.CO_2588; invoke(t35124, NM(74), SITE(22487), nullptr, uint32_t(0)); });
(void)({ const Value t35125 = Value(function(w2228, "", 1, {co__21548}, 2)); set(L5_21518, NM(626), t35125, SITE(22488)); t35125; });
Value one11_21549 = ({ const Value t35126[] = {Value((num(G.NV_2559) * 3.0))}; construct(global(NM(205), SITE(22489)), t35126, uint32_t(1)); });
(void)({ const Value t35127 = Value(function(w2229, "", 2, {one11_21549, own__21547, az_21486, angle_21480, Value(D11_21479)}, 2)); set(L5_21518, NM(602), t35127, SITE(22490)); t35127; });
Value own9_21550 = ({ const Value t35128[] = {G.OE_2572, G.OL_2573, el2_21482}; call(G.curve4_2570, undefined, t35128, uint32_t(3)); });
double town__21551 = ({ double t35129 = (num(city4_21492) * nightly2_21524); (t35129 * (0.3 + (0.7 * num(cloud3_21487)))); });
double cw_21552 = ({ const double t35134 = ({ double t35133 = ({ double t35131 = ((lowW_21525 * (1.0 - (0.75 * num(deck4_21520)))) * (1.0 - (0.8 * fog_21498))); (t35131 * (1.0 - num(({ const Value t35130[] = {sand3_21489, Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t35130, uint32_t(3)); })))); }); (t35133 * (1.0 - num(({ const Value t35132[] = {rain2_21488, Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t35132, uint32_t(3)); })))); }); set(L5_21518, NM(863), Value(t35134), SITE(22491)); t35134; }); double cl_21553 = ({ double t35137 = (cw_21552 * (1.0 - (0.8 * num(arid_21493)))); (t35137 * (1.0 - ({ double t35136 = (0.7 * num(({ const Value t35135[] = {el2_21482, Value(0.5), Value(7.0)}; call(G.ease_267, undefined, t35135, uint32_t(3)); }))); (t35136 * (1.0 - num(deck4_21520))); }))); });
(void)({ const Value t35141 = ({ const Value t35138[] = {add(({ Value t35140 = element(own9_21550, 0.0); add(t35140, Value(({ double t35139 = (0.012 * num(white2_21491)); (t35139 * num(get(L5_21518, NM(607), SITE(22492)))); }))); }), Value((0.022 * town__21551))), Value((num(add(element(own9_21550, 1.0), Value((0.003 * town__21551)))) - (0.002 * cl_21553))), Value((num(add(element(own9_21550, 2.0), Value((0.008 * town__21551)))) - (0.015 * cl_21553)))}; call(G.rgb7_2566, undefined, t35138, uint32_t(3)); }); set(L5_21518, NM(104), t35141, SITE(22493)); t35141; });
{
double b_21708 = (cl_21553 * 0.62);
(void)({ const Value t35142 = f2230(H_3_21545, f2227(13.0), b_21708); set(L5_21518, NM(57), t35142, SITE(22494)); t35142; });
(void)({ const Value t35143 = Value(function(w2231, "", 1, {Value(b_21708)}, 2)); set(L5_21518, NM(1438), t35143, SITE(22495)); t35143; });
}
(void)({ const Value t35148 = ({ const Value t35144[] = {Value(({ Value t35145 = element(own9_21550, 3.0); (num(t35145) * (1.0 - (0.03 * num(cloud3_21487)))); })), Value(({ Value t35146 = element(own9_21550, 4.0); (num(t35146) * (1.0 - (0.5 * num(deck4_21520)))); })), Value(({ Value t35147 = element(own9_21550, 5.0); (num(t35147) * (1.0 - (0.5 * num(deck4_21520)))); }))}; call(G.rgb7_2566, undefined, t35144, uint32_t(3)); }); set(L5_21518, NM(49), t35148, SITE(22496)); t35148; });
if (less(get(L5_21518, NM(606), SITE(22497)), Value(0.01), 1)) {
(void)({ const Value t35150 = ({ const Value t35149[] = {get(L5_21518, NM(49), SITE(22498)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L5_21518, NM(606), SITE(22499)))))}; call(G.mixc3_2555, undefined, t35149, uint32_t(3)); }); set(L5_21518, NM(49), t35150, SITE(22500)); t35150; });
}
(void)({ const Value t35152 = ({ const Value t35151[] = {get(L5_21518, NM(49), SITE(22501)), get(L5_21518, NM(104), SITE(22502)), Value((0.3 * num(get(L5_21518, NM(607), SITE(22503)))))}; call(G.mixc3_2555, undefined, t35151, uint32_t(3)); }); set(L5_21518, NM(49), t35152, SITE(22504)); t35152; });
double spot7_21554 = ({ Value t35156 = ({ const Value t35153[] = {({ const Value t35154 = get(q2_21478, NM(1044), SITE(22505)); !t35154.none() ? t35154 : Value(0.0); })}; call(G.clamp4_264, undefined, t35153, uint32_t(1)); }); (num(t35156) * (1.0 - num(({ const Value t35155[] = {rain2_21488, Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t35155, uint32_t(3)); })))); }); double cloudL_21555 = (num(cloud3_21487) * (1.0 - (0.92 * spot7_21554))); double clearSun_21556 = ({ double t35158 = ((1.0 - (num(deck4_21520) * (1.0 - (0.95 * spot7_21554)))) * (1.0 - fog_21498)); (t35158 * (1.0 - (0.85 * num(({ const Value t35157[] = {Value(cloudL_21555), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t35157, uint32_t(3)); }))))); }); double direct_21557 = (Jpow(10.0, num(element(sunG_21508, 0.0))) * clearSun_21556); double sL_21558 = Jmax(0.001, skyLux_21515); Value kSun_21560 = ({ const Value t35159[] = {Value(({ Value t35160 = element(sunG_21508, 1.0); (num(t35160) - num(element(G.T0_2577, 2.0))); })), Value(({ Value t35161 = element(sunG_21508, 2.0); (num(t35161) - num(element(G.T0_2577, 3.0))); })), Value((0.62 + (0.16 * cw_21552)))}; call(G.tintOf_2567, undefined, t35159, uint32_t(3)); }); Value sG_21561 = ({ const Value t35162[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t35163 = element(skyG_21511, 1.0); (num(t35163) - num(element(G.T0_2577, 0.0))); })), Value(({ Value t35164 = element(skyG_21511, 2.0); (num(t35164) - num(element(G.T0_2577, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_21520))) * (1.0 - fog_21498)))}; call(G.lerp3_2589, undefined, t35162, uint32_t(3)); }); double blue2_21562 = (({ double t35168 = ({ Value t35167 = ({ const Value t35165[] = {el2_21482, Value(2.5), Value(12.0)}; call(G.ease_267, undefined, t35165, uint32_t(3)); }); (num(t35167) * (1.0 - num(({ const Value t35166[] = {sand3_21489, Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t35166, uint32_t(3)); })))); }); (t35168 * (1.0 - (0.56 * num(deck4_21520)))); }) * (1.0 - (0.5 * fog_21498))); Value kSky0_21563 = ({ const Value t35169[] = {({ const Value t35170[] = {Value((num(element(sG_21561, 0.0)) - (0.009 * blue2_21562))), Value((num(element(sG_21561, 1.0)) - (0.046 * blue2_21562))), Value(0.8)}; call(G.tintOf_2567, undefined, t35170, uint32_t(3)); }), ({ const Value t35171[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_2567, undefined, t35171, uint32_t(3)); }), Value((0.8 * cl_21553))}; call(G.lerp3_2589, undefined, t35169, uint32_t(3)); });
double damp_21564 = ({ double t35172 = (((1.0 - (0.2 * cloudL_21555)) * (1.0 + (0.1 * spot7_21554))) * (1.0 - (0.12 * num(rain2_21488)))); (t35172 * (1.0 - (0.2 * num(dim15_21495)))); }); double b0_21565 = (num(({ const Value t35173[] = {Value(0.34), Value(0.92), ({ const Value t35174[] = {el2_21482, Value((-7.0)), Value(24.0)}; call(G.ease_267, undefined, t35174, uint32_t(3)); })}; call(G.mix3_265, undefined, t35173, uint32_t(3)); })) * damp_21564); double grey2_21566 = ((0.1 + (0.15 * cloudL_21555)) - (0.06 * spot7_21554)); double share0_21567 = ({ double t35176 = (num(get(L5_21518, NM(576), SITE(22506))) * 0.95); (t35176 + ({ double t35175 = (0.15 + (0.16 * num(get(L5_21518, NM(606), SITE(22507))))); (t35175 * (1.0 - num(get(L5_21518, NM(576), SITE(22508))))); })); }); Value dusty2_21568 = ({ const Value t35177[] = {sand3_21489, Value(0.0), Value(0.7)}; call(G.ease_267, undefined, t35177, uint32_t(3)); });
double REF_21569 = 103.5; double G_2_21570 = ({ double t35179 = ((0.82 + (0.18 * num(({ const Value t35178[] = {Value((-num(el2_21482))), Value(0.0), Value(7.0)}; call(G.ease_267, undefined, t35178, uint32_t(3)); })))) * Jcbrt(damp_21564)); (t35179 * num(element(round__21538, 0.0))); }); Value landL_21571 = ({ const Value t35180[] = {get(L5_21518, NM(104), SITE(22509))}; call(G.lab_2565, undefined, t35180, uint32_t(1)); }); Value land0_21573 = element(({ const Value t35181[] = {element(landL_21571, 0.0), Value(0.0), Value(0.0)}; call(G.rgb7_2566, undefined, t35181, uint32_t(3)); }), 0.0); double dusk__21574 = ({ const double t35189 = ({ ({ const Value t35182 = round__21538; set(L5_21518, NM(15), t35182, SITE(22510)); t35182; }); (({ double t35188 = ({ Value t35185 = ({ const Value t35183[] = {el2_21482, Value((-11.0)), Value((-6.5))}; call(G.ease_267, undefined, t35183, uint32_t(3)); }); (num(t35185) * (1.0 - num(({ const Value t35184[] = {el2_21482, Value(2.0), Value(13.0)}; call(G.ease_267, undefined, t35184, uint32_t(3)); })))); }); (t35188 * num(({ const Value t35186[] = {Value((G_2_21570 / num(f2233(({ const Value t35187[] = {land0_21573, Value((REF_21569 * b0_21565)), Value(share0_21567)}; call(G.mix3_265, undefined, t35187, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_267, undefined, t35186, uint32_t(3)); }))); })); }); set(L5_21518, NM(145), Value(t35189), SITE(22511)); t35189; });
if ((dusk__21574 > 0.0)) {
(void)({ const Value t35192 = ({ const Value t35190[] = {({ const Value t35191[] = {element(landL_21571, 0.0), Value(Jmax(num(element(landL_21571, 0.0)), (0.8 * G_2_21570))), Value(dusk__21574)}; call(G.mix3_265, undefined, t35191, uint32_t(3)); }), element(landL_21571, 1.0), element(landL_21571, 2.0)}; call(G.rgb7_2566, undefined, t35190, uint32_t(3)); }); set(L5_21518, NM(104), t35192, SITE(22512)); t35192; });
}
Value share__21575 = ({ const Value t35193[] = {Value(share0_21567), Value(0.95), Value(dusk__21574)}; call(G.mix3_265, undefined, t35193, uint32_t(3)); }); Value land1_21576 = ({ const Value t35194[] = {land0_21573, element(({ const Value t35195[] = {Value(Jmax(num(element(landL_21571, 0.0)), (0.8 * G_2_21570))), Value(0.0), Value(0.0)}; call(G.rgb7_2566, undefined, t35195, uint32_t(3)); }), 0.0), Value(dusk__21574)}; call(G.mix3_265, undefined, t35194, uint32_t(3)); }); Value b__21577 = ({ const Value t35196[] = {Value(b0_21565), Value(Jmax(0.05, ({ double t35199 = ({ Value t35198 = element(({ const Value t35197[] = {Value(G_2_21570), Value(0.0), Value(0.0)}; call(G.rgb7_2566, undefined, t35197, uint32_t(3)); }), 0.0); (num(t35198) - ((1.0 - num(share__21575)) * num(land1_21576))); }); (t35199 / (num(share__21575) * REF_21569)); }))), Value(dusk__21574)}; call(G.mix3_265, undefined, t35196, uint32_t(3)); }); Value kSky_21578 = ((dusk__21574 > 0.0) ? ({ const Value t35200[] = {kSky0_21563, ({ const Value t35201[] = {Value((0.38 * num(element(round__21538, 1.0)))), Value((0.38 * num(element(round__21538, 2.0)))), Value(1.0)}; call(G.tintOf_2567, undefined, t35201, uint32_t(3)); }), Value((0.8 * dusk__21574))}; call(G.lerp3_2589, undefined, t35200, uint32_t(3)); }) : kSky0_21563);
double f0_21579 = f2232((direct_21557 * Jmax(0.0, std::sin((num(el2_21482) * D11_21479)))), sL_21558); double f1_21580 = f2232((direct_21557 * 0.8), (sL_21558 * 0.5)); Value warm16_21581 = ({ const Value t35202[] = {kSky_21578, kSun_21560, Value(Jmax((f0_21579 * 0.85), (((0.6 * num(({ const Value t35203[] = {el2_21482, Value((-0.5)), Value(6.0)}; call(G.ease_267, undefined, t35203, uint32_t(3)); }))) * cw_21552) * clearSun_21556)))}; call(G.lerp3_2589, undefined, t35202, uint32_t(3)); }); Value lit8_21582 = ({ const Value t35204[] = {kSky_21578, kSun_21560, Value(f1_21580)}; call(G.lerp3_2589, undefined, t35204, uint32_t(3)); }); Value cool_21583 = kSky_21578;
double lowly_21584 = (1.0 - num(({ const Value t35205[] = {el2_21482, Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t35205, uint32_t(3)); }))); Value bare6_21585 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_21587 = f2234(warm16_21581, 1.0, b__21577, bare6_21585); Value M1_21588 = f2234(lit8_21582, (1.0 + ((0.22 * f1_21580) * lowly_21584)), b__21577, bare6_21585); Value M22_21589 = f2234(cool_21583, (1.0 - ((0.16 * f1_21580) * lowly_21584)), b__21577, bare6_21585); Value land2_21590 = get(L5_21518, NM(104), SITE(22513));

(void)({ const Value t35206 = Value(function(w2236, "", 1, {M0_21587, Value(grey2_21566), land2_21590, dusty2_21568, share__21575}, 2)); set(L5_21518, NM(193), t35206, SITE(22514)); t35206; });
(void)({ const Value t35207 = Value(function(w2237, "", 1, {M1_21588, Value(grey2_21566), land2_21590, dusty2_21568, share__21575}, 2)); set(L5_21518, NM(66), t35207, SITE(22515)); t35207; });
(void)({ const Value t35208 = Value(function(w2238, "", 1, {M22_21589, Value(grey2_21566), land2_21590, dusty2_21568, share__21575}, 2)); set(L5_21518, NM(239), t35208, SITE(22516)); t35208; });
(void)({ const double t35212 = ({ double t35211 = ((clearSun_21556 * lowW_21525) * num(({ const Value t35209[] = {el2_21482, Value((-1.6)), Value(2.2)}; call(G.ease_267, undefined, t35209, uint32_t(3)); }))); (t35211 * (1.0 - num(({ const Value t35210[] = {el2_21482, Value(8.0), Value(20.0)}; call(G.ease_267, undefined, t35210, uint32_t(3)); })))); }); set(L5_21518, NM(1439), Value(t35212), SITE(22517)); t35212; });
(void)({ const Value t35213 = Value(function(w2239, "", 1, {L5_21518}, 2)); set(L5_21518, NM(651), t35213, SITE(22518)); t35213; });
Value S03_21592 = listed({({ const Value t35214[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t35215[] = {el2_21482, Value((-1.0)), Value(7.0)}; call(G.ease_267, undefined, t35215, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t35214, uint32_t(3)); }), Value((num(({ const Value t35216[] = {element(sunG_21508, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_264, undefined, t35216, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t35217[] = {element(sunG_21508, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_264, undefined, t35217, uint32_t(3)); })) * 0.95))});
{
double w_21729 = ({ double t35222 = ({ Value t35220 = ({ const Value t35218[] = {el2_21482, Value((-10.0)), Value((-7.0))}; call(G.ease_267, undefined, t35218, uint32_t(3)); }); (num(t35220) * (1.0 - num(({ const Value t35219[] = {el2_21482, Value(6.0), Value(12.0)}; call(G.ease_267, undefined, t35219, uint32_t(3)); })))); }); (t35222 * (1.0 - num(({ const Value t35221[] = {sand3_21489, Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t35221, uint32_t(3)); })))); }); Value u_21730 = ({ const Value t35223[] = {el2_21482, Value((-2.6)), Value(7.0)}; call(G.ease_267, undefined, t35223, uint32_t(3)); }); double hu_21731 = (num(({ const Value t35224[] = {Value(36.0), Value(84.0), u_21730}; call(G.mix3_265, undefined, t35224, uint32_t(3)); })) * D11_21479); Value C7_21732 = ({ const Value t35225[] = {Value(0.185), Value(0.105), u_21730}; call(G.mix3_265, undefined, t35225, uint32_t(3)); });
(void)({ const Value t35231 = ({ const Value t35226[] = {Value((num(({ const Value t35227[] = {element(S03_21592, 0.0), ({ const Value t35228[] = {Value(0.7), Value(0.92), u_21730}; call(G.mix3_265, undefined, t35228, uint32_t(3)); }), Value(w_21729)}; call(G.mix3_265, undefined, t35227, uint32_t(3)); })) - (0.1 * fog_21498))), Value((num(({ const Value t35229[] = {element(S03_21592, 1.0), Value((num(C7_21732) * std::cos(hu_21731))), Value(w_21729)}; call(G.mix3_265, undefined, t35229, uint32_t(3)); })) * (1.0 - (0.7 * fog_21498)))), Value((num(({ const Value t35230[] = {element(S03_21592, 2.0), Value((num(C7_21732) * std::sin(hu_21731))), Value(w_21729)}; call(G.mix3_265, undefined, t35230, uint32_t(3)); })) * (1.0 - (0.7 * fog_21498))))}; call(G.rgb7_2566, undefined, t35226, uint32_t(3)); }); set(L5_21518, NM(349), t35231, SITE(22519)); t35231; });
}
(void)({ const Value t35235 = ({ const Value t35232 = L5_21518; ({ const Value t35233[] = {Value(std::tan(num(({ const Value t35234[] = {az_21486, Value((-1.2)), Value(1.2)}; call(G.clamp4_264, undefined, t35234, uint32_t(3)); })))), Value(1.2)}; invoke(t35232, NM(602), SITE(22520), t35233, uint32_t(2)); }); }); set(L5_21518, NM(524), t35235, SITE(22521)); t35235; });
(void)({ const double t35236 = ((low9_21499 * (1.0 - (0.8 * num(deck4_21520)))) * (1.0 - (0.6 * fog_21498))); set(L5_21518, NM(1431), Value(t35236), SITE(22522)); t35236; });
double free4_21593 = (1.0 - (num(({ const Value t35237[] = {cloud3_21487, Value(0.55), Value(0.98)}; call(G.ease_267, undefined, t35237, uint32_t(3)); })) * (1.0 - (0.9 * gapE_21521))));
(void)({ const Value t35244 = listed({Value((({ Value t35240 = ({ const Value t35238[] = {el2_21482, Value((-3.8)), Value((-0.4))}; call(G.ease_267, undefined, t35238, uint32_t(3)); }); (num(t35240) * (1.0 - num(({ const Value t35239[] = {el2_21482, Value(2.5), Value(8.0)}; call(G.ease_267, undefined, t35239, uint32_t(3)); })))); }) * free4_21593)), Value((({ Value t35243 = ({ const Value t35241[] = {el2_21482, Value((-4.6)), Value((-2.2))}; call(G.ease_267, undefined, t35241, uint32_t(3)); }); (num(t35243) * (1.0 - num(({ const Value t35242[] = {el2_21482, Value(3.0), Value(9.0)}; call(G.ease_267, undefined, t35242, uint32_t(3)); })))); }) * free4_21593))}); set(L5_21518, NM(1318), t35244, SITE(22523)); t35244; });
(void)({ const Value t35245 = Value(function(w2240, "", 3, {one11_21549, own__21547, sun9_21510, sun2_21509, L5_21518, az_21486, angle_21480, el2_21482, Value(fog_21498), deck4_21520, rain2_21488, Value(low9_21499), Value(cw_21552), mood_21527, half6_21483, Value(D11_21479)}, 2)); set(L5_21518, NM(533), t35245, SITE(22524)); t35245; });
{
double hu_21754 = (num(({ Value t35248 = ({ const Value t35246[] = {Value(4.0), Value(58.0), ({ const Value t35247[] = {el2_21482, Value((-3.0)), Value(7.0)}; call(G.ease_267, undefined, t35247, uint32_t(3)); })}; call(G.mix3_265, undefined, t35246, uint32_t(3)); }); add(t35248, Value((6.0 * num(mood_21527)))); })) * D11_21479); double C7_21755 = (0.085 + (0.02 * num(({ const Value t35249[] = {el2_21482, Value((-3.0)), Value(0.0)}; call(G.ease_267, undefined, t35249, uint32_t(3)); }))));
(void)({ const Value t35252 = ({ const Value t35250[] = {Value((0.74 - (0.06 * num(({ const Value t35251[] = {Value((-num(el2_21482))), Value((-1.0)), Value(3.0)}; call(G.ease_267, undefined, t35251, uint32_t(3)); }))))), Value((C7_21755 * std::cos(hu_21754))), Value((C7_21755 * std::sin(hu_21754)))}; call(G.rgb7_2566, undefined, t35250, uint32_t(3)); }); set(L5_21518, NM(860), t35252, SITE(22525)); t35252; });
(void)({ const double t35258 = (({ double t35257 = ({ Value t35255 = ({ const Value t35253[] = {el2_21482, Value((-3.6)), Value((-0.8))}; call(G.ease_267, undefined, t35253, uint32_t(3)); }); (num(t35255) * (1.0 - num(({ const Value t35254[] = {el2_21482, Value(6.0), Value(12.0)}; call(G.ease_267, undefined, t35254, uint32_t(3)); })))); }); (t35257 * (1.0 - (num(({ const Value t35256[] = {cloud3_21487, Value(0.55), Value(0.95)}; call(G.ease_267, undefined, t35256, uint32_t(3)); })) * (1.0 - (0.8 * gapE_21521))))); }) * (1.0 - fog_21498)); set(L5_21518, NM(859), Value(t35258), SITE(22526)); t35258; });
}
{
double e_21756 = (Jmax(num(el2_21482), 1.2) * D11_21479); double len3_21757 = Jmin(16.0, (1.0 / std::tan(e_21756)));
(void)({ const Value t35260 = made(SHAPE(417), {Value(((-std::sin(num(az_21486))) * len3_21757)), Value(((-std::cos(num(az_21486))) * len3_21757)), Value(len3_21757), ({ const Value t35259[] = {Value((0.35 + (0.03 * num(el2_21482))))}; call(G.clamp4_264, undefined, t35259, uint32_t(1)); })}); set(L5_21518, NM(234), t35260, SITE(22527)); t35260; });
(void)({ const double t35262 = (((clearSun_21556 * low9_21499) * num(({ const Value t35261[] = {el2_21482, Value((-1.2)), Value(1.5)}; call(G.ease_267, undefined, t35261, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_21486)))))); set(L5_21518, NM(68), Value(t35262), SITE(22528)); t35262; });
(void)({ const double t35263 = std::sin(num(az_21486)); set(L5_21518, NM(271), Value(t35263), SITE(22529)); t35263; });
(void)({ const double t35265 = (clearSun_21556 * num(({ const Value t35264[] = {el2_21482, Value((-0.8)), Value(3.0)}; call(G.ease_267, undefined, t35264, uint32_t(3)); }))); set(L5_21518, NM(585), Value(t35265), SITE(22530)); t35265; });
}
(void)({ const double t35266 = f1_21580; set(L5_21518, NM(1440), Value(t35266), SITE(22531)); t35266; });
(void)({ const double t35267 = Jmod((Jmod(num(t_21484), 24.0) + 24.0), 24.0); set(L5_21518, NM(488), Value(t35267), SITE(22532)); t35267; });
(void)({ const Value t35268 = Value(function(w2241, "", 2, {L5_21518}, 2)); set(L5_21518, NM(154), t35268, SITE(22533)); t35268; });
(void)({ const Value t35269 = Value(function(w2242, "", 1, {L5_21518}, 2)); set(L5_21518, NM(220), t35269, SITE(22534)); t35269; });
(void)({ const Value t35270 = Value(function(w2243, "", 1, {L5_21518}, 2)); set(L5_21518, NM(577), t35270, SITE(22535)); t35270; });
if (truthy(({ Value t35272; t35272 = ({ const Value t35273 = bend4_21481; if (t35273.none()) goto L35271; get(t35273, NM(1441), SITE(22536)); }); L35271: t35272; }))) {
(void)({ const Value t35274 = bend4_21481; ({ const Value t35275[] = {L5_21518, q2_21478}; invoke(t35274, NM(1441), SITE(22537), t35275, uint32_t(2)); }); });
}
return L5_21518;
}
// tan 82198
double f2264(Value X_22305, Value box11_22013, Box* w_22017, Box* f3_22033) { 
return (({ double t37280 = (num(X_22305) - num(get(box11_22013, NM(7), SITE(23902)))); (t37280 - (num(w_22017->v) / 2.0)); }) / num(f3_22033->v));
}
Value w2264(const Call& c) { (void)c; const Value box11_22013 = c.fn->held_()[0]; Box* w_22017 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2264(c[0], box11_22013, w_22017, f3_22033)); }
// bushes 83355
Value f2331(Value z_22892, Value zz_22893, double q0_22894, double w2_22895, double m3_22896, Value world_22014, Box* land2_22030) { Globals& G = *now_; 
double tall2_22897 = ({ double t38456 = (equal(get(get(world_22014, NM(104), SITE(24530)), NM(80), SITE(24531)), TX(509)) ? 1.9 : (equal(get(get(world_22014, NM(104), SITE(24528)), NM(80), SITE(24529)), TX(560)) ? 1.2 : 1.0)); (t38456 * (equal(zz_22893, z_22892) ? 1.0 : 0.8)); }); Value H7_22898 = ({ const Value t38457 = land2_22030->v; ({ const Value t38458[] = {Value((q0_22894 * w2_22895)), zz_22893}; invoke(t38457, NM(81), SITE(24532), t38458, uint32_t(2)); }); }); Value on14_22899 = Value(array()); Value y_22900 = Value(array()); Value out11_22901 = made(SHAPE(465), {H7_22898, listed({Value(array()), Value(array())})});
(void)(G.BEND_2670 = Value(0.0));
Value raw_22902 = Value(array());
{ double i_22903 = 0.0;
for (; (i_22903 < 40.0); (i_22903 = (i_22903 + 1.0))) {
{
double X_22904 = (((q0_22894 + i_22903) - 7.0) * w2_22895); Value k2_22905 = ({ const Value t38460[] = {Value(({ double t38461 = (num(zz_22893) - 36.0); (t38461 - num(f833(world_22014, Value(X_22904), Value((-1.0))))); })), Value((-1.0)), Value(16.0)}; call(G.ease_267, undefined, t38460, uint32_t(3)); });
(void)({ double t38469 = i_22903; ({ const Value t38468 = (((((less(k2_22905, Value(0.0), 1) && !truthy(({ const Value t38462 = get(land2_22030->v, NM(615), SITE(24533)); ({ const Value t38463[] = {Value(X_22904), zz_22893}; invoke(t38462, NM(754), SITE(24534), t38463, uint32_t(2)); }); }))) && less(({ const Value t38464 = land2_22030->v; ({ const Value t38465[] = {Value(X_22904), zz_22893}; invoke(t38464, NM(599), SITE(24535), t38465, uint32_t(2)); }); }), Value(2.0), 2)) && less(({ const Value t38466 = land2_22030->v; ({ const Value t38467[] = {Value(X_22904), zz_22893}; invoke(t38466, NM(137), SITE(24536), t38467, uint32_t(2)); }); }), Value(0.4), 1)) && !truthy(f2373(X_22904, zz_22893, land2_22030))) ? k2_22905 : Value(0.0)); put(raw_22902, Value(t38469), t38468); t38468; }); });
}
} }
{ double i_22906 = 0.0;
for (; (i_22906 < 26.0); (i_22906 = (i_22906 + 1.0))) {
{
Value sum5_22907 = Value(0.0);
{ double e_22908 = 1.0;
for (; (e_22908 < 14.0); (e_22908 = (e_22908 + 1.0))) {
(void)(sum5_22907 = ({ Value t38473 = sum5_22907; add(t38473, element(raw_22902, ({ double t38472 = i_22906; (t38472 + e_22908); }))); }));
} }
(void)({ double t38476 = i_22906; ({ const double t38475 = (less(element(raw_22902, (i_22906 + 7.0)), Value(0.0), 1) ? ({ Value t38474 = element(raw_22902, (i_22906 + 7.0)); Jmin(num(t38474), Jmax(0.0, (((num(sum5_22907) / 6.5) - 1.0) + 0.15))); }) : 0.0); put(on14_22899, Value(t38476), Value(t38475)); t38475; }); });
(void)({ double t38480 = i_22906; ({ const double t38479 = (less(element(on14_22899, i_22906), Value(0.0), 1) ? (num(({ const Value t38477 = land2_22030->v; ({ const Value t38478[] = {Value(((q0_22894 + i_22906) * w2_22895)), zz_22893}; invoke(t38477, NM(81), SITE(24537), t38478, uint32_t(2)); }); })) - num(H7_22898)) : 0.0); put(y_22900, Value(t38480), Value(t38479)); t38479; }); });
}
} }
{ Box* e_22909 = box(Value(0.0));
for (bool t38481 = false;; t38481 = true) { if (t38481) { e_22909 = box(e_22909->v); (e_22909->v = Value((num(e_22909->v) + 1.0)));
 } if (!less(e_22909->v, Value(2.0), 0)) break;
{
Value h5_22910 = ({ const Value t38482 = on14_22899; ({ const Value t38483[] = {Value(function(w2332, "", 2, {Value(q0_22894), Value(w2_22895), Value(reinterpret_cast<uint64_t>(e_22909), 0), Value(tall2_22897), world_22014, zz_22893}, 2))}; invoke(t38482, NM(16), SITE(24538), t38483, uint32_t(1)); }); });
{ double i_22914 = 0.0; double from4_22915 = (-1.0);
for (; (i_22914 <= 26.0); (i_22914 = (i_22914 + 1.0))) {
{
if (((i_22914 < 26.0) && less(element(h5_22910, i_22914), Value(0.25), 3))) {
{
if ((from4_22915 < 0.0)) {
(void)(from4_22915 = i_22914);
}
continue;
}
}
if (((from4_22915 >= 0.0) && (({ double t38485 = i_22914; (t38485 - from4_22915); }) > 1.0))) {
{
Value l_22916 = listed({listed({Value((from4_22915 * w2_22895)), Value((num(element(y_22900, from4_22915)) - (2.0 / m3_22896)))})});
{ double q2_22917 = from4_22915;
for (; ({ double t38487 = q2_22917; (t38487 < i_22914); }); (q2_22917 = (q2_22917 + 1.0))) {
(void)({ const Value t38488 = l_22916; ({ const Value t38489[] = {listed({Value(((q2_22917 - 0.28) * w2_22895)), ({ Value t38492 = element(y_22900, q2_22917); add(t38492, Value(({ Value t38491 = element(h5_22910, q2_22917); (num(t38491) * (0.72 + (0.2 * num(({ const Value t38490[] = {get(world_22014, NM(492), SITE(24539)), Value(783.0), Value((q0_22894 + q2_22917)), e_22909->v}; call(G.hash_268, undefined, t38490, uint32_t(4)); }))))); }))); })}), listed({Value(((q2_22917 + 0.2) * w2_22895)), ({ Value t38493 = element(y_22900, q2_22917); add(t38493, element(h5_22910, q2_22917)); })})}; invoke(t38488, NM(2), SITE(24540), t38489, uint32_t(2)); }); });
} }
{ double q2_22918 = (i_22914 - 1.0);
for (; ({ double t38495 = q2_22918; (t38495 > from4_22915); }); (q2_22918 = (q2_22918 - 1.0))) {
(void)({ const Value t38496 = l_22916; ({ const Value t38497[] = {listed({Value((q2_22918 * w2_22895)), Value((num(element(y_22900, q2_22918)) - (2.0 / m3_22896)))})}; invoke(t38496, NM(2), SITE(24541), t38497, uint32_t(1)); }); });
} }
(void)({ const Value t38499 = ({ Value t38498 = get(out11_22901, NM(117), SITE(24542)); element(t38498, e_22909->v); }); ({ const Value t38500[] = {l_22916}; invoke(t38499, NM(2), SITE(24543), t38500, uint32_t(1)); }); });
}
}
(void)(from4_22915 = (-1.0));
}
} }
}
} }
(void)({ const Value t38503 = ({ const Value t38501 = get(out11_22901, NM(117), SITE(24544)); ({ const Value t38502[] = {Value(function(w2333, "", 1, {}, 2))}; invoke(t38501, NM(16), SITE(24545), t38502, uint32_t(1)); }); }); set(out11_22901, NM(302), t38503, SITE(24546)); t38503; });
return out11_22901;
}
// footOf2 83661
Value f2363(double n3_23111, double dx_23112, double X_23113, double a2_23114, double b_23115, Box* land2_22030, Box* f3_22033, Value rill_22094) { 
Value R6_23116 = element(get(land2_22030->v, NM(855), SITE(24747)), n3_23111);
double low9_23117 = 1000000000.0;
{ double i_23118 = std::floor(((X_23113 + a2_23114) / dx_23112)); double e_23119 = std::ceil(((X_23113 + b_23115) / dx_23112)); double q2_23120 = Jmax(1.0, std::floor(((e_23119 - i_23118) / 8.0)));
for (; ; (void)(i_23118 = Jmin(e_23119, (i_23118 + q2_23120)))) {
{
Value k2_23121 = ({ const Value t38933 = land2_22030->v; ({ const Value t38934[] = {Value(n3_23111), f3_22033->v, Value(i_23118)}; invoke(t38933, NM(1494), SITE(24748), t38934, uint32_t(3)); }); });
(void)(low9_23117 = ({ double t38937 = low9_23117; Jmin(t38937, num((truthy(element(get(R6_23116, NM(724), SITE(24751)), k2_23121)) ? Value(({ Value t38936 = element(get(R6_23116, NM(140), SITE(24749)), k2_23121); Jmax(num(t38936), num(add(({ const Value t38935 = rill_22094; truthy(t38935) ? t38935 : Value(0.0); }), Value(0.3)))); })) : element(get(R6_23116, NM(140), SITE(24750)), k2_23121)))); }));
if ((i_23118 >= e_23119)) {
return Value(low9_23117);
}
}
} }
return undefined;
}
// r 84744
Value w2435(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22014 = c.fn->held_()[0]; Box* i_23667 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_23687 = c[0]; 
return ({ const Value t40624[] = {get(world_22014, NM(492), SITE(25746)), add(Value(964.0), n3_23687), i_23667->v}; call(G.hash_268, undefined, t40624, uint32_t(3)); });
}
// ok2 85329
bool f2468(double X_23943, Box* near15_22164, Box* blocked_22170, Value bridges_22165, Box* stop2_22168, Box* tunnels_22166, Box* stations_22167) { Globals& G = *now_; 
return ((((!truthy(({ const Value t41291 = near15_22164->v; ({ const Value t41292[] = {Value(function(w2469, "", 1, {Value(X_23943)}, 2))}; invoke(t41291, NM(73), SITE(26154), t41292, uint32_t(1)); }); })) && !f2628(Value(X_23943), tunnels_22166, stations_22167)) && !truthy(({ const Value t41293 = bridges_22165; ({ const Value t41294[] = {Value(function(w2470, "", 1, {Value(X_23943)}, 2))}; invoke(t41293, NM(73), SITE(26155), t41294, uint32_t(1)); }); }))) && !truthy(({ const Value t41296 = stop2_22168->v; !truthy(t41296) ? t41296 : Value(({ double t41295 = std::fabs((X_23943 - num(get(stop2_22168->v, NM(103), SITE(26156))))); less(Value(t41295), add(get(G.STOP_1480, NM(123), SITE(26157)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t41297 = near15_22164->v; ({ const Value t41298[] = {Value(function(w2471, "", 1, {Value(X_23943)}, 2))}; invoke(t41297, NM(73), SITE(26158), t41298, uint32_t(1)); }); })));
}
// more8 86004
Value f2533(Value art2_24355, Box* c2_22012, Value o_24331, Box* PX_22048, Value z_24332, Box* PY_22049, Value H7_24333, double m3_24335, Box* L5_22070, Box* time_22027, Value ink2_24341, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042, double kin6_24336, Box* tone3_22113, double lit__24337, Box* ground8_22106, Box* airy2_22111, Value st6_22015, Box* here3_22040) { 
return ({ Value t42452 = c2_22012->v; Value t42453 = f2571(get(o_24331, NM(103), SITE(26887)), z_24332, carX_22043, s2_22035, f3_22033, dz_22025); double t42454 = f2572(({ const Value t42448[] = {get(o_24331, NM(103), SITE(26888))}; call(H7_24333, undefined, t42448, uint32_t(1)); }), z_24332, yh_22045, H0_22042, f3_22033, dz_22025); double t42455 = std::atan((({ Value t42451 = ({ const Value t42449[] = {add(get(o_24331, NM(103), SITE(26889)), Value(1.0))}; call(H7_24333, undefined, t42449, uint32_t(1)); }); (num(t42451) - num(({ const Value t42450[] = {Value((num(get(o_24331, NM(103), SITE(26890))) - 1.0))}; call(H7_24333, undefined, t42450, uint32_t(1)); }))); }) / 2.0)); Value t42456 = get(L5_22070->v, NM(65), SITE(26891)); f874(t42452, o_24331, t42453, t42454, m3_24335, t42455, t42456, time_22027->v, art2_24355, ink2_24341, Value(function(w2534, "", 1, {Value(kin6_24336), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), z_24332, Value(reinterpret_cast<uint64_t>(L5_22070), 0), o_24331, Value(lit__24337), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), st6_22015, Value(reinterpret_cast<uint64_t>(here3_22040), 0)}, 2))); });
}
// lamp 86350
Value w2558(const Call& c) { (void)c;   Box* LIT6_22155 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22014 = c.fn->held_()[4]; Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value X_24553 = c[0]; Value z2_24554 = c[1]; 
return Value(Jround((32.0 * f2620(X_24553, z2_24554, LIT6_22155, near15_22164, L5_22070, doy_22059, world_22014, now4_22095, RG_22026))));
}
// lit 88331
Value w2743(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25425 = c.fn->held_()[0];   
return ({ const Value t44291 = K2_25425; ({ const Value t44292[] = {G.WARM4_1157, Value(0.0)}; invoke(t44291, NM(555), SITE(28092), t44292, uint32_t(2)); }); });
}
// pinewood 91755
Value f2846(Value K2_26153, Value n3_26154, Value z_26155, Value i0_26156, Value N8_26157, Value x02_26158, Value dx_26159, Value SP_26160, Value Y_26161) { Globals& G = *now_; 
const Value t45739 = K2_26153; needObject(t45739); Value c2_26162 = get(t45739, NM(186), SITE(28991)); Value css12_26163 = get(t45739, NM(555), SITE(28992)); Value L5_26164 = get(t45739, NM(207), SITE(28993)); Value sd_26165 = get(get(K2_26153, NM(500), SITE(28994)), NM(492), SITE(28995)); double m3_26166 = ({ Value t45740 = get(K2_26153, NM(116), SITE(28996)); (num(t45740) / num(add(z_26155, get(K2_26153, NM(587), SITE(28997))))); }); Value on14_26167 = ({ const Value t45741[] = {K2_26153, TX(2101)}; call(G.share3_2893, undefined, t45741, uint32_t(2)); }); Value d_26168 = Value(array());
{ double i_26169 = 0.0;
for (; less(Value(i_26169), N8_26157, 0); (i_26169 = (i_26169 + 1.0))) {
{
double X_26170 = (num(add(i0_26156, Value(i_26169))) * num(dx_26159));
(void)({ const Value t45743 = d_26168; ({ const Value t45744[] = {((less(({ const Value t45748[] = {Value(X_26170)}; call(on14_26167, undefined, t45748, uint32_t(1)); }), Value(0.9), 1) && ({ Value t45751 = element(Y_26161, i_26169); less(t45751, ({ const Value t45749 = K2_26153; ({ const Value t45750[] = {add(get(G.LEVEL5_2882, NM(1648), SITE(28998)), Value(1.0)), z_26155}; invoke(t45749, NM(593), SITE(28999), t45750, uint32_t(2)); }); }), 0); })) ? add(({ Value t45747 = ({ const Value t45745[] = {sd_26165, add(Value(1820.0), n3_26154), Value((X_26170 / (num(z_26155) * 0.34)))}; call(G.noise_269, undefined, t45745, uint32_t(3)); }); add(t45747, Value((0.5 * num(({ const Value t45746[] = {sd_26165, add(Value(1825.0), n3_26154), Value((X_26170 / (num(z_26155) * 0.1)))}; call(G.noise_269, undefined, t45746, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t45743, NM(2), SITE(29000), t45744, uint32_t(1)); }); });
}
} }
(void)({ const Value t45752 = c2_26162; invoke(t45752, NM(119), SITE(29001), nullptr, uint32_t(0)); });
(void)({ const Value t45753[] = {N8_26157, Value(function(w2847, "", 1, {d_26168}, 2)), Value(function(w2848, "", 2, {c2_26162, x02_26158, SP_26160, Y_26161, d_26168, sd_26165, i0_26156, Value(m3_26166), K2_26153, z_26155}, 2))}; call(G.runs_2908, undefined, t45753, uint32_t(3)); });
(void)({ const Value t45761 = ({ const Value t45754[] = {({ const Value t45755 = K2_26153; ({ const Value t45756[] = {z_26155, ({ const Value t45757 = K2_26153; ({ const Value t45758[] = {({ const Value t45759 = L5_26164; ({ const Value t45760[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t45759, NM(193), SITE(29002), t45760, uint32_t(1)); }); }), Value(0.45)}; invoke(t45757, NM(584), SITE(29003), t45758, uint32_t(2)); }); })}; invoke(t45755, NM(372), SITE(29004), t45756, uint32_t(2)); }); })}; call(css12_26163, undefined, t45754, uint32_t(1)); }); set(c2_26162, NM(27), t45761, SITE(29005)); t45761; });
(void)({ const Value t45762 = c2_26162; invoke(t45762, NM(204), SITE(29006), nullptr, uint32_t(0)); });
return undefined;
}
// function 91782
Value w2851(const Call& c) { (void)c;   Box* e_26201 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_26209 = c[0]; 
return Value((num(v_26209) * (1.0 - (0.05 * num(e_26201->v)))));
}
// function 92035
Value w2869(const Call& c) { (void)c;     Value q2_26315 = c[0]; 
return Value((equal(get(q2_26315, NM(83), SITE(29178)), TX(492)) && !truthy(get(q2_26315, NM(484), SITE(29179)))));
}
// function 101068
Value w3092(const Call& c) { (void)c;   const Value stacks2_27819 = c.fn->held_()[0]; const bool isles2_27818 = truthy(c.fn->held_()[1]);  Value q2_27836 = c[0]; 
return ({ const Value t49361 = (truthy(stacks2_27819) ? get(q2_27836, NM(1669), SITE(31165)) : (isles2_27818 ? get(q2_27836, NM(1408), SITE(31166)) : get(q2_27836, NM(1670), SITE(31167)))); truthy(t49361) ? t49361 : Value(0.0); });
}
// function 103856
Value w3198(const Call& c) { (void)c;   const Value c2_28829 = c.fn->held_()[0]; const Value PX_28833 = c.fn->held_()[1]; const double z_28838 = num(c.fn->held_()[2]); const double m3_28839 = num(c.fn->held_()[3]); const Value PY_28834 = c.fn->held_()[4]; const Value world_28832 = c.fn->held_()[5];  Value X_28875 = c[0]; Value i_28876 = c[1]; 
return ({ const Value t51725 = c2_28829; const Value t51726 = element(t51725, (truthy(i_28876) ? TX(257) : TX(258))); ({ const Value t51727[] = {({ const Value t51728[] = {X_28875, Value(z_28838)}; call(PX_28833, undefined, t51728, uint32_t(2)); }), Value((f3197(X_28875, PY_28834, world_28832, z_28838, m3_28839) - (1.1 * m3_28839)))}; call(t51726, t51725, t51727, uint32_t(2)); }); });
}
// function 103899
Value w3207(const Call& c) { (void)c;   const Value s2_28900 = c.fn->held_()[0];  Value q2_28924 = c[0]; 
return Value(((equal(get(q2_28924, NM(83), SITE(32483)), TX(492)) && less(Value((num(get(q2_28924, NM(103), SITE(32484))) - 900.0)), s2_28900, 0)) && less(add(get(q2_28924, NM(101), SITE(32485)), Value(900.0)), s2_28900, 1)));
}
// out10 109459
bool f3269(double X_29508, Value gone2_29503, double G22_29497) { 
return (std::fabs((X_29508 - num(gone2_29503))) < (G22_29497 * 1.2));
}
// stop2 115056
Value f3375(Value k_30536, Value dir_30537, Value free4_30538, Value shut3_30500, Value q2_30503, Box* S44_30504, Value under13_30511) { 
return ({ const Value t55513 = shut3_30500; ({ const Value t55514[] = {made(SHAPE(545), {({ Value t55515 = element(get(q2_30503, NM(1710), SITE(34599)), k_30536); add(t55515, Value((num(dir_30537) * 1.2))); }), Value(0.0), Value(less(dir_30537, Value(0.0), 1)), Value(less(dir_30537, Value(0.0), 0)), free4_30538, made(SHAPE(181), {Value(function(w3376, "has", 1, {free4_30538, Value(reinterpret_cast<uint64_t>(S44_30504), 0), k_30536, under13_30511}, 2))})})}; invoke(t55513, NM(2), SITE(34600), t55514, uint32_t(1)); }); });
}
// function 116795
Value w3423(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_30849 = c.fn->held_()[0];  Value B14_30851 = c[0]; 
return ({ const Value t55977 = G.TOWER2_3641; const Value t55978 = element(t55977, get(D11_30849, NM(83), SITE(34937))); ({ const Value t55979[] = {B14_30851, get(D11_30849, NM(4), SITE(34938)), get(D11_30849, NM(140), SITE(34939)), get(D11_30849, NM(1723), SITE(34940))}; call(t55978, t55977, t55979, uint32_t(4)); }); });
}
// function 118421
Value w3612(const Call& c) { Globals& G = *now_; (void)c;   const Value e_31994 = c.fn->held_()[0];   
return ({ const Value t58762[] = {Value(std::tan(({ Value t58764 = ({ const Value t58763[] = {e_31994, Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t58763, uint32_t(3)); }); (num(t58764) * G.RAD9_3727); })))}; call(G.space_3731, undefined, t58762, uint32_t(1)); });
}
// kerb 119358
Value f3657(Value K2_32454, Value q2_32455) { Globals& G = *now_; 
const Value t59702 = K2_32454; needObject(t59702); Value c2_32456 = get(t59702, NM(186), SITE(37205)); Value PX_32457 = get(t59702, NM(592), SITE(37206)); Value PY_32458 = get(t59702, NM(593), SITE(37207)); Value f3_32459 = get(t59702, NM(116), SITE(37208)); Value dz_32460 = get(t59702, NM(587), SITE(37209)); double a2_32462 = ({ Value t59703 = get(q2_32455, NM(60), SITE(37210)); Jmax(num(t59703), (num(get(K2_32454, NM(498), SITE(37211))) - 3.0)); }); double b_32463 = ({ Value t59704 = get(q2_32455, NM(129), SITE(37212)); Jmin(num(t59704), num(add(get(K2_32454, NM(499), SITE(37213)), Value(3.0)))); });
if ((b_32463 <= a2_32462)) {
return undefined;
}
(void)({ double t59707 = (num(G.Z0_3747) - 0.1); f3659(t59707, 0.0, Value(26.9), 0.0, ({ const Value t59705[] = {K2_32454, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t59706[] = {K2_32454}; call(G.soft5_3756, undefined, t59706, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59705, uint32_t(3)); }), c2_32456, PX_32457, a2_32462, PY_32458, b_32463, K2_32454); });
(void)f3659(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t59708[] = {K2_32454, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit5_3757, undefined, t59708, uint32_t(3)); }), c2_32456, PX_32457, a2_32462, PY_32458, b_32463, K2_32454);
(void)({ const Value t59709 = c2_32456; invoke(t59709, NM(119), SITE(37214), nullptr, uint32_t(0)); });
{ double X_32473 = std::ceil(a2_32462);
for (; (X_32473 < b_32463); (void)(X_32473 = (X_32473 + 1.0))) {
{
(void)({ const Value t59711 = c2_32456; ({ const Value t59712[] = {({ const Value t59713[] = {Value(X_32473), Value(28.0)}; call(PX_32457, undefined, t59713, uint32_t(2)); }), ({ const Value t59714[] = {f3658(X_32473, K2_32454), Value(28.0)}; call(PY_32458, undefined, t59714, uint32_t(2)); })}; invoke(t59711, NM(326), SITE(37215), t59712, uint32_t(2)); }); });
(void)({ const Value t59715 = c2_32456; ({ const Value t59716[] = {({ const Value t59717[] = {Value((X_32473 + 0.6)), Value(27.0)}; call(PX_32457, undefined, t59717, uint32_t(2)); }), ({ const Value t59718[] = {f3658(X_32473, K2_32454), Value(27.0)}; call(PY_32458, undefined, t59718, uint32_t(2)); })}; invoke(t59715, NM(276), SITE(37216), t59716, uint32_t(2)); }); });
}
} }
(void)({ const Value t59722 = ({ const Value t59719 = K2_32454; ({ const Value t59720[] = {G.BLACK18_3752, Value((0.35 * (1.0 - (0.8 * num(({ const Value t59721[] = {get(K2_32454, NM(645), SITE(37217))}; call(G.clamp4_264, undefined, t59721, uint32_t(1)); }))))))}; invoke(t59719, NM(555), SITE(37218), t59720, uint32_t(2)); }); }); set(c2_32456, NM(289), t59722, SITE(37219)); t59722; });
(void)({ const double t59723 = 1.0; set(c2_32456, NM(290), Value(t59723), SITE(37220)); t59723; });
(void)({ const Value t59724 = c2_32456; invoke(t59724, NM(291), SITE(37221), nullptr, uint32_t(0)); });
(void)({ Value t59727 = G.Z1_3748; f3659(36.3, 0.22, t59727, 0.22, ({ const Value t59725[] = {K2_32454, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t59726[] = {K2_32454}; call(G.soft5_3756, undefined, t59726, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59725, uint32_t(3)); }), c2_32456, PX_32457, a2_32462, PY_32458, b_32463, K2_32454); });
(void)f3659(36.3, 0.0, Value(36.3), 0.22, ({ const Value t59728[] = {K2_32454, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t59729[] = {K2_32454}; call(G.soft5_3756, undefined, t59729, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59728, uint32_t(3)); }), c2_32456, PX_32457, a2_32462, PY_32458, b_32463, K2_32454);
double m3_32465 = (num(f3_32459) / num(add(Value(36.4), dz_32460))); double calm2_32466 = (1.0 - (0.8 * num(({ const Value t59730[] = {get(K2_32454, NM(645), SITE(37222))}; call(G.clamp4_264, undefined, t59730, uint32_t(1)); }))));
(void)({ const Value t59731 = c2_32456; invoke(t59731, NM(119), SITE(37223), nullptr, uint32_t(0)); });
for (Walk t59732(listed({Value(0.8), Value(1.25)})); t59732.next();) { Value h4_32474 = t59732.now();
{
(void)({ const Value t59733 = c2_32456; ({ const Value t59734[] = {({ const Value t59735[] = {Value(a2_32462), Value(36.4)}; call(PX_32457, undefined, t59735, uint32_t(2)); }), ({ const Value t59736[] = {add(f3658(a2_32462, K2_32454), h4_32474), Value(36.4)}; call(PY_32458, undefined, t59736, uint32_t(2)); })}; invoke(t59733, NM(326), SITE(37224), t59734, uint32_t(2)); }); });
(void)({ const Value t59737 = c2_32456; ({ const Value t59738[] = {({ const Value t59739[] = {Value(b_32463), Value(36.4)}; call(PX_32457, undefined, t59739, uint32_t(2)); }), ({ const Value t59740[] = {add(f3658(b_32463, K2_32454), h4_32474), Value(36.4)}; call(PY_32458, undefined, t59740, uint32_t(2)); })}; invoke(t59737, NM(276), SITE(37225), t59738, uint32_t(2)); }); });
}
}
{ double X_32475 = (std::ceil((a2_32462 / 2.4)) * 2.4);
for (; (X_32475 < b_32463); (void)(X_32475 = (X_32475 + 2.4))) {
{
(void)({ const Value t59742 = c2_32456; ({ const Value t59743[] = {({ const Value t59744[] = {Value(X_32475), Value(36.4)}; call(PX_32457, undefined, t59744, uint32_t(2)); }), ({ const Value t59745[] = {add(f3658(X_32475, K2_32454), Value(0.2)), Value(36.4)}; call(PY_32458, undefined, t59745, uint32_t(2)); })}; invoke(t59742, NM(326), SITE(37226), t59743, uint32_t(2)); }); });
(void)({ const Value t59746 = c2_32456; ({ const Value t59747[] = {({ const Value t59748[] = {Value(X_32475), Value(36.4)}; call(PX_32457, undefined, t59748, uint32_t(2)); }), ({ const Value t59749[] = {add(f3658(X_32475, K2_32454), Value(1.25)), Value(36.4)}; call(PY_32458, undefined, t59749, uint32_t(2)); })}; invoke(t59746, NM(276), SITE(37227), t59747, uint32_t(2)); }); });
}
} }
(void)({ const Value t59752 = ({ const Value t59750[] = {K2_32454, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t59751[] = {K2_32454}; call(G.soft5_3756, undefined, t59751, uint32_t(1)); })))), null, Value((0.8 * calm2_32466))}; call(G.lit5_3757, undefined, t59750, uint32_t(5)); }); set(c2_32456, NM(289), t59752, SITE(37228)); t59752; });
(void)({ const double t59753 = Jmax(1.0, (0.05 * m3_32465)); set(c2_32456, NM(290), Value(t59753), SITE(37229)); t59753; });
(void)({ const Value t59754 = c2_32456; invoke(t59754, NM(291), SITE(37230), nullptr, uint32_t(0)); });
return undefined;
}
// function 121378
Value w3743(const Call& c) { (void)c;   const double h4_33075 = num(c.fn->held_()[0]);  Value __33076 = c[0]; Value e_33077 = c[1]; 
return listed({listed({Value((0.8 + (num(e_33077) * 0.12))), Value(((h4_33075 * num(add(e_33077, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_33077) * 0.12))), Value(((h4_33075 * num(add(e_33077, Value(1.0)))) / 9.0))})});
}
// pencil_ 123101
Value f3825(Value K2_33778, Value P15_33779, Value a2_33780, Value w_33781, Value s2_33782, Value X_33783, Value o_33784) { Globals& G = *now_; if (missing(o_33784)) o_33784 = Value(object()); 
const Value t62591 = K2_33778; needObject(t62591); Value L5_33785 = get(t62591, NM(207), SITE(38920)); Value f3_33786 = ({ const Value t62592[] = {K2_33778}; call(G.near6_3171, undefined, t62592, uint32_t(1)); }); Value neon_33788 = ({ const Value t62593 = get(o_33784, NM(821), SITE(38921)); !t62593.none() ? t62593 : Value(1.0); }); Value fl_33789 = ({ const Value t62594 = get(o_33784, NM(577), SITE(38922)); truthy(t62594) ? t62594 : Value((5.0 + double(i32((num(f3826(1.0, s2_33782)) * 6.0)) | i32(0.0)))); }); double h4_33790 = 3.25; double g_33791 = 3.7; double top3_33792 = (g_33791 + (num(fl_33789) * h4_33790)); Value ti_33793 = ({ Value t62595 = G.TILE4_3981; element(t62595, double(i32((num(f3826(2.0, s2_33782)) * 8.0)) | i32(0.0))); }); Value wall6_33794 = ({ const Value t62596[] = {ti_33793}; call(f3_33786, undefined, t62596, uint32_t(1)); }); Value kind3_33795 = f3826(3.0, s2_33782); Value on14_33796 = ({ const Value t62597[] = {K2_33778}; call(G.signOn_3960, undefined, t62597, uint32_t(1)); }); bool big4_33797 = less(get(P15_33779, NM(302), SITE(38923)), Value(5.0), 1); Value Z7_33798 = ({ const Value t62598 = get(o_33784, NM(867), SITE(38924)); truthy(t62598) ? t62598 : Value(G.FZ_3957); });
(void)({ const Value t62599[] = {K2_33778, P15_33779, X_33783, a2_33780, w_33781, Value(top3_33792), Z7_33798, Value(11.0), ({ const Value t62600[] = {({ const Value t62601 = ti_33793; ({ const Value t62602[] = {Value(function(w3827, "", 1, {}, 2))}; invoke(t62601, NM(16), SITE(38925), t62602, uint32_t(1)); }); })}; call(f3_33786, undefined, t62600, uint32_t(1)); })}; call(G.flank2_3965, undefined, t62599, uint32_t(9)); });
(void)({ const Value t62603 = P15_33779; ({ const Value t62604[] = {a2_33780, Value(0.0), w_33781, Value(top3_33792), wall6_33794}; invoke(t62603, NM(476), SITE(38926), t62604, uint32_t(5)); }); });
bool left_33799 = less(f3826(4.0, s2_33782), Value(0.5), 0); double SW_33800 = (truthy(neon_33788) ? (1.15 + (0.35 * num(f3826(5.0, s2_33782)))) : 0.0); Value wa_33801 = add(a2_33780, Value((left_33799 ? (SW_33800 + 0.15) : 0.3))); double ww_33802 = ((num(w_33781) - SW_33800) - 0.5);
if (less(kind3_33795, Value(0.38), 0)) {
(void)({ const Value t62605[] = {K2_33778, P15_33779, wa_33801, Value(g_33791), Value(ww_33802), Value((num(fl_33789) * h4_33790)), Value(Jmax(2.0, double(i32((ww_33802 / 1.7)) | i32(0.0)))), fl_33789, s2_33782, made(SHAPE(615), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_3911, undefined, t62605, uint32_t(10)); });
} else {
if (less(kind3_33795, Value(0.7), 0)) {
{
(void)({ const Value t62606[] = {K2_33778, P15_33779, wa_33801, Value(g_33791), Value(ww_33802), Value((num(fl_33789) * h4_33790)), Value(Jmax(2.0, double(i32((ww_33802 / 1.4)) | i32(0.0)))), fl_33789, s2_33782, made(SHAPE(615), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_3911, undefined, t62606, uint32_t(10)); });
{ double e_33806 = 0.0;
for (; less(Value(e_33806), fl_33789, 0); (e_33806 = (e_33806 + 1.0))) {
if (({ Value t62609 = ({ const Value t62608[] = {s2_33782, Value(e_33806), Value(40.0)}; call(G.hash_268, undefined, t62608, uint32_t(3)); }); less(t62609, Value((0.3 + (0.6 * num(neon_33788)))), 0); })) {
{
Value q2_33807 = ({ Value t62611 = G.BAND_3891; element(t62611, double(i32((num(({ const Value t62610[] = {s2_33782, Value(e_33806), Value(41.0)}; call(G.hash_268, undefined, t62610, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t62612[] = {K2_33778, P15_33779, wa_33801, Value(((g_33791 + (e_33806 * h4_33790)) + 2.12)), Value(ww_33802), Value(0.92), ({ const Value t62613[] = {get(G.WORD_3901, NM(175), SITE(38927)), ({ const Value t62614[] = {s2_33782, Value(e_33806), Value(42.0)}; call(G.hash_268, undefined, t62614, uint32_t(3)); })}; call(G.pickOf3_3959, undefined, t62613, uint32_t(2)); }), q2_33807, made(SHAPE(616), {Value((num(on14_33796) * (0.6 + (0.4 * num(({ const Value t62615[] = {s2_33782, Value(e_33806), Value(43.0)}; call(G.hash_268, undefined, t62615, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate5_3910, undefined, t62612, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_33795, Value(0.86), 0)) {
{
(void)({ const Value t62616 = P15_33779; ({ const Value t62617[] = {wa_33801, Value(g_33791), Value(ww_33802), Value(((num(fl_33789) * h4_33790) - 0.4)), ({ const Value t62618 = K2_33778; ({ const Value t62619[] = {({ const Value t62620 = K2_33778; ({ const Value t62621[] = {({ const Value t62622 = K2_33778; ({ const Value t62623[] = {({ const Value t62624 = L5_33785; ({ const Value t62625[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t62624, NM(193), SITE(38928), t62625, uint32_t(1)); }); }), get(L5_33785, NM(579), SITE(38929)), Value(0.34)}; invoke(t62622, NM(556), SITE(38930), t62623, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t62626[] = {K2_33778}; call(G.eve3_3904, undefined, t62626, uint32_t(1)); }))))}; invoke(t62620, NM(556), SITE(38931), t62621, uint32_t(3)); }); })}; invoke(t62618, NM(555), SITE(38932), t62619, uint32_t(1)); }); })}; invoke(t62616, NM(476), SITE(38933), t62617, uint32_t(5)); }); });
(void)({ const Value t62627[] = {K2_33778, P15_33779, wa_33801, Value(g_33791), Value(ww_33802), Value((num(fl_33789) * h4_33790)), Value(Jmax(3.0, double(i32((ww_33802 / 1.2)) | i32(0.0)))), fl_33789, s2_33782, made(SHAPE(617), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_3911, undefined, t62627, uint32_t(10)); });
}
} else {
{
(void)({ const Value t62628[] = {K2_33778, P15_33779, wa_33801, Value(g_33791), Value((ww_33802 * 0.55)), Value((num(fl_33789) * h4_33790)), Value(2.0), fl_33789, s2_33782, made(SHAPE(618), {Value(0.6), Value(0.46)})}; call(G.panes4_3911, undefined, t62628, uint32_t(10)); });
Value l_33808 = Value(array());
{ double e_33809 = 0.0;
for (; less(Value(e_33809), fl_33789, 0); (e_33809 = (e_33809 + 1.0))) {
{
Value x02_33810 = add(wa_33801, Value((ww_33802 * 0.62))); Value x12_33811 = add(wa_33801, Value(ww_33802)); double y_33812 = (g_33791 + (e_33809 * h4_33790));
(void)({ const Value t62630 = l_33808; ({ const Value t62631[] = {listed({listed({(truthy(double(i32(e_33809) & i32(1.0))) ? x12_33811 : x02_33810), Value(y_33812)}), listed({(truthy(double(i32(e_33809) & i32(1.0))) ? x02_33810 : x12_33811), Value((y_33812 + h4_33790))})}), listed({listed({x02_33810, Value(y_33812)}), listed({x12_33811, Value(y_33812)})})}; invoke(t62630, NM(2), SITE(38934), t62631, uint32_t(2)); }); });
}
} }
(void)({ const Value t62632 = P15_33779; ({ const Value t62633[] = {l_33808, ({ const Value t62634[] = {({ const Value t62635 = ti_33793; ({ const Value t62636[] = {Value(function(w3828, "", 1, {}, 2))}; invoke(t62635, NM(16), SITE(38935), t62636, uint32_t(1)); }); })}; call(f3_33786, undefined, t62634, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_33779, NM(302), SITE(38936))))))}; invoke(t62632, NM(210), SITE(38937), t62633, uint32_t(3)); }); });
}
}
}
}
if ((big4_33797 && less(f3826(6.0, s2_33782), Value(0.6), 0))) {
{
Value l_33814 = Value(array());
{ double e_33815 = 1.0;
for (; less(Value(e_33815), fl_33789, 0); (e_33815 = (e_33815 + 1.0))) {
if (less(({ const Value t62638[] = {s2_33782, Value(e_33815), Value(50.0)}; call(G.hash_268, undefined, t62638, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t62639 = l_33814; ({ const Value t62640[] = {listed({add(wa_33801, Value((ww_33802 * 0.86))), Value(((g_33791 + (e_33815 * h4_33790)) + 0.12))})}; invoke(t62639, NM(2), SITE(38938), t62640, uint32_t(1)); }); });
}
} }
for (Walk t62641(l_33814); t62641.next();) { const Value t62642 = listOf(t62641.now()); Value x_33816 = element(t62642, 0.0); Value y_33817 = element(t62642, 1.0);
(void)({ const Value t62643 = P15_33779; ({ const Value t62644[] = {x_33816, y_33817, Value(0.8), Value(0.56), ({ const Value t62645[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_33786, undefined, t62645, uint32_t(1)); }), Value(false)}; invoke(t62643, NM(476), SITE(38939), t62644, uint32_t(6)); }); });
}
}
}
if (less(Z7_33798, Value(60.0), 0)) {
(void)({ Value t62646 = add(a2_33780, Value(0.1)); f3816(K2_33778, P15_33779, t62646, (num(w_33781) - 0.2), g_33791, s2_33782, X_33783, undefined); });
}
(void)({ const Value t62647 = P15_33779; ({ const Value t62648[] = {Value((num(a2_33780) - 0.05)), Value((top3_33792 - 0.12)), add(w_33781, Value(0.1)), Value(0.5), ({ const Value t62649[] = {({ const Value t62650 = ti_33793; ({ const Value t62651[] = {Value(function(w3829, "", 1, {}, 2))}; invoke(t62650, NM(16), SITE(38940), t62651, uint32_t(1)); }); })}; call(f3_33786, undefined, t62649, uint32_t(1)); })}; invoke(t62647, NM(476), SITE(38941), t62648, uint32_t(5)); }); });
if (truthy(neon_33788)) {
{
double x_33819 = (left_33799 ? (num(a2_33780) - 0.1) : ((num(add(a2_33780, w_33781)) - SW_33800) + 0.1)); double n3_33820 = Jmin(num(fl_33789), (3.0 + double(i32((num(f3826(7.0, s2_33782)) * 7.0)) | i32(0.0)))); double hh_33821 = (((num(fl_33789) * h4_33790) / Jmax(n3_33820, 3.0)) * 0.97); bool whole3_33822 = less(f3826(8.0, s2_33782), Value(0.2), 0);
if (whole3_33822) {
{
Value q2_33823 = ({ Value t62652 = G.BAND_3891; element(t62652, double(i32((num(f3826(9.0, s2_33782)) * 8.0)) | i32(0.0))); });
(void)({ const Value t62653[] = {K2_33778, P15_33779, Value(x_33819), Value((g_33791 + 0.4)), Value(SW_33800), Value(((num(fl_33789) * h4_33790) * 0.8)), ({ const Value t62654[] = {get(G.WORD_3901, NM(226), SITE(38942)), f3826(10.0, s2_33782)}; call(G.pickOf3_3959, undefined, t62654, uint32_t(2)); }), q2_33823, made(SHAPE(619), {Value(true), on14_33796})}; call(G.plate5_3910, undefined, t62653, uint32_t(9)); });
}
} else {
{ Box* e_33824 = box(Value(0.0));
for (bool t62655 = false;; t62655 = true) { if (t62655) { e_33824 = box(e_33824->v); (e_33824->v = Value((num(e_33824->v) + 1.0)));
 } if (!less(e_33824->v, Value(Jmax(n3_33820, 3.0)), 0)) break;
{
if (less(({ const Value t62656[] = {s2_33782, e_33824->v, Value(60.0)}; call(G.hash_268, undefined, t62656, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_33825 = less(({ const Value t62657[] = {s2_33782, e_33824->v, Value(61.0)}; call(G.hash_268, undefined, t62657, uint32_t(3)); }), Value(0.3), 0); Value q2_33826 = ({ Value t62659 = G.BAND_3891; element(t62659, double(i32((num(({ const Value t62658[] = {s2_33782, e_33824->v, Value(62.0)}; call(G.hash_268, undefined, t62658, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_33827 = less(({ const Value t62660[] = {s2_33782, e_33824->v, Value(64.0)}; call(G.hash_268, undefined, t62660, uint32_t(3)); }), Value(0.06), 0); Value put7_33828 = Value(function(w3830, "put7", 2, {Value(x_33819), Value(g_33791), Value(reinterpret_cast<uint64_t>(e_33824), 0), Value(hh_33821), Value(SW_33800), s2_33782, Value(white2_33825), q2_33826, on14_33796, Value(tired2_33827)}, 2));
if (tired2_33827) {
(void)({ const Value t62661[] = {K2_33778, P15_33779, put7_33828}; call(G.alive_2608, undefined, t62661, uint32_t(3)); });
} else {
(void)f3830(K2_33778, P15_33779, x_33819, g_33791, e_33824, hh_33821, SW_33800, s2_33782, white2_33825, q2_33826, on14_33796, tired2_33827);
}
}
} }
}
(void)({ const Value t62662 = P15_33779; ({ const Value t62663[] = {listed({listed({listed({Value((x_33819 + (SW_33800 / 2.0))), Value((g_33791 + 0.1))}), listed({Value((x_33819 + (SW_33800 / 2.0))), Value((g_33791 + 0.3))})})}), get(K2_33778, NM(190), SITE(38943)), Value(1.0)}; invoke(t62662, NM(210), SITE(38944), t62663, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t62666 = ({ const Value t62664 = neon_33788; !truthy(t62664) ? t62664 : Value(less(Z7_33798, Value(60.0), 0)); }); !truthy(t62666) ? t62666 : Value(less(({ const Value t62665[] = {K2_33778}; call(G.eve3_3904, undefined, t62665, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t62667[] = {K2_33778, ({ Value t62668 = add(X_33783, a2_33780); add(t62668, Value((left_33799 ? 0.5 : (num(w_33781) - 0.5)))); }), ({ Value t62670 = G.BAND_3891; element(t62670, double(i32((num(({ const Value t62669[] = {s2_33782, Value(1.0), Value(62.0)}; call(G.hash_268, undefined, t62669, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine3_3996, undefined, t62667, uint32_t(4)); });
}
Value u_33803 = f3826(11.0, s2_33782);
if (less(u_33803, Value(((0.42 * num(neon_33788)) + 0.1)), 0)) {
{
Value q2_33831 = ({ Value t62671 = G.BAND_3891; element(t62671, double(i32((num(f3826(12.0, s2_33782)) * 8.0)) | i32(0.0))); }); double H7_33832 = (3.4 + (2.0 * num(f3826(13.0, s2_33782))));
(void)({ const Value t62672 = P15_33779; ({ const Value t62673[] = {({ const Value t62674 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t62675[] = {Value(function(w3831, "", 1, {a2_33780, w_33781, Value(top3_33792)}, 2))}; invoke(t62674, NM(16), SITE(38945), t62675, uint32_t(1)); }); }), ({ const Value t62676[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_33786, undefined, t62676, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P15_33779, NM(302), SITE(38946))))))}; invoke(t62672, NM(210), SITE(38947), t62673, uint32_t(3)); }); });
(void)({ const Value t62677[] = {K2_33778, P15_33779, add(a2_33780, Value(0.2)), Value((top3_33792 + 1.2)), Value((num(w_33781) - 0.4)), Value(H7_33832), ({ const Value t62678[] = {({ Arr* t62679 = array(6); spread(t62679, get(G.WORD_3901, NM(1762), SITE(38948))); t62679->push(TX(2399)); t62679->push(TX(2400)); t62679->push(TX(2428)); t62679->push(TX(2429)); t62679->push(TX(2430)); Value{t62679}; }), f3826(14.0, s2_33782)}; call(G.pickOf3_3959, undefined, t62678, uint32_t(2)); }), (less(f3826(15.0, s2_33782), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_33831), made(SHAPE(613), {on14_33796, (less(f3826(15.0, s2_33782), Value(0.4), 0) ? q2_33831 : null)})}; call(G.plate5_3910, undefined, t62677, uint32_t(9)); });
if ((less(({ const Value t62680[] = {K2_33778}; call(G.eve3_3904, undefined, t62680, uint32_t(1)); }), Value(0.1), 1) && less(f3826(16.0, s2_33782), Value(0.5), 0))) {
(void)({ const Value t62681[] = {K2_33778, P15_33779, listed({listed({listed({add(a2_33780, Value(0.2)), Value((top3_33792 + 1.2))}), listed({Value((num(add(a2_33780, w_33781)) - 0.2)), Value((top3_33792 + 1.2))}), listed({Value((num(add(a2_33780, w_33781)) - 0.2)), Value(((top3_33792 + 1.2) + H7_33832))}), listed({add(a2_33780, Value(0.2)), Value(((top3_33792 + 1.2) + H7_33832))}), listed({add(a2_33780, Value(0.2)), Value((top3_33792 + 1.2))})})}), ({ Value t62682 = G.BAND_3891; element(t62682, double(i32((num(f3826(17.0, s2_33782)) * 8.0)) | i32(0.0))); }), Value(1.3), on14_33796}; call(G.tube6_3176, undefined, t62681, uint32_t(6)); });
}
}
} else {
if (less(u_33803, Value(0.8), 0)) {
{
(void)({ const Value t62683 = P15_33779; ({ const Value t62684[] = {add(a2_33780, Value((num(w_33781) * 0.2))), Value((top3_33792 + 0.3)), Value((num(w_33781) * 0.34)), Value(2.4), ({ const Value t62685[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_33786, undefined, t62685, uint32_t(1)); })}; invoke(t62683, NM(476), SITE(38949), t62684, uint32_t(5)); }); });
(void)({ const Value t62686 = P15_33779; ({ const Value t62687[] = {add(a2_33780, Value((num(w_33781) * 0.62))), Value((top3_33792 + 0.3)), Value((num(w_33781) * 0.24)), Value(1.1), ({ const Value t62688[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_33786, undefined, t62688, uint32_t(1)); })}; invoke(t62686, NM(476), SITE(38950), t62687, uint32_t(5)); }); });
if (big4_33797) {
(void)({ const Value t62689 = P15_33779; ({ const Value t62690[] = {listed({listed({listed({add(a2_33780, Value((num(w_33781) * 0.37))), Value((top3_33792 + 2.7))}), listed({add(a2_33780, Value((num(w_33781) * 0.37))), Value((top3_33792 + 6.0))})})}), ({ const Value t62691[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_33786, undefined, t62691, uint32_t(1)); }), Value(1.0)}; invoke(t62689, NM(210), SITE(38951), t62690, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3825(const Call& c) { (void)c;  return Value(f3825(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 123165
Value w3835(const Call& c) { (void)c;     Value v_33854 = c[0]; 
return Value((num(v_33854) * 0.9));
}
// kombinat 124717
Value f3974(Value K2_34869, Value i_34870, Value T6_34871) { Globals& G = *now_; 
Value P15_34872 = ({ const Value t65636[] = {K2_34869, T6_34871}; call(G.at10_4012, undefined, t65636, uint32_t(2)); }); Value q2_34873 = get(T6_34871, NM(559), SITE(40336)); const Value t65637 = K2_34869; needObject(t65637); Value L5_34874 = get(t65637, NM(207), SITE(40337)); double n3_34875 = 9.0; Value st6_34876 = ({ const Value t65638 = T6_34871; ({ const Value t65639[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t65638, NM(559), SITE(40338), t65639, uint32_t(1)); }); });
(void)({ const Value t65640[] = {K2_34869, P15_34872, Value(190.0), T6_34871}; call(G.quay3_4025, undefined, t65640, uint32_t(4)); });
{ double e_34879 = 0.0;
for (; (e_34879 < 7.0); (e_34879 = (e_34879 + 1.0))) {
{
double a2_34880 = ({ double t65644 = ((-150.0) + (e_34879 * 22.0)); (t65644 + (6.0 * num(({ const Value t65642 = T6_34871; ({ const Value t65643[] = {Value(e_34879)}; invoke(t65642, NM(61), SITE(40339), t65643, uint32_t(1)); }); })))); });
(void)({ const Value t65645 = P15_34872; ({ const Value t65646[] = {Value(a2_34880), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t65647 = T6_34871; ({ const Value t65648[] = {Value((20.0 + e_34879))}; invoke(t65647, NM(61), SITE(40340), t65648, uint32_t(1)); }); }))))), ({ const Value t65649[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_34873, undefined, t65649, uint32_t(1)); })}; invoke(t65645, NM(476), SITE(40341), t65646, uint32_t(5)); }); });
}
} }
{ double e_34881 = 0.0;
for (; (e_34881 < 6.0); (e_34881 = (e_34881 + 1.0))) {
{
double a2_34882 = (14.0 + (e_34881 * 21.0)); double h4_34883 = (34.0 + (40.0 * num(({ const Value t65651 = T6_34871; ({ const Value t65652[] = {Value((40.0 + e_34881))}; invoke(t65651, NM(61), SITE(40342), t65652, uint32_t(1)); }); }))));
(void)({ const Value t65653 = P15_34872; ({ const Value t65654[] = {Value(a2_34882), Value(0.0), Value(5.0), Value(h4_34883), st6_34876}; invoke(t65653, NM(476), SITE(40343), t65654, uint32_t(5)); }); });
(void)({ const Value t65655 = P15_34872; ({ const Value t65656[] = {({ const Value t65657 = global(NM(122), SITE(40344)); ({ const Value t65658[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3975, "", 2, {Value(a2_34882), Value(h4_34883)}, 2))}; invoke(t65657, NM(123), SITE(40345), t65658, uint32_t(2)); }); }), st6_34876, Value(1.0)}; invoke(t65655, NM(210), SITE(40346), t65656, uint32_t(3)); }); });
}
} }
Value l_34877 = Value(array());
{ double e_34886 = 0.0;
for (; (e_34886 < 14.0); (e_34886 = (e_34886 + 1.0))) {
(void)({ const Value t65660 = l_34877; ({ const Value t65661[] = {listed({listed({Value((10.0 + (e_34886 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_34886 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_34886 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t65662 = T6_34871; ({ const Value t65663[] = {Value((60.0 + e_34886))}; invoke(t65662, NM(61), SITE(40347), t65663, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_34886 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t65664 = T6_34871; ({ const Value t65665[] = {Value((60.0 + e_34886))}; invoke(t65664, NM(61), SITE(40348), t65665, uint32_t(1)); }); })))))})})}; invoke(t65660, NM(2), SITE(40349), t65661, uint32_t(2)); }); });
} }
(void)({ const Value t65666 = P15_34872; ({ const Value t65667[] = {l_34877, st6_34876, Value(1.1)}; invoke(t65666, NM(210), SITE(40350), t65667, uint32_t(3)); }); });
for (Walk t65668(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t65668.next();) { const Value t65669 = listOf(t65668.now()); Value a2_34887 = element(t65669, 0.0); Value h4_34888 = element(t65669, 1.0); Value red_34889 = element(t65669, 2.0);
{
(void)({ const Value t65670 = P15_34872; ({ const Value t65671[] = {listed({listed({Value((num(a2_34887) - 3.4)), Value(0.0)}), listed({Value((num(a2_34887) - 2.0)), h4_34888}), listed({add(a2_34887, Value(2.0)), h4_34888}), listed({add(a2_34887, Value(3.4)), Value(0.0)})}), ({ const Value t65672[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_34873, undefined, t65672, uint32_t(1)); })}; invoke(t65670, NM(562), SITE(40351), t65671, uint32_t(2)); }); });
if (truthy(red_34889)) {
{ double e_34890 = 0.0;
for (; (e_34890 < 4.0); (e_34890 = (e_34890 + 1.0))) {
(void)({ const Value t65674 = P15_34872; ({ const Value t65675[] = {Value(({ double t65676 = (num(a2_34887) - 2.8); (t65676 + (0.16 * e_34890)); })), Value((num(h4_34888) * (0.32 + (e_34890 * 0.19)))), Value((5.4 - (0.3 * e_34890))), Value((num(h4_34888) * 0.09)), ({ const Value t65677[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_34873, undefined, t65677, uint32_t(1)); }), Value(false)}; invoke(t65674, NM(476), SITE(40352), t65675, uint32_t(6)); }); });
} }
}
(void)({ const Value t65678[] = {K2_34869, P15_34872, a2_34887, h4_34888, Value(5.0), Value(60.0), Value(0.8), a2_34887}; call(G.steam_3953, undefined, t65678, uint32_t(8)); });
if ((less(({ const Value t65679[] = {K2_34869}; call(G.eve3_3904, undefined, t65679, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K2_34869, NM(502), SITE(40353))) * 2.2)), a2_34887))) > 0.0))) {
(void)({ const Value t65680 = T6_34871; ({ const Value t65681[] = {({ const Value t65682 = P15_34872; ({ const Value t65683[] = {a2_34887}; invoke(t65682, NM(477), SITE(40354), t65683, uint32_t(1)); }); }), ({ const Value t65684 = P15_34872; ({ const Value t65685[] = {h4_34888}; invoke(t65684, NM(560), SITE(40355), t65685, uint32_t(1)); }); }), Value(2.0), G.RED17_3888}; invoke(t65680, NM(66), SITE(40356), t65681, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t65686[] = {K2_34869}; call(G.eve3_3904, undefined, t65686, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_34891 = Value(array());
{ double e_34892 = 0.0;
for (; (e_34892 < 90.0); (e_34892 = (e_34892 + 1.0))) {
(void)({ const Value t65688 = pts3_34891; ({ const Value t65689[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t65690 = T6_34871; ({ const Value t65691[] = {Value((100.0 + e_34892))}; invoke(t65690, NM(61), SITE(40357), t65691, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t65692 = T6_34871; ({ const Value t65693[] = {Value((200.0 + e_34892))}; invoke(t65692, NM(61), SITE(40358), t65693, uint32_t(1)); }); })), 2.4))))})}; invoke(t65688, NM(2), SITE(40359), t65689, uint32_t(1)); }); });
} }
(void)({ const Value t65694[] = {K2_34869, P15_34872, pts3_34891, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t65695[] = {K2_34869}; call(G.eve3_3904, undefined, t65695, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_3234, undefined, t65694, uint32_t(6)); });
}
}
double fl_34878 = (6.0 + (2.0 * num(({ const Value t65696[] = {Value(3.0), Value(9.0), Value((num(get(K2_34869, NM(502), SITE(40360))) * 3.0))}; call(G.noise_269, undefined, t65696, uint32_t(3)); }))));
(void)({ const Value t65697 = P15_34872; ({ const Value t65698[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_34878 * 0.6))), Value((-60.0)), Value((58.0 + fl_34878))}), listed({Value((-57.6)), Value((58.0 + (fl_34878 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t65699 = K2_34869; ({ const Value t65700[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t65699, NM(555), SITE(40361), t65700, uint32_t(2)); }); })}; invoke(t65697, NM(747), SITE(40362), t65698, uint32_t(2)); }); });
(void)({ const Value t65701 = P15_34872; ({ const Value t65702[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st6_34876, Value(1.4)}; invoke(t65701, NM(210), SITE(40363), t65702, uint32_t(3)); }); });
if (less(({ const Value t65703[] = {K2_34869}; call(G.eve3_3904, undefined, t65703, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t65704[] = {K2_34869, ({ const Value t65705 = P15_34872; ({ const Value t65706[] = {Value((-60.0))}; invoke(t65705, NM(477), SITE(40364), t65706, uint32_t(1)); }); }), ({ const Value t65707 = P15_34872; ({ const Value t65708[] = {Value(62.0)}; invoke(t65707, NM(560), SITE(40365), t65708, uint32_t(1)); }); }), Value((30.0 * num(get(P15_34872, NM(302), SITE(40366))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t65709[] = {K2_34869}; call(G.eve3_3904, undefined, t65709, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t65704, uint32_t(6)); });
}
return undefined;
}
Value w3974(const Call& c) { (void)c;  return Value(f3974(c[0], c[1], c[2])); }
// function 124775
Value w3980(const Call& c) { (void)c;   const Value a2_34915 = c.fn->held_()[0];  Value e_34918 = c[0]; 
return listed({listed({Value((num(a2_34915) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_34918)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_34915) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_34918)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// r4 124791
Value f3983(double n3_34935, double s2_34927) { Globals& G = *now_; 
return ({ const Value t65850[] = {Value(s2_34927), Value(n3_34935), Value(83.0)}; call(G.hash_268, undefined, t65850, uint32_t(3)); });
}
// f3 124791
Value f3984(Value q2_34936, Value K2_34922, Value o_34926) { 
return ({ const Value t65851 = K2_34922; ({ const Value t65852[] = {({ const Value t65853 = K2_34922; ({ const Value t65854[] = {({ const Value t65855 = K2_34922; ({ const Value t65856[] = {get(o_34926, NM(493), SITE(40443)), ({ const Value t65857 = get(K2_34922, NM(207), SITE(40444)); ({ const Value t65858[] = {q2_34936}; invoke(t65857, NM(193), SITE(40445), t65858, uint32_t(1)); }); })}; invoke(t65855, NM(372), SITE(40446), t65856, uint32_t(2)); }); }), get(get(K2_34922, NM(207), SITE(40447)), NM(104), SITE(40448)), Value((0.16 + (0.3 * (1.0 - num(get(get(K2_34922, NM(207), SITE(40449)), NM(576), SITE(40450)))))))}; invoke(t65853, NM(556), SITE(40451), t65854, uint32_t(3)); }); })}; invoke(t65851, NM(555), SITE(40452), t65852, uint32_t(1)); }); });
}
// function 125840
Value w3998(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_35027 = c.fn->held_()[0]; const Value b_35028 = c.fn->held_()[1]; const Value world_35020 = c.fn->held_()[2];  Value X_35029 = c[0]; 
return ({ const bool t66070 = (less(X_35029, a2_35027, 1) && less(X_35029, b_35028, 0)); !t66070 ? Value(t66070) : ({ const Value t66069[] = {world_35020, X_35029}; call(G.noiseAt_1811, undefined, t66069, uint32_t(2)); }); });
}
// ground8 129452
Value f4092(Value t_35849, Value sc_35801, Value X_35831, Value z_35830, Value side8_35827) { 
Value c2_35850 = get(({ const Value t67364 = sc_35801; ({ const Value t67365[] = {X_35831, z_35830, get(t_35849, NM(140), SITE(41300)), side8_35827}; invoke(t67364, NM(1787), SITE(41301), t67365, uint32_t(4)); }); }), NM(186), SITE(41302));
return ({ const Value t67366 = sc_35801; ({ const Value t67367[] = {listed({Value((num(element(c2_35850, 0.0)) * 0.96)), Value((num(element(c2_35850, 1.0)) * 0.96)), Value((num(element(c2_35850, 2.0)) * 0.96))})}; invoke(t67366, NM(584), SITE(41303), t67367, uint32_t(1)); }); });
}
// function 129654
Value w4119(const Call& c) { (void)c;     Value e_36032 = c[0]; 
return get(get(e_36032, NM(1195), SITE(41626)), NM(1405), SITE(41627));
}
// function 129754
Value w4145(const Call& c) { (void)c;   const Value wall6_36117 = c.fn->held_()[0];  Value e_36121 = c[0]; 
return Value(Jmax(Jmax(0.004, num(wall6_36117)), num(get(get(e_36121, NM(1195), SITE(41840)), NM(61), SITE(41841)))));
}
// function 129798
Value w4158(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36082 = c.fn->held_()[0];  Value e_36157 = c[0]; 
return ({ const Value t68032[] = {sc_36082, get(e_36157, NM(1195), SITE(41897))}; call(G.A__4208, undefined, t68032, uint32_t(2)); });
}
// function 129798
Value w4159(const Call& c) { (void)c;   const Value o_36087 = c.fn->held_()[0];  Value e_36158 = c[0]; 
return listed({({ Value t68035 = ({ const Value t68033 = o_36087; ({ const Value t68034[] = {e_36158}; invoke(t68033, NM(7), SITE(41898), t68034, uint32_t(1)); }); }); add(t68035, Value((0.35 * num(get(e_36158, NM(493), SITE(41899)))))); }), get(e_36158, NM(140), SITE(41900))});
}
// ro 131368
Value f4352(Value p_37646) { 
return add(get(p_37646, NM(1788), SITE(43524)), Value(1.15));
}
Value w4352(const Call& c) { (void)c;  return Value(f4352(c[0])); }
// function 134738
Value w4484(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38433 = c.fn->held_()[0]; const Value R6_38434 = c.fn->held_()[1]; const Value out10_38432 = c.fn->held_()[2];  Value i_38670 = c[0]; Value X_38671 = c[1]; Value h4_38672 = c[2]; 
for (Walk t71968(listed({listed({L5_38433, Value(0.0)}), listed({R6_38434, Value(1.0)})})); t71968.next();) { const Value t71969 = listOf(t71968.now()); Value e_38673 = element(t71969, 0.0); Value j_38674 = element(t71969, 1.0);
if (less(({ const Value t71970[] = {j_38674}; call(h4_38672, undefined, t71970, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_38675 = ({ double t71972 = (0.5 + (1.5 * num(({ const Value t71971[] = {j_38674, Value(1.0)}; call(h4_38672, undefined, t71971, uint32_t(2)); })))); (t71972 * (less(e_38673, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_38676 = (5.0 + (9.0 * num(({ const Value t71973[] = {j_38674, Value(2.0)}; call(h4_38672, undefined, t71973, uint32_t(2)); }))));
for (Walk t71974(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t71974.next();) { const Value t71975 = listOf(t71974.now()); Value k_38677 = element(t71975, 0.0); Value q3_38678 = element(t71975, 1.0);
(void)({ const Value t71976 = out10_38432; ({ const Value t71977[] = {made(SHAPE(682), {listed({listed({X_38671, e_38673}), listed({add(X_38671, Value((l_38676 * num(k_38677)))), e_38673}), listed({add(X_38671, Value(((l_38676 * num(k_38677)) * 0.7))), add(e_38673, Value(((w_38675 * num(k_38677)) * 0.8)))}), listed({add(X_38671, Value(((l_38676 * num(k_38677)) * 0.35))), add(e_38673, Value((w_38675 * num(k_38677))))})}), ({ const Value t71978[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_38678))))}; call(G.dim10_4378, undefined, t71978, uint32_t(2)); })})}; invoke(t71976, NM(2), SITE(44166), t71977, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t71979[] = {Value(5.0)}; call(h4_38672, undefined, t71979, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t71982 = ((-5.0) + (6.0 * num(({ const Value t71980[] = {Value(6.0)}; call(h4_38672, undefined, t71980, uint32_t(1)); })))); double t71983 = (3.0 + (3.0 * num(({ const Value t71981[] = {Value(7.0)}; call(h4_38672, undefined, t71981, uint32_t(1)); })))); f4447(X_38671, Value(t71982), t71983, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_38432); });
}
return undefined;
}
// pt 135337
Value f4553(double x_39270, double z_39271, double y_39272, Value a2_39199, Value s2_39266, double o_39267, Value g_39268) { 
return ({ const Value t72822[] = {add(s2_39266, Value(x_39270)), Value((o_39267 + z_39271)), add(g_39268, Value(y_39272))}; call(a2_39199, undefined, t72822, uint32_t(3)); });
}
// function 137225
Value w4578(const Call& c) { (void)c;     Value s2_39483 = c[0]; 
return get(s2_39483, NM(176), SITE(45158));
}
// function 137612
Value w4617(const Call& c) { (void)c;     Value q2_39643 = c[0]; 
return element(q2_39643, 0.0);
}
// function 137685
Value w4646(const Call& c) { (void)c;   const Value p_39767 = c.fn->held_()[0]; const Value q2_39768 = c.fn->held_()[1];  Value y2_39793 = c[0]; 
return listed({y2_39793, Value(f4645(y2_39793, p_39767, q2_39768))});
}
// P15 139106
Value f4794(Value l_40700, Value c2_40701, double e_40702, Value K2_40696, Value X_40697, Value d_40698) { if (missing(e_40702)) e_40702 = 0.0; 
{ double i_40703 = 1.0;
for (; ({ double t75481 = (i_40703 + 1.0); less(Value(t75481), lengthOf(l_40700, SITE(46951)), 0); }); (void)(i_40703 = (i_40703 + 2.0))) {
{
Value q2_40704 = ({ const Value t75482 = element(l_40700, (i_40703 + 2.0)); truthy(t75482) ? t75482 : element(l_40700, (i_40703 + 1.0)); });
(void)({ const Value t75483 = K2_40696; ({ const Value t75484[] = {({ const Value t75485 = listed({element(l_40700, 0.0), element(l_40700, i_40703), element(l_40700, (i_40703 + 1.0)), q2_40704}); ({ const Value t75486[] = {Value(function(w4795, "", 1, {X_40697, d_40698, Value(e_40702)}, 2))}; invoke(t75485, NM(16), SITE(46952), t75486, uint32_t(1)); }); }), c2_40701}; invoke(t75483, NM(169), SITE(46953), t75484, uint32_t(2)); }); });
}
} }
return undefined;
}
// on14 139861
Value f4867(Value e_41163, double i_41164, Value c2_41165, Value A3_41146, double X_41151) { 
Value p_41166 = f4866(e_41163, i_41164, A3_41146, X_41151);
(void)({ const Value t76405 = A3_41146; ({ const Value t76406[] = {p_41166, Value(0.38), c2_41165, Value(0.95)}; invoke(t76405, NM(1044), SITE(47459), t76406, uint32_t(4)); }); });
(void)({ const Value t76407 = A3_41146; ({ const Value t76408[] = {p_41166, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t76407, NM(1044), SITE(47460), t76408, uint32_t(4)); }); });
return undefined;
}
// lie2 140197
double f4911(Value X_41464, Value o_41465, Value sc_41347, Value cache2_41354, Value out10_41349) { 
return ({ Value t76995 = ({ const Value t76993 = sc_41347; ({ const Value t76994[] = {f4897(X_41464, cache2_41354, sc_41347, out10_41349), Value((less(o_41465, Value(0.0), 0) ? (-1.0) : 1.0)), Value(std::fabs(num(o_41465))), X_41464}; invoke(t76993, NM(1264), SITE(47860), t76994, uint32_t(4)); }); }); (num(t76995) - num(get(f4897(X_41464, cache2_41354, sc_41347, out10_41349), NM(542), SITE(47861)))); });
}
// deck3 140445
Value f4939(Value sc_41676, Value L5_41677, Value at19_41678, Value out10_41679, Value q2_41680) { Globals& G = *now_; 
Value w_41681 = get(sc_41676, NM(4), SITE(48031)); double S44_41682 = 34.0; double H7_41683 = 13.0; Value S03_41684 = get(out10_41679, NM(103), SITE(48032)); Value S110_41685 = add(S03_41684, get(out10_41679, NM(85), SITE(48033))); Value kept17_41686 = ({ const Value t77224 = sc_41676; Value t77223 = get(t77224, NM(1939), SITE(48034)); if (!truthy(t77223)) { t77223 = construct(global(NM(679), SITE(48036)), nullptr, uint32_t(0)); set(t77224, NM(1939), t77223, SITE(48035)); } t77223; });
Value runs5_41687 = ({ const Value t77225 = kept17_41686; ({ const Value t77226[] = {get(q2_41680, NM(60), SITE(48037))}; invoke(t77225, NM(75), SITE(48038), t77226, uint32_t(1)); }); });
if (!truthy(runs5_41687)) {
{
(void)(runs5_41687 = Value(array()));
Value list5_41688 = ({ const Value t77227 = w_41681; ({ const Value t77228[] = {Value((num(get(q2_41680, NM(60), SITE(48039))) - 200.0)), add(get(q2_41680, NM(129), SITE(48040)), Value(200.0))}; invoke(t77227, NM(100), SITE(48041), t77228, uint32_t(2)); }); }); Value K2_41689 = made(SHAPE(734), {w_41681, Value(function(w4940, "clearOf", 2, {list5_41688}, 2))});
Value a2_41690 = null;
{ double X_41693 = (std::floor((num(get(q2_41680, NM(60), SITE(48042))) / S44_41682)) * S44_41682);
for (; ({ double t77230 = X_41693; less(Value(t77230), add(get(q2_41680, NM(129), SITE(48043)), Value(S44_41682)), 2); }); (void)(X_41693 = (X_41693 + S44_41682))) {
{
Value on14_41694 = ({ const Value t77231[] = {K2_41689, Value((X_41693 + (S44_41682 / 2.0)))}; call(G.deckAt_3994, undefined, t77231, uint32_t(2)); });
if (truthy(({ const Value t77232 = on14_41694; !truthy(t77232) ? t77232 : Value(equal(a2_41690, null)); }))) {
(void)(a2_41690 = Value(X_41693));
}
if ((!truthy(on14_41694) && !equal(a2_41690, null))) {
{
if ((({ double t77233 = X_41693; (t77233 - num(a2_41690)); }) > 400.0)) {
(void)({ const Value t77234 = runs5_41687; ({ const Value t77235[] = {listed({a2_41690, Value(X_41693)})}; invoke(t77234, NM(2), SITE(48044), t77235, uint32_t(1)); }); });
}
(void)(a2_41690 = null);
}
}
}
} }
if (less(get(kept17_41686, NM(111), SITE(48045)), Value(20.0), 1)) {
(void)({ const Value t77236 = kept17_41686; invoke(t77236, NM(530), SITE(48046), nullptr, uint32_t(0)); });
}
(void)({ const Value t77237 = kept17_41686; ({ const Value t77238[] = {get(q2_41680, NM(60), SITE(48047)), runs5_41687}; invoke(t77237, NM(76), SITE(48048), t77238, uint32_t(2)); }); });
}
}
for (Walk t77239(runs5_41687); t77239.next();) { const Value t77240 = listOf(t77239.now()); Value a0_41695 = element(t77240, 0.0); Value b0_41696 = element(t77240, 1.0);
{
double x02_41697 = Jmax(num(a0_41695), num(S03_41684)); double x12_41698 = Jmin(num(b0_41696), num(S110_41685));
if (((x12_41698 - x02_41697) < 0.5)) {
continue;
}
Value hh_41699 = Value(function(w4941, "hh", 1, {Value(H7_41683), a0_41695, b0_41696}, 2)); Value near15_41700 = Value(function(w4942, "near15", 1, {hh_41699, Value(H7_41683), a0_41695, b0_41696}, 2)); Value far8_41701 = Value(function(w4943, "far8", 1, {}, 2)); Value low9_41702 = Value(function(w4944, "low9", 1, {hh_41699, Value(H7_41683), a0_41695, b0_41696}, 2)); Value P15_41703 = ({ const Value t77241[] = {sc_41676, out10_41679, Value(x02_41697), Value(x12_41698)}; call(G.cuts_4669, undefined, t77241, uint32_t(4)); });
{ double e_41708 = 0.0;
for (; ({ double t77243 = (e_41708 + 1.0); less(Value(t77243), lengthOf(P15_41703, SITE(48049)), 0); }); (e_41708 = (e_41708 + 1.0))) {
{
Value a2_41709 = element(P15_41703, e_41708); Value b_41710 = element(P15_41703, (e_41708 + 1.0)); Value up6_41712 = Value(function(w4946, "up6", 1, {hh_41699, Value(H7_41683), a0_41695, b0_41696}, 2));
(void)f4945(near15_41700, low9_41702, up6_41712, near15_41700, G.CEMENT2_4664, L5_41677, at19_41678, a2_41709, b_41710);
(void)({ Value t77245 = Value(function(w4947, "", 1, {near15_41700, hh_41699, Value(H7_41683), a0_41695, b0_41696}, 2)); f4945(near15_41700, up6_41712, up6_41712, t77245, ({ const Value t77244[] = {G.CEMENT2_4664, Value(1.08)}; call(G.sh2_4667, undefined, t77244, uint32_t(2)); }), L5_41677, at19_41678, a2_41709, b_41710); });
(void)({ Value t77247 = Value(function(w4948, "", 1, {near15_41700, hh_41699, Value(H7_41683), a0_41695, b0_41696}, 2)); Value t77248 = Value(function(w4949, "", 1, {near15_41700, hh_41699, Value(H7_41683), a0_41695, b0_41696}, 2)); f4945(t77247, hh_41699, up6_41712, t77248, ({ const Value t77246[] = {G.CEMENT2_4664, Value(0.7)}; call(G.sh2_4667, undefined, t77246, uint32_t(2)); }), L5_41677, at19_41678, a2_41709, b_41710); });
(void)f4945(near15_41700, hh_41699, hh_41699, far8_41701, listed({Value(96.0), Value(96.0), Value(98.0)}), L5_41677, at19_41678, a2_41709, b_41710);
(void)f4945(far8_41701, low9_41702, up6_41712, far8_41701, ({ const Value t77249[] = {G.CEMENT2_4664, Value(0.8)}; call(G.sh2_4667, undefined, t77249, uint32_t(2)); }), L5_41677, at19_41678, a2_41709, b_41710);
if (((f4944(get(a2_41709, NM(103), SITE(48050)), hh_41699, H7_41683, a0_41695, b0_41696) > 0.0) || (f4944(get(b_41710, NM(103), SITE(48051)), hh_41699, H7_41683, a0_41695, b0_41696) > 0.0))) {
(void)f4945(near15_41700, low9_41702, low9_41702, far8_41701, ({ const Value t77250[] = {G.CEMENT2_4664, Value(0.46)}; call(G.sh2_4667, undefined, t77250, uint32_t(2)); }), L5_41677, at19_41678, a2_41709, b_41710);
}
}
} }
{ double X_41722 = ((std::ceil((x02_41697 / S44_41682)) * S44_41682) + 0.0);
for (; (X_41722 < x12_41698); (void)(X_41722 = (X_41722 + S44_41682))) {
{
double h4_41723 = f4941(Value((X_41722 + (S44_41682 / 2.0))), H7_41683, a0_41695, b0_41696); Value p_41724 = ({ const Value t77252 = sc_41676; ({ const Value t77253[] = {Value(({ double t77254 = (num(S110_41685) - 0.1); Jmin(t77254, (X_41722 + (S44_41682 / 2.0))); })), out10_41679}; invoke(t77252, NM(178), SITE(48052), t77253, uint32_t(2)); }); }); double o_41725 = (f4943(p_41724) + 1.0);
if ((h4_41723 > 5.4)) {
{
(void)({ const Value t77255 = sc_41676; ({ const Value t77256[] = {L5_41677, p_41724, at19_41678, Value(o_41725), Value(1.9), Value((h4_41723 - 1.6)), Value(1.9), G.CEMENT2_4664}; invoke(t77255, NM(1097), SITE(48053), t77256, uint32_t(8)); }); });
(void)({ const Value t77257 = sc_41676; ({ const Value t77258[] = {L5_41677, p_41724, at19_41678, Value(((({ double t77259 = f4942(p_41724, hh_41699, H7_41683, a0_41695, b0_41696); (t77259 + f4943(p_41724)); }) / 2.0) + 0.2)), Value(8.0), Value(1.1), Value(1.9), G.CEMENT2_4664, Value((h4_41723 - 2.7))}; invoke(t77257, NM(1097), SITE(48054), t77258, uint32_t(9)); }); });
(void)({ const Value t77260 = sc_41676; ({ const Value t77261[] = {L5_41677, p_41724, at19_41678, Value(o_41725), Value(2.0), Value(1.5), Value(2.0), listed({Value(206.0), Value(180.0), Value(60.0)})}; invoke(t77260, NM(1097), SITE(48055), t77261, uint32_t(8)); }); });
}
}
Value n3_41726 = ({ const Value t77262 = sc_41676; ({ const Value t77263[] = {Value(X_41722), out10_41679}; invoke(t77262, NM(178), SITE(48056), t77263, uint32_t(2)); }); }); double y_41727 = f4941(Value(X_41722), H7_41683, a0_41695, b0_41696); double z_41728 = (f4942(n3_41726, hh_41699, H7_41683, a0_41695, b0_41696) - 0.15);
(void)({ const Value t77264 = sc_41676; ({ const Value t77265[] = {L5_41677, n3_41726, at19_41678, Value(z_41728), Value(0.14), Value(7.4), Value(0.14), G.GREY4_4665, Value((y_41727 + 1.0))}; invoke(t77264, NM(1097), SITE(48057), t77265, uint32_t(9)); }); });
(void)({ const Value t77266 = sc_41676; ({ const Value t77267[] = {L5_41677, n3_41726, at19_41678, Value((z_41728 + 0.7)), Value(1.5), Value(0.12), Value(0.14), G.GREY4_4665, Value((y_41727 + 8.3))}; invoke(t77266, NM(1097), SITE(48058), t77267, uint32_t(9)); }); });
(void)({ const Value t77268 = get(out10_41679, NM(197), SITE(48059)); ({ const Value t77269[] = {made(SHAPE(659), {({ const Value t77270[] = {n3_41726, Value((z_41728 + 1.3)), add(add(get(n3_41726, NM(542), SITE(48060)), Value(y_41727)), Value(8.2))}; call(at19_41678, undefined, t77270, uint32_t(3)); }), Value(3.0), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5)})}; invoke(t77268, NM(2), SITE(48061), t77269, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// at19 143870
Value f5026(Value z_42170, double d_42171, Value y02_42165, Value y12_42166, Value trim__42100, Value two11_42085, Value body__42099, Value D11_42094, Value A3_42078, Value high4_42077, Value S44_42076) { 
Value o_42173 = f5027(0.6, y02_42165, y12_42166, z_42170, d_42171, trim__42100, two11_42085, body__42099, D11_42094, A3_42078, high4_42077, S44_42076);
return f5021((({ Value t77930 = lengthOf(({ const Value t77928 = o_42173; ({ const Value t77929[] = {Value(function(w5029, "", 1, {}, 2))}; invoke(t77928, NM(70), SITE(48402), t77929, uint32_t(1)); }); }), SITE(48403)); less(t77930, Value((num(lengthOf(o_42173, SITE(48404))) * 0.3)), 1); }) ? o_42173 : f5027(0.16, y02_42165, y12_42166, z_42170, d_42171, trim__42100, two11_42085, body__42099, D11_42094, A3_42078, high4_42077, S44_42076)), 2.0);
}
// function 144564
Value w5155(const Call& c) { (void)c;     Value p_42870 = c[0]; 
return Value(std::fabs(num(element(get(p_42870, NM(124), SITE(49348)), 0.0))));
}
// function 145824
Value w5279(const Call& c) { Globals& G = *now_; (void)c;     Value e_43575 = c[0]; 
return ({ const Value t79985 = G.SPECIAL_4787; ({ const Value t79986[] = {element(e_43575, 1.0)}; invoke(t79985, NM(84), SITE(49577), t79986, uint32_t(1)); }); });
}
// moonFolk 146136
Value f5283(Value w_43580, Value a2_43581, Value b_43582, Value time_43583, Value hour_43584) { Globals& G = *now_; 
Value out10_43585 = Value(array()); Value T6_43586 = ({ const Value t79993 = get(({ const Value t79989 = w_43580; ({ const Value t79990[] = {Value((num(add(a2_43581, b_43582)) / 2.0))}; invoke(t79989, NM(480), SITE(49581), t79990, uint32_t(1)); }); }), NM(176), SITE(49582)); truthy(t79993) ? t79993 : get(({ const Value t79991 = w_43580; ({ const Value t79992[] = {b_43582}; invoke(t79991, NM(480), SITE(49583), t79992, uint32_t(1)); }); }), NM(176), SITE(49584)); }); double day17_43587 = (0.25 + ({ double t79996 = (0.75 * num(({ const Value t79994[] = {hour_43584, Value(5.5), Value(8.5)}; call(G.ease_267, undefined, t79994, uint32_t(3)); }))); (t79996 * (1.0 - num(({ const Value t79995[] = {hour_43584, Value(20.0), Value(24.0)}; call(G.ease_267, undefined, t79995, uint32_t(3)); })))); })); Value places2_43588 = ({ Arr* t79997 = array(2); spread(t79997, ({ const Value t80000 = ({ const Value t79998 = (truthy(T6_43586) ? get(T6_43586, NM(102), SITE(49585)) : Value(array())); ({ const Value t79999[] = {Value(function(w5284, "", 1, {b_43582, a2_43581}, 2))}; invoke(t79998, NM(70), SITE(49586), t79999, uint32_t(1)); }); }); ({ const Value t80001[] = {Value(function(w5285, "", 1, {w_43580}, 2))}; invoke(t80000, NM(16), SITE(49587), t80001, uint32_t(1)); }); })); spread(t79997, ({ const Value t80003 = ({ const Value t80002[] = {w_43580, a2_43581, b_43582}; call(G.domesNear_3617, undefined, t80002, uint32_t(3)); }); ({ const Value t80004[] = {Value(function(w5286, "", 1, {w_43580}, 2))}; invoke(t80003, NM(16), SITE(49588), t80004, uint32_t(1)); }); })); Value{t79997}; });
for (Walk t80005(places2_43588); t80005.next();) { const Value t80006 = listOf(t80005.now()); Value x_43592 = element(t80006, 0.0); Value y_43593 = element(t80006, 1.0); Value many4_43594 = element(t80006, 2.0); Value tram2_43595 = element(t80006, 3.0);
{ Box* f3_43596 = box(Value((std::floor((Jmax(num(a2_43581), num(x_43592)) / 60.0)) - 1.0)));
for (bool t80007 = false;; t80007 = true) { if (t80007) { f3_43596 = box(f3_43596->v); (f3_43596->v = Value((num(f3_43596->v) + 1.0)));
 } if (!((num(f3_43596->v) * 60.0) < (Jmin(num(b_43582), num(y_43593)) + 60.0))) break;
for (Walk t80008(listed({Value((-1.0)), Value(1.0)})); t80008.next();) { Value side8_43597 = t80008.now();
{
double e_43598 = (less(side8_43597, Value(0.0), 1) ? 40.0 : 0.0); double n3_43599 = std::floor(num(({ double t80012 = ({ double t80010 = (num(many4_43594) * day17_43587); (t80010 * (0.4 + (1.2 * num(({ const Value t80009[] = {get(w_43580, NM(492), SITE(49589)), Value((7840.0 + e_43598)), f3_43596->v}; call(G.hash_268, undefined, t80009, uint32_t(3)); }))))); }); add(Value(t80012), ({ const Value t80011[] = {get(w_43580, NM(492), SITE(49590)), Value((7841.0 + e_43598)), f3_43596->v}; call(G.hash_268, undefined, t80011, uint32_t(3)); })); })));
{ Box* j_43600 = box(Value(0.0));
for (bool t80013 = false;; t80013 = true) { if (t80013) { j_43600 = box(j_43600->v); (j_43600->v = Value((num(j_43600->v) + 1.0)));
 } if (!less(j_43600->v, Value(n3_43599), 0)) break;
{
double L5_43602 = (40.0 + (90.0 * Jpow(num(f5287(0.0, w_43580, e_43598, f3_43596, j_43600)), 2.0))); double x02_43603 = (({ double t80014 = (num(f3_43596->v) * 60.0); (t80014 + (60.0 * num(f5287(1.0, w_43580, e_43598, f3_43596, j_43600)))); }) - (L5_43602 / 2.0)); double x12_43604 = (x02_43603 + L5_43602);
if (truthy(({ const Value t80019 = ({ const bool t80016 = (((less(Value(x02_43603), x_43592, 0) || less(Value(x12_43604), y_43593, 1)) || less(Value(x12_43604), a2_43581, 0)) || less(Value(x02_43603), b_43582, 1)); t80016 ? Value(t80016) : lengthOf(({ const Value t80015[] = {w_43580, Value((x02_43603 - 4.0)), Value((x12_43604 + 4.0))}; call(G.locksNear_3590, undefined, t80015, uint32_t(3)); }), SITE(49591)); }); truthy(t80019) ? t80019 : ({ const bool t80018 = less(side8_43597, Value(0.0), 1); !t80018 ? Value(t80018) : ({ const Value t80017[] = {w_43580, Value(x02_43603), Value(x12_43604)}; call(G.placeNear_1043, undefined, t80017, uint32_t(3)); }); }); }))) {
continue;
}
double n12_43605 = std::floor((num(f5287(2.0, w_43580, e_43598, f3_43596, j_43600)) * 16.0)); bool kid3_43606 = (Jmod(n12_43605, 8.0) == 7.0); Value v_43607 = (kid3_43606 ? Value(1.1) : ({ const Value t80020[] = {Value(1.0), Value(1.5), f5287(3.0, w_43580, e_43598, f3_43596, j_43600)}; call(G.mix3_265, undefined, t80020, uint32_t(3)); })); double u_43608 = Jmod(({ double t80021 = ((num(time_43583) * num(v_43607)) / L5_43602); (t80021 + (num(f5287(4.0, w_43580, e_43598, f3_43596, j_43600)) * 2.0)); }), 2.0); double dir_43609 = ((u_43608 < 1.0) ? 1.0 : (-1.0)); double X_43610 = (x02_43603 + (L5_43602 * ((u_43608 < 1.0) ? u_43608 : (2.0 - u_43608)))); Value m3_43611 = f5287(5.0, w_43580, e_43598, f3_43596, j_43600); double z_43612 = (truthy(({ const Value t80022 = tram2_43595; !truthy(t80022) ? t80022 : Value(less(side8_43597, Value(0.0), 0)); })) ? (less(m3_43611, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_43611))) : (50.4 + (4.0 * (num(m3_43611) - 0.7)))) : (41.0 + (9.5 * num(m3_43611)))); double id_43613 = num(({ Value t80024 = ({ double t80023 = (num(f3_43596->v) * 16.0); add(Value(t80023), j_43600->v); }); add(t80024, Value((less(side8_43597, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_43610), a2_43581, 0) || less(Value(X_43610), b_43582, 1))) {
continue;
}
double walk6_43615 = ((((Jmod(u_43608, 1.0) * L5_43602) / (0.72 * (kid3_43606 ? 0.66 : 1.0))) * M_PI) + (num(f5287(6.0, w_43580, e_43598, f3_43596, j_43600)) * 6.0));
(void)f5288(X_43610, z_43612, made(SHAPE(783), {Value(n12_43605), Value(walk6_43615), TX(501)}), side8_43597, w_43580, out10_43585, id_43613, dir_43609);
if (less(f5287(7.0, w_43580, e_43598, f3_43596, j_43600), Value(0.72), 1)) {
(void)f5288((X_43610 - (dir_43609 * 0.2)), (z_43612 + 0.75), made(SHAPE(784), {Value(Jmod((n12_43605 + 5.0), 16.0)), Value((walk6_43615 + 1.1)), TX(501), Value((id_43613 + 0.5))}), side8_43597, w_43580, out10_43585, id_43613, dir_43609);
}
}
} }
}
}
} }
}
return out10_43585;
}
// function 146156
Value w5290(const Call& c) { (void)c;     Value i_43628 = c[0]; 
return Value((equal(get(i_43628, NM(83), SITE(49621)), TX(54)) || equal(get(i_43628, NM(83), SITE(49622)), TX(55))));
}
// function 146157
Value w5291(const Call& c) { (void)c;     Value h4_43629 = c[0]; 
return Value(equal(get(h4_43629, NM(83), SITE(49623)), TX(601)));
}
// function 146157
Value w5293(const Call& c) { (void)c;     Value d_43631 = c[0]; 
return listed({add(get(d_43631, NM(103), SITE(49626)), Value(40.0)), Value((num(get(d_43631, NM(101), SITE(49627))) - 40.0))});
}
// function 154337
Value w5368(const Call& c) { (void)c;   const Value x_44359 = c.fn->held_()[0]; const Value P15_44374 = c.fn->held_()[1];  Value p_44393 = c[0]; Value n3_44394 = c[1]; 
return ({ const Value t81716 = x_44359; const Value t81717 = element(t81716, (truthy(n3_44394) ? TX(257) : TX(258))); ({ Arr* t81718 = array(1); spread(t81718, ({ Arr* t81719 = array(1); spread(t81719, p_44393); const Value t81719r = call(P15_44374, undefined, t81719->a, uint32_t(t81719->n)); keep(t81719); t81719r; })); const Value t81718r = call(t81717, t81716, t81718->a, uint32_t(t81718->n)); keep(t81718); t81718r; }); });
}
// function 155573
Value w5394(const Call& c) { (void)c;     const Value t82005 = listOf(c[0]); Value head6_44523 = element(t82005, 0.0); Value cars7_44524 = element(t82005, 1.0); 
return made(SHAPE(794), {head6_44523, cars7_44524});
}
// function 155575
Value w5396(const Call& c) { (void)c;   const Value l_44510 = c.fn->held_()[0];  Value head6_44526 = c[0]; 
return made(SHAPE(794), {head6_44526, ({ const Value t82008 = ({ const Value t82006 = l_44510; ({ const Value t82007[] = {Value(function(w5397, "", 1, {head6_44526}, 2))}; invoke(t82006, NM(70), SITE(50989), t82007, uint32_t(1)); }); }); ({ const Value t82009[] = {f5391(TX(2863))}; invoke(t82008, NM(78), SITE(50990), t82009, uint32_t(1)); }); })});
}
// builder 170507
Value f5537(Value K2_45428) { Globals& G = *now_; 
Box* HANDS3_45430 = box();
Box* FAULTS2_45431 = box();
Box* GEAR2_45432 = box();
Box* RIVALS2_45433 = box();
Box* note2_45434 = box();
Box* pay3_45435 = box();
Box* cash3_45436 = box();
Box* known5_45439 = box();
Box* stamp3_45441 = box();
Box* own9_45442 = box();
Box* ready7_45443 = box();
Box* between6_45445 = box();
Box* pick7_45446 = box();
Box* die2_45447 = box();
Box* ch2_45448 = box();
Box* go4_45449 = box();
Box* cond2_45450 = box();
Box* carName2_45451 = box();
Box* ours3_45452 = box();
Box* the2_45453 = box();
Box* a2_45455 = box();
Box* makeCar2_45456 = box();
Box* he2_45457 = box();
Box* his2_45458 = box();
Box* cap5_45459 = box();
Box* low9_45460 = box();
Box* money2_45461 = box();
Box* round53_45462 = box();
Box* clamp64_45463 = box();
Box* sec7_45464 = box();
Box* par_45465 = box();
Box* needs2_45466 = box();
Box* worth3_45468 = box();
Box* canHave2_45469 = box();
Box* show4_45470 = box();
Box* sponsorOffers2_45471 = box();
Box* OWNED2_45488 = box();
Box* bodily_45489 = box();
Box* fell_45497 = box();
Value did_45492 = Value(function(w5542, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_45431), 0), Value(reinterpret_cast<uint64_t>(cap5_45459), 0), Value(reinterpret_cast<uint64_t>(the2_45453), 0), Value(reinterpret_cast<uint64_t>(canHave2_45469), 0), Value(reinterpret_cast<uint64_t>(bodily_45489), 0), Value(reinterpret_cast<uint64_t>(known5_45439), 0), Value(reinterpret_cast<uint64_t>(stamp3_45441), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45471), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45488), 0)}, 0));
fell_45497->v = Value(function(w5551, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_45441), 0), Value(reinterpret_cast<uint64_t>(note2_45434), 0)}, 0));
Value answer3_45502 = Value(function(w5556, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_45441), 0), Value(reinterpret_cast<uint64_t>(note2_45434), 0), Value(reinterpret_cast<uint64_t>(a2_45455), 0), Value(reinterpret_cast<uint64_t>(own9_45442), 0), Value(reinterpret_cast<uint64_t>(cash3_45436), 0), Value(reinterpret_cast<uint64_t>(pay3_45435), 0), Value(reinterpret_cast<uint64_t>(worth3_45468), 0), Value(reinterpret_cast<uint64_t>(bodily_45489), 0), Value(reinterpret_cast<uint64_t>(show4_45470), 0), Value(reinterpret_cast<uint64_t>(money2_45461), 0), Value(reinterpret_cast<uint64_t>(between6_45445), 0), Value(reinterpret_cast<uint64_t>(known5_45439), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45488), 0), Value(reinterpret_cast<uint64_t>(makeCar2_45456), 0), Value(reinterpret_cast<uint64_t>(pick7_45446), 0), Value(reinterpret_cast<uint64_t>(carName2_45451), 0), Value(reinterpret_cast<uint64_t>(low9_45460), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45431), 0)}, 0));
Value week2_45503 = Value(function(w5558, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_45441), 0), Value(reinterpret_cast<uint64_t>(die2_45447), 0), Value(reinterpret_cast<uint64_t>(own9_45442), 0), Value(reinterpret_cast<uint64_t>(fell_45497), 0), Value(reinterpret_cast<uint64_t>(note2_45434), 0), Value(reinterpret_cast<uint64_t>(cap5_45459), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_45433), 0), Value(reinterpret_cast<uint64_t>(he2_45457), 0), Value(reinterpret_cast<uint64_t>(his2_45458), 0), Value(reinterpret_cast<uint64_t>(a2_45455), 0)}, 0));
Value door5_45509 = Value(function(w5564, "door5", 2, {Value(reinterpret_cast<uint64_t>(cap5_45459), 0), Value(reinterpret_cast<uint64_t>(stamp3_45441), 0), Value(reinterpret_cast<uint64_t>(die2_45447), 0)}, 0));
Value page4_45510 = Value(function(w5569, "page4", 2, {Value(reinterpret_cast<uint64_t>(own9_45442), 0), K2_45428, Value(reinterpret_cast<uint64_t>(ours3_45452), 0), Value(reinterpret_cast<uint64_t>(cap5_45459), 0), Value(reinterpret_cast<uint64_t>(sec7_45464), 0), Value(reinterpret_cast<uint64_t>(par_45465), 0), Value(reinterpret_cast<uint64_t>(ch2_45448), 0), Value(reinterpret_cast<uint64_t>(go4_45449), 0), Value(reinterpret_cast<uint64_t>(money2_45461), 0), Value(reinterpret_cast<uint64_t>(stamp3_45441), 0), Value(reinterpret_cast<uint64_t>(low9_45460), 0), Value(reinterpret_cast<uint64_t>(HANDS3_45430), 0), Value(reinterpret_cast<uint64_t>(ready7_45443), 0), Value(reinterpret_cast<uint64_t>(cond2_45450), 0), Value(reinterpret_cast<uint64_t>(round53_45462), 0), Value(reinterpret_cast<uint64_t>(clamp64_45463), 0), Value(reinterpret_cast<uint64_t>(needs2_45466), 0), Value(reinterpret_cast<uint64_t>(GEAR2_45432), 0), Value(reinterpret_cast<uint64_t>(die2_45447), 0)}, 0));
Value wonder_45514 = Value(function(w5585, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_45441), 0), Value(reinterpret_cast<uint64_t>(ours3_45452), 0), K2_45428, Value(reinterpret_cast<uint64_t>(ch2_45448), 0)}, 0));
const Value t83672 = K2_45428; needObject(t83672); Value CARS7_45429 = get(t83672, NM(2090), SITE(52300)); HANDS3_45430->v = get(t83672, NM(2091), SITE(52301)); FAULTS2_45431->v = get(t83672, NM(2092), SITE(52302)); GEAR2_45432->v = get(t83672, NM(2093), SITE(52303)); RIVALS2_45433->v = get(t83672, NM(2094), SITE(52304)); note2_45434->v = get(t83672, NM(742), SITE(52305)); pay3_45435->v = get(t83672, NM(1075), SITE(52306)); cash3_45436->v = get(t83672, NM(935), SITE(52307)); Value evening3_45437 = get(t83672, NM(2095), SITE(52308)); Value need3_45438 = get(t83672, NM(1320), SITE(52309)); known5_45439->v = get(t83672, NM(817), SITE(52310)); Value learn3_45440 = get(t83672, NM(2096), SITE(52311)); stamp3_45441->v = get(t83672, NM(1455), SITE(52312)); own9_45442->v = get(t83672, NM(484), SITE(52313)); ready7_45443->v = get(t83672, NM(2097), SITE(52314)); Value hit3_45444 = get(t83672, NM(1070), SITE(52315)); between6_45445->v = get(t83672, NM(1492), SITE(52316)); pick7_45446->v = get(t83672, NM(1128), SITE(52317)); die2_45447->v = get(t83672, NM(2098), SITE(52318)); ch2_45448->v = get(t83672, NM(1252), SITE(52319)); go4_45449->v = get(t83672, NM(1127), SITE(52320)); cond2_45450->v = get(t83672, NM(2099), SITE(52321)); carName2_45451->v = get(t83672, NM(2100), SITE(52322)); ours3_45452->v = get(t83672, NM(491), SITE(52323)); the2_45453->v = get(t83672, NM(2101), SITE(52324)); Value The2_45454 = get(t83672, NM(2102), SITE(52325)); a2_45455->v = get(t83672, NM(60), SITE(52326)); makeCar2_45456->v = get(t83672, NM(2103), SITE(52327)); he2_45457->v = get(t83672, NM(1001), SITE(52328)); his2_45458->v = get(t83672, NM(2104), SITE(52329)); cap5_45459->v = get(t83672, NM(440), SITE(52330)); low9_45460->v = get(t83672, NM(433), SITE(52331)); money2_45461->v = get(t83672, NM(2105), SITE(52332)); round53_45462->v = get(t83672, NM(2106), SITE(52333)); clamp64_45463->v = get(t83672, NM(1602), SITE(52334)); sec7_45464->v = get(t83672, NM(141), SITE(52335)); par_45465->v = get(t83672, NM(2021), SITE(52336)); needs2_45466->v = get(t83672, NM(2107), SITE(52337)); Value free4_45467 = get(t83672, NM(735), SITE(52338)); worth3_45468->v = get(t83672, NM(2108), SITE(52339)); canHave2_45469->v = get(t83672, NM(2109), SITE(52340)); show4_45470->v = get(t83672, NM(233), SITE(52341)); sponsorOffers2_45471->v = get(t83672, NM(2110), SITE(52342));





OWNED2_45488->v = listed({TX(3003), TX(1563), TX(2875), TX(3004), TX(3005), TX(762), TX(2557), TX(165), TX(3006), TX(2575), TX(3007), TX(3008), TX(3009), TX(3010), TX(3011), TX(3012), TX(3013), TX(3014)}); bodily_45489->v = Value(function(w5607, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45431), 0)}, 2));



Value A3_45495 = made(SHAPE(828), {Value(function(w5613, "rumour", 2, {free4_45467, Value(reinterpret_cast<uint64_t>(own9_45442), 0), need3_45438, evening3_45437, Value(reinterpret_cast<uint64_t>(note2_45434), 0), Value(reinterpret_cast<uint64_t>(the2_45453), 0)}, 0)), Value(function(w5615, "engine", 4, {free4_45467, Value(reinterpret_cast<uint64_t>(own9_45442), 0), need3_45438, Value(reinterpret_cast<uint64_t>(ready7_45443), 0), evening3_45437, Value(reinterpret_cast<uint64_t>(FAULTS2_45431), 0), Value(reinterpret_cast<uint64_t>(show4_45470), 0), Value(reinterpret_cast<uint64_t>(note2_45434), 0), Value(reinterpret_cast<uint64_t>(the2_45453), 0), Value(reinterpret_cast<uint64_t>(cash3_45436), 0), Value(reinterpret_cast<uint64_t>(pay3_45435), 0), Value(reinterpret_cast<uint64_t>(between6_45445), 0), Value(reinterpret_cast<uint64_t>(canHave2_45469), 0), hit3_45444, Value(reinterpret_cast<uint64_t>(pick7_45446), 0), Value(reinterpret_cast<uint64_t>(cap5_45459), 0), Value(reinterpret_cast<uint64_t>(money2_45461), 0), Value(reinterpret_cast<uint64_t>(stamp3_45441), 0)}, 0)), Value(function(w5620, "begin", 3, {free4_45467, Value(reinterpret_cast<uint64_t>(own9_45442), 0), need3_45438, Value(reinterpret_cast<uint64_t>(ready7_45443), 0), Value(reinterpret_cast<uint64_t>(cash3_45436), 0), Value(reinterpret_cast<uint64_t>(pay3_45435), 0), K2_45428, Value(reinterpret_cast<uint64_t>(stamp3_45441), 0), Value(reinterpret_cast<uint64_t>(bodily_45489), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45488), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45431), 0)}, 0)), Value(function(w5626, "step", 4, {free4_45467, Value(reinterpret_cast<uint64_t>(own9_45442), 0), need3_45438, Value(reinterpret_cast<uint64_t>(stamp3_45441), 0), Value(reinterpret_cast<uint64_t>(cash3_45436), 0), Value(reinterpret_cast<uint64_t>(pay3_45435), 0), K2_45428, Value(reinterpret_cast<uint64_t>(note2_45434), 0), The2_45454, hit3_45444, did_45492, Value(reinterpret_cast<uint64_t>(HANDS3_45430), 0), Value(reinterpret_cast<uint64_t>(show4_45470), 0), Value(reinterpret_cast<uint64_t>(clamp64_45463), 0), Value(reinterpret_cast<uint64_t>(round53_45462), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45431), 0), Value(reinterpret_cast<uint64_t>(cap5_45459), 0), Value(reinterpret_cast<uint64_t>(the2_45453), 0), Value(reinterpret_cast<uint64_t>(canHave2_45469), 0), Value(reinterpret_cast<uint64_t>(bodily_45489), 0), Value(reinterpret_cast<uint64_t>(known5_45439), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45471), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45488), 0)}, 0)), Value(function(w5627, "rest", 2, {free4_45467, Value(reinterpret_cast<uint64_t>(own9_45442), 0), need3_45438, Value(reinterpret_cast<uint64_t>(stamp3_45441), 0), Value(reinterpret_cast<uint64_t>(cash3_45436), 0), Value(reinterpret_cast<uint64_t>(pay3_45435), 0), did_45492, hit3_45444, Value(reinterpret_cast<uint64_t>(HANDS3_45430), 0), Value(reinterpret_cast<uint64_t>(show4_45470), 0), Value(reinterpret_cast<uint64_t>(note2_45434), 0), Value(reinterpret_cast<uint64_t>(carName2_45451), 0), Value(reinterpret_cast<uint64_t>(money2_45461), 0), Value(reinterpret_cast<uint64_t>(round53_45462), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45431), 0), Value(reinterpret_cast<uint64_t>(cap5_45459), 0), Value(reinterpret_cast<uint64_t>(the2_45453), 0), Value(reinterpret_cast<uint64_t>(canHave2_45469), 0), Value(reinterpret_cast<uint64_t>(bodily_45489), 0), Value(reinterpret_cast<uint64_t>(known5_45439), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45471), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45488), 0)}, 0)), Value(function(w5630, "unswap", 2, {free4_45467, Value(reinterpret_cast<uint64_t>(own9_45442), 0), need3_45438, Value(reinterpret_cast<uint64_t>(stamp3_45441), 0), Value(reinterpret_cast<uint64_t>(cash3_45436), 0), Value(reinterpret_cast<uint64_t>(pay3_45435), 0), K2_45428}, 0)), Value(function(w5632, "sellengine", 2, {free4_45467, need3_45438, Value(reinterpret_cast<uint64_t>(pay3_45435), 0), Value(reinterpret_cast<uint64_t>(note2_45434), 0), Value(reinterpret_cast<uint64_t>(money2_45461), 0), Value(reinterpret_cast<uint64_t>(round53_45462), 0)}, 0)), Value(function(w5635, "dream", 3, {free4_45467, Value(reinterpret_cast<uint64_t>(own9_45442), 0), need3_45438, Value(reinterpret_cast<uint64_t>(stamp3_45441), 0), Value(reinterpret_cast<uint64_t>(between6_45445), 0), Value(reinterpret_cast<uint64_t>(note2_45434), 0), Value(reinterpret_cast<uint64_t>(die2_45447), 0)}, 0)), Value(function(w5636, "idle", 2, {free4_45467, Value(reinterpret_cast<uint64_t>(own9_45442), 0), need3_45438, Value(reinterpret_cast<uint64_t>(ready7_45443), 0), Value(reinterpret_cast<uint64_t>(fell_45497), 0), Value(reinterpret_cast<uint64_t>(stamp3_45441), 0), Value(reinterpret_cast<uint64_t>(note2_45434), 0)}, 0))});

Value SITS5_45500 = made(SHAPE(829), {made(SHAPE(830), {Value(2.0), Value(function(w5641, "ok", 0, {}, 2))}), made(SHAPE(830), {Value(2.0), Value(function(w5642, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_45442), 0), Value(reinterpret_cast<uint64_t>(stamp3_45441), 0)}, 2))}), made(SHAPE(830), {Value(2.0), Value(function(w5643, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_45442), 0), Value(reinterpret_cast<uint64_t>(stamp3_45441), 0)}, 2))}), made(SHAPE(830), {Value(2.0), Value(function(w5644, "ok", 0, {}, 2))})});

Value late3_45504 = Value(function(w5646, "late3", 1, {answer3_45502, Value(reinterpret_cast<uint64_t>(stamp3_45441), 0), Value(reinterpret_cast<uint64_t>(note2_45434), 0), Value(reinterpret_cast<uint64_t>(a2_45455), 0), Value(reinterpret_cast<uint64_t>(own9_45442), 0), Value(reinterpret_cast<uint64_t>(cash3_45436), 0), Value(reinterpret_cast<uint64_t>(pay3_45435), 0), Value(reinterpret_cast<uint64_t>(worth3_45468), 0), Value(reinterpret_cast<uint64_t>(bodily_45489), 0), Value(reinterpret_cast<uint64_t>(show4_45470), 0), Value(reinterpret_cast<uint64_t>(money2_45461), 0), Value(reinterpret_cast<uint64_t>(between6_45445), 0), Value(reinterpret_cast<uint64_t>(known5_45439), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45488), 0), Value(reinterpret_cast<uint64_t>(makeCar2_45456), 0), Value(reinterpret_cast<uint64_t>(pick7_45446), 0), Value(reinterpret_cast<uint64_t>(carName2_45451), 0), Value(reinterpret_cast<uint64_t>(low9_45460), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45431), 0)}, 2));
Value seen4_45505 = Value(function(w5647, "seen4", 2, {Value(reinterpret_cast<uint64_t>(cond2_45450), 0)}, 2));


Value shelfGroup_45515 = Value(function(w5653, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap5_45459), 0), Value(reinterpret_cast<uint64_t>(ch2_45448), 0), Value(reinterpret_cast<uint64_t>(cond2_45450), 0), Value(reinterpret_cast<uint64_t>(round53_45462), 0)}, 2));
return made(SHAPE(831), {A3_45495, SITS5_45500, week2_45503, late3_45504, answer3_45502, did_45492, fell_45497->v, seen4_45505, door5_45509, page4_45510, wonder_45514, shelfGroup_45515, Value(function(w5658, "price", 1, {}, 2)), Value(function(w5659, "stepOf", 1, {}, 2)), G.kitOf_132, G.doomOf_133, G.bodyOf_127, G.engineOf_128});
}
// other2 170514
Value f5596(Value b_45689) { Globals& G = *now_; 
return ({ const Value t84187 = get(b_45689, NM(400), SITE(52937)); !truthy(t84187) ? t84187 : Value(!!truthy(({ Value t84182; t84182 = get(({ const Value t84186 = ({ const Value t84184 = get(({ Value t84183 = G.KITS_130; element(t84183, get(b_45689, NM(152), SITE(52938))); }), NM(869), SITE(52939)); ({ const Value t84185[] = {Value(function(w5597, "", 1, {}, 2))}; invoke(t84184, NM(208), SITE(52940), t84185, uint32_t(1)); }); }); if (t84186.none()) goto L84181; get(t84186, NM(400), SITE(52941)); }), NM(2184), SITE(52942)); L84181: t84182; }))); });
}
// begin 170637
Value w5620(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45467 = c.fn->held_()[0]; Box* own9_45442 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45438 = c.fn->held_()[2]; Box* ready7_45443 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45435 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45428 = c.fn->held_()[6]; Box* stamp3_45441 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_45489 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_45488 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_45431 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_45747 = c[0]; Value id_45748 = c[1]; Value eid_45749 = c[2]; 
(void)({ const Value t84328[] = {s2_45747}; call(free4_45467, undefined, t84328, uint32_t(1)); });
Value c2_45750 = ({ const Value t84329[] = {s2_45747, id_45748}; call(own9_45442->v, undefined, t84329, uint32_t(2)); }); Value e_45751 = ({ const Value t84330 = f5586(s2_45747); ({ const Value t84331[] = {Value(function(w5621, "", 1, {eid_45749}, 2))}; invoke(t84330, NM(208), SITE(53065), t84331, uint32_t(1)); }); });
(void)({ const Value t84332[] = {e_45751, TX(3197)}; call(need3_45438, undefined, t84332, uint32_t(2)); });
(void)f5612(s2_45747, c2_45750, get(e_45751, NM(152), SITE(53066)), need3_45438, stamp3_45441);
(void)({ const Value t84333[] = {({ const Value t84337 = ({ const Value t84336 = ({ const Value t84335 = ({ const Value t84334[] = {s2_45747, c2_45750}; call(ready7_45443->v, undefined, t84334, uint32_t(2)); }); truthy(t84335) ? t84335 : Value(less(get(c2_45750, NM(2000), SITE(53067)), Value(0.0), 2)); }); truthy(t84336) ? t84336 : Value(less(get(c2_45750, NM(2007), SITE(53068)), Value(0.0), 2)); }); truthy(t84337) ? t84337 : Value(less(get(c2_45750, NM(2136), SITE(53069)), Value(0.0), 2)); }), TX(3084)}; call(need3_45438, undefined, t84333, uint32_t(2)); });
(void)({ const Value t84338[] = {Value(!truthy(get(c2_45750, NM(2173), SITE(53070)))), TX(3097)}; call(need3_45438, undefined, t84338, uint32_t(2)); });
(void)({ const Value t84339[] = {Value(({ Value t84343 = ({ Value t84341; t84341 = ({ const Value t84342 = get(s2_45747, NM(2174), SITE(53071)); if (t84342.none()) goto L84340; get(t84342, NM(220), SITE(53072)); }); L84340: t84341; }); !equal(t84343, get(c2_45750, NM(80), SITE(53073))); })), TX(3114)}; call(need3_45438, undefined, t84339, uint32_t(2)); });
(void)({ const Value t84344[] = {Value(!truthy(get(c2_45750, NM(288), SITE(53074)))), TX(3130)}; call(need3_45438, undefined, t84344, uint32_t(2)); });
(void)({ const Value t84345[] = {Value(less(get(s2_45747, NM(2172), SITE(53075)), Value(0.0), 1)), TX(3198)}; call(need3_45438, undefined, t84345, uint32_t(2)); });
Value again4_45752 = ({ Value t84347; t84347 = ({ const Value t84348 = get(e_45751, NM(391), SITE(53076)); if (t84348.none()) goto L84346; get(t84348, NM(292), SITE(53077)); }); L84346: t84347; });
if (truthy(again4_45752)) {
(void)({ const Value t84349[] = {s2_45747, Value(G.GASKETS_5654)}; call(cash3_45436->v, undefined, t84349, uint32_t(2)); });
}
(void)({ Value t84353 = get(s2_45747, NM(364), SITE(53079)); ({ const Value t84352 = ({ const Value t84350 = f5586(s2_45747); ({ const Value t84351[] = {Value(function(w5622, "", 1, {e_45751}, 2))}; invoke(t84350, NM(70), SITE(53078), t84351, uint32_t(1)); }); }); set(t84353, NM(2183), t84352, SITE(53080)); t84352; }); });
(void)f5610(s2_45747, c2_45750, e_45751, bodily_45489, OWNED2_45488, FAULTS2_45431);
if (truthy(get(e_45751, NM(391), SITE(53081)))) {
{
(void)({ Value t84357 = get(c2_45750, NM(717), SITE(53085)); ({ const Value t84356 = ({ const Value t84354 = get(get(e_45751, NM(391), SITE(53082)), NM(1072), SITE(53083)); ({ const Value t84355[] = {Value(function(w5623, "", 1, {}, 2))}; invoke(t84354, NM(70), SITE(53084), t84355, uint32_t(1)); }); }); set(t84357, NM(1072), t84356, SITE(53086)); t84356; }); });
if (truthy(again4_45752)) {
{
(void)({ const Value t84358[] = {s2_45747, Value((-G.GASKETS_5654)), TX(3192)}; call(pay3_45435->v, undefined, t84358, uint32_t(3)); });
(void)({ Value t84365 = get(c2_45750, NM(717), SITE(53091)); ({ const Value t84364 = ({ const Value t84362 = ({ const Value t84360 = get(({ Value t84359 = G.KITS_130; element(t84359, get(e_45751, NM(152), SITE(53087))); }), NM(869), SITE(53088)); ({ const Value t84361[] = {Value(function(w5624, "", 1, {}, 2))}; invoke(t84360, NM(16), SITE(53089), t84361, uint32_t(1)); }); }); ({ const Value t84363[] = {Value(function(w5625, "", 1, {}, 2))}; invoke(t84362, NM(70), SITE(53090), t84363, uint32_t(1)); }); }); set(t84365, NM(1072), t84364, SITE(53092)); t84364; }); });
}
}
}
}
(void)({ const Value t84366 = made(SHAPE(867), {TX(3018), (truthy(again4_45752) ? TX(3025) : TX(3019)), Value((truthy(again4_45752) ? 4.0 : 1.0)), Value(0.0)}); set(c2_45750, NM(2132), t84366, SITE(53093)); t84366; });
(void)({ const Value t84367 = get(K2_45428, NM(2189), SITE(53094)); ({ const Value t84368[] = {s2_45747, id_45748}; invoke(t84367, NM(2190), SITE(53095), t84368, uint32_t(2)); }); });
return undefined;
}
// ok 170800
Value w5643(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_45442 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45441 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_45808 = c[0]; 
return ({ const Value t84544 = f5645(s2_45808, own9_45442, stamp3_45441); !truthy(t84544) ? t84544 : Value(({ Value t84543 = get(s2_45808, NM(2105), SITE(53237)); less(t84543, get(({ Value t84542 = G.DOOMED_131; element(t84542, get(get(get(s2_45808, NM(2142), SITE(53238)), NM(2145), SITE(53239)), NM(152), SITE(53240))); }), NM(743), SITE(53241)), 3); })); });
}
// joining 171925
Value f5664(Value w_45872, Box* SPARE_45854, Box* TELL_45853, Box* FIXED_45855) { Globals& G = *now_; 
{ double k_45873 = 0.0;
for (; ({ double t84646 = k_45873; less(Value(t84646), lengthOf(SPARE_45854->v, SITE(53354)), 2); }); (k_45873 = (k_45873 + 1.0))) {
{
Value gone2_45874 = ({ const Value t84649 = ({ const Value t84647 = SPARE_45854->v; ({ const Value t84648[] = {Value(0.0), Value(k_45873)}; invoke(t84647, NM(74), SITE(53355), t84648, uint32_t(2)); }); }); ({ const Value t84650[] = {Value(function(w5665, "", 1, {}, 2))}; invoke(t84649, NM(206), SITE(53356), t84650, uint32_t(1)); }); }); Value plan9_45875 = Value(object());
Value at19_45876 = w_45872; double room9_45877 = 2.0; bool ok2_45878 = true;
for (Walk t84651(G.ORDER2_5668); t84651.next();) { Value id_45880 = t84651.now();
{
Value c2_45881 = element(G.SCENES_5667, id_45880);
if (truthy(({ const bool t84654 = less(get(c2_45881, NM(126), SITE(53357)), Value(17.0), 1); t84654 ? Value(t84654) : ({ const Value t84652 = gone2_45874; ({ const Value t84653[] = {id_45880}; invoke(t84652, NM(443), SITE(53358), t84653, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_45880, TX(769))) {
{
(void)({ const Value t84655 = get(plan9_45875, NM(1709), SITE(53359)); set(plan9_45875, NM(2205), t84655, SITE(53360)); t84655; });
continue;
}
}
if (truthy(({ const Value t84658 = ({ const Value t84656 = TELL_45853->v; ({ const Value t84657[] = {id_45880}; invoke(t84656, NM(443), SITE(53361), t84657, uint32_t(1)); }); }); !truthy(t84658) ? t84658 : Value(!equal(id_45880, element(TELL_45853->v, 0.0))); }))) {
{
(void)({ const Value t84659 = element(plan9_45875, element(TELL_45853->v, 0.0)); put(plan9_45875, id_45880, t84659); t84659; });
continue;
}
}
if (!truthy(room9_45877)) {
{
(at19_45876 = Value((num(at19_45876) + 1.0)));
(void)(room9_45877 = 2.0);
}
}
if (({ Value t84660 = get(c2_45881, NM(126), SITE(53362)); less(t84660, at19_45876, 1); })) {
{
(void)(at19_45876 = get(c2_45881, NM(126), SITE(53363)));
(void)(room9_45877 = 2.0);
}
}
(room9_45877 = (room9_45877 - 1.0));
(void)({ const Value t84661 = at19_45876; put(plan9_45875, id_45880, t84661); t84661; });
if (truthy(({ const bool t84664 = less(at19_45876, Value(17.0), 1); t84664 ? Value(t84664) : ({ const Value t84663 = element(FIXED_45855->v, id_45880); !truthy(t84663) ? t84663 : Value(({ Value t84662 = at19_45876; !equal(t84662, element(FIXED_45855->v, id_45880)); })); }); }))) {
(void)(ok2_45878 = false);
}
}
}
if ((ok2_45878 && !({ Value t84665 = get(plan9_45875, NM(2206), SITE(53364)); less(t84665, Value((num(get(plan9_45875, NM(2207), SITE(53365))) - 3.0)), 1); }))) {
return made(SHAPE(877), {plan9_45875, gone2_45874});
}
}
} }
return null;
}
// late3 171995
Value f5668(Value s2_45893, Box* waiting_45851, Box* ctx_45849, Value D11_45847, Box* n3_45848) { Globals& G = *now_; 
if (!truthy(get(s2_45893, NM(2196), SITE(53395)))) {
return undefined;
}
double guard2_45894 = 0.0;
{ Value id_45896 = f5688(s2_45893, n3_45848, ctx_45849, D11_45847);
for (; truthy(({ const Value t84692 = id_45896; !truthy(t84692) ? t84692 : Value((({ const double t84691 = guard2_45894; guard2_45894 = (t84691 + 1.0); t84691; }) < 6.0)); })); (void)(id_45896 = f5688(s2_45893, n3_45848, ctx_45849, D11_45847))) {
{
Value c2_45897 = ({ Value t84693 = G.SCENES_5667; element(t84693, id_45896); }); Value x2_45898 = f5683(s2_45893, n3_45848, D11_45847);
if (truthy(({ const Value t84696 = ({ const Value t84695 = get(c2_45897, NM(1081), SITE(53396)); !truthy(t84695) ? t84695 : Value(({ Value t84694 = get(x2_45898, NM(126), SITE(53397)); less(t84694, get(c2_45897, NM(1081), SITE(53398)), 0); })); }); !truthy(t84696) ? t84696 : Value(!truthy(get(get(s2_45893, NM(2196), SITE(53399)), NM(142), SITE(53400)))); }))) {
{
(void)({ Value t84698 = get(x2_45898, NM(550), SITE(53401)); ({ const double t84697 = 1.0; put(t84698, add(TX(3057), id_45896), Value(t84697)); t84697; }); });
(void)({ const Value t84699 = D11_45847; ({ const Value t84700[] = {s2_45893, ({ const Value t84701 = c2_45897; ({ const Value t84702[] = {x2_45898, D11_45847}; invoke(t84701, NM(1890), SITE(53402), t84702, uint32_t(2)); }); })}; invoke(t84699, NM(742), SITE(53403), t84700, uint32_t(2)); }); });
break;
}
}
(void)({ Value t84704 = get(x2_45898, NM(550), SITE(53404)); ({ const Value t84703 = TX(2); put(t84704, id_45896, t84703); t84703; }); });
if ((equal(id_45896, TX(3245)) || equal(id_45896, TX(769)))) {
(void)({ Value t84706 = get(x2_45898, NM(116), SITE(53405)); ({ const double t84705 = (equal(id_45896, TX(3245)) ? 1.0 : 0.0); set(t84706, NM(154), Value(t84705), SITE(53406)); t84705; }); });
}
Value t_45899 = (truthy(({ Value t84709 = get(x2_45898, NM(550), SITE(53408)); element(t84709, add(TX(3057), id_45896)); })) ? TX(2) : ({ const Value t84707 = c2_45897; ({ const Value t84708[] = {x2_45898, D11_45847}; invoke(t84707, NM(1890), SITE(53407), t84708, uint32_t(2)); }); }));
if (truthy(t_45899)) {
(void)({ const Value t84710 = D11_45847; ({ const Value t84711[] = {s2_45893, t_45899}; invoke(t84710, NM(742), SITE(53409), t84711, uint32_t(2)); }); });
}
}
} }
Value x_45895 = f5683(s2_45893, n3_45848, D11_45847);
if (truthy(({ const bool t84712 = equal(get(x_45895, NM(126), SITE(53410)), Value(5.0)); !t84712 ? Value(t84712) : get(get(x_45895, NM(116), SITE(53411)), NM(2209), SITE(53412)); }))) {
(void)f5669(s2_45893, x_45895, D11_45847);
}
(void)({ const Value t84713 = TX(2); set(get(s2_45893, NM(2196), SITE(53413)), NM(2161), t84713, SITE(53414)); t84713; });
(void)({ const Value t84714 = TX(2); set(get(s2_45893, NM(2196), SITE(53415)), NM(1173), t84714, SITE(53416)); t84714; });
if (less(get(x_45895, NM(126), SITE(53417)), Value(17.0), 3)) {
(void)eraseName(get(s2_45893, NM(2196), SITE(53418)), NM(142));
}
return undefined;
}
Value w5668(const Call& c) { (void)c; Box* waiting_45851 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_45849 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45847 = c.fn->held_()[2]; Box* n3_45848 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5668(c[0], waiting_45851, ctx_45849, D11_45847, n3_45848)); }
// function 172330
Value w5743(const Call& c) { (void)c;   const Value D11_45989 = c.fn->held_()[0];  Value c3_46159 = c[0]; 
return ({ const Value t85306 = D11_45989; ({ const Value t85307[] = {get(c3_46159, NM(495), SITE(54003))}; invoke(t85306, NM(2231), SITE(54004), t85307, uint32_t(1)); }); });
}
// function 175053
Value w5925(const Call& c) { (void)c;     Value x_46834 = c[0]; 
return ({ const Value t87915 = regex(TX(3813), ""); ({ const Value t87916[] = {x_46834}; invoke(t87915, NM(72), SITE(56535), t87916, uint32_t(1)); }); });
}
// function 175343
Value w5972(const Call& c) { (void)c;   const Value day17_46968 = c.fn->held_()[0];  Value r4_46972 = c[0]; 
return Value(equal(get(get(r4_46972, NM(806), SITE(57100)), NM(576), SITE(57101)), day17_46968));
}
// function 176503
Value w6054(const Call& c) { (void)c;     Value p2_47250 = c[0]; 
(void)({ const Value t89186 = p2_47250; ({ const Value t89187[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t89186, NM(239), SITE(57556), t89187, uint32_t(3)); }); });
(void)({ const Value t89188 = p2_47250; ({ const Value t89189[] = {Value(0.32), Value(0.0), Value(function(w6055, "", 1, {}, 2))}; invoke(t89188, NM(664), SITE(57557), t89189, uint32_t(3)); }); });
return undefined;
}
// function 176587
Value w6077(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47304 = c[0]; 
return ({ const Value t89319[] = {p3_47304, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1832), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(4163), TX(2)})})}; call(G.tins_2452, undefined, t89319, uint32_t(2)); });
}
// planks 176590
Value f6078(Value p_47305, Value P15_47306, Value open11_47307) { 
const Value t89320 = listOf(get(P15_47306, NM(648), SITE(57620))); Value a2_47308 = element(t89320, 0.0); Value b_47309 = element(t89320, 1.0); double L5_47310 = (num(b_47309) - num(a2_47308)); double n3_47311 = 11.0; double w_47312 = (L5_47310 / n3_47311);
{ double i_47313 = 0.0;
for (; (i_47313 < n3_47311); (i_47313 = (i_47313 + 1.0))) {
if (!truthy(open11_47307)) {
(void)({ const Value t89322 = p_47305; ({ const Value t89323[] = {Value(((i_47313 * w_47312) + 0.006)), Value((-0.055)), Value((w_47312 - 0.012)), Value(0.052), ({ Value t89324 = listed({TX(4194), TX(4143), TX(4195)}); element(t89324, Jmod(i_47313, 3.0)); })}; invoke(t89322, NM(61), SITE(57621), t89323, uint32_t(5)); }); });
}
} }
(void)({ const Value t89325 = p_47305; ({ const Value t89326[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1840)}; invoke(t89325, NM(61), SITE(57622), t89326, uint32_t(5)); }); });
(void)({ const Value t89327 = p_47305; ({ const Value t89328[] = {Value(L5_47310), Value((-0.06)), Value(0.05), Value(0.06), TX(1840)}; invoke(t89327, NM(61), SITE(57623), t89328, uint32_t(5)); }); });
return undefined;
}
Value w6078(const Call& c) { (void)c;  return Value(f6078(c[0], c[1], c[2])); }
// plan6 177496
Value f6140(Value i_47559, Value wide4_47560, Value G22_47561) { Globals& G = *now_; if (missing(wide4_47560)) wide4_47560 = Value(0.0); 
Value A3_47562 = element(G.ART2_708, i_47559); double c2_47563 = (num(({ Value t89785 = get(A3_47562, NM(394), SITE(57952)); add(t89785, get(A3_47562, NM(166), SITE(57953))); })) / 2.0); double h4_47564 = ({ double t89786 = G.HALF6_6060; Jmax(t89786, (num(lengthOf(A3_47562, SITE(57954))) / 2.0)); }); double l_47565 = ((c2_47563 - h4_47564) - 0.22); double r4_47566 = ((c2_47563 + h4_47564) + 0.2); Value W9_47567 = Value(array());
(void)f6141(TX(4248), (l_47565 - 1.66), 0.0, TX(2604), undefined, W9_47567);
(void)f6141(TX(4249), (l_47565 - 1.6), 1.62, TX(1531), undefined, W9_47567);
(void)f6141(TX(4250), (c2_47563 - 2.16), 1.34, TX(1531), undefined, W9_47567);
(void)f6141(TX(4251), (c2_47563 - 0.88), 1.96, TX(1531), undefined, W9_47567);
(void)f6141(TX(4252), (c2_47563 - 0.22), 1.44, TX(1531), undefined, W9_47567);
(void)f6141(TX(4253), (c2_47563 - 0.16), 2.1, TX(4252), made(SHAPE(286), {listed({Value(1.06), Value(0.2)})}), W9_47567);
(void)f6141(TX(4254), (c2_47563 + 1.2), 1.5, TX(1531), undefined, W9_47567);
(void)f6141(TX(1071), (c2_47563 + 1.36), 2.3, TX(1531), made(SHAPE(286), {listed({Value(0.4), Value(0.3)})}), W9_47567);
(void)f6141(TX(4255), (r4_47566 + 0.06), 0.0, TX(2604), undefined, W9_47567);
(void)f6141(TX(4256), (r4_47566 + 0.15), 0.74, TX(4255), undefined, W9_47567);
(void)f6141(TX(4257), (r4_47566 + 0.64), 0.0, TX(2604), undefined, W9_47567);
(void)f6141(TX(4258), (r4_47566 + 1.86), 0.0, TX(2604), undefined, W9_47567);
(void)f6141(TX(4259), (r4_47566 + 0.7), 1.72, TX(1531), undefined, W9_47567);
if (less(wide4_47560, Value(0.8), 1)) {
(void)f6141(TX(4260), (l_47565 - 2.5), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.74), Value(0.8)})}), W9_47567);
}
if (less(wide4_47560, Value(1.7), 1)) {
(void)f6141(TX(4261), (r4_47566 + 2.7), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.8), Value(0.9)})}), W9_47567);
}
Value R6_47569 = ({ const Value t89787[] = {({ const Value t89788 = G22_47561; truthy(t89788) ? t89788 : made(SHAPE(1014), {Value(c2_47563), made(SHAPE(754), {Value(c2_47563), Value(0.0)}), made(SHAPE(754), {Value(c2_47563), Value(0.0)})}); })}; call(G.run8_6072, undefined, t89787, uint32_t(1)); });
return made(SHAPE(1015), {W9_47567, ({ const Value t89789 = global(NM(50), SITE(57955)); ({ const Value t89790[] = {({ const Value t89791 = W9_47567; ({ const Value t89792[] = {Value(function(w6142, "", 1, {}, 2))}; invoke(t89791, NM(16), SITE(57956), t89792, uint32_t(1)); }); })}; invoke(t89789, NM(1380), SITE(57957), t89790, uint32_t(1)); }); }), Value(l_47565), Value(r4_47566), Value(c2_47563), R6_47569, listed({Value(((c2_47563 - num(R6_47569)) - 0.13)), add(add(Value(c2_47563), R6_47569), Value(0.13))}), listed({Value((c2_47563 - 1.25)), Value((c2_47563 + 1.05))}), Value((r4_47566 + 1.22)), Value((l_47565 - 0.58)), Value((l_47565 - 0.06)), ({ const bool t89794 = !!truthy(G22_47561); !t89794 ? Value(t89794) : ({ const Value t89793[] = {G22_47561}; call(G.fits_6070, undefined, t89793, uint32_t(1)); }); }), Value((r4_47566 + 0.27)), Value(Jmin((c2_47563 - 0.5), 9.0))});
}
Value w6140(const Call& c) { (void)c;  return Value(f6140(c[0], c[1], c[2])); }
// function 177894
Value w6174(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47683 = c[0]; 
return ({ const Value t90147[] = {p2_47683, made(SHAPE(1018), {TX(4358), TX(4359)})}; call(G.under9_6079, undefined, t90147, uint32_t(2)); });
}
// at 178288
Value w6205(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47768 = num(c.fn->held_()[0]); const double y12_47769 = num(c.fn->held_()[1]); const Value mx_47770 = c.fn->held_()[2]; const double dir_47771 = num(c.fn->held_()[3]); const Value X_47767 = c.fn->held_()[4]; const double up6_47766 = num(c.fn->held_()[5]); const Value G22_47765 = c.fn->held_()[6]; const bool clu_47772 = truthy(c.fn->held_()[7]);  Value t_47773 = c[0]; 
double down5_47774 = ({ Value t90336 = ({ const Value t90332[] = {t_47773, Value(0.8), Value(1.8)}; call(G.S35_6054, undefined, t90332, uint32_t(3)); }); (num(t90336) * ({ double t90335 = (1.0 - (0.5 * num(({ const Value t90333[] = {t_47773, Value(3.48), Value(3.8)}; call(G.S35_6054, undefined, t90333, uint32_t(3)); })))); (t90335 - (0.5 * num(({ const Value t90334[] = {t_47773, Value(3.9), Value(4.22)}; call(G.S35_6054, undefined, t90334, uint32_t(3)); })))); })); }); Value y_47775 = ({ const Value t90337[] = {Value(y02_47768), Value(y12_47769), Value(down5_47774)}; call(G.mix21_6050, undefined, t90337, uint32_t(3)); }); Value show4_47776 = ({ const Value t90338[] = {t_47773, Value(1.85), Value(3.4)}; call(G.on5_6055, undefined, t90338, uint32_t(3)); }); double nose2_47777 = ({ Value t90341 = ({ const Value t90339[] = {t_47773, Value(2.2), Value(2.5)}; call(G.S35_6054, undefined, t90339, uint32_t(3)); }); (num(t90341) * (1.0 - num(({ const Value t90340[] = {t_47773, Value(2.85), Value(3.1)}; call(G.S35_6054, undefined, t90340, uint32_t(3)); })))); }); bool fresh5_47778 = less(t_47773, Value(2.95), 1); Value m3_47779 = ({ Value t90342 = listed({listed({Value(0.0), mx_47770, TX(283), made(SHAPE(181), {TX(4240)})}), listed({Value(0.85), mx_47770, TX(4390)}), listed({Value(1.85), mx_47770, TX(500)}), listed({Value(3.4), mx_47770, TX(4390)}), listed({Value(4.25), mx_47770, TX(283), made(SHAPE(181), {TX(4240)})})}); f6103(t_47773, TX(3158), t90342, made(SHAPE(272), {Value(dir_47771)})); }); Value hx7_47780 = add(mx_47770, Value((dir_47771 * num(({ const Value t90343[] = {Value(0.38), Value(0.2), Value(nose2_47777)}; call(G.mix21_6050, undefined, t90343, uint32_t(3)); }))))); Value hy2_47781 = ({ const Value t90344[] = {Value(1.36), Value(1.6), Value(nose2_47777)}; call(G.mix21_6050, undefined, t90344, uint32_t(3)); });
if ((less(t_47773, Value(0.85), 0) || less(t_47773, Value(4.25), 1))) {
(void)({ double t90346 = (num(X_47767) - (dir_47771 * 0.22)); f6104(m3_47779, Value(t90346), Value((Jmin((y02_47768 + 0.06), 1.9) + (0.035 * num(({ const Value t90345[] = {t_47773, Value((less(t_47773, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_6026, undefined, t90345, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_47776)) {
{
(void)({ double t90347 = (num(hy2_47781) - 0.03); f6104(m3_47779, hx7_47780, Value(t90347), made(SHAPE(1011), {Value(1.0)})); });
(void)({ const double t90348 = (0.1 + (0.25 * nose2_47777)); set(get(m3_47779, NM(876), SITE(58243)), NM(849), Value(t90348), SITE(58244)); t90348; });
(void)({ const double t90349 = (0.06 * nose2_47777); set(get(m3_47779, NM(876), SITE(58245)), NM(245), Value(t90349), SITE(58246)); t90349; });
}
} else {
(void)({ double t90350 = (num(X_47767) - (dir_47771 * 0.34)); Value t90351 = add(y_47775, Value(0.14)); f6104(m3_47779, Value(t90350), t90351, made(SHAPE(1011), {Value(1.0)})); });
}
}
return made(SHAPE(1021), {made(SHAPE(8), {Value(up6_47766)}), Value(up6_47766), listed({m3_47779}), listed({Value(function(w6206, "", 1, {X_47767, y_47775, G22_47765, Value(down5_47774), show4_47776, hx7_47780, Value(dir_47771), hy2_47781, Value(clu_47772), Value(fresh5_47778), Value(nose2_47777), t_47773}, 2))})});
}
// view 180972
Value w6453(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48546 = c.fn->held_()[0];  Value t_48555 = c[0]; 
return listed({({ const Value t92482[] = {add(get(P15_48546, NM(186), SITE(59419)), Value(0.6)), Value((num(get(P15_48546, NM(186), SITE(59420))) - 0.1)), ({ const Value t92483[] = {t_48555, Value(1.0), Value(3.0)}; call(G.S37_6191, undefined, t92483, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92482, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// function 184262
Value w6688(const Call& c) { (void)c;   const Value G22_49483 = c.fn->held_()[0]; const Value d_49481 = c.fn->held_()[1]; const Value t_49496 = c.fn->held_()[2];  Value p2_49505 = c[0]; 
return f6664(p2_49505, G22_49483, get(d_49481, NM(302), SITE(60560)), t_49496);
}
// function 184524
Value w6748(const Call& c) { (void)c;   const Value show4_49711 = c.fn->held_()[0];  Value c3_49717 = c[0]; 
return Value(({ Value t94579 = get(c3_49717, NM(80), SITE(60860)); equal(t94579, get(show4_49711, NM(80), SITE(60861))); }));
}
// same 191488
bool f6796(Value o_49940) { 
return equal(get(o_49940, NM(742), SITE(61239)), TX(2876));
}
// rivalNow 193612
Value f6829(Value t_50020) { Globals& G = *now_; 
Value r4_50021 = get(G.S43_6759, NM(2550), SITE(61674));
return (truthy(({ const Value t95453 = r4_50021; !truthy(t95453) ? t95453 : get(r4_50021, NM(1015), SITE(61683)); })) ? ({ const Value t95447 = r4_50021; ({ const Value t95448[] = {t_50020}; invoke(t95447, NM(219), SITE(61675), t95448, uint32_t(1)); }); }) : ({ const Value t95452 = r4_50021; !truthy(t95452) ? t95452 : made(SHAPE(1222), {get(r4_50021, NM(91), SITE(61676)), ({ const Value t95449[] = {get(r4_50021, NM(1911), SITE(61677)), Value((Jmax(0.0, ({ Value t95451 = get(t_50020, NM(97), SITE(61678)); (num(t95451) - num(({ const Value t95450 = get(r4_50021, NM(1069), SITE(61679)); truthy(t95450) ? t95450 : Value(0.0); }))); })) * 10.0))}; call(G.along2_5169, undefined, t95449, uint32_t(2)); }), get(r4_50021, NM(83), SITE(61680)), get(r4_50021, NM(2146), SITE(61681)), get(r4_50021, NM(1223), SITE(61682))}); }));
}
// fuelOff 196027
Value f6872() { Globals& G = *now_; 
if (truthy(G.holdOut_7080)) {
{
(void)({ const Value t96178[] = {G.holdOut_7080}; call(global(NM(1327), SITE(62408)), undefined, t96178, uint32_t(1)); });
(void)f6868(TX(1109));
}
}
(void)({ const bool t96179 = false; set(G.tour_7077, NM(774), Value(t96179), SITE(62409)); t96179; });
return undefined;
}
// ADDED 20
Value w6929(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_235;
}
// function 472
Value w6982(const Call& c) { (void)c;   const Value a2_50475 = c.fn->held_()[0]; Box* l_50473 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_50476 = c[0]; Value i_50477 = c[1]; 
if (equal(q2_50476, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_50478 = ({ const Value t97966 = element(a2_50475, (num(i_50477) - 1.0)); !t97966.none() ? t97966 : q2_50476; }); Value r4_50479 = ({ const Value t97967 = element(a2_50475, add(i_50477, Value(1.0))); !t97967.none() ? t97967 : q2_50476; });
(void)({ Value t97969 = l_50473->v; ({ const double t97968 = (num(add(add(p_50478, Value((2.0 * num(q2_50476)))), r4_50479)) / 4.0); put(t97969, i_50477, Value(t97968)); t97968; }); });
return undefined;
}
// wide4 1531
double f7154(Value s2_51246, Value st6_51229, Value r4_51222, Value fit5_51234, double H7_51240) { 
Value e_51247 = ({ const Value t99512 = get(st6_51229, NM(4), SITE(65788)); !t99512.none() ? t99512 : Value(0.6); }); Value g_51248 = ({ const Value t99513 = get(st6_51229, NM(359), SITE(65789)); !t99513.none() ? t99513 : Value(0.24); });
Value w_51249 = Value((-num(g_51248)));
for (Walk t99514(s2_51246); t99514.next();) { Value c2_51250 = t99514.now();
(void)(w_51249 = ({ Value t99516 = w_51249; add(t99516, add(((equal(c2_51250, TX(4903)) && less(({ const Value t99515 = get(st6_51229, NM(61), SITE(65790)); !t99515.none() ? t99515 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_51247) * 0.62)) : e_51247), g_51248)); }));
}
return ({ double t99519 = (num(r4_51222) * num(fit5_51234)); Jmin(t99519, (num(({ Value t99518 = w_51249; add(t99518, ({ const Value t99517 = get(st6_51229, NM(174), SITE(65791)); !t99517.none() ? t99517 : Value(0.14); })); })) * H7_51240)); });
}
// function 2424
Value w7224(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51696 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1]; const Value clamp64_51170 = c.fn->held_()[2]; const Value N8_51701 = c.fn->held_()[3]; const Value hub2_51702 = c.fn->held_()[4];  Value f3_51703 = c[0]; Value i_51704 = c[1]; 
const Value t100809 = listOf(element(get(self, NM(1253), SITE(66544)), i_51704)); Value X_51705 = element(t100809, 0.0); Value y_51706 = element(t100809, 1.0);
(void)({ const Value t100810 = p_51696; ({ const Value t100811[] = {Value((num(X_51705) - 12.0)), y_51706, ({ const Value t100812[] = {Value((110.0 - (90.0 * num(({ const Value t100813[] = {f3_51703, Value((-0.02)), Value(1.02)}; call(clamp64_51170, undefined, t100813, uint32_t(3)); })))))}; call(clk2_51168, undefined, t100812, uint32_t(1)); }), TX(5562), Value(33.0), Value(2.4), N8_51701, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100810, NM(1512), SITE(66545), t100811, uint32_t(9)); }); });
(void)({ const Value t100814 = p_51696; ({ const Value t100815[] = {Value((num(X_51705) - 12.0)), y_51706, Value(6.0), hub2_51702}; invoke(t100814, NM(349), SITE(66546), t100815, uint32_t(4)); }); });
return undefined;
}
// T6 3153
Value f7285(double x_52155, double a2_52156, Value hot3_52157, bool big4_52158, Value clk2_51168, Value p_52145, Value Y_52148) { 
Value g_52159 = ({ const Value t101949[] = {Value(a2_52156)}; call(clk2_51168, undefined, t101949, uint32_t(1)); }); double c2_52160 = std::cos(num(g_52159)); double s2_52161 = std::sin(num(g_52159)); double q2_52162 = (big4_52158 ? 41.4 : 43.6);
(void)({ const Value t101950 = p_52145; ({ const Value t101951[] = {(truthy(hot3_52157) ? TX(6033) : Y_52148), Value((big4_52158 ? 3.2 : 2.0)), Value((x_52155 + (c2_52160 * 48.6))), Value((8.0 + (s2_52161 * 48.6))), Value((x_52155 + (c2_52160 * q2_52162))), Value((8.0 + (s2_52161 * q2_52162)))}; invoke(t101950, NM(49), SITE(67202), t101951, uint32_t(6)); }); });
return undefined;
}
// text 4425
Value w7357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52596 = c[0]; Value px3_52597 = c[1]; Value py2_52598 = c[2]; Value size2_52599 = c[3]; Value color_52600 = c[4]; Value t102900 = c[5]; if (t102900.undef()) t102900 = Value(object()); Value o_52601 = t102900; 
if (truthy(({ const Value t102901 = self; ({ const Value t102902[] = {px3_52597, py2_52598}; invoke(t102901, NM(1135), SITE(67758), t102902, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t102903 = get(o_52601, NM(2696), SITE(67759)); !truthy(t102903) ? t102903 : Value(less(get(self, NM(152), SITE(67760)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(774), SITE(67761)))) {
(void)({ const Value t102904 = self; ({ const Value t102905[] = {s2_52596, px3_52597, py2_52598}; invoke(t102904, NM(2182), SITE(67762), t102905, uint32_t(3)); }); });
}
Value x_52602 = get(self, NM(7), SITE(67763)); double q2_52603 = ({ Value t102907 = ({ const Value t102906 = get(o_52601, NM(134), SITE(67764)); truthy(t102906) ? t102906 : Value((truthy(get(o_52601, NM(2696), SITE(67765))) ? 8.6 : 9.6)); }); Jmax(num(t102907), (num(size2_52599) * num(get(self, NM(152), SITE(67766))))); }); double f3_52604 = (1.0 / num(get(self, NM(152), SITE(67767))));
(void)({ const Value t102908 = x_52602; invoke(t102908, NM(35), SITE(67768), nullptr, uint32_t(0)); });
(void)({ const Value t102909 = x_52602; ({ const Value t102910[] = {px3_52597, add(py2_52598, Value((truthy(get(o_52601, NM(2696), SITE(67769))) ? (0.16 * ((q2_52603 * f3_52604) - num(size2_52599))) : 0.0)))}; invoke(t102909, NM(187), SITE(67770), t102910, uint32_t(2)); }); });
if (truthy(get(o_52601, NM(878), SITE(67771)))) {
(void)({ const Value t102911 = x_52602; ({ const Value t102912[] = {get(o_52601, NM(878), SITE(67772))}; invoke(t102911, NM(279), SITE(67773), t102912, uint32_t(1)); }); });
}
(void)({ const Value t102916 = glue({(truthy(get(o_52601, NM(495), SITE(67774))) ? TX(6141) : TX(2)), ({ const Value t102913 = get(o_52601, NM(4), SITE(67775)); truthy(t102913) ? t102913 : Value(600.0); }), TX(67), Value(q2_52603), TX(6142), ({ Value t102915 = G.FN_139; element(t102915, ({ const Value t102914 = get(o_52601, NM(116), SITE(67776)); truthy(t102914) ? t102914 : TX(3363); })); })}); set(x_52602, NM(26), t102916, SITE(67777)); t102916; });
Value sx_52605 = ({ const Value t102917 = get(o_52601, NM(536), SITE(67778)); truthy(t102917) ? t102917 : Value(1.0); });
if (truthy(get(o_52601, NM(1960), SITE(67779)))) {
(void)(sx_52605 = Value(({ Value t102922 = sx_52605; (num(t102922) * Jmin(1.0, ({ Value t102921 = get(o_52601, NM(1960), SITE(67780)); (num(t102921) / ({ double t102920 = (num(get(({ const Value t102918 = x_52602; ({ const Value t102919[] = {s2_52596}; invoke(t102918, NM(28), SITE(67781), t102919, uint32_t(1)); }); }), NM(29), SITE(67782))) * f3_52604); (t102920 * num(sx_52605)); })); }))); })));
}
(void)({ const Value t102923 = x_52602; ({ const Value t102924[] = {Value((f3_52604 * num(sx_52605))), Value(f3_52604)}; invoke(t102923, NM(188), SITE(67783), t102924, uint32_t(2)); }); });
(void)({ const Value t102925 = color_52600; set(x_52602, NM(27), t102925, SITE(67784)); t102925; });
(void)({ const Value t102927 = ({ const Value t102926 = get(o_52601, NM(265), SITE(67785)); truthy(t102926) ? t102926 : TX(11); }); set(x_52602, NM(31), t102927, SITE(67786)); t102927; });
(void)({ const Value t102929 = ({ const Value t102928 = get(o_52601, NM(481), SITE(67787)); truthy(t102928) ? t102928 : TX(2625); }); set(x_52602, NM(1896), t102929, SITE(67788)); t102929; });
(void)({ const Value t102930 = x_52602; ({ const Value t102931[] = {s2_52596, Value(0.0), Value(0.0)}; invoke(t102930, NM(33), SITE(67789), t102931, uint32_t(3)); }); });
(void)({ const Value t102932 = x_52602; invoke(t102932, NM(40), SITE(67790), nullptr, uint32_t(0)); });
return undefined;
}
// figs 4461
Value w7360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52584 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_52620 = c[0]; Value px3_52621 = c[1]; Value py2_52622 = c[2]; Box* h4_52623 = box(c[3]); Value color_52624 = c[4]; Value t102955 = c[5]; if (t102955.undef()) t102955 = Value(object()); Value st6_52625 = t102955; Value t102956 = c[6]; if (t102956.undef()) t102956 = Value(0.0); Value rot_52626 = t102956; 
if (truthy(({ const Value t102957 = self; ({ const Value t102958[] = {px3_52621, py2_52622}; invoke(t102957, NM(1135), SITE(67807), t102958, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(774), SITE(67808)))) {
(void)({ const Value t102959 = self; ({ const Value t102960[] = {s2_52620, px3_52621, py2_52622}; invoke(t102959, NM(2182), SITE(67809), t102960, uint32_t(3)); }); });
}
(void)(s2_52620 = Value(toStr(s2_52620)));
Value x_52627 = get(self, NM(7), SITE(67810)); const Value t102961 = st6_52625; needObject(t102961); Value t102962 = get(t102961, NM(4), SITE(67811)); if (t102962.undef()) t102962 = Value(0.6); Value w_52628 = t102962; Value t102963 = get(t102961, NM(174), SITE(67812)); if (t102963.undef()) t102963 = Value(0.14); Value t_52629 = t102963; Value t102964 = get(t102961, NM(61), SITE(67813)); if (t102964.undef()) t102964 = Value(1.0); Value r4_52630 = t102964; Value t102965 = get(t102961, NM(2709), SITE(67814)); if (t102965.undef()) t102965 = Value(0.0); Value sl_52631 = t102965; Value t102966 = get(t102961, NM(359), SITE(67815)); if (t102966.undef()) t102966 = Value(0.24); Value gap3_52632 = t102966; Value t102967 = get(t102961, NM(440), SITE(67816)); if (t102967.undef()) t102967 = TX(241); Value cap5_52633 = t102967; Value t102968 = get(t102961, NM(1960), SITE(67817)); if (t102968.undef()) t102968 = Value(0.0); Value fit5_52634 = t102968; Value t102969 = get(t102961, NM(1302), SITE(67818)); if (t102969.undef()) t102969 = Value(0.0); Value jit_52635 = t102969; Value t102970 = get(t102961, NM(265), SITE(67819)); if (t102970.undef()) t102970 = Value(0.0); Value al_52636 = t102970;
(void)(h4_52623->v = Value(({ Value t102971 = h4_52623->v; Jmax(num(t102971), (7.0 / num(get(self, NM(152), SITE(67820))))); })));
double G22_52638 = (num(gap3_52632) * num(h4_52623->v));
double total2_52639 = (-G22_52638);
for (Walk t102972(s2_52620); t102972.next();) { Value c2_52647 = t102972.now();
(void)(total2_52639 = ({ double t102973 = total2_52639; (t102973 + (f7361(c2_52647, t_52629, r4_52630, w_52628, h4_52623) + G22_52638)); }));
}
double outer2_52640 = ({ double t102974 = total2_52639; (t102974 + (num(t_52629) * num(h4_52623->v))); }); double sx_52641 = (truthy(fit5_52634) ? Jmin(1.0, (num(fit5_52634) / outer2_52640)) : 1.0);
(void)({ const Value t102975 = x_52627; invoke(t102975, NM(35), SITE(67821), nullptr, uint32_t(0)); });
(void)({ const Value t102976 = x_52627; ({ const Value t102977[] = {px3_52621, py2_52622}; invoke(t102976, NM(187), SITE(67822), t102977, uint32_t(2)); }); });
if (truthy(rot_52626)) {
(void)({ const Value t102978 = x_52627; ({ const Value t102979[] = {rot_52626}; invoke(t102978, NM(279), SITE(67823), t102979, uint32_t(1)); }); });
}
if (truthy(sl_52631)) {
(void)({ const Value t102980 = x_52627; ({ const Value t102981[] = {Value(1.0), Value(0.0), Value((-num(sl_52631))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t102980, NM(1528), SITE(67824), t102981, uint32_t(6)); }); });
}
(void)({ const Value t102982 = x_52627; ({ const Value t102983[] = {Value(sx_52641), Value(1.0)}; invoke(t102982, NM(188), SITE(67825), t102983, uint32_t(2)); }); });
double p_52642 = (truthy(al_52636) ? (less(al_52636, Value(0.0), 1) ? ({ double t102984 = (-total2_52639); (t102984 - ((num(t_52629) * num(h4_52623->v)) / 2.0)); }) : ((num(t_52629) * num(h4_52623->v)) / 2.0)) : ((-total2_52639) / 2.0));
double p0_52643 = p_52642;
(void)({ const Value t102985 = color_52624; set(x_52627, NM(289), t102985, SITE(67826)); t102985; });
(void)({ const double t102986 = (num(t_52629) * num(h4_52623->v)); set(x_52627, NM(290), Value(t102986), SITE(67827)); t102986; });
(void)({ const Value t102987 = cap5_52633; set(x_52627, NM(325), t102987, SITE(67828)); t102987; });
(void)({ const Value t102988 = ((less(r4_52630, Value(0.5), 1) || equal(cap5_52633, TX(225))) ? TX(225) : TX(1789)); set(x_52627, NM(303), t102988, SITE(67829)); t102988; });
(void)({ const double t102989 = 3.0; set(x_52627, NM(2750), Value(t102989), SITE(67830)); t102989; });
(void)({ const Value t102990 = x_52627; invoke(t102990, NM(119), SITE(67831), nullptr, uint32_t(0)); });
double ih_52644 = ({ Value t102991 = h4_52623->v; (num(t102991) * (1.0 - num(t_52629))); }); double T6_52645 = ((-ih_52644) / 2.0);
for (Walk t102992(s2_52620); t102992.next();) { Value c2_52648 = t102992.now();
{
double cw_52649 = f7361(c2_52648, t_52629, r4_52630, w_52628, h4_52623); double L5_52650 = ({ double t102993 = p_52642; (t102993 + ((equal(c2_52648, TX(4903)) && less(r4_52630, Value(0.5), 1)) ? ((-cw_52649) * 0.12) : 0.0)); });
for (Walk t102994(({ const Value t102996 = element(G.GL_140, c2_52648); truthy(t102996) ? t102996 : Value(array()); })); t102994.next();) { const Value t102995 = listOf(t102994.now()); Value shut3_52651 = element(t102995, 0.0); Value q2_52652 = tail(t102995, 1);
{
double n3_52653 = (num(lengthOf(q2_52652, SITE(67832))) / 2.0);
(void)({ const Value t102997 = x_52627; ({ const Value t102998[] = {Value(f7362(0.0, L5_52650, q2_52652, cw_52649, jit_52635, px3_52621, h4_52623)), Value(f7363(0.0, T6_52645, q2_52652, ih_52644, jit_52635, py2_52622, h4_52623))}; invoke(t102997, NM(326), SITE(67833), t102998, uint32_t(2)); }); });
{ double i_52658 = 1.0;
for (; (i_52658 < (n3_52653 - 1.0)); (i_52658 = (i_52658 + 1.0))) {
{
if (truthy(element(G.SHARP_141, c2_52648))) {
{
(void)({ const Value t103000 = x_52627; ({ const Value t103001[] = {Value(f7362(i_52658, L5_52650, q2_52652, cw_52649, jit_52635, px3_52621, h4_52623)), Value(f7363(i_52658, T6_52645, q2_52652, ih_52644, jit_52635, py2_52622, h4_52623))}; invoke(t103000, NM(276), SITE(67834), t103001, uint32_t(2)); }); });
continue;
}
}
double a2_52659 = ({ double t103004 = ({ double t103002 = f7362(i_52658, L5_52650, q2_52652, cw_52649, jit_52635, px3_52621, h4_52623); (t103002 - f7362((i_52658 - 1.0), L5_52650, q2_52652, cw_52649, jit_52635, px3_52621, h4_52623)); }); Jhypot(t103004, ({ double t103003 = f7363(i_52658, T6_52645, q2_52652, ih_52644, jit_52635, py2_52622, h4_52623); (t103003 - f7363((i_52658 - 1.0), T6_52645, q2_52652, ih_52644, jit_52635, py2_52622, h4_52623)); })); }); double b_52660 = ({ double t103007 = ({ double t103005 = f7362((i_52658 + 1.0), L5_52650, q2_52652, cw_52649, jit_52635, px3_52621, h4_52623); (t103005 - f7362(i_52658, L5_52650, q2_52652, cw_52649, jit_52635, px3_52621, h4_52623)); }); Jhypot(t103007, ({ double t103006 = f7363((i_52658 + 1.0), T6_52645, q2_52652, ih_52644, jit_52635, py2_52622, h4_52623); (t103006 - f7363(i_52658, T6_52645, q2_52652, ih_52644, jit_52635, py2_52622, h4_52623)); })); }); bool sharp_52661 = (((equal(c2_52648, TX(5968)) && (i_52658 > 3.0)) || ((equal(c2_52648, TX(5968)) && (i_52658 == 3.0)) && less(r4_52630, Value(0.5), 0))) || (equal(c2_52648, TX(5890)) && (i_52658 < 3.0)));
(void)({ const Value t103008 = x_52627; ({ const Value t103009[] = {Value(f7362(i_52658, L5_52650, q2_52652, cw_52649, jit_52635, px3_52621, h4_52623)), Value(f7363(i_52658, T6_52645, q2_52652, ih_52644, jit_52635, py2_52622, h4_52623)), Value(f7362((i_52658 + 1.0), L5_52650, q2_52652, cw_52649, jit_52635, px3_52621, h4_52623)), Value(f7363((i_52658 + 1.0), T6_52645, q2_52652, ih_52644, jit_52635, py2_52622, h4_52623)), Value((sharp_52661 ? 0.0 : (num(r4_52630) * Jmin(Jmin(Jmin((cw_52649 * 0.5), (ih_52644 * 0.27)), (a2_52659 * 0.98)), (b_52660 * 0.98)))))}; invoke(t103008, NM(2751), SITE(67835), t103009, uint32_t(5)); }); });
}
} }
(void)({ const Value t103010 = x_52627; ({ const Value t103011[] = {Value(f7362((n3_52653 - 1.0), L5_52650, q2_52652, cw_52649, jit_52635, px3_52621, h4_52623)), Value(f7363((n3_52653 - 1.0), T6_52645, q2_52652, ih_52644, jit_52635, py2_52622, h4_52623))}; invoke(t103010, NM(276), SITE(67836), t103011, uint32_t(2)); }); });
if (truthy(shut3_52651)) {
(void)({ const Value t103012 = x_52627; invoke(t103012, NM(277), SITE(67837), nullptr, uint32_t(0)); });
}
}
}
(void)(p_52642 = (p_52642 + (cw_52649 + G22_52638)));
}
}
(void)({ const Value t103013 = x_52627; invoke(t103013, NM(291), SITE(67838), nullptr, uint32_t(0)); });
(void)({ Value t103015; t103015 = ({ const Value t103016 = _Pen_52584->v; const Value t103017 = get(t103016, NM(742), SITE(67839)); if (t103017.none()) goto L103014; ({ const Value t103018[] = {x_52627, s2_52620, Value((p0_52643 - ((num(t_52629) * num(h4_52623->v)) / 2.0))), Value(((-num(h4_52623->v)) / 2.0)), Value(outer2_52640), h4_52623->v}; call(t103017, t103016, t103018, uint32_t(6)); }); }); L103014: t103015; });
(void)({ const Value t103019 = x_52627; invoke(t103019, NM(40), SITE(67840), nullptr, uint32_t(0)); });
return Value((outer2_52640 * sx_52641));
}
// bright 4916
Value w7407(const Call& c) { Globals& G = *now_; (void)c;     Value c2_52971 = c[0]; 
return Value(less(get(({ const Value t103570[] = {c2_52971}; call(G.hue_149, undefined, t103570, uint32_t(1)); }), NM(117), SITE(68221)), Value(0.24), 1));
}
// X 6423
Value w7548(const Call& c) { (void)c;     Value f3_53656 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_53656))));
}
// live 6674
Value w7587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53792 = c[0]; Value S44_53793 = c[1]; Value D11_53794 = c[2]; Value v_53795 = c[3]; 
Value x_53796 = get(p_53792, NM(7), SITE(69897));
(void)({ const Value t106188 = x_53796; invoke(t106188, NM(35), SITE(69898), nullptr, uint32_t(0)); });
(void)({ const Value t106189 = x_53796; invoke(t106189, NM(119), SITE(69899), nullptr, uint32_t(0)); });
(void)({ const Value t106190 = x_53796; ({ const Value t106191[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t106190, NM(120), SITE(69900), t106191, uint32_t(4)); }); });
(void)({ const Value t106192 = x_53796; invoke(t106192, NM(121), SITE(69901), nullptr, uint32_t(0)); });
(void)({ const Value t106193 = p_53792; ({ const Value t106194[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t106195 = p_53792; ({ const Value t106196[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6632), TX(5862), TX(6633), TX(5862), TX(6632)}; invoke(t106195, NM(335), SITE(69902), t106196, uint32_t(9)); }); })}; invoke(t106193, NM(120), SITE(69903), t106194, uint32_t(5)); }); });
{ double q2_53797 = 0.0;
for (; ({ double t106199 = q2_53797; less(Value(t106199), add(get(S44_53793, NM(130), SITE(69905)), Value(1.0)), 2); }); (void)(q2_53797 = ({ double t106197 = q2_53797; (t106197 + (num(get(S44_53793, NM(2754), SITE(69904))) / 5.0)); }))) {
{
const Value t106202 = listOf(({ const Value t106200 = self; ({ const Value t106201[] = {S44_53793, Value(q2_53797), get(v_53795, NM(0), SITE(69906))}; invoke(t106200, NM(560), SITE(69907), t106201, uint32_t(3)); }); })); Value a2_53798 = element(t106202, 0.0); Value y_53799 = element(t106202, 1.0);
if ((std::fabs(num(a2_53798)) > 1.4)) {
continue;
}
double c2_53800 = std::cos(num(a2_53798)); bool b_53801 = (Jmod(Jround(({ double t106203 = q2_53797; (t106203 / (num(get(S44_53793, NM(2754), SITE(69908))) / 5.0)); })), 5.0) == 0.0); bool red_53802 = ({ double t106204 = q2_53797; (t106204 >= (num(get(S44_53793, NM(24), SITE(69909))) - 1.0)); });
(void)({ const double t106205 = (0.25 + (0.75 * c2_53800)); set(x_53796, NM(30), Value(t106205), SITE(69910)); t106205; });
(void)({ const Value t106206 = p_53792; ({ const Value t106207[] = {Value((-83.0)), Value((num(y_53799) - (1.4 * c2_53800))), Value((b_53801 ? 22.0 : 11.0)), Value((2.8 * c2_53800)), (red_53802 ? TX(5852) : TX(6630))}; invoke(t106206, NM(120), SITE(69911), t106207, uint32_t(5)); }); });
if ((b_53801 && (((c2_53800 * 34.0) * num(get(p_53792, NM(152), SITE(69912)))) > 9.0))) {
{
(void)({ const Value t106208 = x_53796; invoke(t106208, NM(35), SITE(69913), nullptr, uint32_t(0)); });
(void)({ const Value t106209 = x_53796; ({ const Value t106210[] = {Value((-16.0)), y_53799}; invoke(t106209, NM(187), SITE(69914), t106210, uint32_t(2)); }); });
(void)({ const Value t106211 = x_53796; ({ const Value t106212[] = {Value(1.0), Value(c2_53800)}; invoke(t106211, NM(188), SITE(69915), t106212, uint32_t(2)); }); });
(void)({ const Value t106213 = p_53792; ({ const Value t106214[] = {Value(({ double t106215 = q2_53797; (t106215 / num(get(S44_53793, NM(2734), SITE(69916)))); })), Value(0.0), Value(0.0), Value(34.0), (red_53802 ? TX(6631) : TX(6630)), ({ Obj* t106216 = object(2); copyInto(t106216, G.SANS_166); t106216->put(NM(1960), Value(46.0)); Value{t106216}; })}; invoke(t106213, NM(2731), SITE(69917), t106214, uint32_t(6)); }); });
(void)({ const Value t106217 = x_53796; invoke(t106217, NM(40), SITE(69918), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t106218 = 1.0; set(x_53796, NM(30), Value(t106218), SITE(69919)); t106218; });
(void)({ const Value t106219 = x_53796; invoke(t106219, NM(40), SITE(69920), nullptr, uint32_t(0)); });
(void)({ const Value t106220 = p_53792; ({ const Value t106221[] = {TX(5741), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t106220, NM(49), SITE(69921), t106221, uint32_t(6)); }); });
(void)({ const Value t106222 = p_53792; ({ const Value t106223[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5741)}; invoke(t106222, NM(581), SITE(69922), t106223, uint32_t(3)); }); });
(void)({ const Value t106224 = p_53792; ({ const Value t106225[] = {get(v_53795, NM(38), SITE(69923)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t106226 = v_53795; ({ const Value t106227[] = {TX(6630), TX(6629)}; invoke(t106226, NM(190), SITE(69924), t106227, uint32_t(2)); }); }), ({ Obj* t106228 = object(2); copyInto(t106228, G.SANS_166); t106228->put(NM(1960), Value(40.0)); Value{t106228}; })}; invoke(t106224, NM(2731), SITE(69925), t106225, uint32_t(6)); }); });
(void)({ const Value t106229 = p_53792; ({ const Value t106230[] = {get(v_53795, NM(1110), SITE(69926)), Value(73.0), Value((-2.0)), Value(20.0), TX(6630), ({ Obj* t106231 = object(2); copyInto(t106231, G.SANS_166); t106231->put(NM(1960), Value(52.0)); Value{t106231}; })}; invoke(t106229, NM(2731), SITE(69927), t106230, uint32_t(6)); }); });
(void)({ const Value t106232 = p_53792; ({ const Value t106233[] = {get(v_53795, NM(2739), SITE(69928)), Value(73.0), Value(18.0), Value(8.6), TX(6145), made(SHAPE(1299), {Value(50.0)})}; invoke(t106232, NM(39), SITE(69929), t106233, uint32_t(6)); }); });
return undefined;
}
// a2 7627
Value f7690(double f3_54326) { Globals& G = *now_; 
return ({ const Value t107464[] = {({ const Value t107465[] = {Value((-140.0)), Value(140.0), ({ const Value t107466[] = {Value(f3_54326)}; call(G.clamp3_188, undefined, t107466, uint32_t(1)); })}; call(G.mix2_189, undefined, t107465, uint32_t(3)); })}; call(G.rad_190, undefined, t107464, uint32_t(1)); });
}
// turnOf 9386
Value w7875(const Call& c) { (void)c;     Value l_55093 = c[0]; 
double a2_55094 = 0.0;
{ double i_55095 = 0.0; double j_55096 = (num(lengthOf(l_55093, SITE(72847))) - 1.0);
for (; ({ double t109355 = i_55095; less(Value(t109355), lengthOf(l_55093, SITE(72848)), 0); }); (void)(j_55096 = ({ const double t109353 = i_55095; i_55095 = (t109353 + 1.0); t109353; }))) {
(void)(a2_55094 = ({ double t109359 = a2_55094; (t109359 + ({ double t109358 = ({ Value t109356 = element(element(l_55093, j_55096), 0.0); (num(t109356) * num(element(element(l_55093, i_55095), 1.0))); }); (t109358 - ({ Value t109357 = element(element(l_55093, i_55095), 0.0); (num(t109357) * num(element(element(l_55093, j_55096), 1.0))); })); })); }));
} }
return Value(a2_55094);
}
// hauls 10656
Value w7985(const Call& c) { Globals& G = *now_; (void)c;     Value id_55750 = c[0]; 
Value l_55751 = ({ const Value t110592[] = {id_55750}; call(G.loadOf_391, undefined, t110592, uint32_t(1)); });
return (equal(l_55751, TX(93)) ? (less(({ const Value t110593[] = {id_55750, Value(7.0), Value(91.0)}; call(G.hash_268, undefined, t110593, uint32_t(3)); }), Value(0.5), 0) ? TX(93) : TX(94)) : l_55751);
}
// roll 11047
Value w8026(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55933 = c[0]; Value x_55934 = c[1]; Value r4_55935 = c[2]; Value z_55936 = c[3]; Value w_55937 = c[4]; Value t110800 = c[5]; if (t110800.undef()) t110800 = G.STEEL_423; Value rim4_55938 = t110800; 
(void)({ const Value t110801 = K2_55933; ({ const Value t110802[] = {listed({listed({x_55934, r4_55935, Value((num(z_55936) - (num(w_55937) / 2.0))), Value((num(r4_55935) - 1.6)), Value((num(r4_55935) - 1.6))}), listed({x_55934, r4_55935, Value(((num(z_55936) - (num(w_55937) / 2.0)) + 1.4)), r4_55935, r4_55935}), listed({x_55934, r4_55935, Value((num(add(z_55936, Value((num(w_55937) / 2.0)))) - 1.4)), r4_55935, r4_55935}), listed({x_55934, r4_55935, add(z_55936, Value((num(w_55937) / 2.0))), Value((num(r4_55935) - 1.6)), Value((num(r4_55935) - 1.6))})}), G.RUBBER_419, Value(16.0), Value(1.0), Value(0.04)}; invoke(t110801, NM(570), SITE(73822), t110802, uint32_t(5)); }); });
(void)({ const Value t110803 = K2_55933; ({ const Value t110804[] = {listed({listed({x_55934, r4_55935, Value(((num(z_55936) - (num(w_55937) / 2.0)) - 0.4)), Value((num(r4_55935) * 0.56)), Value((num(r4_55935) * 0.56))}), listed({x_55934, r4_55935, add(add(z_55936, Value((num(w_55937) / 2.0))), Value(0.4)), Value((num(r4_55935) * 0.56)), Value((num(r4_55935) * 0.56))})}), rim4_55938, Value(12.0), Value(1.0), Value(0.05)}; invoke(t110803, NM(570), SITE(73823), t110804, uint32_t(5)); }); });
(void)({ const Value t110805 = K2_55933; ({ const Value t110806[] = {listed({listed({x_55934, r4_55935, Value(((num(z_55936) - (num(w_55937) / 2.0)) - 1.6)), Value((num(r4_55935) * 0.17)), Value((num(r4_55935) * 0.17))}), listed({x_55934, r4_55935, add(add(z_55936, Value((num(w_55937) / 2.0))), Value(1.6)), Value((num(r4_55935) * 0.17)), Value((num(r4_55935) * 0.17))})}), G.DARK3_418, Value(6.0), Value(1.0), Value(0.1)}; invoke(t110805, NM(570), SITE(73824), t110806, uint32_t(5)); }); });
return undefined;
}
// back 11746
Value w8103(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56191 = c[0]; 
(void)({ const Value t111468[] = {P15_56191, TX(6949)}; call(G.line_468, undefined, t111468, uint32_t(2)); });
(void)({ const Value t111469 = P15_56191; ({ const Value t111470[] = {({ const Value t111471[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t111471, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111469, NM(116), SITE(74004), t111470, uint32_t(3)); }); });
(void)({ const Value t111472 = P15_56191; ({ const Value t111473[] = {({ const Value t111474[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx3_445, undefined, t111474, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t111472, NM(116), SITE(74005), t111473, uint32_t(3)); }); });
(void)({ const Value t111475 = P15_56191; ({ const Value t111476[] = {({ const Value t111477[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx3_445, undefined, t111477, uint32_t(4)); }), TX(119), Value(0.85)}; invoke(t111475, NM(116), SITE(74006), t111476, uint32_t(3)); }); });
(void)({ const Value t111478[] = {P15_56191, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(6950), Value(true), Value(2.2)}; call(G.lam_7223, undefined, t111478, uint32_t(5)); });
(void)({ const Value t111479 = P15_56191; ({ const Value t111480[] = {TX(287), ({ const Value t111481[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx3_445, undefined, t111481, uint32_t(5)); })}; invoke(t111479, NM(133), SITE(74007), t111480, uint32_t(2)); }); });
(void)({ const Value t111482 = P15_56191; ({ const Value t111483[] = {({ const Value t111484[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx3_445, undefined, t111484, uint32_t(5)); }), TX(6943)}; invoke(t111482, NM(129), SITE(74008), t111483, uint32_t(2)); }); });
return undefined;
}
// first 12818
Value w8180(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56378 = c[0]; 
(void)({ const Value t112616 = P15_56378; ({ const Value t112617[] = {({ const Value t112618[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx3_445, undefined, t112618, uint32_t(5)); }), TX(152)}; invoke(t112616, NM(116), SITE(74332), t112617, uint32_t(2)); }); });
(void)({ const Value t112619 = P15_56378; ({ const Value t112620[] = {({ const Value t112621[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_444, undefined, t112621, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t112619, NM(116), SITE(74333), t112620, uint32_t(2)); }); });
for (Walk t112622(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t112622.next();) { Value x_56379 = t112622.now();
(void)({ const Value t112623 = P15_56378; ({ const Value t112624[] = {glue({TX(89), x_56379, TX(7029), ({ const Value t112625[] = {Value((num(x_56379) * 0.3))}; call(G.N2_442, undefined, t112625, uint32_t(1)); }), TX(7030)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t112623, NM(117), SITE(74334), t112624, uint32_t(4)); }); });
}
(void)({ const Value t112626 = P15_56378; ({ const Value t112627[] = {TX(7031), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t112626, NM(116), SITE(74335), t112627, uint32_t(2)); }); });
(void)({ const Value t112628 = P15_56378; ({ const Value t112629[] = {TX(7031), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t112628, NM(127), SITE(74336), t112629, uint32_t(4)); }); });
return undefined;
}
// first 13155
Value w8205(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56440 = c[0]; 
(void)({ const Value t113069 = P15_56440; ({ const Value t113070[] = {({ const Value t113071[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t113071, uint32_t(5)); }), TX(152)}; invoke(t113069, NM(116), SITE(74467), t113070, uint32_t(2)); }); });
(void)({ const Value t113072 = P15_56440; ({ const Value t113073[] = {({ const Value t113074[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t113074, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113072, NM(127), SITE(74468), t113073, uint32_t(4)); }); });
return undefined;
}
// back 14849
Value w8339(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56749 = c[0]; 
(void)({ const Value t114760 = P15_56749; ({ const Value t114761[] = {({ const Value t114762[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx3_445, undefined, t114762, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t114760, NM(116), SITE(74979), t114761, uint32_t(2)); }); });
(void)({ const Value t114763 = P15_56749; ({ const Value t114764[] = {TX(7153), Value(0.7), TX(123), Value(0.6)}; invoke(t114763, NM(117), SITE(74980), t114764, uint32_t(4)); }); });
Value e_56750 = ({ const Value t114765[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_444, undefined, t114765, uint32_t(6)); });
(void)({ const Value t114766 = P15_56749; ({ const Value t114767[] = {({ const Value t114768[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx3_445, undefined, t114768, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t114766, NM(116), SITE(74981), t114767, uint32_t(2)); }); });
(void)({ const Value t114769 = P15_56749; ({ const Value t114770[] = {e_56750, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t114769, NM(116), SITE(74982), t114770, uint32_t(2)); }); });
(void)({ const Value t114771 = P15_56749; ({ const Value t114772[] = {e_56750, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t114771, NM(127), SITE(74983), t114772, uint32_t(4)); }); });
(void)({ const Value t114773 = P15_56749; ({ const Value t114774[] = {e_56750, Value(0.6), TX(70), Value(0.8)}; invoke(t114773, NM(117), SITE(74984), t114774, uint32_t(4)); }); });
(void)({ const Value t114775 = P15_56749; ({ const Value t114776[] = {({ const Value t114777[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx3_445, undefined, t114777, uint32_t(4)); }), TX(152), Value(0.6)}; invoke(t114775, NM(116), SITE(74985), t114776, uint32_t(3)); }); });
(void)({ const Value t114778 = P15_56749; ({ const Value t114779[] = {({ const Value t114780[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_444, undefined, t114780, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t114778, NM(116), SITE(74986), t114779, uint32_t(2)); }); });
{ double i_56751 = 0.0;
for (; (i_56751 < 3.0); (i_56751 = (i_56751 + 1.0))) {
{
double a2_56752 = ((i_56751 * 2.094) + 0.5);
(void)({ const Value t114782 = P15_56749; ({ const Value t114783[] = {({ const Value t114784[] = {Value((9.0 * std::cos(a2_56752))), Value((72.0 + (9.0 * std::sin(a2_56752)))), Value(8.0), Value(5.6)}; call(G.ov3_446, undefined, t114784, uint32_t(4)); }), TX(128)}; invoke(t114782, NM(116), SITE(74987), t114783, uint32_t(2)); }); });
}
} }
(void)({ const Value t114785 = P15_56749; ({ const Value t114786[] = {({ const Value t114787[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov3_446, undefined, t114787, uint32_t(3)); }), TX(119)}; invoke(t114785, NM(116), SITE(74988), t114786, uint32_t(2)); }); });
(void)({ const Value t114788 = P15_56749; ({ const Value t114789[] = {({ const Value t114790[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t114790, uint32_t(5)); }), TX(119)}; invoke(t114788, NM(116), SITE(74989), t114789, uint32_t(2)); }); });
(void)({ const Value t114791[] = {P15_56749, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(7133), Value(false), Value(1.4)}; call(G.lam_7223, undefined, t114791, uint32_t(5)); });
(void)({ const Value t114792 = P15_56749; ({ const Value t114793[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t114792, NM(136), SITE(74990), t114793, uint32_t(4)); }); });
for (Walk t114794(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t114794.next();) { Value x_56753 = t114794.now();
(void)({ const Value t114795 = P15_56749; ({ const Value t114796[] = {({ const Value t114797[] = {Value((num(x_56753) - 4.0)), Value(38.0), add(x_56753, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx3_445, undefined, t114797, uint32_t(5)); }), TX(59)}; invoke(t114795, NM(116), SITE(74991), t114796, uint32_t(2)); }); });
}
return undefined;
}
// first 15988
Value w8421(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56983 = c[0]; Value back6_56984 = c[1]; 
for (Walk t116107(listed({Value(118.0)})); t116107.next();) { Value x_56986 = t116107.now();
{
Value d_56987 = ({ const Value t116108[] = {Value((num(x_56986) - 33.0)), Value(0.0), add(x_56986, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx3_445, undefined, t116108, uint32_t(5)); });
(void)({ const Value t116109 = P15_56983; ({ const Value t116110[] = {d_56987, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t116109, NM(129), SITE(75469), t116110, uint32_t(2)); }); });
{ double y_56988 = 5.0;
for (; (y_56988 < 118.0); (void)(y_56988 = (y_56988 + 12.0))) {
{
(void)({ const Value t116112 = P15_56983; ({ const Value t116113[] = {({ const Value t116114[] = {Value((num(x_56986) - 31.0)), Value(y_56988), add(x_56986, Value(31.0)), Value((y_56988 + 7.0)), Value(1.6)}; call(G.bx3_445, undefined, t116114, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t116112, NM(129), SITE(75470), t116113, uint32_t(2)); }); });
(void)({ const Value t116115 = P15_56983; ({ const Value t116116[] = {glue({TX(89), Value((num(x_56986) - 31.0)), TX(1), Value((y_56988 + 7.0)), TX(69), add(x_56986, Value(31.0)), TX(1), Value((y_56988 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t116115, NM(128), SITE(75471), t116116, uint32_t(4)); }); });
(void)({ const Value t116117 = P15_56983; ({ const Value t116118[] = {({ const Value t116119[] = {Value((num(x_56986) - 5.0)), Value((y_56988 + 1.0)), add(x_56986, Value(5.0)), Value((y_56988 + 6.0)), Value(1.0)}; call(G.bx3_445, undefined, t116119, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t116117, NM(129), SITE(75472), t116118, uint32_t(2)); }); });
}
} }
(void)({ const Value t116120 = P15_56983; ({ const Value t116121[] = {d_56987, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t116120, NM(135), SITE(75473), t116121, uint32_t(4)); }); });
(void)({ const Value t116122 = P15_56983; ({ const Value t116123[] = {({ const Value t116124[] = {Value((num(x_56986) - 34.0)), Value(116.0), add(x_56986, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx3_445, undefined, t116124, uint32_t(5)); }), TX(120)}; invoke(t116122, NM(129), SITE(75474), t116123, uint32_t(2)); }); });
(void)({ const Value t116125 = P15_56983; ({ const Value t116126[] = {({ const Value t116127[] = {Value((num(x_56986) - 34.0)), Value(116.0), add(x_56986, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx3_445, undefined, t116127, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116125, NM(135), SITE(75475), t116126, uint32_t(4)); }); });
}
}
Value c2_56985 = ({ const Value t116128[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_444, undefined, t116128, uint32_t(6)); });
if (truthy(back6_56984)) {
{
(void)({ const Value t116129 = P15_56983; ({ const Value t116130[] = {c2_56985, TX(281)}; invoke(t116129, NM(116), SITE(75476), t116130, uint32_t(2)); }); });
(void)({ const Value t116131 = P15_56983; ({ const Value t116132[] = {c2_56985, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t116131, NM(127), SITE(75477), t116132, uint32_t(4)); }); });
(void)({ const Value t116133[] = {P15_56983, ({ const Value t116134[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx3_445, undefined, t116134, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one_488, undefined, t116133, uint32_t(5)); });
(void)({ const Value t116135 = P15_56983; ({ const Value t116136[] = {({ const Value t116137[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx3_445, undefined, t116137, uint32_t(5)); }), TX(129)}; invoke(t116135, NM(129), SITE(75478), t116136, uint32_t(2)); }); });
Value k_56989 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t116138(k_56989); t116138.next();) { const Value t116139 = listOf(t116138.now()); Value x_56990 = element(t116139, 0.0); Value y_56991 = element(t116139, 1.0); Value w_56992 = element(t116139, 2.0); Value h4_56993 = element(t116139, 3.0); Value col_56994 = element(t116139, 4.0);
{
Value d_56995 = ({ const Value t116140[] = {x_56990, y_56991, add(x_56990, w_56992), add(y_56991, h4_56993), Value(3.0)}; call(G.bx3_445, undefined, t116140, uint32_t(5)); });
(void)({ const Value t116141 = P15_56983; ({ const Value t116142[] = {d_56995, col_56994}; invoke(t116141, NM(116), SITE(75479), t116142, uint32_t(2)); }); });
(void)({ const Value t116143 = P15_56983; ({ const Value t116144[] = {d_56995, y_56991, add(y_56991, h4_56993), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116143, NM(127), SITE(75480), t116144, uint32_t(4)); }); });
(void)({ const Value t116145 = P15_56983; ({ const Value t116146[] = {d_56995, Value(0.9), TX(70), Value(0.7)}; invoke(t116145, NM(117), SITE(75481), t116146, uint32_t(4)); }); });
(void)({ const Value t116147 = P15_56983; ({ const Value t116148[] = {({ const Value t116149[] = {add(x_56990, Value(6.0)), add(y_56991, Value(6.0)), Value((num(add(x_56990, w_56992)) - 6.0)), Value((num(add(y_56991, h4_56993)) - 6.0)), Value(2.0)}; call(G.bx3_445, undefined, t116149, uint32_t(5)); }), Value(0.8), TX(70), Value(0.35)}; invoke(t116147, NM(117), SITE(75482), t116148, uint32_t(4)); }); });
(void)({ const Value t116150 = P15_56983; ({ const Value t116151[] = {({ const Value t116152[] = {Value((num(add(x_56990, Value((num(w_56992) / 2.0)))) - 8.0)), Value((num(add(y_56991, h4_56993)) - 16.0)), add(add(x_56990, Value((num(w_56992) / 2.0))), Value(8.0)), Value((num(add(y_56991, h4_56993)) - 11.0)), Value(1.0)}; call(G.bx3_445, undefined, t116152, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t116150, NM(116), SITE(75483), t116151, uint32_t(3)); }); });
}
}
(void)({ const Value t116153 = P15_56983; ({ const Value t116154[] = {TX(7239), Value(3.4), TX(152), Value(1.0)}; invoke(t116153, NM(128), SITE(75484), t116154, uint32_t(4)); }); });
(void)({ const Value t116155 = P15_56983; ({ const Value t116156[] = {TX(7240), Value(3.0), TX(152), Value(1.0)}; invoke(t116155, NM(117), SITE(75485), t116156, uint32_t(4)); }); });
(void)({ const Value t116157 = P15_56983; ({ const Value t116158[] = {TX(7241), Value(2.0), TX(152), Value(1.0)}; invoke(t116157, NM(117), SITE(75486), t116158, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t116159 = P15_56983; ({ const Value t116160[] = {c2_56985, TX(120)}; invoke(t116159, NM(116), SITE(75487), t116160, uint32_t(2)); }); });
(void)({ const Value t116161 = P15_56983; ({ const Value t116162[] = {c2_56985, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_453, Value(0.35)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t116161, NM(127), SITE(75488), t116162, uint32_t(4)); }); });
(void)({ const Value t116163 = P15_56983; ({ const Value t116164[] = {c2_56985, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_453, Value(0.34)}), listed({Value(0.1), G.SH_453, Value(0.0)}), listed({Value(0.9), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.34)})})}; invoke(t116163, NM(131), SITE(75489), t116164, uint32_t(4)); }); });
(void)({ const Value t116165 = P15_56983; ({ const Value t116166[] = {c2_56985, Value(0.7), TX(123), Value(0.7)}; invoke(t116165, NM(117), SITE(75490), t116166, uint32_t(4)); }); });
(void)({ Value t116167 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f115(P15_56983, t116167, made(SHAPE(11), {Value(1.0), Value(3.4)})); });
(void)({ const Value t116168 = P15_56983; ({ const Value t116169[] = {TX(7242), Value(2.6), TX(120), Value(1.0)}; invoke(t116168, NM(117), SITE(75491), t116169, uint32_t(4)); }); });
for (Walk t116170(listed({Value(34.0), Value(70.0)})); t116170.next();) { Value x_56996 = t116170.now();
{
(void)({ const Value t116171 = P15_56983; ({ const Value t116172[] = {({ const Value t116173[] = {Value((num(x_56996) - 9.0)), Value(322.0), add(x_56996, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx3_445, undefined, t116173, uint32_t(5)); }), TX(70)}; invoke(t116171, NM(129), SITE(75492), t116172, uint32_t(2)); }); });
(void)({ const Value t116174 = P15_56983; ({ const Value t116175[] = {({ const Value t116176[] = {Value((num(x_56996) - 7.0)), Value(323.6), add(x_56996, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx3_445, undefined, t116176, uint32_t(5)); }), TX(118)}; invoke(t116174, NM(129), SITE(75493), t116175, uint32_t(2)); }); });
}
}
(void)({ const Value t116177 = P15_56983; ({ const Value t116178[] = {({ const Value t116179[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx3_445, undefined, t116179, uint32_t(5)); }), TX(165)}; invoke(t116177, NM(116), SITE(75494), t116178, uint32_t(2)); }); });
}
}
(void)({ const Value t116180[] = {P15_56983, Value(40.0), Value(341.0)}; call(G.beacon_568, undefined, t116180, uint32_t(3)); });
return undefined;
}
// function 16265
Value w8454(const Call& c) { (void)c;     const Value t116381 = listOf(c[0]); Value x_57043 = element(t116381, 0.0); Value y_57044 = element(t116381, 1.0); 
return glue({x_57043, TX(1), y_57044});
}
// rear 17281
Value w8490(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57298 = c[0]; 
(void)({ const Value t118525 = P15_57298; ({ const Value t118526[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t118525, NM(150), SITE(76284), t118526, uint32_t(3)); }); });
(void)({ const Value t118527 = P15_57298; ({ const Value t118528[] = {({ const Value t118529[] = {TX(7742)}; call(G.m_577, undefined, t118529, uint32_t(1)); }), TX(70)}; invoke(t118527, NM(116), SITE(76285), t118528, uint32_t(2)); }); });
Value Q6_57299 = ({ const Value t118530[] = {G.S7_587, TX(7743)}; call(G.hull_578, undefined, t118530, uint32_t(2)); });
(void)({ const Value t118531 = P15_57298; ({ const Value t118532[] = {Q6_57299}; invoke(t118531, NM(116), SITE(76286), t118532, uint32_t(1)); }); });
(void)({ const Value t118533[] = {P15_57298, Q6_57299, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round3_581, undefined, t118533, uint32_t(6)); });
(void)({ const Value t118534 = P15_57298; ({ const Value t118535[] = {({ const Value t118536[] = {TX(7744)}; call(G.m_577, undefined, t118536, uint32_t(1)); }), TX(70)}; invoke(t118534, NM(116), SITE(76287), t118535, uint32_t(2)); }); });
(void)({ const Value t118537 = P15_57298; ({ const Value t118538[] = {({ const Value t118539[] = {TX(7745)}; call(G.m_577, undefined, t118539, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t118537, NM(127), SITE(76288), t118538, uint32_t(4)); }); });
{ double y_57302 = 102.4;
for (; (y_57302 < 120.0); (void)(y_57302 = (y_57302 + 1.6))) {
(void)({ const Value t118541 = P15_57298; ({ const Value t118542[] = {glue({TX(89), Value((-(50.0 - ((y_57302 - 101.0) * 0.5)))), TX(1), Value(y_57302), TX(7337), Value((50.0 - ((y_57302 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t118541, NM(117), SITE(76289), t118542, uint32_t(4)); }); });
} }
(void)({ const Value t118543 = P15_57298; ({ const Value t118544[] = {({ const Value t118545[] = {TX(7746)}; call(G.s_576, undefined, t118545, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.28)})})}; invoke(t118543, NM(135), SITE(76290), t118544, uint32_t(4)); }); });
(void)({ const Value t118546 = P15_57298; ({ const Value t118547[] = {({ const Value t118548[] = {TX(7747)}; call(G.s_576, undefined, t118548, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118546, NM(135), SITE(76291), t118547, uint32_t(4)); }); });
(void)({ const Value t118549 = P15_57298; ({ const Value t118550[] = {TX(7748), Value(1.5), TX(70)}; invoke(t118549, NM(117), SITE(76292), t118550, uint32_t(3)); }); });
(void)({ const Value t118551 = P15_57298; ({ const Value t118552[] = {TX(7749), Value(0.8), TX(70)}; invoke(t118551, NM(117), SITE(76293), t118552, uint32_t(3)); }); });
(void)({ const Value t118553 = P15_57298; ({ const Value t118554[] = {TX(7750), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t118553, NM(117), SITE(76294), t118554, uint32_t(3)); }); });
Value K2_57300 = ({ const Value t118555[] = {TX(7751)}; call(G.m_577, undefined, t118555, uint32_t(1)); });
(void)({ const Value t118556 = P15_57298; ({ const Value t118557[] = {K2_57300, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(281), Value(0.16)}), listed({Value(0.5), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118556, NM(127), SITE(76295), t118557, uint32_t(4)); }); });
(void)({ const Value t118558 = P15_57298; ({ const Value t118559[] = {({ const Value t118560[] = {TX(7752)}; call(G.s_576, undefined, t118560, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t118558, NM(128), SITE(76296), t118559, uint32_t(4)); }); });
(void)({ const Value t118561 = P15_57298; ({ const Value t118562[] = {TX(7753), Value(0.5), TX(123), Value(0.85)}; invoke(t118561, NM(117), SITE(76297), t118562, uint32_t(4)); }); });
(void)({ const Value t118563 = P15_57298; ({ const Value t118564[] = {({ const Value t118565[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box3_580, undefined, t118565, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t118563, NM(116), SITE(76298), t118564, uint32_t(2)); }); });
(void)({ const Value t118566 = P15_57298; ({ const Value t118567[] = {TX(287), ({ const Value t118568[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box3_580, undefined, t118568, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t118566, NM(133), SITE(76299), t118567, uint32_t(3)); }); });
{ double x_57303 = (-18.0);
for (; (x_57303 < 19.0); (void)(x_57303 = (x_57303 + 1.8))) {
(void)({ const Value t118570 = P15_57298; ({ const Value t118571[] = {glue({TX(89), Value(x_57303), TX(7754)}), Value(0.18), TX(70), Value(0.3)}; invoke(t118570, NM(117), SITE(76300), t118571, uint32_t(4)); }); });
} }
Value L5_57301 = ({ const Value t118572[] = {TX(7755)}; call(G.s_576, undefined, t118572, uint32_t(1)); });
(void)({ const Value t118573 = P15_57298; ({ const Value t118574[] = {L5_57301, TX(70)}; invoke(t118573, NM(129), SITE(76301), t118574, uint32_t(2)); }); });
(void)({ const Value t118575 = P15_57298; ({ const Value t118576[] = {L5_57301, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t118575, NM(135), SITE(76302), t118576, uint32_t(4)); }); });
(void)({ const Value t118577 = P15_57298; ({ const Value t118578[] = {L5_57301, Value(0.7), TX(70), Value(0.95)}; invoke(t118577, NM(128), SITE(76303), t118578, uint32_t(4)); }); });
(void)({ const Value t118579 = P15_57298; ({ const Value t118580[] = {TX(143), ({ const Value t118581[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring_579, undefined, t118581, uint32_t(3)); })}; invoke(t118579, NM(133), SITE(76304), t118580, uint32_t(2)); }); });
(void)({ const Value t118582 = P15_57298; ({ const Value t118583[] = {TX(60), ({ const Value t118584[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring_579, undefined, t118584, uint32_t(3)); })}; invoke(t118582, NM(133), SITE(76305), t118583, uint32_t(2)); }); });
(void)({ const Value t118585 = P15_57298; ({ const Value t118586[] = {TX(60), ({ const Value t118587[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring_579, undefined, t118587, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t118585, NM(133), SITE(76306), t118586, uint32_t(3)); }); });
(void)({ const Value t118588 = P15_57298; ({ const Value t118589[] = {TX(144), ({ const Value t118590[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring_579, undefined, t118590, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t118588, NM(133), SITE(76307), t118589, uint32_t(3)); }); });
(void)({ const Value t118591 = P15_57298; ({ const Value t118592[] = {({ const Value t118593[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring_579, undefined, t118593, uint32_t(3)); }), Value(0.8), TX(6943), Value(0.8)}; invoke(t118591, NM(128), SITE(76308), t118592, uint32_t(4)); }); });
for (Walk t118594(listed({Value(57.2), Value(36.4), Value(25.8)})); t118594.next();) { Value x_57304 = t118594.now();
{ double i_57305 = (-3.0);
for (; (i_57305 < 4.0); (i_57305 = (i_57305 + 1.0))) {
{
double h4_57306 = std::sqrt((20.0 - (({ double t118596 = i_57305; (t118596 * i_57305); }) * 1.44)));
(void)({ const Value t118597 = P15_57298; ({ const Value t118598[] = {glue({TX(89), add(x_57304, Value((i_57305 * 1.2))), TX(1), Value((81.2 - (h4_57306 * 0.8))), TX(7680), Value((81.2 + (h4_57306 * 0.8)))}), Value(0.2), TX(70), Value(0.3)}; invoke(t118597, NM(128), SITE(76309), t118598, uint32_t(4)); }); });
}
} }
}
for (Walk t118599(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t118599.next();) { Value x_57307 = t118599.now();
(void)({ const Value t118600 = P15_57298; ({ const Value t118601[] = {({ const Value t118602[] = {x_57307, Value(81.2), Value(4.6)}; call(G.ring_579, undefined, t118602, uint32_t(3)); }), Value(0.3), TX(92), Value(0.16)}; invoke(t118600, NM(128), SITE(76310), t118601, uint32_t(4)); }); });
}
(void)({ const Value t118603 = P15_57298; ({ const Value t118604[] = {({ const Value t118605[] = {TX(7756)}; call(G.s_576, undefined, t118605, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t118603, NM(128), SITE(76311), t118604, uint32_t(4)); }); });
(void)({ const Value t118606 = P15_57298; ({ const Value t118607[] = {({ const Value t118608[] = {TX(7757)}; call(G.s_576, undefined, t118608, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t118606, NM(135), SITE(76312), t118607, uint32_t(4)); }); });
(void)({ const Value t118609 = P15_57298; ({ const Value t118610[] = {({ const Value t118611[] = {TX(7758)}; call(G.s_576, undefined, t118611, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t118609, NM(128), SITE(76313), t118610, uint32_t(4)); }); });
(void)({ const Value t118612[] = {P15_57298, Q6_57299, Value(66.0), Value(74.6), TX(113), Value(0.42)}; call(G.band2_582, undefined, t118612, uint32_t(6)); });
(void)({ const Value t118613 = P15_57298; ({ const Value t118614[] = {({ const Value t118615[] = {TX(7759)}; call(G.m_577, undefined, t118615, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.45)})})}; invoke(t118613, NM(127), SITE(76314), t118614, uint32_t(4)); }); });
(void)({ const Value t118616 = P15_57298; ({ const Value t118617[] = {({ const Value t118618[] = {TX(7760)}; call(G.s_576, undefined, t118618, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(1.0), TX(1971), Value(0.4)})})}; invoke(t118616, NM(135), SITE(76315), t118617, uint32_t(4)); }); });
(void)({ const Value t118619 = P15_57298; ({ const Value t118620[] = {({ const Value t118621[] = {TX(7761)}; call(G.m_577, undefined, t118621, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118619, NM(127), SITE(76316), t118620, uint32_t(4)); }); });
(void)({ const Value t118622 = P15_57298; ({ const Value t118623[] = {({ const Value t118624[] = {TX(7762)}; call(G.s_576, undefined, t118624, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t118622, NM(117), SITE(76317), t118623, uint32_t(4)); }); });
(void)({ const Value t118625 = P15_57298; ({ const Value t118626[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t118625, NM(136), SITE(76318), t118626, uint32_t(4)); }); });
(void)({ const Value t118627[] = {P15_57298, Q6_57299, Value(34.0), Value(42.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t118627, uint32_t(6)); });
(void)({ const Value t118628 = P15_57298; ({ const Value t118629[] = {({ const Value t118630[] = {TX(7763)}; call(G.s_576, undefined, t118630, uint32_t(1)); }), TX(70)}; invoke(t118628, NM(116), SITE(76319), t118629, uint32_t(2)); }); });
(void)({ const Value t118631 = P15_57298; ({ const Value t118632[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t118631, NM(153), SITE(76320), t118632, uint32_t(5)); }); });
(void)({ const Value t118633 = P15_57298; ({ const Value t118634[] = {({ const Value t118635[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring_579, undefined, t118635, uint32_t(4)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t118633, NM(117), SITE(76321), t118634, uint32_t(4)); }); });
if (!truthy(get(get(P15_57298, NM(171), SITE(76322)), NM(1185), SITE(76323)))) {
{
Value W9_57308 = ({ const Value t118636[] = {TX(7764)}; call(G.m_577, undefined, t118636, uint32_t(1)); });
(void)({ const Value t118637 = P15_57298; ({ const Value t118638[] = {W9_57308}; invoke(t118637, NM(116), SITE(76324), t118638, uint32_t(1)); }); });
(void)({ const Value t118639 = P15_57298; ({ const Value t118640[] = {W9_57308, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.24)}), listed({Value(0.86), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t118639, NM(127), SITE(76325), t118640, uint32_t(4)); }); });
(void)({ const Value t118641 = P15_57298; ({ const Value t118642[] = {W9_57308, Value(0.4), TX(123), Value(0.75)}; invoke(t118641, NM(117), SITE(76326), t118642, uint32_t(4)); }); });
(void)({ const Value t118643 = P15_57298; ({ const Value t118644[] = {({ const Value t118645[] = {TX(7765)}; call(G.s_576, undefined, t118645, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t118643, NM(128), SITE(76327), t118644, uint32_t(4)); }); });
(void)({ const Value t118646 = P15_57298; ({ const Value t118647[] = {TX(7766), Value(0.3), TX(123), Value(0.5)}; invoke(t118646, NM(128), SITE(76328), t118647, uint32_t(4)); }); });
}
}
return undefined;
}
// one 23998
Value w8651(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57991 = c.fn->held_()[0];  Value n3_57992 = c[0]; 
return ({ const Value t121595[] = {element(({ const Value t121596 = Value(array()); ({ const Value t121597[] = {get(element(G.D_685, i_57991), NM(228), SITE(77555))}; invoke(t121596, NM(358), SITE(77556), t121597, uint32_t(1)); }); }), n3_57992), ({ const Value t121598 = get(element(G.ART2_708, i_57991), NM(236), SITE(77557)); ({ const Value t121599[] = {Value(function(w8652, "", 1, {}, 2))}; invoke(t121598, NM(16), SITE(77558), t121599, uint32_t(1)); }); })}; call(G.make2_690, undefined, t121595, uint32_t(2)); });
}
// lumOf 24035
Value w8676(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58038 = c[0]; 
return ({ const Value t121733 = G.lums_721; const Value t121734 = h4_58038; Value t121732 = element(t121733, t121734); if (t121732.none()) { t121732 = Value((({ double t121745 = ({ double t121741 = (num(({ const Value t121735[] = {({ const Value t121736 = h4_58038; ({ const Value t121737[] = {Value(1.0), Value(3.0)}; invoke(t121736, NM(74), SITE(77635), t121737, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77634)), undefined, t121735, uint32_t(2)); })) * 0.3); (t121741 + (num(({ const Value t121738[] = {({ const Value t121739 = h4_58038; ({ const Value t121740[] = {Value(3.0), Value(5.0)}; invoke(t121739, NM(74), SITE(77637), t121740, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77636)), undefined, t121738, uint32_t(2)); })) * 0.59)); }); (t121745 + (num(({ const Value t121742[] = {({ const Value t121743 = h4_58038; ({ const Value t121744[] = {Value(5.0), Value(7.0)}; invoke(t121743, NM(74), SITE(77639), t121744, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77638)), undefined, t121742, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t121733, t121734, t121732); } t121732; });
}
// bonnet 26415
Value w8747(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58366 = c[0]; 
Value b_58367 = ({ const Value t123933[] = {TX(8567)}; call(G.shut_739, undefined, t123933, uint32_t(1)); });
(void)({ const Value t123934 = P15_58366; ({ const Value t123935[] = {b_58367, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123934, NM(127), SITE(78356), t123935, uint32_t(4)); }); });
(void)({ const Value t123936 = P15_58366; ({ const Value t123937[] = {({ const Value t123938[] = {TX(8568)}; call(G.run2_740, undefined, t123938, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123936, NM(117), SITE(78357), t123937, uint32_t(4)); }); });
(void)({ const Value t123939 = P15_58366; ({ const Value t123940[] = {({ const Value t123941[] = {TX(8569)}; call(G.run2_740, undefined, t123941, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123939, NM(117), SITE(78358), t123940, uint32_t(4)); }); });
return undefined;
}
// beside 27543
Value w8810(const Call& c) { (void)c;     Value i_58634 = c[0]; 
return Value(function(w8811, "", 5, {i_58634}, 2));
}
// dash 28900
Value w8871(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58918 = c[0]; 
(void)({ const Value t127543 = P15_58918; ({ const Value t127544[] = {TX(9219), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t127543, NM(116), SITE(79674), t127544, uint32_t(2)); }); });
(void)({ const Value t127545 = P15_58918; ({ const Value t127546[] = {TX(9220), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t127545, NM(127), SITE(79675), t127546, uint32_t(4)); }); });
(void)({ const Value t127547 = P15_58918; ({ const Value t127548[] = {TX(9221), TX(70)}; invoke(t127547, NM(116), SITE(79676), t127548, uint32_t(2)); }); });
(void)({ const Value t127549 = P15_58918; ({ const Value t127550[] = {TX(9222), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t127549, NM(117), SITE(79677), t127550, uint32_t(4)); }); });
(void)({ const Value t127551[] = {P15_58918, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(152)}; call(G.slats2_832, undefined, t127551, uint32_t(7)); });
(void)({ const Value t127552 = P15_58918; ({ const Value t127553[] = {({ const Value t127554[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box5_806, undefined, t127554, uint32_t(5)); }), TX(70)}; invoke(t127552, NM(116), SITE(79678), t127553, uint32_t(2)); }); });
(void)({ const Value t127555 = P15_58918; ({ const Value t127556[] = {({ const Value t127557[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_805, undefined, t127557, uint32_t(3)); }), TX(119)}; invoke(t127555, NM(116), SITE(79679), t127556, uint32_t(2)); }); });
(void)({ const Value t127558 = P15_58918; ({ const Value t127559[] = {({ const Value t127560[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_805, undefined, t127560, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t127558, NM(117), SITE(79680), t127559, uint32_t(4)); }); });
(void)({ const Value t127561 = P15_58918; ({ const Value t127562[] = {TX(9223), Value(0.7), TX(152), Value(0.9)}; invoke(t127561, NM(117), SITE(79681), t127562, uint32_t(4)); }); });
(void)({ const Value t127563 = P15_58918; ({ const Value t127564[] = {TX(9224), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t127563, NM(116), SITE(79682), t127564, uint32_t(2)); }); });
(void)({ const Value t127565[] = {P15_58918, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127565, uint32_t(7)); });
(void)({ const Value t127566[] = {P15_58918, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127566, uint32_t(7)); });
(void)({ const Value t127567 = P15_58918; ({ const Value t127568[] = {TX(9225), TX(59)}; invoke(t127567, NM(116), SITE(79683), t127568, uint32_t(2)); }); });
(void)({ const Value t127569 = P15_58918; ({ const Value t127570[] = {({ const Value t127571[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box5_806, undefined, t127571, uint32_t(5)); }), TX(70)}; invoke(t127569, NM(116), SITE(79684), t127570, uint32_t(2)); }); });
(void)({ const Value t127572 = P15_58918; ({ const Value t127573[] = {({ const Value t127574[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box5_806, undefined, t127574, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t127572, NM(127), SITE(79685), t127573, uint32_t(4)); }); });
for (Walk t127575(listed({Value(28.6), Value(51.4)})); t127575.next();) { Value x_58919 = t127575.now();
(void)({ const Value t127576 = P15_58918; ({ const Value t127577[] = {({ const Value t127578[] = {x_58919, Value((-40.0)), Value(1.3)}; call(G.ell_805, undefined, t127578, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t127576, NM(116), SITE(79686), t127577, uint32_t(3)); }); });
}
for (Walk t127579(listed({Value(30.6), Value(40.0), Value(49.4)})); t127579.next();) { Value x_58920 = t127579.now();
{
(void)({ const Value t127580 = P15_58918; ({ const Value t127581[] = {({ const Value t127582[] = {x_58920, Value((-47.4)), Value(2.8)}; call(G.ell_805, undefined, t127582, uint32_t(3)); }), TX(70)}; invoke(t127580, NM(116), SITE(79687), t127581, uint32_t(2)); }); });
(void)({ const Value t127583 = P15_58918; ({ const Value t127584[] = {({ const Value t127585[] = {x_58920, Value((-47.4)), Value(2.8)}; call(G.ell_805, undefined, t127585, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t127583, NM(117), SITE(79688), t127584, uint32_t(4)); }); });
}
}
(void)({ const Value t127586 = P15_58918; ({ const Value t127587[] = {TX(9226), TX(70)}; invoke(t127586, NM(116), SITE(79689), t127587, uint32_t(2)); }); });
(void)({ const Value t127588 = P15_58918; ({ const Value t127589[] = {TX(9227), Value(0.6), TX(152), Value(0.7)}; invoke(t127588, NM(117), SITE(79690), t127589, uint32_t(4)); }); });
(void)({ const Value t127590[] = {P15_58918, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127590, uint32_t(7)); });
(void)({ const Value t127591 = P15_58918; ({ const Value t127592[] = {TX(9228), Value(0.35), TX(70), Value(0.7)}; invoke(t127591, NM(117), SITE(79691), t127592, uint32_t(4)); }); });
(void)({ const Value t127593[] = {P15_58918, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror_811, undefined, t127593, uint32_t(5)); });
return undefined;
}
// rear 30007
Value w8935(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59258 = c[0]; 
(void)({ const Value t129445 = P15_59258; ({ const Value t129446[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t129445, NM(150), SITE(80426), t129446, uint32_t(3)); }); });
(void)({ const Value t129447 = P15_59258; ({ const Value t129448[] = {TX(9596), TX(70)}; invoke(t129447, NM(116), SITE(80427), t129448, uint32_t(2)); }); });
(void)({ const Value t129449[] = {P15_59258, ({ const Value t129450[] = {G.S26_854}; call(G.hull2_835, undefined, t129450, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(1469), {Value(0.34)})}; call(G.shell2_839, undefined, t129449, uint32_t(5)); });
(void)({ const Value t129451[] = {P15_59258, ({ const Value t129452[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull2_835, undefined, t129452, uint32_t(1)); }), ({ const Value t129453[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull2_835, undefined, t129453, uint32_t(1)); }), Value(97.0), Value(135.0)}; call(G.pane4_840, undefined, t129451, uint32_t(5)); });
(void)({ const Value t129454 = P15_59258; ({ const Value t129455[] = {({ const Value t129456[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull2_835, undefined, t129456, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.7), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129454, NM(127), SITE(80428), t129455, uint32_t(4)); }); });
(void)({ const Value t129457 = P15_59258; ({ const Value t129458[] = {TX(9597), Value(0.5), TX(123), Value(0.75)}; invoke(t129457, NM(128), SITE(80429), t129458, uint32_t(4)); }); });
(void)({ const Value t129459 = P15_59258; ({ const Value t129460[] = {({ const Value t129461[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull2_835, undefined, t129461, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t129459, NM(127), SITE(80430), t129460, uint32_t(4)); }); });
(void)({ const Value t129462 = P15_59258; ({ const Value t129463[] = {TX(9598), Value(0.4), TX(123), Value(0.6)}; invoke(t129462, NM(128), SITE(80431), t129463, uint32_t(4)); }); });
(void)({ const Value t129464 = P15_59258; ({ const Value t129465[] = {({ const Value t129466[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_837, undefined, t129466, uint32_t(5)); }), TX(70)}; invoke(t129464, NM(116), SITE(80432), t129465, uint32_t(2)); }); });
(void)({ const Value t129467 = P15_59258; ({ const Value t129468[] = {({ const Value t129469[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_838, undefined, t129469, uint32_t(3)); }), TX(152)}; invoke(t129467, NM(116), SITE(80433), t129468, uint32_t(2)); }); });
(void)({ const Value t129470 = P15_59258; ({ const Value t129471[] = {TX(9599), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t129470, NM(127), SITE(80434), t129471, uint32_t(4)); }); });
(void)({ const Value t129472 = P15_59258; ({ const Value t129473[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t129472, NM(136), SITE(80435), t129473, uint32_t(4)); }); });
(void)({ const Value t129474 = P15_59258; ({ const Value t129475[] = {TX(9600), TX(70)}; invoke(t129474, NM(129), SITE(80436), t129475, uint32_t(2)); }); });
(void)({ const Value t129476 = P15_59258; ({ const Value t129477[] = {TX(9601), Value(0.7), TX(116), Value(0.85)}; invoke(t129476, NM(128), SITE(80437), t129477, uint32_t(4)); }); });
(void)({ const Value t129478 = P15_59258; ({ const Value t129479[] = {TX(9602), Value(0.7), TX(116), Value(0.85)}; invoke(t129478, NM(128), SITE(80438), t129479, uint32_t(4)); }); });
(void)({ const Value t129480 = P15_59258; ({ const Value t129481[] = {TX(143), TX(9603)}; invoke(t129480, NM(133), SITE(80439), t129481, uint32_t(2)); }); });
(void)({ const Value t129482 = P15_59258; ({ const Value t129483[] = {TX(144), TX(9604)}; invoke(t129482, NM(133), SITE(80440), t129483, uint32_t(2)); }); });
(void)({ const Value t129484 = P15_59258; ({ const Value t129485[] = {TX(9605), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t129484, NM(129), SITE(80441), t129485, uint32_t(2)); }); });
(void)({ const Value t129486 = P15_59258; ({ const Value t129487[] = {TX(9606), Value(0.4), TX(116), Value(0.55)}; invoke(t129486, NM(128), SITE(80442), t129487, uint32_t(4)); }); });
(void)({ const Value t129488 = P15_59258; ({ const Value t129489[] = {TX(5215), TX(9607)}; invoke(t129488, NM(133), SITE(80443), t129489, uint32_t(2)); }); });
(void)({ const Value t129490 = P15_59258; ({ const Value t129491[] = {TX(279), TX(9608)}; invoke(t129490, NM(133), SITE(80444), t129491, uint32_t(2)); }); });
(void)({ const Value t129492 = P15_59258; ({ const Value t129493[] = {TX(9609), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t129492, NM(129), SITE(80445), t129493, uint32_t(2)); }); });
for (Walk t129494(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t129494.next();) { Value y_59259 = t129494.now();
(void)({ const Value t129495 = P15_59258; ({ const Value t129496[] = {glue({TX(9610), y_59259, TX(9611), y_59259}), Value(0.22), TX(70), Value(0.28)}; invoke(t129495, NM(128), SITE(80446), t129496, uint32_t(4)); }); });
}
(void)({ const Value t129497 = P15_59258; ({ const Value t129498[] = {TX(9612), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t129497, NM(135), SITE(80447), t129498, uint32_t(4)); }); });
(void)({ const Value t129499 = P15_59258; ({ const Value t129500[] = {TX(9613), Value(0.7), TX(123), Value(0.8)}; invoke(t129499, NM(117), SITE(80448), t129500, uint32_t(4)); }); });
(void)({ const Value t129501 = P15_59258; ({ const Value t129502[] = {({ const Value t129503[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull2_835, undefined, t129503, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t129501, NM(127), SITE(80449), t129502, uint32_t(4)); }); });
(void)({ const Value t129504 = P15_59258; ({ const Value t129505[] = {({ const Value t129506[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull2_835, undefined, t129506, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t129504, NM(127), SITE(80450), t129505, uint32_t(4)); }); });
(void)({ const Value t129507 = P15_59258; ({ const Value t129508[] = {TX(9614), Value(0.4), TX(123), Value(0.5)}; invoke(t129507, NM(117), SITE(80451), t129508, uint32_t(4)); }); });
(void)({ const Value t129509 = P15_59258; ({ const Value t129510[] = {TX(9615), Value(0.35), TX(123), Value(0.3)}; invoke(t129509, NM(117), SITE(80452), t129510, uint32_t(4)); }); });
(void)({ const Value t129511 = P15_59258; ({ const Value t129512[] = {TX(9616), TX(70)}; invoke(t129511, NM(116), SITE(80453), t129512, uint32_t(2)); }); });
(void)({ const Value t129513 = P15_59258; ({ const Value t129514[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t129513, NM(153), SITE(80454), t129514, uint32_t(5)); }); });
(void)({ const Value t129515 = P15_59258; ({ const Value t129516[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t129515, NM(153), SITE(80455), t129516, uint32_t(5)); }); });
(void)({ const Value t129517 = P15_59258; ({ const Value t129518[] = {TX(9617), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129517, NM(135), SITE(80456), t129518, uint32_t(4)); }); });
return undefined;
}
// front 31671
Value w9003(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59659 = c[0]; 
Value D11_59660 = ({ const Value t132243[] = {G.F36_870}; call(G.sym_803, undefined, t132243, uint32_t(1)); });
(void)({ const Value t132244 = P15_59659; ({ const Value t132245[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t132244, NM(150), SITE(81515), t132245, uint32_t(3)); }); });
(void)({ const Value t132246[] = {P15_59659, Value(130.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t132246, uint32_t(4)); });
(void)({ const Value t132247 = P15_59659; ({ const Value t132248[] = {D11_59660}; invoke(t132247, NM(116), SITE(81516), t132248, uint32_t(1)); }); });
(void)({ const Value t132249[] = {P15_59659, D11_59660, Value(97.3), Value(39.0), Value(135.1)}; call(G.round6_807, undefined, t132249, uint32_t(5)); });
Value W9_59661 = TX(10146);
(void)({ const Value t132250[] = {P15_59659, W9_59661, TX(10147), Value(95.0), Value(129.0)}; call(G.pane3_810, undefined, t132250, uint32_t(5)); });
(void)({ const Value t132251 = P15_59659; ({ const Value t132252[] = {W9_59661, Value(0.9), TX(116), Value(0.95)}; invoke(t132251, NM(117), SITE(81517), t132252, uint32_t(4)); }); });
(void)({ const Value t132253 = P15_59659; ({ const Value t132254[] = {W9_59661, Value(0.3), TX(123), Value(0.4)}; invoke(t132253, NM(117), SITE(81518), t132254, uint32_t(4)); }); });
(void)({ const Value t132255 = P15_59659; ({ const Value t132256[] = {TX(10148), Value(0.8), TX(152), Value(0.9)}; invoke(t132255, NM(117), SITE(81519), t132256, uint32_t(4)); }); });
Value N8_59662 = TX(10149);
(void)({ const Value t132257 = P15_59659; ({ const Value t132258[] = {N8_59662, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t132257, NM(127), SITE(81520), t132258, uint32_t(4)); }); });
(void)({ const Value t132259 = P15_59659; ({ const Value t132260[] = {TX(10150), Value(0.5), TX(123), Value(0.85)}; invoke(t132259, NM(128), SITE(81521), t132260, uint32_t(4)); }); });
(void)({ const Value t132261 = P15_59659; ({ const Value t132262[] = {TX(10151), Value(0.7), TX(281), Value(0.3)}; invoke(t132261, NM(117), SITE(81522), t132262, uint32_t(4)); }); });
(void)({ const Value t132263 = P15_59659; ({ const Value t132264[] = {TX(10152), Value(1.4), TX(281), Value(0.2)}; invoke(t132263, NM(128), SITE(81523), t132264, uint32_t(4)); }); });

(void)({ const Value t132265 = P15_59659; ({ const Value t132266[] = {f9004(1.0), TX(116)}; invoke(t132265, NM(116), SITE(81524), t132266, uint32_t(2)); }); });
(void)({ const Value t132267 = P15_59659; ({ const Value t132268[] = {f9004(1.1), Value(0.4), TX(123), Value(0.8)}; invoke(t132267, NM(117), SITE(81525), t132268, uint32_t(4)); }); });
(void)({ const Value t132269 = P15_59659; ({ const Value t132270[] = {f9004(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t132269, NM(116), SITE(81526), t132270, uint32_t(2)); }); });
(void)({ const Value t132271 = P15_59659; ({ const Value t132272[] = {f9004(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t132271, NM(127), SITE(81527), t132272, uint32_t(4)); }); });
(void)({ const Value t132273 = P15_59659; ({ const Value t132274[] = {TX(10153), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t132273, NM(135), SITE(81528), t132274, uint32_t(4)); }); });

(void)({ const Value t132275 = P15_59659; ({ const Value t132276[] = {f9005(1.0), TX(116)}; invoke(t132275, NM(129), SITE(81529), t132276, uint32_t(2)); }); });
(void)({ const Value t132277 = P15_59659; ({ const Value t132278[] = {f9005(1.1), Value(0.35), TX(123), Value(0.8)}; invoke(t132277, NM(128), SITE(81530), t132278, uint32_t(4)); }); });
(void)({ const Value t132279 = P15_59659; ({ const Value t132280[] = {f9005(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132279, NM(129), SITE(81531), t132280, uint32_t(2)); }); });
for (Walk t132281(listed({Value(54.4), Value(68.6)})); t132281.next();) { Value x_59670 = t132281.now();
(void)({ const Value t132282 = P15_59659; ({ const Value t132283[] = {TX(117), ({ const Value t132284[] = {x_59670, Value(71.0), Value(6.4)}; call(G.ell_805, undefined, t132284, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132282, NM(133), SITE(81532), t132283, uint32_t(3)); }); });
}
{ double x_59671 = 12.2;
for (; (x_59671 < 77.0); (void)(x_59671 = (x_59671 + 1.7))) {
(void)({ const Value t132286 = P15_59659; ({ const Value t132287[] = {glue({TX(89), Value(x_59671), TX(10154), Value(x_59671), TX(10155)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t132286, NM(128), SITE(81533), t132287, uint32_t(4)); }); });
} }
{ double y_59672 = 66.4;
for (; (y_59672 < 77.0); (void)(y_59672 = (y_59672 + 2.6))) {
(void)({ const Value t132289 = P15_59659; ({ const Value t132290[] = {glue({TX(10156), Value(y_59672), TX(10157), Value(y_59672)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t132289, NM(128), SITE(81534), t132290, uint32_t(4)); }); });
} }
(void)({ const Value t132291 = P15_59659; ({ const Value t132292[] = {TX(10158), Value(0.6), TX(70), Value(1.0)}; invoke(t132291, NM(128), SITE(81535), t132292, uint32_t(4)); }); });
(void)({ const Value t132293 = P15_59659; ({ const Value t132294[] = {TX(10159), Value(0.25), TX(152), Value(0.6)}; invoke(t132293, NM(128), SITE(81536), t132294, uint32_t(4)); }); });
Value s2_59665 = ({ const Value t132295[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box5_806, undefined, t132295, uint32_t(5)); });
(void)({ const Value t132296 = P15_59659; ({ const Value t132297[] = {s2_59665, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t132296, NM(127), SITE(81537), t132297, uint32_t(4)); }); });
(void)({ const Value t132298 = P15_59659; ({ const Value t132299[] = {s2_59665, Value(0.3), TX(123), Value(0.5)}; invoke(t132298, NM(117), SITE(81538), t132299, uint32_t(4)); }); });
for (Walk t132300(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t132300.next();) { Value x_59673 = t132300.now();
{
(void)({ const Value t132301 = P15_59659; ({ const Value t132302[] = {({ const Value t132303[] = {x_59673, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box5_806, undefined, t132303, uint32_t(5)); }), TX(70)}; invoke(t132301, NM(116), SITE(81539), t132302, uint32_t(2)); }); });
(void)({ const Value t132304 = P15_59659; ({ const Value t132305[] = {({ const Value t132306[] = {x_59673, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box5_806, undefined, t132306, uint32_t(5)); }), Value(0.25), TX(152), Value(0.8)}; invoke(t132304, NM(117), SITE(81540), t132305, uint32_t(4)); }); });
}
}
Value V5_59666 = ({ const Value t132307[] = {TX(10160)}; call(G.sym_803, undefined, t132307, uint32_t(1)); });
(void)({ const Value t132308 = P15_59659; ({ const Value t132309[] = {V5_59666, TX(120)}; invoke(t132308, NM(116), SITE(81541), t132309, uint32_t(2)); }); });
(void)({ const Value t132310 = P15_59659; ({ const Value t132311[] = {V5_59666, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132310, NM(127), SITE(81542), t132311, uint32_t(4)); }); });
(void)({ const Value t132312 = P15_59659; ({ const Value t132313[] = {TX(10161), TX(70), Value(0.92)}; invoke(t132312, NM(129), SITE(81543), t132313, uint32_t(3)); }); });
(void)({ const Value t132314 = P15_59659; ({ const Value t132315[] = {TX(10162), Value(0.3), TX(129), Value(0.5)}; invoke(t132314, NM(128), SITE(81544), t132315, uint32_t(4)); }); });
(void)({ const Value t132316 = P15_59659; ({ const Value t132317[] = {({ const Value t132318[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_805, undefined, t132318, uint32_t(3)); }), TX(120)}; invoke(t132316, NM(129), SITE(81545), t132317, uint32_t(2)); }); });
(void)({ const Value t132319 = P15_59659; ({ const Value t132320[] = {({ const Value t132321[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_805, undefined, t132321, uint32_t(3)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t132319, NM(128), SITE(81546), t132320, uint32_t(4)); }); });
(void)({ const Value t132322 = P15_59659; ({ const Value t132323[] = {({ const Value t132324[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_805, undefined, t132324, uint32_t(3)); }), TX(116)}; invoke(t132322, NM(129), SITE(81547), t132323, uint32_t(2)); }); });
(void)({ const Value t132325 = P15_59659; ({ const Value t132326[] = {TX(143), ({ const Value t132327[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_805, undefined, t132327, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t132325, NM(133), SITE(81548), t132326, uint32_t(3)); }); });
(void)({ const Value t132328 = P15_59659; ({ const Value t132329[] = {({ const Value t132330[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_805, undefined, t132330, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t132328, NM(128), SITE(81549), t132329, uint32_t(4)); }); });
(void)({ const Value t132331 = P15_59659; ({ const Value t132332[] = {({ const Value t132333[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box5_806, undefined, t132333, uint32_t(5)); }), TX(70)}; invoke(t132331, NM(116), SITE(81550), t132332, uint32_t(2)); }); });
(void)({ const Value t132334 = P15_59659; ({ const Value t132335[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t132334, NM(136), SITE(81551), t132335, uint32_t(4)); }); });
Value M7_59667 = ({ const Value t132336[] = {TX(10163)}; call(G.sym_803, undefined, t132336, uint32_t(1)); });
(void)({ const Value t132337 = P15_59659; ({ const Value t132338[] = {M7_59667, TX(116)}; invoke(t132337, NM(116), SITE(81552), t132338, uint32_t(2)); }); });
(void)({ const Value t132339 = P15_59659; ({ const Value t132340[] = {M7_59667, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(123), Value(0.8)}), listed({Value(0.2), TX(129), Value(0.6)}), listed({Value(0.4), TX(123), Value(0.4)}), listed({Value(0.54), TX(129), Value(0.3)}), listed({Value(0.66), TX(92), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132339, NM(127), SITE(81553), t132340, uint32_t(4)); }); });
(void)({ const Value t132341 = P15_59659; ({ const Value t132342[] = {M7_59667, Value(0.4), TX(123), Value(0.8)}; invoke(t132341, NM(117), SITE(81554), t132342, uint32_t(4)); }); });
(void)({ const Value t132343 = P15_59659; ({ const Value t132344[] = {TX(10164), Value(0.4), TX(123), Value(0.4)}; invoke(t132343, NM(128), SITE(81555), t132344, uint32_t(4)); }); });
(void)({ const Value t132345 = P15_59659; ({ const Value t132346[] = {TX(10165), TX(116)}; invoke(t132345, NM(129), SITE(81556), t132346, uint32_t(2)); }); });
(void)({ const Value t132347 = P15_59659; ({ const Value t132348[] = {TX(10166), Value(0.4), TX(123), Value(0.7)}; invoke(t132347, NM(128), SITE(81557), t132348, uint32_t(4)); }); });
(void)({ const Value t132349 = P15_59659; ({ const Value t132350[] = {TX(10167), Value(0.5), TX(129), Value(0.7)}; invoke(t132349, NM(128), SITE(81558), t132350, uint32_t(4)); }); });
return undefined;
}
// rear 32943
Value w9043(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60015 = c[0]; 
Value D11_60016 = ({ const Value t134493[] = {G.B43_887}; call(G.sym_803, undefined, t134493, uint32_t(1)); });
(void)({ const Value t134494 = P15_60015; ({ const Value t134495[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t134494, NM(150), SITE(82403), t134495, uint32_t(3)); }); });
(void)({ const Value t134496[] = {P15_60015, Value(128.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t134496, uint32_t(4)); });
(void)({ const Value t134497 = P15_60015; ({ const Value t134498[] = {D11_60016}; invoke(t134497, NM(116), SITE(82404), t134498, uint32_t(1)); }); });
(void)({ const Value t134499[] = {P15_60015, D11_60016, Value(94.7), Value(16.0), Value(121.8)}; call(G.round6_807, undefined, t134499, uint32_t(5)); });
if (!truthy(get(get(P15_60015, NM(171), SITE(82405)), NM(1185), SITE(82406)))) {
(void)({ const Value t134500 = P15_60015; ({ const Value t134501[] = {TX(10585), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t134500, NM(129), SITE(82407), t134501, uint32_t(2)); }); });
}
(void)({ const Value t134502 = P15_60015; ({ const Value t134503[] = {TX(10586), Value(0.5), TX(123), Value(0.5)}; invoke(t134502, NM(128), SITE(82408), t134503, uint32_t(4)); }); });
Value W9_60017 = TX(10587);
(void)({ const Value t134504[] = {P15_60015, W9_60017, TX(10588), Value(97.0), Value(117.0)}; call(G.pane3_810, undefined, t134504, uint32_t(5)); });
(void)({ const Value t134505 = P15_60015; ({ const Value t134506[] = {W9_60017, Value(0.5), TX(119), Value(0.85)}; invoke(t134505, NM(117), SITE(82409), t134506, uint32_t(4)); }); });
{ double y_60024 = 99.4;
for (; (y_60024 < 115.0); (void)(y_60024 = (y_60024 + 2.4))) {
(void)({ const Value t134508 = P15_60015; ({ const Value t134509[] = {glue({TX(89), Value((-(54.0 - ((y_60024 - 97.0) * 0.7)))), TX(1), Value(y_60024), TX(125), Value((y_60024 + 1.4)), TX(67), Value((54.0 - ((y_60024 - 97.0) * 0.7))), TX(1), Value(y_60024)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t134508, NM(117), SITE(82410), t134509, uint32_t(4)); }); });
} }
(void)({ const Value t134510 = P15_60015; ({ const Value t134511[] = {TX(10589), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134510, NM(127), SITE(82411), t134511, uint32_t(4)); }); });
(void)({ const Value t134512 = P15_60015; ({ const Value t134513[] = {TX(10590), Value(0.9), TX(70), Value(0.85)}; invoke(t134512, NM(117), SITE(82412), t134513, uint32_t(4)); }); });
(void)({ const Value t134514 = P15_60015; ({ const Value t134515[] = {TX(10591), Value(0.5), TX(123), Value(0.7)}; invoke(t134514, NM(128), SITE(82413), t134515, uint32_t(4)); }); });
(void)({ const Value t134516 = P15_60015; ({ const Value t134517[] = {TX(287), TX(10592), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t134516, NM(133), SITE(82414), t134517, uint32_t(3)); }); });
(void)({ const Value t134518 = P15_60015; ({ const Value t134519[] = {TX(10593), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134518, NM(135), SITE(82415), t134519, uint32_t(4)); }); });
(void)({ const Value t134520 = P15_60015; ({ const Value t134521[] = {TX(10594), Value(0.5), TX(123), Value(0.6)}; invoke(t134520, NM(128), SITE(82416), t134521, uint32_t(4)); }); });
(void)({ const Value t134522 = P15_60015; ({ const Value t134523[] = {({ const Value t134524[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_805, undefined, t134524, uint32_t(4)); }), TX(116)}; invoke(t134522, NM(116), SITE(82417), t134523, uint32_t(2)); }); });
(void)({ const Value t134525 = P15_60015; ({ const Value t134526[] = {({ const Value t134527[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_805, undefined, t134527, uint32_t(4)); }), TX(120)}; invoke(t134525, NM(116), SITE(82418), t134526, uint32_t(2)); }); });
(void)({ const Value t134528 = P15_60015; ({ const Value t134529[] = {({ const Value t134530[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_805, undefined, t134530, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134528, NM(117), SITE(82419), t134529, uint32_t(4)); }); });
(void)({ const Value t134531 = P15_60015; ({ const Value t134532[] = {({ const Value t134533[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_805, undefined, t134533, uint32_t(4)); }), TX(116)}; invoke(t134531, NM(116), SITE(82420), t134532, uint32_t(2)); }); });
Value R6_60018 = TX(10595);
(void)({ const Value t134534 = P15_60015; ({ const Value t134535[] = {R6_60018, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.14)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t134534, NM(127), SITE(82421), t134535, uint32_t(4)); }); });
(void)({ const Value t134536 = P15_60015; ({ const Value t134537[] = {R6_60018, Value(0.4), TX(123), Value(0.45)}; invoke(t134536, NM(117), SITE(82422), t134537, uint32_t(4)); }); });
(void)({ const Value t134538 = P15_60015; ({ const Value t134539[] = {({ const Value t134540[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box5_806, undefined, t134540, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t134538, NM(116), SITE(82423), t134539, uint32_t(3)); }); });
(void)({ const Value t134541 = P15_60015; ({ const Value t134542[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t134541, NM(136), SITE(82424), t134542, uint32_t(4)); }); });
(void)({ const Value t134543 = P15_60015; ({ const Value t134544[] = {TX(10596), Value(0.4), TX(123), Value(0.5)}; invoke(t134543, NM(117), SITE(82425), t134544, uint32_t(4)); }); });
(void)({ const Value t134545 = P15_60015; ({ const Value t134546[] = {TX(10597), Value(0.35), TX(123), Value(0.4)}; invoke(t134545, NM(128), SITE(82426), t134546, uint32_t(4)); }); });
Value L5_60019 = TX(10598);
(void)({ const Value t134547 = P15_60015; ({ const Value t134548[] = {L5_60019, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t134547, NM(129), SITE(82427), t134548, uint32_t(2)); }); });
(void)({ const Value t134549 = P15_60015; ({ const Value t134550[] = {TX(60), TX(10599), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t134549, NM(133), SITE(82428), t134550, uint32_t(3)); }); });
(void)({ const Value t134551 = P15_60015; ({ const Value t134552[] = {TX(60), TX(10600), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t134551, NM(133), SITE(82429), t134552, uint32_t(3)); }); });
(void)({ const Value t134553 = P15_60015; ({ const Value t134554[] = {TX(143), TX(10601), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t134553, NM(133), SITE(82430), t134554, uint32_t(3)); }); });
{ double x_60025 = 57.0;
for (; (x_60025 < 80.0); (void)(x_60025 = (x_60025 + 2.2))) {
(void)({ const Value t134556 = P15_60015; ({ const Value t134557[] = {glue({TX(89), Value(x_60025), TX(10602), Value((x_60025 - 0.6)), TX(10603)}), Value(0.22), TX(70), Value(0.4)}; invoke(t134556, NM(128), SITE(82431), t134557, uint32_t(4)); }); });
} }
(void)({ const Value t134558 = P15_60015; ({ const Value t134559[] = {L5_60019, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t134558, NM(135), SITE(82432), t134559, uint32_t(4)); }); });
(void)({ const Value t134560 = P15_60015; ({ const Value t134561[] = {L5_60019, Value(0.5), TX(123), Value(0.85)}; invoke(t134560, NM(128), SITE(82433), t134561, uint32_t(4)); }); });
Value M7_60020 = TX(10604);
(void)({ const Value t134562 = P15_60015; ({ const Value t134563[] = {M7_60020, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t134562, NM(129), SITE(82434), t134563, uint32_t(2)); }); });
for (Walk t134564(listed({M7_60020})); t134564.next();) { Value q2_60026 = t134564.now();
{
(void)({ const Value t134565[] = {P15_60015, q2_60026, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_889, undefined, t134565, uint32_t(10)); });
}
}
if (truthy(({ const bool t134566 = !truthy(get(get(P15_60015, NM(171), SITE(82435)), NM(1185), SITE(82436))); t134566 ? Value(t134566) : Value(1.0); }))) {
{
Value N8_60027 = TX(10605);
(void)({ const Value t134567[] = {P15_60015, N8_60027, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_889, undefined, t134567, uint32_t(10)); });
}
}
(void)({ const Value t134568 = P15_60015; ({ const Value t134569[] = {TX(10606), TX(70)}; invoke(t134568, NM(129), SITE(82437), t134569, uint32_t(2)); }); });
(void)({ const Value t134570 = P15_60015; ({ const Value t134571[] = {TX(10606), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t134570, NM(128), SITE(82438), t134571, uint32_t(4)); }); });
(void)({ const Value t134572 = P15_60015; ({ const Value t134573[] = {M7_60020, Value(0.55), TX(123), Value(0.85)}; invoke(t134572, NM(128), SITE(82439), t134573, uint32_t(4)); }); });
Value U2_60021 = ({ const Value t134574[] = {TX(10607)}; call(G.sym_803, undefined, t134574, uint32_t(1)); });
(void)({ const Value t134575 = P15_60015; ({ const Value t134576[] = {U2_60021, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t134575, NM(116), SITE(82440), t134576, uint32_t(2)); }); });
(void)({ const Value t134577[] = {P15_60015, U2_60021, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_889, undefined, t134577, uint32_t(10)); });
(void)({ const Value t134578 = P15_60015; ({ const Value t134579[] = {U2_60021, Value(0.5), TX(123), Value(0.8)}; invoke(t134578, NM(117), SITE(82441), t134579, uint32_t(4)); }); });
Value T6_60022 = ({ const Value t134580[] = {TX(10608)}; call(G.sym_803, undefined, t134580, uint32_t(1)); });
(void)({ const Value t134581 = P15_60015; ({ const Value t134582[] = {T6_60022, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t134581, NM(116), SITE(82442), t134582, uint32_t(2)); }); });
(void)({ const Value t134583 = P15_60015; ({ const Value t134584[] = {T6_60022, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t134583, NM(127), SITE(82443), t134584, uint32_t(4)); }); });
(void)({ const Value t134585 = P15_60015; ({ const Value t134586[] = {T6_60022, Value(0.35), TX(70), Value(0.9)}; invoke(t134585, NM(117), SITE(82444), t134586, uint32_t(4)); }); });
(void)({ const Value t134587 = P15_60015; ({ const Value t134588[] = {TX(144), TX(10609), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t134587, NM(133), SITE(82445), t134588, uint32_t(3)); }); });
(void)({ const Value t134589 = P15_60015; ({ const Value t134590[] = {TX(10609), Value(0.35), TX(70), Value(0.9)}; invoke(t134589, NM(128), SITE(82446), t134590, uint32_t(4)); }); });
Value Q6_60023 = TX(10610);
(void)({ const Value t134591 = P15_60015; ({ const Value t134592[] = {Q6_60023, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t134591, NM(116), SITE(82447), t134592, uint32_t(2)); }); });
(void)({ const Value t134593 = P15_60015; ({ const Value t134594[] = {Q6_60023, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t134593, NM(127), SITE(82448), t134594, uint32_t(4)); }); });
(void)({ const Value t134595 = P15_60015; ({ const Value t134596[] = {Q6_60023, Value(0.4), TX(70), Value(0.9)}; invoke(t134595, NM(117), SITE(82449), t134596, uint32_t(4)); }); });
for (Walk t134597(listed({listed({Value((-6.8)), Value(41.4)}), listed({Value(6.8), Value(41.4)}), listed({Value(0.0), Value(32.4)})})); t134597.next();) { const Value t134598 = listOf(t134597.now()); Value x_60028 = element(t134598, 0.0); Value y_60029 = element(t134598, 1.0);
(void)({ const Value t134599 = P15_60015; ({ const Value t134600[] = {x_60028, y_60029, Value(4.7), Value(4.7), Value(false)}; invoke(t134599, NM(153), SITE(82450), t134600, uint32_t(5)); }); });
}
(void)({ const Value t134601 = P15_60015; ({ const Value t134602[] = {TX(10611), Value(0.4), TX(123), Value(0.26)}; invoke(t134601, NM(128), SITE(82451), t134602, uint32_t(4)); }); });
return undefined;
}
// bonnet 33065
Value w9045(const Call& c) { (void)c;     Value P15_60039 = c[0]; 
Value N8_60040 = TX(10635); Value T6_60041 = ({ const Value t134694 = N8_60040; ({ const Value t134695[] = {Value(0.0), Value((-2.0))}; invoke(t134694, NM(74), SITE(82489), t134695, uint32_t(2)); }); });
(void)({ const Value t134696 = P15_60039; ({ const Value t134697[] = {N8_60040, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134696, NM(127), SITE(82490), t134697, uint32_t(4)); }); });
(void)({ const Value t134698 = P15_60039; ({ const Value t134699[] = {T6_60041, Value(0.4), TX(123), Value(0.6)}; invoke(t134698, NM(117), SITE(82491), t134699, uint32_t(4)); }); });
for (Walk t134700(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t134700.next();) { const Value t134701 = listOf(t134700.now()); Value a2_60042 = element(t134701, 0.0); Value b_60043 = element(t134701, 1.0);
{
Value V5_60044 = glue({TX(89), Value((num(a2_60042) - (7.0 * num(b_60043)))), TX(10636), add(a2_60042, Value((7.0 * num(b_60043)))), TX(10637), add(a2_60042, Value((9.0 * num(b_60043)))), TX(10638), Value((num(a2_60042) - (6.0 * num(b_60043)))), TX(10639)});
(void)({ const Value t134702 = P15_60039; ({ const Value t134703[] = {V5_60044, TX(70), Value(0.9)}; invoke(t134702, NM(116), SITE(82492), t134703, uint32_t(3)); }); });
}
}
return undefined;
}
// function 33606
Value w9067(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60145 = c.fn->held_()[0];   
Value f3_60147 = ({ const Value t135777[] = {TX(10845)}; call(G.shut_739, undefined, t135777, uint32_t(1)); });
(void)({ const Value t135778 = P15_60145; ({ const Value t135779[] = {f3_60147}; invoke(t135778, NM(129), SITE(82866), t135779, uint32_t(1)); }); });
(void)({ const Value t135780 = P15_60145; ({ const Value t135781[] = {f3_60147, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t135780, NM(135), SITE(82867), t135781, uint32_t(4)); }); });
return undefined;
}
// draw 35174
Value w9144(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60644 = c[0]; Value L5_60645 = c[1]; Value X_60646 = c[2]; 
const Value t138738 = listOf(({ const Value t138737[] = {P15_60644, L5_60645, X_60646, made(SHAPE(1477), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap_926, undefined, t138737, uint32_t(4)); })); Value x_60647 = element(t138738, 0.0); Value y_60648 = element(t138738, 1.0);
(void)({ const Value t138739[] = {P15_60644, ({ const Value t138740[] = {Value((num(x_60647) * 0.72)), Value(0.0), Value((num(x_60647) * 0.22)), y_60648}; call(G.between_937, undefined, t138740, uint32_t(4)); }), Value(0.0), y_60648, Value(0.04)}; call(G.raise_929, undefined, t138739, uint32_t(5)); });
(void)({ const Value t138741[] = {P15_60644, glue({TX(89), ({ const Value t138742[] = {Value((num(x_60647) * 0.72))}; call(G.N3_922, undefined, t138742, uint32_t(1)); }), TX(6912), ({ const Value t138743[] = {Value((num(x_60647) * 0.52))}; call(G.N3_922, undefined, t138743, uint32_t(1)); }), TX(1), ({ const Value t138744[] = {Value((num(y_60648) * 0.4))}; call(G.N3_922, undefined, t138744, uint32_t(1)); }), TX(69), ({ const Value t138745[] = {Value((num(x_60647) * 0.22))}; call(G.N3_922, undefined, t138745, uint32_t(1)); }), TX(1), ({ const Value t138746[] = {y_60648}; call(G.N3_922, undefined, t138746, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_928, undefined, t138741, uint32_t(4)); });
(void)({ const Value t138747[] = {P15_60644, Value((num(x_60647) * 1.95)), Value((num(x_60647) * 1.8)), Value(0.0), add(L5_60645, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t138747, uint32_t(8)); });
(void)({ const Value t138748[] = {P15_60644, glue({TX(89), ({ const Value t138749[] = {Value((num(x_60647) * 1.62))}; call(G.N3_922, undefined, t138749, uint32_t(1)); }), TX(6912), ({ const Value t138750[] = {Value((num(x_60647) * 1.32))}; call(G.N3_922, undefined, t138750, uint32_t(1)); }), TX(1), ({ const Value t138751[] = {y_60648}; call(G.N3_922, undefined, t138751, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_928, undefined, t138748, uint32_t(4)); });
return undefined;
}
// door 36443
Value w9290(const Call& c) { (void)c;     Value D11_61323 = c[0]; 
(void)({ const Value t140637 = D11_61323; ({ const Value t140638[] = {TX(11441), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t140637, NM(116), SITE(84577), t140638, uint32_t(2)); }); });
(void)({ const Value t140639 = D11_61323; ({ const Value t140640[] = {TX(11441), Value(0.4), TX(70), Value(0.7)}; invoke(t140639, NM(48), SITE(84578), t140640, uint32_t(4)); }); });
(void)({ const Value t140641 = D11_61323; ({ const Value t140642[] = {TX(11442), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t140641, NM(117), SITE(84579), t140642, uint32_t(4)); }); });
(void)({ const Value t140643 = D11_61323; ({ const Value t140644[] = {TX(11443), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t140643, NM(116), SITE(84580), t140644, uint32_t(4)); }); });
(void)({ const Value t140645 = D11_61323; ({ const Value t140646[] = {TX(11444), TX(70), Value(0.85), Value(1.5)}; invoke(t140645, NM(116), SITE(84581), t140646, uint32_t(4)); }); });
(void)({ const Value t140647 = D11_61323; ({ const Value t140648[] = {TX(11445), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t140647, NM(116), SITE(84582), t140648, uint32_t(4)); }); });
(void)({ const Value t140649 = D11_61323; ({ const Value t140650[] = {TX(11445), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})}), Value(3.0)}; invoke(t140649, NM(127), SITE(84583), t140650, uint32_t(3)); }); });
(void)({ const Value t140651 = D11_61323; ({ const Value t140652[] = {TX(11446), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t140651, NM(116), SITE(84584), t140652, uint32_t(2)); }); });
(void)({ const Value t140653 = D11_61323; ({ const Value t140654[] = {TX(11446), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t140653, NM(48), SITE(84585), t140654, uint32_t(4)); }); });
return undefined;
}
// door 36808
Value w9317(const Call& c) { (void)c;     Value D11_61408 = c[0]; 
(void)({ const Value t141117 = D11_61408; ({ const Value t141118[] = {TX(11498), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t141117, NM(116), SITE(84807), t141118, uint32_t(2)); }); });
(void)({ const Value t141119 = D11_61408; ({ const Value t141120[] = {TX(11499), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t141119, NM(117), SITE(84808), t141120, uint32_t(4)); }); });
(void)({ const Value t141121 = D11_61408; ({ const Value t141122[] = {TX(11498), Value(0.35), TX(70), Value(0.8)}; invoke(t141121, NM(48), SITE(84809), t141122, uint32_t(4)); }); });
(void)({ const Value t141123 = D11_61408; ({ const Value t141124[] = {({ const Value t141125 = D11_61408; ({ const Value t141126[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t141125, NM(476), SITE(84810), t141126, uint32_t(5)); }); }), TX(70)}; invoke(t141123, NM(116), SITE(84811), t141124, uint32_t(2)); }); });
(void)({ const Value t141127 = D11_61408; ({ const Value t141128[] = {TX(11500), TX(116), Value(0.85), Value(1.6)}; invoke(t141127, NM(116), SITE(84812), t141128, uint32_t(4)); }); });
(void)({ const Value t141129 = D11_61408; ({ const Value t141130[] = {TX(11501), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141129, NM(116), SITE(84813), t141130, uint32_t(4)); }); });
(void)({ const Value t141131 = D11_61408; ({ const Value t141132[] = {TX(11502), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t141131, NM(117), SITE(84814), t141132, uint32_t(5)); }); });
(void)({ const Value t141133 = D11_61408; ({ const Value t141134[] = {TX(11503), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t141133, NM(116), SITE(84815), t141134, uint32_t(4)); }); });
(void)({ const Value t141135 = D11_61408; ({ const Value t141136[] = {TX(11504), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t141135, NM(117), SITE(84816), t141136, uint32_t(5)); }); });
return undefined;
}
// na 37615
Value w9376(const Call& c) { (void)c;     Value p_61621 = c[0]; 
return ({ const Value t141957 = Value((num(p_61621) * 12.8)); ({ const Value t141958[] = {Value(2.0)}; invoke(t141957, NM(437), SITE(85233), t141958, uint32_t(1)); }); });
}
// niche 37792
Value w9391(const Call& c) { (void)c;     Value q2_61662 = c[0]; 
return (equal(get(q2_61662, NM(478), SITE(85265)), TX(490)) ? made(SHAPE(1506), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_61662, NM(478), SITE(85264)), TX(491)) ? made(SHAPE(1506), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// function 38672
Value w9473(const Call& c) { (void)c;     Value v_61968 = c[0]; 
return Value((num(v_61968) * 0.97));
}
// toFro 39879
Value w9544(const Call& c) { (void)c;     Value K2_62286 = c[0]; Value reach9_62287 = c[1]; Value speed_62288 = c[2]; Value t142984 = c[3]; if (t142984.undef()) t142984 = Value(0.0); Value ph_62289 = t142984; 
double T6_62290 = ((num(reach9_62287) * 2.0) / num(speed_62288)); double u_62291 = Jmod(num(add(Value((num(get(K2_62286, NM(502), SITE(86025))) / T6_62290)), ph_62289)), 2.0); double go4_62292 = ((u_62291 < 1.0) ? u_62291 : (2.0 - u_62291));
return made(SHAPE(1517), {Value((((go4_62292 - 0.5) * 2.0) * num(reach9_62287))), Value(((u_62291 < 1.0) ? 1.0 : (-1.0))), Value(((go4_62292 * num(reach9_62287)) * 2.0))});
}
// wide 40055
Value w9551(const Call& c) { (void)c;     Value b_62327 = c[0]; 
return (equal(get(b_62327, NM(83), SITE(86059)), TX(2273)) ? Value((num(get(b_62327, NM(295), SITE(86056))) * 1.6)) : ({ Value t143034 = get(b_62327, NM(295), SITE(86057)); add(t143034, Value(Jmax((num(get(b_62327, NM(295), SITE(86058))) * 0.6), 620.0))); }));
}
// function 40137
Value w9564(const Call& c) { (void)c;   const Value n3_62394 = c.fn->held_()[0]; const Value q2_62393 = c.fn->held_()[1];  Value o_62395 = c[0]; Value m3_62396 = c[1]; 
return Value((((less(m3_62396, n3_62394, 0) && ({ double t143170 = std::fabs(({ Value t143168 = get(o_62395, NM(103), SITE(86186)); (num(t143168) - num(get(q2_62393, NM(103), SITE(86187)))); })); (t143170 < (num(({ Value t143169 = get(o_62395, NM(295), SITE(86188)); add(t143169, get(q2_62393, NM(295), SITE(86189))); })) * 1.1)); })) && ({ Value t143171 = get(o_62395, NM(450), SITE(86190)); less(t143171, Value((num(get(q2_62393, NM(57), SITE(86191))) * 1.25)), 0); })) && ({ Value t143172 = get(q2_62393, NM(450), SITE(86192)); less(t143172, Value((num(get(o_62395, NM(57), SITE(86193))) * 1.25)), 0); })));
}
// accentOf 42149
Value w9744(const Call& c) { Globals& G = *now_; (void)c;     Value w_63387 = c[0]; Value i_63388 = c[1]; Value l_63389 = c[2]; 
return ({ const Value t145688 = ({ const Value t145682[] = {({ const Value t145683[] = {get(get(w_63387, NM(104), SITE(87837)), NM(80), SITE(87838)), i_63388}; call(G.kindOf2_1303, undefined, t145683, uint32_t(2)); }), i_63388}; call(G.ownColour_1287, undefined, t145682, uint32_t(2)); }); truthy(t145688) ? t145688 : (equal(({ const Value t145687[] = {get(get(w_63387, NM(104), SITE(87841)), NM(80), SITE(87842)), i_63388}; call(G.kindOf2_1303, undefined, t145687, uint32_t(2)); }), TX(561)) ? G.LARK_1276 : (truthy(({ const Value t145686[] = {w_63387, i_63388}; call(G.inIndia_1312, undefined, t145686, uint32_t(2)); })) ? element(G.INDIA_1311, 0.0) : element(l_63389, ({ Value t145685 = ({ const Value t145684 = get(i_63388, NM(492), SITE(87839)); truthy(t145684) ? t145684 : Value(0.0); }); Jmod(num(t145685), num(lengthOf(l_63389, SITE(87840)))); })))); });
}
// function 42203
Value w9769(const Call& c) { (void)c;   const Value S44_63426 = c.fn->held_()[0];  Value x_63442 = c[0]; 
return listed({x_63442, ({ const Value t145806 = S44_63426; ({ const Value t145807[] = {x_63442, ({ const Value t145808 = S44_63426; ({ const Value t145809[] = {x_63442}; invoke(t145808, NM(450), SITE(87916), t145809, uint32_t(1)); }); })}; invoke(t145806, NM(140), SITE(87917), t145807, uint32_t(2)); }); })});
}
// function 42476
Value w9808(const Call& c) { (void)c;     Value x_63659 = c[0]; 
return ({ const Value t146452 = listed({Value(1.15), Value(1.6), Value(2.0), Value(2.45), Value(2.95), Value(3.4), Value(3.8)}); ({ const Value t146453[] = {Value(function(w9809, "", 2, {x_63659}, 2))}; invoke(t146452, NM(206), SITE(88291), t146453, uint32_t(1)); }); });
}
// balloonup 44034
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64376 = c[0]; Value q2_64377 = c[1]; Value T6_64378 = c[2]; 
const Value t148509 = K2_64376; needObject(t148509); Value c2_64379 = get(t148509, NM(186), SITE(89768)); const Value t148510 = T6_64378; needObject(t148510); Value x_64380 = get(t148510, NM(7), SITE(89769)); Value y_64381 = get(t148510, NM(8), SITE(89770)); Value m3_64382 = get(t148510, NM(302), SITE(89771)); double up6_64383 = (4.0 + (3.0 * std::sin(num(({ double t148511 = (num(get(K2_64376, NM(502), SITE(89772))) * 0.05); add(Value(t148511), get(q2_64377, NM(495), SITE(89773))); }))))); double R6_64384 = (8.5 * num(m3_64382)); double Y_64385 = (num(y_64381) - ((up6_64383 + 17.0) * num(m3_64382)));
{ double e_64386 = 0.0;
for (; (e_64386 < 7.0); (e_64386 = (e_64386 + 1.0))) {
{
(void)({ const Value t148515 = ({ const Value t148513 = T6_64378; ({ const Value t148514[] = {(truthy(double(i32(e_64386) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t148513, NM(204), SITE(89774), t148514, uint32_t(1)); }); }); set(c2_64379, NM(27), t148515, SITE(89775)); t148515; });
(void)({ const Value t148516 = c2_64379; invoke(t148516, NM(119), SITE(89776), nullptr, uint32_t(0)); });
(void)({ const Value t148517 = c2_64379; ({ const Value t148518[] = {x_64380, Value(Y_64385), Value((R6_64384 * (1.0 - (e_64386 / 7.0)))), Value((R6_64384 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148517, NM(324), SITE(89777), t148518, uint32_t(7)); }); });
(void)({ const Value t148519 = c2_64379; invoke(t148519, NM(204), SITE(89778), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148520 = get(T6_64378, NM(190), SITE(89779)); set(c2_64379, NM(289), t148520, SITE(89780)); t148520; });
(void)({ const double t148521 = 0.8; set(c2_64379, NM(290), Value(t148521), SITE(89781)); t148521; });
(void)({ const Value t148522 = c2_64379; invoke(t148522, NM(119), SITE(89782), nullptr, uint32_t(0)); });
(void)({ const Value t148523 = c2_64379; ({ const Value t148524[] = {x_64380, Value(Y_64385), Value(R6_64384), Value((R6_64384 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148523, NM(324), SITE(89783), t148524, uint32_t(7)); }); });
(void)({ const Value t148525 = c2_64379; ({ const Value t148526[] = {Value((num(x_64380) - (R6_64384 * 0.5))), Value((Y_64385 + (R6_64384 * 0.94)))}; invoke(t148525, NM(326), SITE(89784), t148526, uint32_t(2)); }); });
(void)({ const Value t148527 = c2_64379; ({ const Value t148528[] = {Value((num(x_64380) - (0.8 * num(m3_64382)))), Value((num(y_64381) - ((up6_64383 + 1.4) * num(m3_64382))))}; invoke(t148527, NM(276), SITE(89785), t148528, uint32_t(2)); }); });
(void)({ const Value t148529 = c2_64379; ({ const Value t148530[] = {add(x_64380, Value((R6_64384 * 0.5))), Value((Y_64385 + (R6_64384 * 0.94)))}; invoke(t148529, NM(326), SITE(89786), t148530, uint32_t(2)); }); });
(void)({ const Value t148531 = c2_64379; ({ const Value t148532[] = {add(x_64380, Value((0.8 * num(m3_64382)))), Value((num(y_64381) - ((up6_64383 + 1.4) * num(m3_64382))))}; invoke(t148531, NM(276), SITE(89787), t148532, uint32_t(2)); }); });
(void)({ const Value t148533 = c2_64379; invoke(t148533, NM(291), SITE(89788), nullptr, uint32_t(0)); });
(void)({ const Value t148536 = ({ const Value t148534 = T6_64378; ({ const Value t148535[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t148534, NM(204), SITE(89789), t148535, uint32_t(1)); }); }); set(c2_64379, NM(27), t148536, SITE(89790)); t148536; });
(void)({ const Value t148537 = c2_64379; ({ const Value t148538[] = {Value((num(x_64380) - (0.8 * num(m3_64382)))), Value((num(y_64381) - ((up6_64383 + 1.4) * num(m3_64382)))), Value((1.6 * num(m3_64382))), Value((1.3 * num(m3_64382)))}; invoke(t148537, NM(46), SITE(89791), t148538, uint32_t(4)); }); });
for (Walk t148539(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t148539.next();) { Value e_64387 = t148539.now();
(void)({ const Value t148540 = K2_64376; ({ const Value t148541[] = {add(get(q2_64377, NM(103), SITE(89792)), e_64387), get(q2_64377, NM(493), SITE(89793)), ({ Obj* t148542 = object(3); copyInto(t148542, ({ const Value t148543 = K2_64376; ({ const Value t148544[] = {add(get(q2_64377, NM(495), SITE(89794)), e_64387)}; invoke(t148543, NM(631), SITE(89795), t148544, uint32_t(1)); }); })); t148542->put(NM(361), TX(1413)); t148542->put(NM(370), Value((less(e_64387, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t148542}; })}; invoke(t148540, NM(505), SITE(89796), t148541, uint32_t(3)); }); });
}
return undefined;
}
// behind 46229
Value w10071(const Call& c) { (void)c;     Value name_65566 = c[0]; 
return Value(function(w10072, "", 3, {name_65566}, 2));
}
// has 46265
Value w10082(const Call& c) { (void)c;     Value R6_65613 = c[0]; 
return get(R6_65613, NM(2923), SITE(92073));
}
// function 48076
Value w10223(const Call& c) { (void)c;   const Value h4_66301 = c.fn->held_()[0];  Value s2_66302 = c[0]; 
Value l_66303 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_66304 = (0.13 + (0.07 * num(({ const Value t153828[] = {s2_66302, Value(1.0)}; call(h4_66301, undefined, t153828, uint32_t(2)); }))));
{ double i_66305 = 1.0;
for (; (i_66305 < 7.0); (i_66305 = (i_66305 + 1.0))) {
(void)({ const Value t153830 = l_66303; ({ const Value t153831[] = {listed({Value(({ double t153833 = ((-w_66304) * std::sin((M_PI * (0.16 + ((0.84 * i_66305) / 7.0))))); (t153833 * (0.8 + (0.4 * num(({ const Value t153832[] = {s2_66302, Value(i_66305)}; call(h4_66301, undefined, t153832, uint32_t(2)); }))))); })), Value((i_66305 / 7.0))})}; invoke(t153830, NM(2), SITE(93131), t153831, uint32_t(1)); }); });
} }
(void)({ const Value t153834 = l_66303; ({ const Value t153835[] = {listed({Value(0.02), Value(1.0)})}; invoke(t153834, NM(2), SITE(93132), t153835, uint32_t(1)); }); });
{ double i_66306 = 6.0;
for (; (i_66306 > 0.0); (i_66306 = (i_66306 - 1.0))) {
(void)({ const Value t153837 = l_66303; ({ const Value t153838[] = {listed({Value(({ double t153840 = (w_66304 * std::sin((M_PI * (0.16 + ((0.84 * i_66306) / 7.0))))); (t153840 * (0.8 + (0.4 * num(({ const Value t153839[] = {s2_66302, Value(i_66306), Value(2.0)}; call(h4_66301, undefined, t153839, uint32_t(3)); }))))); })), Value((i_66306 / 7.0))})}; invoke(t153837, NM(2), SITE(93133), t153838, uint32_t(1)); }); });
} }
(void)({ const Value t153841 = l_66303; ({ const Value t153842[] = {listed({Value(0.06), Value(0.0)})}; invoke(t153841, NM(2), SITE(93134), t153842, uint32_t(1)); }); });
return l_66303;
}
// straw2 49390
Value w10265(const Call& c) { Globals& G = *now_; (void)c;     Value id_66417 = c[0]; Value c2_66418 = c[1]; Value doy_66419 = c[2]; Value up6_66420 = c[3]; 
if ((!truthy(element(G.LANDS_1503, id_66417)) || less(up6_66420, Value(900.0), 0))) {
return c2_66418;
}
double D11_66421 = (100.0 + ((num(up6_66420) - 900.0) * 0.046)); double k_66422 = ({ Value t153962 = ({ const Value t153958[] = {up6_66420, Value(900.0), Value(1350.0)}; call(G.ease_267, undefined, t153958, uint32_t(3)); }); (num(t153962) * ({ double t153961 = (1.0 - num(({ const Value t153959[] = {doy_66419, Value((D11_66421 - 14.0)), Value((D11_66421 + 12.0))}; call(G.ease_267, undefined, t153959, uint32_t(3)); }))); Jmax(t153961, num(({ const Value t153960[] = {doy_66419, Value((292.0 - ((num(up6_66420) - 900.0) * 0.014))), Value(326.0)}; call(G.ease_267, undefined, t153960, uint32_t(3)); }))); })); });
if ((k_66422 <= 0.0)) {
return c2_66418;
}
double u_66423 = ((0.86 * k_66422) * num(({ const Value t153963[] = {Value(({ Value t153965 = element(c2_66418, 1.0); (num(t153965) - ({ Value t153964 = element(c2_66418, 0.0); Jmax(num(t153964), num(element(c2_66418, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t153963, uint32_t(3)); }))); double l_66424 = (num(({ Value t153967 = ({ Value t153966 = element(c2_66418, 0.0); add(t153966, element(c2_66418, 1.0)); }); add(t153967, element(c2_66418, 2.0)); })) / 280.0);
return ((u_66423 > 0.0) ? listed({({ const Value t153968[] = {element(c2_66418, 0.0), Value((152.0 * l_66424)), Value(u_66423)}; call(G.mix3_265, undefined, t153968, uint32_t(3)); }), ({ const Value t153969[] = {element(c2_66418, 1.0), Value((128.0 * l_66424)), Value(u_66423)}; call(G.mix3_265, undefined, t153969, uint32_t(3)); }), ({ const Value t153970[] = {element(c2_66418, 2.0), Value((82.0 * l_66424)), Value(u_66423)}; call(G.mix3_265, undefined, t153970, uint32_t(3)); })}) : c2_66418);
}
// on14 49849
Value f10305(double e_66536, Value px3_66531, Value pl_66533, double t_66530, Value py2_66532) { Globals& G = *now_; 
return listed({add(px3_66531, Value((num(pl_66533) * num(({ const Value t154120[] = {Value((t_66530 + e_66536))}; call(G.cos_1540, undefined, t154120, uint32_t(1)); }))))), add(add(py2_66532, Value((num(pl_66533) * num(({ const Value t154121[] = {Value((t_66530 + e_66536))}; call(G.sin_1539, undefined, t154121, uint32_t(1)); }))))), Value(2.0)), Value((truthy(e_66536) ? (-11.0) : 11.0))});
}
// box7 49912
Value w10311(const Call& c) { Globals& G = *now_; (void)c;     Value more8_66554 = c[0]; 
return ({ Obj* t154155 = object(9); t154155->put(NM(166), Value(1.5)); t154155->put(NM(158), Value((-12.1))); t154155->put(NM(227), Value(4.0)); t154155->put(NM(129), TX(11798)); t154155->put(NM(807), G.UNDER2_1585); t154155->put(NM(117), TX(11799)); t154155->put(NM(4), G.BOG_1584); t154155->put(NM(394), listed({Value((-12.1)), Value(1.0)})); copyInto(t154155, more8_66554); Value{t154155}; });
}
// policeAt 51083
Value w10379(const Call& c) { Globals& G = *now_; (void)c;     Value w_66756 = c[0]; Value s2_66757 = c[1]; 
return (equal(get(get(w_66756, NM(104), SITE(93742)), NM(80), SITE(93743)), TX(56)) ? ({ Value t154683 = made(SHAPE(1614), {TX(729), TX(732)}); element(t154683, ({ const Value t154682[] = {w_66756, s2_66757}; call(G.kitAt_1643, undefined, t154682, uint32_t(2)); })); }) : ({ 0.0; undefined; }));
}
// rnd 51277
Value w10387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t154740 = get(self, NM(790), SITE(93798)); invoke(t154740, NM(1383), SITE(93799), nullptr, uint32_t(0)); });
}
// hear 51578
Value w10419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_66954 = c[0]; 
Value T6_66955 = get(self, NM(790), SITE(94304)); Value t_66956 = get(T6_66955, NM(502), SITE(94305));
if ((less(t_66956, get(self, NM(2115), SITE(94306)), 3) && ((num(t_66956) - num(get(self, NM(2115), SITE(94307)))) < 0.095))) {
return undefined;
}
(void)({ const Value t155226 = t_66956; set(self, NM(2115), t155226, SITE(94308)); t155226; });
Value L5_66957 = get(T6_66955, NM(117), SITE(94309)); Value S44_66958 = get(self, NM(2967), SITE(94310)); Value gone2_66960 = Value(array());
for (Walk t155227(S44_66958); t155227.next();) { const Value t155228 = listOf(t155227.now()); Value o_66964 = element(t155228, 0.0); Value id_66965 = element(t155228, 1.0);
if (truthy(({ const Value t155235 = ({ const Value t155232 = ({ const bool t155231 = !truthy(({ const Value t155229 = L5_66957; ({ const Value t155230[] = {o_66964}; invoke(t155229, NM(443), SITE(94311), t155230, uint32_t(1)); }); })); t155231 ? Value(t155231) : get(o_66964, NM(780), SITE(94312)); }); truthy(t155232) ? t155232 : Value(!truthy(get(o_66964, NM(1113), SITE(94313)))); }); truthy(t155235) ? t155235 : Value(({ double t155234 = std::fabs(({ Value t155233 = get(o_66964, NM(103), SITE(94314)); (num(t155233) - num(get(T6_66955, NM(103), SITE(94315)))); })); (t155234 > (f10420(o_66964) * 1.06)); })); }))) {
{
(void)({ const Value t155236 = S44_66958; ({ const Value t155237[] = {o_66964}; invoke(t155236, NM(115), SITE(94316), t155237, uint32_t(1)); }); });
(void)({ const Value t155238 = gone2_66960; ({ const Value t155239[] = {id_66965}; invoke(t155238, NM(2), SITE(94317), t155239, uint32_t(1)); }); });
}
}
}
Value want_66961 = ({ const Value t155242 = ({ const Value t155240 = L5_66957; ({ const Value t155241[] = {Value(function(w10421, "", 1, {S44_66958, T6_66955}, 2))}; invoke(t155240, NM(70), SITE(94318), t155241, uint32_t(1)); }); }); ({ const Value t155243[] = {Value(function(w10422, "", 2, {T6_66955}, 2))}; invoke(t155242, NM(78), SITE(94319), t155243, uint32_t(1)); }); });
for (Walk t155244(want_66961); t155244.next();) { Value o_66969 = t155244.now();
{
Value used_66970 = ({ const Value t155245[] = {({ Arr* t155246 = array(3); spread(t155246, ({ const Value t155247 = S44_66958; invoke(t155247, NM(1411), SITE(94320), nullptr, uint32_t(0)); })); spread(t155246, gone2_66960); spread(t155246, ({ const Value t155248 = get(self, NM(1167), SITE(94321)); ({ const Value t155249[] = {Value(function(w10423, "", 1, {}, 2))}; invoke(t155248, NM(16), SITE(94322), t155249, uint32_t(1)); }); })); Value{t155246}; })}; construct(global(NM(306), SITE(94323)), t155245, uint32_t(1)); });
Value id_66971 = ({ const Value t155250 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t155251[] = {Value(function(w10424, "", 1, {used_66970}, 2))}; invoke(t155250, NM(208), SITE(94324), t155251, uint32_t(1)); }); });
if (truthy(({ const bool t155252 = !truthy(id_66971); !t155252 ? Value(t155252) : get(o_66969, NM(822), SITE(94325)); }))) {
{
Value b_66974 = element(({ const Value t155257 = ({ const Value t155255 = ({ Arr* t155253 = array(1); spread(t155253, ({ const Value t155254 = S44_66958; invoke(t155254, NM(112), SITE(94326), nullptr, uint32_t(0)); })); Value{t155253}; }); ({ const Value t155256[] = {Value(function(w10425, "", 1, {}, 2))}; invoke(t155255, NM(70), SITE(94327), t155256, uint32_t(1)); }); }); ({ const Value t155258[] = {Value(function(w10426, "", 2, {T6_66955}, 2))}; invoke(t155257, NM(78), SITE(94328), t155258, uint32_t(1)); }); }), 0.0);
if (truthy(b_66974)) {
{
(void)({ const Value t155259 = gone2_66960; ({ const Value t155260[] = {({ const Value t155261 = S44_66958; ({ const Value t155262[] = {b_66974}; invoke(t155261, NM(75), SITE(94329), t155262, uint32_t(1)); }); })}; invoke(t155259, NM(2), SITE(94330), t155260, uint32_t(1)); }); });
(void)({ const Value t155263 = S44_66958; ({ const Value t155264[] = {b_66974}; invoke(t155263, NM(115), SITE(94331), t155264, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_66971)) {
(void)({ const Value t155265 = S44_66958; ({ const Value t155266[] = {o_66969, id_66971}; invoke(t155265, NM(76), SITE(94332), t155266, uint32_t(2)); }); });
}
}
}
(void)({ const Value t155269 = ({ const Value t155267 = get(self, NM(1167), SITE(94333)); ({ const Value t155268[] = {Value(function(w10427, "", 1, {}, 2))}; invoke(t155267, NM(70), SITE(94334), t155268, uint32_t(1)); }); }); set(self, NM(1167), t155269, SITE(94335)); t155269; });
for (Walk t155270(gone2_66960); t155270.next();) { Value id_66979 = t155270.now();
(void)({ const Value t155271 = get(self, NM(1167), SITE(94336)); ({ const Value t155272[] = {made(SHAPE(1625), {id_66979, Value(3.0)})}; invoke(t155271, NM(2), SITE(94337), t155272, uint32_t(1)); }); });
}
Value out10_66962 = Value(array());
for (Walk t155273(S44_66958); t155273.next();) { const Value t155274 = listOf(t155273.now()); Value o_66980 = element(t155274, 0.0); Value id_66981 = element(t155274, 1.0);
{
double full_66982 = ({ Value t155275 = get(o_66980, NM(835), SITE(94338)); (num(t155275) / Jmax(5.0, num(get(o_66980, NM(296), SITE(94339))))); }); Value pull2_66983 = ({ Value t155278 = ({ const Value t155276 = get(o_66980, NM(60), SITE(94340)); truthy(t155276) ? t155276 : Value(0.0); }); add(t155278, Value((full_66982 * Jpow(({ Value t155277 = get(o_66980, NM(296), SITE(94341)); (num(t155277) / num(get(o_66980, NM(13), SITE(94342)))); }), 3.0)))); });
(void)({ const Value t155279 = out10_66962; ({ const Value t155280[] = {made(SHAPE(1626), {id_66981, get(o_66980, NM(1113), SITE(94343)), Value(({ Value t155281 = get(o_66980, NM(103), SITE(94344)); (num(t155281) - num(get(T6_66955, NM(103), SITE(94345)))); })), ({ const Value t155282 = get(T6_66955, NM(1446), SITE(94346)); ({ const Value t155283[] = {o_66980}; invoke(t155282, NM(271), SITE(94347), t155283, uint32_t(1)); }); }), Value(({ Value t155284 = get(o_66980, NM(296), SITE(94348)); (num(t155284) * num(get(o_66980, NM(370), SITE(94349)))); })), (truthy(get(o_66980, NM(822), SITE(94350))) ? Value(1.0) : ({ const Value t155285[] = {Value((num(pull2_66983) / full_66982)), Value(0.04), Value(1.0)}; call(G.clamp4_264, undefined, t155285, uint32_t(3)); }))})}; invoke(t155279, NM(2), SITE(94351), t155280, uint32_t(1)); }); });
}
}
for (Walk t155286(get(self, NM(1167), SITE(94352))); t155286.next();) { Value q2_66984 = t155286.now();
(void)({ const Value t155287 = out10_66962; ({ const Value t155288[] = {made(SHAPE(1626), {get(q2_66984, NM(80), SITE(94353)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t155287, NM(2), SITE(94354), t155288, uint32_t(1)); }); });
}
(void)({ const Value t155289 = self; ({ const Value t155290[] = {out10_66962, t_66956}; invoke(t155289, NM(723), SITE(94355), t155290, uint32_t(2)); }); });
(void)({ const Value t155291 = out10_66962; set(T6_66955, NM(450), t155291, SITE(94356)); t155291; });
(void)({ st6_66954; undefined; });
return undefined;
}
// gate 51692
Value w10441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67022 = c[0]; Value v_67023 = c[1]; Value hit3_67024 = c[2]; Value t_67025 = c[3]; 
Value T6_67026 = get(self, NM(790), SITE(94476));
if (truthy(({ const bool t155407 = !truthy(hit3_67024); t155407 ? Value(t155407) : get(self, NM(1245), SITE(94477)); }))) {
return Value(true);
}
double half6_67027 = (num(({ Value t155408 = get(hit3_67024, NM(85), SITE(94478)); add(t155408, get(T6_67026, NM(85), SITE(94479))); })) / 2.0);
if (truthy(({ const bool t155410 = ({ Value t155409 = get(T6_67026, NM(1224), SITE(94480)); less(t155409, get(T6_67026, NM(296), SITE(94481)), 1); }); !t155410 ? Value(t155410) : get(get(T6_67026, NM(4), SITE(94482)), NM(81), SITE(94483)); }))) {
{
Value c2_67029 = ({ const Value t155411 = get(T6_67026, NM(474), SITE(94484)); ({ const Value t155412[] = {add(s2_67022, Value(70.0))}; invoke(t155411, NM(81), SITE(94485), t155412, uint32_t(1)); }); });
if (truthy(({ const Value t155414 = ({ const Value t155413 = get(c2_67029, NM(687), SITE(94486)); truthy(t155413) ? t155413 : get(c2_67029, NM(720), SITE(94487)); }); truthy(t155414) ? t155414 : Value(less(get(c2_67029, NM(747), SITE(94488)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_67028 = add(({ const Value t155415 = self; ({ const Value t155416[] = {Value(((num(get(hit3_67024, NM(103), SITE(94489))) - num(s2_67022)) - half6_67027)), Value(half6_67027), Value((num(v_67023) - num(get(hit3_67024, NM(296), SITE(94490)))))}; invoke(t155415, NM(394), SITE(94491), t155416, uint32_t(3)); }); }), Value(1.0));
for (Walk t155417(get(T6_67026, NM(117), SITE(94492))); t155417.next();) { Value o_67030 = t155417.now();
if (((less(get(o_67030, NM(370), SITE(94493)), Value(0.0), 0) && !truthy(get(o_67030, NM(780), SITE(94494)))) && less(get(o_67030, NM(296), SITE(94495)), Value(3.0), 1))) {
{
double d_67031 = (num(get(o_67030, NM(103), SITE(94496))) - num(s2_67022));
if (((d_67031 < 0.0) || less(Value(d_67031), add(Value(G.FAR_1677), v_67023), 1))) {
continue;
}
double tm_67032 = ({ double t155419 = (d_67031 - (num(({ Value t155418 = get(o_67030, NM(85), SITE(94497)); add(t155418, get(T6_67026, NM(85), SITE(94498))); })) / 2.0)); (t155419 / num(add(v_67023, get(o_67030, NM(296), SITE(94499))))); });
if ((less(Value(tm_67032), need3_67028, 0) && (tm_67032 > (-0.2)))) {
{
if ((({ Value t155421 = get(T6_67026, NM(502), SITE(94500)); (num(t155421) - num(({ const Value t155420 = get(self, NM(1567), SITE(94501)); truthy(t155420) ? t155420 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t155422 = get(self, NM(1972), SITE(94502)); const Value t155424 = get(t155422, NM(1069), SITE(94503)); const double t155425 = (num(t155424) + 1.0); set(t155422, NM(1069), Value(t155425), SITE(94504)); t155425; });
}
(void)({ const Value t155426 = get(T6_67026, NM(502), SITE(94505)); set(self, NM(1567), t155426, SITE(94506)); t155426; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// other 51814
Value w10447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67090 = c[0]; 
return ({ const Value t155571 = get(get(self, NM(790), SITE(94691)), NM(117), SITE(94692)); ({ const Value t155572[] = {Value(function(w10448, "", 1, {s2_67090}, 2))}; invoke(t155571, NM(73), SITE(94693), t155572, uint32_t(1)); }); });
}
// function 51821
Value w10450(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67092 = c.fn->held_()[0]; const Value v_67093 = c.fn->held_()[1];  Value o2_67107 = c[0]; 
return Value((((less(get(o2_67107, NM(370), SITE(94742)), Value(0.0), 0) && !truthy(get(o2_67107, NM(780), SITE(94743)))) && less(get(o2_67107, NM(103), SITE(94744)), s2_67092, 1)) && ({ double t155630 = (num(get(o2_67107, NM(103), SITE(94745))) - num(s2_67092)); (t155630 < ({ double t155629 = G.FAR_1677; (t155629 + (num(v_67093) * 0.3)); })); })));
}
// pick0 54263
Value w10650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68254 = c[0]; 
return ({ const Value t158822 = self; ({ const Value t158823[] = {({ const Value t158824 = self; ({ const Value t158825[] = {p_68254}; invoke(t158824, NM(3070), SITE(98024), t158825, uint32_t(1)); }); }), get(p_68254, NM(695), SITE(98025))}; invoke(t158822, NM(425), SITE(98026), t158823, uint32_t(2)); }); });
}
// function 56074
Value w10750(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_68869 = c.fn->held_()[0];   
Value l_68870 = ({ const Value t160903 = get(self, NM(4), SITE(100586)); ({ const Value t160904[] = {Value(((num(k_68869) * 1000.0) - 260.0)), Value(((num(k_68869) * 1000.0) + 1260.0))}; invoke(t160903, NM(100), SITE(100587), t160904, uint32_t(2)); }); });
return made(SHAPE(1674), {f10751(Value(function(w10752, "", 1, {}, 2)), l_68870), f10751(Value(function(w10753, "", 1, {}, 2)), l_68870), f10751(Value(function(w10754, "", 1, {}, 2)), l_68870), f10751(Value(function(w10755, "", 1, {}, 2)), l_68870), f10751(Value(function(w10756, "", 1, {}, 2)), l_68870)});
}
// dance 56640
Value w10903(const Call& c) { Globals& G = *now_; (void)c;     Value t_69473 = c[0]; 
double b_69474 = (num(t_69473) * 5.2);
return made(SHAPE(1710), {Value((0.87 + (0.03 * num(({ const Value t161985[] = {Value((b_69474 * 2.0))}; call(G.cos2_1843, undefined, t161985, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t161986[] = {Value(b_69474)}; call(G.sin3_1842, undefined, t161986, uint32_t(1)); })))), Value((0.08 * num(({ const Value t161987[] = {Value(b_69474)}; call(G.sin3_1842, undefined, t161987, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t161988[] = {Value(b_69474)}; call(G.sin3_1842, undefined, t161988, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t161989[] = {Value(b_69474)}; call(G.sin3_1842, undefined, t161989, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t161990[] = {Value(0.0), ({ const Value t161991[] = {Value(b_69474)}; call(G.sin3_1842, undefined, t161991, uint32_t(1)); })}; call(G.max3_1845, undefined, t161990, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t161992[] = {Value(0.0), Value((-num(({ const Value t161993[] = {Value(b_69474)}; call(G.sin3_1842, undefined, t161993, uint32_t(1)); }))))}; call(G.max3_1845, undefined, t161992, uint32_t(2)); }))))})})});
}
// cuffed 56678
Value w10923(const Call& c) { Globals& G = *now_; (void)c;     Value t_69499 = c[0]; 
return made(SHAPE(1717), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t162047[] = {t_69499}; call(G.sin3_1842, undefined, t162047, uint32_t(1)); })))))});
}
// punch 56680
Value w10925(const Call& c) { Globals& G = *now_; (void)c;     Value t_69501 = c[0]; 
Value u_69502 = ({ const Value t162049[] = {Value(0.0), ({ const Value t162050[] = {Value((num(t_69501) * 7.0))}; call(G.sin3_1842, undefined, t162050, uint32_t(1)); })}; call(G.max3_1845, undefined, t162049, uint32_t(2)); });
return made(SHAPE(1718), {listed({Value((0.24 + (0.3 * num(u_69502)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t162051[] = {Value(0.0), Value((-num(({ const Value t162052[] = {Value((num(t_69501) * 7.0))}; call(G.sin3_1842, undefined, t162052, uint32_t(1)); }))))}; call(G.max3_1845, undefined, t162051, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t162053[] = {Value((num(t_69501) * 7.0))}; call(G.sin3_1842, undefined, t162053, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// sitAt 57859
Value w10998(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69637 = c[0]; 
return ({ const Value t162282 = q2_69637; Value t162281 = get(t162282, NM(81), SITE(101042)); if (t162281.none()) { t162281 = ({ Value t162291 = ({ const Value t162283[] = {Value(({ Value t162284 = element(get(q2_69637, NM(246), SITE(101044)), 1.0); (num(t162284) - num(element(get(q2_69637, NM(249), SITE(101045)), 1.0))); })), Value(({ Value t162285 = element(get(q2_69637, NM(249), SITE(101046)), 0.0); (num(t162285) - num(element(get(q2_69637, NM(246), SITE(101047)), 0.0))); }))}; call(G.atan2_1870, undefined, t162283, uint32_t(2)); }); add(t162291, Value(std::asin(num(({ const Value t162286[] = {Value(({ double t162290 = (num(element(get(q2_69637, NM(249), SITE(101048)), 1.0)) - 0.17); (t162290 / num(({ const Value t162287[] = {Value(({ Value t162288 = element(get(q2_69637, NM(249), SITE(101049)), 0.0); (num(t162288) - num(element(get(q2_69637, NM(246), SITE(101050)), 0.0))); })), Value(({ Value t162289 = element(get(q2_69637, NM(246), SITE(101051)), 1.0); (num(t162289) - num(element(get(q2_69637, NM(249), SITE(101052)), 1.0))); }))}; call(G.hypot3_1871, undefined, t162287, uint32_t(2)); }))); }))}; call(G.clamp4_264, undefined, t162286, uint32_t(1)); }))))); }); set(t162282, NM(81), t162281, SITE(101043)); } t162281; });
}
// colour 60739
Value w11049(const Call& c) { (void)c;     Value q2_69855 = c[0]; 
return ({ const Value t162634 = ({ const Value t162633 = ({ const Value t162632 = ({ const Value t162631 = ({ const Value t162629 = global(NM(122), SITE(101225)); ({ const Value t162630[] = {q2_69855}; invoke(t162629, NM(785), SITE(101226), t162630, uint32_t(1)); }); }); !truthy(t162631) ? t162631 : Value(equal(lengthOf(q2_69855, SITE(101227)), Value(3.0))); }); !truthy(t162632) ? t162632 : Value(equal(Value(kindOf(element(q2_69855, 0.0))), TX(1960))); }); !truthy(t162633) ? t162633 : Value(equal(Value(kindOf(element(q2_69855, 1.0))), TX(1960))); }); !truthy(t162634) ? t162634 : Value(equal(Value(kindOf(element(q2_69855, 2.0))), TX(1960))); });
}
// width 61108
Value w11112(const Call& c) { Globals& G = *now_; (void)c;     Value o_70101 = c[0]; 
return ({ const Value t163149 = o_70101; Value t163148 = get(t163149, NM(3115), SITE(101583)); if (t163148.none()) { t163148 = ({ const Value t163151 = ({ Value t163150 = G.WIDTH_2014; element(t163150, get(o_70101, NM(152), SITE(101585))); }); truthy(t163151) ? t163151 : Value((less(get(o_70101, NM(85), SITE(101588)), Value(2.7), 0) ? 0.8 : (less(get(o_70101, NM(85), SITE(101587)), Value(5.4), 0) ? 1.8 : (less(get(o_70101, NM(85), SITE(101586)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t163149, NM(3115), t163148, SITE(101584)); } t163148; });
}
// beside8 62924
Value w11261(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len3_70708 = c.fn->held_()[0]; const Value l_70715 = c.fn->held_()[1];  Value x_70730 = c[0]; 
return ({ const Value t165165 = get(self, NM(117), SITE(102931)); ({ const Value t165166[] = {Value(function(w11262, "", 1, {x_70730, len3_70708, l_70715}, 2))}; invoke(t165165, NM(73), SITE(102932), t165166, uint32_t(1)); }); });
}
// function 63166
Value w11282(const Call& c) { (void)c;   const Value b_70852 = c.fn->held_()[0];  Value t_70853 = c[0]; 
return Value(f1163(b_70852, get(t_70853, NM(476), SITE(103480)), Value(0.05), Value(0.05)));
}
// function 68084
static Sleeper g11389(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71171 = c[0]; 
Value a2_71172 = ({ const Value t167189 = S44_71171; ({ const Value t167190[] = {({ const Value t167191 = S44_71171; ({ const Value t167192[] = {TX(1165), TX(1119), TX(1342)}; invoke(t167191, NM(1128), SITE(104639), t167192, uint32_t(3)); }); }), ({ const Value t167193 = S44_71171; ({ const Value t167194[] = {TX(13), TX(9)}; invoke(t167193, NM(1128), SITE(104640), t167194, uint32_t(2)); }); })}; invoke(t167189, NM(1129), SITE(104641), t167190, uint32_t(2)); }); }); Value b_71173 = ({ const Value t167195 = S44_71171; ({ const Value t167196[] = {TX(772), add(get(S44_71171, NM(7), SITE(104642)), Value(0.6)), add(get(S44_71171, NM(493), SITE(104643)), Value(0.05))}; invoke(t167195, NM(411), SITE(104644), t167196, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167197 = a2_71172; ({ const Value t167198[] = {get(S44_71171, NM(7), SITE(104645)), get(S44_71171, NM(493), SITE(104646))}; invoke(t167197, NM(1127), SITE(104647), t167198, uint32_t(2)); }); })});
(void)({ const Value t167199 = S44_71171; ({ const Value t167200[] = {TX(2289), Value((-20.0)), a2_71172}; invoke(t167199, NM(1113), SITE(104648), t167200, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167201 = a2_71172; ({ const Value t167202[] = {TX(1568), Value(6.0), made(SHAPE(272), {Value(1.0)})}; invoke(t167201, NM(1131), SITE(104649), t167202, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167203 = a2_71172; ({ const Value t167204[] = {TX(1209), Value(2.0)}; invoke(t167203, NM(1131), SITE(104650), t167204, uint32_t(2)); }); })});
(void)({ const Value t167205 = S44_71171; ({ const Value t167206[] = {TX(2289), Value((-20.0)), a2_71172}; invoke(t167205, NM(1113), SITE(104651), t167206, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167207 = a2_71172; ({ const Value t167208[] = {TX(1568), Value(5.0), made(SHAPE(272), {Value(1.0)})}; invoke(t167207, NM(1131), SITE(104652), t167208, uint32_t(3)); }); })});
if (truthy(({ const Value t167209 = S44_71171; ({ const Value t167210[] = {Value(0.12)}; invoke(t167209, NM(124), SITE(104653), t167210, uint32_t(1)); }); }))) {
{
(void)({ const Value t167211 = S44_71171; ({ const Value t167212[] = {TX(11922), Value((-8.0)), a2_71172}; invoke(t167211, NM(1113), SITE(104654), t167212, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167213 = a2_71172; ({ const Value t167214[] = {TX(1382), Value(3.0)}; invoke(t167213, NM(1131), SITE(104655), t167214, uint32_t(2)); }); })});
}
}
(void)({ const Value t167215 = S44_71171; ({ const Value t167216[] = {({ const Value t167217 = Value(function(w11390, "", 0, {a2_71172, b_71173}, 0)); call(t167217, undefined, nullptr, uint32_t(0)); })}; invoke(t167215, NM(453), SITE(104656), t167216, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167218 = a2_71172; invoke(t167218, NM(143), SITE(104657), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11389(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11389(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68130
static Sleeper g11392(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71178 = c[0]; 
Value a2_71179 = ({ const Value t167281 = S44_71178; ({ const Value t167282[] = {TX(1399), TX(13)}; invoke(t167281, NM(1129), SITE(104704), t167282, uint32_t(2)); }); }); Value b_71180 = ({ const Value t167283 = S44_71178; ({ const Value t167284[] = {TX(1168), TX(13)}; invoke(t167283, NM(1129), SITE(104705), t167284, uint32_t(2)); }); });
(void)({ const Value t167285 = b_71180; const Value t167287 = get(t167285, NM(7), SITE(104706)); const double t167288 = (num(t167287) - 1.0); set(t167285, NM(7), Value(t167288), SITE(104707)); t167288; });
Value m3_71181 = ({ const Value t167289 = S44_71178; ({ const Value t167290[] = {({ const Value t167291 = S44_71178; ({ const Value t167292[] = {TX(1342), TX(1119), TX(1118)}; invoke(t167291, NM(1128), SITE(104708), t167292, uint32_t(3)); }); }), TX(13)}; invoke(t167289, NM(1129), SITE(104709), t167290, uint32_t(2)); }); });
(void)({ const Value t167293 = m3_71181; const Value t167295 = get(t167293, NM(7), SITE(104710)); const double t167296 = (num(t167295) - 2.4); set(t167293, NM(7), Value(t167296), SITE(104711)); t167296; });
(void)({ const Value t167297 = S44_71178; ({ const Value t167298[] = {({ const Value t167299 = m3_71181; ({ const Value t167300[] = {Value((num(get(S44_71178, NM(7), SITE(104712))) - 2.0)), get(S44_71178, NM(493), SITE(104713))}; invoke(t167299, NM(1127), SITE(104714), t167300, uint32_t(2)); }); })}; invoke(t167297, NM(453), SITE(104715), t167298, uint32_t(1)); }); });
{ double i_71182 = 0.0;
for (; (i_71182 < 6.0); (i_71182 = (i_71182 + 1.0))) {
{
Value x_71183 = ({ Value t167304 = get(S44_71178, NM(7), SITE(104716)); add(t167304, ({ const Value t167302 = S44_71178; ({ const Value t167303[] = {Value((-3.0)), Value(3.0)}; invoke(t167302, NM(126), SITE(104717), t167303, uint32_t(2)); }); })); });
if (truthy(({ const Value t167305 = S44_71178; ({ const Value t167306[] = {Value(0.35)}; invoke(t167305, NM(124), SITE(104718), t167306, uint32_t(1)); }); }))) {
(void)({ const Value t167307 = S44_71178; ({ const Value t167308[] = {TX(1412), Value((-18.0)), a2_71179}; invoke(t167307, NM(1113), SITE(104719), t167308, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t167309 = S44_71178; ({ const Value t167310[] = {({ const Value t167311 = a2_71179; ({ const Value t167312[] = {x_71183, get(S44_71178, NM(493), SITE(104720)), made(SHAPE(281), {Value(true)})}; invoke(t167311, NM(1127), SITE(104721), t167312, uint32_t(3)); }); }), ({ const Value t167313 = b_71180; ({ const Value t167314[] = {add(x_71183, Value((truthy(double(i32(i_71182) & i32(1.0))) ? 0.8 : (-0.8)))), get(S44_71178, NM(493), SITE(104722)), made(SHAPE(281), {Value(true)})}; invoke(t167313, NM(1127), SITE(104723), t167314, uint32_t(3)); }); })}; invoke(t167309, NM(292), SITE(104724), t167310, uint32_t(2)); }); })});
if (truthy(({ const Value t167315 = S44_71178; ({ const Value t167316[] = {Value(0.12)}; invoke(t167315, NM(124), SITE(104725), t167316, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167317 = a2_71179; ({ const Value t167318[] = {TX(1459), Value(1.6)}; invoke(t167317, NM(1131), SITE(104726), t167318, uint32_t(2)); }); })});
(void)({ const Value t167319 = S44_71178; ({ const Value t167320[] = {TX(1674), Value((-18.0)), a2_71179}; invoke(t167319, NM(1113), SITE(104727), t167320, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167321 = S44_71178; ({ const Value t167322[] = {({ const Value t167323 = m3_71181; ({ const Value t167324[] = {Value((num(get(a2_71179, NM(7), SITE(104728))) - 0.5)), get(S44_71178, NM(493), SITE(104729)), made(SHAPE(281), {Value(true)})}; invoke(t167323, NM(1127), SITE(104730), t167324, uint32_t(3)); }); }), ({ const Value t167325 = a2_71179; ({ const Value t167326[] = {TX(1570), Value(2.0)}; invoke(t167325, NM(1131), SITE(104731), t167326, uint32_t(2)); }); })}; invoke(t167321, NM(292), SITE(104732), t167322, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167327 = S44_71178; ({ const Value t167328[] = {({ const Value t167329 = m3_71181; ({ const Value t167330[] = {TX(1569), Value(4.0)}; invoke(t167329, NM(1131), SITE(104733), t167330, uint32_t(2)); }); }), ({ const Value t167331 = a2_71179; ({ const Value t167332[] = {TX(1570), Value(3.5)}; invoke(t167331, NM(1131), SITE(104734), t167332, uint32_t(2)); }); })}; invoke(t167327, NM(292), SITE(104735), t167328, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t167333 = m3_71181; ({ const Value t167334[] = {a2_71179}; invoke(t167333, NM(256), SITE(104736), t167334, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167335 = m3_71181; ({ const Value t167336[] = {TX(1413), Value(2.0)}; invoke(t167335, NM(1131), SITE(104737), t167336, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167337 = S44_71178; ({ const Value t167338[] = {({ const Value t167339 = m3_71181; ({ const Value t167340[] = {Value(1.0)}; invoke(t167339, NM(143), SITE(104738), t167340, uint32_t(1)); }); }), ({ const Value t167341 = a2_71179; ({ const Value t167342[] = {Value(1.0)}; invoke(t167341, NM(143), SITE(104739), t167342, uint32_t(1)); }); }), ({ const Value t167343 = b_71180; ({ const Value t167344[] = {Value(1.0)}; invoke(t167343, NM(143), SITE(104740), t167344, uint32_t(1)); }); })}; invoke(t167337, NM(292), SITE(104741), t167338, uint32_t(3)); }); })});
co_return undefined;
}
Value w11392(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11392(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68215
static Sleeper g11396(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71192 = c[0]; 
Value l_71193 = listed({({ const Value t167462 = S44_71192; ({ const Value t167463[] = {TX(1131), TX(13)}; invoke(t167462, NM(1129), SITE(104828), t167463, uint32_t(2)); }); }), ({ const Value t167464 = S44_71192; ({ const Value t167465[] = {TX(1131), TX(13)}; invoke(t167464, NM(1129), SITE(104829), t167465, uint32_t(2)); }); })});
(void)({ const Value t167466 = element(l_71193, 1.0); const Value t167468 = get(t167466, NM(7), SITE(104830)); const double t167469 = (num(t167468) - 1.2); set(t167466, NM(7), Value(t167469), SITE(104831)); t167469; });
(void)(co_await Each{({ const Value t167470 = S44_71192; ({ Arr* t167471 = array(1); spread(t167471, ({ const Value t167472 = l_71193; ({ const Value t167473[] = {Value(function(w11397, "", 2, {S44_71192}, 2))}; invoke(t167472, NM(16), SITE(104832), t167473, uint32_t(1)); }); })); const Value t167471r = invoke(t167470, NM(292), SITE(104833), t167471->a, uint32_t(t167471->n)); keep(t167471); t167471r; }); })});
for (Walk t167474(listed({TX(1178), TX(1507), ({ const Value t167475 = S44_71192; ({ const Value t167476[] = {TX(1494), TX(1489)}; invoke(t167475, NM(1128), SITE(104834), t167476, uint32_t(2)); }); }), TX(1178)})); t167474.next();) { Value p_71196 = t167474.now();
(void)(co_await Each{({ const Value t167477 = S44_71192; ({ Arr* t167478 = array(1); spread(t167478, ({ const Value t167479 = l_71193; ({ const Value t167480[] = {Value(function(w11398, "", 1, {p_71196}, 2))}; invoke(t167479, NM(16), SITE(104835), t167480, uint32_t(1)); }); })); const Value t167478r = invoke(t167477, NM(292), SITE(104836), t167478->a, uint32_t(t167478->n)); keep(t167478); t167478r; }); })});
}
(void)(co_await Each{({ const Value t167481 = S44_71192; ({ Arr* t167482 = array(1); spread(t167482, ({ const Value t167483 = l_71193; ({ const Value t167484[] = {Value(function(w11399, "", 1, {}, 2))}; invoke(t167483, NM(16), SITE(104837), t167484, uint32_t(1)); }); })); const Value t167482r = invoke(t167481, NM(292), SITE(104838), t167482->a, uint32_t(t167482->n)); keep(t167482); t167482r; }); })});
co_return undefined;
}
Value w11396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68606
static Sleeper g11441(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71315 = c[0]; 
Value c2_71316 = ({ const Value t168294 = S44_71315; ({ const Value t168295[] = {TX(1720), null, made(SHAPE(295), {add(get(S44_71315, NM(7), SITE(105407)), Value(0.7)), Value((num(get(S44_71315, NM(493), SITE(105408))) - 0.05)), Value((-1.0))})}; invoke(t168294, NM(1130), SITE(105409), t168295, uint32_t(3)); }); }); Value a2_71317 = ({ const Value t168296 = S44_71315; ({ const Value t168297[] = {TX(1131), ({ const Value t168298 = S44_71315; ({ const Value t168299[] = {TX(13), TX(9)}; invoke(t168298, NM(1128), SITE(105410), t168299, uint32_t(2)); }); })}; invoke(t168296, NM(1129), SITE(105411), t168297, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168300 = a2_71317; ({ const Value t168301[] = {Value((num(get(S44_71315, NM(7), SITE(105412))) - 0.5)), get(S44_71315, NM(493), SITE(105413))}; invoke(t168300, NM(1127), SITE(105414), t168301, uint32_t(2)); }); })});
(void)({ const double t168302 = 1.0; set(a2_71317, NM(370), Value(t168302), SITE(105415)); t168302; });
(void)(co_await Each{({ const Value t168303 = a2_71317; ({ const Value t168304[] = {TX(1235), ({ const Value t168305 = S44_71315; ({ const Value t168306[] = {Value(5.0), Value(10.0)}; invoke(t168305, NM(126), SITE(105416), t168306, uint32_t(2)); }); })}; invoke(t168303, NM(1131), SITE(105417), t168304, uint32_t(2)); }); })});
(void)({ const Value t168307 = S44_71315; ({ const Value t168308[] = {TX(11927), Value((-22.0)), c2_71316}; invoke(t168307, NM(1113), SITE(105418), t168308, uint32_t(3)); }); });
(void)({ const double t168309 = 0.5; set(c2_71316, NM(990), Value(t168309), SITE(105419)); t168309; });
(void)(co_await Each{({ const Value t168310 = a2_71317; ({ const Value t168311[] = {TX(1235), Value(4.0)}; invoke(t168310, NM(1131), SITE(105420), t168311, uint32_t(2)); }); })});
if (truthy(({ const Value t168312 = S44_71315; ({ const Value t168313[] = {Value(0.25)}; invoke(t168312, NM(124), SITE(105421), t168313, uint32_t(1)); }); }))) {
{
(void)({ const Value t168314 = S44_71315; ({ const Value t168315[] = {TX(1585), Value((-18.0)), c2_71316}; invoke(t168314, NM(1113), SITE(105422), t168315, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168316 = a2_71317; ({ const Value t168317[] = {TX(1382), Value(1.4)}; invoke(t168316, NM(1131), SITE(105423), t168317, uint32_t(2)); }); })});
}
}
(void)({ const Value t168318 = TX(1366); set(c2_71316, NM(1152), t168318, SITE(105424)); t168318; });
(void)({ const Value t168319 = S44_71315; ({ const Value t168320[] = {({ const Value t168321 = Value(function(w11442, "", 0, {c2_71316, S44_71315}, 0)); call(t168321, undefined, nullptr, uint32_t(0)); })}; invoke(t168319, NM(453), SITE(105425), t168320, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168322 = a2_71317; invoke(t168322, NM(143), SITE(105426), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moved 69545
Value w11475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_71434 = c[0]; Value v_71435 = c[1]; 
(void)({ const Value t168771 = add(({ const Value t168770 = get(self, NM(474), SITE(105774)); truthy(t168770) ? t168770 : Value(0.0); }), q2_71434); set(self, NM(474), t168771, SITE(105775)); t168771; });
(void)({ const bool t168772 = less(v_71435, Value(2.4), 1); set(self, NM(617), Value(t168772), SITE(105776)); t168772; });
(void)({ const Value t168779 = (truthy(get(self, NM(1152), SITE(105784))) ? get(self, NM(474), SITE(105777)) : Value(({ double t168778 = ({ double t168776 = ({ Value t168775 = get(self, NM(474), SITE(105778)); (num(t168775) / ({ double t168774 = (truthy(get(self, NM(617), SITE(105779))) ? 1.05 : 0.72); (t168774 * (truthy(({ const Value t168773 = get(get(self, NM(1083), SITE(105780)), NM(1126), SITE(105781)); !truthy(t168773) ? t168773 : Value(!truthy(get(self, NM(664), SITE(105782)))); })) ? 1.5 : 1.0)); })); }); (t168776 * num(G.PI8_2192)); }); (t168778 / num(({ const Value t168777 = get(self, NM(152), SITE(105783)); truthy(t168777) ? t168777 : Value(1.0); }))); }))); set(self, NM(496), t168779, SITE(105785)); t168779; });
return undefined;
}
// inCar 69877
Value w11514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71570 = c[0]; 
Value L5_71571 = self; bool near15_71573 = (equal(get(g_71570, NM(776), SITE(106144)), TX(1561)) || equal(get(g_71570, NM(776), SITE(106145)), TX(1387)));
return ({ Obj* t169215 = object(12); t169215->put(NM(127), g_71570); accessor(t169215, NM(7), Value(function(w11516, "x", 0, {g_71570, L5_71571}, 0)), false); accessor(t169215, NM(493), Value(function(w11517, "z", 0, {g_71570}, 0)), false); accessor(t169215, NM(271), Value(function(w11518, "side", 0, {g_71570, Value(near15_71573)}, 0)), false); t169215->put(NM(85), get(g_71570, NM(85), SITE(106146))); accessor(t169215, NM(158), Value(function(w11519, "back", 0, {g_71570}, 0)), false); accessor(t169215, NM(149), Value(function(w11520, "front", 0, {g_71570}, 0)), false); t169215->put(NM(143), Value(function(w11521, "out", 1, {L5_71571, Value(near15_71573)}, 0))); t169215->put(NM(1138), Value(function(w11522, "into", 1, {L5_71571, g_71570}, 0))); t169215->put(NM(1139), Value(function(w11523, "start", 0, {L5_71571}, 0))); t169215->put(NM(1140), Value(function(w11524, "leave", 0, {g_71570, L5_71571}, 0))); t169215->put(NM(1161), Value(function(w11525, "dash", 0, {g_71570, L5_71571}, 0))); Value{t169215}; });
}
// out 69890
Value w11521(const Call& c) { (void)c; Value self = c.self;  const Value L5_71571 = c.fn->held_()[0]; const bool near15_71573 = truthy(c.fn->held_()[1]);  Value who3_71575 = c[0]; Value t169227 = c[1]; if (t169227.undef()) t169227 = Value(0.0); Value seat3_71576 = t169227; 
(void)({ const Value t169228 = L5_71571; ({ const Value t169229[] = {TX(1580), Value((-16.0)), self}; invoke(t169228, NM(1113), SITE(106157), t169229, uint32_t(3)); }); });
(void)({ const Value t169230 = L5_71571; ({ const Value t169231[] = {TX(1519), Value((-15.0)), self, Value(1.3)}; invoke(t169230, NM(1113), SITE(106158), t169231, uint32_t(4)); }); });
Value a2_71577 = ({ const Value t169232 = L5_71571; ({ const Value t169233[] = {who3_71575, Value(({ Value t169234 = add(get(self, NM(7), SITE(106159)), Value(0.3)); (num(t169234) - (num(seat3_71576) * 0.9)); })), ({ Value t169235 = get(self, NM(271), SITE(106160)); add(t169235, Value(((near15_71573 ? (-0.05) : 0.05) * num(seat3_71576)))); })}; invoke(t169232, NM(716), SITE(106161), t169233, uint32_t(3)); }); });
(void)({ const Value t169236 = ({ Value t169240 = get(L5_71571, NM(1083), SITE(106164)); Value t169241 = get(a2_71577, NM(7), SITE(106165)); f1905(t169240, a2_71577, t169241, get(a2_71577, NM(493), SITE(106166)), undefined); }); const Value t169237 = listOf(t169236); ({ const Value t169238 = element(t169237, 0.0); set(a2_71577, NM(7), t169238, SITE(106162)); t169238; }); ({ const Value t169239 = element(t169237, 1.0); set(a2_71577, NM(493), t169239, SITE(106163)); t169239; }); t169236; });
return a2_71577;
}
// function 70117
Value w11542(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_71660 = c.fn->held_()[0];  Value g_71663 = c[0]; 
return ({ const Value t169627 = ({ const bool t169623 = less(get(g_71663, NM(174), SITE(106547)), Value(0.0), 0); t169623 ? Value(t169623) : get(g_71663, NM(1135), SITE(106548)); }); !truthy(t169627) ? t169627 : ({ const Value t169624[] = {g_71663, ({ Value t169625 = get(a2_71660, NM(7), SITE(106549)); add(t169625, get(get(self, NM(1136), SITE(106550)), NM(103), SITE(106551))); }), get(a2_71660, NM(493), SITE(106552)), Value(((num(({ const Value t169626[] = {g_71663}; call(G.width_2015, undefined, t169626, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_2206, undefined, t169624, uint32_t(5)); }); });
}
// function 70171
Value w11553(const Call& c) { (void)c;     Value a2_71686 = c[0]; 
return Value((((!truthy(get(a2_71686, NM(1143), SITE(106629))) && !truthy(get(a2_71686, NM(1158), SITE(106630)))) && !truthy(get(a2_71686, NM(664), SITE(106631)))) && !truthy(get(a2_71686, NM(1135), SITE(106632)))));
}
// quiet 70177
Value w11557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t169703 = ({ const Value t169702 = self; invoke(t169702, NM(2482), SITE(106644), nullptr, uint32_t(0)); }); less(t169703, get(self, NM(440), SITE(106645)), 0); }) && less(({ const Value t169704 = self; invoke(t169704, NM(1394), SITE(106646), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// clothes 70481
Value w11628(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71928 = c[0]; Value a2_71929 = c[1]; 
return (!truthy(({ const Value t170314[] = {K2_71928, a2_71929}; call(G.outside_2209, undefined, t170314, uint32_t(2)); })) ? null : (truthy(get(a2_71929, NM(1152), SITE(107201))) ? ({ const Value t170312 = ({ const Value t170309[] = {({ Value t170310 = G.BEASTS_1948; element(t170310, get(a2_71929, NM(1152), SITE(107199))); })}; call(G.DRESS_2042, undefined, t170309, uint32_t(1)); }); !truthy(t170312) ? t170312 : ({ const Value t170311[] = {get(a2_71929, NM(80), SITE(107200))}; call(G.coat_2043, undefined, t170311, uint32_t(1)); }); }) : ({ const Value t170313[] = {K2_71928, a2_71929}; call(G.outfit_2045, undefined, t170313, uint32_t(2)); })));
}
// oval 70581
Value w11640(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_71938 = c.fn->held_()[0]; const Value X_71940 = c.fn->held_()[1]; const Value Y_71941 = c.fn->held_()[2]; const Value m3_71936 = c.fn->held_()[3]; const Value x_71934 = c.fn->held_()[4]; const Value d_71939 = c.fn->held_()[5]; const Value y_71935 = c.fn->held_()[6];  Value u_71967 = c[0]; Value v_71968 = c[1]; Value w_71969 = c[2]; Value h4_71970 = c[3]; Value col_71971 = c[4]; 
(void)({ const Value t170372 = c2_71938; invoke(t170372, NM(119), SITE(107236), nullptr, uint32_t(0)); });
(void)({ const Value t170373 = c2_71938; ({ const Value t170374[] = {f11632(u_71967, x_71934, m3_71936, d_71939), Value(f11633(v_71968, y_71935, m3_71936)), Value((num(w_71969) * num(m3_71936))), Value((num(h4_71970) * num(m3_71936))), Value(0.0), Value(0.0), Value(G.TAU20_2193)}; invoke(t170373, NM(324), SITE(107237), t170374, uint32_t(7)); }); });
(void)({ const Value t170375 = col_71971; set(c2_71938, NM(27), t170375, SITE(107238)); t170375; });
(void)({ const Value t170376 = c2_71938; invoke(t170376, NM(204), SITE(107239), nullptr, uint32_t(0)); });
return undefined;
}
// covered 70643
Value w11648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72032 = c[0]; Value a2_72033 = c[1]; Value x_72034 = c[2]; Value y_72035 = c[3]; Value m3_72036 = c[4]; Value t_72037 = c[5]; Value line10_72038 = c[6]; 
Value P15_72039 = ({ const Value t170466[] = {K2_72032, a2_72033, x_72034, y_72035, m3_72036, line10_72038}; call(G.pen2_2212, undefined, t170466, uint32_t(6)); }); double u_72040 = (truthy(get(a2_72033, NM(66), SITE(107277))) ? 0.75 : 0.22);
(void)({ const Value t170467 = P15_72039; ({ const Value t170468[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(11975), ({ const Value t170469 = Value((u_72040 * 0.3)); ({ const Value t170470[] = {Value(3.0)}; invoke(t170469, NM(437), SITE(107278), t170470, uint32_t(1)); }); }), TX(22)})}; invoke(t170467, NM(564), SITE(107279), t170468, uint32_t(5)); }); });
(void)({ const Value t170471 = P15_72039; ({ const Value t170472[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t170473[] = {TX(11976)}; call(t_72037, undefined, t170473, uint32_t(1)); })}; invoke(t170471, NM(581), SITE(107280), t170472, uint32_t(2)); }); });
(void)({ const Value t170474 = P15_72039; ({ const Value t170475[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t170476[] = {TX(11977)}; call(t_72037, undefined, t170476, uint32_t(1)); }), Value(0.02)}; invoke(t170474, NM(49), SITE(107281), t170475, uint32_t(3)); }); });
(void)({ const Value t170477 = P15_72039; ({ const Value t170478[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t170479[] = {TX(11977)}; call(t_72037, undefined, t170479, uint32_t(1)); }), Value(0.02)}; invoke(t170477, NM(49), SITE(107282), t170478, uint32_t(3)); }); });
(void)({ const Value t170480 = P15_72039; ({ const Value t170481[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(11978), ({ const Value t170482 = Value(u_72040); ({ const Value t170483[] = {Value(2.0)}; invoke(t170482, NM(437), SITE(107283), t170483, uint32_t(1)); }); }), TX(22)}), Value(0.035)}; invoke(t170480, NM(49), SITE(107284), t170481, uint32_t(3)); }); });
return undefined;
}
// skateboard 70827
Value w11684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72326 = c[0]; Value a2_72327 = c[1]; Value x_72328 = c[2]; Value y_72329 = c[3]; Value m3_72330 = c[4]; Value t_72331 = c[5]; 
Value P15_72332 = ({ const Value t170818[] = {K2_72326, a2_72327, x_72328, y_72329, m3_72330}; call(G.pen2_2212, undefined, t170818, uint32_t(5)); });
(void)({ const Value t170819 = P15_72332; ({ const Value t170820[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t170821[] = {TX(887)}; call(t_72331, undefined, t170821, uint32_t(1)); }), Value(0.035)}; invoke(t170819, NM(49), SITE(107433), t170820, uint32_t(3)); }); });
(void)({ const Value t170822 = P15_72332; ({ const Value t170823[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t170824[] = {TX(519)}; call(t_72331, undefined, t170824, uint32_t(1)); }), Value(false)}; invoke(t170822, NM(349), SITE(107434), t170823, uint32_t(5)); }); });
(void)({ const Value t170825 = P15_72332; ({ const Value t170826[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t170827[] = {TX(519)}; call(t_72331, undefined, t170827, uint32_t(1)); }), Value(false)}; invoke(t170825, NM(349), SITE(107435), t170826, uint32_t(5)); }); });
return undefined;
}
// grill 70972
Value w11703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72481 = c[0]; Value a2_72482 = c[1]; Value x_72483 = c[2]; Value y_72484 = c[3]; Value m3_72485 = c[4]; Value t_72486 = c[5]; Value line10_72487 = c[6]; 
Value P15_72488 = ({ const Value t171068[] = {K2_72481, a2_72482, x_72483, y_72484, m3_72485, line10_72487}; call(G.pen2_2212, undefined, t171068, uint32_t(6)); });
(void)({ const Value t171069 = P15_72488; ({ const Value t171070[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t171071[] = {TX(2322)}; call(t_72486, undefined, t171071, uint32_t(1)); })}; invoke(t171069, NM(49), SITE(107578), t171070, uint32_t(2)); }); });
(void)({ const Value t171072 = P15_72488; ({ const Value t171073[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t171074[] = {TX(2322)}; call(t_72486, undefined, t171074, uint32_t(1)); })}; invoke(t171072, NM(49), SITE(107579), t171073, uint32_t(2)); }); });
(void)({ const Value t171075 = P15_72488; ({ const Value t171076[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t171077[] = {TX(11929)}; call(t_72486, undefined, t171077, uint32_t(1)); })}; invoke(t171075, NM(581), SITE(107580), t171076, uint32_t(2)); }); });
{ double i_72489 = 0.0;
for (; (i_72489 < 4.0); (i_72489 = (i_72489 + 1.0))) {
(void)({ const Value t171079 = P15_72488; ({ const Value t171080[] = {Value(((-0.26) + (i_72489 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t171081[] = {TX(12004)}; call(t_72486, undefined, t171081, uint32_t(1)); }), Value(false)}; invoke(t171079, NM(476), SITE(107581), t171080, uint32_t(6)); }); });
} }
(void)({ const Value t171082 = G.THINGS_2215; ({ const Value t171083[] = {K2_72481, made(SHAPE(1810), {Value(0.9), Value(0.25), Value(1.0)}), x_72483, y_72484, m3_72485, t_72486}; invoke(t171082, NM(573), SITE(107582), t171083, uint32_t(6)); }); });
return undefined;
}
// extinguisher 72593
Value w11801(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_2448;
}
// wallfan 72624
Value w11832(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_2447;
}
// function 73299
Value w11897(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73405 = c.fn->held_()[0]; const Value s1_73406 = c.fn->held_()[1]; const double sa_73403 = num(c.fn->held_()[2]); const double ca_73402 = num(c.fn->held_()[3]); const Value k_73404 = c.fn->held_()[4]; const Value s2_73398 = c.fn->held_()[5]; const Value ph_73399 = c.fn->held_()[6]; const double feather2_73407 = num(c.fn->held_()[7]);  Value U2_73408 = c[0]; Value Z7_73409 = c[1]; Value lod_73410 = c[2]; 
Value m3_73411 = ({ const Value t172886[] = {add(Value((num(U2_73408) * 0.1)), s0_73405), add(Value((num(Z7_73409) * 0.1)), s1_73406)}; call(G.fb_2264, undefined, t172886, uint32_t(2)); }); Value m22_73412 = ({ const Value t172887[] = {add(Value((num(U2_73408) * 0.5)), s1_73406), add(Value((num(Z7_73409) * 0.3)), s0_73405)}; call(G.fb_2264, undefined, t172887, uint32_t(2)); }); double y_73413 = ({ double t172888 = (num(U2_73408) * sa_73403); (t172888 + (num(Z7_73409) * ca_73402)); }); double x_73414 = (({ double t172890 = ({ double t172889 = (num(U2_73408) * ca_73402); (t172889 - (num(Z7_73409) * sa_73403)); }); (t172890 + (0.07 * num(m3_73411))); }) * num(k_73404));
double q2_73415 = 0.0;
{ double j_73416 = (-1.0);
for (; (j_73416 < 2.0); (j_73416 = (j_73416 + 1.0))) {
{
double i_73417 = (std::floor(x_73414) + j_73416); Value on14_73418 = ({ const Value t172892[] = {s2_73398, Value(31.0), Value(i_73417)}; call(G.hash_268, undefined, t172892, uint32_t(3)); });
if (less(on14_73418, Value(0.1), 0)) {
continue;
}
double e_73419 = (((x_73414 - i_73417) - 0.5) - (0.3 * (num(({ const Value t172893[] = {s2_73398, Value(33.0), Value(i_73417)}; call(G.hash_268, undefined, t172893, uint32_t(3)); })) - 0.5))); double wd_73420 = (0.13 + (0.15 * num(({ const Value t172894[] = {s2_73398, Value(32.0), Value(i_73417)}; call(G.hash_268, undefined, t172894, uint32_t(3)); })))); Value sh4_73421 = ({ Value t172897 = ({ const Value t172895[] = {Value((((y_73413 * 0.15) + (num(on14_73418) * 7.7)) + (0.12 * e_73419))), Value(({ double t172896 = (num(on14_73418) * 3.3); (t172896 + (num(ph_73399) * 0.003)); }))}; call(G.fb_2264, undefined, t172895, uint32_t(2)); }); add(t172897, Value((0.35 * num(m22_73412)))); }); Value bar4_73422 = ({ const Value t172898[] = {Value((((y_73413 + ((feather2_73407 * e_73419) * 0.7)) * 0.95) + (num(on14_73418) * 5.0))), add(Value((x_73414 * 0.1)), s1_73406)}; call(G.fb_2264, undefined, t172898, uint32_t(2)); }); Value th2_73423 = ({ const Value t172899[] = {add(Value(((y_73413 + ((feather2_73407 * e_73419) * 1.2)) * 2.3)), on14_73418), add(Value((e_73419 * 0.3)), s0_73405)}; call(G.fb_2264, undefined, t172899, uint32_t(2)); }); double v_73424 = ((e_73419 + (0.1 * num(m22_73412))) / wd_73420);
(void)(q2_73415 = ({ double t172905 = q2_73415; (t172905 + ({ double t172904 = (std::exp((((-v_73424) * v_73424) * 1.1)) * num(({ const Value t172900[] = {sh4_73421, Value((-0.55)), Value(0.12)}; call(G.ease_267, undefined, t172900, uint32_t(3)); }))); (t172904 * num(({ const Value t172901[] = {Value(({ double t172903 = (0.62 + (num(({ const Value t172902[] = {Value(0.15), Value(0.85), lod_73410}; call(G.mix3_265, undefined, t172902, uint32_t(3)); })) * num(bar4_73422))); (t172903 + ((0.6 * num(th2_73423)) * num(lod_73410))); }))}; call(G.clamp4_264, undefined, t172901, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_2266 = Value((1.0 - std::exp(((-1.5) * q2_73415)))));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.2 * (1.0 - num(G.A_2266)))));
return undefined;
}
// function 74855
Value w11951(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_73687 = c[0]; Value s2_73688 = c[1]; Value t_73689 = c[2]; 
return ({ const Value t173730 = self; ({ const Value t173731[] = {o_73687, s2_73688, t_73689}; invoke(t173730, NM(756), SITE(109362), t173731, uint32_t(3)); }); });
}
// course 74960
Value w11968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73728 = c[0]; Value rate_73729 = c[1]; 
double w_73730 = ({ double t173828 = (num(dt_73728) / 3600.0); (t173828 * num(({ const Value t173827[] = {rate_73729, Value(6.0), Value(16.0)}; call(G.clamp4_264, undefined, t173827, uint32_t(3)); }))); });
(void)({ const Value t173829 = self; const Value t173831 = get(t173829, NM(3180), SITE(109447)); const Value t173832 = add(t173831, Value(w_73730)); set(t173829, NM(3180), t173832, SITE(109448)); t173832; });
if (({ Value t173833 = get(self, NM(3180), SITE(109449)); less(t173833, get(self, NM(113), SITE(109450)), 0); })) {
{
if ((((equal(get(self, NM(219), SITE(109451)), TX(12029)) || equal(get(self, NM(219), SITE(109452)), TX(12030))) && !truthy(({ const Value t173834 = self; ({ const Value t173835[] = {get(self, NM(219), SITE(109453))}; invoke(t173834, NM(3005), SITE(109454), t173835, uint32_t(1)); }); }))) && less(get(self, NM(125), SITE(109455)), Value(1.0), 3))) {
(void)({ const double t173837 = ({ Value t173836 = get(self, NM(113), SITE(109456)); Jmin(num(t173836), num(add(get(self, NM(3180), SITE(109457)), Value(0.4)))); }); set(self, NM(113), Value(t173837), SITE(109458)); t173837; });
}
return undefined;
}
}
Value k_73731 = ({ const Value t173838 = self; invoke(t173838, NM(2690), SITE(109459), nullptr, uint32_t(0)); }); Value c2_73732 = ({ const Value t173839 = element(G.COURSE_2352, k_73731); truthy(t173839) ? t173839 : get(G.COURSE_2352, NM(3189), SITE(109460)); }); double come_73733 = ({ double t173842 = ({ Value t173841 = get(c2_73732, NM(3120), SITE(109461)); (num(t173841) * (0.8 + (0.5 * num(({ const Value t173840 = self; invoke(t173840, NM(1383), SITE(109462), nullptr, uint32_t(0)); }))))); }); (t173842 * ((equal(get(self, NM(219), SITE(109463)), TX(12029)) || equal(get(self, NM(219), SITE(109464)), TX(12030))) ? 0.8 : 1.0)); });
(void)({ const Value t173848 = ({ Value t173847 = ({ Value t173843 = add(get(self, NM(3180), SITE(109465)), Value(come_73733)); add(t173843, get(c2_73732, NM(60), SITE(109466))); }); add(t173847, Value(({ double t173846 = ({ Value t173844 = get(c2_73732, NM(129), SITE(109467)); (num(t173844) - num(get(c2_73732, NM(60), SITE(109468)))); }); (t173846 * num(({ const Value t173845 = self; invoke(t173845, NM(1383), SITE(109469), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(113), t173848, SITE(109470)); t173848; });
(void)({ const Value t173849 = self; ({ const Value t173850[] = {k_73731, Value(((come_73733 * 3600.0) / num(({ const Value t173851[] = {rate_73729, Value(6.0), Value(16.0)}; call(G.clamp4_264, undefined, t173851, uint32_t(3)); }))))}; invoke(t173849, NM(639), SITE(109471), t173850, uint32_t(2)); }); });
return undefined;
}
// low9 75098
Value w11976(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G22_73769 = num(c.fn->held_()[0]);  Value j_73773 = c[0]; 
Value v_73774 = ({ const Value t174094 = get(self, NM(3187), SITE(109669)); ({ const Value t174095[] = {j_73773}; invoke(t174094, NM(75), SITE(109670), t174095, uint32_t(1)); }); });
if (({ Value t174096 = v_73774; equal(t174096, ({ 0.0; undefined; })); })) {
{
(void)(v_73774 = Value(1000000000.0));
{ double q2_73775 = (-3000.0);
for (; (q2_73775 <= 3000.0); (void)(q2_73775 = (q2_73775 + 150.0))) {
(void)(v_73774 = Value(({ Value t174101 = v_73774; Jmin(num(t174101), num(({ const Value t174098 = get(self, NM(500), SITE(109671)); ({ const Value t174099[] = {Value(({ double t174100 = (num(j_73773) * G22_73769); (t174100 + q2_73775); }))}; invoke(t174098, NM(42), SITE(109672), t174099, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(3187), SITE(109673)), NM(111), SITE(109674)), Value(300.0), 1)) {
(void)({ const Value t174102 = get(self, NM(3187), SITE(109675)); invoke(t174102, NM(530), SITE(109676), nullptr, uint32_t(0)); });
}
(void)({ const Value t174103 = get(self, NM(3187), SITE(109677)); ({ const Value t174104[] = {j_73773, v_73774}; invoke(t174103, NM(76), SITE(109678), t174104, uint32_t(2)); }); });
}
}
return v_73774;
}
// h 75962
Value w12039(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_74118 = c.fn->held_()[0]; const Value i_74115 = c.fn->held_()[1];  Value n3_74124 = c[0]; 
return ({ const Value t175309[] = {S44_74118, add(Value(1310.0), n3_74124), i_74115}; call(G.hash_268, undefined, t175309, uint32_t(3)); });
}
// in 77555
Value w12160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75302 = c[0]; Value b_75303 = c[1]; Value f3_75304 = c[2]; Value t177763 = c[3]; if (t177763.undef()) t177763 = Value(0.0); Value rot_75305 = t177763; Value t177764 = c[4]; if (t177764.undef()) t177764 = Value(1.0); Value sx_75306 = t177764; Value t177765 = c[5]; if (t177765.undef()) t177765 = sx_75306; Value sy_75307 = t177765; 
Value x_75308 = get(self, NM(7), SITE(112744));
(void)({ const Value t177766 = x_75308; invoke(t177766, NM(35), SITE(112745), nullptr, uint32_t(0)); });
(void)({ const Value t177767 = x_75308; ({ const Value t177768[] = {a2_75302, b_75303}; invoke(t177767, NM(187), SITE(112746), t177768, uint32_t(2)); }); });
if (truthy(rot_75305)) {
(void)({ const Value t177769 = x_75308; ({ const Value t177770[] = {rot_75305}; invoke(t177769, NM(279), SITE(112747), t177770, uint32_t(1)); }); });
}
if ((!equal(sx_75306, Value(1.0)) || !equal(sy_75307, Value(1.0)))) {
(void)({ const Value t177771 = x_75308; ({ const Value t177772[] = {sx_75306, sy_75307}; invoke(t177771, NM(188), SITE(112748), t177772, uint32_t(2)); }); });
}
Value was_75309 = get(self, NM(152), SITE(112749));
(void)({ const Value t177773 = self; const Value t177775 = get(t177773, NM(152), SITE(112750)); const double t177776 = (num(t177775) * std::fabs(num(sx_75306))); set(t177773, NM(152), Value(t177776), SITE(112751)); t177776; });
(void)({ const Value t177777[] = {self}; call(f3_75304, undefined, t177777, uint32_t(1)); });
(void)({ const Value t177778 = was_75309; set(self, NM(152), t177778, SITE(112752)); t177778; });
(void)({ const Value t177779 = x_75308; invoke(t177779, NM(40), SITE(112753), nullptr, uint32_t(0)); });
return undefined;
}
// ink 77570
Value w12162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75311 = c[0]; Value lw_75312 = c[1]; 
if (!truthy(s2_75311)) {
return undefined;
}
Value x_75313 = get(self, NM(7), SITE(112756));
(void)({ const Value t177782 = (equal(s2_75311, Value(1.0)) ? G.INK4_2401 : s2_75311); set(x_75313, NM(289), t177782, SITE(112757)); t177782; });
(void)({ const Value t177785 = ({ const Value t177783 = self; ({ const Value t177784[] = {lw_75312}; invoke(t177783, NM(4), SITE(112758), t177784, uint32_t(1)); }); }); set(x_75313, NM(290), t177785, SITE(112759)); t177785; });
(void)({ const Value t177786 = x_75313; invoke(t177786, NM(291), SITE(112760), nullptr, uint32_t(0)); });
return undefined;
}
// ridge2 78647
Value w12299(const Call& c) { (void)c;     Value p_75778 = c[0]; Value a2_75779 = c[1]; Value b_75780 = c[2]; Value t178992 = c[3]; if (t178992.undef()) t178992 = Value(0.0); Value t_75781 = t178992; 
{ Value x_75782 = a2_75779; double n3_75783 = 0.0;
for (; less(x_75782, b_75780, 0); (void)(x_75782 = add(x_75782, Value(0.3))), (n3_75783 = (n3_75783 + 1.0))) {
{
(void)({ const Value t178994 = p_75778; ({ const Value t178995[] = {glue({TX(89), Value((num(x_75782) - 0.2)), TX(4228), x_75782, TX(67), Value((0.1 + (0.03 * std::sin((n3_75783 * 5.0))))), TX(67), add(x_75782, Value(0.2)), TX(12297)}), (truthy(double(i32(n3_75783) & i32(1.0))) ? TX(12276) : TX(12298)), Value(0.0)}; invoke(t178994, NM(550), SITE(113449), t178995, uint32_t(3)); }); });
if (truthy(Jmod(n3_75783, 3.0))) {
for (Walk t178996(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t178996.next();) { Value d_75784 = t178996.now();
(void)({ const Value t178997 = p_75778; ({ const Value t178998[] = {add(x_75782, d_75784), Value((0.06 + (0.02 * std::sin(({ double t178999 = n3_75783; (t178999 + (num(d_75784) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t179001 = listed({TX(12234), TX(4659), TX(12279)}); element(t179001, Jmod(({ double t179000 = n3_75783; (t179000 + (less(d_75784, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(12299), Value(0.006)}; invoke(t178997, NM(549), SITE(113450), t178998, uint32_t(7)); }); });
}
} else {
(void)({ const Value t179002 = p_75778; ({ const Value t179003[] = {x_75782, Value(0.02), Value(function(w12300, "", 1, {}, 2))}; invoke(t179002, NM(664), SITE(113451), t179003, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// still 78669
Value w12306(const Call& c) { Globals& G = *now_; (void)c;     Value x_75795 = c[0]; Value V5_75796 = c[1]; Value P15_75797 = c[2]; Value s2_75798 = c[3]; 
const Value t179018 = V5_75796; needObject(t179018); Value k_75799 = get(t179018, NM(152), SITE(113461)); Value X_75800 = get(t179018, NM(477), SITE(113462)); Value g_75801 = get(t179018, NM(8), SITE(113463)); Value w_75802 = get(t179018, NM(4), SITE(113464)); Value h4_75803 = get(t179018, NM(140), SITE(113465)); Value B14_75804 = get(V5_75796, NM(481), SITE(113466)); Value R6_75805 = ({ const Value t179019[] = {Value(37.0)}; call(G.rng_2471, undefined, t179019, uint32_t(1)); }); Value p_75806 = ({ const Value t179020[] = {x_75795, k_75799}; construct(G.Pen2_2405, t179020, uint32_t(2)); }); double L5_75807 = (num(w_75802) / num(k_75799));
Value G22_75808 = ({ const Value t179021 = x_75795; ({ const Value t179022[] = {Value(0.0), Value(0.0), Value(0.0), B14_75804}; invoke(t179021, NM(301), SITE(113467), t179022, uint32_t(4)); }); });
(void)({ const Value t179023 = G22_75808; ({ const Value t179024[] = {Value(0.0), TX(12306)}; invoke(t179023, NM(45), SITE(113468), t179024, uint32_t(2)); }); });
(void)({ const Value t179025 = G22_75808; ({ const Value t179026[] = {Value(1.0), TX(12307)}; invoke(t179025, NM(45), SITE(113469), t179026, uint32_t(2)); }); });
(void)({ const Value t179027 = G22_75808; set(x_75795, NM(27), t179027, SITE(113470)); t179027; });
(void)({ const Value t179028 = x_75795; ({ const Value t179029[] = {Value(0.0), Value(0.0), w_75802, B14_75804}; invoke(t179028, NM(46), SITE(113471), t179029, uint32_t(4)); }); });
(void)({ const Value t179030 = p_75806; ({ const Value t179031[] = {Value(0.0), B14_75804, Value(function(w12307, "", 1, {Value(L5_75807), R6_75805}, 2))}; invoke(t179030, NM(81), SITE(113472), t179031, uint32_t(3)); }); });
(void)(G22_75808 = ({ const Value t179032 = x_75795; ({ const Value t179033[] = {Value(0.0), B14_75804, Value(0.0), g_75801}; invoke(t179032, NM(301), SITE(113473), t179033, uint32_t(4)); }); }));
(void)({ const Value t179034 = G22_75808; ({ const Value t179035[] = {Value(0.0), TX(12308)}; invoke(t179034, NM(45), SITE(113474), t179035, uint32_t(2)); }); });
(void)({ const Value t179036 = G22_75808; ({ const Value t179037[] = {Value(1.0), TX(12309)}; invoke(t179036, NM(45), SITE(113475), t179037, uint32_t(2)); }); });
(void)({ const Value t179038 = G22_75808; set(x_75795, NM(27), t179038, SITE(113476)); t179038; });
(void)({ const Value t179039 = x_75795; ({ const Value t179040[] = {Value(0.0), B14_75804, w_75802, Value((num(h4_75803) - num(B14_75804)))}; invoke(t179039, NM(46), SITE(113477), t179040, uint32_t(4)); }); });
{ double n3_75816 = 0.0;
for (; (n3_75816 < (L5_75807 * 110.0)); (n3_75816 = (n3_75816 + 1.0))) {
{
(void)({ const Value t179042 = (less(call(R6_75805, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(12310) : TX(12311)); set(x_75795, NM(27), t179042, SITE(113478)); t179042; });
(void)({ const Value t179043 = x_75795; ({ const Value t179044[] = {Value((num(call(R6_75805, undefined, nullptr, uint32_t(0))) * num(w_75802))), add(B14_75804, Value(({ Value t179045 = call(R6_75805, undefined, nullptr, uint32_t(0)); (num(t179045) * (num(h4_75803) - num(B14_75804))); }))), Value(2.0), Value(1.4)}; invoke(t179043, NM(46), SITE(113479), t179044, uint32_t(4)); }); });
}
} }
(void)({ const Value t179046 = TX(12312); set(x_75795, NM(289), t179046, SITE(113480)); t179046; });
for (Walk t179047(listed({Value(0.2), Value(0.04)})); t179047.next();) { Value y_75817 = t179047.now();
{
(void)({ const double t179048 = (0.1 * num(k_75799)); set(x_75795, NM(290), Value(t179048), SITE(113481)); t179048; });
(void)({ const Value t179049 = x_75795; invoke(t179049, NM(119), SITE(113482), nullptr, uint32_t(0)); });
(void)({ const Value t179050 = x_75795; ({ const Value t179051[] = {Value(0.0), Value((num(g_75801) - (num(y_75817) * num(k_75799))))}; invoke(t179050, NM(326), SITE(113483), t179051, uint32_t(2)); }); });
(void)({ const Value t179052 = x_75795; ({ const Value t179053[] = {({ const Value t179054[] = {Value((num(get(P15_75797, NM(621), SITE(113484))) - 0.5))}; call(X_75800, undefined, t179054, uint32_t(1)); }), Value((num(g_75801) - (num(y_75817) * num(k_75799))))}; invoke(t179052, NM(276), SITE(113485), t179053, uint32_t(2)); }); });
(void)({ const Value t179055 = x_75795; invoke(t179055, NM(291), SITE(113486), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 78876
Value w12330(const Call& c) { (void)c;     Value l_75890 = c[0]; 
return ({ const Value t179205 = ({ const Value t179203 = l_75890; ({ const Value t179204[] = {Value(function(w12331, "", 1, {}, 2))}; invoke(t179203, NM(70), SITE(113533), t179204, uint32_t(1)); }); }); ({ const Value t179206[] = {Value(function(w12332, "", 1, {}, 2))}; invoke(t179205, NM(16), SITE(113534), t179206, uint32_t(1)); }); });
}
// liveOf 81838
Value w12511(const Call& c) { Globals& G = *now_; (void)c;     Value w_76927 = c[0]; 
return ({ const Value t181236[] = {w_76927}; call(G.landOf_2667, undefined, t181236, uint32_t(1)); });
}
// function 87221
Value w12557(const Call& c) { (void)c;   const Value T6_77277 = c.fn->held_()[0];  Value q2_77280 = c[0]; 
return Value(({ double t182134 = (num(element(q2_77280, 1.0)) - 0.8); (t182134 - (1.4 * num(({ const Value t182132 = T6_77277; ({ const Value t182133[] = {Value(5.0), add(element(q2_77280, 0.0), Value(50.0))}; invoke(t182132, NM(61), SITE(115349), t182133, uint32_t(2)); }); })))); }));
}
// y 87675
Value w12607(const Call& c) { Globals& G = *now_; (void)c;   const Value l_77601 = c.fn->held_()[0];  Value z_77605 = c[0]; 
double e_77606 = 0.0;
while ((({ double t182982 = e_77606; (t182982 < (num(lengthOf(l_77601, SITE(115908))) - 2.0)); }) && less(z_77605, element(element(l_77601, (e_77606 + 1.0)), 0.0), 1))) {
(e_77606 = (e_77606 + 1.0));
}
const Value t182983 = listOf(element(l_77601, e_77606)); Value a2_77607 = element(t182983, 0.0); Value p_77608 = element(t182983, 1.0); const Value t182984 = listOf(element(l_77601, (e_77606 + 1.0))); Value b_77609 = element(t182984, 0.0); Value q2_77610 = element(t182984, 1.0); Value u_77611 = ({ const Value t182985[] = {Value(({ double t182986 = (num(z_77605) - num(a2_77607)); (t182986 / (num(b_77609) - num(a2_77607))); }))}; call(G.clamp4_264, undefined, t182985, uint32_t(1)); });
return Value(({ Value t182990 = ({ const Value t182987[] = {p_77608, q2_77610, u_77611}; call(G.mix3_265, undefined, t182987, uint32_t(3)); }); (num(t182990) - ({ double t182989 = ({ double t182988 = (4.0 * num(u_77611)); (t182988 * (1.0 - num(u_77611))); }); (t182989 * Jmin(7.0, ((num(b_77609) - num(a2_77607)) * 0.02))); })); }));
}
// function 87869
Value w12622(const Call& c) { (void)c;   const Value a2_77683 = c.fn->held_()[0];  Value __77686 = c[0]; Value e_77687 = c[1]; 
return listed({listed({({ Value t183317 = add(a2_77683, Value(0.44)); add(t183317, Value((num(e_77687) * 0.62))); }), Value(0.0)}), listed({({ Value t183318 = add(a2_77683, Value(0.4)); add(t183318, Value((num(e_77687) * 0.62))); }), Value(1.66)})});
}
// function 88124
Value w12663(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_77873 = c.fn->held_()[0];  Value K2_77874 = c[0]; Value n3_77875 = c[1]; Value z_77876 = c[2]; Value i0_77877 = c[3]; Value N8_77878 = c[4]; Value x02_77879 = c[5]; Value dx_77880 = c[6]; Value SP_77881 = c[7]; Value Y_77882 = c[8]; 
(void)({ const Value t183673[] = {K2_77874, n3_77875, z_77876, i0_77877, N8_77878, x02_77879, dx_77880, SP_77881, Y_77882}; call(first4_77873, undefined, t183673, uint32_t(9)); });
Value sd_77883 = get(get(K2_77874, NM(500), SITE(116321)), NM(492), SITE(116322)); const Value t183674 = K2_77874; needObject(t183674); Value c2_77884 = get(t183674, NM(186), SITE(116323)); Value css12_77885 = get(t183674, NM(555), SITE(116324)); double m3_77886 = ({ Value t183675 = get(K2_77874, NM(116), SITE(116325)); (num(t183675) / num(add(z_77876, get(K2_77874, NM(587), SITE(116326))))); });
if (truthy(({ const Value t183677 = ({ const Value t183676[] = {K2_77874, TX(1800)}; call(G.has4_2755, undefined, t183676, uint32_t(2)); }); !truthy(t183677) ? t183677 : Value((equal(z_77876, Value(900.0)) || equal(z_77876, Value(1800.0)))); }))) {
(void)f509(K2_77874, n3_77875, z_77876, i0_77877, N8_77878, x02_77879, dx_77880, SP_77881, Y_77882, made(SHAPE(1575), {Value(function(w12664, "share", 2, {K2_77874, sd_77883, n3_77875}, 2)), Value((equal(z_77876, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_77876, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t183679 = ({ const Value t183678[] = {K2_77874, TX(1810)}; call(G.has4_2755, undefined, t183678, uint32_t(2)); }); !truthy(t183679) ? t183679 : Value(equal(z_77876, Value(1800.0))); }))) {
(void)f509(K2_77874, n3_77875, z_77876, i0_77877, N8_77878, x02_77879, dx_77880, SP_77881, Y_77882, made(SHAPE(1575), {Value(function(w12666, "share", 1, {sd_77883, K2_77874}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t183682 = ({ const Value t183681 = ({ const Value t183680[] = {K2_77874, TX(1810)}; call(G.has4_2755, undefined, t183680, uint32_t(2)); }); !truthy(t183681) ? t183681 : Value(less(get(K2_77874, NM(613), SITE(116327)), Value(0.5), 0)); }); !truthy(t183682) ? t183682 : Value((((equal(z_77876, Value(260.0)) || equal(z_77876, Value(480.0))) || equal(z_77876, Value(900.0))) || equal(z_77876, Value(1800.0)))); }))) {
{
double G22_77893 = (num(z_77876) * 0.2); double a2_77894 = (std::floor(((num(i0_77877) * num(dx_77880)) / G22_77893)) - 1.0); double b_77895 = (std::ceil(((num(add(i0_77877, N8_77878)) * num(dx_77880)) / G22_77893)) + 1.0); Value y02_77896 = ({ Value t183683 = get(get(K2_77874, NM(476), SITE(116328)), NM(8), SITE(116329)); add(t183683, get(get(K2_77874, NM(476), SITE(116330)), NM(140), SITE(116331))); });
(void)({ const Value t183684 = c2_77884; invoke(t183684, NM(119), SITE(116332), nullptr, uint32_t(0)); });
double any2_77897 = 0.0;
{ Box* g_77898 = box(Value(a2_77894));
for (bool t183685 = false;; t183685 = true) { if (t183685) { g_77898 = box(g_77898->v); (g_77898->v = Value((num(g_77898->v) + 1.0)));
 } if (!less(g_77898->v, Value(b_77895), 2)) break;
{
double X_77900 = (num(({ Value t183686 = g_77898->v; add(t183686, f12668(1.0, sd_77883, g_77898, n3_77875)); })) * G22_77893);
if ((less(f12668(0.0, sd_77883, g_77898, n3_77875), Value(0.5), 1) || less(({ const Value t183687 = get(K2_77874, NM(500), SITE(116333)); ({ const Value t183688[] = {Value(X_77900), Value(function(w12669, "", 1, {}, 2))}; invoke(t183687, NM(267), SITE(116334), t183688, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_77901 = ({ const Value t183689 = K2_77874; ({ const Value t183690[] = {Value(X_77900), z_77876}; invoke(t183689, NM(592), SITE(116335), t183690, uint32_t(2)); }); }); Value y_77902 = ({ Value t183695 = ({ const Value t183691 = K2_77874; ({ const Value t183692[] = {({ const Value t183693 = get(K2_77874, NM(104), SITE(116336)); ({ const Value t183694[] = {Value(X_77900), z_77876}; invoke(t183693, NM(81), SITE(116337), t183694, uint32_t(2)); }); }), z_77876}; invoke(t183691, NM(593), SITE(116338), t183692, uint32_t(2)); }); }); add(t183695, Value(((num(z_77876) * (0.02 + (0.045 * num(f12668(2.0, sd_77883, g_77898, n3_77875))))) * m3_77886))); }); double w_77903 = ((num(z_77876) * (0.03 + (0.05 * num(f12668(3.0, sd_77883, g_77898, n3_77875))))) * m3_77886); double h4_77904 = (w_77903 * (0.1 + (0.1 * num(f12668(4.0, sd_77883, g_77898, n3_77875)))));
if ((less(y_77902, y02_77896, 1) || (h4_77904 < 0.8))) {
continue;
}
(void)(any2_77897 = 1.0);
{ double e_77907 = 0.0;
for (; (e_77907 <= 9.0); (e_77907 = (e_77907 + 1.0))) {
{
double t_77908 = ({ double t183697 = (e_77907 / 9.0); (t183697 * G.TAU8_1155); }); double k_77909 = (0.8 + (0.35 * num(({ const Value t183698[] = {sd_77883, g_77898->v, Value(Jmod(e_77907, 9.0))}; call(G.hash_268, undefined, t183698, uint32_t(3)); }))));
(void)({ const Value t183699 = c2_77884; const Value t183700 = element(t183699, (truthy(e_77907) ? TX(257) : TX(258))); ({ const Value t183701[] = {add(add(x_77901, Value(((std::cos(t_77908) * w_77903) * k_77909))), Value((h4_77904 * std::sin(t_77908)))), add(y_77902, Value(((std::sin(t_77908) * h4_77904) * k_77909)))}; call(t183700, t183699, t183701, uint32_t(2)); }); });
}
} }
(void)({ const Value t183702 = c2_77884; invoke(t183702, NM(277), SITE(116339), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_77897)) {
{
(void)({ const Value t183708 = ({ const Value t183703[] = {({ const Value t183704 = K2_77874; ({ const Value t183705[] = {z_77876, ({ const Value t183706 = get(K2_77874, NM(207), SITE(116340)); ({ const Value t183707[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t183706, NM(193), SITE(116341), t183707, uint32_t(1)); }); })}; invoke(t183704, NM(372), SITE(116342), t183705, uint32_t(2)); }); }), Value(0.85)}; call(css12_77885, undefined, t183703, uint32_t(2)); }); set(c2_77884, NM(27), t183708, SITE(116343)); t183708; });
(void)({ const Value t183709 = c2_77884; invoke(t183709, NM(204), SITE(116344), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t183711 = ({ const Value t183710[] = {K2_77874, TX(12351)}; call(G.has4_2755, undefined, t183710, uint32_t(2)); }); !truthy(t183711) ? t183711 : Value((((equal(z_77876, Value(260.0)) || equal(z_77876, Value(480.0))) || equal(z_77876, Value(900.0))) || equal(z_77876, Value(1800.0)))); }))) {
{
Value l_77910 = Value(array()); double gap3_77911 = (num(element(made(SHAPE(1895), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_77876)) * m3_77886); double rows6_77912 = (equal(z_77876, Value(260.0)) ? 5.0 : 7.0);
{ double q2_77913 = 0.0;
for (; (q2_77913 < rows6_77912); (q2_77913 = (q2_77913 + 1.0))) {
{
double G22_77914 = 14.0;
bool on14_77915 = false;
{ double i_77916 = 0.0;
for (; less(Value(i_77916), N8_77878, 0); (i_77916 = (i_77916 + 1.0))) {
{
double X_77917 = (num(add(i0_77877, Value(i_77916))) * num(dx_77880)); double g_77918 = std::floor((num(add(i0_77877, Value(i_77916))) / G22_77914)); bool yes_77919 = (less(({ const Value t183714[] = {sd_77883, Value((1680.0 + q2_77913)), Value(g_77918), n3_77875}; call(G.hash_268, undefined, t183714, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t183715 = get(K2_77874, NM(500), SITE(116345)); ({ const Value t183716[] = {Value(X_77917), Value(function(w12670, "", 1, {}, 2))}; invoke(t183715, NM(267), SITE(116346), t183716, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_77919) {
{
(void)(on14_77915 = false);
continue;
}
}
Value x_77920 = add(x02_77879, Value((i_77916 * num(SP_77881)))); Value y_77921 = ({ Value t183721 = ({ Value t183719 = element(Y_77882, i_77916); add(t183719, Value((gap3_77911 * ({ double t183718 = (q2_77913 + 0.6); (t183718 + (0.3 * num(({ const Value t183717[] = {sd_77883, Value(1685.0), Value(g_77918), Value(q2_77913)}; call(G.hash_268, undefined, t183717, uint32_t(4)); })))); })))); }); add(t183721, Value((1.6 * num(({ const Value t183720[] = {sd_77883, Value((1690.0 + q2_77913)), Value((X_77917 / (num(z_77876) * 0.1)))}; call(G.noise_269, undefined, t183720, uint32_t(3)); }))))); });
(void)({ const Value t183722 = l_77910; ({ const Value t183723[] = {listed({x_77920, y_77921, Value(on14_77915)})}; invoke(t183722, NM(2), SITE(116347), t183723, uint32_t(1)); }); });
(void)(on14_77915 = true);
}
} }
}
} }
(void)({ const Value t183724 = c2_77884; invoke(t183724, NM(119), SITE(116348), nullptr, uint32_t(0)); });
for (Walk t183725(l_77910); t183725.next();) { const Value t183726 = listOf(t183725.now()); Value x_77923 = element(t183726, 0.0); Value y_77924 = element(t183726, 1.0); Value on14_77925 = element(t183726, 2.0);
(void)({ const Value t183727 = c2_77884; const Value t183728 = element(t183727, (truthy(on14_77925) ? TX(257) : TX(258))); ({ const Value t183729[] = {x_77923, y_77924}; call(t183728, t183727, t183729, uint32_t(2)); }); });
}
(void)({ const Value t183737 = ({ const Value t183730[] = {({ const Value t183731 = K2_77874; ({ const Value t183732[] = {z_77876, ({ const Value t183733 = K2_77874; ({ const Value t183734[] = {({ const Value t183735 = get(K2_77874, NM(207), SITE(116349)); ({ const Value t183736[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t183735, NM(193), SITE(116350), t183736, uint32_t(1)); }); }), Value(0.5)}; invoke(t183733, NM(584), SITE(116351), t183734, uint32_t(2)); }); })}; invoke(t183731, NM(372), SITE(116352), t183732, uint32_t(2)); }); }), Value(0.62)}; call(css12_77885, undefined, t183730, uint32_t(2)); }); set(c2_77884, NM(289), t183737, SITE(116353)); t183737; });
(void)({ const double t183738 = Jmax(0.7, (1.1 * m3_77886)); set(c2_77884, NM(290), Value(t183738), SITE(116354)); t183738; });
(void)({ const Value t183739 = c2_77884; invoke(t183739, NM(291), SITE(116355), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t183741 = ({ const Value t183740[] = {K2_77874, TX(12351)}; call(G.has4_2755, undefined, t183740, uint32_t(2)); }); !truthy(t183741) ? t183741 : Value((equal(z_77876, Value(260.0)) || equal(z_77876, Value(150.0)))); }))) {
for (Walk t183742(({ const Value t183744 = (equal(z_77876, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t183744, NM(71), SITE(116356), nullptr, uint32_t(0)); })); t183742.next();) { const Value t183743 = listOf(t183742.now()); Value e_77926 = element(t183743, 0.0); Value zz_77927 = element(t183743, 1.0);
(void)f512(K2_77874, made(SHAPE(1574), {zz_77927, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_77927) / 46.0)) | i32(0.0)))), Value(function(w12671, "has", 1, {}, 2)), G.strip2_2759}));
}
}
if (truthy(({ const Value t183746 = ({ const Value t183745[] = {K2_77874, TX(12351)}; call(G.has4_2755, undefined, t183745, uint32_t(2)); }); !truthy(t183746) ? t183746 : Value((equal(z_77876, Value(95.0)) || equal(z_77876, Value(68.0)))); }))) {
for (Walk t183747((equal(z_77876, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t183747.next();) { Value zz_77929 = t183747.now();
(void)f512(K2_77874, made(SHAPE(1574), {zz_77929, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_77876, Value(68.0)) ? 1.0 : 0.0))), Value(function(w12672, "has", 1, {}, 2)), G.strip2_2759}));
}
}
if (truthy(({ const Value t183749 = ({ const Value t183748[] = {K2_77874, TX(2560)}; call(G.has4_2755, undefined, t183748, uint32_t(2)); }); !truthy(t183749) ? t183749 : Value(((equal(z_77876, Value(480.0)) || equal(z_77876, Value(900.0))) || equal(z_77876, Value(1800.0)))); }))) {
{
Value d_77932 = Value(array()); Value D11_77933 = Value(array());
{ double i_77939 = 0.0;
for (; less(Value(i_77939), N8_77878, 0); (i_77939 = (i_77939 + 1.0))) {
{
double X_77940 = (num(add(i0_77877, Value(i_77939))) * num(dx_77880)); Value w_77941 = f12673(X_77940, K2_77874); double v_77942 = (truthy(w_77941) ? Jmax(0.0, (num(add(({ Value t183753 = ({ const Value t183751[] = {sd_77883, add(Value(1700.0), n3_77875), Value((X_77940 / (num(z_77876) * 0.34)))}; call(G.noise_269, undefined, t183751, uint32_t(3)); }); add(t183753, Value((0.5 * num(({ const Value t183752[] = {sd_77883, add(Value(1705.0), n3_77875), Value((X_77940 / (num(z_77876) * 0.1)))}; call(G.noise_269, undefined, t183752, uint32_t(3)); }))))); }), w_77941)) - 0.42)) : 0.0);
(void)({ const Value t183754 = d_77932; ({ const Value t183755[] = {Value(v_77942)}; invoke(t183754, NM(2), SITE(116357), t183755, uint32_t(1)); }); });
(void)({ const Value t183756 = D11_77933; ({ const Value t183757[] = {Value(((((Jmin(1.0, (v_77942 * 1.7)) * (0.72 + (0.5 * num(({ const Value t183758[] = {sd_77883, add(Value(1707.0), n3_77875), Value((X_77940 / (num(z_77876) * 0.07)))}; call(G.noise_269, undefined, t183758, uint32_t(3)); }))))) * num(z_77876)) * 0.07) * m3_77886))}; invoke(t183756, NM(2), SITE(116358), t183757, uint32_t(1)); }); });
}
} }
Value base11_77934 = ({ const Value t183759 = K2_77874; ({ const Value t183760[] = {({ const Value t183761 = get(K2_77874, NM(207), SITE(116359)); ({ const Value t183762[] = {(truthy(({ const Value t183767[] = {K2_77874, TX(12352)}; call(G.has4_2755, undefined, t183767, uint32_t(2)); })) ? ({ const Value t183763 = K2_77874; ({ const Value t183764[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K2_77874, NM(583), SITE(116360))) * 0.7))}; invoke(t183763, NM(556), SITE(116361), t183764, uint32_t(3)); }); }) : ({ const Value t183765 = K2_77874; ({ const Value t183766[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K2_77874, NM(583), SITE(116362))) * 0.35))}; invoke(t183765, NM(556), SITE(116363), t183766, uint32_t(3)); }); }))}; invoke(t183761, NM(193), SITE(116364), t183762, uint32_t(1)); }); }), Value(0.45)}; invoke(t183759, NM(584), SITE(116365), t183760, uint32_t(2)); }); }); double R6_77935 = (equal(z_77876, Value(480.0)) ? 5.0 : (equal(z_77876, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_77945 = box(Value(0.0));
for (bool t183768 = false;; t183768 = true) { if (t183768) { e_77945 = box(e_77945->v); (e_77945->v = Value((num(e_77945->v) + 1.0)));
 } if (!less(e_77945->v, Value(R6_77935), 0)) break;
{
double a2_77946 = (-1.0);

(void)({ const Value t183769 = c2_77884; invoke(t183769, NM(119), SITE(116366), nullptr, uint32_t(0)); });
{ double i_77951 = 0.0;
for (; less(Value(i_77951), N8_77878, 2); (i_77951 = (i_77951 + 1.0))) {
{
if ((f12676(i_77951, N8_77878, d_77932, e_77945) && (a2_77946 < 0.0))) {
(void)(a2_77946 = i_77951);
}
if ((f12676(i_77951, N8_77878, d_77932, e_77945) || (a2_77946 < 0.0))) {
continue;
}
if ((({ double t183771 = i_77951; (t183771 - a2_77946); }) > 2.0)) {
{
(void)({ const Value t183772 = c2_77884; ({ const Value t183773[] = {add(x02_77879, Value((a2_77946 * num(SP_77881)))), f12677(a2_77946, Y_77882, D11_77933, e_77945, R6_77935)}; invoke(t183772, NM(326), SITE(116367), t183773, uint32_t(2)); }); });
{ double q2_77952 = (a2_77946 + 1.0);
for (; ({ double t183775 = q2_77952; (t183775 < i_77951); }); (q2_77952 = (q2_77952 + 1.0))) {
(void)({ const Value t183776 = c2_77884; ({ const Value t183777[] = {add(x02_77879, Value(((q2_77952 - 0.5) * num(SP_77881)))), Value(({ double t183780 = (num(({ Value t183778 = f12677(q2_77952, Y_77882, D11_77933, e_77945, R6_77935); add(t183778, f12677((q2_77952 - 1.0), Y_77882, D11_77933, e_77945, R6_77935)); })) / 2.0); (t183780 - (1.6 * ({ double t183779 = q2_77952; f12675(t183779, num(e_77945->v), d_77932, sd_77883, i0_77877, m3_77886); }))); })), add(x02_77879, Value((q2_77952 * num(SP_77881)))), Value(({ Value t183782 = f12677(q2_77952, Y_77882, D11_77933, e_77945, R6_77935); (num(t183782) - (0.2 * ({ double t183781 = q2_77952; f12675(t183781, num(e_77945->v), d_77932, sd_77883, i0_77877, m3_77886); }))); }))}; invoke(t183776, NM(327), SITE(116368), t183777, uint32_t(4)); }); });
} }
{ double q2_77953 = (i_77951 - 1.0);
for (; ({ double t183784 = q2_77953; (t183784 >= a2_77946); }); (q2_77953 = (q2_77953 - 1.0))) {
(void)({ const Value t183785 = c2_77884; ({ const Value t183786[] = {add(x02_77879, Value((q2_77953 * num(SP_77881)))), ({ Value t183789 = ({ Value t183787 = f12677(q2_77953, Y_77882, D11_77933, e_77945, R6_77935); add(t183787, Value((num(element(D11_77933, q2_77953)) / R6_77935))); }); add(t183789, Value(((0.5 + (2.4 * num(({ const Value t183788[] = {sd_77883, Value(1708.0), add(i0_77877, Value(q2_77953)), e_77945->v}; call(G.hash_268, undefined, t183788, uint32_t(4)); })))) * m3_77886))); })}; invoke(t183785, NM(276), SITE(116369), t183786, uint32_t(2)); }); });
} }
(void)({ const Value t183790 = c2_77884; invoke(t183790, NM(277), SITE(116370), nullptr, uint32_t(0)); });
}
}
(void)(a2_77946 = (-1.0));
}
} }
(void)({ const Value t183797 = ({ const Value t183791[] = {({ const Value t183792 = K2_77874; ({ const Value t183793[] = {z_77876, ({ const Value t183794 = K2_77874; ({ const Value t183795[] = {base11_77934, (truthy(double(i32(num(e_77945->v)) & i32(1.0))) ? G.BLACK3_1158 : G.WHITE3_1156), Value((truthy(double(i32(num(e_77945->v)) & i32(1.0))) ? 0.1 : ({ double t183796 = (0.035 * (R6_77935 - num(e_77945->v))); (t183796 * num(get(get(K2_77874, NM(207), SITE(116371)), NM(576), SITE(116372)))); })))}; invoke(t183794, NM(556), SITE(116373), t183795, uint32_t(3)); }); })}; invoke(t183792, NM(372), SITE(116374), t183793, uint32_t(2)); }); })}; call(css12_77885, undefined, t183791, uint32_t(1)); }); set(c2_77884, NM(27), t183797, SITE(116375)); t183797; });
(void)({ const Value t183798[] = {Value(function(w12678, "", 0, {c2_77884}, 2))}; call(G.plain2_1087, undefined, t183798, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t183800 = ({ const Value t183799[] = {K2_77874, TX(12352)}; call(G.has4_2755, undefined, t183799, uint32_t(2)); }); !truthy(t183800) ? t183800 : Value(equal(z_77876, Value(53.0))); }))) {
(void)f512(K2_77874, made(SHAPE(1528), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w12679, "has", 1, {}, 2)), G.shore_2758}));
}
return undefined;
}
// trunk2 89697
Value w12831(const Call& c) { (void)c;     Value x_78556 = c[0]; Value y02_78557 = c[1]; Value y12_78558 = c[2]; Value w_78559 = c[3]; 
Value l_78560 = listed({listed({Value((num(x_78556) - num(w_78559))), y02_78557})});
{ double i_78561 = 0.0;
for (; (i_78561 <= 5.0); (i_78561 = (i_78561 + 1.0))) {
{
double a2_78562 = (M_PI * (1.0 - (i_78561 / 5.0)));
(void)({ const Value t185054 = l_78560; ({ const Value t185055[] = {listed({add(x_78556, Value((std::cos(a2_78562) * num(w_78559)))), Value(({ double t185056 = (num(y12_78558) - num(w_78559)); (t185056 + (std::sin(a2_78562) * num(w_78559))); }))})}; invoke(t185054, NM(2), SITE(117183), t185055, uint32_t(1)); }); });
}
} }
(void)({ const Value t185057 = l_78560; ({ const Value t185058[] = {listed({add(x_78556, w_78559), y02_78557})}; invoke(t185057, NM(2), SITE(117184), t185058, uint32_t(1)); }); });
return l_78560;
}
// function 90300
Value w12870(const Call& c) { (void)c;     Value b_78750 = c[0]; 
return listed({listed({Value((-9.7)), b_78750}), listed({Value(9.7), b_78750})});
}
// skull 90885
Value w12921(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79107 = c[0]; Value q2_79108 = c[1]; Value T6_79109 = c[2]; 
Value P15_79110 = ({ const Value t186744[] = {K2_79107, q2_79108, T6_79109}; call(G.at8_2863, undefined, t186744, uint32_t(3)); }); Value bone2_79111 = ({ const Value t186745 = K2_79107; ({ const Value t186746[] = {({ const Value t186747 = K2_79107; ({ const Value t186748[] = {({ const Value t186749 = get(K2_79107, NM(207), SITE(118192)); ({ const Value t186750[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t186749, NM(193), SITE(118193), t186750, uint32_t(1)); }); }), get(get(K2_79107, NM(207), SITE(118194)), NM(104), SITE(118195)), Value(0.08)}; invoke(t186747, NM(556), SITE(118196), t186748, uint32_t(3)); }); })}; invoke(t186745, NM(555), SITE(118197), t186746, uint32_t(1)); }); });
(void)({ const Value t186751 = T6_79109; ({ const Value t186752[] = {get(T6_79109, NM(7), SITE(118198)), get(T6_79109, NM(8), SITE(118199)), Value(0.8)}; invoke(t186751, NM(239), SITE(118200), t186752, uint32_t(3)); }); });
(void)({ const Value t186753 = P15_79110; ({ const Value t186754[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t186755 = T6_79109; ({ const Value t186756[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t186755, NM(204), SITE(118201), t186756, uint32_t(1)); }); })}; invoke(t186753, NM(562), SITE(118202), t186754, uint32_t(2)); }); });
(void)({ const Value t186757 = P15_79110; ({ const Value t186758[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T6_79109, NM(190), SITE(118203)), Value(Jmax(2.6, (0.11 * num(get(T6_79109, NM(302), SITE(118204))))))}; invoke(t186757, NM(210), SITE(118205), t186758, uint32_t(3)); }); });
(void)({ const Value t186759 = P15_79110; ({ const Value t186760[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_79111, Value(Jmax(1.5, (0.075 * num(get(T6_79109, NM(302), SITE(118206))))))}; invoke(t186759, NM(210), SITE(118207), t186760, uint32_t(3)); }); });
(void)({ const Value t186761 = P15_79110; ({ const Value t186762[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_79111}; invoke(t186761, NM(562), SITE(118208), t186762, uint32_t(2)); }); });
(void)({ const Value t186763 = P15_79110; ({ const Value t186764[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t186765 = K2_79107; ({ const Value t186766[] = {G.BLACK9_2820, Value(0.8)}; invoke(t186765, NM(555), SITE(118209), t186766, uint32_t(2)); }); })}; invoke(t186763, NM(349), SITE(118210), t186764, uint32_t(4)); }); });
(void)({ const Value t186767 = P15_79110; ({ const Value t186768[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t186769 = K2_79107; ({ const Value t186770[] = {G.BLACK9_2820, Value(0.8)}; invoke(t186769, NM(555), SITE(118211), t186770, uint32_t(2)); }); })}; invoke(t186767, NM(349), SITE(118212), t186768, uint32_t(4)); }); });
if (less(({ const Value t186771 = T6_79109; ({ const Value t186772[] = {Value(3.0)}; invoke(t186771, NM(61), SITE(118213), t186772, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t186773(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t186773.next();) { const Value t186774 = listOf(t186773.now()); Value a2_79112 = element(t186774, 0.0); Value b_79113 = element(t186774, 1.0);
{
(void)({ const Value t186775 = P15_79110; ({ const Value t186776[] = {a2_79112, b_79113, Value(0.1), ({ const Value t186777 = T6_79109; ({ const Value t186778[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t186777, NM(204), SITE(118214), t186778, uint32_t(1)); }); }), Value(true)}; invoke(t186775, NM(349), SITE(118215), t186776, uint32_t(5)); }); });
(void)({ const Value t186779 = P15_79110; ({ const Value t186780[] = {a2_79112, add(b_79113, Value(0.1)), Value(0.05), ({ const Value t186781 = T6_79109; ({ const Value t186782[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t186781, NM(204), SITE(118216), t186782, uint32_t(1)); }); })}; invoke(t186779, NM(349), SITE(118217), t186780, uint32_t(4)); }); });
}
}
}
return undefined;
}
// mat5 91412
Value f12977(Value q2_79406, Value K2_79394, Value T6_79397) { 
return ({ const Value t187617 = K2_79394; ({ const Value t187618[] = {({ const Value t187619 = T6_79397; ({ const Value t187620[] = {q2_79406}; invoke(t187619, NM(876), SITE(118784), t187620, uint32_t(1)); }); })}; invoke(t187617, NM(555), SITE(118785), t187618, uint32_t(1)); }); });
}
// broad 93332
Value w13100(const Call& c) { (void)c;     Value h4_79821 = c[0]; Value t188157 = c[1]; if (t188157.undef()) t188157 = Value(0.2); Value beam2_79822 = t188157; 
return Value(((less(h4_79821, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_79822), std::fabs(num(h4_79821)))));
}
// blast 95817
Value w13374(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81424 = c[0]; Value q2_81425 = c[1]; Value T6_81426 = c[2]; 
double t_81427 = Jmod(num(({ Value t192329 = get(K2_81424, NM(502), SITE(121606)); add(t192329, Value((num(({ const Value t192327 = T6_81426; ({ const Value t192328[] = {Value(1.0)}; invoke(t192327, NM(61), SITE(121607), t192328, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_81428 = get(T6_81426, NM(7), SITE(121608)); Value m3_81429 = get(T6_81426, NM(302), SITE(121609));
if ((t_81427 > 30.0)) {
return undefined;
}
Value col_81430 = ({ const Value t192330 = K2_81424; ({ const Value t192331[] = {get(get(K2_81424, NM(207), SITE(121610)), NM(579), SITE(121611)), ({ const Value t192332 = get(K2_81424, NM(207), SITE(121612)); ({ const Value t192333[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t192332, NM(193), SITE(121613), t192333, uint32_t(1)); }); }), Value(0.7)}; invoke(t192330, NM(556), SITE(121614), t192331, uint32_t(3)); }); });
{ double e_81431 = 0.0;
for (; (e_81431 < 9.0); (e_81431 = (e_81431 + 1.0))) {
{
Value u_81432 = ({ const Value t192335[] = {Value(((t_81427 - (e_81431 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t192335, uint32_t(3)); });
if (less(u_81432, Value(0.0), 2)) {
continue;
}
double h4_81433 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_81432) * 3.4))), 3.0))); double a2_81434 = ((e_81431 - 4.0) * 15.0);
(void)({ Value t192340 = get(K2_81424, NM(186), SITE(121615)); Value t192341 = add(x_81428, Value(((a2_81434 + (26.0 * num(u_81432))) * num(m3_81429)))); double t192342 = ({ Value t192337 = get(T6_81426, NM(8), SITE(121616)); (num(t192337) - ((6.0 + (h4_81433 * (0.7 + (0.5 * num(({ const Value t192336[] = {Value(e_81431), Value(3.0)}; call(G.hash_268, undefined, t192336, uint32_t(2)); })))))) * num(m3_81429))); }); double t192343 = ((9.0 + (22.0 * num(u_81432))) * num(m3_81429)); double t192344 = ({ double t192339 = (0.62 * (1.0 - num(u_81432))); (t192339 * num(({ const Value t192338[] = {u_81432, Value(0.0), Value(0.02)}; call(G.ease_267, undefined, t192338, uint32_t(3)); }))); }); f425(t192340, t192341, Value(t192342), t192343, col_81430, Value(t192344), Value(e_81431)); });
}
} }
return undefined;
}
// function 96135
Value w13419(const Call& c) { (void)c;   const Value f3_81673 = c.fn->held_()[0]; const Value n3_81672 = c.fn->held_()[1];  Value __81674 = c[0]; Value e_81675 = c[1]; 
return ({ const Value t192874[] = {Value((num(e_81675) / num(n3_81672)))}; call(f3_81673, undefined, t192874, uint32_t(1)); });
}
// function 96357
Value w13433(const Call& c) { (void)c;     Value u_81794 = c[0]; 
return listed({Value((-num(f13429((58.0 + (num(u_81794) * 92.0)))))), Value((58.0 + (num(u_81794) * 92.0)))});
}
// gum 97506
Value w13508(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82226 = c[0]; 
Value L5_82228 = Value(array()); Value W9_82229 = listed({({ const Value t194207[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_3055, undefined, t194207, uint32_t(6)); }), ({ const Value t194208[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_3055, undefined, t194208, uint32_t(6)); })});
{ double i_82231 = 0.0;
for (; (i_82231 < 7.0); (i_82231 = (i_82231 + 1.0))) {
{
double y_82232 = (0.42 + (i_82231 * 0.08)); double d_82233 = (truthy(double(i32(i_82231) & i32(1.0))) ? 1.0 : (-1.0)); double x_82234 = ({ double t194210 = (d_82233 * (0.1 + (0.1 * num(f13509(i_82231, s2_82226))))); (t194210 * (1.0 - (i_82231 * 0.06))); });
(void)({ const Value t194211 = W9_82229; ({ const Value t194212[] = {({ const Value t194213[] = {Value(0.02), Value((y_82232 - 0.08)), Value(x_82234), Value(y_82232), Value(0.009), Value(0.004)}; call(G.stick2_3055, undefined, t194213, uint32_t(6)); })}; invoke(t194211, NM(2), SITE(122712), t194212, uint32_t(1)); }); });
(void)({ const Value t194214 = L5_82228; ({ const Value t194215[] = {({ const Value t194216[] = {Value(({ double t194217 = (num(s2_82226) * 5.0); (t194217 + i_82231); })), Value(x_82234), Value((y_82232 + 0.03)), Value((0.11 + (0.05 * num(f13509((20.0 + i_82231), s2_82226))))), Value((0.07 + (0.03 * num(f13509((30.0 + i_82231), s2_82226))))), Value(10.0), Value(0.2)}; call(G.lobe_3056, undefined, t194216, uint32_t(7)); })}; invoke(t194214, NM(2), SITE(122713), t194215, uint32_t(1)); }); });
}
} }
(void)({ const Value t194218 = L5_82228; ({ const Value t194219[] = {({ const Value t194220[] = {Value(((num(s2_82226) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_3056, undefined, t194220, uint32_t(7)); })}; invoke(t194218, NM(2), SITE(122714), t194219, uint32_t(1)); }); });
return ({ const Value t194221[] = {({ const Value t194222[] = {L5_82228, W9_82229}; call(G.many2_3054, undefined, t194222, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far4_3058, undefined, t194221, uint32_t(2)); });
}
// function 97633
Value w13534(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82365 = c[0]; 
return ({ const Value t194354[] = {add(s2_82365, Value(20.0)), made(SHAPE(2015), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round9_3062, undefined, t194354, uint32_t(2)); });
}
// jacaranda 97633
Value w13539(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194359[] = {Value(5.0), Value(function(w13540, "", 1, {}, 2))}; call(G.set6_3053, undefined, t194359, uint32_t(2)); });
}
// can2 97940
Value w13573(const Call& c) { (void)c;     Value P15_82472 = c[0]; Value col_82473 = c[1]; Value up6_82474 = c[2]; 
return ({ const Value t194530 = P15_82472; ({ const Value t194531[] = {listed({listed({Value((-0.15)), up6_82474}), listed({Value((-0.15)), add(up6_82474, Value(0.36))}), listed({Value((-0.05)), add(up6_82474, Value(0.42))}), listed({Value(0.13), add(up6_82474, Value(0.42))}), listed({Value(0.16), add(up6_82474, Value(0.34))}), listed({Value(0.16), up6_82474})}), col_82473}; invoke(t194530, NM(562), SITE(122815), t194531, uint32_t(2)); }); });
}
// oryxes 98092
Value w13616(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82635 = c[0]; Value q2_82636 = c[1]; Value T6_82637 = c[2]; 
if (less(({ const Value t194770 = T6_82637; ({ const Value t194771[] = {Value(2.0)}; invoke(t194770, NM(61), SITE(122965), t194771, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2982(K2_82635, q2_82636, T6_82637, TX(13038), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t194773 = ({ const Value t194772[] = {T6_82637, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_3098, undefined, t194772, uint32_t(4)); }); f2980(K2_82635, q2_82636, T6_82637, TX(13038), t194773, 22.0, made(SHAPE(2038), {Value(0.1)})); });
}
return undefined;
}
// baobab 98635
Value w13687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83030 = c[0]; Value i_83031 = c[1]; Value T6_83032 = c[2]; 
if (!truthy(({ const Value t195924[] = {K2_83030, i_83031, Value((-14.0)), Value(14.0)}; call(G.wide2_3118, undefined, t195924, uint32_t(4)); }))) {
return undefined;
}
Value P15_83033 = ({ const Value t195925[] = {K2_83030, i_83031, T6_83032}; call(G.at9_3117, undefined, t195925, uint32_t(3)); }); double h4_83034 = (11.0 + (4.0 * num(({ const Value t195926 = T6_83032; ({ const Value t195927[] = {Value(1.0)}; invoke(t195926, NM(61), SITE(123700), t195927, uint32_t(1)); }); })))); double w_83035 = (2.1 + (0.8 * num(({ const Value t195928 = T6_83032; ({ const Value t195929[] = {Value(2.0)}; invoke(t195928, NM(61), SITE(123701), t195929, uint32_t(1)); }); })))); Value bark2_83036 = ({ const Value t195930 = T6_83032; ({ const Value t195931[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t195930, NM(559), SITE(123702), t195931, uint32_t(1)); }); }); Value ends4_83038 = Value(array());
(void)({ Value t195933; t195933 = ({ const Value t195934 = T6_83032; const Value t195935 = get(t195934, NM(239), SITE(123703)); if (t195935.none()) goto L195932; ({ const Value t195936[] = {({ const Value t195937 = P15_83033; ({ const Value t195938[] = {Value(0.0)}; invoke(t195937, NM(477), SITE(123704), t195938, uint32_t(1)); }); }), ({ const Value t195939 = P15_83033; ({ const Value t195940[] = {Value(0.0)}; invoke(t195939, NM(560), SITE(123705), t195940, uint32_t(1)); }); }), Value(4.0)}; call(t195935, t195934, t195936, uint32_t(3)); }); }); L195932: t195933; });
for (Walk t195941(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t195941.next();) { Value a2_83049 = t195941.now();
(void)f13688(((num(a2_83049) * w_83035) * 0.62), (h4_83034 * 0.56), a2_83049, ((h4_83034 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_83049))))), 0.62, 2.0, P15_83033, bark2_83036, T6_83032, ends4_83038);
}
(void)({ const Value t195942 = P15_83033; ({ const Value t195943[] = {listed({listed({Value(((-w_83035) * 1.3)), Value(0.0)}), listed({Value((-w_83035)), Value((h4_83034 * 0.06))}), listed({Value(((-w_83035) * 0.92)), Value((h4_83034 * 0.2))}), listed({Value(((-w_83035) * 0.98)), Value((h4_83034 * 0.36))}), listed({Value(((-w_83035) * 0.8)), Value((h4_83034 * 0.5))}), listed({Value(((-w_83035) * 0.5)), Value((h4_83034 * 0.6))}), listed({Value(((-w_83035) * 0.16)), Value((h4_83034 * 0.57))}), listed({Value((w_83035 * 0.2)), Value((h4_83034 * 0.61))}), listed({Value((w_83035 * 0.58)), Value((h4_83034 * 0.57))}), listed({Value((w_83035 * 0.84)), Value((h4_83034 * 0.48))}), listed({Value((w_83035 * 1.02)), Value((h4_83034 * 0.33))}), listed({Value((w_83035 * 0.94)), Value((h4_83034 * 0.16))}), listed({Value((w_83035 * 1.04)), Value((h4_83034 * 0.05))}), listed({Value((w_83035 * 1.36)), Value(0.0)})}), bark2_83036}; invoke(t195942, NM(562), SITE(123706), t195943, uint32_t(2)); }); });
(void)({ const Value t195944 = P15_83033; ({ const Value t195945[] = {listed({listed({Value((w_83035 * 0.3)), Value(0.0)}), listed({Value((w_83035 * 0.42)), Value((h4_83034 * 0.3))}), listed({Value((w_83035 * 0.34)), Value((h4_83034 * 0.59))}), listed({Value((w_83035 * 0.58)), Value((h4_83034 * 0.57))}), listed({Value((w_83035 * 0.84)), Value((h4_83034 * 0.48))}), listed({Value((w_83035 * 1.02)), Value((h4_83034 * 0.33))}), listed({Value((w_83035 * 0.94)), Value((h4_83034 * 0.16))}), listed({Value((w_83035 * 1.04)), Value((h4_83034 * 0.05))}), listed({Value((w_83035 * 1.36)), Value(0.0)})}), ({ const Value t195946 = K2_83030; ({ const Value t195947[] = {G.BLACK10_3087, Value(0.14)}; invoke(t195946, NM(555), SITE(123707), t195947, uint32_t(2)); }); }), Value(false)}; invoke(t195944, NM(562), SITE(123708), t195945, uint32_t(3)); }); });
if (less(get(P15_83033, NM(302), SITE(123709)), Value(3.0), 1)) {
(void)({ const Value t195948 = P15_83033; ({ const Value t195949[] = {({ const Value t195950 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t195951[] = {Value(function(w13689, "", 1, {Value(w_83035), Value(h4_83034)}, 2))}; invoke(t195950, NM(16), SITE(123710), t195951, uint32_t(1)); }); }), ({ const Value t195952 = K2_83030; ({ const Value t195953[] = {G.BLACK10_3087, Value(0.2)}; invoke(t195952, NM(555), SITE(123711), t195953, uint32_t(2)); }); }), Value(0.8)}; invoke(t195948, NM(210), SITE(123712), t195949, uint32_t(3)); }); });
}
Value g_83039 = ({ const Value t195954[] = {K2_83030}; call(G.green2_3127, undefined, t195954, uint32_t(1)); });
if (less(g_83039, Value(0.15), 1)) {
{
for (Walk t195955(ends4_83038); t195955.next();) { const Value t195956 = listOf(t195955.now()); Value a2_83051 = element(t195956, 0.0); Value b_83052 = element(t195956, 1.0);
if (less(b_83052, Value((h4_83034 * 0.74)), 1)) {
{
(void)({ const Value t195957 = P15_83033; ({ const Value t195958[] = {listed({listed({Value((num(a2_83051) - 1.1)), b_83052}), listed({Value((num(a2_83051) - 0.7)), add(b_83052, Value(0.7))}), listed({a2_83051, add(b_83052, Value(0.9))}), listed({add(a2_83051, Value(0.8)), add(b_83052, Value(0.6))}), listed({add(a2_83051, Value(1.1)), b_83052}), listed({a2_83051, Value((num(b_83052) - 0.3))})}), ({ const Value t195959 = T6_83032; ({ const Value t195960[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_83039)))}; invoke(t195959, NM(559), SITE(123713), t195960, uint32_t(2)); }); }), Value(false)}; invoke(t195957, NM(562), SITE(123714), t195958, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t195961 = K2_83030; ({ const Value t195962[] = {Value((num(get(i_83031, NM(103), SITE(123715))) - 3.4)), Value((num(get(i_83031, NM(493), SITE(123716))) - 1.0)), ({ Obj* t195963 = object(3); copyInto(t195963, ({ const Value t195964 = K2_83030; ({ const Value t195965[] = {Value(Jmod(num(get(i_83031, NM(492), SITE(123717))), 97.0))}; invoke(t195964, NM(631), SITE(123718), t195965, uint32_t(1)); }); })); t195963->put(NM(361), TX(1320)); t195963->put(NM(801), TX(2171)); Value{t195963}; })}; invoke(t195961, NM(505), SITE(123719), t195962, uint32_t(3)); }); });
(void)({ const Value t195966 = K2_83030; ({ const Value t195967[] = {Value((num(get(i_83031, NM(103), SITE(123720))) - 4.6)), Value((num(get(i_83031, NM(493), SITE(123721))) - 1.0)), ({ Obj* t195968 = object(4); copyInto(t195968, ({ const Value t195969 = K2_83030; ({ const Value t195970[] = {Value(Jmod(num(get(i_83031, NM(492), SITE(123722))), 91.0))}; invoke(t195969, NM(631), SITE(123723), t195970, uint32_t(1)); }); })); t195968->put(NM(361), TX(1320)); t195968->put(NM(801), TX(2171)); t195968->put(NM(370), Value(1.0)); Value{t195968}; })}; invoke(t195966, NM(505), SITE(123724), t195967, uint32_t(3)); }); });
return undefined;
}
// shops 98754
Value w13705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83112 = c[0]; Value i_83113 = c[1]; Value T6_83114 = c[2]; 
if (!truthy(({ const Value t196206[] = {K2_83112, i_83113, Value((-24.0)), Value(26.0)}; call(G.wide2_3118, undefined, t196206, uint32_t(4)); }))) {
return undefined;
}
double x_83115 = (-20.0);
{ Box* e_83116 = box(Value(0.0));
for (bool t196207 = false;; t196207 = true) { if (t196207) { e_83116 = box(e_83116->v); (e_83116->v = Value((num(e_83116->v) + 1.0)));
 } if (!less(e_83116->v, Value(4.0), 0)) break;
{
Value P15_83117 = ({ const Value t196208[] = {K2_83112, i_83113, T6_83114, Value(x_83115)}; call(G.at9_3117, undefined, t196208, uint32_t(4)); }); double w_83118 = ({ Value t196210 = Value(function(w13706, "", 1, {i_83113, Value(reinterpret_cast<uint64_t>(e_83116), 0)}, 2)); Value t196211 = get(T6_83114, NM(559), SITE(123891)); Value t196212 = ({ Value t196209 = get(i_83113, NM(492), SITE(123892)); add(t196209, e_83116->v); }); f2997(K2_83112, P15_83117, t196210, t196211, t196212, get(i_83113, NM(103), SITE(123893))); });
(void)(x_83115 = ({ double t196215 = x_83115; (t196215 + ((w_83118 + 1.4) + (2.0 * num(({ const Value t196213 = T6_83114; ({ const Value t196214[] = {add(e_83116->v, Value(5.0))}; invoke(t196213, NM(61), SITE(123894), t196214, uint32_t(1)); }); }))))); }));
}
} }
{ double j_83120 = 0.0;
for (; (j_83120 < 5.0); (j_83120 = (j_83120 + 1.0))) {
(void)({ const Value t196217 = K2_83112; ({ const Value t196218[] = {Value(({ double t196222 = ({ double t196219 = (num(get(i_83113, NM(103), SITE(123895))) - 17.0); (t196219 + (j_83120 * 8.0)); }); (t196222 + (num(({ const Value t196220 = T6_83114; ({ const Value t196221[] = {Value((30.0 + j_83120))}; invoke(t196220, NM(61), SITE(123896), t196221, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_83113, NM(493), SITE(123897))) - 1.4)), ({ Obj* t196223 = object(3); copyInto(t196223, ({ const Value t196224 = K2_83112; ({ const Value t196225[] = {Value(Jmod(num(({ Value t196226 = get(i_83113, NM(492), SITE(123898)); add(t196226, Value(j_83120)); })), 71.0))}; invoke(t196224, NM(631), SITE(123899), t196225, uint32_t(1)); }); })); t196223->put(NM(361), ({ Value t196227 = listed({TX(500), TX(1320), TX(498), TX(500), TX(1413)}); element(t196227, j_83120); })); t196223->put(NM(370), Value((truthy(double(i32(j_83120) & i32(1.0))) ? (-1.0) : 1.0))); Value{t196223}; })}; invoke(t196217, NM(505), SITE(123900), t196218, uint32_t(3)); }); });
} }
(void)({ const Value t196228 = K2_83112; ({ const Value t196229[] = {made(SHAPE(2055), {TX(1737), add(get(i_83113, NM(103), SITE(123901)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(11723), Value(0.0), Value(1.0), Value(true), TX(13059)}), Value((num(get(i_83113, NM(493), SITE(123902))) - 2.5)), get(get(K2_83112, NM(500), SITE(123903)), NM(42), SITE(123904))}; invoke(t196228, NM(1596), SITE(123905), t196229, uint32_t(3)); }); });
return undefined;
}
// taro 100869
Value w13934(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199121[] = {Value(5.0), G.taro_3198}; call(G.set7_3181, undefined, t199121, uint32_t(2)); });
}
// bigmarket 102196
Value w14004(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84713 = c[0]; Value i_84714 = c[1]; Value T6_84715 = c[2]; 
const Value t200697 = T6_84715; needObject(t200697); Value r4_84716 = get(t200697, NM(61), SITE(126674)); Value P15_84717 = ({ const Value t200698[] = {K2_84713, i_84714, T6_84715, Value(22.0)}; call(G.street2_3232, undefined, t200698, uint32_t(4)); }); Value mat5_84718 = ({ const Value t200699[] = {K2_84713}; call(G.near6_3171, undefined, t200699, uint32_t(1)); }); const Value t200700 = K2_84713; needObject(t200700); Value c2_84719 = get(t200700, NM(186), SITE(126675)); Value L5_84720 = get(t200700, NM(207), SITE(126676));
(void)({ const double t200701 = 0.9; set(c2_84719, NM(290), Value(t200701), SITE(126677)); t200701; });
(void)({ const Value t200702 = P15_84717; ({ const Value t200703[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t200704[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_84718, undefined, t200704, uint32_t(1)); })}; invoke(t200702, NM(747), SITE(126678), t200703, uint32_t(2)); }); });
(void)({ const Value t200705 = P15_84717; ({ const Value t200706[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t200707 = K2_84713; ({ const Value t200708[] = {({ const Value t200709 = K2_84713; ({ const Value t200710[] = {({ const Value t200711 = L5_84720; ({ const Value t200712[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t200711, NM(193), SITE(126679), t200712, uint32_t(1)); }); }), G.WARM15_3165, Value((0.5 * num(get(L5_84720, NM(65), SITE(126680)))))}; invoke(t200709, NM(556), SITE(126681), t200710, uint32_t(3)); }); })}; invoke(t200707, NM(555), SITE(126682), t200708, uint32_t(1)); }); })}; invoke(t200705, NM(476), SITE(126683), t200706, uint32_t(5)); }); });
{ double e_84721 = 0.0;
for (; (e_84721 < 9.0); (e_84721 = (e_84721 + 1.0))) {
(void)({ const Value t200714 = P15_84717; ({ const Value t200715[] = {Value(((-18.0) + (e_84721 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t200716[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_84718, undefined, t200716, uint32_t(1)); })}; invoke(t200714, NM(476), SITE(126684), t200715, uint32_t(5)); }); });
} }
(void)({ const Value t200717 = P15_84717; ({ const Value t200718[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t200719[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_84718, undefined, t200719, uint32_t(1)); })}; invoke(t200717, NM(476), SITE(126685), t200718, uint32_t(5)); }); });
(void)({ const Value t200720 = P15_84717; ({ const Value t200721[] = {({ const Value t200723 = ({ const Value t200722[] = {get(K2_84713, NM(500), SITE(126686)), get(i_84714, NM(103), SITE(126687)), TX(3944)}; call(G.wordAt_998, undefined, t200722, uint32_t(3)); }); truthy(t200723) ? t200723 : TX(13121); }), Value(0.0), Value(8.85), Value(1.5), ({ const Value t200724 = K2_84713; ({ const Value t200725[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t200724, NM(555), SITE(126688), t200725, uint32_t(2)); }); })}; invoke(t200720, NM(39), SITE(126689), t200721, uint32_t(5)); }); });
{ double e_84722 = 0.0;
for (; (e_84722 < 8.0); (e_84722 = (e_84722 + 1.0))) {
{
double a2_84723 = ((-17.0) + (e_84722 * 4.4)); Value q2_84724 = ({ const Value t200727[] = {({ Value t200728 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t200728, Jmod(e_84722, 4.0)); })}; call(mat5_84718, undefined, t200727, uint32_t(1)); });
(void)({ const Value t200729 = P15_84717; ({ const Value t200730[] = {listed({listed({Value(a2_84723), Value(2.6)}), listed({Value((a2_84723 + 0.5)), Value(3.3)}), listed({Value((a2_84723 + 3.3)), Value(3.3)}), listed({Value((a2_84723 + 3.8)), Value(2.6)})}), q2_84724}; invoke(t200729, NM(562), SITE(126690), t200730, uint32_t(2)); }); });
(void)({ const Value t200731 = P15_84717; ({ const Value t200732[] = {Value((a2_84723 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t200733[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_84718, undefined, t200733, uint32_t(1)); })}; invoke(t200731, NM(476), SITE(126691), t200732, uint32_t(5)); }); });
{ double k_84725 = 0.0;
for (; (k_84725 < 5.0); (k_84725 = (k_84725 + 1.0))) {
(void)({ const Value t200735 = P15_84717; ({ const Value t200736[] = {Value(((a2_84723 + 0.7) + (k_84725 * 0.55))), Value(0.95), Value(0.26), ({ const Value t200737[] = {({ Value t200739 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t200739, Jmod(({ double t200738 = e_84722; (t200738 + k_84725); }), 4.0)); })}; call(mat5_84718, undefined, t200737, uint32_t(1)); }), Value(false)}; invoke(t200735, NM(349), SITE(126692), t200736, uint32_t(5)); }); });
} }
if (less(get(L5_84720, NM(65), SITE(126693)), Value(0.01), 1)) {
(void)({ const Value t200740[] = {K2_84713, P15_84717, listed({listed({Value((a2_84723 + 1.8)), Value(2.5)})}), G.WARM15_3165, Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t200740, uint32_t(6)); });
}
}
} }
{ double e_84726 = 0.0;
for (; (e_84726 < 5.0); (e_84726 = (e_84726 + 1.0))) {
(void)({ const Value t200742[] = {K2_84713, Value(({ double t200745 = ({ double t200743 = (num(get(i_84714, NM(103), SITE(126694))) - 15.0); (t200743 + (e_84726 * 7.0)); }); (t200745 + (2.0 * num(({ const Value t200744[] = {Value(e_84726)}; call(r4_84716, undefined, t200744, uint32_t(1)); })))); })), Value((num(get(i_84714, NM(493), SITE(126695))) - 1.6)), Value(({ double t200746 = Jmod(num(get(i_84714, NM(492), SITE(126696))), 50.0); (t200746 + e_84726); })), made(SHAPE(276), {Value((truthy(double(i32(e_84726) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_84726, 2.0)) ? ({ 0.0; undefined; }) : TX(1074))})}; call(G.farmer_3227, undefined, t200742, uint32_t(5)); });
} }
return undefined;
}
// kmstone 102451
Value w14024(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84894 = c[0]; Value q2_84895 = c[1]; Value T6_84896 = c[2]; 
const Value t201279 = T6_84896; needObject(t201279); Value m3_84897 = get(t201279, NM(302), SITE(127043)); Value P15_84898 = ({ const Value t201280[] = {K2_84894, get(T6_84896, NM(7), SITE(127044)), get(T6_84896, NM(8), SITE(127045)), m3_84897, get(T6_84896, NM(190), SITE(127046))}; call(G.pen5_3174, undefined, t201280, uint32_t(5)); }); Value f3_84899 = get(T6_84896, NM(204), SITE(127047)); double km_84900 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_84895, NM(103), SITE(127048))) / 1000.0))), 98.0));
(void)({ const Value t201281 = T6_84896; ({ const Value t201282[] = {get(T6_84896, NM(7), SITE(127049)), get(T6_84896, NM(8), SITE(127050)), Value(0.4)}; invoke(t201281, NM(239), SITE(127051), t201282, uint32_t(3)); }); });
(void)({ const double t201283 = 1.0; set(get(K2_84894, NM(186), SITE(127052)), NM(290), Value(t201283), SITE(127053)); t201283; });
(void)({ const Value t201284 = P15_84898; ({ const Value t201285[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t201286[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_84899, undefined, t201286, uint32_t(1)); })}; invoke(t201284, NM(747), SITE(127054), t201285, uint32_t(2)); }); });
(void)({ const Value t201287 = P15_84898; ({ const Value t201288[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t201289[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_84899, undefined, t201289, uint32_t(1)); })}; invoke(t201287, NM(747), SITE(127055), t201288, uint32_t(2)); }); });
(void)({ const Value t201290 = P15_84898; ({ const Value t201291[] = {Value(toStr(Value(km_84900))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t201292 = K2_84894; ({ const Value t201293[] = {G.BLACK12_3166, Value(0.8)}; invoke(t201292, NM(555), SITE(127056), t201293, uint32_t(2)); }); })}; invoke(t201290, NM(39), SITE(127057), t201291, uint32_t(5)); }); });
if (less(({ const Value t201294 = T6_84896; ({ const Value t201295[] = {Value(1.0)}; invoke(t201294, NM(61), SITE(127058), t201295, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_84901 = 0.0;
for (; (e_84901 < 5.0); (e_84901 = (e_84901 + 1.0))) {
{
double a2_84902 = (0.34 + (e_84901 * 0.07)); double h4_84903 = (0.16 + (0.2 * num(({ const Value t201297[] = {get(q2_84895, NM(495), SITE(127059)), Value(e_84901)}; call(G.hash_268, undefined, t201297, uint32_t(2)); })))); double s2_84904 = ((e_84901 - 2.0) * 0.05);
(void)({ const Value t201298 = P15_84898; ({ const Value t201299[] = {listed({listed({Value((a2_84902 - 0.025)), Value(0.0)}), listed({Value((a2_84902 + s2_84904)), Value(h4_84903)}), listed({Value((a2_84902 + 0.025)), Value(0.0)})}), ({ const Value t201300[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_84899, undefined, t201300, uint32_t(1)); }), Value(false)}; invoke(t201298, NM(562), SITE(127060), t201299, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// planters 102552
Value w14033(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84987 = c[0]; Value q2_84988 = c[1]; Value T6_84989 = c[2]; 
Value k_84990 = element(f3072(({ const Value t201494[] = {K2_84987}; call(G.dayOf_3172, undefined, t201494, uint32_t(1)); }), undefined), 0.0); bool gold2_84991 = (equal(k_84990, TX(2180)) || equal(k_84990, TX(2181))); double n3_84992 = (4.0 + double(i32((num(({ const Value t201495 = T6_84989; ({ const Value t201496[] = {Value(1.0)}; invoke(t201495, NM(61), SITE(127198), t201496, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_84993 = 0.0;
for (; (j_84993 < n3_84992); (j_84993 = (j_84993 + 1.0))) {
{
Value X_84994 = ({ Value t201501 = ({ Value t201498 = get(q2_84988, NM(103), SITE(127199)); add(t201498, Value(((j_84993 - (n3_84992 / 2.0)) * 2.4))); }); add(t201501, Value((0.5 * num(({ const Value t201499 = T6_84989; ({ const Value t201500[] = {Value((3.0 + j_84993))}; invoke(t201499, NM(61), SITE(127200), t201500, uint32_t(1)); }); }))))); }); bool up6_84995 = (std::sin(({ double t201502 = (num(get(K2_84987, NM(502), SITE(127201))) * 0.21); (t201502 + (j_84993 * 1.9)); })) > 0.82);
(void)({ const Value t201503[] = {K2_84987, X_84994, ({ Value t201504 = get(q2_84988, NM(493), SITE(127202)); add(t201504, Value(double(i32(j_84993) & i32(1.0)))); }), Value(({ double t201505 = (num(get(q2_84988, NM(495), SITE(127203))) * 3.0); (t201505 + j_84993); })), made(SHAPE(1954), {(up6_84995 ? TX(500) : TX(1076)), Value((truthy(Jmod(j_84993, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_3227, undefined, t201503, uint32_t(5)); });
const Value t201507 = listOf(({ const Value t201506[] = {K2_84987, add(X_84994, Value(0.9)), get(q2_84988, NM(493), SITE(127204))}; call(G.foot4_3225, undefined, t201506, uint32_t(3)); })); Value x_84996 = element(t201507, 0.0); Value y_84997 = element(t201507, 1.0); Value m3_84998 = element(t201507, 2.0); Value P15_84999 = ({ const Value t201508[] = {K2_84987, x_84996, y_84997, m3_84998, get(T6_84989, NM(190), SITE(127205))}; call(G.pen5_3174, undefined, t201508, uint32_t(5)); });
if ((less(m3_84998, Value(3.0), 1) && (Jmod(j_84993, 2.0) == 0.0))) {
(void)({ const Value t201509 = P15_84999; ({ const Value t201510[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t201511 = T6_84989; ({ const Value t201512[] = {(gold2_84991 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t201511, NM(204), SITE(127206), t201512, uint32_t(1)); }); })}; invoke(t201509, NM(562), SITE(127207), t201510, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// viewstalls 105733
Value w14235(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86475 = c[0]; Value i_86476 = c[1]; Value T6_86477 = c[2]; 
const Value t205624 = T6_86477; needObject(t205624); Value r4_86478 = get(t205624, NM(61), SITE(129749)); Value P15_86479 = ({ const Value t205625[] = {K2_86475, T6_86477, ({ const Value t205626[] = {T6_86477}; call(G.flip2_3293, undefined, t205626, uint32_t(1)); })}; call(G.P02_3290, undefined, t205625, uint32_t(3)); }); Value wood5_86480 = ({ const Value t205627 = T6_86477; ({ const Value t205628[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t205627, NM(559), SITE(129750), t205628, uint32_t(1)); }); });
{ double e_86481 = 0.0;
for (; (e_86481 < 4.0); (e_86481 = (e_86481 + 1.0))) {
{
double a2_86482 = ((-20.0) + (e_86481 * 7.0)); Value q2_86483 = ({ const Value t205630 = T6_86477; ({ const Value t205631[] = {({ Value t205633 = G.STRONG_3088; element(t205633, Jmod(num(({ double t205632 = (e_86481 * 2.0); add(Value(t205632), get(i_86476, NM(492), SITE(129751))); })), 9.0)); })}; invoke(t205630, NM(559), SITE(129752), t205631, uint32_t(1)); }); });
(void)({ const Value t205634 = P15_86479; ({ const Value t205635[] = {listed({listed({listed({Value(a2_86482), Value(0.0)}), listed({Value(a2_86482), Value(2.7)})}), listed({listed({Value((a2_86482 + 5.4)), Value(0.0)}), listed({Value((a2_86482 + 5.4)), Value(2.5)})})}), wood5_86480, Value(Jmax(1.1, (0.14 * num(get(T6_86477, NM(302), SITE(129753))))))}; invoke(t205634, NM(210), SITE(129754), t205635, uint32_t(3)); }); });
(void)({ const Value t205636 = P15_86479; ({ const Value t205637[] = {listed({listed({Value((a2_86482 - 0.5)), Value(2.6)}), listed({Value((a2_86482 - 0.1)), Value(3.1)}), listed({Value((a2_86482 + 5.6)), Value(2.9)}), listed({Value((a2_86482 + 6.0)), Value(2.4)})}), ({ const Value t205638 = T6_86477; ({ const Value t205639[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t205638, NM(559), SITE(129755), t205639, uint32_t(1)); }); })}; invoke(t205636, NM(562), SITE(129756), t205637, uint32_t(2)); }); });
{ double k_86484 = 0.0;
for (; (k_86484 < 5.0); (k_86484 = (k_86484 + 1.0))) {
(void)({ const Value t205641 = P15_86479; ({ const Value t205642[] = {Value(((a2_86482 + 0.3) + k_86484)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t205643 = T6_86477; ({ const Value t205644[] = {({ Value t205647 = G.STRONG_3088; element(t205647, Jmod(num(({ double t205646 = ({ double t205645 = e_86481; (t205645 + k_86484); }); add(Value(t205646), get(i_86476, NM(492), SITE(129757))); })), 9.0)); })}; invoke(t205643, NM(559), SITE(129758), t205644, uint32_t(1)); }); }), Value(less(get(T6_86477, NM(302), SITE(129759)), Value(4.0), 1))}; invoke(t205641, NM(476), SITE(129760), t205642, uint32_t(6)); }); });
} }
(void)({ const Value t205648 = P15_86479; ({ const Value t205649[] = {Value((a2_86482 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood5_86480}; invoke(t205648, NM(476), SITE(129761), t205649, uint32_t(5)); }); });
{ double k_86485 = 0.0;
for (; (k_86485 < 6.0); (k_86485 = (k_86485 + 1.0))) {
(void)({ const Value t205651 = P15_86479; ({ const Value t205652[] = {listed({listed({Value(((a2_86482 + 0.4) + (k_86485 * 0.8))), Value(0.9)}), listed({Value(((a2_86482 + 0.5) + (k_86485 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t205653[] = {Value(({ double t205654 = k_86485; (t205654 + (e_86481 * 7.0)); }))}; call(r4_86478, undefined, t205653, uint32_t(1)); })))))}), listed({Value(((a2_86482 + 0.8) + (k_86485 * 0.8))), Value(0.9)})}), ({ const Value t205655 = T6_86477; ({ const Value t205656[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t205655, NM(559), SITE(129762), t205656, uint32_t(1)); }); }), Value(false)}; invoke(t205651, NM(562), SITE(129763), t205652, uint32_t(3)); }); });
} }
if (less(({ const Value t205657[] = {K2_86475, ({ Value t205658 = get(i_86476, NM(492), SITE(129764)); add(t205658, Value(e_86481)); })}; call(G.day10_3080, undefined, t205657, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t205659 = K2_86475; ({ const Value t205660[] = {({ Value t205661 = get(i_86476, NM(103), SITE(129765)); add(t205661, Value((num(get(P15_86479, NM(370), SITE(129766))) * (a2_86482 + 2.6)))); }), Value((num(get(i_86476, NM(493), SITE(129767))) - 0.8)), ({ Obj* t205662 = object(3); copyInto(t205662, ({ const Value t205663 = K2_86475; ({ const Value t205664[] = {({ Value t205665 = get(i_86476, NM(492), SITE(129768)); add(t205665, Value(e_86481)); })}; invoke(t205663, NM(631), SITE(129769), t205664, uint32_t(1)); }); })); t205662->put(NM(361), (truthy(double(i32(e_86481) & i32(1.0))) ? TX(1413) : TX(500))); t205662->put(NM(370), Value((truthy(double(i32(e_86481) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t205662}; })}; invoke(t205659, NM(505), SITE(129770), t205660, uint32_t(3)); }); });
}
(void)({ q2_86483; undefined; });
}
} }
(void)({ const Value t205666 = P15_86479; ({ const Value t205667[] = {({ Arr* t205668 = array(3); t205668->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t205668->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t205668, ({ const Value t205669 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t205670[] = {Value(function(w14236, "", 1, {}, 2))}; invoke(t205669, NM(16), SITE(129771), t205670, uint32_t(1)); }); })); Value{t205668}; }), ({ const Value t205671 = T6_86477; ({ const Value t205672[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t205671, NM(559), SITE(129772), t205672, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86477, NM(302), SITE(129773))))))}; invoke(t205666, NM(210), SITE(129774), t205667, uint32_t(3)); }); });
(void)({ const Value t205673 = P15_86479; ({ const Value t205674[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t205675 = T6_86477; ({ const Value t205676[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t205675, NM(559), SITE(129775), t205676, uint32_t(1)); }); })}; invoke(t205673, NM(476), SITE(129776), t205674, uint32_t(5)); }); });
(void)({ const Value t205677 = P15_86479; ({ const Value t205678[] = {TX(13185), Value(21.5), Value(2.3), Value(0.9), ({ const Value t205679 = K2_86475; ({ const Value t205680[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t205679, NM(555), SITE(129777), t205680, uint32_t(2)); }); })}; invoke(t205677, NM(39), SITE(129778), t205678, uint32_t(5)); }); });
(void)({ const Value t205681 = P15_86479; ({ const Value t205682[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood5_86480, Value(1.4)}; invoke(t205681, NM(210), SITE(129779), t205682, uint32_t(3)); }); });
if (less(({ const Value t205683[] = {K2_86475, get(i_86476, NM(492), SITE(129780))}; call(G.day10_3080, undefined, t205683, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t205684 = K2_86475; ({ const Value t205685[] = {({ Value t205686 = get(i_86476, NM(103), SITE(129781)); add(t205686, Value((num(get(P15_86479, NM(370), SITE(129782))) * 12.0))); }), Value((num(get(i_86476, NM(493), SITE(129783))) - 0.6)), ({ Obj* t205687 = object(3); copyInto(t205687, ({ const Value t205688 = K2_86475; ({ const Value t205689[] = {add(get(i_86476, NM(492), SITE(129784)), Value(11.0))}; invoke(t205688, NM(631), SITE(129785), t205689, uint32_t(1)); }); })); t205687->put(NM(84), TX(1075)); t205687->put(NM(370), get(P15_86479, NM(370), SITE(129786))); Value{t205687}; })}; invoke(t205684, NM(505), SITE(129787), t205685, uint32_t(3)); }); });
(void)({ const Value t205690 = K2_86475; ({ const Value t205691[] = {({ Value t205692 = get(i_86476, NM(103), SITE(129788)); add(t205692, Value((num(get(P15_86479, NM(370), SITE(129789))) * 13.4))); }), Value((num(get(i_86476, NM(493), SITE(129790))) - 0.6)), ({ Obj* t205693 = object(2); copyInto(t205693, ({ const Value t205694 = K2_86475; ({ const Value t205695[] = {add(get(i_86476, NM(492), SITE(129791)), Value(12.0))}; invoke(t205694, NM(631), SITE(129792), t205695, uint32_t(1)); }); })); t205693->put(NM(370), get(P15_86479, NM(370), SITE(129793))); Value{t205693}; })}; invoke(t205690, NM(505), SITE(129794), t205691, uint32_t(3)); }); });
}
}
return undefined;
}
// species 106996
Value w14355(const Call& c) { (void)c;     Value r4_87158 = c[0]; 
return (less(r4_87158, Value(0.4), 0) ? listed({TX(2228), Value(4.0), Value(7.0)}) : (less(r4_87158, Value(0.64), 0) ? listed({TX(2176), Value(5.0), Value(9.0)}) : (less(r4_87158, Value(0.84), 0) ? listed({TX(13186), Value(7.0), Value(12.0)}) : listed({TX(2014), Value(0.8), Value(1.8)}))));
}
// sit 107793
Value w14380(const Call& c) { (void)c;     Value S44_87192 = c[0]; Value x_87193 = c[1]; Value e_87194 = c[2]; Value t207476 = c[3]; if (t207476.undef()) t207476 = Value(object()); Value q2_87195 = t207476; 
return ({ const Value t207477 = get(S44_87192, NM(1195), SITE(130836)); ({ const Value t207478[] = {add(get(S44_87192, NM(477), SITE(130837)), x_87193), Value(({ Value t207480 = get(S44_87192, NM(493), SITE(130838)); (num(t207480) - num(({ const Value t207479 = get(q2_87195, NM(450), SITE(130839)); truthy(t207479) ? t207479 : Value(0.3); }))); })), ({ Obj* t207481 = object(4); copyInto(t207481, ({ const Value t207482 = get(S44_87192, NM(1195), SITE(130840)); ({ const Value t207483[] = {Value(double(i32(num(add(Value((num(get(S44_87192, NM(495), SITE(130841))) * 7.0)), e_87194))) & i32(4095.0)))}; invoke(t207482, NM(631), SITE(130842), t207483, uint32_t(1)); }); })); t207481->put(NM(361), TX(1320)); t207481->put(NM(801), TX(1497)); copyInto(t207481, q2_87195); Value{t207481}; })}; invoke(t207477, NM(505), SITE(130843), t207478, uint32_t(3)); }); });
}
// phsar 108141
Value w14438(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87368 = c[0]; Value i_87369 = c[1]; Value T6_87370 = c[2]; 
Value P15_87371 = ({ const Value t208000[] = {K2_87368, T6_87370, i_87369}; call(G.P03_3376, undefined, t208000, uint32_t(3)); }); Value mat5_87372 = ({ const Value t208001[] = {K2_87368}; call(G.near6_3171, undefined, t208001, uint32_t(1)); }); const Value t208002 = K2_87368; needObject(t208002); Value L5_87373 = get(t208002, NM(207), SITE(131155)); Value w_87374 = ({ const Value t208003[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_87372, undefined, t208003, uint32_t(1)); }); Value p_87375 = ({ const Value t208004[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_87372, undefined, t208004, uint32_t(1)); }); Value s2_87376 = ({ const Value t208005 = K2_87368; ({ const Value t208006[] = {G.BLACK11_3136, Value(0.34)}; invoke(t208005, NM(555), SITE(131156), t208006, uint32_t(2)); }); });
(void)({ const Value t208007 = P15_87371; ({ const Value t208008[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_87374}; invoke(t208007, NM(476), SITE(131157), t208008, uint32_t(5)); }); });
(void)({ const Value t208009 = P15_87371; ({ const Value t208010[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_87375}; invoke(t208009, NM(476), SITE(131158), t208010, uint32_t(5)); }); });
{ double e_87378 = 0.0;
for (; (e_87378 < 20.0); (e_87378 = (e_87378 + 1.0))) {
{
double x_87379 = ((-30.8) + (e_87378 * 3.14));
if ((std::fabs((x_87379 + 1.0)) > 5.0)) {
{
(void)({ const Value t208012 = P15_87371; ({ const Value t208013[] = {Value(x_87379), Value(0.1), Value(2.2), Value(3.0), ({ const Value t208014 = K2_87368; ({ const Value t208015[] = {({ const Value t208016 = K2_87368; ({ const Value t208017[] = {({ const Value t208018 = L5_87373; ({ const Value t208019[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t208018, NM(193), SITE(131159), t208019, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L5_87373, NM(65), SITE(131160)))))}; invoke(t208016, NM(556), SITE(131161), t208017, uint32_t(3)); }); })}; invoke(t208014, NM(555), SITE(131162), t208015, uint32_t(1)); }); })}; invoke(t208012, NM(476), SITE(131163), t208013, uint32_t(5)); }); });
(void)({ const Value t208020 = P15_87371; ({ const Value t208021[] = {({ const Value t208022 = global(NM(122), SITE(131164)); ({ const Value t208023[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w14439, "", 2, {Value(x_87379)}, 2))}; invoke(t208022, NM(123), SITE(131165), t208023, uint32_t(2)); }); }), s2_87376, Value(1.0)}; invoke(t208020, NM(210), SITE(131166), t208021, uint32_t(3)); }); });
}
}
}
} }
Value y_87377 = Value(7.0);
for (Walk t208024(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t208024.next();) { const Value t208025 = listOf(t208024.now()); Value a2_87382 = element(t208025, 0.0); Value h4_87383 = element(t208025, 1.0);
{
(void)({ const Value t208026 = P15_87371; ({ const Value t208027[] = {Value((-num(a2_87382))), y_87377, Value((2.0 * num(a2_87382))), h4_87383, w_87374}; invoke(t208026, NM(476), SITE(131167), t208027, uint32_t(5)); }); });
(void)({ const Value t208028 = P15_87371; ({ const Value t208029[] = {Value(((-num(a2_87382)) - 0.3)), Value((num(add(y_87377, h4_87383)) - 0.45)), Value(((2.0 * num(a2_87382)) + 0.6)), Value(0.5), p_87375}; invoke(t208028, NM(476), SITE(131168), t208029, uint32_t(5)); }); });
{ double e_87384 = 0.0;
for (; ({ double t208031 = e_87384; (t208031 < (num(a2_87382) * 0.9)); }); (e_87384 = (e_87384 + 1.0))) {
{
double x_87385 = ({ double t208034 = ((-num(a2_87382)) + 1.0); (t208034 + ({ double t208033 = ({ double t208032 = e_87384; (t208032 * ((2.0 * num(a2_87382)) - 2.0)); }); (t208033 / (num(a2_87382) * 0.9)); })); });
(void)({ const Value t208035 = P15_87371; ({ const Value t208036[] = {Value((x_87385 - 0.32)), add(y_87377, Value(0.5)), Value(0.64), Value((num(h4_87383) - 1.2)), ({ const Value t208037 = K2_87368; ({ const Value t208038[] = {({ const Value t208039 = K2_87368; ({ const Value t208040[] = {({ const Value t208041 = L5_87373; ({ const Value t208042[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t208041, NM(193), SITE(131169), t208042, uint32_t(1)); }); }), G.WARM14_3134, Value((0.65 * num(get(L5_87373, NM(65), SITE(131170)))))}; invoke(t208039, NM(556), SITE(131171), t208040, uint32_t(3)); }); })}; invoke(t208037, NM(555), SITE(131172), t208038, uint32_t(1)); }); }), Value(false)}; invoke(t208035, NM(476), SITE(131173), t208036, uint32_t(6)); }); });
}
} }
(void)(y_87377 = add(y_87377, h4_87383));
}
}
(void)({ const Value t208043 = P15_87371; ({ const Value t208044[] = {listed({listed({Value((-3.0)), y_87377}), listed({Value((-2.8)), add(y_87377, Value(2.4)), Value(0.0), add(y_87377, Value(3.0))}), listed({Value(2.8), add(y_87377, Value(2.4)), Value(3.0), y_87377})}), w_87374}; invoke(t208043, NM(747), SITE(131174), t208044, uint32_t(2)); }); });
(void)({ const Value t208045 = P15_87371; ({ const Value t208046[] = {listed({listed({listed({Value(0.0), add(y_87377, Value(2.8))}), listed({Value(0.0), add(y_87377, Value(5.6))})})}), p_87375, Value(1.6)}; invoke(t208045, NM(210), SITE(131175), t208046, uint32_t(3)); }); });
(void)({ const Value t208047 = P15_87371; ({ const Value t208048[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_87375}; invoke(t208047, NM(747), SITE(131176), t208048, uint32_t(2)); }); });
(void)({ const Value t208049 = P15_87371; ({ const Value t208050[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t208051 = K2_87368; ({ const Value t208052[] = {({ const Value t208053 = K2_87368; ({ const Value t208054[] = {({ const Value t208055 = L5_87373; ({ const Value t208056[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t208055, NM(193), SITE(131177), t208056, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L5_87373, NM(65), SITE(131178)))))}; invoke(t208053, NM(556), SITE(131179), t208054, uint32_t(3)); }); })}; invoke(t208051, NM(555), SITE(131180), t208052, uint32_t(1)); }); })}; invoke(t208049, NM(747), SITE(131181), t208050, uint32_t(2)); }); });
(void)({ const Value t208057 = P15_87371; ({ const Value t208058[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t208059[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_87372, undefined, t208059, uint32_t(1)); })}; invoke(t208057, NM(476), SITE(131182), t208058, uint32_t(5)); }); });
(void)({ const Value t208060 = P15_87371; ({ const Value t208061[] = {TX(13217), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t208062 = K2_87368; ({ const Value t208063[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t208062, NM(555), SITE(131183), t208063, uint32_t(1)); }); })}; invoke(t208060, NM(39), SITE(131184), t208061, uint32_t(5)); }); });
(void)({ const Value t208064 = P15_87371; ({ const Value t208065[] = {TX(13218), Value(2.4), Value(7.62), Value(0.8), ({ const Value t208066 = K2_87368; ({ const Value t208067[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t208066, NM(555), SITE(131185), t208067, uint32_t(1)); }); })}; invoke(t208064, NM(39), SITE(131186), t208065, uint32_t(5)); }); });
if (less(get(L5_87373, NM(65), SITE(131187)), Value(0.02), 1)) {
{
(void)({ const Value t208068[] = {K2_87368, ({ const Value t208069 = P15_87371; ({ const Value t208070[] = {Value(0.0)}; invoke(t208069, NM(477), SITE(131188), t208070, uint32_t(1)); }); }), ({ const Value t208071 = P15_87371; ({ const Value t208072[] = {Value(3.0)}; invoke(t208071, NM(560), SITE(131189), t208072, uint32_t(1)); }); }), Value((16.0 * num(get(T6_87370, NM(302), SITE(131190))))), G.WARM14_3134, Value((0.22 * num(get(L5_87373, NM(65), SITE(131191)))))}; call(G.glow3_3175, undefined, t208068, uint32_t(6)); });
(void)({ const Value t208073[] = {K2_87368, P15_87371, ({ const Value t208074 = global(NM(122), SITE(131192)); ({ const Value t208075[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14440, "", 2, {}, 2))}; invoke(t208074, NM(123), SITE(131193), t208075, uint32_t(2)); }); }), G.WARM14_3134, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t208073, uint32_t(6)); });
}
}
{ double e_87388 = 0.0;
for (; (e_87388 < 9.0); (e_87388 = (e_87388 + 1.0))) {
{
double a2_87389 = ((-29.0) + (e_87388 * 6.4));
if ((std::fabs(a2_87389) < 6.0)) {
continue;
}
(void)({ const Value t208077 = P15_87371; ({ const Value t208078[] = {listed({listed({Value((a2_87389 - 2.4)), Value(2.3)}), listed({Value((a2_87389 - 1.8)), Value(3.0)}), listed({Value((a2_87389 + 1.8)), Value(3.0)}), listed({Value((a2_87389 + 2.4)), Value(2.3)})}), ({ const Value t208079[] = {({ Value t208081 = G.CLOTHS_3138; element(t208081, Jmod(num(({ double t208080 = (e_87388 * 3.0); add(Value(t208080), get(i_87369, NM(492), SITE(131194))); })), 10.0)); })}; call(mat5_87372, undefined, t208079, uint32_t(1)); })}; invoke(t208077, NM(562), SITE(131195), t208078, uint32_t(2)); }); });
(void)({ const Value t208082 = P15_87371; ({ const Value t208083[] = {Value((a2_87389 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t208084[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_87372, undefined, t208084, uint32_t(1)); })}; invoke(t208082, NM(476), SITE(131196), t208083, uint32_t(5)); }); });
{ double k_87390 = 0.0;
for (; (k_87390 < 4.0); (k_87390 = (k_87390 + 1.0))) {
(void)({ const Value t208086 = P15_87371; ({ const Value t208087[] = {Value(((a2_87389 - 1.5) + (k_87390 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t208088[] = {({ Value t208090 = G.FRUITS_3355; element(t208090, Jmod(({ double t208089 = k_87390; (t208089 + (e_87388 * 2.0)); }), 7.0)); })}; call(mat5_87372, undefined, t208088, uint32_t(1)); }), Value(false)}; invoke(t208086, NM(476), SITE(131197), t208087, uint32_t(6)); }); });
} }
if (less(({ const Value t208091[] = {get(i_87369, NM(492), SITE(131198)), Value(e_87388)}; call(G.hash_268, undefined, t208091, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t208092 = K2_87368; ({ const Value t208093[] = {add(add(get(i_87369, NM(103), SITE(131199)), Value(a2_87389)), Value(0.4)), Value((num(get(i_87369, NM(493), SITE(131200))) - 0.6)), ({ Obj* t208094 = object(3); copyInto(t208094, ({ const Value t208095 = K2_87368; ({ const Value t208096[] = {Value(double(i32(num(({ Value t208097 = get(i_87369, NM(492), SITE(131201)); add(t208097, Value(e_87388)); }))) & i32(4095.0)))}; invoke(t208095, NM(631), SITE(131202), t208096, uint32_t(1)); }); })); t208094->put(NM(370), Value((truthy(double(i32(e_87388) & i32(1.0))) ? 1.0 : (-1.0)))); t208094->put(NM(361), TX(500)); Value{t208094}; })}; invoke(t208092, NM(505), SITE(131203), t208093, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// condos 109968
Value w14568(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87950 = c[0]; Value i_87951 = c[1]; Value T6_87952 = c[2]; 
const Value t209267 = T6_87952; needObject(t209267); Value r4_87953 = get(t209267, NM(61), SITE(131853)); const Value t209268 = K2_87950; needObject(t209268); Value c2_87954 = get(t209268, NM(186), SITE(131854)); Value css12_87955 = get(t209268, NM(555), SITE(131855)); Value L5_87956 = get(t209268, NM(207), SITE(131856)); Value m3_87957 = get(T6_87952, NM(302), SITE(131857)); Value P15_87958 = ({ const Value t209269[] = {K2_87950, i_87951, T6_87952}; call(G.begin_3421, undefined, t209269, uint32_t(3)); }); Value l_87959 = Value(array());
{ double e_87960 = 0.0;
for (; (e_87960 < 11.0); (e_87960 = (e_87960 + 1.0))) {
{
double h4_87961 = ({ double t209272 = (26.0 + (92.0 * Jpow(num(({ const Value t209271[] = {get(i_87951, NM(492), SITE(131858)), Value(e_87960), Value(1.0)}; call(G.hash_268, undefined, t209271, uint32_t(3)); })), 1.4))); (t209272 * (1.0 - (0.05 * std::fabs((e_87960 - 5.0))))); }); double w_87962 = (14.0 + (12.0 * num(({ const Value t209273[] = {get(i_87951, NM(492), SITE(131859)), Value(e_87960), Value(2.0)}; call(G.hash_268, undefined, t209273, uint32_t(3)); })))); double x_87963 = ({ double t209275 = ((e_87960 - 5.5) * 21.0); (t209275 + (9.0 * num(({ const Value t209274[] = {get(i_87951, NM(492), SITE(131860)), Value(e_87960), Value(3.0)}; call(G.hash_268, undefined, t209274, uint32_t(3)); })))); });
(void)({ const Value t209276 = l_87959; ({ const Value t209277[] = {listed({({ const Value t209278[] = {get(i_87951, NM(492), SITE(131861)), Value(e_87960), Value(4.0)}; call(G.hash_268, undefined, t209278, uint32_t(3)); }), Value(x_87963), Value(w_87962), Value(h4_87961), Value(e_87960)})}; invoke(t209276, NM(2), SITE(131862), t209277, uint32_t(1)); }); });
}
} }
(void)({ const Value t209279 = l_87959; ({ const Value t209280[] = {Value(function(w14569, "", 2, {}, 2))}; invoke(t209279, NM(78), SITE(131863), t209280, uint32_t(1)); }); });
for (Walk t209281(l_87959); t209281.next();) { const Value t209282 = listOf(t209281.now()); Value k_87966 = element(t209282, 0.0); Value x_87967 = element(t209282, 1.0); Value w_87968 = element(t209282, 2.0); Value h4_87969 = element(t209282, 3.0); Value e_87970 = element(t209282, 4.0);
{
bool glass3_87971 = less(k_87966, Value(0.4), 0); Value q2_87972 = ({ const Value t209283 = T6_87952; ({ const Value t209284[] = {(glass3_87971 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t209285 = G.PASTEL_3414; element(t209285, Jmod(num(e_87970), 8.0)); }))}; invoke(t209283, NM(559), SITE(131864), t209284, uint32_t(1)); }); });
(void)({ const Value t209286 = P15_87958; ({ const Value t209287[] = {x_87967, Value((-2.0)), w_87968, add(h4_87969, Value(2.0)), q2_87972}; invoke(t209286, NM(476), SITE(131865), t209287, uint32_t(5)); }); });
if (less(k_87966, Value(0.7), 1)) {
(void)({ const Value t209288 = P15_87958; ({ const Value t209289[] = {add(x_87967, Value((num(w_87968) * 0.25))), h4_87969, Value((num(w_87968) * 0.5)), Value(5.0), q2_87972}; invoke(t209288, NM(476), SITE(131866), t209289, uint32_t(5)); }); });
} else {
if (less(k_87966, Value(0.5), 1)) {
(void)({ const Value t209290 = P15_87958; ({ const Value t209291[] = {listed({listed({x_87967, h4_87969}), listed({add(x_87967, Value((num(w_87968) * 0.5))), add(h4_87969, Value(9.0))}), listed({add(x_87967, w_87968), h4_87969})}), q2_87972}; invoke(t209290, NM(562), SITE(131867), t209291, uint32_t(2)); }); });
}
}
if (less(m3_87957, Value(0.5), 1)) {
(void)({ const Value t209292 = P15_87958; ({ const Value t209293[] = {({ const Value t209294 = global(NM(122), SITE(131868)); ({ const Value t209295[] = {made(SHAPE(6), {Value(Jmin(12.0, double(i32((num(h4_87969) / 6.0)) | i32(0.0))))}), Value(function(w14570, "", 2, {x_87967, w_87968}, 2))}; invoke(t209294, NM(123), SITE(131869), t209295, uint32_t(2)); }); }), ({ const Value t209296[] = {get(K2_87950, NM(49), SITE(131870)), Value(0.28)}; call(css12_87955, undefined, t209296, uint32_t(2)); }), Value(0.7)}; invoke(t209292, NM(210), SITE(131871), t209293, uint32_t(3)); }); });
}
if (less(get(L5_87956, NM(65), SITE(131872)), Value(0.01), 1)) {
{
double n3_87975 = Jmin(46.0, double(i32(((num(h4_87969) * num(w_87968)) / 26.0)) | i32(0.0)));
{ double v_87976 = 0.0;
for (; (v_87976 < n3_87975); (v_87976 = (v_87976 + 1.0))) {
{
Value on14_87977 = ({ const Value t209298 = L5_87956; ({ const Value t209299[] = {({ const Value t209300[] = {e_87970, Value(v_87976), Value(1.0)}; call(G.hash_268, undefined, t209300, uint32_t(3)); }), ({ const Value t209301[] = {e_87970, Value(v_87976), Value(2.0)}; call(G.hash_268, undefined, t209301, uint32_t(3)); })}; invoke(t209298, NM(154), SITE(131873), t209299, uint32_t(2)); }); });
if (less(on14_87977, Value(0.03), 0)) {
continue;
}
(void)({ const Value t209304 = ({ const Value t209302[] = {(less(({ const Value t209303[] = {e_87970, Value(v_87976), Value(5.0)}; call(G.hash_268, undefined, t209303, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM18_3411), Value((0.85 * num(on14_87977)))}; call(css12_87955, undefined, t209302, uint32_t(2)); }); set(c2_87954, NM(27), t209304, SITE(131874)); t209304; });
(void)({ const Value t209305 = c2_87954; ({ const Value t209306[] = {({ const Value t209307 = P15_87958; ({ const Value t209308[] = {({ Value t209311 = add(x_87967, Value(1.5)); add(t209311, Value(({ double t209310 = (num(w_87968) - 3.0); (t209310 * num(({ const Value t209309[] = {e_87970, Value(v_87976), Value(3.0)}; call(G.hash_268, undefined, t209309, uint32_t(3)); }))); }))); })}; invoke(t209307, NM(477), SITE(131875), t209308, uint32_t(1)); }); }), ({ const Value t209312 = P15_87958; ({ const Value t209313[] = {Value((4.0 + ({ double t209315 = (num(h4_87969) - 6.0); (t209315 * num(({ const Value t209314[] = {e_87970, Value(v_87976), Value(4.0)}; call(G.hash_268, undefined, t209314, uint32_t(3)); }))); })))}; invoke(t209312, NM(560), SITE(131876), t209313, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t209305, NM(46), SITE(131877), t209306, uint32_t(4)); }); });
}
} }
if (less(k_87966, Value(0.5), 1)) {
(void)({ const Value t209316[] = {K2_87950, P15_87958, listed({listed({listed({x_87967, h4_87969}), listed({add(x_87967, w_87968), h4_87969})})}), ({ Value t209318 = G.NEON3_3169; element(t209318, ({ Value t209317 = G.TUBES_3416; element(t209317, Jmod(num(e_87970), 7.0)); })); }), Value(1.2)}; call(G.tube6_3176, undefined, t209316, uint32_t(5)); });
}
}
}
}
}
(void)({ r4_87953; undefined; });
return undefined;
}
// function 110046
Value w14576(const Call& c) { (void)c;     Value __88022 = c[0]; Value e_88023 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_88023) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_88023) * 4.0))), Value(1.7)})});
}
// whale 110769
Value w14637(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88513 = c[0]; Value q2_88514 = c[1]; Value T6_88515 = c[2]; 
double m3_88516 = ({ Value t211163 = get(K2_88513, NM(116), SITE(132975)); (num(t211163) / num(({ Value t211162 = get(q2_88514, NM(493), SITE(132976)); add(t211162, get(K2_88513, NM(587), SITE(132977))); }))); }); Value P15_88517 = ({ const Value t211164[] = {K2_88513, ({ const Value t211165 = K2_88513; ({ const Value t211166[] = {get(q2_88514, NM(103), SITE(132978)), get(q2_88514, NM(493), SITE(132979))}; invoke(t211165, NM(592), SITE(132980), t211166, uint32_t(2)); }); }), ({ const Value t211167 = K2_88513; ({ const Value t211168[] = {Value(0.0), get(q2_88514, NM(493), SITE(132981))}; invoke(t211167, NM(593), SITE(132982), t211168, uint32_t(2)); }); }), Value(m3_88516), get(T6_88515, NM(190), SITE(132983))}; call(G.pen5_3174, undefined, t211164, uint32_t(5)); }); double t_88518 = Jmod(num(get(K2_88513, NM(502), SITE(132984))), 16.0); double a2_88519 = std::sin((M_PI * num(({ const Value t211169[] = {Value((t_88518 / 5.0))}; call(G.clamp4_264, undefined, t211169, uint32_t(1)); })))); double b_88520 = std::sin((M_PI * num(({ const Value t211170[] = {Value(((t_88518 - 7.0) / 4.0))}; call(G.clamp4_264, undefined, t211170, uint32_t(1)); }))));
if ((a2_88519 > 0.02)) {
{
(void)({ const Value t211171 = P15_88517; ({ const Value t211172[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_88519)), Value(1.0), Value((1.6 * a2_88519))}), listed({Value(5.0), Value((1.4 * a2_88519)), Value(7.0), Value(0.0)})}), ({ const Value t211173 = T6_88515; ({ const Value t211174[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t211173, NM(204), SITE(132985), t211174, uint32_t(1)); }); })}; invoke(t211171, NM(747), SITE(132986), t211172, uint32_t(2)); }); });
{ double e_88521 = 0.0;
for (; (e_88521 < 6.0); (e_88521 = (e_88521 + 1.0))) {
{
const Value t211178 = listOf(({ Value t211176 = get(K2_88513, NM(502), SITE(132987)); double t211177 = e_88521; f418(t211176, Value(2.0), Value(t211177), get(q2_88514, NM(495), SITE(132988))); })); Value w_88522 = element(t211178, 0.0);
(void)({ Value t211186 = get(K2_88513, NM(186), SITE(132989)); Value t211187 = ({ const Value t211179 = P15_88517; ({ const Value t211180[] = {Value(({ double t211181 = (4.0 + ((0.5 * std::sin((e_88521 * 2.4))) * num(w_88522))); (t211181 - (num(w_88522) * 0.8)); }))}; invoke(t211179, NM(477), SITE(132990), t211180, uint32_t(1)); }); }); Value t211188 = ({ const Value t211182 = P15_88517; ({ const Value t211183[] = {Value(((1.2 * a2_88519) + ((4.0 * a2_88519) * std::sin((num(w_88522) * 2.0)))))}; invoke(t211182, NM(560), SITE(132991), t211183, uint32_t(1)); }); }); double t211189 = ((0.3 + (0.9 * num(w_88522))) * m3_88516); Value t211190 = ({ const Value t211184 = K2_88513; ({ const Value t211185[] = {get(get(K2_88513, NM(207), SITE(132992)), NM(579), SITE(132993)), G.WHITE17_3410, Value((0.5 * num(get(get(K2_88513, NM(207), SITE(132994)), NM(576), SITE(132995)))))}; invoke(t211184, NM(556), SITE(132996), t211185, uint32_t(3)); }); }); double t211191 = ((0.42 * a2_88519) * (1.0 - num(w_88522))); f425(t211186, t211187, t211188, t211189, t211190, Value(t211191), Value(e_88521)); });
}
} }
}
}
if ((b_88520 > 0.02)) {
(void)({ const Value t211192 = P15_88517; ({ const Value t211193[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_88520))}), listed({Value((-3.4)), Value((3.4 * b_88520)), Value((-3.8)), Value((3.9 * b_88520))}), listed({Value((-1.6)), Value((4.1 * b_88520)), Value(0.0), Value((3.2 * b_88520))}), listed({Value(1.6), Value((4.1 * b_88520)), Value(3.8), Value((3.9 * b_88520))}), listed({Value(3.4), Value((3.2 * b_88520)), Value(0.6), Value((2.0 * b_88520))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t211194 = T6_88515; ({ const Value t211195[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t211194, NM(204), SITE(132997), t211195, uint32_t(1)); }); })}; invoke(t211192, NM(747), SITE(132998), t211193, uint32_t(2)); }); });
}
return undefined;
}
// bridgefishers 110815
Value w14644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88552 = c[0]; Value q2_88553 = c[1]; Value T6_88554 = c[2]; 
{ double j_88555 = 0.0;
for (; (j_88555 < 3.0); (j_88555 = (j_88555 + 1.0))) {
{
double a2_88556 = ((-3.0) + (j_88555 * 3.0)); Value P15_88557 = ({ const Value t211265[] = {K2_88552, T6_88554}; call(G.small6_3422, undefined, t211265, uint32_t(2)); });
(void)({ const Value t211266 = K2_88552; ({ const Value t211267[] = {add(get(q2_88553, NM(103), SITE(133053)), Value(a2_88556)), get(q2_88553, NM(493), SITE(133054)), ({ Obj* t211268 = object(4); copyInto(t211268, ({ const Value t211269 = K2_88552; ({ const Value t211270[] = {({ Value t211271 = get(q2_88553, NM(495), SITE(133055)); add(t211271, Value(j_88555)); })}; invoke(t211269, NM(631), SITE(133056), t211270, uint32_t(1)); }); })); t211268->put(NM(297), Value((truthy(double(i32(j_88555) & i32(1.0))) ? 2.0 : 1.0))); t211268->put(NM(469), TX(13089)); t211268->put(NM(361), ((j_88555 == 1.0) ? TX(1320) : TX(500))); Value{t211268}; })}; invoke(t211266, NM(505), SITE(133057), t211267, uint32_t(3)); }); });
double Y_88558 = ((j_88555 == 1.0) ? (-0.4) : 0.0); Value tip2_88559 = listed({({ const Value t211272 = P15_88557; ({ const Value t211273[] = {Value((a2_88556 + 1.5))}; invoke(t211272, NM(477), SITE(133058), t211273, uint32_t(1)); }); }), ({ const Value t211274 = P15_88557; ({ const Value t211275[] = {Value((2.9 + Y_88558))}; invoke(t211274, NM(560), SITE(133059), t211275, uint32_t(1)); }); })}); Value far8_88560 = listed({({ const Value t211276 = K2_88552; ({ const Value t211277[] = {add(add(get(q2_88553, NM(103), SITE(133060)), Value(a2_88556)), Value(3.4)), Value(104.0)}; invoke(t211276, NM(592), SITE(133061), t211277, uint32_t(2)); }); }), ({ const Value t211278 = K2_88552; ({ const Value t211279[] = {Value(0.0), Value(104.0)}; invoke(t211278, NM(593), SITE(133062), t211279, uint32_t(2)); }); })});
(void)({ const Value t211280 = P15_88557; ({ const Value t211281[] = {listed({listed({listed({Value((a2_88556 + 0.22)), Value((1.0 + Y_88558))}), listed({Value((a2_88556 + 1.5)), Value((2.9 + Y_88558))})})}), ({ const Value t211282 = K2_88552; ({ const Value t211283[] = {get(K2_88552, NM(49), SITE(133063)), Value(0.8)}; invoke(t211282, NM(555), SITE(133064), t211283, uint32_t(2)); }); }), Value(0.9)}; invoke(t211280, NM(210), SITE(133065), t211281, uint32_t(3)); }); });
(void)({ Value t211287 = get(K2_88552, NM(186), SITE(133068)); ({ const Value t211286 = ({ const Value t211284 = K2_88552; ({ const Value t211285[] = {get(K2_88552, NM(49), SITE(133066)), Value(0.45)}; invoke(t211284, NM(555), SITE(133067), t211285, uint32_t(2)); }); }); set(t211287, NM(289), t211286, SITE(133069)); t211286; }); });
(void)({ const double t211288 = 0.6; set(get(K2_88552, NM(186), SITE(133070)), NM(290), Value(t211288), SITE(133071)); t211288; });
(void)({ const Value t211289 = get(K2_88552, NM(186), SITE(133072)); invoke(t211289, NM(119), SITE(133073), nullptr, uint32_t(0)); });
(void)({ const Value t211290 = get(K2_88552, NM(186), SITE(133074)); ({ Arr* t211291 = array(1); spread(t211291, tip2_88559); const Value t211291r = invoke(t211290, NM(326), SITE(133075), t211291->a, uint32_t(t211291->n)); keep(t211291); t211291r; }); });
(void)({ const Value t211292 = get(K2_88552, NM(186), SITE(133076)); ({ Arr* t211293 = array(3); t211293->push(({ Value t211295 = element(tip2_88559, 0.0); add(t211295, Value((({ Value t211294 = element(far8_88560, 0.0); (num(t211294) - num(element(tip2_88559, 0.0))); }) * 0.7))); })); t211293->push(element(tip2_88559, 1.0)); spread(t211293, far8_88560); const Value t211293r = invoke(t211292, NM(327), SITE(133077), t211293->a, uint32_t(t211293->n)); keep(t211293); t211293r; }); });
(void)({ const Value t211296 = get(K2_88552, NM(186), SITE(133078)); invoke(t211296, NM(291), SITE(133079), nullptr, uint32_t(0)); });
(void)({ const Value t211297 = P15_88557; ({ const Value t211298[] = {Value((a2_88556 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t211299 = T6_88554; ({ const Value t211300[] = {({ Value t211302 = G.SHADE_3417; element(t211302, Jmod(num(({ double t211301 = j_88555; add(Value(t211301), get(q2_88553, NM(495), SITE(133080))); })), 6.0)); })}; invoke(t211299, NM(204), SITE(133081), t211300, uint32_t(1)); }); })}; invoke(t211297, NM(476), SITE(133082), t211298, uint32_t(5)); }); });
}
} }
return undefined;
}
// fireflies 111102
Value w14679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88780 = c[0]; Value q2_88781 = c[1]; Value T6_88782 = c[2]; 
const Value t211988 = K2_88780; needObject(t211988); Value c2_88783 = get(t211988, NM(186), SITE(133556)); Value css12_88784 = get(t211988, NM(555), SITE(133557)); Value L5_88785 = get(t211988, NM(207), SITE(133558)); Value time_88786 = get(t211988, NM(502), SITE(133559));
if (less(get(get(K2_88780, NM(501), SITE(133560)), NM(489), SITE(133561)), Value(0.3), 1)) {
return undefined;
}
{ double j_88787 = 0.0;
for (; (j_88787 < 20.0); (j_88787 = (j_88787 + 1.0))) {
{
double p_88788 = ({ double t211994 = Jpow(Jmax(0.0, std::sin(({ double t211992 = (num(time_88786) * (0.7 + (0.5 * num(({ const Value t211990 = T6_88782; ({ const Value t211991[] = {Value(j_88787)}; invoke(t211990, NM(61), SITE(133562), t211991, uint32_t(1)); }); }))))); (t211992 + (j_88787 * 2.4)); }))), 6.0); (t211994 * num(({ const Value t211993[] = {get(L5_88785, NM(65), SITE(133563)), Value(0.6), Value(0.95)}; call(G.ease_267, undefined, t211993, uint32_t(3)); }))); });
if ((p_88788 < 0.03)) {
continue;
}
Value X_88789 = ({ Value t211999 = ({ Value t211997 = get(q2_88781, NM(103), SITE(133564)); add(t211997, Value(((num(({ const Value t211995 = T6_88782; ({ const Value t211996[] = {Value((20.0 + j_88787))}; invoke(t211995, NM(61), SITE(133565), t211996, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t211999, Value((0.8 * std::sin(({ double t211998 = (num(time_88786) * 0.5); (t211998 + j_88787); }))))); }); double z_88790 = ({ Value t212002 = get(q2_88781, NM(493), SITE(133566)); (num(t212002) - (5.0 * num(({ const Value t212000 = T6_88782; ({ const Value t212001[] = {Value((40.0 + j_88787))}; invoke(t212000, NM(61), SITE(133567), t212001, uint32_t(1)); }); })))); }); double m3_88791 = ({ Value t212003 = get(K2_88780, NM(116), SITE(133568)); (num(t212003) / num(add(Value(z_88790), get(K2_88780, NM(587), SITE(133569))))); }); Value x_88792 = ({ const Value t212004 = K2_88780; ({ const Value t212005[] = {X_88789, Value(z_88790)}; invoke(t212004, NM(592), SITE(133570), t212005, uint32_t(2)); }); }); Value y_88793 = ({ const Value t212006 = K2_88780; ({ const Value t212007[] = {({ Value t212012 = add(({ const Value t212008 = get(K2_88780, NM(104), SITE(133571)); ({ const Value t212009[] = {X_88789, Value(z_88790)}; invoke(t212008, NM(81), SITE(133572), t212009, uint32_t(2)); }); }), Value(0.5)); add(t212012, Value((2.0 * num(({ const Value t212010 = T6_88782; ({ const Value t212011[] = {Value((60.0 + j_88787))}; invoke(t212010, NM(61), SITE(133573), t212011, uint32_t(1)); }); }))))); }), Value(z_88790)}; invoke(t212006, NM(593), SITE(133574), t212007, uint32_t(2)); }); });
(void)({ const Value t212013[] = {K2_88780, x_88792, y_88793, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_88788))}; call(G.glow3_3175, undefined, t212013, uint32_t(6)); });
(void)({ const Value t212015 = ({ const Value t212014[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_88788)}; call(css12_88784, undefined, t212014, uint32_t(2)); }); set(c2_88783, NM(27), t212015, SITE(133575)); t212015; });
(void)({ const Value t212016 = c2_88783; ({ const Value t212017[] = {Value((num(x_88792) - 0.8)), Value((num(y_88793) - 0.8)), Value(1.6), Value(1.6)}; invoke(t212016, NM(46), SITE(133576), t212017, uint32_t(4)); }); });
(void)({ m3_88791; undefined; });
}
} }
return undefined;
}
// function 111369
Value w14690(const Call& c) { (void)c;   const Value g_88840 = c.fn->held_()[0];   
return call(g_88840, undefined, nullptr, uint32_t(0));
}
// function 112876
Value w14799(const Call& c) { (void)c;     const Value t214192 = listOf(c[0]); Value x_89535 = element(t214192, 0.0); Value y_89536 = element(t214192, 1.0); 
return listed({x_89535, Value((num(y_89536) - 3.0))});
}
// function 113469
Value w14859(const Call& c) { Globals& G = *now_; (void)c;   const double cx_89966 = num(c.fn->held_()[0]); const double r4_89963 = num(c.fn->held_()[1]); const double h4_89964 = num(c.fn->held_()[2]); const double d_89955 = num(c.fn->held_()[3]);  Value __89968 = c[0]; Value e_89969 = c[1]; 
double a2_89970 = ({ double t215569 = (num(e_89969) / 18.0); (t215569 * G.TAU45_3475); });
return listed({Value(f14858((cx_89966 + (std::cos(a2_89970) * r4_89963)), d_89955)), Value((h4_89964 + ((std::sin(a2_89970) * r4_89963) * 0.4)))});
}
// function 114025
Value w14915(const Call& c) { (void)c;     Value e_90227 = c[0]; 
return Value(less(get(get(e_90227, NM(501), SITE(135921)), NM(489), SITE(135922)), Value(0.3), 0));
}
// windows 115469
Value w15036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_90552 = c[0]; Value x12_90553 = c[1]; Value y02_90554 = c[2]; Value y12_90555 = c[3]; Value dx_90556 = c[4]; Value dy_90557 = c[5]; Value fw_90558 = c[6]; Value fh_90559 = c[7]; Value sd_90560 = c[8]; Value t216760 = c[9]; if (t216760.undef()) t216760 = Value(0.62); Value share9_90561 = t216760; Value t216761 = c[10]; if (t216761.undef()) t216761 = G.WARM21_3624; Value tint4_90562 = t216761; 
const Value t216762 = self; needObject(t216762); Value c2_90563 = get(t216762, NM(186), SITE(136288)); Value px3_90564 = get(t216762, NM(185), SITE(136289)); double nx_90565 = Jmax(1.0, std::floor(((num(x12_90553) - num(x02_90552)) / num(dx_90556)))); double ny_90566 = Jmax(1.0, std::floor(((num(y12_90555) - num(y02_90554)) / num(dy_90557)))); double gx_90567 = ((num(x12_90553) - num(x02_90552)) / nx_90565); double gy_90568 = ((num(y12_90555) - num(y02_90554)) / ny_90566); double w_90569 = ({ double t216763 = (gx_90567 * num(fw_90558)); Jmax(t216763, (0.9 * num(px3_90564))); }); double h4_90570 = ({ double t216764 = (gy_90568 * num(fh_90559)); Jmax(t216764, (0.8 * num(px3_90564))); }); Value sets2_90571 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_90570; undefined; });
{ double j_90572 = 0.0;
for (; (j_90572 < ny_90566); (j_90572 = (j_90572 + 1.0))) {
{
Value floor9_90573 = ({ const Value t216766[] = {sd_90560, Value(31.0), Value(j_90572)}; call(G.hash_268, undefined, t216766, uint32_t(3)); });
{ double i_90574 = 0.0;
for (; (i_90574 < nx_90565); (i_90574 = (i_90574 + 1.0))) {
{
Value r4_90575 = ({ const Value t216768[] = {sd_90560, Value(i_90574), Value(j_90572)}; call(G.hash_268, undefined, t216768, uint32_t(3)); }); bool lit8_90576 = less(r4_90575, Value((num(share9_90561) * (less(floor9_90573, Value(0.16), 0) ? 0.2 : (less(floor9_90573, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t216770 = element(sets2_90571, (lit8_90576 ? (less(({ const Value t216769[] = {sd_90560, Value((i_90574 + 90.0)), Value(j_90572)}; call(G.hash_268, undefined, t216769, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t216771[] = {Value(i_90574), Value(j_90572)}; invoke(t216770, NM(2), SITE(136290), t216771, uint32_t(2)); }); });
}
} }
}
} }
{ double k_90577 = 0.0;
for (; (k_90577 < 3.0); (k_90577 = (k_90577 + 1.0))) {
{
Value l_90578 = element(sets2_90571, k_90577);
if (!truthy(lengthOf(l_90578, SITE(136291)))) {
continue;
}
(void)({ const Value t216773 = c2_90563; invoke(t216773, NM(119), SITE(136292), nullptr, uint32_t(0)); });
{ double e_90579 = 0.0;
for (; ({ double t216775 = e_90579; less(Value(t216775), lengthOf(l_90578, SITE(136293)), 0); }); (void)(e_90579 = (e_90579 + 2.0))) {
(void)({ const Value t216776 = c2_90563; ({ const Value t216777[] = {Value((num(add(x02_90552, Value((num(add(element(l_90578, e_90579), Value(0.5))) * gx_90567)))) - (w_90569 / 2.0))), Value((num(add(y02_90554, Value((num(add(element(l_90578, (e_90579 + 1.0)), Value(0.5))) * gy_90568)))) - (h4_90570 / 2.0))), Value(w_90569), Value(h4_90570)}; invoke(t216776, NM(120), SITE(136294), t216777, uint32_t(4)); }); });
} }
(void)({ const Value t216781 = ((k_90577 == 2.0) ? ({ const Value t216778[] = {(truthy(get(self, NM(126), SITE(136295))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_3622, undefined, t216778, uint32_t(2)); }) : ({ const Value t216779 = self; ({ const Value t216780[] = {(truthy(k_90577) ? G.COOL2_3625 : tint4_90562), Value((truthy(get(self, NM(126), SITE(136296))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t216779, NM(220), SITE(136297), t216780, uint32_t(3)); }); })); set(c2_90563, NM(27), t216781, SITE(136298)); t216781; });
(void)({ const Value t216782 = c2_90563; invoke(t216782, NM(204), SITE(136299), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// class 116409
Value w15148(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91156 = c[0]; 
if ((!truthy(get(E2_91156, NM(576), SITE(136895))) || less(get(E2_91156, NM(1132), SITE(136896)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t218055 = E2_91156; ({ const Value t218056[] = {Value(1.0), Value((-2.2)), made(SHAPE(2146), {TX(925), Value(1.0), Value(0.0)})}; invoke(t218055, NM(425), SITE(136897), t218056, uint32_t(3)); }); });
{ double k_91157 = 0.0;
for (; (k_91157 < 6.0); (k_91157 = (k_91157 + 1.0))) {
(void)({ const Value t218058[] = {E2_91156, Value((2.0 + k_91157)), Value(((-0.8) + (k_91157 * 0.62))), made(SHAPE(2156), {({ Value t218059 = listed({TX(499), TX(286), TX(497), TX(499), TX(286), TX(1376)}); element(t218059, k_91157); }), Value((-1.0)), TX(1283)})}; call(G.kid2_3670, undefined, t218058, uint32_t(4)); });
} }
return undefined;
}
// crates 116424
Value w15150(const Call& c) { (void)c;     Value E2_91159 = c[0]; 
(void)({ const Value t218074 = E2_91159; ({ const Value t218075[] = {TX(2326), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_91159, NM(495), SITE(136907)))) & i32(3.0)))}; invoke(t218074, NM(716), SITE(136908), t218075, uint32_t(6)); }); });
if (less(get(E2_91159, NM(1132), SITE(136909)), Value(0.3), 1)) {
(void)({ const Value t218076 = E2_91159; ({ const Value t218077[] = {Value(1.0), Value(1.9), made(SHAPE(2158), {TX(1375), TX(1384), Value((-1.0)), TX(11719), Value(0.0)})}; invoke(t218076, NM(425), SITE(136910), t218077, uint32_t(3)); }); });
}
return undefined;
}
// landmark 116583
Value w15165(const Call& c) { Globals& G = *now_; (void)c;     Value sq_91224 = c[0]; Value seed2_91225 = c[1]; Value i_91226 = c[2]; 
double b_91227 = std::floor((num(i_91226) / 40.0)); double k_91228 = (num(i_91226) - (b_91227 * 40.0));
return ({ const Value t218257 = G.ONCE_3673; ({ const Value t218258[] = {Value(function(w15166, "", 2, {sq_91224, Value(k_91228), seed2_91225, Value(b_91227)}, 2))}; invoke(t218257, NM(208), SITE(137043), t218258, uint32_t(1)); }); });
}
// top 116731
Value w15186(const Call& c) { (void)c;   const Value h4_91283 = c.fn->held_()[0];  Value z_91290 = c[0]; 
return Value(({ Value t218332 = get(h4_91283, NM(227), SITE(137092)); (num(t218332) * (1.0 - (0.28 * Jpow((num(z_91290) / num(get(h4_91283, NM(64), SITE(137093)))), 2.0)))); }));
}
// function 116745
Value w15196(const Call& c) { (void)c;     Value a2_91305 = c[0]; Value e_91306 = c[1]; 
return add(a2_91305, element(e_91306, 1.0));
}
// start 118629
Value w15250(const Call& c) { Globals& G = *now_; (void)c;     Value w_91435 = c[0]; Value kind3_91436 = c[1]; Value n3_91437 = c[2]; Value view10_91438 = c[3]; 
Value m3_91439 = ({ const Value t218578 = G.kept10_3743; ({ const Value t218579[] = {w_91435}; invoke(t218578, NM(75), SITE(137294), t218579, uint32_t(1)); }); });
if (!truthy(m3_91439)) {
(void)({ const Value t218580 = G.kept10_3743; ({ const Value t218581[] = {w_91435, (m3_91439 = Value(object()))}; invoke(t218580, NM(76), SITE(137295), t218581, uint32_t(2)); }); });
}
Value q2_91440 = element(m3_91439, kind3_91436);
if ((!truthy(q2_91440) || !equal(get(q2_91440, NM(126), SITE(137296)), n3_91437))) {
(void)({ Value t218583 = m3_91439; ({ const Value t218582 = made(SHAPE(456), {n3_91437, view10_91438}); put(t218583, kind3_91436, t218582); t218582; }); });
}
return get(element(m3_91439, kind3_91436), NM(603), SITE(137297));
}
// function 119179
Value w15282(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_91582 = c.fn->held_()[0]; const Value K2_91581 = c.fn->held_()[1];   
Value s2_91583 = add(get(q2_91582, NM(129), SITE(137461)), Value(40.0));
{ double i_91584 = 0.0;
for (; (i_91584 < 1500.0); (i_91584 = (i_91584 + 1.0)), (void)(s2_91583 = add(s2_91583, Value(100.0)))) {
if (truthy(({ const Value t218952[] = {get(K2_91581, NM(500), SITE(137462)), s2_91583}; call(G.roofOver_3609, undefined, t218952, uint32_t(2)); }))) {
return add(add(TX(13635), Value(Jmax(1.0, Jround((({ Value t218953 = s2_91583; (num(t218953) - num(get(q2_91582, NM(129), SITE(137463)))); }) / 1000.0))))), TX(13636));
}
} }
return TX(2);
}
// boardWord 119539
Value w15304(const Call& c) { (void)c;     Value q2_91647 = c[0]; Value S44_91648 = c[1]; Value i_91649 = c[2]; Value k_91650 = c[3]; Value time_91651 = c[4]; 
bool pump_91652 = (std::fabs(num(element(get(S44_91648, NM(550), SITE(137507)), i_91649))) > 0.012);
return ({ Value t219049 = ({ Value t219048 = add(k_91650, Value(Jround(({ Value t219046 = element(get(S44_91648, NM(124), SITE(137508)), i_91649); (num(t219046) * (equal(k_91650, TX(2355)) ? 1013.0 : 300.0)); })))); add(t219048, (pump_91652 ? ({ Value t219047 = add(TX(2592), Value(Jsign(num(element(get(S44_91648, NM(550), SITE(137509)), i_91649))))); add(t219047, (equal(k_91650, TX(2355)) ? Value((Jmod((num(time_91651) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t219049, (less(element(get(S44_91648, NM(1717), SITE(137510)), i_91649), Value(0.3), 1) ? TX(2288) : TX(2))); });
}
// cablelayer 119871
Value w15326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91838 = c[0]; Value q2_91839 = c[1]; Value T6_91840 = c[2]; 
Value P15_91841 = ({ const Value t219650[] = {K2_91838, T6_91840}; call(G.small8_3839, undefined, t219650, uint32_t(2)); }); Value f3_91842 = get(T6_91840, NM(204), SITE(137893));
(void)({ const Value t219651 = T6_91840; ({ const Value t219652[] = {get(T6_91840, NM(7), SITE(137894)), get(T6_91840, NM(8), SITE(137895)), Value(2.0)}; invoke(t219651, NM(239), SITE(137896), t219652, uint32_t(3)); }); });
(void)({ const Value t219653 = P15_91841; ({ const Value t219654[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t219653, NM(210), SITE(137897), t219654, uint32_t(3)); }); });
(void)({ const Value t219655 = P15_91841; ({ const Value t219656[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t219657[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_91842, undefined, t219657, uint32_t(1)); }), Value(true)}; invoke(t219655, NM(349), SITE(137898), t219656, uint32_t(5)); }); });
(void)({ const Value t219658 = P15_91841; ({ const Value t219659[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t219660[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_91842, undefined, t219660, uint32_t(1)); }), Value(true)}; invoke(t219658, NM(349), SITE(137899), t219659, uint32_t(5)); }); });
(void)({ const Value t219661 = P15_91841; ({ const Value t219662[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t219661, NM(210), SITE(137900), t219662, uint32_t(3)); }); });
(void)({ const Value t219663[] = {K2_91838, Value(({ double t219665 = (num(get(q2_91839, NM(103), SITE(137901))) - 3.4); (t219665 - (0.8 * std::sin(num(({ double t219664 = (num(get(K2_91838, NM(502), SITE(137902))) * 0.2); add(Value(t219664), get(q2_91839, NM(495), SITE(137903))); }))))); })), get(q2_91839, NM(493), SITE(137904)), made(SHAPE(2183), {Value((-1.0)), TX(1076), ({ Value t219666 = G.HUE2_3847; element(t219666, double(i32(num(get(q2_91839, NM(495), SITE(137905)))) & i32(3.0))); })})}; call(G.who_3848, undefined, t219663, uint32_t(4)); });
(void)({ const Value t219667[] = {K2_91838, add(get(q2_91839, NM(103), SITE(137906)), Value(2.2)), get(q2_91839, NM(493), SITE(137907)), made(SHAPE(2184), {Value((-1.0)), element(G.HUE2_3847, 2.0)})}; call(G.who_3848, undefined, t219667, uint32_t(4)); });
return undefined;
}
// lander 120832
Value w15389(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92165 = c[0]; Value i_92166 = c[1]; Value T6_92167 = c[2]; 
Value P15_92168 = ({ const Value t220539[] = {K2_92165, i_92166, T6_92167}; call(G.begin2_3838, undefined, t220539, uint32_t(3)); }); Value mat5_92169 = ({ const Value t220540[] = {K2_92165, T6_92167}; call(G.matOf_3855, undefined, t220540, uint32_t(2)); }); const Value t220541 = K2_92165; needObject(t220541); Value c2_92170 = get(t220541, NM(186), SITE(138408)); Value r4_92171 = get(T6_92167, NM(61), SITE(138409));
(void)({ const Value t220542 = P15_92168; ({ const Value t220543[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t220542, NM(210), SITE(138410), t220543, uint32_t(3)); }); });
for (Walk t220544(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t220544.next();) { Value x_92172 = t220544.now();
(void)({ const Value t220545 = P15_92168; ({ const Value t220546[] = {listed({listed({Value((num(x_92172) - 0.5)), Value(0.12)}), listed({add(x_92172, Value(0.5)), Value(0.12)}), listed({add(x_92172, Value(0.3)), Value(0.0)}), listed({Value((num(x_92172) - 0.3)), Value(0.0)})}), ({ const Value t220547[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_92169, undefined, t220547, uint32_t(1)); })}; invoke(t220545, NM(562), SITE(138411), t220546, uint32_t(2)); }); });
}
(void)({ const Value t220548 = P15_92168; ({ const Value t220549[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t220550[] = {G.GOLD5_3836}; call(mat5_92169, undefined, t220550, uint32_t(1)); })}; invoke(t220548, NM(562), SITE(138412), t220549, uint32_t(2)); }); });
(void)({ const Value t220551 = P15_92168; ({ const Value t220552[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t220553 = T6_92167; ({ const Value t220554[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t220553, NM(559), SITE(138413), t220554, uint32_t(1)); }); }), Value(0.8)}; invoke(t220551, NM(210), SITE(138414), t220552, uint32_t(3)); }); });
(void)({ const Value t220555 = P15_92168; ({ const Value t220556[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t220557[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_92169, undefined, t220557, uint32_t(1)); })}; invoke(t220555, NM(562), SITE(138415), t220556, uint32_t(2)); }); });
(void)({ const Value t220558 = P15_92168; ({ const Value t220559[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t220560[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_92169, undefined, t220560, uint32_t(1)); })}; invoke(t220558, NM(562), SITE(138416), t220559, uint32_t(2)); }); });
(void)({ const Value t220561 = P15_92168; ({ const Value t220562[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t220563[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_92169, undefined, t220563, uint32_t(1)); })}; invoke(t220561, NM(562), SITE(138417), t220562, uint32_t(2)); }); });
(void)({ const Value t220564 = P15_92168; ({ const Value t220565[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t220566[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_92169, undefined, t220566, uint32_t(1)); })}; invoke(t220564, NM(562), SITE(138418), t220565, uint32_t(2)); }); });
(void)({ const Value t220567 = P15_92168; ({ const Value t220568[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t220567, NM(210), SITE(138419), t220568, uint32_t(1)); }); });
(void)({ const Value t220569 = P15_92168; ({ const Value t220570[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t220571[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_92169, undefined, t220571, uint32_t(1)); }), Value(true)}; invoke(t220569, NM(349), SITE(138420), t220570, uint32_t(5)); }); });
if (less(({ const Value t220572[] = {Value(1.0)}; call(r4_92171, undefined, t220572, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t220573 = G.littles11_3860; ({ const Value t220574[] = {K2_92165, made(SHAPE(2192), {Value(function(w15390, "r", 1, {r4_92171}, 2)), get(i_92166, NM(492), SITE(138421))}), made(SHAPE(2193), {({ const Value t220575 = P15_92168; ({ const Value t220576[] = {Value(9.0)}; invoke(t220575, NM(477), SITE(138422), t220576, uint32_t(1)); }); }), ({ const Value t220577 = P15_92168; ({ const Value t220578[] = {Value(0.0)}; invoke(t220577, NM(560), SITE(138423), t220578, uint32_t(1)); }); }), get(P15_92168, NM(302), SITE(138424)), get(T6_92167, NM(49), SITE(138425))})}; invoke(t220573, NM(3347), SITE(138426), t220574, uint32_t(3)); }); });
}
for (Walk t220579(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t220579.next();) { const Value t220580 = listOf(t220579.now()); Value x_92174 = element(t220580, 0.0); Value s2_92175 = element(t220580, 1.0);
(void)({ const Value t220581[] = {K2_92165, add(get(i_92166, NM(103), SITE(138427)), x_92174), ({ Value t220582 = get(i_92166, NM(493), SITE(138428)); add(t220582, Value((less(x_92174, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t220583 = object(2); t220583->put(NM(370), Value((truthy(double(i32(num(s2_92175)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t220583, ({ const Value t220584[] = {K2_92165, get(i_92166, NM(103), SITE(138429)), add(Value(Jmod(num(get(i_92166, NM(492), SITE(138430))), 7.0)), s2_92175)}; call(G.leap2_3849, undefined, t220584, uint32_t(3)); })); Value{t220583}; })}; call(G.who_3848, undefined, t220581, uint32_t(4)); });
}
(void)({ c2_92170; undefined; });
return undefined;
}
// windows2 121790
Value w15487(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92652 = c[0]; Value u_92653 = c[1]; Value p_92654 = c[2]; 
return Value(({ Value t221716 = ({ const Value t221709 = get(K2_92652, NM(207), SITE(139088)); ({ const Value t221710[] = {u_92653, p_92654}; invoke(t221709, NM(154), SITE(139089), t221710, uint32_t(2)); }); }); Jmax(num(t221716), ((Jmod(num(get(get(K2_92652, NM(268), SITE(139092)), NM(174), SITE(139093))), 24.0) > 12.0) ? ({ double t221715 = ({ Value t221714 = ({ const Value t221711[] = {({ const Value t221712[] = {K2_92652}; call(G.eve3_3904, undefined, t221712, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_92653)))), Value((0.4 + (0.6 * num(u_92653))))}; call(G.ease_267, undefined, t221711, uint32_t(3)); }); (num(t221714) * num(({ const Value t221713[] = {get(get(K2_92652, NM(207), SITE(139090)), NM(65), SITE(139091)), Value(0.75), Value(0.35)}; call(G.ease_267, undefined, t221713, uint32_t(3)); }))); }); (t221715 * (less(u_92653, add(p_92654, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// torii 121906
Value w15502(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92777 = c[0]; Value P15_92778 = c[1]; Value x_92779 = c[2]; Value h4_92780 = c[3]; Value t221954 = c[4]; if (t221954.undef()) t221954 = G.VERM_3889; Value q2_92781 = t221954; Value t221955 = c[5]; if (t221955.undef()) t221955 = Value(object()); Value o_92782 = t221955; 
Value f3_92783 = ({ const Value t221957 = get(o_92782, NM(204), SITE(139217)); truthy(t221957) ? t221957 : ({ const Value t221956[] = {K2_92777}; call(G.near6_3171, undefined, t221956, uint32_t(1)); }); }); Value col_92784 = ({ const Value t221958[] = {q2_92781}; call(f3_92783, undefined, t221958, uint32_t(1)); }); Value dk_92785 = ({ const Value t221959[] = {((equal(get(o_92782, NM(191), SITE(139219)), Value(1.0)) || !truthy(get(o_92782, NM(191), SITE(139220)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_92782, NM(191), SITE(139218)))}; call(f3_92783, undefined, t221959, uint32_t(1)); }); double s2_92786 = (num(h4_92780) * 0.36); double w_92787 = (num(h4_92780) * 0.042); double W9_92788 = (num(h4_92780) * 0.66); double y_92789 = (num(h4_92780) * 0.9); Value P211_92790 = P15_92778;

(void)({ const Value t221960 = P15_92778; ({ const Value t221961[] = {Value(({ double t221962 = (num(x_92779) - s2_92786); (t221962 - (num(h4_92780) * 0.1)); })), Value((num(h4_92780) * 0.7)), Value(((s2_92786 + (num(h4_92780) * 0.1)) * 2.0)), Value((num(h4_92780) * 0.056)), col_92784}; invoke(t221960, NM(476), SITE(139221), t221961, uint32_t(5)); }); });
(void)f15503((-1.0), P211_92790, x_92779, s2_92786, w_92787, y_92789, col_92784);
(void)f15503(1.0, P211_92790, x_92779, s2_92786, w_92787, y_92789, col_92784);
(void)({ const Value t221963 = P15_92778; ({ const Value t221964[] = {Value((num(x_92779) - (num(h4_92780) * 0.03))), Value((num(h4_92780) * 0.75)), Value((num(h4_92780) * 0.06)), Value((num(h4_92780) * 0.14)), col_92784}; invoke(t221963, NM(476), SITE(139222), t221964, uint32_t(5)); }); });
(void)({ const Value t221965 = P15_92778; ({ const Value t221966[] = {Value((num(x_92779) - (W9_92788 * 0.9))), Value((num(h4_92780) * 0.88)), Value((W9_92788 * 1.8)), Value((num(h4_92780) * 0.046)), col_92784}; invoke(t221965, NM(476), SITE(139223), t221966, uint32_t(5)); }); });
(void)({ const Value t221967 = P15_92778; ({ const Value t221968[] = {listed({listed({Value((num(x_92779) - W9_92788)), Value(({ double t221969 = (num(h4_92780) * 0.965); (t221969 + (num(h4_92780) * 0.03)); }))}), listed({Value((num(x_92779) - (W9_92788 * 0.5))), Value((num(h4_92780) * 0.925)), x_92779, Value((num(h4_92780) * 0.925))}), listed({add(x_92779, Value((W9_92788 * 0.5))), Value((num(h4_92780) * 0.925)), add(x_92779, Value(W9_92788)), Value(({ double t221970 = (num(h4_92780) * 0.965); (t221970 + (num(h4_92780) * 0.03)); }))}), listed({add(x_92779, Value((W9_92788 * 1.02))), Value(({ double t221971 = (num(h4_92780) * 1.02); (t221971 + (num(h4_92780) * 0.02)); }))}), listed({add(x_92779, Value((W9_92788 * 0.5))), Value((num(h4_92780) * 0.985)), x_92779, Value((num(h4_92780) * 0.985))}), listed({Value((num(x_92779) - (W9_92788 * 0.5))), Value((num(h4_92780) * 0.985)), Value((num(x_92779) - (W9_92788 * 1.02))), Value(({ double t221972 = (num(h4_92780) * 1.02); (t221972 + (num(h4_92780) * 0.02)); }))})}), (truthy(get(o_92782, NM(1104), SITE(139224))) ? col_92784 : dk_92785)}; invoke(t221967, NM(747), SITE(139225), t221968, uint32_t(2)); }); });
if (!truthy(get(o_92782, NM(1104), SITE(139226)))) {
for (Walk t221973(listed({Value((-1.0)), Value(1.0)})); t221973.next();) { Value d_92793 = t221973.now();
(void)({ const Value t221974 = P15_92778; ({ const Value t221975[] = {Value((num(add(x_92779, Value((num(d_92793) * s2_92786)))) - (w_92787 * 1.15))), Value(0.0), Value((w_92787 * 2.3)), Value((num(h4_92780) * 0.075)), dk_92785}; invoke(t221974, NM(476), SITE(139227), t221975, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t221976 = get(o_92782, NM(91), SITE(139228)); !truthy(t221976) ? t221976 : Value(((num(h4_92780) * num(get(P15_92778, NM(302), SITE(139229)))) > 34.0)); }))) {
{
(void)({ const Value t221977 = P15_92778; ({ const Value t221978[] = {Value((num(x_92779) - (num(h4_92780) * 0.055))), Value((num(h4_92780) * 0.745)), Value((num(h4_92780) * 0.11)), Value((num(h4_92780) * 0.15)), ({ const Value t221979[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_92783, undefined, t221979, uint32_t(1)); })}; invoke(t221977, NM(476), SITE(139230), t221978, uint32_t(5)); }); });
(void)({ const Value t221980[] = {K2_92777, P15_92778, get(o_92782, NM(91), SITE(139231)), x_92779, Value((num(h4_92780) * 0.89)), Value((num(h4_92780) * 0.065)), ({ const Value t221981 = K2_92777; ({ const Value t221982[] = {({ const Value t221983 = get(K2_92777, NM(207), SITE(139232)); ({ const Value t221984[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t221983, NM(193), SITE(139233), t221984, uint32_t(1)); }); })}; invoke(t221981, NM(555), SITE(139234), t221982, uint32_t(1)); }); })}; call(G.down2_3903, undefined, t221980, uint32_t(7)); });
}
}
if (truthy(get(o_92782, NM(1775), SITE(139235)))) {
(void)({ const Value t221985[] = {K2_92777, P15_92778, Value((num(x_92779) - s2_92786)), add(x_92779, Value(s2_92786)), Value((num(h4_92780) * 0.7)), Value((num(h4_92780) * 0.06))}; call(G.rope_3916, undefined, t221985, uint32_t(6)); });
}
return undefined;
}
// diamond 126055
Value w15737(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94273 = c[0]; Value P15_94274 = c[1]; Value a2_94275 = c[2]; Value b_94276 = c[3]; Value r4_94277 = c[4]; Value draw5_94278 = c[5]; 
(void)({ const Value t225361 = P15_94274; ({ const Value t225362[] = {listed({listed({Value((num(a2_94275) - num(r4_94277))), b_94276}), listed({a2_94275, add(b_94276, r4_94277)}), listed({add(a2_94275, r4_94277), b_94276}), listed({a2_94275, Value((num(b_94276) - num(r4_94277)))})}), ({ const Value t225364 = ({ const Value t225363[] = {K2_94273}; call(G.near6_3171, undefined, t225363, uint32_t(1)); }); ({ const Value t225365[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t225364, undefined, t225365, uint32_t(1)); }); })}; invoke(t225361, NM(562), SITE(140897), t225362, uint32_t(2)); }); });
(void)({ Value t225367; t225367 = ({ const Value t225368 = draw5_94278; if (t225368.none()) goto L225366; call(t225368, undefined, nullptr, uint32_t(0)); }); L225366: t225367; });
return undefined;
}
// ama 126793
Value w15818(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94805 = c[0]; Value q2_94806 = c[1]; Value T6_94807 = c[2]; 
Value P15_94808 = ({ const Value t227015[] = {K2_94805, T6_94807}; call(G.at11_4051, undefined, t227015, uint32_t(2)); }); Value f3_94809 = ({ const Value t227016[] = {K2_94805}; call(G.near6_3171, undefined, t227016, uint32_t(1)); });
(void)({ const Value t227017 = T6_94807; ({ const Value t227018[] = {get(T6_94807, NM(7), SITE(141887)), get(T6_94807, NM(8), SITE(141888)), Value(2.0)}; invoke(t227017, NM(239), SITE(141889), t227018, uint32_t(3)); }); });
(void)({ const Value t227019[] = {K2_94805, P15_94808, Value(0.0), get(q2_94806, NM(495), SITE(141890))}; call(G.fire3_4037, undefined, t227019, uint32_t(4)); });
for (Walk t227020(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t227020.next();) { const Value t227021 = listOf(t227020.now()); Value a2_94810 = element(t227021, 0.0); Value d_94811 = element(t227021, 1.0);
(void)({ const Value t227022 = K2_94805; ({ const Value t227023[] = {add(get(q2_94806, NM(103), SITE(141891)), a2_94810), get(q2_94806, NM(493), SITE(141892)), ({ Obj* t227024 = object(7); copyInto(t227024, ({ const Value t227025 = K2_94805; ({ const Value t227026[] = {Value(double(i32(num(({ Value t227027 = get(q2_94806, NM(495), SITE(141893)); add(t227027, Value((num(a2_94810) * 10.0))); }))) | i32(0.0)))}; invoke(t227025, NM(631), SITE(141894), t227026, uint32_t(1)); }); })); t227024->put(NM(460), TX(12963)); t227024->put(NM(258), TX(12963)); t227024->put(NM(283), TX(12963)); t227024->put(NM(361), TX(1320)); t227024->put(NM(801), TX(1384)); t227024->put(NM(370), d_94811); Value{t227024}; })}; invoke(t227022, NM(505), SITE(141895), t227023, uint32_t(3)); }); });
}
(void)({ const Value t227028 = P15_94808; ({ const Value t227029[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t227030[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_94809, undefined, t227030, uint32_t(1)); })}; invoke(t227028, NM(476), SITE(141896), t227029, uint32_t(5)); }); });
(void)({ const Value t227031 = P15_94808; ({ const Value t227032[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t227033[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_94809, undefined, t227033, uint32_t(1)); })}; invoke(t227031, NM(349), SITE(141897), t227032, uint32_t(4)); }); });
(void)({ const Value t227034[] = {K2_94805, P15_94808, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_94806, NM(495), SITE(141898)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3953, undefined, t227034, uint32_t(9)); });
return undefined;
}
// function 128861
Value w16006(const Call& c) { (void)c;      
return undefined;
}
// hides 130212
Value w16067(const Call& c) { (void)c;     Value signs_95866 = c[0]; Value X_95867 = c[1]; Value d_95868 = c[2]; Value k_95869 = c[3]; 
return ({ const Value t229082 = signs_95866; ({ const Value t229083[] = {Value(function(w16068, "", 1, {X_95867, d_95868, k_95869}, 2))}; invoke(t229082, NM(73), SITE(143200), t229083, uint32_t(1)); }); });
}
// lodge 130718
Value w16086(const Call& c) { Globals& G = *now_; (void)c;     Value T6_95973 = c[0]; Value sc_95974 = c[1]; Value L5_95975 = c[2]; Value i_95976 = c[3]; 
const Value t229193 = T6_95973; needObject(t229193); Value a2_95977 = get(t229193, NM(60), SITE(143240)); Value box11_95978 = get(t229193, NM(476), SITE(143241)); Value m3_95979 = get(i_95976, NM(103), SITE(143242)); Value M7_95980 = get(G.THATCH2_1306, NM(58), SITE(143243)); Value R6_95981 = get(G.THATCH2_1306, NM(541), SITE(143244)); Value reed3_95982 = listed({Value(168.0), Value(138.0), Value(92.0)}); Value wood5_95985 = listed({Value(116.0), Value(86.0), Value(64.0)});
{ double r4_95993 = 0.0;
for (; (r4_95993 < 2.0); (r4_95993 = (r4_95993 + 1.0))) {
{
const Value t229195 = listOf(element(R6_95981, r4_95993)); Value x02_95994 = element(t229195, 0.0); Value o0_95995 = element(t229195, 1.0); Value y02_95996 = element(t229195, 2.0); const Value t229196 = listOf(element(R6_95981, (r4_95993 + 1.0))); Value x12_95997 = element(t229196, 0.0); Value o1_95998 = element(t229196, 1.0); Value y12_95999 = element(t229196, 2.0); double N8_96000 = 6.0;
for (Walk t229197(listed({Value((-1.0)), Value(1.0)})); t229197.next();) { Value e_96001 = t229197.now();
{
{ double n3_96002 = 0.0;
for (; (n3_96002 < N8_96000); (n3_96002 = (n3_96002 + 1.0))) {
{
double u_96003 = (((n3_96002 / N8_96000) * 2.0) - 1.0); double v_96004 = ((((n3_96002 + 1.0) / N8_96000) * 2.0) - 1.0); Value c2_96005 = f16087(({ const Value t229199[] = {reed3_95982, Value(({ double t229202 = f16088(({ double t229201 = ({ double t229200 = n3_96002; (t229200 + (r4_95993 * 7.0)); }); (t229201 + (less(e_96001, Value(0.0), 1) ? 3.0 : 0.0)); })); (t229202 * (less(e_96001, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim6_4271, undefined, t229199, uint32_t(2)); }), sc_95974);
(void)({ const Value t229203 = L5_95975; ({ const Value t229204[] = {({ const Value t229205[] = {add(m3_95979, Value((u_96003 * num(x02_95994)))), add(M7_95980, Value((num(e_96001) * num(o0_95995)))), y02_95996}; call(a2_95977, undefined, t229205, uint32_t(3)); }), ({ const Value t229206[] = {add(m3_95979, Value((v_96004 * num(x02_95994)))), add(M7_95980, Value((num(e_96001) * num(o0_95995)))), y02_95996}; call(a2_95977, undefined, t229206, uint32_t(3)); }), ({ const Value t229207[] = {add(m3_95979, Value((v_96004 * num(x12_95997)))), add(M7_95980, Value((num(e_96001) * num(o1_95998)))), y12_95999}; call(a2_95977, undefined, t229207, uint32_t(3)); }), ({ const Value t229208[] = {add(m3_95979, Value((u_96003 * num(x12_95997)))), add(M7_95980, Value((num(e_96001) * num(o1_95998)))), y12_95999}; call(a2_95977, undefined, t229208, uint32_t(3)); }), c2_96005, Value(3.0)}; invoke(t229203, NM(1749), SITE(143245), t229204, uint32_t(6)); }); });
}
} }
{ double n3_96006 = 0.0;
for (; (n3_96006 < 3.0); (n3_96006 = (n3_96006 + 1.0))) {
{
double u_96007 = (((n3_96006 / 3.0) * 2.0) - 1.0); double v_96008 = ((((n3_96006 + 1.0) / 3.0) * 2.0) - 1.0);
(void)({ const Value t229210 = L5_95975; ({ const Value t229211[] = {({ const Value t229212[] = {add(m3_95979, Value((num(e_96001) * num(x02_95994)))), add(M7_95980, Value((u_96007 * num(o0_95995)))), y02_95996}; call(a2_95977, undefined, t229212, uint32_t(3)); }), ({ const Value t229213[] = {add(m3_95979, Value((num(e_96001) * num(x02_95994)))), add(M7_95980, Value((v_96008 * num(o0_95995)))), y02_95996}; call(a2_95977, undefined, t229213, uint32_t(3)); }), ({ const Value t229214[] = {add(m3_95979, Value((num(e_96001) * num(x12_95997)))), add(M7_95980, Value((v_96008 * num(o1_95998)))), y12_95999}; call(a2_95977, undefined, t229214, uint32_t(3)); }), ({ const Value t229215[] = {add(m3_95979, Value((num(e_96001) * num(x12_95997)))), add(M7_95980, Value((u_96007 * num(o1_95998)))), y12_95999}; call(a2_95977, undefined, t229215, uint32_t(3)); }), f16087(({ const Value t229216[] = {reed3_95982, Value(({ double t229218 = f16088((({ double t229217 = n3_96006; (t229217 + (r4_95993 * 5.0)); }) + 2.0)); (t229218 * (less(e_96001, Value(0.0), 0) ? 0.95 : 0.8)); }))}; call(G.dim6_4271, undefined, t229216, uint32_t(2)); }), sc_95974), Value(3.0)}; invoke(t229210, NM(1749), SITE(143246), t229211, uint32_t(6)); }); });
}
} }
}
}
}
} }
const Value t229219 = listOf(element(R6_95981, 0.0)); Value x_95986 = element(t229219, 0.0); Value o_95987 = element(t229219, 1.0); Value y_95988 = element(t229219, 2.0); double f3_95989 = (num(y_95988) - 0.34); Value d_95990 = listed({listed({Value((-num(x_95986))), Value((-num(o_95987)))}), listed({x_95986, Value((-num(o_95987)))}), listed({x_95986, o_95987}), listed({Value((-num(x_95986))), o_95987})});
{ double n3_96009 = 0.0;
for (; (n3_96009 < 4.0); (n3_96009 = (n3_96009 + 1.0))) {
{
Value p_96010 = element(d_95990, n3_96009); Value q2_96011 = element(d_95990, Jmod((n3_96009 + 1.0), 4.0));
(void)({ const Value t229221 = L5_95975; ({ const Value t229222[] = {({ const Value t229223[] = {add(m3_95979, element(p_96010, 0.0)), add(M7_95980, element(p_96010, 1.0)), Value(f3_95989)}; call(a2_95977, undefined, t229223, uint32_t(3)); }), ({ const Value t229224[] = {add(m3_95979, element(q2_96011, 0.0)), add(M7_95980, element(q2_96011, 1.0)), Value(f3_95989)}; call(a2_95977, undefined, t229224, uint32_t(3)); }), ({ const Value t229225[] = {add(m3_95979, element(q2_96011, 0.0)), add(M7_95980, element(q2_96011, 1.0)), y_95988}; call(a2_95977, undefined, t229225, uint32_t(3)); }), ({ const Value t229226[] = {add(m3_95979, element(p_96010, 0.0)), add(M7_95980, element(p_96010, 1.0)), y_95988}; call(a2_95977, undefined, t229226, uint32_t(3)); }), ({ const Value t229227[] = {reed3_95982, Value((truthy(double(i32(n3_96009) & i32(1.0))) ? 0.62 : 0.7))}; call(G.dim6_4271, undefined, t229227, uint32_t(2)); }), Value(3.0)}; invoke(t229221, NM(1749), SITE(143247), t229222, uint32_t(6)); }); });
}
} }
(void)({ const Value t229228[] = {T6_95973, L5_95975, m3_95979, listed({listed({x_95986, Value((num(M7_95980) - num(o_95987)))}), listed({x_95986, add(M7_95980, o_95987)}), listed({Value((-num(x_95986))), add(M7_95980, o_95987)}), listed({Value((-num(x_95986))), Value((num(M7_95980) - num(o_95987)))})}), Value(function(w16089, "", 0, {Value(f3_95989)}, 2)), listed({Value(146.0), Value(114.0), Value(82.0)}), listed({Value((-num(x_95986))), x_95986, Value((num(M7_95980) - num(o_95987))), add(M7_95980, o_95987)}), Value(10.0)}; call(G.soffit_4276, undefined, t229228, uint32_t(8)); });
(void)({ const Value t229229[] = {Value(((num(m3_95979) - num(element(element(R6_95981, 2.0), 0.0))) - 0.3)), add(add(m3_95979, element(element(R6_95981, 2.0), 0.0)), Value(0.3)), Value((num(M7_95980) - 0.5)), add(M7_95980, Value(0.5)), Value((num(element(element(R6_95981, 2.0), 2.0)) - 0.3)), add(element(element(R6_95981, 2.0), 2.0), Value(0.28)), listed({Value(128.0), Value(100.0), Value(68.0)})}; call(box11_95978, undefined, t229229, uint32_t(7)); });
for (Walk t229230(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t229230.next();) { Value s2_96012 = t229230.now();
{
(void)({ const Value t229231[] = {Value((num(add(m3_95979, s2_96012)) - 0.16)), add(add(m3_95979, s2_96012), Value(0.16)), Value((G.P13_4270 - 0.16)), Value((G.P13_4270 + 0.16)), Value(0.15), Value(f3_95989), wood5_95985}; call(box11_95978, undefined, t229231, uint32_t(7)); });
for (Walk t229232(listed({Value((-1.0)), Value(1.0)})); t229232.next();) { Value e_96013 = t229232.now();
(void)({ const Value t229233[] = {L5_95975, a2_95977, listed({add(m3_95979, s2_96012), Value(G.P13_4270), Value(2.6)}), listed({add(m3_95979, s2_96012), Value(({ double t229234 = G.P13_4270; (t229234 + (num(e_96013) * 1.7)); })), Value(f3_95989)}), Value(0.07), wood5_95985}; call(G.strut_4274, undefined, t229233, uint32_t(6)); });
}
}
}
return Value(f3_95989);
}
// p 130880
Value f16115(double x_96220, double y_96221, Value a2_96159, double s2_96172, double d_96214, double o_96173, Value g_96174) { 
return ({ const Value t229577[] = {Value((s2_96172 + d_96214)), Value((o_96173 + x_96220)), add(g_96174, Value(y_96221))}; call(a2_96159, undefined, t229577, uint32_t(3)); });
}
// stream 131039
Value w16134(const Call& c) { Globals& G = *now_; (void)c;     Value l_96326 = c[0]; 
double s2_96327 = (-12.2); double t_96328 = (-5.8); Value cream_96329 = listed({Value(238.0), Value(224.0), Value(192.0)});
(void)({ const Value t229723[] = {l_96326, Value(s2_96327), Value(27.4), Value(0.0), Value(7.0), Value(3.2), cream_96329}; call(G.onEnd_4286, undefined, t229723, uint32_t(7)); });
(void)({ const Value t229724[] = {l_96326, Value(s2_96327), Value(27.4), Value(0.0), Value(7.0), Value(0.42), listed({Value(125.0), Value(181.0), Value(174.0)}), Value(0.07)}; call(G.onEnd_4286, undefined, t229724, uint32_t(8)); });
(void)({ const Value t229725[] = {l_96326, Value(t_96328), Value(27.4), Value(3.2), Value(8.4), Value(0.9), cream_96329}; call(G.onEnd_4286, undefined, t229725, uint32_t(7)); });
for (Walk t229726(listed({listed({Value(s2_96327), Value(2.45), Value(7.0), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(s2_96327), Value(2.72), Value(7.0), listed({Value(125.0), Value(181.0), Value(174.0)})}), listed({Value(t_96328), Value(3.4), Value(8.4), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(t_96328), Value(3.68), Value(8.4), listed({Value(125.0), Value(181.0), Value(174.0)})})})); t229726.next();) { const Value t229727 = listOf(t229726.now()); Value o_96330 = element(t229727, 0.0); Value y_96331 = element(t229727, 1.0); Value w_96332 = element(t229727, 2.0); Value c2_96333 = element(t229727, 3.0);
(void)({ const Value t229728[] = {l_96326, o_96330, Value(27.4), y_96331, w_96332, Value(0.13), c2_96333, Value(0.07)}; call(G.onEnd_4286, undefined, t229728, uint32_t(8)); });
}
return undefined;
}
// chair 132855
Value w16247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96980 = c[0]; Value d_96981 = c[1]; 
(void)({ const Value t230679 = self; ({ const Value t230680[] = {Value((num(X_96980) - 0.22)), d_96981, Value(0.0), Value(0.45), Value(0.04), get(G.C2_4379, NM(1847), SITE(144095))}; invoke(t230679, NM(725), SITE(144096), t230680, uint32_t(6)); }); });
(void)({ const Value t230681 = self; ({ const Value t230682[] = {add(X_96980, Value(0.22)), d_96981, Value(0.0), Value(0.45), Value(0.04), get(G.C2_4379, NM(1847), SITE(144097))}; invoke(t230681, NM(725), SITE(144098), t230682, uint32_t(6)); }); });
(void)({ const Value t230683 = self; ({ const Value t230684[] = {Value((num(X_96980) - 0.25)), add(X_96980, Value(0.25)), Value(0.4), Value(0.47), d_96981, get(G.C2_4379, NM(1656), SITE(144099))}; invoke(t230683, NM(621), SITE(144100), t230684, uint32_t(6)); }); });
(void)({ const Value t230685 = self; ({ const Value t230686[] = {X_96980, add(d_96981, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t230685, NM(1778), SITE(144101), t230686, uint32_t(4)); }); });
return undefined;
}
// speakers 132894
Value w16253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97007 = c[0]; Value d_97008 = c[1]; Value t230738 = c[2]; if (t230738.undef()) t230738 = Value(3.0); Value n3_97009 = t230738; 
(void)({ const Value t230739 = self; ({ const Value t230740[] = {X_97007, d_97008}; invoke(t230739, NM(81), SITE(144130), t230740, uint32_t(2)); }); });
{ double i_97010 = 0.0;
for (; less(Value(i_97010), n3_97009, 0); (i_97010 = (i_97010 + 1.0))) {
{
double y_97011 = (i_97010 * 1.02);
(void)({ const Value t230742 = self; ({ const Value t230743[] = {X_97007, add(X_97007, Value(1.2)), d_97008, add(d_97008, Value(0.9)), Value(y_97011), Value((y_97011 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t230742, NM(476), SITE(144131), t230743, uint32_t(7)); }); });
(void)({ const Value t230744 = self; ({ const Value t230745[] = {add(X_97007, Value(0.6)), Value((y_97011 + 0.4)), Value(0.34), Value((num(d_97008) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t230744, NM(349), SITE(144132), t230745, uint32_t(5)); }); });
(void)({ const Value t230746 = self; ({ const Value t230747[] = {add(X_97007, Value(0.6)), Value((y_97011 + 0.82)), Value(0.11), Value((num(d_97008) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t230746, NM(349), SITE(144133), t230747, uint32_t(5)); }); });
}
} }
return undefined;
}
// bike 132930
Value w16261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97059 = c[0]; Value d_97060 = c[1]; Value c2_97061 = c[2]; Value t230790 = c[3]; if (t230790.undef()) t230790 = Value(0.0); Value turn8_97062 = t230790; 
Value i0_97063 = lengthOf(get(self, NM(116), SITE(144154)), SITE(144155));
(void)({ const Value t230791 = self; ({ const Value t230792[] = {X_97059, d_97060}; invoke(t230791, NM(81), SITE(144156), t230792, uint32_t(2)); }); });
for (Walk t230793(listed({Value(0.0), Value(1.05)})); t230793.next();) { Value q2_97064 = t230793.now();
{
{ double i_97065 = 0.0;
for (; (i_97065 < 6.0); (i_97065 = (i_97065 + 1.0))) {
{
double a2_97066 = (((i_97065 / 6.0) * M_PI) * 2.0); double b_97067 = (a2_97066 + (M_PI / 3.0)); double r4_97068 = 0.33;
(void)({ const Value t230795 = self; ({ const Value t230796[] = {add(add(X_97059, q2_97064), Value((std::cos(a2_97066) * r4_97068))), Value((0.33 + (std::sin(a2_97066) * r4_97068))), d_97060, add(add(X_97059, q2_97064), Value((std::cos(b_97067) * r4_97068))), Value((0.33 + (std::sin(b_97067) * r4_97068))), d_97060, Value(0.035), get(G.C2_4379, NM(979), SITE(144157))}; invoke(t230795, NM(146), SITE(144158), t230796, uint32_t(8)); }); });
}
} }
(void)({ const Value t230797 = self; ({ const Value t230798[] = {Value((num(add(X_97059, q2_97064)) - 0.3)), Value(0.32), d_97060, add(add(X_97059, q2_97064), Value(0.3)), Value(0.32), d_97060, Value(0.015), get(G.C2_4379, NM(1847), SITE(144159))}; invoke(t230797, NM(146), SITE(144160), t230798, uint32_t(8)); }); });
}
}
for (Walk t230799(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t230799.next();) { const Value t230800 = listOf(t230799.now()); Value a2_97069 = element(t230800, 0.0); Value b_97070 = element(t230800, 1.0); Value e_97071 = element(t230800, 2.0); Value f3_97072 = element(t230800, 3.0);
(void)({ const Value t230801 = self; ({ const Value t230802[] = {add(X_97059, a2_97069), b_97070, d_97060, add(X_97059, e_97071), f3_97072, d_97060, Value(0.035), c2_97061}; invoke(t230801, NM(146), SITE(144161), t230802, uint32_t(8)); }); });
}
(void)({ const Value t230803 = self; ({ const Value t230804[] = {add(X_97059, Value(0.18)), add(X_97059, Value(0.44)), Value(0.84), Value(0.9), d_97060, get(G.C2_4379, NM(65), SITE(144162))}; invoke(t230803, NM(621), SITE(144163), t230804, uint32_t(6)); }); });
(void)({ const Value t230805 = self; ({ const Value t230806[] = {add(X_97059, Value(0.8)), add(X_97059, Value(0.98)), Value(0.94), Value(0.98), d_97060, get(G.C2_4379, NM(1847), SITE(144164))}; invoke(t230805, NM(621), SITE(144165), t230806, uint32_t(6)); }); });
if (truthy(turn8_97062)) {
(void)({ const Value t230807 = self; ({ const Value t230808[] = {i0_97063, X_97059, d_97060, turn8_97062}; invoke(t230807, NM(639), SITE(144166), t230808, uint32_t(4)); }); });
}
return undefined;
}
// q2 133294
Value f16289(double t_97325, Value X_97315, double lean6_97318, Value h4_97317) { 
return add(X_97315, Value(((((lean6_97318 * num(h4_97317)) * 0.3) * t_97325) * t_97325)));
}
// function 135982
Value w16493(const Call& c) { (void)c;     Value p_98364 = c[0]; Value q3_98365 = c[1]; 
return Value(({ Value t233934 = get(p_98364, NM(60), SITE(145923)); (num(t233934) - num(get(q3_98365, NM(60), SITE(145924)))); }));
}
// top3 136176
Value f16541(Value o_98601, Value P15_98592) { Globals& G = *now_; 
{ double i_98602 = 1.0;
for (; ({ double t234397 = (i_98602 + 2.0); less(Value(t234397), lengthOf(P15_98592, SITE(146104)), 0); }); (i_98602 = (i_98602 + 1.0))) {
if (((less(o_98601, Value((num(element(element(P15_98592, i_98602), 0.0)) - 0.000001)), 3) && less(o_98601, add(element(element(P15_98592, (i_98602 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t234398 = element(element(P15_98592, (i_98602 + 1.0)), 0.0); less(t234398, element(element(P15_98592, i_98602), 0.0), 1); }))) {
return ({ const Value t234399[] = {element(element(P15_98592, i_98602), 1.0), element(element(P15_98592, (i_98602 + 1.0)), 1.0), Value(({ double t234401 = (num(o_98601) - num(element(element(P15_98592, i_98602), 0.0))); (t234401 / ({ Value t234400 = element(element(P15_98592, (i_98602 + 1.0)), 0.0); (num(t234400) - num(element(element(P15_98592, i_98602), 0.0))); })); }))}; call(G.mix3_265, undefined, t234399, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 136213
Value w16546(const Call& c) { (void)c;   const Value pt_98526 = c.fn->held_()[0]; const Value q2_98654 = c.fn->held_()[1]; const Value o_98643 = c.fn->held_()[2]; const double R6_98644 = num(c.fn->held_()[3]);  Value e_98655 = c[0]; Value u_98656 = c[1]; 
return ({ const Value t234412[] = {q2_98654, add(({ const Value t234413[] = {q2_98654}; call(o_98643, undefined, t234413, uint32_t(1)); }), e_98655), add(Value(R6_98644), u_98656)}; call(pt_98526, undefined, t234412, uint32_t(3)); });
}
// function 136530
Value w16641(const Call& c) { (void)c;   const Value o_99111 = c.fn->held_()[0]; const Value e_99119 = c.fn->held_()[1];  Value f3_99120 = c[0]; 
return add(({ const Value t235016[] = {f3_99120}; call(o_99111, undefined, t235016, uint32_t(1)); }), e_99119);
}
// repaint 136813
Value w16697(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235397 = self; ({ const Value t235398[] = {({ const Value t235399 = get(self, NM(1756), SITE(146851)); invoke(t235399, NM(79), SITE(146852), nullptr, uint32_t(0)); })}; invoke(t235397, NM(716), SITE(146853), t235398, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1756), SITE(146854)), SITE(146855)))) {
(void)({ const Value t235400 = get(get(self, NM(1416), SITE(146856)), NM(522), SITE(146857)); ({ const Value t235401[] = {get(self, NM(174), SITE(146858))}; invoke(t235400, NM(3385), SITE(146859), t235401, uint32_t(1)); }); });
}
return undefined;
}
// X 136850
double f16699(Value x_99413, double w_99393, double q2_99391) { 
return ((num(x_99413) - (w_99393 / 2.0)) / q2_99391);
}
// function 137587
Value w16761(const Call& c) { Globals& G = *now_; (void)c;   const Value o_99718 = c.fn->held_()[0]; const Value k_99721 = c.fn->held_()[1];  Value v_99722 = c[0]; Value i_99723 = c[1]; 
return ({ const Value t235897[] = {element(o_99718, i_99723), v_99722, k_99721}; call(G.mix3_265, undefined, t235897, uint32_t(3)); });
}
// doors 138474
Value w16795(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors3_8110;
}
// constructor 138620
Value w16810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236011 = self; invoke(t236011, NM(1127), SITE(147373), nullptr, uint32_t(0)); });
return self;
}
// function 140527
Value w16876(const Call& c) { (void)c;   const Value X_100062 = c.fn->held_()[0];  Value K2_100063 = c[0]; 
return f3813(K2_100063, X_100062, 880.0);
}
// dry 140884
Value w16905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100136 = c[0]; 
return (truthy(get(self, NM(606), SITE(148052))) ? q2_100136 : ({ const Value t236936[] = {q2_100136, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t236937[] = {get(self, NM(4), SITE(148050)), get(self, NM(614), SITE(148051))}; call(G.dryOf_4166, undefined, t236937, uint32_t(2)); })) * 0.3))}; call(G.mixc12_4698, undefined, t236936, uint32_t(3)); }));
}
// function 141776
Value w17044(const Call& c) { (void)c;   const Value X2_100936 = c.fn->held_()[0]; const Value r4_100937 = c.fn->held_()[1];  Value q2_100941 = c[0]; 
return Value(({ double t238600 = std::fabs((num(X2_100936) - num(get(q2_100941, NM(103), SITE(149442))))); less(Value(t238600), add(Value(120.0), r4_100937), 0); }));
}
// q42 142012
Value f17089(Value A3_101150, Value B14_101151, Value C7_101152, Value D11_101153, Value c3_101154, Value d_101142, Value L5_101091) { 
return (less(d_101142, Value(0.0), 1) ? ({ const Value t239085 = L5_101091; ({ const Value t239086[] = {A3_101150, B14_101151, C7_101152, D11_101153, c3_101154, Value(3.0)}; invoke(t239085, NM(1749), SITE(149823), t239086, uint32_t(6)); }); }) : ({ const Value t239087 = L5_101091; ({ const Value t239088[] = {B14_101151, A3_101150, D11_101153, C7_101152, c3_101154, Value(3.0)}; invoke(t239087, NM(1749), SITE(149824), t239088, uint32_t(6)); }); }));
}
// function 142060
Value w17095(const Call& c) { (void)c;   const Value X_101187 = c.fn->held_()[0];  Value q2_101191 = c[0]; 
return Value((less(X_101187, Value((num(get(q2_101191, NM(60), SITE(149833))) - 5.0)), 1) && less(X_101187, add(get(q2_101191, NM(129), SITE(149834)), Value(5.0)), 0)));
}
// function 143759
Value w17315(const Call& c) { (void)c;   const Value r4_102537 = c.fn->held_()[0]; Box* l_102536 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_102539 = c.fn->held_()[2];  Value __102541 = c[0]; Value i_102542 = c[1]; 
double a2_102543 = Jmax(0.0, (num(i_102542) - num(r4_102537))); double b_102544 = ({ Value t242087 = lengthOf(l_102536->v, SITE(152934)); Jmin(num(t242087), num(add(add(i_102542, r4_102537), Value(1.0)))); });
return Value((({ Value t242088 = element(s2_102539, b_102544); (num(t242088) - num(element(s2_102539, a2_102543))); }) / (b_102544 - a2_102543)));
}
// function 144996
Value w17324(const Call& c) { (void)c;   const double g_102559 = num(c.fn->held_()[0]);  Value t_102560 = c[0]; 
return Value((num(t_102560) / g_102559));
}
// function 145980
Value w17475(const Call& c) { (void)c;     Value a2_103082 = c[0]; Value b_103083 = c[1]; 
return Value(({ Value t243357 = get(b_103083, NM(57), SITE(154053)); (num(t243357) - num(get(a2_103082, NM(57), SITE(154054)))); }));
}
// sh3 146069
Value w17482(const Call& c) { (void)c;     Value c2_103140 = c[0]; Value k_103141 = c[1]; 
return ({ const Value t243461 = c2_103140; ({ const Value t243462[] = {Value(function(w17483, "", 1, {k_103141}, 2))}; invoke(t243461, NM(16), SITE(154155), t243462, uint32_t(1)); }); });
}
// stamp 146188
Value w17500(const Call& c) { (void)c;   Box* L5_103256 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_103260 = c[0]; 
(void)(L5_103256->v = get(K2_103260, NM(207), SITE(154270)));
return K2_103260;
}
// ours 146728
Value w17548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103619 = c[0]; Value st6_103620 = c[1]; Value s2_103621 = c[2]; Value ux_103622 = c[3]; Value uz_103623 = c[4]; 
Value v_103624 = ({ const Value t244504[] = {({ const Value t244505 = get(st6_103620, NM(296), SITE(154955)); truthy(t244505) ? t244505 : Value(0.0); })}; call(G.abs11_4824, undefined, t244504, uint32_t(1)); });
if ((less(v_103624, Value(0.3), 0) || !truthy(get(self, NM(81), SITE(154956))))) {
return Value(0.0);
}
Value X_103625 = ({ Value t244506 = get(get(self, NM(81), SITE(154957)), NM(103), SITE(154958)); add(t244506, get(q2_103619, NM(7), SITE(154959))); }); Value len3_103626 = ({ const Value t244507 = get(st6_103620, NM(85), SITE(154960)); truthy(t244507) ? t244507 : Value(4.5); }); Value on14_103627 = Value(function(w17549, "on14", 2, {s2_103621, st6_103620, len3_103626, v_103624, self}, 2));
return Value((truthy(({ const Value t244511[] = {X_103625, get(q2_103619, NM(171), SITE(154962))}; call(on14_103627, undefined, t244511, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t244510 = ux_103622; truthy(t244510) ? t244510 : uz_103623; })) ? (truthy(({ const Value t244508[] = {add(X_103625, Value((num(ux_103622) * 0.5))), ({ Value t244509 = get(q2_103619, NM(171), SITE(154961)); add(t244509, Value((num(uz_103623) * 0.5))); })}; call(on14_103627, undefined, t244508, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// lift 147258
Value w17567(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t244946 = get(self, NM(220), SITE(155366)); ({ const double t244945 = ({ const double t244944 = (-1.0); put(get(self, NM(220), SITE(155365)), Value(1.0), Value(t244944)); t244944; }); put(t244946, Value(0.0), Value(t244945)); t244945; }); });
(void)({ Value t244949 = get(self, NM(550), SITE(155368)); ({ const double t244948 = ({ const double t244947 = 0.0; put(get(self, NM(550), SITE(155367)), Value(1.0), Value(t244947)); t244947; }); put(t244949, Value(0.0), Value(t244948)); t244948; }); });
return undefined;
}
// function 147798
Value w17600(const Call& c) { (void)c;     Value q2_103954 = c[0]; 
return Value((equal(element(q2_103954, 0.0), TX(2052)) && !truthy(get(element(q2_103954, 3.0), NM(296), SITE(155943)))));
}
// after 148515
Value w17644(const Call& c) { Globals& G = *now_; (void)c;     Value L5_104261 = c[0]; 
Value T6_104262 = get(L5_104261, NM(1434), SITE(156425));
{ double i_104263 = 0.0;
for (; ({ double t246179 = i_104263; less(Value(t246179), lengthOf(T6_104262, SITE(156426)), 0); }); (void)(i_104263 = (i_104263 + 4.0))) {
{
(void)({ double t246181 = i_104263; ({ const Value t246180 = element(G.DARK15_4939, 0.0); put(T6_104262, Value(t246181), t246180); t246180; }); });
(void)({ double t246183 = (i_104263 + 1.0); ({ const Value t246182 = element(G.DARK15_4939, 1.0); put(T6_104262, Value(t246183), t246182); t246182; }); });
(void)({ double t246185 = (i_104263 + 2.0); ({ const Value t246184 = element(G.DARK15_4939, 2.0); put(T6_104262, Value(t246185), t246184); t246184; }); });
}
} }
(void)({ const Value t246186 = G.FAR12_4940; set(L5_104261, NM(579), t246186, SITE(156427)); t246186; });
(void)({ const Value t246187 = G.DARK15_4939; set(L5_104261, NM(13), t246187, SITE(156428)); t246187; });
(void)({ const Value t246188 = G.DARK15_4939; set(L5_104261, NM(159), t246188, SITE(156429)); t246188; });
(void)({ const Value t246189 = G.FAR12_4940; set(L5_104261, NM(524), t246189, SITE(156430)); t246189; });
(void)({ const Value t246190 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L5_104261, NM(104), t246190, SITE(156431)); t246190; });
(void)({ const Value t246191 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L5_104261, NM(49), t246191, SITE(156432)); t246191; });
(void)({ const Value t246192 = G.FAR12_4940; set(L5_104261, NM(57), t246192, SITE(156433)); t246192; });
(void)({ const Value t246193 = Value(function(w17645, "", 0, {}, 2)); set(L5_104261, NM(626), t246193, SITE(156434)); t246193; });
(void)({ const Value t246194 = Value(function(w17646, "", 0, {}, 2)); set(L5_104261, NM(1438), t246194, SITE(156435)); t246194; });
(void)({ const Value t246195 = Value(function(w17647, "", 0, {}, 2)); set(L5_104261, NM(602), t246195, SITE(156436)); t246195; });
(void)({ const Value t246196 = Value(function(w17648, "", 0, {}, 2)); set(L5_104261, NM(533), t246196, SITE(156437)); t246196; });
(void)({ const Value t246197 = Value(function(w17649, "", 1, {}, 2)); set(L5_104261, NM(193), t246197, SITE(156438)); t246197; });
(void)({ const Value t246198 = Value(function(w17650, "", 1, {}, 2)); set(L5_104261, NM(66), t246198, SITE(156439)); t246198; });
(void)({ const Value t246199 = Value(function(w17651, "", 1, {}, 2)); set(L5_104261, NM(239), t246199, SITE(156440)); t246199; });
(void)({ const Value t246200 = get(L5_104261, NM(193), SITE(156441)); set(L5_104261, NM(651), t246200, SITE(156442)); t246200; });
(void)({ const double t246201 = 0.3; set(L5_104261, NM(576), Value(t246201), SITE(156443)); t246201; });
(void)({ const double t246202 = 0.7; set(L5_104261, NM(607), Value(t246202), SITE(156444)); t246202; });
(void)({ const double t246203 = 0.62; set(L5_104261, NM(65), Value(t246203), SITE(156445)); t246203; });
(void)({ const double t246204 = (-4.0); set(L5_104261, NM(630), Value(t246204), SITE(156446)); t246204; });
(void)({ const double t246205 = (-4.0); set(L5_104261, NM(605), Value(t246205), SITE(156447)); t246205; });
(void)({ const double t246219 = ({ const double t246218 = ({ const double t246217 = ({ const double t246216 = ({ const double t246215 = ({ const double t246214 = ({ const double t246213 = ({ const double t246212 = ({ const double t246211 = ({ const double t246210 = ({ const double t246209 = ({ const double t246208 = ({ const double t246207 = ({ const double t246206 = 0.0; set(L5_104261, NM(561), Value(t246206), SITE(156448)); t246206; }); set(L5_104261, NM(1432), Value(t246207), SITE(156449)); t246207; }); set(L5_104261, NM(1440), Value(t246208), SITE(156450)); t246208; }); set(L5_104261, NM(859), Value(t246209), SITE(156451)); t246209; }); set(L5_104261, NM(359), Value(t246210), SITE(156452)); t246210; }); set(L5_104261, NM(227), Value(t246211), SITE(156453)); t246211; }); set(L5_104261, NM(1246), Value(t246212), SITE(156454)); t246212; }); set(L5_104261, NM(68), Value(t246213), SITE(156455)); t246213; }); set(L5_104261, NM(1431), Value(t246214), SITE(156456)); t246214; }); set(L5_104261, NM(606), Value(t246215), SITE(156457)); t246215; }); set(L5_104261, NM(863), Value(t246216), SITE(156458)); t246216; }); set(L5_104261, NM(1439), Value(t246217), SITE(156459)); t246217; }); set(L5_104261, NM(585), Value(t246218), SITE(156460)); t246218; }); set(L5_104261, NM(575), Value(t246219), SITE(156461)); t246219; });
(void)({ const Value t246220 = listed({Value(0.0), Value(0.0)}); set(L5_104261, NM(1318), t246220, SITE(156462)); t246220; });
(void)({ const Value t246221 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L5_104261, NM(349), t246221, SITE(156463)); t246221; });
(void)({ const double t246222 = 0.55; set(L5_104261, NM(563), Value(t246222), SITE(156464)); t246222; });
(void)({ const Value t246223 = made(SHAPE(417), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L5_104261, NM(234), t246223, SITE(156465)); t246223; });
(void)({ G.mixc3_2555; undefined; });
return undefined;
}
// getUp 152211
Value w17968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_106098 = c[0]; 
return listed({({ const Value t251043[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_5028), Value(34.0)}), listed({Value(0.44), Value(G.AN_5028), Value(6.0)}), TX(14026), TX(14026), Value(180.0)}; call(G.key3_5054, undefined, t251043, uint32_t(10)); }), ({ const Value t251044[] = {Value((0.45 / num(w_106098))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_5028), Value(0.0)}), listed({Value(0.3), Value(G.AN_5028), Value(0.0)}), TX(14022), TX(14026), Value(180.0)}; call(G.key3_5054, undefined, t251044, uint32_t(10)); }), ({ const Value t251045[] = {Value((1.0 / num(w_106098))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_5028), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(14022), TX(14022), Value(180.0)}; call(G.key3_5054, undefined, t251045, uint32_t(10)); }), ({ const Value t251046[] = {Value((1.6 / num(w_106098))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_5028), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(14022), TX(14023), Value(180.0)}; call(G.key3_5054, undefined, t251046, uint32_t(10)); }), ({ const Value t251047[] = {Value((2.1 / num(w_106098))), Value((-0.4)), Value(G.STAND2_5032), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_5028), Value(0.0)}), listed({Value(0.0), Value(G.AN_5028), Value(0.0)}), TX(2299), TX(2299), Value(180.0)}; call(G.key3_5054, undefined, t251047, uint32_t(10)); })});
}
// call_ 152300
Value f17979(double n3_106176) { Globals& G = *now_; 
return listed({({ const Value t251398[] = {TX(498)}; call(G.has6_5070, undefined, t251398, uint32_t(1)); }), ({ const Value t251399[] = {TX(498), Value(n3_106176)}; call(G.act_5067, undefined, t251399, uint32_t(2)); }), ({ const Value t251400[] = {TX(2)}; call(G.has6_5070, undefined, t251400, uint32_t(1)); })});
}
// clamp20 153713
Value w18056(const Call& c) { (void)c;     Value x_106853 = c[0]; Value t253520 = c[1]; if (t253520.undef()) t253520 = Value(0.0); Value a2_106854 = t253520; Value t253521 = c[2]; if (t253521.undef()) t253521 = Value(1.0); Value b_106855 = t253521; 
return (less(x_106853, a2_106854, 0) ? a2_106854 : (less(x_106853, b_106855, 1) ? b_106855 : x_106853));
}
// rest 154468
Value w18109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107314 = c[0]; 
(void)({ const Value t254564 = self; invoke(t254564, NM(993), SITE(163636), nullptr, uint32_t(0)); });
(void)({ const double t254565 = 0.0; set(self, NM(152), Value(t254565), SITE(163637)); t254565; });
(void)({ const bool t254566 = false; set(self, NM(2245), Value(t254566), SITE(163638)); t254566; });
(void)({ const Value t254568 = add(({ const Value t254567 = get(self, NM(2024), SITE(163639)); truthy(t254567) ? t254567 : Value(0.0); }), dt_107314); set(self, NM(2024), t254568, SITE(163640)); t254568; });
return Value((({ Value t254569 = get(self, NM(2024), SITE(163641)); less(t254569, Value(G.KEEP7_5100), 0); }) && !truthy(get(self, NM(2359), SITE(163642)))));
}
// function 155561
Value w18202(const Call& c) { (void)c;     Value c2_107825 = c[0]; 
return Value(equal(get(get(c2_107825, NM(1266), SITE(165511)), NM(3859), SITE(165512)), Value(4.0)));
}
// function 155603
Value w18220(const Call& c) { Globals& G = *now_; (void)c;   const Value id_107846 = c.fn->held_()[0];  Value k_107847 = c[0]; 
return ({ const Value t256416[] = {id_107846, k_107847}; call(G.mine3_5140, undefined, t256416, uint32_t(2)); });
}
// function 156065
Value w18290(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257024 = self; ({ const Value t257025[] = {get(self, NM(495), SITE(166180)), get(self, NM(174), SITE(166181))}; invoke(t257024, NM(2050), SITE(166182), t257025, uint32_t(2)); }); });
}
// rpm 157422
Value w18396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t258169 = get(get(self, NM(302), SITE(167215)), NM(0), SITE(167216)); Jmax(num(t258169), num(get(self, NM(1153), SITE(167217)))); }));
}
// soon 157564
Value w18403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108472 = c[0]; Value b_108473 = c[1]; Value gap3_108474 = c[2]; 
Value X_108475 = get(self, NM(1556), SITE(167449));
if (truthy(get(b_108473, NM(143), SITE(167450)))) {
return Value(Jmax(0.0, (num(get(b_108473, NM(296), SITE(167451))) - 4.0)));
}
double u_108476 = ({ Value t258398 = get(b_108473, NM(296), SITE(167452)); Jmin(num(t258398), num(({ const Value t258394 = X_108475; ({ const Value t258395[] = {get(b_108473, NM(142), SITE(167453)), Value(({ double t258397 = ({ Value t258396 = get(b_108473, NM(103), SITE(167454)); (num(t258396) - num(get(X_108475, NM(486), SITE(167455)))); }); (t258397 + (num(get(b_108473, NM(296), SITE(167456))) * 0.7)); }))}; invoke(t258394, NM(267), SITE(167457), t258395, uint32_t(2)); }); }))); });
if (less(gap3_108474, Value(70.0), 1)) {
return Value(u_108476);
}
{ double i_108477 = 0.0;
for (; ({ double t258400 = i_108477; less(Value(t258400), get(H7_108472, NM(126), SITE(167458)), 0); }); (i_108477 = (i_108477 + 1.0))) {
{
Value o_108478 = ({ Value t258401 = get(H7_108472, NM(292), SITE(167459)); element(t258401, i_108477); });
if ((equal(o_108478, self) || equal(o_108478, b_108473))) {
continue;
}
double g_108479 = ({ double t258404 = ({ Value t258402 = get(o_108478, NM(103), SITE(167460)); (num(t258402) - num(get(b_108473, NM(103), SITE(167461)))); }); (t258404 - (num(({ Value t258403 = get(o_108478, NM(85), SITE(167462)); add(t258403, get(b_108473, NM(85), SITE(167463))); })) / 2.0)); });
if (((((g_108479 < (-1.0)) || (g_108479 > 150.0)) || ({ Value t258405 = get(o_108478, NM(296), SITE(167464)); less(t258405, Value(u_108476), 3); })) || ({ double t258408 = std::fabs(({ Value t258406 = get(o_108478, NM(8), SITE(167465)); (num(t258406) - num(get(b_108473, NM(8), SITE(167466)))); })); (t258408 > ((num(({ Value t258407 = get(o_108478, NM(4), SITE(167467)); add(t258407, get(b_108473, NM(4), SITE(167468))); })) / 2.0) + 0.1)); }))) {
continue;
}
(void)(u_108476 = ({ double t258410 = u_108476; Jmin(t258410, num(({ Value t258409 = get(o_108478, NM(296), SITE(167469)); add(t258409, Value(std::sqrt(((2.0 * 6.5) * Jmax(0.0, ((g_108479 - 3.0) - (0.15 * num(get(b_108473, NM(296), SITE(167470)))))))))); }))); }));
}
} }
return Value(u_108476);
}
// reach 157662
Value w18408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108552 = c[0]; Value l_108553 = c[1]; Value y_108554 = c[2]; Value x_108555 = c[3]; Value t0_108556 = c[4]; Value d0_108557 = c[5]; Value u_108558 = c[6]; Value T6_108559 = c[7]; Value N8_108560 = c[8]; Value deeper_108561 = c[9]; 
Value tb_108562 = Value(1000000000.0); Value slow5_108563 = Value(0.0); Value free4_108564 = add(d0_108557, Value((num(u_108558) * (num(T6_108559) - num(t0_108556)))));
{ double i_108566 = 0.0;
for (; ({ double t258529 = i_108566; less(Value(t258529), get(H7_108552, NM(126), SITE(167589)), 0); }); (i_108566 = (i_108566 + 1.0))) {
{
Value b_108567 = ({ Value t258530 = get(H7_108552, NM(292), SITE(167590)); element(t258530, i_108566); });
if (equal(b_108567, self)) {
continue;
}
double ds_108568 = ({ Value t258531 = get(b_108567, NM(103), SITE(167591)); (num(t258531) - num(get(self, NM(103), SITE(167592)))); }); double L5_108569 = ((num(({ Value t258532 = get(b_108567, NM(85), SITE(167593)); add(t258532, get(self, NM(85), SITE(167594))); })) / 2.0) + 1.0);
if (((ds_108568 > 700.0) || (ds_108568 < (-40.0)))) {
continue;
}
Value by3_108570 = (truthy(({ const Value t258535 = get(b_108567, NM(3909), SITE(167598)); !truthy(t258535) ? t258535 : Value(!truthy(({ const Value t258534 = get(b_108567, NM(1062), SITE(167599)); truthy(t258534) ? t258534 : get(b_108567, NM(1606), SITE(167600)); }))); })) ? get(b_108567, NM(792), SITE(167595)) : ({ const Value t258533 = get(b_108567, NM(428), SITE(167596)); !t258533.none() ? t258533 : get(b_108567, NM(8), SITE(167597)); }));
if (({ double t258537 = std::fabs((num(by3_108570) - num(y_108554))); (t258537 > ((num(({ Value t258536 = get(b_108567, NM(4), SITE(167601)); add(t258536, get(self, NM(4), SITE(167602))); })) / 2.0) + 0.2)); })) {
continue;
}
Value w_108571 = ({ const Value t258538[] = {b_108567, u_108558}; call(G.paceOf_5269, undefined, t258538, uint32_t(2)); }); double g_108572 = (((ds_108568 - L5_108569) + (num(w_108571) * num(t0_108556))) - num(d0_108557));
if (((g_108572 < (((-2.0) * L5_108569) + 2.0)) || (((g_108572 < 0.0) && !truthy(t0_108556)) && (ds_108568 < (L5_108569 * 0.5))))) {
continue;
}
if (less(w_108571, u_108558, 3)) {
{
if ((!truthy(get(b_108567, NM(3909), SITE(167603))) || (g_108572 > 0.0))) {
continue;
}
}
}
Value tc_108573 = add(t0_108556, Value((Jmax(0.0, g_108572) / Jmax(0.1, (num(u_108558) - num(w_108571))))));
if (less(tc_108573, tb_108562, 0)) {
{
(void)(tb_108562 = tc_108573);
(void)(slow5_108563 = w_108571);
}
}
}
} }
if (equal(deeper_108561, Value(2.0))) {
(void)({ const Value t258539 = tb_108562; set(self, NM(1142), t258539, SITE(167604)); t258539; });
}
if (less(tb_108562, T6_108559, 3)) {
return free4_108564;
}
if (((equal(deeper_108561, Value(2.0)) && equal(l_108553, get(self, NM(776), SITE(167605)))) && ({ Value t258540 = tb_108562; less(t258540, Value(G.SOON4_5273), 0); }))) {
(void)(deeper_108561 = Value(0.0));
}
Value best2_108565 = ({ Value t258542 = add(d0_108557, Value((num(u_108558) * (num(tb_108562) - num(t0_108556))))); add(t258542, Value(({ Value t258541 = slow5_108563; (num(t258541) * (num(T6_108559) - num(tb_108562))); }))); });
if (less(deeper_108561, Value(0.0), 1)) {
{ double m3_108574 = Jmax(0.0, (num(l_108553) - 1.0));
for (; ({ double t258545 = m3_108574; (t258545 <= ({ double t258544 = (num(N8_108560) - 1.0); Jmin(t258544, num(add(l_108553, Value(1.0)))); })); }); (m3_108574 = (m3_108574 + 1.0))) {
{
if (equal(Value(m3_108574), l_108553)) {
continue;
}
double t_108575 = Jmax(num(t0_108556), (num(tb_108562) - 1.3)); Value d_108576 = add(d0_108557, Value((num(u_108558) * (t_108575 - num(t0_108556))))); Value ym_108577 = ({ const Value t258546 = get(self, NM(1556), SITE(167606)); ({ const Value t258547[] = {Value(m3_108574), add(x_108555, d_108576)}; invoke(t258546, NM(8), SITE(167607), t258547, uint32_t(2)); }); });
if (!truthy(({ const Value t258548 = self; ({ const Value t258549[] = {H7_108552, ym_108577, Value(t_108575), d_108576, u_108558}; invoke(t258548, NM(359), SITE(167608), t258549, uint32_t(5)); }); }))) {
continue;
}
double q2_108578 = (num(({ const Value t258550 = self; ({ const Value t258551[] = {H7_108552, Value(m3_108574), ym_108577, x_108555, Value(t_108575), d_108576, u_108558, T6_108559, N8_108560, Value((num(deeper_108561) - 1.0))}; invoke(t258550, NM(214), SITE(167609), t258551, uint32_t(10)); }); })) - 2.0);
if (less(Value(q2_108578), best2_108565, 1)) {
(void)(best2_108565 = Value(q2_108578));
}
}
} }
}
return best2_108565;
}
// want 157882
Value w18430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value yes_108670 = c[0]; 
Value n3_108671 = get(get(self, NM(549), SITE(167791)), NM(1392), SITE(167792));
if ((!truthy(n3_108671) || equal(get(self, NM(1891), SITE(167793)), yes_108670))) {
return undefined;
}
if (truthy(yes_108670)) {
{
Value no_108672 = ({ const Value t258747 = self; ({ const Value t258748[] = {n3_108671}; invoke(t258747, NM(1156), SITE(167794), t258748, uint32_t(1)); }); });
if (truthy(no_108672)) {
return ({ const Value t258749 = get(self, NM(60), SITE(167795)); ({ const Value t258750[] = {no_108672, TX(5299), Value(4000.0)}; invoke(t258749, NM(1173), SITE(167796), t258750, uint32_t(3)); }); });
}
}
}
(void)({ const Value t258751 = yes_108670; set(self, NM(1891), t258751, SITE(167797)); t258751; });
(void)({ const Value t258752 = n3_108671; ({ const Value t258753[] = {listed({get(G.SAY4_5201, NM(3935), SITE(167798)), Value(0.0), Value((truthy(yes_108670) ? 1.0 : 0.0))})}; invoke(t258752, NM(2342), SITE(167799), t258753, uint32_t(1)); }); });
(void)({ const Value t258754 = get(self, NM(60), SITE(167800)); invoke(t258754, NM(3936), SITE(167801), nullptr, uint32_t(0)); });
(void)({ const Value t258755 = self; invoke(t258755, NM(1820), SITE(167802), nullptr, uint32_t(0)); });
if (truthy(get(n3_108671, NM(3933), SITE(167803)))) {
(void)({ const Value t258756 = self; ({ const Value t258757[] = {n3_108671}; invoke(t258756, NM(99), SITE(167804), t258757, uint32_t(1)); }); });
}
return undefined;
}
// smile 158514
Value w18498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259498 = G.SMILE_5305; ({ const Value t259499[] = {({ const Value t259500[] = {get(self, NM(1137), SITE(168742))}; call(G.bodyOf_127, undefined, t259500, uint32_t(1)); })}; invoke(t259498, NM(84), SITE(168743), t259499, uint32_t(1)); }); });
}
// pulledUp 158889
Value w18523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_108938 = c[0]; 
Value n3_108939 = get(self, NM(219), SITE(169146));
if (truthy(get(n3_108939, NM(1070), SITE(169147)))) {
return undefined;
}
if ((less(left_108938, Value(8.0), 0) && !truthy(get(n3_108939, NM(4013), SITE(169148))))) {
{
(void)({ const bool t259950 = true; set(n3_108939, NM(4013), Value(t259950), SITE(169149)); t259950; });
if (less(left_108938, Value(3.0), 0)) {
(void)({ const Value t259951 = self; ({ const Value t259952[] = {Value(2.0), TX(14417), made(SHAPE(2561), {Value(0.7)})}; invoke(t259951, NM(3033), SITE(169150), t259952, uint32_t(3)); }); });
} else {
(void)({ const Value t259953 = self; ({ const Value t259954[] = {Value(0.8), Value(2.0), listed({TX(14417), TX(1179), TX(14405)}), made(SHAPE(2561), {Value(0.5)})}; invoke(t259953, NM(3995), SITE(169151), t259954, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t259956 = ({ const Value t259955 = get(n3_108939, NM(1160), SITE(169152)); truthy(t259955) ? t259955 : get(n3_108939, NM(2146), SITE(169153)); }); !truthy(t259956) ? t259956 : Value(!truthy(get(n3_108939, NM(1318), SITE(169154)))); }))) {
return ({ const Value t259957 = self; invoke(t259957, NM(4005), SITE(169155), nullptr, uint32_t(0)); });
}
(void)({ const Value t259958 = self; ({ const Value t259959[] = {Value(0.25), Value(1.0), listed({TX(1428), TX(1672)}), made(SHAPE(2566), {Value(0.15), Value(0.6)})}; invoke(t259958, NM(3995), SITE(169156), t259959, uint32_t(4)); }); });
return undefined;
}
// function 159886
Value w18934(const Call& c) { (void)c;     Value e_109545 = c[0]; 
return Value(({ double t263186 = ({ Value t263183 = ({ const Value t263179 = e_109545; ({ const Value t263180[] = {TX(2238), TX(492), TX(14442)}; invoke(t263179, NM(81), SITE(171228), t263180, uint32_t(3)); }); }); (num(t263183) * num(({ const Value t263181 = e_109545; ({ const Value t263182[] = {Value((-3.0)), Value(2.0)}; invoke(t263181, NM(651), SITE(171229), t263182, uint32_t(2)); }); }))); }); (t263186 * num(add(Value(0.3), ({ const Value t263184 = e_109545; ({ const Value t263185[] = {Value(35.0), Value(230.0)}; invoke(t263184, NM(678), SITE(171230), t263185, uint32_t(2)); }); })))); }));
}
// function 161086
Value w19106(const Call& c) { (void)c;   const Value s2_110112 = c.fn->held_()[0]; const Value f3_110113 = c.fn->held_()[1]; const Value g_110114 = c.fn->held_()[2];   
for (Walk t265464(listed({s2_110112, f3_110113, g_110114})); t265464.next();) { Value q2_110117 = t265464.now();
{ try {
(void)({ const Value t265466 = q2_110117; invoke(t265466, NM(3881), SITE(173281), nullptr, uint32_t(0)); });
}
 catch (Thrown& t265465) { (void)t265465; 
} }
}
return undefined;
}
// gain2 161584
Value f19155(Value c2_110315) { 
Value g2_110349 = ({ const Value t266229 = c2_110315; invoke(t266229, NM(4041), SITE(174022), nullptr, uint32_t(0)); });
(void)({ const double t266230 = 0.0; set(get(g2_110349, NM(870), SITE(174023)), NM(114), Value(t266230), SITE(174024)); t266230; });
return g2_110349;
}
// constructor 161917
Value w19186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_110468 = c[0]; Value t266604 = c[1]; if (t266604.undef()) t266604 = get(global(NM(14), SITE(174407)), NM(1384), SITE(174408)); Value rnd5_110469 = t266604; 
(void)({ const Value t266605 = host5_110468; set(self, NM(140), t266605, SITE(174409)); t266605; });
(void)({ const Value t266606 = rnd5_110469; set(self, NM(1383), t266606, SITE(174410)); t266606; });
(void)({ const Value t266607 = made(SHAPE(2647), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(76), t266607, SITE(174411)); t266607; });
(void)({ const Value t266608 = Value(array()); set(self, NM(1186), t266608, SITE(174412)); t266608; });
(void)({ const Value t266609 = Value(object()); set(self, NM(296), t266609, SITE(174413)); t266609; });
(void)({ const Value t266610 = self; invoke(t266610, NM(4150), SITE(174414), nullptr, uint32_t(0)); });
(void)({ const double t266611 = 0.0; set(self, NM(1142), Value(t266611), SITE(174415)); t266611; });
(void)({ const Value t266613 = ({ const Value t266612 = global(NM(218), SITE(174416)); invoke(t266612, NM(219), SITE(174417), nullptr, uint32_t(0)); }); set(self, NM(2334), t266613, SITE(174418)); t266613; });
(void)({ const Value t266614 = Value(array()); set(self, NM(2088), t266614, SITE(174419)); t266614; });
return self;
}
// function 162183
Value w19255(const Call& c) { (void)c;     Value w_110664 = c[0]; 
return Value(equal(Value(kindOf(w_110664)), TX(523)));
}
// function 162304
Value w19294(const Call& c) { (void)c;     Value l_110757 = c[0]; 
return ({ const Value t267448 = l_110757; ({ const Value t267449[] = {Value(function(w19295, "", 1, {}, 2))}; invoke(t267448, NM(16), SITE(175037), t267449, uint32_t(1)); }); });
}
// pts3 162987
Value f19342(Value l_111033) { Globals& G = *now_; 
return ({ const Value t268321 = ({ const Value t268319 = ({ const Value t268318[] = {l_111033}; call(G.evened_58, undefined, t268318, uint32_t(1)); }); ({ const Value t268320[] = {Value(function(w19343, "", 2, {}, 2))}; invoke(t268319, NM(16), SITE(175800), t268320, uint32_t(1)); }); }); ({ const Value t268322[] = {Value(function(w19344, "", 1, {}, 2))}; invoke(t268321, NM(70), SITE(175801), t268322, uint32_t(1)); }); });
}
// room 163630
Value w19379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111285 = get(self, NM(501), SITE(176512));
return (truthy(({ const Value t269181 = ({ const bool t269180 = !truthy(h4_111285); t269180 ? Value(t269180) : get(self, NM(1259), SITE(176513)); }); truthy(t269181) ? t269181 : get(self, NM(2355), SITE(176514)); })) ? Value(1.0) : ({ const Value t269179[] = {h4_111285}; call(G.stretch2_5165, undefined, t269179, uint32_t(1)); }));
}
// only 163641
Value w19382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t269194 = ({ Value t269192; t269192 = ({ const Value t269193 = get(self, NM(3085), SITE(176524)); if (t269193.none()) goto L269191; get(t269193, NM(1450), SITE(176525)); }); L269191: t269192; }); !t269194.none() ? t269194 : null; });
}
// clouds 163830
Value w19419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_111416 = c[0]; 
const Value t269550 = K2_111416; needObject(t269550); Value c2_111417 = get(t269550, NM(186), SITE(176859)); Value box11_111418 = get(t269550, NM(476), SITE(176860)); Value right2_111419 = get(t269550, NM(595), SITE(176861)); Value L5_111420 = get(t269550, NM(207), SITE(176862)); Value yh_111421 = get(t269550, NM(856), SITE(176863)); Value here3_111422 = get(t269550, NM(501), SITE(176864)); double H7_111423 = (num(yh_111421) - num(get(box11_111418, NM(8), SITE(176865)))); double n3_111424 = 9.0; Value body3_111425 = ({ const Value t269551[] = {({ const Value t269552[] = {get(L5_111420, NM(579), SITE(176866)), get(L5_111420, NM(13), SITE(176867)), Value(0.35)}; call(G.mixc3_2555, undefined, t269552, uint32_t(3)); }), G.WHITE34_5412, Value((0.3 * num(get(L5_111420, NM(576), SITE(176868)))))}; call(G.mixc3_2555, undefined, t269551, uint32_t(3)); }); double a2_111426 = ({ double t269555 = (0.55 * num(({ const Value t269553[] = {get(here3_111422, NM(533), SITE(176869)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t269553, uint32_t(3)); }))); (t269555 * (1.0 - (0.6 * num(({ const Value t269554[] = {get(here3_111422, NM(533), SITE(176870)), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t269554, uint32_t(3)); }))))); });
if ((a2_111426 < 0.02)) {
return undefined;
}
{ double i_111427 = 0.0;
for (; (i_111427 < n3_111424); (i_111427 = (i_111427 + 1.0))) {
{
if (({ Value t269558 = ({ const Value t269557[] = {Value(5.0), Value(31.0), Value(i_111427)}; call(G.hash_268, undefined, t269557, uint32_t(3)); }); less(t269558, add(Value(0.25), get(here3_111422, NM(533), SITE(176871))), 1); })) {
continue;
}
double G22_111428 = (num(get(box11_111418, NM(4), SITE(176872))) * 1.9); double sp_111429 = (0.4 + (0.6 * num(({ const Value t269559[] = {Value(5.0), Value(32.0), Value(i_111427)}; call(G.hash_268, undefined, t269559, uint32_t(3)); })))); Value x_111430 = ({ double t269568 = ({ double t269567 = Jmod((Jmod(({ double t269566 = ({ double t269565 = (num(({ const Value t269560[] = {Value(5.0), Value(33.0), Value(i_111427)}; call(G.hash_268, undefined, t269560, uint32_t(3)); })) * G22_111428); (t269565 + (num(({ const Value t269563 = ({ const Value t269562 = self; Value t269561 = get(t269562, NM(1135), SITE(176873)); if (!truthy(t269561)) { t269561 = construct(G.Gone_1102, nullptr, uint32_t(0)); set(t269562, NM(1135), t269561, SITE(176874)); } t269561; }); ({ const Value t269564[] = {TX(1718), Value((num(get(here3_111422, NM(600), SITE(176875))) * 0.5))}; invoke(t269563, NM(639), SITE(176876), t269564, uint32_t(2)); }); })) * sp_111429)); }); (t269566 - ((num(get(K2_111416, NM(103), SITE(176877))) * 0.02) * sp_111429)); }), G22_111428) + G22_111428), G22_111428); (t269567 - (num(get(box11_111418, NM(4), SITE(176878))) * 0.45)); }); add(Value(t269568), get(box11_111418, NM(7), SITE(176879))); }); Value y_111431 = ({ Value t269570 = get(box11_111418, NM(8), SITE(176880)); add(t269570, Value((H7_111423 * (0.12 + (0.6 * num(({ const Value t269569[] = {Value(5.0), Value(34.0), Value(i_111427)}; call(G.hash_268, undefined, t269569, uint32_t(3)); }))))))); }); double r4_111432 = ({ Value t269572 = get(box11_111418, NM(4), SITE(176881)); (num(t269572) * (0.09 + (0.13 * num(({ const Value t269571[] = {Value(5.0), Value(35.0), Value(i_111427)}; call(G.hash_268, undefined, t269571, uint32_t(3)); }))))); });
{ double e_111433 = 0.0;
for (; (e_111433 < 5.0); (e_111433 = (e_111433 + 1.0))) {
{
Value q2_111434 = ({ const Value t269574[] = {Value(i_111427), Value(36.0), Value(e_111433)}; call(G.hash_268, undefined, t269574, uint32_t(3)); });
(void)({ Value t269575 = add(x_111430, Value((((e_111433 - 2.0) * r4_111432) * 0.5))); double t269576 = (num(y_111431) - ((r4_111432 * 0.1) * num(q2_111434))); double t269577 = (r4_111432 * (0.45 + (0.4 * num(q2_111434)))); double t269578 = (r4_111432 * (0.1 + (0.1 * num(q2_111434)))); f2028(c2_111417, t269575, Value(t269576), Value(t269577), Value(t269578), body3_111425, Value((a2_111426 * (0.5 + (0.4 * num(q2_111434)))))); });
}
} }
}
} }
(void)({ right2_111419; undefined; });
return undefined;
}
// seen4 164271
bool f19481(Value a2_111841, Value b_111842, Value box11_111819, Value right2_111820, Value K2_111817, Value s2_111821, Value k_111816) { 
return (({ Value t270425 = f19478(b_111842, box11_111819, K2_111817, s2_111821, k_111816); less(t270425, get(box11_111819, NM(7), SITE(177582)), 1); }) && less(f19478(a2_111841, box11_111819, K2_111817, s2_111821, k_111816), right2_111820, 0));
}
// wideOf2 164593
Value w19520(const Call& c) { Globals& G = *now_; (void)c;     Value x_112007 = c[0]; Value q2_112008 = c[1]; Value fz_112009 = c[2]; Value nz_112010 = c[3]; Value short2_112011 = c[4]; 
(void)({ const Value t270640 = ({ const Value t270639[] = {nz_112010, Value(500.0)}; call(G.F_31, undefined, t270639, uint32_t(2)); }); set(x_112007, NM(26), t270640, SITE(177726)); t270640; });
Value a2_112012 = (truthy(({ const Value t270648 = short2_112011; !truthy(t270648) ? t270648 : get(q2_112008, NM(302), SITE(177737)); })) ? get(({ const Value t270641 = x_112007; ({ const Value t270642[] = {get(q2_112008, NM(302), SITE(177727))}; invoke(t270641, NM(28), SITE(177728), t270642, uint32_t(1)); }); }), NM(29), SITE(177729)) : Value(({ Value t270647 = get(({ const Value t270643 = x_112007; ({ const Value t270644[] = {get(q2_112008, NM(126), SITE(177730))}; invoke(t270643, NM(28), SITE(177731), t270644, uint32_t(1)); }); }), NM(29), SITE(177732)); Jmax(num(t270647), num((truthy(get(q2_112008, NM(529), SITE(177736))) ? get(({ const Value t270645 = x_112007; ({ const Value t270646[] = {get(q2_112008, NM(529), SITE(177733))}; invoke(t270645, NM(28), SITE(177734), t270646, uint32_t(1)); }); }), NM(29), SITE(177735)) : Value(0.0)))); })));
(void)({ const Value t270650 = ({ const Value t270649[] = {fz_112009, Value(600.0)}; call(G.F_31, undefined, t270649, uint32_t(2)); }); set(x_112007, NM(26), t270650, SITE(177738)); t270650; });
Value b_112013 = get(({ const Value t270651 = x_112007; ({ const Value t270652[] = {get(q2_112008, NM(4), SITE(177739))}; invoke(t270651, NM(28), SITE(177740), t270652, uint32_t(1)); }); }), NM(29), SITE(177741));
(void)({ const Value t270654 = ({ const Value t270653[] = {Value((num(nz_112010) - 0.5)), Value(500.0)}; call(G.F_31, undefined, t270653, uint32_t(2)); }); set(x_112007, NM(26), t270654, SITE(177742)); t270654; });
return listed({Value(Jmax(num(a2_112012), num(add(b_112013, (truthy(get(q2_112008, NM(125), SITE(177746))) ? add(Value(3.0), get(({ const Value t270655 = x_112007; ({ const Value t270656[] = {get(q2_112008, NM(125), SITE(177743))}; invoke(t270655, NM(28), SITE(177744), t270656, uint32_t(1)); }); }), NM(29), SITE(177745))) : Value(0.0)))))), b_112013});
}
// settle 166955
Value w19711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112791 = c[0]; Value dt_112792 = c[1]; 
(void)({ const Value t273485 = ({ const bool t273484 = (!!truthy(({ Value t273482; t273482 = ({ const Value t273483 = get(self, NM(1098), SITE(180668)); if (t273483.none()) goto L273481; get(t273483, NM(664), SITE(180669)); }); L273481: t273482; })) && (std::fabs(num(v_112791)) < 0.3)); !t273484 ? Value(t273484) : get(get(self, NM(1098), SITE(180670)), NM(1525), SITE(180671)); }); set(self, NM(1585), t273485, SITE(180672)); t273485; });
if (!truthy(get(self, NM(1585), SITE(180673)))) {
{
(void)({ const double t273486 = 0.0; set(self, NM(4196), Value(t273486), SITE(180674)); t273486; });
(void)({ const double t273487 = 0.0; set(self, NM(395), Value(t273487), SITE(180675)); t273487; });
}
}
{
Value o_112794 = get(self, NM(143), SITE(180676)); Value a2_112795 = ({ Value t273489; t273489 = ({ const Value t273490 = o_112794; if (t273490.none()) goto L273488; get(t273490, NM(60), SITE(180677)); }); L273488: t273489; }); Value V5_112796 = ({ Value t273492; t273492 = ({ const Value t273493 = get(self, NM(1083), SITE(180678)); if (t273493.none()) goto L273491; get(t273493, NM(603), SITE(180679)); }); L273491: t273492; });
if (truthy(({ const Value t273497 = ({ const Value t273494 = a2_112795; !truthy(t273494) ? t273494 : V5_112796; }); !truthy(t273497) ? t273497 : ({ const bool t273496 = ({ Value t273495 = get(a2_112795, NM(496), SITE(180680)); !equal(t273495, ({ 0.0; undefined; })); }); t273496 ? Value(t273496) : get(a2_112795, NM(1158), SITE(180681)); }); }))) {
{
Value lo_112797 = add(element(V5_112796, 0.0), Value(4.5)); double hi_112798 = (num(element(V5_112796, 1.0)) - 4.5); double d_112799 = (less(get(a2_112795, NM(7), SITE(180685)), lo_112797, 0) ? (num(get(a2_112795, NM(7), SITE(180682))) - num(lo_112797)) : (less(get(a2_112795, NM(7), SITE(180684)), Value(hi_112798), 1) ? (num(get(a2_112795, NM(7), SITE(180683))) - hi_112798) : 0.0));
(void)({ const Value t273501 = ({ const Value t273498[] = {({ Value t273500 = get(self, NM(4196), SITE(180686)); add(t273500, Value(((num(({ const Value t273499[] = {Value(d_112799), Value((-3.0)), Value(3.0)}; call(G.clamp35_5551, undefined, t273499, uint32_t(3)); })) * num(dt_112792)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp35_5551, undefined, t273498, uint32_t(3)); }); set(self, NM(4196), t273501, SITE(180687)); t273501; });
(void)({ const bool t273502 = true; set(self, NM(4201), Value(t273502), SITE(180688)); t273502; });
}
} else {
if (truthy(({ const bool t273503 = !truthy(o_112794); !t273503 ? Value(t273503) : get(self, NM(4201), SITE(180689)); }))) {
{
(void)({ const bool t273504 = false; set(self, NM(4201), Value(t273504), SITE(180690)); t273504; });
(void)({ const double t273505 = 0.0; set(self, NM(4196), Value(t273505), SITE(180691)); t273505; });
}
}
}
}

(void)({ const Value t273507 = (truthy(get(self, NM(1585), SITE(180693))) ? add(({ const Value t273506 = get(self, NM(780), SITE(180692)); truthy(t273506) ? t273506 : Value(0.0); }), dt_112792) : Value(0.0)); set(self, NM(780), t273507, SITE(180694)); t273507; });
(void)({ const Value t273515 = ({ Value t273513 = get(self, NM(1049), SITE(180695)); double t273514 = (less(get(self, NM(780), SITE(180700)), Value(0.8), 1) ? (truthy(({ const Value t273512 = ({ const Value t273511 = ({ Value t273509; t273509 = ({ const Value t273510 = get(self, NM(1083), SITE(180696)); if (t273510.none()) goto L273508; get(t273510, NM(62), SITE(180697)); }); L273508: t273509; }); !truthy(t273511) ? t273511 : Value(!truthy(get(self, NM(395), SITE(180698)))); }); !truthy(t273512) ? t273512 : Value((std::fabs(num(get(self, NM(256), SITE(180699)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f19712(t273513, Value(t273514), (truthy(get(self, NM(1585), SITE(180701))) ? 1.3 : 0.9), dt_112792); }); set(self, NM(1049), t273515, SITE(180702)); t273515; });
(void)({ const Value t273518 = ({ Value t273516 = get(self, NM(256), SITE(180703)); Value t273517 = get(self, NM(4196), SITE(180704)); f19712(t273516, t273517, (truthy(get(self, NM(1585), SITE(180705))) ? 0.12 : 0.6), dt_112792); }); set(self, NM(256), t273518, SITE(180706)); t273518; });
return undefined;
}
// wedge2 167696
Value w19776(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_113044 = c.fn->held_()[0]; const Value soft9_113069 = c.fn->held_()[1];  Value X_113210 = c[0]; Value y2_113211 = c[1]; 
return f19773((truthy(get(self, NM(1257), SITE(182864))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_113210, y2_113211, x_113044, soft9_113069);
}
// constructor 167998
Value w19808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer3_113327 = c[0]; Value may_113328 = c[1]; 
(void)({ const Value t275389 = steer3_113327; set(self, NM(2612), t275389, SITE(182947)); t275389; });
(void)({ const Value t275390 = may_113328; set(self, NM(1306), t275390, SITE(182948)); t275390; });
(void)({ const Value t275391 = TX(2); set(self, NM(777), t275391, SITE(182949)); t275391; });
(void)({ const bool t275392 = false; set(self, NM(220), Value(t275392), SITE(182950)); t275392; });
(void)({ const Value t275393 = self; invoke(t275393, NM(2648), SITE(182951), nullptr, uint32_t(0)); });
(void)({ const Value t275394 = Value(function(w19809, "", 0, {self}, 2)); set(self, NM(2592), t275394, SITE(182952)); t275394; });
(void)({ const Value t275395 = Value(function(w19810, "", 1, {self}, 2)); set(self, NM(2182), t275395, SITE(182953)); t275395; });
return self;
}
// square 168198
Value w19824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_113384 = c[0]; Value o_113385 = c[1]; 
Value B14_113386 = get(self, NM(1147), SITE(183130)); Value Q6_113387 = get(c2_113384, NM(806), SITE(183131)); Value px3_113388 = get(c2_113384, NM(185), SITE(183132)); Value S44_113389 = get(c2_113384, NM(1203), SITE(183133));
(void)({ const Value t275584 = B14_113386; ({ const Value t275585[] = {Value(0.0)}; invoke(t275584, NM(204), SITE(183134), t275585, uint32_t(1)); }); });
(void)({ const Value t275586 = c2_113384; const Value t275588 = get(t275586, NM(1305), SITE(183135)); const Value t275589 = add(t275588, ({ const Value t275590 = self; ({ const Value t275591[] = {({ const Value t275592 = self; ({ const Value t275593[] = {get(c2_113384, NM(4251), SITE(183136))}; invoke(t275592, NM(1371), SITE(183137), t275593, uint32_t(1)); }); })}; invoke(t275590, NM(304), SITE(183138), t275591, uint32_t(1)); }); })); set(t275586, NM(1305), t275589, SITE(183139)); t275589; });
(void)({ const double t275595 = ({ Value t275594 = get(c2_113384, NM(1305), SITE(183140)); (num(t275594) * num(element(Q6_113387, 0.0))); }); put(B14_113386, Value(0.0), Value(t275595)); t275595; });
double last4_113390 = 0.0;
{ double k_113391 = 1.0;
for (; (k_113391 < 64.0); (k_113391 = (k_113391 + 1.0))) {
{
Value v_113392 = ({ const Value t275597 = self; ({ const Value t275598[] = {get(c2_113384, NM(3153), SITE(183141))}; invoke(t275597, NM(1371), SITE(183142), t275598, uint32_t(1)); }); }); double r4_113393 = double(i32(num(v_113392)) >> (u32(4.0) & 31)); double s2_113394 = double(i32(num(v_113392)) & i32(15.0));
if (!truthy(s2_113394)) {
{
if ((r4_113393 < 15.0)) {
break;
}
(void)(k_113391 = (k_113391 + 15.0));
continue;
}
}
(void)(k_113391 = (k_113391 + r4_113393));
Value z_113395 = ({ Value t275599 = G.ZIG_5559; element(t275599, double(i32(k_113391) & i32(63.0))); });
(void)({ const double t275603 = ({ Value t275602 = ({ const Value t275600 = self; ({ const Value t275601[] = {Value(s2_113394)}; invoke(t275600, NM(304), SITE(183143), t275601, uint32_t(1)); }); }); (num(t275602) * num(element(Q6_113387, z_113395))); }); put(B14_113386, z_113395, Value(t275603)); t275603; });
(void)(last4_113390 = k_113391);
}
} }
if (!truthy(last4_113390)) {
{
double v_113396 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B14_113386, 0.0), Value(128.0))))));
{ double y_113397 = 0.0;
for (; (y_113397 < 8.0); (y_113397 = (y_113397 + 1.0))) {
{ double x_113398 = 0.0;
for (; (x_113398 < 8.0); (x_113398 = (x_113398 + 1.0))) {
(void)({ const double t275607 = v_113396; put(px3_113388, ({ Value t275606 = add(o_113385, Value((y_113397 * num(S44_113389)))); add(t275606, Value(x_113398)); }), Value(t275607)); t275607; });
} }
} }
return undefined;
}
}
{ double i_113399 = 0.0;
for (; (i_113399 < 8.0); (i_113399 = (i_113399 + 1.0))) {
(void)({ const Value t275609 = self; ({ const Value t275610[] = {B14_113386, Value(i_113399), Value(8.0)}; invoke(t275609, NM(96), SITE(183144), t275610, uint32_t(3)); }); });
} }
{ double y_113400 = 0.0;
for (; (y_113400 < 8.0); (y_113400 = (y_113400 + 1.0))) {
{
(void)({ const Value t275612 = self; ({ const Value t275613[] = {B14_113386, Value((y_113400 * 8.0)), Value(1.0)}; invoke(t275612, NM(96), SITE(183145), t275613, uint32_t(3)); }); });
{ double x_113401 = 0.0;
for (; (x_113401 < 8.0); (x_113401 = (x_113401 + 1.0))) {
(void)({ Value t275618 = ({ Value t275616 = add(o_113385, Value((y_113400 * num(S44_113389)))); add(t275616, Value(x_113401)); }); ({ const double t275617 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B14_113386, ({ double t275615 = (y_113400 * 8.0); (t275615 + x_113401); })), Value(128.0)))))); put(px3_113388, t275618, Value(t275617)); t275617; }); });
} }
}
} }
return undefined;
}
// attempt 168463
static Sleeper g19864(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if ((equal(get(self, NM(1221), SITE(183392)), TX(5128)) || equal(get(self, NM(1221), SITE(183393)), TX(14822)))) {
co_return undefined;
}
(void)({ const Value t275903 = TX(14822); set(self, NM(1221), t275903, SITE(183394)); t275903; });
(void)({ const double t275904 = 1.0; set(self, NM(776), Value(t275904), SITE(183395)); t275904; });
(void)({ const double t275905 = 0.0; set(self, NM(2777), Value(t275905), SITE(183396)); t275905; });
Value s2_113538 = (co_await Wait{({ const Value t275906 = get(get(self, NM(171), SITE(183397)), NM(1228), SITE(183398)); ({ const Value t275907[] = {Value(true)}; invoke(t275906, NM(774), SITE(183399), t275907, uint32_t(1)); }); })});
if (truthy(({ const Value t275908 = get(self, NM(159), SITE(183400)); truthy(t275908) ? t275908 : Value(!equal(get(self, NM(1221), SITE(183401)), TX(14822))); }))) {
co_return undefined;
}
if (equal(s2_113538, TX(2612))) {
{
(void)({ const Value t275909 = TX(5128); set(self, NM(1221), t275909, SITE(183402)); t275909; });
(void)({ const Value t275910 = self; ({ const Value t275911[] = {TX(5128)}; invoke(t275910, NM(2342), SITE(183403), t275911, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t275912 = TX(14815); set(self, NM(1221), t275912, SITE(183404)); t275912; });
(void)({ const Value t275913 = self; ({ const Value t275914[] = {(equal(s2_113538, TX(3057)) ? TX(3057) : TX(305))}; invoke(t275913, NM(2342), SITE(183405), t275914, uint32_t(1)); }); });
(void)({ const bool t275917 = false; set(({ const Value t275915 = get(self, NM(605), SITE(183406)); ({ const Value t275916[] = {TX(14823)}; invoke(t275915, NM(2574), SITE(183407), t275916, uint32_t(1)); }); }), NM(1158), Value(t275917), SITE(183408)); t275917; });
}
}
(void)({ const bool t275920 = true; set(({ const Value t275918 = get(self, NM(605), SITE(183409)); ({ const Value t275919[] = {TX(14805)}; invoke(t275918, NM(2574), SITE(183410), t275919, uint32_t(1)); }); }), NM(1158), Value(t275920), SITE(183411)); t275920; });
(void)({ const Value t275923 = get(({ const Value t275921 = get(self, NM(605), SITE(183412)); ({ const Value t275922[] = {TX(14824)}; invoke(t275921, NM(2574), SITE(183413), t275922, uint32_t(1)); }); }), NM(18), SITE(183414)); ({ const Value t275924[] = {TX(5128), Value(equal(s2_113538, TX(2612)))}; invoke(t275923, NM(19), SITE(183415), t275924, uint32_t(2)); }); });
(void)({ Value t275926; t275926 = ({ const Value t275927 = get(self, NM(171), SITE(183416)); const Value t275928 = get(t275927, NM(1877), SITE(183417)); if (t275928.none()) goto L275925; call(t275928, t275927, nullptr, uint32_t(0)); }); L275925: t275926; });
co_return undefined;
}
Value w19864(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19864(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// y 169460
Value w19950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_113905 = c[0]; Value x_113906 = c[1]; 
Value k_113907 = ({ const Value t277034 = self; ({ const Value t277035[] = {x_113906}; invoke(t277034, NM(152), SITE(184368), t277035, uint32_t(1)); }); }); Value q2_113908 = element(get(self, NM(484), SITE(184369)), k_113907);
return Value(({ double t277038 = (G.LANE_288 * num(lane3_113905)); (t277038 + ({ Value t277037 = element(get(self, NM(1422), SITE(184370)), k_113907); (num(t277037) * num(({ const Value t277036[] = {Value(((num(lane3_113905) - num(q2_113908)) + 1.0))}; call(G.clamp4_264, undefined, t277036, uint32_t(1)); }))); })); }));
}
// room 169465
Value w19951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113909 = c[0]; Value ahead3_113910 = c[1]; 
Value n3_113911 = Value(9.0);
{ Value k_113912 = ({ const Value t277040 = self; ({ const Value t277041[] = {x_113909}; invoke(t277040, NM(152), SITE(184371), t277041, uint32_t(1)); }); }); Value e_113913 = ({ const Value t277042 = self; ({ const Value t277043[] = {add(x_113909, ahead3_113910)}; invoke(t277042, NM(152), SITE(184372), t277043, uint32_t(1)); }); });
for (; less(k_113912, e_113913, 2); (k_113912 = Value((num(k_113912) + 1.0)))) {
if (({ Value t277045 = ({ Value t277044 = get(self, NM(685), SITE(184373)); element(t277044, k_113912); }); less(t277045, n3_113911, 0); })) {
(void)(n3_113911 = ({ Value t277046 = get(self, NM(685), SITE(184374)); element(t277046, k_113912); }));
}
} }
return n3_113911;
}
// swap4 170093
Value f19998(Value l_114145, Value b_114141, Value n3_114143) { 
Value k_114146 = ({ const Value t277850 = l_114145; ({ const Value t277851[] = {b_114141}; invoke(t277850, NM(229), SITE(185319), t277851, uint32_t(1)); }); });
if (less(k_114146, Value(0.0), 3)) {
(void)({ const Value t277852 = n3_114143; put(l_114145, k_114146, t277852); t277852; });
}
return undefined;
}
// none 171244
Value w20106(const Call& c) { (void)c;      
return TX(15194);
}
// tease 171414
Value w20159(const Call& c) { (void)c;      
return TX(15411);
}
// act 171515
Value w20194(const Call& c) { (void)c;     Value x_114426 = c[0]; Value k_114427 = c[1]; 
(void)({ const double t278372 = 1.0; set(get(x_114426, NM(116), SITE(185988)), NM(2213), Value(t278372), SITE(185989)); t278372; });
(void)({ const Value t278373 = k_114427; set(get(x_114426, NM(116), SITE(185990)), NM(142), t278373, SITE(185991)); t278373; });
return undefined;
}
// only 171612
Value w20214(const Call& c) { (void)c;     Value x_114451 = c[0]; 
return Value(equal(get(get(x_114451, NM(116), SITE(186034)), NM(142), SITE(186035)), TX(2593)));
}
// log 171802
Value w20271(const Call& c) { (void)c;      
return TX(15869);
}
// function 172744
Value w20405(const Call& c) { (void)c;     Value l_114724 = c[0]; 
return get(l_114724, NM(2089), SITE(186395));
}
// function 172763
Value w20414(const Call& c) { (void)c;   const Value ground8_114744 = c.fn->held_()[0];  Value q2_114750 = c[0]; 
return Value(equal(({ const Value t278791 = get(q2_114750, NM(127), SITE(186428)); truthy(t278791) ? t278791 : TX(2); }), ground8_114744));
}
// jobName 172952
Value w20466(const Call& c) { Globals& G = *now_; (void)c;     Value j_114838 = c[0]; 
return (equal(get(j_114838, NM(152), SITE(186550)), TX(2743)) ? glue({TX(15936), ({ const Value t278981[] = {get(j_114838, NM(495), SITE(186546))}; call(G.a_5734, undefined, t278981, uint32_t(1)); })}) : glue({TX(15937), get(j_114838, NM(478), SITE(186547)), TX(3447), ({ const Value t278982[] = {get(({ Value t278983 = G.RIVALS_5769; element(t278983, get(j_114838, NM(1913), SITE(186548))); }), NM(126), SITE(186549))}; call(G.short_5865, undefined, t278982, uint32_t(1)); })}));
}
// sellsFor 173144
Value w20485(const Call& c) { Globals& G = *now_; (void)c;     Value i_114857 = c[0]; Value l_114858 = c[1]; 
Value c2_114859 = element(G.CARS6_5716, i_114857); Value b_114860 = ({ const Value t279006[] = {i_114857}; call(G.bodyOf_127, undefined, t279006, uint32_t(1)); });
return ({ const bool t279010 = !truthy(element(l_114858, 2.0)); t279010 ? Value(t279010) : ({ const Value t279007 = l_114858; const Value t279008 = element(t279007, Value(2.0)); ({ const Value t279009[] = {made(SHAPE(2816), {b_114860, get(c2_114859, NM(83), SITE(186578)), get(c2_114859, NM(678), SITE(186579)), Value(less(get(c2_114859, NM(2135), SITE(186580)), Value(0.0), 1))})}; call(t279008, t279007, t279009, uint32_t(1)); }); }); });
}
// function 173868
Value w20644(const Call& c) { (void)c;     Value x_115135 = c[0]; Value y_115136 = c[1]; 
return Value(({ double t279877 = f5766(x_115135); (t279877 - f5766(y_115136)); }));
}
// finalName 174257
Value w20692(const Call& c) { Globals& G = *now_; (void)c;     Value i_115249 = c[0]; Value f3_115250 = c[1]; 
Value w_115251 = (truthy(({ const Value t280382[] = {i_115249}; call(G.bikey_5730, undefined, t280382, uint32_t(1)); })) ? (equal(({ const Value t280381[] = {i_115249}; call(G.bodyOf_127, undefined, t280381, uint32_t(1)); }), Value(12.0)) ? TX(16206) : TX(16207)) : TX(2));
return (truthy(w_115251) ? element(made(SHAPE(2829), {add(TX(16208), w_115251), add(TX(16209), w_115251), add(TX(16210), w_115251)}), f3_115250) : element(made(SHAPE(2829), {TX(16211), TX(16212), TX(16213)}), f3_115250));
}
// otherBuilder 174512
Value w20723(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115307 = c[0]; Value car3_115308 = c[1]; 
double mine7_115309 = f5767(car3_115308, undefined, undefined); Value near15_115310 = ({ const Value t280498 = ({ Arr* t280497 = array(10); spread(t280497, get(get(G.GROUPS2_5754, NM(2264), SITE(187737)), NM(1508), SITE(187738))); t280497->push(Value(0.0)); t280497->push(Value(1.0)); t280497->push(Value(6.0)); t280497->push(Value(7.0)); t280497->push(Value(9.0)); t280497->push(Value(10.0)); t280497->push(Value(11.0)); t280497->push(Value(21.0)); t280497->push(Value(22.0)); Value{t280497}; }); ({ const Value t280499[] = {Value(function(w20724, "", 1, {Value(mine7_115309)}, 2))}; invoke(t280498, NM(70), SITE(187739), t280499, uint32_t(1)); }); }); Value i_115311 = ({ const Value t280500[] = {s2_115307, (truthy(lengthOf(near15_115310, SITE(187741))) ? near15_115310 : listed({get(car3_115308, NM(495), SITE(187740))}))}; call(G.pick4_5710, undefined, t280500, uint32_t(2)); });
return made(SHAPE(948), {i_115311, ({ const Value t280501[] = {Value(({ double t280503 = (mine7_115309 * num(({ const Value t280502[] = {s2_115307, Value(0.965), Value(1.05)}; call(G.between5_5711, undefined, t280502, uint32_t(3)); }))); (t280503 / num(element(get(element(G.T5_5721, i_115311), NM(2021), SITE(187742)), 2.0))); }))}; call(G.r3_5703, undefined, t280501, uint32_t(1)); })});
}
// function 175559
Value w20864(const Call& c) { Globals& G = *now_; (void)c;     Value v_115596 = c[0]; 
return ({ const Value t281742[] = {v_115596, Value(3.0)}; call(G.sec5_5707, undefined, t281742, uint32_t(2)); });
}
// market 175592
Value w20881(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115631 = c[0]; Value id_115632 = c[1]; 
Value l_115633 = ({ const Value t281836 = get(s2_115631, NM(1310), SITE(189092)); ({ const Value t281837[] = {Value(function(w20882, "", 1, {id_115632}, 2))}; invoke(t281836, NM(208), SITE(189093), t281837, uint32_t(1)); }); });
if (!truthy(l_115633)) {
return made(SHAPE(2892), {TX(3944), TX(3956), ({ Value t281839 = listed({TX(16606), TX(16607), TX(16608), TX(16609)}); element(t281839, ({ const Value t281838[] = {s2_115631}; call(G.tier_5875, undefined, t281838, uint32_t(1)); })); }), G.SCREENS_5965, ({ Arr* t281840 = array(3); spread(t281840, ({ const Value t281844 = ({ const Value t281842 = ({ Arr* t281841 = array(1); spread(t281841, get(s2_115631, NM(1310), SITE(189094))); Value{t281841}; }); ({ const Value t281843[] = {Value(function(w20883, "", 2, {}, 2))}; invoke(t281842, NM(78), SITE(189095), t281843, uint32_t(1)); }); }); ({ const Value t281845[] = {Value(function(w20884, "", 1, {s2_115631}, 2))}; invoke(t281844, NM(16), SITE(189096), t281845, uint32_t(1)); }); })); t281840->push(made(SHAPE(845), {TX(2), listed({made(SHAPE(2875), {TX(16599), listed({TX(16598)}), TX(16610)})})})); t281840->push(made(SHAPE(873), {Value(1.0), TX(16611), (truthy(({ const Value t281851 = lengthOf(get(s2_115631, NM(2274), SITE(189101)), SITE(189102)); !truthy(t281851) ? t281851 : Value(!truthy(get(s2_115631, NM(2087), SITE(189103)))); })) ? glue({TX(16523), ({ const Value t281846[] = {({ const Value t281847 = global(NM(14), SITE(189097)); ({ Arr* t281848 = array(1); spread(t281848, ({ const Value t281849 = get(s2_115631, NM(2274), SITE(189098)); ({ const Value t281850[] = {Value(function(w20885, "", 1, {}, 2))}; invoke(t281849, NM(16), SITE(189099), t281850, uint32_t(1)); }); })); const Value t281848r = invoke(t281847, NM(134), SITE(189100), t281848->a, uint32_t(t281848->n)); keep(t281848); t281848r; }); })}; call(G.money_5705, undefined, t281846, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_115631, NM(2087), SITE(189106))) ? glue({TX(16612), ({ const Value t281852[] = {get(get(s2_115631, NM(2087), SITE(189104)), NM(495), SITE(189105))}; call(G.a_5734, undefined, t281852, uint32_t(1)); }), TX(16613)}) : TX(16614)), (truthy(({ const Value t281855 = get(s2_115631, NM(2087), SITE(189109)); truthy(t281855) ? t281855 : get(s2_115631, NM(2269), SITE(189110)); })) ? Value(array()) : ({ const Value t281853 = get(s2_115631, NM(2274), SITE(189107)); ({ const Value t281854[] = {Value(function(w20886, "", 2, {s2_115631}, 2))}; invoke(t281853, NM(206), SITE(189108), t281854, uint32_t(1)); }); }))})); Value{t281840}; })});
}
Value c2_115634 = get(l_115633, NM(1137), SITE(189111)); Value clues_115635 = ({ const Value t281856 = get(l_115633, NM(2115), SITE(189112)); ({ const Value t281857[] = {Value(function(w20887, "", 1, {c2_115634}, 2))}; invoke(t281856, NM(16), SITE(189113), t281857, uint32_t(1)); }); }); Value k_115636 = get(l_115633, NM(2315), SITE(189114));
return made(SHAPE(2893), {TX(3944), glue({({ const Value t281858[] = {get(c2_115634, NM(495), SITE(189115))}; call(G.carName_5722, undefined, t281858, uint32_t(1)); }), TX(2834), get(({ Value t281859 = G.CARS6_5716; element(t281859, get(c2_115634, NM(495), SITE(189116))); }), NM(678), SITE(189117))}), glue({get(l_115633, NM(123), SITE(189118)), TX(67), (truthy(get(l_115633, NM(1305), SITE(189120))) ? glue({TX(16615), ({ const Value t281860[] = {get(l_115633, NM(1305), SITE(189119))}; call(G.money_5705, undefined, t281860, uint32_t(1)); }), TX(2883)}) : TX(2))}), get(c2_115634, NM(495), SITE(189121)), ({ const Value t281861[] = {c2_115634}; call(G.coatOf2_5795, undefined, t281861, uint32_t(1)); }), get(l_115633, NM(80), SITE(189122)), (truthy(get(l_115633, NM(4324), SITE(189123))) ? TX(2) : TX(16616)), listed({listed({TX(16617), ({ const Value t281862[] = {get(l_115633, NM(774), SITE(189124))}; call(G.money_5705, undefined, t281862, uint32_t(1)); })}), listed({TX(16618), glue({({ const Value t281863[] = {get(({ Value t281864 = G.CARS6_5716; element(t281864, get(c2_115634, NM(495), SITE(189125))); }), NM(2246), SITE(189126))}; call(G.money_5705, undefined, t281863, uint32_t(1)); }), TX(3102), ({ const Value t281865[] = {get(({ Value t281866 = G.CARS6_5716; element(t281866, get(c2_115634, NM(495), SITE(189127))); }), NM(2245), SITE(189128))}; call(G.money_5705, undefined, t281865, uint32_t(1)); })})}), listed({TX(2846), glue({({ const Value t281867[] = {get(c2_115634, NM(495), SITE(189129)), get(get(c2_115634, NM(1844), SITE(189130)), NM(83), SITE(189131))}; call(G.tyreName_5736, undefined, t281867, uint32_t(2)); }), TX(2834), get(get(c2_115634, NM(1844), SITE(189132)), NM(12), SITE(189133)), TX(5111)})}), listed({TX(3963), ({ const Value t281868[] = {get(s2_115631, NM(2105), SITE(189134))}; call(G.money_5705, undefined, t281868, uint32_t(1)); })})}), f5895(s2_115631, c2_115634), listed({TX(3944)}), listed({made(SHAPE(848), {TX(16619), ({ const Value t281887 = ({ Arr* t281869 = array(3); spread(t281869, (truthy(({ const Value t281870 = get(l_115633, NM(4324), SITE(189138)); truthy(t281870) ? t281870 : get(l_115633, NM(2314), SITE(189139)); })) ? (truthy(lengthOf(clues_115635, SITE(189136))) ? clues_115635 : listed({(truthy(get(l_115633, NM(2314), SITE(189135))) ? TX(16507) : TX(16620))})) : (truthy(get(l_115633, NM(3882), SITE(189137))) ? Value(array()) : listed({TX(16621)})))); spread(t281869, (truthy(get(l_115633, NM(3882), SITE(189147))) ? listed({(truthy(lengthOf(get(l_115633, NM(3882), SITE(189145)), SITE(189146))) ? ({ const Value t281875 = ({ const Value t281873 = ({ const Value t281871 = get(l_115633, NM(3882), SITE(189140)); ({ const Value t281872[] = {Value(function(w20888, "", 1, {c2_115634}, 2))}; invoke(t281871, NM(16), SITE(189141), t281872, uint32_t(1)); }); }); ({ const Value t281874[] = {global(NM(332), SITE(189142))}; invoke(t281873, NM(70), SITE(189143), t281874, uint32_t(1)); }); }); ({ const Value t281876[] = {TX(67)}; invoke(t281875, NM(17), SITE(189144), t281876, uint32_t(1)); }); }) : TX(16622))}) : Value(array()))); spread(t281869, (truthy(k_115636) ? listed({glue({get(({ Value t281877 = G.HANDS_5750; element(t281877, get(k_115636, NM(425), SITE(189148))); }), NM(91), SITE(189149)), TX(16623), ({ const Value t281878[] = {get(k_115636, NM(2000), SITE(189150))}; call(G.cond_5961, undefined, t281878, uint32_t(1)); }), TX(16624), ({ const Value t281879[] = {get(k_115636, NM(2007), SITE(189151))}; call(G.cond_5961, undefined, t281879, uint32_t(1)); }), TX(16625), ({ const Value t281880[] = {get(k_115636, NM(2136), SITE(189152))}; call(G.cond_5961, undefined, t281880, uint32_t(1)); }), TX(3037), (truthy(({ const Value t281886 = lengthOf(get(k_115636, NM(4325), SITE(189158)), SITE(189159)); truthy(t281886) ? t281886 : get(l_115633, NM(1189), SITE(189160)); })) ? add(({ const Value t281884 = ({ const Value t281882 = ({ Arr* t281881 = array(2); spread(t281881, get(k_115636, NM(4325), SITE(189153))); spread(t281881, (truthy(get(l_115633, NM(1189), SITE(189155))) ? listed({get(l_115633, NM(1189), SITE(189154))}) : Value(array()))); Value{t281881}; }); ({ const Value t281883[] = {Value(function(w20889, "", 1, {c2_115634}, 2))}; invoke(t281882, NM(16), SITE(189156), t281883, uint32_t(1)); }); }); ({ const Value t281885[] = {TX(3037)}; invoke(t281884, NM(17), SITE(189157), t281885, uint32_t(1)); }); }), TX(2883)) : TX(16626))})}) : Value(array()))); Value{t281869}; }); ({ const Value t281888[] = {TX(67)}; invoke(t281887, NM(17), SITE(189161), t281888, uint32_t(1)); }); }), listed({({ const Value t281889[] = {TX(16627), listed({TX(16628), get(l_115633, NM(80), SITE(189162))}), made(SHAPE(858), {TX(16616), (truthy(get(l_115633, NM(4324), SITE(189163))) ? TX(16629) : TX(2))})}; call(G.ch_5962, undefined, t281889, uint32_t(3)); }), ({ const Value t281890[] = {TX(16630), listed({TX(16631), get(l_115633, NM(80), SITE(189164))}), made(SHAPE(854), {Value(1.0), TX(16632), (truthy(get(l_115633, NM(2314), SITE(189165))) ? TX(15998) : TX(2))})}; call(G.ch_5962, undefined, t281890, uint32_t(3)); }), ({ const Value t281891[] = {TX(16633), listed({TX(14039), get(l_115633, NM(80), SITE(189166)), TX(3157)}), made(SHAPE(853), {Value(50.0), TX(16634), (truthy(k_115636) ? TX(15999) : TX(2))})}; call(G.ch_5962, undefined, t281891, uint32_t(3)); }), ({ const Value t281892[] = {TX(16635), listed({TX(14039), get(l_115633, NM(80), SITE(189167)), TX(3159)}), made(SHAPE(853), {Value(140.0), TX(16515), (truthy(k_115636) ? TX(15999) : TX(2))})}; call(G.ch_5962, undefined, t281892, uint32_t(3)); })})}), made(SHAPE(848), {TX(16636), ({ const Value t281893[] = {s2_115631, c2_115634}; call(G.toRace_5822, undefined, t281893, uint32_t(2)); }), Value(array())}), made(SHAPE(845), {TX(16637), ({ Arr* t281894 = array(3); t281894->push(({ const Value t281895[] = {TX(16638), listed({TX(4887), get(l_115633, NM(80), SITE(189168))}), made(SHAPE(858), {TX(16639), (truthy(get(l_115633, NM(2316), SITE(189169))) ? TX(16000) : TX(2))})}; call(G.ch_5962, undefined, t281895, uint32_t(3)); })); t281894->push(({ const Value t281896[] = {TX(16640), listed({TX(4889), get(l_115633, NM(80), SITE(189170))}), made(SHAPE(2894), {get(l_115633, NM(774), SITE(189171)), Value(true), (less(lengthOf(get(s2_115631, NM(1508), SITE(189172)), SITE(189173)), Value(4.0), 3) ? TX(16641) : TX(2))})}; call(G.ch_5962, undefined, t281896, uint32_t(3)); })); spread(t281894, (less(get(l_115633, NM(774), SITE(189184)), Value(12000.0), 3) ? listed({({ const Value t281897[] = {TX(16642), listed({TX(4890), get(l_115633, NM(80), SITE(189174))}), made(SHAPE(853), {({ const Value t281898[] = {Value((num(get(l_115633, NM(774), SITE(189175))) * 0.35))}; call(G.round52_5706, undefined, t281898, uint32_t(1)); }), glue({TX(16643), ({ const Value t281899[] = {Value((({ Value t281901 = get(l_115633, NM(774), SITE(189176)); (num(t281901) - num(({ const Value t281900[] = {Value((num(get(l_115633, NM(774), SITE(189177))) * 0.35))}; call(G.round52_5706, undefined, t281900, uint32_t(1)); }))); }) * 0.006))}; call(G.money_5705, undefined, t281899, uint32_t(1)); }), TX(16644)}), (less(get(s2_115631, NM(91), SITE(189183)), Value(40.0), 0) ? TX(16645) : (truthy(get(s2_115631, NM(2174), SITE(189182))) ? TX(16646) : (({ Value t281903 = get(get(s2_115631, NM(2142), SITE(189180)), NM(4326), SITE(189181)); less(t281903, ({ const Value t281902[] = {s2_115631}; call(G.stamp2_5819, undefined, t281902, uint32_t(1)); }), 1); }) ? TX(16089) : (less(lengthOf(get(s2_115631, NM(1508), SITE(189178)), SITE(189179)), Value(4.0), 3) ? TX(16641) : TX(2)))))})}; call(G.ch_5962, undefined, t281897, uint32_t(3)); })}) : Value(array()))); Value{t281894}; })})})});
}
// function 176782
Value w21063(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_116018 = c.fn->held_()[0]; const Value i_116011 = c.fn->held_()[1]; const Value s2_116007 = c.fn->held_()[2]; const Value n3_116017 = c.fn->held_()[3];  Value p2_116019 = c[0]; 
return ({ const Value t283009[] = {p2_116019, ({ Obj* t283010 = object(6); t283010->put(NM(61), Value((num(get(w_116018, NM(68), SITE(190558))) * 0.72))); t283010->put(NM(209), Value((num(get(w_116018, NM(61), SITE(190559))) * 0.98))); t283010->put(NM(392), get(({ const Value t283011[] = {i_116011, get(self, NM(1223), SITE(190560))}; call(G.paintOf_378, undefined, t283011, uint32_t(2)); }), NM(392), SITE(190561))); t283010->put(NM(438), Value(0.0)); t283010->put(NM(346), Value(equal(get(get(self, NM(127), SITE(190562)), NM(83), SITE(190563)), TX(772)))); copyInto(t283010, ({ const Value t283015 = ({ Value t283013; t283013 = ({ const Value t283014 = get(s2_116007, NM(2462), SITE(190564)); if (t283014.none()) goto L283012; element(t283014, n3_116017); }); L283012: t283013; }); truthy(t283015) ? t283015 : Value(0.0); })); Value{t283010}; })}; call(G.hub_2417, undefined, t283009, uint32_t(2)); });
}
// inside 176909
Value w21074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116090 = c[0]; Value v_116091 = c[1]; Value k_116092 = c[2]; Value s2_116093 = c[3]; 
Value d_116094 = get(({ Value t283190 = G.ART2_708; element(t283190, get(self, NM(495), SITE(190700))); }), NM(228), SITE(190701)); Value a2_116095 = ({ Value t283191 = G.ART2_708; element(t283191, get(self, NM(495), SITE(190702))); });
if (!truthy(d_116094)) {
return undefined;
}
(void)({ const Value t283192 = x_116090; invoke(t283192, NM(35), SITE(190703), nullptr, uint32_t(0)); });
(void)({ const Value t283193 = x_116090; ({ const Value t283194[] = {({ const Value t283195 = v_116091; ({ const Value t283196[] = {get(get(self, NM(1245), SITE(190704)), NM(321), SITE(190705))}; invoke(t283195, NM(477), SITE(190706), t283196, uint32_t(1)); }); }), get(v_116091, NM(8), SITE(190707))}; invoke(t283193, NM(187), SITE(190708), t283194, uint32_t(2)); }); });
(void)({ const Value t283197 = x_116090; ({ const Value t283198[] = {Value((num(k_116092) / 100.0)), Value(((-num(k_116092)) / 100.0))}; invoke(t283197, NM(188), SITE(190709), t283198, uint32_t(2)); }); });
Value q2_116096 = ({ const Value t283199[] = {({ Value t283201; t283201 = ({ const Value t283203 = ({ const Value t283202[] = {get(self, NM(495), SITE(190710))}; call(G.panes_710, undefined, t283202, uint32_t(1)); }); if (t283203.none()) goto L283200; get(t283203, NM(314), SITE(190711)); }); L283200: t283201; })}; construct(global(NM(274), SITE(190712)), t283199, uint32_t(1)); }); Value lf_116097 = get(get(self, NM(1245), SITE(190713)), NM(1067), SITE(190714));
if (truthy(({ const Value t283208 = ({ const Value t283207 = get(s2_116093, NM(1073), SITE(190715)); !truthy(t283207) ? t283207 : ({ Value t283205; t283205 = ({ const Value t283206 = lf_116097; if (t283206.none()) goto L283204; get(t283206, NM(117), SITE(190716)); }); L283204: t283205; }); }); !truthy(t283208) ? t283208 : get(lf_116097, NM(61), SITE(190717)); }))) {
(void)({ const Value t283209 = q2_116096; ({ const Value t283210[] = {({ const Value t283211[] = {add(add(TX(89), ({ const Value t283217 = ({ const Value t283215 = ({ Arr* t283212 = array(2); spread(t283212, get(lf_116097, NM(117), SITE(190718))); spread(t283212, ({ const Value t283214 = ({ Arr* t283213 = array(1); spread(t283213, get(lf_116097, NM(61), SITE(190719))); Value{t283213}; }); invoke(t283214, NM(59), SITE(190720), nullptr, uint32_t(0)); })); Value{t283212}; }); ({ const Value t283216[] = {Value(function(w21075, "", 1, {}, 2))}; invoke(t283215, NM(16), SITE(190721), t283216, uint32_t(1)); }); }); ({ const Value t283218[] = {TX(473)}; invoke(t283217, NM(17), SITE(190722), t283218, uint32_t(1)); }); })), TX(4006))}; construct(global(NM(274), SITE(190723)), t283211, uint32_t(1)); })}; invoke(t283209, NM(379), SITE(190724), t283210, uint32_t(1)); }); });
}
(void)({ const Value t283219 = x_116090; invoke(t283219, NM(35), SITE(190725), nullptr, uint32_t(0)); });
(void)({ const Value t283220 = x_116090; ({ const Value t283221[] = {q2_116096}; invoke(t283220, NM(121), SITE(190726), t283221, uint32_t(1)); }); });
double sx_116098 = ({ double t283229 = ((num(get(get(a2_116095, NM(801), SITE(190727)), NM(7), SITE(190728))) * 100.0) - 42.0); Jmax(t283229, (truthy(({ Value t283227; t283227 = ({ const Value t283228 = lf_116097; if (t283228.none()) goto L283226; get(t283228, NM(117), SITE(190733)); }); L283226: t283227; })) ? ((num(({ const Value t283222 = global(NM(14), SITE(190729)); ({ Arr* t283223 = array(1); spread(t283223, ({ const Value t283224 = get(lf_116097, NM(117), SITE(190730)); ({ const Value t283225[] = {Value(function(w21077, "", 1, {}, 2))}; invoke(t283224, NM(16), SITE(190731), t283225, uint32_t(1)); }); })); const Value t283223r = invoke(t283222, NM(134), SITE(190732), t283223->a, uint32_t(t283223->n)); keep(t283223); t283223r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_116099 = (num(get(a2_116095, NM(42), SITE(190734))) * 100.0); Value g_116100 = ({ const Value t283230 = get(s2_116093, NM(524), SITE(190735)); truthy(t283230) ? t283230 : Value(0.0); }); Value dk_116101 = (less(g_116100, Value(0.3), 1) ? TX(387) : null);
if (less(g_116100, Value(0.01), 1)) {
{
(void)({ const Value t283231 = glue({TX(16786), Value((0.55 * num(g_116100))), TX(22)}); set(x_116090, NM(27), t283231, SITE(190736)); t283231; });
(void)({ const Value t283232 = x_116090; ({ const Value t283233[] = {Value((sx_116098 - 200.0)), Value(0.0), Value(420.0), Value((hi_116099 + 20.0))}; invoke(t283232, NM(46), SITE(190737), t283233, uint32_t(4)); }); });
Value G22_116105 = ({ const Value t283234 = x_116090; ({ const Value t283235[] = {Value((sx_116098 + 6.0)), Value((hi_116099 * 0.66)), Value(0.0), Value((sx_116098 + 6.0)), Value((hi_116099 * 0.66)), Value(95.0)}; invoke(t283234, NM(44), SITE(190738), t283235, uint32_t(6)); }); });
(void)({ const Value t283236 = G22_116105; ({ const Value t283237[] = {Value(0.0), glue({TX(400), g_116100, TX(22)})}; invoke(t283236, NM(45), SITE(190739), t283237, uint32_t(2)); }); });
(void)({ const Value t283238 = G22_116105; ({ const Value t283239[] = {Value(0.25), glue({TX(16787), Value((0.8 * num(g_116100))), TX(22)})}; invoke(t283238, NM(45), SITE(190740), t283239, uint32_t(2)); }); });
(void)({ const Value t283240 = G22_116105; ({ const Value t283241[] = {Value(1.0), TX(16788)}; invoke(t283240, NM(45), SITE(190741), t283241, uint32_t(2)); }); });
(void)({ const Value t283242 = G22_116105; set(x_116090, NM(27), t283242, SITE(190742)); t283242; });
(void)({ const Value t283243 = x_116090; ({ const Value t283244[] = {Value((sx_116098 - 120.0)), Value(0.0), Value(260.0), Value((hi_116099 + 20.0))}; invoke(t283243, NM(46), SITE(190743), t283244, uint32_t(4)); }); });
}
}
if (truthy(get(s2_116093, NM(146), SITE(190744)))) {
{
(void)({ const Value t283245 = TX(225); set(x_116090, NM(325), t283245, SITE(190745)); t283245; });

Value u_116107 = (equal(get(s2_116093, NM(146), SITE(190747)), Value(true)) ? Value(1.0) : get(s2_116093, NM(146), SITE(190746)));
(void)({ Value t283247 = listed({listed({Value(sx_116098), Value(30.0)}), listed({Value((sx_116098 + 3.0)), Value((hi_116099 - 11.0))})}); f21078(t283247, ({ const Value t283246[] = {Value((num(u_116107) * 2.0))}; call(G.clamp42_6007, undefined, t283246, uint32_t(1)); }), dk_116101, x_116090); });
(void)({ Value t283249 = listed({listed({Value((sx_116098 + 2.0)), Value((hi_116099 - 14.0))}), listed({Value((sx_116098 - 62.0)), Value((hi_116099 * 0.5))})}); f21078(t283249, ({ const Value t283248[] = {Value(((num(u_116107) * 2.0) - 1.0))}; call(G.clamp42_6007, undefined, t283248, uint32_t(1)); }), dk_116101, x_116090); });
if (truthy(get(s2_116093, NM(2287), SITE(190748)))) {
{
(void)({ Value t283251 = listed({listed({Value((sx_116098 + 3.0)), Value((hi_116099 - 11.0))}), listed({Value((sx_116098 + 78.0)), Value((hi_116099 - 13.0))})}); f21078(t283251, ({ const Value t283250[] = {Value(((num(u_116107) * 2.0) - 0.6))}; call(G.clamp42_6007, undefined, t283250, uint32_t(1)); }), dk_116101, x_116090); });
(void)({ Value t283253 = listed({listed({Value((sx_116098 + 78.0)), Value((hi_116099 - 13.0))}), listed({Value((sx_116098 + 128.0)), Value((hi_116099 * 0.62))})}); f21078(t283253, ({ const Value t283252[] = {Value(((num(u_116107) * 2.0) - 1.0))}; call(G.clamp42_6007, undefined, t283252, uint32_t(1)); }), dk_116101, x_116090); });
}
}
}
}
(void)({ const Value t283254 = x_116090; invoke(t283254, NM(40), SITE(190749), nullptr, uint32_t(0)); });
(void)({ const Value t283255 = x_116090; invoke(t283255, NM(40), SITE(190750), nullptr, uint32_t(0)); });
return undefined;
}
// function 178505
Value w21324(const Call& c) { (void)c;     Value c2_116676 = c[0]; 
return Value(!less(get(c2_116676, NM(754), SITE(191811)), Value(0.0), 1));
}
// STORIES 178525
Value w21338(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_6183;
}
// plan 178557
Value w21365(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_8337;
}
// state2 179078
Value w21409(const Call& c) { (void)c;     Value shop2_116792 = c[0]; Value s2_116793 = c[1]; 
return ({ Obj* t284933 = object(2); t284933->put(NM(98), Value(1.0)); copyInto(t284933, (({ Value t284934 = get(get(shop2_116792, NM(806), SITE(192078)), NM(754), SITE(192079)); !equal(t284934, ({ 0.0; undefined; })); }) ? made(SHAPE(1873), {get(get(shop2_116792, NM(806), SITE(192076)), NM(754), SITE(192077))}) : Value(0.0))); Value{t284933}; });
}
// key6 179628
Value w21446(const Call& c) { (void)c;     Value s2_116882 = c[0]; 
return ({ const Value t285288 = listed({get(s2_116882, NM(2398), SITE(192272)), get(s2_116882, NM(2446), SITE(192273)), get(s2_116882, NM(2447), SITE(192274)), get(s2_116882, NM(4372), SITE(192275)), get(s2_116882, NM(4373), SITE(192276)), get(s2_116882, NM(2442), SITE(192277))}); invoke(t285288, NM(17), SITE(192278), nullptr, uint32_t(0)); });
}
// function 179630
Value w21450(const Call& c) { (void)c;   const Value d_116888 = c.fn->held_()[0];  Value q2_116894 = c[0]; 
return Value((num(q2_116894) * (0.2 + (0.8 * num(d_116888)))));
}
// door3 179904
Value w21499(const Call& c) { (void)c;     Value P15_117010 = c[0]; 
return Value((num(get(P15_117010, NM(12), SITE(192545))) - 0.5));
}
// stream5 181664
Value w21694(const Call& c) { (void)c;     Value x_117540 = c[0]; Value X_117541 = c[1]; Value Y_117542 = c[2]; Value k_117543 = c[3]; Value t_117544 = c[4]; Value high4_117545 = c[5]; 
(void)({ const Value t286951 = TX(225); set(x_117540, NM(325), t286951, SITE(193363)); t286951; });
{ double i_117546 = 0.0;
for (; (i_117546 < 26.0); (i_117546 = (i_117546 + 1.0))) {
{
const Value t286953 = listOf(f418(t_117544, Value(5.0), Value(i_117546), Value(7.0))); Value u_117547 = element(t286953, 0.0); Value r4_117548 = element(t286953, 1.0); double v_117549 = (1.1 + (1.5 * num(({ const Value t286954[] = {Value(1.0)}; call(r4_117548, undefined, t286954, uint32_t(1)); })))); double h4_117550 = (0.1 + (0.5 * num(({ const Value t286955[] = {Value(2.0)}; call(r4_117548, undefined, t286955, uint32_t(1)); })))); double a2_117551 = ((v_117549 * num(u_117547)) * 0.75); double b_117552 = ({ double t286956 = ((h4_117550 * num(u_117547)) * 0.6); (t286956 - (((1.1 * num(u_117547)) * num(u_117547)) * 0.5)); });
if ((b_117552 < (-num(high4_117545)))) {
continue;
}
(void)({ const Value t286957 = glue({TX(348), Value(double(i32((225.0 - (95.0 * num(u_117547)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_117547)))) | i32(0.0))), TX(1), Value((1.0 - num(u_117547))), TX(22)}); set(x_117540, NM(289), t286957, SITE(193364)); t286957; });
(void)({ const double t286958 = Jmax(1.0, (0.009 * num(k_117543))); set(x_117540, NM(290), Value(t286958), SITE(193365)); t286958; });
(void)({ const Value t286959 = x_117540; invoke(t286959, NM(119), SITE(193366), nullptr, uint32_t(0)); });
(void)({ const Value t286960 = x_117540; ({ const Value t286961[] = {add(X_117541, Value((a2_117551 * num(k_117543)))), Value((num(Y_117542) - (b_117552 * num(k_117543))))}; invoke(t286960, NM(326), SITE(193367), t286961, uint32_t(2)); }); });
(void)({ const Value t286962 = x_117540; ({ const Value t286963[] = {add(X_117541, Value(((a2_117551 + (0.09 * v_117549)) * num(k_117543)))), Value((num(Y_117542) - ((b_117552 + ((h4_117550 - (1.8 * num(u_117547))) * 0.05)) * num(k_117543))))}; invoke(t286962, NM(276), SITE(193368), t286963, uint32_t(2)); }); });
(void)({ const Value t286964 = x_117540; invoke(t286964, NM(291), SITE(193369), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 182207
Value w21759(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117697 = c[0]; 
const Value t287236 = c2_117697; needObject(t287236); Value P15_117698 = get(t287236, NM(876), SITE(193584)); double x_117699 = (num(get(get(get(P15_117698, NM(81), SITE(193585)), NM(653), SITE(193586)), NM(7), SITE(193587))) - 0.3); Value w_117700 = ({ const Value t287237[] = {TX(3157), get(P15_117698, NM(715), SITE(193588)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6032, t287237, uint32_t(3)); }); Value h4_117701 = ({ const Value t287238[] = {TX(3157), get(P15_117698, NM(715), SITE(193589))}; construct(G.Way2_6032, t287238, uint32_t(2)); });
(void)({ const Value t287251 = ({ const Value t287249 = ({ const Value t287247 = ({ const Value t287245 = ({ const Value t287243 = ({ const Value t287241 = ({ const Value t287239 = w_117700; ({ const Value t287240[] = {Value(x_117699)}; invoke(t287239, NM(1127), SITE(193590), t287240, uint32_t(1)); }); }); ({ const Value t287242[] = {Value(1.0)}; invoke(t287241, NM(169), SITE(193591), t287242, uint32_t(1)); }); }); ({ const Value t287244[] = {TX(1209), Value(1.4)}; invoke(t287243, NM(1131), SITE(193592), t287244, uint32_t(2)); }); }); ({ const Value t287246[] = {TX(286), Value(1.6), made(SHAPE(1039), {made(SHAPE(1697), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t287245, NM(1131), SITE(193593), t287246, uint32_t(3)); }); }); ({ const Value t287248[] = {TX(1209), Value(2.0)}; invoke(t287247, NM(1131), SITE(193594), t287248, uint32_t(2)); }); }); ({ const Value t287250[] = {get(P15_117698, NM(715), SITE(193595))}; invoke(t287249, NM(1127), SITE(193596), t287250, uint32_t(1)); }); }); invoke(t287251, NM(101), SITE(193597), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117700, NM(174), SITE(193598)), listed({listed({Value((((x_117699 - num(get(P15_117698, NM(715), SITE(193599)))) / 1.15) + 3.4)), TX(3157), TX(17237)})}), Value(array()), Value(function(w21760, "at", 1, {w_117700, Value(x_117699), P15_117698}, 2))});
}
// function 182258
Value w21775(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117743 = c[0]; 
const Value t287345 = c2_117743; needObject(t287345); Value P15_117744 = get(t287345, NM(876), SITE(193679)); Value w_117745 = ({ const Value t287346[] = {TX(3157), Value((num(get(P15_117744, NM(12), SITE(193680))) - 0.4)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6032, t287346, uint32_t(3)); }); double a2_117746 = (num(get(P15_117744, NM(186), SITE(193681))) - 0.5); Value h4_117747 = ({ const Value t287347[] = {TX(3159), get(P15_117744, NM(715), SITE(193682))}; construct(G.Way2_6032, t287347, uint32_t(2)); }); Value k_117748 = ({ const Value t287348[] = {TX(1399), Value((num(get(P15_117744, NM(12), SITE(193683))) - 0.4)), made(SHAPE(1078), {Value(9.5), Value(1.0), made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6032, t287348, uint32_t(3)); });
(void)({ const Value t287351 = ({ const Value t287349 = w_117745; ({ const Value t287350[] = {Value(a2_117746), Value(0.95)}; invoke(t287349, NM(1127), SITE(193684), t287350, uint32_t(2)); }); }); ({ const Value t287352[] = {Value(1.0)}; invoke(t287351, NM(169), SITE(193685), t287352, uint32_t(1)); }); });
Value t0_117749 = get(w_117745, NM(174), SITE(193686));
(void)({ const Value t287357 = ({ const Value t287355 = ({ const Value t287353 = w_117745; ({ const Value t287354[] = {TX(1121), Value(2.6), made(SHAPE(184), {TX(1074), TX(4164)})}; invoke(t287353, NM(1131), SITE(193687), t287354, uint32_t(3)); }); }); ({ const Value t287356[] = {Value((num(get(P15_117744, NM(12), SITE(193688))) - 0.5)), Value(1.05)}; invoke(t287355, NM(1127), SITE(193689), t287356, uint32_t(2)); }); }); ({ const Value t287358[] = {Value(1.0)}; invoke(t287357, NM(101), SITE(193690), t287358, uint32_t(1)); }); });
Value n0_117750 = add(t0_117749, Value(2.6));
(void)({ const double t287360 = ({ Value t287359 = get(k_117748, NM(174), SITE(193691)); Jmax(num(t287359), num(add(get(w_117745, NM(174), SITE(193692)), Value(0.3)))); }); set(k_117748, NM(174), Value(t287360), SITE(193693)); t287360; });
(void)({ Value t287362 = get(k_117748, NM(152), SITE(193695)); ({ const Value t287361 = listed({Value(0.0), Value((num(get(P15_117744, NM(12), SITE(193694))) - 0.4)), TX(500), made(SHAPE(1059), {Value(1.0)})}); put(t287362, Value(0.0), t287361); t287361; }); });
(void)({ const Value t287367 = ({ const Value t287365 = ({ const Value t287363 = k_117748; ({ const Value t287364[] = {Value(a2_117746), Value(0.62), made(SHAPE(181), {TX(1077)})}; invoke(t287363, NM(1127), SITE(193696), t287364, uint32_t(3)); }); }); ({ const Value t287366[] = {Value((num(get(P15_117744, NM(12), SITE(193697))) - 0.5)), Value(1.3), made(SHAPE(181), {TX(1077)})}; invoke(t287365, NM(1127), SITE(193698), t287366, uint32_t(3)); }); }); ({ const Value t287368[] = {Value(1.0)}; invoke(t287367, NM(101), SITE(193699), t287368, uint32_t(1)); }); });
(void)({ const Value t287379 = ({ const Value t287377 = ({ const Value t287375 = ({ const Value t287373 = ({ const Value t287371 = ({ const Value t287369 = h4_117747; ({ const Value t287370[] = {Value((num(t0_117749) - 0.6))}; invoke(t287369, NM(1142), SITE(193700), t287370, uint32_t(1)); }); }); ({ const Value t287372[] = {Value((-1.0))}; invoke(t287371, NM(169), SITE(193701), t287372, uint32_t(1)); }); }); ({ const Value t287374[] = {TX(1209), Value(3.4)}; invoke(t287373, NM(1131), SITE(193702), t287374, uint32_t(2)); }); }); ({ const Value t287376[] = {TX(925), Value(1.6)}; invoke(t287375, NM(1131), SITE(193703), t287376, uint32_t(2)); }); }); ({ const Value t287378[] = {TX(1396), Value(2.0)}; invoke(t287377, NM(1131), SITE(193704), t287378, uint32_t(2)); }); }); invoke(t287379, NM(101), SITE(193705), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {Value(({ Value t287380 = get(k_117748, NM(174), SITE(193706)); Jmax(num(t287380), num(get(h4_117747, NM(174), SITE(193707)))); })), listed({listed({add(t0_117749, Value(0.5)), TX(3159), TX(17244)})}), Value(array()), Value(function(w21776, "at", 1, {w_117745, k_117748, t0_117749, Value(a2_117746), P15_117744, h4_117747}, 0))});
}
// function 182377
Value w21808(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117851 = c[0]; 
const Value t287670 = c2_117851; needObject(t287670); Value P15_117852 = get(t287670, NM(876), SITE(193927)); Value x_117853 = add(get(get(get(P15_117852, NM(81), SITE(193928)), NM(875), SITE(193929)), NM(7), SITE(193930)), Value(0.5)); Value w_117854 = ({ const Value t287671[] = {TX(3159), get(P15_117852, NM(715), SITE(193931)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6032, t287671, uint32_t(3)); });
(void)({ const Value t287674 = ({ const Value t287672 = w_117854; ({ const Value t287673[] = {add(x_117853, Value(0.4)), Value(1.15), made(SHAPE(181), {TX(3363)})}; invoke(t287672, NM(1127), SITE(193932), t287673, uint32_t(3)); }); }); ({ const Value t287675[] = {Value((-1.0))}; invoke(t287674, NM(169), SITE(193933), t287675, uint32_t(1)); }); });
Value t0_117855 = get(w_117854, NM(174), SITE(193934)); Value SHUT2_117856 = add(t0_117855, Value(1.9));
(void)({ const Value t287682 = ({ const Value t287680 = ({ const Value t287678 = ({ const Value t287676 = w_117854; ({ const Value t287677[] = {TX(1234), Value(2.6)}; invoke(t287676, NM(1131), SITE(193935), t287677, uint32_t(2)); }); }); ({ const Value t287679[] = {TX(1133), Value(1.4)}; invoke(t287678, NM(1131), SITE(193936), t287679, uint32_t(2)); }); }); ({ const Value t287681[] = {get(P15_117852, NM(715), SITE(193937)), Value(1.15)}; invoke(t287680, NM(1127), SITE(193938), t287681, uint32_t(2)); }); }); invoke(t287682, NM(101), SITE(193939), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117854, NM(174), SITE(193940)), Value(array()), listed({listed({SHUT2_117856, TX(597), Value(0.0), Value(0.2)})}), Value(function(w21809, "at", 1, {w_117854, SHUT2_117856, t0_117855, x_117853}, 2))});
}
// rooms 183894
Value w22052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now4_118508 = ({ const Value t289947 = get(self, NM(1184), SITE(196141)); truthy(t289947) ? t289947 : get(self, NM(673), SITE(196142)); });
return glue({TX(17320), ({ const Value t289952 = ({ const Value t289950 = ({ const Value t289948 = global(NM(50), SITE(196143)); ({ const Value t289949[] = {G.ROOM15_6320}; invoke(t289948, NM(112), SITE(196144), t289949, uint32_t(1)); }); }); ({ const Value t289951[] = {Value(function(w22053, "", 1, {now4_118508, self}, 2))}; invoke(t289950, NM(16), SITE(196145), t289951, uint32_t(1)); }); }); ({ const Value t289953[] = {TX(2)}; invoke(t289952, NM(17), SITE(196146), t289953, uint32_t(1)); }); }), TX(2848)});
}
// function 183933
Value w22066(const Call& c) { (void)c;   const Value id_118541 = c.fn->held_()[0];  Value c3_118556 = c[0]; 
return Value(({ Value t290080 = get(c3_118556, NM(80), SITE(196258)); equal(t290080, Value(num(id_118541))); }));
}
// ends 184614
Value w22167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t290579 = get(self, NM(617), SITE(196686)); invoke(t290579, NM(1127), SITE(196687), nullptr, uint32_t(0)); });
return undefined;
}
// still 186520
Value w22422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t293361 = ({ Value t293358; t293358 = ({ const Value t293359 = get(self, NM(3849), SITE(198719)); const Value t293360 = get(t293359, NM(2572), SITE(198720)); if (t293360.none()) goto L293357; call(t293360, t293359, nullptr, uint32_t(0)); }); L293357: t293358; }); !t293361.none() ? t293361 : Value(2.0); })));
}
// function 186581
Value w22430(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_119896 = c.fn->held_()[0];   
return Value((num(till2_119896) - num(get(self, NM(174), SITE(198804)))));
}
// function 186785
Value w22457(const Call& c) { (void)c;   const Value w_119994 = c.fn->held_()[0]; const Value h4_119995 = c.fn->held_()[1];  Value __119999 = c[0]; Value j_120000 = c[1]; 
return listed({Value(({ double t293763 = (num(w_119994) / 2.0); (t293763 - ((num(add(j_120000, Value(1.0))) * num(w_119994)) / 13.0)); })), Value(({ double t293764 = (-num(h4_119995)); (t293764 + (truthy(Jmod(num(j_120000), 2.0)) ? 0.004 : 0.0)); }))});
}
// function 187854
Value w22611(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120611 = c[0]; 
(void)({ const Value t295181 = p2_120611; ({ const Value t295182[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17905), G.INK21_6516, Value(0.003)}; invoke(t295181, NM(549), SITE(199788), t295182, uint32_t(7)); }); });
(void)({ const Value t295183 = p2_120611; ({ const Value t295184[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17923), Value(0.0)}; invoke(t295183, NM(549), SITE(199789), t295184, uint32_t(6)); }); });
for (Walk t295185(listed({listed({Value((-0.03)), Value(0.01), TX(4586)}), listed({Value(0.02), Value((-0.012)), TX(17924)}), listed({Value(0.035), Value(0.02), TX(17925)})})); t295185.next();) { const Value t295186 = listOf(t295185.now()); Value a2_120612 = element(t295186, 0.0); Value b_120613 = element(t295186, 1.0); Value c2_120614 = element(t295186, 2.0);
(void)({ const Value t295187 = p2_120611; ({ const Value t295188[] = {a2_120612, b_120613, Value(0.017), c2_120614, G.INK21_6516, Value(0.002)}; invoke(t295187, NM(171), SITE(199790), t295188, uint32_t(6)); }); });
}
return undefined;
}
// torch 188071
Value w22645(const Call& c) { Globals& G = *now_; (void)c;     Value t_120695 = c[0]; 
Value w_120696 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_120697 = 0.0;
while ((({ double t295432 = i_120697; (t295432 < (num(lengthOf(w_120696, SITE(199902))) - 2.0)); }) && less(element(element(w_120696, (i_120697 + 1.0)), 0.0), t_120695, 2))) {
(i_120697 = (i_120697 + 1.0));
}
Value u_120698 = ({ const Value t295433[] = {t_120695, element(element(w_120696, i_120697), 0.0), element(element(w_120696, (i_120697 + 1.0)), 0.0)}; call(G.st5_6473, undefined, t295433, uint32_t(3)); }); Value x_120699 = ({ const Value t295434[] = {element(element(w_120696, i_120697), 1.0), element(element(w_120696, (i_120697 + 1.0)), 1.0), u_120698}; call(G.mix37_6518, undefined, t295434, uint32_t(3)); }); Value y_120700 = ({ const Value t295435[] = {element(element(w_120696, i_120697), 2.0), element(element(w_120696, (i_120697 + 1.0)), 2.0), u_120698}; call(G.mix37_6518, undefined, t295435, uint32_t(3)); }); double k_120701 = (less(t_120695, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t295436[] = {t_120695, Value(7.4), Value(8.3)}; call(G.st5_6473, undefined, t295436, uint32_t(3)); })))) : 1.0);
return listed({listed({x_120699, y_120700, Value((0.95 * k_120701)), Value((0.62 * k_120701)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_120699, y_120700, Value((0.5 * k_120701)), Value((0.34 * k_120701)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// function 188309
Value w22685(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120805 = c[0]; 
return ({ const Value t295793[] = {p3_120805, Value(object())}; call(G.gearbox_2426, undefined, t295793, uint32_t(2)); });
}
// at19 189058
Value f22777(double u_121123, Value x02_121115, Value x12_121117, Value y02_121116, Value y12_121118, Value sag_121119) { Globals& G = *now_; 
return listed({({ const Value t296513[] = {x02_121115, x12_121117, Value(u_121123)}; call(G.mix38_6573, undefined, t296513, uint32_t(3)); }), Value(({ Value t296515 = ({ const Value t296514[] = {y02_121116, y12_121118, Value(u_121123)}; call(G.mix38_6573, undefined, t296514, uint32_t(3)); }); (num(t296515) - (((num(sag_121119) * 4.0) * u_121123) * (1.0 - u_121123))); }))});
}
// function 189522
Value w22859(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121357 = c[0]; 
(void)({ const Value t297215 = p3_121357; ({ const Value t297216[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1864), G.INK22_6571, Value(0.01)}; invoke(t297215, NM(61), SITE(200745), t297216, uint32_t(7)); }); });
(void)({ const Value t297217 = p3_121357; ({ const Value t297218[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(18234), Value(0.0)}; invoke(t297217, NM(61), SITE(200746), t297218, uint32_t(6)); }); });
return undefined;
}
// over 189685
Value w22889(const Call& c) { (void)c;     Value p_121414 = c[0]; 
return ({ const Value t297423 = p_121414; ({ const Value t297424[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t297423, NM(524), SITE(200826), t297424, uint32_t(5)); }); });
}
// function 189852
Value w22917(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121483 = c.fn->held_()[0]; const Value go4_121485 = c.fn->held_()[1];  Value x_121487 = c[0]; Value k_121488 = c[1]; 
return ({ double t297648 = (num(k_121488) * 0.92); f1061(x_121487, TX(1559), Value(0.0), Value(0.0), Value(t297648), ({ Obj* t297646 = object(5); t297646->put(NM(502), t_121483); t297646->put(NM(370), Value((-1.0))); t297646->put(NM(168), Value(function(w22918, "tint", 1, {}, 2))); t297646->put(NM(80), Value(5.0)); copyInto(t297646, ((less(go4_121485, Value(0.0), 1) && less(go4_121485, Value(9.0), 0)) ? made(SHAPE(2671), {Value((num(go4_121485) * 2.6))}) : made(SHAPE(3156), {Value((0.4 * num(({ const Value t297647[] = {t_121483, Value(2.0), Value(3.0)}; call(G.st5_6473, undefined, t297647, uint32_t(3)); }))))}))); Value{t297646}; })); });
}
// live 190347
Value w23002(const Call& c) { Globals& G = *now_; (void)c;     Value p_121726 = c[0]; Value t_121727 = c[1]; Value q3_121728 = c[2]; 
Value gone2_121729 = (equal(get(q3_121728, NM(1128), SITE(201200)), TX(2680)) ? ({ const Value t298261[] = {({ const Value t298262[] = {q3_121728, t_121727}; call(G.now3_6621, undefined, t298262, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st5_6473, undefined, t298261, uint32_t(3)); }) : Value(0.0));
(void)({ double t298266 = (0.98 + (0.3 * num(gone2_121729))); Value t298267 = ({ const Value t298263[] = {q3_121728, Value(1.35)}; call(G.pit2_6619, undefined, t298263, uint32_t(2)); }); f6766(p_121726, TX(2651), t298266, t298267, 1.35, made(SHAPE(3176), {t_121727, (truthy(gone2_121729) ? TX(4996) : TX(1396)), Value((less(gone2_121729, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_121729) ? TX(3001) : TX(2)), Value((truthy(gone2_121729) ? 0.0 : (-0.6))), ({ const Value t298264 = q3_121728; ({ const Value t298265[] = {TX(2651), t_121727}; invoke(t298264, NM(2502), SITE(201201), t298265, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t298268[] = {p_121726, Value(1.7), get(q3_121728, NM(542), SITE(201202))}; call(G.link_6628, undefined, t298268, uint32_t(3)); });
(void)({ const Value t298269 = p_121726; ({ const Value t298270[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_121728, NM(542), SITE(201203))})}), TX(4469), Value(0.045)}; invoke(t298269, NM(570), SITE(201204), t298270, uint32_t(3)); }); });
(void)({ double t298271 = (num(get(q3_121728, NM(542), SITE(201205))) * 0.46); f6774(p_121726, TX(4983), Value(0.235), Value(t298271), Value(0.12), 1.1, get(G.CUFF_6624, NM(2295), SITE(201206))); });
return undefined;
}
// function 190402
Value w23015(const Call& c) { Globals& G = *now_; (void)c;     Value p_121764 = c[0]; Value w_121765 = c[1]; Value h4_121766 = c[2]; 
(void)({ const Value t298358[] = {p_121764, w_121765, h4_121766, TX(18445)}; call(G.boards11_6627, undefined, t298358, uint32_t(4)); });
(void)({ const Value t298359 = p_121764; ({ const Value t298360[] = {Value(0.23), Value((num(h4_121766) / 2.0)), Value(function(w23016, "", 1, {}, 2)), Value((-0.03))}; invoke(t298359, NM(664), SITE(201244), t298360, uint32_t(4)); }); });
return undefined;
}
// function 190650
Value w23066(const Call& c) { Globals& G = *now_; (void)c;     Value p_121936 = c[0]; Value w_121937 = c[1]; Value h4_121938 = c[2]; 
(void)({ const Value t298794[] = {p_121936, w_121937, h4_121938, TX(5591)}; call(G.speck2_6626, undefined, t298794, uint32_t(4)); });
(void)({ const Value t298795 = p_121936; ({ const Value t298796[] = {Value((-0.1)), Value((num(h4_121938) * 0.7)), add(w_121937, Value(0.2)), Value((num(h4_121938) * 0.1)), TX(18514), Value(0.0)}; invoke(t298795, NM(61), SITE(201442), t298796, uint32_t(6)); }); });
return undefined;
}
// what 190775
Value w23095(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122023 = c[0]; 
return ({ const Value t298997 = p2_122023; ({ const Value t298998[] = {TX(18541), TX(18542), G.INK22_6571, Value(0.004)}; invoke(t298997, NM(550), SITE(201544), t298998, uint32_t(4)); }); });
}
// live 191022
Value w23145(const Call& c) { Globals& G = *now_; (void)c;     Value p_122177 = c[0]; Value t_122178 = c[1]; Value q3_122179 = c[2]; 
Value e_122180 = ({ Value t299360; t299360 = ({ const Value t299363 = ({ const Value t299362 = ({ const Value t299361 = get(q3_122179, NM(267), SITE(201710)); if (t299361.none()) goto L299359; get(t299361, NM(103), SITE(201711)); }); if (t299362.none()) goto L299359; get(t299362, NM(2196), SITE(201712)); }); if (t299363.none()) goto L299359; get(t299363, NM(101), SITE(201713)); }); L299359: t299360; }); bool car3_122181 = (!equal(e_122180, TX(3236)) && !equal(e_122180, TX(2593)));
(void)({ double t299369 = (num(({ const Value t299364[] = {q3_122179, Value(1.25)}; call(G.pit2_6619, undefined, t299364, uint32_t(2)); })) - (car3_122181 ? 0.08 : 0.02)); f6766(p_122177, TX(2650), 0.62, Value(t299369), 1.25, made(SHAPE(3206), {t_122178, TX(1375), listed({Value(0.22), Value((-0.34))}), Value(function(w23146, "what", 2, {}, 2)), ({ const Value t299365 = q3_122179; ({ const Value t299366[] = {TX(2650), t_122178}; invoke(t299365, NM(2502), SITE(201714), t299366, uint32_t(2)); }); }), TX(4956), Value((truthy(get(q3_122179, NM(1128), SITE(201715))) ? 1.2 : 0.6)), (truthy(({ const Value t299368 = get(q3_122179, NM(1128), SITE(201716)); !truthy(t299368) ? t299368 : Value(less(({ const Value t299367[] = {q3_122179, t_122178}; call(G.now3_6621, undefined, t299367, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4936) : TX(2)), Value((truthy(get(q3_122179, NM(1128), SITE(201717))) ? (-0.08) : 0.0))})); });
(void)({ const Value t299370[] = {p_122177, t_122178, Value(1.0), Value((num(({ const Value t299371[] = {q3_122179, Value(1.25)}; call(G.pit2_6619, undefined, t299371, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_6534, undefined, t299370, uint32_t(5)); });
if (car3_122181) {
{
(void)({ const Value t299372 = p_122177; ({ const Value t299373[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_122179, NM(542), SITE(201718))) * 0.15)), TX(18511), G.INK22_6571, Value(0.0), Value(0.004)}; invoke(t299372, NM(61), SITE(201719), t299373, uint32_t(8)); }); });
(void)({ const Value t299374 = p_122177; ({ const Value t299375[] = {Value((-0.1)), Value(((num(get(q3_122179, NM(542), SITE(201720))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4784), Value(0.0)}; invoke(t299374, NM(61), SITE(201721), t299375, uint32_t(6)); }); });
(void)({ const Value t299376 = p_122177; ({ const Value t299377[] = {Value((-0.1)), Value((num(get(q3_122179, NM(542), SITE(201722))) - 0.05)), Value(2.0), Value(0.2), TX(18511), G.INK22_6571, Value(0.0), Value(0.004)}; invoke(t299376, NM(61), SITE(201723), t299377, uint32_t(8)); }); });
}
}
return undefined;
}
// over 191031
Value w23147(const Call& c) { Globals& G = *now_; (void)c;     Value p_122184 = c[0]; Value t_122185 = c[1]; Value q3_122186 = c[2]; 
for (Walk t299380(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t299380.next();) { const Value t299381 = listOf(t299380.now()); Value a2_122187 = element(t299381, 0.0); Value b_122188 = element(t299381, 1.0);
(void)({ const Value t299382 = p_122184; ({ const Value t299383[] = {a2_122187, Value((num(get(q3_122186, NM(542), SITE(201725))) * num(b_122188))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t299384[] = {Value((num(t_122185) * 13.0))}; call(G.sin12_6574, undefined, t299384, uint32_t(1)); })))))}; invoke(t299382, NM(524), SITE(201726), t299383, uint32_t(5)); }); });
}
return undefined;
}
// subtract 191034
Value w23148(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122189 = c[0]; 
return ({ const Value t299385[] = {Value(0.56), Value(0.0), Value(function(w23149, "", 3, {}, 2)), made(SHAPE(3175), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(1139), Value((-8.0)), Value(0.5)})}), Value(function(w23150, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t299385, uint32_t(4)); });
}
// heard 191343
Value w23192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_122325 = c[0]; 
Value h4_122326 = get(self, NM(140), SITE(202126));
(void)({ Value t299819; t299819 = ({ const Value t299820 = get(get(self, NM(3849), SITE(202127)), NM(2384), SITE(202128)); if (t299820.none()) goto L299818; ({ const Value t299821[] = {q2_122325}; invoke(t299820, NM(159), SITE(202129), t299821, uint32_t(1)); }); }); L299818: t299819; });
return glue({TX(18625), ({ const Value t299822[] = {get(q2_122325, NM(2221), SITE(202130))}; call(h4_122326, undefined, t299822, uint32_t(1)); }), TX(2963), ({ const Value t299825 = ({ const Value t299823 = get(q2_122325, NM(210), SITE(202131)); ({ const Value t299824[] = {Value(function(w23193, "", 1, {h4_122326}, 2))}; invoke(t299823, NM(16), SITE(202132), t299824, uint32_t(1)); }); }); ({ const Value t299826[] = {TX(2)}; invoke(t299825, NM(17), SITE(202133), t299826, uint32_t(1)); }); }), TX(2848)});
}
// me 191536
Value w23222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_122380 = c[0]; 
Value A3_122381 = get(get(self, NM(296), SITE(202388)), NM(3849), SITE(202389)); Value sim_122382 = f5895(get(get(self, NM(296), SITE(202390)), NM(103), SITE(202391)), car3_122380); Value all6_122383 = ({ const Value t300067 = get(A3_122381, NM(292), SITE(202392)); truthy(t300067) ? t300067 : get(A3_122381, NM(1508), SITE(202393)); });
(void)({ const Value t300068[] = {get(A3_122381, NM(1508), SITE(202394))}; call(G.useCars_5241, undefined, t300068, uint32_t(1)); });
return ({ Obj* t300069 = object(2); copyInto(t300069, ({ Value t300077 = ({ const Value t300074 = ({ const Value t300070 = all6_122383; ({ const Value t300071[] = {Value(function(w23223, "", 1, {sim_122382}, 2))}; invoke(t300070, NM(208), SITE(202395), t300071, uint32_t(1)); }); }); truthy(t300074) ? t300074 : ({ Value t300073 = get(A3_122381, NM(1508), SITE(202396)); element(t300073, ({ const Value t300072[] = {get(sim_122382, NM(495), SITE(202397))}; call(G.bodyOf_127, undefined, t300072, uint32_t(1)); })); }); }); f6789(sim_122382, t300077, ({ Value t300076 = get(A3_122381, NM(1508), SITE(202398)); element(t300076, ({ const Value t300075[] = {get(sim_122382, NM(495), SITE(202399))}; call(G.bodyOf_127, undefined, t300075, uint32_t(1)); })); })); })); t300069->put(NM(2498), sim_122382); Value{t300069}; });
}
// folk3 191640
Value w23257(const Call& c) { Globals& G = *now_; (void)c;     Value p_122494 = c[0]; Value a2_122495 = c[1]; Value n3_122496 = c[2]; Value o_122497 = c[3]; Value t300395 = c[4]; if (t300395.undef()) t300395 = Value(0.0); Value y_122498 = t300395; 
return ({ const Value t300396[] = {p_122494, a2_122495, TX(3635), ({ Obj* t300397 = object(3); copyInto(t300397, ({ Value t300398 = G.FOLK2_6679; element(t300398, Jmod(num(n3_122496), 5.0)); })); copyInto(t300397, o_122497); t300397->put(NM(174), ({ Value t300400 = ({ const Value t300399 = get(o_122497, NM(174), SITE(202740)); truthy(t300399) ? t300399 : Value(0.0); }); add(t300400, Value((num(n3_122496) * 1.9))); })); Value{t300397}; }), y_122498}; call(G.man2_6526, undefined, t300396, uint32_t(5)); });
}
// africa 191840
Value w23281(const Call& c) { Globals& G = *now_; (void)c;     Value p_122637 = c[0]; 
for (Walk t300680(listed({listed({Value((-0.16)), Value(0.0)}), listed({Value(0.1), Value(0.0)}), listed({Value((-0.03)), Value(0.13)})})); t300680.next();) { const Value t300681 = listOf(t300680.now()); Value a2_122638 = element(t300681, 0.0); Value b_122639 = element(t300681, 1.0);
{
(void)({ const Value t300682 = p_122637; ({ const Value t300683[] = {a2_122638, add(b_122639, Value(0.08)), Value(0.15), Value(0.08), TX(18808), G.INK23_6654, Value(0.007)}; invoke(t300682, NM(549), SITE(202846), t300683, uint32_t(7)); }); });
for (Walk t300684(listed({Value((-0.06)), Value(0.0), Value(0.06)})); t300684.next();) { Value q2_122640 = t300684.now();
(void)({ const Value t300685 = p_122637; ({ const Value t300686[] = {listed({listed({Value((num(add(a2_122638, q2_122640)) - 0.02)), add(b_122639, Value(0.11))}), listed({add(add(a2_122638, q2_122640), Value(0.02)), add(b_122639, Value(0.14))})}), TX(18809), Value(0.012)}; invoke(t300685, NM(117), SITE(202847), t300686, uint32_t(3)); }); });
}
}
}
return undefined;
}
// live 192261
Value w23366(const Call& c) { Globals& G = *now_; (void)c;     Value p_122885 = c[0]; Value t_122886 = c[1]; 
(void)({ const Value t301206 = p_122885; ({ const Value t301207[] = {listed({listed({Value(3.7), Value(5.0)}), listed({Value(3.7), Value(2.62)})}), TX(5928), Value(0.015)}; invoke(t301206, NM(117), SITE(203060), t301207, uint32_t(3)); }); });
(void)({ const Value t301208 = p_122885; ({ const Value t301209[] = {listed({listed({Value(3.45), Value(2.46)}), listed({Value(3.95), Value(2.46)}), listed({Value(3.82), Value(2.64)}), listed({Value(3.58), Value(2.64)})}), TX(18145), G.INK23_6654, Value(0.012)}; invoke(t301208, NM(124), SITE(203061), t301209, uint32_t(4)); }); });
(void)({ const Value t301210[] = {p_122885, Value(5.0), TX(3153), made(SHAPE(3089), {t_122886, Value((-1.0)), (less(t_122886, Value(2.4), 0) ? TX(1209) : (less(t_122886, Value(4.6), 0) ? TX(1442) : TX(4996)))})}; call(G.man2_6526, undefined, t301210, uint32_t(4)); });
(void)({ const Value t301211 = p_122885; ({ const Value t301212[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.85), Value(1.5)})}), TX(17908), Value(0.04)}; invoke(t301211, NM(570), SITE(203062), t301212, uint32_t(3)); }); });
(void)({ const Value t301213 = p_122885; ({ const Value t301214[] = {listed({listed({Value(6.4), Value(0.0)}), listed({Value(6.8), Value(0.0)}), listed({Value(6.68), Value(0.28)}), listed({Value(6.54), Value(0.28)})}), TX(4160)}; invoke(t301213, NM(124), SITE(203063), t301214, uint32_t(2)); }); });
return undefined;
}
// done 192735
Value w23448(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123019 = c[0]; 
if (truthy(get(get(self, NM(103), SITE(203719)), NM(2239), SITE(203720)))) {
(void)eraseName(get(get(self, NM(103), SITE(203721)), NM(2239), SITE(203722)), NM(176));
}
Value was_123020 = get(self, NM(103), SITE(203723));
(void)({ const Value t301841 = f5905(get(self, NM(103), SITE(203724)), r4_123019); set(self, NM(103), t301841, SITE(203725)); t301841; });
(void)({ const Value t301842 = self; ({ const Value t301843[] = {was_123020}; invoke(t301842, NM(2342), SITE(203726), t301843, uint32_t(1)); }); });
if (truthy(({ const Value t301849 = ({ const Value t301844 = listed({TX(3304), TX(2895)}); ({ const Value t301845[] = {({ Value t301847; t301847 = ({ const Value t301848 = get(get(self, NM(103), SITE(203727)), NM(2239), SITE(203728)); if (t301848.none()) goto L301846; get(t301848, NM(1912), SITE(203729)); }); L301846: t301847; })}; invoke(t301844, NM(443), SITE(203730), t301845, uint32_t(1)); }); }); !truthy(t301849) ? t301849 : Value(!truthy(get(get(get(self, NM(103), SITE(203731)), NM(2239), SITE(203732)), NM(2361), SITE(203733)))); }))) {
(void)({ const Value t301851 = ({ const Value t301850[] = {get(self, NM(103), SITE(203734)), TX(3334)}; call(G.act2_8266, undefined, t301850, uint32_t(2)); }); set(self, NM(103), t301851, SITE(203735)); t301851; });
}
(void)({ const Value t301852 = self; ({ const Value t301853[] = {TX(3354), was_123020, get(self, NM(103), SITE(203736))}; invoke(t301852, NM(446), SITE(203737), t301853, uint32_t(3)); }); });
(void)({ const Value t301854 = self; invoke(t301854, NM(35), SITE(203738), nullptr, uint32_t(0)); });
return ({ Value t301856; t301856 = ({ const Value t301859 = ({ const Value t301858 = ({ const Value t301857 = get(get(self, NM(103), SITE(203739)), NM(2239), SITE(203740)); truthy(t301857) ? t301857 : get(get(self, NM(103), SITE(203741)), NM(2206), SITE(203742)); }); if (t301858.none()) goto L301855; get(t301858, NM(2194), SITE(203743)); }); if (t301859.none()) goto L301855; get(t301859, NM(39), SITE(203744)); }); L301855: t301856; });
}
// function 193033
Value w23562(const Call& c) { (void)c;     Value l_123291 = c[0]; 
return Value(equal(get(l_123291, NM(1221), SITE(204707)), TX(3354)));
}
// say 193141
Value w23609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_123373 = c[0]; Value who3_123374 = c[1]; Value text2_123375 = c[2]; Value t303092 = c[3]; if (t303092.undef()) t303092 = TX(2); Value set8_123376 = t303092; 
(void)({ const Value t303093 = self; invoke(t303093, NM(1150), SITE(205022), nullptr, uint32_t(0)); });
Value x_123377 = ({ const Value t303094 = self; invoke(t303094, NM(123), SITE(205023), nullptr, uint32_t(0)); });
if ((!truthy(x_123377) || !truthy(who3_123374))) {
return Value(0.0);
}
(void)({ const Value t303095 = get(self, NM(296), SITE(205024)); ({ const Value t303096[] = {x_123377, listed({who3_123374})}; invoke(t303095, NM(818), SITE(205025), t303096, uint32_t(2)); }); });
return ({ const Value t303097 = get(self, NM(296), SITE(205026)); ({ const Value t303098[] = {({ const Value t303099[] = {scene3_123373, who3_123374, text2_123375}; call(G.lineId_5679, undefined, t303099, uint32_t(3)); }), made(SHAPE(3267), {(truthy(({ const Value t303102 = element(G.ROOM16_6727, set8_123376); !truthy(t303102) ? t303102 : Value(!truthy(({ const Value t303100 = G.PHONE2_6728; ({ const Value t303101[] = {scene3_123373}; invoke(t303100, NM(84), SITE(205027), t303101, uint32_t(1)); }); }))); })) ? element(G.ROOM16_6727, set8_123376) : TX(3121)), (truthy(({ const Value t303105 = G.PHONE2_6728; ({ const Value t303106[] = {scene3_123373}; invoke(t303105, NM(84), SITE(205029), t303106, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t303103 = self; ({ const Value t303104[] = {who3_123374}; invoke(t303103, NM(271), SITE(205028), t303104, uint32_t(1)); }); })), Value(0.08)})}; invoke(t303097, NM(1173), SITE(205030), t303098, uint32_t(2)); }); });
}
// tick 193449
Value w23646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t303279 = !truthy(get(self, NM(2966), SITE(205217))); t303279 ? Value(t303279) : get(global(NM(5), SITE(205218)), NM(1158), SITE(205219)); }))) {
return undefined;
}
Value t_123436 = get(G.host4_6740, NM(219), SITE(205220)); Value still13_123437 = ({ const bool t303281 = ((!less(get(t_123436, NM(2531), SITE(205221)), Value(0.0), 1) && !(std::fabs(num(get(t_123436, NM(1991), SITE(205222)))) > 1.0)) && !truthy(get(G.S43_6759, NM(680), SITE(205223)))); !t303281 ? Value(t303281) : get(({ const Value t303280[] = {TX(19156)}; call(G.__6732, undefined, t303280, uint32_t(1)); }), NM(1158), SITE(205224)); });
if (truthy(({ const Value t303284 = still13_123437; !truthy(t303284) ? t303284 : Value(less(({ const Value t303283 = add(({ const Value t303282 = get(self, NM(989), SITE(205225)); truthy(t303282) ? t303282 : Value(0.0); }), Value(1.0)); set(self, NM(989), t303283, SITE(205226)); t303283; }), Value(2.0), 1)); }))) {
{
(void)f6817();
(void)({ const Value t303285 = global(NM(2800), SITE(205227)); invoke(t303285, NM(4477), SITE(205228), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still13_123437)) {
{
(void)({ const double t303286 = 0.0; set(self, NM(989), Value(t303286), SITE(205229)); t303286; });
if (truthy(({ const Value t303288 = ({ const bool t303287 = !truthy(get(self, NM(2235), SITE(205230))); !t303287 ? Value(t303287) : get(G.S43_6759, NM(2546), SITE(205231)); }); !truthy(t303288) ? t303288 : Value(!(std::fabs(num(get(t_123436, NM(1991), SITE(205232)))) > 1.0)); }))) {
{
(void)({ const bool t303289 = true; set(self, NM(2235), Value(t303289), SITE(205233)); t303289; });
(void)({ const Value t303290[] = {TX(19157), TX(3060), Value(5000.0)}; call(G.say4_8449, undefined, t303290, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// welcome 193500
Value w23657(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S43_6759, NM(603), SITE(205268)), TX(52)) && !less(get(get(G.host4_6740, NM(219), SITE(205269)), NM(1912), SITE(205270)), Value(1.0), 3))) {
(void)({ const Value t303320 = G.pa_6741; ({ const Value t303321[] = {Value(1.0), Value(0.8), TX(19159), Value(0.35), TX(40), add(TX(2743), ({ const Value t303322[] = {get(G.S43_6759, NM(495), SITE(205271))}; call(G.engineOf_128, undefined, t303322, uint32_t(1)); }))}; invoke(t303320, NM(1173), SITE(205272), t303321, uint32_t(6)); }); });
}
return undefined;
}
// function 193581
Value w23662(const Call& c) { Globals& G = *now_; (void)c;   const Value i_123447 = c.fn->held_()[0];  Value l_123448 = c[0]; 
return ({ const Value t303335 = G.store4_5144; ({ const Value t303336[] = {({ const Value t303337[] = {i_123447, l_123448}; call(G.bestKey_6765, undefined, t303337, uint32_t(2)); }), null}; invoke(t303335, NM(75), SITE(205282), t303336, uint32_t(2)); }); });
}
// function 194727
Value w23796(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.menuNow_7063, undefined, nullptr, uint32_t(0));
}
// fixed2 195146
Value w23843(const Call& c) { Globals& G = *now_; (void)c;     Value k_123656 = c[0]; 
return ({ const Value t304550 = ({ Value t304536; t304536 = ({ const Value t304537 = G.evening2_6994; if (t304537.none()) goto L304535; ({ const Value t304538[] = {k_123656}; invoke(t304537, NM(985), SITE(206423), t304538, uint32_t(1)); }); }); L304535: t304536; }); truthy(t304550) ? t304550 : ({ const bool t304549 = !!truthy(get(G.S43_6759, NM(680), SITE(206424))); !t304549 ? Value(t304549) : ({ const Value t304548 = ({ const Value t304539 = listed({TX(3247), TX(2638), TX(3075), TX(19284), TX(3653)}); ({ const Value t304540[] = {k_123656}; invoke(t304539, NM(443), SITE(206425), t304540, uint32_t(1)); }); }); truthy(t304548) ? t304548 : ({ const Value t304547 = ({ const Value t304541 = k_123656; ({ const Value t304542[] = {TX(19285)}; invoke(t304541, NM(201), SITE(206426), t304542, uint32_t(1)); }); }); !truthy(t304547) ? t304547 : Value(!truthy(({ const Value t304543 = G.OURS3_6972; ({ const Value t304544[] = {({ const Value t304545 = k_123656; ({ const Value t304546[] = {Value(5.0)}; invoke(t304545, NM(74), SITE(206427), t304546, uint32_t(1)); }); })}; invoke(t304543, NM(443), SITE(206428), t304544, uint32_t(1)); }); }))); }); }); }); });
}
// to 195167
Value w23857(const Call& c) { Globals& G = *now_; (void)c;     Value v_123688 = c[0]; Value name_123689 = c[1]; Value t304598 = c[2]; if (t304598.undef()) t304598 = TX(2); Value text2_123690 = t304598; 
return glue({TX(19305), name_123689, TX(19306), ({ const Value t304599[] = {TX(3248), v_123688, text2_123690, name_123689}; call(G.hit2_7004, undefined, t304599, uint32_t(4)); }), TX(2848)});
}
// listOf 195178
Value w23870(const Call& c) { Globals& G = *now_; (void)c;     Value k_123708 = c[0]; 
Value q2_123709 = element(G.OPT_6990, k_123708);
if (!truthy(q2_123709)) {
return TX(2);
}
bool many4_123710 = equal(k_123708, TX(79));
Value item_123713 = Value(function(w23874, "item", 1, {k_123708, Value(many4_123710), q2_123709}, 2));
Value band7_123714 = (truthy(element(G.BAND4_7010, k_123708)) ? ({ const Value t304631 = ({ const Value t304629 = element(G.BAND4_7010, k_123708); ({ const Value t304630[] = {Value(function(w23875, "", 1, {item_123713, q2_123709, k_123708, Value(many4_123710)}, 2))}; invoke(t304629, NM(16), SITE(206464), t304630, uint32_t(1)); }); }); ({ const Value t304632[] = {TX(19311)}; invoke(t304631, NM(17), SITE(206465), t304632, uint32_t(1)); }); }) : ({ const Value t304635 = ({ const Value t304633 = get(q2_123709, NM(117), SITE(206466)); ({ const Value t304634[] = {item_123713}; invoke(t304633, NM(16), SITE(206467), t304634, uint32_t(1)); }); }); ({ const Value t304636[] = {TX(2)}; invoke(t304635, NM(17), SITE(206468), t304636, uint32_t(1)); }); }));
Value end2_123715 = ((equal(k_123708, TX(19316)) || equal(k_123708, TX(19317))) ? add(add(TX(19312), G.CHEV_6992), TX(5147)) : (equal(k_123708, TX(19315)) ? TX(19313) : (truthy(({ const bool t304637 = many4_123710; !t304637 ? Value(t304637) : get(get(G.S43_6759, NM(233), SITE(206469)), NM(271), SITE(206470)); })) ? TX(19314) : TX(2))));
return glue({TX(19318), get(q2_123709, NM(91), SITE(206471)), TX(5095), band7_123714, end2_123715, TX(2848)});
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f21, "leafwork.js:28 keep4"},
{(const void*)f116, "traffic.js:327 taxi"},
{(const void*)w129, "traffic.js:380 function"},
{(const void*)w156, "carlines.js:78 function"},
{(const void*)w228, "carpipes.js:24 function"},
{(const void*)w311, "carart.js:1520 function"},
{(const void*)f431, "shadows.js:17 profile"},
{(const void*)w438, "shadows.js:37 function"},
{(const void*)f452, "mould.js:28 watch2"},
{(const void*)f480, "germanykit.js:7 col"}, {(const void*)w480, "germanykit.js:7 col"},
{(const void*)w733, "road.js:168 function"},
{(const void*)w769, "road.js:48 function"},
{(const void*)f791, "road.js:192 laneEnds"}, {(const void*)w791, "road.js:192 laneEnds"},
{(const void*)f798, "road.js:198 of4"}, {(const void*)w798, "road.js:198 of4"},
{(const void*)w988, "figure.js:208 case"},
{(const void*)w1037, "figure.js:214 gun"},
{(const void*)f1211, "stationkinds.js:142 R6"},
{(const void*)w1285, "restplace.js:42 function"},
{(const void*)w1405, "stationlocal.js:98 function"},
{(const void*)g1530, "stationwild.js:17 function"}, {(const void*)w1530, "stationwild.js:17 function"},
{(const void*)g1550, "stationwild.js:21 function"}, {(const void*)w1550, "stationwild.js:21 function"},
{(const void*)w1568, "stationwild.js:30 function"},
{(const void*)w1599, "stationwild.js:44 function"},
{(const void*)w1694, "stationrest.js:54 function"},
{(const void*)g1734, "stationrest.js:71 function"}, {(const void*)w1734, "stationrest.js:71 function"},
{(const void*)g1746, "stationrest.js:74 function"}, {(const void*)w1746, "stationrest.js:74 function"},
{(const void*)g1817, "stationmoon.js:9 bound"}, {(const void*)w1817, "stationmoon.js:9 bound"},
{(const void*)w1910, "stationway.js:57 function"},
{(const void*)f1972, "leaf.js:8 clean"},
{(const void*)w1999, "clouds.js:271 function"},
{(const void*)f2014, "weather.js:241 fromReport"},
{(const void*)f2045, "shopwrecks.js:34 starSide"}, {(const void*)w2045, "shopwrecks.js:34 starSide"},
{(const void*)w2080, "roadcut.js:30 function"},
{(const void*)f2220, "light.js:55 light2"},
{(const void*)f2264, "roadview.js:249 tan"}, {(const void*)w2264, "roadview.js:249 tan"},
{(const void*)f2331, "roadview.js:452 bushes"},
{(const void*)f2363, "roadview.js:501 footOf2"},
{(const void*)w2435, "roadview.js:627 r"},
{(const void*)f2468, "roadview.js:725 ok2"},
{(const void*)f2533, "roadview.js:827 more8"},
{(const void*)w2558, "roadview.js:889 lamp"},
{(const void*)w2743, "alpsland.js:76 lit"},
{(const void*)f2846, "nevadaland.js:68 pinewood"},
{(const void*)w2851, "nevadaland.js:70 function"},
{(const void*)w2869, "nevadaland.js:128 function"},
{(const void*)w3092, "asiaview.js:127 function"},
{(const void*)w3198, "asiaplaces.js:131 function"},
{(const void*)w3207, "asiaplaces.js:138 function"},
{(const void*)f3269, "floridaview.js:85 out10"},
{(const void*)f3375, "moonlock.js:42 stop2"},
{(const void*)w3423, "mooncity.js:38 function"},
{(const void*)w3612, "moonsky.js:16 function"},
{(const void*)f3657, "moonlockview.js:95 kerb"},
{(const void*)w3743, "dreamview.js:183 function"},
{(const void*)f3825, "japantokyo.js:118 pencil_"}, {(const void*)w3825, "japantokyo.js:118 pencil_"},
{(const void*)w3835, "japantokyo.js:135 function"},
{(const void*)f3974, "japansights.js:86 kombinat"}, {(const void*)w3974, "japansights.js:86 kombinat"},
{(const void*)w3980, "japansights.js:90 function"},
{(const void*)f3983, "japanplaces.js:6 r4"},
{(const void*)f3984, "japanplaces.js:6 f3"},
{(const void*)w3998, "japanroad.js:17 function"},
{(const void*)f4092, "bridges.js:48 ground8"},
{(const void*)w4119, "earth.js:47 function"},
{(const void*)w4145, "earth.js:77 function"},
{(const void*)w4158, "earth.js:85 function"},
{(const void*)w4159, "earth.js:85 function"},
{(const void*)f4352, "gallery.js:15 ro"}, {(const void*)w4352, "gallery.js:15 ro"},
{(const void*)w4484, "sites.js:348 function"},
{(const void*)f4553, "stop.js:49 pt"},
{(const void*)w4578, "form3.js:39 function"},
{(const void*)w4617, "form3.js:113 function"},
{(const void*)w4646, "form3.js:158 function"},
{(const void*)f4794, "storypeople.js:16 P15"},
{(const void*)f4867, "meet.js:93 on14"},
{(const void*)f4911, "gate.js:41 lie2"},
{(const void*)f4939, "tokyo.js:31 deck3"},
{(const void*)f5026, "skin.js:26 at19"},
{(const void*)w5155, "solid.js:81 function"},
{(const void*)w5279, "rows.js:10 function"},
{(const void*)f5283, "moonview.js:27 moonFolk"},
{(const void*)w5290, "moonview.js:38 function"},
{(const void*)w5291, "moonview.js:38 function"},
{(const void*)w5293, "moonview.js:38 function"},
{(const void*)w5368, "crash.js:132 function"},
{(const void*)w5394, "order.js:12 function"},
{(const void*)w5396, "order.js:13 function"},
{(const void*)f5537, "builder.js:12 builder"},
{(const void*)f5596, "builder.js:15 other2"},
{(const void*)w5620, "builder.js:45 begin"},
{(const void*)w5643, "builder.js:69 ok"},
{(const void*)f5664, "story.js:541 joining"},
{(const void*)f5668, "story.js:557 late3"}, {(const void*)w5668, "story.js:557 late3"},
{(const void*)w5743, "careerroad.js:66 function"},
{(const void*)w5925, "career.js:849 function"},
{(const void*)w5972, "career.js:930 function"},
{(const void*)w6054, "shoprudy.js:39 function"},
{(const void*)w6077, "shoprudy.js:53 function"},
{(const void*)f6078, "shoprudy.js:56 planks"}, {(const void*)w6078, "shoprudy.js:56 planks"},
{(const void*)f6140, "shopollie.js:15 plan6"}, {(const void*)w6140, "shopollie.js:15 plan6"},
{(const void*)w6174, "shopollie.js:72 function"},
{(const void*)w6205, "shopollie.js:141 at"},
{(const void*)w6453, "shopshed.js:251 view"},
{(const void*)w6688, "shopdeal.js:91 function"},
{(const void*)w6748, "shopbig.js:72 function"},
{(const void*)f6796, "careerfield.js:15 same"},
{(const void*)f6829, "main.js:124 rivalNow"},
{(const void*)f6872, "main.js:549 fuelOff"},
{(const void*)w6929, "clocks.js:1 ADDED"},
{(const void*)w6982, "draw.js:92 function"},
{(const void*)f7154, "dials2.js:15 wide4"},
{(const void*)w7224, "dials2.js:193 function"},
{(const void*)f7285, "dials2.js:348 T6"},
{(const void*)w7357, "dials.js:39 text"},
{(const void*)w7360, "dials.js:45 figs"},
{(const void*)w7407, "dials.js:128 bright"},
{(const void*)w7548, "dials.js:407 X"},
{(const void*)w7587, "dials.js:439 live"},
{(const void*)f7690, "clocks.js:64 a2"},
{(const void*)w7875, "leafwork.js:72 turnOf"},
{(const void*)w7985, "loads.js:15 hauls"},
{(const void*)w8026, "threewheel.js:17 roll"},
{(const void*)w8103, "traffic.js:96 back"},
{(const void*)w8180, "traffic.js:257 first"},
{(const void*)w8205, "traffic.js:288 first"},
{(const void*)w8339, "traffic.js:517 back"},
{(const void*)w8421, "traffic.js:658 first"},
{(const void*)w8454, "eight.js:15 function"},
{(const void*)w8490, "eight.js:388 rear"},
{(const void*)w8651, "carart.js:1482 one"},
{(const void*)w8676, "carart.js:1499 lumOf"},
{(const void*)w8747, "young.js:368 bonnet"},
{(const void*)w8810, "bikes.js:96 beside"},
{(const void*)w8871, "street.js:247 dash"},
{(const void*)w8935, "icons.js:120 rear"},
{(const void*)w9003, "cars3.js:63 front"},
{(const void*)w9043, "cars3.js:405 rear"},
{(const void*)w9045, "cars3.js:440 bonnet"},
{(const void*)w9067, "cars2.js:179 function"},
{(const void*)w9144, "hoods.js:39 draw"},
{(const void*)w9290, "eight.js:39 door"},
{(const void*)w9317, "icons.js:54 door"},
{(const void*)w9376, "peoples.js:21 na"},
{(const void*)w9391, "tunnelwall.js:24 niche"},
{(const void*)w9473, "townside.js:59 function"},
{(const void*)w9544, "germanykit.js:42 toFro"},
{(const void*)w9551, "water.js:42 wide"},
{(const void*)w9564, "water.js:64 function"},
{(const void*)w9744, "pumproofs.js:35 accentOf"},
{(const void*)w9769, "pumproofs.js:63 function"},
{(const void*)w9808, "germanystation.js:71 function"},
{(const void*)w9926, "alpsview.js:153 balloonup"},
{(const void*)w10071, "germanyland.js:56 behind"},
{(const void*)w10082, "germanyland.js:66 has"},
{(const void*)w10223, "europe.js:23 function"},
{(const void*)w10265, "meadow.js:15 straw2"},
{(const void*)f10305, "roadfine.js:74 on14"},
{(const void*)w10311, "roadcars.js:8 box7"},
{(const void*)w10379, "roadkit.js:31 policeAt"},
{(const void*)w10387, "roadfast.js:11 rnd"},
{(const void*)w10419, "roadfast.js:75 hear"},
{(const void*)w10441, "roadclose.js:18 gate"},
{(const void*)w10447, "roadclose.js:46 other"},
{(const void*)w10450, "roadclose.js:49 function"},
{(const void*)w10650, "traffic.js:28 pick0"},
{(const void*)w10750, "roadage.js:53 function"},
{(const void*)w10903, "figure.js:56 dance"},
{(const void*)w10923, "figure.js:76 cuffed"},
{(const void*)w10925, "figure.js:78 punch"},
{(const void*)w10998, "fauna.js:107 sitAt"},
{(const void*)w11049, "nature.js:16 colour"},
{(const void*)w11112, "roadyard.js:31 width"},
{(const void*)w11261, "roadstop.js:134 beside8"},
{(const void*)w11282, "roadstop.js:186 function"},
{(const void*)g11389, "stationplays.js:93 function"}, {(const void*)w11389, "stationplays.js:93 function"},
{(const void*)g11392, "stationplays.js:95 function"}, {(const void*)w11392, "stationplays.js:95 function"},
{(const void*)g11396, "stationplays.js:98 function"}, {(const void*)w11396, "stationplays.js:98 function"},
{(const void*)g11441, "stationplays.js:123 function"}, {(const void*)w11441, "stationplays.js:123 function"},
{(const void*)w11475, "stationlife.js:46 moved"},
{(const void*)w11514, "stationlife.js:106 inCar"},
{(const void*)w11521, "stationlife.js:106 out"},
{(const void*)w11542, "stationlife.js:137 function"},
{(const void*)w11553, "stationlife.js:149 function"},
{(const void*)w11557, "stationlife.js:152 quiet"},
{(const void*)w11628, "stationlife.js:233 clothes"},
{(const void*)w11640, "stationlife.js:248 oval"},
{(const void*)w11648, "stationlife.js:257 covered"},
{(const void*)w11684, "stationlife.js:264 skateboard"},
{(const void*)w11703, "stationlife.js:267 grill"},
{(const void*)w11801, "shopthings.js:1 extinguisher"},
{(const void*)w11832, "shopthings.js:1 wallfan"},
{(const void*)w11897, "cloudpaint.js:199 function"},
{(const void*)w11951, "weather.js:64 function"},
{(const void*)w11968, "weather.js:92 course"},
{(const void*)w11976, "weather.js:132 low9"},
{(const void*)w12039, "wild.js:77 h"},
{(const void*)w12160, "shopthings.js:22 in"},
{(const void*)w12162, "shopthings.js:24 ink"},
{(const void*)w12299, "shopwrecks.js:101 ridge2"},
{(const void*)w12306, "shopwrecks.js:108 still"},
{(const void*)w12330, "cropforms.js:9 function"},
{(const void*)w12511, "roadview.js:175 liveOf"},
{(const void*)w12557, "alpssights.js:59 function"},
{(const void*)w12607, "alpsvillage.js:18 y"},
{(const void*)w12622, "alpsvillage.js:57 function"},
{(const void*)w12663, "alpsland.js:27 function"},
{(const void*)w12831, "nevadaview.js:30 trunk2"},
{(const void*)w12870, "nevadaview.js:169 function"},
{(const void*)w12921, "nevadaview.js:268 skull"},
{(const void*)f12977, "nevadaview.js:352 mat5"},
{(const void*)w13100, "lap.js:11 broad"},
{(const void*)w13374, "nevadalittles.js:151 blast"},
{(const void*)w13419, "nevadacity.js:14 function"},
{(const void*)w13433, "nevadacity.js:51 function"},
{(const void*)w13508, "africaplants.js:19 gum"},
{(const void*)w13534, "africaplants.js:35 function"},
{(const void*)w13539, "africaplants.js:35 jacaranda"},
{(const void*)w13573, "africalittles.js:18 can2"},
{(const void*)w13616, "africalittles.js:49 oryxes"},
{(const void*)w13687, "africaview.js:20 baobab"},
{(const void*)w13705, "africaview.js:34 shops"},
{(const void*)w13934, "asiaview.js:65 taro"},
{(const void*)w14004, "asiaview.js:330 bigmarket"},
{(const void*)w14024, "asiaview.js:358 kmstone"},
{(const void*)w14033, "asiaview.js:372 planters"},
{(const void*)w14235, "africaplaces.js:144 viewstalls"},
{(const void*)w14355, "africa.js:92 species"},
{(const void*)w14380, "asiabazaar.js:8 sit"},
{(const void*)w14438, "asiabazaar.js:66 phsar"},
{(const void*)w14568, "floridaview.js:165 condos"},
{(const void*)w14576, "floridaview.js:171 function"},
{(const void*)w14637, "floridaview.js:243 whale"},
{(const void*)w14644, "floridaview.js:250 bridgefishers"},
{(const void*)w14679, "floridaview.js:291 fireflies"},
{(const void*)w14690, "floridaview.js:349 function"},
{(const void*)w14799, "floridaplaces.js:209 function"},
{(const void*)w14859, "floridaplaces.js:272 function"},
{(const void*)w14915, "floridacity.js:60 function"},
{(const void*)w15036, "moonstamp.js:23 windows"},
{(const void*)w15148, "moontown.js:98 class"},
{(const void*)w15150, "moontown.js:101 crates"},
{(const void*)w15165, "moontown.js:134 landmark"},
{(const void*)w15186, "mooncity.js:15 top"},
{(const void*)w15196, "mooncity.js:24 function"},
{(const void*)w15250, "moonsky.js:61 start"},
{(const void*)w15282, "moonlockview.js:62 function"},
{(const void*)w15304, "moonlockview.js:130 boardWord"},
{(const void*)w15326, "moonsights.js:52 cablelayer"},
{(const void*)w15389, "dreamview.js:105 lander"},
{(const void*)w15487, "japankit.js:44 windows2"},
{(const void*)w15502, "japankit.js:73 torii"},
{(const void*)w15737, "japanlittles.js:31 diamond"},
{(const void*)w15818, "japanlittles.js:119 ama"},
{(const void*)w16006, "stamps.js:55 function"},
{(const void*)w16067, "stand.js:7 hides"},
{(const void*)w16086, "roofs.js:22 lodge"},
{(const void*)f16115, "roofs.js:70 p"},
{(const void*)w16134, "roofs.js:119 stream"},
{(const void*)w16247, "sites.js:58 chair"},
{(const void*)w16253, "sites.js:65 speakers"},
{(const void*)w16261, "sites.js:72 bike"},
{(const void*)f16289, "sites.js:116 q2"},
{(const void*)w16493, "moon.js:52 function"},
{(const void*)f16541, "moon.js:96 top3"},
{(const void*)w16546, "moon.js:101 function"},
{(const void*)w16641, "moon.js:158 function"},
{(const void*)w16697, "moon.js:204 repaint"},
{(const void*)f16699, "moon.js:207 X"},
{(const void*)w16761, "form3.js:104 function"},
{(const void*)w16795, "meet.js:1 doors"},
{(const void*)w16810, "lineup.js:27 constructor"},
{(const void*)w16876, "skyline.js:10 function"},
{(const void*)w16905, "scene.js:44 dry"},
{(const void*)w17044, "scene.js:226 function"},
{(const void*)f17089, "scene.js:272 q42"},
{(const void*)w17095, "scene.js:278 function"},
{(const void*)w17315, "skin.js:6 function"},
{(const void*)w17324, "solid.js:165 function"},
{(const void*)w17475, "herd.js:25 function"},
{(const void*)w17482, "moonview.js:5 sh3"},
{(const void*)w17500, "moonview.js:47 stamp"},
{(const void*)w17548, "yard.js:31 ours"},
{(const void*)w17567, "rubber.js:9 lift"},
{(const void*)w17600, "others.js:55 function"},
{(const void*)w17644, "hall.js:7 after"},
{(const void*)w17968, "scene.js:352 getUp"},
{(const void*)f17979, "scene.js:385 call_"},
{(const void*)w18056, "crash.js:9 clamp20"},
{(const void*)w18109, "ride.js:13 rest"},
{(const void*)w18202, "order.js:4 function"},
{(const void*)w18220, "profile.js:5 function"},
{(const void*)w18290, "garage.js:81 function"},
{(const void*)w18396, "rivals.js:72 rpm"},
{(const void*)w18403, "rivals.js:100 soon"},
{(const void*)w18408, "rivals.js:128 reach"},
{(const void*)w18430, "eveningroad.js:15 want"},
{(const void*)w18498, "crowd.js:56 smile"},
{(const void*)w18523, "crowd.js:157 pulledUp"},
{(const void*)w18934, "surround.js:150 function"},
{(const void*)w19106, "station.js:142 function"},
{(const void*)f19155, "station.js:226 gain2"},
{(const void*)w19186, "announcer.js:21 constructor"},
{(const void*)w19255, "announcer.js:91 function"},
{(const void*)w19294, "announcer.js:126 function"},
{(const void*)f19342, "stage.js:119 pts3"},
{(const void*)w19379, "venue.js:31 room"},
{(const void*)w19382, "venue.js:35 only"},
{(const void*)w19419, "venue.js:93 clouds"},
{(const void*)f19481, "venue.js:164 seen4"},
{(const void*)w19520, "board.js:56 wideOf2"},
{(const void*)w19711, "tour.js:96 settle"},
{(const void*)w19776, "tour.js:258 wedge2"},
{(const void*)w19808, "tilt.js:10 constructor"},
{(const void*)w19824, "jpg.js:35 square"},
{(const void*)g19864, "hello.js:47 attempt"}, {(const void*)w19864, "hello.js:47 attempt"},
{(const void*)w19950, "track.js:23 y"},
{(const void*)w19951, "track.js:25 room"},
{(const void*)f19998, "heat.js:53 swap4"},
{(const void*)w20106, "story.js:164 none"},
{(const void*)w20159, "story.js:264 tease"},
{(const void*)w20194, "story.js:320 act"},
{(const void*)w20214, "story.js:353 only"},
{(const void*)w20271, "story.js:442 log"},
{(const void*)w20405, "career.js:240 function"},
{(const void*)w20414, "career.js:247 function"},
{(const void*)w20466, "career.js:357 jobName"},
{(const void*)w20485, "career.js:413 sellsFor"},
{(const void*)w20644, "career.js:593 function"},
{(const void*)w20692, "career.js:647 finalName"},
{(const void*)w20723, "career.js:729 otherBuilder"},
{(const void*)w20864, "career.js:1033 function"},
{(const void*)w20881, "career.js:1050 market"},
{(const void*)w21063, "shopcar.js:13 function"},
{(const void*)w21074, "shopcar.js:39 inside"},
{(const void*)w21324, "shopollie.js:191 function"},
{(const void*)w21338, "shophome.js:1 STORIES"},
{(const void*)w21365, "shopdrive.js:1 plan"},
{(const void*)w21409, "shopdrive.js:70 state2"},
{(const void*)w21446, "shophome.js:74 key6"},
{(const void*)w21450, "shophome.js:77 function"},
{(const void*)w21499, "shophome.js:128 door3"},
{(const void*)w21694, "shopacts.js:127 stream5"},
{(const void*)w21759, "shoplife.js:29 function"},
{(const void*)w21775, "shoplife.js:35 function"},
{(const void*)w21808, "shoplife.js:45 function"},
{(const void*)w22052, "shopview.js:31 rooms"},
{(const void*)w22066, "shopview.js:44 function"},
{(const void*)w22167, "shopfilm.js:30 ends"},
{(const void*)w22422, "tin.js:42 still"},
{(const void*)w22430, "tin.js:51 function"},
{(const void*)w22457, "tin.js:99 function"},
{(const void*)w22611, "weekcard.js:119 function"},
{(const void*)w22645, "weekcard.js:141 torch"},
{(const void*)w22685, "weekcard.js:170 function"},
{(const void*)f22777, "storyart.js:37 at19"},
{(const void*)w22859, "storyart.js:100 function"},
{(const void*)w22889, "storyart.js:117 over"},
{(const void*)w22917, "storyart.js:131 function"},
{(const void*)w23002, "storyart.js:178 live"},
{(const void*)w23015, "storyart.js:184 function"},
{(const void*)w23066, "storyart.js:201 function"},
{(const void*)w23095, "storyart.js:210 what"},
{(const void*)w23145, "storyart.js:229 live"},
{(const void*)w23147, "storyart.js:229 over"},
{(const void*)w23148, "storyart.js:230 subtract"},
{(const void*)w23192, "storyview.js:40 heard"},
{(const void*)w23222, "roadpages.js:24 me"},
{(const void*)w23257, "roadcards.js:19 folk3"},
{(const void*)w23281, "roadcards.js:46 africa"},
{(const void*)w23366, "roadcards.js:107 live"},
{(const void*)w23448, "careerview.js:130 done"},
{(const void*)w23562, "careerview.js:256 function"},
{(const void*)w23609, "storyvoice.js:20 say"},
{(const void*)w23646, "main.js:87 tick"},
{(const void*)w23657, "main.js:94 welcome"},
{(const void*)w23662, "main.js:113 function"},
{(const void*)w23796, "main.js:315 function"},
{(const void*)w23843, "main.js:381 fixed2"},
{(const void*)w23857, "main.js:392 to"},
{(const void*)w23870, "main.js:398 listOf"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
